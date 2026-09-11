/* kirbys-adventure_full_bank21_part03.c — PRG bank 21 function bodies (sub-part 3).
 * STANDALONE translation unit — compiled independently (in
 * parallel with every other bank part/sub-part and the
 * umbrella kirbys-adventure_full.c). Do not compile as part of another TU or
 * edit directly; the source of truth is the recompiler's
 * code_generator.c. Renamed to drop the _partNN suffix if
 * this bank turned out to fit in a single sub-part. */

#include "kirbys-adventure_full_decls.h"

void func_8AC8_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8AC8_b21");
#endif
label_8AC8:;
    /* $8AC8: 90 */ nes_instruction_boundary(0x8AC8, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0A8A), 21); return; }
label_8ACA:;
    /* $8ACA: 80 */ nes_instruction_boundary(0x8ACA, 2); /* NOP */
label_8ACC:;
    /* $8ACC: 18 */ nes_instruction_boundary(0x8ACC, 2); g_cpu.C = 0;
label_8ACD:;
    /* $8ACD: 05 */ nes_instruction_boundary(0x8ACD, 3); g_cpu.A |= nes_read(0xAB); FLAG_NZ(g_cpu.A);
label_8ACF:;
    /* $8ACF: 08 */ nes_instruction_boundary(0x8ACF, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_8AD0:;
    /* $8AD0: FA */ nes_instruction_boundary(0x8AD0, 2); /* NOP */
label_8AD1:;
    /* $8AD1: AF */ nes_instruction_boundary(0x8AD1, 4); g_cpu.A = g_cpu.X = nes_read(0xD42A); FLAG_NZ(g_cpu.A);
label_8AD4:;
    /* $8AD4: CA */ nes_instruction_boundary(0x8AD4, 2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_8AD5:;
    /* $8AD5: AF */ nes_instruction_boundary(0x8AD5, 4); g_cpu.A = g_cpu.X = nes_read(0xE4D0); FLAG_NZ(g_cpu.A);
label_8AD8:;
    /* $8AD8: 8E */ nes_instruction_boundary(0x8AD8, 4); nes_write(0x9017, g_cpu.X);
label_8ADB:;
    /* $8ADB: C0 */ nes_instruction_boundary(0x8ADB, 2); { int r=g_cpu.Y-0x80; g_cpu.C=(g_cpu.Y>=0x80)?1:0; FLAG_NZ(r&0xFF); }
label_8ADD:;
    /* $8ADD: FD */ nes_instruction_boundary(0x8ADD, 4); { uint8_t m=nes_read((0xAAD0 + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8AE0:;
    /* $8AE0: 8C */ nes_instruction_boundary(0x8AE0, 4); nes_write(0xFEC0, g_cpu.Y);
label_8AE3:;
    /* $8AE3: 18 */ nes_instruction_boundary(0x8AE3, 2); g_cpu.C = 0;
label_8AE4:;
    /* $8AE4: 05 */ nes_instruction_boundary(0x8AE4, 3); g_cpu.A |= nes_read(0xAB); FLAG_NZ(g_cpu.A);
label_8AE6:;
    /* $8AE6: 07 */ nes_instruction_boundary(0x8AE6, 5); { uint16_t a=0xFD; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8AE8:;
    /* $8AE8: AA */ nes_instruction_boundary(0x8AE8, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_8AE9:;
    /* $8AE9: 0D */ nes_instruction_boundary(0x8AE9, 4); g_cpu.A |= nes_read(0x6406); FLAG_NZ(g_cpu.A);
label_8AEC:;
    /* $8AEC: 08 */ nes_instruction_boundary(0x8AEC, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_8AED:;
    /* $8AED: 30 */ nes_instruction_boundary(0x8AED, 2); if (g_cpu.N) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0A9E), 21); return; }
label_8AEF:;
    /* $8AEF: 2A */ nes_instruction_boundary(0x8AEF, 2); { uint8_t c=g_cpu.C; g_cpu.C=(g_cpu.A>>7)&1; g_cpu.A=((g_cpu.A<<1)|c)&0xFF; FLAG_NZ(g_cpu.A); }
label_8AF0:;
    /* $8AF0: 06 */ nes_instruction_boundary(0x8AF0, 5); { uint16_t a=0x10; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8AF2:;
    /* $8AF2: 0D */ nes_instruction_boundary(0x8AF2, 4); g_cpu.A |= nes_read(0xFF05); FLAG_NZ(g_cpu.A);
label_8AF5:;
    /* $8AF5: D0 */ nes_instruction_boundary(0x8AF5, 2); if (!g_cpu.Z) { maybe_trigger_vblank(2); goto label_8B16; }
label_8AF7:;
    /* $8AF7: B0 */ nes_instruction_boundary(0x8AF7, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_8AFF; }
label_8AF9:;
    /* $8AF9: 18 */ nes_instruction_boundary(0x8AF9, 2); g_cpu.C = 0;
label_8AFA:;
    /* $8AFA: 17 */ nes_instruction_boundary(0x8AFA, 6); { uint16_t a=(0xF5 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8AFC:;
    /* $8AFC: AA */ nes_instruction_boundary(0x8AFC, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_8AFD:;
    /* $8AFD: 51 */ nes_instruction_boundary(0x8AFD, 5); g_cpu.A ^= nes_read((nes_read16zp(0x0E) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8AFF:;
    /* $8AFF: 91 */ nes_instruction_boundary(0x8AFF, 6); nes_write((nes_read16zp(0x81) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_8B01:;
    /* $8B01: 91 */ nes_instruction_boundary(0x8B01, 6); nes_write((nes_read16zp(0x17) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_8B03:;
    /* $8B03: FD */ nes_instruction_boundary(0x8B03, 4); { uint8_t m=nes_read((0x08AA + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8B06:;
    /* $8B06: D2 */ nes_instruction_boundary(0x8B06, 2); /* ILLEGAL $D2 — skip 1 */
label_8B07:;
    /* $8B07: AF */ nes_instruction_boundary(0x8B07, 4); g_cpu.A = g_cpu.X = nes_read(0x182A); FLAG_NZ(g_cpu.A);
label_8B0A:;
    /* $8B0A: 0B */ nes_instruction_boundary(0x8B0A, 2); g_cpu.A &= 0xA2; FLAG_NZ(g_cpu.A); g_cpu.C=(g_cpu.A>>7)&1;
label_8B0C:;
    /* $8B0C: D0 */ nes_instruction_boundary(0x8B0C, 2); if (!g_cpu.Z) {
    nes_instruction_boundary(0x8AF2, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8AF2;
    }
label_8B0E:;
    /* $8B0E: 8E */ nes_instruction_boundary(0x8B0E, 4); nes_write(0x1905, g_cpu.X);
label_8B11:;
    /* $8B11: D0 */ nes_instruction_boundary(0x8B11, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0B66), 21); return; }
label_8B13:;
    /* $8B13: 8C */ nes_instruction_boundary(0x8B13, 4); nes_write(0x080D, g_cpu.Y);
label_8B16:;
    /* $8B16: 95 */ nes_instruction_boundary(0x8B16, 4); nes_write((0xB0 + g_cpu.X) & 0xFF, g_cpu.A);
label_8B18:;
    /* $8B18: 2A */ nes_instruction_boundary(0x8B18, 2); { uint8_t c=g_cpu.C; g_cpu.C=(g_cpu.A>>7)&1; g_cpu.A=((g_cpu.A<<1)|c)&0xFF; FLAG_NZ(g_cpu.A); }
label_8B19:;
    /* $8B19: C0 */ nes_instruction_boundary(0x8B19, 2); { int r=g_cpu.Y-0x00; g_cpu.C=(g_cpu.Y>=0x00)?1:0; FLAG_NZ(r&0xFF); }
label_8B1B:;
    /* $8B1B: FD */ nes_instruction_boundary(0x8B1B, 4); { uint8_t m=nes_read((0xAAD0 + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8B1E:;
    /* $8B1E: 8C */ nes_instruction_boundary(0x8B1E, 4); nes_write(0xFF00, g_cpu.Y);
label_8B21:;
    /* $8B21: 18 */ nes_instruction_boundary(0x8B21, 2); g_cpu.C = 0;
label_8B22:;
    /* $8B22: 0B */ nes_instruction_boundary(0x8B22, 2); g_cpu.A &= 0xA2; FLAG_NZ(g_cpu.A); g_cpu.C=(g_cpu.A>>7)&1;
label_8B24:;
    /* $8B24: D0 */ nes_instruction_boundary(0x8B24, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_8BA0; }
label_8B26:;
    /* $8B26: 95 */ nes_instruction_boundary(0x8B26, 4); nes_write((0x01 + g_cpu.X) & 0xFF, g_cpu.A);
label_8B28:;
    /* $8B28: 00 */ nes_instruction_boundary(0x8B28, 7); nes_brk_executed(0x8B28); return;
label_8B29:;
    /* $8B29: 08 */ nes_instruction_boundary(0x8B29, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_8B2A:;
    /* $8B2A: 06 */ nes_instruction_boundary(0x8B2A, 5); { uint16_t a=0x0A; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8B2C:;
    /* $8B2C: 38 */ nes_instruction_boundary(0x8B2C, 2); g_cpu.C = 1;
label_8B2D:;
    /* $8B2D: 08 */ nes_instruction_boundary(0x8B2D, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_8B2E:;
    /* $8B2E: B6 */ nes_instruction_boundary(0x8B2E, 4); g_cpu.X = nes_read((0xB0 + g_cpu.Y) & 0xFF); FLAG_NZ(g_cpu.X);
label_8B30:;
    /* $8B30: 2A */ nes_instruction_boundary(0x8B30, 2); { uint8_t c=g_cpu.C; g_cpu.C=(g_cpu.A>>7)&1; g_cpu.A=((g_cpu.A<<1)|c)&0xFF; FLAG_NZ(g_cpu.A); }
label_8B31:;
    /* $8B31: 18 */ nes_instruction_boundary(0x8B31, 2); g_cpu.C = 0;
label_8B32:;
    /* $8B32: 16 */ nes_instruction_boundary(0x8B32, 6); { uint16_t a=(0xA3 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8B34:;
    /* $8B34: C2 */ nes_instruction_boundary(0x8B34, 2); /* NOP */
label_8B36:;
    /* $8B36: 00 */ nes_instruction_boundary(0x8B36, 7); nes_brk_executed(0x8B36); return;
label_8B37:;
    /* $8B37: C2 */ nes_instruction_boundary(0x8B37, 2); /* NOP */
label_8B39:;
    /* $8B39: FF */ nes_instruction_boundary(0x8B39, 7); { uint16_t a=(0x3417 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_8B3C:;
    /* $8B3C: AB */ nes_instruction_boundary(0x8B3C, 2); g_cpu.A = g_cpu.X = 0x08; FLAG_NZ(g_cpu.A);
label_8B3E:;
    /* $8B3E: E3 */ nes_instruction_boundary(0x8B3E, 8); { uint16_t a=nes_read16zp((0xB0 + g_cpu.X) & 0xFF); uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_8B40:;
    /* $8B40: 2A */ nes_instruction_boundary(0x8B40, 2); { uint8_t c=g_cpu.C; g_cpu.C=(g_cpu.A>>7)&1; g_cpu.A=((g_cpu.A<<1)|c)&0xFF; FLAG_NZ(g_cpu.A); }
label_8B41:;
    /* $8B41: 0D */ nes_instruction_boundary(0x8B41, 4); g_cpu.A |= nes_read(0x1E06); FLAG_NZ(g_cpu.A);
label_8B44:;
    /* $8B44: C2 */ nes_instruction_boundary(0x8B44, 2); /* NOP */
label_8B46:;
    /* $8B46: 01 */ nes_instruction_boundary(0x8B46, 6); g_cpu.A |= nes_read(nes_read16zp((0xC2 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8B48:;
    /* $8B48: 00 */ nes_instruction_boundary(0x8B48, 7); nes_brk_executed(0x8B48); return;
label_8B49:;
    /* $8B49: FF */ nes_instruction_boundary(0x8B49, 7); { uint16_t a=(0x4417 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_8B4C:;
    /* $8B4C: AB */ nes_instruction_boundary(0x8B4C, 2); g_cpu.A = g_cpu.X = 0x0D; FLAG_NZ(g_cpu.A);
label_8B4E:;
    /* $8B4E: 00 */ nes_instruction_boundary(0x8B4E, 7); nes_brk_executed(0x8B4E); return;
label_8B4F:;
    /* $8B4F: 00 */ nes_instruction_boundary(0x8B4F, 7); nes_brk_executed(0x8B4F); return;
label_8B50:;
    /* $8B50: D0 */ nes_instruction_boundary(0x8B50, 2); if (!g_cpu.Z) {
    nes_instruction_boundary(0x8B01, 1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8B01;
    }
label_8B52:;
    /* $8B52: 8F */ nes_instruction_boundary(0x8B52, 4); nes_write(0xD00D, g_cpu.A & g_cpu.X); /* SAX */
label_8B55:;
    /* $8B55: B3 */ nes_instruction_boundary(0x8B55, 5); g_cpu.A = g_cpu.X = nes_read((nes_read16zp(0xB1) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8B57:;
    /* $8B57: D0 */ nes_instruction_boundary(0x8B57, 2); if (!g_cpu.Z) {
    nes_instruction_boundary(0x8B41, 1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8B41;
    }
label_8B59:;
    /* $8B59: E6 */ nes_instruction_boundary(0x8B59, 5); { uint16_t a=0xD0; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8B5B:;
    /* $8B5B: 51 */ nes_instruction_boundary(0x8B5B, 5); g_cpu.A ^= nes_read((nes_read16zp(0x88) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8B5D:;
    /* $8B5D: D0 */ nes_instruction_boundary(0x8B5D, 2); if (!g_cpu.Z) { maybe_trigger_vblank(2); call_by_address_tail((uint16_t)(g_code_window_base + 0x0AFE), 21); return; }
label_8B5F:;
    /* $8B5F: 85 */ nes_instruction_boundary(0x8B5F, 3); nes_write(0x18, g_cpu.A);
label_8B61:;
    /* $8B61: 00 */ nes_instruction_boundary(0x8B61, 7); nes_brk_executed(0x8B61); return;
label_8B62:;
    /* $8B62: D0 */ nes_instruction_boundary(0x8B62, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0BB7), 21); return; }
label_8B64:;
    /* $8B64: 8C */ nes_instruction_boundary(0x8B64, 4); nes_write(0x080D, g_cpu.Y);
label_8B67:;
    /* $8B67: 10 */ nes_instruction_boundary(0x8B67, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0B1A), 21); return; }
label_8B69:;
    /* $8B69: 2A */ nes_instruction_boundary(0x8B69, 2); { uint8_t c=g_cpu.C; g_cpu.C=(g_cpu.A>>7)&1; g_cpu.A=((g_cpu.A<<1)|c)&0xFF; FLAG_NZ(g_cpu.A); }
label_8B6A:;
    /* $8B6A: 18 */ nes_instruction_boundary(0x8B6A, 2); g_cpu.C = 0;
label_8B6B:;
    /* $8B6B: F8 */ nes_instruction_boundary(0x8B6B, 2); g_cpu.D = 1;
label_8B6C:;
    /* $8B6C: A2 */ nes_instruction_boundary(0x8B6C, 2); g_cpu.X = 0xD0; FLAG_NZ(g_cpu.X);
label_8B6E:;
    /* $8B6E: 7A */ nes_instruction_boundary(0x8B6E, 2); /* NOP */
label_8B6F:;
    /* $8B6F: 95 */ nes_instruction_boundary(0x8B6F, 4); nes_write((0x01 + g_cpu.X) & 0xFF, g_cpu.A);
label_8B71:;
    /* $8B71: 00 */ nes_instruction_boundary(0x8B71, 7); nes_brk_executed(0x8B71); return;
label_8B72:;
    /* $8B72: 08 */ nes_instruction_boundary(0x8B72, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_8B73:;
    /* $8B73: 06 */ nes_instruction_boundary(0x8B73, 5); { uint16_t a=0x0A; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8B75:;
    /* $8B75: 38 */ nes_instruction_boundary(0x8B75, 2); g_cpu.C = 1;
label_8B76:;
    /* $8B76: 08 */ nes_instruction_boundary(0x8B76, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_8B77:;
    /* $8B77: 3B */ nes_instruction_boundary(0x8B77, 7); { uint16_t a=(0x2AB1 + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_8B7A:;
    /* $8B7A: 18 */ nes_instruction_boundary(0x8B7A, 2); g_cpu.C = 0;
label_8B7B:;
    /* $8B7B: 16 */ nes_instruction_boundary(0x8B7B, 6); { uint16_t a=(0xA3 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8B7D:;
    /* $8B7D: C2 */ nes_instruction_boundary(0x8B7D, 2); /* NOP */
label_8B7F:;
    /* $8B7F: 00 */ nes_instruction_boundary(0x8B7F, 7); nes_brk_executed(0x8B7F); return;
label_8B80:;
    /* $8B80: C2 */ nes_instruction_boundary(0x8B80, 2); /* NOP */
label_8B82:;
    /* $8B82: FF */ nes_instruction_boundary(0x8B82, 7); { uint16_t a=(0x7D17 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_8B85:;
    /* $8B85: AB */ nes_instruction_boundary(0x8B85, 2); g_cpu.A = g_cpu.X = 0x0D; FLAG_NZ(g_cpu.A);
label_8B87:;
    /* $8B87: 06 */ nes_instruction_boundary(0x8B87, 5); { uint16_t a=0x78; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8B89:;
    /* $8B89: 08 */ nes_instruction_boundary(0x8B89, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_8B8A:;
    /* $8B8A: 6B */ nes_instruction_boundary(0x8B8A, 2); { g_cpu.A &= 0xB1; uint8_t c=g_cpu.C; g_cpu.A=((g_cpu.A>>1)|(c<<7))&0xFF; FLAG_NZ(g_cpu.A); g_cpu.C=(g_cpu.A>>6)&1; g_cpu.V=(((g_cpu.A>>6)&1)^((g_cpu.A>>5)&1)); }
label_8B8C:;
    /* $8B8C: 2A */ nes_instruction_boundary(0x8B8C, 2); { uint8_t c=g_cpu.C; g_cpu.C=(g_cpu.A>>7)&1; g_cpu.A=((g_cpu.A<<1)|c)&0xFF; FLAG_NZ(g_cpu.A); }
label_8B8D:;
    /* $8B8D: 17 */ nes_instruction_boundary(0x8B8D, 6); { uint16_t a=(0xBB + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8B8F:;
    /* $8B8F: A1 */ nes_instruction_boundary(0x8B8F, 6); g_cpu.A = nes_read(nes_read16zp((0x3A + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8B91:;
    /* $8B91: 81 */ nes_instruction_boundary(0x8B91, 6); nes_write(nes_read16zp((0x00 + g_cpu.X) & 0xFF), g_cpu.A);
label_8B93:;
    /* $8B93: 1A */ nes_instruction_boundary(0x8B93, 2); /* NOP */
label_8B94:;
    /* $8B94: 98 */ nes_instruction_boundary(0x8B94, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_8B95:;
    /* $8B95: 9E */ nes_instruction_boundary(0x8B95, 5); /* ILLEGAL $9E — skip 3 */
label_8B98:;
    /* $8B98: AF */ nes_instruction_boundary(0x8B98, 4); g_cpu.A = g_cpu.X = nes_read(0x01AB); FLAG_NZ(g_cpu.A);
label_8B9B:;
    /* $8B9B: 04 */ nes_instruction_boundary(0x8B9B, 3); (void)nes_read(0x51); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8B9D:;
    /* $8B9D: 00 */ nes_instruction_boundary(0x8B9D, 7); nes_brk_executed(0x8B9D); return;
label_8B9E:;
    /* $8B9E: 71 */ nes_instruction_boundary(0x8B9E, 5); { uint8_t m=nes_read((nes_read16zp(0x71) + g_cpu.Y) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8BA0:;
    /* $8BA0: 71 */ nes_instruction_boundary(0x8BA0, 5); { uint8_t m=nes_read((nes_read16zp(0x02) + g_cpu.Y) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8BA2:;
    /* $8BA2: 08 */ nes_instruction_boundary(0x8BA2, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_8BA3:;
    /* $8BA3: C5 */ nes_instruction_boundary(0x8BA3, 3); { uint8_t m=nes_read(0xAF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8BA5:;
    /* $8BA5: 2A */ nes_instruction_boundary(0x8BA5, 2); { uint8_t c=g_cpu.C; g_cpu.C=(g_cpu.A>>7)&1; g_cpu.A=((g_cpu.A<<1)|c)&0xFF; FLAG_NZ(g_cpu.A); }
label_8BA6:;
    /* $8BA6: 01 */ nes_instruction_boundary(0x8BA6, 6); g_cpu.A |= nes_read(nes_read16zp((0x1A + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8BA8:;
    /* $8BA8: 51 */ nes_instruction_boundary(0x8BA8, 5); g_cpu.A ^= nes_read((nes_read16zp(0x04) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8BAA:;
    /* $8BAA: 71 */ nes_instruction_boundary(0x8BAA, 5); { uint8_t m=nes_read((nes_read16zp(0x71) + g_cpu.Y) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8BAC:;
    /* $8BAC: 71 */ nes_instruction_boundary(0x8BAC, 5); { uint8_t m=nes_read((nes_read16zp(0x02) + g_cpu.Y) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8BAE:;
    /* $8BAE: 00 */ nes_instruction_boundary(0x8BAE, 7); nes_brk_executed(0x8BAE); return;
label_8BAF:; return;
label_8BB1:; return;
label_8BB4:; return;
label_8BB6:; return;
label_8BB9:; return;
label_8BBB:; return;
label_8BBC:; return;
label_8BBD:; return;
label_8BC0:; return;
label_8BC1:; return;
label_8BC3:; return;
label_8BC6:; return;
label_8BC8:; return;
label_8BCA:; return;
label_8BCC:; return;
label_8BCF:; return;
label_8BD2:; return;
label_8BD4:; return;
label_8BD7:; return;
label_8BD9:; return;
label_8BDB:; return;
label_8BDD:; return;
label_8BDE:; return;
label_8BDF:; return;
label_8BE0:; return;
label_8BE2:; return;
label_8BE4:; return;
label_8BE6:; return;
label_8BE9:; return;
label_8BEB:; return;
label_8BEC:; return;
label_8BEE:; return;
label_8BF0:; return;
label_8BF3:; return;
label_8BF5:; return;
label_8BF7:; return;
label_8BF9:; return;
label_8BFC:; return;
label_8BFE:; return;
label_8C01:; return;
label_8C04:; return;
label_8C05:; return;
label_8C07:; return;
label_8C0A:; return;
label_8C0C:; return;
label_8C0D:; return;
label_8C0F:; return;
label_8C12:; return;
label_8C14:; return;
label_8C17:; return;
label_8C19:; return;
label_8C1B:; return;
label_8C1D:; return;
label_8C20:; return;
label_8C23:; return;
label_8C25:; return;
label_8C28:; return;
label_8C2B:; return;
label_8C2D:; return;
label_8C2E:; return;
label_8C30:; return;
label_8C33:; return;
label_8C36:; return;
label_8C38:; return;
label_8C3A:; return;
label_8C3C:; return;
label_8C3E:; return;
label_8C3F:; return;
label_8C41:; return;
label_8C43:; return;
label_8C45:; return;
label_8C48:; return;
label_8C4A:; return;
label_8C4D:; return;
label_8C50:; return;
label_8C52:; return;
label_8C53:; return;
label_8C54:; return;
label_8C55:; return;
label_8C58:; return;
label_8C5A:; return;
label_8C5D:; return;
label_8C5F:; return;
label_8C61:; return;
label_8C64:; return;
label_8C65:; return;
label_8C67:; return;
label_8C68:; return;
label_8C6B:; return;
label_8C6D:; return;
label_8C6F:; return;
label_8C71:; return;
label_8C74:; return;
label_8C77:; return;
label_8C7A:; return;
label_8C7D:; return;
label_8C80:; return;
label_8C83:; return;
label_8C86:; return;
label_8C89:; return;
label_8C8C:; return;
label_8C8F:; return;
label_8C92:; return;
label_8C95:; return;
label_8C98:; return;
label_8C9B:; return;
label_8C9E:; return;
label_8CA1:; return;
label_8CA4:; return;
label_8CA7:; return;
label_8CAA:; return;
label_8CAD:; return;
label_8CB0:; return;
label_8CB3:; return;
label_8CB6:; return;
label_8CB9:; return;
label_8CBC:; return;
label_8CBF:; return;
label_8CC2:; return;
label_8CC5:; return;
label_8CC8:; return;
label_8CCA:; return;
label_8CCC:; return;
label_8CCE:; return;
label_8CCF:; return;
label_8CD1:; return;
label_8CD4:; return;
label_8CD6:; return;
label_8CD7:; return;
label_8CDA:; return;
label_8CDC:; return;
label_8CDF:; return;
label_8CE1:; return;
label_8CE3:; return;
label_8CE6:; return;
label_8CE8:; return;
label_8CEB:; return;
label_8CEE:; return;
label_8CF1:; return;
label_8CF2:; return;
label_8CF5:; return;
label_8CF7:; return;
label_8CF9:; return;
label_8CFC:; return;
label_8CFF:; return;
label_8D00:; return;
label_8D03:; return;
label_8D06:; return;
label_8D07:; return;
label_8D09:; return;
label_8D0B:; return;
label_8D0E:; return;
label_8D10:; return;
label_8D11:; return;
label_8D14:; return;
label_8D17:; return;
label_8D19:; return;
label_8D1B:; return;
label_8D1E:; return;
label_8D20:; return;
label_8D23:; return;
label_8D24:; return;
label_8D26:; return;
label_8D29:; return;
label_8D2B:; return;
label_8D2E:; return;
label_8D31:; return;
label_8D33:; return;
label_8D35:; return;
label_8D38:; return;
label_8D3A:; return;
label_8D3C:; return;
label_8D3F:; return;
label_8D40:; return;
label_8D43:; return;
label_8D46:; return;
label_8D48:; return;
label_8D4A:; return;
label_8D4B:; return;
label_8D4E:; return;
label_8D50:; return;
label_8D51:; return;
label_8D53:; return;
label_8D55:; return;
label_8D56:; return;
label_8D58:; return;
label_8D5A:; return;
label_8D5C:; return;
label_8D5F:; return;
label_8D60:; return;
label_8D63:; return;
label_8D65:; return;
label_8D68:; return;
label_8D6B:; return;
label_8D6C:; return;
label_8D6F:; return;
label_8D72:; return;
label_8D74:; return;
label_8D77:; return;
label_8D78:; return;
label_8D79:; return;
label_8D7B:; return;
label_8D7E:; return;
label_8D80:; return;
label_8D81:; return;
label_8D84:; return;
label_8D86:; return;
label_8D89:; return;
label_8D8A:; return;
label_8D8C:; return;
label_8D8F:; return;
label_8D91:; return;
label_8D94:; return;
label_8D96:; return;
label_8D98:; return;
label_8D9B:; return;
label_8D9D:; return;
label_8DA0:; return;
label_8DA2:; return;
label_8DA5:; return;
label_8DA8:; return;
label_8DAA:; return;
label_8DAD:; return;
label_8DAF:; return;
label_8DB1:; return;
label_8DB4:; return;
label_8DB5:; return;
label_8DB8:; return;
label_8DBA:; return;
label_8DBD:; return;
label_8DBF:; return;
label_8DC0:; return;
label_8DC2:; return;
label_8DC5:; return;
label_8DC8:; return;
label_8DCB:; return;
label_8DCD:; return;
label_8DD0:; return;
label_8DD1:; return;
label_8DD3:; return;
label_8DD6:; return;
label_8DD8:; return;
label_8DDB:; return;
label_8DDC:; return;
label_8DDE:; return;
label_8DE1:; return;
label_8DE2:; return;
label_8DE3:; return;
label_8DE5:; return;
label_8DE8:; return;
label_8DEA:; return;
label_8DED:; return;
label_8DF0:; return;
label_8DF2:; return;
label_8DF5:; return;
label_8DF7:; return;
label_8DF9:; return;
label_8DFC:; return;
label_8DFF:; return;
label_8E01:; return;
label_8E04:; return;
label_8E05:; return;
label_8E07:; return;
label_8E09:; return;
label_8E0C:; return;
label_8E0E:; return;
label_8E11:; return;
label_8E12:; return;
label_8E14:; return;
label_8E16:; return;
label_8E19:; return;
label_8E1A:; return;
label_8E1B:; return;
label_8E1E:; return;
label_8E20:; return;
label_8E23:; return;
label_8E25:; return;
label_8E28:; return;
label_8E2A:; return;
label_8E2D:; return;
label_8E2F:; return;
label_8E30:; return;
label_8E31:; return;
label_8E34:; return;
label_8E37:; return;
label_8E3A:; return;
label_8E3B:; return;
label_8E3D:; return;
label_8E40:; return;
label_8E42:; return;
label_8E43:; return;
label_8E45:; return;
label_8E48:; return;
label_8E49:; return;
label_8E4B:; return;
label_8E4E:; return;
label_8E50:; return;
label_8E53:; return;
label_8E55:; return;
label_8E58:; return;
label_8E5A:; return;
label_8E5D:; return;
label_8E5F:; return;
label_8E62:; return;
label_8E65:; return;
label_8E67:; return;
label_8E69:; return;
label_8E6C:; return;
label_8E6D:; return;
label_8E6F:; return;
label_8E70:; return;
label_8E73:; return;
label_8E75:; return;
label_8E78:; return;
label_8E7A:; return;
label_8E7D:; return;
label_8E7F:; return;
label_8E82:; return;
label_8E84:; return;
label_8E87:; return;
label_8E89:; return;
label_8E8C:; return;
label_8E8E:; return;
label_8E90:; return;
label_8E93:; return;
label_8E95:; return;
label_8E97:; return;
label_8E99:; return;
label_8E9C:; return;
label_8E9F:; return;
label_8EA0:; return;
label_8EA3:; return;
label_8EA4:; return;
label_8EA6:; return;
label_8EA9:; return;
label_8EAB:; return;
label_8EAD:; return;
label_8EB0:; return;
label_8EB3:; return;
label_8EB4:; return;
label_8EB6:; return;
label_8EB9:; return;
label_8EBB:; return;
label_8EBD:; return;
label_8EC0:; return;
label_8EC1:; return;
label_8EC3:; return;
label_8EC5:; return;
label_8EC8:; return;
label_8ECB:; return;
label_8ECD:; return;
label_8ED0:; return;
label_8ED2:; return;
label_8ED5:; return;
label_8ED7:; return;
label_8ED9:; return;
label_8EDC:; return;
label_8EDD:; return;
label_8EDF:; return;
label_8EE2:; return;
label_8EE5:; return;
label_8EE7:; return;
label_8EE9:; return;
label_8EEC:; return;
label_8EED:; return;
label_8EEF:; return;
label_8EF2:; return;
label_8EF4:; return;
label_8EF8:; return;
label_8EFB:; return;
label_8EFD:; return;
label_8EFF:; return;
label_8F02:; return;
label_8F04:; return;
label_8F07:; return;
label_8F09:; return;
label_8F0C:; return;
label_8F0E:; return;
label_8F11:; return;
label_8F12:; return;
label_8F14:; return;
label_8F17:; return;
label_8F18:; return;
label_8F19:; return;
label_8F1C:; return;
label_8F1D:; return;
label_8F1F:; return;
label_8F21:; return;
label_8F23:; return;
label_8F25:; return;
label_8F26:; return;
label_8F28:; return;
label_8F2B:; return;
label_8F2D:; return;
label_8F30:; return;
label_8F32:; return;
label_8F35:; return;
label_8F37:; return;
label_8F38:; return;
label_8F3A:; return;
label_8F3D:; return;
label_8F3F:; return;
label_8F41:; return;
label_8F44:; return;
label_8F46:; return;
label_8F49:; return;
label_8F4B:; return;
label_8F4D:; return;
label_8F50:; return;
label_8F52:; return;
label_8F55:; return;
label_8F57:; return;
label_8F59:; return;
label_8F5C:; return;
label_8F5D:; return;
label_8F5F:; return;
label_8F62:; return;
label_8F65:; return;
label_8F67:; return;
label_8F6A:; return;
label_8F6D:; return;
label_8F6F:; return;
label_8F72:; return;
label_8F73:; return;
label_8F76:; return;
label_8F79:; return;
label_8F7B:; return;
label_8F7C:; return;
label_8F7F:; return;
label_8F82:; return;
label_8F84:; return;
label_8F86:; return;
label_8F89:; return;
label_8F8B:; return;
label_8F8C:; return;
label_8F8F:; return;
label_8F92:; return;
label_8F93:; return;
label_8F95:; return;
label_8F98:; return;
label_8F9B:; return;
label_8F9D:; return;
label_8FA0:; return;
label_8FA2:; return;
label_8FA3:; return;
label_8FA6:; return;
label_8FA8:; return;
label_8FAB:; return;
label_8FAE:; return;
label_8FB0:; return;
label_8FB3:; return;
label_8FB4:; return;
label_8FB5:; return;
label_8FB7:; return;
label_8FBA:; return;
label_8FBB:; return;
label_8FBE:; return;
label_8FBF:; return;
label_8FC1:; return;
label_8FC4:; return;
label_8FC5:; return;
label_8FC7:; return;
label_8FCA:; return;
label_8FCD:; return;
label_8FCF:; return;
label_8FD2:; return;
label_8FD4:; return;
label_8FD7:; return;
label_8FD9:; return;
label_8FDC:; return;
label_8FDF:; return;
label_8FE1:; return;
label_8FE4:; return;
label_8FE7:; return;
label_8FE8:; return;
label_8FEA:; return;
label_8FED:; return;
label_8FEF:; return;
label_8FF2:; return;
label_8FF3:; return;
label_8FF5:; return;
label_8FF8:; return;
label_8FF9:; return;
label_8FFA:; return;
label_8FFC:; return;
label_8FFF:; return;
label_9001:; return;
label_9004:; return;
label_9006:; return;
label_9008:; return;
label_900B:; return;
label_900D:; return;
label_9010:; return;
label_9012:; return;
label_9013:; return;
label_9015:; return;
label_9016:; return;
label_9018:; return;
label_9019:; return;
label_901B:; return;
label_901E:; return;
label_901F:; return;
label_9021:; return;
label_9024:; return;
label_9025:; return;
label_9026:; return;
label_9028:; return;
label_902A:; return;
label_902B:; return;
label_902E:; return;
label_9030:; return;
label_9032:; return;
label_9035:; return;
label_9038:; return;
label_903A:; return;
label_903B:; return;
label_903E:; return;
label_9040:; return;
label_9042:; return;
label_9045:; return;
label_9048:; return;
label_904A:; return;
label_904C:; return;
label_904E:; return;
label_9051:; return;
label_9053:; return;
label_9056:; return;
label_9058:; return;
label_905B:; return;
label_905C:; return;
label_905E:; return;
label_9061:; return;
label_9063:; return;
label_9066:; return;
label_9069:; return;
label_906B:; return;
label_906E:; return;
label_9071:; return;
label_9073:; return;
label_9075:; return;
label_9078:; return;
label_907A:; return;
label_907D:; return;
label_907E:; return;
label_9081:; return;
label_9084:; return;
label_9085:; return;
label_9086:; return;
label_9087:; return;
label_9088:; return;
label_908B:; return;
label_908D:; return;
label_908E:; return;
label_9091:; return;
label_9094:; return;
label_9097:; return;
label_909A:; return;
label_909C:; return;
label_909E:; return;
label_90A1:; return;
label_90A3:; return;
label_90A6:; return;
label_90A8:; return;
label_90A9:; return;
label_90AB:; return;
label_90AE:; return;
label_90AF:; return;
label_90B2:; return;
label_90B5:; return;
label_90B6:; return;
label_90B8:; return;
label_90BB:; return;
label_90BD:; return;
label_90BF:; return;
label_90C2:; return;
label_90C4:; return;
label_90C5:; return;
label_90C7:; return;
label_90CA:; return;
label_90CC:; return;
label_90CD:; return;
label_90D0:; return;
label_90D2:; return;
label_90D5:; return;
label_90D7:; return;
label_90D9:; return;
label_90DC:; return;
label_90DE:; return;
label_90E0:; return;
label_90E3:; return;
label_90E5:; return;
label_90E8:; return;
label_90EA:; return;
label_90EB:; return;
label_90ED:; return;
label_90F0:; return;
label_90F2:; return;
label_90F5:; return;
label_90F7:; return;
label_90F9:; return;
label_90FC:; return;
label_90FE:; return;
label_9100:; return;
label_9103:; return;
label_9105:; return;
label_9108:; return;
label_910B:; return;
label_910D:; return;
label_9110:; return;
label_9112:; return;
label_9114:; return;
label_9117:; return;
label_9119:; return;
label_911A:; return;
label_911D:; return;
label_911F:; return;
label_9122:; return;
label_9124:; return;
label_9127:; return;
label_9129:; return;
label_912C:; return;
label_912E:; return;
label_912F:; return;
label_9131:; return;
label_9134:; return;
label_9135:; return;
label_9137:; return;
label_913A:; return;
label_913B:; return;
label_913D:; return;
label_9140:; return;
label_9142:; return;
label_9145:; return;
label_9147:; return;
label_914A:; return;
label_914C:; return;
label_914D:; return;
label_914F:; return;
label_9152:; return;
label_9154:; return;
label_9155:; return;
label_9158:; return;
label_915A:; return;
label_915D:; return;
label_915F:; return;
label_9161:; return;
label_9164:; return;
label_9166:; return;
label_9168:; return;
label_916B:; return;
label_916E:; return;
label_9170:; return;
label_9173:; return;
label_9175:; return;
label_9177:; return;
label_9179:; return;
label_917C:; return;
label_917E:; return;
label_9180:; return;
label_9183:; return;
label_9185:; return;
label_9188:; return;
label_9189:; return;
label_918C:; return;
label_918D:; return;
label_918F:; return;
label_9191:; return;
label_9193:; return;
label_9195:; return;
label_9196:; return;
label_9199:; return;
label_919B:; return;
label_919E:; return;
label_91A0:; return;
label_91A2:; return;
label_91A5:; return;
label_91A6:; return;
label_91A8:; return;
label_91AB:; return;
label_91AD:; return;
label_91B0:; return;
label_91B3:; return;
label_91B5:; return;
label_91B8:; return;
label_91BA:; return;
label_91BB:; return;
label_91BD:; return;
label_91C0:; return;
label_91C1:; return;
label_91C2:; return;
label_91C5:; return;
label_91C6:; return;
label_91C7:; return;
label_91C8:; return;
label_91CA:; return;
label_91CD:; return;
label_91CF:; return;
label_91D1:; return;
label_91D3:; return;
label_91D5:; return;
label_91D8:; return;
label_91D9:; return;
label_91DC:; return;
label_91DF:; return;
label_91E1:; return;
label_91E3:; return;
label_91E5:; return;
label_91E7:; return;
label_91E8:; return;
label_91E9:; return;
label_91EC:; return;
label_91EE:; return;
label_91EF:; return;
label_91F0:; return;
label_91F2:; return;
label_91F3:; return;
label_91F5:; return;
label_91F7:; return;
label_91F8:; return;
label_91FB:; return;
label_91FE:; return;
label_9201:; return;
label_9203:; return;
label_9205:; return;
label_9207:; return;
label_9209:; return;
label_920A:; return;
label_920B:; return;
label_920D:; return;
label_920E:; return;
label_9210:; return;
label_9211:; return;
label_9213:; return;
label_9216:; return;
label_9218:; return;
label_921B:; return;
label_921D:; return;
label_921F:; return;
label_9220:; return;
label_9222:; return;
label_9224:; return;
label_9227:; return;
label_9228:; return;
label_922B:; return;
label_922C:; return;
label_922E:; return;
label_922F:; return;
label_9232:; return;
label_9233:; return;
label_9234:; return;
label_9236:; return;
label_9237:; return;
label_923A:; return;
label_923B:; return;
label_923C:; return;
label_923E:; return;
label_9240:; return;
label_9241:; return;
label_9242:; return;
label_9245:; return;
label_9247:; return;
label_9248:; return;
label_924A:; return;
label_924B:; return;
label_924C:; return;
label_924E:; return;
label_9250:; return;
label_9251:; return;
label_9252:; return;
label_9254:; return;
label_9256:; return;
label_9257:; return;
label_9259:; return;
label_925C:; return;
label_925F:; return;
label_9262:; return;
label_9264:; return;
label_9265:; return;
label_9268:; return;
label_926B:; return;
label_926D:; return;
label_926E:; return;
label_9270:; return;
label_9271:; return;
label_9273:; return;
label_9274:; return;
label_9277:; return;
label_9278:; return;
label_9279:; return;
label_927B:; return;
label_927E:; return;
label_9280:; return;
label_9282:; return;
label_9283:; return;
label_9286:; return;
label_9288:; return;
label_928B:; return;
label_928C:; return;
label_928E:; return;
label_9290:; return;
label_9292:; return;
label_9293:; return;
label_9294:; return;
label_9296:; return;
label_9297:; return;
label_9298:; return;
label_9299:; return;
label_929B:; return;
label_929D:; return;
label_92A0:; return;
label_92A1:; return;
label_92A3:; return;
label_92A6:; return;
label_92A9:; return;
label_92AB:; return;
label_92AC:; return;
label_92AD:; return;
label_92B0:; return;
label_92B2:; return;
label_92B5:; return;
label_92B6:; return;
label_92B8:; return;
label_92B9:; return;
label_92BA:; return;
label_92BD:; return;
label_92BF:; return;
label_92C2:; return;
label_92C3:; return;
label_92C5:; return;
label_92C7:; return;
label_92C9:; return;
label_92CA:; return;
label_92CC:; return;
label_92CE:; return;
label_92CF:; return;
label_92D0:; return;
label_92D2:; return;
label_92D4:; return;
label_92D5:; return;
label_92D8:; return;
label_92DA:; return;
label_92DC:; return;
label_92DF:; return;
label_92E1:; return;
label_92E3:; return;
label_92E6:; return;
label_92E8:; return;
label_92EA:; return;
label_92EB:; return;
label_92F8:; return;
label_92FA:; return;
label_92FC:; return;
label_92FE:; return;
label_9301:; return;
label_9304:; return;
label_9306:; return;
label_9308:; return;
label_930A:; return;
label_930B:; return;
label_930C:; return;
label_930E:; return;
label_9311:; return;
label_9312:; return;
label_9314:; return;
label_9317:; return;
label_9319:; return;
label_931B:; return;
label_931E:; return;
label_9321:; return;
label_9322:; return;
label_9325:; return;
label_9327:; return;
label_9329:; return;
label_932C:; return;
label_932E:; return;
label_9330:; return;
label_9332:; return;
label_9335:; return;
label_9337:; return;
label_933A:; return;
label_933B:; return;
label_933C:; return;
label_933E:; return;
label_9341:; return;
label_9344:; return;
label_9346:; return;
label_9348:; return;
label_9349:; return;
label_934C:; return;
label_934E:; return;
label_9350:; return;
label_9352:; return;
label_9353:; return;
label_9354:; return;
label_9356:; return;
label_9359:; return;
label_935A:; return;
label_935C:; return;
label_935F:; return;
label_9361:; return;
label_9363:; return;
label_9366:; return;
label_9369:; return;
label_936A:; return;
label_936D:; return;
label_936F:; return;
label_9371:; return;
label_9374:; return;
label_9376:; return;
label_9378:; return;
label_937A:; return;
label_937D:; return;
label_9380:; return;
label_9382:; return;
label_9383:; return;
label_9385:; return;
label_9388:; return;
label_938A:; return;
label_938D:; return;
label_9390:; return;
label_9391:; return;
label_9394:; return;
label_9395:; return;
label_9396:; return;
label_9398:; return;
label_939B:; return;
label_939D:; return;
label_93A0:; return;
label_93A2:; return;
label_93A4:; return;
label_93A7:; return;
label_93A9:; return;
label_93AA:; return;
label_93AB:; return;
label_93AC:; return;
label_93AD:; return;
label_93AF:; return;
label_93B1:; return;
label_93B3:; return;
label_93B5:; return;
label_93B7:; return;
label_93BA:; return;
label_93BB:; return;
label_93BC:; return;
label_93BF:; return;
label_93C1:; return;
label_93C4:; return;
label_93C6:; return;
label_93C8:; return;
label_93CB:; return;
label_93CE:; return;
label_93D0:; return;
label_93D1:; return;
label_93D4:; return;
label_93D5:; return;
label_93D8:; return;
label_93DA:; return;
label_93DB:; return;
label_93DC:; return;
label_93DE:; return;
label_93E0:; return;
label_93E2:; return;
label_93E3:; return;
label_93E6:; return;
label_93E7:; return;
label_93E8:; return;
label_93EA:; return;
label_93EB:; return;
label_93ED:; return;
label_93EF:; return;
label_93F1:; return;
label_93F3:; return;
label_93F5:; return;
label_93F8:; return;
label_93FB:; return;
label_93FE:; return;
label_93FF:; return;
label_9401:; return;
label_9402:; return;
label_9404:; return;
label_9405:; return;
label_9408:; return;
label_940A:; return;
label_940B:; return;
label_940D:; return;
label_940E:; return;
label_9410:; return;
label_9413:; return;
label_9415:; return;
label_9417:; return;
label_9419:; return;
label_941B:; return;
label_941D:; return;
label_941E:; return;
label_9421:; return;
label_9423:; return;
label_9426:; return;
label_9429:; return;
label_942C:; return;
label_942D:; return;
label_942E:; return;
label_9430:; return;
label_9432:; return;
label_9433:; return;
label_9434:; return;
label_9436:; return;
label_9438:; return;
label_943A:; return;
label_943C:; return;
label_943D:; return;
label_943E:; return;
label_9440:; return;
label_9441:; return;
label_9443:; return;
label_9445:; return;
label_9447:; return;
label_9448:; return;
label_944A:; return;
label_944D:; return;
label_944F:; return;
label_9450:; return;
label_9451:; return;
label_9452:; return;
label_9453:; return;
label_9456:; return;
label_9458:; return;
label_9459:; return;
label_945B:; return;
label_945E:; return;
label_945F:; return;
label_9462:; return;
label_9464:; return;
label_9467:; return;
label_9469:; return;
label_946B:; return;
label_946E:; return;
label_9470:; return;
label_9472:; return;
label_9474:; return;
label_9475:; return;
label_9478:; return;
label_947A:; return;
label_947C:; return;
label_947F:; return;
label_9481:; return;
label_9484:; return;
label_9486:; return;
label_9488:; return;
label_948A:; return;
label_948C:; return;
label_948F:; return;
label_9491:; return;
label_9492:; return;
label_9494:; return;
label_94AD:; return;
label_94AF:; return;
label_94B2:; return;
label_94B4:; return;
label_94B7:; return;
label_94BA:; return;
label_94BC:; return;
label_94BF:; return;
label_94C2:; return;
label_94C4:; return;
label_94C7:; return;
label_94C8:; return;
label_94CB:; return;
label_94CD:; return;
label_94D0:; return;
label_94D2:; return;
label_94D5:; return;
label_94D8:; return;
label_94D9:; return;
label_94DC:; return;
label_94DE:; return;
label_94E1:; return;
label_94E3:; return;
label_94E5:; return;
label_94E8:; return;
label_94EA:; return;
label_94EC:; return;
label_94EE:; return;
label_94F1:; return;
label_94F4:; return;
label_94F6:; return;
label_94F7:; return;
label_94F9:; return;
label_94FC:; return;
label_94FF:; return;
label_9502:; return;
label_9504:; return;
label_9506:; return;
label_9509:; return;
label_950B:; return;
label_950E:; return;
label_9510:; return;
label_9512:; return;
label_9514:; return;
label_9515:; return;
label_9517:; return;
label_9518:; return;
label_951B:; return;
label_951E:; return;
label_9521:; return;
label_9523:; return;
label_9525:; return;
label_9528:; return;
label_952A:; return;
label_952C:; return;
label_952E:; return;
label_9531:; return;
label_9534:; return;
label_9536:; return;
label_9538:; return;
label_9539:; return;
label_953B:; return;
label_953D:; return;
label_953E:; return;
label_9541:; return;
label_9543:; return;
label_9546:; return;
label_9548:; return;
label_9549:; return;
label_954C:; return;
label_954F:; return;
label_9552:; return;
label_9555:; return;
label_9556:; return;
label_9558:; return;
label_9559:; return;
label_955C:; return;
label_955F:; return;
label_9560:; return;
label_9563:; return;
label_9564:; return;
label_9566:; return;
label_9569:; return;
label_956A:; return;
label_956D:; return;
label_956E:; return;
label_956F:; return;
label_9570:; return;
label_9571:; return;
label_9572:; return;
label_9573:; return;
label_9576:; return;
label_9579:; return;
label_957B:; return;
label_957C:; return;
label_957D:; return;
label_957E:; return;
label_957F:; return;
label_9580:; return;
label_9581:; return;
label_9582:; return;
label_9585:; return;
label_9588:; return;
label_9589:; return;
label_958C:; return;
label_958E:; return;
label_9590:; return;
label_9592:; return;
label_9594:; return;
label_9596:; return;
label_9597:; return;
label_9599:; return;
label_959B:; return;
label_959C:; return;
label_959E:; return;
label_95A0:; return;
label_95A2:; return;
label_95A4:; return;
label_95A6:; return;
label_95A7:; return;
label_95A9:; return;
label_95AB:; return;
label_95AC:; return;
label_95AE:; return;
label_95B0:; return;
label_95B2:; return;
label_95B4:; return;
label_95B6:; return;
label_95B8:; return;
label_95B9:; return;
label_95BA:; return;
label_95BB:; return;
label_95BD:; return;
label_95BE:; return;
label_95C1:; return;
label_95C3:; return;
label_95C5:; return;
label_95C6:; return;
label_95C8:; return;
label_95CA:; return;
label_95CC:; return;
label_95CE:; return;
label_95D1:; return;
label_95D2:; return;
label_95D3:; return;
label_95D4:; return;
label_95D5:; return;
label_95D6:; return;
label_95D7:; return;
label_95DA:; return;
label_95DB:; return;
label_95DE:; return;
label_95E0:; return;
label_95E1:; return;
label_95E3:; return;
label_95E4:; return;
label_95E7:; return;
label_95E9:; return;
label_95EB:; return;
label_95ED:; return;
label_95EE:; return;
label_95F1:; return;
label_95F3:; return;
label_95F6:; return;
label_95F9:; return;
label_95FA:; return;
label_95FD:; return;
label_95FF:; return;
label_9601:; return;
label_9603:; return;
label_9605:; return;
label_9607:; return;
label_960A:; return;
label_960D:; return;
label_9610:; return;
label_9612:; return;
label_9614:; return;
label_9617:; return;
label_9619:; return;
label_961A:; return;
label_961C:; return;
label_961D:; return;
label_961F:; return;
label_9621:; return;
label_9623:; return;
label_9625:; return;
label_9627:; return;
label_962A:; return;
label_962C:; return;
label_962E:; return;
label_962F:; return;
label_9631:; return;
label_9632:; return;
label_9635:; return;
label_9636:; return;
label_9639:; return;
label_963C:; return;
label_963F:; return;
label_9640:; return;
label_9642:; return;
label_9644:; return;
label_9647:; return;
label_9649:; return;
label_964B:; return;
label_964D:; return;
label_964F:; return;
label_9652:; return;
label_9654:; return;
label_9656:; return;
label_9659:; return;
label_965B:; return;
label_965E:; return;
label_9660:; return;
label_9662:; return;
label_9663:; return;
label_9665:; return;
label_9668:; return;
label_966B:; return;
label_966D:; return;
label_966F:; return;
label_9670:; return;
label_9672:; return;
label_9675:; return;
label_9677:; return;
label_967A:; return;
label_967B:; return;
label_967D:; return;
label_968F:; return;
label_9692:; return;
label_9694:; return;
label_9696:; return;
label_9697:; return;
label_9699:; return;
label_969C:; return;
label_969F:; return;
label_96A1:; return;
label_96A3:; return;
label_96A4:; return;
label_96A6:; return;
label_96A9:; return;
label_96AB:; return;
label_96AE:; return;
label_96AF:; return;
label_96B1:; return;
label_96B4:; return;
label_96B7:; return;
label_96B9:; return;
label_96BB:; return;
label_96BE:; return;
label_96BF:; return;
label_96C2:; return;
label_96C4:; return;
label_96C6:; return;
label_96C9:; return;
label_96CB:; return;
label_96CE:; return;
label_96D1:; return;
label_96D3:; return;
label_96D4:; return;
label_96D6:; return;
label_96D9:; return;
label_96DC:; return;
label_96DD:; return;
label_96DF:; return;
label_96E2:; return;
label_96E4:; return;
label_96E6:; return;
label_96E8:; return;
label_96EB:; return;
label_96ED:; return;
label_96EF:; return;
label_96F2:; return;
label_96F5:; return;
label_96F7:; return;
label_96F9:; return;
label_96FB:; return;
label_96FD:; return;
label_96FF:; return;
label_9701:; return;
label_9704:; return;
label_9706:; return;
label_9708:; return;
label_970A:; return;
label_970C:; return;
label_970F:; return;
label_9710:; return;
label_9711:; return;
label_9713:; return;
label_9716:; return;
label_9719:; return;
label_971B:; return;
label_971E:; return;
label_9721:; return;
label_9724:; return;
label_9725:; return;
label_9727:; return;
label_9729:; return;
label_972C:; return;
label_972E:; return;
label_9730:; return;
label_9731:; return;
label_9733:; return;
label_9735:; return;
label_9738:; return;
label_973A:; return;
label_973C:; return;
label_973E:; return;
label_9740:; return;
label_9742:; return;
label_9745:; return;
label_9747:; return;
label_9748:; return;
label_974A:; return;
label_974B:; return;
label_974E:; return;
label_974F:; return;
label_9752:; return;
label_9755:; return;
label_9757:; return;
label_975A:; return;
label_975D:; return;
label_9760:; return;
label_9762:; return;
label_9765:; return;
label_9767:; return;
label_9769:; return;
label_976C:; return;
label_976F:; return;
label_9771:; return;
label_9774:; return;
label_9777:; return;
label_9778:; return;
label_977B:; return;
label_977E:; return;
label_9780:; return;
label_9782:; return;
label_9785:; return;
label_9786:; return;
label_9788:; return;
label_978B:; return;
label_978D:; return;
label_978F:; return;
label_9790:; return;
label_9793:; return;
label_9794:; return;
label_9797:; return;
label_979A:; return;
label_979D:; return;
label_97A0:; return;
label_97A3:; return;
label_97A4:; return;
label_97A7:; return;
label_97A8:; return;
label_97AA:; return;
label_97AD:; return;
label_97B0:; return;
label_97B1:; return;
label_97B3:; return;
label_97B4:; return;
label_97B7:; return;
label_97B8:; return;
label_97BB:; return;
label_97BE:; return;
label_97C1:; return;
label_97C4:; return;
label_97C7:; return;
label_97C8:; return;
label_97CA:; return;
label_97CD:; return;
label_97CF:; return;
label_97D0:; return;
label_97D2:; return;
label_97D5:; return;
label_97D7:; return;
label_97D8:; return;
label_97DA:; return;
label_97DD:; return;
label_97E0:; return;
label_97E2:; return;
label_97E4:; return;
label_97E6:; return;
label_97E8:; return;
label_97EA:; return;
label_97EC:; return;
label_97EE:; return;
label_97F0:; return;
label_97F2:; return;
label_97F4:; return;
label_97F7:; return;
label_97F8:; return;
label_97FA:; return;
label_97FD:; return;
label_97FF:; return;
label_9800:; return;
label_9803:; return;
label_9805:; return;
label_9806:; return;
label_9809:; return;
label_980C:; return;
label_980E:; return;
label_9810:; return;
label_9812:; return;
label_9815:; return;
label_9818:; return;
label_981B:; return;
label_981E:; return;
label_9821:; return;
label_9824:; return;
label_9827:; return;
label_982A:; return;
label_982B:; return;
label_982E:; return;
label_9831:; return;
label_9832:; return;
label_9834:; return;
label_9836:; return;
label_9837:; return;
label_983A:; return;
label_983C:; return;
label_983F:; return;
label_9842:; return;
label_9845:; return;
label_9846:; return;
label_9848:; return;
label_984A:; return;
label_984C:; return;
label_984F:; return;
label_9851:; return;
label_9852:; return;
label_9854:; return;
label_9857:; return;
label_9858:; return;
label_985A:; return;
label_985C:; return;
label_985E:; return;
label_9861:; return;
label_9863:; return;
label_9865:; return;
label_9868:; return;
label_986A:; return;
label_986D:; return;
label_986E:; return;
label_986F:; return;
label_9871:; return;
label_9874:; return;
label_9876:; return;
label_9879:; return;
label_987B:; return;
label_987D:; return;
label_987F:; return;
label_9882:; return;
label_9884:; return;
label_9886:; return;
label_9888:; return;
label_988B:; return;
label_988D:; return;
label_988F:; return;
label_9892:; return;
label_9895:; return;
label_9898:; return;
label_989A:; return;
label_989D:; return;
label_989F:; return;
label_98A2:; return;
label_98A4:; return;
label_98A6:; return;
label_98A9:; return;
label_98AB:; return;
label_98AE:; return;
label_98B1:; return;
label_98B4:; return;
label_98B6:; return;
label_98B9:; return;
label_98BB:; return;
label_98BE:; return;
label_98C0:; return;
label_98C2:; return;
label_98C4:; return;
label_98C6:; return;
label_98C8:; return;
label_98C9:; return;
label_98CC:; return;
label_98CE:; return;
label_98D1:; return;
label_98D3:; return;
label_98D6:; return;
label_98D8:; return;
label_98DA:; return;
label_98DC:; return;
label_98DE:; return;
label_98E1:; return;
label_98E3:; return;
label_98E5:; return;
label_98E7:; return;
label_98E9:; return;
label_98EB:; return;
label_98ED:; return;
label_98EF:; return;
label_98F1:; return;
label_98F4:; return;
label_98F6:; return;
label_98F8:; return;
label_98FB:; return;
label_98FE:; return;
label_9901:; return;
label_9903:; return;
label_9905:; return;
label_9907:; return;
label_9909:; return;
label_990C:; return;
label_990E:; return;
label_9911:; return;
label_9913:; return;
label_9915:; return;
label_9918:; return;
label_991B:; return;
label_991D:; return;
label_9920:; return;
label_9922:; return;
label_9925:; return;
label_9927:; return;
label_992A:; return;
label_992C:; return;
label_992F:; return;
label_9931:; return;
label_9933:; return;
label_9935:; return;
label_9937:; return;
label_9939:; return;
label_993C:; return;
label_993E:; return;
label_9940:; return;
label_9943:; return;
label_9945:; return;
label_9947:; return;
label_994A:; return;
label_994D:; return;
label_994F:; return;
label_9952:; return;
label_9955:; return;
label_9956:; return;
label_9957:; return;
label_9959:; return;
label_995C:; return;
label_995E:; return;
label_9960:; return;
label_9963:; return;
label_9965:; return;
label_9966:; return;
label_9967:; return;
label_996A:; return;
label_996D:; return;
label_9970:; return;
label_9973:; return;
label_9976:; return;
label_9979:; return;
label_997C:; return;
label_997E:; return;
label_9980:; return;
label_9982:; return;
label_9985:; return;
label_9988:; return;
label_998A:; return;
label_998C:; return;
label_998E:; return;
label_9990:; return;
label_9993:; return;
label_9995:; return;
label_9997:; return;
label_999A:; return;
label_999C:; return;
label_999D:; return;
label_999F:; return;
label_99A2:; return;
label_99A4:; return;
label_99A6:; return;
label_99A8:; return;
label_99AB:; return;
label_99AE:; return;
label_99AF:; return;
label_99B0:; return;
label_99B3:; return;
label_99B5:; return;
label_99B7:; return;
label_99BA:; return;
label_99BD:; return;
label_99BF:; return;
label_99C1:; return;
label_99C4:; return;
label_99C6:; return;
label_99C8:; return;
label_99CB:; return;
label_99CD:; return;
label_99D0:; return;
label_99D1:; return;
label_99D2:; return;
label_99D4:; return;
label_99D5:; return;
label_99D8:; return;
label_99DB:; return;
label_99DC:; return;
label_99DF:; return;
label_99E0:; return;
label_99E2:; return;
label_99E4:; return;
label_99E7:; return;
label_99E9:; return;
label_99EA:; return;
label_99ED:; return;
label_99EE:; return;
label_99F1:; return;
label_99F2:; return;
label_99F4:; return;
label_99F7:; return;
label_99F8:; return;
label_99FB:; return;
label_99FC:; return;
label_99FE:; return;
label_9A00:; return;
label_9A03:; return;
label_9A05:; return;
label_9A06:; return;
label_9A09:; return;
label_9A0A:; return;
label_9A0D:; return;
label_9A0E:; return;
label_9A11:; return;
label_9A13:; return;
label_9A15:; return;
label_9A18:; return;
label_9A19:; return;
label_9A1B:; return;
label_9A1D:; return;
label_9A20:; return;
label_9A22:; return;
label_9A24:; return;
label_9A27:; return;
label_9A2A:; return;
label_9A2C:; return;
label_9A2D:; return;
label_9A2F:; return;
label_9A32:; return;
label_9A33:; return;
label_9A35:; return;
label_9A38:; return;
label_9A3A:; return;
label_9A3D:; return;
label_9A3F:; return;
label_9A42:; return;
label_9A44:; return;
label_9A47:; return;
label_9A49:; return;
label_9A4B:; return;
label_9A4E:; return;
label_9A50:; return;
label_9A53:; return;
label_9A56:; return;
label_9A59:; return;
label_9A5B:; return;
label_9A5E:; return;
label_9A5F:; return;
label_9A60:; return;
label_9A62:; return;
label_9A63:; return;
label_9A65:; return;
label_9A66:; return;
label_9A68:; return;
label_9A69:; return;
label_9A6B:; return;
label_9A6D:; return;
label_9A6E:; return;
label_9A70:; return;
label_9A71:; return;
label_9A73:; return;
label_9A74:; return;
label_9A76:; return;
label_9A78:; return;
label_9A7A:; return;
label_9A7C:; return;
label_9A7F:; return;
label_9A80:; return;
label_9A83:; return;
label_9A84:; return;
label_9A85:; return;
label_9A86:; return;
label_9A87:; return;
label_9A89:; return;
label_9A8C:; return;
label_9A8D:; return;
label_9A8E:; return;
label_9A90:; return;
label_9A91:; return;
label_9A93:; return;
label_9A94:; return;
label_9A96:; return;
label_9A97:; return;
label_9A9A:; return;
label_9A9C:; return;
label_9A9D:; return;
label_9A9F:; return;
label_9AA1:; return;
label_9AA3:; return;
label_9AA4:; return;
label_9AA6:; return;
label_9AA7:; return;
label_9AA9:; return;
label_9AAB:; return;
label_9AAC:; return;
label_9AAE:; return;
label_9AAF:; return;
label_9AB1:; return;
label_9AB2:; return;
label_9AB3:; return;
label_9AB5:; return;
label_9AB8:; return;
label_9ABB:; return;
label_9ABC:; return;
label_9ABE:; return;
label_9AC0:; return;
label_9AC3:; return;
label_9AC4:; return;
label_9AC5:; return;
label_9AC6:; return;
label_9AC7:; return;
label_9AC8:; return;
label_9ACB:; return;
label_9ACD:; return;
label_9AD0:; return;
label_9AD2:; return;
label_9AD5:; return;
label_9AD8:; return;
label_9ADB:; return;
label_9ADC:; return;
label_9ADE:; return;
label_9AE1:; return;
label_9AE4:; return;
label_9AE7:; return;
label_9AEA:; return;
label_9AED:; return;
label_9AEE:; return;
label_9AEF:; return;
label_9AF1:; return;
label_9AF2:; return;
label_9AF4:; return;
label_9AF7:; return;
label_9AF8:; return;
label_9AFA:; return;
label_9AFD:; return;
label_9AFF:; return;
label_9B02:; return;
label_9B05:; return;
label_9B06:; return;
label_9B08:; return;
label_9B0A:; return;
label_9B0C:; return;
label_9B0E:; return;
label_9B11:; return;
label_9B13:; return;
label_9B15:; return;
label_9B16:; return;
label_9B18:; return;
label_9B1B:; return;
label_9B1D:; return;
label_9B1F:; return;
label_9B22:; return;
label_9B24:; return;
label_9B27:; return;
label_9B2A:; return;
label_9B2C:; return;
label_9B2F:; return;
label_9B31:; return;
label_9B32:; return;
label_9B35:; return;
label_9B38:; return;
label_9B39:; return;
label_9B6A:; return;
label_9B6C:; return;
label_9B6D:; return;
label_9B6F:; return;
label_9B71:; return;
label_9B73:; return;
label_9B74:; return;
label_9B76:; return;
label_9B78:; return;
label_9B7B:; return;
label_9B7D:; return;
label_9B80:; return;
label_9B81:; return;
label_9B83:; return;
label_9B85:; return;
label_9B88:; return;
label_9B89:; return;
label_9B8B:; return;
label_9B8C:; return;
label_9B8E:; return;
label_9B8F:; return;
label_9B90:; return;
label_9B92:; return;
label_9B95:; return;
label_9B98:; return;
label_9B9A:; return;
label_9B9D:; return;
label_9B9E:; return;
label_9BA1:; return;
label_9BA3:; return;
label_9BA6:; return;
label_9BA7:; return;
label_9BA9:; return;
label_9BAB:; return;
label_9BAD:; return;
label_9BAF:; return;
label_9BB1:; return;
label_9BB2:; return;
label_9BB4:; return;
label_9BB7:; return;
label_9BB9:; return;
label_9BBA:; return;
label_9BBD:; return;
label_9BBE:; return;
label_9BC1:; return;
label_9BC2:; return;
label_9BC4:; return;
label_9BC7:; return;
label_9BC8:; return;
label_9BCA:; return;
label_9BCC:; return;
label_9BCE:; return;
label_9BD0:; return;
label_9BD2:; return;
label_9BD3:; return;
label_9BD5:; return;
label_9BD8:; return;
label_9BDB:; return;
label_9BDC:; return;
label_9BDE:; return;
label_9BE1:; return;
label_9BE4:; return;
label_9BE6:; return;
label_9BE8:; return;
label_9BEA:; return;
label_9BEC:; return;
label_9BED:; return;
label_9BF0:; return;
label_9BF3:; return;
label_9BF4:; return;
label_9BF5:; return;
label_9BF7:; return;
label_9BF8:; return;
label_9BFA:; return;
label_9BFD:; return;
label_9BFF:; return;
label_9C01:; return;
label_9C04:; return;
label_9C07:; return;
label_9C09:; return;
label_9C0B:; return;
label_9C0D:; return;
label_9C0F:; return;
label_9C10:; return;
label_9C11:; return;
label_9C13:; return;
label_9C14:; return;
label_9C16:; return;
label_9C19:; return;
label_9C1C:; return;
label_9C1F:; return;
label_9C20:; return;
label_9C23:; return;
}

void func_AAC8_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AAC8_b21");
#endif
label_AAC8:;
    /* $AAC8: 01 */ nes_instruction_boundary(0xAAC8, 6); g_cpu.A |= nes_read(nes_read16zp((0xAD + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_AACA:;
    /* $AACA: DD */ nes_instruction_boundary(0xAACA, 4); { uint8_t m=nes_read((0x1800 + g_cpu.X) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_AACD:;
    /* $AACD: 69 */ nes_instruction_boundary(0xAACD, 2); { uint16_t r = g_cpu.A + 0xF0 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0xF0); g_cpu.A=r&0xFF; }
label_AACF:;
    /* $AACF: 85 */ nes_instruction_boundary(0xAACF, 3); nes_write(0x02, g_cpu.A);
label_AAD1:;
    /* $AAD1: AD */ nes_instruction_boundary(0xAAD1, 4); g_cpu.A = nes_read(0x00DE); FLAG_NZ(g_cpu.A);
label_AAD4:;
    /* $AAD4: 69 */ nes_instruction_boundary(0xAAD4, 2); { uint16_t r = g_cpu.A + 0x00 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x00); g_cpu.A=r&0xFF; }
label_AAD6:;
    /* $AAD6: 85 */ nes_instruction_boundary(0xAAD6, 3); nes_write(0x03, g_cpu.A);
label_AAD8:;
    /* $AAD8: A2 */ nes_instruction_boundary(0xAAD8, 2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_AADA:;
    /* $AADA: A4 */ nes_instruction_boundary(0xAADA, 3); g_cpu.Y = nes_read(0x6E); FLAG_NZ(g_cpu.Y);
label_AADC:;
    /* $AADC: B9 */ nes_instruction_boundary(0xAADC, 4); g_cpu.A = nes_read((0x0082 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AADF:;
    /* $AADF: 85 */ nes_instruction_boundary(0xAADF, 3); nes_write(0x04, g_cpu.A);
label_AAE1:;
    /* $AAE1: 38 */ nes_instruction_boundary(0xAAE1, 2); g_cpu.C = 1;
label_AAE2:;
    /* $AAE2: E5 */ nes_instruction_boundary(0xAAE2, 3); { uint8_t m=nes_read(0x00); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_AAE4:;
    /* $AAE4: B9 */ nes_instruction_boundary(0xAAE4, 4); g_cpu.A = nes_read((0x0094 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AAE7:;
    /* $AAE7: 85 */ nes_instruction_boundary(0xAAE7, 3); nes_write(0x05, g_cpu.A);
label_AAE9:;
    /* $AAE9: E5 */ nes_instruction_boundary(0xAAE9, 3); { uint8_t m=nes_read(0x01); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_AAEB:;
    /* $AAEB: 30 */ nes_instruction_boundary(0xAAEB, 2); if (g_cpu.N) { maybe_trigger_vblank(1); goto label_AAFE; }
label_AAED:;
    /* $AAED: A2 */ nes_instruction_boundary(0xAAED, 2); g_cpu.X = 0x02; FLAG_NZ(g_cpu.X);
label_AAEF:;
    /* $AAEF: B9 */ nes_instruction_boundary(0xAAEF, 4); g_cpu.A = nes_read((0x0082 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AAF2:;
    /* $AAF2: 38 */ nes_instruction_boundary(0xAAF2, 2); g_cpu.C = 1;
label_AAF3:;
    /* $AAF3: E5 */ nes_instruction_boundary(0xAAF3, 3); { uint8_t m=nes_read(0x02); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_AAF5:;
    /* $AAF5: B9 */ nes_instruction_boundary(0xAAF5, 4); g_cpu.A = nes_read((0x0094 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AAF8:;
    /* $AAF8: E5 */ nes_instruction_boundary(0xAAF8, 3); { uint8_t m=nes_read(0x03); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_AAFA:;
    /* $AAFA: 10 */ nes_instruction_boundary(0xAAFA, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_AAFE; }
label_AAFC:;
    /* $AAFC: A2 */ nes_instruction_boundary(0xAAFC, 2); g_cpu.X = 0x04; FLAG_NZ(g_cpu.X);
label_AAFE:;
    /* $AAFE: B5 */ nes_instruction_boundary(0xAAFE, 4); g_cpu.A = nes_read((0x00 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_AB00:;
    /* $AB00: 99 */ nes_instruction_boundary(0xAB00, 5); nes_write((0x0082 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_AB03:;
    /* $AB03: 99 */ nes_instruction_boundary(0xAB03, 5); nes_write((0x6074 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_AB06:;
    /* $AB06: B5 */ nes_instruction_boundary(0xAB06, 4); g_cpu.A = nes_read((0x01 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_AB08:;
    /* $AB08: 99 */ nes_instruction_boundary(0xAB08, 5); nes_write((0x0094 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_AB0B:;
    /* $AB0B: 99 */ nes_instruction_boundary(0xAB0B, 5); nes_write((0x6086 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_AB0E:;
    /* $AB0E: E0 */ nes_instruction_boundary(0xAB0E, 2); { int r=g_cpu.X-0x04; g_cpu.C=(g_cpu.X>=0x04)?1:0; FLAG_NZ(r&0xFF); }
label_AB10:;
    /* $AB10: B0 */ nes_instruction_boundary(0xAB10, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_AB2B; }
label_AB12:;
    /* $AB12: A9 */ nes_instruction_boundary(0xAB12, 2); g_cpu.A = 0x80; FLAG_NZ(g_cpu.A);
label_AB14:;
    /* $AB14: 99 */ nes_instruction_boundary(0xAB14, 5); nes_write((0x0070 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_AB17:;
    /* $AB17: B9 */ nes_instruction_boundary(0xAB17, 4); g_cpu.A = nes_read((0x60F2 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AB1A:;
    /* $AB1A: 39 */ nes_instruction_boundary(0xAB1A, 4); g_cpu.A &= nes_read((0x60E0 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AB1D:;
    /* $AB1D: F0 */ nes_instruction_boundary(0xAB1D, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_AB2A; }
label_AB1F:;
    /* $AB1F: B9 */ nes_instruction_boundary(0xAB1F, 4); g_cpu.A = nes_read((0x60F2 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AB22:;
    /* $AB22: C9 */ nes_instruction_boundary(0xAB22, 2); { int r=g_cpu.A-0x80; g_cpu.C=(g_cpu.A>=0x80)?1:0; FLAG_NZ(r&0xFF); }
label_AB24:;
    /* $AB24: 90 */ nes_instruction_boundary(0xAB24, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_AB27; }
label_AB26:;
    /* $AB26: E8 */ nes_instruction_boundary(0xAB26, 2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_AB27:;
    /* $AB27: BD */ nes_instruction_boundary(0xAB27, 4); g_cpu.A = nes_read((0xAB2C + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AB2A:;
    /* $AB2A: 18 */ nes_instruction_boundary(0xAB2A, 2); g_cpu.C = 0;
label_AB2B:;
    /* $AB2B: 60 */ nes_instruction_boundary(0xAB2B, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A9C8_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A9C8_b21");
#endif
label_A9C8:;
    /* $A9C8: 10 */ nes_instruction_boundary(0xA9C8, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x094F), 21); return; }
label_A9CA:;
    /* $A9CA: 10 */ nes_instruction_boundary(0xA9CA, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0981), 21); return; }
label_A9CC:;
    /* $A9CC: 94 */ nes_instruction_boundary(0xA9CC, 4); nes_write((0xE5 + g_cpu.X) & 0xFF, g_cpu.Y);
label_A9CE:;
    /* $A9CE: 11 */ nes_instruction_boundary(0xA9CE, 5); g_cpu.A |= nes_read((nes_read16zp(0x85) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A9D0:;
    /* $A9D0: 11 */ nes_instruction_boundary(0xA9D0, 5); g_cpu.A |= nes_read((nes_read16zp(0x10) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A9D2:;
    /* $A9D2: 01 */ nes_instruction_boundary(0xA9D2, 6); g_cpu.A |= nes_read(nes_read16zp((0xC8 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A9D4:;
    /* $A9D4: B9 */ nes_instruction_boundary(0xA9D4, 4); g_cpu.A = nes_read((0xA9EE + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A9D7:;
    /* $A9D7: 9D */ nes_instruction_boundary(0xA9D7, 5); nes_write((0x61DC + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A9DA:;
    /* $A9DA: 20 */ nes_instruction_boundary(0xA9DA, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x09DC); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x864E, 21)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA9DA, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A9DD:;
    /* $A9DD: 38 */ nes_instruction_boundary(0xA9DD, 2); g_cpu.C = 1;
label_A9DE:;
    /* $A9DE: D0 */ nes_instruction_boundary(0xA9DE, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A9ED; }
label_A9E0:;
    /* $A9E0: A5 */ nes_instruction_boundary(0xA9E0, 3); g_cpu.A = nes_read(0x10); FLAG_NZ(g_cpu.A);
label_A9E2:;
    /* $A9E2: C9 */ nes_instruction_boundary(0xA9E2, 2); { int r=g_cpu.A-0x1C; g_cpu.C=(g_cpu.A>=0x1C)?1:0; FLAG_NZ(r&0xFF); }
label_A9E4:;
    /* $A9E4: B0 */ nes_instruction_boundary(0xA9E4, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_A9ED; }
label_A9E6:;
    /* $A9E6: C9 */ nes_instruction_boundary(0xA9E6, 2); { int r=g_cpu.A-0x02; g_cpu.C=(g_cpu.A>=0x02)?1:0; FLAG_NZ(r&0xFF); }
label_A9E8:;
    /* $A9E8: B0 */ nes_instruction_boundary(0xA9E8, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_A9EC; }
label_A9EA:;
    /* $A9EA: E6 */ nes_instruction_boundary(0xA9EA, 5); { uint16_t a=0x12; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A9EC:;
    /* $A9EC: 18 */ nes_instruction_boundary(0xA9EC, 2); g_cpu.C = 0;
label_A9ED:;
    /* $A9ED: 60 */ nes_instruction_boundary(0xA9ED, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_8105_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8105_b21");
#endif
label_8105:;
    /* $8105: 06 */ nes_instruction_boundary(0x8105, 5); { uint16_t a=0x3C; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8107:;
    /* $8107: 09 */ nes_instruction_boundary(0x8107, 2); g_cpu.A |= 0x08; FLAG_NZ(g_cpu.A);
label_8109:;
    /* $8109: 68 */ nes_instruction_boundary(0x8109, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_810A:;
    /* $810A: A7 */ nes_instruction_boundary(0x810A, 3); g_cpu.A = g_cpu.X = nes_read(0x2A); FLAG_NZ(g_cpu.A);
label_810C:;
    /* $810C: 18 */ nes_instruction_boundary(0x810C, 2); g_cpu.C = 0;
label_810D:;
    /* $810D: 44 */ nes_instruction_boundary(0x810D, 3); (void)nes_read(0xA2); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_810F:;
    /* $810F: 08 */ nes_instruction_boundary(0x810F, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_8110:;
    /* $8110: 29 */ nes_instruction_boundary(0x8110, 2); g_cpu.A &= 0xA5; FLAG_NZ(g_cpu.A);
label_8112:;
    /* $8112: 2A */ nes_instruction_boundary(0x8112, 2); { uint8_t c=g_cpu.C; g_cpu.C=(g_cpu.A>>7)&1; g_cpu.A=((g_cpu.A<<1)|c)&0xFF; FLAG_NZ(g_cpu.A); }
label_8113:;
    /* $8113: 09 */ nes_instruction_boundary(0x8113, 2); g_cpu.A |= 0x13; FLAG_NZ(g_cpu.A);
label_8115:;
    /* $8115: 03 */ nes_instruction_boundary(0x8115, 8); { uint16_t a=nes_read16zp((0x01 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8117:;
    /* $8117: 10 */ nes_instruction_boundary(0x8117, 2); if (!g_cpu.N) { maybe_trigger_vblank(2); call_by_address_tail((uint16_t)(g_code_window_base + 0x00E9), 21); return; }
label_8119:;
    /* $8119: CF */ nes_instruction_boundary(0x8119, 6); { uint16_t a=0x0D84; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_811C:;
    /* $811C: 05 */ nes_instruction_boundary(0x811C, 3); g_cpu.A |= nes_read(0x02); FLAG_NZ(g_cpu.A);
label_811E:;
    /* $811E: 18 */ nes_instruction_boundary(0x811E, 2); g_cpu.C = 0;
label_811F:;
    /* $811F: 33 */ nes_instruction_boundary(0x811F, 8); { uint16_t a=(nes_read16zp(0xA2) + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_8121:;
    /* $8121: 0D */ nes_instruction_boundary(0x8121, 4); g_cpu.A |= nes_read(0x0005); FLAG_NZ(g_cpu.A);
label_8124:;
    /* $8124: 08 */ nes_instruction_boundary(0x8124, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_8125:;
    /* $8125: 3B */ nes_instruction_boundary(0x8125, 7); { uint16_t a=(0x2AA5 + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_8128:;
    /* $8128: 06 */ nes_instruction_boundary(0x8128, 5); { uint16_t a=0x1E; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_812A:;
    /* $812A: 12 */ nes_instruction_boundary(0x812A, 2); /* ILLEGAL $12 — skip 1 */
label_812B:;
    /* $812B: 12 */ nes_instruction_boundary(0x812B, 2); /* ILLEGAL $12 — skip 1 */
label_812C:;
    /* $812C: 0D */ nes_instruction_boundary(0x812C, 4); g_cpu.A |= nes_read(0x0205); FLAG_NZ(g_cpu.A);
label_812F:;
    /* $812F: 18 */ nes_instruction_boundary(0x812F, 2); g_cpu.C = 0;
label_8130:;
    /* $8130: 19 */ nes_instruction_boundary(0x8130, 4); g_cpu.A |= nes_read((0xD0A2 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8133:;
    /* $8133: AA */ nes_instruction_boundary(0x8133, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_8134:;
    /* $8134: 8C */ nes_instruction_boundary(0x8134, 4); nes_write(0x0180, g_cpu.Y);
label_8137:;
    /* $8137: 0D */ nes_instruction_boundary(0x8137, 4); g_cpu.A |= nes_read(0x0105); FLAG_NZ(g_cpu.A);
label_813A:;
    /* $813A: 06 */ nes_instruction_boundary(0x813A, 5); { uint16_t a=0x1E; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_813C:;
    /* $813C: 12 */ nes_instruction_boundary(0x813C, 2); /* ILLEGAL $12 — skip 1 */
label_813D:;
    /* $813D: D0 */ nes_instruction_boundary(0x813D, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x010E), 21); return; }
label_813F:;
    /* $813F: 84 */ nes_instruction_boundary(0x813F, 3); nes_write(0x0D, g_cpu.Y);
label_8141:;
    /* $8141: 05 */ nes_instruction_boundary(0x8141, 3); g_cpu.A |= nes_read(0x02); FLAG_NZ(g_cpu.A);
label_8143:;
    /* $8143: 18 */ nes_instruction_boundary(0x8143, 2); g_cpu.C = 0;
label_8144:;
    /* $8144: 33 */ nes_instruction_boundary(0x8144, 8); { uint16_t a=(nes_read16zp(0xA2) + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_8146:;
    /* $8146: 0D */ nes_instruction_boundary(0x8146, 4); g_cpu.A |= nes_read(0x0005); FLAG_NZ(g_cpu.A);
label_8149:;
    /* $8149: 06 */ nes_instruction_boundary(0x8149, 5); { uint16_t a=0x1E; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_814B:;
    /* $814B: 0D */ nes_instruction_boundary(0x814B, 4); g_cpu.A |= nes_read(0xFF05); FLAG_NZ(g_cpu.A);
label_814E:;
    /* $814E: 09 */ nes_instruction_boundary(0x814E, 2); g_cpu.A |= 0x38; FLAG_NZ(g_cpu.A);
label_8150:;
    /* $8150: D0 */ nes_instruction_boundary(0x8150, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0136), 21); return; }
label_8152:;
    /* $8152: 8E */ nes_instruction_boundary(0x8152, 4); nes_write(0x0817, g_cpu.X);
label_8155:;
    /* $8155: 62 */ nes_instruction_boundary(0x8155, 2); /* ILLEGAL $62 — skip 1 */
label_8156:;
    /* $8156: A5 */ nes_instruction_boundary(0x8156, 3); g_cpu.A = nes_read(0x2A); FLAG_NZ(g_cpu.A);
label_8158:;
    /* $8158: 07 */ nes_instruction_boundary(0x8158, 5); { uint16_t a=0x79; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_815A:;
    /* $815A: A1 */ nes_instruction_boundary(0x815A, 6); g_cpu.A = nes_read(nes_read16zp((0xC0 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_815C:;
    /* $815C: 00 */ nes_instruction_boundary(0x815C, 7); nes_brk_executed(0x815C); return;
}

void func_8C61_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8C61_b21");
#endif
label_8C61:;
    /* $8C61: 20 */ nes_instruction_boundary(0x8C61, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0C63); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC8DD, 21)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8C61, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8C64:;
    /* $8C64: A8 */ nes_instruction_boundary(0x8C64, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_8C65:;
    /* $8C65: B1 */ nes_instruction_boundary(0x8C65, 5); g_cpu.A = nes_read((nes_read16zp(0x16) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8C67:;
    /* $8C67: A8 */ nes_instruction_boundary(0x8C67, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_8C68:;
    /* $8C68: 4C */ nes_instruction_boundary(0x8C68, 3); nes_cpu_instruction_boundary(0xA829, 2); call_by_address_tail(0xA829, 21); return;
}

void func_A261_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A261_b21");
#endif
label_A261:;
    /* $A261: 0D */ nes_instruction_boundary(0xA261, 4); g_cpu.A |= nes_read(0x1402); FLAG_NZ(g_cpu.A);
label_A264:;
    /* $A264: 38 */ nes_instruction_boundary(0xA264, 2); g_cpu.C = 1;
label_A265:;
    /* $A265: 09 */ nes_instruction_boundary(0xA265, 2); g_cpu.A |= 0x38; FLAG_NZ(g_cpu.A);
label_A267:;
    /* $A267: 0D */ nes_instruction_boundary(0xA267, 4); g_cpu.A |= nes_read(0x3C02); FLAG_NZ(g_cpu.A);
label_A26A:;
    /* $A26A: 08 */ nes_instruction_boundary(0xA26A, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_A26B:;
    /* $A26B: B9 */ nes_instruction_boundary(0xA26B, 4); g_cpu.A = nes_read((0x2BA8 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A26E:;
    /* $A26E: D0 */ nes_instruction_boundary(0xA26E, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x02C1), 21); return; }
label_A270:;
    /* $A270: 88 */ nes_instruction_boundary(0xA270, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A271:;
    /* $A271: D0 */ nes_instruction_boundary(0xA271, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A2C6; }
label_A273:;
    /* $A273: 8C */ nes_instruction_boundary(0xA273, 4); nes_write(0x0916, g_cpu.Y);
label_A276:;
    /* $A276: 0D */ nes_instruction_boundary(0xA276, 4); g_cpu.A |= nes_read(0x0000); FLAG_NZ(g_cpu.A);
label_A279:;
    /* $A279: 38 */ nes_instruction_boundary(0xA279, 2); g_cpu.C = 1;
label_A27A:;
    /* $A27A: 26 */ nes_instruction_boundary(0xA27A, 5); { uint16_t a=0x52; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A27C:;
    /* $A27C: 99 */ nes_instruction_boundary(0xA27C, 5); nes_write((0x0021 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_A27F:;
    /* $A27F: 00 */ nes_instruction_boundary(0xA27F, 7); nes_brk_executed(0xA27F); return;
label_A280:;
    /* $A280: 0C */ nes_instruction_boundary(0xA280, 4); (void)nes_read(0x1800); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A283:;
    /* $A283: C8 */ nes_instruction_boundary(0xA283, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A284:;
    /* $A284: 83 */ nes_instruction_boundary(0xA284, 6); nes_write(nes_read16zp((0x08 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_A286:;
    /* $A286: 28 */ nes_instruction_boundary(0xA286, 4); { g_cpu.S++; uint8_t p = g_ram[0x100 + g_cpu.S];
  g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1;
  g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
label_A287:;
    /* $A287: A9 */ nes_instruction_boundary(0xA287, 2); g_cpu.A = 0x2B; FLAG_NZ(g_cpu.A);
label_A289:;
    /* $A289: 11 */ nes_instruction_boundary(0xA289, 5); g_cpu.A |= nes_read((nes_read16zp(0x84) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A28B:;
    /* $A28B: 07 */ nes_instruction_boundary(0xA28B, 5); { uint16_t a=0x00; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A28D:;
    /* $A28D: D0 */ nes_instruction_boundary(0xA28D, 2); if (!g_cpu.Z) {
    nes_instruction_boundary(0xA284, 1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_A284;
    }
label_A28F:;
    /* $A28F: AB */ nes_instruction_boundary(0xA28F, 2); g_cpu.A = g_cpu.X = 0xD0; FLAG_NZ(g_cpu.A);
label_A291:;
    /* $A291: C6 */ nes_instruction_boundary(0xA291, 5); { uint16_t a=0x8A; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A293:;
    /* $A293: 0A */ nes_instruction_boundary(0xA293, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_A294:;
    /* $A294: 97 */ nes_instruction_boundary(0xA294, 4); nes_write((0xA2 + g_cpu.Y) & 0xFF, g_cpu.A & g_cpu.X); /* SAX */
label_A296:;
    /* $A296: 09 */ nes_instruction_boundary(0xA296, 2); g_cpu.A |= 0x11; FLAG_NZ(g_cpu.A);
label_A298:;
    /* $A298: 43 */ nes_instruction_boundary(0xA298, 8); { uint16_t a=nes_read16zp((0x00 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_A29A:;
    /* $A29A: CE */ nes_instruction_boundary(0xA29A, 6); { uint16_t a=0xD0D0; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A29D:;
    /* $A29D: DE */ nes_instruction_boundary(0xA29D, 7); { uint16_t a=(0x1209 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A2A0:;
    /* $A2A0: 42 */ nes_instruction_boundary(0xA2A0, 2); /* ILLEGAL $42 — skip 1 */
label_A2A1:;
    /* $A2A1: 00 */ nes_instruction_boundary(0xA2A1, 7); nes_brk_executed(0xA2A1); return;
label_A2A2:;
    /* $A2A2: 00 */ nes_instruction_boundary(0xA2A2, 7); nes_brk_executed(0xA2A2); return;
label_A2A3:;
    /* $A2A3: 00 */ nes_instruction_boundary(0xA2A3, 7); nes_brk_executed(0xA2A3); return;
label_A2A4:;
    /* $A2A4: 02 */ nes_instruction_boundary(0xA2A4, 2); /* ILLEGAL $02 — skip 1 */
label_A2A5:;
    /* $A2A5: 00 */ nes_instruction_boundary(0xA2A5, 7); nes_brk_executed(0xA2A5); return;
label_A2A6:;
    /* $A2A6: 1A */ nes_instruction_boundary(0xA2A6, 2); /* NOP */
label_A2A7:;
    /* $A2A7: F8 */ nes_instruction_boundary(0xA2A7, 2); g_cpu.D = 1;
label_A2A8:;
    /* $A2A8: 80 */ nes_instruction_boundary(0xA2A8, 2); /* NOP */
label_A2AA:;
    /* $A2AA: D0 */ nes_instruction_boundary(0xA2AA, 2); if (!g_cpu.Z) { maybe_trigger_vblank(2); call_by_address_tail((uint16_t)(g_code_window_base + 0x0312), 21); return; }
label_A2AC:;
    /* $A2AC: AB */ nes_instruction_boundary(0xA2AC, 2); g_cpu.A = g_cpu.X = 0x08; FLAG_NZ(g_cpu.A);
label_A2AE:;
    /* $A2AE: 38 */ nes_instruction_boundary(0xA2AE, 2); g_cpu.C = 1;
label_A2AF:;
    /* $A2AF: A9 */ nes_instruction_boundary(0xA2AF, 2); g_cpu.A = 0x2B; FLAG_NZ(g_cpu.A);
label_A2B1:;
    /* $A2B1: D0 */ nes_instruction_boundary(0xA2B1, 2); if (!g_cpu.Z) { maybe_trigger_vblank(2); goto label_A304; }
label_A2B3:;
    /* $A2B3: 88 */ nes_instruction_boundary(0xA2B3, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A2B4:;
    /* $A2B4: D0 */ nes_instruction_boundary(0xA2B4, 2); if (!g_cpu.Z) { maybe_trigger_vblank(2); call_by_address_tail((uint16_t)(g_code_window_base + 0x0309), 21); return; }
label_A2B6:;
    /* $A2B6: 8C */ nes_instruction_boundary(0xA2B6, 4); nes_write(0x0922, g_cpu.Y);
label_A2B9:;
    /* $A2B9: 38 */ nes_instruction_boundary(0xA2B9, 2); g_cpu.C = 1;
label_A2BA:;
    /* $A2BA: D0 */ nes_instruction_boundary(0xA2BA, 2); if (!g_cpu.Z) { maybe_trigger_vblank(2); goto label_A30F; }
label_A2BC:;
    /* $A2BC: 8C */ nes_instruction_boundary(0xA2BC, 4); nes_write(0x060C, g_cpu.Y);
label_A2BF:;
    /* $A2BF: 20 */ nes_instruction_boundary(0xA2BF, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x02C1); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xD0D0, 21)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA2BF, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A2C2:;
    /* $A2C2: DE */ nes_instruction_boundary(0xA2C2, 7); { uint16_t a=(0x1209 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A2C5:;
    /* $A2C5: 42 */ nes_instruction_boundary(0xA2C5, 2); /* ILLEGAL $42 — skip 1 */
label_A2C6:;
    /* $A2C6: 00 */ nes_instruction_boundary(0xA2C6, 7); nes_brk_executed(0xA2C6); return;
label_A2C7:;
    /* $A2C7: 00 */ nes_instruction_boundary(0xA2C7, 7); nes_brk_executed(0xA2C7); return;
label_A2C8:;
    /* $A2C8: 00 */ nes_instruction_boundary(0xA2C8, 7); nes_brk_executed(0xA2C8); return;
label_A2C9:;
    /* $A2C9: 03 */ nes_instruction_boundary(0xA2C9, 8); { uint16_t a=nes_read16zp((0x00 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A2CB:;
    /* $A2CB: D0 */ nes_instruction_boundary(0xA2CB, 2); if (!g_cpu.Z) {
    nes_instruction_boundary(0xA29D, 1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_A29D;
    }
label_A2CD:;
    /* $A2CD: DE */ nes_instruction_boundary(0xA2CD, 7); { uint16_t a=(0x1209 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A2D0:;
    /* $A2D0: 42 */ nes_instruction_boundary(0xA2D0, 2); /* ILLEGAL $42 — skip 1 */
label_A2D1:;
    /* $A2D1: 00 */ nes_instruction_boundary(0xA2D1, 7); nes_brk_executed(0xA2D1); return;
label_A2D2:;
    /* $A2D2: 00 */ nes_instruction_boundary(0xA2D2, 7); nes_brk_executed(0xA2D2); return;
label_A2D3:;
    /* $A2D3: 00 */ nes_instruction_boundary(0xA2D3, 7); nes_brk_executed(0xA2D3); return;
label_A2D4:;
    /* $A2D4: 04 */ nes_instruction_boundary(0xA2D4, 3); (void)nes_read(0x00); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A2D6:;
    /* $A2D6: 06 */ nes_instruction_boundary(0xA2D6, 5); { uint16_t a=0x30; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A2D8:;
    /* $A2D8: D0 */ nes_instruction_boundary(0xA2D8, 2); if (!g_cpu.Z) { maybe_trigger_vblank(2); goto label_A325; }
label_A2DA:;
    /* $A2DA: DE */ nes_instruction_boundary(0xA2DA, 7); { uint16_t a=(0xD00B + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A2DD:;
    /* $A2DD: 53 */ nes_instruction_boundary(0xA2DD, 8); { uint16_t a=(nes_read16zp(0x8C) + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_A2DF:;
    /* $A2DF: 12 */ nes_instruction_boundary(0xA2DF, 2); /* ILLEGAL $12 — skip 1 */
label_A2E0:;
    /* $A2E0: 06 */ nes_instruction_boundary(0xA2E0, 5); { uint16_t a=0x0A; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A2E2:;
    /* $A2E2: C4 */ nes_instruction_boundary(0xA2E2, 3); { uint8_t m=nes_read(0x00); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A2E4:;
    /* $A2E4: FC */ nes_instruction_boundary(0xA2E4, 4); (void)nes_read((0x00C4 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A2E7:;
    /* $A2E7: FF */ nes_instruction_boundary(0xA2E7, 7); { uint16_t a=(0x00C4 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_A2EA:;
    /* $A2EA: 01 */ nes_instruction_boundary(0xA2EA, 6); g_cpu.A |= nes_read(nes_read16zp((0xC4 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A2EC:;
    /* $A2EC: 00 */ nes_instruction_boundary(0xA2EC, 7); nes_brk_executed(0xA2EC); return;
label_A2ED:;
    /* $A2ED: 04 */ nes_instruction_boundary(0xA2ED, 3); (void)nes_read(0x38); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A2EF:;
    /* $A2EF: 06 */ nes_instruction_boundary(0xA2EF, 5); { uint16_t a=0x20; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A2F1:;
    /* $A2F1: 90 */ nes_instruction_boundary(0xA2F1, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A2F9; }
label_A2F3:;
    /* $A2F3: 14 */ nes_instruction_boundary(0xA2F3, 4); (void)nes_read((0x01 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A2F5:;
    /* $A2F5: 05 */ nes_instruction_boundary(0xA2F5, 3); g_cpu.A |= nes_read(0x94); FLAG_NZ(g_cpu.A);
label_A2F7:;
    /* $A2F7: 02 */ nes_instruction_boundary(0xA2F7, 2); /* ILLEGAL $02 — skip 1 */
label_A2F8:;
    /* $A2F8: 58 */ nes_instruction_boundary(0xA2F8, 2); g_cpu.I = 0;
label_A2F9:;
    /* $A2F9: 1E */ nes_instruction_boundary(0xA2F9, 7); { uint16_t a=(0x2158 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A2FC:;
    /* $A2FC: 80 */ nes_instruction_boundary(0xA2FC, 2); /* NOP */
label_A2FE:;
    /* $A2FE: 10 */ nes_instruction_boundary(0xA2FE, 2); if (!g_cpu.N) { maybe_trigger_vblank(2); call_by_address_tail((uint16_t)(g_code_window_base + 0x02C0), 21); return; }
label_A300:;
    /* $A300: 00 */ nes_instruction_boundary(0xA300, 7); nes_brk_executed(0xA300); return;
label_A301:;
    /* $A301: F9 */ nes_instruction_boundary(0xA301, 4); { uint8_t m=nes_read((0x4808 + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A304:;
    /* $A304: A9 */ nes_instruction_boundary(0xA304, 2); g_cpu.A = 0x2B; FLAG_NZ(g_cpu.A);
label_A306:;
    /* $A306: D0 */ nes_instruction_boundary(0xA306, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A353; }
label_A308:;
    /* $A308: DE */ nes_instruction_boundary(0xA308, 7); { uint16_t a=(0x5236 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A30B:;
    /* $A30B: 1E */ nes_instruction_boundary(0xA30B, 7); { uint16_t a=(0x1772 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A30E:;
    /* $A30E: 0A */ nes_instruction_boundary(0xA30E, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_A30F:;
    /* $A30F: A3 */ nes_instruction_boundary(0xA30F, 6); g_cpu.A = g_cpu.X = nes_read(nes_read16zp((0x50 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A311:;
    /* $A311: FF */ nes_instruction_boundary(0xA311, 7); { uint16_t a=(0x3C06 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_A314:;
    /* $A314: D0 */ nes_instruction_boundary(0xA314, 2); if (!g_cpu.Z) { maybe_trigger_vblank(2); call_by_address_tail((uint16_t)(g_code_window_base + 0x02E6), 21); return; }
label_A316:;
    /* $A316: DE */ nes_instruction_boundary(0xA316, 7); { uint16_t a=(0x1209 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A319:;
    /* $A319: 06 */ nes_instruction_boundary(0xA319, 5); { uint16_t a=0x00; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A31B:;
    /* $A31B: 00 */ nes_instruction_boundary(0xA31B, 7); nes_brk_executed(0xA31B); return;
label_A31C:;
    /* $A31C: 00 */ nes_instruction_boundary(0xA31C, 7); nes_brk_executed(0xA31C); return;
label_A31D:;
    /* $A31D: 02 */ nes_instruction_boundary(0xA31D, 2); /* ILLEGAL $02 — skip 1 */
label_A31E:;
    /* $A31E: 00 */ nes_instruction_boundary(0xA31E, 7); nes_brk_executed(0xA31E); return;
label_A31F:;
    /* $A31F: 00 */ nes_instruction_boundary(0xA31F, 7); nes_brk_executed(0xA31F); return;
label_A320:;
    /* $A320: A6 */ nes_instruction_boundary(0xA320, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A322:;
    /* $A322: BD */ nes_instruction_boundary(0xA322, 4); g_cpu.A = nes_read((0x61DC + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A325:;
    /* $A325: 48 */ nes_instruction_boundary(0xA325, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_A326:;
    /* $A326: BD */ nes_instruction_boundary(0xA326, 4); g_cpu.A = nes_read((0x61CA + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A329:;
    /* $A329: 48 */ nes_instruction_boundary(0xA329, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_A32A:;
    /* $A32A: AD */ nes_instruction_boundary(0xA32A, 4); g_cpu.A = nes_read(0x05E3); FLAG_NZ(g_cpu.A);
label_A32D:;
    /* $A32D: C9 */ nes_instruction_boundary(0xA32D, 2); { int r=g_cpu.A-0x03; g_cpu.C=(g_cpu.A>=0x03)?1:0; FLAG_NZ(r&0xFF); }
label_A32F:;
    /* $A32F: D0 */ nes_instruction_boundary(0xA32F, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A338; }
label_A331:;
    /* $A331: AD */ nes_instruction_boundary(0xA331, 4); g_cpu.A = nes_read(0x05FB); FLAG_NZ(g_cpu.A);
label_A334:;
    /* $A334: 29 */ nes_instruction_boundary(0xA334, 2); g_cpu.A &= 0x10; FLAG_NZ(g_cpu.A);
label_A336:;
    /* $A336: F0 */ nes_instruction_boundary(0xA336, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_A386; }
label_A338:;
    /* $A338: BD */ nes_instruction_boundary(0xA338, 4); g_cpu.A = nes_read((0x6224 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A33B:;
    /* $A33B: D0 */ nes_instruction_boundary(0xA33B, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A386; }
label_A33D:;
    /* $A33D: AD */ nes_instruction_boundary(0xA33D, 4); g_cpu.A = nes_read(0x078B); FLAG_NZ(g_cpu.A);
label_A340:;
    /* $A340: D0 */ nes_instruction_boundary(0xA340, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A386; }
label_A342:;
    /* $A342: BD */ nes_instruction_boundary(0xA342, 4); g_cpu.A = nes_read((0x62FC + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A345:;
    /* $A345: 29 */ nes_instruction_boundary(0xA345, 2); g_cpu.A &= 0x7F; FLAG_NZ(g_cpu.A);
label_A347:;
    /* $A347: 9D */ nes_instruction_boundary(0xA347, 5); nes_write((0x62FC + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A34A:;
    /* $A34A: A9 */ nes_instruction_boundary(0xA34A, 2); g_cpu.A = 0x7C; FLAG_NZ(g_cpu.A);
label_A34C:;
    /* $A34C: A2 */ nes_instruction_boundary(0xA34C, 2); g_cpu.X = 0x88; FLAG_NZ(g_cpu.X);
label_A34E:;
    /* $A34E: 20 */ nes_instruction_boundary(0xA34E, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0350); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E31D(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA34E, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A351:;
    /* $A351: A6 */ nes_instruction_boundary(0xA351, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A353:;
    /* $A353: 90 */ nes_instruction_boundary(0xA353, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A378; }
label_A355:;
    /* $A355: BC */ nes_instruction_boundary(0xA355, 4); g_cpu.Y = nes_read((0x6224 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_A358:;
    /* $A358: A9 */ nes_instruction_boundary(0xA358, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A35A:;
    /* $A35A: 9D */ nes_instruction_boundary(0xA35A, 5); nes_write((0x6224 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A35D:;
    /* $A35D: 88 */ nes_instruction_boundary(0xA35D, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A35E:;
    /* $A35E: D0 */ nes_instruction_boundary(0xA35E, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A363; }
label_A360:;
    /* $A360: 4C */ nes_instruction_boundary(0xA360, 3); nes_cpu_instruction_boundary(0xA413, 2); call_by_address_tail(0xA413, 21); return;
label_A363:;
    /* $A363: 88 */ nes_instruction_boundary(0xA363, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A364:;
    /* $A364: F0 */ nes_instruction_boundary(0xA364, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_A369; }
label_A366:;
    /* $A366: 4C */ nes_instruction_boundary(0xA366, 3); nes_cpu_instruction_boundary(0xA422, 2); call_by_address_tail(0xA422, 21); return;
label_A369:;
    /* $A369: 68 */ nes_instruction_boundary(0xA369, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A36A:;
    /* $A36A: 9D */ nes_instruction_boundary(0xA36A, 5); nes_write((0x61CA + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A36D:;
    /* $A36D: 68 */ nes_instruction_boundary(0xA36D, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A36E:;
    /* $A36E: 9D */ nes_instruction_boundary(0xA36E, 5); nes_write((0x61DC + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A371:;
    /* $A371: 68 */ nes_instruction_boundary(0xA371, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A372:;
    /* $A372: 68 */ nes_instruction_boundary(0xA372, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A373:;
    /* $A373: A0 */ nes_instruction_boundary(0xA373, 2); g_cpu.Y = 0x12; FLAG_NZ(g_cpu.Y);
label_A375:;
    /* $A375: 4C */ nes_instruction_boundary(0xA375, 3); nes_cpu_instruction_boundary(0xADC9, 2); call_by_address_tail(0xADC9, 21); return;
label_A378:;
    /* $A378: A9 */ nes_instruction_boundary(0xA378, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A37A:;
    /* $A37A: 9D */ nes_instruction_boundary(0xA37A, 5); nes_write((0x6224 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A37D:;
    /* $A37D: 68 */ nes_instruction_boundary(0xA37D, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A37E:;
    /* $A37E: 9D */ nes_instruction_boundary(0xA37E, 5); nes_write((0x61CA + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A381:;
    /* $A381: 68 */ nes_instruction_boundary(0xA381, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A382:;
    /* $A382: 9D */ nes_instruction_boundary(0xA382, 5); nes_write((0x61DC + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A385:;
    /* $A385: 60 */ nes_instruction_boundary(0xA385, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A386:;
    /* $A386: AD */ nes_instruction_boundary(0xA386, 4); g_cpu.A = nes_read(0x078B); FLAG_NZ(g_cpu.A);
label_A389:;
    /* $A389: F0 */ nes_instruction_boundary(0xA389, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_A3CC; }
label_A38B:;
    /* $A38B: AD */ nes_instruction_boundary(0xA38B, 4); g_cpu.A = nes_read(0x603D); FLAG_NZ(g_cpu.A);
label_A38E:;
    /* $A38E: 29 */ nes_instruction_boundary(0xA38E, 2); g_cpu.A &= 0x03; FLAG_NZ(g_cpu.A);
label_A390:;
    /* $A390: D0 */ nes_instruction_boundary(0xA390, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A39A; }
label_A392:;
    /* $A392: BD */ nes_instruction_boundary(0xA392, 4); g_cpu.A = nes_read((0x62FC + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A395:;
    /* $A395: 49 */ nes_instruction_boundary(0xA395, 2); g_cpu.A ^= 0x80; FLAG_NZ(g_cpu.A);
label_A397:;
    /* $A397: 9D */ nes_instruction_boundary(0xA397, 5); nes_write((0x62FC + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A39A:;
    /* $A39A: CE */ nes_instruction_boundary(0xA39A, 6); { uint16_t a=0x078B; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A39D:;
    /* $A39D: A9 */ nes_instruction_boundary(0xA39D, 2); g_cpu.A = 0x34; FLAG_NZ(g_cpu.A);
label_A39F:;
    /* $A39F: A2 */ nes_instruction_boundary(0xA39F, 2); g_cpu.X = 0x88; FLAG_NZ(g_cpu.X);
label_A3A1:;
    /* $A3A1: 20 */ nes_instruction_boundary(0xA3A1, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x03A3); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E31D(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA3A1, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A3A4:;
    /* $A3A4: A6 */ nes_instruction_boundary(0xA3A4, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A3A6:;
    /* $A3A6: 90 */ nes_instruction_boundary(0xA3A6, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A3C3; }
label_A3A8:;
    /* $A3A8: A9 */ nes_instruction_boundary(0xA3A8, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A3AA:;
    /* $A3AA: 8D */ nes_instruction_boundary(0xA3AA, 4); nes_write(0x078B, g_cpu.A);
label_A3AD:;
    /* $A3AD: BD */ nes_instruction_boundary(0xA3AD, 4); g_cpu.A = nes_read((0x62FC + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A3B0:;
    /* $A3B0: 29 */ nes_instruction_boundary(0xA3B0, 2); g_cpu.A &= 0x7F; FLAG_NZ(g_cpu.A);
label_A3B2:;
    /* $A3B2: 9D */ nes_instruction_boundary(0xA3B2, 5); nes_write((0x62FC + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A3B5:;
    /* $A3B5: BC */ nes_instruction_boundary(0xA3B5, 4); g_cpu.Y = nes_read((0x6224 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_A3B8:;
    /* $A3B8: A9 */ nes_instruction_boundary(0xA3B8, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A3BA:;
    /* $A3BA: 9D */ nes_instruction_boundary(0xA3BA, 5); nes_write((0x6224 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A3BD:;
    /* $A3BD: 88 */ nes_instruction_boundary(0xA3BD, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A3BE:;
    /* $A3BE: F0 */ nes_instruction_boundary(0xA3BE, 2); if (g_cpu.Z) { maybe_trigger_vblank(2); goto label_A413; }
label_A3C0:;
    /* $A3C0: 4C */ nes_instruction_boundary(0xA3C0, 3); nes_cpu_instruction_boundary(0xA422, 2); call_by_address_tail(0xA422, 21); return;
label_A3C3:;
    /* $A3C3: 68 */ nes_instruction_boundary(0xA3C3, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A3C4:;
    /* $A3C4: 9D */ nes_instruction_boundary(0xA3C4, 5); nes_write((0x61CA + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A3C7:;
    /* $A3C7: 68 */ nes_instruction_boundary(0xA3C7, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A3C8:;
    /* $A3C8: 9D */ nes_instruction_boundary(0xA3C8, 5); nes_write((0x61DC + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A3CB:;
    /* $A3CB: 60 */ nes_instruction_boundary(0xA3CB, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A3CC:;
    /* $A3CC: BD */ nes_instruction_boundary(0xA3CC, 4); g_cpu.A = nes_read((0x62FC + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A3CF:;
    /* $A3CF: 29 */ nes_instruction_boundary(0xA3CF, 2); g_cpu.A &= 0x7F; FLAG_NZ(g_cpu.A);
label_A3D1:;
    /* $A3D1: 9D */ nes_instruction_boundary(0xA3D1, 5); nes_write((0x62FC + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A3D4:;
    /* $A3D4: BC */ nes_instruction_boundary(0xA3D4, 4); g_cpu.Y = nes_read((0x6224 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_A3D7:;
    /* $A3D7: F0 */ nes_instruction_boundary(0xA3D7, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_A3DE; }
label_A3D9:;
    /* $A3D9: 68 */ nes_instruction_boundary(0xA3D9, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A3DA:;
    /* $A3DA: 68 */ nes_instruction_boundary(0xA3DA, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A3DB:;
    /* $A3DB: 4C */ nes_instruction_boundary(0xA3DB, 3); nes_cpu_instruction_boundary(0xA4C4, 2); call_by_address_tail(0xA4C4, 21); return;
label_A3DE:;
    /* $A3DE: AC */ nes_instruction_boundary(0xA3DE, 4); g_cpu.Y = nes_read(0x0788); FLAG_NZ(g_cpu.Y);
label_A3E1:;
    /* $A3E1: B9 */ nes_instruction_boundary(0xA3E1, 4); g_cpu.A = nes_read((0xA50E + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A3E4:;
    /* $A3E4: BE */ nes_instruction_boundary(0xA3E4, 4); g_cpu.X = nes_read((0xA511 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.X);
label_A3E7:;
    /* $A3E7: 20 */ nes_instruction_boundary(0xA3E7, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x03E9); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E31D(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA3E7, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A3EA:;
    /* $A3EA: A6 */ nes_instruction_boundary(0xA3EA, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A3EC:;
    /* $A3EC: BC */ nes_instruction_boundary(0xA3EC, 4); g_cpu.Y = nes_read((0x6224 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_A3EF:;
    /* $A3EF: D0 */ nes_instruction_boundary(0xA3EF, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A3FE; }
label_A3F1:;
    /* $A3F1: 68 */ nes_instruction_boundary(0xA3F1, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A3F2:;
    /* $A3F2: 9D */ nes_instruction_boundary(0xA3F2, 5); nes_write((0x61CA + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A3F5:;
    /* $A3F5: 68 */ nes_instruction_boundary(0xA3F5, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A3F6:;
    /* $A3F6: 9D */ nes_instruction_boundary(0xA3F6, 5); nes_write((0x61DC + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A3F9:;
    /* $A3F9: 90 */ nes_instruction_boundary(0xA3F9, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A3FD; }
label_A3FB:;
    /* $A3FB: 68 */ nes_instruction_boundary(0xA3FB, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A3FC:;
    /* $A3FC: 68 */ nes_instruction_boundary(0xA3FC, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A3FD:;
    /* $A3FD: 60 */ nes_instruction_boundary(0xA3FD, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A3FE:;
    /* $A3FE: 88 */ nes_instruction_boundary(0xA3FE, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A3FF:;
    /* $A3FF: B9 */ nes_instruction_boundary(0xA3FF, 4); g_cpu.A = nes_read((0xA508 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A402:;
    /* $A402: 8D */ nes_instruction_boundary(0xA402, 4); nes_write(0x6038, g_cpu.A);
label_A405:;
    /* $A405: B9 */ nes_instruction_boundary(0xA405, 4); g_cpu.A = nes_read((0xA50B + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A408:;
    /* $A408: 8D */ nes_instruction_boundary(0xA408, 4); nes_write(0x6039, g_cpu.A);
label_A40B:;
    /* $A40B: A9 */ nes_instruction_boundary(0xA40B, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A40D:;
    /* $A40D: 9D */ nes_instruction_boundary(0xA40D, 5); nes_write((0x6224 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A410:;
    /* $A410: 6C */ nes_instruction_boundary(0xA410, 5); { uint16_t _jt = nes_read16_jmpbug(0x6038); nes_cpu_instruction_boundary(_jt, 2); call_by_address_tail(_jt, -1); return; }
label_A413:;
    /* $A413: 68 */ nes_instruction_boundary(0xA413, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A414:;
    /* $A414: 9D */ nes_instruction_boundary(0xA414, 5); nes_write((0x61CA + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A417:;
    /* $A417: 68 */ nes_instruction_boundary(0xA417, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A418:;
    /* $A418: 9D */ nes_instruction_boundary(0xA418, 5); nes_write((0x61DC + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A41B:;
    /* $A41B: 68 */ nes_instruction_boundary(0xA41B, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A41C:;
    /* $A41C: 68 */ nes_instruction_boundary(0xA41C, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A41D:;
    /* $A41D: A0 */ nes_instruction_boundary(0xA41D, 2); g_cpu.Y = 0x11; FLAG_NZ(g_cpu.Y);
label_A41F:;
    /* $A41F: 4C */ nes_instruction_boundary(0xA41F, 3); nes_cpu_instruction_boundary(0xADC9, 2); call_by_address_tail(0xADC9, 21); return;
label_A422:; return;
label_A424:; return;
label_A427:; return;
label_A429:; return;
label_A42B:; return;
label_A42C:; return;
label_A42F:; return;
label_A430:; return;
label_A433:; return;
label_A435:; return;
label_A436:; return;
label_A439:; return;
label_A43B:; return;
label_A43D:; return;
label_A43F:; return;
label_A441:; return;
label_A444:; return;
label_A446:; return;
label_A448:; return;
label_A44B:; return;
label_A44D:; return;
label_A44F:; return;
label_A452:; return;
label_A455:; return;
label_A456:; return;
label_A457:; return;
label_A459:; return;
label_A45C:; return;
label_A45D:; return;
label_A45E:; return;
label_A460:; return;
label_A463:; return;
label_A466:; return;
label_A468:; return;
label_A46B:; return;
label_A46D:; return;
label_A46F:; return;
label_A470:; return;
label_A472:; return;
label_A473:; return;
label_A476:; return;
label_A479:; return;
label_A47B:; return;
label_A47D:; return;
label_A480:; return;
label_A483:; return;
label_A485:; return;
label_A487:; return;
label_A489:; return;
label_A48A:; return;
label_A48D:; return;
label_A48F:; return;
label_A491:; return;
label_A494:; return;
label_A496:; return;
label_A498:; return;
label_A49B:; return;
label_A49C:; return;
label_A49D:; return;
label_A49F:; return;
label_A4A2:; return;
label_A4A4:; return;
label_A4A7:; return;
label_A4A9:; return;
label_A4AC:; return;
label_A4AE:; return;
label_A4B1:; return;
label_A4B4:; return;
label_A4B6:; return;
label_A4B9:; return;
label_A4BB:; return;
label_A4BE:; return;
label_A4C1:; return;
label_A4C4:; return;
label_A4C7:; return;
label_A4CA:; return;
label_A4CC:; return;
label_A4CD:; return;
label_A4D0:; return;
label_A4D3:; return;
label_A4D6:; return;
label_A4D8:; return;
label_A4DB:; return;
label_A4DD:; return;
label_A4E0:; return;
label_A4E2:; return;
label_A4E5:; return;
label_A4E6:; return;
label_A4E7:; return;
label_A4E8:; return;
label_A4E9:; return;
label_A4EC:; return;
label_A4EF:; return;
label_A4F2:; return;
label_A4F5:; return;
label_A4F8:; return;
label_A4FB:; return;
label_A4FD:; return;
label_A4FF:; return;
label_A501:; return;
label_A502:; return;
label_A503:; return;
label_A504:; return;
label_A506:; return;
label_A507:; return;
label_A509:; return;
label_A50B:; return;
label_A50D:; return;
label_A50F:; return;
label_A512:; return;
label_A513:; return;
label_A514:; return;
label_A517:; return;
label_A519:; return;
label_A51C:; return;
label_A51E:; return;
label_A521:; return;
label_A524:; return;
label_A526:; return;
label_A528:; return;
label_A52A:; return;
label_A52C:; return;
label_A52F:; return;
label_A532:; return;
label_A534:; return;
label_A537:; return;
label_A539:; return;
label_A53C:; return;
label_A53F:; return;
label_A541:; return;
label_A544:; return;
label_A546:; return;
label_A549:; return;
label_A54B:; return;
label_A54E:; return;
label_A550:; return;
label_A553:; return;
label_A554:; return;
label_A556:; return;
label_A559:; return;
label_A55C:; return;
label_A55E:; return;
label_A560:; return;
label_A563:; return;
label_A565:; return;
label_A567:; return;
label_A568:; return;
label_A56B:; return;
label_A56E:; return;
label_A571:; return;
label_A574:; return;
label_A577:; return;
label_A57A:; return;
label_A57D:; return;
label_A580:; return;
label_A582:; return;
label_A583:; return;
label_A585:; return;
label_A587:; return;
label_A58A:; return;
label_A58B:; return;
label_A58D:; return;
label_A58E:; return;
label_A58F:; return;
label_A590:; return;
label_A591:; return;
label_A594:; return;
label_A596:; return;
label_A599:; return;
label_A59C:; return;
label_A59D:; return;
label_A59E:; return;
label_A5A1:; return;
label_A5A3:; return;
label_A5A4:; return;
label_A5A7:; return;
label_A5AA:; return;
label_A5AD:; return;
label_A5B0:; return;
label_A5B1:; return;
label_A5B3:; return;
label_A5B6:; return;
label_A5B8:; return;
label_A5BB:; return;
label_A5BE:; return;
label_A5C1:; return;
label_A5C2:; return;
label_A5C3:; return;
label_A5C4:; return;
label_A5C6:; return;
label_A5C7:; return;
label_A5CA:; return;
label_A5CB:; return;
label_A5CD:; return;
label_A5CF:; return;
label_A5D1:; return;
label_A5D4:; return;
label_A5D6:; return;
label_A5D8:; return;
label_A5DB:; return;
label_A5DC:; return;
label_A5DF:; return;
label_A5E1:; return;
label_A5E4:; return;
label_A5E7:; return;
label_A5E9:; return;
label_A5EC:; return;
label_A5EE:; return;
label_A5F0:; return;
label_A5F1:; return;
label_A5F2:; return;
label_A5F5:; return;
label_A5F8:; return;
label_A5FA:; return;
label_A5FD:; return;
label_A600:; return;
label_A603:; return;
label_A604:; return;
label_A605:; return;
label_A606:; return;
label_A608:; return;
label_A609:; return;
label_A60C:; return;
label_A60E:; return;
label_A610:; return;
label_A613:; return;
label_A616:; return;
label_A617:; return;
label_A61A:; return;
label_A61D:; return;
label_A620:; return;
label_A622:; return;
label_A624:; return;
label_A627:; return;
label_A628:; return;
label_A62B:; return;
label_A62E:; return;
label_A630:; return;
label_A633:; return;
label_A635:; return;
label_A637:; return;
label_A639:; return;
label_A63C:; return;
label_A63E:; return;
label_A641:; return;
label_A642:; return;
label_A643:; return;
label_A645:; return;
label_A647:; return;
label_A649:; return;
label_A64C:; return;
label_A64E:; return;
label_A651:; return;
label_A652:; return;
label_A655:; return;
label_A657:; return;
label_A65A:; return;
label_A65D:; return;
label_A65F:; return;
label_A662:; return;
label_A664:; return;
label_A667:; return;
label_A669:; return;
label_A66B:; return;
label_A66E:; return;
label_A670:; return;
label_A672:; return;
label_A675:; return;
label_A677:; return;
label_A67A:; return;
label_A67B:; return;
label_A67E:; return;
label_A681:; return;
label_A683:; return;
label_A685:; return;
label_A688:; return;
label_A68B:; return;
label_A68D:; return;
label_A690:; return;
label_A691:; return;
label_A694:; return;
label_A696:; return;
label_A699:; return;
label_A69A:; return;
label_A69D:; return;
label_A69F:; return;
label_A6A2:; return;
label_A6A5:; return;
label_A6A7:; return;
label_A6AA:; return;
label_A6AC:; return;
label_A6AE:; return;
label_A6B0:; return;
label_A6B2:; return;
label_A6B3:; return;
label_A6B6:; return;
label_A6B9:; return;
label_A6BC:; return;
label_A6BF:; return;
label_A6C1:; return;
label_A6C3:; return;
label_A6C6:; return;
label_A6C7:; return;
label_A6C9:; return;
label_A6CA:; return;
label_A6CC:; return;
label_A6CE:; return;
label_A6D1:; return;
label_A6D4:; return;
label_A6D6:; return;
label_A6D9:; return;
label_A6DB:; return;
label_A6DC:; return;
label_A6DF:; return;
label_A6E1:; return;
label_A6E4:; return;
label_A6E7:; return;
label_A6EA:; return;
label_A6ED:; return;
label_A6F0:; return;
label_A6F2:; return;
label_A6F3:; return;
label_A6F5:; return;
label_A6F8:; return;
label_A6FB:; return;
label_A6FC:; return;
label_A6FF:; return;
label_A700:; return;
label_A703:; return;
label_A705:; return;
label_A707:; return;
label_A70A:; return;
label_A70D:; return;
label_A70F:; return;
label_A711:; return;
label_A714:; return;
label_A716:; return;
label_A719:; return;
label_A71A:; return;
label_A71D:; return;
label_A720:; return;
label_A722:; return;
label_A724:; return;
label_A727:; return;
label_A72A:; return;
label_A72C:; return;
label_A72E:; return;
label_A731:; return;
label_A732:; return;
label_A735:; return;
label_A738:; return;
label_A73B:; return;
label_A73E:; return;
label_A740:; return;
label_A742:; return;
label_A744:; return;
label_A746:; return;
label_A749:; return;
label_A74C:; return;
label_A74F:; return;
label_A752:; return;
label_A753:; return;
label_A756:; return;
label_A757:; return;
label_A759:; return;
label_A75B:; return;
label_A75E:; return;
label_A75F:; return;
label_A760:; return;
label_A762:; return;
label_A765:; return;
label_A768:; return;
label_A76A:; return;
label_A76C:; return;
label_A76D:; return;
label_A76E:; return;
label_A76F:; return;
label_A770:; return;
label_A773:; return;
label_A775:; return;
label_A776:; return;
label_A777:; return;
label_A77A:; return;
label_A77D:; return;
label_A780:; return;
label_A783:; return;
label_A784:; return;
label_A786:; return;
label_A789:; return;
label_A78B:; return;
label_A78E:; return;
label_A791:; return;
label_A792:; return;
label_A793:; return;
label_A794:; return;
label_A795:; return;
label_A796:; return;
label_A797:; return;
label_A799:; return;
label_A79C:; return;
label_A79E:; return;
label_A79F:; return;
label_A7A0:; return;
label_A7A2:; return;
label_A7A5:; return;
label_A7A8:; return;
label_A7AA:; return;
label_A7AB:; return;
label_A7AE:; return;
label_A7B0:; return;
label_A7B3:; return;
label_A7B5:; return;
label_A7B6:; return;
label_A7B7:; return;
label_A7B8:; return;
label_A7B9:; return;
label_A7BC:; return;
label_A7BF:; return;
label_A7C2:; return;
label_A7C5:; return;
label_A7C6:; return;
label_A7C7:; return;
label_A7C8:; return;
label_A7C9:; return;
label_A7CC:; return;
label_A7CD:; return;
label_A7CE:; return;
label_A7D0:; return;
label_A7D1:; return;
label_A7D2:; return;
label_A7D3:; return;
label_A7D5:; return;
label_A7D6:; return;
label_A7D9:; return;
label_A7DA:; return;
label_A7DD:; return;
label_A7DF:; return;
label_A7E0:; return;
label_A7E1:; return;
label_A7E3:; return;
label_A7E6:; return;
label_A7E9:; return;
label_A7EC:; return;
label_A7EF:; return;
label_A7F2:; return;
label_A7F5:; return;
label_A7F8:; return;
label_A7FB:; return;
label_A7FC:; return;
label_A7FF:; return;
label_A801:; return;
label_A804:; return;
label_A807:; return;
label_A809:; return;
label_A80B:; return;
label_A80C:; return;
label_A80F:; return;
label_A811:; return;
label_A814:; return;
label_A816:; return;
label_A817:; return;
label_A81A:; return;
label_A81D:; return;
label_A820:; return;
label_A823:; return;
label_A824:; return;
label_A826:; return;
label_A829:; return;
label_A82B:; return;
label_A82E:; return;
label_A831:; return;
label_A834:; return;
label_A835:; return;
label_A837:; return;
label_A838:; return;
label_A83A:; return;
label_A83B:; return;
label_A83C:; return;
label_A83D:; return;
label_A83E:; return;
label_A83F:; return;
label_A840:; return;
label_A841:; return;
label_A842:; return;
label_A843:; return;
label_A844:; return;
label_A845:; return;
label_A846:; return;
label_A849:; return;
label_A84C:; return;
label_A84D:; return;
label_A850:; return;
label_A853:; return;
label_A856:; return;
label_A857:; return;
label_A859:; return;
label_A85B:; return;
label_A85E:; return;
label_A861:; return;
label_A863:; return;
label_A866:; return;
label_A868:; return;
label_A86B:; return;
label_A86E:; return;
label_A871:; return;
label_A873:; return;
label_A876:; return;
label_A879:; return;
label_A87B:; return;
label_A87D:; return;
label_A87E:; return;
label_A881:; return;
label_A883:; return;
label_A886:; return;
label_A888:; return;
label_A889:; return;
label_A88C:; return;
label_A88F:; return;
label_A892:; return;
label_A895:; return;
label_A896:; return;
label_A898:; return;
label_A89B:; return;
label_A89C:; return;
label_A89E:; return;
label_A89F:; return;
label_A8A1:; return;
label_A8A2:; return;
label_A8A3:; return;
label_A8A4:; return;
label_A8A5:; return;
label_A8A6:; return;
label_A8A7:; return;
label_A8A8:; return;
label_A8A9:; return;
label_A8AA:; return;
label_A8AB:; return;
label_A8AC:; return;
label_A8AD:; return;
label_A8B0:; return;
label_A8B3:; return;
label_A8B4:; return;
label_A8B7:; return;
label_A8BA:; return;
label_A8BC:; return;
label_A8BE:; return;
label_A8BF:; return;
label_A8C0:; return;
label_A8C2:; return;
label_A8C5:; return;
label_A8C8:; return;
label_A8CB:; return;
label_A8CE:; return;
label_A8D1:; return;
label_A8D4:; return;
label_A8D7:; return;
label_A8DA:; return;
label_A8DB:; return;
label_A8DE:; return;
label_A8DF:; return;
label_A8E1:; return;
label_A8E2:; return;
label_A8E4:; return;
label_A8E6:; return;
label_A8E9:; return;
label_A8EB:; return;
label_A8EC:; return;
label_A8EE:; return;
label_A8F1:; return;
label_A8F2:; return;
label_A8F4:; return;
label_A8F7:; return;
label_A8FA:; return;
label_A8FD:; return;
label_A8FF:; return;
label_A902:; return;
label_A903:; return;
label_A905:; return;
label_A906:; return;
label_A908:; return;
label_A90B:; return;
label_A90E:; return;
label_A910:; return;
label_A912:; return;
label_A914:; return;
label_A917:; return;
label_A919:; return;
label_A91C:; return;
label_A91E:; return;
label_A921:; return;
label_A924:; return;
label_A925:; return;
label_A928:; return;
label_A92A:; return;
label_A92D:; return;
label_A930:; return;
label_A932:; return;
label_A933:; return;
label_A935:; return;
label_A938:; return;
label_A93A:; return;
label_A93D:; return;
label_A940:; return;
label_A942:; return;
label_A943:; return;
label_A945:; return;
label_A948:; return;
label_A94A:; return;
label_A94C:; return;
label_A94D:; return;
label_A950:; return;
label_A952:; return;
label_A955:; return;
label_A957:; return;
label_A958:; return;
label_A95A:; return;
label_A95D:; return;
label_A95F:; return;
label_A962:; return;
label_A963:; return;
label_A964:; return;
label_A966:; return;
label_A969:; return;
label_A96B:; return;
label_A96D:; return;
label_A970:; return;
label_A973:; return;
label_A976:; return;
label_A979:; return;
label_A97B:; return;
label_A97E:; return;
label_A980:; return;
label_A983:; return;
label_A986:; return;
label_A987:; return;
label_A988:; return;
label_A989:; return;
label_A98B:; return;
label_A98D:; return;
label_A98F:; return;
label_A990:; return;
label_A993:; return;
label_A996:; return;
label_A997:; return;
label_A999:; return;
label_A99B:; return;
label_A99E:; return;
label_A9A1:; return;
label_A9A3:; return;
label_A9A5:; return;
label_A9A7:; return;
label_A9A8:; return;
label_A9AA:; return;
label_A9AC:; return;
label_A9AE:; return;
label_A9B0:; return;
label_A9B3:; return;
label_A9B4:; return;
label_A9B7:; return;
label_A9B9:; return;
label_A9BB:; return;
label_A9BE:; return;
label_A9C0:; return;
label_A9C2:; return;
label_A9C4:; return;
label_A9C6:; return;
label_A9C7:; return;
label_A9C9:; return;
label_A9CB:; return;
label_A9CD:; return;
label_A9CF:; return;
label_A9D1:; return;
label_A9D3:; return;
label_A9D4:; return;
label_A9D7:; return;
label_A9DA:; return;
label_A9DD:; return;
label_A9DE:; return;
label_A9E0:; return;
label_A9E2:; return;
label_A9E4:; return;
label_A9E6:; return;
label_A9E8:; return;
label_A9EA:; return;
label_A9EC:; return;
label_A9ED:; return;
label_A9EE:; return;
label_A9F0:; return;
label_A9F2:; return;
label_A9F5:; return;
label_A9F7:; return;
label_A9FA:; return;
label_A9FD:; return;
label_A9FF:; return;
label_AA02:; return;
label_AA05:; return;
label_AA07:; return;
label_AA0A:; return;
label_AA0C:; return;
label_AA0E:; return;
label_AA11:; return;
label_AA14:; return;
label_AA16:; return;
label_AA19:; return;
label_AA1C:; return;
label_AA1F:; return;
label_AA21:; return;
label_AA23:; return;
label_AA24:; return;
label_AA25:; return;
label_AA27:; return;
label_AA2A:; return;
label_AA2D:; return;
label_AA30:; return;
label_AA33:; return;
label_AA35:; return;
label_AA37:; return;
label_AA3A:; return;
label_AA3D:; return;
label_AA40:; return;
label_AA43:; return;
label_AA45:; return;
label_AA47:; return;
label_AA48:; return;
label_AA49:; return;
label_AA4A:; return;
label_AA4D:; return;
label_AA50:; return;
label_AA52:; return;
label_AA53:; return;
label_AA54:; return;
label_AA57:; return;
label_AA58:; return;
label_AA5A:; return;
label_AA5D:; return;
label_AA5E:; return;
label_AA60:; return;
label_AA61:; return;
label_AA63:; return;
label_AA65:; return;
label_AA68:; return;
label_AA6A:; return;
label_AA6D:; return;
label_AA70:; return;
label_AA73:; return;
label_AA75:; return;
label_AA78:; return;
label_AA79:; return;
label_AA7B:; return;
label_AA7E:; return;
label_AA80:; return;
label_AA82:; return;
label_AA83:; return;
label_AA86:; return;
label_AA89:; return;
label_AA8C:; return;
label_AA8E:; return;
label_AA91:; return;
label_AA94:; return;
label_AA96:; return;
label_AA99:; return;
label_AA9B:; return;
label_AA9E:; return;
label_AAA0:; return;
label_AAA3:; return;
label_AAA5:; return;
label_AAA7:; return;
label_AAA9:; return;
label_AAAB:; return;
label_AAAC:; return;
label_AAAE:; return;
label_AAB1:; return;
label_AAB3:; return;
label_AAB6:; return;
label_AAB9:; return;
label_AABA:; return;
label_AABD:; return;
label_AABE:; return;
label_AAC0:; return;
label_AAC2:; return;
label_AAC5:; return;
label_AAC7:; return;
label_AAC9:; return;
label_AACC:; return;
label_AACD:; return;
label_AACF:; return;
label_AAD1:; return;
label_AAD4:; return;
label_AAD6:; return;
label_AAD8:; return;
label_AADA:; return;
label_AADC:; return;
label_AADF:; return;
label_AAE1:; return;
label_AAE2:; return;
label_AAE4:; return;
label_AAE7:; return;
label_AAE9:; return;
label_AAEB:; return;
label_AAED:; return;
label_AAEF:; return;
label_AAF2:; return;
label_AAF3:; return;
label_AAF5:; return;
label_AAF8:; return;
label_AAFA:; return;
label_AAFC:; return;
label_AAFE:; return;
label_AB00:; return;
label_AB03:; return;
label_AB06:; return;
label_AB08:; return;
label_AB0B:; return;
label_AB0E:; return;
label_AB10:; return;
label_AB12:; return;
label_AB14:; return;
label_AB17:; return;
label_AB1A:; return;
label_AB1D:; return;
label_AB1F:; return;
label_AB22:; return;
label_AB24:; return;
label_AB26:; return;
label_AB27:; return;
label_AB2A:; return;
label_AB2B:; return;
label_AB2C:; return;
label_AB2D:; return;
label_AB2F:; return;
label_AB30:; return;
label_AB32:; return;
label_AB34:; return;
label_AB36:; return;
label_AB39:; return;
label_AB3A:; return;
label_AB3D:; return;
label_AB3F:; return;
label_AB42:; return;
label_AB45:; return;
label_AB47:; return;
label_AB49:; return;
label_AB4B:; return;
label_AB4D:; return;
label_AB4F:; return;
label_AB51:; return;
label_AB53:; return;
label_AB55:; return;
label_AB57:; return;
label_AB59:; return;
label_AB5B:; return;
label_AB5D:; return;
label_AB5F:; return;
label_AB61:; return;
label_AB63:; return;
label_AB65:; return;
label_AB66:; return;
label_AB68:; return;
label_AB6B:; return;
label_AB6C:; return;
label_AB6F:; return;
label_AB71:; return;
label_AB73:; return;
label_AB75:; return;
label_AB77:; return;
label_AB79:; return;
label_AB7B:; return;
label_AB7D:; return;
label_AB7E:; return;
label_AB81:; return;
label_AB83:; return;
label_AB85:; return;
label_AB87:; return;
label_AB89:; return;
label_AB8C:; return;
label_AB8E:; return;
label_AB90:; return;
label_AB91:; return;
label_AB94:; return;
label_AB96:; return;
label_AB98:; return;
label_AB9A:; return;
label_AB9B:; return;
label_AB9E:; return;
label_ABA0:; return;
label_ABA1:; return;
label_ABA4:; return;
label_ABA5:; return;
label_ABA7:; return;
label_ABAA:; return;
label_ABAC:; return;
label_ABAD:; return;
label_ABAE:; return;
label_ABB0:; return;
label_ABB2:; return;
label_ABB4:; return;
label_ABB6:; return;
label_ABB8:; return;
label_ABBA:; return;
label_ABBC:; return;
label_ABBE:; return;
label_ABC0:; return;
label_ABC2:; return;
label_ABC4:; return;
label_ABC6:; return;
label_ABC8:; return;
label_ABCA:; return;
label_ABCC:; return;
label_ABCD:; return;
label_ABCF:; return;
label_ABD0:; return;
label_ABD2:; return;
label_ABD5:; return;
label_ABD7:; return;
label_ABD8:; return;
label_ABD9:; return;
label_ABDA:; return;
label_ABDB:; return;
label_ABDD:; return;
label_ABE0:; return;
label_ABE2:; return;
label_ABE3:; return;
label_ABE4:; return;
label_ABE5:; return;
label_ABE6:; return;
label_ABE7:; return;
label_ABE9:; return;
label_ABEC:; return;
label_ABEF:; return;
label_ABF1:; return;
label_ABF4:; return;
label_ABF5:; return;
label_ABF7:; return;
label_ABFA:; return;
label_ABFC:; return;
label_ABFD:; return;
label_ABFF:; return;
label_AC02:; return;
label_AC05:; return;
label_AC06:; return;
label_AC08:; return;
label_AC0B:; return;
label_AC0E:; return;
label_AC10:; return;
label_AC12:; return;
label_AC14:; return;
label_AC16:; return;
label_AC18:; return;
label_AC1A:; return;
label_AC1C:; return;
label_AC1D:; return;
label_AC1F:; return;
label_AC21:; return;
label_AC23:; return;
label_AC25:; return;
label_AC27:; return;
label_AC2A:; return;
label_AC2C:; return;
label_AC2E:; return;
label_AC30:; return;
label_AC32:; return;
label_AC34:; return;
label_AC36:; return;
label_AC38:; return;
label_AC3B:; return;
label_AC3D:; return;
label_AC3E:; return;
label_AC3F:; return;
label_AC42:; return;
label_AC43:; return;
label_AC45:; return;
label_AC48:; return;
label_AC49:; return;
label_AC4C:; return;
label_AC4D:; return;
label_AC4F:; return;
label_AC51:; return;
label_AC52:; return;
label_AC53:; return;
label_AC56:; return;
label_AC59:; return;
label_AC5A:; return;
label_AC5B:; return;
label_AC5C:; return;
label_AC5D:; return;
label_AC5F:; return;
label_AC61:; return;
label_AC63:; return;
label_AC65:; return;
label_AC67:; return;
label_AC69:; return;
label_AC6B:; return;
label_AC6E:; return;
label_AC71:; return;
label_AC73:; return;
label_AC74:; return;
label_AC76:; return;
label_AC79:; return;
label_AC7A:; return;
label_AC7D:; return;
label_AC7E:; return;
label_AC80:; return;
label_AC82:; return;
label_AC83:; return;
label_AC85:; return;
label_AC88:; return;
label_AC8B:; return;
label_AC8E:; return;
label_AC8F:; return;
label_AC90:; return;
label_AC91:; return;
label_AC93:; return;
label_AC95:; return;
label_AC97:; return;
label_AC99:; return;
label_AC9B:; return;
label_AC9D:; return;
label_AC9F:; return;
label_ACA0:; return;
label_ACA1:; return;
label_ACA2:; return;
label_ACA3:; return;
label_ACA5:; return;
label_ACA7:; return;
label_ACA9:; return;
label_ACAB:; return;
label_ACAD:; return;
label_ACAF:; return;
label_ACB1:; return;
label_ACB3:; return;
label_ACB5:; return;
label_ACB7:; return;
label_ACB9:; return;
label_ACBB:; return;
label_ACBD:; return;
label_ACBF:; return;
label_ACC0:; return;
label_ACC3:; return;
label_ACC5:; return;
label_ACC8:; return;
label_ACC9:; return;
label_ACCB:; return;
label_ACCE:; return;
label_ACD0:; return;
label_ACD3:; return;
label_ACD4:; return;
label_ACD7:; return;
label_ACDA:; return;
label_ACDD:; return;
label_ACDF:; return;
label_ACE0:; return;
label_ACE3:; return;
label_ACE5:; return;
label_ACE7:; return;
label_ACE9:; return;
label_ACEC:; return;
label_ACEE:; return;
label_ACEF:; return;
label_ACF0:; return;
label_ACF1:; return;
label_ACF2:; return;
label_ACF4:; return;
label_ACF5:; return;
label_ACF8:; return;
label_ACF9:; return;
label_ACFA:; return;
label_ACFB:; return;
label_ACFC:; return;
label_ACFE:; return;
label_ACFF:; return;
label_AD00:; return;
label_AD02:; return;
label_AD03:; return;
label_AD06:; return;
label_AD08:; return;
label_AD0A:; return;
label_AD0B:; return;
label_AD0E:; return;
label_AD10:; return;
label_AD11:; return;
label_AD13:; return;
label_AD15:; return;
label_AD16:; return;
label_AD18:; return;
label_AD1A:; return;
label_AD1B:; return;
label_AD1C:; return;
label_AD1F:; return;
label_AD20:; return;
label_AD23:; return;
label_AD25:; return;
label_AD28:; return;
label_AD2A:; return;
label_AD2D:; return;
label_AD2E:; return;
label_AD31:; return;
label_AD33:; return;
label_AD36:; return;
label_AD39:; return;
label_AD3B:; return;
label_AD3D:; return;
label_AD3F:; return;
label_AD42:; return;
label_AD44:; return;
label_AD46:; return;
label_AD48:; return;
label_AD4A:; return;
label_AD4C:; return;
label_AD4E:; return;
label_AD4F:; return;
label_AD50:; return;
label_AD52:; return;
label_AD53:; return;
label_AD56:; return;
label_AD57:; return;
label_AD59:; return;
label_AD5C:; return;
label_AD5E:; return;
label_AD60:; return;
label_AD61:; return;
label_AD64:; return;
label_AD67:; return;
label_AD6A:; return;
label_AD6D:; return;
label_AD6F:; return;
label_AD72:; return;
label_AD73:; return;
label_AD74:; return;
label_AD77:; return;
label_AD79:; return;
label_AD7B:; return;
label_AD7C:; return;
label_AD7F:; return;
label_AD81:; return;
label_AD83:; return;
label_AD86:; return;
label_AD89:; return;
label_AD8B:; return;
label_AD8D:; return;
label_AD8F:; return;
label_AD91:; return;
label_AD92:; return;
label_AD93:; return;
label_AD94:; return;
label_AD95:; return;
label_AD96:; return;
label_AD97:; return;
label_AD98:; return;
label_AD99:; return;
label_AD9A:; return;
label_AD9B:; return;
label_AD9C:; return;
label_AD9D:; return;
label_AD9F:; return;
label_ADA2:; return;
label_ADA4:; return;
label_ADA7:; return;
label_ADA9:; return;
label_ADAC:; return;
label_ADAE:; return;
label_ADB0:; return;
label_ADB2:; return;
label_ADB3:; return;
label_ADB6:; return;
label_ADB9:; return;
label_ADBC:; return;
label_ADBF:; return;
label_ADC1:; return;
label_ADC4:; return;
label_ADC7:; return;
label_ADCA:; return;
label_ADCC:; return;
label_ADCE:; return;
label_ADD0:; return;
label_ADD3:; return;
label_ADD6:; return;
label_ADD7:; return;
label_ADDA:; return;
label_ADDB:; return;
label_ADDC:; return;
label_ADDE:; return;
label_ADE1:; return;
label_ADE4:; return;
label_ADE7:; return;
label_ADEA:; return;
label_ADEC:; return;
label_ADEF:; return;
label_ADF0:; return;
label_ADF2:; return;
label_ADF4:; return;
label_ADF5:; return;
label_ADF8:; return;
label_ADFA:; return;
label_ADFC:; return;
label_ADFE:; return;
label_AE00:; return;
label_AE02:; return;
label_AE04:; return;
label_AE06:; return;
label_AE08:; return;
label_AE0A:; return;
label_AE0C:; return;
label_AE0E:; return;
label_AE10:; return;
label_AE12:; return;
label_AE14:; return;
label_AE16:; return;
label_AE17:; return;
label_AE1A:; return;
label_AE1C:; return;
label_AE1F:; return;
label_AE22:; return;
label_AE24:; return;
label_AE27:; return;
label_AE2A:; return;
label_AE2C:; return;
label_AE2D:; return;
label_AE2F:; return;
label_AE32:; return;
label_AE34:; return;
label_AE36:; return;
label_AE39:; return;
label_AE3A:; return;
label_AE3D:; return;
label_AE3E:; return;
label_AE41:; return;
label_AE44:; return;
label_AE45:; return;
label_AE48:; return;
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
label_AE6D:; return;
label_AE6F:; return;
label_AE72:; return;
label_AE73:; return;
label_AE75:; return;
label_AE78:; return;
label_AE7B:; return;
label_AE7C:; return;
label_AE7E:; return;
label_AE80:; return;
label_AE83:; return;
label_AE86:; return;
label_AE88:; return;
label_AE8A:; return;
label_AE8D:; return;
label_AE8F:; return;
label_AE92:; return;
label_AE95:; return;
label_AE98:; return;
label_AE9B:; return;
label_AE9C:; return;
label_AE9F:; return;
label_AEA1:; return;
label_AEA3:; return;
label_AEA5:; return;
label_AEA8:; return;
label_AEA9:; return;
label_AEAB:; return;
label_AEAD:; return;
label_AEB0:; return;
label_AEB2:; return;
label_AEB3:; return;
label_AEB5:; return;
label_AEB6:; return;
label_AEB7:; return;
label_AEB9:; return;
label_AEBB:; return;
label_AEBC:; return;
label_AEBD:; return;
label_AEBE:; return;
label_AEC1:; return;
label_AEC2:; return;
label_AEC3:; return;
label_AEC4:; return;
label_AEC6:; return;
label_AEC8:; return;
label_AEC9:; return;
label_AECA:; return;
label_AECC:; return;
label_AECF:; return;
label_AED0:; return;
label_AED1:; return;
label_AED2:; return;
label_AED3:; return;
label_AED6:; return;
label_AED9:; return;
label_AEDA:; return;
label_AEDB:; return;
label_AEDC:; return;
label_AEDD:; return;
label_AEDE:; return;
label_AEDF:; return;
label_AEE0:; return;
label_AEE1:; return;
label_AEE2:; return;
label_AEE5:; return;
label_AEE7:; return;
label_AEE9:; return;
label_AEEA:; return;
label_AEEB:; return;
label_AEEC:; return;
label_AEED:; return;
label_AEEE:; return;
label_AEEF:; return;
label_AEF2:; return;
label_AEF4:; return;
label_AEF6:; return;
label_AEF8:; return;
label_AEF9:; return;
label_AEFA:; return;
label_AEFC:; return;
label_AEFD:; return;
label_AEFE:; return;
label_AEFF:; return;
label_AF00:; return;
label_AF01:; return;
label_AF04:; return;
label_AF05:; return;
label_AF06:; return;
label_AF07:; return;
label_AF0A:; return;
label_AF0B:; return;
label_AF0E:; return;
label_AF0F:; return;
label_AF12:; return;
label_AF15:; return;
label_AF17:; return;
label_AF19:; return;
label_AF1B:; return;
label_AF1D:; return;
label_AF1E:; return;
label_AF20:; return;
label_AF21:; return;
label_AF22:; return;
label_AF24:; return;
label_AF26:; return;
label_AF28:; return;
label_AF29:; return;
label_AF2A:; return;
label_AF2C:; return;
label_AF2E:; return;
label_AF30:; return;
label_AF31:; return;
label_AF32:; return;
label_AF33:; return;
label_AF34:; return;
label_AF35:; return;
label_AF36:; return;
label_AF37:; return;
label_AF38:; return;
label_AF3A:; return;
label_AF3C:; return;
label_AF3F:; return;
label_AF42:; return;
label_AF43:; return;
label_AF45:; return;
label_AF48:; return;
label_AF4B:; return;
label_AF4D:; return;
label_AF4E:; return;
label_AF4F:; return;
label_AF52:; return;
label_AF53:; return;
label_AF54:; return;
label_AF56:; return;
label_AF59:; return;
label_AF5B:; return;
label_AF5E:; return;
label_AF5F:; return;
label_AF61:; return;
label_AF62:; return;
label_AF64:; return;
label_AF66:; return;
label_AF68:; return;
label_AF6B:; return;
label_AF6C:; return;
label_AF6F:; return;
label_AF71:; return;
label_AF74:; return;
label_AF77:; return;
label_AF79:; return;
label_AF7C:; return;
label_AF7E:; return;
label_AF80:; return;
label_AF82:; return;
label_AF84:; return;
label_AF86:; return;
label_AF89:; return;
label_AF8B:; return;
label_AF8E:; return;
label_AF91:; return;
label_AF92:; return;
label_AF95:; return;
label_AF97:; return;
label_AF9A:; return;
label_AF9D:; return;
label_AF9F:; return;
label_AFA2:; return;
label_AFA4:; return;
label_AFA6:; return;
label_AFA9:; return;
label_AFAA:; return;
label_AFAC:; return;
label_AFAF:; return;
label_AFB2:; return;
label_AFB4:; return;
label_AFB5:; return;
label_AFB7:; return;
label_AFB9:; return;
label_AFBC:; return;
label_AFBE:; return;
label_AFC0:; return;
label_AFC3:; return;
label_AFC5:; return;
label_AFC8:; return;
label_AFCA:; return;
label_AFCC:; return;
label_AFCD:; return;
label_AFCF:; return;
label_AFD2:; return;
label_AFD5:; return;
label_AFD8:; return;
label_AFDB:; return;
label_AFDE:; return;
label_AFE1:; return;
label_AFE4:; return;
label_AFE7:; return;
label_AFE8:; return;
label_AFEA:; return;
label_AFEC:; return;
label_AFED:; return;
label_AFEE:; return;
label_AFF1:; return;
label_AFF3:; return;
label_AFF5:; return;
label_AFF8:; return;
label_AFF9:; return;
label_AFFA:; return;
label_AFFB:; return;
label_AFFD:; return;
label_B000:; return;
label_B002:; return;
label_B004:; return;
label_B006:; return;
label_B008:; return;
label_B00A:; return;
label_B00D:; return;
label_B00F:; return;
label_B011:; return;
label_B013:; return;
label_B01B:; return;
label_B01E:; return;
label_B020:; return;
label_B022:; return;
label_B025:; return;
label_B026:; return;
label_B029:; return;
label_B02B:; return;
label_B02C:; return;
label_B02D:; return;
label_B030:; return;
label_B033:; return;
label_B034:; return;
label_B037:; return;
label_B03A:; return;
label_B03C:; return;
label_B03F:; return;
label_B041:; return;
label_B044:; return;
label_B046:; return;
label_B048:; return;
label_B04B:; return;
label_B04C:; return;
label_B04E:; return;
label_B051:; return;
label_B052:; return;
label_B053:; return;
label_B054:; return;
label_B056:; return;
label_B059:; return;
label_B05B:; return;
label_B05D:; return;
label_B05F:; return;
label_B060:; return;
label_B061:; return;
label_B064:; return;
label_B067:; return;
label_B06A:; return;
label_B06D:; return;
label_B06F:; return;
label_B072:; return;
label_B074:; return;
label_B076:; return;
label_B077:; return;
label_B079:; return;
label_B07C:; return;
label_B07E:; return;
label_B081:; return;
label_B082:; return;
label_B085:; return;
label_B087:; return;
label_B089:; return;
label_B08B:; return;
label_B08C:; return;
label_B08E:; return;
label_B090:; return;
label_B092:; return;
label_B095:; return;
label_B098:; return;
label_B09A:; return;
label_B09B:; return;
label_B09D:; return;
label_B09E:; return;
label_B0A0:; return;
label_B0A1:; return;
label_B0A4:; return;
label_B0A6:; return;
label_B0A8:; return;
label_B0AA:; return;
label_B0AB:; return;
label_B0AC:; return;
label_B0AF:; return;
label_B0B1:; return;
label_B0B3:; return;
label_B0B5:; return;
label_B0B7:; return;
label_B0B9:; return;
label_B0BB:; return;
label_B0BE:; return;
label_B0BF:; return;
label_B0C1:; return;
label_B0C3:; return;
label_B0C4:; return;
label_B0C6:; return;
label_B0C9:; return;
label_B0CC:; return;
label_B0CD:; return;
label_B0CF:; return;
label_B0D0:; return;
label_B0D2:; return;
label_B0D5:; return;
label_B0D7:; return;
label_B0D9:; return;
label_B0DB:; return;
label_B0DC:; return;
label_B0DE:; return;
label_B0E0:; return;
label_B0E3:; return;
label_B0E5:; return;
label_B0E6:; return;
label_B0E8:; return;
label_B0EB:; return;
label_B0EE:; return;
label_B0EF:; return;
label_B0F1:; return;
label_B0F4:; return;
label_B0F6:; return;
label_B0F9:; return;
label_B0FC:; return;
label_B0FD:; return;
label_B100:; return;
label_B101:; return;
label_B103:; return;
label_B105:; return;
label_B106:; return;
label_B108:; return;
label_B10A:; return;
label_B10D:; return;
label_B10F:; return;
label_B111:; return;
label_B113:; return;
label_B115:; return;
label_B116:; return;
label_B118:; return;
label_B11A:; return;
label_B11B:; return;
label_B11D:; return;
label_B11E:; return;
label_B11F:; return;
label_B121:; return;
label_B124:; return;
label_B126:; return;
label_B128:; return;
label_B12B:; return;
label_B12D:; return;
label_B130:; return;
label_B132:; return;
label_B135:; return;
label_B138:; return;
label_B13A:; return;
label_B13B:; return;
label_B13D:; return;
label_B140:; return;
label_B143:; return;
label_B144:; return;
label_B146:; return;
label_B149:; return;
label_B14A:; return;
label_B14D:; return;
label_B14F:; return;
label_B152:; return;
label_B155:; return;
label_B157:; return;
label_B15A:; return;
label_B15C:; return;
label_B15E:; return;
label_B161:; return;
label_B162:; return;
label_B165:; return;
label_B167:; return;
label_B168:; return;
label_B16A:; return;
label_B16D:; return;
label_B16F:; return;
label_B172:; return;
label_B175:; return;
label_B176:; return;
label_B178:; return;
label_B17B:; return;
label_B17E:; return;
label_B180:; return;
label_B183:; return;
label_B185:; return;
label_B187:; return;
label_B18A:; return;
label_B18C:; return;
label_B18E:; return;
label_B190:; return;
label_B192:; return;
label_B194:; return;
label_B196:; return;
label_B199:; return;
label_B19B:; return;
label_B19E:; return;
label_B1A0:; return;
label_B1A3:; return;
label_B1A5:; return;
label_B1A8:; return;
label_B1AA:; return;
label_B1AD:; return;
label_B1AF:; return;
label_B1B2:; return;
label_B1B5:; return;
label_B1B7:; return;
label_B1B9:; return;
label_B1BB:; return;
label_B1BE:; return;
label_B1C0:; return;
label_B1C1:; return;
label_B1C4:; return;
label_B1C7:; return;
label_B1C9:; return;
label_B1CC:; return;
label_B1CF:; return;
label_B1D1:; return;
label_B1D4:; return;
label_B1D6:; return;
label_B1D9:; return;
label_B1DB:; return;
label_B1DE:; return;
label_B1E0:; return;
label_B1E1:; return;
label_B1E2:; return;
label_B1E4:; return;
label_B1E6:; return;
label_B1E8:; return;
label_B1EA:; return;
label_B1EC:; return;
label_B1EF:; return;
label_B1F1:; return;
label_B1F2:; return;
label_B1F3:; return;
label_B1F6:; return;
label_B1F9:; return;
label_B1FC:; return;
label_B1FF:; return;
label_B202:; return;
label_B204:; return;
label_B207:; return;
label_B209:; return;
label_B20A:; return;
label_B20C:; return;
label_B20E:; return;
label_B210:; return;
label_B212:; return;
label_B215:; return;
label_B217:; return;
label_B218:; return;
label_B219:; return;
label_B21A:; return;
label_B21D:; return;
label_B220:; return;
label_B222:; return;
label_B225:; return;
label_B228:; return;
label_B22B:; return;
label_B22E:; return;
label_B230:; return;
label_B233:; return;
label_B236:; return;
label_B239:; return;
label_B23B:; return;
label_B23D:; return;
label_B240:; return;
label_B242:; return;
label_B245:; return;
label_B246:; return;
label_B249:; return;
label_B24B:; return;
label_B24C:; return;
label_B24E:; return;
label_B251:; return;
label_B254:; return;
label_B255:; return;
label_B257:; return;
label_B25A:; return;
label_B25D:; return;
label_B25F:; return;
label_B262:; return;
label_B264:; return;
label_B266:; return;
label_B269:; return;
label_B26B:; return;
label_B26E:; return;
label_B26F:; return;
label_B272:; return;
label_B274:; return;
label_B275:; return;
label_B277:; return;
label_B27A:; return;
label_B27C:; return;
label_B27E:; return;
label_B280:; return;
label_B282:; return;
label_B284:; return;
label_B287:; return;
label_B28A:; return;
label_B28C:; return;
label_B28F:; return;
label_B291:; return;
label_B294:; return;
label_B297:; return;
label_B29A:; return;
label_B29D:; return;
label_B2A0:; return;
label_B2A3:; return;
label_B2A6:; return;
label_B2A9:; return;
label_B2AC:; return;
label_B2AE:; return;
label_B2B0:; return;
label_B2B3:; return;
label_B2B5:; return;
label_B2B8:; return;
label_B2B9:; return;
label_B2BA:; return;
label_B2BD:; return;
label_B2BE:; return;
label_B2C1:; return;
label_B2C2:; return;
label_B2C4:; return;
label_B2C7:; return;
label_B2C8:; return;
label_B2CB:; return;
label_B2CD:; return;
label_B2D0:; return;
label_B2D2:; return;
label_B2D5:; return;
label_B2D6:; return;
label_B2D9:; return;
label_B2DB:; return;
label_B2DE:; return;
label_B2E0:; return;
label_B2E3:; return;
label_B2E4:; return;
label_B2E5:; return;
label_B2E7:; return;
label_B2E9:; return;
label_B2EC:; return;
label_B2EF:; return;
label_B2F2:; return;
label_B2F5:; return;
label_B2F8:; return;
label_B2FB:; return;
label_B2FE:; return;
label_B300:; return;
label_B303:; return;
label_B306:; return;
label_B307:; return;
label_B30A:; return;
label_B30B:; return;
label_B30C:; return;
label_B30E:; return;
label_B311:; return;
label_B313:; return;
label_B315:; return;
label_B318:; return;
label_B31B:; return;
label_B31D:; return;
label_B320:; return;
label_B322:; return;
label_B325:; return;
label_B326:; return;
label_B329:; return;
label_B32C:; return;
label_B32E:; return;
label_B330:; return;
label_B333:; return;
label_B335:; return;
label_B338:; return;
label_B339:; return;
label_B33A:; return;
label_B33D:; return;
}

void func_8D61_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8D61_b21");
#endif
label_8D61:;
    /* $8D61: 51 */ nes_instruction_boundary(0x8D61, 5); g_cpu.A ^= nes_read((nes_read16zp(0x88) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8D63:;
    /* $8D63: A6 */ nes_instruction_boundary(0x8D63, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_8D65:;
    /* $8D65: AD */ nes_instruction_boundary(0x8D65, 4); g_cpu.A = nes_read(0x0784); FLAG_NZ(g_cpu.A);
label_8D68:;
    /* $8D68: 9D */ nes_instruction_boundary(0x8D68, 5); nes_write((0x6224 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8D6B:;
    /* $8D6B: 98 */ nes_instruction_boundary(0x8D6B, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_8D6C:;
    /* $8D6C: B9 */ nes_instruction_boundary(0x8D6C, 4); g_cpu.A = nes_read((0xAD77 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8D6F:;
    /* $8D6F: 9D */ nes_instruction_boundary(0x8D6F, 5); nes_write((0x6236 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8D72:;
    /* $8D72: A9 */ nes_instruction_boundary(0x8D72, 2); g_cpu.A = 0x03; FLAG_NZ(g_cpu.A);
label_8D74:;
    /* $8D74: 4C */ nes_instruction_boundary(0x8D74, 3); nes_cpu_instruction_boundary(0x882B, 2); call_by_address_tail(0x882B, 21); return;
}

void func_8D63_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8D63_b21");
#endif
label_8D63:;
    /* $8D63: A6 */ nes_instruction_boundary(0x8D63, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_8D65:;
    /* $8D65: AD */ nes_instruction_boundary(0x8D65, 4); g_cpu.A = nes_read(0x0784); FLAG_NZ(g_cpu.A);
label_8D68:;
    /* $8D68: 9D */ nes_instruction_boundary(0x8D68, 5); nes_write((0x6224 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8D6B:;
    /* $8D6B: 98 */ nes_instruction_boundary(0x8D6B, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_8D6C:;
    /* $8D6C: B9 */ nes_instruction_boundary(0x8D6C, 4); g_cpu.A = nes_read((0xAD77 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8D6F:;
    /* $8D6F: 9D */ nes_instruction_boundary(0x8D6F, 5); nes_write((0x6236 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8D72:;
    /* $8D72: A9 */ nes_instruction_boundary(0x8D72, 2); g_cpu.A = 0x03; FLAG_NZ(g_cpu.A);
label_8D74:;
    /* $8D74: 4C */ nes_instruction_boundary(0x8D74, 3); nes_cpu_instruction_boundary(0x882B, 2); call_by_address_tail(0x882B, 21); return;
}

void func_8461_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8461_b21");
#endif
label_8461:;
    /* $8461: 38 */ nes_instruction_boundary(0x8461, 2); g_cpu.C = 1;
label_8462:;
    /* $8462: E9 */ nes_instruction_boundary(0x8462, 2); { uint8_t m=0x02; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8464:;
    /* $8464: A8 */ nes_instruction_boundary(0x8464, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_8465:;
    /* $8465: BD */ nes_instruction_boundary(0x8465, 4); g_cpu.A = nes_read((0x61DC + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8468:;
    /* $8468: 10 */ nes_instruction_boundary(0x8468, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_8470; }
label_846A:;
    /* $846A: B9 */ nes_instruction_boundary(0x846A, 4); g_cpu.A = nes_read((0xA48D + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_846D:;
    /* $846D: F0 */ nes_instruction_boundary(0x846D, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_8475; }
label_846F:;
    /* $846F: 60 */ nes_instruction_boundary(0x846F, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_8470:;
    /* $8470: B9 */ nes_instruction_boundary(0x8470, 4); g_cpu.A = nes_read((0xA488 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8473:;
    /* $8473: D0 */ nes_instruction_boundary(0x8473, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x045E), 21); return; }
label_8475:;
    /* $8475: 20 */ nes_instruction_boundary(0x8475, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0477); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA47D, 21)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8475, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8478:;
    /* $8478: A0 */ nes_instruction_boundary(0x8478, 2); g_cpu.Y = 0x03; FLAG_NZ(g_cpu.Y);
label_847A:;
    /* $847A: 4C */ nes_instruction_boundary(0x847A, 3); nes_cpu_instruction_boundary(0xA829, 2); call_by_address_tail(0xA829, 21); return;
}

void func_8561_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8561_b21");
#endif
label_8561:;
    /* $8561: A6 */ nes_instruction_boundary(0x8561, 3); g_cpu.X = nes_read(0xA6); FLAG_NZ(g_cpu.X);
label_8563:;
    /* $8563: 6E */ nes_instruction_boundary(0x8563, 6); { uint16_t a=0xCABD; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8566:;
    /* $8566: 61 */ nes_instruction_boundary(0x8566, 6); { uint8_t m=nes_read(nes_read16zp((0x48 + g_cpu.X) & 0xFF)); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8568:;
    /* $8568: A9 */ nes_instruction_boundary(0x8568, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_856A:;
    /* $856A: 20 */ nes_instruction_boundary(0x856A, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x056C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA792, 21)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x856A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_856D:;
    /* $856D: 68 */ nes_instruction_boundary(0x856D, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_856E:;
    /* $856E: 9D */ nes_instruction_boundary(0x856E, 5); nes_write((0x61CA + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8571:;
    /* $8571: 90 */ nes_instruction_boundary(0x8571, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_8574; }
label_8573:;
    /* $8573: 60 */ nes_instruction_boundary(0x8573, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_8574:;
    /* $8574: BD */ nes_instruction_boundary(0x8574, 4); g_cpu.A = nes_read((0x6224 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8577:;
    /* $8577: 10 */ nes_instruction_boundary(0x8577, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_8582; }
label_8579:;
    /* $8579: C9 */ nes_instruction_boundary(0x8579, 2); { int r=g_cpu.A-0xFF; g_cpu.C=(g_cpu.A>=0xFF)?1:0; FLAG_NZ(r&0xFF); }
label_857B:;
    /* $857B: D0 */ nes_instruction_boundary(0x857B, 2); if (!g_cpu.Z) {
    nes_instruction_boundary(0x8573, 1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8573;
    }
label_857D:;
    /* $857D: A0 */ nes_instruction_boundary(0x857D, 2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_857F:;
    /* $857F: 4C */ nes_instruction_boundary(0x857F, 3); nes_cpu_instruction_boundary(0xA829, 2); call_by_address_tail(0xA829, 21); return;
label_8582:;
    /* $8582: A9 */ nes_instruction_boundary(0x8582, 2); g_cpu.A = 0x35; FLAG_NZ(g_cpu.A);
label_8584:;
    /* $8584: 20 */ nes_instruction_boundary(0x8584, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0586); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x851E, 21)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8584, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8587:;
    /* $8587: A0 */ nes_instruction_boundary(0x8587, 2); g_cpu.Y = 0x04; FLAG_NZ(g_cpu.Y);
label_8589:;
    /* $8589: 20 */ nes_instruction_boundary(0x8589, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x058B); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x97DA, 21)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8589, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_858C:;
    /* $858C: 90 */ nes_instruction_boundary(0x858C, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_8596; }
label_858E:;
    /* $858E: A6 */ nes_instruction_boundary(0x858E, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_8590:;
    /* $8590: FE */ nes_instruction_boundary(0x8590, 7); { uint16_t a=(0x6224 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8593:;
    /* $8593: 4C */ nes_instruction_boundary(0x8593, 3); nes_cpu_instruction_boundary(0x9441, 2); call_by_address_tail(0x9441, 21); return;
label_8596:;
    /* $8596: 60 */ nes_instruction_boundary(0x8596, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A561_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A561_b21");
#endif
label_A561:;
    /* $A561: 30 */ nes_instruction_boundary(0xA561, 2); if (g_cpu.N) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x050E), 21); return; }
label_A563:;
    /* $A563: C9 */ nes_instruction_boundary(0xA563, 2); { int r=g_cpu.A-0x20; g_cpu.C=(g_cpu.A>=0x20)?1:0; FLAG_NZ(r&0xFF); }
label_A565:;
    /* $A565: 90 */ nes_instruction_boundary(0xA565, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A568; }
label_A567:;
    /* $A567: 60 */ nes_instruction_boundary(0xA567, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A568:;
    /* $A568: 4C */ nes_instruction_boundary(0xA568, 3); nes_cpu_instruction_boundary(0xAC43, 2); call_by_address_tail(0xAC43, 21); return;
}

void func_A981_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A981_b21");
#endif
label_A981:;
    /* $A981: C6 */ nes_instruction_boundary(0xA981, 5); { uint16_t a=0x62; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A983:;
    /* $A983: BD */ nes_instruction_boundary(0xA983, 4); g_cpu.A = nes_read((0x614C + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A986:;
    /* $A986: AA */ nes_instruction_boundary(0xA986, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_A987:;
    /* $A987: 68 */ nes_instruction_boundary(0xA987, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A988:;
    /* $A988: 4A */ nes_instruction_boundary(0xA988, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_A989:;
    /* $A989: A5 */ nes_instruction_boundary(0xA989, 3); g_cpu.A = nes_read(0x00); FLAG_NZ(g_cpu.A);
label_A98B:;
    /* $A98B: B0 */ nes_instruction_boundary(0xA98B, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_A98F; }
label_A98D:;
    /* $A98D: 69 */ nes_instruction_boundary(0xA98D, 2); { uint16_t r = g_cpu.A + 0x08 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x08); g_cpu.A=r&0xFF; }
label_A98F:;
    /* $A98F: A8 */ nes_instruction_boundary(0xA98F, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_A990:;
    /* $A990: B9 */ nes_instruction_boundary(0xA990, 4); g_cpu.A = nes_read((0xA99F + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A993:;
    /* $A993: 9D */ nes_instruction_boundary(0xA993, 5); nes_write((0x6360 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A996:;
    /* $A996: 60 */ nes_instruction_boundary(0xA996, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_845E_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_845E_b21");
#endif
label_845E:;
    /* $845E: 60 */ nes_instruction_boundary(0x845E, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A50E_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A50E_b21");
#endif
label_A50E:;
    /* $A50E: 1C */ nes_instruction_boundary(0xA50E, 4); (void)nes_read((0x644C + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A511:;
    /* $A511: 88 */ nes_instruction_boundary(0xA511, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A512:;
    /* $A512: 88 */ nes_instruction_boundary(0xA512, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A513:;
    /* $A513: 88 */ nes_instruction_boundary(0xA513, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A514:;
    /* $A514: 20 */ nes_instruction_boundary(0xA514, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0516); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA320, 21)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA514, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A517:;
    /* $A517: A6 */ nes_instruction_boundary(0xA517, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A519:;
    /* $A519: CE */ nes_instruction_boundary(0xA519, 6); { uint16_t a=0x0785; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A51C:;
    /* $A51C: F0 */ nes_instruction_boundary(0xA51C, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_A56B; }
label_A51E:;
    /* $A51E: 20 */ nes_instruction_boundary(0xA51E, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0520); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA56E, 21)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA51E, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A521:;
    /* $A521: 20 */ nes_instruction_boundary(0xA521, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0523); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xAABA, 21)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA521, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A524:;
    /* $A524: B0 */ nes_instruction_boundary(0xA524, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_A559; }
label_A526:;
    /* $A526: F0 */ nes_instruction_boundary(0xA526, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_A559; }
label_A528:;
    /* $A528: A9 */ nes_instruction_boundary(0xA528, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A52A:;
    /* $A52A: A6 */ nes_instruction_boundary(0xA52A, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A52C:;
    /* $A52C: 9D */ nes_instruction_boundary(0xA52C, 5); nes_write((0x60E0 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A52F:;
    /* $A52F: 9D */ nes_instruction_boundary(0xA52F, 5); nes_write((0x60F2 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A532:;
    /* $A532: A9 */ nes_instruction_boundary(0xA532, 2); g_cpu.A = 0x07; FLAG_NZ(g_cpu.A);
label_A534:;
    /* $A534: 9D */ nes_instruction_boundary(0xA534, 5); nes_write((0x6236 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A537:;
    /* $A537: A9 */ nes_instruction_boundary(0xA537, 2); g_cpu.A = 0x02; FLAG_NZ(g_cpu.A);
label_A539:;
    /* $A539: 9D */ nes_instruction_boundary(0xA539, 5); nes_write((0x6200 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A53C:;
    /* $A53C: BD */ nes_instruction_boundary(0xA53C, 4); g_cpu.A = nes_read((0x61EE + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A53F:;
    /* $A53F: 09 */ nes_instruction_boundary(0xA53F, 2); g_cpu.A |= 0x01; FLAG_NZ(g_cpu.A);
label_A541:;
    /* $A541: 9D */ nes_instruction_boundary(0xA541, 5); nes_write((0x61EE + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A544:;
    /* $A544: A9 */ nes_instruction_boundary(0xA544, 2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_A546:;
    /* $A546: 2D */ nes_instruction_boundary(0xA546, 4); g_cpu.A &= nes_read(0x0786); FLAG_NZ(g_cpu.A);
label_A549:;
    /* $A549: D0 */ nes_instruction_boundary(0xA549, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A559; }
label_A54B:;
    /* $A54B: EE */ nes_instruction_boundary(0xA54B, 6); { uint16_t a=0x0786; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A54E:;
    /* $A54E: A9 */ nes_instruction_boundary(0xA54E, 2); g_cpu.A = 0x1E; FLAG_NZ(g_cpu.A);
label_A550:;
    /* $A550: 20 */ nes_instruction_boundary(0xA550, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0552); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC8DD, 21)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA550, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A553:;
    /* $A553: 18 */ nes_instruction_boundary(0xA553, 2); g_cpu.C = 0;
label_A554:;
    /* $A554: 69 */ nes_instruction_boundary(0xA554, 2); { uint16_t r = g_cpu.A + 0x1E + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x1E); g_cpu.A=r&0xFF; }
label_A556:;
    /* $A556: 8D */ nes_instruction_boundary(0xA556, 4); nes_write(0x0785, g_cpu.A);
label_A559:;
    /* $A559: AD */ nes_instruction_boundary(0xA559, 4); g_cpu.A = nes_read(0x0786); FLAG_NZ(g_cpu.A);
label_A55C:;
    /* $A55C: 29 */ nes_instruction_boundary(0xA55C, 2); g_cpu.A &= 0x02; FLAG_NZ(g_cpu.A);
label_A55E:;
    /* $A55E: D0 */ nes_instruction_boundary(0xA55E, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A567; }
label_A560:;
    /* $A560: 20 */ nes_instruction_boundary(0xA560, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0562); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xAB30, 21)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA560, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A563:;
    /* $A563: C9 */ nes_instruction_boundary(0xA563, 2); { int r=g_cpu.A-0x20; g_cpu.C=(g_cpu.A>=0x20)?1:0; FLAG_NZ(r&0xFF); }
label_A565:;
    /* $A565: 90 */ nes_instruction_boundary(0xA565, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A568; }
label_A567:;
    /* $A567: 60 */ nes_instruction_boundary(0xA567, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A568:;
    /* $A568: 4C */ nes_instruction_boundary(0xA568, 3); nes_cpu_instruction_boundary(0xAC43, 2); call_by_address_tail(0xAC43, 21); return;
label_A56B:;
    /* $A56B: 4C */ nes_instruction_boundary(0xA56B, 3); nes_cpu_instruction_boundary(0xAC69, 2); call_by_address_tail(0xAC69, 21); return;
}

void func_A256_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A256_b21");
#endif
label_A256:;
    /* $A256: 30 */ nes_instruction_boundary(0xA256, 2); if (g_cpu.N) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x026F), 21); return; }
label_A258:;
    /* $A258: C9 */ nes_instruction_boundary(0xA258, 2); { int r=g_cpu.A-0xA0; g_cpu.C=(g_cpu.A>=0xA0)?1:0; FLAG_NZ(r&0xFF); }
label_A25A:;
    /* $A25A: 08 */ nes_instruction_boundary(0xA25A, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_A25B:;
    /* $A25B: DA */ nes_instruction_boundary(0xA25B, 2); /* NOP */
label_A25C:;
    /* $A25C: A7 */ nes_instruction_boundary(0xA25C, 3); g_cpu.A = g_cpu.X = nes_read(0x2B); FLAG_NZ(g_cpu.A);
label_A25E:;
    /* $A25E: D0 */ nes_instruction_boundary(0xA25E, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0266), 21); return; }
label_A260:;
    /* $A260: AC */ nes_instruction_boundary(0xA260, 4); g_cpu.Y = nes_read(0x020D); FLAG_NZ(g_cpu.Y);
label_A263:;
    /* $A263: 14 */ nes_instruction_boundary(0xA263, 4); (void)nes_read((0x38 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A265:;
    /* $A265: 09 */ nes_instruction_boundary(0xA265, 2); g_cpu.A |= 0x38; FLAG_NZ(g_cpu.A);
label_A267:;
    /* $A267: 0D */ nes_instruction_boundary(0xA267, 4); g_cpu.A |= nes_read(0x3C02); FLAG_NZ(g_cpu.A);
label_A26A:;
    /* $A26A: 08 */ nes_instruction_boundary(0xA26A, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_A26B:;
    /* $A26B: B9 */ nes_instruction_boundary(0xA26B, 4); g_cpu.A = nes_read((0x2BA8 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A26E:;
    /* $A26E: D0 */ nes_instruction_boundary(0xA26E, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x02C1), 21); return; }
label_A270:;
    /* $A270: 88 */ nes_instruction_boundary(0xA270, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A271:;
    /* $A271: D0 */ nes_instruction_boundary(0xA271, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A2C6; }
label_A273:;
    /* $A273: 8C */ nes_instruction_boundary(0xA273, 4); nes_write(0x0916, g_cpu.Y);
label_A276:;
    /* $A276: 0D */ nes_instruction_boundary(0xA276, 4); g_cpu.A |= nes_read(0x0000); FLAG_NZ(g_cpu.A);
label_A279:;
    /* $A279: 38 */ nes_instruction_boundary(0xA279, 2); g_cpu.C = 1;
label_A27A:;
    /* $A27A: 26 */ nes_instruction_boundary(0xA27A, 5); { uint16_t a=0x52; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A27C:;
    /* $A27C: 99 */ nes_instruction_boundary(0xA27C, 5); nes_write((0x0021 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_A27F:;
    /* $A27F: 00 */ nes_instruction_boundary(0xA27F, 7); nes_brk_executed(0xA27F); return;
label_A280:;
    /* $A280: 0C */ nes_instruction_boundary(0xA280, 4); (void)nes_read(0x1800); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A283:;
    /* $A283: C8 */ nes_instruction_boundary(0xA283, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A284:;
    /* $A284: 83 */ nes_instruction_boundary(0xA284, 6); nes_write(nes_read16zp((0x08 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_A286:;
    /* $A286: 28 */ nes_instruction_boundary(0xA286, 4); { g_cpu.S++; uint8_t p = g_ram[0x100 + g_cpu.S];
  g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1;
  g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
label_A287:;
    /* $A287: A9 */ nes_instruction_boundary(0xA287, 2); g_cpu.A = 0x2B; FLAG_NZ(g_cpu.A);
label_A289:;
    /* $A289: 11 */ nes_instruction_boundary(0xA289, 5); g_cpu.A |= nes_read((nes_read16zp(0x84) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A28B:;
    /* $A28B: 07 */ nes_instruction_boundary(0xA28B, 5); { uint16_t a=0x00; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A28D:;
    /* $A28D: D0 */ nes_instruction_boundary(0xA28D, 2); if (!g_cpu.Z) {
    nes_instruction_boundary(0xA284, 1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_A284;
    }
label_A28F:;
    /* $A28F: AB */ nes_instruction_boundary(0xA28F, 2); g_cpu.A = g_cpu.X = 0xD0; FLAG_NZ(g_cpu.A);
label_A291:;
    /* $A291: C6 */ nes_instruction_boundary(0xA291, 5); { uint16_t a=0x8A; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A293:;
    /* $A293: 0A */ nes_instruction_boundary(0xA293, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_A294:;
    /* $A294: 97 */ nes_instruction_boundary(0xA294, 4); nes_write((0xA2 + g_cpu.Y) & 0xFF, g_cpu.A & g_cpu.X); /* SAX */
label_A296:;
    /* $A296: 09 */ nes_instruction_boundary(0xA296, 2); g_cpu.A |= 0x11; FLAG_NZ(g_cpu.A);
label_A298:;
    /* $A298: 43 */ nes_instruction_boundary(0xA298, 8); { uint16_t a=nes_read16zp((0x00 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_A29A:;
    /* $A29A: CE */ nes_instruction_boundary(0xA29A, 6); { uint16_t a=0xD0D0; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A29D:;
    /* $A29D: DE */ nes_instruction_boundary(0xA29D, 7); { uint16_t a=(0x1209 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A2A0:;
    /* $A2A0: 42 */ nes_instruction_boundary(0xA2A0, 2); /* ILLEGAL $42 — skip 1 */
label_A2A1:;
    /* $A2A1: 00 */ nes_instruction_boundary(0xA2A1, 7); nes_brk_executed(0xA2A1); return;
label_A2A2:;
    /* $A2A2: 00 */ nes_instruction_boundary(0xA2A2, 7); nes_brk_executed(0xA2A2); return;
label_A2A3:;
    /* $A2A3: 00 */ nes_instruction_boundary(0xA2A3, 7); nes_brk_executed(0xA2A3); return;
label_A2A4:;
    /* $A2A4: 02 */ nes_instruction_boundary(0xA2A4, 2); /* ILLEGAL $02 — skip 1 */
label_A2A5:;
    /* $A2A5: 00 */ nes_instruction_boundary(0xA2A5, 7); nes_brk_executed(0xA2A5); return;
label_A2A6:;
    /* $A2A6: 1A */ nes_instruction_boundary(0xA2A6, 2); /* NOP */
label_A2A7:;
    /* $A2A7: F8 */ nes_instruction_boundary(0xA2A7, 2); g_cpu.D = 1;
label_A2A8:;
    /* $A2A8: 80 */ nes_instruction_boundary(0xA2A8, 2); /* NOP */
label_A2AA:;
    /* $A2AA: D0 */ nes_instruction_boundary(0xA2AA, 2); if (!g_cpu.Z) { maybe_trigger_vblank(2); call_by_address_tail((uint16_t)(g_code_window_base + 0x0312), 21); return; }
label_A2AC:;
    /* $A2AC: AB */ nes_instruction_boundary(0xA2AC, 2); g_cpu.A = g_cpu.X = 0x08; FLAG_NZ(g_cpu.A);
label_A2AE:;
    /* $A2AE: 38 */ nes_instruction_boundary(0xA2AE, 2); g_cpu.C = 1;
label_A2AF:;
    /* $A2AF: A9 */ nes_instruction_boundary(0xA2AF, 2); g_cpu.A = 0x2B; FLAG_NZ(g_cpu.A);
label_A2B1:;
    /* $A2B1: D0 */ nes_instruction_boundary(0xA2B1, 2); if (!g_cpu.Z) { maybe_trigger_vblank(2); goto label_A304; }
label_A2B3:;
    /* $A2B3: 88 */ nes_instruction_boundary(0xA2B3, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A2B4:;
    /* $A2B4: D0 */ nes_instruction_boundary(0xA2B4, 2); if (!g_cpu.Z) { maybe_trigger_vblank(2); call_by_address_tail((uint16_t)(g_code_window_base + 0x0309), 21); return; }
label_A2B6:;
    /* $A2B6: 8C */ nes_instruction_boundary(0xA2B6, 4); nes_write(0x0922, g_cpu.Y);
label_A2B9:;
    /* $A2B9: 38 */ nes_instruction_boundary(0xA2B9, 2); g_cpu.C = 1;
label_A2BA:;
    /* $A2BA: D0 */ nes_instruction_boundary(0xA2BA, 2); if (!g_cpu.Z) { maybe_trigger_vblank(2); goto label_A30F; }
label_A2BC:;
    /* $A2BC: 8C */ nes_instruction_boundary(0xA2BC, 4); nes_write(0x060C, g_cpu.Y);
label_A2BF:;
    /* $A2BF: 20 */ nes_instruction_boundary(0xA2BF, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x02C1); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xD0D0, 21)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA2BF, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A2C2:;
    /* $A2C2: DE */ nes_instruction_boundary(0xA2C2, 7); { uint16_t a=(0x1209 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A2C5:;
    /* $A2C5: 42 */ nes_instruction_boundary(0xA2C5, 2); /* ILLEGAL $42 — skip 1 */
label_A2C6:;
    /* $A2C6: 00 */ nes_instruction_boundary(0xA2C6, 7); nes_brk_executed(0xA2C6); return;
label_A2C7:;
    /* $A2C7: 00 */ nes_instruction_boundary(0xA2C7, 7); nes_brk_executed(0xA2C7); return;
label_A2C8:;
    /* $A2C8: 00 */ nes_instruction_boundary(0xA2C8, 7); nes_brk_executed(0xA2C8); return;
label_A2C9:;
    /* $A2C9: 03 */ nes_instruction_boundary(0xA2C9, 8); { uint16_t a=nes_read16zp((0x00 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A2CB:;
    /* $A2CB: D0 */ nes_instruction_boundary(0xA2CB, 2); if (!g_cpu.Z) {
    nes_instruction_boundary(0xA29D, 1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_A29D;
    }
label_A2CD:;
    /* $A2CD: DE */ nes_instruction_boundary(0xA2CD, 7); { uint16_t a=(0x1209 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A2D0:;
    /* $A2D0: 42 */ nes_instruction_boundary(0xA2D0, 2); /* ILLEGAL $42 — skip 1 */
label_A2D1:;
    /* $A2D1: 00 */ nes_instruction_boundary(0xA2D1, 7); nes_brk_executed(0xA2D1); return;
label_A2D2:;
    /* $A2D2: 00 */ nes_instruction_boundary(0xA2D2, 7); nes_brk_executed(0xA2D2); return;
label_A2D3:;
    /* $A2D3: 00 */ nes_instruction_boundary(0xA2D3, 7); nes_brk_executed(0xA2D3); return;
label_A2D4:;
    /* $A2D4: 04 */ nes_instruction_boundary(0xA2D4, 3); (void)nes_read(0x00); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A2D6:;
    /* $A2D6: 06 */ nes_instruction_boundary(0xA2D6, 5); { uint16_t a=0x30; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A2D8:;
    /* $A2D8: D0 */ nes_instruction_boundary(0xA2D8, 2); if (!g_cpu.Z) { maybe_trigger_vblank(2); goto label_A325; }
label_A2DA:;
    /* $A2DA: DE */ nes_instruction_boundary(0xA2DA, 7); { uint16_t a=(0xD00B + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A2DD:;
    /* $A2DD: 53 */ nes_instruction_boundary(0xA2DD, 8); { uint16_t a=(nes_read16zp(0x8C) + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_A2DF:;
    /* $A2DF: 12 */ nes_instruction_boundary(0xA2DF, 2); /* ILLEGAL $12 — skip 1 */
label_A2E0:;
    /* $A2E0: 06 */ nes_instruction_boundary(0xA2E0, 5); { uint16_t a=0x0A; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A2E2:;
    /* $A2E2: C4 */ nes_instruction_boundary(0xA2E2, 3); { uint8_t m=nes_read(0x00); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A2E4:;
    /* $A2E4: FC */ nes_instruction_boundary(0xA2E4, 4); (void)nes_read((0x00C4 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A2E7:;
    /* $A2E7: FF */ nes_instruction_boundary(0xA2E7, 7); { uint16_t a=(0x00C4 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_A2EA:;
    /* $A2EA: 01 */ nes_instruction_boundary(0xA2EA, 6); g_cpu.A |= nes_read(nes_read16zp((0xC4 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A2EC:;
    /* $A2EC: 00 */ nes_instruction_boundary(0xA2EC, 7); nes_brk_executed(0xA2EC); return;
label_A2ED:;
    /* $A2ED: 04 */ nes_instruction_boundary(0xA2ED, 3); (void)nes_read(0x38); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A2EF:;
    /* $A2EF: 06 */ nes_instruction_boundary(0xA2EF, 5); { uint16_t a=0x20; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A2F1:;
    /* $A2F1: 90 */ nes_instruction_boundary(0xA2F1, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A2F9; }
label_A2F3:;
    /* $A2F3: 14 */ nes_instruction_boundary(0xA2F3, 4); (void)nes_read((0x01 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A2F5:;
    /* $A2F5: 05 */ nes_instruction_boundary(0xA2F5, 3); g_cpu.A |= nes_read(0x94); FLAG_NZ(g_cpu.A);
label_A2F7:;
    /* $A2F7: 02 */ nes_instruction_boundary(0xA2F7, 2); /* ILLEGAL $02 — skip 1 */
label_A2F8:;
    /* $A2F8: 58 */ nes_instruction_boundary(0xA2F8, 2); g_cpu.I = 0;
label_A2F9:;
    /* $A2F9: 1E */ nes_instruction_boundary(0xA2F9, 7); { uint16_t a=(0x2158 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A2FC:;
    /* $A2FC: 80 */ nes_instruction_boundary(0xA2FC, 2); /* NOP */
label_A2FE:;
    /* $A2FE: 10 */ nes_instruction_boundary(0xA2FE, 2); if (!g_cpu.N) { maybe_trigger_vblank(2); call_by_address_tail((uint16_t)(g_code_window_base + 0x02C0), 21); return; }
label_A300:;
    /* $A300: 00 */ nes_instruction_boundary(0xA300, 7); nes_brk_executed(0xA300); return;
label_A301:;
    /* $A301: F9 */ nes_instruction_boundary(0xA301, 4); { uint8_t m=nes_read((0x4808 + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A304:;
    /* $A304: A9 */ nes_instruction_boundary(0xA304, 2); g_cpu.A = 0x2B; FLAG_NZ(g_cpu.A);
label_A306:;
    /* $A306: D0 */ nes_instruction_boundary(0xA306, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A353; }
label_A308:;
    /* $A308: DE */ nes_instruction_boundary(0xA308, 7); { uint16_t a=(0x5236 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A30B:;
    /* $A30B: 1E */ nes_instruction_boundary(0xA30B, 7); { uint16_t a=(0x1772 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A30E:;
    /* $A30E: 0A */ nes_instruction_boundary(0xA30E, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_A30F:;
    /* $A30F: A3 */ nes_instruction_boundary(0xA30F, 6); g_cpu.A = g_cpu.X = nes_read(nes_read16zp((0x50 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A311:;
    /* $A311: FF */ nes_instruction_boundary(0xA311, 7); { uint16_t a=(0x3C06 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_A314:;
    /* $A314: D0 */ nes_instruction_boundary(0xA314, 2); if (!g_cpu.Z) { maybe_trigger_vblank(2); call_by_address_tail((uint16_t)(g_code_window_base + 0x02E6), 21); return; }
label_A316:;
    /* $A316: DE */ nes_instruction_boundary(0xA316, 7); { uint16_t a=(0x1209 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A319:;
    /* $A319: 06 */ nes_instruction_boundary(0xA319, 5); { uint16_t a=0x00; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A31B:;
    /* $A31B: 00 */ nes_instruction_boundary(0xA31B, 7); nes_brk_executed(0xA31B); return;
label_A31C:;
    /* $A31C: 00 */ nes_instruction_boundary(0xA31C, 7); nes_brk_executed(0xA31C); return;
label_A31D:;
    /* $A31D: 02 */ nes_instruction_boundary(0xA31D, 2); /* ILLEGAL $02 — skip 1 */
label_A31E:;
    /* $A31E: 00 */ nes_instruction_boundary(0xA31E, 7); nes_brk_executed(0xA31E); return;
label_A31F:;
    /* $A31F: 00 */ nes_instruction_boundary(0xA31F, 7); nes_brk_executed(0xA31F); return;
label_A320:;
    /* $A320: A6 */ nes_instruction_boundary(0xA320, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A322:;
    /* $A322: BD */ nes_instruction_boundary(0xA322, 4); g_cpu.A = nes_read((0x61DC + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A325:;
    /* $A325: 48 */ nes_instruction_boundary(0xA325, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_A326:;
    /* $A326: BD */ nes_instruction_boundary(0xA326, 4); g_cpu.A = nes_read((0x61CA + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A329:;
    /* $A329: 48 */ nes_instruction_boundary(0xA329, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_A32A:;
    /* $A32A: AD */ nes_instruction_boundary(0xA32A, 4); g_cpu.A = nes_read(0x05E3); FLAG_NZ(g_cpu.A);
label_A32D:;
    /* $A32D: C9 */ nes_instruction_boundary(0xA32D, 2); { int r=g_cpu.A-0x03; g_cpu.C=(g_cpu.A>=0x03)?1:0; FLAG_NZ(r&0xFF); }
label_A32F:;
    /* $A32F: D0 */ nes_instruction_boundary(0xA32F, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A338; }
label_A331:;
    /* $A331: AD */ nes_instruction_boundary(0xA331, 4); g_cpu.A = nes_read(0x05FB); FLAG_NZ(g_cpu.A);
label_A334:;
    /* $A334: 29 */ nes_instruction_boundary(0xA334, 2); g_cpu.A &= 0x10; FLAG_NZ(g_cpu.A);
label_A336:;
    /* $A336: F0 */ nes_instruction_boundary(0xA336, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_A386; }
label_A338:;
    /* $A338: BD */ nes_instruction_boundary(0xA338, 4); g_cpu.A = nes_read((0x6224 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A33B:;
    /* $A33B: D0 */ nes_instruction_boundary(0xA33B, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A386; }
label_A33D:;
    /* $A33D: AD */ nes_instruction_boundary(0xA33D, 4); g_cpu.A = nes_read(0x078B); FLAG_NZ(g_cpu.A);
label_A340:;
    /* $A340: D0 */ nes_instruction_boundary(0xA340, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A386; }
label_A342:;
    /* $A342: BD */ nes_instruction_boundary(0xA342, 4); g_cpu.A = nes_read((0x62FC + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A345:;
    /* $A345: 29 */ nes_instruction_boundary(0xA345, 2); g_cpu.A &= 0x7F; FLAG_NZ(g_cpu.A);
label_A347:;
    /* $A347: 9D */ nes_instruction_boundary(0xA347, 5); nes_write((0x62FC + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A34A:;
    /* $A34A: A9 */ nes_instruction_boundary(0xA34A, 2); g_cpu.A = 0x7C; FLAG_NZ(g_cpu.A);
label_A34C:;
    /* $A34C: A2 */ nes_instruction_boundary(0xA34C, 2); g_cpu.X = 0x88; FLAG_NZ(g_cpu.X);
label_A34E:;
    /* $A34E: 20 */ nes_instruction_boundary(0xA34E, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0350); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E31D(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA34E, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A351:;
    /* $A351: A6 */ nes_instruction_boundary(0xA351, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A353:;
    /* $A353: 90 */ nes_instruction_boundary(0xA353, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A378; }
label_A355:;
    /* $A355: BC */ nes_instruction_boundary(0xA355, 4); g_cpu.Y = nes_read((0x6224 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_A358:;
    /* $A358: A9 */ nes_instruction_boundary(0xA358, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A35A:;
    /* $A35A: 9D */ nes_instruction_boundary(0xA35A, 5); nes_write((0x6224 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A35D:;
    /* $A35D: 88 */ nes_instruction_boundary(0xA35D, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A35E:;
    /* $A35E: D0 */ nes_instruction_boundary(0xA35E, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A363; }
label_A360:;
    /* $A360: 4C */ nes_instruction_boundary(0xA360, 3); nes_cpu_instruction_boundary(0xA413, 2); call_by_address_tail(0xA413, 21); return;
label_A363:;
    /* $A363: 88 */ nes_instruction_boundary(0xA363, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A364:;
    /* $A364: F0 */ nes_instruction_boundary(0xA364, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_A369; }
label_A366:;
    /* $A366: 4C */ nes_instruction_boundary(0xA366, 3); nes_cpu_instruction_boundary(0xA422, 2); call_by_address_tail(0xA422, 21); return;
label_A369:;
    /* $A369: 68 */ nes_instruction_boundary(0xA369, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A36A:;
    /* $A36A: 9D */ nes_instruction_boundary(0xA36A, 5); nes_write((0x61CA + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A36D:;
    /* $A36D: 68 */ nes_instruction_boundary(0xA36D, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A36E:;
    /* $A36E: 9D */ nes_instruction_boundary(0xA36E, 5); nes_write((0x61DC + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A371:;
    /* $A371: 68 */ nes_instruction_boundary(0xA371, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A372:;
    /* $A372: 68 */ nes_instruction_boundary(0xA372, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A373:;
    /* $A373: A0 */ nes_instruction_boundary(0xA373, 2); g_cpu.Y = 0x12; FLAG_NZ(g_cpu.Y);
label_A375:;
    /* $A375: 4C */ nes_instruction_boundary(0xA375, 3); nes_cpu_instruction_boundary(0xADC9, 2); call_by_address_tail(0xADC9, 21); return;
label_A378:;
    /* $A378: A9 */ nes_instruction_boundary(0xA378, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A37A:;
    /* $A37A: 9D */ nes_instruction_boundary(0xA37A, 5); nes_write((0x6224 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A37D:;
    /* $A37D: 68 */ nes_instruction_boundary(0xA37D, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A37E:;
    /* $A37E: 9D */ nes_instruction_boundary(0xA37E, 5); nes_write((0x61CA + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A381:;
    /* $A381: 68 */ nes_instruction_boundary(0xA381, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A382:;
    /* $A382: 9D */ nes_instruction_boundary(0xA382, 5); nes_write((0x61DC + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A385:;
    /* $A385: 60 */ nes_instruction_boundary(0xA385, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A386:;
    /* $A386: AD */ nes_instruction_boundary(0xA386, 4); g_cpu.A = nes_read(0x078B); FLAG_NZ(g_cpu.A);
label_A389:;
    /* $A389: F0 */ nes_instruction_boundary(0xA389, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_A3CC; }
label_A38B:;
    /* $A38B: AD */ nes_instruction_boundary(0xA38B, 4); g_cpu.A = nes_read(0x603D); FLAG_NZ(g_cpu.A);
label_A38E:;
    /* $A38E: 29 */ nes_instruction_boundary(0xA38E, 2); g_cpu.A &= 0x03; FLAG_NZ(g_cpu.A);
label_A390:;
    /* $A390: D0 */ nes_instruction_boundary(0xA390, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A39A; }
label_A392:;
    /* $A392: BD */ nes_instruction_boundary(0xA392, 4); g_cpu.A = nes_read((0x62FC + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A395:;
    /* $A395: 49 */ nes_instruction_boundary(0xA395, 2); g_cpu.A ^= 0x80; FLAG_NZ(g_cpu.A);
label_A397:;
    /* $A397: 9D */ nes_instruction_boundary(0xA397, 5); nes_write((0x62FC + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A39A:;
    /* $A39A: CE */ nes_instruction_boundary(0xA39A, 6); { uint16_t a=0x078B; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A39D:;
    /* $A39D: A9 */ nes_instruction_boundary(0xA39D, 2); g_cpu.A = 0x34; FLAG_NZ(g_cpu.A);
label_A39F:;
    /* $A39F: A2 */ nes_instruction_boundary(0xA39F, 2); g_cpu.X = 0x88; FLAG_NZ(g_cpu.X);
label_A3A1:;
    /* $A3A1: 20 */ nes_instruction_boundary(0xA3A1, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x03A3); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E31D(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA3A1, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A3A4:;
    /* $A3A4: A6 */ nes_instruction_boundary(0xA3A4, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A3A6:;
    /* $A3A6: 90 */ nes_instruction_boundary(0xA3A6, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A3C3; }
label_A3A8:;
    /* $A3A8: A9 */ nes_instruction_boundary(0xA3A8, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A3AA:;
    /* $A3AA: 8D */ nes_instruction_boundary(0xA3AA, 4); nes_write(0x078B, g_cpu.A);
label_A3AD:;
    /* $A3AD: BD */ nes_instruction_boundary(0xA3AD, 4); g_cpu.A = nes_read((0x62FC + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A3B0:;
    /* $A3B0: 29 */ nes_instruction_boundary(0xA3B0, 2); g_cpu.A &= 0x7F; FLAG_NZ(g_cpu.A);
label_A3B2:;
    /* $A3B2: 9D */ nes_instruction_boundary(0xA3B2, 5); nes_write((0x62FC + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A3B5:;
    /* $A3B5: BC */ nes_instruction_boundary(0xA3B5, 4); g_cpu.Y = nes_read((0x6224 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_A3B8:;
    /* $A3B8: A9 */ nes_instruction_boundary(0xA3B8, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A3BA:;
    /* $A3BA: 9D */ nes_instruction_boundary(0xA3BA, 5); nes_write((0x6224 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A3BD:;
    /* $A3BD: 88 */ nes_instruction_boundary(0xA3BD, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A3BE:;
    /* $A3BE: F0 */ nes_instruction_boundary(0xA3BE, 2); if (g_cpu.Z) { maybe_trigger_vblank(2); goto label_A413; }
label_A3C0:;
    /* $A3C0: 4C */ nes_instruction_boundary(0xA3C0, 3); nes_cpu_instruction_boundary(0xA422, 2); call_by_address_tail(0xA422, 21); return;
label_A3C3:;
    /* $A3C3: 68 */ nes_instruction_boundary(0xA3C3, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A3C4:;
    /* $A3C4: 9D */ nes_instruction_boundary(0xA3C4, 5); nes_write((0x61CA + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A3C7:;
    /* $A3C7: 68 */ nes_instruction_boundary(0xA3C7, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A3C8:;
    /* $A3C8: 9D */ nes_instruction_boundary(0xA3C8, 5); nes_write((0x61DC + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A3CB:;
    /* $A3CB: 60 */ nes_instruction_boundary(0xA3CB, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A3CC:;
    /* $A3CC: BD */ nes_instruction_boundary(0xA3CC, 4); g_cpu.A = nes_read((0x62FC + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A3CF:;
    /* $A3CF: 29 */ nes_instruction_boundary(0xA3CF, 2); g_cpu.A &= 0x7F; FLAG_NZ(g_cpu.A);
label_A3D1:;
    /* $A3D1: 9D */ nes_instruction_boundary(0xA3D1, 5); nes_write((0x62FC + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A3D4:;
    /* $A3D4: BC */ nes_instruction_boundary(0xA3D4, 4); g_cpu.Y = nes_read((0x6224 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_A3D7:;
    /* $A3D7: F0 */ nes_instruction_boundary(0xA3D7, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_A3DE; }
label_A3D9:;
    /* $A3D9: 68 */ nes_instruction_boundary(0xA3D9, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A3DA:;
    /* $A3DA: 68 */ nes_instruction_boundary(0xA3DA, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A3DB:;
    /* $A3DB: 4C */ nes_instruction_boundary(0xA3DB, 3); nes_cpu_instruction_boundary(0xA4C4, 2); call_by_address_tail(0xA4C4, 21); return;
label_A3DE:;
    /* $A3DE: AC */ nes_instruction_boundary(0xA3DE, 4); g_cpu.Y = nes_read(0x0788); FLAG_NZ(g_cpu.Y);
label_A3E1:;
    /* $A3E1: B9 */ nes_instruction_boundary(0xA3E1, 4); g_cpu.A = nes_read((0xA50E + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A3E4:;
    /* $A3E4: BE */ nes_instruction_boundary(0xA3E4, 4); g_cpu.X = nes_read((0xA511 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.X);
label_A3E7:;
    /* $A3E7: 20 */ nes_instruction_boundary(0xA3E7, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x03E9); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E31D(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA3E7, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A3EA:;
    /* $A3EA: A6 */ nes_instruction_boundary(0xA3EA, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A3EC:;
    /* $A3EC: BC */ nes_instruction_boundary(0xA3EC, 4); g_cpu.Y = nes_read((0x6224 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_A3EF:;
    /* $A3EF: D0 */ nes_instruction_boundary(0xA3EF, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A3FE; }
label_A3F1:;
    /* $A3F1: 68 */ nes_instruction_boundary(0xA3F1, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A3F2:;
    /* $A3F2: 9D */ nes_instruction_boundary(0xA3F2, 5); nes_write((0x61CA + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A3F5:;
    /* $A3F5: 68 */ nes_instruction_boundary(0xA3F5, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A3F6:;
    /* $A3F6: 9D */ nes_instruction_boundary(0xA3F6, 5); nes_write((0x61DC + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A3F9:;
    /* $A3F9: 90 */ nes_instruction_boundary(0xA3F9, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A3FD; }
label_A3FB:;
    /* $A3FB: 68 */ nes_instruction_boundary(0xA3FB, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A3FC:;
    /* $A3FC: 68 */ nes_instruction_boundary(0xA3FC, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A3FD:;
    /* $A3FD: 60 */ nes_instruction_boundary(0xA3FD, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A3FE:;
    /* $A3FE: 88 */ nes_instruction_boundary(0xA3FE, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A3FF:;
    /* $A3FF: B9 */ nes_instruction_boundary(0xA3FF, 4); g_cpu.A = nes_read((0xA508 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A402:;
    /* $A402: 8D */ nes_instruction_boundary(0xA402, 4); nes_write(0x6038, g_cpu.A);
label_A405:;
    /* $A405: B9 */ nes_instruction_boundary(0xA405, 4); g_cpu.A = nes_read((0xA50B + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A408:;
    /* $A408: 8D */ nes_instruction_boundary(0xA408, 4); nes_write(0x6039, g_cpu.A);
label_A40B:;
    /* $A40B: A9 */ nes_instruction_boundary(0xA40B, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A40D:;
    /* $A40D: 9D */ nes_instruction_boundary(0xA40D, 5); nes_write((0x6224 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A410:;
    /* $A410: 6C */ nes_instruction_boundary(0xA410, 5); { uint16_t _jt = nes_read16_jmpbug(0x6038); nes_cpu_instruction_boundary(_jt, 2); call_by_address_tail(_jt, -1); return; }
label_A413:;
    /* $A413: 68 */ nes_instruction_boundary(0xA413, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A414:;
    /* $A414: 9D */ nes_instruction_boundary(0xA414, 5); nes_write((0x61CA + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A417:;
    /* $A417: 68 */ nes_instruction_boundary(0xA417, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A418:;
    /* $A418: 9D */ nes_instruction_boundary(0xA418, 5); nes_write((0x61DC + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A41B:;
    /* $A41B: 68 */ nes_instruction_boundary(0xA41B, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A41C:;
    /* $A41C: 68 */ nes_instruction_boundary(0xA41C, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A41D:;
    /* $A41D: A0 */ nes_instruction_boundary(0xA41D, 2); g_cpu.Y = 0x11; FLAG_NZ(g_cpu.Y);
label_A41F:;
    /* $A41F: 4C */ nes_instruction_boundary(0xA41F, 3); nes_cpu_instruction_boundary(0xADC9, 2); call_by_address_tail(0xADC9, 21); return;
label_A422:; return;
label_A424:; return;
label_A427:; return;
label_A429:; return;
label_A42B:; return;
label_A42C:; return;
label_A42F:; return;
label_A430:; return;
label_A433:; return;
label_A435:; return;
label_A436:; return;
label_A439:; return;
label_A43B:; return;
label_A43D:; return;
label_A43F:; return;
label_A441:; return;
label_A444:; return;
label_A446:; return;
label_A448:; return;
label_A44B:; return;
label_A44D:; return;
label_A44F:; return;
label_A452:; return;
label_A455:; return;
label_A456:; return;
label_A457:; return;
label_A459:; return;
label_A45C:; return;
label_A45D:; return;
label_A45E:; return;
label_A460:; return;
label_A463:; return;
label_A466:; return;
label_A468:; return;
label_A46B:; return;
label_A46D:; return;
label_A46F:; return;
label_A470:; return;
label_A472:; return;
label_A473:; return;
label_A476:; return;
label_A479:; return;
label_A47B:; return;
label_A47D:; return;
label_A480:; return;
label_A483:; return;
label_A485:; return;
label_A487:; return;
label_A489:; return;
label_A48A:; return;
label_A48D:; return;
label_A48F:; return;
label_A491:; return;
label_A494:; return;
label_A496:; return;
label_A498:; return;
label_A49B:; return;
label_A49C:; return;
label_A49D:; return;
label_A49F:; return;
label_A4A2:; return;
label_A4A4:; return;
label_A4A7:; return;
label_A4A9:; return;
label_A4AC:; return;
label_A4AE:; return;
label_A4B1:; return;
label_A4B4:; return;
label_A4B6:; return;
label_A4B9:; return;
label_A4BB:; return;
label_A4BE:; return;
label_A4C1:; return;
label_A4C4:; return;
label_A4C7:; return;
label_A4CA:; return;
label_A4CC:; return;
label_A4CD:; return;
label_A4D0:; return;
label_A4D3:; return;
label_A4D6:; return;
label_A4D8:; return;
label_A4DB:; return;
label_A4DD:; return;
label_A4E0:; return;
label_A4E2:; return;
label_A4E5:; return;
label_A4E6:; return;
label_A4E7:; return;
label_A4E8:; return;
label_A4E9:; return;
label_A4EC:; return;
label_A4EF:; return;
label_A4F2:; return;
label_A4F5:; return;
label_A4F8:; return;
label_A4FB:; return;
label_A4FD:; return;
label_A4FF:; return;
label_A501:; return;
label_A502:; return;
label_A503:; return;
label_A504:; return;
label_A506:; return;
label_A507:; return;
label_A509:; return;
label_A50B:; return;
label_A50D:; return;
label_A50F:; return;
label_A512:; return;
label_A513:; return;
label_A514:; return;
label_A517:; return;
label_A519:; return;
label_A51C:; return;
label_A51E:; return;
label_A521:; return;
label_A524:; return;
label_A526:; return;
label_A528:; return;
label_A52A:; return;
label_A52C:; return;
label_A52F:; return;
label_A532:; return;
label_A534:; return;
label_A537:; return;
label_A539:; return;
label_A53C:; return;
label_A53F:; return;
label_A541:; return;
label_A544:; return;
label_A546:; return;
label_A549:; return;
label_A54B:; return;
label_A54E:; return;
label_A550:; return;
label_A553:; return;
label_A554:; return;
label_A556:; return;
label_A559:; return;
label_A55C:; return;
label_A55E:; return;
label_A560:; return;
label_A563:; return;
label_A565:; return;
label_A567:; return;
label_A568:; return;
label_A56B:; return;
label_A56E:; return;
label_A571:; return;
label_A574:; return;
label_A577:; return;
label_A57A:; return;
label_A57D:; return;
label_A580:; return;
label_A582:; return;
label_A583:; return;
label_A585:; return;
label_A587:; return;
label_A58A:; return;
label_A58B:; return;
label_A58D:; return;
label_A58E:; return;
label_A58F:; return;
label_A590:; return;
label_A591:; return;
label_A594:; return;
label_A596:; return;
label_A599:; return;
label_A59C:; return;
label_A59D:; return;
label_A59E:; return;
label_A5A1:; return;
label_A5A3:; return;
label_A5A4:; return;
label_A5A7:; return;
label_A5AA:; return;
label_A5AD:; return;
label_A5B0:; return;
label_A5B1:; return;
label_A5B3:; return;
label_A5B6:; return;
label_A5B8:; return;
label_A5BB:; return;
label_A5BE:; return;
label_A5C1:; return;
label_A5C2:; return;
label_A5C3:; return;
label_A5C4:; return;
label_A5C6:; return;
label_A5C7:; return;
label_A5CA:; return;
label_A5CB:; return;
label_A5CD:; return;
label_A5CF:; return;
label_A5D1:; return;
label_A5D4:; return;
label_A5D6:; return;
label_A5D8:; return;
label_A5DB:; return;
label_A5DC:; return;
label_A5DF:; return;
label_A5E1:; return;
label_A5E4:; return;
label_A5E7:; return;
label_A5E9:; return;
label_A5EC:; return;
label_A5EE:; return;
label_A5F0:; return;
label_A5F1:; return;
label_A5F2:; return;
label_A5F5:; return;
label_A5F8:; return;
label_A5FA:; return;
label_A5FD:; return;
label_A600:; return;
label_A603:; return;
label_A604:; return;
label_A605:; return;
label_A606:; return;
label_A608:; return;
label_A609:; return;
label_A60C:; return;
label_A60E:; return;
label_A610:; return;
label_A613:; return;
label_A616:; return;
label_A617:; return;
label_A61A:; return;
label_A61D:; return;
label_A620:; return;
label_A622:; return;
label_A624:; return;
label_A627:; return;
label_A628:; return;
label_A62B:; return;
label_A62E:; return;
label_A630:; return;
label_A633:; return;
label_A635:; return;
label_A637:; return;
label_A639:; return;
label_A63C:; return;
label_A63E:; return;
label_A641:; return;
label_A642:; return;
label_A643:; return;
label_A645:; return;
label_A647:; return;
label_A649:; return;
label_A64C:; return;
label_A64E:; return;
label_A651:; return;
label_A652:; return;
label_A655:; return;
label_A657:; return;
label_A65A:; return;
label_A65D:; return;
label_A65F:; return;
label_A662:; return;
label_A664:; return;
label_A667:; return;
label_A669:; return;
label_A66B:; return;
label_A66E:; return;
label_A670:; return;
label_A672:; return;
label_A675:; return;
label_A677:; return;
label_A67A:; return;
label_A67B:; return;
label_A67E:; return;
label_A681:; return;
label_A683:; return;
label_A685:; return;
label_A688:; return;
label_A68B:; return;
label_A68D:; return;
label_A690:; return;
label_A691:; return;
label_A694:; return;
label_A696:; return;
label_A699:; return;
label_A69A:; return;
label_A69D:; return;
label_A69F:; return;
label_A6A2:; return;
label_A6A5:; return;
label_A6A7:; return;
label_A6AA:; return;
label_A6AC:; return;
label_A6AE:; return;
label_A6B0:; return;
label_A6B2:; return;
label_A6B3:; return;
label_A6B6:; return;
label_A6B9:; return;
label_A6BC:; return;
label_A6BF:; return;
label_A6C1:; return;
label_A6C3:; return;
label_A6C6:; return;
label_A6C7:; return;
label_A6C9:; return;
label_A6CA:; return;
label_A6CC:; return;
label_A6CE:; return;
label_A6D1:; return;
label_A6D4:; return;
label_A6D6:; return;
label_A6D9:; return;
label_A6DB:; return;
label_A6DC:; return;
label_A6DF:; return;
label_A6E1:; return;
label_A6E4:; return;
label_A6E7:; return;
label_A6EA:; return;
label_A6ED:; return;
label_A6F0:; return;
label_A6F2:; return;
label_A6F3:; return;
label_A6F5:; return;
label_A6F8:; return;
label_A6FB:; return;
label_A6FC:; return;
label_A6FF:; return;
label_A700:; return;
label_A703:; return;
label_A705:; return;
label_A707:; return;
label_A70A:; return;
label_A70D:; return;
label_A70F:; return;
label_A711:; return;
label_A714:; return;
label_A716:; return;
label_A719:; return;
label_A71A:; return;
label_A71D:; return;
label_A720:; return;
label_A722:; return;
label_A724:; return;
label_A727:; return;
label_A72A:; return;
label_A72C:; return;
label_A72E:; return;
label_A731:; return;
label_A732:; return;
label_A735:; return;
label_A738:; return;
label_A73B:; return;
label_A73E:; return;
label_A740:; return;
label_A742:; return;
label_A744:; return;
label_A746:; return;
label_A749:; return;
label_A74C:; return;
label_A74F:; return;
label_A752:; return;
label_A753:; return;
label_A756:; return;
label_A757:; return;
label_A759:; return;
label_A75B:; return;
label_A75E:; return;
label_A75F:; return;
label_A760:; return;
label_A762:; return;
label_A765:; return;
label_A768:; return;
label_A76A:; return;
label_A76C:; return;
label_A76D:; return;
label_A76E:; return;
label_A76F:; return;
label_A770:; return;
label_A773:; return;
label_A775:; return;
label_A776:; return;
label_A777:; return;
label_A77A:; return;
label_A77D:; return;
label_A780:; return;
label_A783:; return;
label_A784:; return;
label_A786:; return;
label_A789:; return;
label_A78B:; return;
label_A78E:; return;
label_A791:; return;
label_A792:; return;
label_A793:; return;
label_A794:; return;
label_A795:; return;
label_A796:; return;
label_A797:; return;
label_A799:; return;
label_A79C:; return;
label_A79E:; return;
label_A79F:; return;
label_A7A0:; return;
label_A7A2:; return;
label_A7A5:; return;
label_A7A8:; return;
label_A7AA:; return;
label_A7AB:; return;
label_A7AE:; return;
label_A7B0:; return;
label_A7B3:; return;
label_A7B5:; return;
label_A7B6:; return;
label_A7B7:; return;
label_A7B8:; return;
label_A7B9:; return;
label_A7BC:; return;
label_A7BF:; return;
label_A7C2:; return;
label_A7C5:; return;
label_A7C6:; return;
label_A7C7:; return;
label_A7C8:; return;
label_A7C9:; return;
label_A7CC:; return;
label_A7CD:; return;
label_A7CE:; return;
label_A7D0:; return;
label_A7D1:; return;
label_A7D2:; return;
label_A7D3:; return;
label_A7D5:; return;
label_A7D6:; return;
label_A7D9:; return;
label_A7DA:; return;
label_A7DD:; return;
label_A7DF:; return;
label_A7E0:; return;
label_A7E1:; return;
label_A7E3:; return;
label_A7E6:; return;
label_A7E9:; return;
label_A7EC:; return;
label_A7EF:; return;
label_A7F2:; return;
label_A7F5:; return;
label_A7F8:; return;
label_A7FB:; return;
label_A7FC:; return;
label_A7FF:; return;
label_A801:; return;
label_A804:; return;
label_A807:; return;
label_A809:; return;
label_A80B:; return;
label_A80C:; return;
label_A80F:; return;
label_A811:; return;
label_A814:; return;
label_A816:; return;
label_A817:; return;
label_A81A:; return;
label_A81D:; return;
label_A820:; return;
label_A823:; return;
label_A824:; return;
label_A826:; return;
label_A829:; return;
label_A82B:; return;
label_A82E:; return;
label_A831:; return;
label_A834:; return;
label_A835:; return;
label_A837:; return;
label_A838:; return;
label_A83A:; return;
label_A83B:; return;
label_A83C:; return;
label_A83D:; return;
label_A83E:; return;
label_A83F:; return;
label_A840:; return;
label_A841:; return;
label_A842:; return;
label_A843:; return;
label_A844:; return;
label_A845:; return;
label_A846:; return;
label_A849:; return;
label_A84C:; return;
label_A84D:; return;
label_A850:; return;
label_A853:; return;
label_A856:; return;
label_A857:; return;
label_A859:; return;
label_A85B:; return;
label_A85E:; return;
label_A861:; return;
label_A863:; return;
label_A866:; return;
label_A868:; return;
label_A86B:; return;
label_A86E:; return;
label_A871:; return;
label_A873:; return;
label_A876:; return;
label_A879:; return;
label_A87B:; return;
label_A87D:; return;
label_A87E:; return;
label_A881:; return;
label_A883:; return;
label_A886:; return;
label_A888:; return;
label_A889:; return;
label_A88C:; return;
label_A88F:; return;
label_A892:; return;
label_A895:; return;
label_A896:; return;
label_A898:; return;
label_A89B:; return;
label_A89C:; return;
label_A89E:; return;
label_A89F:; return;
label_A8A1:; return;
label_A8A2:; return;
label_A8A3:; return;
label_A8A4:; return;
label_A8A5:; return;
label_A8A6:; return;
label_A8A7:; return;
label_A8A8:; return;
label_A8A9:; return;
label_A8AA:; return;
label_A8AB:; return;
label_A8AC:; return;
label_A8AD:; return;
label_A8B0:; return;
label_A8B3:; return;
label_A8B4:; return;
label_A8B7:; return;
label_A8BA:; return;
label_A8BC:; return;
label_A8BE:; return;
label_A8BF:; return;
label_A8C0:; return;
label_A8C2:; return;
label_A8C5:; return;
label_A8C8:; return;
label_A8CB:; return;
label_A8CE:; return;
label_A8D1:; return;
label_A8D4:; return;
label_A8D7:; return;
label_A8DA:; return;
label_A8DB:; return;
label_A8DE:; return;
label_A8DF:; return;
label_A8E1:; return;
label_A8E2:; return;
label_A8E4:; return;
label_A8E6:; return;
label_A8E9:; return;
label_A8EB:; return;
label_A8EC:; return;
label_A8EE:; return;
label_A8F1:; return;
label_A8F2:; return;
label_A8F4:; return;
label_A8F7:; return;
label_A8FA:; return;
label_A8FD:; return;
label_A8FF:; return;
label_A902:; return;
label_A903:; return;
label_A905:; return;
label_A906:; return;
label_A908:; return;
label_A90B:; return;
label_A90E:; return;
label_A910:; return;
label_A912:; return;
label_A914:; return;
label_A917:; return;
label_A919:; return;
label_A91C:; return;
label_A91E:; return;
label_A921:; return;
label_A924:; return;
label_A925:; return;
label_A928:; return;
label_A92A:; return;
label_A92D:; return;
label_A930:; return;
label_A932:; return;
label_A933:; return;
label_A935:; return;
label_A938:; return;
label_A93A:; return;
label_A93D:; return;
label_A940:; return;
label_A942:; return;
label_A943:; return;
label_A945:; return;
label_A948:; return;
label_A94A:; return;
label_A94C:; return;
label_A94D:; return;
label_A950:; return;
label_A952:; return;
label_A955:; return;
label_A957:; return;
label_A958:; return;
label_A95A:; return;
label_A95D:; return;
label_A95F:; return;
label_A962:; return;
label_A963:; return;
label_A964:; return;
label_A966:; return;
label_A969:; return;
label_A96B:; return;
label_A96D:; return;
label_A970:; return;
label_A973:; return;
label_A976:; return;
label_A979:; return;
label_A97B:; return;
label_A97E:; return;
label_A980:; return;
label_A983:; return;
label_A986:; return;
label_A987:; return;
label_A988:; return;
label_A989:; return;
label_A98B:; return;
label_A98D:; return;
label_A98F:; return;
label_A990:; return;
label_A993:; return;
label_A996:; return;
label_A997:; return;
label_A999:; return;
label_A99B:; return;
label_A99E:; return;
label_A9A1:; return;
label_A9A3:; return;
label_A9A5:; return;
label_A9A7:; return;
label_A9A8:; return;
label_A9AA:; return;
label_A9AC:; return;
label_A9AE:; return;
label_A9B0:; return;
label_A9B3:; return;
label_A9B4:; return;
label_A9B7:; return;
label_A9B9:; return;
label_A9BB:; return;
label_A9BE:; return;
label_A9C0:; return;
label_A9C2:; return;
label_A9C4:; return;
label_A9C6:; return;
label_A9C7:; return;
label_A9C9:; return;
label_A9CB:; return;
label_A9CD:; return;
label_A9CF:; return;
label_A9D1:; return;
label_A9D3:; return;
label_A9D4:; return;
label_A9D7:; return;
label_A9DA:; return;
label_A9DD:; return;
label_A9DE:; return;
label_A9E0:; return;
label_A9E2:; return;
label_A9E4:; return;
label_A9E6:; return;
label_A9E8:; return;
label_A9EA:; return;
label_A9EC:; return;
label_A9ED:; return;
label_A9EE:; return;
label_A9F0:; return;
label_A9F2:; return;
label_A9F5:; return;
label_A9F7:; return;
label_A9FA:; return;
label_A9FD:; return;
label_A9FF:; return;
label_AA02:; return;
label_AA05:; return;
label_AA07:; return;
label_AA0A:; return;
label_AA0C:; return;
label_AA0E:; return;
label_AA11:; return;
label_AA14:; return;
label_AA16:; return;
label_AA19:; return;
label_AA1C:; return;
label_AA1F:; return;
label_AA21:; return;
label_AA23:; return;
label_AA24:; return;
label_AA25:; return;
label_AA27:; return;
label_AA2A:; return;
label_AA2D:; return;
label_AA30:; return;
label_AA33:; return;
label_AA35:; return;
label_AA37:; return;
label_AA3A:; return;
label_AA3D:; return;
label_AA40:; return;
label_AA43:; return;
label_AA45:; return;
label_AA47:; return;
label_AA48:; return;
label_AA49:; return;
label_AA4A:; return;
label_AA4D:; return;
label_AA50:; return;
label_AA52:; return;
label_AA53:; return;
label_AA54:; return;
label_AA57:; return;
label_AA58:; return;
label_AA5A:; return;
label_AA5D:; return;
label_AA5E:; return;
label_AA60:; return;
label_AA61:; return;
label_AA63:; return;
label_AA65:; return;
label_AA68:; return;
label_AA6A:; return;
label_AA6D:; return;
label_AA70:; return;
label_AA73:; return;
label_AA75:; return;
label_AA78:; return;
label_AA79:; return;
label_AA7B:; return;
label_AA7E:; return;
label_AA80:; return;
label_AA82:; return;
label_AA83:; return;
label_AA86:; return;
label_AA89:; return;
label_AA8C:; return;
label_AA8E:; return;
label_AA91:; return;
label_AA94:; return;
label_AA96:; return;
label_AA99:; return;
label_AA9B:; return;
label_AA9E:; return;
label_AAA0:; return;
label_AAA3:; return;
label_AAA5:; return;
label_AAA7:; return;
label_AAA9:; return;
label_AAAB:; return;
label_AAAC:; return;
label_AAAE:; return;
label_AAB1:; return;
label_AAB3:; return;
label_AAB6:; return;
label_AAB9:; return;
label_AABA:; return;
label_AABD:; return;
label_AABE:; return;
label_AAC0:; return;
label_AAC2:; return;
label_AAC5:; return;
label_AAC7:; return;
label_AAC9:; return;
label_AACC:; return;
label_AACD:; return;
label_AACF:; return;
label_AAD1:; return;
label_AAD4:; return;
label_AAD6:; return;
label_AAD8:; return;
label_AADA:; return;
label_AADC:; return;
label_AADF:; return;
label_AAE1:; return;
label_AAE2:; return;
label_AAE4:; return;
label_AAE7:; return;
label_AAE9:; return;
label_AAEB:; return;
label_AAED:; return;
label_AAEF:; return;
label_AAF2:; return;
label_AAF3:; return;
label_AAF5:; return;
label_AAF8:; return;
label_AAFA:; return;
label_AAFC:; return;
label_AAFE:; return;
label_AB00:; return;
label_AB03:; return;
label_AB06:; return;
label_AB08:; return;
label_AB0B:; return;
label_AB0E:; return;
label_AB10:; return;
label_AB12:; return;
label_AB14:; return;
label_AB17:; return;
label_AB1A:; return;
label_AB1D:; return;
label_AB1F:; return;
label_AB22:; return;
label_AB24:; return;
label_AB26:; return;
label_AB27:; return;
label_AB2A:; return;
label_AB2B:; return;
label_AB2C:; return;
label_AB2D:; return;
label_AB2F:; return;
label_AB30:; return;
label_AB32:; return;
label_AB34:; return;
label_AB36:; return;
label_AB39:; return;
label_AB3A:; return;
label_AB3D:; return;
label_AB3F:; return;
label_AB42:; return;
label_AB45:; return;
label_AB47:; return;
label_AB49:; return;
label_AB4B:; return;
label_AB4D:; return;
label_AB4F:; return;
label_AB51:; return;
label_AB53:; return;
label_AB55:; return;
label_AB57:; return;
label_AB59:; return;
label_AB5B:; return;
label_AB5D:; return;
label_AB5F:; return;
label_AB61:; return;
label_AB63:; return;
label_AB65:; return;
label_AB66:; return;
label_AB68:; return;
label_AB6B:; return;
label_AB6C:; return;
label_AB6F:; return;
label_AB71:; return;
label_AB73:; return;
label_AB75:; return;
label_AB77:; return;
label_AB79:; return;
label_AB7B:; return;
label_AB7D:; return;
label_AB7E:; return;
label_AB81:; return;
label_AB83:; return;
label_AB85:; return;
label_AB87:; return;
label_AB89:; return;
label_AB8C:; return;
label_AB8E:; return;
label_AB90:; return;
label_AB91:; return;
label_AB94:; return;
label_AB96:; return;
label_AB98:; return;
label_AB9A:; return;
label_AB9B:; return;
label_AB9E:; return;
label_ABA0:; return;
label_ABA1:; return;
label_ABA4:; return;
label_ABA5:; return;
label_ABA7:; return;
label_ABAA:; return;
label_ABAC:; return;
label_ABAD:; return;
label_ABAE:; return;
label_ABB0:; return;
label_ABB2:; return;
label_ABB4:; return;
label_ABB6:; return;
label_ABB8:; return;
label_ABBA:; return;
label_ABBC:; return;
label_ABBE:; return;
label_ABC0:; return;
label_ABC2:; return;
label_ABC4:; return;
label_ABC6:; return;
label_ABC8:; return;
label_ABCA:; return;
label_ABCC:; return;
label_ABCD:; return;
label_ABCF:; return;
label_ABD0:; return;
label_ABD2:; return;
label_ABD5:; return;
label_ABD7:; return;
label_ABD8:; return;
label_ABD9:; return;
label_ABDA:; return;
label_ABDB:; return;
label_ABDD:; return;
label_ABE0:; return;
label_ABE2:; return;
label_ABE3:; return;
label_ABE4:; return;
label_ABE5:; return;
label_ABE6:; return;
label_ABE7:; return;
label_ABE9:; return;
label_ABEC:; return;
label_ABEF:; return;
label_ABF1:; return;
label_ABF4:; return;
label_ABF5:; return;
label_ABF7:; return;
label_ABFA:; return;
label_ABFC:; return;
label_ABFD:; return;
label_ABFF:; return;
label_AC02:; return;
label_AC05:; return;
label_AC06:; return;
label_AC08:; return;
label_AC0B:; return;
label_AC0E:; return;
label_AC10:; return;
label_AC12:; return;
label_AC14:; return;
label_AC16:; return;
label_AC18:; return;
label_AC1A:; return;
label_AC1C:; return;
label_AC1D:; return;
label_AC1F:; return;
label_AC21:; return;
label_AC23:; return;
label_AC25:; return;
label_AC27:; return;
label_AC2A:; return;
label_AC2C:; return;
label_AC2E:; return;
label_AC30:; return;
label_AC32:; return;
label_AC34:; return;
label_AC36:; return;
label_AC38:; return;
label_AC3B:; return;
label_AC3D:; return;
label_AC3E:; return;
label_AC3F:; return;
label_AC42:; return;
label_AC43:; return;
label_AC45:; return;
label_AC48:; return;
label_AC49:; return;
label_AC4C:; return;
label_AC4D:; return;
label_AC4F:; return;
label_AC51:; return;
label_AC52:; return;
label_AC53:; return;
label_AC56:; return;
label_AC59:; return;
label_AC5A:; return;
label_AC5B:; return;
label_AC5C:; return;
label_AC5D:; return;
label_AC5F:; return;
label_AC61:; return;
label_AC63:; return;
label_AC65:; return;
label_AC67:; return;
label_AC69:; return;
label_AC6B:; return;
label_AC6E:; return;
label_AC71:; return;
label_AC73:; return;
label_AC74:; return;
label_AC76:; return;
label_AC79:; return;
label_AC7A:; return;
label_AC7D:; return;
label_AC7E:; return;
label_AC80:; return;
label_AC82:; return;
label_AC83:; return;
label_AC85:; return;
label_AC88:; return;
label_AC8B:; return;
label_AC8E:; return;
label_AC8F:; return;
label_AC90:; return;
label_AC91:; return;
label_AC93:; return;
label_AC95:; return;
label_AC97:; return;
label_AC99:; return;
label_AC9B:; return;
label_AC9D:; return;
label_AC9F:; return;
label_ACA0:; return;
label_ACA1:; return;
label_ACA2:; return;
label_ACA3:; return;
label_ACA5:; return;
label_ACA7:; return;
label_ACA9:; return;
label_ACAB:; return;
label_ACAD:; return;
label_ACAF:; return;
label_ACB1:; return;
label_ACB3:; return;
label_ACB5:; return;
label_ACB7:; return;
label_ACB9:; return;
label_ACBB:; return;
label_ACBD:; return;
label_ACBF:; return;
label_ACC0:; return;
label_ACC3:; return;
label_ACC5:; return;
label_ACC8:; return;
label_ACC9:; return;
label_ACCB:; return;
label_ACCE:; return;
label_ACD0:; return;
label_ACD3:; return;
label_ACD4:; return;
label_ACD7:; return;
label_ACDA:; return;
label_ACDD:; return;
label_ACDF:; return;
label_ACE0:; return;
label_ACE3:; return;
label_ACE5:; return;
label_ACE7:; return;
label_ACE9:; return;
label_ACEC:; return;
label_ACEE:; return;
label_ACEF:; return;
label_ACF0:; return;
label_ACF1:; return;
label_ACF2:; return;
label_ACF4:; return;
label_ACF5:; return;
label_ACF8:; return;
label_ACF9:; return;
label_ACFA:; return;
label_ACFB:; return;
label_ACFC:; return;
label_ACFE:; return;
label_ACFF:; return;
label_AD00:; return;
label_AD02:; return;
label_AD03:; return;
label_AD06:; return;
label_AD08:; return;
label_AD0A:; return;
label_AD0B:; return;
label_AD0E:; return;
label_AD10:; return;
label_AD11:; return;
label_AD13:; return;
label_AD15:; return;
label_AD16:; return;
label_AD18:; return;
label_AD1A:; return;
label_AD1B:; return;
label_AD1C:; return;
label_AD1F:; return;
label_AD20:; return;
label_AD23:; return;
label_AD25:; return;
label_AD28:; return;
label_AD2A:; return;
label_AD2D:; return;
label_AD2E:; return;
label_AD31:; return;
label_AD33:; return;
label_AD36:; return;
label_AD39:; return;
label_AD3B:; return;
label_AD3D:; return;
label_AD3F:; return;
label_AD42:; return;
label_AD44:; return;
label_AD46:; return;
label_AD48:; return;
label_AD4A:; return;
label_AD4C:; return;
label_AD4E:; return;
label_AD4F:; return;
label_AD50:; return;
label_AD52:; return;
label_AD53:; return;
label_AD56:; return;
label_AD57:; return;
label_AD59:; return;
label_AD5C:; return;
label_AD5E:; return;
label_AD60:; return;
label_AD61:; return;
label_AD64:; return;
label_AD67:; return;
label_AD6A:; return;
label_AD6D:; return;
label_AD6F:; return;
label_AD72:; return;
label_AD73:; return;
label_AD74:; return;
label_AD77:; return;
label_AD79:; return;
label_AD7B:; return;
label_AD7C:; return;
label_AD7F:; return;
label_AD81:; return;
label_AD83:; return;
label_AD86:; return;
label_AD89:; return;
label_AD8B:; return;
label_AD8D:; return;
label_AD8F:; return;
label_AD91:; return;
label_AD92:; return;
label_AD93:; return;
label_AD94:; return;
label_AD95:; return;
label_AD96:; return;
label_AD97:; return;
label_AD98:; return;
label_AD99:; return;
label_AD9A:; return;
label_AD9B:; return;
label_AD9C:; return;
label_AD9D:; return;
label_AD9F:; return;
label_ADA2:; return;
label_ADA4:; return;
label_ADA7:; return;
label_ADA9:; return;
label_ADAC:; return;
label_ADAE:; return;
label_ADB0:; return;
label_ADB2:; return;
label_ADB3:; return;
label_ADB6:; return;
label_ADB9:; return;
label_ADBC:; return;
label_ADBF:; return;
label_ADC1:; return;
label_ADC4:; return;
label_ADC7:; return;
label_ADCA:; return;
label_ADCC:; return;
label_ADCE:; return;
label_ADD0:; return;
label_ADD3:; return;
label_ADD6:; return;
label_ADD7:; return;
label_ADDA:; return;
label_ADDB:; return;
label_ADDC:; return;
label_ADDE:; return;
label_ADE1:; return;
label_ADE4:; return;
label_ADE7:; return;
label_ADEA:; return;
label_ADEC:; return;
label_ADEF:; return;
label_ADF0:; return;
label_ADF2:; return;
label_ADF4:; return;
label_ADF5:; return;
label_ADF8:; return;
label_ADFA:; return;
label_ADFC:; return;
label_ADFE:; return;
label_AE00:; return;
label_AE02:; return;
label_AE04:; return;
label_AE06:; return;
label_AE08:; return;
label_AE0A:; return;
label_AE0C:; return;
label_AE0E:; return;
label_AE10:; return;
label_AE12:; return;
label_AE14:; return;
label_AE16:; return;
label_AE17:; return;
label_AE1A:; return;
label_AE1C:; return;
label_AE1F:; return;
label_AE22:; return;
label_AE24:; return;
label_AE27:; return;
label_AE2A:; return;
label_AE2C:; return;
label_AE2D:; return;
label_AE2F:; return;
label_AE32:; return;
label_AE34:; return;
label_AE36:; return;
label_AE39:; return;
label_AE3A:; return;
label_AE3D:; return;
label_AE3E:; return;
label_AE41:; return;
label_AE44:; return;
label_AE45:; return;
label_AE48:; return;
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
label_AE6D:; return;
label_AE6F:; return;
label_AE72:; return;
label_AE73:; return;
label_AE75:; return;
label_AE78:; return;
label_AE7B:; return;
label_AE7C:; return;
label_AE7E:; return;
label_AE80:; return;
label_AE83:; return;
label_AE86:; return;
label_AE88:; return;
label_AE8A:; return;
label_AE8D:; return;
label_AE8F:; return;
label_AE92:; return;
label_AE95:; return;
label_AE98:; return;
label_AE9B:; return;
label_AE9C:; return;
label_AE9F:; return;
label_AEA1:; return;
label_AEA3:; return;
label_AEA5:; return;
label_AEA8:; return;
label_AEA9:; return;
label_AEAB:; return;
label_AEAD:; return;
label_AEB0:; return;
label_AEB2:; return;
label_AEB3:; return;
label_AEB5:; return;
label_AEB6:; return;
label_AEB7:; return;
label_AEB9:; return;
label_AEBB:; return;
label_AEBC:; return;
label_AEBD:; return;
label_AEBE:; return;
label_AEC1:; return;
label_AEC2:; return;
label_AEC3:; return;
label_AEC4:; return;
label_AEC6:; return;
label_AEC8:; return;
label_AEC9:; return;
label_AECA:; return;
label_AECC:; return;
label_AECF:; return;
label_AED0:; return;
label_AED1:; return;
label_AED2:; return;
label_AED3:; return;
label_AED6:; return;
label_AED9:; return;
label_AEDA:; return;
label_AEDB:; return;
label_AEDC:; return;
label_AEDD:; return;
label_AEDE:; return;
label_AEDF:; return;
label_AEE0:; return;
label_AEE1:; return;
label_AEE2:; return;
label_AEE5:; return;
label_AEE7:; return;
label_AEE9:; return;
label_AEEA:; return;
label_AEEB:; return;
label_AEEC:; return;
label_AEED:; return;
label_AEEE:; return;
label_AEEF:; return;
label_AEF2:; return;
label_AEF4:; return;
label_AEF6:; return;
label_AEF8:; return;
label_AEF9:; return;
label_AEFA:; return;
label_AEFC:; return;
label_AEFD:; return;
label_AEFE:; return;
label_AEFF:; return;
label_AF00:; return;
label_AF01:; return;
label_AF04:; return;
label_AF05:; return;
label_AF06:; return;
label_AF07:; return;
label_AF0A:; return;
label_AF0B:; return;
label_AF0E:; return;
label_AF0F:; return;
label_AF12:; return;
label_AF15:; return;
label_AF17:; return;
label_AF19:; return;
label_AF1B:; return;
label_AF1D:; return;
label_AF1E:; return;
label_AF20:; return;
label_AF21:; return;
label_AF22:; return;
label_AF24:; return;
label_AF26:; return;
label_AF28:; return;
label_AF29:; return;
label_AF2A:; return;
label_AF2C:; return;
label_AF2E:; return;
label_AF30:; return;
label_AF31:; return;
label_AF32:; return;
label_AF33:; return;
label_AF34:; return;
label_AF35:; return;
label_AF36:; return;
label_AF37:; return;
label_AF38:; return;
label_AF3A:; return;
label_AF3C:; return;
label_AF3F:; return;
label_AF42:; return;
label_AF43:; return;
label_AF45:; return;
label_AF48:; return;
label_AF4B:; return;
label_AF4D:; return;
label_AF4E:; return;
label_AF4F:; return;
label_AF52:; return;
label_AF53:; return;
label_AF54:; return;
label_AF56:; return;
label_AF59:; return;
label_AF5B:; return;
label_AF5E:; return;
label_AF5F:; return;
label_AF61:; return;
label_AF62:; return;
label_AF64:; return;
label_AF66:; return;
label_AF68:; return;
label_AF6B:; return;
label_AF6C:; return;
label_AF6F:; return;
label_AF71:; return;
label_AF74:; return;
label_AF77:; return;
label_AF79:; return;
label_AF7C:; return;
label_AF7E:; return;
label_AF80:; return;
label_AF82:; return;
label_AF84:; return;
label_AF86:; return;
label_AF89:; return;
label_AF8B:; return;
label_AF8E:; return;
label_AF91:; return;
label_AF92:; return;
label_AF95:; return;
label_AF97:; return;
label_AF9A:; return;
label_AF9D:; return;
label_AF9F:; return;
label_AFA2:; return;
label_AFA4:; return;
label_AFA6:; return;
label_AFA9:; return;
label_AFAA:; return;
label_AFAC:; return;
label_AFAF:; return;
label_AFB2:; return;
label_AFB4:; return;
label_AFB5:; return;
label_AFB7:; return;
label_AFB9:; return;
label_AFBC:; return;
label_AFBE:; return;
label_AFC0:; return;
label_AFC3:; return;
label_AFC5:; return;
label_AFC8:; return;
label_AFCA:; return;
label_AFCC:; return;
label_AFCD:; return;
label_AFCF:; return;
label_AFD2:; return;
label_AFD5:; return;
label_AFD8:; return;
label_AFDB:; return;
label_AFDE:; return;
label_AFE1:; return;
label_AFE4:; return;
label_AFE7:; return;
label_AFE8:; return;
label_AFEA:; return;
label_AFEC:; return;
label_AFED:; return;
label_AFEE:; return;
label_AFF1:; return;
label_AFF3:; return;
label_AFF5:; return;
label_AFF8:; return;
label_AFF9:; return;
label_AFFA:; return;
label_AFFB:; return;
label_AFFD:; return;
label_B000:; return;
label_B002:; return;
label_B004:; return;
label_B006:; return;
label_B008:; return;
label_B00A:; return;
label_B00D:; return;
label_B00F:; return;
label_B011:; return;
label_B013:; return;
label_B01B:; return;
label_B01E:; return;
label_B020:; return;
label_B022:; return;
label_B025:; return;
label_B026:; return;
label_B029:; return;
label_B02B:; return;
label_B02C:; return;
label_B02D:; return;
label_B030:; return;
label_B033:; return;
label_B034:; return;
label_B037:; return;
label_B03A:; return;
label_B03C:; return;
label_B03F:; return;
label_B041:; return;
label_B044:; return;
label_B046:; return;
label_B048:; return;
label_B04B:; return;
label_B04C:; return;
label_B04E:; return;
label_B051:; return;
label_B052:; return;
label_B053:; return;
label_B054:; return;
label_B056:; return;
label_B059:; return;
label_B05B:; return;
label_B05D:; return;
label_B05F:; return;
label_B060:; return;
label_B061:; return;
label_B064:; return;
label_B067:; return;
label_B06A:; return;
label_B06D:; return;
label_B06F:; return;
label_B072:; return;
label_B074:; return;
label_B076:; return;
label_B077:; return;
label_B079:; return;
label_B07C:; return;
label_B07E:; return;
label_B081:; return;
label_B082:; return;
label_B085:; return;
label_B087:; return;
label_B089:; return;
label_B08B:; return;
label_B08C:; return;
label_B08E:; return;
label_B090:; return;
label_B092:; return;
label_B095:; return;
label_B098:; return;
label_B09A:; return;
label_B09B:; return;
label_B09D:; return;
label_B09E:; return;
label_B0A0:; return;
label_B0A1:; return;
label_B0A4:; return;
label_B0A6:; return;
label_B0A8:; return;
label_B0AA:; return;
label_B0AB:; return;
label_B0AC:; return;
label_B0AF:; return;
label_B0B1:; return;
label_B0B3:; return;
label_B0B5:; return;
label_B0B7:; return;
label_B0B9:; return;
label_B0BB:; return;
label_B0BE:; return;
label_B0BF:; return;
label_B0C1:; return;
label_B0C3:; return;
label_B0C4:; return;
label_B0C6:; return;
label_B0C9:; return;
label_B0CC:; return;
label_B0CD:; return;
label_B0CF:; return;
label_B0D0:; return;
label_B0D2:; return;
label_B0D5:; return;
label_B0D7:; return;
label_B0D9:; return;
label_B0DB:; return;
label_B0DC:; return;
label_B0DE:; return;
label_B0E0:; return;
label_B0E3:; return;
label_B0E5:; return;
label_B0E6:; return;
label_B0E8:; return;
label_B0EB:; return;
label_B0EE:; return;
label_B0EF:; return;
label_B0F1:; return;
label_B0F4:; return;
label_B0F6:; return;
label_B0F9:; return;
label_B0FC:; return;
label_B0FD:; return;
label_B100:; return;
label_B101:; return;
label_B103:; return;
label_B105:; return;
label_B106:; return;
label_B108:; return;
label_B10A:; return;
label_B10D:; return;
label_B10F:; return;
label_B111:; return;
label_B113:; return;
label_B115:; return;
label_B116:; return;
label_B118:; return;
label_B11A:; return;
label_B11B:; return;
label_B11D:; return;
label_B11E:; return;
label_B11F:; return;
label_B121:; return;
label_B124:; return;
label_B126:; return;
label_B128:; return;
label_B12B:; return;
label_B12D:; return;
label_B130:; return;
label_B132:; return;
label_B135:; return;
label_B138:; return;
label_B13A:; return;
label_B13B:; return;
label_B13D:; return;
label_B140:; return;
label_B143:; return;
label_B144:; return;
label_B146:; return;
label_B149:; return;
label_B14A:; return;
label_B14D:; return;
label_B14F:; return;
label_B152:; return;
label_B155:; return;
label_B157:; return;
label_B15A:; return;
label_B15C:; return;
label_B15E:; return;
label_B161:; return;
label_B162:; return;
label_B165:; return;
label_B167:; return;
label_B168:; return;
label_B16A:; return;
label_B16D:; return;
label_B16F:; return;
label_B172:; return;
label_B175:; return;
label_B176:; return;
label_B178:; return;
label_B17B:; return;
label_B17E:; return;
label_B180:; return;
label_B183:; return;
label_B185:; return;
label_B187:; return;
label_B18A:; return;
label_B18C:; return;
label_B18E:; return;
label_B190:; return;
label_B192:; return;
label_B194:; return;
label_B196:; return;
label_B199:; return;
label_B19B:; return;
label_B19E:; return;
label_B1A0:; return;
label_B1A3:; return;
label_B1A5:; return;
label_B1A8:; return;
label_B1AA:; return;
label_B1AD:; return;
label_B1AF:; return;
label_B1B2:; return;
label_B1B5:; return;
label_B1B7:; return;
label_B1B9:; return;
label_B1BB:; return;
label_B1BE:; return;
label_B1C0:; return;
label_B1C1:; return;
label_B1C4:; return;
label_B1C7:; return;
label_B1C9:; return;
label_B1CC:; return;
label_B1CF:; return;
label_B1D1:; return;
label_B1D4:; return;
label_B1D6:; return;
label_B1D9:; return;
label_B1DB:; return;
label_B1DE:; return;
label_B1E0:; return;
label_B1E1:; return;
label_B1E2:; return;
label_B1E4:; return;
label_B1E6:; return;
label_B1E8:; return;
label_B1EA:; return;
label_B1EC:; return;
label_B1EF:; return;
label_B1F1:; return;
label_B1F2:; return;
label_B1F3:; return;
label_B1F6:; return;
label_B1F9:; return;
label_B1FC:; return;
label_B1FF:; return;
label_B202:; return;
label_B204:; return;
label_B207:; return;
label_B209:; return;
label_B20A:; return;
label_B20C:; return;
label_B20E:; return;
label_B210:; return;
label_B212:; return;
label_B215:; return;
label_B217:; return;
label_B218:; return;
label_B219:; return;
label_B21A:; return;
label_B21D:; return;
label_B220:; return;
label_B222:; return;
label_B225:; return;
label_B228:; return;
label_B22B:; return;
label_B22E:; return;
label_B230:; return;
label_B233:; return;
label_B236:; return;
label_B239:; return;
label_B23B:; return;
label_B23D:; return;
label_B240:; return;
label_B242:; return;
label_B245:; return;
label_B246:; return;
label_B249:; return;
label_B24B:; return;
label_B24C:; return;
label_B24E:; return;
label_B251:; return;
label_B254:; return;
label_B255:; return;
label_B257:; return;
label_B25A:; return;
label_B25D:; return;
label_B25F:; return;
label_B262:; return;
label_B264:; return;
label_B266:; return;
label_B269:; return;
label_B26B:; return;
label_B26E:; return;
label_B26F:; return;
label_B272:; return;
label_B274:; return;
label_B275:; return;
label_B277:; return;
label_B27A:; return;
label_B27C:; return;
label_B27E:; return;
label_B280:; return;
label_B282:; return;
label_B284:; return;
label_B287:; return;
label_B28A:; return;
label_B28C:; return;
label_B28F:; return;
label_B291:; return;
label_B294:; return;
label_B297:; return;
label_B29A:; return;
label_B29D:; return;
label_B2A0:; return;
label_B2A3:; return;
label_B2A6:; return;
label_B2A9:; return;
label_B2AC:; return;
label_B2AE:; return;
label_B2B0:; return;
label_B2B3:; return;
label_B2B5:; return;
label_B2B8:; return;
label_B2B9:; return;
label_B2BA:; return;
label_B2BD:; return;
label_B2BE:; return;
label_B2C1:; return;
label_B2C2:; return;
label_B2C4:; return;
label_B2C7:; return;
label_B2C8:; return;
label_B2CB:; return;
label_B2CD:; return;
label_B2D0:; return;
label_B2D2:; return;
label_B2D5:; return;
label_B2D6:; return;
label_B2D9:; return;
label_B2DB:; return;
label_B2DE:; return;
label_B2E0:; return;
label_B2E3:; return;
label_B2E4:; return;
label_B2E5:; return;
label_B2E7:; return;
label_B2E9:; return;
label_B2EC:; return;
label_B2EF:; return;
label_B2F2:; return;
label_B2F5:; return;
label_B2F8:; return;
label_B2FB:; return;
label_B2FE:; return;
label_B300:; return;
label_B303:; return;
label_B306:; return;
label_B307:; return;
label_B30A:; return;
label_B30B:; return;
label_B30C:; return;
label_B30E:; return;
label_B311:; return;
label_B313:; return;
label_B315:; return;
label_B318:; return;
label_B31B:; return;
label_B31D:; return;
label_B320:; return;
label_B322:; return;
label_B325:; return;
label_B326:; return;
label_B329:; return;
label_B32C:; return;
label_B32E:; return;
label_B330:; return;
}

void func_A25A_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A25A_b21");
#endif
label_A25A:;
    /* $A25A: 08 */ nes_instruction_boundary(0xA25A, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_A25B:;
    /* $A25B: DA */ nes_instruction_boundary(0xA25B, 2); /* NOP */
label_A25C:;
    /* $A25C: A7 */ nes_instruction_boundary(0xA25C, 3); g_cpu.A = g_cpu.X = nes_read(0x2B); FLAG_NZ(g_cpu.A);
label_A25E:;
    /* $A25E: D0 */ nes_instruction_boundary(0xA25E, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0266), 21); return; }
label_A260:;
    /* $A260: AC */ nes_instruction_boundary(0xA260, 4); g_cpu.Y = nes_read(0x020D); FLAG_NZ(g_cpu.Y);
label_A263:;
    /* $A263: 14 */ nes_instruction_boundary(0xA263, 4); (void)nes_read((0x38 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A265:;
    /* $A265: 09 */ nes_instruction_boundary(0xA265, 2); g_cpu.A |= 0x38; FLAG_NZ(g_cpu.A);
label_A267:;
    /* $A267: 0D */ nes_instruction_boundary(0xA267, 4); g_cpu.A |= nes_read(0x3C02); FLAG_NZ(g_cpu.A);
label_A26A:;
    /* $A26A: 08 */ nes_instruction_boundary(0xA26A, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_A26B:;
    /* $A26B: B9 */ nes_instruction_boundary(0xA26B, 4); g_cpu.A = nes_read((0x2BA8 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A26E:;
    /* $A26E: D0 */ nes_instruction_boundary(0xA26E, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x02C1), 21); return; }
label_A270:;
    /* $A270: 88 */ nes_instruction_boundary(0xA270, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A271:;
    /* $A271: D0 */ nes_instruction_boundary(0xA271, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A2C6; }
label_A273:;
    /* $A273: 8C */ nes_instruction_boundary(0xA273, 4); nes_write(0x0916, g_cpu.Y);
label_A276:;
    /* $A276: 0D */ nes_instruction_boundary(0xA276, 4); g_cpu.A |= nes_read(0x0000); FLAG_NZ(g_cpu.A);
label_A279:;
    /* $A279: 38 */ nes_instruction_boundary(0xA279, 2); g_cpu.C = 1;
label_A27A:;
    /* $A27A: 26 */ nes_instruction_boundary(0xA27A, 5); { uint16_t a=0x52; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A27C:;
    /* $A27C: 99 */ nes_instruction_boundary(0xA27C, 5); nes_write((0x0021 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_A27F:;
    /* $A27F: 00 */ nes_instruction_boundary(0xA27F, 7); nes_brk_executed(0xA27F); return;
label_A280:;
    /* $A280: 0C */ nes_instruction_boundary(0xA280, 4); (void)nes_read(0x1800); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A283:;
    /* $A283: C8 */ nes_instruction_boundary(0xA283, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A284:;
    /* $A284: 83 */ nes_instruction_boundary(0xA284, 6); nes_write(nes_read16zp((0x08 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_A286:;
    /* $A286: 28 */ nes_instruction_boundary(0xA286, 4); { g_cpu.S++; uint8_t p = g_ram[0x100 + g_cpu.S];
  g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1;
  g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
label_A287:;
    /* $A287: A9 */ nes_instruction_boundary(0xA287, 2); g_cpu.A = 0x2B; FLAG_NZ(g_cpu.A);
label_A289:;
    /* $A289: 11 */ nes_instruction_boundary(0xA289, 5); g_cpu.A |= nes_read((nes_read16zp(0x84) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A28B:;
    /* $A28B: 07 */ nes_instruction_boundary(0xA28B, 5); { uint16_t a=0x00; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A28D:;
    /* $A28D: D0 */ nes_instruction_boundary(0xA28D, 2); if (!g_cpu.Z) {
    nes_instruction_boundary(0xA284, 1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_A284;
    }
label_A28F:;
    /* $A28F: AB */ nes_instruction_boundary(0xA28F, 2); g_cpu.A = g_cpu.X = 0xD0; FLAG_NZ(g_cpu.A);
label_A291:;
    /* $A291: C6 */ nes_instruction_boundary(0xA291, 5); { uint16_t a=0x8A; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A293:;
    /* $A293: 0A */ nes_instruction_boundary(0xA293, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_A294:;
    /* $A294: 97 */ nes_instruction_boundary(0xA294, 4); nes_write((0xA2 + g_cpu.Y) & 0xFF, g_cpu.A & g_cpu.X); /* SAX */
label_A296:;
    /* $A296: 09 */ nes_instruction_boundary(0xA296, 2); g_cpu.A |= 0x11; FLAG_NZ(g_cpu.A);
label_A298:;
    /* $A298: 43 */ nes_instruction_boundary(0xA298, 8); { uint16_t a=nes_read16zp((0x00 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_A29A:;
    /* $A29A: CE */ nes_instruction_boundary(0xA29A, 6); { uint16_t a=0xD0D0; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A29D:;
    /* $A29D: DE */ nes_instruction_boundary(0xA29D, 7); { uint16_t a=(0x1209 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A2A0:;
    /* $A2A0: 42 */ nes_instruction_boundary(0xA2A0, 2); /* ILLEGAL $42 — skip 1 */
label_A2A1:;
    /* $A2A1: 00 */ nes_instruction_boundary(0xA2A1, 7); nes_brk_executed(0xA2A1); return;
label_A2A2:;
    /* $A2A2: 00 */ nes_instruction_boundary(0xA2A2, 7); nes_brk_executed(0xA2A2); return;
label_A2A3:;
    /* $A2A3: 00 */ nes_instruction_boundary(0xA2A3, 7); nes_brk_executed(0xA2A3); return;
label_A2A4:;
    /* $A2A4: 02 */ nes_instruction_boundary(0xA2A4, 2); /* ILLEGAL $02 — skip 1 */
label_A2A5:;
    /* $A2A5: 00 */ nes_instruction_boundary(0xA2A5, 7); nes_brk_executed(0xA2A5); return;
label_A2A6:;
    /* $A2A6: 1A */ nes_instruction_boundary(0xA2A6, 2); /* NOP */
label_A2A7:;
    /* $A2A7: F8 */ nes_instruction_boundary(0xA2A7, 2); g_cpu.D = 1;
label_A2A8:;
    /* $A2A8: 80 */ nes_instruction_boundary(0xA2A8, 2); /* NOP */
label_A2AA:;
    /* $A2AA: D0 */ nes_instruction_boundary(0xA2AA, 2); if (!g_cpu.Z) { maybe_trigger_vblank(2); call_by_address_tail((uint16_t)(g_code_window_base + 0x0312), 21); return; }
label_A2AC:;
    /* $A2AC: AB */ nes_instruction_boundary(0xA2AC, 2); g_cpu.A = g_cpu.X = 0x08; FLAG_NZ(g_cpu.A);
label_A2AE:;
    /* $A2AE: 38 */ nes_instruction_boundary(0xA2AE, 2); g_cpu.C = 1;
label_A2AF:;
    /* $A2AF: A9 */ nes_instruction_boundary(0xA2AF, 2); g_cpu.A = 0x2B; FLAG_NZ(g_cpu.A);
label_A2B1:;
    /* $A2B1: D0 */ nes_instruction_boundary(0xA2B1, 2); if (!g_cpu.Z) { maybe_trigger_vblank(2); goto label_A304; }
label_A2B3:;
    /* $A2B3: 88 */ nes_instruction_boundary(0xA2B3, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A2B4:;
    /* $A2B4: D0 */ nes_instruction_boundary(0xA2B4, 2); if (!g_cpu.Z) { maybe_trigger_vblank(2); call_by_address_tail((uint16_t)(g_code_window_base + 0x0309), 21); return; }
label_A2B6:;
    /* $A2B6: 8C */ nes_instruction_boundary(0xA2B6, 4); nes_write(0x0922, g_cpu.Y);
label_A2B9:;
    /* $A2B9: 38 */ nes_instruction_boundary(0xA2B9, 2); g_cpu.C = 1;
label_A2BA:;
    /* $A2BA: D0 */ nes_instruction_boundary(0xA2BA, 2); if (!g_cpu.Z) { maybe_trigger_vblank(2); goto label_A30F; }
label_A2BC:;
    /* $A2BC: 8C */ nes_instruction_boundary(0xA2BC, 4); nes_write(0x060C, g_cpu.Y);
label_A2BF:;
    /* $A2BF: 20 */ nes_instruction_boundary(0xA2BF, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x02C1); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xD0D0, 21)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA2BF, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A2C2:;
    /* $A2C2: DE */ nes_instruction_boundary(0xA2C2, 7); { uint16_t a=(0x1209 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A2C5:;
    /* $A2C5: 42 */ nes_instruction_boundary(0xA2C5, 2); /* ILLEGAL $42 — skip 1 */
label_A2C6:;
    /* $A2C6: 00 */ nes_instruction_boundary(0xA2C6, 7); nes_brk_executed(0xA2C6); return;
label_A2C7:;
    /* $A2C7: 00 */ nes_instruction_boundary(0xA2C7, 7); nes_brk_executed(0xA2C7); return;
label_A2C8:;
    /* $A2C8: 00 */ nes_instruction_boundary(0xA2C8, 7); nes_brk_executed(0xA2C8); return;
label_A2C9:;
    /* $A2C9: 03 */ nes_instruction_boundary(0xA2C9, 8); { uint16_t a=nes_read16zp((0x00 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A2CB:;
    /* $A2CB: D0 */ nes_instruction_boundary(0xA2CB, 2); if (!g_cpu.Z) {
    nes_instruction_boundary(0xA29D, 1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_A29D;
    }
label_A2CD:;
    /* $A2CD: DE */ nes_instruction_boundary(0xA2CD, 7); { uint16_t a=(0x1209 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A2D0:;
    /* $A2D0: 42 */ nes_instruction_boundary(0xA2D0, 2); /* ILLEGAL $42 — skip 1 */
label_A2D1:;
    /* $A2D1: 00 */ nes_instruction_boundary(0xA2D1, 7); nes_brk_executed(0xA2D1); return;
label_A2D2:;
    /* $A2D2: 00 */ nes_instruction_boundary(0xA2D2, 7); nes_brk_executed(0xA2D2); return;
label_A2D3:;
    /* $A2D3: 00 */ nes_instruction_boundary(0xA2D3, 7); nes_brk_executed(0xA2D3); return;
label_A2D4:;
    /* $A2D4: 04 */ nes_instruction_boundary(0xA2D4, 3); (void)nes_read(0x00); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A2D6:;
    /* $A2D6: 06 */ nes_instruction_boundary(0xA2D6, 5); { uint16_t a=0x30; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A2D8:;
    /* $A2D8: D0 */ nes_instruction_boundary(0xA2D8, 2); if (!g_cpu.Z) { maybe_trigger_vblank(2); goto label_A325; }
label_A2DA:;
    /* $A2DA: DE */ nes_instruction_boundary(0xA2DA, 7); { uint16_t a=(0xD00B + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A2DD:;
    /* $A2DD: 53 */ nes_instruction_boundary(0xA2DD, 8); { uint16_t a=(nes_read16zp(0x8C) + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_A2DF:;
    /* $A2DF: 12 */ nes_instruction_boundary(0xA2DF, 2); /* ILLEGAL $12 — skip 1 */
label_A2E0:;
    /* $A2E0: 06 */ nes_instruction_boundary(0xA2E0, 5); { uint16_t a=0x0A; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A2E2:;
    /* $A2E2: C4 */ nes_instruction_boundary(0xA2E2, 3); { uint8_t m=nes_read(0x00); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A2E4:;
    /* $A2E4: FC */ nes_instruction_boundary(0xA2E4, 4); (void)nes_read((0x00C4 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A2E7:;
    /* $A2E7: FF */ nes_instruction_boundary(0xA2E7, 7); { uint16_t a=(0x00C4 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_A2EA:;
    /* $A2EA: 01 */ nes_instruction_boundary(0xA2EA, 6); g_cpu.A |= nes_read(nes_read16zp((0xC4 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A2EC:;
    /* $A2EC: 00 */ nes_instruction_boundary(0xA2EC, 7); nes_brk_executed(0xA2EC); return;
label_A2ED:;
    /* $A2ED: 04 */ nes_instruction_boundary(0xA2ED, 3); (void)nes_read(0x38); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A2EF:;
    /* $A2EF: 06 */ nes_instruction_boundary(0xA2EF, 5); { uint16_t a=0x20; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A2F1:;
    /* $A2F1: 90 */ nes_instruction_boundary(0xA2F1, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A2F9; }
label_A2F3:;
    /* $A2F3: 14 */ nes_instruction_boundary(0xA2F3, 4); (void)nes_read((0x01 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A2F5:;
    /* $A2F5: 05 */ nes_instruction_boundary(0xA2F5, 3); g_cpu.A |= nes_read(0x94); FLAG_NZ(g_cpu.A);
label_A2F7:;
    /* $A2F7: 02 */ nes_instruction_boundary(0xA2F7, 2); /* ILLEGAL $02 — skip 1 */
label_A2F8:;
    /* $A2F8: 58 */ nes_instruction_boundary(0xA2F8, 2); g_cpu.I = 0;
label_A2F9:;
    /* $A2F9: 1E */ nes_instruction_boundary(0xA2F9, 7); { uint16_t a=(0x2158 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A2FC:;
    /* $A2FC: 80 */ nes_instruction_boundary(0xA2FC, 2); /* NOP */
label_A2FE:;
    /* $A2FE: 10 */ nes_instruction_boundary(0xA2FE, 2); if (!g_cpu.N) { maybe_trigger_vblank(2); call_by_address_tail((uint16_t)(g_code_window_base + 0x02C0), 21); return; }
label_A300:;
    /* $A300: 00 */ nes_instruction_boundary(0xA300, 7); nes_brk_executed(0xA300); return;
label_A301:;
    /* $A301: F9 */ nes_instruction_boundary(0xA301, 4); { uint8_t m=nes_read((0x4808 + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A304:;
    /* $A304: A9 */ nes_instruction_boundary(0xA304, 2); g_cpu.A = 0x2B; FLAG_NZ(g_cpu.A);
label_A306:;
    /* $A306: D0 */ nes_instruction_boundary(0xA306, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A353; }
label_A308:;
    /* $A308: DE */ nes_instruction_boundary(0xA308, 7); { uint16_t a=(0x5236 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A30B:;
    /* $A30B: 1E */ nes_instruction_boundary(0xA30B, 7); { uint16_t a=(0x1772 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A30E:;
    /* $A30E: 0A */ nes_instruction_boundary(0xA30E, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_A30F:;
    /* $A30F: A3 */ nes_instruction_boundary(0xA30F, 6); g_cpu.A = g_cpu.X = nes_read(nes_read16zp((0x50 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A311:;
    /* $A311: FF */ nes_instruction_boundary(0xA311, 7); { uint16_t a=(0x3C06 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_A314:;
    /* $A314: D0 */ nes_instruction_boundary(0xA314, 2); if (!g_cpu.Z) { maybe_trigger_vblank(2); call_by_address_tail((uint16_t)(g_code_window_base + 0x02E6), 21); return; }
label_A316:;
    /* $A316: DE */ nes_instruction_boundary(0xA316, 7); { uint16_t a=(0x1209 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A319:;
    /* $A319: 06 */ nes_instruction_boundary(0xA319, 5); { uint16_t a=0x00; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A31B:;
    /* $A31B: 00 */ nes_instruction_boundary(0xA31B, 7); nes_brk_executed(0xA31B); return;
label_A31C:;
    /* $A31C: 00 */ nes_instruction_boundary(0xA31C, 7); nes_brk_executed(0xA31C); return;
label_A31D:;
    /* $A31D: 02 */ nes_instruction_boundary(0xA31D, 2); /* ILLEGAL $02 — skip 1 */
label_A31E:;
    /* $A31E: 00 */ nes_instruction_boundary(0xA31E, 7); nes_brk_executed(0xA31E); return;
label_A31F:;
    /* $A31F: 00 */ nes_instruction_boundary(0xA31F, 7); nes_brk_executed(0xA31F); return;
label_A320:;
    /* $A320: A6 */ nes_instruction_boundary(0xA320, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A322:;
    /* $A322: BD */ nes_instruction_boundary(0xA322, 4); g_cpu.A = nes_read((0x61DC + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A325:;
    /* $A325: 48 */ nes_instruction_boundary(0xA325, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_A326:;
    /* $A326: BD */ nes_instruction_boundary(0xA326, 4); g_cpu.A = nes_read((0x61CA + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A329:;
    /* $A329: 48 */ nes_instruction_boundary(0xA329, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_A32A:;
    /* $A32A: AD */ nes_instruction_boundary(0xA32A, 4); g_cpu.A = nes_read(0x05E3); FLAG_NZ(g_cpu.A);
label_A32D:;
    /* $A32D: C9 */ nes_instruction_boundary(0xA32D, 2); { int r=g_cpu.A-0x03; g_cpu.C=(g_cpu.A>=0x03)?1:0; FLAG_NZ(r&0xFF); }
label_A32F:;
    /* $A32F: D0 */ nes_instruction_boundary(0xA32F, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A338; }
label_A331:;
    /* $A331: AD */ nes_instruction_boundary(0xA331, 4); g_cpu.A = nes_read(0x05FB); FLAG_NZ(g_cpu.A);
label_A334:;
    /* $A334: 29 */ nes_instruction_boundary(0xA334, 2); g_cpu.A &= 0x10; FLAG_NZ(g_cpu.A);
label_A336:;
    /* $A336: F0 */ nes_instruction_boundary(0xA336, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_A386; }
label_A338:;
    /* $A338: BD */ nes_instruction_boundary(0xA338, 4); g_cpu.A = nes_read((0x6224 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A33B:;
    /* $A33B: D0 */ nes_instruction_boundary(0xA33B, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A386; }
label_A33D:;
    /* $A33D: AD */ nes_instruction_boundary(0xA33D, 4); g_cpu.A = nes_read(0x078B); FLAG_NZ(g_cpu.A);
label_A340:;
    /* $A340: D0 */ nes_instruction_boundary(0xA340, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A386; }
label_A342:;
    /* $A342: BD */ nes_instruction_boundary(0xA342, 4); g_cpu.A = nes_read((0x62FC + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A345:;
    /* $A345: 29 */ nes_instruction_boundary(0xA345, 2); g_cpu.A &= 0x7F; FLAG_NZ(g_cpu.A);
label_A347:;
    /* $A347: 9D */ nes_instruction_boundary(0xA347, 5); nes_write((0x62FC + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A34A:;
    /* $A34A: A9 */ nes_instruction_boundary(0xA34A, 2); g_cpu.A = 0x7C; FLAG_NZ(g_cpu.A);
label_A34C:;
    /* $A34C: A2 */ nes_instruction_boundary(0xA34C, 2); g_cpu.X = 0x88; FLAG_NZ(g_cpu.X);
label_A34E:;
    /* $A34E: 20 */ nes_instruction_boundary(0xA34E, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0350); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E31D(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA34E, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A351:;
    /* $A351: A6 */ nes_instruction_boundary(0xA351, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A353:;
    /* $A353: 90 */ nes_instruction_boundary(0xA353, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A378; }
label_A355:;
    /* $A355: BC */ nes_instruction_boundary(0xA355, 4); g_cpu.Y = nes_read((0x6224 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_A358:;
    /* $A358: A9 */ nes_instruction_boundary(0xA358, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A35A:;
    /* $A35A: 9D */ nes_instruction_boundary(0xA35A, 5); nes_write((0x6224 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A35D:;
    /* $A35D: 88 */ nes_instruction_boundary(0xA35D, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A35E:;
    /* $A35E: D0 */ nes_instruction_boundary(0xA35E, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A363; }
label_A360:;
    /* $A360: 4C */ nes_instruction_boundary(0xA360, 3); nes_cpu_instruction_boundary(0xA413, 2); call_by_address_tail(0xA413, 21); return;
label_A363:;
    /* $A363: 88 */ nes_instruction_boundary(0xA363, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A364:;
    /* $A364: F0 */ nes_instruction_boundary(0xA364, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_A369; }
label_A366:;
    /* $A366: 4C */ nes_instruction_boundary(0xA366, 3); nes_cpu_instruction_boundary(0xA422, 2); call_by_address_tail(0xA422, 21); return;
label_A369:;
    /* $A369: 68 */ nes_instruction_boundary(0xA369, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A36A:;
    /* $A36A: 9D */ nes_instruction_boundary(0xA36A, 5); nes_write((0x61CA + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A36D:;
    /* $A36D: 68 */ nes_instruction_boundary(0xA36D, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A36E:;
    /* $A36E: 9D */ nes_instruction_boundary(0xA36E, 5); nes_write((0x61DC + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A371:;
    /* $A371: 68 */ nes_instruction_boundary(0xA371, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A372:;
    /* $A372: 68 */ nes_instruction_boundary(0xA372, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A373:;
    /* $A373: A0 */ nes_instruction_boundary(0xA373, 2); g_cpu.Y = 0x12; FLAG_NZ(g_cpu.Y);
label_A375:;
    /* $A375: 4C */ nes_instruction_boundary(0xA375, 3); nes_cpu_instruction_boundary(0xADC9, 2); call_by_address_tail(0xADC9, 21); return;
label_A378:;
    /* $A378: A9 */ nes_instruction_boundary(0xA378, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A37A:;
    /* $A37A: 9D */ nes_instruction_boundary(0xA37A, 5); nes_write((0x6224 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A37D:;
    /* $A37D: 68 */ nes_instruction_boundary(0xA37D, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A37E:;
    /* $A37E: 9D */ nes_instruction_boundary(0xA37E, 5); nes_write((0x61CA + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A381:;
    /* $A381: 68 */ nes_instruction_boundary(0xA381, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A382:;
    /* $A382: 9D */ nes_instruction_boundary(0xA382, 5); nes_write((0x61DC + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A385:;
    /* $A385: 60 */ nes_instruction_boundary(0xA385, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A386:;
    /* $A386: AD */ nes_instruction_boundary(0xA386, 4); g_cpu.A = nes_read(0x078B); FLAG_NZ(g_cpu.A);
label_A389:;
    /* $A389: F0 */ nes_instruction_boundary(0xA389, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_A3CC; }
label_A38B:;
    /* $A38B: AD */ nes_instruction_boundary(0xA38B, 4); g_cpu.A = nes_read(0x603D); FLAG_NZ(g_cpu.A);
label_A38E:;
    /* $A38E: 29 */ nes_instruction_boundary(0xA38E, 2); g_cpu.A &= 0x03; FLAG_NZ(g_cpu.A);
label_A390:;
    /* $A390: D0 */ nes_instruction_boundary(0xA390, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A39A; }
label_A392:;
    /* $A392: BD */ nes_instruction_boundary(0xA392, 4); g_cpu.A = nes_read((0x62FC + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A395:;
    /* $A395: 49 */ nes_instruction_boundary(0xA395, 2); g_cpu.A ^= 0x80; FLAG_NZ(g_cpu.A);
label_A397:;
    /* $A397: 9D */ nes_instruction_boundary(0xA397, 5); nes_write((0x62FC + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A39A:;
    /* $A39A: CE */ nes_instruction_boundary(0xA39A, 6); { uint16_t a=0x078B; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A39D:;
    /* $A39D: A9 */ nes_instruction_boundary(0xA39D, 2); g_cpu.A = 0x34; FLAG_NZ(g_cpu.A);
label_A39F:;
    /* $A39F: A2 */ nes_instruction_boundary(0xA39F, 2); g_cpu.X = 0x88; FLAG_NZ(g_cpu.X);
label_A3A1:;
    /* $A3A1: 20 */ nes_instruction_boundary(0xA3A1, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x03A3); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E31D(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA3A1, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A3A4:;
    /* $A3A4: A6 */ nes_instruction_boundary(0xA3A4, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A3A6:;
    /* $A3A6: 90 */ nes_instruction_boundary(0xA3A6, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A3C3; }
label_A3A8:;
    /* $A3A8: A9 */ nes_instruction_boundary(0xA3A8, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A3AA:;
    /* $A3AA: 8D */ nes_instruction_boundary(0xA3AA, 4); nes_write(0x078B, g_cpu.A);
label_A3AD:;
    /* $A3AD: BD */ nes_instruction_boundary(0xA3AD, 4); g_cpu.A = nes_read((0x62FC + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A3B0:;
    /* $A3B0: 29 */ nes_instruction_boundary(0xA3B0, 2); g_cpu.A &= 0x7F; FLAG_NZ(g_cpu.A);
label_A3B2:;
    /* $A3B2: 9D */ nes_instruction_boundary(0xA3B2, 5); nes_write((0x62FC + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A3B5:;
    /* $A3B5: BC */ nes_instruction_boundary(0xA3B5, 4); g_cpu.Y = nes_read((0x6224 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_A3B8:;
    /* $A3B8: A9 */ nes_instruction_boundary(0xA3B8, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A3BA:;
    /* $A3BA: 9D */ nes_instruction_boundary(0xA3BA, 5); nes_write((0x6224 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A3BD:;
    /* $A3BD: 88 */ nes_instruction_boundary(0xA3BD, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A3BE:;
    /* $A3BE: F0 */ nes_instruction_boundary(0xA3BE, 2); if (g_cpu.Z) { maybe_trigger_vblank(2); goto label_A413; }
label_A3C0:;
    /* $A3C0: 4C */ nes_instruction_boundary(0xA3C0, 3); nes_cpu_instruction_boundary(0xA422, 2); call_by_address_tail(0xA422, 21); return;
label_A3C3:;
    /* $A3C3: 68 */ nes_instruction_boundary(0xA3C3, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A3C4:;
    /* $A3C4: 9D */ nes_instruction_boundary(0xA3C4, 5); nes_write((0x61CA + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A3C7:;
    /* $A3C7: 68 */ nes_instruction_boundary(0xA3C7, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A3C8:;
    /* $A3C8: 9D */ nes_instruction_boundary(0xA3C8, 5); nes_write((0x61DC + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A3CB:;
    /* $A3CB: 60 */ nes_instruction_boundary(0xA3CB, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A3CC:;
    /* $A3CC: BD */ nes_instruction_boundary(0xA3CC, 4); g_cpu.A = nes_read((0x62FC + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A3CF:;
    /* $A3CF: 29 */ nes_instruction_boundary(0xA3CF, 2); g_cpu.A &= 0x7F; FLAG_NZ(g_cpu.A);
label_A3D1:;
    /* $A3D1: 9D */ nes_instruction_boundary(0xA3D1, 5); nes_write((0x62FC + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A3D4:;
    /* $A3D4: BC */ nes_instruction_boundary(0xA3D4, 4); g_cpu.Y = nes_read((0x6224 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_A3D7:;
    /* $A3D7: F0 */ nes_instruction_boundary(0xA3D7, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_A3DE; }
label_A3D9:;
    /* $A3D9: 68 */ nes_instruction_boundary(0xA3D9, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A3DA:;
    /* $A3DA: 68 */ nes_instruction_boundary(0xA3DA, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A3DB:;
    /* $A3DB: 4C */ nes_instruction_boundary(0xA3DB, 3); nes_cpu_instruction_boundary(0xA4C4, 2); call_by_address_tail(0xA4C4, 21); return;
label_A3DE:;
    /* $A3DE: AC */ nes_instruction_boundary(0xA3DE, 4); g_cpu.Y = nes_read(0x0788); FLAG_NZ(g_cpu.Y);
label_A3E1:;
    /* $A3E1: B9 */ nes_instruction_boundary(0xA3E1, 4); g_cpu.A = nes_read((0xA50E + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A3E4:;
    /* $A3E4: BE */ nes_instruction_boundary(0xA3E4, 4); g_cpu.X = nes_read((0xA511 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.X);
label_A3E7:;
    /* $A3E7: 20 */ nes_instruction_boundary(0xA3E7, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x03E9); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E31D(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA3E7, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A3EA:;
    /* $A3EA: A6 */ nes_instruction_boundary(0xA3EA, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A3EC:;
    /* $A3EC: BC */ nes_instruction_boundary(0xA3EC, 4); g_cpu.Y = nes_read((0x6224 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_A3EF:;
    /* $A3EF: D0 */ nes_instruction_boundary(0xA3EF, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A3FE; }
label_A3F1:;
    /* $A3F1: 68 */ nes_instruction_boundary(0xA3F1, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A3F2:;
    /* $A3F2: 9D */ nes_instruction_boundary(0xA3F2, 5); nes_write((0x61CA + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A3F5:;
    /* $A3F5: 68 */ nes_instruction_boundary(0xA3F5, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A3F6:;
    /* $A3F6: 9D */ nes_instruction_boundary(0xA3F6, 5); nes_write((0x61DC + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A3F9:;
    /* $A3F9: 90 */ nes_instruction_boundary(0xA3F9, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A3FD; }
label_A3FB:;
    /* $A3FB: 68 */ nes_instruction_boundary(0xA3FB, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A3FC:;
    /* $A3FC: 68 */ nes_instruction_boundary(0xA3FC, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A3FD:;
    /* $A3FD: 60 */ nes_instruction_boundary(0xA3FD, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A3FE:;
    /* $A3FE: 88 */ nes_instruction_boundary(0xA3FE, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A3FF:;
    /* $A3FF: B9 */ nes_instruction_boundary(0xA3FF, 4); g_cpu.A = nes_read((0xA508 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A402:;
    /* $A402: 8D */ nes_instruction_boundary(0xA402, 4); nes_write(0x6038, g_cpu.A);
label_A405:;
    /* $A405: B9 */ nes_instruction_boundary(0xA405, 4); g_cpu.A = nes_read((0xA50B + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A408:;
    /* $A408: 8D */ nes_instruction_boundary(0xA408, 4); nes_write(0x6039, g_cpu.A);
label_A40B:;
    /* $A40B: A9 */ nes_instruction_boundary(0xA40B, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A40D:;
    /* $A40D: 9D */ nes_instruction_boundary(0xA40D, 5); nes_write((0x6224 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A410:;
    /* $A410: 6C */ nes_instruction_boundary(0xA410, 5); { uint16_t _jt = nes_read16_jmpbug(0x6038); nes_cpu_instruction_boundary(_jt, 2); call_by_address_tail(_jt, -1); return; }
label_A413:;
    /* $A413: 68 */ nes_instruction_boundary(0xA413, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A414:;
    /* $A414: 9D */ nes_instruction_boundary(0xA414, 5); nes_write((0x61CA + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A417:;
    /* $A417: 68 */ nes_instruction_boundary(0xA417, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A418:;
    /* $A418: 9D */ nes_instruction_boundary(0xA418, 5); nes_write((0x61DC + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A41B:;
    /* $A41B: 68 */ nes_instruction_boundary(0xA41B, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A41C:;
    /* $A41C: 68 */ nes_instruction_boundary(0xA41C, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A41D:;
    /* $A41D: A0 */ nes_instruction_boundary(0xA41D, 2); g_cpu.Y = 0x11; FLAG_NZ(g_cpu.Y);
label_A41F:;
    /* $A41F: 4C */ nes_instruction_boundary(0xA41F, 3); nes_cpu_instruction_boundary(0xADC9, 2); call_by_address_tail(0xADC9, 21); return;
label_A422:; return;
label_A424:; return;
label_A427:; return;
label_A429:; return;
label_A42B:; return;
label_A42C:; return;
label_A42F:; return;
label_A430:; return;
label_A433:; return;
label_A435:; return;
label_A436:; return;
label_A439:; return;
label_A43B:; return;
label_A43D:; return;
label_A43F:; return;
label_A441:; return;
label_A444:; return;
label_A446:; return;
label_A448:; return;
label_A44B:; return;
label_A44D:; return;
label_A44F:; return;
label_A452:; return;
label_A455:; return;
label_A456:; return;
label_A457:; return;
label_A459:; return;
label_A45C:; return;
label_A45D:; return;
label_A45E:; return;
label_A460:; return;
label_A463:; return;
label_A466:; return;
label_A468:; return;
label_A46B:; return;
label_A46D:; return;
label_A46F:; return;
label_A470:; return;
label_A472:; return;
label_A473:; return;
label_A476:; return;
label_A479:; return;
label_A47B:; return;
label_A47D:; return;
label_A480:; return;
label_A483:; return;
label_A485:; return;
label_A487:; return;
label_A489:; return;
label_A48A:; return;
label_A48D:; return;
label_A48F:; return;
label_A491:; return;
label_A494:; return;
label_A496:; return;
label_A498:; return;
label_A49B:; return;
label_A49C:; return;
label_A49D:; return;
label_A49F:; return;
label_A4A2:; return;
label_A4A4:; return;
label_A4A7:; return;
label_A4A9:; return;
label_A4AC:; return;
label_A4AE:; return;
label_A4B1:; return;
label_A4B4:; return;
label_A4B6:; return;
label_A4B9:; return;
label_A4BB:; return;
label_A4BE:; return;
label_A4C1:; return;
label_A4C4:; return;
label_A4C7:; return;
label_A4CA:; return;
label_A4CC:; return;
label_A4CD:; return;
label_A4D0:; return;
label_A4D3:; return;
label_A4D6:; return;
label_A4D8:; return;
label_A4DB:; return;
label_A4DD:; return;
label_A4E0:; return;
label_A4E2:; return;
label_A4E5:; return;
label_A4E6:; return;
label_A4E7:; return;
label_A4E8:; return;
label_A4E9:; return;
label_A4EC:; return;
label_A4EF:; return;
label_A4F2:; return;
label_A4F5:; return;
label_A4F8:; return;
label_A4FB:; return;
label_A4FD:; return;
label_A4FF:; return;
label_A501:; return;
label_A502:; return;
label_A503:; return;
label_A504:; return;
label_A506:; return;
label_A507:; return;
label_A509:; return;
label_A50B:; return;
label_A50D:; return;
label_A50F:; return;
label_A512:; return;
label_A513:; return;
label_A514:; return;
label_A517:; return;
label_A519:; return;
label_A51C:; return;
label_A51E:; return;
label_A521:; return;
label_A524:; return;
label_A526:; return;
label_A528:; return;
label_A52A:; return;
label_A52C:; return;
label_A52F:; return;
label_A532:; return;
label_A534:; return;
label_A537:; return;
label_A539:; return;
label_A53C:; return;
label_A53F:; return;
label_A541:; return;
label_A544:; return;
label_A546:; return;
label_A549:; return;
label_A54B:; return;
label_A54E:; return;
label_A550:; return;
label_A553:; return;
label_A554:; return;
label_A556:; return;
label_A559:; return;
label_A55C:; return;
label_A55E:; return;
label_A560:; return;
label_A563:; return;
label_A565:; return;
label_A567:; return;
label_A568:; return;
label_A56B:; return;
label_A56E:; return;
label_A571:; return;
label_A574:; return;
label_A577:; return;
label_A57A:; return;
label_A57D:; return;
label_A580:; return;
label_A582:; return;
label_A583:; return;
label_A585:; return;
label_A587:; return;
label_A58A:; return;
label_A58B:; return;
label_A58D:; return;
label_A58E:; return;
label_A58F:; return;
label_A590:; return;
label_A591:; return;
label_A594:; return;
label_A596:; return;
label_A599:; return;
label_A59C:; return;
label_A59D:; return;
label_A59E:; return;
label_A5A1:; return;
label_A5A3:; return;
label_A5A4:; return;
label_A5A7:; return;
label_A5AA:; return;
label_A5AD:; return;
label_A5B0:; return;
label_A5B1:; return;
label_A5B3:; return;
label_A5B6:; return;
label_A5B8:; return;
label_A5BB:; return;
label_A5BE:; return;
label_A5C1:; return;
label_A5C2:; return;
label_A5C3:; return;
label_A5C4:; return;
label_A5C6:; return;
label_A5C7:; return;
label_A5CA:; return;
label_A5CB:; return;
label_A5CD:; return;
label_A5CF:; return;
label_A5D1:; return;
label_A5D4:; return;
label_A5D6:; return;
label_A5D8:; return;
label_A5DB:; return;
label_A5DC:; return;
label_A5DF:; return;
label_A5E1:; return;
label_A5E4:; return;
label_A5E7:; return;
label_A5E9:; return;
label_A5EC:; return;
label_A5EE:; return;
label_A5F0:; return;
label_A5F1:; return;
label_A5F2:; return;
label_A5F5:; return;
label_A5F8:; return;
label_A5FA:; return;
label_A5FD:; return;
label_A600:; return;
label_A603:; return;
label_A604:; return;
label_A605:; return;
label_A606:; return;
label_A608:; return;
label_A609:; return;
label_A60C:; return;
label_A60E:; return;
label_A610:; return;
label_A613:; return;
label_A616:; return;
label_A617:; return;
label_A61A:; return;
label_A61D:; return;
label_A620:; return;
label_A622:; return;
label_A624:; return;
label_A627:; return;
label_A628:; return;
label_A62B:; return;
label_A62E:; return;
label_A630:; return;
label_A633:; return;
label_A635:; return;
label_A637:; return;
label_A639:; return;
label_A63C:; return;
label_A63E:; return;
label_A641:; return;
label_A642:; return;
label_A643:; return;
label_A645:; return;
label_A647:; return;
label_A649:; return;
label_A64C:; return;
label_A64E:; return;
label_A651:; return;
label_A652:; return;
label_A655:; return;
label_A657:; return;
label_A65A:; return;
label_A65D:; return;
label_A65F:; return;
label_A662:; return;
label_A664:; return;
label_A667:; return;
label_A669:; return;
label_A66B:; return;
label_A66E:; return;
label_A670:; return;
label_A672:; return;
label_A675:; return;
label_A677:; return;
label_A67A:; return;
label_A67B:; return;
label_A67E:; return;
label_A681:; return;
label_A683:; return;
label_A685:; return;
label_A688:; return;
label_A68B:; return;
label_A68D:; return;
label_A690:; return;
label_A691:; return;
label_A694:; return;
label_A696:; return;
label_A699:; return;
label_A69A:; return;
label_A69D:; return;
label_A69F:; return;
label_A6A2:; return;
label_A6A5:; return;
label_A6A7:; return;
label_A6AA:; return;
label_A6AC:; return;
label_A6AE:; return;
label_A6B0:; return;
label_A6B2:; return;
label_A6B3:; return;
label_A6B6:; return;
label_A6B9:; return;
label_A6BC:; return;
label_A6BF:; return;
label_A6C1:; return;
label_A6C3:; return;
label_A6C6:; return;
label_A6C7:; return;
label_A6C9:; return;
label_A6CA:; return;
label_A6CC:; return;
label_A6CE:; return;
label_A6D1:; return;
label_A6D4:; return;
label_A6D6:; return;
label_A6D9:; return;
label_A6DB:; return;
label_A6DC:; return;
label_A6DF:; return;
label_A6E1:; return;
label_A6E4:; return;
label_A6E7:; return;
label_A6EA:; return;
label_A6ED:; return;
label_A6F0:; return;
label_A6F2:; return;
label_A6F3:; return;
label_A6F5:; return;
label_A6F8:; return;
label_A6FB:; return;
label_A6FC:; return;
label_A6FF:; return;
label_A700:; return;
label_A703:; return;
label_A705:; return;
label_A707:; return;
label_A70A:; return;
label_A70D:; return;
label_A70F:; return;
label_A711:; return;
label_A714:; return;
label_A716:; return;
label_A719:; return;
label_A71A:; return;
label_A71D:; return;
label_A720:; return;
label_A722:; return;
label_A724:; return;
label_A727:; return;
label_A72A:; return;
label_A72C:; return;
label_A72E:; return;
label_A731:; return;
label_A732:; return;
label_A735:; return;
label_A738:; return;
label_A73B:; return;
label_A73E:; return;
label_A740:; return;
label_A742:; return;
label_A744:; return;
label_A746:; return;
label_A749:; return;
label_A74C:; return;
label_A74F:; return;
label_A752:; return;
label_A753:; return;
label_A756:; return;
label_A757:; return;
label_A759:; return;
label_A75B:; return;
label_A75E:; return;
label_A75F:; return;
label_A760:; return;
label_A762:; return;
label_A765:; return;
label_A768:; return;
label_A76A:; return;
label_A76C:; return;
label_A76D:; return;
label_A76E:; return;
label_A76F:; return;
label_A770:; return;
label_A773:; return;
label_A775:; return;
label_A776:; return;
label_A777:; return;
label_A77A:; return;
label_A77D:; return;
label_A780:; return;
label_A783:; return;
label_A784:; return;
label_A786:; return;
label_A789:; return;
label_A78B:; return;
label_A78E:; return;
label_A791:; return;
label_A792:; return;
label_A793:; return;
label_A794:; return;
label_A795:; return;
label_A796:; return;
label_A797:; return;
label_A799:; return;
label_A79C:; return;
label_A79E:; return;
label_A79F:; return;
label_A7A0:; return;
label_A7A2:; return;
label_A7A5:; return;
label_A7A8:; return;
label_A7AA:; return;
label_A7AB:; return;
label_A7AE:; return;
label_A7B0:; return;
label_A7B3:; return;
label_A7B5:; return;
label_A7B6:; return;
label_A7B7:; return;
label_A7B8:; return;
label_A7B9:; return;
label_A7BC:; return;
label_A7BF:; return;
label_A7C2:; return;
label_A7C5:; return;
label_A7C6:; return;
label_A7C7:; return;
label_A7C8:; return;
label_A7C9:; return;
label_A7CC:; return;
label_A7CD:; return;
label_A7CE:; return;
label_A7D0:; return;
label_A7D1:; return;
label_A7D2:; return;
label_A7D3:; return;
label_A7D5:; return;
label_A7D6:; return;
label_A7D9:; return;
label_A7DA:; return;
label_A7DD:; return;
label_A7DF:; return;
label_A7E0:; return;
label_A7E1:; return;
label_A7E3:; return;
label_A7E6:; return;
label_A7E9:; return;
label_A7EC:; return;
label_A7EF:; return;
label_A7F2:; return;
label_A7F5:; return;
label_A7F8:; return;
label_A7FB:; return;
label_A7FC:; return;
label_A7FF:; return;
label_A801:; return;
label_A804:; return;
label_A807:; return;
label_A809:; return;
label_A80B:; return;
label_A80C:; return;
label_A80F:; return;
label_A811:; return;
label_A814:; return;
label_A816:; return;
label_A817:; return;
label_A81A:; return;
label_A81D:; return;
label_A820:; return;
label_A823:; return;
label_A824:; return;
label_A826:; return;
label_A829:; return;
label_A82B:; return;
label_A82E:; return;
label_A831:; return;
label_A834:; return;
label_A835:; return;
label_A837:; return;
label_A838:; return;
label_A83A:; return;
label_A83B:; return;
label_A83C:; return;
label_A83D:; return;
label_A83E:; return;
label_A83F:; return;
label_A840:; return;
label_A841:; return;
label_A842:; return;
label_A843:; return;
label_A844:; return;
label_A845:; return;
label_A846:; return;
label_A849:; return;
label_A84C:; return;
label_A84D:; return;
label_A850:; return;
label_A853:; return;
label_A856:; return;
label_A857:; return;
label_A859:; return;
label_A85B:; return;
label_A85E:; return;
label_A861:; return;
label_A863:; return;
label_A866:; return;
label_A868:; return;
label_A86B:; return;
label_A86E:; return;
label_A871:; return;
label_A873:; return;
label_A876:; return;
label_A879:; return;
label_A87B:; return;
label_A87D:; return;
label_A87E:; return;
label_A881:; return;
label_A883:; return;
label_A886:; return;
label_A888:; return;
label_A889:; return;
label_A88C:; return;
label_A88F:; return;
label_A892:; return;
label_A895:; return;
label_A896:; return;
label_A898:; return;
label_A89B:; return;
label_A89C:; return;
label_A89E:; return;
label_A89F:; return;
label_A8A1:; return;
label_A8A2:; return;
label_A8A3:; return;
label_A8A4:; return;
label_A8A5:; return;
label_A8A6:; return;
label_A8A7:; return;
label_A8A8:; return;
label_A8A9:; return;
label_A8AA:; return;
label_A8AB:; return;
label_A8AC:; return;
label_A8AD:; return;
label_A8B0:; return;
label_A8B3:; return;
label_A8B4:; return;
label_A8B7:; return;
label_A8BA:; return;
label_A8BC:; return;
label_A8BE:; return;
label_A8BF:; return;
label_A8C0:; return;
label_A8C2:; return;
label_A8C5:; return;
label_A8C8:; return;
label_A8CB:; return;
label_A8CE:; return;
label_A8D1:; return;
label_A8D4:; return;
label_A8D7:; return;
label_A8DA:; return;
label_A8DB:; return;
label_A8DE:; return;
label_A8DF:; return;
label_A8E1:; return;
label_A8E2:; return;
label_A8E4:; return;
label_A8E6:; return;
label_A8E9:; return;
label_A8EB:; return;
label_A8EC:; return;
label_A8EE:; return;
label_A8F1:; return;
label_A8F2:; return;
label_A8F4:; return;
label_A8F7:; return;
label_A8FA:; return;
label_A8FD:; return;
label_A8FF:; return;
label_A902:; return;
label_A903:; return;
label_A905:; return;
label_A906:; return;
label_A908:; return;
label_A90B:; return;
label_A90E:; return;
label_A910:; return;
label_A912:; return;
label_A914:; return;
label_A917:; return;
label_A919:; return;
label_A91C:; return;
label_A91E:; return;
label_A921:; return;
label_A924:; return;
label_A925:; return;
label_A928:; return;
label_A92A:; return;
label_A92D:; return;
label_A930:; return;
label_A932:; return;
label_A933:; return;
label_A935:; return;
label_A938:; return;
label_A93A:; return;
label_A93D:; return;
label_A940:; return;
label_A942:; return;
label_A943:; return;
label_A945:; return;
label_A948:; return;
label_A94A:; return;
label_A94C:; return;
label_A94D:; return;
label_A950:; return;
label_A952:; return;
label_A955:; return;
label_A957:; return;
label_A958:; return;
label_A95A:; return;
label_A95D:; return;
label_A95F:; return;
label_A962:; return;
label_A963:; return;
label_A964:; return;
label_A966:; return;
label_A969:; return;
label_A96B:; return;
label_A96D:; return;
label_A970:; return;
label_A973:; return;
label_A976:; return;
label_A979:; return;
label_A97B:; return;
label_A97E:; return;
label_A980:; return;
label_A983:; return;
label_A986:; return;
label_A987:; return;
label_A988:; return;
label_A989:; return;
label_A98B:; return;
label_A98D:; return;
label_A98F:; return;
label_A990:; return;
label_A993:; return;
label_A996:; return;
label_A997:; return;
label_A999:; return;
label_A99B:; return;
label_A99E:; return;
label_A9A1:; return;
label_A9A3:; return;
label_A9A5:; return;
label_A9A7:; return;
label_A9A8:; return;
label_A9AA:; return;
label_A9AC:; return;
label_A9AE:; return;
label_A9B0:; return;
label_A9B3:; return;
label_A9B4:; return;
label_A9B7:; return;
label_A9B9:; return;
label_A9BB:; return;
label_A9BE:; return;
label_A9C0:; return;
label_A9C2:; return;
label_A9C4:; return;
label_A9C6:; return;
label_A9C7:; return;
label_A9C9:; return;
label_A9CB:; return;
label_A9CD:; return;
label_A9CF:; return;
label_A9D1:; return;
label_A9D3:; return;
label_A9D4:; return;
label_A9D7:; return;
label_A9DA:; return;
label_A9DD:; return;
label_A9DE:; return;
label_A9E0:; return;
label_A9E2:; return;
label_A9E4:; return;
label_A9E6:; return;
label_A9E8:; return;
label_A9EA:; return;
label_A9EC:; return;
label_A9ED:; return;
label_A9EE:; return;
label_A9F0:; return;
label_A9F2:; return;
label_A9F5:; return;
label_A9F7:; return;
label_A9FA:; return;
label_A9FD:; return;
label_A9FF:; return;
label_AA02:; return;
label_AA05:; return;
label_AA07:; return;
label_AA0A:; return;
label_AA0C:; return;
label_AA0E:; return;
label_AA11:; return;
label_AA14:; return;
label_AA16:; return;
label_AA19:; return;
label_AA1C:; return;
label_AA1F:; return;
label_AA21:; return;
label_AA23:; return;
label_AA24:; return;
label_AA25:; return;
label_AA27:; return;
label_AA2A:; return;
label_AA2D:; return;
label_AA30:; return;
label_AA33:; return;
label_AA35:; return;
label_AA37:; return;
label_AA3A:; return;
label_AA3D:; return;
label_AA40:; return;
label_AA43:; return;
label_AA45:; return;
label_AA47:; return;
label_AA48:; return;
label_AA49:; return;
label_AA4A:; return;
label_AA4D:; return;
label_AA50:; return;
label_AA52:; return;
label_AA53:; return;
label_AA54:; return;
label_AA57:; return;
label_AA58:; return;
label_AA5A:; return;
label_AA5D:; return;
label_AA5E:; return;
label_AA60:; return;
label_AA61:; return;
label_AA63:; return;
label_AA65:; return;
label_AA68:; return;
label_AA6A:; return;
label_AA6D:; return;
label_AA70:; return;
label_AA73:; return;
label_AA75:; return;
label_AA78:; return;
label_AA79:; return;
label_AA7B:; return;
label_AA7E:; return;
label_AA80:; return;
label_AA82:; return;
label_AA83:; return;
label_AA86:; return;
label_AA89:; return;
label_AA8C:; return;
label_AA8E:; return;
label_AA91:; return;
label_AA94:; return;
label_AA96:; return;
label_AA99:; return;
label_AA9B:; return;
label_AA9E:; return;
label_AAA0:; return;
label_AAA3:; return;
label_AAA5:; return;
label_AAA7:; return;
label_AAA9:; return;
label_AAAB:; return;
label_AAAC:; return;
label_AAAE:; return;
label_AAB1:; return;
label_AAB3:; return;
label_AAB6:; return;
label_AAB9:; return;
label_AABA:; return;
label_AABD:; return;
label_AABE:; return;
label_AAC0:; return;
label_AAC2:; return;
label_AAC5:; return;
label_AAC7:; return;
label_AAC9:; return;
label_AACC:; return;
label_AACD:; return;
label_AACF:; return;
label_AAD1:; return;
label_AAD4:; return;
label_AAD6:; return;
label_AAD8:; return;
label_AADA:; return;
label_AADC:; return;
label_AADF:; return;
label_AAE1:; return;
label_AAE2:; return;
label_AAE4:; return;
label_AAE7:; return;
label_AAE9:; return;
label_AAEB:; return;
label_AAED:; return;
label_AAEF:; return;
label_AAF2:; return;
label_AAF3:; return;
label_AAF5:; return;
label_AAF8:; return;
label_AAFA:; return;
label_AAFC:; return;
label_AAFE:; return;
label_AB00:; return;
label_AB03:; return;
label_AB06:; return;
label_AB08:; return;
label_AB0B:; return;
label_AB0E:; return;
label_AB10:; return;
label_AB12:; return;
label_AB14:; return;
label_AB17:; return;
label_AB1A:; return;
label_AB1D:; return;
label_AB1F:; return;
label_AB22:; return;
label_AB24:; return;
label_AB26:; return;
label_AB27:; return;
label_AB2A:; return;
label_AB2B:; return;
label_AB2C:; return;
label_AB2D:; return;
label_AB2F:; return;
label_AB30:; return;
label_AB32:; return;
label_AB34:; return;
label_AB36:; return;
label_AB39:; return;
label_AB3A:; return;
label_AB3D:; return;
label_AB3F:; return;
label_AB42:; return;
label_AB45:; return;
label_AB47:; return;
label_AB49:; return;
label_AB4B:; return;
label_AB4D:; return;
label_AB4F:; return;
label_AB51:; return;
label_AB53:; return;
label_AB55:; return;
label_AB57:; return;
label_AB59:; return;
label_AB5B:; return;
label_AB5D:; return;
label_AB5F:; return;
label_AB61:; return;
label_AB63:; return;
label_AB65:; return;
label_AB66:; return;
label_AB68:; return;
label_AB6B:; return;
label_AB6C:; return;
label_AB6F:; return;
label_AB71:; return;
label_AB73:; return;
label_AB75:; return;
label_AB77:; return;
label_AB79:; return;
label_AB7B:; return;
label_AB7D:; return;
label_AB7E:; return;
label_AB81:; return;
label_AB83:; return;
label_AB85:; return;
label_AB87:; return;
label_AB89:; return;
label_AB8C:; return;
label_AB8E:; return;
label_AB90:; return;
label_AB91:; return;
label_AB94:; return;
label_AB96:; return;
label_AB98:; return;
label_AB9A:; return;
label_AB9B:; return;
label_AB9E:; return;
label_ABA0:; return;
label_ABA1:; return;
label_ABA4:; return;
label_ABA5:; return;
label_ABA7:; return;
label_ABAA:; return;
label_ABAC:; return;
label_ABAD:; return;
label_ABAE:; return;
label_ABB0:; return;
label_ABB2:; return;
label_ABB4:; return;
label_ABB6:; return;
label_ABB8:; return;
label_ABBA:; return;
label_ABBC:; return;
label_ABBE:; return;
label_ABC0:; return;
label_ABC2:; return;
label_ABC4:; return;
label_ABC6:; return;
label_ABC8:; return;
label_ABCA:; return;
label_ABCC:; return;
label_ABCD:; return;
label_ABCF:; return;
label_ABD0:; return;
label_ABD2:; return;
label_ABD5:; return;
label_ABD7:; return;
label_ABD8:; return;
label_ABD9:; return;
label_ABDA:; return;
label_ABDB:; return;
label_ABDD:; return;
label_ABE0:; return;
label_ABE2:; return;
label_ABE3:; return;
label_ABE4:; return;
label_ABE5:; return;
label_ABE6:; return;
label_ABE7:; return;
label_ABE9:; return;
label_ABEC:; return;
label_ABEF:; return;
label_ABF1:; return;
label_ABF4:; return;
label_ABF5:; return;
label_ABF7:; return;
label_ABFA:; return;
label_ABFC:; return;
label_ABFD:; return;
label_ABFF:; return;
label_AC02:; return;
label_AC05:; return;
label_AC06:; return;
label_AC08:; return;
label_AC0B:; return;
label_AC0E:; return;
label_AC10:; return;
label_AC12:; return;
label_AC14:; return;
label_AC16:; return;
label_AC18:; return;
label_AC1A:; return;
label_AC1C:; return;
label_AC1D:; return;
label_AC1F:; return;
label_AC21:; return;
label_AC23:; return;
label_AC25:; return;
label_AC27:; return;
label_AC2A:; return;
label_AC2C:; return;
label_AC2E:; return;
label_AC30:; return;
label_AC32:; return;
label_AC34:; return;
label_AC36:; return;
label_AC38:; return;
label_AC3B:; return;
label_AC3D:; return;
label_AC3E:; return;
label_AC3F:; return;
label_AC42:; return;
label_AC43:; return;
label_AC45:; return;
label_AC48:; return;
label_AC49:; return;
label_AC4C:; return;
label_AC4D:; return;
label_AC4F:; return;
label_AC51:; return;
label_AC52:; return;
label_AC53:; return;
label_AC56:; return;
label_AC59:; return;
label_AC5A:; return;
label_AC5B:; return;
label_AC5C:; return;
label_AC5D:; return;
label_AC5F:; return;
label_AC61:; return;
label_AC63:; return;
label_AC65:; return;
label_AC67:; return;
label_AC69:; return;
label_AC6B:; return;
label_AC6E:; return;
label_AC71:; return;
label_AC73:; return;
label_AC74:; return;
label_AC76:; return;
label_AC79:; return;
label_AC7A:; return;
label_AC7D:; return;
label_AC7E:; return;
label_AC80:; return;
label_AC82:; return;
label_AC83:; return;
label_AC85:; return;
label_AC88:; return;
label_AC8B:; return;
label_AC8E:; return;
label_AC8F:; return;
label_AC90:; return;
label_AC91:; return;
label_AC93:; return;
label_AC95:; return;
label_AC97:; return;
label_AC99:; return;
label_AC9B:; return;
label_AC9D:; return;
label_AC9F:; return;
label_ACA0:; return;
label_ACA1:; return;
label_ACA2:; return;
label_ACA3:; return;
label_ACA5:; return;
label_ACA7:; return;
label_ACA9:; return;
label_ACAB:; return;
label_ACAD:; return;
label_ACAF:; return;
label_ACB1:; return;
label_ACB3:; return;
label_ACB5:; return;
label_ACB7:; return;
label_ACB9:; return;
label_ACBB:; return;
label_ACBD:; return;
label_ACBF:; return;
label_ACC0:; return;
label_ACC3:; return;
label_ACC5:; return;
label_ACC8:; return;
label_ACC9:; return;
label_ACCB:; return;
label_ACCE:; return;
label_ACD0:; return;
label_ACD3:; return;
label_ACD4:; return;
label_ACD7:; return;
label_ACDA:; return;
label_ACDD:; return;
label_ACDF:; return;
label_ACE0:; return;
label_ACE3:; return;
label_ACE5:; return;
label_ACE7:; return;
label_ACE9:; return;
label_ACEC:; return;
label_ACEE:; return;
label_ACEF:; return;
label_ACF0:; return;
label_ACF1:; return;
label_ACF2:; return;
label_ACF4:; return;
label_ACF5:; return;
label_ACF8:; return;
label_ACF9:; return;
label_ACFA:; return;
label_ACFB:; return;
label_ACFC:; return;
label_ACFE:; return;
label_ACFF:; return;
label_AD00:; return;
label_AD02:; return;
label_AD03:; return;
label_AD06:; return;
label_AD08:; return;
label_AD0A:; return;
label_AD0B:; return;
label_AD0E:; return;
label_AD10:; return;
label_AD11:; return;
label_AD13:; return;
label_AD15:; return;
label_AD16:; return;
label_AD18:; return;
label_AD1A:; return;
label_AD1B:; return;
label_AD1C:; return;
label_AD1F:; return;
label_AD20:; return;
label_AD23:; return;
label_AD25:; return;
label_AD28:; return;
label_AD2A:; return;
label_AD2D:; return;
label_AD2E:; return;
label_AD31:; return;
label_AD33:; return;
label_AD36:; return;
label_AD39:; return;
label_AD3B:; return;
label_AD3D:; return;
label_AD3F:; return;
label_AD42:; return;
label_AD44:; return;
label_AD46:; return;
label_AD48:; return;
label_AD4A:; return;
label_AD4C:; return;
label_AD4E:; return;
label_AD4F:; return;
label_AD50:; return;
label_AD52:; return;
label_AD53:; return;
label_AD56:; return;
label_AD57:; return;
label_AD59:; return;
label_AD5C:; return;
label_AD5E:; return;
label_AD60:; return;
label_AD61:; return;
label_AD64:; return;
label_AD67:; return;
label_AD6A:; return;
label_AD6D:; return;
label_AD6F:; return;
label_AD72:; return;
label_AD73:; return;
label_AD74:; return;
label_AD77:; return;
label_AD79:; return;
label_AD7B:; return;
label_AD7C:; return;
label_AD7F:; return;
label_AD81:; return;
label_AD83:; return;
label_AD86:; return;
label_AD89:; return;
label_AD8B:; return;
label_AD8D:; return;
label_AD8F:; return;
label_AD91:; return;
label_AD92:; return;
label_AD93:; return;
label_AD94:; return;
label_AD95:; return;
label_AD96:; return;
label_AD97:; return;
label_AD98:; return;
label_AD99:; return;
label_AD9A:; return;
label_AD9B:; return;
label_AD9C:; return;
label_AD9D:; return;
label_AD9F:; return;
label_ADA2:; return;
label_ADA4:; return;
label_ADA7:; return;
label_ADA9:; return;
label_ADAC:; return;
label_ADAE:; return;
label_ADB0:; return;
label_ADB2:; return;
label_ADB3:; return;
label_ADB6:; return;
label_ADB9:; return;
label_ADBC:; return;
label_ADBF:; return;
label_ADC1:; return;
label_ADC4:; return;
label_ADC7:; return;
label_ADCA:; return;
label_ADCC:; return;
label_ADCE:; return;
label_ADD0:; return;
label_ADD3:; return;
label_ADD6:; return;
label_ADD7:; return;
label_ADDA:; return;
label_ADDB:; return;
label_ADDC:; return;
label_ADDE:; return;
label_ADE1:; return;
label_ADE4:; return;
label_ADE7:; return;
label_ADEA:; return;
label_ADEC:; return;
label_ADEF:; return;
label_ADF0:; return;
label_ADF2:; return;
label_ADF4:; return;
label_ADF5:; return;
label_ADF8:; return;
label_ADFA:; return;
label_ADFC:; return;
label_ADFE:; return;
label_AE00:; return;
label_AE02:; return;
label_AE04:; return;
label_AE06:; return;
label_AE08:; return;
label_AE0A:; return;
label_AE0C:; return;
label_AE0E:; return;
label_AE10:; return;
label_AE12:; return;
label_AE14:; return;
label_AE16:; return;
label_AE17:; return;
label_AE1A:; return;
label_AE1C:; return;
label_AE1F:; return;
label_AE22:; return;
label_AE24:; return;
label_AE27:; return;
label_AE2A:; return;
label_AE2C:; return;
label_AE2D:; return;
label_AE2F:; return;
label_AE32:; return;
label_AE34:; return;
label_AE36:; return;
label_AE39:; return;
label_AE3A:; return;
label_AE3D:; return;
label_AE3E:; return;
label_AE41:; return;
label_AE44:; return;
label_AE45:; return;
label_AE48:; return;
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
label_AE6D:; return;
label_AE6F:; return;
label_AE72:; return;
label_AE73:; return;
label_AE75:; return;
label_AE78:; return;
label_AE7B:; return;
label_AE7C:; return;
label_AE7E:; return;
label_AE80:; return;
label_AE83:; return;
label_AE86:; return;
label_AE88:; return;
label_AE8A:; return;
label_AE8D:; return;
label_AE8F:; return;
label_AE92:; return;
label_AE95:; return;
label_AE98:; return;
label_AE9B:; return;
label_AE9C:; return;
label_AE9F:; return;
label_AEA1:; return;
label_AEA3:; return;
label_AEA5:; return;
label_AEA8:; return;
label_AEA9:; return;
label_AEAB:; return;
label_AEAD:; return;
label_AEB0:; return;
label_AEB2:; return;
label_AEB3:; return;
label_AEB5:; return;
label_AEB6:; return;
label_AEB7:; return;
label_AEB9:; return;
label_AEBB:; return;
label_AEBC:; return;
label_AEBD:; return;
label_AEBE:; return;
label_AEC1:; return;
label_AEC2:; return;
label_AEC3:; return;
label_AEC4:; return;
label_AEC6:; return;
label_AEC8:; return;
label_AEC9:; return;
label_AECA:; return;
label_AECC:; return;
label_AECF:; return;
label_AED0:; return;
label_AED1:; return;
label_AED2:; return;
label_AED3:; return;
label_AED6:; return;
label_AED9:; return;
label_AEDA:; return;
label_AEDB:; return;
label_AEDC:; return;
label_AEDD:; return;
label_AEDE:; return;
label_AEDF:; return;
label_AEE0:; return;
label_AEE1:; return;
label_AEE2:; return;
label_AEE5:; return;
label_AEE7:; return;
label_AEE9:; return;
label_AEEA:; return;
label_AEEB:; return;
label_AEEC:; return;
label_AEED:; return;
label_AEEE:; return;
label_AEEF:; return;
label_AEF2:; return;
label_AEF4:; return;
label_AEF6:; return;
label_AEF8:; return;
label_AEF9:; return;
label_AEFA:; return;
label_AEFC:; return;
label_AEFD:; return;
label_AEFE:; return;
label_AEFF:; return;
label_AF00:; return;
label_AF01:; return;
label_AF04:; return;
label_AF05:; return;
label_AF06:; return;
label_AF07:; return;
label_AF0A:; return;
label_AF0B:; return;
label_AF0E:; return;
label_AF0F:; return;
label_AF12:; return;
label_AF15:; return;
label_AF17:; return;
label_AF19:; return;
label_AF1B:; return;
label_AF1D:; return;
label_AF1E:; return;
label_AF20:; return;
label_AF21:; return;
label_AF22:; return;
label_AF24:; return;
label_AF26:; return;
label_AF28:; return;
label_AF29:; return;
label_AF2A:; return;
label_AF2C:; return;
label_AF2E:; return;
label_AF30:; return;
label_AF31:; return;
label_AF32:; return;
label_AF33:; return;
label_AF34:; return;
label_AF35:; return;
label_AF36:; return;
label_AF37:; return;
label_AF38:; return;
label_AF3A:; return;
label_AF3C:; return;
label_AF3F:; return;
label_AF42:; return;
label_AF43:; return;
label_AF45:; return;
label_AF48:; return;
label_AF4B:; return;
label_AF4D:; return;
label_AF4E:; return;
label_AF4F:; return;
label_AF52:; return;
label_AF53:; return;
label_AF54:; return;
label_AF56:; return;
label_AF59:; return;
label_AF5B:; return;
label_AF5E:; return;
label_AF5F:; return;
label_AF61:; return;
label_AF62:; return;
label_AF64:; return;
label_AF66:; return;
label_AF68:; return;
label_AF6B:; return;
label_AF6C:; return;
label_AF6F:; return;
label_AF71:; return;
label_AF74:; return;
label_AF77:; return;
label_AF79:; return;
label_AF7C:; return;
label_AF7E:; return;
label_AF80:; return;
label_AF82:; return;
label_AF84:; return;
label_AF86:; return;
label_AF89:; return;
label_AF8B:; return;
label_AF8E:; return;
label_AF91:; return;
label_AF92:; return;
label_AF95:; return;
label_AF97:; return;
label_AF9A:; return;
label_AF9D:; return;
label_AF9F:; return;
label_AFA2:; return;
label_AFA4:; return;
label_AFA6:; return;
label_AFA9:; return;
label_AFAA:; return;
label_AFAC:; return;
label_AFAF:; return;
label_AFB2:; return;
label_AFB4:; return;
label_AFB5:; return;
label_AFB7:; return;
label_AFB9:; return;
label_AFBC:; return;
label_AFBE:; return;
label_AFC0:; return;
label_AFC3:; return;
label_AFC5:; return;
label_AFC8:; return;
label_AFCA:; return;
label_AFCC:; return;
label_AFCD:; return;
label_AFCF:; return;
label_AFD2:; return;
label_AFD5:; return;
label_AFD8:; return;
label_AFDB:; return;
label_AFDE:; return;
label_AFE1:; return;
label_AFE4:; return;
label_AFE7:; return;
label_AFE8:; return;
label_AFEA:; return;
label_AFEC:; return;
label_AFED:; return;
label_AFEE:; return;
label_AFF1:; return;
label_AFF3:; return;
label_AFF5:; return;
label_AFF8:; return;
label_AFF9:; return;
label_AFFA:; return;
label_AFFB:; return;
label_AFFD:; return;
label_B000:; return;
label_B002:; return;
label_B004:; return;
label_B006:; return;
label_B008:; return;
label_B00A:; return;
label_B00D:; return;
label_B00F:; return;
label_B011:; return;
label_B013:; return;
label_B01B:; return;
label_B01E:; return;
label_B020:; return;
label_B022:; return;
label_B025:; return;
label_B026:; return;
label_B029:; return;
label_B02B:; return;
label_B02C:; return;
label_B02D:; return;
label_B030:; return;
label_B033:; return;
label_B034:; return;
label_B037:; return;
label_B03A:; return;
label_B03C:; return;
label_B03F:; return;
label_B041:; return;
label_B044:; return;
label_B046:; return;
label_B048:; return;
label_B04B:; return;
label_B04C:; return;
label_B04E:; return;
label_B051:; return;
label_B052:; return;
label_B053:; return;
label_B054:; return;
label_B056:; return;
label_B059:; return;
label_B05B:; return;
label_B05D:; return;
label_B05F:; return;
label_B060:; return;
label_B061:; return;
label_B064:; return;
label_B067:; return;
label_B06A:; return;
label_B06D:; return;
label_B06F:; return;
label_B072:; return;
label_B074:; return;
label_B076:; return;
label_B077:; return;
label_B079:; return;
label_B07C:; return;
label_B07E:; return;
label_B081:; return;
label_B082:; return;
label_B085:; return;
label_B087:; return;
label_B089:; return;
label_B08B:; return;
label_B08C:; return;
label_B08E:; return;
label_B090:; return;
label_B092:; return;
label_B095:; return;
label_B098:; return;
label_B09A:; return;
label_B09B:; return;
label_B09D:; return;
label_B09E:; return;
label_B0A0:; return;
label_B0A1:; return;
label_B0A4:; return;
label_B0A6:; return;
label_B0A8:; return;
label_B0AA:; return;
label_B0AB:; return;
label_B0AC:; return;
label_B0AF:; return;
label_B0B1:; return;
label_B0B3:; return;
label_B0B5:; return;
label_B0B7:; return;
label_B0B9:; return;
label_B0BB:; return;
label_B0BE:; return;
label_B0BF:; return;
label_B0C1:; return;
label_B0C3:; return;
label_B0C4:; return;
label_B0C6:; return;
label_B0C9:; return;
label_B0CC:; return;
label_B0CD:; return;
label_B0CF:; return;
label_B0D0:; return;
label_B0D2:; return;
label_B0D5:; return;
label_B0D7:; return;
label_B0D9:; return;
label_B0DB:; return;
label_B0DC:; return;
label_B0DE:; return;
label_B0E0:; return;
label_B0E3:; return;
label_B0E5:; return;
label_B0E6:; return;
label_B0E8:; return;
label_B0EB:; return;
label_B0EE:; return;
label_B0EF:; return;
label_B0F1:; return;
label_B0F4:; return;
label_B0F6:; return;
label_B0F9:; return;
label_B0FC:; return;
label_B0FD:; return;
label_B100:; return;
label_B101:; return;
label_B103:; return;
label_B105:; return;
label_B106:; return;
label_B108:; return;
label_B10A:; return;
label_B10D:; return;
label_B10F:; return;
label_B111:; return;
label_B113:; return;
label_B115:; return;
label_B116:; return;
label_B118:; return;
label_B11A:; return;
label_B11B:; return;
label_B11D:; return;
label_B11E:; return;
label_B11F:; return;
label_B121:; return;
label_B124:; return;
label_B126:; return;
label_B128:; return;
label_B12B:; return;
label_B12D:; return;
label_B130:; return;
label_B132:; return;
label_B135:; return;
label_B138:; return;
label_B13A:; return;
label_B13B:; return;
label_B13D:; return;
label_B140:; return;
label_B143:; return;
label_B144:; return;
label_B146:; return;
label_B149:; return;
label_B14A:; return;
label_B14D:; return;
label_B14F:; return;
label_B152:; return;
label_B155:; return;
label_B157:; return;
label_B15A:; return;
label_B15C:; return;
label_B15E:; return;
label_B161:; return;
label_B162:; return;
label_B165:; return;
label_B167:; return;
label_B168:; return;
label_B16A:; return;
label_B16D:; return;
label_B16F:; return;
label_B172:; return;
label_B175:; return;
label_B176:; return;
label_B178:; return;
label_B17B:; return;
label_B17E:; return;
label_B180:; return;
label_B183:; return;
label_B185:; return;
label_B187:; return;
label_B18A:; return;
label_B18C:; return;
label_B18E:; return;
label_B190:; return;
label_B192:; return;
label_B194:; return;
label_B196:; return;
label_B199:; return;
label_B19B:; return;
label_B19E:; return;
label_B1A0:; return;
label_B1A3:; return;
label_B1A5:; return;
label_B1A8:; return;
label_B1AA:; return;
label_B1AD:; return;
label_B1AF:; return;
label_B1B2:; return;
label_B1B5:; return;
label_B1B7:; return;
label_B1B9:; return;
label_B1BB:; return;
label_B1BE:; return;
label_B1C0:; return;
label_B1C1:; return;
label_B1C4:; return;
label_B1C7:; return;
label_B1C9:; return;
label_B1CC:; return;
label_B1CF:; return;
label_B1D1:; return;
label_B1D4:; return;
label_B1D6:; return;
label_B1D9:; return;
label_B1DB:; return;
label_B1DE:; return;
label_B1E0:; return;
label_B1E1:; return;
label_B1E2:; return;
label_B1E4:; return;
label_B1E6:; return;
label_B1E8:; return;
label_B1EA:; return;
label_B1EC:; return;
label_B1EF:; return;
label_B1F1:; return;
label_B1F2:; return;
label_B1F3:; return;
label_B1F6:; return;
label_B1F9:; return;
label_B1FC:; return;
label_B1FF:; return;
label_B202:; return;
label_B204:; return;
label_B207:; return;
label_B209:; return;
label_B20A:; return;
label_B20C:; return;
label_B20E:; return;
label_B210:; return;
label_B212:; return;
label_B215:; return;
label_B217:; return;
label_B218:; return;
label_B219:; return;
label_B21A:; return;
label_B21D:; return;
label_B220:; return;
label_B222:; return;
label_B225:; return;
label_B228:; return;
label_B22B:; return;
label_B22E:; return;
label_B230:; return;
label_B233:; return;
label_B236:; return;
label_B239:; return;
label_B23B:; return;
label_B23D:; return;
label_B240:; return;
label_B242:; return;
label_B245:; return;
label_B246:; return;
label_B249:; return;
label_B24B:; return;
label_B24C:; return;
label_B24E:; return;
label_B251:; return;
label_B254:; return;
label_B255:; return;
label_B257:; return;
label_B25A:; return;
label_B25D:; return;
label_B25F:; return;
label_B262:; return;
label_B264:; return;
label_B266:; return;
label_B269:; return;
label_B26B:; return;
label_B26E:; return;
label_B26F:; return;
label_B272:; return;
label_B274:; return;
label_B275:; return;
label_B277:; return;
label_B27A:; return;
label_B27C:; return;
label_B27E:; return;
label_B280:; return;
label_B282:; return;
label_B284:; return;
label_B287:; return;
label_B28A:; return;
label_B28C:; return;
label_B28F:; return;
label_B291:; return;
label_B294:; return;
label_B297:; return;
label_B29A:; return;
label_B29D:; return;
label_B2A0:; return;
label_B2A3:; return;
label_B2A6:; return;
label_B2A9:; return;
label_B2AC:; return;
label_B2AE:; return;
label_B2B0:; return;
label_B2B3:; return;
label_B2B5:; return;
label_B2B8:; return;
label_B2B9:; return;
label_B2BA:; return;
label_B2BD:; return;
label_B2BE:; return;
label_B2C1:; return;
label_B2C2:; return;
label_B2C4:; return;
label_B2C7:; return;
label_B2C8:; return;
label_B2CB:; return;
label_B2CD:; return;
label_B2D0:; return;
label_B2D2:; return;
label_B2D5:; return;
label_B2D6:; return;
label_B2D9:; return;
label_B2DB:; return;
label_B2DE:; return;
label_B2E0:; return;
label_B2E3:; return;
label_B2E4:; return;
label_B2E5:; return;
label_B2E7:; return;
label_B2E9:; return;
label_B2EC:; return;
label_B2EF:; return;
label_B2F2:; return;
label_B2F5:; return;
label_B2F8:; return;
label_B2FB:; return;
label_B2FE:; return;
label_B300:; return;
label_B303:; return;
label_B306:; return;
label_B307:; return;
label_B30A:; return;
label_B30B:; return;
label_B30C:; return;
label_B30E:; return;
label_B311:; return;
label_B313:; return;
label_B315:; return;
label_B318:; return;
label_B31B:; return;
label_B31D:; return;
label_B320:; return;
label_B322:; return;
label_B325:; return;
label_B326:; return;
label_B329:; return;
label_B32C:; return;
label_B32E:; return;
label_B330:; return;
label_B333:; return;
label_B335:; return;
}

void func_A25E_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A25E_b21");
#endif
label_A25E:;
    /* $A25E: D0 */ nes_instruction_boundary(0xA25E, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0266), 21); return; }
label_A260:;
    /* $A260: AC */ nes_instruction_boundary(0xA260, 4); g_cpu.Y = nes_read(0x020D); FLAG_NZ(g_cpu.Y);
label_A263:;
    /* $A263: 14 */ nes_instruction_boundary(0xA263, 4); (void)nes_read((0x38 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A265:;
    /* $A265: 09 */ nes_instruction_boundary(0xA265, 2); g_cpu.A |= 0x38; FLAG_NZ(g_cpu.A);
label_A267:;
    /* $A267: 0D */ nes_instruction_boundary(0xA267, 4); g_cpu.A |= nes_read(0x3C02); FLAG_NZ(g_cpu.A);
label_A26A:;
    /* $A26A: 08 */ nes_instruction_boundary(0xA26A, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_A26B:;
    /* $A26B: B9 */ nes_instruction_boundary(0xA26B, 4); g_cpu.A = nes_read((0x2BA8 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A26E:;
    /* $A26E: D0 */ nes_instruction_boundary(0xA26E, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x02C1), 21); return; }
label_A270:;
    /* $A270: 88 */ nes_instruction_boundary(0xA270, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A271:;
    /* $A271: D0 */ nes_instruction_boundary(0xA271, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A2C6; }
label_A273:;
    /* $A273: 8C */ nes_instruction_boundary(0xA273, 4); nes_write(0x0916, g_cpu.Y);
label_A276:;
    /* $A276: 0D */ nes_instruction_boundary(0xA276, 4); g_cpu.A |= nes_read(0x0000); FLAG_NZ(g_cpu.A);
label_A279:;
    /* $A279: 38 */ nes_instruction_boundary(0xA279, 2); g_cpu.C = 1;
label_A27A:;
    /* $A27A: 26 */ nes_instruction_boundary(0xA27A, 5); { uint16_t a=0x52; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A27C:;
    /* $A27C: 99 */ nes_instruction_boundary(0xA27C, 5); nes_write((0x0021 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_A27F:;
    /* $A27F: 00 */ nes_instruction_boundary(0xA27F, 7); nes_brk_executed(0xA27F); return;
label_A280:;
    /* $A280: 0C */ nes_instruction_boundary(0xA280, 4); (void)nes_read(0x1800); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A283:;
    /* $A283: C8 */ nes_instruction_boundary(0xA283, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A284:;
    /* $A284: 83 */ nes_instruction_boundary(0xA284, 6); nes_write(nes_read16zp((0x08 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_A286:;
    /* $A286: 28 */ nes_instruction_boundary(0xA286, 4); { g_cpu.S++; uint8_t p = g_ram[0x100 + g_cpu.S];
  g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1;
  g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
label_A287:;
    /* $A287: A9 */ nes_instruction_boundary(0xA287, 2); g_cpu.A = 0x2B; FLAG_NZ(g_cpu.A);
label_A289:;
    /* $A289: 11 */ nes_instruction_boundary(0xA289, 5); g_cpu.A |= nes_read((nes_read16zp(0x84) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A28B:;
    /* $A28B: 07 */ nes_instruction_boundary(0xA28B, 5); { uint16_t a=0x00; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A28D:;
    /* $A28D: D0 */ nes_instruction_boundary(0xA28D, 2); if (!g_cpu.Z) {
    nes_instruction_boundary(0xA284, 1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_A284;
    }
label_A28F:;
    /* $A28F: AB */ nes_instruction_boundary(0xA28F, 2); g_cpu.A = g_cpu.X = 0xD0; FLAG_NZ(g_cpu.A);
label_A291:;
    /* $A291: C6 */ nes_instruction_boundary(0xA291, 5); { uint16_t a=0x8A; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A293:;
    /* $A293: 0A */ nes_instruction_boundary(0xA293, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_A294:;
    /* $A294: 97 */ nes_instruction_boundary(0xA294, 4); nes_write((0xA2 + g_cpu.Y) & 0xFF, g_cpu.A & g_cpu.X); /* SAX */
label_A296:;
    /* $A296: 09 */ nes_instruction_boundary(0xA296, 2); g_cpu.A |= 0x11; FLAG_NZ(g_cpu.A);
label_A298:;
    /* $A298: 43 */ nes_instruction_boundary(0xA298, 8); { uint16_t a=nes_read16zp((0x00 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_A29A:;
    /* $A29A: CE */ nes_instruction_boundary(0xA29A, 6); { uint16_t a=0xD0D0; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A29D:;
    /* $A29D: DE */ nes_instruction_boundary(0xA29D, 7); { uint16_t a=(0x1209 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A2A0:;
    /* $A2A0: 42 */ nes_instruction_boundary(0xA2A0, 2); /* ILLEGAL $42 — skip 1 */
label_A2A1:;
    /* $A2A1: 00 */ nes_instruction_boundary(0xA2A1, 7); nes_brk_executed(0xA2A1); return;
label_A2A2:;
    /* $A2A2: 00 */ nes_instruction_boundary(0xA2A2, 7); nes_brk_executed(0xA2A2); return;
label_A2A3:;
    /* $A2A3: 00 */ nes_instruction_boundary(0xA2A3, 7); nes_brk_executed(0xA2A3); return;
label_A2A4:;
    /* $A2A4: 02 */ nes_instruction_boundary(0xA2A4, 2); /* ILLEGAL $02 — skip 1 */
label_A2A5:;
    /* $A2A5: 00 */ nes_instruction_boundary(0xA2A5, 7); nes_brk_executed(0xA2A5); return;
label_A2A6:;
    /* $A2A6: 1A */ nes_instruction_boundary(0xA2A6, 2); /* NOP */
label_A2A7:;
    /* $A2A7: F8 */ nes_instruction_boundary(0xA2A7, 2); g_cpu.D = 1;
label_A2A8:;
    /* $A2A8: 80 */ nes_instruction_boundary(0xA2A8, 2); /* NOP */
label_A2AA:;
    /* $A2AA: D0 */ nes_instruction_boundary(0xA2AA, 2); if (!g_cpu.Z) { maybe_trigger_vblank(2); call_by_address_tail((uint16_t)(g_code_window_base + 0x0312), 21); return; }
label_A2AC:;
    /* $A2AC: AB */ nes_instruction_boundary(0xA2AC, 2); g_cpu.A = g_cpu.X = 0x08; FLAG_NZ(g_cpu.A);
label_A2AE:;
    /* $A2AE: 38 */ nes_instruction_boundary(0xA2AE, 2); g_cpu.C = 1;
label_A2AF:;
    /* $A2AF: A9 */ nes_instruction_boundary(0xA2AF, 2); g_cpu.A = 0x2B; FLAG_NZ(g_cpu.A);
label_A2B1:;
    /* $A2B1: D0 */ nes_instruction_boundary(0xA2B1, 2); if (!g_cpu.Z) { maybe_trigger_vblank(2); goto label_A304; }
label_A2B3:;
    /* $A2B3: 88 */ nes_instruction_boundary(0xA2B3, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A2B4:;
    /* $A2B4: D0 */ nes_instruction_boundary(0xA2B4, 2); if (!g_cpu.Z) { maybe_trigger_vblank(2); call_by_address_tail((uint16_t)(g_code_window_base + 0x0309), 21); return; }
label_A2B6:;
    /* $A2B6: 8C */ nes_instruction_boundary(0xA2B6, 4); nes_write(0x0922, g_cpu.Y);
label_A2B9:;
    /* $A2B9: 38 */ nes_instruction_boundary(0xA2B9, 2); g_cpu.C = 1;
label_A2BA:;
    /* $A2BA: D0 */ nes_instruction_boundary(0xA2BA, 2); if (!g_cpu.Z) { maybe_trigger_vblank(2); goto label_A30F; }
label_A2BC:;
    /* $A2BC: 8C */ nes_instruction_boundary(0xA2BC, 4); nes_write(0x060C, g_cpu.Y);
label_A2BF:;
    /* $A2BF: 20 */ nes_instruction_boundary(0xA2BF, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x02C1); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xD0D0, 21)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA2BF, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A2C2:;
    /* $A2C2: DE */ nes_instruction_boundary(0xA2C2, 7); { uint16_t a=(0x1209 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A2C5:;
    /* $A2C5: 42 */ nes_instruction_boundary(0xA2C5, 2); /* ILLEGAL $42 — skip 1 */
label_A2C6:;
    /* $A2C6: 00 */ nes_instruction_boundary(0xA2C6, 7); nes_brk_executed(0xA2C6); return;
label_A2C7:;
    /* $A2C7: 00 */ nes_instruction_boundary(0xA2C7, 7); nes_brk_executed(0xA2C7); return;
label_A2C8:;
    /* $A2C8: 00 */ nes_instruction_boundary(0xA2C8, 7); nes_brk_executed(0xA2C8); return;
label_A2C9:;
    /* $A2C9: 03 */ nes_instruction_boundary(0xA2C9, 8); { uint16_t a=nes_read16zp((0x00 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A2CB:;
    /* $A2CB: D0 */ nes_instruction_boundary(0xA2CB, 2); if (!g_cpu.Z) {
    nes_instruction_boundary(0xA29D, 1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_A29D;
    }
label_A2CD:;
    /* $A2CD: DE */ nes_instruction_boundary(0xA2CD, 7); { uint16_t a=(0x1209 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A2D0:;
    /* $A2D0: 42 */ nes_instruction_boundary(0xA2D0, 2); /* ILLEGAL $42 — skip 1 */
label_A2D1:;
    /* $A2D1: 00 */ nes_instruction_boundary(0xA2D1, 7); nes_brk_executed(0xA2D1); return;
label_A2D2:;
    /* $A2D2: 00 */ nes_instruction_boundary(0xA2D2, 7); nes_brk_executed(0xA2D2); return;
label_A2D3:;
    /* $A2D3: 00 */ nes_instruction_boundary(0xA2D3, 7); nes_brk_executed(0xA2D3); return;
label_A2D4:;
    /* $A2D4: 04 */ nes_instruction_boundary(0xA2D4, 3); (void)nes_read(0x00); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A2D6:;
    /* $A2D6: 06 */ nes_instruction_boundary(0xA2D6, 5); { uint16_t a=0x30; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A2D8:;
    /* $A2D8: D0 */ nes_instruction_boundary(0xA2D8, 2); if (!g_cpu.Z) { maybe_trigger_vblank(2); goto label_A325; }
label_A2DA:;
    /* $A2DA: DE */ nes_instruction_boundary(0xA2DA, 7); { uint16_t a=(0xD00B + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A2DD:;
    /* $A2DD: 53 */ nes_instruction_boundary(0xA2DD, 8); { uint16_t a=(nes_read16zp(0x8C) + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_A2DF:;
    /* $A2DF: 12 */ nes_instruction_boundary(0xA2DF, 2); /* ILLEGAL $12 — skip 1 */
label_A2E0:;
    /* $A2E0: 06 */ nes_instruction_boundary(0xA2E0, 5); { uint16_t a=0x0A; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A2E2:;
    /* $A2E2: C4 */ nes_instruction_boundary(0xA2E2, 3); { uint8_t m=nes_read(0x00); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A2E4:;
    /* $A2E4: FC */ nes_instruction_boundary(0xA2E4, 4); (void)nes_read((0x00C4 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A2E7:;
    /* $A2E7: FF */ nes_instruction_boundary(0xA2E7, 7); { uint16_t a=(0x00C4 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_A2EA:;
    /* $A2EA: 01 */ nes_instruction_boundary(0xA2EA, 6); g_cpu.A |= nes_read(nes_read16zp((0xC4 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A2EC:;
    /* $A2EC: 00 */ nes_instruction_boundary(0xA2EC, 7); nes_brk_executed(0xA2EC); return;
label_A2ED:;
    /* $A2ED: 04 */ nes_instruction_boundary(0xA2ED, 3); (void)nes_read(0x38); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A2EF:;
    /* $A2EF: 06 */ nes_instruction_boundary(0xA2EF, 5); { uint16_t a=0x20; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A2F1:;
    /* $A2F1: 90 */ nes_instruction_boundary(0xA2F1, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A2F9; }
label_A2F3:;
    /* $A2F3: 14 */ nes_instruction_boundary(0xA2F3, 4); (void)nes_read((0x01 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A2F5:;
    /* $A2F5: 05 */ nes_instruction_boundary(0xA2F5, 3); g_cpu.A |= nes_read(0x94); FLAG_NZ(g_cpu.A);
label_A2F7:;
    /* $A2F7: 02 */ nes_instruction_boundary(0xA2F7, 2); /* ILLEGAL $02 — skip 1 */
label_A2F8:;
    /* $A2F8: 58 */ nes_instruction_boundary(0xA2F8, 2); g_cpu.I = 0;
label_A2F9:;
    /* $A2F9: 1E */ nes_instruction_boundary(0xA2F9, 7); { uint16_t a=(0x2158 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A2FC:;
    /* $A2FC: 80 */ nes_instruction_boundary(0xA2FC, 2); /* NOP */
label_A2FE:;
    /* $A2FE: 10 */ nes_instruction_boundary(0xA2FE, 2); if (!g_cpu.N) { maybe_trigger_vblank(2); call_by_address_tail((uint16_t)(g_code_window_base + 0x02C0), 21); return; }
label_A300:;
    /* $A300: 00 */ nes_instruction_boundary(0xA300, 7); nes_brk_executed(0xA300); return;
label_A301:;
    /* $A301: F9 */ nes_instruction_boundary(0xA301, 4); { uint8_t m=nes_read((0x4808 + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A304:;
    /* $A304: A9 */ nes_instruction_boundary(0xA304, 2); g_cpu.A = 0x2B; FLAG_NZ(g_cpu.A);
label_A306:;
    /* $A306: D0 */ nes_instruction_boundary(0xA306, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A353; }
label_A308:;
    /* $A308: DE */ nes_instruction_boundary(0xA308, 7); { uint16_t a=(0x5236 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A30B:;
    /* $A30B: 1E */ nes_instruction_boundary(0xA30B, 7); { uint16_t a=(0x1772 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A30E:;
    /* $A30E: 0A */ nes_instruction_boundary(0xA30E, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_A30F:;
    /* $A30F: A3 */ nes_instruction_boundary(0xA30F, 6); g_cpu.A = g_cpu.X = nes_read(nes_read16zp((0x50 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A311:;
    /* $A311: FF */ nes_instruction_boundary(0xA311, 7); { uint16_t a=(0x3C06 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_A314:;
    /* $A314: D0 */ nes_instruction_boundary(0xA314, 2); if (!g_cpu.Z) { maybe_trigger_vblank(2); call_by_address_tail((uint16_t)(g_code_window_base + 0x02E6), 21); return; }
label_A316:;
    /* $A316: DE */ nes_instruction_boundary(0xA316, 7); { uint16_t a=(0x1209 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A319:;
    /* $A319: 06 */ nes_instruction_boundary(0xA319, 5); { uint16_t a=0x00; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A31B:;
    /* $A31B: 00 */ nes_instruction_boundary(0xA31B, 7); nes_brk_executed(0xA31B); return;
label_A31C:;
    /* $A31C: 00 */ nes_instruction_boundary(0xA31C, 7); nes_brk_executed(0xA31C); return;
label_A31D:;
    /* $A31D: 02 */ nes_instruction_boundary(0xA31D, 2); /* ILLEGAL $02 — skip 1 */
label_A31E:;
    /* $A31E: 00 */ nes_instruction_boundary(0xA31E, 7); nes_brk_executed(0xA31E); return;
label_A31F:;
    /* $A31F: 00 */ nes_instruction_boundary(0xA31F, 7); nes_brk_executed(0xA31F); return;
label_A320:;
    /* $A320: A6 */ nes_instruction_boundary(0xA320, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A322:;
    /* $A322: BD */ nes_instruction_boundary(0xA322, 4); g_cpu.A = nes_read((0x61DC + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A325:;
    /* $A325: 48 */ nes_instruction_boundary(0xA325, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_A326:;
    /* $A326: BD */ nes_instruction_boundary(0xA326, 4); g_cpu.A = nes_read((0x61CA + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A329:;
    /* $A329: 48 */ nes_instruction_boundary(0xA329, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_A32A:;
    /* $A32A: AD */ nes_instruction_boundary(0xA32A, 4); g_cpu.A = nes_read(0x05E3); FLAG_NZ(g_cpu.A);
label_A32D:;
    /* $A32D: C9 */ nes_instruction_boundary(0xA32D, 2); { int r=g_cpu.A-0x03; g_cpu.C=(g_cpu.A>=0x03)?1:0; FLAG_NZ(r&0xFF); }
label_A32F:;
    /* $A32F: D0 */ nes_instruction_boundary(0xA32F, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A338; }
label_A331:;
    /* $A331: AD */ nes_instruction_boundary(0xA331, 4); g_cpu.A = nes_read(0x05FB); FLAG_NZ(g_cpu.A);
label_A334:;
    /* $A334: 29 */ nes_instruction_boundary(0xA334, 2); g_cpu.A &= 0x10; FLAG_NZ(g_cpu.A);
label_A336:;
    /* $A336: F0 */ nes_instruction_boundary(0xA336, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_A386; }
label_A338:;
    /* $A338: BD */ nes_instruction_boundary(0xA338, 4); g_cpu.A = nes_read((0x6224 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A33B:;
    /* $A33B: D0 */ nes_instruction_boundary(0xA33B, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A386; }
label_A33D:;
    /* $A33D: AD */ nes_instruction_boundary(0xA33D, 4); g_cpu.A = nes_read(0x078B); FLAG_NZ(g_cpu.A);
label_A340:;
    /* $A340: D0 */ nes_instruction_boundary(0xA340, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A386; }
label_A342:;
    /* $A342: BD */ nes_instruction_boundary(0xA342, 4); g_cpu.A = nes_read((0x62FC + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A345:;
    /* $A345: 29 */ nes_instruction_boundary(0xA345, 2); g_cpu.A &= 0x7F; FLAG_NZ(g_cpu.A);
label_A347:;
    /* $A347: 9D */ nes_instruction_boundary(0xA347, 5); nes_write((0x62FC + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A34A:;
    /* $A34A: A9 */ nes_instruction_boundary(0xA34A, 2); g_cpu.A = 0x7C; FLAG_NZ(g_cpu.A);
label_A34C:;
    /* $A34C: A2 */ nes_instruction_boundary(0xA34C, 2); g_cpu.X = 0x88; FLAG_NZ(g_cpu.X);
label_A34E:;
    /* $A34E: 20 */ nes_instruction_boundary(0xA34E, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0350); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E31D(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA34E, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A351:;
    /* $A351: A6 */ nes_instruction_boundary(0xA351, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A353:;
    /* $A353: 90 */ nes_instruction_boundary(0xA353, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A378; }
label_A355:;
    /* $A355: BC */ nes_instruction_boundary(0xA355, 4); g_cpu.Y = nes_read((0x6224 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_A358:;
    /* $A358: A9 */ nes_instruction_boundary(0xA358, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A35A:;
    /* $A35A: 9D */ nes_instruction_boundary(0xA35A, 5); nes_write((0x6224 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A35D:;
    /* $A35D: 88 */ nes_instruction_boundary(0xA35D, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A35E:;
    /* $A35E: D0 */ nes_instruction_boundary(0xA35E, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A363; }
label_A360:;
    /* $A360: 4C */ nes_instruction_boundary(0xA360, 3); nes_cpu_instruction_boundary(0xA413, 2); call_by_address_tail(0xA413, 21); return;
label_A363:;
    /* $A363: 88 */ nes_instruction_boundary(0xA363, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A364:;
    /* $A364: F0 */ nes_instruction_boundary(0xA364, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_A369; }
label_A366:;
    /* $A366: 4C */ nes_instruction_boundary(0xA366, 3); nes_cpu_instruction_boundary(0xA422, 2); call_by_address_tail(0xA422, 21); return;
label_A369:;
    /* $A369: 68 */ nes_instruction_boundary(0xA369, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A36A:;
    /* $A36A: 9D */ nes_instruction_boundary(0xA36A, 5); nes_write((0x61CA + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A36D:;
    /* $A36D: 68 */ nes_instruction_boundary(0xA36D, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A36E:;
    /* $A36E: 9D */ nes_instruction_boundary(0xA36E, 5); nes_write((0x61DC + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A371:;
    /* $A371: 68 */ nes_instruction_boundary(0xA371, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A372:;
    /* $A372: 68 */ nes_instruction_boundary(0xA372, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A373:;
    /* $A373: A0 */ nes_instruction_boundary(0xA373, 2); g_cpu.Y = 0x12; FLAG_NZ(g_cpu.Y);
label_A375:;
    /* $A375: 4C */ nes_instruction_boundary(0xA375, 3); nes_cpu_instruction_boundary(0xADC9, 2); call_by_address_tail(0xADC9, 21); return;
label_A378:;
    /* $A378: A9 */ nes_instruction_boundary(0xA378, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A37A:;
    /* $A37A: 9D */ nes_instruction_boundary(0xA37A, 5); nes_write((0x6224 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A37D:;
    /* $A37D: 68 */ nes_instruction_boundary(0xA37D, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A37E:;
    /* $A37E: 9D */ nes_instruction_boundary(0xA37E, 5); nes_write((0x61CA + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A381:;
    /* $A381: 68 */ nes_instruction_boundary(0xA381, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A382:;
    /* $A382: 9D */ nes_instruction_boundary(0xA382, 5); nes_write((0x61DC + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A385:;
    /* $A385: 60 */ nes_instruction_boundary(0xA385, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A386:;
    /* $A386: AD */ nes_instruction_boundary(0xA386, 4); g_cpu.A = nes_read(0x078B); FLAG_NZ(g_cpu.A);
label_A389:;
    /* $A389: F0 */ nes_instruction_boundary(0xA389, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_A3CC; }
label_A38B:;
    /* $A38B: AD */ nes_instruction_boundary(0xA38B, 4); g_cpu.A = nes_read(0x603D); FLAG_NZ(g_cpu.A);
label_A38E:;
    /* $A38E: 29 */ nes_instruction_boundary(0xA38E, 2); g_cpu.A &= 0x03; FLAG_NZ(g_cpu.A);
label_A390:;
    /* $A390: D0 */ nes_instruction_boundary(0xA390, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A39A; }
label_A392:;
    /* $A392: BD */ nes_instruction_boundary(0xA392, 4); g_cpu.A = nes_read((0x62FC + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A395:;
    /* $A395: 49 */ nes_instruction_boundary(0xA395, 2); g_cpu.A ^= 0x80; FLAG_NZ(g_cpu.A);
label_A397:;
    /* $A397: 9D */ nes_instruction_boundary(0xA397, 5); nes_write((0x62FC + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A39A:;
    /* $A39A: CE */ nes_instruction_boundary(0xA39A, 6); { uint16_t a=0x078B; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A39D:;
    /* $A39D: A9 */ nes_instruction_boundary(0xA39D, 2); g_cpu.A = 0x34; FLAG_NZ(g_cpu.A);
label_A39F:;
    /* $A39F: A2 */ nes_instruction_boundary(0xA39F, 2); g_cpu.X = 0x88; FLAG_NZ(g_cpu.X);
label_A3A1:;
    /* $A3A1: 20 */ nes_instruction_boundary(0xA3A1, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x03A3); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E31D(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA3A1, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A3A4:;
    /* $A3A4: A6 */ nes_instruction_boundary(0xA3A4, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A3A6:;
    /* $A3A6: 90 */ nes_instruction_boundary(0xA3A6, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A3C3; }
label_A3A8:;
    /* $A3A8: A9 */ nes_instruction_boundary(0xA3A8, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A3AA:;
    /* $A3AA: 8D */ nes_instruction_boundary(0xA3AA, 4); nes_write(0x078B, g_cpu.A);
label_A3AD:;
    /* $A3AD: BD */ nes_instruction_boundary(0xA3AD, 4); g_cpu.A = nes_read((0x62FC + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A3B0:;
    /* $A3B0: 29 */ nes_instruction_boundary(0xA3B0, 2); g_cpu.A &= 0x7F; FLAG_NZ(g_cpu.A);
label_A3B2:;
    /* $A3B2: 9D */ nes_instruction_boundary(0xA3B2, 5); nes_write((0x62FC + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A3B5:;
    /* $A3B5: BC */ nes_instruction_boundary(0xA3B5, 4); g_cpu.Y = nes_read((0x6224 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_A3B8:;
    /* $A3B8: A9 */ nes_instruction_boundary(0xA3B8, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A3BA:;
    /* $A3BA: 9D */ nes_instruction_boundary(0xA3BA, 5); nes_write((0x6224 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A3BD:;
    /* $A3BD: 88 */ nes_instruction_boundary(0xA3BD, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A3BE:;
    /* $A3BE: F0 */ nes_instruction_boundary(0xA3BE, 2); if (g_cpu.Z) { maybe_trigger_vblank(2); goto label_A413; }
label_A3C0:;
    /* $A3C0: 4C */ nes_instruction_boundary(0xA3C0, 3); nes_cpu_instruction_boundary(0xA422, 2); call_by_address_tail(0xA422, 21); return;
label_A3C3:;
    /* $A3C3: 68 */ nes_instruction_boundary(0xA3C3, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A3C4:;
    /* $A3C4: 9D */ nes_instruction_boundary(0xA3C4, 5); nes_write((0x61CA + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A3C7:;
    /* $A3C7: 68 */ nes_instruction_boundary(0xA3C7, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A3C8:;
    /* $A3C8: 9D */ nes_instruction_boundary(0xA3C8, 5); nes_write((0x61DC + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A3CB:;
    /* $A3CB: 60 */ nes_instruction_boundary(0xA3CB, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A3CC:;
    /* $A3CC: BD */ nes_instruction_boundary(0xA3CC, 4); g_cpu.A = nes_read((0x62FC + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A3CF:;
    /* $A3CF: 29 */ nes_instruction_boundary(0xA3CF, 2); g_cpu.A &= 0x7F; FLAG_NZ(g_cpu.A);
label_A3D1:;
    /* $A3D1: 9D */ nes_instruction_boundary(0xA3D1, 5); nes_write((0x62FC + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A3D4:;
    /* $A3D4: BC */ nes_instruction_boundary(0xA3D4, 4); g_cpu.Y = nes_read((0x6224 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_A3D7:;
    /* $A3D7: F0 */ nes_instruction_boundary(0xA3D7, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_A3DE; }
label_A3D9:;
    /* $A3D9: 68 */ nes_instruction_boundary(0xA3D9, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A3DA:;
    /* $A3DA: 68 */ nes_instruction_boundary(0xA3DA, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A3DB:;
    /* $A3DB: 4C */ nes_instruction_boundary(0xA3DB, 3); nes_cpu_instruction_boundary(0xA4C4, 2); call_by_address_tail(0xA4C4, 21); return;
label_A3DE:;
    /* $A3DE: AC */ nes_instruction_boundary(0xA3DE, 4); g_cpu.Y = nes_read(0x0788); FLAG_NZ(g_cpu.Y);
label_A3E1:;
    /* $A3E1: B9 */ nes_instruction_boundary(0xA3E1, 4); g_cpu.A = nes_read((0xA50E + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A3E4:;
    /* $A3E4: BE */ nes_instruction_boundary(0xA3E4, 4); g_cpu.X = nes_read((0xA511 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.X);
label_A3E7:;
    /* $A3E7: 20 */ nes_instruction_boundary(0xA3E7, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x03E9); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E31D(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA3E7, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A3EA:;
    /* $A3EA: A6 */ nes_instruction_boundary(0xA3EA, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A3EC:;
    /* $A3EC: BC */ nes_instruction_boundary(0xA3EC, 4); g_cpu.Y = nes_read((0x6224 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_A3EF:;
    /* $A3EF: D0 */ nes_instruction_boundary(0xA3EF, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A3FE; }
label_A3F1:;
    /* $A3F1: 68 */ nes_instruction_boundary(0xA3F1, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A3F2:;
    /* $A3F2: 9D */ nes_instruction_boundary(0xA3F2, 5); nes_write((0x61CA + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A3F5:;
    /* $A3F5: 68 */ nes_instruction_boundary(0xA3F5, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A3F6:;
    /* $A3F6: 9D */ nes_instruction_boundary(0xA3F6, 5); nes_write((0x61DC + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A3F9:;
    /* $A3F9: 90 */ nes_instruction_boundary(0xA3F9, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A3FD; }
label_A3FB:;
    /* $A3FB: 68 */ nes_instruction_boundary(0xA3FB, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A3FC:;
    /* $A3FC: 68 */ nes_instruction_boundary(0xA3FC, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A3FD:;
    /* $A3FD: 60 */ nes_instruction_boundary(0xA3FD, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A3FE:;
    /* $A3FE: 88 */ nes_instruction_boundary(0xA3FE, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A3FF:;
    /* $A3FF: B9 */ nes_instruction_boundary(0xA3FF, 4); g_cpu.A = nes_read((0xA508 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A402:;
    /* $A402: 8D */ nes_instruction_boundary(0xA402, 4); nes_write(0x6038, g_cpu.A);
label_A405:;
    /* $A405: B9 */ nes_instruction_boundary(0xA405, 4); g_cpu.A = nes_read((0xA50B + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A408:;
    /* $A408: 8D */ nes_instruction_boundary(0xA408, 4); nes_write(0x6039, g_cpu.A);
label_A40B:;
    /* $A40B: A9 */ nes_instruction_boundary(0xA40B, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A40D:;
    /* $A40D: 9D */ nes_instruction_boundary(0xA40D, 5); nes_write((0x6224 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A410:;
    /* $A410: 6C */ nes_instruction_boundary(0xA410, 5); { uint16_t _jt = nes_read16_jmpbug(0x6038); nes_cpu_instruction_boundary(_jt, 2); call_by_address_tail(_jt, -1); return; }
label_A413:;
    /* $A413: 68 */ nes_instruction_boundary(0xA413, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A414:;
    /* $A414: 9D */ nes_instruction_boundary(0xA414, 5); nes_write((0x61CA + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A417:;
    /* $A417: 68 */ nes_instruction_boundary(0xA417, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A418:;
    /* $A418: 9D */ nes_instruction_boundary(0xA418, 5); nes_write((0x61DC + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A41B:;
    /* $A41B: 68 */ nes_instruction_boundary(0xA41B, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A41C:;
    /* $A41C: 68 */ nes_instruction_boundary(0xA41C, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A41D:;
    /* $A41D: A0 */ nes_instruction_boundary(0xA41D, 2); g_cpu.Y = 0x11; FLAG_NZ(g_cpu.Y);
label_A41F:;
    /* $A41F: 4C */ nes_instruction_boundary(0xA41F, 3); nes_cpu_instruction_boundary(0xADC9, 2); call_by_address_tail(0xADC9, 21); return;
label_A422:; return;
label_A424:; return;
label_A427:; return;
label_A429:; return;
label_A42B:; return;
label_A42C:; return;
label_A42F:; return;
label_A430:; return;
label_A433:; return;
label_A435:; return;
label_A436:; return;
label_A439:; return;
label_A43B:; return;
label_A43D:; return;
label_A43F:; return;
label_A441:; return;
label_A444:; return;
label_A446:; return;
label_A448:; return;
label_A44B:; return;
label_A44D:; return;
label_A44F:; return;
label_A452:; return;
label_A455:; return;
label_A456:; return;
label_A457:; return;
label_A459:; return;
label_A45C:; return;
label_A45D:; return;
label_A45E:; return;
label_A460:; return;
label_A463:; return;
label_A466:; return;
label_A468:; return;
label_A46B:; return;
label_A46D:; return;
label_A46F:; return;
label_A470:; return;
label_A472:; return;
label_A473:; return;
label_A476:; return;
label_A479:; return;
label_A47B:; return;
label_A47D:; return;
label_A480:; return;
label_A483:; return;
label_A485:; return;
label_A487:; return;
label_A489:; return;
label_A48A:; return;
label_A48D:; return;
label_A48F:; return;
label_A491:; return;
label_A494:; return;
label_A496:; return;
label_A498:; return;
label_A49B:; return;
label_A49C:; return;
label_A49D:; return;
label_A49F:; return;
label_A4A2:; return;
label_A4A4:; return;
label_A4A7:; return;
label_A4A9:; return;
label_A4AC:; return;
label_A4AE:; return;
label_A4B1:; return;
label_A4B4:; return;
label_A4B6:; return;
label_A4B9:; return;
label_A4BB:; return;
label_A4BE:; return;
label_A4C1:; return;
label_A4C4:; return;
label_A4C7:; return;
label_A4CA:; return;
label_A4CC:; return;
label_A4CD:; return;
label_A4D0:; return;
label_A4D3:; return;
label_A4D6:; return;
label_A4D8:; return;
label_A4DB:; return;
label_A4DD:; return;
label_A4E0:; return;
label_A4E2:; return;
label_A4E5:; return;
label_A4E6:; return;
label_A4E7:; return;
label_A4E8:; return;
label_A4E9:; return;
label_A4EC:; return;
label_A4EF:; return;
label_A4F2:; return;
label_A4F5:; return;
label_A4F8:; return;
label_A4FB:; return;
label_A4FD:; return;
label_A4FF:; return;
label_A501:; return;
label_A502:; return;
label_A503:; return;
label_A504:; return;
label_A506:; return;
label_A507:; return;
label_A509:; return;
label_A50B:; return;
label_A50D:; return;
label_A50F:; return;
label_A512:; return;
label_A513:; return;
label_A514:; return;
label_A517:; return;
label_A519:; return;
label_A51C:; return;
label_A51E:; return;
label_A521:; return;
label_A524:; return;
label_A526:; return;
label_A528:; return;
label_A52A:; return;
label_A52C:; return;
label_A52F:; return;
label_A532:; return;
label_A534:; return;
label_A537:; return;
label_A539:; return;
label_A53C:; return;
label_A53F:; return;
label_A541:; return;
label_A544:; return;
label_A546:; return;
label_A549:; return;
label_A54B:; return;
label_A54E:; return;
label_A550:; return;
label_A553:; return;
label_A554:; return;
label_A556:; return;
label_A559:; return;
label_A55C:; return;
label_A55E:; return;
label_A560:; return;
label_A563:; return;
label_A565:; return;
label_A567:; return;
label_A568:; return;
label_A56B:; return;
label_A56E:; return;
label_A571:; return;
label_A574:; return;
label_A577:; return;
label_A57A:; return;
label_A57D:; return;
label_A580:; return;
label_A582:; return;
label_A583:; return;
label_A585:; return;
label_A587:; return;
label_A58A:; return;
label_A58B:; return;
label_A58D:; return;
label_A58E:; return;
label_A58F:; return;
label_A590:; return;
label_A591:; return;
label_A594:; return;
label_A596:; return;
label_A599:; return;
label_A59C:; return;
label_A59D:; return;
label_A59E:; return;
label_A5A1:; return;
label_A5A3:; return;
label_A5A4:; return;
label_A5A7:; return;
label_A5AA:; return;
label_A5AD:; return;
label_A5B0:; return;
label_A5B1:; return;
label_A5B3:; return;
label_A5B6:; return;
label_A5B8:; return;
label_A5BB:; return;
label_A5BE:; return;
label_A5C1:; return;
label_A5C2:; return;
label_A5C3:; return;
label_A5C4:; return;
label_A5C6:; return;
label_A5C7:; return;
label_A5CA:; return;
label_A5CB:; return;
label_A5CD:; return;
label_A5CF:; return;
label_A5D1:; return;
label_A5D4:; return;
label_A5D6:; return;
label_A5D8:; return;
label_A5DB:; return;
label_A5DC:; return;
label_A5DF:; return;
label_A5E1:; return;
label_A5E4:; return;
label_A5E7:; return;
label_A5E9:; return;
label_A5EC:; return;
label_A5EE:; return;
label_A5F0:; return;
label_A5F1:; return;
label_A5F2:; return;
label_A5F5:; return;
label_A5F8:; return;
label_A5FA:; return;
label_A5FD:; return;
label_A600:; return;
label_A603:; return;
label_A604:; return;
label_A605:; return;
label_A606:; return;
label_A608:; return;
label_A609:; return;
label_A60C:; return;
label_A60E:; return;
label_A610:; return;
label_A613:; return;
label_A616:; return;
label_A617:; return;
label_A61A:; return;
label_A61D:; return;
label_A620:; return;
label_A622:; return;
label_A624:; return;
label_A627:; return;
label_A628:; return;
label_A62B:; return;
label_A62E:; return;
label_A630:; return;
label_A633:; return;
label_A635:; return;
label_A637:; return;
label_A639:; return;
label_A63C:; return;
label_A63E:; return;
label_A641:; return;
label_A642:; return;
label_A643:; return;
label_A645:; return;
label_A647:; return;
label_A649:; return;
label_A64C:; return;
label_A64E:; return;
label_A651:; return;
label_A652:; return;
label_A655:; return;
label_A657:; return;
label_A65A:; return;
label_A65D:; return;
label_A65F:; return;
label_A662:; return;
label_A664:; return;
label_A667:; return;
label_A669:; return;
label_A66B:; return;
label_A66E:; return;
label_A670:; return;
label_A672:; return;
label_A675:; return;
label_A677:; return;
label_A67A:; return;
label_A67B:; return;
label_A67E:; return;
label_A681:; return;
label_A683:; return;
label_A685:; return;
label_A688:; return;
label_A68B:; return;
label_A68D:; return;
label_A690:; return;
label_A691:; return;
label_A694:; return;
label_A696:; return;
label_A699:; return;
label_A69A:; return;
label_A69D:; return;
label_A69F:; return;
label_A6A2:; return;
label_A6A5:; return;
label_A6A7:; return;
label_A6AA:; return;
label_A6AC:; return;
label_A6AE:; return;
label_A6B0:; return;
label_A6B2:; return;
label_A6B3:; return;
label_A6B6:; return;
label_A6B9:; return;
label_A6BC:; return;
label_A6BF:; return;
label_A6C1:; return;
label_A6C3:; return;
label_A6C6:; return;
label_A6C7:; return;
label_A6C9:; return;
label_A6CA:; return;
label_A6CC:; return;
label_A6CE:; return;
label_A6D1:; return;
label_A6D4:; return;
label_A6D6:; return;
label_A6D9:; return;
label_A6DB:; return;
label_A6DC:; return;
label_A6DF:; return;
label_A6E1:; return;
label_A6E4:; return;
label_A6E7:; return;
label_A6EA:; return;
label_A6ED:; return;
label_A6F0:; return;
label_A6F2:; return;
label_A6F3:; return;
label_A6F5:; return;
label_A6F8:; return;
label_A6FB:; return;
label_A6FC:; return;
label_A6FF:; return;
label_A700:; return;
label_A703:; return;
label_A705:; return;
label_A707:; return;
label_A70A:; return;
label_A70D:; return;
label_A70F:; return;
label_A711:; return;
label_A714:; return;
label_A716:; return;
label_A719:; return;
label_A71A:; return;
label_A71D:; return;
label_A720:; return;
label_A722:; return;
label_A724:; return;
label_A727:; return;
label_A72A:; return;
label_A72C:; return;
label_A72E:; return;
label_A731:; return;
label_A732:; return;
label_A735:; return;
label_A738:; return;
label_A73B:; return;
label_A73E:; return;
label_A740:; return;
label_A742:; return;
label_A744:; return;
label_A746:; return;
label_A749:; return;
label_A74C:; return;
label_A74F:; return;
label_A752:; return;
label_A753:; return;
label_A756:; return;
label_A757:; return;
label_A759:; return;
label_A75B:; return;
label_A75E:; return;
label_A75F:; return;
label_A760:; return;
label_A762:; return;
label_A765:; return;
label_A768:; return;
label_A76A:; return;
label_A76C:; return;
label_A76D:; return;
label_A76E:; return;
label_A76F:; return;
label_A770:; return;
label_A773:; return;
label_A775:; return;
label_A776:; return;
label_A777:; return;
label_A77A:; return;
label_A77D:; return;
label_A780:; return;
label_A783:; return;
label_A784:; return;
label_A786:; return;
label_A789:; return;
label_A78B:; return;
label_A78E:; return;
label_A791:; return;
label_A792:; return;
label_A793:; return;
label_A794:; return;
label_A795:; return;
label_A796:; return;
label_A797:; return;
label_A799:; return;
label_A79C:; return;
label_A79E:; return;
label_A79F:; return;
label_A7A0:; return;
label_A7A2:; return;
label_A7A5:; return;
label_A7A8:; return;
label_A7AA:; return;
label_A7AB:; return;
label_A7AE:; return;
label_A7B0:; return;
label_A7B3:; return;
label_A7B5:; return;
label_A7B6:; return;
label_A7B7:; return;
label_A7B8:; return;
label_A7B9:; return;
label_A7BC:; return;
label_A7BF:; return;
label_A7C2:; return;
label_A7C5:; return;
label_A7C6:; return;
label_A7C7:; return;
label_A7C8:; return;
label_A7C9:; return;
label_A7CC:; return;
label_A7CD:; return;
label_A7CE:; return;
label_A7D0:; return;
label_A7D1:; return;
label_A7D2:; return;
label_A7D3:; return;
label_A7D5:; return;
label_A7D6:; return;
label_A7D9:; return;
label_A7DA:; return;
label_A7DD:; return;
label_A7DF:; return;
label_A7E0:; return;
label_A7E1:; return;
label_A7E3:; return;
label_A7E6:; return;
label_A7E9:; return;
label_A7EC:; return;
label_A7EF:; return;
label_A7F2:; return;
label_A7F5:; return;
label_A7F8:; return;
label_A7FB:; return;
label_A7FC:; return;
label_A7FF:; return;
label_A801:; return;
label_A804:; return;
label_A807:; return;
label_A809:; return;
label_A80B:; return;
label_A80C:; return;
label_A80F:; return;
label_A811:; return;
label_A814:; return;
label_A816:; return;
label_A817:; return;
label_A81A:; return;
label_A81D:; return;
label_A820:; return;
label_A823:; return;
label_A824:; return;
label_A826:; return;
label_A829:; return;
label_A82B:; return;
label_A82E:; return;
label_A831:; return;
label_A834:; return;
label_A835:; return;
label_A837:; return;
label_A838:; return;
label_A83A:; return;
label_A83B:; return;
label_A83C:; return;
label_A83D:; return;
label_A83E:; return;
label_A83F:; return;
label_A840:; return;
label_A841:; return;
label_A842:; return;
label_A843:; return;
label_A844:; return;
label_A845:; return;
label_A846:; return;
label_A849:; return;
label_A84C:; return;
label_A84D:; return;
label_A850:; return;
label_A853:; return;
label_A856:; return;
label_A857:; return;
label_A859:; return;
label_A85B:; return;
label_A85E:; return;
label_A861:; return;
label_A863:; return;
label_A866:; return;
label_A868:; return;
label_A86B:; return;
label_A86E:; return;
label_A871:; return;
label_A873:; return;
label_A876:; return;
label_A879:; return;
label_A87B:; return;
label_A87D:; return;
label_A87E:; return;
label_A881:; return;
label_A883:; return;
label_A886:; return;
label_A888:; return;
label_A889:; return;
label_A88C:; return;
label_A88F:; return;
label_A892:; return;
label_A895:; return;
label_A896:; return;
label_A898:; return;
label_A89B:; return;
label_A89C:; return;
label_A89E:; return;
label_A89F:; return;
label_A8A1:; return;
label_A8A2:; return;
label_A8A3:; return;
label_A8A4:; return;
label_A8A5:; return;
label_A8A6:; return;
label_A8A7:; return;
label_A8A8:; return;
label_A8A9:; return;
label_A8AA:; return;
label_A8AB:; return;
label_A8AC:; return;
label_A8AD:; return;
label_A8B0:; return;
label_A8B3:; return;
label_A8B4:; return;
label_A8B7:; return;
label_A8BA:; return;
label_A8BC:; return;
label_A8BE:; return;
label_A8BF:; return;
label_A8C0:; return;
label_A8C2:; return;
label_A8C5:; return;
label_A8C8:; return;
label_A8CB:; return;
label_A8CE:; return;
label_A8D1:; return;
label_A8D4:; return;
label_A8D7:; return;
label_A8DA:; return;
label_A8DB:; return;
label_A8DE:; return;
label_A8DF:; return;
label_A8E1:; return;
label_A8E2:; return;
label_A8E4:; return;
label_A8E6:; return;
label_A8E9:; return;
label_A8EB:; return;
label_A8EC:; return;
label_A8EE:; return;
label_A8F1:; return;
label_A8F2:; return;
label_A8F4:; return;
label_A8F7:; return;
label_A8FA:; return;
label_A8FD:; return;
label_A8FF:; return;
label_A902:; return;
label_A903:; return;
label_A905:; return;
label_A906:; return;
label_A908:; return;
label_A90B:; return;
label_A90E:; return;
label_A910:; return;
label_A912:; return;
label_A914:; return;
label_A917:; return;
label_A919:; return;
label_A91C:; return;
label_A91E:; return;
label_A921:; return;
label_A924:; return;
label_A925:; return;
label_A928:; return;
label_A92A:; return;
label_A92D:; return;
label_A930:; return;
label_A932:; return;
label_A933:; return;
label_A935:; return;
label_A938:; return;
label_A93A:; return;
label_A93D:; return;
label_A940:; return;
label_A942:; return;
label_A943:; return;
label_A945:; return;
label_A948:; return;
label_A94A:; return;
label_A94C:; return;
label_A94D:; return;
label_A950:; return;
label_A952:; return;
label_A955:; return;
label_A957:; return;
label_A958:; return;
label_A95A:; return;
label_A95D:; return;
label_A95F:; return;
label_A962:; return;
label_A963:; return;
label_A964:; return;
label_A966:; return;
label_A969:; return;
label_A96B:; return;
label_A96D:; return;
label_A970:; return;
label_A973:; return;
label_A976:; return;
label_A979:; return;
label_A97B:; return;
label_A97E:; return;
label_A980:; return;
label_A983:; return;
label_A986:; return;
label_A987:; return;
label_A988:; return;
label_A989:; return;
label_A98B:; return;
label_A98D:; return;
label_A98F:; return;
label_A990:; return;
label_A993:; return;
label_A996:; return;
label_A997:; return;
label_A999:; return;
label_A99B:; return;
label_A99E:; return;
label_A9A1:; return;
label_A9A3:; return;
label_A9A5:; return;
label_A9A7:; return;
label_A9A8:; return;
label_A9AA:; return;
label_A9AC:; return;
label_A9AE:; return;
label_A9B0:; return;
label_A9B3:; return;
label_A9B4:; return;
label_A9B7:; return;
label_A9B9:; return;
label_A9BB:; return;
label_A9BE:; return;
label_A9C0:; return;
label_A9C2:; return;
label_A9C4:; return;
label_A9C6:; return;
label_A9C7:; return;
label_A9C9:; return;
label_A9CB:; return;
label_A9CD:; return;
label_A9CF:; return;
label_A9D1:; return;
label_A9D3:; return;
label_A9D4:; return;
label_A9D7:; return;
label_A9DA:; return;
label_A9DD:; return;
label_A9DE:; return;
label_A9E0:; return;
label_A9E2:; return;
label_A9E4:; return;
label_A9E6:; return;
label_A9E8:; return;
label_A9EA:; return;
label_A9EC:; return;
label_A9ED:; return;
label_A9EE:; return;
label_A9F0:; return;
label_A9F2:; return;
label_A9F5:; return;
label_A9F7:; return;
label_A9FA:; return;
label_A9FD:; return;
label_A9FF:; return;
label_AA02:; return;
label_AA05:; return;
label_AA07:; return;
label_AA0A:; return;
label_AA0C:; return;
label_AA0E:; return;
label_AA11:; return;
label_AA14:; return;
label_AA16:; return;
label_AA19:; return;
label_AA1C:; return;
label_AA1F:; return;
label_AA21:; return;
label_AA23:; return;
label_AA24:; return;
label_AA25:; return;
label_AA27:; return;
label_AA2A:; return;
label_AA2D:; return;
label_AA30:; return;
label_AA33:; return;
label_AA35:; return;
label_AA37:; return;
label_AA3A:; return;
label_AA3D:; return;
label_AA40:; return;
label_AA43:; return;
label_AA45:; return;
label_AA47:; return;
label_AA48:; return;
label_AA49:; return;
label_AA4A:; return;
label_AA4D:; return;
label_AA50:; return;
label_AA52:; return;
label_AA53:; return;
label_AA54:; return;
label_AA57:; return;
label_AA58:; return;
label_AA5A:; return;
label_AA5D:; return;
label_AA5E:; return;
label_AA60:; return;
label_AA61:; return;
label_AA63:; return;
label_AA65:; return;
label_AA68:; return;
label_AA6A:; return;
label_AA6D:; return;
label_AA70:; return;
label_AA73:; return;
label_AA75:; return;
label_AA78:; return;
label_AA79:; return;
label_AA7B:; return;
label_AA7E:; return;
label_AA80:; return;
label_AA82:; return;
label_AA83:; return;
label_AA86:; return;
label_AA89:; return;
label_AA8C:; return;
label_AA8E:; return;
label_AA91:; return;
label_AA94:; return;
label_AA96:; return;
label_AA99:; return;
label_AA9B:; return;
label_AA9E:; return;
label_AAA0:; return;
label_AAA3:; return;
label_AAA5:; return;
label_AAA7:; return;
label_AAA9:; return;
label_AAAB:; return;
label_AAAC:; return;
label_AAAE:; return;
label_AAB1:; return;
label_AAB3:; return;
label_AAB6:; return;
label_AAB9:; return;
label_AABA:; return;
label_AABD:; return;
label_AABE:; return;
label_AAC0:; return;
label_AAC2:; return;
label_AAC5:; return;
label_AAC7:; return;
label_AAC9:; return;
label_AACC:; return;
label_AACD:; return;
label_AACF:; return;
label_AAD1:; return;
label_AAD4:; return;
label_AAD6:; return;
label_AAD8:; return;
label_AADA:; return;
label_AADC:; return;
label_AADF:; return;
label_AAE1:; return;
label_AAE2:; return;
label_AAE4:; return;
label_AAE7:; return;
label_AAE9:; return;
label_AAEB:; return;
label_AAED:; return;
label_AAEF:; return;
label_AAF2:; return;
label_AAF3:; return;
label_AAF5:; return;
label_AAF8:; return;
label_AAFA:; return;
label_AAFC:; return;
label_AAFE:; return;
label_AB00:; return;
label_AB03:; return;
label_AB06:; return;
label_AB08:; return;
label_AB0B:; return;
label_AB0E:; return;
label_AB10:; return;
label_AB12:; return;
label_AB14:; return;
label_AB17:; return;
label_AB1A:; return;
label_AB1D:; return;
label_AB1F:; return;
label_AB22:; return;
label_AB24:; return;
label_AB26:; return;
label_AB27:; return;
label_AB2A:; return;
label_AB2B:; return;
label_AB2C:; return;
label_AB2D:; return;
label_AB2F:; return;
label_AB30:; return;
label_AB32:; return;
label_AB34:; return;
label_AB36:; return;
label_AB39:; return;
label_AB3A:; return;
label_AB3D:; return;
label_AB3F:; return;
label_AB42:; return;
label_AB45:; return;
label_AB47:; return;
label_AB49:; return;
label_AB4B:; return;
label_AB4D:; return;
label_AB4F:; return;
label_AB51:; return;
label_AB53:; return;
label_AB55:; return;
label_AB57:; return;
label_AB59:; return;
label_AB5B:; return;
label_AB5D:; return;
label_AB5F:; return;
label_AB61:; return;
label_AB63:; return;
label_AB65:; return;
label_AB66:; return;
label_AB68:; return;
label_AB6B:; return;
label_AB6C:; return;
label_AB6F:; return;
label_AB71:; return;
label_AB73:; return;
label_AB75:; return;
label_AB77:; return;
label_AB79:; return;
label_AB7B:; return;
label_AB7D:; return;
label_AB7E:; return;
label_AB81:; return;
label_AB83:; return;
label_AB85:; return;
label_AB87:; return;
label_AB89:; return;
label_AB8C:; return;
label_AB8E:; return;
label_AB90:; return;
label_AB91:; return;
label_AB94:; return;
label_AB96:; return;
label_AB98:; return;
label_AB9A:; return;
label_AB9B:; return;
label_AB9E:; return;
label_ABA0:; return;
label_ABA1:; return;
label_ABA4:; return;
label_ABA5:; return;
label_ABA7:; return;
label_ABAA:; return;
label_ABAC:; return;
label_ABAD:; return;
label_ABAE:; return;
label_ABB0:; return;
label_ABB2:; return;
label_ABB4:; return;
label_ABB6:; return;
label_ABB8:; return;
label_ABBA:; return;
label_ABBC:; return;
label_ABBE:; return;
label_ABC0:; return;
label_ABC2:; return;
label_ABC4:; return;
label_ABC6:; return;
label_ABC8:; return;
label_ABCA:; return;
label_ABCC:; return;
label_ABCD:; return;
label_ABCF:; return;
label_ABD0:; return;
label_ABD2:; return;
label_ABD5:; return;
label_ABD7:; return;
label_ABD8:; return;
label_ABD9:; return;
label_ABDA:; return;
label_ABDB:; return;
label_ABDD:; return;
label_ABE0:; return;
label_ABE2:; return;
label_ABE3:; return;
label_ABE4:; return;
label_ABE5:; return;
label_ABE6:; return;
label_ABE7:; return;
label_ABE9:; return;
label_ABEC:; return;
label_ABEF:; return;
label_ABF1:; return;
label_ABF4:; return;
label_ABF5:; return;
label_ABF7:; return;
label_ABFA:; return;
label_ABFC:; return;
label_ABFD:; return;
label_ABFF:; return;
label_AC02:; return;
label_AC05:; return;
label_AC06:; return;
label_AC08:; return;
label_AC0B:; return;
label_AC0E:; return;
label_AC10:; return;
label_AC12:; return;
label_AC14:; return;
label_AC16:; return;
label_AC18:; return;
label_AC1A:; return;
label_AC1C:; return;
label_AC1D:; return;
label_AC1F:; return;
label_AC21:; return;
label_AC23:; return;
label_AC25:; return;
label_AC27:; return;
label_AC2A:; return;
label_AC2C:; return;
label_AC2E:; return;
label_AC30:; return;
label_AC32:; return;
label_AC34:; return;
label_AC36:; return;
label_AC38:; return;
label_AC3B:; return;
label_AC3D:; return;
label_AC3E:; return;
label_AC3F:; return;
label_AC42:; return;
label_AC43:; return;
label_AC45:; return;
label_AC48:; return;
label_AC49:; return;
label_AC4C:; return;
label_AC4D:; return;
label_AC4F:; return;
label_AC51:; return;
label_AC52:; return;
label_AC53:; return;
label_AC56:; return;
label_AC59:; return;
label_AC5A:; return;
label_AC5B:; return;
label_AC5C:; return;
label_AC5D:; return;
label_AC5F:; return;
label_AC61:; return;
label_AC63:; return;
label_AC65:; return;
label_AC67:; return;
label_AC69:; return;
label_AC6B:; return;
label_AC6E:; return;
label_AC71:; return;
label_AC73:; return;
label_AC74:; return;
label_AC76:; return;
label_AC79:; return;
label_AC7A:; return;
label_AC7D:; return;
label_AC7E:; return;
label_AC80:; return;
label_AC82:; return;
label_AC83:; return;
label_AC85:; return;
label_AC88:; return;
label_AC8B:; return;
label_AC8E:; return;
label_AC8F:; return;
label_AC90:; return;
label_AC91:; return;
label_AC93:; return;
label_AC95:; return;
label_AC97:; return;
label_AC99:; return;
label_AC9B:; return;
label_AC9D:; return;
label_AC9F:; return;
label_ACA0:; return;
label_ACA1:; return;
label_ACA2:; return;
label_ACA3:; return;
label_ACA5:; return;
label_ACA7:; return;
label_ACA9:; return;
label_ACAB:; return;
label_ACAD:; return;
label_ACAF:; return;
label_ACB1:; return;
label_ACB3:; return;
label_ACB5:; return;
label_ACB7:; return;
label_ACB9:; return;
label_ACBB:; return;
label_ACBD:; return;
label_ACBF:; return;
label_ACC0:; return;
label_ACC3:; return;
label_ACC5:; return;
label_ACC8:; return;
label_ACC9:; return;
label_ACCB:; return;
label_ACCE:; return;
label_ACD0:; return;
label_ACD3:; return;
label_ACD4:; return;
label_ACD7:; return;
label_ACDA:; return;
label_ACDD:; return;
label_ACDF:; return;
label_ACE0:; return;
label_ACE3:; return;
label_ACE5:; return;
label_ACE7:; return;
label_ACE9:; return;
label_ACEC:; return;
label_ACEE:; return;
label_ACEF:; return;
label_ACF0:; return;
label_ACF1:; return;
label_ACF2:; return;
label_ACF4:; return;
label_ACF5:; return;
label_ACF8:; return;
label_ACF9:; return;
label_ACFA:; return;
label_ACFB:; return;
label_ACFC:; return;
label_ACFE:; return;
label_ACFF:; return;
label_AD00:; return;
label_AD02:; return;
label_AD03:; return;
label_AD06:; return;
label_AD08:; return;
label_AD0A:; return;
label_AD0B:; return;
label_AD0E:; return;
label_AD10:; return;
label_AD11:; return;
label_AD13:; return;
label_AD15:; return;
label_AD16:; return;
label_AD18:; return;
label_AD1A:; return;
label_AD1B:; return;
label_AD1C:; return;
label_AD1F:; return;
label_AD20:; return;
label_AD23:; return;
label_AD25:; return;
label_AD28:; return;
label_AD2A:; return;
label_AD2D:; return;
label_AD2E:; return;
label_AD31:; return;
label_AD33:; return;
label_AD36:; return;
label_AD39:; return;
label_AD3B:; return;
label_AD3D:; return;
label_AD3F:; return;
label_AD42:; return;
label_AD44:; return;
label_AD46:; return;
label_AD48:; return;
label_AD4A:; return;
label_AD4C:; return;
label_AD4E:; return;
label_AD4F:; return;
label_AD50:; return;
label_AD52:; return;
label_AD53:; return;
label_AD56:; return;
label_AD57:; return;
label_AD59:; return;
label_AD5C:; return;
label_AD5E:; return;
label_AD60:; return;
label_AD61:; return;
label_AD64:; return;
label_AD67:; return;
label_AD6A:; return;
label_AD6D:; return;
label_AD6F:; return;
label_AD72:; return;
label_AD73:; return;
label_AD74:; return;
label_AD77:; return;
label_AD79:; return;
label_AD7B:; return;
label_AD7C:; return;
label_AD7F:; return;
label_AD81:; return;
label_AD83:; return;
label_AD86:; return;
label_AD89:; return;
label_AD8B:; return;
label_AD8D:; return;
label_AD8F:; return;
label_AD91:; return;
label_AD92:; return;
label_AD93:; return;
label_AD94:; return;
label_AD95:; return;
label_AD96:; return;
label_AD97:; return;
label_AD98:; return;
label_AD99:; return;
label_AD9A:; return;
label_AD9B:; return;
label_AD9C:; return;
label_AD9D:; return;
label_AD9F:; return;
label_ADA2:; return;
label_ADA4:; return;
label_ADA7:; return;
label_ADA9:; return;
label_ADAC:; return;
label_ADAE:; return;
label_ADB0:; return;
label_ADB2:; return;
label_ADB3:; return;
label_ADB6:; return;
label_ADB9:; return;
label_ADBC:; return;
label_ADBF:; return;
label_ADC1:; return;
label_ADC4:; return;
label_ADC7:; return;
label_ADCA:; return;
label_ADCC:; return;
label_ADCE:; return;
label_ADD0:; return;
label_ADD3:; return;
label_ADD6:; return;
label_ADD7:; return;
label_ADDA:; return;
label_ADDB:; return;
label_ADDC:; return;
label_ADDE:; return;
label_ADE1:; return;
label_ADE4:; return;
label_ADE7:; return;
label_ADEA:; return;
label_ADEC:; return;
label_ADEF:; return;
label_ADF0:; return;
label_ADF2:; return;
label_ADF4:; return;
label_ADF5:; return;
label_ADF8:; return;
label_ADFA:; return;
label_ADFC:; return;
label_ADFE:; return;
label_AE00:; return;
label_AE02:; return;
label_AE04:; return;
label_AE06:; return;
label_AE08:; return;
label_AE0A:; return;
label_AE0C:; return;
label_AE0E:; return;
label_AE10:; return;
label_AE12:; return;
label_AE14:; return;
label_AE16:; return;
label_AE17:; return;
label_AE1A:; return;
label_AE1C:; return;
label_AE1F:; return;
label_AE22:; return;
label_AE24:; return;
label_AE27:; return;
label_AE2A:; return;
label_AE2C:; return;
label_AE2D:; return;
label_AE2F:; return;
label_AE32:; return;
label_AE34:; return;
label_AE36:; return;
label_AE39:; return;
label_AE3A:; return;
label_AE3D:; return;
label_AE3E:; return;
label_AE41:; return;
label_AE44:; return;
label_AE45:; return;
label_AE48:; return;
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
label_AE6D:; return;
label_AE6F:; return;
label_AE72:; return;
label_AE73:; return;
label_AE75:; return;
label_AE78:; return;
label_AE7B:; return;
label_AE7C:; return;
label_AE7E:; return;
label_AE80:; return;
label_AE83:; return;
label_AE86:; return;
label_AE88:; return;
label_AE8A:; return;
label_AE8D:; return;
label_AE8F:; return;
label_AE92:; return;
label_AE95:; return;
label_AE98:; return;
label_AE9B:; return;
label_AE9C:; return;
label_AE9F:; return;
label_AEA1:; return;
label_AEA3:; return;
label_AEA5:; return;
label_AEA8:; return;
label_AEA9:; return;
label_AEAB:; return;
label_AEAD:; return;
label_AEB0:; return;
label_AEB2:; return;
label_AEB3:; return;
label_AEB5:; return;
label_AEB6:; return;
label_AEB7:; return;
label_AEB9:; return;
label_AEBB:; return;
label_AEBC:; return;
label_AEBD:; return;
label_AEBE:; return;
label_AEC1:; return;
label_AEC2:; return;
label_AEC3:; return;
label_AEC4:; return;
label_AEC6:; return;
label_AEC8:; return;
label_AEC9:; return;
label_AECA:; return;
label_AECC:; return;
label_AECF:; return;
label_AED0:; return;
label_AED1:; return;
label_AED2:; return;
label_AED3:; return;
label_AED6:; return;
label_AED9:; return;
label_AEDA:; return;
label_AEDB:; return;
label_AEDC:; return;
label_AEDD:; return;
label_AEDE:; return;
label_AEDF:; return;
label_AEE0:; return;
label_AEE1:; return;
label_AEE2:; return;
label_AEE5:; return;
label_AEE7:; return;
label_AEE9:; return;
label_AEEA:; return;
label_AEEB:; return;
label_AEEC:; return;
label_AEED:; return;
label_AEEE:; return;
label_AEEF:; return;
label_AEF2:; return;
label_AEF4:; return;
label_AEF6:; return;
label_AEF8:; return;
label_AEF9:; return;
label_AEFA:; return;
label_AEFC:; return;
label_AEFD:; return;
label_AEFE:; return;
label_AEFF:; return;
label_AF00:; return;
label_AF01:; return;
label_AF04:; return;
label_AF05:; return;
label_AF06:; return;
label_AF07:; return;
label_AF0A:; return;
label_AF0B:; return;
label_AF0E:; return;
label_AF0F:; return;
label_AF12:; return;
label_AF15:; return;
label_AF17:; return;
label_AF19:; return;
label_AF1B:; return;
label_AF1D:; return;
label_AF1E:; return;
label_AF20:; return;
label_AF21:; return;
label_AF22:; return;
label_AF24:; return;
label_AF26:; return;
label_AF28:; return;
label_AF29:; return;
label_AF2A:; return;
label_AF2C:; return;
label_AF2E:; return;
label_AF30:; return;
label_AF31:; return;
label_AF32:; return;
label_AF33:; return;
label_AF34:; return;
label_AF35:; return;
label_AF36:; return;
label_AF37:; return;
label_AF38:; return;
label_AF3A:; return;
label_AF3C:; return;
label_AF3F:; return;
label_AF42:; return;
label_AF43:; return;
label_AF45:; return;
label_AF48:; return;
label_AF4B:; return;
label_AF4D:; return;
label_AF4E:; return;
label_AF4F:; return;
label_AF52:; return;
label_AF53:; return;
label_AF54:; return;
label_AF56:; return;
label_AF59:; return;
label_AF5B:; return;
label_AF5E:; return;
label_AF5F:; return;
label_AF61:; return;
label_AF62:; return;
label_AF64:; return;
label_AF66:; return;
label_AF68:; return;
label_AF6B:; return;
label_AF6C:; return;
label_AF6F:; return;
label_AF71:; return;
label_AF74:; return;
label_AF77:; return;
label_AF79:; return;
label_AF7C:; return;
label_AF7E:; return;
label_AF80:; return;
label_AF82:; return;
label_AF84:; return;
label_AF86:; return;
label_AF89:; return;
label_AF8B:; return;
label_AF8E:; return;
label_AF91:; return;
label_AF92:; return;
label_AF95:; return;
label_AF97:; return;
label_AF9A:; return;
label_AF9D:; return;
label_AF9F:; return;
label_AFA2:; return;
label_AFA4:; return;
label_AFA6:; return;
label_AFA9:; return;
label_AFAA:; return;
label_AFAC:; return;
label_AFAF:; return;
label_AFB2:; return;
label_AFB4:; return;
label_AFB5:; return;
label_AFB7:; return;
label_AFB9:; return;
label_AFBC:; return;
label_AFBE:; return;
label_AFC0:; return;
label_AFC3:; return;
label_AFC5:; return;
label_AFC8:; return;
label_AFCA:; return;
label_AFCC:; return;
label_AFCD:; return;
label_AFCF:; return;
label_AFD2:; return;
label_AFD5:; return;
label_AFD8:; return;
label_AFDB:; return;
label_AFDE:; return;
label_AFE1:; return;
label_AFE4:; return;
label_AFE7:; return;
label_AFE8:; return;
label_AFEA:; return;
label_AFEC:; return;
label_AFED:; return;
label_AFEE:; return;
label_AFF1:; return;
label_AFF3:; return;
label_AFF5:; return;
label_AFF8:; return;
label_AFF9:; return;
label_AFFA:; return;
label_AFFB:; return;
label_AFFD:; return;
label_B000:; return;
label_B002:; return;
label_B004:; return;
label_B006:; return;
label_B008:; return;
label_B00A:; return;
label_B00D:; return;
label_B00F:; return;
label_B011:; return;
label_B013:; return;
label_B01B:; return;
label_B01E:; return;
label_B020:; return;
label_B022:; return;
label_B025:; return;
label_B026:; return;
label_B029:; return;
label_B02B:; return;
label_B02C:; return;
label_B02D:; return;
label_B030:; return;
label_B033:; return;
label_B034:; return;
label_B037:; return;
label_B03A:; return;
label_B03C:; return;
label_B03F:; return;
label_B041:; return;
label_B044:; return;
label_B046:; return;
label_B048:; return;
label_B04B:; return;
label_B04C:; return;
label_B04E:; return;
label_B051:; return;
label_B052:; return;
label_B053:; return;
label_B054:; return;
label_B056:; return;
label_B059:; return;
label_B05B:; return;
label_B05D:; return;
label_B05F:; return;
label_B060:; return;
label_B061:; return;
label_B064:; return;
label_B067:; return;
label_B06A:; return;
label_B06D:; return;
label_B06F:; return;
label_B072:; return;
label_B074:; return;
label_B076:; return;
label_B077:; return;
label_B079:; return;
label_B07C:; return;
label_B07E:; return;
label_B081:; return;
label_B082:; return;
label_B085:; return;
label_B087:; return;
label_B089:; return;
label_B08B:; return;
label_B08C:; return;
label_B08E:; return;
label_B090:; return;
label_B092:; return;
label_B095:; return;
label_B098:; return;
label_B09A:; return;
label_B09B:; return;
label_B09D:; return;
label_B09E:; return;
label_B0A0:; return;
label_B0A1:; return;
label_B0A4:; return;
label_B0A6:; return;
label_B0A8:; return;
label_B0AA:; return;
label_B0AB:; return;
label_B0AC:; return;
label_B0AF:; return;
label_B0B1:; return;
label_B0B3:; return;
label_B0B5:; return;
label_B0B7:; return;
label_B0B9:; return;
label_B0BB:; return;
label_B0BE:; return;
label_B0BF:; return;
label_B0C1:; return;
label_B0C3:; return;
label_B0C4:; return;
label_B0C6:; return;
label_B0C9:; return;
label_B0CC:; return;
label_B0CD:; return;
label_B0CF:; return;
label_B0D0:; return;
label_B0D2:; return;
label_B0D5:; return;
label_B0D7:; return;
label_B0D9:; return;
label_B0DB:; return;
label_B0DC:; return;
label_B0DE:; return;
label_B0E0:; return;
label_B0E3:; return;
label_B0E5:; return;
label_B0E6:; return;
label_B0E8:; return;
label_B0EB:; return;
label_B0EE:; return;
label_B0EF:; return;
label_B0F1:; return;
label_B0F4:; return;
label_B0F6:; return;
label_B0F9:; return;
label_B0FC:; return;
label_B0FD:; return;
label_B100:; return;
label_B101:; return;
label_B103:; return;
label_B105:; return;
label_B106:; return;
label_B108:; return;
label_B10A:; return;
label_B10D:; return;
label_B10F:; return;
label_B111:; return;
label_B113:; return;
label_B115:; return;
label_B116:; return;
label_B118:; return;
label_B11A:; return;
label_B11B:; return;
label_B11D:; return;
label_B11E:; return;
label_B11F:; return;
label_B121:; return;
label_B124:; return;
label_B126:; return;
label_B128:; return;
label_B12B:; return;
label_B12D:; return;
label_B130:; return;
label_B132:; return;
label_B135:; return;
label_B138:; return;
label_B13A:; return;
label_B13B:; return;
label_B13D:; return;
label_B140:; return;
label_B143:; return;
label_B144:; return;
label_B146:; return;
label_B149:; return;
label_B14A:; return;
label_B14D:; return;
label_B14F:; return;
label_B152:; return;
label_B155:; return;
label_B157:; return;
label_B15A:; return;
label_B15C:; return;
label_B15E:; return;
label_B161:; return;
label_B162:; return;
label_B165:; return;
label_B167:; return;
label_B168:; return;
label_B16A:; return;
label_B16D:; return;
label_B16F:; return;
label_B172:; return;
label_B175:; return;
label_B176:; return;
label_B178:; return;
label_B17B:; return;
label_B17E:; return;
label_B180:; return;
label_B183:; return;
label_B185:; return;
label_B187:; return;
label_B18A:; return;
label_B18C:; return;
label_B18E:; return;
label_B190:; return;
label_B192:; return;
label_B194:; return;
label_B196:; return;
label_B199:; return;
label_B19B:; return;
label_B19E:; return;
label_B1A0:; return;
label_B1A3:; return;
label_B1A5:; return;
label_B1A8:; return;
label_B1AA:; return;
label_B1AD:; return;
label_B1AF:; return;
label_B1B2:; return;
label_B1B5:; return;
label_B1B7:; return;
label_B1B9:; return;
label_B1BB:; return;
label_B1BE:; return;
label_B1C0:; return;
label_B1C1:; return;
label_B1C4:; return;
label_B1C7:; return;
label_B1C9:; return;
label_B1CC:; return;
label_B1CF:; return;
label_B1D1:; return;
label_B1D4:; return;
label_B1D6:; return;
label_B1D9:; return;
label_B1DB:; return;
label_B1DE:; return;
label_B1E0:; return;
label_B1E1:; return;
label_B1E2:; return;
label_B1E4:; return;
label_B1E6:; return;
label_B1E8:; return;
label_B1EA:; return;
label_B1EC:; return;
label_B1EF:; return;
label_B1F1:; return;
label_B1F2:; return;
label_B1F3:; return;
label_B1F6:; return;
label_B1F9:; return;
label_B1FC:; return;
label_B1FF:; return;
label_B202:; return;
label_B204:; return;
label_B207:; return;
label_B209:; return;
label_B20A:; return;
label_B20C:; return;
label_B20E:; return;
label_B210:; return;
label_B212:; return;
label_B215:; return;
label_B217:; return;
label_B218:; return;
label_B219:; return;
label_B21A:; return;
label_B21D:; return;
label_B220:; return;
label_B222:; return;
label_B225:; return;
label_B228:; return;
label_B22B:; return;
label_B22E:; return;
label_B230:; return;
label_B233:; return;
label_B236:; return;
label_B239:; return;
label_B23B:; return;
label_B23D:; return;
label_B240:; return;
label_B242:; return;
label_B245:; return;
label_B246:; return;
label_B249:; return;
label_B24B:; return;
label_B24C:; return;
label_B24E:; return;
label_B251:; return;
label_B254:; return;
label_B255:; return;
label_B257:; return;
label_B25A:; return;
label_B25D:; return;
label_B25F:; return;
label_B262:; return;
label_B264:; return;
label_B266:; return;
label_B269:; return;
label_B26B:; return;
label_B26E:; return;
label_B26F:; return;
label_B272:; return;
label_B274:; return;
label_B275:; return;
label_B277:; return;
label_B27A:; return;
label_B27C:; return;
label_B27E:; return;
label_B280:; return;
label_B282:; return;
label_B284:; return;
label_B287:; return;
label_B28A:; return;
label_B28C:; return;
label_B28F:; return;
label_B291:; return;
label_B294:; return;
label_B297:; return;
label_B29A:; return;
label_B29D:; return;
label_B2A0:; return;
label_B2A3:; return;
label_B2A6:; return;
label_B2A9:; return;
label_B2AC:; return;
label_B2AE:; return;
label_B2B0:; return;
label_B2B3:; return;
label_B2B5:; return;
label_B2B8:; return;
label_B2B9:; return;
label_B2BA:; return;
label_B2BD:; return;
label_B2BE:; return;
label_B2C1:; return;
label_B2C2:; return;
label_B2C4:; return;
label_B2C7:; return;
label_B2C8:; return;
label_B2CB:; return;
label_B2CD:; return;
label_B2D0:; return;
label_B2D2:; return;
label_B2D5:; return;
label_B2D6:; return;
label_B2D9:; return;
label_B2DB:; return;
label_B2DE:; return;
label_B2E0:; return;
label_B2E3:; return;
label_B2E4:; return;
label_B2E5:; return;
label_B2E7:; return;
label_B2E9:; return;
label_B2EC:; return;
label_B2EF:; return;
label_B2F2:; return;
label_B2F5:; return;
label_B2F8:; return;
label_B2FB:; return;
label_B2FE:; return;
label_B300:; return;
label_B303:; return;
label_B306:; return;
label_B307:; return;
label_B30A:; return;
label_B30B:; return;
label_B30C:; return;
label_B30E:; return;
label_B311:; return;
label_B313:; return;
label_B315:; return;
label_B318:; return;
label_B31B:; return;
label_B31D:; return;
label_B320:; return;
label_B322:; return;
label_B325:; return;
label_B326:; return;
label_B329:; return;
label_B32C:; return;
label_B32E:; return;
label_B330:; return;
label_B333:; return;
label_B335:; return;
label_B338:; return;
label_B339:; return;
label_B33A:; return;
}

void func_9307_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9307_b21");
#endif
label_9307:;
    /* $9307: 6E */ nes_instruction_boundary(0x9307, 6); { uint16_t a=0x0FB0; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_930A:;
    /* $930A: 4A */ nes_instruction_boundary(0x930A, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_930B:;
    /* $930B: 48 */ nes_instruction_boundary(0x930B, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_930C:;
    /* $930C: 90 */ nes_instruction_boundary(0x930C, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_9311; }
label_930E:;
    /* $930E: 20 */ nes_instruction_boundary(0x930E, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1310); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x84BC, 21)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x930E, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9311:;
    /* $9311: 68 */ nes_instruction_boundary(0x9311, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_9312:;
    /* $9312: F0 */ nes_instruction_boundary(0x9312, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_9321; }
label_9314:;
    /* $9314: 20 */ nes_instruction_boundary(0x9314, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1316); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9441, 21)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9314, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9317:;
    /* $9317: A0 */ nes_instruction_boundary(0x9317, 2); g_cpu.Y = 0x01; FLAG_NZ(g_cpu.Y);
label_9319:;
    /* $9319: A9 */ nes_instruction_boundary(0x9319, 2); g_cpu.A = 0x0E; FLAG_NZ(g_cpu.A);
label_931B:;
    /* $931B: 20 */ nes_instruction_boundary(0x931B, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x131D); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8ED9, 21)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x931B, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_931E:;
    /* $931E: 4C */ nes_instruction_boundary(0x931E, 3); nes_cpu_instruction_boundary(0xB388, 2); call_by_address_tail(0xB388, 21); return;
label_9321:;
    /* $9321: 60 */ nes_instruction_boundary(0x9321, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_904A_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_904A_b21");
#endif
label_904A:;
    /* $904A: A4 */ nes_instruction_boundary(0x904A, 3); g_cpu.Y = nes_read(0x12); FLAG_NZ(g_cpu.Y);
label_904C:;
    /* $904C: A9 */ nes_instruction_boundary(0x904C, 2); g_cpu.A = 0x09; FLAG_NZ(g_cpu.A);
label_904E:;
    /* $904E: 8D */ nes_instruction_boundary(0x904E, 4); nes_write(0x602F, g_cpu.A);
label_9051:;
    /* $9051: A9 */ nes_instruction_boundary(0x9051, 2); g_cpu.A = 0x12; FLAG_NZ(g_cpu.A);
label_9053:;
    /* $9053: 8D */ nes_instruction_boundary(0x9053, 4); nes_write(0x6030, g_cpu.A);
label_9056:;
    /* $9056: A9 */ nes_instruction_boundary(0x9056, 2); g_cpu.A = 0x4F; FLAG_NZ(g_cpu.A);
label_9058:;
    /* $9058: 20 */ nes_instruction_boundary(0x9058, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x105A); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xCBA2, 21)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9058, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_905B:;
    /* $905B: A8 */ nes_instruction_boundary(0x905B, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_905C:;
    /* $905C: A9 */ nes_instruction_boundary(0x905C, 2); g_cpu.A = 0x02; FLAG_NZ(g_cpu.A);
label_905E:;
    /* $905E: 99 */ nes_instruction_boundary(0x905E, 5); nes_write((0x61CA + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_9061:;
    /* $9061: A6 */ nes_instruction_boundary(0x9061, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_9063:;
    /* $9063: FE */ nes_instruction_boundary(0x9063, 7); { uint16_t a=(0x6224 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9066:;
    /* $9066: BD */ nes_instruction_boundary(0x9066, 4); g_cpu.A = nes_read((0x6224 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9069:;
    /* $9069: 29 */ nes_instruction_boundary(0x9069, 2); g_cpu.A &= 0x03; FLAG_NZ(g_cpu.A);
label_906B:;
    /* $906B: 9D */ nes_instruction_boundary(0x906B, 5); nes_write((0x6224 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_906E:;
    /* $906E: 99 */ nes_instruction_boundary(0x906E, 5); nes_write((0x0784 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_9071:;
    /* $9071: 29 */ nes_instruction_boundary(0x9071, 2); g_cpu.A &= 0x01; FLAG_NZ(g_cpu.A);
label_9073:;
    /* $9073: D0 */ nes_instruction_boundary(0x9073, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_907E; }
label_9075:;
    /* $9075: BD */ nes_instruction_boundary(0x9075, 4); g_cpu.A = nes_read((0x61DC + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9078:;
    /* $9078: 49 */ nes_instruction_boundary(0x9078, 2); g_cpu.A ^= 0xFF; FLAG_NZ(g_cpu.A);
label_907A:;
    /* $907A: 99 */ nes_instruction_boundary(0x907A, 5); nes_write((0x61DC + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_907D:;
    /* $907D: 60 */ nes_instruction_boundary(0x907D, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_907E:;
    /* $907E: BD */ nes_instruction_boundary(0x907E, 4); g_cpu.A = nes_read((0x61DC + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9081:;
    /* $9081: 99 */ nes_instruction_boundary(0x9081, 5); nes_write((0x61DC + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_9084:;
    /* $9084: 60 */ nes_instruction_boundary(0x9084, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A616_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A616_b21");
#endif
label_A616:;
    /* $A616: 18 */ nes_instruction_boundary(0xA616, 2); g_cpu.C = 0;
label_A617:;
    /* $A617: 79 */ nes_instruction_boundary(0xA617, 4); { uint8_t m=nes_read((0xA648 + g_cpu.Y) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A61A:;
    /* $A61A: 8D */ nes_instruction_boundary(0xA61A, 4); nes_write(0x0784, g_cpu.A);
label_A61D:;
    /* $A61D: D9 */ nes_instruction_boundary(0xA61D, 4); { uint8_t m=nes_read((0xA646 + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A620:;
    /* $A620: D0 */ nes_instruction_boundary(0xA620, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A627; }
label_A622:;
    /* $A622: A9 */ nes_instruction_boundary(0xA622, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A624:;
    /* $A624: 9D */ nes_instruction_boundary(0xA624, 5); nes_write((0x6200 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A627:;
    /* $A627: 60 */ nes_instruction_boundary(0xA627, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A96E_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A96E_b21");
#endif
label_A96E:;
    /* $A96E: 36 */ nes_instruction_boundary(0xA96E, 6); { uint16_t a=(0x62 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A970:;
    /* $A970: BC */ nes_instruction_boundary(0xA970, 4); g_cpu.Y = nes_read((0x6236 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_A973:;
    /* $A973: B9 */ nes_instruction_boundary(0xA973, 4); g_cpu.A = nes_read((0xA997 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A976:;
    /* $A976: 9D */ nes_instruction_boundary(0xA976, 5); nes_write((0x62C6 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A979:;
    /* $A979: 84 */ nes_instruction_boundary(0xA979, 3); nes_write(0x00, g_cpu.Y);
label_A97B:;
    /* $A97B: BC */ nes_instruction_boundary(0xA97B, 4); g_cpu.Y = nes_read((0x61DC + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_A97E:;
    /* $A97E: 10 */ nes_instruction_boundary(0xA97E, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_A983; }
label_A980:;
    /* $A980: FE */ nes_instruction_boundary(0xA980, 7); { uint16_t a=(0x62C6 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A983:;
    /* $A983: BD */ nes_instruction_boundary(0xA983, 4); g_cpu.A = nes_read((0x614C + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A986:;
    /* $A986: AA */ nes_instruction_boundary(0xA986, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_A987:;
    /* $A987: 68 */ nes_instruction_boundary(0xA987, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A988:;
    /* $A988: 4A */ nes_instruction_boundary(0xA988, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_A989:;
    /* $A989: A5 */ nes_instruction_boundary(0xA989, 3); g_cpu.A = nes_read(0x00); FLAG_NZ(g_cpu.A);
label_A98B:;
    /* $A98B: B0 */ nes_instruction_boundary(0xA98B, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_A98F; }
label_A98D:;
    /* $A98D: 69 */ nes_instruction_boundary(0xA98D, 2); { uint16_t r = g_cpu.A + 0x08 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x08); g_cpu.A=r&0xFF; }
label_A98F:;
    /* $A98F: A8 */ nes_instruction_boundary(0xA98F, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_A990:;
    /* $A990: B9 */ nes_instruction_boundary(0xA990, 4); g_cpu.A = nes_read((0xA99F + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A993:;
    /* $A993: 9D */ nes_instruction_boundary(0xA993, 5); nes_write((0x6360 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A996:;
    /* $A996: 60 */ nes_instruction_boundary(0xA996, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_9392_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9392_b21");
#endif
label_9392:;
    /* $9392: A8 */ nes_instruction_boundary(0x9392, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_9393:;
    /* $9393: B3 */ nes_instruction_boundary(0x9393, 5); g_cpu.A = g_cpu.X = nes_read((nes_read16zp(0xA8) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9395:;
    /* $9395: 68 */ nes_instruction_boundary(0x9395, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_9396:;
    /* $9396: A6 */ nes_instruction_boundary(0x9396, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_9398:;
    /* $9398: 4C */ nes_instruction_boundary(0x9398, 3); nes_cpu_instruction_boundary(0xCCA7, 2); call_by_address_tail(0xCCA7, -1); return;
}

void func_9793_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9793_b21");
#endif
label_9793:;
    /* $9793: 18 */ nes_instruction_boundary(0x9793, 2); g_cpu.C = 0;
label_9794:;
    /* $9794: 79 */ nes_instruction_boundary(0x9794, 4); { uint8_t m=nes_read((0xB7A8 + g_cpu.Y) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_9797:;
    /* $9797: 9D */ nes_instruction_boundary(0x9797, 5); nes_write((0x625A + g_cpu.X) & 0xFFFF, g_cpu.A);
label_979A:;
    /* $979A: AD */ nes_instruction_boundary(0x979A, 4); g_cpu.A = nes_read(0x6087); FLAG_NZ(g_cpu.A);
label_979D:;
    /* $979D: 79 */ nes_instruction_boundary(0x979D, 4); { uint8_t m=nes_read((0xB7AA + g_cpu.Y) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_97A0:;
    /* $97A0: 9D */ nes_instruction_boundary(0x97A0, 5); nes_write((0x626C + g_cpu.X) & 0xFFFF, g_cpu.A);
label_97A3:;
    /* $97A3: 98 */ nes_instruction_boundary(0x97A3, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_97A4:;
    /* $97A4: 9D */ nes_instruction_boundary(0x97A4, 5); nes_write((0x6200 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_97A7:;
    /* $97A7: 60 */ nes_instruction_boundary(0x97A7, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_9797_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9797_b21");
#endif
label_9797:;
    /* $9797: 9D */ nes_instruction_boundary(0x9797, 5); nes_write((0x625A + g_cpu.X) & 0xFFFF, g_cpu.A);
label_979A:;
    /* $979A: AD */ nes_instruction_boundary(0x979A, 4); g_cpu.A = nes_read(0x6087); FLAG_NZ(g_cpu.A);
label_979D:;
    /* $979D: 79 */ nes_instruction_boundary(0x979D, 4); { uint8_t m=nes_read((0xB7AA + g_cpu.Y) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_97A0:;
    /* $97A0: 9D */ nes_instruction_boundary(0x97A0, 5); nes_write((0x626C + g_cpu.X) & 0xFFFF, g_cpu.A);
label_97A3:;
    /* $97A3: 98 */ nes_instruction_boundary(0x97A3, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_97A4:;
    /* $97A4: 9D */ nes_instruction_boundary(0x97A4, 5); nes_write((0x6200 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_97A7:;
    /* $97A7: 60 */ nes_instruction_boundary(0x97A7, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A9A8_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A9A8_b21");
#endif
label_A9A8:;
    /* $A9A8: 04 */ nes_instruction_boundary(0xA9A8, 3); (void)nes_read(0x02); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A9AA:;
    /* $A9AA: 04 */ nes_instruction_boundary(0xA9AA, 3); (void)nes_read(0x02); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A9AC:;
    /* $A9AC: 04 */ nes_instruction_boundary(0xA9AC, 3); (void)nes_read(0x02); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A9AE:;
    /* $A9AE: 04 */ nes_instruction_boundary(0xA9AE, 3); (void)nes_read(0xA6); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A9B0:;
    /* $A9B0: 6E */ nes_instruction_boundary(0xA9B0, 6); { uint16_t a=0x83A5; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A9B3:;
    /* $A9B3: 18 */ nes_instruction_boundary(0xA9B3, 2); g_cpu.C = 0;
label_A9B4:;
    /* $A9B4: 7D */ nes_instruction_boundary(0xA9B4, 4); { uint8_t m=nes_read((0x625A + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A9B7:;
    /* $A9B7: 85 */ nes_instruction_boundary(0xA9B7, 3); nes_write(0x10, g_cpu.A);
label_A9B9:;
    /* $A9B9: A5 */ nes_instruction_boundary(0xA9B9, 3); g_cpu.A = nes_read(0x95); FLAG_NZ(g_cpu.A);
label_A9BB:;
    /* $A9BB: 7D */ nes_instruction_boundary(0xA9BB, 4); { uint8_t m=nes_read((0x626C + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A9BE:;
    /* $A9BE: 85 */ nes_instruction_boundary(0xA9BE, 3); nes_write(0x11, g_cpu.A);
label_A9C0:;
    /* $A9C0: A0 */ nes_instruction_boundary(0xA9C0, 2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_A9C2:;
    /* $A9C2: 84 */ nes_instruction_boundary(0xA9C2, 3); nes_write(0x12, g_cpu.Y);
label_A9C4:;
    /* $A9C4: B5 */ nes_instruction_boundary(0xA9C4, 4); g_cpu.A = nes_read((0x82 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_A9C6:;
    /* $A9C6: 38 */ nes_instruction_boundary(0xA9C6, 2); g_cpu.C = 1;
label_A9C7:;
    /* $A9C7: E5 */ nes_instruction_boundary(0xA9C7, 3); { uint8_t m=nes_read(0x10); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A9C9:;
    /* $A9C9: 85 */ nes_instruction_boundary(0xA9C9, 3); nes_write(0x10, g_cpu.A);
label_A9CB:;
    /* $A9CB: B5 */ nes_instruction_boundary(0xA9CB, 4); g_cpu.A = nes_read((0x94 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_A9CD:;
    /* $A9CD: E5 */ nes_instruction_boundary(0xA9CD, 3); { uint8_t m=nes_read(0x11); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A9CF:;
    /* $A9CF: 85 */ nes_instruction_boundary(0xA9CF, 3); nes_write(0x11, g_cpu.A);
label_A9D1:;
    /* $A9D1: 10 */ nes_instruction_boundary(0xA9D1, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_A9D4; }
label_A9D3:;
    /* $A9D3: C8 */ nes_instruction_boundary(0xA9D3, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A9D4:;
    /* $A9D4: B9 */ nes_instruction_boundary(0xA9D4, 4); g_cpu.A = nes_read((0xA9EE + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A9D7:;
    /* $A9D7: 9D */ nes_instruction_boundary(0xA9D7, 5); nes_write((0x61DC + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A9DA:;
    /* $A9DA: 20 */ nes_instruction_boundary(0xA9DA, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x09DC); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x864E, 21)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA9DA, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A9DD:;
    /* $A9DD: 38 */ nes_instruction_boundary(0xA9DD, 2); g_cpu.C = 1;
label_A9DE:;
    /* $A9DE: D0 */ nes_instruction_boundary(0xA9DE, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A9ED; }
label_A9E0:;
    /* $A9E0: A5 */ nes_instruction_boundary(0xA9E0, 3); g_cpu.A = nes_read(0x10); FLAG_NZ(g_cpu.A);
label_A9E2:;
    /* $A9E2: C9 */ nes_instruction_boundary(0xA9E2, 2); { int r=g_cpu.A-0x1C; g_cpu.C=(g_cpu.A>=0x1C)?1:0; FLAG_NZ(r&0xFF); }
label_A9E4:;
    /* $A9E4: B0 */ nes_instruction_boundary(0xA9E4, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_A9ED; }
label_A9E6:;
    /* $A9E6: C9 */ nes_instruction_boundary(0xA9E6, 2); { int r=g_cpu.A-0x02; g_cpu.C=(g_cpu.A>=0x02)?1:0; FLAG_NZ(r&0xFF); }
label_A9E8:;
    /* $A9E8: B0 */ nes_instruction_boundary(0xA9E8, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_A9EC; }
label_A9EA:;
    /* $A9EA: E6 */ nes_instruction_boundary(0xA9EA, 5); { uint16_t a=0x12; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A9EC:;
    /* $A9EC: 18 */ nes_instruction_boundary(0xA9EC, 2); g_cpu.C = 0;
label_A9ED:;
    /* $A9ED: 60 */ nes_instruction_boundary(0xA9ED, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_AAAA_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AAAA_b21");
#endif
label_AAAA:;
    /* $AAAA: 80 */ nes_instruction_boundary(0xAAAA, 2); /* NOP */
label_AAAC:;
    /* $AAAC: A6 */ nes_instruction_boundary(0xAAAC, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_AAAE:;
    /* $AAAE: 9D */ nes_instruction_boundary(0xAAAE, 5); nes_write((0x61DC + g_cpu.X) & 0xFFFF, g_cpu.A);
label_AAB1:;
    /* $AAB1: A9 */ nes_instruction_boundary(0xAAB1, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_AAB3:;
    /* $AAB3: 9D */ nes_instruction_boundary(0xAAB3, 5); nes_write((0x61EE + g_cpu.X) & 0xFFFF, g_cpu.A);
label_AAB6:;
    /* $AAB6: 9D */ nes_instruction_boundary(0xAAB6, 5); nes_write((0x6236 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_AAB9:;
    /* $AAB9: 60 */ nes_instruction_boundary(0xAAB9, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_ABAA_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_ABAA_b21");
#endif
label_ABAA:;
    /* $ABAA: 85 */ nes_instruction_boundary(0xABAA, 3); nes_write(0x01, g_cpu.A);
label_ABAC:;
    /* $ABAC: 68 */ nes_instruction_boundary(0xABAC, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_ABAD:;
    /* $ABAD: 38 */ nes_instruction_boundary(0xABAD, 2); g_cpu.C = 1;
label_ABAE:;
    /* $ABAE: E5 */ nes_instruction_boundary(0xABAE, 3); { uint8_t m=nes_read(0x11); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_ABB0:;
    /* $ABB0: 85 */ nes_instruction_boundary(0xABB0, 3); nes_write(0x00, g_cpu.A);
label_ABB2:;
    /* $ABB2: A5 */ nes_instruction_boundary(0xABB2, 3); g_cpu.A = nes_read(0x01); FLAG_NZ(g_cpu.A);
label_ABB4:;
    /* $ABB4: E9 */ nes_instruction_boundary(0xABB4, 2); { uint8_t m=0x00; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_ABB6:;
    /* $ABB6: 85 */ nes_instruction_boundary(0xABB6, 3); nes_write(0x01, g_cpu.A);
label_ABB8:;
    /* $ABB8: 10 */ nes_instruction_boundary(0xABB8, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_ABCA; }
label_ABBA:;
    /* $ABBA: 49 */ nes_instruction_boundary(0xABBA, 2); g_cpu.A ^= 0xFF; FLAG_NZ(g_cpu.A);
label_ABBC:;
    /* $ABBC: 85 */ nes_instruction_boundary(0xABBC, 3); nes_write(0x01, g_cpu.A);
label_ABBE:;
    /* $ABBE: A5 */ nes_instruction_boundary(0xABBE, 3); g_cpu.A = nes_read(0x00); FLAG_NZ(g_cpu.A);
label_ABC0:;
    /* $ABC0: 49 */ nes_instruction_boundary(0xABC0, 2); g_cpu.A ^= 0xFF; FLAG_NZ(g_cpu.A);
label_ABC2:;
    /* $ABC2: 85 */ nes_instruction_boundary(0xABC2, 3); nes_write(0x00, g_cpu.A);
label_ABC4:;
    /* $ABC4: E6 */ nes_instruction_boundary(0xABC4, 5); { uint16_t a=0x00; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_ABC6:;
    /* $ABC6: D0 */ nes_instruction_boundary(0xABC6, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_ABCA; }
label_ABC8:;
    /* $ABC8: E6 */ nes_instruction_boundary(0xABC8, 5); { uint16_t a=0x01; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_ABCA:;
    /* $ABCA: A5 */ nes_instruction_boundary(0xABCA, 3); g_cpu.A = nes_read(0x01); FLAG_NZ(g_cpu.A);
label_ABCC:;
    /* $ABCC: 4A */ nes_instruction_boundary(0xABCC, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_ABCD:;
    /* $ABCD: A5 */ nes_instruction_boundary(0xABCD, 3); g_cpu.A = nes_read(0x00); FLAG_NZ(g_cpu.A);
label_ABCF:;
    /* $ABCF: 6A */ nes_instruction_boundary(0xABCF, 2); { uint8_t c=g_cpu.C; g_cpu.C=g_cpu.A&1; g_cpu.A=((g_cpu.A>>1)|(c<<7))&0xFF; FLAG_NZ(g_cpu.A); }
label_ABD0:;
    /* $ABD0: 85 */ nes_instruction_boundary(0xABD0, 3); nes_write(0x10, g_cpu.A);
label_ABD2:;
    /* $ABD2: 9D */ nes_instruction_boundary(0xABD2, 5); nes_write((0x61EE + g_cpu.X) & 0xFFFF, g_cpu.A);
label_ABD5:;
    /* $ABD5: 85 */ nes_instruction_boundary(0xABD5, 3); nes_write(0x00, g_cpu.A);
label_ABD7:;
    /* $ABD7: 4A */ nes_instruction_boundary(0xABD7, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_ABD8:;
    /* $ABD8: 4A */ nes_instruction_boundary(0xABD8, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_ABD9:;
    /* $ABD9: 4A */ nes_instruction_boundary(0xABD9, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_ABDA:;
    /* $ABDA: 4A */ nes_instruction_boundary(0xABDA, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_ABDB:;
    /* $ABDB: 49 */ nes_instruction_boundary(0xABDB, 2); g_cpu.A ^= 0xFF; FLAG_NZ(g_cpu.A);
label_ABDD:;
    /* $ABDD: 9D */ nes_instruction_boundary(0xABDD, 5); nes_write((0x6116 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_ABE0:;
    /* $ABE0: A5 */ nes_instruction_boundary(0xABE0, 3); g_cpu.A = nes_read(0x00); FLAG_NZ(g_cpu.A);
label_ABE2:;
    /* $ABE2: 18 */ nes_instruction_boundary(0xABE2, 2); g_cpu.C = 0;
label_ABE3:;
    /* $ABE3: 0A */ nes_instruction_boundary(0xABE3, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_ABE4:;
    /* $ABE4: 0A */ nes_instruction_boundary(0xABE4, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_ABE5:;
    /* $ABE5: 0A */ nes_instruction_boundary(0xABE5, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_ABE6:;
    /* $ABE6: 0A */ nes_instruction_boundary(0xABE6, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_ABE7:;
    /* $ABE7: 49 */ nes_instruction_boundary(0xABE7, 2); g_cpu.A ^= 0xFF; FLAG_NZ(g_cpu.A);
label_ABE9:;
    /* $ABE9: 9D */ nes_instruction_boundary(0xABE9, 5); nes_write((0x6104 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_ABEC:;
    /* $ABEC: FE */ nes_instruction_boundary(0xABEC, 7); { uint16_t a=(0x6104 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_ABEF:;
    /* $ABEF: D0 */ nes_instruction_boundary(0xABEF, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_ABF4; }
label_ABF1:;
    /* $ABF1: FE */ nes_instruction_boundary(0xABF1, 7); { uint16_t a=(0x6116 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_ABF4:;
    /* $ABF4: 60 */ nes_instruction_boundary(0xABF4, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A660_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A660_b21");
#endif
label_A660:;
    /* $A660: 51 */ nes_instruction_boundary(0xA660, 5); g_cpu.A ^= nes_read((nes_read16zp(0x88) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A662:;
    /* $A662: A6 */ nes_instruction_boundary(0xA662, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A664:;
    /* $A664: AD */ nes_instruction_boundary(0xA664, 4); g_cpu.A = nes_read(0x003A); FLAG_NZ(g_cpu.A);
label_A667:;
    /* $A667: 29 */ nes_instruction_boundary(0xA667, 2); g_cpu.A &= 0x03; FLAG_NZ(g_cpu.A);
label_A669:;
    /* $A669: D0 */ nes_instruction_boundary(0xA669, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A67B; }
label_A66B:;
    /* $A66B: BD */ nes_instruction_boundary(0xA66B, 4); g_cpu.A = nes_read((0x6236 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A66E:;
    /* $A66E: C9 */ nes_instruction_boundary(0xA66E, 2); { int r=g_cpu.A-0x07; g_cpu.C=(g_cpu.A>=0x07)?1:0; FLAG_NZ(r&0xFF); }
label_A670:;
    /* $A670: D0 */ nes_instruction_boundary(0xA670, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A67A; }
label_A672:;
    /* $A672: BD */ nes_instruction_boundary(0xA672, 4); g_cpu.A = nes_read((0x61EE + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A675:;
    /* $A675: 09 */ nes_instruction_boundary(0xA675, 2); g_cpu.A |= 0x01; FLAG_NZ(g_cpu.A);
label_A677:;
    /* $A677: 9D */ nes_instruction_boundary(0xA677, 5); nes_write((0x61EE + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A67A:;
    /* $A67A: 60 */ nes_instruction_boundary(0xA67A, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A67B:;
    /* $A67B: AD */ nes_instruction_boundary(0xA67B, 4); g_cpu.A = nes_read(0x60F3); FLAG_NZ(g_cpu.A);
label_A67E:;
    /* $A67E: 0D */ nes_instruction_boundary(0xA67E, 4); g_cpu.A |= nes_read(0x60E1); FLAG_NZ(g_cpu.A);
label_A681:;
    /* $A681: F0 */ nes_instruction_boundary(0xA681, 2); if (g_cpu.Z) {
    nes_instruction_boundary(0xA67A, 1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_A67A;
    }
label_A683:;
    /* $A683: A9 */ nes_instruction_boundary(0xA683, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A685:;
    /* $A685: 9D */ nes_instruction_boundary(0xA685, 5); nes_write((0x6200 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A688:;
    /* $A688: BD */ nes_instruction_boundary(0xA688, 4); g_cpu.A = nes_read((0x61EE + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A68B:;
    /* $A68B: 29 */ nes_instruction_boundary(0xA68B, 2); g_cpu.A &= 0xFE; FLAG_NZ(g_cpu.A);
label_A68D:;
    /* $A68D: 9D */ nes_instruction_boundary(0xA68D, 5); nes_write((0x61EE + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A690:;
    /* $A690: 60 */ nes_instruction_boundary(0xA690, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A411_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A411_b21");
#endif
label_A411:;
    /* $A411: 38 */ nes_instruction_boundary(0xA411, 2); g_cpu.C = 1;
label_A412:;
    /* $A412: 60 */ nes_instruction_boundary(0xA412, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A912_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A912_b21");
#endif
label_A912:;
    /* $A912: A9 */ nes_instruction_boundary(0xA912, 2); g_cpu.A = 0xDB; FLAG_NZ(g_cpu.A);
label_A914:;
    /* $A914: 9D */ nes_instruction_boundary(0xA914, 5); nes_write((0x627E + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A917:;
    /* $A917: A9 */ nes_instruction_boundary(0xA917, 2); g_cpu.A = 0xA8; FLAG_NZ(g_cpu.A);
label_A919:;
    /* $A919: 9D */ nes_instruction_boundary(0xA919, 5); nes_write((0x6290 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A91C:;
    /* $A91C: A9 */ nes_instruction_boundary(0xA91C, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A91E:;
    /* $A91E: 9D */ nes_instruction_boundary(0xA91E, 5); nes_write((0x6104 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A921:;
    /* $A921: 9D */ nes_instruction_boundary(0xA921, 5); nes_write((0x6116 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A924:;
    /* $A924: 60 */ nes_instruction_boundary(0xA924, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_8D09_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8D09_b21");
#endif
label_8D09:;
    /* $8D09: A9 */ nes_instruction_boundary(0x8D09, 2); g_cpu.A = 0x04; FLAG_NZ(g_cpu.A);
label_8D0B:;
    /* $8D0B: 20 */ nes_instruction_boundary(0x8D0B, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0D0D); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA792, 21)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8D0B, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8D0E:;
    /* $8D0E: 90 */ nes_instruction_boundary(0x8D0E, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_8D11; }
label_8D10:;
    /* $8D10: 60 */ nes_instruction_boundary(0x8D10, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_8D11:;
    /* $8D11: 20 */ nes_instruction_boundary(0x8D11, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0D13); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xAD40, 21)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8D11, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8D14:;
    /* $8D14: DE */ nes_instruction_boundary(0x8D14, 7); { uint16_t a=(0x6236 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8D17:;
    /* $8D17: D0 */ nes_instruction_boundary(0x8D17, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_8D1E; }
label_8D19:;
    /* $8D19: A0 */ nes_instruction_boundary(0x8D19, 2); g_cpu.Y = 0x04; FLAG_NZ(g_cpu.Y);
label_8D1B:;
    /* $8D1B: 4C */ nes_instruction_boundary(0x8D1B, 3); nes_cpu_instruction_boundary(0xAC55, 2); call_by_address_tail(0xAC55, 21); return;
label_8D1E:;
    /* $8D1E: A0 */ nes_instruction_boundary(0x8D1E, 2); g_cpu.Y = 0x0A; FLAG_NZ(g_cpu.Y);
label_8D20:;
    /* $8D20: 20 */ nes_instruction_boundary(0x8D20, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0D22); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x979A, 21)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8D20, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8D23:;
    /* $8D23: 4A */ nes_instruction_boundary(0x8D23, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_8D24:;
    /* $8D24: 90 */ nes_instruction_boundary(0x8D24, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_8D2E; }
label_8D26:;
    /* $8D26: 20 */ nes_instruction_boundary(0x8D26, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0D28); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB196, 21)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8D26, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8D29:;
    /* $8D29: A0 */ nes_instruction_boundary(0x8D29, 2); g_cpu.Y = 0x11; FLAG_NZ(g_cpu.Y);
label_8D2B:;
    /* $8D2B: 4C */ nes_instruction_boundary(0x8D2B, 3); nes_cpu_instruction_boundary(0xA829, 2); call_by_address_tail(0xA829, 21); return;
label_8D2E:;
    /* $8D2E: AD */ nes_instruction_boundary(0x8D2E, 4); g_cpu.A = nes_read(0x603D); FLAG_NZ(g_cpu.A);
label_8D31:;
    /* $8D31: 29 */ nes_instruction_boundary(0x8D31, 2); g_cpu.A &= 0x03; FLAG_NZ(g_cpu.A);
label_8D33:;
    /* $8D33: D0 */ nes_instruction_boundary(0x8D33, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_8D3F; }
label_8D35:;
    /* $8D35: 20 */ nes_instruction_boundary(0x8D35, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0D37); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB189, 21)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8D35, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8D38:;
    /* $8D38: B0 */ nes_instruction_boundary(0x8D38, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_8D3F; }
label_8D3A:;
    /* $8D3A: A0 */ nes_instruction_boundary(0x8D3A, 2); g_cpu.Y = 0x09; FLAG_NZ(g_cpu.Y);
label_8D3C:;
    /* $8D3C: 4C */ nes_instruction_boundary(0x8D3C, 3); nes_cpu_instruction_boundary(0xA829, 2); call_by_address_tail(0xA829, 21); return;
label_8D3F:;
    /* $8D3F: 60 */ nes_instruction_boundary(0x8D3F, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_9A20_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9A20_b21");
#endif
label_9A20:;
    /* $9A20: A9 */ nes_instruction_boundary(0x9A20, 2); g_cpu.A = 0x27; FLAG_NZ(g_cpu.A);
label_9A22:;
    /* $9A22: A0 */ nes_instruction_boundary(0x9A22, 2); g_cpu.Y = 0xB8; FLAG_NZ(g_cpu.Y);
label_9A24:;
    /* $9A24: 4C */ nes_instruction_boundary(0x9A24, 3); nes_cpu_instruction_boundary(0xCCA7, 2); call_by_address_tail(0xCCA7, -1); return;
}

void func_A697_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A697_b21");
#endif
label_A697:;
    /* $A697: 74 */ nes_instruction_boundary(0xA697, 4); (void)nes_read((0x60 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A699:;
    /* $A699: 38 */ nes_instruction_boundary(0xA699, 2); g_cpu.C = 1;
label_A69A:;
    /* $A69A: FD */ nes_instruction_boundary(0xA69A, 4); { uint8_t m=nes_read((0x625A + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A69D:;
    /* $A69D: 85 */ nes_instruction_boundary(0xA69D, 3); nes_write(0x10, g_cpu.A);
label_A69F:;
    /* $A69F: BD */ nes_instruction_boundary(0xA69F, 4); g_cpu.A = nes_read((0x6086 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A6A2:;
    /* $A6A2: FD */ nes_instruction_boundary(0xA6A2, 4); { uint8_t m=nes_read((0x626C + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A6A5:;
    /* $A6A5: 85 */ nes_instruction_boundary(0xA6A5, 3); nes_write(0x11, g_cpu.A);
label_A6A7:;
    /* $A6A7: 20 */ nes_instruction_boundary(0xA6A7, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x06A9); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x864E, 21)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA6A7, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A6AA:;
    /* $A6AA: D0 */ nes_instruction_boundary(0xA6AA, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A6B2; }
label_A6AC:;
    /* $A6AC: A5 */ nes_instruction_boundary(0xA6AC, 3); g_cpu.A = nes_read(0x10); FLAG_NZ(g_cpu.A);
label_A6AE:;
    /* $A6AE: C9 */ nes_instruction_boundary(0xA6AE, 2); { int r=g_cpu.A-0x02; g_cpu.C=(g_cpu.A>=0x02)?1:0; FLAG_NZ(r&0xFF); }
label_A6B0:;
    /* $A6B0: 90 */ nes_instruction_boundary(0xA6B0, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A6B3; }
label_A6B2:;
    /* $A6B2: 60 */ nes_instruction_boundary(0xA6B2, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A6B3:;
    /* $A6B3: 4C */ nes_instruction_boundary(0xA6B3, 3); nes_cpu_instruction_boundary(0xAD22, 2); call_by_address_tail(0xAD22, 21); return;
}

void func_8D2A_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8D2A_b21");
#endif
label_8D2A:;
    /* $8D2A: 11 */ nes_instruction_boundary(0x8D2A, 5); g_cpu.A |= nes_read((nes_read16zp(0x4C) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8D2C:;
    /* $8D2C: 29 */ nes_instruction_boundary(0x8D2C, 2); g_cpu.A &= 0xA8; FLAG_NZ(g_cpu.A);
label_8D2E:;
    /* $8D2E: AD */ nes_instruction_boundary(0x8D2E, 4); g_cpu.A = nes_read(0x603D); FLAG_NZ(g_cpu.A);
label_8D31:;
    /* $8D31: 29 */ nes_instruction_boundary(0x8D31, 2); g_cpu.A &= 0x03; FLAG_NZ(g_cpu.A);
label_8D33:;
    /* $8D33: D0 */ nes_instruction_boundary(0x8D33, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_8D3F; }
label_8D35:;
    /* $8D35: 20 */ nes_instruction_boundary(0x8D35, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0D37); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB189, 21)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8D35, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8D38:;
    /* $8D38: B0 */ nes_instruction_boundary(0x8D38, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_8D3F; }
label_8D3A:;
    /* $8D3A: A0 */ nes_instruction_boundary(0x8D3A, 2); g_cpu.Y = 0x09; FLAG_NZ(g_cpu.Y);
label_8D3C:;
    /* $8D3C: 4C */ nes_instruction_boundary(0x8D3C, 3); nes_cpu_instruction_boundary(0xA829, 2); call_by_address_tail(0xA829, 21); return;
label_8D3F:;
    /* $8D3F: 60 */ nes_instruction_boundary(0x8D3F, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_B275_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B275_b21");
#endif
label_B275:;
    /* $B275: A6 */ nes_instruction_boundary(0xB275, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_B277:;
    /* $B277: 20 */ nes_instruction_boundary(0xB277, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1279); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x97D8, 21)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB277, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B27A:;
    /* $B27A: B0 */ nes_instruction_boundary(0xB27A, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_B280; }
label_B27C:;
    /* $B27C: 29 */ nes_instruction_boundary(0xB27C, 2); g_cpu.A &= 0x02; FLAG_NZ(g_cpu.A);
label_B27E:;
    /* $B27E: F0 */ nes_instruction_boundary(0xB27E, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_B28C; }
label_B280:;
    /* $B280: A6 */ nes_instruction_boundary(0xB280, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_B282:;
    /* $B282: A9 */ nes_instruction_boundary(0xB282, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_B284:;
    /* $B284: 9D */ nes_instruction_boundary(0xB284, 5); nes_write((0x6104 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B287:;
    /* $B287: 9D */ nes_instruction_boundary(0xB287, 5); nes_write((0x6116 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B28A:;
    /* $B28A: F0 */ nes_instruction_boundary(0xB28A, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_B28F; }
label_B28C:;
    /* $B28C: 20 */ nes_instruction_boundary(0xB28C, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x128E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x851C, 21)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB28C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B28F:;
    /* $B28F: A6 */ nes_instruction_boundary(0xB28F, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_B291:;
    /* $B291: BC */ nes_instruction_boundary(0xB291, 4); g_cpu.Y = nes_read((0x61EE + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_B294:;
    /* $B294: B9 */ nes_instruction_boundary(0xB294, 4); g_cpu.A = nes_read((0xB396 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B297:;
    /* $B297: 8D */ nes_instruction_boundary(0xB297, 4); nes_write(0x6038, g_cpu.A);
label_B29A:;
    /* $B29A: B9 */ nes_instruction_boundary(0xB29A, 4); g_cpu.A = nes_read((0xB39B + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B29D:;
    /* $B29D: 8D */ nes_instruction_boundary(0xB29D, 4); nes_write(0x6039, g_cpu.A);
label_B2A0:;
    /* $B2A0: 6C */ nes_instruction_boundary(0xB2A0, 5); { uint16_t _jt = nes_read16_jmpbug(0x6038); nes_cpu_instruction_boundary(_jt, 2); call_by_address_tail(_jt, -1); return; }
}

void func_B282_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B282_b21");
#endif
label_B282:;
    /* $B282: A9 */ nes_instruction_boundary(0xB282, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_B284:;
    /* $B284: 9D */ nes_instruction_boundary(0xB284, 5); nes_write((0x6104 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B287:;
    /* $B287: 9D */ nes_instruction_boundary(0xB287, 5); nes_write((0x6116 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B28A:;
    /* $B28A: F0 */ nes_instruction_boundary(0xB28A, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_B28F; }
label_B28C:;
    /* $B28C: 20 */ nes_instruction_boundary(0xB28C, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x128E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x851C, 21)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB28C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B28F:;
    /* $B28F: A6 */ nes_instruction_boundary(0xB28F, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_B291:;
    /* $B291: BC */ nes_instruction_boundary(0xB291, 4); g_cpu.Y = nes_read((0x61EE + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_B294:;
    /* $B294: B9 */ nes_instruction_boundary(0xB294, 4); g_cpu.A = nes_read((0xB396 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B297:;
    /* $B297: 8D */ nes_instruction_boundary(0xB297, 4); nes_write(0x6038, g_cpu.A);
label_B29A:;
    /* $B29A: B9 */ nes_instruction_boundary(0xB29A, 4); g_cpu.A = nes_read((0xB39B + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B29D:;
    /* $B29D: 8D */ nes_instruction_boundary(0xB29D, 4); nes_write(0x6039, g_cpu.A);
label_B2A0:;
    /* $B2A0: 6C */ nes_instruction_boundary(0xB2A0, 5); { uint16_t _jt = nes_read16_jmpbug(0x6038); nes_cpu_instruction_boundary(_jt, 2); call_by_address_tail(_jt, -1); return; }
}

void func_B297_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B297_b21");
#endif
label_B297:;
    /* $B297: 8D */ nes_instruction_boundary(0xB297, 4); nes_write(0x6038, g_cpu.A);
label_B29A:;
    /* $B29A: B9 */ nes_instruction_boundary(0xB29A, 4); g_cpu.A = nes_read((0xB39B + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B29D:;
    /* $B29D: 8D */ nes_instruction_boundary(0xB29D, 4); nes_write(0x6039, g_cpu.A);
label_B2A0:;
    /* $B2A0: 6C */ nes_instruction_boundary(0xB2A0, 5); { uint16_t _jt = nes_read16_jmpbug(0x6038); nes_cpu_instruction_boundary(_jt, 2); call_by_address_tail(_jt, -1); return; }
}

void func_B2AC_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B2AC_b21");
#endif
label_B2AC:;
    /* $B2AC: 29 */ nes_instruction_boundary(0xB2AC, 2); g_cpu.A &= 0x1C; FLAG_NZ(g_cpu.A);
label_B2AE:;
    /* $B2AE: F0 */ nes_instruction_boundary(0xB2AE, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_B2C8; }
label_B2B0:;
    /* $B2B0: DE */ nes_instruction_boundary(0xB2B0, 7); { uint16_t a=(0x625A + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B2B3:;
    /* $B2B3: D0 */ nes_instruction_boundary(0xB2B3, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_B2BE; }
label_B2B5:;
    /* $B2B5: BD */ nes_instruction_boundary(0xB2B5, 4); g_cpu.A = nes_read((0x6200 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B2B8:;
    /* $B2B8: 4A */ nes_instruction_boundary(0xB2B8, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_B2B9:;
    /* $B2B9: 4A */ nes_instruction_boundary(0xB2B9, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_B2BA:;
    /* $B2BA: 9D */ nes_instruction_boundary(0xB2BA, 5); nes_write((0x625A + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B2BD:;
    /* $B2BD: 60 */ nes_instruction_boundary(0xB2BD, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_B2BE:;
    /* $B2BE: BD */ nes_instruction_boundary(0xB2BE, 4); g_cpu.A = nes_read((0x6236 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B2C1:;
    /* $B2C1: 18 */ nes_instruction_boundary(0xB2C1, 2); g_cpu.C = 0;
label_B2C2:;
    /* $B2C2: 69 */ nes_instruction_boundary(0xB2C2, 2); { uint16_t r = g_cpu.A + 0x04 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x04); g_cpu.A=r&0xFF; }
label_B2C4:;
    /* $B2C4: 9D */ nes_instruction_boundary(0xB2C4, 5); nes_write((0x62C6 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B2C7:;
    /* $B2C7: 60 */ nes_instruction_boundary(0xB2C7, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_B2C8:;
    /* $B2C8: FE */ nes_instruction_boundary(0xB2C8, 7); { uint16_t a=(0x61EE + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B2CB:;
    /* $B2CB: A9 */ nes_instruction_boundary(0xB2CB, 2); g_cpu.A = 0x17; FLAG_NZ(g_cpu.A);
label_B2CD:;
    /* $B2CD: 9D */ nes_instruction_boundary(0xB2CD, 5); nes_write((0x6200 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B2D0:;
    /* $B2D0: A9 */ nes_instruction_boundary(0xB2D0, 2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_B2D2:;
    /* $B2D2: 9D */ nes_instruction_boundary(0xB2D2, 5); nes_write((0x625A + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B2D5:;
    /* $B2D5: 60 */ nes_instruction_boundary(0xB2D5, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_B2B9_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B2B9_b21");
#endif
label_B2B9:;
    /* $B2B9: 4A */ nes_instruction_boundary(0xB2B9, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_B2BA:;
    /* $B2BA: 9D */ nes_instruction_boundary(0xB2BA, 5); nes_write((0x625A + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B2BD:;
    /* $B2BD: 60 */ nes_instruction_boundary(0xB2BD, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A62B_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A62B_b21");
#endif
label_A62B:;
    /* $A62B: 0D */ nes_instruction_boundary(0xA62B, 4); g_cpu.A |= nes_read(0x60F3); FLAG_NZ(g_cpu.A);
label_A62E:;
    /* $A62E: D0 */ nes_instruction_boundary(0xA62E, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0622), 21); return; }
label_A630:;
    /* $A630: AD */ nes_instruction_boundary(0xA630, 4); g_cpu.A = nes_read(0x0501); FLAG_NZ(g_cpu.A);
label_A633:;
    /* $A633: C9 */ nes_instruction_boundary(0xA633, 2); { int r=g_cpu.A-0x07; g_cpu.C=(g_cpu.A>=0x07)?1:0; FLAG_NZ(r&0xFF); }
label_A635:;
    /* $A635: F0 */ nes_instruction_boundary(0xA635, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0622), 21); return; }
label_A637:;
    /* $A637: A9 */ nes_instruction_boundary(0xA637, 2); g_cpu.A = 0x02; FLAG_NZ(g_cpu.A);
label_A639:;
    /* $A639: 9D */ nes_instruction_boundary(0xA639, 5); nes_write((0x6200 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A63C:;
    /* $A63C: A9 */ nes_instruction_boundary(0xA63C, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A63E:;
    /* $A63E: 9D */ nes_instruction_boundary(0xA63E, 5); nes_write((0x6236 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A641:;
    /* $A641: 60 */ nes_instruction_boundary(0xA641, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_8511_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8511_b21");
#endif
label_8511:;
    /* $8511: 06 */ nes_instruction_boundary(0x8511, 5); { uint16_t a=0x20; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8513:;
    /* $8513: B6 */ nes_instruction_boundary(0x8513, 4); g_cpu.X = nes_read((0xA6 + g_cpu.Y) & 0xFF); FLAG_NZ(g_cpu.X);
label_8515:;
    /* $8515: B0 */ nes_instruction_boundary(0x8515, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_8521; }
label_8517:;
    /* $8517: 60 */ nes_instruction_boundary(0x8517, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_8518:;
    /* $8518: A0 */ nes_instruction_boundary(0x8518, 2); g_cpu.Y = 0x02; FLAG_NZ(g_cpu.Y);
label_851A:;
    /* $851A: AD */ nes_instruction_boundary(0x851A, 4); g_cpu.A = nes_read(0x603D); FLAG_NZ(g_cpu.A);
label_851D:;
    /* $851D: 29 */ nes_instruction_boundary(0x851D, 2); g_cpu.A &= 0x01; FLAG_NZ(g_cpu.A);
label_851F:;
    /* $851F: D0 */ nes_instruction_boundary(0x851F, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_8523; }
label_8521:;
    /* $8521: A0 */ nes_instruction_boundary(0x8521, 2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_8523:;
    /* $8523: 20 */ nes_instruction_boundary(0x8523, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0525); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9436, 21)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8523, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8526:;
    /* $8526: 4C */ nes_instruction_boundary(0x8526, 3); nes_cpu_instruction_boundary(0xA829, 2); call_by_address_tail(0xA829, 21); return;
}

void func_BAEC_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BAEC_b21");
#endif
label_BAEC:;
    /* $BAEC: A5 */ nes_instruction_boundary(0xBAEC, 3); g_cpu.A = nes_read(0xBA); FLAG_NZ(g_cpu.A);
label_BAEE:;
    /* $BAEE: D0 */ nes_instruction_boundary(0xBAEE, 2); if (!g_cpu.Z) { maybe_trigger_vblank(2); goto label_BB3B; }
label_BAF0:;
    /* $BAF0: DE */ nes_instruction_boundary(0xBAF0, 7); { uint16_t a=(0x080D + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_BAF3:;
    /* $BAF3: DD */ nes_instruction_boundary(0xBAF3, 4); { uint8_t m=nes_read((0x2BBB + g_cpu.X) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_BAF6:;
    /* $BAF6: D0 */ nes_instruction_boundary(0xBAF6, 2); if (!g_cpu.Z) { maybe_trigger_vblank(2); goto label_BB49; }
label_BAF8:;
    /* $BAF8: 88 */ nes_instruction_boundary(0xBAF8, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_BAF9:;
    /* $BAF9: D0 */ nes_instruction_boundary(0xBAF9, 2); if (!g_cpu.Z) { maybe_trigger_vblank(2); call_by_address_tail((uint16_t)(g_code_window_base + 0x1B24), 21); return; }
label_BAFB:;
    /* $BAFB: 93 */ nes_instruction_boundary(0xBAFB, 6); /* ILLEGAL $93 — skip 2 */
label_BAFD:;
    /* $BAFD: 01 */ nes_instruction_boundary(0xBAFD, 6); g_cpu.A |= nes_read(nes_read16zp((0x18 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_BAFF:;
    /* $BAFF: FD */ nes_instruction_boundary(0xBAFF, 4); { uint8_t m=nes_read((0x29D0 + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_BB02:;
    /* $BB02: 88 */ nes_instruction_boundary(0xBB02, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_BB03:;
    /* $BB03: 06 */ nes_instruction_boundary(0xBB03, 5); { uint16_t a=0x18; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_BB05:;
    /* $BB05: D0 */ nes_instruction_boundary(0xBB05, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_BB52; }
label_BB07:;
    /* $BB07: DE */ nes_instruction_boundary(0xBB07, 7); { uint16_t a=(0x604C + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_BB0A:;
    /* $BB0A: 04 */ nes_instruction_boundary(0xBB0A, 3); (void)nes_read(0x38); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_BB0C:;
    /* $BB0C: 08 */ nes_instruction_boundary(0xBB0C, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_BB0D:;
    /* $BB0D: 0C */ nes_instruction_boundary(0xBB0D, 4); (void)nes_read(0x2BBC); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_BB10:;
    /* $BB10: 06 */ nes_instruction_boundary(0xBB10, 5); { uint16_t a=0x10; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_BB12:;
    /* $BB12: 08 */ nes_instruction_boundary(0xBB12, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_BB13:;
    /* $BB13: 0C */ nes_instruction_boundary(0xBB13, 4); (void)nes_read(0x2BBC); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_BB16:;
    /* $BB16: D0 */ nes_instruction_boundary(0xBB16, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x1B6B), 21); return; }
label_BB18:;
    /* $BB18: 8C */ nes_instruction_boundary(0xBB18, 4); nes_write(0xB004, g_cpu.Y);
label_BB1B:;
    /* $BB1B: 00 */ nes_instruction_boundary(0xBB1B, 7); nes_brk_executed(0xBB1B); return;
label_BB1C:;
    /* $BB1C: 00 */ nes_instruction_boundary(0xBB1C, 7); nes_brk_executed(0xBB1C); return;
label_BB1D:;
    /* $BB1D: C0 */ nes_instruction_boundary(0xBB1D, 2); { int r=g_cpu.Y-0x00; g_cpu.C=(g_cpu.Y>=0x00)?1:0; FLAG_NZ(r&0xFF); }
label_BB1F:;
    /* $BB1F: 04 */ nes_instruction_boundary(0xBB1F, 3); (void)nes_read(0x06); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_BB21:;
    /* $BB21: 01 */ nes_instruction_boundary(0xBB21, 6); g_cpu.A |= nes_read(nes_read16zp((0x61 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_BB23:;
    /* $BB23: 04 */ nes_instruction_boundary(0xBB23, 3); (void)nes_read(0x60); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_BB25:;
    /* $BB25: FC */ nes_instruction_boundary(0xBB25, 4); (void)nes_read((0x2017 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_BB28:;
    /* $BB28: BB */ nes_instruction_boundary(0xBB28, 4); /* ILLEGAL $BB — skip 3 */
label_BB2B:;
    /* $BB2B: BC */ nes_instruction_boundary(0xBB2B, 4); g_cpu.Y = nes_read((0x262B + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_BB2E:;
    /* $BB2E: 52 */ nes_instruction_boundary(0xBB2E, 2); /* ILLEGAL $52 — skip 1 */
label_BB2F:;
    /* $BB2F: 99 */ nes_instruction_boundary(0xBB2F, 5); nes_write((0x0021 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_BB32:;
    /* $BB32: 00 */ nes_instruction_boundary(0xBB32, 7); nes_brk_executed(0xBB32); return;
label_BB33:;
    /* $BB33: 0C */ nes_instruction_boundary(0xBB33, 4); (void)nes_read(0x3800); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_BB36:;
    /* $BB36: D0 */ nes_instruction_boundary(0xBB36, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_BB8B; }
label_BB38:;
    /* $BB38: 8C */ nes_instruction_boundary(0xBB38, 4); nes_write(0x0106, g_cpu.Y);
label_BB3B:;
    /* $BB3B: 14 */ nes_instruction_boundary(0xBB3B, 4); (void)nes_read((0xA1 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_BB3D:;
    /* $BB3D: 91 */ nes_instruction_boundary(0xBB3D, 6); nes_write((nes_read16zp(0x02) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_BB3F:;
    /* $BB3F: 17 */ nes_instruction_boundary(0xBB3F, 6); { uint16_t a=(0xCF + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_BB41:;
    /* $BB41: BA */ nes_instruction_boundary(0xBB41, 2); g_cpu.X = g_cpu.S; FLAG_NZ(g_cpu.X);
label_BB42:;
    /* $BB42: D0 */ nes_instruction_boundary(0xBB42, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_BB8C; }
label_BB44:;
    /* $BB44: BB */ nes_instruction_boundary(0xBB44, 4); /* ILLEGAL $BB — skip 3 */
label_BB47:;
    /* $BB47: 80 */ nes_instruction_boundary(0xBB47, 2); /* NOP */
label_BB49:;
    /* $BB49: 6E */ nes_instruction_boundary(0xBB49, 6); { uint16_t a=0xC6BD; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_BB4C:;
    /* $BB4C: 62 */ nes_instruction_boundary(0xBB4C, 2); /* ILLEGAL $62 — skip 1 */
label_BB4D:;
    /* $BB4D: A8 */ nes_instruction_boundary(0xBB4D, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_BB4E:;
    /* $BB4E: 29 */ nes_instruction_boundary(0xBB4E, 2); g_cpu.A &= 0x08; FLAG_NZ(g_cpu.A);
label_BB50:;
    /* $BB50: F0 */ nes_instruction_boundary(0xBB50, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_BB59; }
label_BB52:;
    /* $BB52: 98 */ nes_instruction_boundary(0xBB52, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_BB53:;
    /* $BB53: 38 */ nes_instruction_boundary(0xBB53, 2); g_cpu.C = 1;
label_BB54:;
    /* $BB54: E9 */ nes_instruction_boundary(0xBB54, 2); { uint8_t m=0x04; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_BB56:;
    /* $BB56: 9D */ nes_instruction_boundary(0xBB56, 5); nes_write((0x62C6 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_BB59:;
    /* $BB59: 60 */ nes_instruction_boundary(0xBB59, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_BB5A:;
    /* $BB5A: 20 */ nes_instruction_boundary(0xBB5A, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1B5C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xBC3B, 21)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xBB5A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_BB5D:;
    /* $BB5D: B0 */ nes_instruction_boundary(0xBB5D, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_BB72; }
label_BB5F:;
    /* $BB5F: A9 */ nes_instruction_boundary(0xBB5F, 2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_BB61:;
    /* $BB61: A2 */ nes_instruction_boundary(0xBB61, 2); g_cpu.X = 0x32; FLAG_NZ(g_cpu.X);
label_BB63:;
    /* $BB63: A0 */ nes_instruction_boundary(0xBB63, 2); g_cpu.Y = 0x10; FLAG_NZ(g_cpu.Y);
label_BB65:;
    /* $BB65: 20 */ nes_instruction_boundary(0xBB65, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1B67); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9137, 21)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xBB65, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_BB68:;
    /* $BB68: A6 */ nes_instruction_boundary(0xBB68, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_BB6A:;
    /* $BB6A: 9D */ nes_instruction_boundary(0xBB6A, 5); nes_write((0x61EE + g_cpu.X) & 0xFFFF, g_cpu.A);
label_BB6D:;
    /* $BB6D: 20 */ nes_instruction_boundary(0xBB6D, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1B6F); g_rts_target = 0; g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9798, 21)) g_cpu.S += 2;
if (g_cpu.S == (uint8_t)(_cbs - 2) && g_rts_target != 0 && g_rts_target != _rp) { call_by_address((uint16_t)(g_rts_target + 1)); }
if (g_cpu.S == _cbs && g_rts_target != 0 && g_rts_target != _rp) { call_by_address((uint16_t)(g_rts_target + 1)); return; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xBB6D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_BB70:;
    /* $BB70: 90 */ nes_instruction_boundary(0xBB70, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_BB73; }
label_BB72:;
    /* $BB72: 60 */ nes_instruction_boundary(0xBB72, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_BB73:;
    /* $BB73: A6 */ nes_instruction_boundary(0xBB73, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_BB75:;
    /* $BB75: A9 */ nes_instruction_boundary(0xBB75, 2); g_cpu.A = 0x2B; FLAG_NZ(g_cpu.A);
label_BB77:;
    /* $BB77: 8D */ nes_instruction_boundary(0xBB77, 4); nes_write(0x6031, g_cpu.A);
label_BB7A:;
    /* $BB7A: A9 */ nes_instruction_boundary(0xBB7A, 2); g_cpu.A = 0x12; FLAG_NZ(g_cpu.A);
label_BB7C:;
    /* $BB7C: A0 */ nes_instruction_boundary(0xBB7C, 2); g_cpu.Y = 0xBB; FLAG_NZ(g_cpu.Y);
label_BB7E:;
    /* $BB7E: 4C */ nes_instruction_boundary(0xBB7E, 3); nes_cpu_instruction_boundary(0xCCA7, 2); call_by_address_tail(0xCCA7, -1); return;
label_BB8B:;
    /* $BB8B: 4A */ nes_instruction_boundary(0xBB8B, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_BB8C:;
    /* $BB8C: B0 */ nes_instruction_boundary(0xBB8C, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_BBCC; }
label_BB8E:;
    /* $BB8E: B0 */ nes_instruction_boundary(0xBB8E, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_BBCB; }
label_BB90:;
    /* $BB90: A9 */ nes_instruction_boundary(0xBB90, 2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_BB92:;
    /* $BB92: A2 */ nes_instruction_boundary(0xBB92, 2); g_cpu.X = 0x32; FLAG_NZ(g_cpu.X);
label_BB94:;
    /* $BB94: A0 */ nes_instruction_boundary(0xBB94, 2); g_cpu.Y = 0x10; FLAG_NZ(g_cpu.Y);
label_BB96:;
    /* $BB96: 20 */ nes_instruction_boundary(0xBB96, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1B98); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9137, 21)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xBB96, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_BB99:;
    /* $BB99: F0 */ nes_instruction_boundary(0xBB99, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_BBC4; }
label_BB9B:;
    /* $BB9B: A6 */ nes_instruction_boundary(0xBB9B, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_BB9D:;
    /* $BB9D: A0 */ nes_instruction_boundary(0xBB9D, 2); g_cpu.Y = 0x04; FLAG_NZ(g_cpu.Y);
label_BB9F:;
    /* $BB9F: BD */ nes_instruction_boundary(0xBB9F, 4); g_cpu.A = nes_read((0x6224 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_BBA2:;
    /* $BBA2: F0 */ nes_instruction_boundary(0xBBA2, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_BBAB; }
label_BBA4:;
    /* $BBA4: A0 */ nes_instruction_boundary(0xBBA4, 2); g_cpu.Y = 0x03; FLAG_NZ(g_cpu.Y);
label_BBA6:;
    /* $BBA6: DE */ nes_instruction_boundary(0xBBA6, 7); { uint16_t a=(0x6224 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_BBA9:;
    /* $BBA9: D0 */ nes_instruction_boundary(0xBBA9, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_BBCB; }
label_BBAB:;
    /* $BBAB: 98 */ nes_instruction_boundary(0xBBAB, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_BBAC:;
    /* $BBAC: 20 */ nes_instruction_boundary(0xBBAC, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1BAE); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC8DD, 21)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xBBAC, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_BBAF:;
    /* $BBAF: D0 */ nes_instruction_boundary(0xBBAF, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_BBC4; }
label_BBB1:;
    /* $BBB1: A6 */ nes_instruction_boundary(0xBBB1, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_BBB3:;
    /* $BBB3: A9 */ nes_instruction_boundary(0xBBB3, 2); g_cpu.A = 0x3C; FLAG_NZ(g_cpu.A);
label_BBB5:;
    /* $BBB5: 9D */ nes_instruction_boundary(0xBBB5, 5); nes_write((0x6224 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_BBB8:;
    /* $BBB8: A9 */ nes_instruction_boundary(0xBBB8, 2); g_cpu.A = 0x2B; FLAG_NZ(g_cpu.A);
label_BBBA:;
    /* $BBBA: 8D */ nes_instruction_boundary(0xBBBA, 4); nes_write(0x6031, g_cpu.A);
label_BBBD:;
    /* $BBBD: A9 */ nes_instruction_boundary(0xBBBD, 2); g_cpu.A = 0xEE; FLAG_NZ(g_cpu.A);
label_BBBF:;
    /* $BBBF: A0 */ nes_instruction_boundary(0xBBBF, 2); g_cpu.Y = 0xBA; FLAG_NZ(g_cpu.Y);
label_BBC1:;
    /* $BBC1: 4C */ nes_instruction_boundary(0xBBC1, 3); nes_cpu_instruction_boundary(0xCCA7, 2); call_by_address_tail(0xCCA7, -1); return;
label_BBC4:;
    /* $BBC4: A6 */ nes_instruction_boundary(0xBBC4, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_BBC6:;
    /* $BBC6: A9 */ nes_instruction_boundary(0xBBC6, 2); g_cpu.A = 0x3C; FLAG_NZ(g_cpu.A);
label_BBC8:;
    /* $BBC8: 9D */ nes_instruction_boundary(0xBBC8, 5); nes_write((0x6224 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_BBCB:;
    /* $BBCB: 60 */ nes_instruction_boundary(0xBBCB, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_BBCC:;
    /* $BBCC: 4C */ nes_instruction_boundary(0xBBCC, 3); nes_cpu_instruction_boundary(0x84B9, 2); call_by_address_tail(0x84B9, 21); return;
label_BBCF:; return;
label_BBD1:; return;
label_BBD3:; return;
label_BBD6:; return;
label_BBD8:; return;
label_BBDA:; return;
label_BBDD:; return;
label_BBE0:; return;
label_BBE2:; return;
label_BBE3:; return;
label_BBE6:; return;
label_BBE7:; return;
label_BBE8:; return;
label_BBEA:; return;
label_BBEC:; return;
label_BBEE:; return;
label_BBF1:; return;
label_BBF4:; return;
label_BBF5:; return;
label_BBF7:; return;
label_BBF9:; return;
label_BBFB:; return;
label_BBFE:; return;
label_BC00:; return;
label_BC02:; return;
label_BC05:; return;
label_BC07:; return;
label_BC09:; return;
label_BC0C:; return;
label_BC0F:; return;
label_BC11:; return;
label_BC14:; return;
label_BC16:; return;
label_BC17:; return;
label_BC19:; return;
label_BC1B:; return;
label_BC1E:; return;
label_BC20:; return;
label_BC22:; return;
label_BC25:; return;
label_BC28:; return;
label_BC2A:; return;
label_BC2C:; return;
label_BC2F:; return;
label_BC30:; return;
label_BC33:; return;
label_BC35:; return;
label_BC37:; return;
label_BC3A:; return;
label_BC3B:; return;
label_BC3D:; return;
label_BC3F:; return;
label_BC42:; return;
label_BC44:; return;
label_BC46:; return;
label_BC49:; return;
label_BC4B:; return;
label_BC4D:; return;
label_BC50:; return;
label_BC51:; return;
label_BC53:; return;
label_BC54:; return;
label_BC55:; return;
label_BC56:; return;
label_BC57:; return;
label_BC58:; return;
label_BC59:; return;
label_BC5B:; return;
label_BC5D:; return;
label_BC5E:; return;
label_BC61:; return;
label_BC62:; return;
label_BC63:; return;
label_BC64:; return;
label_BC65:; return;
label_BC66:; return;
label_BC67:; return;
label_BC68:; return;
label_BC69:; return;
label_BC6A:; return;
label_BC6B:; return;
label_BC6C:; return;
label_BC6D:; return;
label_BC6E:; return;
label_BC6F:; return;
label_BC70:; return;
label_BC71:; return;
label_BC72:; return;
label_BC73:; return;
label_BC74:; return;
label_BC75:; return;
label_BC76:; return;
label_BC77:; return;
label_BC79:; return;
label_BC7A:; return;
label_BC7B:; return;
label_BC7C:; return;
label_BC7D:; return;
label_BC7E:; return;
label_BC7F:; return;
label_BC80:; return;
label_BC81:; return;
label_BC82:; return;
label_BC83:; return;
label_BC84:; return;
label_BC85:; return;
label_BC86:; return;
label_BC87:; return;
label_BC88:; return;
label_BC89:; return;
label_BC8B:; return;
label_BC8C:; return;
label_BC8E:; return;
label_BC8F:; return;
label_BC90:; return;
label_BC91:; return;
label_BC93:; return;
label_BC94:; return;
label_BC95:; return;
label_BC96:; return;
label_BC98:; return;
label_BC99:; return;
label_BC9A:; return;
label_BC9C:; return;
label_BC9E:; return;
label_BCA0:; return;
label_BCA1:; return;
label_BCA2:; return;
label_BCA3:; return;
label_BCA4:; return;
label_BCA5:; return;
label_BCA6:; return;
label_BCA7:; return;
label_BCA8:; return;
label_BCA9:; return;
label_BCAA:; return;
label_BCAB:; return;
label_BCAC:; return;
label_BCAD:; return;
label_BCAE:; return;
label_BCAF:; return;
label_BCB0:; return;
label_BCB1:; return;
label_BCB2:; return;
label_BCB3:; return;
label_BCB5:; return;
label_BCB6:; return;
label_BCB7:; return;
label_BCB8:; return;
label_BCB9:; return;
label_BCBA:; return;
label_BCBB:; return;
label_BCBC:; return;
label_BCBD:; return;
label_BCBE:; return;
label_BCBF:; return;
label_BCC1:; return;
label_BCC2:; return;
label_BCC3:; return;
label_BCC4:; return;
label_BCC5:; return;
label_BCC6:; return;
label_BCC7:; return;
label_BCC8:; return;
label_BCCA:; return;
label_BCCB:; return;
label_BCCC:; return;
label_BCCD:; return;
label_BCCE:; return;
label_BCCF:; return;
label_BCD0:; return;
label_BCD1:; return;
label_BCD2:; return;
label_BCD3:; return;
label_BCD4:; return;
label_BCD6:; return;
label_BCD7:; return;
label_BCD8:; return;
label_BCD9:; return;
label_BCDA:; return;
label_BCDB:; return;
label_BCDC:; return;
label_BCDD:; return;
label_BCDE:; return;
label_BCDF:; return;
label_BCE0:; return;
label_BCE1:; return;
label_BCE2:; return;
label_BCE3:; return;
label_BCE4:; return;
label_BCE5:; return;
label_BCE6:; return;
label_BCE7:; return;
label_BCE8:; return;
label_BCE9:; return;
label_BCEA:; return;
label_BCEB:; return;
label_BCEC:; return;
label_BCED:; return;
label_BCEE:; return;
label_BCEF:; return;
label_BCF0:; return;
label_BCF1:; return;
label_BCF2:; return;
label_BCF3:; return;
label_BCF4:; return;
label_BCF5:; return;
label_BCF6:; return;
label_BCF7:; return;
label_BCF8:; return;
label_BCF9:; return;
label_BCFA:; return;
label_BCFB:; return;
label_BCFC:; return;
label_BCFD:; return;
label_BCFE:; return;
label_BCFF:; return;
label_BD00:; return;
label_BD01:; return;
label_BD02:; return;
label_BD03:; return;
label_BD04:; return;
label_BD05:; return;
label_BD06:; return;
label_BD07:; return;
label_BD08:; return;
label_BD09:; return;
label_BD0A:; return;
label_BD0C:; return;
label_BD0D:; return;
label_BD0E:; return;
label_BD0F:; return;
label_BD10:; return;
label_BD11:; return;
label_BD12:; return;
label_BD13:; return;
label_BD14:; return;
label_BD17:; return;
label_BD19:; return;
label_BD1B:; return;
label_BD1C:; return;
label_BD1D:; return;
label_BD1F:; return;
label_BD21:; return;
label_BD22:; return;
label_BD23:; return;
label_BD24:; return;
label_BD25:; return;
label_BD26:; return;
label_BD27:; return;
label_BD28:; return;
label_BD2A:; return;
label_BD2B:; return;
label_BD2C:; return;
label_BD2F:; return;
label_BD30:; return;
label_BD31:; return;
label_BD32:; return;
label_BD33:; return;
label_BD34:; return;
label_BD35:; return;
label_BD36:; return;
label_BD37:; return;
label_BD38:; return;
label_BD39:; return;
label_BD3A:; return;
label_BD3B:; return;
label_BD3D:; return;
label_BD3E:; return;
label_BD40:; return;
label_BD41:; return;
label_BD42:; return;
label_BD43:; return;
label_BD44:; return;
label_BD45:; return;
label_BD46:; return;
label_BD47:; return;
label_BD48:; return;
label_BD49:; return;
label_BD4A:; return;
label_BD4B:; return;
label_BD4C:; return;
label_BD4D:; return;
label_BD4F:; return;
label_BD50:; return;
label_BD52:; return;
label_BD53:; return;
label_BD54:; return;
label_BD56:; return;
label_BD57:; return;
label_BD58:; return;
label_BD59:; return;
label_BD5B:; return;
label_BD5D:; return;
label_BD5E:; return;
label_BD5F:; return;
label_BD61:; return;
label_BD62:; return;
label_BD63:; return;
label_BD64:; return;
label_BD65:; return;
label_BD66:; return;
label_BD67:; return;
label_BD68:; return;
label_BD69:; return;
label_BD6A:; return;
label_BD6B:; return;
label_BD6D:; return;
label_BD6E:; return;
label_BD6F:; return;
label_BD70:; return;
label_BD71:; return;
label_BD72:; return;
label_BD73:; return;
label_BD74:; return;
label_BD75:; return;
label_BD76:; return;
label_BD77:; return;
label_BD78:; return;
label_BD79:; return;
label_BD7A:; return;
label_BD7B:; return;
label_BD7C:; return;
label_BD7D:; return;
label_BD7E:; return;
label_BD7F:; return;
label_BD80:; return;
label_BD82:; return;
label_BD83:; return;
label_BD84:; return;
label_BD85:; return;
label_BD87:; return;
label_BD88:; return;
label_BD89:; return;
label_BD8A:; return;
label_BD8B:; return;
label_BD8C:; return;
label_BD8D:; return;
label_BD8E:; return;
label_BD90:; return;
label_BD92:; return;
label_BD94:; return;
label_BD96:; return;
label_BD98:; return;
label_BD99:; return;
label_BD9B:; return;
label_BD9C:; return;
label_BD9D:; return;
label_BD9F:; return;
label_BDA1:; return;
label_BDA2:; return;
label_BDA3:; return;
label_BDA4:; return;
label_BDA5:; return;
label_BDA6:; return;
label_BDA7:; return;
label_BDA8:; return;
label_BDA9:; return;
label_BDAA:; return;
label_BDAB:; return;
label_BDAC:; return;
label_BDAD:; return;
label_BDAE:; return;
label_BDAF:; return;
label_BDB0:; return;
label_BDB1:; return;
label_BDB2:; return;
label_BDB3:; return;
label_BDB4:; return;
label_BDB5:; return;
label_BDB6:; return;
label_BDB7:; return;
label_BDB8:; return;
label_BDB9:; return;
label_BDBA:; return;
label_BDBB:; return;
label_BDBC:; return;
label_BDBE:; return;
label_BDBF:; return;
label_BDC0:; return;
label_BDC1:; return;
label_BDC3:; return;
label_BDC4:; return;
label_BDC5:; return;
label_BDC6:; return;
label_BDC7:; return;
label_BDC8:; return;
label_BDC9:; return;
label_BDCA:; return;
label_BDCB:; return;
label_BDCC:; return;
label_BDCD:; return;
label_BDCE:; return;
label_BDCF:; return;
label_BDD0:; return;
label_BDD1:; return;
label_BDD2:; return;
label_BDD3:; return;
label_BDD4:; return;
label_BDD5:; return;
label_BDD6:; return;
label_BDD7:; return;
label_BDD8:; return;
label_BDD9:; return;
label_BDDB:; return;
label_BDDC:; return;
label_BDDE:; return;
label_BDDF:; return;
label_BDE0:; return;
label_BDE1:; return;
label_BDE2:; return;
label_BDE3:; return;
label_BDE4:; return;
label_BDE5:; return;
label_BDE6:; return;
label_BDE7:; return;
label_BDE8:; return;
label_BDE9:; return;
label_BDEA:; return;
label_BDEC:; return;
label_BDED:; return;
label_BDEE:; return;
label_BDEF:; return;
label_BDF0:; return;
label_BDF1:; return;
label_BDF2:; return;
label_BDF3:; return;
label_BDF4:; return;
label_BDF5:; return;
label_BDF6:; return;
label_BDF7:; return;
label_BDF8:; return;
label_BDF9:; return;
label_BDFA:; return;
label_BDFC:; return;
label_BDFD:; return;
label_BDFE:; return;
label_BDFF:; return;
label_BE00:; return;
label_BE01:; return;
label_BE02:; return;
label_BE03:; return;
label_BE04:; return;
label_BE05:; return;
label_BE06:; return;
label_BE07:; return;
label_BE08:; return;
label_BE09:; return;
label_BE0A:; return;
label_BE0B:; return;
label_BE0C:; return;
label_BE0D:; return;
label_BE0E:; return;
label_BE0F:; return;
label_BE11:; return;
label_BE12:; return;
label_BE13:; return;
label_BE14:; return;
label_BE15:; return;
label_BE16:; return;
label_BE18:; return;
label_BE1A:; return;
label_BE1C:; return;
label_BE1D:; return;
label_BE1E:; return;
label_BE1F:; return;
label_BE20:; return;
label_BE21:; return;
label_BE22:; return;
label_BE23:; return;
label_BE24:; return;
label_BE25:; return;
label_BE26:; return;
label_BE27:; return;
label_BE28:; return;
label_BE29:; return;
label_BE2A:; return;
label_BE2B:; return;
label_BE2C:; return;
label_BE2D:; return;
label_BE2E:; return;
label_BE2F:; return;
label_BE30:; return;
label_BE32:; return;
label_BE33:; return;
label_BE34:; return;
label_BE35:; return;
label_BE36:; return;
label_BE38:; return;
label_BE39:; return;
label_BE3A:; return;
label_BE3B:; return;
label_BE3D:; return;
label_BE3E:; return;
label_BE3F:; return;
label_BE40:; return;
label_BE41:; return;
label_BE42:; return;
label_BE43:; return;
label_BE44:; return;
label_BE45:; return;
label_BE47:; return;
label_BE48:; return;
label_BE49:; return;
label_BE4B:; return;
label_BE4C:; return;
label_BE4D:; return;
label_BE4E:; return;
label_BE4F:; return;
label_BE50:; return;
label_BE51:; return;
label_BE52:; return;
label_BE53:; return;
label_BE54:; return;
label_BE55:; return;
label_BE56:; return;
label_BE59:; return;
label_BE5A:; return;
label_BE5B:; return;
label_BE5C:; return;
label_BE5D:; return;
label_BE5E:; return;
label_BE61:; return;
label_BE62:; return;
label_BE63:; return;
label_BE64:; return;
label_BE65:; return;
label_BE66:; return;
label_BE67:; return;
label_BE68:; return;
label_BE69:; return;
label_BE6A:; return;
label_BE6B:; return;
label_BE6C:; return;
label_BE6D:; return;
label_BE6E:; return;
label_BE71:; return;
label_BE72:; return;
label_BE73:; return;
label_BE74:; return;
label_BE75:; return;
label_BE76:; return;
label_BE77:; return;
label_BE78:; return;
label_BE79:; return;
label_BE7A:; return;
label_BE7B:; return;
label_BE7C:; return;
label_BE7D:; return;
label_BE7F:; return;
label_BE80:; return;
label_BE81:; return;
label_BE82:; return;
label_BE83:; return;
label_BE84:; return;
label_BE85:; return;
label_BE86:; return;
label_BE87:; return;
label_BE88:; return;
label_BE89:; return;
label_BE8A:; return;
label_BE8C:; return;
label_BE8D:; return;
label_BE8E:; return;
label_BE8F:; return;
label_BE90:; return;
label_BE91:; return;
label_BE92:; return;
label_BE94:; return;
label_BE96:; return;
label_BE97:; return;
label_BE99:; return;
label_BE9B:; return;
label_BE9C:; return;
label_BE9E:; return;
label_BE9F:; return;
label_BEA1:; return;
label_BEA2:; return;
label_BEA3:; return;
label_BEA4:; return;
label_BEA5:; return;
label_BEA6:; return;
label_BEA7:; return;
label_BEA8:; return;
label_BEA9:; return;
label_BEAA:; return;
label_BEAB:; return;
label_BEAC:; return;
label_BEAD:; return;
label_BEAE:; return;
label_BEAF:; return;
label_BEB0:; return;
label_BEB1:; return;
label_BEB2:; return;
label_BEB3:; return;
label_BEB4:; return;
label_BEB5:; return;
label_BEB7:; return;
label_BEB8:; return;
label_BEBA:; return;
label_BEBB:; return;
label_BEBC:; return;
label_BEBD:; return;
label_BEBE:; return;
label_BEBF:; return;
label_BEC0:; return;
label_BEC1:; return;
label_BEC2:; return;
label_BEC3:; return;
label_BEC4:; return;
label_BEC5:; return;
label_BEC6:; return;
label_BEC7:; return;
label_BEC8:; return;
label_BEC9:; return;
label_BECA:; return;
label_BECB:; return;
label_BECC:; return;
label_BECF:; return;
label_BED0:; return;
label_BED1:; return;
label_BED2:; return;
label_BED3:; return;
label_BED4:; return;
label_BED5:; return;
label_BED6:; return;
label_BED7:; return;
label_BED9:; return;
label_BEDA:; return;
label_BEDC:; return;
label_BEDD:; return;
label_BEDE:; return;
label_BEDF:; return;
label_BEE0:; return;
label_BEE1:; return;
label_BEE2:; return;
label_BEE3:; return;
label_BEE4:; return;
label_BEE5:; return;
label_BEE6:; return;
label_BEE7:; return;
label_BEE8:; return;
label_BEE9:; return;
label_BEEA:; return;
label_BEEB:; return;
label_BEEC:; return;
label_BEED:; return;
label_BEEE:; return;
label_BEEF:; return;
label_BEF0:; return;
label_BEF1:; return;
label_BEF2:; return;
label_BEF3:; return;
label_BEF4:; return;
label_BEF5:; return;
label_BEF6:; return;
label_BEF7:; return;
label_BEF8:; return;
label_BEF9:; return;
label_BEFA:; return;
label_BEFB:; return;
label_BEFC:; return;
label_BEFD:; return;
label_BEFE:; return;
label_BEFF:; return;
label_BF00:; return;
label_BF01:; return;
label_BF02:; return;
label_BF03:; return;
label_BF04:; return;
label_BF05:; return;
label_BF06:; return;
label_BF07:; return;
label_BF08:; return;
label_BF09:; return;
label_BF0A:; return;
label_BF0B:; return;
label_BF0C:; return;
label_BF0E:; return;
label_BF10:; return;
label_BF12:; return;
label_BF13:; return;
label_BF15:; return;
label_BF17:; return;
label_BF18:; return;
label_BF1A:; return;
label_BF1B:; return;
label_BF1C:; return;
label_BF1D:; return;
label_BF1E:; return;
label_BF20:; return;
label_BF21:; return;
label_BF22:; return;
label_BF23:; return;
label_BF24:; return;
label_BF25:; return;
label_BF26:; return;
label_BF27:; return;
label_BF28:; return;
label_BF29:; return;
label_BF2A:; return;
label_BF2B:; return;
label_BF2C:; return;
label_BF2F:; return;
label_BF30:; return;
label_BF32:; return;
label_BF33:; return;
label_BF34:; return;
label_BF37:; return;
label_BF38:; return;
label_BF39:; return;
label_BF3A:; return;
label_BF3B:; return;
label_BF3C:; return;
label_BF3D:; return;
label_BF3E:; return;
label_BF3F:; return;
label_BF40:; return;
label_BF41:; return;
label_BF42:; return;
label_BF43:; return;
label_BF44:; return;
label_BF45:; return;
label_BF47:; return;
label_BF48:; return;
label_BF49:; return;
label_BF4A:; return;
label_BF4B:; return;
label_BF4C:; return;
label_BF4D:; return;
label_BF4E:; return;
label_BF50:; return;
label_BF51:; return;
label_BF52:; return;
label_BF54:; return;
label_BF55:; return;
label_BF56:; return;
label_BF58:; return;
label_BF59:; return;
label_BF5A:; return;
label_BF5B:; return;
label_BF5C:; return;
label_BF5D:; return;
label_BF5E:; return;
label_BF60:; return;
label_BF61:; return;
label_BF62:; return;
label_BF63:; return;
label_BF64:; return;
label_BF65:; return;
label_BF66:; return;
label_BF67:; return;
label_BF68:; return;
label_BF69:; return;
label_BF6A:; return;
label_BF6B:; return;
label_BF6C:; return;
label_BF6D:; return;
label_BF6E:; return;
label_BF6F:; return;
label_BF70:; return;
label_BF71:; return;
label_BF72:; return;
label_BF73:; return;
label_BF74:; return;
label_BF77:; return;
label_BF78:; return;
label_BF7A:; return;
label_BF7B:; return;
label_BF7C:; return;
label_BF7D:; return;
label_BF7E:; return;
label_BF7F:; return;
label_BF80:; return;
label_BF81:; return;
label_BF82:; return;
label_BF83:; return;
label_BF84:; return;
label_BF85:; return;
label_BF86:; return;
label_BF87:; return;
label_BF88:; return;
label_BF89:; return;
label_BF8A:; return;
label_BF8C:; return;
label_BF8D:; return;
label_BF8E:; return;
label_BF8F:; return;
label_BF90:; return;
label_BF91:; return;
label_BF92:; return;
label_BF93:; return;
label_BF94:; return;
label_BF96:; return;
label_BF97:; return;
label_BF98:; return;
label_BF9A:; return;
label_BF9C:; return;
label_BF9E:; return;
label_BF9F:; return;
label_BFA1:; return;
label_BFA2:; return;
label_BFA3:; return;
label_BFA4:; return;
label_BFA5:; return;
label_BFA6:; return;
label_BFA7:; return;
label_BFA8:; return;
label_BFA9:; return;
label_BFAA:; return;
label_BFAB:; return;
label_BFAC:; return;
label_BFAD:; return;
label_BFAE:; return;
label_BFAF:; return;
label_BFB0:; return;
label_BFB1:; return;
label_BFB2:; return;
label_BFB3:; return;
label_BFB4:; return;
label_BFB5:; return;
label_BFB6:; return;
label_BFB7:; return;
label_BFB8:; return;
label_BFB9:; return;
label_BFBA:; return;
label_BFBB:; return;
label_BFBC:; return;
label_BFBD:; return;
label_BFBF:; return;
label_BFC0:; return;
label_BFC1:; return;
label_BFC2:; return;
label_BFC3:; return;
label_BFC4:; return;
label_BFC5:; return;
label_BFC6:; return;
label_BFC7:; return;
label_BFC8:; return;
label_BFC9:; return;
label_BFCA:; return;
label_BFCB:; return;
label_BFCC:; return;
label_BFCD:; return;
label_BFCE:; return;
label_BFCF:; return;
label_BFD0:; return;
label_BFD1:; return;
label_BFD2:; return;
label_BFD3:; return;
label_BFD4:; return;
label_BFD6:; return;
label_BFD7:; return;
label_BFD8:; return;
label_BFD9:; return;
label_BFDB:; return;
label_BFDC:; return;
label_BFDE:; return;
label_BFE0:; return;
label_BFE1:; return;
label_BFE2:; return;
label_BFE4:; return;
label_BFE5:; return;
label_BFE6:; return;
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
label_BFF1:; return;
label_BFF2:; return;
label_BFF3:; return;
label_BFF4:; return;
label_BFF5:; return;
label_BFF6:; return;
label_BFF7:; return;
label_BFF8:; return;
label_BFF9:; return;
label_BFFA:; return;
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
}

void func_BBF1_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BBF1_b21");
#endif
label_BBF1:;
    /* $BBF1: 9D */ nes_instruction_boundary(0xBBF1, 5); nes_write((0x60F2 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_BBF4:;
    /* $BBF4: 68 */ nes_instruction_boundary(0xBBF4, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_BBF5:;
    /* $BBF5: 29 */ nes_instruction_boundary(0xBBF5, 2); g_cpu.A &= 0x02; FLAG_NZ(g_cpu.A);
label_BBF7:;
    /* $BBF7: D0 */ nes_instruction_boundary(0xBBF7, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_BBFE; }
label_BBF9:;
    /* $BBF9: A9 */ nes_instruction_boundary(0xBBF9, 2); g_cpu.A = 0x1F; FLAG_NZ(g_cpu.A);
label_BBFB:;
    /* $BBFB: 4C */ nes_instruction_boundary(0xBBFB, 3); nes_cpu_instruction_boundary(0x851E, 2); call_by_address_tail(0x851E, 21); return;
label_BBFE:;
    /* $BBFE: A6 */ nes_instruction_boundary(0xBBFE, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_BC00:;
    /* $BC00: A9 */ nes_instruction_boundary(0xBC00, 2); g_cpu.A = 0x2B; FLAG_NZ(g_cpu.A);
label_BC02:;
    /* $BC02: 8D */ nes_instruction_boundary(0xBC02, 4); nes_write(0x6031, g_cpu.A);
label_BC05:;
    /* $BC05: A9 */ nes_instruction_boundary(0xBC05, 2); g_cpu.A = 0x05; FLAG_NZ(g_cpu.A);
label_BC07:;
    /* $BC07: A0 */ nes_instruction_boundary(0xBC07, 2); g_cpu.Y = 0xBB; FLAG_NZ(g_cpu.Y);
label_BC09:;
    /* $BC09: 4C */ nes_instruction_boundary(0xBC09, 3); nes_cpu_instruction_boundary(0xCCA7, 2); call_by_address_tail(0xCCA7, -1); return;
}

void func_BB84_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BB84_b21");
#endif
label_BB84:;
    /* $BB84: B0 */ nes_instruction_boundary(0xBB84, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_BBCB; }
label_BB86:;
    /* $BB86: 20 */ nes_instruction_boundary(0xBB86, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1B88); g_rts_target = 0; g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9798, 21)) g_cpu.S += 2;
if (g_cpu.S == (uint8_t)(_cbs - 2) && g_rts_target != 0 && g_rts_target != _rp) { call_by_address((uint16_t)(g_rts_target + 1)); }
if (g_cpu.S == _cbs && g_rts_target != 0 && g_rts_target != _rp) { call_by_address((uint16_t)(g_rts_target + 1)); return; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xBB86, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_BB89:;
    /* $BB89: 90 */ nes_instruction_boundary(0xBB89, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_BBCF; }
label_BB8B:;
    /* $BB8B: 4A */ nes_instruction_boundary(0xBB8B, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_BB8C:;
    /* $BB8C: B0 */ nes_instruction_boundary(0xBB8C, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_BBCC; }
label_BB8E:;
    /* $BB8E: B0 */ nes_instruction_boundary(0xBB8E, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_BBCB; }
label_BB90:;
    /* $BB90: A9 */ nes_instruction_boundary(0xBB90, 2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_BB92:;
    /* $BB92: A2 */ nes_instruction_boundary(0xBB92, 2); g_cpu.X = 0x32; FLAG_NZ(g_cpu.X);
label_BB94:;
    /* $BB94: A0 */ nes_instruction_boundary(0xBB94, 2); g_cpu.Y = 0x10; FLAG_NZ(g_cpu.Y);
label_BB96:;
    /* $BB96: 20 */ nes_instruction_boundary(0xBB96, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1B98); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9137, 21)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xBB96, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_BB99:;
    /* $BB99: F0 */ nes_instruction_boundary(0xBB99, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_BBC4; }
label_BB9B:;
    /* $BB9B: A6 */ nes_instruction_boundary(0xBB9B, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_BB9D:;
    /* $BB9D: A0 */ nes_instruction_boundary(0xBB9D, 2); g_cpu.Y = 0x04; FLAG_NZ(g_cpu.Y);
label_BB9F:;
    /* $BB9F: BD */ nes_instruction_boundary(0xBB9F, 4); g_cpu.A = nes_read((0x6224 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_BBA2:;
    /* $BBA2: F0 */ nes_instruction_boundary(0xBBA2, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_BBAB; }
label_BBA4:;
    /* $BBA4: A0 */ nes_instruction_boundary(0xBBA4, 2); g_cpu.Y = 0x03; FLAG_NZ(g_cpu.Y);
label_BBA6:;
    /* $BBA6: DE */ nes_instruction_boundary(0xBBA6, 7); { uint16_t a=(0x6224 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_BBA9:;
    /* $BBA9: D0 */ nes_instruction_boundary(0xBBA9, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_BBCB; }
label_BBAB:;
    /* $BBAB: 98 */ nes_instruction_boundary(0xBBAB, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_BBAC:;
    /* $BBAC: 20 */ nes_instruction_boundary(0xBBAC, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1BAE); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC8DD, 21)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xBBAC, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_BBAF:;
    /* $BBAF: D0 */ nes_instruction_boundary(0xBBAF, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_BBC4; }
label_BBB1:;
    /* $BBB1: A6 */ nes_instruction_boundary(0xBBB1, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_BBB3:;
    /* $BBB3: A9 */ nes_instruction_boundary(0xBBB3, 2); g_cpu.A = 0x3C; FLAG_NZ(g_cpu.A);
label_BBB5:;
    /* $BBB5: 9D */ nes_instruction_boundary(0xBBB5, 5); nes_write((0x6224 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_BBB8:;
    /* $BBB8: A9 */ nes_instruction_boundary(0xBBB8, 2); g_cpu.A = 0x2B; FLAG_NZ(g_cpu.A);
label_BBBA:;
    /* $BBBA: 8D */ nes_instruction_boundary(0xBBBA, 4); nes_write(0x6031, g_cpu.A);
label_BBBD:;
    /* $BBBD: A9 */ nes_instruction_boundary(0xBBBD, 2); g_cpu.A = 0xEE; FLAG_NZ(g_cpu.A);
label_BBBF:;
    /* $BBBF: A0 */ nes_instruction_boundary(0xBBBF, 2); g_cpu.Y = 0xBA; FLAG_NZ(g_cpu.Y);
label_BBC1:;
    /* $BBC1: 4C */ nes_instruction_boundary(0xBBC1, 3); nes_cpu_instruction_boundary(0xCCA7, 2); call_by_address_tail(0xCCA7, -1); return;
label_BBC4:;
    /* $BBC4: A6 */ nes_instruction_boundary(0xBBC4, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_BBC6:;
    /* $BBC6: A9 */ nes_instruction_boundary(0xBBC6, 2); g_cpu.A = 0x3C; FLAG_NZ(g_cpu.A);
label_BBC8:;
    /* $BBC8: 9D */ nes_instruction_boundary(0xBBC8, 5); nes_write((0x6224 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_BBCB:;
    /* $BBCB: 60 */ nes_instruction_boundary(0xBBCB, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_BBCC:;
    /* $BBCC: 4C */ nes_instruction_boundary(0xBBCC, 3); nes_cpu_instruction_boundary(0x84B9, 2); call_by_address_tail(0x84B9, 21); return;
label_BBCF:;
    /* $BBCF: A6 */ nes_instruction_boundary(0xBBCF, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_BBD1:;
    /* $BBD1: A9 */ nes_instruction_boundary(0xBBD1, 2); g_cpu.A = 0x2B; FLAG_NZ(g_cpu.A);
label_BBD3:;
    /* $BBD3: 8D */ nes_instruction_boundary(0xBBD3, 4); nes_write(0x6031, g_cpu.A);
label_BBD6:;
    /* $BBD6: A9 */ nes_instruction_boundary(0xBBD6, 2); g_cpu.A = 0x12; FLAG_NZ(g_cpu.A);
label_BBD8:;
    /* $BBD8: A0 */ nes_instruction_boundary(0xBBD8, 2); g_cpu.Y = 0xBB; FLAG_NZ(g_cpu.Y);
label_BBDA:;
    /* $BBDA: 4C */ nes_instruction_boundary(0xBBDA, 3); nes_cpu_instruction_boundary(0xCCA7, 2); call_by_address_tail(0xCCA7, -1); return;
}

void func_9048_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9048_b21");
#endif
label_9048:;
    /* $9048: A6 */ nes_instruction_boundary(0x9048, 3); g_cpu.X = nes_read(0x11); FLAG_NZ(g_cpu.X);
label_904A:;
    /* $904A: A4 */ nes_instruction_boundary(0x904A, 3); g_cpu.Y = nes_read(0x12); FLAG_NZ(g_cpu.Y);
label_904C:;
    /* $904C: A9 */ nes_instruction_boundary(0x904C, 2); g_cpu.A = 0x09; FLAG_NZ(g_cpu.A);
label_904E:;
    /* $904E: 8D */ nes_instruction_boundary(0x904E, 4); nes_write(0x602F, g_cpu.A);
label_9051:;
    /* $9051: A9 */ nes_instruction_boundary(0x9051, 2); g_cpu.A = 0x12; FLAG_NZ(g_cpu.A);
label_9053:;
    /* $9053: 8D */ nes_instruction_boundary(0x9053, 4); nes_write(0x6030, g_cpu.A);
label_9056:;
    /* $9056: A9 */ nes_instruction_boundary(0x9056, 2); g_cpu.A = 0x4F; FLAG_NZ(g_cpu.A);
label_9058:;
    /* $9058: 20 */ nes_instruction_boundary(0x9058, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x105A); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xCBA2, 21)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9058, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_905B:;
    /* $905B: A8 */ nes_instruction_boundary(0x905B, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_905C:;
    /* $905C: A9 */ nes_instruction_boundary(0x905C, 2); g_cpu.A = 0x02; FLAG_NZ(g_cpu.A);
label_905E:;
    /* $905E: 99 */ nes_instruction_boundary(0x905E, 5); nes_write((0x61CA + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_9061:;
    /* $9061: A6 */ nes_instruction_boundary(0x9061, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_9063:;
    /* $9063: FE */ nes_instruction_boundary(0x9063, 7); { uint16_t a=(0x6224 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9066:;
    /* $9066: BD */ nes_instruction_boundary(0x9066, 4); g_cpu.A = nes_read((0x6224 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9069:;
    /* $9069: 29 */ nes_instruction_boundary(0x9069, 2); g_cpu.A &= 0x03; FLAG_NZ(g_cpu.A);
label_906B:;
    /* $906B: 9D */ nes_instruction_boundary(0x906B, 5); nes_write((0x6224 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_906E:;
    /* $906E: 99 */ nes_instruction_boundary(0x906E, 5); nes_write((0x0784 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_9071:;
    /* $9071: 29 */ nes_instruction_boundary(0x9071, 2); g_cpu.A &= 0x01; FLAG_NZ(g_cpu.A);
label_9073:;
    /* $9073: D0 */ nes_instruction_boundary(0x9073, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_907E; }
label_9075:;
    /* $9075: BD */ nes_instruction_boundary(0x9075, 4); g_cpu.A = nes_read((0x61DC + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9078:;
    /* $9078: 49 */ nes_instruction_boundary(0x9078, 2); g_cpu.A ^= 0xFF; FLAG_NZ(g_cpu.A);
label_907A:;
    /* $907A: 99 */ nes_instruction_boundary(0x907A, 5); nes_write((0x61DC + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_907D:;
    /* $907D: 60 */ nes_instruction_boundary(0x907D, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_907E:;
    /* $907E: BD */ nes_instruction_boundary(0x907E, 4); g_cpu.A = nes_read((0x61DC + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9081:;
    /* $9081: 99 */ nes_instruction_boundary(0x9081, 5); nes_write((0x61DC + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_9084:;
    /* $9084: 60 */ nes_instruction_boundary(0x9084, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A609_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A609_b21");
#endif
label_A609:;
    /* $A609: D9 */ nes_instruction_boundary(0xA609, 4); { uint8_t m=nes_read((0xA644 + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A60C:;
    /* $A60C: F0 */ nes_instruction_boundary(0xA60C, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_A613; }
label_A60E:;
    /* $A60E: A9 */ nes_instruction_boundary(0xA60E, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A610:;
    /* $A610: 8D */ nes_instruction_boundary(0xA610, 4); nes_write(0x0784, g_cpu.A);
label_A613:;
    /* $A613: AD */ nes_instruction_boundary(0xA613, 4); g_cpu.A = nes_read(0x0784); FLAG_NZ(g_cpu.A);
label_A616:;
    /* $A616: 18 */ nes_instruction_boundary(0xA616, 2); g_cpu.C = 0;
label_A617:;
    /* $A617: 79 */ nes_instruction_boundary(0xA617, 4); { uint8_t m=nes_read((0xA648 + g_cpu.Y) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A61A:;
    /* $A61A: 8D */ nes_instruction_boundary(0xA61A, 4); nes_write(0x0784, g_cpu.A);
label_A61D:;
    /* $A61D: D9 */ nes_instruction_boundary(0xA61D, 4); { uint8_t m=nes_read((0xA646 + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A620:;
    /* $A620: D0 */ nes_instruction_boundary(0xA620, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A627; }
label_A622:;
    /* $A622: A9 */ nes_instruction_boundary(0xA622, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A624:;
    /* $A624: 9D */ nes_instruction_boundary(0xA624, 5); nes_write((0x6200 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A627:;
    /* $A627: 60 */ nes_instruction_boundary(0xA627, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_901E_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_901E_b21");
#endif
label_901E:;
    /* $901E: 60 */ nes_instruction_boundary(0x901E, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A611_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A611_b21");
#endif
label_A611:;
    /* $A611: 84 */ nes_instruction_boundary(0xA611, 3); nes_write(0x07, g_cpu.Y);
label_A613:;
    /* $A613: AD */ nes_instruction_boundary(0xA613, 4); g_cpu.A = nes_read(0x0784); FLAG_NZ(g_cpu.A);
label_A616:;
    /* $A616: 18 */ nes_instruction_boundary(0xA616, 2); g_cpu.C = 0;
label_A617:;
    /* $A617: 79 */ nes_instruction_boundary(0xA617, 4); { uint8_t m=nes_read((0xA648 + g_cpu.Y) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A61A:;
    /* $A61A: 8D */ nes_instruction_boundary(0xA61A, 4); nes_write(0x0784, g_cpu.A);
label_A61D:;
    /* $A61D: D9 */ nes_instruction_boundary(0xA61D, 4); { uint8_t m=nes_read((0xA646 + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A620:;
    /* $A620: D0 */ nes_instruction_boundary(0xA620, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A627; }
label_A622:;
    /* $A622: A9 */ nes_instruction_boundary(0xA622, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A624:;
    /* $A624: 9D */ nes_instruction_boundary(0xA624, 5); nes_write((0x6200 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A627:;
    /* $A627: 60 */ nes_instruction_boundary(0xA627, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A46E_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A46E_b21");
#endif
label_A46E:;
    /* $A46E: 6E */ nes_instruction_boundary(0xA46E, 6); { uint16_t a=0x8568; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A471:;
    /* $A471: 10 */ nes_instruction_boundary(0xA471, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_A4DB; }
label_A473:;
    /* $A473: 9D */ nes_instruction_boundary(0xA473, 5); nes_write((0x61DC + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A476:;
    /* $A476: AD */ nes_instruction_boundary(0xA476, 4); g_cpu.A = nes_read(0x0789); FLAG_NZ(g_cpu.A);
label_A479:;
    /* $A479: F0 */ nes_instruction_boundary(0xA479, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_A480; }
label_A47B:;
    /* $A47B: A9 */ nes_instruction_boundary(0xA47B, 2); g_cpu.A = 0x03; FLAG_NZ(g_cpu.A);
label_A47D:;
    /* $A47D: 8D */ nes_instruction_boundary(0xA47D, 4); nes_write(0x078A, g_cpu.A);
label_A480:;
    /* $A480: CE */ nes_instruction_boundary(0xA480, 6); { uint16_t a=0x078A; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A483:;
    /* $A483: F0 */ nes_instruction_boundary(0xA483, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_A4A7; }
label_A485:;
    /* $A485: A5 */ nes_instruction_boundary(0xA485, 3); g_cpu.A = nes_read(0x10); FLAG_NZ(g_cpu.A);
label_A487:;
    /* $A487: A0 */ nes_instruction_boundary(0xA487, 2); g_cpu.Y = 0x04; FLAG_NZ(g_cpu.Y);
label_A489:;
    /* $A489: 88 */ nes_instruction_boundary(0xA489, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A48A:;
    /* $A48A: D9 */ nes_instruction_boundary(0xA48A, 4); { uint8_t m=nes_read((0xA4F6 + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A48D:;
    /* $A48D: B0 */ nes_instruction_boundary(0xA48D, 2); if (g_cpu.C) {
    nes_instruction_boundary(0xA489, 1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_A489;
    }
label_A48F:;
    /* $A48F: A5 */ nes_instruction_boundary(0xA48F, 3); g_cpu.A = nes_read(0x11); FLAG_NZ(g_cpu.A);
label_A491:;
    /* $A491: D9 */ nes_instruction_boundary(0xA491, 4); { uint8_t m=nes_read((0xA4FA + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A494:;
    /* $A494: B0 */ nes_instruction_boundary(0xA494, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_A4A7; }
label_A496:;
    /* $A496: A5 */ nes_instruction_boundary(0xA496, 3); g_cpu.A = nes_read(0x10); FLAG_NZ(g_cpu.A);
label_A498:;
    /* $A498: 9D */ nes_instruction_boundary(0xA498, 5); nes_write((0x61CA + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A49B:;
    /* $A49B: 68 */ nes_instruction_boundary(0xA49B, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A49C:;
    /* $A49C: 68 */ nes_instruction_boundary(0xA49C, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A49D:;
    /* $A49D: A9 */ nes_instruction_boundary(0xA49D, 2); g_cpu.A = 0x02; FLAG_NZ(g_cpu.A);
label_A49F:;
    /* $A49F: 8D */ nes_instruction_boundary(0xA49F, 4); nes_write(0x0788, g_cpu.A);
label_A4A2:;
    /* $A4A2: A0 */ nes_instruction_boundary(0xA4A2, 2); g_cpu.Y = 0x12; FLAG_NZ(g_cpu.Y);
label_A4A4:;
    /* $A4A4: 4C */ nes_instruction_boundary(0xA4A4, 3); nes_cpu_instruction_boundary(0xADC9, 2); call_by_address_tail(0xADC9, 21); return;
label_A4A7:;
    /* $A4A7: A9 */ nes_instruction_boundary(0xA4A7, 2); g_cpu.A = 0x03; FLAG_NZ(g_cpu.A);
label_A4A9:;
    /* $A4A9: 8D */ nes_instruction_boundary(0xA4A9, 4); nes_write(0x078A, g_cpu.A);
label_A4AC:;
    /* $A4AC: A9 */ nes_instruction_boundary(0xA4AC, 2); g_cpu.A = 0x18; FLAG_NZ(g_cpu.A);
label_A4AE:;
    /* $A4AE: 9D */ nes_instruction_boundary(0xA4AE, 5); nes_write((0x6224 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A4B1:;
    /* $A4B1: 20 */ nes_instruction_boundary(0xA4B1, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x04B3); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8D21, 21)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA4B1, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A4B4:;
    /* $A4B4: A9 */ nes_instruction_boundary(0xA4B4, 2); g_cpu.A = 0x4B; FLAG_NZ(g_cpu.A);
label_A4B6:;
    /* $A4B6: 20 */ nes_instruction_boundary(0xA4B6, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x04B8); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F826(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA4B6, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A4B9:;
    /* $A4B9: A9 */ nes_instruction_boundary(0xA4B9, 2); g_cpu.A = 0x0D; FLAG_NZ(g_cpu.A);
label_A4BB:;
    /* $A4BB: 8D */ nes_instruction_boundary(0xA4BB, 4); nes_write(0x07A9, g_cpu.A);
label_A4BE:;
    /* $A4BE: BC */ nes_instruction_boundary(0xA4BE, 4); g_cpu.Y = nes_read((0x6224 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_A4C1:;
    /* $A4C1: 4C */ nes_instruction_boundary(0xA4C1, 3); nes_cpu_instruction_boundary(0xA4C4, 2); call_by_address_tail(0xA4C4, 21); return;
label_A4DB:;
    /* $A4DB: D0 */ nes_instruction_boundary(0xA4DB, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A4E6; }
label_A4DD:;
    /* $A4DD: 20 */ nes_instruction_boundary(0xA4DD, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x04DF); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8D84, 21)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA4DD, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A4E0:;
    /* $A4E0: A9 */ nes_instruction_boundary(0xA4E0, 2); g_cpu.A = 0x1E; FLAG_NZ(g_cpu.A);
label_A4E2:;
    /* $A4E2: 8D */ nes_instruction_boundary(0xA4E2, 4); nes_write(0x078B, g_cpu.A);
label_A4E5:;
    /* $A4E5: 60 */ nes_instruction_boundary(0xA4E5, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A4E6:;
    /* $A4E6: 68 */ nes_instruction_boundary(0xA4E6, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A4E7:;
    /* $A4E7: 68 */ nes_instruction_boundary(0xA4E7, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A4E8:;
    /* $A4E8: 60 */ nes_instruction_boundary(0xA4E8, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A203_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A203_b21");
#endif
label_A203:;
    /* $A203: 10 */ nes_instruction_boundary(0xA203, 2); if (!g_cpu.N) { maybe_trigger_vblank(2); call_by_address_tail((uint16_t)(g_code_window_base + 0x0196), 21); return; }
label_A205:;
    /* $A205: 91 */ nes_instruction_boundary(0xA205, 6); nes_write((nes_read16zp(0x91) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_A207:;
    /* $A207: 91 */ nes_instruction_boundary(0xA207, 6); nes_write((nes_read16zp(0x92) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_A209:;
    /* $A209: 91 */ nes_instruction_boundary(0xA209, 6); nes_write((nes_read16zp(0x93) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_A20B:;
    /* $A20B: 94 */ nes_instruction_boundary(0xA20B, 4); nes_write((0x94 + g_cpu.X) & 0xFF, g_cpu.Y);
label_A20D:;
    /* $A20D: D0 */ nes_instruction_boundary(0xA20D, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0262), 21); return; }
label_A20F:;
    /* $A20F: 8C */ nes_instruction_boundary(0xA20F, 4); nes_write(0x0608, g_cpu.Y);
label_A212:;
    /* $A212: 30 */ nes_instruction_boundary(0xA212, 2); if (g_cpu.N) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x022B), 21); return; }
label_A214:;
    /* $A214: C9 */ nes_instruction_boundary(0xA214, 2); { int r=g_cpu.A-0xA0; g_cpu.C=(g_cpu.A>=0xA0)?1:0; FLAG_NZ(r&0xFF); }
label_A216:;
    /* $A216: 08 */ nes_instruction_boundary(0xA216, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_A217:;
    /* $A217: 5A */ nes_instruction_boundary(0xA217, 2); /* NOP */
label_A218:;
    /* $A218: A7 */ nes_instruction_boundary(0xA218, 3); g_cpu.A = g_cpu.X = nes_read(0x2B); FLAG_NZ(g_cpu.A);
label_A21A:;
    /* $A21A: 38 */ nes_instruction_boundary(0xA21A, 2); g_cpu.C = 1;
label_A21B:;
    /* $A21B: 0D */ nes_instruction_boundary(0xA21B, 4); g_cpu.A |= nes_read(0xFF02); FLAG_NZ(g_cpu.A);
label_A21E:;
    /* $A21E: 01 */ nes_instruction_boundary(0xA21E, 6); g_cpu.A |= nes_read(nes_read16zp((0x03 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A220:;
    /* $A220: D0 */ nes_instruction_boundary(0xA220, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x026D), 21); return; }
label_A222:;
    /* $A222: DE */ nes_instruction_boundary(0xA222, 7); { uint16_t a=(0xD13A + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A225:;
    /* $A225: 53 */ nes_instruction_boundary(0xA225, 8); { uint16_t a=(nes_read16zp(0x8C) + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_A227:;
    /* $A227: 18 */ nes_instruction_boundary(0xA227, 2); g_cpu.C = 0;
label_A228:;
    /* $A228: 91 */ nes_instruction_boundary(0xA228, 6); nes_write((nes_read16zp(0x91) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_A22A:;
    /* $A22A: 61 */ nes_instruction_boundary(0xA22A, 6); { uint8_t m=nes_read(nes_read16zp((0x04 + g_cpu.X) & 0xFF)); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A22C:;
    /* $A22C: 91 */ nes_instruction_boundary(0xA22C, 6); nes_write((nes_read16zp(0x62) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_A22E:;
    /* $A22E: 04 */ nes_instruction_boundary(0xA22E, 3); (void)nes_read(0x61); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A230:;
    /* $A230: FC */ nes_instruction_boundary(0xA230, 4); (void)nes_read((0x61A1 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A233:;
    /* $A233: FC */ nes_instruction_boundary(0xA233, 4); (void)nes_read((0x02A1 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A236:;
    /* $A236: 6F */ nes_instruction_boundary(0xA236, 6); { uint16_t a=0xD00C; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_A239:;
    /* $A239: 53 */ nes_instruction_boundary(0xA239, 8); { uint16_t a=(nes_read16zp(0x8C) + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_A23B:;
    /* $A23B: 08 */ nes_instruction_boundary(0xA23B, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_A23C:;
    /* $A23C: 06 */ nes_instruction_boundary(0xA23C, 5); { uint16_t a=0x30; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A23E:;
    /* $A23E: 17 */ nes_instruction_boundary(0xA23E, 6); { uint16_t a=(0xC9 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A240:;
    /* $A240: A0 */ nes_instruction_boundary(0xA240, 2); g_cpu.Y = 0x08; FLAG_NZ(g_cpu.Y);
label_A242:;
    /* $A242: 9A */ nes_instruction_boundary(0xA242, 2); g_cpu.S = g_cpu.X;
label_A243:;
    /* $A243: A7 */ nes_instruction_boundary(0xA243, 3); g_cpu.A = g_cpu.X = nes_read(0x2B); FLAG_NZ(g_cpu.A);
label_A245:;
    /* $A245: 0D */ nes_instruction_boundary(0xA245, 4); g_cpu.A |= nes_read(0xFF02); FLAG_NZ(g_cpu.A);
label_A248:;
    /* $A248: 38 */ nes_instruction_boundary(0xA248, 2); g_cpu.C = 1;
label_A249:;
    /* $A249: D8 */ nes_instruction_boundary(0xA249, 2); g_cpu.D = 0;
label_A24A:;
    /* $A24A: 53 */ nes_instruction_boundary(0xA24A, 8); { uint16_t a=(nes_read16zp(0x8C) + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_A24C:;
    /* $A24C: 2C */ nes_instruction_boundary(0xA24C, 4); { uint8_t m=nes_read(0x9092); g_cpu.Z=(g_cpu.A&m)?0:1; g_cpu.N=(m>>7)&1; g_cpu.V=(m>>6)&1; }
label_A24F:;
    /* $A24F: 06 */ nes_instruction_boundary(0xA24F, 5); { uint16_t a=0x30; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A251:;
    /* $A251: D0 */ nes_instruction_boundary(0xA251, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A2A6; }
label_A253:;
    /* $A253: 8C */ nes_instruction_boundary(0xA253, 4); nes_write(0x0608, g_cpu.Y);
label_A256:;
    /* $A256: 30 */ nes_instruction_boundary(0xA256, 2); if (g_cpu.N) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x026F), 21); return; }
label_A258:;
    /* $A258: C9 */ nes_instruction_boundary(0xA258, 2); { int r=g_cpu.A-0xA0; g_cpu.C=(g_cpu.A>=0xA0)?1:0; FLAG_NZ(r&0xFF); }
label_A25A:;
    /* $A25A: 08 */ nes_instruction_boundary(0xA25A, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_A25B:;
    /* $A25B: DA */ nes_instruction_boundary(0xA25B, 2); /* NOP */
label_A25C:;
    /* $A25C: A7 */ nes_instruction_boundary(0xA25C, 3); g_cpu.A = g_cpu.X = nes_read(0x2B); FLAG_NZ(g_cpu.A);
label_A25E:;
    /* $A25E: D0 */ nes_instruction_boundary(0xA25E, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0266), 21); return; }
label_A260:;
    /* $A260: AC */ nes_instruction_boundary(0xA260, 4); g_cpu.Y = nes_read(0x020D); FLAG_NZ(g_cpu.Y);
label_A263:;
    /* $A263: 14 */ nes_instruction_boundary(0xA263, 4); (void)nes_read((0x38 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A265:;
    /* $A265: 09 */ nes_instruction_boundary(0xA265, 2); g_cpu.A |= 0x38; FLAG_NZ(g_cpu.A);
label_A267:;
    /* $A267: 0D */ nes_instruction_boundary(0xA267, 4); g_cpu.A |= nes_read(0x3C02); FLAG_NZ(g_cpu.A);
label_A26A:;
    /* $A26A: 08 */ nes_instruction_boundary(0xA26A, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_A26B:;
    /* $A26B: B9 */ nes_instruction_boundary(0xA26B, 4); g_cpu.A = nes_read((0x2BA8 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A26E:;
    /* $A26E: D0 */ nes_instruction_boundary(0xA26E, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x02C1), 21); return; }
label_A270:;
    /* $A270: 88 */ nes_instruction_boundary(0xA270, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A271:;
    /* $A271: D0 */ nes_instruction_boundary(0xA271, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A2C6; }
label_A273:;
    /* $A273: 8C */ nes_instruction_boundary(0xA273, 4); nes_write(0x0916, g_cpu.Y);
label_A276:;
    /* $A276: 0D */ nes_instruction_boundary(0xA276, 4); g_cpu.A |= nes_read(0x0000); FLAG_NZ(g_cpu.A);
label_A279:;
    /* $A279: 38 */ nes_instruction_boundary(0xA279, 2); g_cpu.C = 1;
label_A27A:;
    /* $A27A: 26 */ nes_instruction_boundary(0xA27A, 5); { uint16_t a=0x52; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A27C:;
    /* $A27C: 99 */ nes_instruction_boundary(0xA27C, 5); nes_write((0x0021 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_A27F:;
    /* $A27F: 00 */ nes_instruction_boundary(0xA27F, 7); nes_brk_executed(0xA27F); return;
label_A280:;
    /* $A280: 0C */ nes_instruction_boundary(0xA280, 4); (void)nes_read(0x1800); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A283:;
    /* $A283: C8 */ nes_instruction_boundary(0xA283, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A284:;
    /* $A284: 83 */ nes_instruction_boundary(0xA284, 6); nes_write(nes_read16zp((0x08 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_A286:;
    /* $A286: 28 */ nes_instruction_boundary(0xA286, 4); { g_cpu.S++; uint8_t p = g_ram[0x100 + g_cpu.S];
  g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1;
  g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
label_A287:;
    /* $A287: A9 */ nes_instruction_boundary(0xA287, 2); g_cpu.A = 0x2B; FLAG_NZ(g_cpu.A);
label_A289:;
    /* $A289: 11 */ nes_instruction_boundary(0xA289, 5); g_cpu.A |= nes_read((nes_read16zp(0x84) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A28B:;
    /* $A28B: 07 */ nes_instruction_boundary(0xA28B, 5); { uint16_t a=0x00; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A28D:;
    /* $A28D: D0 */ nes_instruction_boundary(0xA28D, 2); if (!g_cpu.Z) {
    nes_instruction_boundary(0xA284, 1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_A284;
    }
label_A28F:;
    /* $A28F: AB */ nes_instruction_boundary(0xA28F, 2); g_cpu.A = g_cpu.X = 0xD0; FLAG_NZ(g_cpu.A);
label_A291:;
    /* $A291: C6 */ nes_instruction_boundary(0xA291, 5); { uint16_t a=0x8A; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A293:;
    /* $A293: 0A */ nes_instruction_boundary(0xA293, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_A294:;
    /* $A294: 97 */ nes_instruction_boundary(0xA294, 4); nes_write((0xA2 + g_cpu.Y) & 0xFF, g_cpu.A & g_cpu.X); /* SAX */
label_A296:;
    /* $A296: 09 */ nes_instruction_boundary(0xA296, 2); g_cpu.A |= 0x11; FLAG_NZ(g_cpu.A);
label_A298:;
    /* $A298: 43 */ nes_instruction_boundary(0xA298, 8); { uint16_t a=nes_read16zp((0x00 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_A29A:;
    /* $A29A: CE */ nes_instruction_boundary(0xA29A, 6); { uint16_t a=0xD0D0; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A29D:;
    /* $A29D: DE */ nes_instruction_boundary(0xA29D, 7); { uint16_t a=(0x1209 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A2A0:;
    /* $A2A0: 42 */ nes_instruction_boundary(0xA2A0, 2); /* ILLEGAL $42 — skip 1 */
label_A2A1:;
    /* $A2A1: 00 */ nes_instruction_boundary(0xA2A1, 7); nes_brk_executed(0xA2A1); return;
label_A2A2:;
    /* $A2A2: 00 */ nes_instruction_boundary(0xA2A2, 7); nes_brk_executed(0xA2A2); return;
label_A2A3:;
    /* $A2A3: 00 */ nes_instruction_boundary(0xA2A3, 7); nes_brk_executed(0xA2A3); return;
label_A2A4:;
    /* $A2A4: 02 */ nes_instruction_boundary(0xA2A4, 2); /* ILLEGAL $02 — skip 1 */
label_A2A5:;
    /* $A2A5: 00 */ nes_instruction_boundary(0xA2A5, 7); nes_brk_executed(0xA2A5); return;
label_A2A6:;
    /* $A2A6: 1A */ nes_instruction_boundary(0xA2A6, 2); /* NOP */
label_A2A7:;
    /* $A2A7: F8 */ nes_instruction_boundary(0xA2A7, 2); g_cpu.D = 1;
label_A2A8:;
    /* $A2A8: 80 */ nes_instruction_boundary(0xA2A8, 2); /* NOP */
label_A2AA:;
    /* $A2AA: D0 */ nes_instruction_boundary(0xA2AA, 2); if (!g_cpu.Z) { maybe_trigger_vblank(2); call_by_address_tail((uint16_t)(g_code_window_base + 0x0312), 21); return; }
label_A2AC:;
    /* $A2AC: AB */ nes_instruction_boundary(0xA2AC, 2); g_cpu.A = g_cpu.X = 0x08; FLAG_NZ(g_cpu.A);
label_A2AE:;
    /* $A2AE: 38 */ nes_instruction_boundary(0xA2AE, 2); g_cpu.C = 1;
label_A2AF:;
    /* $A2AF: A9 */ nes_instruction_boundary(0xA2AF, 2); g_cpu.A = 0x2B; FLAG_NZ(g_cpu.A);
label_A2B1:;
    /* $A2B1: D0 */ nes_instruction_boundary(0xA2B1, 2); if (!g_cpu.Z) { maybe_trigger_vblank(2); goto label_A304; }
label_A2B3:;
    /* $A2B3: 88 */ nes_instruction_boundary(0xA2B3, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A2B4:;
    /* $A2B4: D0 */ nes_instruction_boundary(0xA2B4, 2); if (!g_cpu.Z) { maybe_trigger_vblank(2); call_by_address_tail((uint16_t)(g_code_window_base + 0x0309), 21); return; }
label_A2B6:;
    /* $A2B6: 8C */ nes_instruction_boundary(0xA2B6, 4); nes_write(0x0922, g_cpu.Y);
label_A2B9:;
    /* $A2B9: 38 */ nes_instruction_boundary(0xA2B9, 2); g_cpu.C = 1;
label_A2BA:;
    /* $A2BA: D0 */ nes_instruction_boundary(0xA2BA, 2); if (!g_cpu.Z) { maybe_trigger_vblank(2); goto label_A30F; }
label_A2BC:;
    /* $A2BC: 8C */ nes_instruction_boundary(0xA2BC, 4); nes_write(0x060C, g_cpu.Y);
label_A2BF:;
    /* $A2BF: 20 */ nes_instruction_boundary(0xA2BF, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x02C1); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xD0D0, 21)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA2BF, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A2C2:;
    /* $A2C2: DE */ nes_instruction_boundary(0xA2C2, 7); { uint16_t a=(0x1209 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A2C5:;
    /* $A2C5: 42 */ nes_instruction_boundary(0xA2C5, 2); /* ILLEGAL $42 — skip 1 */
label_A2C6:;
    /* $A2C6: 00 */ nes_instruction_boundary(0xA2C6, 7); nes_brk_executed(0xA2C6); return;
label_A2C7:;
    /* $A2C7: 00 */ nes_instruction_boundary(0xA2C7, 7); nes_brk_executed(0xA2C7); return;
label_A2C8:;
    /* $A2C8: 00 */ nes_instruction_boundary(0xA2C8, 7); nes_brk_executed(0xA2C8); return;
label_A2C9:;
    /* $A2C9: 03 */ nes_instruction_boundary(0xA2C9, 8); { uint16_t a=nes_read16zp((0x00 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A2CB:;
    /* $A2CB: D0 */ nes_instruction_boundary(0xA2CB, 2); if (!g_cpu.Z) {
    nes_instruction_boundary(0xA29D, 1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_A29D;
    }
label_A2CD:;
    /* $A2CD: DE */ nes_instruction_boundary(0xA2CD, 7); { uint16_t a=(0x1209 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A2D0:;
    /* $A2D0: 42 */ nes_instruction_boundary(0xA2D0, 2); /* ILLEGAL $42 — skip 1 */
label_A2D1:;
    /* $A2D1: 00 */ nes_instruction_boundary(0xA2D1, 7); nes_brk_executed(0xA2D1); return;
label_A2D2:;
    /* $A2D2: 00 */ nes_instruction_boundary(0xA2D2, 7); nes_brk_executed(0xA2D2); return;
label_A2D3:;
    /* $A2D3: 00 */ nes_instruction_boundary(0xA2D3, 7); nes_brk_executed(0xA2D3); return;
label_A2D4:;
    /* $A2D4: 04 */ nes_instruction_boundary(0xA2D4, 3); (void)nes_read(0x00); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A2D6:;
    /* $A2D6: 06 */ nes_instruction_boundary(0xA2D6, 5); { uint16_t a=0x30; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A2D8:;
    /* $A2D8: D0 */ nes_instruction_boundary(0xA2D8, 2); if (!g_cpu.Z) { maybe_trigger_vblank(2); goto label_A325; }
label_A2DA:;
    /* $A2DA: DE */ nes_instruction_boundary(0xA2DA, 7); { uint16_t a=(0xD00B + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A2DD:;
    /* $A2DD: 53 */ nes_instruction_boundary(0xA2DD, 8); { uint16_t a=(nes_read16zp(0x8C) + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_A2DF:;
    /* $A2DF: 12 */ nes_instruction_boundary(0xA2DF, 2); /* ILLEGAL $12 — skip 1 */
label_A2E0:;
    /* $A2E0: 06 */ nes_instruction_boundary(0xA2E0, 5); { uint16_t a=0x0A; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A2E2:;
    /* $A2E2: C4 */ nes_instruction_boundary(0xA2E2, 3); { uint8_t m=nes_read(0x00); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A2E4:;
    /* $A2E4: FC */ nes_instruction_boundary(0xA2E4, 4); (void)nes_read((0x00C4 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A2E7:;
    /* $A2E7: FF */ nes_instruction_boundary(0xA2E7, 7); { uint16_t a=(0x00C4 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_A2EA:;
    /* $A2EA: 01 */ nes_instruction_boundary(0xA2EA, 6); g_cpu.A |= nes_read(nes_read16zp((0xC4 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A2EC:;
    /* $A2EC: 00 */ nes_instruction_boundary(0xA2EC, 7); nes_brk_executed(0xA2EC); return;
label_A2ED:;
    /* $A2ED: 04 */ nes_instruction_boundary(0xA2ED, 3); (void)nes_read(0x38); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A2EF:;
    /* $A2EF: 06 */ nes_instruction_boundary(0xA2EF, 5); { uint16_t a=0x20; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A2F1:;
    /* $A2F1: 90 */ nes_instruction_boundary(0xA2F1, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A2F9; }
label_A2F3:;
    /* $A2F3: 14 */ nes_instruction_boundary(0xA2F3, 4); (void)nes_read((0x01 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A2F5:;
    /* $A2F5: 05 */ nes_instruction_boundary(0xA2F5, 3); g_cpu.A |= nes_read(0x94); FLAG_NZ(g_cpu.A);
label_A2F7:;
    /* $A2F7: 02 */ nes_instruction_boundary(0xA2F7, 2); /* ILLEGAL $02 — skip 1 */
label_A2F8:;
    /* $A2F8: 58 */ nes_instruction_boundary(0xA2F8, 2); g_cpu.I = 0;
label_A2F9:;
    /* $A2F9: 1E */ nes_instruction_boundary(0xA2F9, 7); { uint16_t a=(0x2158 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A2FC:;
    /* $A2FC: 80 */ nes_instruction_boundary(0xA2FC, 2); /* NOP */
label_A2FE:;
    /* $A2FE: 10 */ nes_instruction_boundary(0xA2FE, 2); if (!g_cpu.N) { maybe_trigger_vblank(2); call_by_address_tail((uint16_t)(g_code_window_base + 0x02C0), 21); return; }
label_A300:;
    /* $A300: 00 */ nes_instruction_boundary(0xA300, 7); nes_brk_executed(0xA300); return;
label_A301:;
    /* $A301: F9 */ nes_instruction_boundary(0xA301, 4); { uint8_t m=nes_read((0x4808 + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A304:;
    /* $A304: A9 */ nes_instruction_boundary(0xA304, 2); g_cpu.A = 0x2B; FLAG_NZ(g_cpu.A);
label_A306:;
    /* $A306: D0 */ nes_instruction_boundary(0xA306, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A353; }
label_A308:;
    /* $A308: DE */ nes_instruction_boundary(0xA308, 7); { uint16_t a=(0x5236 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A30B:;
    /* $A30B: 1E */ nes_instruction_boundary(0xA30B, 7); { uint16_t a=(0x1772 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A30E:;
    /* $A30E: 0A */ nes_instruction_boundary(0xA30E, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_A30F:;
    /* $A30F: A3 */ nes_instruction_boundary(0xA30F, 6); g_cpu.A = g_cpu.X = nes_read(nes_read16zp((0x50 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A311:;
    /* $A311: FF */ nes_instruction_boundary(0xA311, 7); { uint16_t a=(0x3C06 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_A314:;
    /* $A314: D0 */ nes_instruction_boundary(0xA314, 2); if (!g_cpu.Z) { maybe_trigger_vblank(2); call_by_address_tail((uint16_t)(g_code_window_base + 0x02E6), 21); return; }
label_A316:;
    /* $A316: DE */ nes_instruction_boundary(0xA316, 7); { uint16_t a=(0x1209 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A319:;
    /* $A319: 06 */ nes_instruction_boundary(0xA319, 5); { uint16_t a=0x00; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A31B:;
    /* $A31B: 00 */ nes_instruction_boundary(0xA31B, 7); nes_brk_executed(0xA31B); return;
label_A31C:;
    /* $A31C: 00 */ nes_instruction_boundary(0xA31C, 7); nes_brk_executed(0xA31C); return;
label_A31D:;
    /* $A31D: 02 */ nes_instruction_boundary(0xA31D, 2); /* ILLEGAL $02 — skip 1 */
label_A31E:;
    /* $A31E: 00 */ nes_instruction_boundary(0xA31E, 7); nes_brk_executed(0xA31E); return;
label_A31F:;
    /* $A31F: 00 */ nes_instruction_boundary(0xA31F, 7); nes_brk_executed(0xA31F); return;
label_A320:;
    /* $A320: A6 */ nes_instruction_boundary(0xA320, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A322:;
    /* $A322: BD */ nes_instruction_boundary(0xA322, 4); g_cpu.A = nes_read((0x61DC + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A325:;
    /* $A325: 48 */ nes_instruction_boundary(0xA325, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_A326:;
    /* $A326: BD */ nes_instruction_boundary(0xA326, 4); g_cpu.A = nes_read((0x61CA + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A329:;
    /* $A329: 48 */ nes_instruction_boundary(0xA329, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_A32A:;
    /* $A32A: AD */ nes_instruction_boundary(0xA32A, 4); g_cpu.A = nes_read(0x05E3); FLAG_NZ(g_cpu.A);
label_A32D:;
    /* $A32D: C9 */ nes_instruction_boundary(0xA32D, 2); { int r=g_cpu.A-0x03; g_cpu.C=(g_cpu.A>=0x03)?1:0; FLAG_NZ(r&0xFF); }
label_A32F:;
    /* $A32F: D0 */ nes_instruction_boundary(0xA32F, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A338; }
label_A331:;
    /* $A331: AD */ nes_instruction_boundary(0xA331, 4); g_cpu.A = nes_read(0x05FB); FLAG_NZ(g_cpu.A);
label_A334:;
    /* $A334: 29 */ nes_instruction_boundary(0xA334, 2); g_cpu.A &= 0x10; FLAG_NZ(g_cpu.A);
label_A336:;
    /* $A336: F0 */ nes_instruction_boundary(0xA336, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_A386; }
label_A338:;
    /* $A338: BD */ nes_instruction_boundary(0xA338, 4); g_cpu.A = nes_read((0x6224 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A33B:;
    /* $A33B: D0 */ nes_instruction_boundary(0xA33B, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A386; }
label_A33D:;
    /* $A33D: AD */ nes_instruction_boundary(0xA33D, 4); g_cpu.A = nes_read(0x078B); FLAG_NZ(g_cpu.A);
label_A340:;
    /* $A340: D0 */ nes_instruction_boundary(0xA340, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A386; }
label_A342:;
    /* $A342: BD */ nes_instruction_boundary(0xA342, 4); g_cpu.A = nes_read((0x62FC + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A345:;
    /* $A345: 29 */ nes_instruction_boundary(0xA345, 2); g_cpu.A &= 0x7F; FLAG_NZ(g_cpu.A);
label_A347:;
    /* $A347: 9D */ nes_instruction_boundary(0xA347, 5); nes_write((0x62FC + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A34A:;
    /* $A34A: A9 */ nes_instruction_boundary(0xA34A, 2); g_cpu.A = 0x7C; FLAG_NZ(g_cpu.A);
label_A34C:;
    /* $A34C: A2 */ nes_instruction_boundary(0xA34C, 2); g_cpu.X = 0x88; FLAG_NZ(g_cpu.X);
label_A34E:;
    /* $A34E: 20 */ nes_instruction_boundary(0xA34E, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0350); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E31D(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA34E, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A351:;
    /* $A351: A6 */ nes_instruction_boundary(0xA351, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A353:;
    /* $A353: 90 */ nes_instruction_boundary(0xA353, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A378; }
label_A355:;
    /* $A355: BC */ nes_instruction_boundary(0xA355, 4); g_cpu.Y = nes_read((0x6224 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_A358:;
    /* $A358: A9 */ nes_instruction_boundary(0xA358, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A35A:;
    /* $A35A: 9D */ nes_instruction_boundary(0xA35A, 5); nes_write((0x6224 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A35D:;
    /* $A35D: 88 */ nes_instruction_boundary(0xA35D, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A35E:;
    /* $A35E: D0 */ nes_instruction_boundary(0xA35E, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A363; }
label_A360:;
    /* $A360: 4C */ nes_instruction_boundary(0xA360, 3); nes_cpu_instruction_boundary(0xA413, 2); call_by_address_tail(0xA413, 21); return;
label_A363:;
    /* $A363: 88 */ nes_instruction_boundary(0xA363, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A364:;
    /* $A364: F0 */ nes_instruction_boundary(0xA364, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_A369; }
label_A366:;
    /* $A366: 4C */ nes_instruction_boundary(0xA366, 3); nes_cpu_instruction_boundary(0xA422, 2); call_by_address_tail(0xA422, 21); return;
label_A369:;
    /* $A369: 68 */ nes_instruction_boundary(0xA369, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A36A:;
    /* $A36A: 9D */ nes_instruction_boundary(0xA36A, 5); nes_write((0x61CA + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A36D:;
    /* $A36D: 68 */ nes_instruction_boundary(0xA36D, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A36E:;
    /* $A36E: 9D */ nes_instruction_boundary(0xA36E, 5); nes_write((0x61DC + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A371:;
    /* $A371: 68 */ nes_instruction_boundary(0xA371, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A372:;
    /* $A372: 68 */ nes_instruction_boundary(0xA372, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A373:;
    /* $A373: A0 */ nes_instruction_boundary(0xA373, 2); g_cpu.Y = 0x12; FLAG_NZ(g_cpu.Y);
label_A375:;
    /* $A375: 4C */ nes_instruction_boundary(0xA375, 3); nes_cpu_instruction_boundary(0xADC9, 2); call_by_address_tail(0xADC9, 21); return;
label_A378:;
    /* $A378: A9 */ nes_instruction_boundary(0xA378, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A37A:;
    /* $A37A: 9D */ nes_instruction_boundary(0xA37A, 5); nes_write((0x6224 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A37D:;
    /* $A37D: 68 */ nes_instruction_boundary(0xA37D, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A37E:;
    /* $A37E: 9D */ nes_instruction_boundary(0xA37E, 5); nes_write((0x61CA + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A381:;
    /* $A381: 68 */ nes_instruction_boundary(0xA381, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A382:;
    /* $A382: 9D */ nes_instruction_boundary(0xA382, 5); nes_write((0x61DC + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A385:;
    /* $A385: 60 */ nes_instruction_boundary(0xA385, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A386:;
    /* $A386: AD */ nes_instruction_boundary(0xA386, 4); g_cpu.A = nes_read(0x078B); FLAG_NZ(g_cpu.A);
label_A389:;
    /* $A389: F0 */ nes_instruction_boundary(0xA389, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_A3CC; }
label_A38B:;
    /* $A38B: AD */ nes_instruction_boundary(0xA38B, 4); g_cpu.A = nes_read(0x603D); FLAG_NZ(g_cpu.A);
label_A38E:;
    /* $A38E: 29 */ nes_instruction_boundary(0xA38E, 2); g_cpu.A &= 0x03; FLAG_NZ(g_cpu.A);
label_A390:;
    /* $A390: D0 */ nes_instruction_boundary(0xA390, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A39A; }
label_A392:;
    /* $A392: BD */ nes_instruction_boundary(0xA392, 4); g_cpu.A = nes_read((0x62FC + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A395:;
    /* $A395: 49 */ nes_instruction_boundary(0xA395, 2); g_cpu.A ^= 0x80; FLAG_NZ(g_cpu.A);
label_A397:;
    /* $A397: 9D */ nes_instruction_boundary(0xA397, 5); nes_write((0x62FC + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A39A:;
    /* $A39A: CE */ nes_instruction_boundary(0xA39A, 6); { uint16_t a=0x078B; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A39D:;
    /* $A39D: A9 */ nes_instruction_boundary(0xA39D, 2); g_cpu.A = 0x34; FLAG_NZ(g_cpu.A);
label_A39F:;
    /* $A39F: A2 */ nes_instruction_boundary(0xA39F, 2); g_cpu.X = 0x88; FLAG_NZ(g_cpu.X);
label_A3A1:;
    /* $A3A1: 20 */ nes_instruction_boundary(0xA3A1, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x03A3); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E31D(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA3A1, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A3A4:;
    /* $A3A4: A6 */ nes_instruction_boundary(0xA3A4, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A3A6:;
    /* $A3A6: 90 */ nes_instruction_boundary(0xA3A6, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A3C3; }
label_A3A8:;
    /* $A3A8: A9 */ nes_instruction_boundary(0xA3A8, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A3AA:;
    /* $A3AA: 8D */ nes_instruction_boundary(0xA3AA, 4); nes_write(0x078B, g_cpu.A);
label_A3AD:;
    /* $A3AD: BD */ nes_instruction_boundary(0xA3AD, 4); g_cpu.A = nes_read((0x62FC + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A3B0:;
    /* $A3B0: 29 */ nes_instruction_boundary(0xA3B0, 2); g_cpu.A &= 0x7F; FLAG_NZ(g_cpu.A);
label_A3B2:;
    /* $A3B2: 9D */ nes_instruction_boundary(0xA3B2, 5); nes_write((0x62FC + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A3B5:;
    /* $A3B5: BC */ nes_instruction_boundary(0xA3B5, 4); g_cpu.Y = nes_read((0x6224 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_A3B8:;
    /* $A3B8: A9 */ nes_instruction_boundary(0xA3B8, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A3BA:;
    /* $A3BA: 9D */ nes_instruction_boundary(0xA3BA, 5); nes_write((0x6224 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A3BD:;
    /* $A3BD: 88 */ nes_instruction_boundary(0xA3BD, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A3BE:;
    /* $A3BE: F0 */ nes_instruction_boundary(0xA3BE, 2); if (g_cpu.Z) { maybe_trigger_vblank(2); goto label_A413; }
label_A3C0:;
    /* $A3C0: 4C */ nes_instruction_boundary(0xA3C0, 3); nes_cpu_instruction_boundary(0xA422, 2); call_by_address_tail(0xA422, 21); return;
label_A3C3:;
    /* $A3C3: 68 */ nes_instruction_boundary(0xA3C3, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A3C4:;
    /* $A3C4: 9D */ nes_instruction_boundary(0xA3C4, 5); nes_write((0x61CA + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A3C7:;
    /* $A3C7: 68 */ nes_instruction_boundary(0xA3C7, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A3C8:;
    /* $A3C8: 9D */ nes_instruction_boundary(0xA3C8, 5); nes_write((0x61DC + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A3CB:;
    /* $A3CB: 60 */ nes_instruction_boundary(0xA3CB, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A3CC:;
    /* $A3CC: BD */ nes_instruction_boundary(0xA3CC, 4); g_cpu.A = nes_read((0x62FC + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A3CF:;
    /* $A3CF: 29 */ nes_instruction_boundary(0xA3CF, 2); g_cpu.A &= 0x7F; FLAG_NZ(g_cpu.A);
label_A3D1:;
    /* $A3D1: 9D */ nes_instruction_boundary(0xA3D1, 5); nes_write((0x62FC + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A3D4:;
    /* $A3D4: BC */ nes_instruction_boundary(0xA3D4, 4); g_cpu.Y = nes_read((0x6224 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_A3D7:;
    /* $A3D7: F0 */ nes_instruction_boundary(0xA3D7, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_A3DE; }
label_A3D9:;
    /* $A3D9: 68 */ nes_instruction_boundary(0xA3D9, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A3DA:;
    /* $A3DA: 68 */ nes_instruction_boundary(0xA3DA, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A3DB:;
    /* $A3DB: 4C */ nes_instruction_boundary(0xA3DB, 3); nes_cpu_instruction_boundary(0xA4C4, 2); call_by_address_tail(0xA4C4, 21); return;
label_A3DE:;
    /* $A3DE: AC */ nes_instruction_boundary(0xA3DE, 4); g_cpu.Y = nes_read(0x0788); FLAG_NZ(g_cpu.Y);
label_A3E1:;
    /* $A3E1: B9 */ nes_instruction_boundary(0xA3E1, 4); g_cpu.A = nes_read((0xA50E + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A3E4:;
    /* $A3E4: BE */ nes_instruction_boundary(0xA3E4, 4); g_cpu.X = nes_read((0xA511 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.X);
label_A3E7:;
    /* $A3E7: 20 */ nes_instruction_boundary(0xA3E7, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x03E9); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E31D(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA3E7, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A3EA:;
    /* $A3EA: A6 */ nes_instruction_boundary(0xA3EA, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A3EC:;
    /* $A3EC: BC */ nes_instruction_boundary(0xA3EC, 4); g_cpu.Y = nes_read((0x6224 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_A3EF:;
    /* $A3EF: D0 */ nes_instruction_boundary(0xA3EF, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A3FE; }
label_A3F1:;
    /* $A3F1: 68 */ nes_instruction_boundary(0xA3F1, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A3F2:;
    /* $A3F2: 9D */ nes_instruction_boundary(0xA3F2, 5); nes_write((0x61CA + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A3F5:;
    /* $A3F5: 68 */ nes_instruction_boundary(0xA3F5, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A3F6:;
    /* $A3F6: 9D */ nes_instruction_boundary(0xA3F6, 5); nes_write((0x61DC + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A3F9:;
    /* $A3F9: 90 */ nes_instruction_boundary(0xA3F9, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A3FD; }
label_A3FB:;
    /* $A3FB: 68 */ nes_instruction_boundary(0xA3FB, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A3FC:;
    /* $A3FC: 68 */ nes_instruction_boundary(0xA3FC, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A3FD:;
    /* $A3FD: 60 */ nes_instruction_boundary(0xA3FD, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A3FE:;
    /* $A3FE: 88 */ nes_instruction_boundary(0xA3FE, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A3FF:;
    /* $A3FF: B9 */ nes_instruction_boundary(0xA3FF, 4); g_cpu.A = nes_read((0xA508 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A402:;
    /* $A402: 8D */ nes_instruction_boundary(0xA402, 4); nes_write(0x6038, g_cpu.A);
label_A405:;
    /* $A405: B9 */ nes_instruction_boundary(0xA405, 4); g_cpu.A = nes_read((0xA50B + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A408:;
    /* $A408: 8D */ nes_instruction_boundary(0xA408, 4); nes_write(0x6039, g_cpu.A);
label_A40B:;
    /* $A40B: A9 */ nes_instruction_boundary(0xA40B, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A40D:;
    /* $A40D: 9D */ nes_instruction_boundary(0xA40D, 5); nes_write((0x6224 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A410:;
    /* $A410: 6C */ nes_instruction_boundary(0xA410, 5); { uint16_t _jt = nes_read16_jmpbug(0x6038); nes_cpu_instruction_boundary(_jt, 2); call_by_address_tail(_jt, -1); return; }
label_A413:;
    /* $A413: 68 */ nes_instruction_boundary(0xA413, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A414:;
    /* $A414: 9D */ nes_instruction_boundary(0xA414, 5); nes_write((0x61CA + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A417:;
    /* $A417: 68 */ nes_instruction_boundary(0xA417, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A418:;
    /* $A418: 9D */ nes_instruction_boundary(0xA418, 5); nes_write((0x61DC + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A41B:;
    /* $A41B: 68 */ nes_instruction_boundary(0xA41B, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A41C:;
    /* $A41C: 68 */ nes_instruction_boundary(0xA41C, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A41D:;
    /* $A41D: A0 */ nes_instruction_boundary(0xA41D, 2); g_cpu.Y = 0x11; FLAG_NZ(g_cpu.Y);
label_A41F:;
    /* $A41F: 4C */ nes_instruction_boundary(0xA41F, 3); nes_cpu_instruction_boundary(0xADC9, 2); call_by_address_tail(0xADC9, 21); return;
label_A422:; return;
label_A424:; return;
label_A427:; return;
label_A429:; return;
label_A42B:; return;
label_A42C:; return;
label_A42F:; return;
label_A430:; return;
label_A433:; return;
label_A435:; return;
label_A436:; return;
label_A439:; return;
label_A43B:; return;
label_A43D:; return;
label_A43F:; return;
label_A441:; return;
label_A444:; return;
label_A446:; return;
label_A448:; return;
label_A44B:; return;
label_A44D:; return;
label_A44F:; return;
label_A452:; return;
label_A455:; return;
label_A456:; return;
label_A457:; return;
label_A459:; return;
label_A45C:; return;
label_A45D:; return;
label_A45E:; return;
label_A460:; return;
label_A463:; return;
label_A466:; return;
label_A468:; return;
label_A46B:; return;
label_A46D:; return;
label_A46F:; return;
label_A470:; return;
label_A472:; return;
label_A473:; return;
label_A476:; return;
label_A479:; return;
label_A47B:; return;
label_A47D:; return;
label_A480:; return;
label_A483:; return;
label_A485:; return;
label_A487:; return;
label_A489:; return;
label_A48A:; return;
label_A48D:; return;
label_A48F:; return;
label_A491:; return;
label_A494:; return;
label_A496:; return;
label_A498:; return;
label_A49B:; return;
label_A49C:; return;
label_A49D:; return;
label_A49F:; return;
label_A4A2:; return;
label_A4A4:; return;
label_A4A7:; return;
label_A4A9:; return;
label_A4AC:; return;
label_A4AE:; return;
label_A4B1:; return;
label_A4B4:; return;
label_A4B6:; return;
label_A4B9:; return;
label_A4BB:; return;
label_A4BE:; return;
label_A4C1:; return;
label_A4C4:; return;
label_A4C7:; return;
label_A4CA:; return;
label_A4CC:; return;
label_A4CD:; return;
label_A4D0:; return;
label_A4D3:; return;
label_A4D6:; return;
label_A4D8:; return;
label_A4DB:; return;
label_A4DD:; return;
label_A4E0:; return;
label_A4E2:; return;
label_A4E5:; return;
label_A4E6:; return;
label_A4E7:; return;
label_A4E8:; return;
label_A4E9:; return;
label_A4EC:; return;
label_A4EF:; return;
label_A4F2:; return;
label_A4F5:; return;
label_A4F8:; return;
label_A4FB:; return;
label_A4FD:; return;
label_A4FF:; return;
label_A501:; return;
label_A502:; return;
label_A503:; return;
label_A504:; return;
label_A506:; return;
label_A507:; return;
label_A509:; return;
label_A50B:; return;
label_A50D:; return;
label_A50F:; return;
label_A512:; return;
label_A513:; return;
label_A514:; return;
label_A517:; return;
label_A519:; return;
label_A51C:; return;
label_A51E:; return;
label_A521:; return;
label_A524:; return;
label_A526:; return;
label_A528:; return;
label_A52A:; return;
label_A52C:; return;
label_A52F:; return;
label_A532:; return;
label_A534:; return;
label_A537:; return;
label_A539:; return;
label_A53C:; return;
label_A53F:; return;
label_A541:; return;
label_A544:; return;
label_A546:; return;
label_A549:; return;
label_A54B:; return;
label_A54E:; return;
label_A550:; return;
label_A553:; return;
label_A554:; return;
label_A556:; return;
label_A559:; return;
label_A55C:; return;
label_A55E:; return;
label_A560:; return;
label_A563:; return;
label_A565:; return;
label_A567:; return;
label_A568:; return;
label_A56B:; return;
label_A56E:; return;
label_A571:; return;
label_A574:; return;
label_A577:; return;
label_A57A:; return;
label_A57D:; return;
label_A580:; return;
label_A582:; return;
label_A583:; return;
label_A585:; return;
label_A587:; return;
label_A58A:; return;
label_A58B:; return;
label_A58D:; return;
label_A58E:; return;
label_A58F:; return;
label_A590:; return;
label_A591:; return;
label_A594:; return;
label_A596:; return;
label_A599:; return;
label_A59C:; return;
label_A59D:; return;
label_A59E:; return;
label_A5A1:; return;
label_A5A3:; return;
label_A5A4:; return;
label_A5A7:; return;
label_A5AA:; return;
label_A5AD:; return;
label_A5B0:; return;
label_A5B1:; return;
label_A5B3:; return;
label_A5B6:; return;
label_A5B8:; return;
label_A5BB:; return;
label_A5BE:; return;
label_A5C1:; return;
label_A5C2:; return;
label_A5C3:; return;
label_A5C4:; return;
label_A5C6:; return;
label_A5C7:; return;
label_A5CA:; return;
label_A5CB:; return;
label_A5CD:; return;
label_A5CF:; return;
label_A5D1:; return;
label_A5D4:; return;
label_A5D6:; return;
label_A5D8:; return;
label_A5DB:; return;
label_A5DC:; return;
label_A5DF:; return;
label_A5E1:; return;
label_A5E4:; return;
label_A5E7:; return;
label_A5E9:; return;
label_A5EC:; return;
label_A5EE:; return;
label_A5F0:; return;
label_A5F1:; return;
label_A5F2:; return;
label_A5F5:; return;
label_A5F8:; return;
label_A5FA:; return;
label_A5FD:; return;
label_A600:; return;
label_A603:; return;
label_A604:; return;
label_A605:; return;
label_A606:; return;
label_A608:; return;
label_A609:; return;
label_A60C:; return;
label_A60E:; return;
label_A610:; return;
label_A613:; return;
label_A616:; return;
label_A617:; return;
label_A61A:; return;
label_A61D:; return;
label_A620:; return;
label_A622:; return;
label_A624:; return;
label_A627:; return;
label_A628:; return;
label_A62B:; return;
label_A62E:; return;
label_A630:; return;
label_A633:; return;
label_A635:; return;
label_A637:; return;
label_A639:; return;
label_A63C:; return;
label_A63E:; return;
label_A641:; return;
label_A642:; return;
label_A643:; return;
label_A645:; return;
label_A647:; return;
label_A649:; return;
label_A64C:; return;
label_A64E:; return;
label_A651:; return;
label_A652:; return;
label_A655:; return;
label_A657:; return;
label_A65A:; return;
label_A65D:; return;
label_A65F:; return;
label_A662:; return;
label_A664:; return;
label_A667:; return;
label_A669:; return;
label_A66B:; return;
label_A66E:; return;
label_A670:; return;
label_A672:; return;
label_A675:; return;
label_A677:; return;
label_A67A:; return;
label_A67B:; return;
label_A67E:; return;
label_A681:; return;
label_A683:; return;
label_A685:; return;
label_A688:; return;
label_A68B:; return;
label_A68D:; return;
label_A690:; return;
label_A691:; return;
label_A694:; return;
label_A696:; return;
label_A699:; return;
label_A69A:; return;
label_A69D:; return;
label_A69F:; return;
label_A6A2:; return;
label_A6A5:; return;
label_A6A7:; return;
label_A6AA:; return;
label_A6AC:; return;
label_A6AE:; return;
label_A6B0:; return;
label_A6B2:; return;
label_A6B3:; return;
label_A6B6:; return;
label_A6B9:; return;
label_A6BC:; return;
label_A6BF:; return;
label_A6C1:; return;
label_A6C3:; return;
label_A6C6:; return;
label_A6C7:; return;
label_A6C9:; return;
label_A6CA:; return;
label_A6CC:; return;
label_A6CE:; return;
label_A6D1:; return;
label_A6D4:; return;
label_A6D6:; return;
label_A6D9:; return;
label_A6DB:; return;
label_A6DC:; return;
label_A6DF:; return;
label_A6E1:; return;
label_A6E4:; return;
label_A6E7:; return;
label_A6EA:; return;
label_A6ED:; return;
label_A6F0:; return;
label_A6F2:; return;
label_A6F3:; return;
label_A6F5:; return;
label_A6F8:; return;
label_A6FB:; return;
label_A6FC:; return;
label_A6FF:; return;
label_A700:; return;
label_A703:; return;
label_A705:; return;
label_A707:; return;
label_A70A:; return;
label_A70D:; return;
label_A70F:; return;
label_A711:; return;
label_A714:; return;
label_A716:; return;
label_A719:; return;
label_A71A:; return;
label_A71D:; return;
label_A720:; return;
label_A722:; return;
label_A724:; return;
label_A727:; return;
label_A72A:; return;
label_A72C:; return;
label_A72E:; return;
label_A731:; return;
label_A732:; return;
label_A735:; return;
label_A738:; return;
label_A73B:; return;
label_A73E:; return;
label_A740:; return;
label_A742:; return;
label_A744:; return;
label_A746:; return;
label_A749:; return;
label_A74C:; return;
label_A74F:; return;
label_A752:; return;
label_A753:; return;
label_A756:; return;
label_A757:; return;
label_A759:; return;
label_A75B:; return;
label_A75E:; return;
label_A75F:; return;
label_A760:; return;
label_A762:; return;
label_A765:; return;
label_A768:; return;
label_A76A:; return;
label_A76C:; return;
label_A76D:; return;
label_A76E:; return;
label_A76F:; return;
label_A770:; return;
label_A773:; return;
label_A775:; return;
label_A776:; return;
label_A777:; return;
label_A77A:; return;
label_A77D:; return;
label_A780:; return;
label_A783:; return;
label_A784:; return;
label_A786:; return;
label_A789:; return;
label_A78B:; return;
label_A78E:; return;
label_A791:; return;
label_A792:; return;
label_A793:; return;
label_A794:; return;
label_A795:; return;
label_A796:; return;
label_A797:; return;
label_A799:; return;
label_A79C:; return;
label_A79E:; return;
label_A79F:; return;
label_A7A0:; return;
label_A7A2:; return;
label_A7A5:; return;
label_A7A8:; return;
label_A7AA:; return;
label_A7AB:; return;
label_A7AE:; return;
label_A7B0:; return;
label_A7B3:; return;
label_A7B5:; return;
label_A7B6:; return;
label_A7B7:; return;
label_A7B8:; return;
label_A7B9:; return;
label_A7BC:; return;
label_A7BF:; return;
label_A7C2:; return;
label_A7C5:; return;
label_A7C6:; return;
label_A7C7:; return;
label_A7C8:; return;
label_A7C9:; return;
label_A7CC:; return;
label_A7CD:; return;
label_A7CE:; return;
label_A7D0:; return;
label_A7D1:; return;
label_A7D2:; return;
label_A7D3:; return;
label_A7D5:; return;
label_A7D6:; return;
label_A7D9:; return;
label_A7DA:; return;
label_A7DD:; return;
label_A7DF:; return;
label_A7E0:; return;
label_A7E1:; return;
label_A7E3:; return;
label_A7E6:; return;
label_A7E9:; return;
label_A7EC:; return;
label_A7EF:; return;
label_A7F2:; return;
label_A7F5:; return;
label_A7F8:; return;
label_A7FB:; return;
label_A7FC:; return;
label_A7FF:; return;
label_A801:; return;
label_A804:; return;
label_A807:; return;
label_A809:; return;
label_A80B:; return;
label_A80C:; return;
label_A80F:; return;
label_A811:; return;
label_A814:; return;
label_A816:; return;
label_A817:; return;
label_A81A:; return;
label_A81D:; return;
label_A820:; return;
label_A823:; return;
label_A824:; return;
label_A826:; return;
label_A829:; return;
label_A82B:; return;
label_A82E:; return;
label_A831:; return;
label_A834:; return;
label_A835:; return;
label_A837:; return;
label_A838:; return;
label_A83A:; return;
label_A83B:; return;
label_A83C:; return;
label_A83D:; return;
label_A83E:; return;
label_A83F:; return;
label_A840:; return;
label_A841:; return;
label_A842:; return;
label_A843:; return;
label_A844:; return;
label_A845:; return;
label_A846:; return;
label_A849:; return;
label_A84C:; return;
label_A84D:; return;
label_A850:; return;
label_A853:; return;
label_A856:; return;
label_A857:; return;
label_A859:; return;
label_A85B:; return;
label_A85E:; return;
label_A861:; return;
label_A863:; return;
label_A866:; return;
label_A868:; return;
label_A86B:; return;
label_A86E:; return;
label_A871:; return;
label_A873:; return;
label_A876:; return;
label_A879:; return;
label_A87B:; return;
label_A87D:; return;
label_A87E:; return;
label_A881:; return;
label_A883:; return;
label_A886:; return;
label_A888:; return;
label_A889:; return;
label_A88C:; return;
label_A88F:; return;
label_A892:; return;
label_A895:; return;
label_A896:; return;
label_A898:; return;
label_A89B:; return;
label_A89C:; return;
label_A89E:; return;
label_A89F:; return;
label_A8A1:; return;
label_A8A2:; return;
label_A8A3:; return;
label_A8A4:; return;
label_A8A5:; return;
label_A8A6:; return;
label_A8A7:; return;
label_A8A8:; return;
label_A8A9:; return;
label_A8AA:; return;
label_A8AB:; return;
label_A8AC:; return;
label_A8AD:; return;
label_A8B0:; return;
label_A8B3:; return;
label_A8B4:; return;
label_A8B7:; return;
label_A8BA:; return;
label_A8BC:; return;
label_A8BE:; return;
label_A8BF:; return;
label_A8C0:; return;
label_A8C2:; return;
label_A8C5:; return;
label_A8C8:; return;
label_A8CB:; return;
label_A8CE:; return;
label_A8D1:; return;
label_A8D4:; return;
label_A8D7:; return;
label_A8DA:; return;
label_A8DB:; return;
label_A8DE:; return;
label_A8DF:; return;
label_A8E1:; return;
label_A8E2:; return;
label_A8E4:; return;
label_A8E6:; return;
label_A8E9:; return;
label_A8EB:; return;
label_A8EC:; return;
label_A8EE:; return;
label_A8F1:; return;
label_A8F2:; return;
label_A8F4:; return;
label_A8F7:; return;
label_A8FA:; return;
label_A8FD:; return;
label_A8FF:; return;
label_A902:; return;
label_A903:; return;
label_A905:; return;
label_A906:; return;
label_A908:; return;
label_A90B:; return;
label_A90E:; return;
label_A910:; return;
label_A912:; return;
label_A914:; return;
label_A917:; return;
label_A919:; return;
label_A91C:; return;
label_A91E:; return;
label_A921:; return;
label_A924:; return;
label_A925:; return;
label_A928:; return;
label_A92A:; return;
label_A92D:; return;
label_A930:; return;
label_A932:; return;
label_A933:; return;
label_A935:; return;
label_A938:; return;
label_A93A:; return;
label_A93D:; return;
label_A940:; return;
label_A942:; return;
label_A943:; return;
label_A945:; return;
label_A948:; return;
label_A94A:; return;
label_A94C:; return;
label_A94D:; return;
label_A950:; return;
label_A952:; return;
label_A955:; return;
label_A957:; return;
label_A958:; return;
label_A95A:; return;
label_A95D:; return;
label_A95F:; return;
label_A962:; return;
label_A963:; return;
label_A964:; return;
label_A966:; return;
label_A969:; return;
label_A96B:; return;
label_A96D:; return;
label_A970:; return;
label_A973:; return;
label_A976:; return;
label_A979:; return;
label_A97B:; return;
label_A97E:; return;
label_A980:; return;
label_A983:; return;
label_A986:; return;
label_A987:; return;
label_A988:; return;
label_A989:; return;
label_A98B:; return;
label_A98D:; return;
label_A98F:; return;
label_A990:; return;
label_A993:; return;
label_A996:; return;
label_A997:; return;
label_A999:; return;
label_A99B:; return;
label_A99E:; return;
label_A9A1:; return;
label_A9A3:; return;
label_A9A5:; return;
label_A9A7:; return;
label_A9A8:; return;
label_A9AA:; return;
label_A9AC:; return;
label_A9AE:; return;
label_A9B0:; return;
label_A9B3:; return;
label_A9B4:; return;
label_A9B7:; return;
label_A9B9:; return;
label_A9BB:; return;
label_A9BE:; return;
label_A9C0:; return;
label_A9C2:; return;
label_A9C4:; return;
label_A9C6:; return;
label_A9C7:; return;
label_A9C9:; return;
label_A9CB:; return;
label_A9CD:; return;
label_A9CF:; return;
label_A9D1:; return;
label_A9D3:; return;
label_A9D4:; return;
label_A9D7:; return;
label_A9DA:; return;
label_A9DD:; return;
label_A9DE:; return;
label_A9E0:; return;
label_A9E2:; return;
label_A9E4:; return;
label_A9E6:; return;
label_A9E8:; return;
label_A9EA:; return;
label_A9EC:; return;
label_A9ED:; return;
label_A9EE:; return;
label_A9F0:; return;
label_A9F2:; return;
label_A9F5:; return;
label_A9F7:; return;
label_A9FA:; return;
label_A9FD:; return;
label_A9FF:; return;
label_AA02:; return;
label_AA05:; return;
label_AA07:; return;
label_AA0A:; return;
label_AA0C:; return;
label_AA0E:; return;
label_AA11:; return;
label_AA14:; return;
label_AA16:; return;
label_AA19:; return;
label_AA1C:; return;
label_AA1F:; return;
label_AA21:; return;
label_AA23:; return;
label_AA24:; return;
label_AA25:; return;
label_AA27:; return;
label_AA2A:; return;
label_AA2D:; return;
label_AA30:; return;
label_AA33:; return;
label_AA35:; return;
label_AA37:; return;
label_AA3A:; return;
label_AA3D:; return;
label_AA40:; return;
label_AA43:; return;
label_AA45:; return;
label_AA47:; return;
label_AA48:; return;
label_AA49:; return;
label_AA4A:; return;
label_AA4D:; return;
label_AA50:; return;
label_AA52:; return;
label_AA53:; return;
label_AA54:; return;
label_AA57:; return;
label_AA58:; return;
label_AA5A:; return;
label_AA5D:; return;
label_AA5E:; return;
label_AA60:; return;
label_AA61:; return;
label_AA63:; return;
label_AA65:; return;
label_AA68:; return;
label_AA6A:; return;
label_AA6D:; return;
label_AA70:; return;
label_AA73:; return;
label_AA75:; return;
label_AA78:; return;
label_AA79:; return;
label_AA7B:; return;
label_AA7E:; return;
label_AA80:; return;
label_AA82:; return;
label_AA83:; return;
label_AA86:; return;
label_AA89:; return;
label_AA8C:; return;
label_AA8E:; return;
label_AA91:; return;
label_AA94:; return;
label_AA96:; return;
label_AA99:; return;
label_AA9B:; return;
label_AA9E:; return;
label_AAA0:; return;
label_AAA3:; return;
label_AAA5:; return;
label_AAA7:; return;
label_AAA9:; return;
label_AAAB:; return;
label_AAAC:; return;
label_AAAE:; return;
label_AAB1:; return;
label_AAB3:; return;
label_AAB6:; return;
label_AAB9:; return;
label_AABA:; return;
label_AABD:; return;
label_AABE:; return;
label_AAC0:; return;
label_AAC2:; return;
label_AAC5:; return;
label_AAC7:; return;
label_AAC9:; return;
label_AACC:; return;
label_AACD:; return;
label_AACF:; return;
label_AAD1:; return;
label_AAD4:; return;
label_AAD6:; return;
label_AAD8:; return;
label_AADA:; return;
label_AADC:; return;
label_AADF:; return;
label_AAE1:; return;
label_AAE2:; return;
label_AAE4:; return;
label_AAE7:; return;
label_AAE9:; return;
label_AAEB:; return;
label_AAED:; return;
label_AAEF:; return;
label_AAF2:; return;
label_AAF3:; return;
label_AAF5:; return;
label_AAF8:; return;
label_AAFA:; return;
label_AAFC:; return;
label_AAFE:; return;
label_AB00:; return;
label_AB03:; return;
label_AB06:; return;
label_AB08:; return;
label_AB0B:; return;
label_AB0E:; return;
label_AB10:; return;
label_AB12:; return;
label_AB14:; return;
label_AB17:; return;
label_AB1A:; return;
label_AB1D:; return;
label_AB1F:; return;
label_AB22:; return;
label_AB24:; return;
label_AB26:; return;
label_AB27:; return;
label_AB2A:; return;
label_AB2B:; return;
label_AB2C:; return;
label_AB2D:; return;
label_AB2F:; return;
label_AB30:; return;
label_AB32:; return;
label_AB34:; return;
label_AB36:; return;
label_AB39:; return;
label_AB3A:; return;
label_AB3D:; return;
label_AB3F:; return;
label_AB42:; return;
label_AB45:; return;
label_AB47:; return;
label_AB49:; return;
label_AB4B:; return;
label_AB4D:; return;
label_AB4F:; return;
label_AB51:; return;
label_AB53:; return;
label_AB55:; return;
label_AB57:; return;
label_AB59:; return;
label_AB5B:; return;
label_AB5D:; return;
label_AB5F:; return;
label_AB61:; return;
label_AB63:; return;
label_AB65:; return;
label_AB66:; return;
label_AB68:; return;
label_AB6B:; return;
label_AB6C:; return;
label_AB6F:; return;
label_AB71:; return;
label_AB73:; return;
label_AB75:; return;
label_AB77:; return;
label_AB79:; return;
label_AB7B:; return;
label_AB7D:; return;
label_AB7E:; return;
label_AB81:; return;
label_AB83:; return;
label_AB85:; return;
label_AB87:; return;
label_AB89:; return;
label_AB8C:; return;
label_AB8E:; return;
label_AB90:; return;
label_AB91:; return;
label_AB94:; return;
label_AB96:; return;
label_AB98:; return;
label_AB9A:; return;
label_AB9B:; return;
label_AB9E:; return;
label_ABA0:; return;
label_ABA1:; return;
label_ABA4:; return;
label_ABA5:; return;
label_ABA7:; return;
label_ABAA:; return;
label_ABAC:; return;
label_ABAD:; return;
label_ABAE:; return;
label_ABB0:; return;
label_ABB2:; return;
label_ABB4:; return;
label_ABB6:; return;
label_ABB8:; return;
label_ABBA:; return;
label_ABBC:; return;
label_ABBE:; return;
label_ABC0:; return;
label_ABC2:; return;
label_ABC4:; return;
label_ABC6:; return;
label_ABC8:; return;
label_ABCA:; return;
label_ABCC:; return;
label_ABCD:; return;
label_ABCF:; return;
label_ABD0:; return;
label_ABD2:; return;
label_ABD5:; return;
label_ABD7:; return;
label_ABD8:; return;
label_ABD9:; return;
label_ABDA:; return;
label_ABDB:; return;
label_ABDD:; return;
label_ABE0:; return;
label_ABE2:; return;
label_ABE3:; return;
label_ABE4:; return;
label_ABE5:; return;
label_ABE6:; return;
label_ABE7:; return;
label_ABE9:; return;
label_ABEC:; return;
label_ABEF:; return;
label_ABF1:; return;
label_ABF4:; return;
label_ABF5:; return;
label_ABF7:; return;
label_ABFA:; return;
label_ABFC:; return;
label_ABFD:; return;
label_ABFF:; return;
label_AC02:; return;
label_AC05:; return;
label_AC06:; return;
label_AC08:; return;
label_AC0B:; return;
label_AC0E:; return;
label_AC10:; return;
label_AC12:; return;
label_AC14:; return;
label_AC16:; return;
label_AC18:; return;
label_AC1A:; return;
label_AC1C:; return;
label_AC1D:; return;
label_AC1F:; return;
label_AC21:; return;
label_AC23:; return;
label_AC25:; return;
label_AC27:; return;
label_AC2A:; return;
label_AC2C:; return;
label_AC2E:; return;
label_AC30:; return;
label_AC32:; return;
label_AC34:; return;
label_AC36:; return;
label_AC38:; return;
label_AC3B:; return;
label_AC3D:; return;
label_AC3E:; return;
label_AC3F:; return;
label_AC42:; return;
label_AC43:; return;
label_AC45:; return;
label_AC48:; return;
label_AC49:; return;
label_AC4C:; return;
label_AC4D:; return;
label_AC4F:; return;
label_AC51:; return;
label_AC52:; return;
label_AC53:; return;
label_AC56:; return;
label_AC59:; return;
label_AC5A:; return;
label_AC5B:; return;
label_AC5C:; return;
label_AC5D:; return;
label_AC5F:; return;
label_AC61:; return;
label_AC63:; return;
label_AC65:; return;
label_AC67:; return;
label_AC69:; return;
label_AC6B:; return;
label_AC6E:; return;
label_AC71:; return;
label_AC73:; return;
label_AC74:; return;
label_AC76:; return;
label_AC79:; return;
label_AC7A:; return;
label_AC7D:; return;
label_AC7E:; return;
label_AC80:; return;
label_AC82:; return;
label_AC83:; return;
label_AC85:; return;
label_AC88:; return;
label_AC8B:; return;
label_AC8E:; return;
label_AC8F:; return;
label_AC90:; return;
label_AC91:; return;
label_AC93:; return;
label_AC95:; return;
label_AC97:; return;
label_AC99:; return;
label_AC9B:; return;
label_AC9D:; return;
label_AC9F:; return;
label_ACA0:; return;
label_ACA1:; return;
label_ACA2:; return;
label_ACA3:; return;
label_ACA5:; return;
label_ACA7:; return;
label_ACA9:; return;
label_ACAB:; return;
label_ACAD:; return;
label_ACAF:; return;
label_ACB1:; return;
label_ACB3:; return;
label_ACB5:; return;
label_ACB7:; return;
label_ACB9:; return;
label_ACBB:; return;
label_ACBD:; return;
label_ACBF:; return;
label_ACC0:; return;
label_ACC3:; return;
label_ACC5:; return;
label_ACC8:; return;
label_ACC9:; return;
label_ACCB:; return;
label_ACCE:; return;
label_ACD0:; return;
label_ACD3:; return;
label_ACD4:; return;
label_ACD7:; return;
label_ACDA:; return;
label_ACDD:; return;
label_ACDF:; return;
label_ACE0:; return;
label_ACE3:; return;
label_ACE5:; return;
label_ACE7:; return;
label_ACE9:; return;
label_ACEC:; return;
label_ACEE:; return;
label_ACEF:; return;
label_ACF0:; return;
label_ACF1:; return;
label_ACF2:; return;
label_ACF4:; return;
label_ACF5:; return;
label_ACF8:; return;
label_ACF9:; return;
label_ACFA:; return;
label_ACFB:; return;
label_ACFC:; return;
label_ACFE:; return;
label_ACFF:; return;
label_AD00:; return;
label_AD02:; return;
label_AD03:; return;
label_AD06:; return;
label_AD08:; return;
label_AD0A:; return;
label_AD0B:; return;
label_AD0E:; return;
label_AD10:; return;
label_AD11:; return;
label_AD13:; return;
label_AD15:; return;
label_AD16:; return;
label_AD18:; return;
label_AD1A:; return;
label_AD1B:; return;
label_AD1C:; return;
label_AD1F:; return;
label_AD20:; return;
label_AD23:; return;
label_AD25:; return;
label_AD28:; return;
label_AD2A:; return;
label_AD2D:; return;
label_AD2E:; return;
label_AD31:; return;
label_AD33:; return;
label_AD36:; return;
label_AD39:; return;
label_AD3B:; return;
label_AD3D:; return;
label_AD3F:; return;
label_AD42:; return;
label_AD44:; return;
label_AD46:; return;
label_AD48:; return;
label_AD4A:; return;
label_AD4C:; return;
label_AD4E:; return;
label_AD4F:; return;
label_AD50:; return;
label_AD52:; return;
label_AD53:; return;
label_AD56:; return;
label_AD57:; return;
label_AD59:; return;
label_AD5C:; return;
label_AD5E:; return;
label_AD60:; return;
label_AD61:; return;
label_AD64:; return;
label_AD67:; return;
label_AD6A:; return;
label_AD6D:; return;
label_AD6F:; return;
label_AD72:; return;
label_AD73:; return;
label_AD74:; return;
label_AD77:; return;
label_AD79:; return;
label_AD7B:; return;
label_AD7C:; return;
label_AD7F:; return;
label_AD81:; return;
label_AD83:; return;
label_AD86:; return;
label_AD89:; return;
label_AD8B:; return;
label_AD8D:; return;
label_AD8F:; return;
label_AD91:; return;
label_AD92:; return;
label_AD93:; return;
label_AD94:; return;
label_AD95:; return;
label_AD96:; return;
label_AD97:; return;
label_AD98:; return;
label_AD99:; return;
label_AD9A:; return;
label_AD9B:; return;
label_AD9C:; return;
label_AD9D:; return;
label_AD9F:; return;
label_ADA2:; return;
label_ADA4:; return;
label_ADA7:; return;
label_ADA9:; return;
label_ADAC:; return;
label_ADAE:; return;
label_ADB0:; return;
label_ADB2:; return;
label_ADB3:; return;
label_ADB6:; return;
label_ADB9:; return;
label_ADBC:; return;
label_ADBF:; return;
label_ADC1:; return;
label_ADC4:; return;
label_ADC7:; return;
label_ADCA:; return;
label_ADCC:; return;
label_ADCE:; return;
label_ADD0:; return;
label_ADD3:; return;
label_ADD6:; return;
label_ADD7:; return;
label_ADDA:; return;
label_ADDB:; return;
label_ADDC:; return;
label_ADDE:; return;
label_ADE1:; return;
label_ADE4:; return;
label_ADE7:; return;
label_ADEA:; return;
label_ADEC:; return;
label_ADEF:; return;
label_ADF0:; return;
label_ADF2:; return;
label_ADF4:; return;
label_ADF5:; return;
label_ADF8:; return;
label_ADFA:; return;
label_ADFC:; return;
label_ADFE:; return;
label_AE00:; return;
label_AE02:; return;
label_AE04:; return;
label_AE06:; return;
label_AE08:; return;
label_AE0A:; return;
label_AE0C:; return;
label_AE0E:; return;
label_AE10:; return;
label_AE12:; return;
label_AE14:; return;
label_AE16:; return;
label_AE17:; return;
label_AE1A:; return;
label_AE1C:; return;
label_AE1F:; return;
label_AE22:; return;
label_AE24:; return;
label_AE27:; return;
label_AE2A:; return;
label_AE2C:; return;
label_AE2D:; return;
label_AE2F:; return;
label_AE32:; return;
label_AE34:; return;
label_AE36:; return;
label_AE39:; return;
label_AE3A:; return;
label_AE3D:; return;
label_AE3E:; return;
label_AE41:; return;
label_AE44:; return;
label_AE45:; return;
label_AE48:; return;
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
label_AE6D:; return;
label_AE6F:; return;
label_AE72:; return;
label_AE73:; return;
label_AE75:; return;
label_AE78:; return;
label_AE7B:; return;
label_AE7C:; return;
label_AE7E:; return;
label_AE80:; return;
label_AE83:; return;
label_AE86:; return;
label_AE88:; return;
label_AE8A:; return;
label_AE8D:; return;
label_AE8F:; return;
label_AE92:; return;
label_AE95:; return;
label_AE98:; return;
label_AE9B:; return;
label_AE9C:; return;
label_AE9F:; return;
label_AEA1:; return;
label_AEA3:; return;
label_AEA5:; return;
label_AEA8:; return;
label_AEA9:; return;
label_AEAB:; return;
label_AEAD:; return;
label_AEB0:; return;
label_AEB2:; return;
label_AEB3:; return;
label_AEB5:; return;
label_AEB6:; return;
label_AEB7:; return;
label_AEB9:; return;
label_AEBB:; return;
label_AEBC:; return;
label_AEBD:; return;
label_AEBE:; return;
label_AEC1:; return;
label_AEC2:; return;
label_AEC3:; return;
label_AEC4:; return;
label_AEC6:; return;
label_AEC8:; return;
label_AEC9:; return;
label_AECA:; return;
label_AECC:; return;
label_AECF:; return;
label_AED0:; return;
label_AED1:; return;
label_AED2:; return;
label_AED3:; return;
label_AED6:; return;
label_AED9:; return;
label_AEDA:; return;
label_AEDB:; return;
label_AEDC:; return;
label_AEDD:; return;
label_AEDE:; return;
label_AEDF:; return;
label_AEE0:; return;
label_AEE1:; return;
label_AEE2:; return;
label_AEE5:; return;
label_AEE7:; return;
label_AEE9:; return;
label_AEEA:; return;
label_AEEB:; return;
label_AEEC:; return;
label_AEED:; return;
label_AEEE:; return;
label_AEEF:; return;
label_AEF2:; return;
label_AEF4:; return;
label_AEF6:; return;
label_AEF8:; return;
label_AEF9:; return;
label_AEFA:; return;
label_AEFC:; return;
label_AEFD:; return;
label_AEFE:; return;
label_AEFF:; return;
label_AF00:; return;
label_AF01:; return;
label_AF04:; return;
label_AF05:; return;
label_AF06:; return;
label_AF07:; return;
label_AF0A:; return;
label_AF0B:; return;
label_AF0E:; return;
label_AF0F:; return;
label_AF12:; return;
label_AF15:; return;
label_AF17:; return;
label_AF19:; return;
label_AF1B:; return;
label_AF1D:; return;
label_AF1E:; return;
label_AF20:; return;
label_AF21:; return;
label_AF22:; return;
label_AF24:; return;
label_AF26:; return;
label_AF28:; return;
label_AF29:; return;
label_AF2A:; return;
label_AF2C:; return;
label_AF2E:; return;
label_AF30:; return;
label_AF31:; return;
label_AF32:; return;
label_AF33:; return;
label_AF34:; return;
label_AF35:; return;
label_AF36:; return;
label_AF37:; return;
label_AF38:; return;
label_AF3A:; return;
label_AF3C:; return;
label_AF3F:; return;
label_AF42:; return;
label_AF43:; return;
label_AF45:; return;
label_AF48:; return;
label_AF4B:; return;
label_AF4D:; return;
label_AF4E:; return;
label_AF4F:; return;
label_AF52:; return;
label_AF53:; return;
label_AF54:; return;
label_AF56:; return;
label_AF59:; return;
label_AF5B:; return;
label_AF5E:; return;
label_AF5F:; return;
label_AF61:; return;
label_AF62:; return;
label_AF64:; return;
label_AF66:; return;
label_AF68:; return;
label_AF6B:; return;
label_AF6C:; return;
label_AF6F:; return;
label_AF71:; return;
label_AF74:; return;
label_AF77:; return;
label_AF79:; return;
label_AF7C:; return;
label_AF7E:; return;
label_AF80:; return;
label_AF82:; return;
label_AF84:; return;
label_AF86:; return;
label_AF89:; return;
label_AF8B:; return;
label_AF8E:; return;
label_AF91:; return;
label_AF92:; return;
label_AF95:; return;
label_AF97:; return;
label_AF9A:; return;
label_AF9D:; return;
label_AF9F:; return;
label_AFA2:; return;
label_AFA4:; return;
label_AFA6:; return;
label_AFA9:; return;
label_AFAA:; return;
label_AFAC:; return;
label_AFAF:; return;
label_AFB2:; return;
label_AFB4:; return;
label_AFB5:; return;
label_AFB7:; return;
label_AFB9:; return;
label_AFBC:; return;
label_AFBE:; return;
label_AFC0:; return;
label_AFC3:; return;
label_AFC5:; return;
label_AFC8:; return;
label_AFCA:; return;
label_AFCC:; return;
label_AFCD:; return;
label_AFCF:; return;
label_AFD2:; return;
label_AFD5:; return;
label_AFD8:; return;
label_AFDB:; return;
label_AFDE:; return;
label_AFE1:; return;
label_AFE4:; return;
label_AFE7:; return;
label_AFE8:; return;
label_AFEA:; return;
label_AFEC:; return;
label_AFED:; return;
label_AFEE:; return;
label_AFF1:; return;
label_AFF3:; return;
label_AFF5:; return;
label_AFF8:; return;
label_AFF9:; return;
label_AFFA:; return;
label_AFFB:; return;
label_AFFD:; return;
label_B000:; return;
label_B002:; return;
label_B004:; return;
label_B006:; return;
label_B008:; return;
label_B00A:; return;
label_B00D:; return;
label_B00F:; return;
label_B011:; return;
label_B013:; return;
label_B01B:; return;
label_B01E:; return;
label_B020:; return;
label_B022:; return;
label_B025:; return;
label_B026:; return;
label_B029:; return;
label_B02B:; return;
label_B02C:; return;
label_B02D:; return;
label_B030:; return;
label_B033:; return;
label_B034:; return;
label_B037:; return;
label_B03A:; return;
label_B03C:; return;
label_B03F:; return;
label_B041:; return;
label_B044:; return;
label_B046:; return;
label_B048:; return;
label_B04B:; return;
label_B04C:; return;
label_B04E:; return;
label_B051:; return;
label_B052:; return;
label_B053:; return;
label_B054:; return;
label_B056:; return;
label_B059:; return;
label_B05B:; return;
label_B05D:; return;
label_B05F:; return;
label_B060:; return;
label_B061:; return;
label_B064:; return;
label_B067:; return;
label_B06A:; return;
label_B06D:; return;
label_B06F:; return;
label_B072:; return;
label_B074:; return;
label_B076:; return;
label_B077:; return;
label_B079:; return;
label_B07C:; return;
label_B07E:; return;
label_B081:; return;
label_B082:; return;
label_B085:; return;
label_B087:; return;
label_B089:; return;
label_B08B:; return;
label_B08C:; return;
label_B08E:; return;
label_B090:; return;
label_B092:; return;
label_B095:; return;
label_B098:; return;
label_B09A:; return;
label_B09B:; return;
label_B09D:; return;
label_B09E:; return;
label_B0A0:; return;
label_B0A1:; return;
label_B0A4:; return;
label_B0A6:; return;
label_B0A8:; return;
label_B0AA:; return;
label_B0AB:; return;
label_B0AC:; return;
label_B0AF:; return;
label_B0B1:; return;
label_B0B3:; return;
label_B0B5:; return;
label_B0B7:; return;
label_B0B9:; return;
label_B0BB:; return;
label_B0BE:; return;
label_B0BF:; return;
label_B0C1:; return;
label_B0C3:; return;
label_B0C4:; return;
label_B0C6:; return;
label_B0C9:; return;
label_B0CC:; return;
label_B0CD:; return;
label_B0CF:; return;
label_B0D0:; return;
label_B0D2:; return;
label_B0D5:; return;
label_B0D7:; return;
label_B0D9:; return;
label_B0DB:; return;
label_B0DC:; return;
label_B0DE:; return;
label_B0E0:; return;
label_B0E3:; return;
label_B0E5:; return;
label_B0E6:; return;
label_B0E8:; return;
label_B0EB:; return;
label_B0EE:; return;
label_B0EF:; return;
label_B0F1:; return;
label_B0F4:; return;
label_B0F6:; return;
label_B0F9:; return;
label_B0FC:; return;
label_B0FD:; return;
label_B100:; return;
label_B101:; return;
label_B103:; return;
label_B105:; return;
label_B106:; return;
label_B108:; return;
label_B10A:; return;
label_B10D:; return;
label_B10F:; return;
label_B111:; return;
label_B113:; return;
label_B115:; return;
label_B116:; return;
label_B118:; return;
label_B11A:; return;
label_B11B:; return;
label_B11D:; return;
label_B11E:; return;
label_B11F:; return;
label_B121:; return;
label_B124:; return;
label_B126:; return;
label_B128:; return;
label_B12B:; return;
label_B12D:; return;
label_B130:; return;
label_B132:; return;
label_B135:; return;
label_B138:; return;
label_B13A:; return;
label_B13B:; return;
label_B13D:; return;
label_B140:; return;
label_B143:; return;
label_B144:; return;
label_B146:; return;
label_B149:; return;
label_B14A:; return;
label_B14D:; return;
label_B14F:; return;
label_B152:; return;
label_B155:; return;
label_B157:; return;
label_B15A:; return;
label_B15C:; return;
label_B15E:; return;
label_B161:; return;
label_B162:; return;
label_B165:; return;
label_B167:; return;
label_B168:; return;
label_B16A:; return;
label_B16D:; return;
label_B16F:; return;
label_B172:; return;
label_B175:; return;
label_B176:; return;
label_B178:; return;
label_B17B:; return;
label_B17E:; return;
label_B180:; return;
label_B183:; return;
label_B185:; return;
label_B187:; return;
label_B18A:; return;
label_B18C:; return;
label_B18E:; return;
label_B190:; return;
label_B192:; return;
label_B194:; return;
label_B196:; return;
label_B199:; return;
label_B19B:; return;
label_B19E:; return;
label_B1A0:; return;
label_B1A3:; return;
label_B1A5:; return;
label_B1A8:; return;
label_B1AA:; return;
label_B1AD:; return;
label_B1AF:; return;
label_B1B2:; return;
label_B1B5:; return;
label_B1B7:; return;
label_B1B9:; return;
label_B1BB:; return;
label_B1BE:; return;
label_B1C0:; return;
label_B1C1:; return;
label_B1C4:; return;
label_B1C7:; return;
label_B1C9:; return;
label_B1CC:; return;
label_B1CF:; return;
label_B1D1:; return;
label_B1D4:; return;
label_B1D6:; return;
label_B1D9:; return;
label_B1DB:; return;
label_B1DE:; return;
label_B1E0:; return;
label_B1E1:; return;
label_B1E2:; return;
label_B1E4:; return;
label_B1E6:; return;
label_B1E8:; return;
label_B1EA:; return;
label_B1EC:; return;
label_B1EF:; return;
label_B1F1:; return;
label_B1F2:; return;
label_B1F3:; return;
label_B1F6:; return;
label_B1F9:; return;
label_B1FC:; return;
label_B1FF:; return;
label_B202:; return;
label_B204:; return;
label_B207:; return;
label_B209:; return;
label_B20A:; return;
label_B20C:; return;
label_B20E:; return;
label_B210:; return;
label_B212:; return;
label_B215:; return;
label_B217:; return;
label_B218:; return;
label_B219:; return;
label_B21A:; return;
label_B21D:; return;
label_B220:; return;
label_B222:; return;
label_B225:; return;
label_B228:; return;
label_B22B:; return;
label_B22E:; return;
label_B230:; return;
label_B233:; return;
label_B236:; return;
label_B239:; return;
label_B23B:; return;
label_B23D:; return;
label_B240:; return;
label_B242:; return;
label_B245:; return;
label_B246:; return;
label_B249:; return;
label_B24B:; return;
label_B24C:; return;
label_B24E:; return;
label_B251:; return;
label_B254:; return;
label_B255:; return;
label_B257:; return;
label_B25A:; return;
label_B25D:; return;
label_B25F:; return;
label_B262:; return;
label_B264:; return;
label_B266:; return;
label_B269:; return;
label_B26B:; return;
label_B26E:; return;
label_B26F:; return;
label_B272:; return;
label_B274:; return;
label_B275:; return;
label_B277:; return;
label_B27A:; return;
label_B27C:; return;
label_B27E:; return;
label_B280:; return;
label_B282:; return;
label_B284:; return;
label_B287:; return;
label_B28A:; return;
label_B28C:; return;
label_B28F:; return;
label_B291:; return;
label_B294:; return;
label_B297:; return;
label_B29A:; return;
label_B29D:; return;
label_B2A0:; return;
label_B2A3:; return;
label_B2A6:; return;
label_B2A9:; return;
label_B2AC:; return;
label_B2AE:; return;
label_B2B0:; return;
label_B2B3:; return;
label_B2B5:; return;
label_B2B8:; return;
label_B2B9:; return;
label_B2BA:; return;
label_B2BD:; return;
label_B2BE:; return;
label_B2C1:; return;
label_B2C2:; return;
label_B2C4:; return;
label_B2C7:; return;
label_B2C8:; return;
label_B2CB:; return;
label_B2CD:; return;
label_B2D0:; return;
}

void func_B96E_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B96E_b21");
#endif
label_B96E:;
    /* $B96E: 85 */ nes_instruction_boundary(0xB96E, 3); nes_write(0x00, g_cpu.A);
label_B970:;
    /* $B970: B9 */ nes_instruction_boundary(0xB970, 4); g_cpu.A = nes_read((0xB981 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B973:;
    /* $B973: 85 */ nes_instruction_boundary(0xB973, 3); nes_write(0x01, g_cpu.A);
label_B975:;
    /* $B975: 4C */ nes_instruction_boundary(0xB975, 3); nes_cpu_instruction_boundary(0x938A, 2); call_by_address_tail(0x938A, 21); return;
}

void func_B04A_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B04A_b21");
#endif
label_B04A:;
    /* $B04A: 60 */ nes_instruction_boundary(0xB04A, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_B03E_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B03E_b21");
#endif
label_B03E:;
    /* $B03E: 60 */ nes_instruction_boundary(0xB03E, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A93B_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A93B_b21");
#endif
label_A93B:;
    /* $A93B: 1E */ nes_instruction_boundary(0xA93B, 7); { uint16_t a=(0x2085 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A93E:;
    /* $A93E: D8 */ nes_instruction_boundary(0xA93E, 2); g_cpu.D = 0;
label_A93F:;
    /* $A93F: 97 */ nes_instruction_boundary(0xA93F, 4); nes_write((0xB0 + g_cpu.Y) & 0xFF, g_cpu.A & g_cpu.X); /* SAX */
label_A941:;
    /* $A941: 01 */ nes_instruction_boundary(0xA941, 6); g_cpu.A |= nes_read(nes_read16zp((0x60 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A943:;
    /* $A943: A0 */ nes_instruction_boundary(0xA943, 2); g_cpu.Y = 0x18; FLAG_NZ(g_cpu.Y);
label_A945:;
    /* $A945: 4C */ nes_instruction_boundary(0xA945, 3); nes_cpu_instruction_boundary(0xADC9, 2); call_by_address_tail(0xADC9, 21); return;
}

void func_A201_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A201_b21");
#endif
label_A201:;
    /* $A201: 08 */ nes_instruction_boundary(0xA201, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_A202:;
    /* $A202: 68 */ nes_instruction_boundary(0xA202, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A203:;
    /* $A203: 10 */ nes_instruction_boundary(0xA203, 2); if (!g_cpu.N) { maybe_trigger_vblank(2); call_by_address_tail((uint16_t)(g_code_window_base + 0x0196), 21); return; }
label_A205:;
    /* $A205: 91 */ nes_instruction_boundary(0xA205, 6); nes_write((nes_read16zp(0x91) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_A207:;
    /* $A207: 91 */ nes_instruction_boundary(0xA207, 6); nes_write((nes_read16zp(0x92) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_A209:;
    /* $A209: 91 */ nes_instruction_boundary(0xA209, 6); nes_write((nes_read16zp(0x93) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_A20B:;
    /* $A20B: 94 */ nes_instruction_boundary(0xA20B, 4); nes_write((0x94 + g_cpu.X) & 0xFF, g_cpu.Y);
label_A20D:;
    /* $A20D: D0 */ nes_instruction_boundary(0xA20D, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0262), 21); return; }
label_A20F:;
    /* $A20F: 8C */ nes_instruction_boundary(0xA20F, 4); nes_write(0x0608, g_cpu.Y);
label_A212:;
    /* $A212: 30 */ nes_instruction_boundary(0xA212, 2); if (g_cpu.N) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x022B), 21); return; }
label_A214:;
    /* $A214: C9 */ nes_instruction_boundary(0xA214, 2); { int r=g_cpu.A-0xA0; g_cpu.C=(g_cpu.A>=0xA0)?1:0; FLAG_NZ(r&0xFF); }
label_A216:;
    /* $A216: 08 */ nes_instruction_boundary(0xA216, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_A217:;
    /* $A217: 5A */ nes_instruction_boundary(0xA217, 2); /* NOP */
label_A218:;
    /* $A218: A7 */ nes_instruction_boundary(0xA218, 3); g_cpu.A = g_cpu.X = nes_read(0x2B); FLAG_NZ(g_cpu.A);
label_A21A:;
    /* $A21A: 38 */ nes_instruction_boundary(0xA21A, 2); g_cpu.C = 1;
label_A21B:;
    /* $A21B: 0D */ nes_instruction_boundary(0xA21B, 4); g_cpu.A |= nes_read(0xFF02); FLAG_NZ(g_cpu.A);
label_A21E:;
    /* $A21E: 01 */ nes_instruction_boundary(0xA21E, 6); g_cpu.A |= nes_read(nes_read16zp((0x03 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A220:;
    /* $A220: D0 */ nes_instruction_boundary(0xA220, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x026D), 21); return; }
label_A222:;
    /* $A222: DE */ nes_instruction_boundary(0xA222, 7); { uint16_t a=(0xD13A + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A225:;
    /* $A225: 53 */ nes_instruction_boundary(0xA225, 8); { uint16_t a=(nes_read16zp(0x8C) + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_A227:;
    /* $A227: 18 */ nes_instruction_boundary(0xA227, 2); g_cpu.C = 0;
label_A228:;
    /* $A228: 91 */ nes_instruction_boundary(0xA228, 6); nes_write((nes_read16zp(0x91) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_A22A:;
    /* $A22A: 61 */ nes_instruction_boundary(0xA22A, 6); { uint8_t m=nes_read(nes_read16zp((0x04 + g_cpu.X) & 0xFF)); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A22C:;
    /* $A22C: 91 */ nes_instruction_boundary(0xA22C, 6); nes_write((nes_read16zp(0x62) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_A22E:;
    /* $A22E: 04 */ nes_instruction_boundary(0xA22E, 3); (void)nes_read(0x61); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A230:;
    /* $A230: FC */ nes_instruction_boundary(0xA230, 4); (void)nes_read((0x61A1 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A233:;
    /* $A233: FC */ nes_instruction_boundary(0xA233, 4); (void)nes_read((0x02A1 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A236:;
    /* $A236: 6F */ nes_instruction_boundary(0xA236, 6); { uint16_t a=0xD00C; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_A239:;
    /* $A239: 53 */ nes_instruction_boundary(0xA239, 8); { uint16_t a=(nes_read16zp(0x8C) + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_A23B:;
    /* $A23B: 08 */ nes_instruction_boundary(0xA23B, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_A23C:;
    /* $A23C: 06 */ nes_instruction_boundary(0xA23C, 5); { uint16_t a=0x30; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A23E:;
    /* $A23E: 17 */ nes_instruction_boundary(0xA23E, 6); { uint16_t a=(0xC9 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A240:;
    /* $A240: A0 */ nes_instruction_boundary(0xA240, 2); g_cpu.Y = 0x08; FLAG_NZ(g_cpu.Y);
label_A242:;
    /* $A242: 9A */ nes_instruction_boundary(0xA242, 2); g_cpu.S = g_cpu.X;
label_A243:;
    /* $A243: A7 */ nes_instruction_boundary(0xA243, 3); g_cpu.A = g_cpu.X = nes_read(0x2B); FLAG_NZ(g_cpu.A);
label_A245:;
    /* $A245: 0D */ nes_instruction_boundary(0xA245, 4); g_cpu.A |= nes_read(0xFF02); FLAG_NZ(g_cpu.A);
label_A248:;
    /* $A248: 38 */ nes_instruction_boundary(0xA248, 2); g_cpu.C = 1;
label_A249:;
    /* $A249: D8 */ nes_instruction_boundary(0xA249, 2); g_cpu.D = 0;
label_A24A:;
    /* $A24A: 53 */ nes_instruction_boundary(0xA24A, 8); { uint16_t a=(nes_read16zp(0x8C) + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_A24C:;
    /* $A24C: 2C */ nes_instruction_boundary(0xA24C, 4); { uint8_t m=nes_read(0x9092); g_cpu.Z=(g_cpu.A&m)?0:1; g_cpu.N=(m>>7)&1; g_cpu.V=(m>>6)&1; }
label_A24F:;
    /* $A24F: 06 */ nes_instruction_boundary(0xA24F, 5); { uint16_t a=0x30; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A251:;
    /* $A251: D0 */ nes_instruction_boundary(0xA251, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A2A6; }
label_A253:;
    /* $A253: 8C */ nes_instruction_boundary(0xA253, 4); nes_write(0x0608, g_cpu.Y);
label_A256:;
    /* $A256: 30 */ nes_instruction_boundary(0xA256, 2); if (g_cpu.N) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x026F), 21); return; }
label_A258:;
    /* $A258: C9 */ nes_instruction_boundary(0xA258, 2); { int r=g_cpu.A-0xA0; g_cpu.C=(g_cpu.A>=0xA0)?1:0; FLAG_NZ(r&0xFF); }
label_A25A:;
    /* $A25A: 08 */ nes_instruction_boundary(0xA25A, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_A25B:;
    /* $A25B: DA */ nes_instruction_boundary(0xA25B, 2); /* NOP */
label_A25C:;
    /* $A25C: A7 */ nes_instruction_boundary(0xA25C, 3); g_cpu.A = g_cpu.X = nes_read(0x2B); FLAG_NZ(g_cpu.A);
label_A25E:;
    /* $A25E: D0 */ nes_instruction_boundary(0xA25E, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0266), 21); return; }
label_A260:;
    /* $A260: AC */ nes_instruction_boundary(0xA260, 4); g_cpu.Y = nes_read(0x020D); FLAG_NZ(g_cpu.Y);
label_A263:;
    /* $A263: 14 */ nes_instruction_boundary(0xA263, 4); (void)nes_read((0x38 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A265:;
    /* $A265: 09 */ nes_instruction_boundary(0xA265, 2); g_cpu.A |= 0x38; FLAG_NZ(g_cpu.A);
label_A267:;
    /* $A267: 0D */ nes_instruction_boundary(0xA267, 4); g_cpu.A |= nes_read(0x3C02); FLAG_NZ(g_cpu.A);
label_A26A:;
    /* $A26A: 08 */ nes_instruction_boundary(0xA26A, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_A26B:;
    /* $A26B: B9 */ nes_instruction_boundary(0xA26B, 4); g_cpu.A = nes_read((0x2BA8 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A26E:;
    /* $A26E: D0 */ nes_instruction_boundary(0xA26E, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x02C1), 21); return; }
label_A270:;
    /* $A270: 88 */ nes_instruction_boundary(0xA270, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A271:;
    /* $A271: D0 */ nes_instruction_boundary(0xA271, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A2C6; }
label_A273:;
    /* $A273: 8C */ nes_instruction_boundary(0xA273, 4); nes_write(0x0916, g_cpu.Y);
label_A276:;
    /* $A276: 0D */ nes_instruction_boundary(0xA276, 4); g_cpu.A |= nes_read(0x0000); FLAG_NZ(g_cpu.A);
label_A279:;
    /* $A279: 38 */ nes_instruction_boundary(0xA279, 2); g_cpu.C = 1;
label_A27A:;
    /* $A27A: 26 */ nes_instruction_boundary(0xA27A, 5); { uint16_t a=0x52; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A27C:;
    /* $A27C: 99 */ nes_instruction_boundary(0xA27C, 5); nes_write((0x0021 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_A27F:;
    /* $A27F: 00 */ nes_instruction_boundary(0xA27F, 7); nes_brk_executed(0xA27F); return;
label_A280:;
    /* $A280: 0C */ nes_instruction_boundary(0xA280, 4); (void)nes_read(0x1800); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A283:;
    /* $A283: C8 */ nes_instruction_boundary(0xA283, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A284:;
    /* $A284: 83 */ nes_instruction_boundary(0xA284, 6); nes_write(nes_read16zp((0x08 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_A286:;
    /* $A286: 28 */ nes_instruction_boundary(0xA286, 4); { g_cpu.S++; uint8_t p = g_ram[0x100 + g_cpu.S];
  g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1;
  g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
label_A287:;
    /* $A287: A9 */ nes_instruction_boundary(0xA287, 2); g_cpu.A = 0x2B; FLAG_NZ(g_cpu.A);
label_A289:;
    /* $A289: 11 */ nes_instruction_boundary(0xA289, 5); g_cpu.A |= nes_read((nes_read16zp(0x84) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A28B:;
    /* $A28B: 07 */ nes_instruction_boundary(0xA28B, 5); { uint16_t a=0x00; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A28D:;
    /* $A28D: D0 */ nes_instruction_boundary(0xA28D, 2); if (!g_cpu.Z) {
    nes_instruction_boundary(0xA284, 1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_A284;
    }
label_A28F:;
    /* $A28F: AB */ nes_instruction_boundary(0xA28F, 2); g_cpu.A = g_cpu.X = 0xD0; FLAG_NZ(g_cpu.A);
label_A291:;
    /* $A291: C6 */ nes_instruction_boundary(0xA291, 5); { uint16_t a=0x8A; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A293:;
    /* $A293: 0A */ nes_instruction_boundary(0xA293, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_A294:;
    /* $A294: 97 */ nes_instruction_boundary(0xA294, 4); nes_write((0xA2 + g_cpu.Y) & 0xFF, g_cpu.A & g_cpu.X); /* SAX */
label_A296:;
    /* $A296: 09 */ nes_instruction_boundary(0xA296, 2); g_cpu.A |= 0x11; FLAG_NZ(g_cpu.A);
label_A298:;
    /* $A298: 43 */ nes_instruction_boundary(0xA298, 8); { uint16_t a=nes_read16zp((0x00 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_A29A:;
    /* $A29A: CE */ nes_instruction_boundary(0xA29A, 6); { uint16_t a=0xD0D0; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A29D:;
    /* $A29D: DE */ nes_instruction_boundary(0xA29D, 7); { uint16_t a=(0x1209 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A2A0:;
    /* $A2A0: 42 */ nes_instruction_boundary(0xA2A0, 2); /* ILLEGAL $42 — skip 1 */
label_A2A1:;
    /* $A2A1: 00 */ nes_instruction_boundary(0xA2A1, 7); nes_brk_executed(0xA2A1); return;
label_A2A2:;
    /* $A2A2: 00 */ nes_instruction_boundary(0xA2A2, 7); nes_brk_executed(0xA2A2); return;
label_A2A3:;
    /* $A2A3: 00 */ nes_instruction_boundary(0xA2A3, 7); nes_brk_executed(0xA2A3); return;
label_A2A4:;
    /* $A2A4: 02 */ nes_instruction_boundary(0xA2A4, 2); /* ILLEGAL $02 — skip 1 */
label_A2A5:;
    /* $A2A5: 00 */ nes_instruction_boundary(0xA2A5, 7); nes_brk_executed(0xA2A5); return;
label_A2A6:;
    /* $A2A6: 1A */ nes_instruction_boundary(0xA2A6, 2); /* NOP */
label_A2A7:;
    /* $A2A7: F8 */ nes_instruction_boundary(0xA2A7, 2); g_cpu.D = 1;
label_A2A8:;
    /* $A2A8: 80 */ nes_instruction_boundary(0xA2A8, 2); /* NOP */
label_A2AA:;
    /* $A2AA: D0 */ nes_instruction_boundary(0xA2AA, 2); if (!g_cpu.Z) { maybe_trigger_vblank(2); call_by_address_tail((uint16_t)(g_code_window_base + 0x0312), 21); return; }
label_A2AC:;
    /* $A2AC: AB */ nes_instruction_boundary(0xA2AC, 2); g_cpu.A = g_cpu.X = 0x08; FLAG_NZ(g_cpu.A);
label_A2AE:;
    /* $A2AE: 38 */ nes_instruction_boundary(0xA2AE, 2); g_cpu.C = 1;
label_A2AF:;
    /* $A2AF: A9 */ nes_instruction_boundary(0xA2AF, 2); g_cpu.A = 0x2B; FLAG_NZ(g_cpu.A);
label_A2B1:;
    /* $A2B1: D0 */ nes_instruction_boundary(0xA2B1, 2); if (!g_cpu.Z) { maybe_trigger_vblank(2); goto label_A304; }
label_A2B3:;
    /* $A2B3: 88 */ nes_instruction_boundary(0xA2B3, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A2B4:;
    /* $A2B4: D0 */ nes_instruction_boundary(0xA2B4, 2); if (!g_cpu.Z) { maybe_trigger_vblank(2); call_by_address_tail((uint16_t)(g_code_window_base + 0x0309), 21); return; }
label_A2B6:;
    /* $A2B6: 8C */ nes_instruction_boundary(0xA2B6, 4); nes_write(0x0922, g_cpu.Y);
label_A2B9:;
    /* $A2B9: 38 */ nes_instruction_boundary(0xA2B9, 2); g_cpu.C = 1;
label_A2BA:;
    /* $A2BA: D0 */ nes_instruction_boundary(0xA2BA, 2); if (!g_cpu.Z) { maybe_trigger_vblank(2); goto label_A30F; }
label_A2BC:;
    /* $A2BC: 8C */ nes_instruction_boundary(0xA2BC, 4); nes_write(0x060C, g_cpu.Y);
label_A2BF:;
    /* $A2BF: 20 */ nes_instruction_boundary(0xA2BF, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x02C1); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xD0D0, 21)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA2BF, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A2C2:;
    /* $A2C2: DE */ nes_instruction_boundary(0xA2C2, 7); { uint16_t a=(0x1209 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A2C5:;
    /* $A2C5: 42 */ nes_instruction_boundary(0xA2C5, 2); /* ILLEGAL $42 — skip 1 */
label_A2C6:;
    /* $A2C6: 00 */ nes_instruction_boundary(0xA2C6, 7); nes_brk_executed(0xA2C6); return;
label_A2C7:;
    /* $A2C7: 00 */ nes_instruction_boundary(0xA2C7, 7); nes_brk_executed(0xA2C7); return;
label_A2C8:;
    /* $A2C8: 00 */ nes_instruction_boundary(0xA2C8, 7); nes_brk_executed(0xA2C8); return;
label_A2C9:;
    /* $A2C9: 03 */ nes_instruction_boundary(0xA2C9, 8); { uint16_t a=nes_read16zp((0x00 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A2CB:;
    /* $A2CB: D0 */ nes_instruction_boundary(0xA2CB, 2); if (!g_cpu.Z) {
    nes_instruction_boundary(0xA29D, 1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_A29D;
    }
label_A2CD:;
    /* $A2CD: DE */ nes_instruction_boundary(0xA2CD, 7); { uint16_t a=(0x1209 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A2D0:;
    /* $A2D0: 42 */ nes_instruction_boundary(0xA2D0, 2); /* ILLEGAL $42 — skip 1 */
label_A2D1:;
    /* $A2D1: 00 */ nes_instruction_boundary(0xA2D1, 7); nes_brk_executed(0xA2D1); return;
label_A2D2:;
    /* $A2D2: 00 */ nes_instruction_boundary(0xA2D2, 7); nes_brk_executed(0xA2D2); return;
label_A2D3:;
    /* $A2D3: 00 */ nes_instruction_boundary(0xA2D3, 7); nes_brk_executed(0xA2D3); return;
label_A2D4:;
    /* $A2D4: 04 */ nes_instruction_boundary(0xA2D4, 3); (void)nes_read(0x00); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A2D6:;
    /* $A2D6: 06 */ nes_instruction_boundary(0xA2D6, 5); { uint16_t a=0x30; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A2D8:;
    /* $A2D8: D0 */ nes_instruction_boundary(0xA2D8, 2); if (!g_cpu.Z) { maybe_trigger_vblank(2); goto label_A325; }
label_A2DA:;
    /* $A2DA: DE */ nes_instruction_boundary(0xA2DA, 7); { uint16_t a=(0xD00B + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A2DD:;
    /* $A2DD: 53 */ nes_instruction_boundary(0xA2DD, 8); { uint16_t a=(nes_read16zp(0x8C) + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_A2DF:;
    /* $A2DF: 12 */ nes_instruction_boundary(0xA2DF, 2); /* ILLEGAL $12 — skip 1 */
label_A2E0:;
    /* $A2E0: 06 */ nes_instruction_boundary(0xA2E0, 5); { uint16_t a=0x0A; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A2E2:;
    /* $A2E2: C4 */ nes_instruction_boundary(0xA2E2, 3); { uint8_t m=nes_read(0x00); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A2E4:;
    /* $A2E4: FC */ nes_instruction_boundary(0xA2E4, 4); (void)nes_read((0x00C4 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A2E7:;
    /* $A2E7: FF */ nes_instruction_boundary(0xA2E7, 7); { uint16_t a=(0x00C4 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_A2EA:;
    /* $A2EA: 01 */ nes_instruction_boundary(0xA2EA, 6); g_cpu.A |= nes_read(nes_read16zp((0xC4 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A2EC:;
    /* $A2EC: 00 */ nes_instruction_boundary(0xA2EC, 7); nes_brk_executed(0xA2EC); return;
label_A2ED:;
    /* $A2ED: 04 */ nes_instruction_boundary(0xA2ED, 3); (void)nes_read(0x38); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A2EF:;
    /* $A2EF: 06 */ nes_instruction_boundary(0xA2EF, 5); { uint16_t a=0x20; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A2F1:;
    /* $A2F1: 90 */ nes_instruction_boundary(0xA2F1, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A2F9; }
label_A2F3:;
    /* $A2F3: 14 */ nes_instruction_boundary(0xA2F3, 4); (void)nes_read((0x01 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A2F5:;
    /* $A2F5: 05 */ nes_instruction_boundary(0xA2F5, 3); g_cpu.A |= nes_read(0x94); FLAG_NZ(g_cpu.A);
label_A2F7:;
    /* $A2F7: 02 */ nes_instruction_boundary(0xA2F7, 2); /* ILLEGAL $02 — skip 1 */
label_A2F8:;
    /* $A2F8: 58 */ nes_instruction_boundary(0xA2F8, 2); g_cpu.I = 0;
label_A2F9:;
    /* $A2F9: 1E */ nes_instruction_boundary(0xA2F9, 7); { uint16_t a=(0x2158 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A2FC:;
    /* $A2FC: 80 */ nes_instruction_boundary(0xA2FC, 2); /* NOP */
label_A2FE:;
    /* $A2FE: 10 */ nes_instruction_boundary(0xA2FE, 2); if (!g_cpu.N) { maybe_trigger_vblank(2); call_by_address_tail((uint16_t)(g_code_window_base + 0x02C0), 21); return; }
label_A300:;
    /* $A300: 00 */ nes_instruction_boundary(0xA300, 7); nes_brk_executed(0xA300); return;
label_A301:;
    /* $A301: F9 */ nes_instruction_boundary(0xA301, 4); { uint8_t m=nes_read((0x4808 + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A304:;
    /* $A304: A9 */ nes_instruction_boundary(0xA304, 2); g_cpu.A = 0x2B; FLAG_NZ(g_cpu.A);
label_A306:;
    /* $A306: D0 */ nes_instruction_boundary(0xA306, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A353; }
label_A308:;
    /* $A308: DE */ nes_instruction_boundary(0xA308, 7); { uint16_t a=(0x5236 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A30B:;
    /* $A30B: 1E */ nes_instruction_boundary(0xA30B, 7); { uint16_t a=(0x1772 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A30E:;
    /* $A30E: 0A */ nes_instruction_boundary(0xA30E, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_A30F:;
    /* $A30F: A3 */ nes_instruction_boundary(0xA30F, 6); g_cpu.A = g_cpu.X = nes_read(nes_read16zp((0x50 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A311:;
    /* $A311: FF */ nes_instruction_boundary(0xA311, 7); { uint16_t a=(0x3C06 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_A314:;
    /* $A314: D0 */ nes_instruction_boundary(0xA314, 2); if (!g_cpu.Z) { maybe_trigger_vblank(2); call_by_address_tail((uint16_t)(g_code_window_base + 0x02E6), 21); return; }
label_A316:;
    /* $A316: DE */ nes_instruction_boundary(0xA316, 7); { uint16_t a=(0x1209 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A319:;
    /* $A319: 06 */ nes_instruction_boundary(0xA319, 5); { uint16_t a=0x00; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A31B:;
    /* $A31B: 00 */ nes_instruction_boundary(0xA31B, 7); nes_brk_executed(0xA31B); return;
label_A31C:;
    /* $A31C: 00 */ nes_instruction_boundary(0xA31C, 7); nes_brk_executed(0xA31C); return;
label_A31D:;
    /* $A31D: 02 */ nes_instruction_boundary(0xA31D, 2); /* ILLEGAL $02 — skip 1 */
label_A31E:;
    /* $A31E: 00 */ nes_instruction_boundary(0xA31E, 7); nes_brk_executed(0xA31E); return;
label_A31F:;
    /* $A31F: 00 */ nes_instruction_boundary(0xA31F, 7); nes_brk_executed(0xA31F); return;
label_A320:;
    /* $A320: A6 */ nes_instruction_boundary(0xA320, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A322:;
    /* $A322: BD */ nes_instruction_boundary(0xA322, 4); g_cpu.A = nes_read((0x61DC + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A325:;
    /* $A325: 48 */ nes_instruction_boundary(0xA325, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_A326:;
    /* $A326: BD */ nes_instruction_boundary(0xA326, 4); g_cpu.A = nes_read((0x61CA + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A329:;
    /* $A329: 48 */ nes_instruction_boundary(0xA329, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_A32A:;
    /* $A32A: AD */ nes_instruction_boundary(0xA32A, 4); g_cpu.A = nes_read(0x05E3); FLAG_NZ(g_cpu.A);
label_A32D:;
    /* $A32D: C9 */ nes_instruction_boundary(0xA32D, 2); { int r=g_cpu.A-0x03; g_cpu.C=(g_cpu.A>=0x03)?1:0; FLAG_NZ(r&0xFF); }
label_A32F:;
    /* $A32F: D0 */ nes_instruction_boundary(0xA32F, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A338; }
label_A331:;
    /* $A331: AD */ nes_instruction_boundary(0xA331, 4); g_cpu.A = nes_read(0x05FB); FLAG_NZ(g_cpu.A);
label_A334:;
    /* $A334: 29 */ nes_instruction_boundary(0xA334, 2); g_cpu.A &= 0x10; FLAG_NZ(g_cpu.A);
label_A336:;
    /* $A336: F0 */ nes_instruction_boundary(0xA336, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_A386; }
label_A338:;
    /* $A338: BD */ nes_instruction_boundary(0xA338, 4); g_cpu.A = nes_read((0x6224 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A33B:;
    /* $A33B: D0 */ nes_instruction_boundary(0xA33B, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A386; }
label_A33D:;
    /* $A33D: AD */ nes_instruction_boundary(0xA33D, 4); g_cpu.A = nes_read(0x078B); FLAG_NZ(g_cpu.A);
label_A340:;
    /* $A340: D0 */ nes_instruction_boundary(0xA340, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A386; }
label_A342:;
    /* $A342: BD */ nes_instruction_boundary(0xA342, 4); g_cpu.A = nes_read((0x62FC + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A345:;
    /* $A345: 29 */ nes_instruction_boundary(0xA345, 2); g_cpu.A &= 0x7F; FLAG_NZ(g_cpu.A);
label_A347:;
    /* $A347: 9D */ nes_instruction_boundary(0xA347, 5); nes_write((0x62FC + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A34A:;
    /* $A34A: A9 */ nes_instruction_boundary(0xA34A, 2); g_cpu.A = 0x7C; FLAG_NZ(g_cpu.A);
label_A34C:;
    /* $A34C: A2 */ nes_instruction_boundary(0xA34C, 2); g_cpu.X = 0x88; FLAG_NZ(g_cpu.X);
label_A34E:;
    /* $A34E: 20 */ nes_instruction_boundary(0xA34E, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0350); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E31D(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA34E, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A351:;
    /* $A351: A6 */ nes_instruction_boundary(0xA351, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A353:;
    /* $A353: 90 */ nes_instruction_boundary(0xA353, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A378; }
label_A355:;
    /* $A355: BC */ nes_instruction_boundary(0xA355, 4); g_cpu.Y = nes_read((0x6224 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_A358:;
    /* $A358: A9 */ nes_instruction_boundary(0xA358, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A35A:;
    /* $A35A: 9D */ nes_instruction_boundary(0xA35A, 5); nes_write((0x6224 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A35D:;
    /* $A35D: 88 */ nes_instruction_boundary(0xA35D, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A35E:;
    /* $A35E: D0 */ nes_instruction_boundary(0xA35E, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A363; }
label_A360:;
    /* $A360: 4C */ nes_instruction_boundary(0xA360, 3); nes_cpu_instruction_boundary(0xA413, 2); call_by_address_tail(0xA413, 21); return;
label_A363:;
    /* $A363: 88 */ nes_instruction_boundary(0xA363, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A364:;
    /* $A364: F0 */ nes_instruction_boundary(0xA364, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_A369; }
label_A366:;
    /* $A366: 4C */ nes_instruction_boundary(0xA366, 3); nes_cpu_instruction_boundary(0xA422, 2); call_by_address_tail(0xA422, 21); return;
label_A369:;
    /* $A369: 68 */ nes_instruction_boundary(0xA369, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A36A:;
    /* $A36A: 9D */ nes_instruction_boundary(0xA36A, 5); nes_write((0x61CA + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A36D:;
    /* $A36D: 68 */ nes_instruction_boundary(0xA36D, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A36E:;
    /* $A36E: 9D */ nes_instruction_boundary(0xA36E, 5); nes_write((0x61DC + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A371:;
    /* $A371: 68 */ nes_instruction_boundary(0xA371, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A372:;
    /* $A372: 68 */ nes_instruction_boundary(0xA372, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A373:;
    /* $A373: A0 */ nes_instruction_boundary(0xA373, 2); g_cpu.Y = 0x12; FLAG_NZ(g_cpu.Y);
label_A375:;
    /* $A375: 4C */ nes_instruction_boundary(0xA375, 3); nes_cpu_instruction_boundary(0xADC9, 2); call_by_address_tail(0xADC9, 21); return;
label_A378:;
    /* $A378: A9 */ nes_instruction_boundary(0xA378, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A37A:;
    /* $A37A: 9D */ nes_instruction_boundary(0xA37A, 5); nes_write((0x6224 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A37D:;
    /* $A37D: 68 */ nes_instruction_boundary(0xA37D, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A37E:;
    /* $A37E: 9D */ nes_instruction_boundary(0xA37E, 5); nes_write((0x61CA + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A381:;
    /* $A381: 68 */ nes_instruction_boundary(0xA381, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A382:;
    /* $A382: 9D */ nes_instruction_boundary(0xA382, 5); nes_write((0x61DC + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A385:;
    /* $A385: 60 */ nes_instruction_boundary(0xA385, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A386:;
    /* $A386: AD */ nes_instruction_boundary(0xA386, 4); g_cpu.A = nes_read(0x078B); FLAG_NZ(g_cpu.A);
label_A389:;
    /* $A389: F0 */ nes_instruction_boundary(0xA389, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_A3CC; }
label_A38B:;
    /* $A38B: AD */ nes_instruction_boundary(0xA38B, 4); g_cpu.A = nes_read(0x603D); FLAG_NZ(g_cpu.A);
label_A38E:;
    /* $A38E: 29 */ nes_instruction_boundary(0xA38E, 2); g_cpu.A &= 0x03; FLAG_NZ(g_cpu.A);
label_A390:;
    /* $A390: D0 */ nes_instruction_boundary(0xA390, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A39A; }
label_A392:;
    /* $A392: BD */ nes_instruction_boundary(0xA392, 4); g_cpu.A = nes_read((0x62FC + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A395:;
    /* $A395: 49 */ nes_instruction_boundary(0xA395, 2); g_cpu.A ^= 0x80; FLAG_NZ(g_cpu.A);
label_A397:;
    /* $A397: 9D */ nes_instruction_boundary(0xA397, 5); nes_write((0x62FC + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A39A:;
    /* $A39A: CE */ nes_instruction_boundary(0xA39A, 6); { uint16_t a=0x078B; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A39D:;
    /* $A39D: A9 */ nes_instruction_boundary(0xA39D, 2); g_cpu.A = 0x34; FLAG_NZ(g_cpu.A);
label_A39F:;
    /* $A39F: A2 */ nes_instruction_boundary(0xA39F, 2); g_cpu.X = 0x88; FLAG_NZ(g_cpu.X);
label_A3A1:;
    /* $A3A1: 20 */ nes_instruction_boundary(0xA3A1, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x03A3); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E31D(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA3A1, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A3A4:;
    /* $A3A4: A6 */ nes_instruction_boundary(0xA3A4, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A3A6:;
    /* $A3A6: 90 */ nes_instruction_boundary(0xA3A6, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A3C3; }
label_A3A8:;
    /* $A3A8: A9 */ nes_instruction_boundary(0xA3A8, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A3AA:;
    /* $A3AA: 8D */ nes_instruction_boundary(0xA3AA, 4); nes_write(0x078B, g_cpu.A);
label_A3AD:;
    /* $A3AD: BD */ nes_instruction_boundary(0xA3AD, 4); g_cpu.A = nes_read((0x62FC + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A3B0:;
    /* $A3B0: 29 */ nes_instruction_boundary(0xA3B0, 2); g_cpu.A &= 0x7F; FLAG_NZ(g_cpu.A);
label_A3B2:;
    /* $A3B2: 9D */ nes_instruction_boundary(0xA3B2, 5); nes_write((0x62FC + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A3B5:;
    /* $A3B5: BC */ nes_instruction_boundary(0xA3B5, 4); g_cpu.Y = nes_read((0x6224 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_A3B8:;
    /* $A3B8: A9 */ nes_instruction_boundary(0xA3B8, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A3BA:;
    /* $A3BA: 9D */ nes_instruction_boundary(0xA3BA, 5); nes_write((0x6224 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A3BD:;
    /* $A3BD: 88 */ nes_instruction_boundary(0xA3BD, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A3BE:;
    /* $A3BE: F0 */ nes_instruction_boundary(0xA3BE, 2); if (g_cpu.Z) { maybe_trigger_vblank(2); goto label_A413; }
label_A3C0:;
    /* $A3C0: 4C */ nes_instruction_boundary(0xA3C0, 3); nes_cpu_instruction_boundary(0xA422, 2); call_by_address_tail(0xA422, 21); return;
label_A3C3:;
    /* $A3C3: 68 */ nes_instruction_boundary(0xA3C3, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A3C4:;
    /* $A3C4: 9D */ nes_instruction_boundary(0xA3C4, 5); nes_write((0x61CA + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A3C7:;
    /* $A3C7: 68 */ nes_instruction_boundary(0xA3C7, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A3C8:;
    /* $A3C8: 9D */ nes_instruction_boundary(0xA3C8, 5); nes_write((0x61DC + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A3CB:;
    /* $A3CB: 60 */ nes_instruction_boundary(0xA3CB, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A3CC:;
    /* $A3CC: BD */ nes_instruction_boundary(0xA3CC, 4); g_cpu.A = nes_read((0x62FC + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A3CF:;
    /* $A3CF: 29 */ nes_instruction_boundary(0xA3CF, 2); g_cpu.A &= 0x7F; FLAG_NZ(g_cpu.A);
label_A3D1:;
    /* $A3D1: 9D */ nes_instruction_boundary(0xA3D1, 5); nes_write((0x62FC + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A3D4:;
    /* $A3D4: BC */ nes_instruction_boundary(0xA3D4, 4); g_cpu.Y = nes_read((0x6224 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_A3D7:;
    /* $A3D7: F0 */ nes_instruction_boundary(0xA3D7, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_A3DE; }
label_A3D9:;
    /* $A3D9: 68 */ nes_instruction_boundary(0xA3D9, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A3DA:;
    /* $A3DA: 68 */ nes_instruction_boundary(0xA3DA, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A3DB:;
    /* $A3DB: 4C */ nes_instruction_boundary(0xA3DB, 3); nes_cpu_instruction_boundary(0xA4C4, 2); call_by_address_tail(0xA4C4, 21); return;
label_A3DE:;
    /* $A3DE: AC */ nes_instruction_boundary(0xA3DE, 4); g_cpu.Y = nes_read(0x0788); FLAG_NZ(g_cpu.Y);
label_A3E1:;
    /* $A3E1: B9 */ nes_instruction_boundary(0xA3E1, 4); g_cpu.A = nes_read((0xA50E + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A3E4:;
    /* $A3E4: BE */ nes_instruction_boundary(0xA3E4, 4); g_cpu.X = nes_read((0xA511 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.X);
label_A3E7:;
    /* $A3E7: 20 */ nes_instruction_boundary(0xA3E7, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x03E9); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E31D(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA3E7, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A3EA:;
    /* $A3EA: A6 */ nes_instruction_boundary(0xA3EA, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A3EC:;
    /* $A3EC: BC */ nes_instruction_boundary(0xA3EC, 4); g_cpu.Y = nes_read((0x6224 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_A3EF:;
    /* $A3EF: D0 */ nes_instruction_boundary(0xA3EF, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A3FE; }
label_A3F1:;
    /* $A3F1: 68 */ nes_instruction_boundary(0xA3F1, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A3F2:;
    /* $A3F2: 9D */ nes_instruction_boundary(0xA3F2, 5); nes_write((0x61CA + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A3F5:;
    /* $A3F5: 68 */ nes_instruction_boundary(0xA3F5, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A3F6:;
    /* $A3F6: 9D */ nes_instruction_boundary(0xA3F6, 5); nes_write((0x61DC + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A3F9:;
    /* $A3F9: 90 */ nes_instruction_boundary(0xA3F9, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A3FD; }
label_A3FB:;
    /* $A3FB: 68 */ nes_instruction_boundary(0xA3FB, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A3FC:;
    /* $A3FC: 68 */ nes_instruction_boundary(0xA3FC, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A3FD:;
    /* $A3FD: 60 */ nes_instruction_boundary(0xA3FD, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A3FE:;
    /* $A3FE: 88 */ nes_instruction_boundary(0xA3FE, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A3FF:;
    /* $A3FF: B9 */ nes_instruction_boundary(0xA3FF, 4); g_cpu.A = nes_read((0xA508 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A402:;
    /* $A402: 8D */ nes_instruction_boundary(0xA402, 4); nes_write(0x6038, g_cpu.A);
label_A405:;
    /* $A405: B9 */ nes_instruction_boundary(0xA405, 4); g_cpu.A = nes_read((0xA50B + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A408:;
    /* $A408: 8D */ nes_instruction_boundary(0xA408, 4); nes_write(0x6039, g_cpu.A);
label_A40B:;
    /* $A40B: A9 */ nes_instruction_boundary(0xA40B, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A40D:;
    /* $A40D: 9D */ nes_instruction_boundary(0xA40D, 5); nes_write((0x6224 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A410:;
    /* $A410: 6C */ nes_instruction_boundary(0xA410, 5); { uint16_t _jt = nes_read16_jmpbug(0x6038); nes_cpu_instruction_boundary(_jt, 2); call_by_address_tail(_jt, -1); return; }
label_A413:;
    /* $A413: 68 */ nes_instruction_boundary(0xA413, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A414:;
    /* $A414: 9D */ nes_instruction_boundary(0xA414, 5); nes_write((0x61CA + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A417:;
    /* $A417: 68 */ nes_instruction_boundary(0xA417, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A418:;
    /* $A418: 9D */ nes_instruction_boundary(0xA418, 5); nes_write((0x61DC + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A41B:;
    /* $A41B: 68 */ nes_instruction_boundary(0xA41B, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A41C:;
    /* $A41C: 68 */ nes_instruction_boundary(0xA41C, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A41D:;
    /* $A41D: A0 */ nes_instruction_boundary(0xA41D, 2); g_cpu.Y = 0x11; FLAG_NZ(g_cpu.Y);
label_A41F:;
    /* $A41F: 4C */ nes_instruction_boundary(0xA41F, 3); nes_cpu_instruction_boundary(0xADC9, 2); call_by_address_tail(0xADC9, 21); return;
label_A422:; return;
label_A424:; return;
label_A427:; return;
label_A429:; return;
label_A42B:; return;
label_A42C:; return;
label_A42F:; return;
label_A430:; return;
label_A433:; return;
label_A435:; return;
label_A436:; return;
label_A439:; return;
label_A43B:; return;
label_A43D:; return;
label_A43F:; return;
label_A441:; return;
label_A444:; return;
label_A446:; return;
label_A448:; return;
label_A44B:; return;
label_A44D:; return;
label_A44F:; return;
label_A452:; return;
label_A455:; return;
label_A456:; return;
label_A457:; return;
label_A459:; return;
label_A45C:; return;
label_A45D:; return;
label_A45E:; return;
label_A460:; return;
label_A463:; return;
label_A466:; return;
label_A468:; return;
label_A46B:; return;
label_A46D:; return;
label_A46F:; return;
label_A470:; return;
label_A472:; return;
label_A473:; return;
label_A476:; return;
label_A479:; return;
label_A47B:; return;
label_A47D:; return;
label_A480:; return;
label_A483:; return;
label_A485:; return;
label_A487:; return;
label_A489:; return;
label_A48A:; return;
label_A48D:; return;
label_A48F:; return;
label_A491:; return;
label_A494:; return;
label_A496:; return;
label_A498:; return;
label_A49B:; return;
label_A49C:; return;
label_A49D:; return;
label_A49F:; return;
label_A4A2:; return;
label_A4A4:; return;
label_A4A7:; return;
label_A4A9:; return;
label_A4AC:; return;
label_A4AE:; return;
label_A4B1:; return;
label_A4B4:; return;
label_A4B6:; return;
label_A4B9:; return;
label_A4BB:; return;
label_A4BE:; return;
label_A4C1:; return;
label_A4C4:; return;
label_A4C7:; return;
label_A4CA:; return;
label_A4CC:; return;
label_A4CD:; return;
label_A4D0:; return;
label_A4D3:; return;
label_A4D6:; return;
label_A4D8:; return;
label_A4DB:; return;
label_A4DD:; return;
label_A4E0:; return;
label_A4E2:; return;
label_A4E5:; return;
label_A4E6:; return;
label_A4E7:; return;
label_A4E8:; return;
label_A4E9:; return;
label_A4EC:; return;
label_A4EF:; return;
label_A4F2:; return;
label_A4F5:; return;
label_A4F8:; return;
label_A4FB:; return;
label_A4FD:; return;
label_A4FF:; return;
label_A501:; return;
label_A502:; return;
label_A503:; return;
label_A504:; return;
label_A506:; return;
label_A507:; return;
label_A509:; return;
label_A50B:; return;
label_A50D:; return;
label_A50F:; return;
label_A512:; return;
label_A513:; return;
label_A514:; return;
label_A517:; return;
label_A519:; return;
label_A51C:; return;
label_A51E:; return;
label_A521:; return;
label_A524:; return;
label_A526:; return;
label_A528:; return;
label_A52A:; return;
label_A52C:; return;
label_A52F:; return;
label_A532:; return;
label_A534:; return;
label_A537:; return;
label_A539:; return;
label_A53C:; return;
label_A53F:; return;
label_A541:; return;
label_A544:; return;
label_A546:; return;
label_A549:; return;
label_A54B:; return;
label_A54E:; return;
label_A550:; return;
label_A553:; return;
label_A554:; return;
label_A556:; return;
label_A559:; return;
label_A55C:; return;
label_A55E:; return;
label_A560:; return;
label_A563:; return;
label_A565:; return;
label_A567:; return;
label_A568:; return;
label_A56B:; return;
label_A56E:; return;
label_A571:; return;
label_A574:; return;
label_A577:; return;
label_A57A:; return;
label_A57D:; return;
label_A580:; return;
label_A582:; return;
label_A583:; return;
label_A585:; return;
label_A587:; return;
label_A58A:; return;
label_A58B:; return;
label_A58D:; return;
label_A58E:; return;
label_A58F:; return;
label_A590:; return;
label_A591:; return;
label_A594:; return;
label_A596:; return;
label_A599:; return;
label_A59C:; return;
label_A59D:; return;
label_A59E:; return;
label_A5A1:; return;
label_A5A3:; return;
label_A5A4:; return;
label_A5A7:; return;
label_A5AA:; return;
label_A5AD:; return;
label_A5B0:; return;
label_A5B1:; return;
label_A5B3:; return;
label_A5B6:; return;
label_A5B8:; return;
label_A5BB:; return;
label_A5BE:; return;
label_A5C1:; return;
label_A5C2:; return;
label_A5C3:; return;
label_A5C4:; return;
label_A5C6:; return;
label_A5C7:; return;
label_A5CA:; return;
label_A5CB:; return;
label_A5CD:; return;
label_A5CF:; return;
label_A5D1:; return;
label_A5D4:; return;
label_A5D6:; return;
label_A5D8:; return;
label_A5DB:; return;
label_A5DC:; return;
label_A5DF:; return;
label_A5E1:; return;
label_A5E4:; return;
label_A5E7:; return;
label_A5E9:; return;
label_A5EC:; return;
label_A5EE:; return;
label_A5F0:; return;
label_A5F1:; return;
label_A5F2:; return;
label_A5F5:; return;
label_A5F8:; return;
label_A5FA:; return;
label_A5FD:; return;
label_A600:; return;
label_A603:; return;
label_A604:; return;
label_A605:; return;
label_A606:; return;
label_A608:; return;
label_A609:; return;
label_A60C:; return;
label_A60E:; return;
label_A610:; return;
label_A613:; return;
label_A616:; return;
label_A617:; return;
label_A61A:; return;
label_A61D:; return;
label_A620:; return;
label_A622:; return;
label_A624:; return;
label_A627:; return;
label_A628:; return;
label_A62B:; return;
label_A62E:; return;
label_A630:; return;
label_A633:; return;
label_A635:; return;
label_A637:; return;
label_A639:; return;
label_A63C:; return;
label_A63E:; return;
label_A641:; return;
label_A642:; return;
label_A643:; return;
label_A645:; return;
label_A647:; return;
label_A649:; return;
label_A64C:; return;
label_A64E:; return;
label_A651:; return;
label_A652:; return;
label_A655:; return;
label_A657:; return;
label_A65A:; return;
label_A65D:; return;
label_A65F:; return;
label_A662:; return;
label_A664:; return;
label_A667:; return;
label_A669:; return;
label_A66B:; return;
label_A66E:; return;
label_A670:; return;
label_A672:; return;
label_A675:; return;
label_A677:; return;
label_A67A:; return;
label_A67B:; return;
label_A67E:; return;
label_A681:; return;
label_A683:; return;
label_A685:; return;
label_A688:; return;
label_A68B:; return;
label_A68D:; return;
label_A690:; return;
label_A691:; return;
label_A694:; return;
label_A696:; return;
label_A699:; return;
label_A69A:; return;
label_A69D:; return;
label_A69F:; return;
label_A6A2:; return;
label_A6A5:; return;
label_A6A7:; return;
label_A6AA:; return;
label_A6AC:; return;
label_A6AE:; return;
label_A6B0:; return;
label_A6B2:; return;
label_A6B3:; return;
label_A6B6:; return;
label_A6B9:; return;
label_A6BC:; return;
label_A6BF:; return;
label_A6C1:; return;
label_A6C3:; return;
label_A6C6:; return;
label_A6C7:; return;
label_A6C9:; return;
label_A6CA:; return;
label_A6CC:; return;
label_A6CE:; return;
label_A6D1:; return;
label_A6D4:; return;
label_A6D6:; return;
label_A6D9:; return;
label_A6DB:; return;
label_A6DC:; return;
label_A6DF:; return;
label_A6E1:; return;
label_A6E4:; return;
label_A6E7:; return;
label_A6EA:; return;
label_A6ED:; return;
label_A6F0:; return;
label_A6F2:; return;
label_A6F3:; return;
label_A6F5:; return;
label_A6F8:; return;
label_A6FB:; return;
label_A6FC:; return;
label_A6FF:; return;
label_A700:; return;
label_A703:; return;
label_A705:; return;
label_A707:; return;
label_A70A:; return;
label_A70D:; return;
label_A70F:; return;
label_A711:; return;
label_A714:; return;
label_A716:; return;
label_A719:; return;
label_A71A:; return;
label_A71D:; return;
label_A720:; return;
label_A722:; return;
label_A724:; return;
label_A727:; return;
label_A72A:; return;
label_A72C:; return;
label_A72E:; return;
label_A731:; return;
label_A732:; return;
label_A735:; return;
label_A738:; return;
label_A73B:; return;
label_A73E:; return;
label_A740:; return;
label_A742:; return;
label_A744:; return;
label_A746:; return;
label_A749:; return;
label_A74C:; return;
label_A74F:; return;
label_A752:; return;
label_A753:; return;
label_A756:; return;
label_A757:; return;
label_A759:; return;
label_A75B:; return;
label_A75E:; return;
label_A75F:; return;
label_A760:; return;
label_A762:; return;
label_A765:; return;
label_A768:; return;
label_A76A:; return;
label_A76C:; return;
label_A76D:; return;
label_A76E:; return;
label_A76F:; return;
label_A770:; return;
label_A773:; return;
label_A775:; return;
label_A776:; return;
label_A777:; return;
label_A77A:; return;
label_A77D:; return;
label_A780:; return;
label_A783:; return;
label_A784:; return;
label_A786:; return;
label_A789:; return;
label_A78B:; return;
label_A78E:; return;
label_A791:; return;
label_A792:; return;
label_A793:; return;
label_A794:; return;
label_A795:; return;
label_A796:; return;
label_A797:; return;
label_A799:; return;
label_A79C:; return;
label_A79E:; return;
label_A79F:; return;
label_A7A0:; return;
label_A7A2:; return;
label_A7A5:; return;
label_A7A8:; return;
label_A7AA:; return;
label_A7AB:; return;
label_A7AE:; return;
label_A7B0:; return;
label_A7B3:; return;
label_A7B5:; return;
label_A7B6:; return;
label_A7B7:; return;
label_A7B8:; return;
label_A7B9:; return;
label_A7BC:; return;
label_A7BF:; return;
label_A7C2:; return;
label_A7C5:; return;
label_A7C6:; return;
label_A7C7:; return;
label_A7C8:; return;
label_A7C9:; return;
label_A7CC:; return;
label_A7CD:; return;
label_A7CE:; return;
label_A7D0:; return;
label_A7D1:; return;
label_A7D2:; return;
label_A7D3:; return;
label_A7D5:; return;
label_A7D6:; return;
label_A7D9:; return;
label_A7DA:; return;
label_A7DD:; return;
label_A7DF:; return;
label_A7E0:; return;
label_A7E1:; return;
label_A7E3:; return;
label_A7E6:; return;
label_A7E9:; return;
label_A7EC:; return;
label_A7EF:; return;
label_A7F2:; return;
label_A7F5:; return;
label_A7F8:; return;
label_A7FB:; return;
label_A7FC:; return;
label_A7FF:; return;
label_A801:; return;
label_A804:; return;
label_A807:; return;
label_A809:; return;
label_A80B:; return;
label_A80C:; return;
label_A80F:; return;
label_A811:; return;
label_A814:; return;
label_A816:; return;
label_A817:; return;
label_A81A:; return;
label_A81D:; return;
label_A820:; return;
label_A823:; return;
label_A824:; return;
label_A826:; return;
label_A829:; return;
label_A82B:; return;
label_A82E:; return;
label_A831:; return;
label_A834:; return;
label_A835:; return;
label_A837:; return;
label_A838:; return;
label_A83A:; return;
label_A83B:; return;
label_A83C:; return;
label_A83D:; return;
label_A83E:; return;
label_A83F:; return;
label_A840:; return;
label_A841:; return;
label_A842:; return;
label_A843:; return;
label_A844:; return;
label_A845:; return;
label_A846:; return;
label_A849:; return;
label_A84C:; return;
label_A84D:; return;
label_A850:; return;
label_A853:; return;
label_A856:; return;
label_A857:; return;
label_A859:; return;
label_A85B:; return;
label_A85E:; return;
label_A861:; return;
label_A863:; return;
label_A866:; return;
label_A868:; return;
label_A86B:; return;
label_A86E:; return;
label_A871:; return;
label_A873:; return;
label_A876:; return;
label_A879:; return;
label_A87B:; return;
label_A87D:; return;
label_A87E:; return;
label_A881:; return;
label_A883:; return;
label_A886:; return;
label_A888:; return;
label_A889:; return;
label_A88C:; return;
label_A88F:; return;
label_A892:; return;
label_A895:; return;
label_A896:; return;
label_A898:; return;
label_A89B:; return;
label_A89C:; return;
label_A89E:; return;
label_A89F:; return;
label_A8A1:; return;
label_A8A2:; return;
label_A8A3:; return;
label_A8A4:; return;
label_A8A5:; return;
label_A8A6:; return;
label_A8A7:; return;
label_A8A8:; return;
label_A8A9:; return;
label_A8AA:; return;
label_A8AB:; return;
label_A8AC:; return;
label_A8AD:; return;
label_A8B0:; return;
label_A8B3:; return;
label_A8B4:; return;
label_A8B7:; return;
label_A8BA:; return;
label_A8BC:; return;
label_A8BE:; return;
label_A8BF:; return;
label_A8C0:; return;
label_A8C2:; return;
label_A8C5:; return;
label_A8C8:; return;
label_A8CB:; return;
label_A8CE:; return;
label_A8D1:; return;
label_A8D4:; return;
label_A8D7:; return;
label_A8DA:; return;
label_A8DB:; return;
label_A8DE:; return;
label_A8DF:; return;
label_A8E1:; return;
label_A8E2:; return;
label_A8E4:; return;
label_A8E6:; return;
label_A8E9:; return;
label_A8EB:; return;
label_A8EC:; return;
label_A8EE:; return;
label_A8F1:; return;
label_A8F2:; return;
label_A8F4:; return;
label_A8F7:; return;
label_A8FA:; return;
label_A8FD:; return;
label_A8FF:; return;
label_A902:; return;
label_A903:; return;
label_A905:; return;
label_A906:; return;
label_A908:; return;
label_A90B:; return;
label_A90E:; return;
label_A910:; return;
label_A912:; return;
label_A914:; return;
label_A917:; return;
label_A919:; return;
label_A91C:; return;
label_A91E:; return;
label_A921:; return;
label_A924:; return;
label_A925:; return;
label_A928:; return;
label_A92A:; return;
label_A92D:; return;
label_A930:; return;
label_A932:; return;
label_A933:; return;
label_A935:; return;
label_A938:; return;
label_A93A:; return;
label_A93D:; return;
label_A940:; return;
label_A942:; return;
label_A943:; return;
label_A945:; return;
label_A948:; return;
label_A94A:; return;
label_A94C:; return;
label_A94D:; return;
label_A950:; return;
label_A952:; return;
label_A955:; return;
label_A957:; return;
label_A958:; return;
label_A95A:; return;
label_A95D:; return;
label_A95F:; return;
label_A962:; return;
label_A963:; return;
label_A964:; return;
label_A966:; return;
label_A969:; return;
label_A96B:; return;
label_A96D:; return;
label_A970:; return;
label_A973:; return;
label_A976:; return;
label_A979:; return;
label_A97B:; return;
label_A97E:; return;
label_A980:; return;
label_A983:; return;
label_A986:; return;
label_A987:; return;
label_A988:; return;
label_A989:; return;
label_A98B:; return;
label_A98D:; return;
label_A98F:; return;
label_A990:; return;
label_A993:; return;
label_A996:; return;
label_A997:; return;
label_A999:; return;
label_A99B:; return;
label_A99E:; return;
label_A9A1:; return;
label_A9A3:; return;
label_A9A5:; return;
label_A9A7:; return;
label_A9A8:; return;
label_A9AA:; return;
label_A9AC:; return;
label_A9AE:; return;
label_A9B0:; return;
label_A9B3:; return;
label_A9B4:; return;
label_A9B7:; return;
label_A9B9:; return;
label_A9BB:; return;
label_A9BE:; return;
label_A9C0:; return;
label_A9C2:; return;
label_A9C4:; return;
label_A9C6:; return;
label_A9C7:; return;
label_A9C9:; return;
label_A9CB:; return;
label_A9CD:; return;
label_A9CF:; return;
label_A9D1:; return;
label_A9D3:; return;
label_A9D4:; return;
label_A9D7:; return;
label_A9DA:; return;
label_A9DD:; return;
label_A9DE:; return;
label_A9E0:; return;
label_A9E2:; return;
label_A9E4:; return;
label_A9E6:; return;
label_A9E8:; return;
label_A9EA:; return;
label_A9EC:; return;
label_A9ED:; return;
label_A9EE:; return;
label_A9F0:; return;
label_A9F2:; return;
label_A9F5:; return;
label_A9F7:; return;
label_A9FA:; return;
label_A9FD:; return;
label_A9FF:; return;
label_AA02:; return;
label_AA05:; return;
label_AA07:; return;
label_AA0A:; return;
label_AA0C:; return;
label_AA0E:; return;
label_AA11:; return;
label_AA14:; return;
label_AA16:; return;
label_AA19:; return;
label_AA1C:; return;
label_AA1F:; return;
label_AA21:; return;
label_AA23:; return;
label_AA24:; return;
label_AA25:; return;
label_AA27:; return;
label_AA2A:; return;
label_AA2D:; return;
label_AA30:; return;
label_AA33:; return;
label_AA35:; return;
label_AA37:; return;
label_AA3A:; return;
label_AA3D:; return;
label_AA40:; return;
label_AA43:; return;
label_AA45:; return;
label_AA47:; return;
label_AA48:; return;
label_AA49:; return;
label_AA4A:; return;
label_AA4D:; return;
label_AA50:; return;
label_AA52:; return;
label_AA53:; return;
label_AA54:; return;
label_AA57:; return;
label_AA58:; return;
label_AA5A:; return;
label_AA5D:; return;
label_AA5E:; return;
label_AA60:; return;
label_AA61:; return;
label_AA63:; return;
label_AA65:; return;
label_AA68:; return;
label_AA6A:; return;
label_AA6D:; return;
label_AA70:; return;
label_AA73:; return;
label_AA75:; return;
label_AA78:; return;
label_AA79:; return;
label_AA7B:; return;
label_AA7E:; return;
label_AA80:; return;
label_AA82:; return;
label_AA83:; return;
label_AA86:; return;
label_AA89:; return;
label_AA8C:; return;
label_AA8E:; return;
label_AA91:; return;
label_AA94:; return;
label_AA96:; return;
label_AA99:; return;
label_AA9B:; return;
label_AA9E:; return;
label_AAA0:; return;
label_AAA3:; return;
label_AAA5:; return;
label_AAA7:; return;
label_AAA9:; return;
label_AAAB:; return;
label_AAAC:; return;
label_AAAE:; return;
label_AAB1:; return;
label_AAB3:; return;
label_AAB6:; return;
label_AAB9:; return;
label_AABA:; return;
label_AABD:; return;
label_AABE:; return;
label_AAC0:; return;
label_AAC2:; return;
label_AAC5:; return;
label_AAC7:; return;
label_AAC9:; return;
label_AACC:; return;
label_AACD:; return;
label_AACF:; return;
label_AAD1:; return;
label_AAD4:; return;
label_AAD6:; return;
label_AAD8:; return;
label_AADA:; return;
label_AADC:; return;
label_AADF:; return;
label_AAE1:; return;
label_AAE2:; return;
label_AAE4:; return;
label_AAE7:; return;
label_AAE9:; return;
label_AAEB:; return;
label_AAED:; return;
label_AAEF:; return;
label_AAF2:; return;
label_AAF3:; return;
label_AAF5:; return;
label_AAF8:; return;
label_AAFA:; return;
label_AAFC:; return;
label_AAFE:; return;
label_AB00:; return;
label_AB03:; return;
label_AB06:; return;
label_AB08:; return;
label_AB0B:; return;
label_AB0E:; return;
label_AB10:; return;
label_AB12:; return;
label_AB14:; return;
label_AB17:; return;
label_AB1A:; return;
label_AB1D:; return;
label_AB1F:; return;
label_AB22:; return;
label_AB24:; return;
label_AB26:; return;
label_AB27:; return;
label_AB2A:; return;
label_AB2B:; return;
label_AB2C:; return;
label_AB2D:; return;
label_AB2F:; return;
label_AB30:; return;
label_AB32:; return;
label_AB34:; return;
label_AB36:; return;
label_AB39:; return;
label_AB3A:; return;
label_AB3D:; return;
label_AB3F:; return;
label_AB42:; return;
label_AB45:; return;
label_AB47:; return;
label_AB49:; return;
label_AB4B:; return;
label_AB4D:; return;
label_AB4F:; return;
label_AB51:; return;
label_AB53:; return;
label_AB55:; return;
label_AB57:; return;
label_AB59:; return;
label_AB5B:; return;
label_AB5D:; return;
label_AB5F:; return;
label_AB61:; return;
label_AB63:; return;
label_AB65:; return;
label_AB66:; return;
label_AB68:; return;
label_AB6B:; return;
label_AB6C:; return;
label_AB6F:; return;
label_AB71:; return;
label_AB73:; return;
label_AB75:; return;
label_AB77:; return;
label_AB79:; return;
label_AB7B:; return;
label_AB7D:; return;
label_AB7E:; return;
label_AB81:; return;
label_AB83:; return;
label_AB85:; return;
label_AB87:; return;
label_AB89:; return;
label_AB8C:; return;
label_AB8E:; return;
label_AB90:; return;
label_AB91:; return;
label_AB94:; return;
label_AB96:; return;
label_AB98:; return;
label_AB9A:; return;
label_AB9B:; return;
label_AB9E:; return;
label_ABA0:; return;
label_ABA1:; return;
label_ABA4:; return;
label_ABA5:; return;
label_ABA7:; return;
label_ABAA:; return;
label_ABAC:; return;
label_ABAD:; return;
label_ABAE:; return;
label_ABB0:; return;
label_ABB2:; return;
label_ABB4:; return;
label_ABB6:; return;
label_ABB8:; return;
label_ABBA:; return;
label_ABBC:; return;
label_ABBE:; return;
label_ABC0:; return;
label_ABC2:; return;
label_ABC4:; return;
label_ABC6:; return;
label_ABC8:; return;
label_ABCA:; return;
label_ABCC:; return;
label_ABCD:; return;
label_ABCF:; return;
label_ABD0:; return;
label_ABD2:; return;
label_ABD5:; return;
label_ABD7:; return;
label_ABD8:; return;
label_ABD9:; return;
label_ABDA:; return;
label_ABDB:; return;
label_ABDD:; return;
label_ABE0:; return;
label_ABE2:; return;
label_ABE3:; return;
label_ABE4:; return;
label_ABE5:; return;
label_ABE6:; return;
label_ABE7:; return;
label_ABE9:; return;
label_ABEC:; return;
label_ABEF:; return;
label_ABF1:; return;
label_ABF4:; return;
label_ABF5:; return;
label_ABF7:; return;
label_ABFA:; return;
label_ABFC:; return;
label_ABFD:; return;
label_ABFF:; return;
label_AC02:; return;
label_AC05:; return;
label_AC06:; return;
label_AC08:; return;
label_AC0B:; return;
label_AC0E:; return;
label_AC10:; return;
label_AC12:; return;
label_AC14:; return;
label_AC16:; return;
label_AC18:; return;
label_AC1A:; return;
label_AC1C:; return;
label_AC1D:; return;
label_AC1F:; return;
label_AC21:; return;
label_AC23:; return;
label_AC25:; return;
label_AC27:; return;
label_AC2A:; return;
label_AC2C:; return;
label_AC2E:; return;
label_AC30:; return;
label_AC32:; return;
label_AC34:; return;
label_AC36:; return;
label_AC38:; return;
label_AC3B:; return;
label_AC3D:; return;
label_AC3E:; return;
label_AC3F:; return;
label_AC42:; return;
label_AC43:; return;
label_AC45:; return;
label_AC48:; return;
label_AC49:; return;
label_AC4C:; return;
label_AC4D:; return;
label_AC4F:; return;
label_AC51:; return;
label_AC52:; return;
label_AC53:; return;
label_AC56:; return;
label_AC59:; return;
label_AC5A:; return;
label_AC5B:; return;
label_AC5C:; return;
label_AC5D:; return;
label_AC5F:; return;
label_AC61:; return;
label_AC63:; return;
label_AC65:; return;
label_AC67:; return;
label_AC69:; return;
label_AC6B:; return;
label_AC6E:; return;
label_AC71:; return;
label_AC73:; return;
label_AC74:; return;
label_AC76:; return;
label_AC79:; return;
label_AC7A:; return;
label_AC7D:; return;
label_AC7E:; return;
label_AC80:; return;
label_AC82:; return;
label_AC83:; return;
label_AC85:; return;
label_AC88:; return;
label_AC8B:; return;
label_AC8E:; return;
label_AC8F:; return;
label_AC90:; return;
label_AC91:; return;
label_AC93:; return;
label_AC95:; return;
label_AC97:; return;
label_AC99:; return;
label_AC9B:; return;
label_AC9D:; return;
label_AC9F:; return;
label_ACA0:; return;
label_ACA1:; return;
label_ACA2:; return;
label_ACA3:; return;
label_ACA5:; return;
label_ACA7:; return;
label_ACA9:; return;
label_ACAB:; return;
label_ACAD:; return;
label_ACAF:; return;
label_ACB1:; return;
label_ACB3:; return;
label_ACB5:; return;
label_ACB7:; return;
label_ACB9:; return;
label_ACBB:; return;
label_ACBD:; return;
label_ACBF:; return;
label_ACC0:; return;
label_ACC3:; return;
label_ACC5:; return;
label_ACC8:; return;
label_ACC9:; return;
label_ACCB:; return;
label_ACCE:; return;
label_ACD0:; return;
label_ACD3:; return;
label_ACD4:; return;
label_ACD7:; return;
label_ACDA:; return;
label_ACDD:; return;
label_ACDF:; return;
label_ACE0:; return;
label_ACE3:; return;
label_ACE5:; return;
label_ACE7:; return;
label_ACE9:; return;
label_ACEC:; return;
label_ACEE:; return;
label_ACEF:; return;
label_ACF0:; return;
label_ACF1:; return;
label_ACF2:; return;
label_ACF4:; return;
label_ACF5:; return;
label_ACF8:; return;
label_ACF9:; return;
label_ACFA:; return;
label_ACFB:; return;
label_ACFC:; return;
label_ACFE:; return;
label_ACFF:; return;
label_AD00:; return;
label_AD02:; return;
label_AD03:; return;
label_AD06:; return;
label_AD08:; return;
label_AD0A:; return;
label_AD0B:; return;
label_AD0E:; return;
label_AD10:; return;
label_AD11:; return;
label_AD13:; return;
label_AD15:; return;
label_AD16:; return;
label_AD18:; return;
label_AD1A:; return;
label_AD1B:; return;
label_AD1C:; return;
label_AD1F:; return;
label_AD20:; return;
label_AD23:; return;
label_AD25:; return;
label_AD28:; return;
label_AD2A:; return;
label_AD2D:; return;
label_AD2E:; return;
label_AD31:; return;
label_AD33:; return;
label_AD36:; return;
label_AD39:; return;
label_AD3B:; return;
label_AD3D:; return;
label_AD3F:; return;
label_AD42:; return;
label_AD44:; return;
label_AD46:; return;
label_AD48:; return;
label_AD4A:; return;
label_AD4C:; return;
label_AD4E:; return;
label_AD4F:; return;
label_AD50:; return;
label_AD52:; return;
label_AD53:; return;
label_AD56:; return;
label_AD57:; return;
label_AD59:; return;
label_AD5C:; return;
label_AD5E:; return;
label_AD60:; return;
label_AD61:; return;
label_AD64:; return;
label_AD67:; return;
label_AD6A:; return;
label_AD6D:; return;
label_AD6F:; return;
label_AD72:; return;
label_AD73:; return;
label_AD74:; return;
label_AD77:; return;
label_AD79:; return;
label_AD7B:; return;
label_AD7C:; return;
label_AD7F:; return;
label_AD81:; return;
label_AD83:; return;
label_AD86:; return;
label_AD89:; return;
label_AD8B:; return;
label_AD8D:; return;
label_AD8F:; return;
label_AD91:; return;
label_AD92:; return;
label_AD93:; return;
label_AD94:; return;
label_AD95:; return;
label_AD96:; return;
label_AD97:; return;
label_AD98:; return;
label_AD99:; return;
label_AD9A:; return;
label_AD9B:; return;
label_AD9C:; return;
label_AD9D:; return;
label_AD9F:; return;
label_ADA2:; return;
label_ADA4:; return;
label_ADA7:; return;
label_ADA9:; return;
label_ADAC:; return;
label_ADAE:; return;
label_ADB0:; return;
label_ADB2:; return;
label_ADB3:; return;
label_ADB6:; return;
label_ADB9:; return;
label_ADBC:; return;
label_ADBF:; return;
label_ADC1:; return;
label_ADC4:; return;
label_ADC7:; return;
label_ADCA:; return;
label_ADCC:; return;
label_ADCE:; return;
label_ADD0:; return;
label_ADD3:; return;
label_ADD6:; return;
label_ADD7:; return;
label_ADDA:; return;
label_ADDB:; return;
label_ADDC:; return;
label_ADDE:; return;
label_ADE1:; return;
label_ADE4:; return;
label_ADE7:; return;
label_ADEA:; return;
label_ADEC:; return;
label_ADEF:; return;
label_ADF0:; return;
label_ADF2:; return;
label_ADF4:; return;
label_ADF5:; return;
label_ADF8:; return;
label_ADFA:; return;
label_ADFC:; return;
label_ADFE:; return;
label_AE00:; return;
label_AE02:; return;
label_AE04:; return;
label_AE06:; return;
label_AE08:; return;
label_AE0A:; return;
label_AE0C:; return;
label_AE0E:; return;
label_AE10:; return;
label_AE12:; return;
label_AE14:; return;
label_AE16:; return;
label_AE17:; return;
label_AE1A:; return;
label_AE1C:; return;
label_AE1F:; return;
label_AE22:; return;
label_AE24:; return;
label_AE27:; return;
label_AE2A:; return;
label_AE2C:; return;
label_AE2D:; return;
label_AE2F:; return;
label_AE32:; return;
label_AE34:; return;
label_AE36:; return;
label_AE39:; return;
label_AE3A:; return;
label_AE3D:; return;
label_AE3E:; return;
label_AE41:; return;
label_AE44:; return;
label_AE45:; return;
label_AE48:; return;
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
label_AE6D:; return;
label_AE6F:; return;
label_AE72:; return;
label_AE73:; return;
label_AE75:; return;
label_AE78:; return;
label_AE7B:; return;
label_AE7C:; return;
label_AE7E:; return;
label_AE80:; return;
label_AE83:; return;
label_AE86:; return;
label_AE88:; return;
label_AE8A:; return;
label_AE8D:; return;
label_AE8F:; return;
label_AE92:; return;
label_AE95:; return;
label_AE98:; return;
label_AE9B:; return;
label_AE9C:; return;
label_AE9F:; return;
label_AEA1:; return;
label_AEA3:; return;
label_AEA5:; return;
label_AEA8:; return;
label_AEA9:; return;
label_AEAB:; return;
label_AEAD:; return;
label_AEB0:; return;
label_AEB2:; return;
label_AEB3:; return;
label_AEB5:; return;
label_AEB6:; return;
label_AEB7:; return;
label_AEB9:; return;
label_AEBB:; return;
label_AEBC:; return;
label_AEBD:; return;
label_AEBE:; return;
label_AEC1:; return;
label_AEC2:; return;
label_AEC3:; return;
label_AEC4:; return;
label_AEC6:; return;
label_AEC8:; return;
label_AEC9:; return;
label_AECA:; return;
label_AECC:; return;
label_AECF:; return;
label_AED0:; return;
label_AED1:; return;
label_AED2:; return;
label_AED3:; return;
label_AED6:; return;
label_AED9:; return;
label_AEDA:; return;
label_AEDB:; return;
label_AEDC:; return;
label_AEDD:; return;
label_AEDE:; return;
label_AEDF:; return;
label_AEE0:; return;
label_AEE1:; return;
label_AEE2:; return;
label_AEE5:; return;
label_AEE7:; return;
label_AEE9:; return;
label_AEEA:; return;
label_AEEB:; return;
label_AEEC:; return;
label_AEED:; return;
label_AEEE:; return;
label_AEEF:; return;
label_AEF2:; return;
label_AEF4:; return;
label_AEF6:; return;
label_AEF8:; return;
label_AEF9:; return;
label_AEFA:; return;
label_AEFC:; return;
label_AEFD:; return;
label_AEFE:; return;
label_AEFF:; return;
label_AF00:; return;
label_AF01:; return;
label_AF04:; return;
label_AF05:; return;
label_AF06:; return;
label_AF07:; return;
label_AF0A:; return;
label_AF0B:; return;
label_AF0E:; return;
label_AF0F:; return;
label_AF12:; return;
label_AF15:; return;
label_AF17:; return;
label_AF19:; return;
label_AF1B:; return;
label_AF1D:; return;
label_AF1E:; return;
label_AF20:; return;
label_AF21:; return;
label_AF22:; return;
label_AF24:; return;
label_AF26:; return;
label_AF28:; return;
label_AF29:; return;
label_AF2A:; return;
label_AF2C:; return;
label_AF2E:; return;
label_AF30:; return;
label_AF31:; return;
label_AF32:; return;
label_AF33:; return;
label_AF34:; return;
label_AF35:; return;
label_AF36:; return;
label_AF37:; return;
label_AF38:; return;
label_AF3A:; return;
label_AF3C:; return;
label_AF3F:; return;
label_AF42:; return;
label_AF43:; return;
label_AF45:; return;
label_AF48:; return;
label_AF4B:; return;
label_AF4D:; return;
label_AF4E:; return;
label_AF4F:; return;
label_AF52:; return;
label_AF53:; return;
label_AF54:; return;
label_AF56:; return;
label_AF59:; return;
label_AF5B:; return;
label_AF5E:; return;
label_AF5F:; return;
label_AF61:; return;
label_AF62:; return;
label_AF64:; return;
label_AF66:; return;
label_AF68:; return;
label_AF6B:; return;
label_AF6C:; return;
label_AF6F:; return;
label_AF71:; return;
label_AF74:; return;
label_AF77:; return;
label_AF79:; return;
label_AF7C:; return;
label_AF7E:; return;
label_AF80:; return;
label_AF82:; return;
label_AF84:; return;
label_AF86:; return;
label_AF89:; return;
label_AF8B:; return;
label_AF8E:; return;
label_AF91:; return;
label_AF92:; return;
label_AF95:; return;
label_AF97:; return;
label_AF9A:; return;
label_AF9D:; return;
label_AF9F:; return;
label_AFA2:; return;
label_AFA4:; return;
label_AFA6:; return;
label_AFA9:; return;
label_AFAA:; return;
label_AFAC:; return;
label_AFAF:; return;
label_AFB2:; return;
label_AFB4:; return;
label_AFB5:; return;
label_AFB7:; return;
label_AFB9:; return;
label_AFBC:; return;
label_AFBE:; return;
label_AFC0:; return;
label_AFC3:; return;
label_AFC5:; return;
label_AFC8:; return;
label_AFCA:; return;
label_AFCC:; return;
label_AFCD:; return;
label_AFCF:; return;
label_AFD2:; return;
label_AFD5:; return;
label_AFD8:; return;
label_AFDB:; return;
label_AFDE:; return;
label_AFE1:; return;
label_AFE4:; return;
label_AFE7:; return;
label_AFE8:; return;
label_AFEA:; return;
label_AFEC:; return;
label_AFED:; return;
label_AFEE:; return;
label_AFF1:; return;
label_AFF3:; return;
label_AFF5:; return;
label_AFF8:; return;
label_AFF9:; return;
label_AFFA:; return;
label_AFFB:; return;
label_AFFD:; return;
label_B000:; return;
label_B002:; return;
label_B004:; return;
label_B006:; return;
label_B008:; return;
label_B00A:; return;
label_B00D:; return;
label_B00F:; return;
label_B011:; return;
label_B013:; return;
label_B01B:; return;
label_B01E:; return;
label_B020:; return;
label_B022:; return;
label_B025:; return;
label_B026:; return;
label_B029:; return;
label_B02B:; return;
label_B02C:; return;
label_B02D:; return;
label_B030:; return;
label_B033:; return;
label_B034:; return;
label_B037:; return;
label_B03A:; return;
label_B03C:; return;
label_B03F:; return;
label_B041:; return;
label_B044:; return;
label_B046:; return;
label_B048:; return;
label_B04B:; return;
label_B04C:; return;
label_B04E:; return;
label_B051:; return;
label_B052:; return;
label_B053:; return;
label_B054:; return;
label_B056:; return;
label_B059:; return;
label_B05B:; return;
label_B05D:; return;
label_B05F:; return;
label_B060:; return;
label_B061:; return;
label_B064:; return;
label_B067:; return;
label_B06A:; return;
label_B06D:; return;
label_B06F:; return;
label_B072:; return;
label_B074:; return;
label_B076:; return;
label_B077:; return;
label_B079:; return;
label_B07C:; return;
label_B07E:; return;
label_B081:; return;
label_B082:; return;
label_B085:; return;
label_B087:; return;
label_B089:; return;
label_B08B:; return;
label_B08C:; return;
label_B08E:; return;
label_B090:; return;
label_B092:; return;
label_B095:; return;
label_B098:; return;
label_B09A:; return;
label_B09B:; return;
label_B09D:; return;
label_B09E:; return;
label_B0A0:; return;
label_B0A1:; return;
label_B0A4:; return;
label_B0A6:; return;
label_B0A8:; return;
label_B0AA:; return;
label_B0AB:; return;
label_B0AC:; return;
label_B0AF:; return;
label_B0B1:; return;
label_B0B3:; return;
label_B0B5:; return;
label_B0B7:; return;
label_B0B9:; return;
label_B0BB:; return;
label_B0BE:; return;
label_B0BF:; return;
label_B0C1:; return;
label_B0C3:; return;
label_B0C4:; return;
label_B0C6:; return;
label_B0C9:; return;
label_B0CC:; return;
label_B0CD:; return;
label_B0CF:; return;
label_B0D0:; return;
label_B0D2:; return;
label_B0D5:; return;
label_B0D7:; return;
label_B0D9:; return;
label_B0DB:; return;
label_B0DC:; return;
label_B0DE:; return;
label_B0E0:; return;
label_B0E3:; return;
label_B0E5:; return;
label_B0E6:; return;
label_B0E8:; return;
label_B0EB:; return;
label_B0EE:; return;
label_B0EF:; return;
label_B0F1:; return;
label_B0F4:; return;
label_B0F6:; return;
label_B0F9:; return;
label_B0FC:; return;
label_B0FD:; return;
label_B100:; return;
label_B101:; return;
label_B103:; return;
label_B105:; return;
label_B106:; return;
label_B108:; return;
label_B10A:; return;
label_B10D:; return;
label_B10F:; return;
label_B111:; return;
label_B113:; return;
label_B115:; return;
label_B116:; return;
label_B118:; return;
label_B11A:; return;
label_B11B:; return;
label_B11D:; return;
label_B11E:; return;
label_B11F:; return;
label_B121:; return;
label_B124:; return;
label_B126:; return;
label_B128:; return;
label_B12B:; return;
label_B12D:; return;
label_B130:; return;
label_B132:; return;
label_B135:; return;
label_B138:; return;
label_B13A:; return;
label_B13B:; return;
label_B13D:; return;
label_B140:; return;
label_B143:; return;
label_B144:; return;
label_B146:; return;
label_B149:; return;
label_B14A:; return;
label_B14D:; return;
label_B14F:; return;
label_B152:; return;
label_B155:; return;
label_B157:; return;
label_B15A:; return;
label_B15C:; return;
label_B15E:; return;
label_B161:; return;
label_B162:; return;
label_B165:; return;
label_B167:; return;
label_B168:; return;
label_B16A:; return;
label_B16D:; return;
label_B16F:; return;
label_B172:; return;
label_B175:; return;
label_B176:; return;
label_B178:; return;
label_B17B:; return;
label_B17E:; return;
label_B180:; return;
label_B183:; return;
label_B185:; return;
label_B187:; return;
label_B18A:; return;
label_B18C:; return;
label_B18E:; return;
label_B190:; return;
label_B192:; return;
label_B194:; return;
label_B196:; return;
label_B199:; return;
label_B19B:; return;
label_B19E:; return;
label_B1A0:; return;
label_B1A3:; return;
label_B1A5:; return;
label_B1A8:; return;
label_B1AA:; return;
label_B1AD:; return;
label_B1AF:; return;
label_B1B2:; return;
label_B1B5:; return;
label_B1B7:; return;
label_B1B9:; return;
label_B1BB:; return;
label_B1BE:; return;
label_B1C0:; return;
label_B1C1:; return;
label_B1C4:; return;
label_B1C7:; return;
label_B1C9:; return;
label_B1CC:; return;
label_B1CF:; return;
label_B1D1:; return;
label_B1D4:; return;
label_B1D6:; return;
label_B1D9:; return;
label_B1DB:; return;
label_B1DE:; return;
label_B1E0:; return;
label_B1E1:; return;
label_B1E2:; return;
label_B1E4:; return;
label_B1E6:; return;
label_B1E8:; return;
label_B1EA:; return;
label_B1EC:; return;
label_B1EF:; return;
label_B1F1:; return;
label_B1F2:; return;
label_B1F3:; return;
label_B1F6:; return;
label_B1F9:; return;
label_B1FC:; return;
label_B1FF:; return;
label_B202:; return;
label_B204:; return;
label_B207:; return;
label_B209:; return;
label_B20A:; return;
label_B20C:; return;
label_B20E:; return;
label_B210:; return;
label_B212:; return;
label_B215:; return;
label_B217:; return;
label_B218:; return;
label_B219:; return;
label_B21A:; return;
label_B21D:; return;
label_B220:; return;
label_B222:; return;
label_B225:; return;
label_B228:; return;
label_B22B:; return;
label_B22E:; return;
label_B230:; return;
label_B233:; return;
label_B236:; return;
label_B239:; return;
label_B23B:; return;
label_B23D:; return;
label_B240:; return;
label_B242:; return;
label_B245:; return;
label_B246:; return;
label_B249:; return;
label_B24B:; return;
label_B24C:; return;
label_B24E:; return;
label_B251:; return;
label_B254:; return;
label_B255:; return;
label_B257:; return;
label_B25A:; return;
label_B25D:; return;
label_B25F:; return;
label_B262:; return;
label_B264:; return;
label_B266:; return;
label_B269:; return;
label_B26B:; return;
label_B26E:; return;
label_B26F:; return;
label_B272:; return;
label_B274:; return;
label_B275:; return;
label_B277:; return;
label_B27A:; return;
label_B27C:; return;
label_B27E:; return;
label_B280:; return;
label_B282:; return;
label_B284:; return;
label_B287:; return;
label_B28A:; return;
label_B28C:; return;
label_B28F:; return;
label_B291:; return;
label_B294:; return;
label_B297:; return;
label_B29A:; return;
label_B29D:; return;
label_B2A0:; return;
label_B2A3:; return;
label_B2A6:; return;
label_B2A9:; return;
label_B2AC:; return;
label_B2AE:; return;
label_B2B0:; return;
label_B2B3:; return;
label_B2B5:; return;
label_B2B8:; return;
label_B2B9:; return;
label_B2BA:; return;
label_B2BD:; return;
label_B2BE:; return;
label_B2C1:; return;
label_B2C2:; return;
label_B2C4:; return;
label_B2C7:; return;
label_B2C8:; return;
label_B2CB:; return;
}

void func_8516_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8516_b21");
#endif
label_8516:;
    /* $8516: 0A */ nes_instruction_boundary(0x8516, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8517:;
    /* $8517: 60 */ nes_instruction_boundary(0x8517, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_8616_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8616_b21");
#endif
label_8616:;
    /* $8616: A0 */ nes_instruction_boundary(0x8616, 2); g_cpu.Y = 0x81; FLAG_NZ(g_cpu.Y);
label_8618:;
    /* $8618: 4C */ nes_instruction_boundary(0x8618, 3); nes_cpu_instruction_boundary(0xCCA7, 2); call_by_address_tail(0xCCA7, -1); return;
}

void func_B100_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B100_b21");
#endif
label_B100:;
    /* $B100: 08 */ nes_instruction_boundary(0xB100, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_B101:;
    /* $B101: C9 */ nes_instruction_boundary(0xB101, 2); { int r=g_cpu.A-0x00; g_cpu.C=(g_cpu.A>=0x00)?1:0; FLAG_NZ(r&0xFF); }
label_B103:;
    /* $B103: F0 */ nes_instruction_boundary(0xB103, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_B11E; }
label_B105:;
    /* $B105: 28 */ nes_instruction_boundary(0xB105, 4); { g_cpu.S++; uint8_t p = g_ram[0x100 + g_cpu.S];
  g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1;
  g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
label_B106:;
    /* $B106: B0 */ nes_instruction_boundary(0xB106, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_B11D; }
label_B108:;
    /* $B108: A6 */ nes_instruction_boundary(0xB108, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_B10A:;
    /* $B10A: BD */ nes_instruction_boundary(0xB10A, 4); g_cpu.A = nes_read((0x61EE + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B10D:;
    /* $B10D: C9 */ nes_instruction_boundary(0xB10D, 2); { int r=g_cpu.A-0x01; g_cpu.C=(g_cpu.A>=0x01)?1:0; FLAG_NZ(r&0xFF); }
label_B10F:;
    /* $B10F: F0 */ nes_instruction_boundary(0xB10F, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_B11A; }
label_B111:;
    /* $B111: C9 */ nes_instruction_boundary(0xB111, 2); { int r=g_cpu.A-0x04; g_cpu.C=(g_cpu.A>=0x04)?1:0; FLAG_NZ(r&0xFF); }
label_B113:;
    /* $B113: F0 */ nes_instruction_boundary(0xB113, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_B11A; }
label_B115:;
    /* $B115: 98 */ nes_instruction_boundary(0xB115, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_B116:;
    /* $B116: 30 */ nes_instruction_boundary(0xB116, 2); if (g_cpu.N) { maybe_trigger_vblank(1); goto label_B11F; }
label_B118:;
    /* $B118: 10 */ nes_instruction_boundary(0xB118, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_B11D; }
label_B11A:;
    /* $B11A: 98 */ nes_instruction_boundary(0xB11A, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_B11B:;
    /* $B11B: 10 */ nes_instruction_boundary(0xB11B, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_B11F; }
label_B11D:;
    /* $B11D: 60 */ nes_instruction_boundary(0xB11D, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_B11E:;
    /* $B11E: 28 */ nes_instruction_boundary(0xB11E, 4); { g_cpu.S++; uint8_t p = g_ram[0x100 + g_cpu.S];
  g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1;
  g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
label_B11F:;
    /* $B11F: A6 */ nes_instruction_boundary(0xB11F, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_B121:;
    /* $B121: DE */ nes_instruction_boundary(0xB121, 7); { uint16_t a=(0x61EE + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B124:;
    /* $B124: D0 */ nes_instruction_boundary(0xB124, 2); if (!g_cpu.Z) { maybe_trigger_vblank(2); call_by_address_tail((uint16_t)(g_code_window_base + 0x10F9), 21); return; }
label_B126:;
    /* $B126: A9 */ nes_instruction_boundary(0xB126, 2); g_cpu.A = 0x1F; FLAG_NZ(g_cpu.A);
label_B128:;
    /* $B128: 9D */ nes_instruction_boundary(0xB128, 5); nes_write((0x6200 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B12B:;
    /* $B12B: A9 */ nes_instruction_boundary(0xB12B, 2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_B12D:;
    /* $B12D: 9D */ nes_instruction_boundary(0xB12D, 5); nes_write((0x625A + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B130:;
    /* $B130: A2 */ nes_instruction_boundary(0xB130, 2); g_cpu.X = 0x02; FLAG_NZ(g_cpu.X);
label_B132:;
    /* $B132: 4C */ nes_instruction_boundary(0xB132, 3); nes_cpu_instruction_boundary(0xB3A0, 2); call_by_address_tail(0xB3A0, 21); return;
}

void func_8503_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8503_b21");
#endif
label_8503:;
    /* $8503: C9 */ nes_instruction_boundary(0x8503, 2); { int r=g_cpu.A-0x40; g_cpu.C=(g_cpu.A>=0x40)?1:0; FLAG_NZ(r&0xFF); }
label_8505:;
    /* $8505: 60 */ nes_instruction_boundary(0x8505, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_AA16_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AA16_b21");
#endif
label_AA16:;
    /* $AA16: 8D */ nes_instruction_boundary(0xAA16, 4); nes_write(0x0786, g_cpu.A);
label_AA19:;
    /* $AA19: 4C */ nes_instruction_boundary(0xAA19, 3); nes_cpu_instruction_boundary(0xAA40, 2); call_by_address_tail(0xAA40, 21); return;
}

void func_A517_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A517_b21");
#endif
label_A517:;
    /* $A517: A6 */ nes_instruction_boundary(0xA517, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A519:;
    /* $A519: CE */ nes_instruction_boundary(0xA519, 6); { uint16_t a=0x0785; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A51C:;
    /* $A51C: F0 */ nes_instruction_boundary(0xA51C, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_A56B; }
label_A51E:;
    /* $A51E: 20 */ nes_instruction_boundary(0xA51E, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0520); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA56E, 21)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA51E, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A521:;
    /* $A521: 20 */ nes_instruction_boundary(0xA521, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0523); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xAABA, 21)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA521, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A524:;
    /* $A524: B0 */ nes_instruction_boundary(0xA524, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_A559; }
label_A526:;
    /* $A526: F0 */ nes_instruction_boundary(0xA526, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_A559; }
label_A528:;
    /* $A528: A9 */ nes_instruction_boundary(0xA528, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A52A:;
    /* $A52A: A6 */ nes_instruction_boundary(0xA52A, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A52C:;
    /* $A52C: 9D */ nes_instruction_boundary(0xA52C, 5); nes_write((0x60E0 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A52F:;
    /* $A52F: 9D */ nes_instruction_boundary(0xA52F, 5); nes_write((0x60F2 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A532:;
    /* $A532: A9 */ nes_instruction_boundary(0xA532, 2); g_cpu.A = 0x07; FLAG_NZ(g_cpu.A);
label_A534:;
    /* $A534: 9D */ nes_instruction_boundary(0xA534, 5); nes_write((0x6236 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A537:;
    /* $A537: A9 */ nes_instruction_boundary(0xA537, 2); g_cpu.A = 0x02; FLAG_NZ(g_cpu.A);
label_A539:;
    /* $A539: 9D */ nes_instruction_boundary(0xA539, 5); nes_write((0x6200 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A53C:;
    /* $A53C: BD */ nes_instruction_boundary(0xA53C, 4); g_cpu.A = nes_read((0x61EE + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A53F:;
    /* $A53F: 09 */ nes_instruction_boundary(0xA53F, 2); g_cpu.A |= 0x01; FLAG_NZ(g_cpu.A);
label_A541:;
    /* $A541: 9D */ nes_instruction_boundary(0xA541, 5); nes_write((0x61EE + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A544:;
    /* $A544: A9 */ nes_instruction_boundary(0xA544, 2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_A546:;
    /* $A546: 2D */ nes_instruction_boundary(0xA546, 4); g_cpu.A &= nes_read(0x0786); FLAG_NZ(g_cpu.A);
label_A549:;
    /* $A549: D0 */ nes_instruction_boundary(0xA549, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A559; }
label_A54B:;
    /* $A54B: EE */ nes_instruction_boundary(0xA54B, 6); { uint16_t a=0x0786; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A54E:;
    /* $A54E: A9 */ nes_instruction_boundary(0xA54E, 2); g_cpu.A = 0x1E; FLAG_NZ(g_cpu.A);
label_A550:;
    /* $A550: 20 */ nes_instruction_boundary(0xA550, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0552); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC8DD, 21)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA550, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A553:;
    /* $A553: 18 */ nes_instruction_boundary(0xA553, 2); g_cpu.C = 0;
label_A554:;
    /* $A554: 69 */ nes_instruction_boundary(0xA554, 2); { uint16_t r = g_cpu.A + 0x1E + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x1E); g_cpu.A=r&0xFF; }
label_A556:;
    /* $A556: 8D */ nes_instruction_boundary(0xA556, 4); nes_write(0x0785, g_cpu.A);
label_A559:;
    /* $A559: AD */ nes_instruction_boundary(0xA559, 4); g_cpu.A = nes_read(0x0786); FLAG_NZ(g_cpu.A);
label_A55C:;
    /* $A55C: 29 */ nes_instruction_boundary(0xA55C, 2); g_cpu.A &= 0x02; FLAG_NZ(g_cpu.A);
label_A55E:;
    /* $A55E: D0 */ nes_instruction_boundary(0xA55E, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A567; }
label_A560:;
    /* $A560: 20 */ nes_instruction_boundary(0xA560, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0562); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xAB30, 21)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA560, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A563:;
    /* $A563: C9 */ nes_instruction_boundary(0xA563, 2); { int r=g_cpu.A-0x20; g_cpu.C=(g_cpu.A>=0x20)?1:0; FLAG_NZ(r&0xFF); }
label_A565:;
    /* $A565: 90 */ nes_instruction_boundary(0xA565, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A568; }
label_A567:;
    /* $A567: 60 */ nes_instruction_boundary(0xA567, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A568:;
    /* $A568: 4C */ nes_instruction_boundary(0xA568, 3); nes_cpu_instruction_boundary(0xAC43, 2); call_by_address_tail(0xAC43, 21); return;
label_A56B:;
    /* $A56B: 4C */ nes_instruction_boundary(0xA56B, 3); nes_cpu_instruction_boundary(0xAC69, 2); call_by_address_tail(0xAC69, 21); return;
}

void func_A9FF_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A9FF_b21");
#endif
label_A9FF:;
    /* $A9FF: 9D */ nes_instruction_boundary(0xA9FF, 5); nes_write((0x625A + g_cpu.X) & 0xFFFF, g_cpu.A);
label_AA02:;
    /* $AA02: FE */ nes_instruction_boundary(0xAA02, 7); { uint16_t a=(0x625A + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AA05:;
    /* $AA05: D0 */ nes_instruction_boundary(0xAA05, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_AA0A; }
label_AA07:;
    /* $AA07: FE */ nes_instruction_boundary(0xAA07, 7); { uint16_t a=(0x626C + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AA0A:;
    /* $AA0A: A6 */ nes_instruction_boundary(0xAA0A, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_AA0C:;
    /* $AA0C: A9 */ nes_instruction_boundary(0xAA0C, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_AA0E:;
    /* $AA0E: 9D */ nes_instruction_boundary(0xAA0E, 5); nes_write((0x61EE + g_cpu.X) & 0xFFFF, g_cpu.A);
label_AA11:;
    /* $AA11: 9D */ nes_instruction_boundary(0xAA11, 5); nes_write((0x6200 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_AA14:;
    /* $AA14: A9 */ nes_instruction_boundary(0xAA14, 2); g_cpu.A = 0x02; FLAG_NZ(g_cpu.A);
label_AA16:;
    /* $AA16: 8D */ nes_instruction_boundary(0xAA16, 4); nes_write(0x0786, g_cpu.A);
label_AA19:;
    /* $AA19: 4C */ nes_instruction_boundary(0xAA19, 3); nes_cpu_instruction_boundary(0xAA40, 2); call_by_address_tail(0xAA40, 21); return;
}

void func_8510_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8510_b21");
#endif
label_8510:;
    /* $8510: 30 */ nes_instruction_boundary(0x8510, 2); if (g_cpu.N) { maybe_trigger_vblank(1); goto label_8518; }
label_8512:;
    /* $8512: 20 */ nes_instruction_boundary(0x8512, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0514); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA6B6, 21)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8512, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8515:;
    /* $8515: B0 */ nes_instruction_boundary(0x8515, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_8521; }
label_8517:;
    /* $8517: 60 */ nes_instruction_boundary(0x8517, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_8518:;
    /* $8518: A0 */ nes_instruction_boundary(0x8518, 2); g_cpu.Y = 0x02; FLAG_NZ(g_cpu.Y);
label_851A:;
    /* $851A: AD */ nes_instruction_boundary(0x851A, 4); g_cpu.A = nes_read(0x603D); FLAG_NZ(g_cpu.A);
label_851D:;
    /* $851D: 29 */ nes_instruction_boundary(0x851D, 2); g_cpu.A &= 0x01; FLAG_NZ(g_cpu.A);
label_851F:;
    /* $851F: D0 */ nes_instruction_boundary(0x851F, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_8523; }
label_8521:;
    /* $8521: A0 */ nes_instruction_boundary(0x8521, 2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_8523:;
    /* $8523: 20 */ nes_instruction_boundary(0x8523, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0525); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9436, 21)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8523, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8526:;
    /* $8526: 4C */ nes_instruction_boundary(0x8526, 3); nes_cpu_instruction_boundary(0xA829, 2); call_by_address_tail(0xA829, 21); return;
}

void func_A567_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A567_b21");
#endif
label_A567:;
    /* $A567: 60 */ nes_instruction_boundary(0xA567, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_8D38_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8D38_b21");
#endif
label_8D38:;
    /* $8D38: B0 */ nes_instruction_boundary(0x8D38, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_8D3F; }
label_8D3A:;
    /* $8D3A: A0 */ nes_instruction_boundary(0x8D3A, 2); g_cpu.Y = 0x09; FLAG_NZ(g_cpu.Y);
label_8D3C:;
    /* $8D3C: 4C */ nes_instruction_boundary(0x8D3C, 3); nes_cpu_instruction_boundary(0xA829, 2); call_by_address_tail(0xA829, 21); return;
label_8D3F:;
    /* $8D3F: 60 */ nes_instruction_boundary(0x8D3F, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_8523_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8523_b21");
#endif
label_8523:;
    /* $8523: 20 */ nes_instruction_boundary(0x8523, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0525); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9436, 21)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8523, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8526:;
    /* $8526: 4C */ nes_instruction_boundary(0x8526, 3); nes_cpu_instruction_boundary(0xA829, 2); call_by_address_tail(0xA829, 21); return;
}

void func_A903_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A903_b21");
#endif
label_A903:;
    /* $A903: A0 */ nes_instruction_boundary(0xA903, 2); g_cpu.Y = 0x14; FLAG_NZ(g_cpu.Y);
label_A905:;
    /* $A905: 28 */ nes_instruction_boundary(0xA905, 4); { g_cpu.S++; uint8_t p = g_ram[0x100 + g_cpu.S];
  g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1;
  g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
label_A906:;
    /* $A906: F0 */ nes_instruction_boundary(0xA906, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_A925; }
label_A908:;
    /* $A908: 20 */ nes_instruction_boundary(0xA908, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x090A); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x851C, 21)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA908, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A90B:;
    /* $A90B: 20 */ nes_instruction_boundary(0xA90B, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x090D); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x97D8, 21)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA90B, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A90E:;
    /* $A90E: A6 */ nes_instruction_boundary(0xA90E, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A910:;
    /* $A910: 90 */ nes_instruction_boundary(0xA910, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A924; }
label_A912:;
    /* $A912: A9 */ nes_instruction_boundary(0xA912, 2); g_cpu.A = 0xDB; FLAG_NZ(g_cpu.A);
label_A914:;
    /* $A914: 9D */ nes_instruction_boundary(0xA914, 5); nes_write((0x627E + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A917:;
    /* $A917: A9 */ nes_instruction_boundary(0xA917, 2); g_cpu.A = 0xA8; FLAG_NZ(g_cpu.A);
label_A919:;
    /* $A919: 9D */ nes_instruction_boundary(0xA919, 5); nes_write((0x6290 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A91C:;
    /* $A91C: A9 */ nes_instruction_boundary(0xA91C, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A91E:;
    /* $A91E: 9D */ nes_instruction_boundary(0xA91E, 5); nes_write((0x6104 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A921:;
    /* $A921: 9D */ nes_instruction_boundary(0xA921, 5); nes_write((0x6116 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A924:;
    /* $A924: 60 */ nes_instruction_boundary(0xA924, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A925:;
    /* $A925: 4C */ nes_instruction_boundary(0xA925, 3); nes_cpu_instruction_boundary(0xADC9, 2); call_by_address_tail(0xADC9, 21); return;
}

void func_A901_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A901_b21");
#endif
label_A901:;
    /* $A901: 80 */ nes_instruction_boundary(0xA901, 2); /* NOP */
label_A903:;
    /* $A903: A0 */ nes_instruction_boundary(0xA903, 2); g_cpu.Y = 0x14; FLAG_NZ(g_cpu.Y);
label_A905:;
    /* $A905: 28 */ nes_instruction_boundary(0xA905, 4); { g_cpu.S++; uint8_t p = g_ram[0x100 + g_cpu.S];
  g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1;
  g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
label_A906:;
    /* $A906: F0 */ nes_instruction_boundary(0xA906, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_A925; }
label_A908:;
    /* $A908: 20 */ nes_instruction_boundary(0xA908, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x090A); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x851C, 21)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA908, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A90B:;
    /* $A90B: 20 */ nes_instruction_boundary(0xA90B, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x090D); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x97D8, 21)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA90B, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A90E:;
    /* $A90E: A6 */ nes_instruction_boundary(0xA90E, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A910:;
    /* $A910: 90 */ nes_instruction_boundary(0xA910, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A924; }
label_A912:;
    /* $A912: A9 */ nes_instruction_boundary(0xA912, 2); g_cpu.A = 0xDB; FLAG_NZ(g_cpu.A);
label_A914:;
    /* $A914: 9D */ nes_instruction_boundary(0xA914, 5); nes_write((0x627E + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A917:;
    /* $A917: A9 */ nes_instruction_boundary(0xA917, 2); g_cpu.A = 0xA8; FLAG_NZ(g_cpu.A);
label_A919:;
    /* $A919: 9D */ nes_instruction_boundary(0xA919, 5); nes_write((0x6290 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A91C:;
    /* $A91C: A9 */ nes_instruction_boundary(0xA91C, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A91E:;
    /* $A91E: 9D */ nes_instruction_boundary(0xA91E, 5); nes_write((0x6104 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A921:;
    /* $A921: 9D */ nes_instruction_boundary(0xA921, 5); nes_write((0x6116 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A924:;
    /* $A924: 60 */ nes_instruction_boundary(0xA924, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A925:;
    /* $A925: 4C */ nes_instruction_boundary(0xA925, 3); nes_cpu_instruction_boundary(0xADC9, 2); call_by_address_tail(0xADC9, 21); return;
}

void func_A930_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A930_b21");
#endif
label_A930:;
    /* $A930: B0 */ nes_instruction_boundary(0xA930, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_A933; }
label_A932:;
    /* $A932: 60 */ nes_instruction_boundary(0xA932, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A933:;
    /* $A933: A0 */ nes_instruction_boundary(0xA933, 2); g_cpu.Y = 0x17; FLAG_NZ(g_cpu.Y);
label_A935:;
    /* $A935: 4C */ nes_instruction_boundary(0xA935, 3); nes_cpu_instruction_boundary(0xADC9, 2); call_by_address_tail(0xADC9, 21); return;
}

void func_85E0_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_85E0_b21");
#endif
label_85E0:;
    /* $85E0: 20 */ nes_instruction_boundary(0x85E0, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x05E2); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8EBF, 21)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x85E0, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_85E3:;
    /* $85E3: A0 */ nes_instruction_boundary(0x85E3, 2); g_cpu.Y = 0x04; FLAG_NZ(g_cpu.Y);
label_85E5:;
    /* $85E5: 20 */ nes_instruction_boundary(0x85E5, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x05E7); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x979A, 21)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x85E5, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_85E8:;
    /* $85E8: A6 */ nes_instruction_boundary(0x85E8, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_85EA:;
    /* $85EA: 4A */ nes_instruction_boundary(0x85EA, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_85EB:;
    /* $85EB: B0 */ nes_instruction_boundary(0x85EB, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_85F2; }
label_85ED:;
    /* $85ED: DE */ nes_instruction_boundary(0x85ED, 7); { uint16_t a=(0x6236 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_85F0:;
    /* $85F0: D0 */ nes_instruction_boundary(0x85F0, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x05DF), 21); return; }
label_85F2:;
    /* $85F2: 20 */ nes_instruction_boundary(0x85F2, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x05F4); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9425, 21)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x85F2, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_85F5:;
    /* $85F5: A6 */ nes_instruction_boundary(0x85F5, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_85F7:;
    /* $85F7: A9 */ nes_instruction_boundary(0x85F7, 2); g_cpu.A = 0x2A; FLAG_NZ(g_cpu.A);
label_85F9:;
    /* $85F9: 8D */ nes_instruction_boundary(0x85F9, 4); nes_write(0x6031, g_cpu.A);
label_85FC:;
    /* $85FC: A9 */ nes_instruction_boundary(0x85FC, 2); g_cpu.A = 0xB4; FLAG_NZ(g_cpu.A);
label_85FE:;
    /* $85FE: A0 */ nes_instruction_boundary(0x85FE, 2); g_cpu.Y = 0xA1; FLAG_NZ(g_cpu.Y);
label_8600:;
    /* $8600: 4C */ nes_instruction_boundary(0x8600, 3); nes_cpu_instruction_boundary(0xCCA7, 2); call_by_address_tail(0xCCA7, -1); return;
}

void func_A931_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A931_b21");
#endif
label_A931:;
    /* $A931: 01 */ nes_instruction_boundary(0xA931, 6); g_cpu.A |= nes_read(nes_read16zp((0x60 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A933:;
    /* $A933: A0 */ nes_instruction_boundary(0xA933, 2); g_cpu.Y = 0x17; FLAG_NZ(g_cpu.Y);
label_A935:;
    /* $A935: 4C */ nes_instruction_boundary(0xA935, 3); nes_cpu_instruction_boundary(0xADC9, 2); call_by_address_tail(0xADC9, 21); return;
}

void func_B101_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B101_b21");
#endif
label_B101:;
    /* $B101: C9 */ nes_instruction_boundary(0xB101, 2); { int r=g_cpu.A-0x00; g_cpu.C=(g_cpu.A>=0x00)?1:0; FLAG_NZ(r&0xFF); }
label_B103:;
    /* $B103: F0 */ nes_instruction_boundary(0xB103, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_B11E; }
label_B105:;
    /* $B105: 28 */ nes_instruction_boundary(0xB105, 4); { g_cpu.S++; uint8_t p = g_ram[0x100 + g_cpu.S];
  g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1;
  g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
label_B106:;
    /* $B106: B0 */ nes_instruction_boundary(0xB106, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_B11D; }
label_B108:;
    /* $B108: A6 */ nes_instruction_boundary(0xB108, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_B10A:;
    /* $B10A: BD */ nes_instruction_boundary(0xB10A, 4); g_cpu.A = nes_read((0x61EE + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B10D:;
    /* $B10D: C9 */ nes_instruction_boundary(0xB10D, 2); { int r=g_cpu.A-0x01; g_cpu.C=(g_cpu.A>=0x01)?1:0; FLAG_NZ(r&0xFF); }
label_B10F:;
    /* $B10F: F0 */ nes_instruction_boundary(0xB10F, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_B11A; }
label_B111:;
    /* $B111: C9 */ nes_instruction_boundary(0xB111, 2); { int r=g_cpu.A-0x04; g_cpu.C=(g_cpu.A>=0x04)?1:0; FLAG_NZ(r&0xFF); }
label_B113:;
    /* $B113: F0 */ nes_instruction_boundary(0xB113, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_B11A; }
label_B115:;
    /* $B115: 98 */ nes_instruction_boundary(0xB115, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_B116:;
    /* $B116: 30 */ nes_instruction_boundary(0xB116, 2); if (g_cpu.N) { maybe_trigger_vblank(1); goto label_B11F; }
label_B118:;
    /* $B118: 10 */ nes_instruction_boundary(0xB118, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_B11D; }
label_B11A:;
    /* $B11A: 98 */ nes_instruction_boundary(0xB11A, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_B11B:;
    /* $B11B: 10 */ nes_instruction_boundary(0xB11B, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_B11F; }
label_B11D:;
    /* $B11D: 60 */ nes_instruction_boundary(0xB11D, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_B11E:;
    /* $B11E: 28 */ nes_instruction_boundary(0xB11E, 4); { g_cpu.S++; uint8_t p = g_ram[0x100 + g_cpu.S];
  g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1;
  g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
label_B11F:;
    /* $B11F: A6 */ nes_instruction_boundary(0xB11F, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_B121:;
    /* $B121: DE */ nes_instruction_boundary(0xB121, 7); { uint16_t a=(0x61EE + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B124:;
    /* $B124: D0 */ nes_instruction_boundary(0xB124, 2); if (!g_cpu.Z) { maybe_trigger_vblank(2); call_by_address_tail((uint16_t)(g_code_window_base + 0x10F9), 21); return; }
label_B126:;
    /* $B126: A9 */ nes_instruction_boundary(0xB126, 2); g_cpu.A = 0x1F; FLAG_NZ(g_cpu.A);
label_B128:;
    /* $B128: 9D */ nes_instruction_boundary(0xB128, 5); nes_write((0x6200 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B12B:;
    /* $B12B: A9 */ nes_instruction_boundary(0xB12B, 2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_B12D:;
    /* $B12D: 9D */ nes_instruction_boundary(0xB12D, 5); nes_write((0x625A + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B130:;
    /* $B130: A2 */ nes_instruction_boundary(0xB130, 2); g_cpu.X = 0x02; FLAG_NZ(g_cpu.X);
label_B132:;
    /* $B132: 4C */ nes_instruction_boundary(0xB132, 3); nes_cpu_instruction_boundary(0xB3A0, 2); call_by_address_tail(0xB3A0, 21); return;
}

void func_A6CE_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A6CE_b21");
#endif
label_A6CE:;
    /* $A6CE: 20 */ nes_instruction_boundary(0xA6CE, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x06D0); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x84B9, 21)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA6CE, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A6D1:;
    /* $A6D1: BD */ nes_instruction_boundary(0xA6D1, 4); g_cpu.A = nes_read((0x61EE + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A6D4:;
    /* $A6D4: D0 */ nes_instruction_boundary(0xA6D4, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A6DB; }
label_A6D6:;
    /* $A6D6: BD */ nes_instruction_boundary(0xA6D6, 4); g_cpu.A = nes_read((0x6116 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A6D9:;
    /* $A6D9: 10 */ nes_instruction_boundary(0xA6D9, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_A6DC; }
label_A6DB:;
    /* $A6DB: 60 */ nes_instruction_boundary(0xA6DB, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A6DC:;
    /* $A6DC: BC */ nes_instruction_boundary(0xA6DC, 4); g_cpu.Y = nes_read((0x6200 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_A6DF:;
    /* $A6DF: D0 */ nes_instruction_boundary(0xA6DF, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A6E4; }
label_A6E1:;
    /* $A6E1: 4C */ nes_instruction_boundary(0xA6E1, 3); nes_cpu_instruction_boundary(0xACBE, 2); call_by_address_tail(0xACBE, 21); return;
label_A6E4:;
    /* $A6E4: 4C */ nes_instruction_boundary(0xA6E4, 3); nes_cpu_instruction_boundary(0xADC9, 2); call_by_address_tail(0xADC9, 21); return;
}

void func_A06E_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A06E_b21");
#endif
label_A06E:;
    /* $A06E: 60 */ nes_instruction_boundary(0xA06E, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_951E_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_951E_b21");
#endif
label_951E:;
    /* $951E: 20 */ nes_instruction_boundary(0x951E, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1520); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8341, 21)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x951E, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9521:;
    /* $9521: A9 */ nes_instruction_boundary(0x9521, 2); g_cpu.A = 0x84; FLAG_NZ(g_cpu.A);
label_9523:;
    /* $9523: A2 */ nes_instruction_boundary(0x9523, 2); g_cpu.X = 0x8F; FLAG_NZ(g_cpu.X);
label_9525:;
    /* $9525: 20 */ nes_instruction_boundary(0x9525, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1527); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E31D(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9525, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9528:;
    /* $9528: B0 */ nes_instruction_boundary(0x9528, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_953D; }
label_952A:;
    /* $952A: A9 */ nes_instruction_boundary(0x952A, 2); g_cpu.A = 0x20; FLAG_NZ(g_cpu.A);
label_952C:;
    /* $952C: A2 */ nes_instruction_boundary(0x952C, 2); g_cpu.X = 0x06; FLAG_NZ(g_cpu.X);
label_952E:;
    /* $952E: 20 */ nes_instruction_boundary(0x952E, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1530); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8520, 21)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x952E, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9531:;
    /* $9531: 20 */ nes_instruction_boundary(0x9531, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1533); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x97D8, 21)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9531, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9534:;
    /* $9534: A0 */ nes_instruction_boundary(0x9534, 2); g_cpu.Y = 0x0A; FLAG_NZ(g_cpu.Y);
label_9536:;
    /* $9536: B0 */ nes_instruction_boundary(0x9536, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_953E; }
label_9538:;
    /* $9538: 4A */ nes_instruction_boundary(0x9538, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_9539:;
    /* $9539: A0 */ nes_instruction_boundary(0x9539, 2); g_cpu.Y = 0x09; FLAG_NZ(g_cpu.Y);
label_953B:;
    /* $953B: B0 */ nes_instruction_boundary(0x953B, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_953E; }
label_953D:;
    /* $953D: 60 */ nes_instruction_boundary(0x953D, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_953E:;
    /* $953E: 4C */ nes_instruction_boundary(0x953E, 3); nes_cpu_instruction_boundary(0xB388, 2); call_by_address_tail(0xB388, 21); return;
}

void func_A994_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A994_b21");
#endif
label_A994:;
    /* $A994: 60 */ nes_instruction_boundary(0xA994, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_9580_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9580_b21");
#endif
label_9580:;
    /* $9580: 98 */ nes_instruction_boundary(0x9580, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_9581:;
    /* $9581: 48 */ nes_instruction_boundary(0x9581, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_9582:;
    /* $9582: 20 */ nes_instruction_boundary(0x9582, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1584); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9E50, 21)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9582, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9585:;
    /* $9585: 20 */ nes_instruction_boundary(0x9585, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1587); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_ED9C(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9585, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9588:;
    /* $9588: A8 */ nes_instruction_boundary(0x9588, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_9589:;
    /* $9589: B9 */ nes_instruction_boundary(0x9589, 4); g_cpu.A = nes_read((0x9F73 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_958C:;
    /* $958C: F0 */ nes_instruction_boundary(0x958C, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_95B9; }
label_958E:;
    /* $958E: A6 */ nes_instruction_boundary(0x958E, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_9590:;
    /* $9590: A9 */ nes_instruction_boundary(0x9590, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_9592:;
    /* $9592: 85 */ nes_instruction_boundary(0x9592, 3); nes_write(0x11, g_cpu.A);
label_9594:;
    /* $9594: 85 */ nes_instruction_boundary(0x9594, 3); nes_write(0x12, g_cpu.A);
label_9596:;
    /* $9596: 68 */ nes_instruction_boundary(0x9596, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_9597:;
    /* $9597: 10 */ nes_instruction_boundary(0x9597, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_959B; }
label_9599:;
    /* $9599: C6 */ nes_instruction_boundary(0x9599, 5); { uint16_t a=0x12; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_959B:;
    /* $959B: 18 */ nes_instruction_boundary(0x959B, 2); g_cpu.C = 0;
label_959C:;
    /* $959C: 75 */ nes_instruction_boundary(0x959C, 4); { uint8_t m=nes_read((0xB8 + g_cpu.X) & 0xFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_959E:;
    /* $959E: 95 */ nes_instruction_boundary(0x959E, 4); nes_write((0xB8 + g_cpu.X) & 0xFF, g_cpu.A);
label_95A0:;
    /* $95A0: A5 */ nes_instruction_boundary(0x95A0, 3); g_cpu.A = nes_read(0x12); FLAG_NZ(g_cpu.A);
label_95A2:;
    /* $95A2: 75 */ nes_instruction_boundary(0x95A2, 4); { uint8_t m=nes_read((0xCA + g_cpu.X) & 0xFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_95A4:;
    /* $95A4: 95 */ nes_instruction_boundary(0x95A4, 4); nes_write((0xCA + g_cpu.X) & 0xFF, g_cpu.A);
label_95A6:;
    /* $95A6: 68 */ nes_instruction_boundary(0x95A6, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_95A7:;
    /* $95A7: 10 */ nes_instruction_boundary(0x95A7, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_95AB; }
label_95A9:;
    /* $95A9: C6 */ nes_instruction_boundary(0x95A9, 5); { uint16_t a=0x11; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_95AB:;
    /* $95AB: 18 */ nes_instruction_boundary(0x95AB, 2); g_cpu.C = 0;
label_95AC:;
    /* $95AC: 75 */ nes_instruction_boundary(0x95AC, 4); { uint8_t m=nes_read((0x82 + g_cpu.X) & 0xFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_95AE:;
    /* $95AE: 95 */ nes_instruction_boundary(0x95AE, 4); nes_write((0x82 + g_cpu.X) & 0xFF, g_cpu.A);
label_95B0:;
    /* $95B0: A5 */ nes_instruction_boundary(0x95B0, 3); g_cpu.A = nes_read(0x11); FLAG_NZ(g_cpu.A);
label_95B2:;
    /* $95B2: 75 */ nes_instruction_boundary(0x95B2, 4); { uint8_t m=nes_read((0x94 + g_cpu.X) & 0xFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_95B4:;
    /* $95B4: 95 */ nes_instruction_boundary(0x95B4, 4); nes_write((0x94 + g_cpu.X) & 0xFF, g_cpu.A);
label_95B6:;
    /* $95B6: A9 */ nes_instruction_boundary(0x95B6, 2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_95B8:;
    /* $95B8: 60 */ nes_instruction_boundary(0x95B8, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_95B9:;
    /* $95B9: 68 */ nes_instruction_boundary(0x95B9, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_95BA:;
    /* $95BA: 68 */ nes_instruction_boundary(0x95BA, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_95BB:;
    /* $95BB: A9 */ nes_instruction_boundary(0x95BB, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_95BD:;
    /* $95BD: 60 */ nes_instruction_boundary(0x95BD, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A970_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A970_b21");
#endif
label_A970:;
    /* $A970: BC */ nes_instruction_boundary(0xA970, 4); g_cpu.Y = nes_read((0x6236 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_A973:;
    /* $A973: B9 */ nes_instruction_boundary(0xA973, 4); g_cpu.A = nes_read((0xA997 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A976:;
    /* $A976: 9D */ nes_instruction_boundary(0xA976, 5); nes_write((0x62C6 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A979:;
    /* $A979: 84 */ nes_instruction_boundary(0xA979, 3); nes_write(0x00, g_cpu.Y);
label_A97B:;
    /* $A97B: BC */ nes_instruction_boundary(0xA97B, 4); g_cpu.Y = nes_read((0x61DC + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_A97E:;
    /* $A97E: 10 */ nes_instruction_boundary(0xA97E, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_A983; }
label_A980:;
    /* $A980: FE */ nes_instruction_boundary(0xA980, 7); { uint16_t a=(0x62C6 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A983:;
    /* $A983: BD */ nes_instruction_boundary(0xA983, 4); g_cpu.A = nes_read((0x614C + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A986:;
    /* $A986: AA */ nes_instruction_boundary(0xA986, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_A987:;
    /* $A987: 68 */ nes_instruction_boundary(0xA987, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A988:;
    /* $A988: 4A */ nes_instruction_boundary(0xA988, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_A989:;
    /* $A989: A5 */ nes_instruction_boundary(0xA989, 3); g_cpu.A = nes_read(0x00); FLAG_NZ(g_cpu.A);
label_A98B:;
    /* $A98B: B0 */ nes_instruction_boundary(0xA98B, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_A98F; }
label_A98D:;
    /* $A98D: 69 */ nes_instruction_boundary(0xA98D, 2); { uint16_t r = g_cpu.A + 0x08 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x08); g_cpu.A=r&0xFF; }
label_A98F:;
    /* $A98F: A8 */ nes_instruction_boundary(0xA98F, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_A990:;
    /* $A990: B9 */ nes_instruction_boundary(0xA990, 4); g_cpu.A = nes_read((0xA99F + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A993:;
    /* $A993: 9D */ nes_instruction_boundary(0xA993, 5); nes_write((0x6360 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A996:;
    /* $A996: 60 */ nes_instruction_boundary(0xA996, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A9CA_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A9CA_b21");
#endif
label_A9CA:;
    /* $A9CA: 10 */ nes_instruction_boundary(0xA9CA, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0981), 21); return; }
label_A9CC:;
    /* $A9CC: 94 */ nes_instruction_boundary(0xA9CC, 4); nes_write((0xE5 + g_cpu.X) & 0xFF, g_cpu.Y);
label_A9CE:;
    /* $A9CE: 11 */ nes_instruction_boundary(0xA9CE, 5); g_cpu.A |= nes_read((nes_read16zp(0x85) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A9D0:;
    /* $A9D0: 11 */ nes_instruction_boundary(0xA9D0, 5); g_cpu.A |= nes_read((nes_read16zp(0x10) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A9D2:;
    /* $A9D2: 01 */ nes_instruction_boundary(0xA9D2, 6); g_cpu.A |= nes_read(nes_read16zp((0xC8 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A9D4:;
    /* $A9D4: B9 */ nes_instruction_boundary(0xA9D4, 4); g_cpu.A = nes_read((0xA9EE + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A9D7:;
    /* $A9D7: 9D */ nes_instruction_boundary(0xA9D7, 5); nes_write((0x61DC + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A9DA:;
    /* $A9DA: 20 */ nes_instruction_boundary(0xA9DA, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x09DC); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x864E, 21)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA9DA, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A9DD:;
    /* $A9DD: 38 */ nes_instruction_boundary(0xA9DD, 2); g_cpu.C = 1;
label_A9DE:;
    /* $A9DE: D0 */ nes_instruction_boundary(0xA9DE, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A9ED; }
label_A9E0:;
    /* $A9E0: A5 */ nes_instruction_boundary(0xA9E0, 3); g_cpu.A = nes_read(0x10); FLAG_NZ(g_cpu.A);
label_A9E2:;
    /* $A9E2: C9 */ nes_instruction_boundary(0xA9E2, 2); { int r=g_cpu.A-0x1C; g_cpu.C=(g_cpu.A>=0x1C)?1:0; FLAG_NZ(r&0xFF); }
label_A9E4:;
    /* $A9E4: B0 */ nes_instruction_boundary(0xA9E4, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_A9ED; }
label_A9E6:;
    /* $A9E6: C9 */ nes_instruction_boundary(0xA9E6, 2); { int r=g_cpu.A-0x02; g_cpu.C=(g_cpu.A>=0x02)?1:0; FLAG_NZ(r&0xFF); }
label_A9E8:;
    /* $A9E8: B0 */ nes_instruction_boundary(0xA9E8, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_A9EC; }
label_A9EA:;
    /* $A9EA: E6 */ nes_instruction_boundary(0xA9EA, 5); { uint16_t a=0x12; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A9EC:;
    /* $A9EC: 18 */ nes_instruction_boundary(0xA9EC, 2); g_cpu.C = 0;
label_A9ED:;
    /* $A9ED: 60 */ nes_instruction_boundary(0xA9ED, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A9CE_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A9CE_b21");
#endif
label_A9CE:;
    /* $A9CE: 11 */ nes_instruction_boundary(0xA9CE, 5); g_cpu.A |= nes_read((nes_read16zp(0x85) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A9D0:;
    /* $A9D0: 11 */ nes_instruction_boundary(0xA9D0, 5); g_cpu.A |= nes_read((nes_read16zp(0x10) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A9D2:;
    /* $A9D2: 01 */ nes_instruction_boundary(0xA9D2, 6); g_cpu.A |= nes_read(nes_read16zp((0xC8 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A9D4:;
    /* $A9D4: B9 */ nes_instruction_boundary(0xA9D4, 4); g_cpu.A = nes_read((0xA9EE + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A9D7:;
    /* $A9D7: 9D */ nes_instruction_boundary(0xA9D7, 5); nes_write((0x61DC + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A9DA:;
    /* $A9DA: 20 */ nes_instruction_boundary(0xA9DA, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x09DC); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x864E, 21)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA9DA, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A9DD:;
    /* $A9DD: 38 */ nes_instruction_boundary(0xA9DD, 2); g_cpu.C = 1;
label_A9DE:;
    /* $A9DE: D0 */ nes_instruction_boundary(0xA9DE, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A9ED; }
label_A9E0:;
    /* $A9E0: A5 */ nes_instruction_boundary(0xA9E0, 3); g_cpu.A = nes_read(0x10); FLAG_NZ(g_cpu.A);
label_A9E2:;
    /* $A9E2: C9 */ nes_instruction_boundary(0xA9E2, 2); { int r=g_cpu.A-0x1C; g_cpu.C=(g_cpu.A>=0x1C)?1:0; FLAG_NZ(r&0xFF); }
label_A9E4:;
    /* $A9E4: B0 */ nes_instruction_boundary(0xA9E4, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_A9ED; }
label_A9E6:;
    /* $A9E6: C9 */ nes_instruction_boundary(0xA9E6, 2); { int r=g_cpu.A-0x02; g_cpu.C=(g_cpu.A>=0x02)?1:0; FLAG_NZ(r&0xFF); }
label_A9E8:;
    /* $A9E8: B0 */ nes_instruction_boundary(0xA9E8, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_A9EC; }
label_A9EA:;
    /* $A9EA: E6 */ nes_instruction_boundary(0xA9EA, 5); { uint16_t a=0x12; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A9EC:;
    /* $A9EC: 18 */ nes_instruction_boundary(0xA9EC, 2); g_cpu.C = 0;
label_A9ED:;
    /* $A9ED: 60 */ nes_instruction_boundary(0xA9ED, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_85E2_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_85E2_b21");
#endif
label_85E2:;
    /* $85E2: 8E */ nes_instruction_boundary(0x85E2, 4); nes_write(0x04A0, g_cpu.X);
label_85E5:;
    /* $85E5: 20 */ nes_instruction_boundary(0x85E5, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x05E7); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x979A, 21)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x85E5, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_85E8:;
    /* $85E8: A6 */ nes_instruction_boundary(0x85E8, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_85EA:;
    /* $85EA: 4A */ nes_instruction_boundary(0x85EA, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_85EB:;
    /* $85EB: B0 */ nes_instruction_boundary(0x85EB, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_85F2; }
label_85ED:;
    /* $85ED: DE */ nes_instruction_boundary(0x85ED, 7); { uint16_t a=(0x6236 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_85F0:;
    /* $85F0: D0 */ nes_instruction_boundary(0x85F0, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x05DF), 21); return; }
label_85F2:;
    /* $85F2: 20 */ nes_instruction_boundary(0x85F2, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x05F4); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9425, 21)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x85F2, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_85F5:;
    /* $85F5: A6 */ nes_instruction_boundary(0x85F5, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_85F7:;
    /* $85F7: A9 */ nes_instruction_boundary(0x85F7, 2); g_cpu.A = 0x2A; FLAG_NZ(g_cpu.A);
label_85F9:;
    /* $85F9: 8D */ nes_instruction_boundary(0x85F9, 4); nes_write(0x6031, g_cpu.A);
label_85FC:;
    /* $85FC: A9 */ nes_instruction_boundary(0x85FC, 2); g_cpu.A = 0xB4; FLAG_NZ(g_cpu.A);
label_85FE:;
    /* $85FE: A0 */ nes_instruction_boundary(0x85FE, 2); g_cpu.Y = 0xA1; FLAG_NZ(g_cpu.Y);
label_8600:;
    /* $8600: 4C */ nes_instruction_boundary(0x8600, 3); nes_cpu_instruction_boundary(0xCCA7, 2); call_by_address_tail(0xCCA7, -1); return;
}

void func_85E3_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_85E3_b21");
#endif
label_85E3:;
    /* $85E3: A0 */ nes_instruction_boundary(0x85E3, 2); g_cpu.Y = 0x04; FLAG_NZ(g_cpu.Y);
label_85E5:;
    /* $85E5: 20 */ nes_instruction_boundary(0x85E5, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x05E7); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x979A, 21)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x85E5, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_85E8:;
    /* $85E8: A6 */ nes_instruction_boundary(0x85E8, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_85EA:;
    /* $85EA: 4A */ nes_instruction_boundary(0x85EA, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_85EB:;
    /* $85EB: B0 */ nes_instruction_boundary(0x85EB, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_85F2; }
label_85ED:;
    /* $85ED: DE */ nes_instruction_boundary(0x85ED, 7); { uint16_t a=(0x6236 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_85F0:;
    /* $85F0: D0 */ nes_instruction_boundary(0x85F0, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x05DF), 21); return; }
label_85F2:;
    /* $85F2: 20 */ nes_instruction_boundary(0x85F2, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x05F4); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9425, 21)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x85F2, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_85F5:;
    /* $85F5: A6 */ nes_instruction_boundary(0x85F5, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_85F7:;
    /* $85F7: A9 */ nes_instruction_boundary(0x85F7, 2); g_cpu.A = 0x2A; FLAG_NZ(g_cpu.A);
label_85F9:;
    /* $85F9: 8D */ nes_instruction_boundary(0x85F9, 4); nes_write(0x6031, g_cpu.A);
label_85FC:;
    /* $85FC: A9 */ nes_instruction_boundary(0x85FC, 2); g_cpu.A = 0xB4; FLAG_NZ(g_cpu.A);
label_85FE:;
    /* $85FE: A0 */ nes_instruction_boundary(0x85FE, 2); g_cpu.Y = 0xA1; FLAG_NZ(g_cpu.Y);
label_8600:;
    /* $8600: 4C */ nes_instruction_boundary(0x8600, 3); nes_cpu_instruction_boundary(0xCCA7, 2); call_by_address_tail(0xCCA7, -1); return;
}

void func_85E4_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_85E4_b21");
#endif
label_85E4:;
    /* $85E4: 04 */ nes_instruction_boundary(0x85E4, 3); (void)nes_read(0x20); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_85E6:;
    /* $85E6: 9A */ nes_instruction_boundary(0x85E6, 2); g_cpu.S = g_cpu.X;
label_85E7:;
    /* $85E7: 97 */ nes_instruction_boundary(0x85E7, 4); nes_write((0xA6 + g_cpu.Y) & 0xFF, g_cpu.A & g_cpu.X); /* SAX */
label_85E9:;
    /* $85E9: 6E */ nes_instruction_boundary(0x85E9, 6); { uint16_t a=0xB04A; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_85EC:;
    /* $85EC: 05 */ nes_instruction_boundary(0x85EC, 3); g_cpu.A |= nes_read(0xDE); FLAG_NZ(g_cpu.A);
label_85EE:;
    /* $85EE: 36 */ nes_instruction_boundary(0x85EE, 6); { uint16_t a=(0x62 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_85F0:;
    /* $85F0: D0 */ nes_instruction_boundary(0x85F0, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x05DF), 21); return; }
label_85F2:;
    /* $85F2: 20 */ nes_instruction_boundary(0x85F2, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x05F4); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9425, 21)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x85F2, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_85F5:;
    /* $85F5: A6 */ nes_instruction_boundary(0x85F5, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_85F7:;
    /* $85F7: A9 */ nes_instruction_boundary(0x85F7, 2); g_cpu.A = 0x2A; FLAG_NZ(g_cpu.A);
label_85F9:;
    /* $85F9: 8D */ nes_instruction_boundary(0x85F9, 4); nes_write(0x6031, g_cpu.A);
label_85FC:;
    /* $85FC: A9 */ nes_instruction_boundary(0x85FC, 2); g_cpu.A = 0xB4; FLAG_NZ(g_cpu.A);
label_85FE:;
    /* $85FE: A0 */ nes_instruction_boundary(0x85FE, 2); g_cpu.Y = 0xA1; FLAG_NZ(g_cpu.Y);
label_8600:;
    /* $8600: 4C */ nes_instruction_boundary(0x8600, 3); nes_cpu_instruction_boundary(0xCCA7, 2); call_by_address_tail(0xCCA7, -1); return;
}

void func_A060_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A060_b21");
#endif
label_A060:;
    /* $A060: E0 */ nes_instruction_boundary(0xA060, 2); { int r=g_cpu.X-0x00; g_cpu.C=(g_cpu.X>=0x00)?1:0; FLAG_NZ(r&0xFF); }
label_A062:;
    /* $A062: 18 */ nes_instruction_boundary(0xA062, 2); g_cpu.C = 0;
label_A063:;
    /* $A063: 69 */ nes_instruction_boundary(0xA063, 2); { uint16_t r = g_cpu.A + 0x30 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x30); g_cpu.A=r&0xFF; }
label_A065:;
    /* $A065: 95 */ nes_instruction_boundary(0xA065, 4); nes_write((0xB8 + g_cpu.X) & 0xFF, g_cpu.A);
label_A067:;
    /* $A067: AD */ nes_instruction_boundary(0xA067, 4); g_cpu.A = nes_read(0x00E1); FLAG_NZ(g_cpu.A);
label_A06A:;
    /* $A06A: 69 */ nes_instruction_boundary(0xA06A, 2); { uint16_t r = g_cpu.A + 0x00 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x00); g_cpu.A=r&0xFF; }
label_A06C:;
    /* $A06C: 95 */ nes_instruction_boundary(0xA06C, 4); nes_write((0xCA + g_cpu.X) & 0xFF, g_cpu.A);
label_A06E:;
    /* $A06E: 60 */ nes_instruction_boundary(0xA06E, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_AA1E_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AA1E_b21");
#endif
label_AA1E:;
    /* $AA1E: 88 */ nes_instruction_boundary(0xAA1E, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_AA1F:;
    /* $AA1F: C9 */ nes_instruction_boundary(0xAA1F, 2); { int r=g_cpu.A-0x80; g_cpu.C=(g_cpu.A>=0x80)?1:0; FLAG_NZ(r&0xFF); }
label_AA21:;
    /* $AA21: A9 */ nes_instruction_boundary(0xAA21, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_AA23:;
    /* $AA23: 2A */ nes_instruction_boundary(0xAA23, 2); { uint8_t c=g_cpu.C; g_cpu.C=(g_cpu.A>>7)&1; g_cpu.A=((g_cpu.A<<1)|c)&0xFF; FLAG_NZ(g_cpu.A); }
label_AA24:;
    /* $AA24: A8 */ nes_instruction_boundary(0xAA24, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_AA25:;
    /* $AA25: A6 */ nes_instruction_boundary(0xAA25, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_AA27:;
    /* $AA27: B9 */ nes_instruction_boundary(0xAA27, 4); g_cpu.A = nes_read((0xAA62 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AA2A:;
    /* $AA2A: 9D */ nes_instruction_boundary(0xAA2A, 5); nes_write((0x625A + g_cpu.X) & 0xFFFF, g_cpu.A);
label_AA2D:;
    /* $AA2D: B9 */ nes_instruction_boundary(0xAA2D, 4); g_cpu.A = nes_read((0xAA64 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AA30:;
    /* $AA30: 9D */ nes_instruction_boundary(0xAA30, 5); nes_write((0x626C + g_cpu.X) & 0xFFFF, g_cpu.A);
label_AA33:;
    /* $AA33: A6 */ nes_instruction_boundary(0xAA33, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_AA35:;
    /* $AA35: A9 */ nes_instruction_boundary(0xAA35, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_AA37:;
    /* $AA37: 9D */ nes_instruction_boundary(0xAA37, 5); nes_write((0x61EE + g_cpu.X) & 0xFFFF, g_cpu.A);
label_AA3A:;
    /* $AA3A: 9D */ nes_instruction_boundary(0xAA3A, 5); nes_write((0x6200 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_AA3D:;
    /* $AA3D: 8D */ nes_instruction_boundary(0xAA3D, 4); nes_write(0x0786, g_cpu.A);
label_AA40:;
    /* $AA40: BD */ nes_instruction_boundary(0xAA40, 4); g_cpu.A = nes_read((0x61CA + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AA43:;
    /* $AA43: C9 */ nes_instruction_boundary(0xAA43, 2); { int r=g_cpu.A-0x1E; g_cpu.C=(g_cpu.A>=0x1E)?1:0; FLAG_NZ(r&0xFF); }
label_AA45:;
    /* $AA45: A9 */ nes_instruction_boundary(0xAA45, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_AA47:;
    /* $AA47: 2A */ nes_instruction_boundary(0xAA47, 2); { uint8_t c=g_cpu.C; g_cpu.C=(g_cpu.A>>7)&1; g_cpu.A=((g_cpu.A<<1)|c)&0xFF; FLAG_NZ(g_cpu.A); }
label_AA48:;
    /* $AA48: 48 */ nes_instruction_boundary(0xAA48, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_AA49:;
    /* $AA49: A8 */ nes_instruction_boundary(0xAA49, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_AA4A:;
    /* $AA4A: B9 */ nes_instruction_boundary(0xAA4A, 4); g_cpu.A = nes_read((0xAA5E + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AA4D:;
    /* $AA4D: 20 */ nes_instruction_boundary(0xAA4D, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0A4F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC8DD, 21)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAA4D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AA50:;
    /* $AA50: 85 */ nes_instruction_boundary(0xAA50, 3); nes_write(0x00, g_cpu.A);
label_AA52:;
    /* $AA52: 68 */ nes_instruction_boundary(0xAA52, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_AA53:;
    /* $AA53: A8 */ nes_instruction_boundary(0xAA53, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_AA54:;
    /* $AA54: B9 */ nes_instruction_boundary(0xAA54, 4); g_cpu.A = nes_read((0xAA60 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AA57:;
    /* $AA57: 18 */ nes_instruction_boundary(0xAA57, 2); g_cpu.C = 0;
label_AA58:;
    /* $AA58: 65 */ nes_instruction_boundary(0xAA58, 3); { uint8_t m=nes_read(0x00); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_AA5A:;
    /* $AA5A: 8D */ nes_instruction_boundary(0xAA5A, 4); nes_write(0x0785, g_cpu.A);
label_AA5D:;
    /* $AA5D: 60 */ nes_instruction_boundary(0xAA5D, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_9DBD_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9DBD_b21");
#endif
label_9DBD:;
    /* $9DBD: 85 */ nes_instruction_boundary(0x9DBD, 3); nes_write(0x22, g_cpu.A);
label_9DBF:;
    /* $9DBF: 15 */ nes_instruction_boundary(0x9DBF, 4); g_cpu.A |= nes_read((0x00 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_9DC1:;
    /* $9DC1: 08 */ nes_instruction_boundary(0x9DC1, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_9DC2:;
    /* $9DC2: 4C */ nes_instruction_boundary(0x9DC2, 3); nes_cpu_instruction_boundary(0x2AB8, 2); call_by_address_tail(0x2AB8, -1); return;
}

void func_94B5_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_94B5_b21");
#endif
label_94B5:;
    /* $94B5: 86 */ nes_instruction_boundary(0x94B5, 3); nes_write(0x60, g_cpu.X);
label_94B7:;
    /* $94B7: AD */ nes_instruction_boundary(0x94B7, 4); g_cpu.A = nes_read(0x6099); FLAG_NZ(g_cpu.A);
label_94BA:;
    /* $94BA: 95 */ nes_instruction_boundary(0x94BA, 4); nes_write((0xB8 + g_cpu.X) & 0xFF, g_cpu.A);
label_94BC:;
    /* $94BC: 9D */ nes_instruction_boundary(0x94BC, 5); nes_write((0x6098 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_94BF:;
    /* $94BF: AD */ nes_instruction_boundary(0x94BF, 4); g_cpu.A = nes_read(0x60AB); FLAG_NZ(g_cpu.A);
label_94C2:;
    /* $94C2: 95 */ nes_instruction_boundary(0x94C2, 4); nes_write((0xCA + g_cpu.X) & 0xFF, g_cpu.A);
label_94C4:;
    /* $94C4: 9D */ nes_instruction_boundary(0x94C4, 5); nes_write((0x60AA + g_cpu.X) & 0xFFFF, g_cpu.A);
label_94C7:;
    /* $94C7: 60 */ nes_instruction_boundary(0x94C7, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_9DB8_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9DB8_b21");
#endif
label_9DB8:;
    /* $9DB8: DE */ nes_instruction_boundary(0x9DB8, 7); { uint16_t a=(0x1922 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9DBB:;
    /* $9DBB: 26 */ nes_instruction_boundary(0x9DBB, 5); { uint16_t a=0x9F; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9DBD:;
    /* $9DBD: 85 */ nes_instruction_boundary(0x9DBD, 3); nes_write(0x22, g_cpu.A);
label_9DBF:;
    /* $9DBF: 15 */ nes_instruction_boundary(0x9DBF, 4); g_cpu.A |= nes_read((0x00 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_9DC1:;
    /* $9DC1: 08 */ nes_instruction_boundary(0x9DC1, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_9DC2:;
    /* $9DC2: 4C */ nes_instruction_boundary(0x9DC2, 3); nes_cpu_instruction_boundary(0x2AB8, 2); call_by_address_tail(0x2AB8, -1); return;
}

void func_B168_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B168_b21");
#endif
label_B168:;
    /* $B168: A2 */ nes_instruction_boundary(0xB168, 2); g_cpu.X = 0x01; FLAG_NZ(g_cpu.X);
label_B16A:;
    /* $B16A: 4C */ nes_instruction_boundary(0xB16A, 3); nes_cpu_instruction_boundary(0xB3A0, 2); call_by_address_tail(0xB3A0, 21); return;
}

void func_A952_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A952_b21");
#endif
label_A952:;
    /* $A952: ED */ nes_instruction_boundary(0xA952, 4); { uint8_t m=nes_read(0x00E1); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A955:;
    /* $A955: 30 */ nes_instruction_boundary(0xA955, 2); if (g_cpu.N) { maybe_trigger_vblank(1); goto label_A958; }
label_A957:;
    /* $A957: 60 */ nes_instruction_boundary(0xA957, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A958:;
    /* $A958: A0 */ nes_instruction_boundary(0xA958, 2); g_cpu.Y = 0x19; FLAG_NZ(g_cpu.Y);
label_A95A:;
    /* $A95A: 4C */ nes_instruction_boundary(0xA95A, 3); nes_cpu_instruction_boundary(0xADC9, 2); call_by_address_tail(0xADC9, 21); return;
}

void func_A958_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A958_b21");
#endif
label_A958:;
    /* $A958: A0 */ nes_instruction_boundary(0xA958, 2); g_cpu.Y = 0x19; FLAG_NZ(g_cpu.Y);
label_A95A:;
    /* $A95A: 4C */ nes_instruction_boundary(0xA95A, 3); nes_cpu_instruction_boundary(0xADC9, 2); call_by_address_tail(0xADC9, 21); return;
}

void func_8598_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8598_b21");
#endif
label_8598:;
    /* $8598: 49 */ nes_instruction_boundary(0x8598, 2); g_cpu.A ^= 0x20; FLAG_NZ(g_cpu.A);
label_859A:;
    /* $859A: 6E */ nes_instruction_boundary(0x859A, 6); { uint16_t a=0xA8A8; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_859D:;
    /* $859D: A6 */ nes_instruction_boundary(0x859D, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_859F:;
    /* $859F: BD */ nes_instruction_boundary(0x859F, 4); g_cpu.A = nes_read((0x0784 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_85A2:;
    /* $85A2: 99 */ nes_instruction_boundary(0x85A2, 5); nes_write((0x0784 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_85A5:;
    /* $85A5: A9 */ nes_instruction_boundary(0x85A5, 2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_85A7:;
    /* $85A7: 99 */ nes_instruction_boundary(0x85A7, 5); nes_write((0x61CA + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_85AA:;
    /* $85AA: 60 */ nes_instruction_boundary(0x85AA, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_85DC_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_85DC_b21");
#endif
label_85DC:;
    /* $85DC: A7 */ nes_instruction_boundary(0x85DC, 3); g_cpu.A = g_cpu.X = nes_read(0x90); FLAG_NZ(g_cpu.A);
label_85DE:;
    /* $85DE: 01 */ nes_instruction_boundary(0x85DE, 6); g_cpu.A |= nes_read(nes_read16zp((0x60 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_85E0:;
    /* $85E0: 20 */ nes_instruction_boundary(0x85E0, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x05E2); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8EBF, 21)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x85E0, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_85E3:;
    /* $85E3: A0 */ nes_instruction_boundary(0x85E3, 2); g_cpu.Y = 0x04; FLAG_NZ(g_cpu.Y);
label_85E5:;
    /* $85E5: 20 */ nes_instruction_boundary(0x85E5, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x05E7); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x979A, 21)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x85E5, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_85E8:;
    /* $85E8: A6 */ nes_instruction_boundary(0x85E8, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_85EA:;
    /* $85EA: 4A */ nes_instruction_boundary(0x85EA, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_85EB:;
    /* $85EB: B0 */ nes_instruction_boundary(0x85EB, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_85F2; }
label_85ED:;
    /* $85ED: DE */ nes_instruction_boundary(0x85ED, 7); { uint16_t a=(0x6236 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_85F0:;
    /* $85F0: D0 */ nes_instruction_boundary(0x85F0, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x05DF), 21); return; }
label_85F2:;
    /* $85F2: 20 */ nes_instruction_boundary(0x85F2, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x05F4); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9425, 21)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x85F2, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_85F5:;
    /* $85F5: A6 */ nes_instruction_boundary(0x85F5, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_85F7:;
    /* $85F7: A9 */ nes_instruction_boundary(0x85F7, 2); g_cpu.A = 0x2A; FLAG_NZ(g_cpu.A);
label_85F9:;
    /* $85F9: 8D */ nes_instruction_boundary(0x85F9, 4); nes_write(0x6031, g_cpu.A);
label_85FC:;
    /* $85FC: A9 */ nes_instruction_boundary(0x85FC, 2); g_cpu.A = 0xB4; FLAG_NZ(g_cpu.A);
label_85FE:;
    /* $85FE: A0 */ nes_instruction_boundary(0x85FE, 2); g_cpu.Y = 0xA1; FLAG_NZ(g_cpu.Y);
label_8600:;
    /* $8600: 4C */ nes_instruction_boundary(0x8600, 3); nes_cpu_instruction_boundary(0xCCA7, 2); call_by_address_tail(0xCCA7, -1); return;
}

void func_8568_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8568_b21");
#endif
label_8568:;
    /* $8568: A9 */ nes_instruction_boundary(0x8568, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_856A:;
    /* $856A: 20 */ nes_instruction_boundary(0x856A, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x056C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA792, 21)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x856A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_856D:;
    /* $856D: 68 */ nes_instruction_boundary(0x856D, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_856E:;
    /* $856E: 9D */ nes_instruction_boundary(0x856E, 5); nes_write((0x61CA + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8571:;
    /* $8571: 90 */ nes_instruction_boundary(0x8571, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_8574; }
label_8573:;
    /* $8573: 60 */ nes_instruction_boundary(0x8573, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_8574:;
    /* $8574: BD */ nes_instruction_boundary(0x8574, 4); g_cpu.A = nes_read((0x6224 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8577:;
    /* $8577: 10 */ nes_instruction_boundary(0x8577, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_8582; }
label_8579:;
    /* $8579: C9 */ nes_instruction_boundary(0x8579, 2); { int r=g_cpu.A-0xFF; g_cpu.C=(g_cpu.A>=0xFF)?1:0; FLAG_NZ(r&0xFF); }
label_857B:;
    /* $857B: D0 */ nes_instruction_boundary(0x857B, 2); if (!g_cpu.Z) {
    nes_instruction_boundary(0x8573, 1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8573;
    }
label_857D:;
    /* $857D: A0 */ nes_instruction_boundary(0x857D, 2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_857F:;
    /* $857F: 4C */ nes_instruction_boundary(0x857F, 3); nes_cpu_instruction_boundary(0xA829, 2); call_by_address_tail(0xA829, 21); return;
label_8582:;
    /* $8582: A9 */ nes_instruction_boundary(0x8582, 2); g_cpu.A = 0x35; FLAG_NZ(g_cpu.A);
label_8584:;
    /* $8584: 20 */ nes_instruction_boundary(0x8584, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0586); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x851E, 21)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8584, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8587:;
    /* $8587: A0 */ nes_instruction_boundary(0x8587, 2); g_cpu.Y = 0x04; FLAG_NZ(g_cpu.Y);
label_8589:;
    /* $8589: 20 */ nes_instruction_boundary(0x8589, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x058B); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x97DA, 21)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8589, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_858C:;
    /* $858C: 90 */ nes_instruction_boundary(0x858C, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_8596; }
label_858E:;
    /* $858E: A6 */ nes_instruction_boundary(0x858E, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_8590:;
    /* $8590: FE */ nes_instruction_boundary(0x8590, 7); { uint16_t a=(0x6224 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8593:;
    /* $8593: 4C */ nes_instruction_boundary(0x8593, 3); nes_cpu_instruction_boundary(0x9441, 2); call_by_address_tail(0x9441, 21); return;
label_8596:;
    /* $8596: 60 */ nes_instruction_boundary(0x8596, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_8416_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8416_b21");
#endif
label_8416:;
    /* $8416: 6C */ nes_instruction_boundary(0x8416, 5); { uint16_t _jt = nes_read16_jmpbug(0xD062); nes_cpu_instruction_boundary(_jt, 2); call_by_address_tail(_jt, -1); return; }
}

void func_A917_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A917_b21");
#endif
label_A917:;
    /* $A917: A9 */ nes_instruction_boundary(0xA917, 2); g_cpu.A = 0xA8; FLAG_NZ(g_cpu.A);
label_A919:;
    /* $A919: 9D */ nes_instruction_boundary(0xA919, 5); nes_write((0x6290 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A91C:;
    /* $A91C: A9 */ nes_instruction_boundary(0xA91C, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A91E:;
    /* $A91E: 9D */ nes_instruction_boundary(0xA91E, 5); nes_write((0x6104 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A921:;
    /* $A921: 9D */ nes_instruction_boundary(0xA921, 5); nes_write((0x6116 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A924:;
    /* $A924: 60 */ nes_instruction_boundary(0xA924, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_85EE_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_85EE_b21");
#endif
label_85EE:;
    /* $85EE: 36 */ nes_instruction_boundary(0x85EE, 6); { uint16_t a=(0x62 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_85F0:;
    /* $85F0: D0 */ nes_instruction_boundary(0x85F0, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x05DF), 21); return; }
label_85F2:;
    /* $85F2: 20 */ nes_instruction_boundary(0x85F2, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x05F4); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9425, 21)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x85F2, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_85F5:;
    /* $85F5: A6 */ nes_instruction_boundary(0x85F5, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_85F7:;
    /* $85F7: A9 */ nes_instruction_boundary(0x85F7, 2); g_cpu.A = 0x2A; FLAG_NZ(g_cpu.A);
label_85F9:;
    /* $85F9: 8D */ nes_instruction_boundary(0x85F9, 4); nes_write(0x6031, g_cpu.A);
label_85FC:;
    /* $85FC: A9 */ nes_instruction_boundary(0x85FC, 2); g_cpu.A = 0xB4; FLAG_NZ(g_cpu.A);
label_85FE:;
    /* $85FE: A0 */ nes_instruction_boundary(0x85FE, 2); g_cpu.Y = 0xA1; FLAG_NZ(g_cpu.Y);
label_8600:;
    /* $8600: 4C */ nes_instruction_boundary(0x8600, 3); nes_cpu_instruction_boundary(0xCCA7, 2); call_by_address_tail(0xCCA7, -1); return;
}

void func_A918_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A918_b21");
#endif
label_A918:;
    /* $A918: A8 */ nes_instruction_boundary(0xA918, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_A919:;
    /* $A919: 9D */ nes_instruction_boundary(0xA919, 5); nes_write((0x6290 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A91C:;
    /* $A91C: A9 */ nes_instruction_boundary(0xA91C, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A91E:;
    /* $A91E: 9D */ nes_instruction_boundary(0xA91E, 5); nes_write((0x6104 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A921:;
    /* $A921: 9D */ nes_instruction_boundary(0xA921, 5); nes_write((0x6116 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A924:;
    /* $A924: 60 */ nes_instruction_boundary(0xA924, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_8567_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8567_b21");
#endif
label_8567:;
    /* $8567: 48 */ nes_instruction_boundary(0x8567, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_8568:;
    /* $8568: A9 */ nes_instruction_boundary(0x8568, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_856A:;
    /* $856A: 20 */ nes_instruction_boundary(0x856A, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x056C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA792, 21)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x856A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_856D:;
    /* $856D: 68 */ nes_instruction_boundary(0x856D, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_856E:;
    /* $856E: 9D */ nes_instruction_boundary(0x856E, 5); nes_write((0x61CA + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8571:;
    /* $8571: 90 */ nes_instruction_boundary(0x8571, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_8574; }
label_8573:;
    /* $8573: 60 */ nes_instruction_boundary(0x8573, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_8574:;
    /* $8574: BD */ nes_instruction_boundary(0x8574, 4); g_cpu.A = nes_read((0x6224 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8577:;
    /* $8577: 10 */ nes_instruction_boundary(0x8577, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_8582; }
label_8579:;
    /* $8579: C9 */ nes_instruction_boundary(0x8579, 2); { int r=g_cpu.A-0xFF; g_cpu.C=(g_cpu.A>=0xFF)?1:0; FLAG_NZ(r&0xFF); }
label_857B:;
    /* $857B: D0 */ nes_instruction_boundary(0x857B, 2); if (!g_cpu.Z) {
    nes_instruction_boundary(0x8573, 1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8573;
    }
label_857D:;
    /* $857D: A0 */ nes_instruction_boundary(0x857D, 2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_857F:;
    /* $857F: 4C */ nes_instruction_boundary(0x857F, 3); nes_cpu_instruction_boundary(0xA829, 2); call_by_address_tail(0xA829, 21); return;
label_8582:;
    /* $8582: A9 */ nes_instruction_boundary(0x8582, 2); g_cpu.A = 0x35; FLAG_NZ(g_cpu.A);
label_8584:;
    /* $8584: 20 */ nes_instruction_boundary(0x8584, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0586); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x851E, 21)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8584, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8587:;
    /* $8587: A0 */ nes_instruction_boundary(0x8587, 2); g_cpu.Y = 0x04; FLAG_NZ(g_cpu.Y);
label_8589:;
    /* $8589: 20 */ nes_instruction_boundary(0x8589, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x058B); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x97DA, 21)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8589, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_858C:;
    /* $858C: 90 */ nes_instruction_boundary(0x858C, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_8596; }
label_858E:;
    /* $858E: A6 */ nes_instruction_boundary(0x858E, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_8590:;
    /* $8590: FE */ nes_instruction_boundary(0x8590, 7); { uint16_t a=(0x6224 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8593:;
    /* $8593: 4C */ nes_instruction_boundary(0x8593, 3); nes_cpu_instruction_boundary(0x9441, 2); call_by_address_tail(0x9441, 21); return;
label_8596:;
    /* $8596: 60 */ nes_instruction_boundary(0x8596, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_85F0_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_85F0_b21");
#endif
label_85F0:;
    /* $85F0: D0 */ nes_instruction_boundary(0x85F0, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x05DF), 21); return; }
label_85F2:;
    /* $85F2: 20 */ nes_instruction_boundary(0x85F2, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x05F4); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9425, 21)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x85F2, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_85F5:;
    /* $85F5: A6 */ nes_instruction_boundary(0x85F5, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_85F7:;
    /* $85F7: A9 */ nes_instruction_boundary(0x85F7, 2); g_cpu.A = 0x2A; FLAG_NZ(g_cpu.A);
label_85F9:;
    /* $85F9: 8D */ nes_instruction_boundary(0x85F9, 4); nes_write(0x6031, g_cpu.A);
label_85FC:;
    /* $85FC: A9 */ nes_instruction_boundary(0x85FC, 2); g_cpu.A = 0xB4; FLAG_NZ(g_cpu.A);
label_85FE:;
    /* $85FE: A0 */ nes_instruction_boundary(0x85FE, 2); g_cpu.Y = 0xA1; FLAG_NZ(g_cpu.Y);
label_8600:;
    /* $8600: 4C */ nes_instruction_boundary(0x8600, 3); nes_cpu_instruction_boundary(0xCCA7, 2); call_by_address_tail(0xCCA7, -1); return;
}

void func_A9F2_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A9F2_b21");
#endif
label_A9F2:;
    /* $A9F2: BD */ nes_instruction_boundary(0xA9F2, 4); g_cpu.A = nes_read((0x626C + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A9F5:;
    /* $A9F5: 49 */ nes_instruction_boundary(0xA9F5, 2); g_cpu.A ^= 0xFF; FLAG_NZ(g_cpu.A);
label_A9F7:;
    /* $A9F7: 9D */ nes_instruction_boundary(0xA9F7, 5); nes_write((0x626C + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A9FA:;
    /* $A9FA: BD */ nes_instruction_boundary(0xA9FA, 4); g_cpu.A = nes_read((0x625A + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A9FD:;
    /* $A9FD: 49 */ nes_instruction_boundary(0xA9FD, 2); g_cpu.A ^= 0xFF; FLAG_NZ(g_cpu.A);
label_A9FF:;
    /* $A9FF: 9D */ nes_instruction_boundary(0xA9FF, 5); nes_write((0x625A + g_cpu.X) & 0xFFFF, g_cpu.A);
label_AA02:;
    /* $AA02: FE */ nes_instruction_boundary(0xAA02, 7); { uint16_t a=(0x625A + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AA05:;
    /* $AA05: D0 */ nes_instruction_boundary(0xAA05, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_AA0A; }
label_AA07:;
    /* $AA07: FE */ nes_instruction_boundary(0xAA07, 7); { uint16_t a=(0x626C + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AA0A:;
    /* $AA0A: A6 */ nes_instruction_boundary(0xAA0A, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_AA0C:;
    /* $AA0C: A9 */ nes_instruction_boundary(0xAA0C, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_AA0E:;
    /* $AA0E: 9D */ nes_instruction_boundary(0xAA0E, 5); nes_write((0x61EE + g_cpu.X) & 0xFFFF, g_cpu.A);
label_AA11:;
    /* $AA11: 9D */ nes_instruction_boundary(0xAA11, 5); nes_write((0x6200 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_AA14:;
    /* $AA14: A9 */ nes_instruction_boundary(0xAA14, 2); g_cpu.A = 0x02; FLAG_NZ(g_cpu.A);
label_AA16:;
    /* $AA16: 8D */ nes_instruction_boundary(0xAA16, 4); nes_write(0x0786, g_cpu.A);
label_AA19:;
    /* $AA19: 4C */ nes_instruction_boundary(0xAA19, 3); nes_cpu_instruction_boundary(0xAA40, 2); call_by_address_tail(0xAA40, 21); return;
}

void func_850C_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_850C_b21");
#endif
label_850C:;
    /* $850C: 0A */ nes_instruction_boundary(0x850C, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_850D:;
    /* $850D: DE */ nes_instruction_boundary(0x850D, 7); { uint16_t a=(0x6236 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8510:;
    /* $8510: 30 */ nes_instruction_boundary(0x8510, 2); if (g_cpu.N) { maybe_trigger_vblank(1); goto label_8518; }
label_8512:;
    /* $8512: 20 */ nes_instruction_boundary(0x8512, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0514); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA6B6, 21)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8512, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8515:;
    /* $8515: B0 */ nes_instruction_boundary(0x8515, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_8521; }
label_8517:;
    /* $8517: 60 */ nes_instruction_boundary(0x8517, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_8518:;
    /* $8518: A0 */ nes_instruction_boundary(0x8518, 2); g_cpu.Y = 0x02; FLAG_NZ(g_cpu.Y);
label_851A:;
    /* $851A: AD */ nes_instruction_boundary(0x851A, 4); g_cpu.A = nes_read(0x603D); FLAG_NZ(g_cpu.A);
label_851D:;
    /* $851D: 29 */ nes_instruction_boundary(0x851D, 2); g_cpu.A &= 0x01; FLAG_NZ(g_cpu.A);
label_851F:;
    /* $851F: D0 */ nes_instruction_boundary(0x851F, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_8523; }
label_8521:;
    /* $8521: A0 */ nes_instruction_boundary(0x8521, 2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_8523:;
    /* $8523: 20 */ nes_instruction_boundary(0x8523, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0525); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9436, 21)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8523, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8526:;
    /* $8526: 4C */ nes_instruction_boundary(0x8526, 3); nes_cpu_instruction_boundary(0xA829, 2); call_by_address_tail(0xA829, 21); return;
}

void func_A50F_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A50F_b21");
#endif
label_A50F:;
    /* $A50F: 4C */ nes_instruction_boundary(0xA50F, 3); nes_cpu_instruction_boundary(0x8864, 2); call_by_address_tail(0x8864, 21); return;
}

void func_A52E_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A52E_b21");
#endif
label_A52E:;
    /* $A52E: 60 */ nes_instruction_boundary(0xA52E, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A512_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A512_b21");
#endif
label_A512:;
    /* $A512: 88 */ nes_instruction_boundary(0xA512, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A513:;
    /* $A513: 88 */ nes_instruction_boundary(0xA513, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A514:;
    /* $A514: 20 */ nes_instruction_boundary(0xA514, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0516); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA320, 21)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA514, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A517:;
    /* $A517: A6 */ nes_instruction_boundary(0xA517, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A519:;
    /* $A519: CE */ nes_instruction_boundary(0xA519, 6); { uint16_t a=0x0785; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A51C:;
    /* $A51C: F0 */ nes_instruction_boundary(0xA51C, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_A56B; }
label_A51E:;
    /* $A51E: 20 */ nes_instruction_boundary(0xA51E, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0520); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA56E, 21)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA51E, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A521:;
    /* $A521: 20 */ nes_instruction_boundary(0xA521, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0523); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xAABA, 21)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA521, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A524:;
    /* $A524: B0 */ nes_instruction_boundary(0xA524, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_A559; }
label_A526:;
    /* $A526: F0 */ nes_instruction_boundary(0xA526, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_A559; }
label_A528:;
    /* $A528: A9 */ nes_instruction_boundary(0xA528, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A52A:;
    /* $A52A: A6 */ nes_instruction_boundary(0xA52A, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A52C:;
    /* $A52C: 9D */ nes_instruction_boundary(0xA52C, 5); nes_write((0x60E0 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A52F:;
    /* $A52F: 9D */ nes_instruction_boundary(0xA52F, 5); nes_write((0x60F2 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A532:;
    /* $A532: A9 */ nes_instruction_boundary(0xA532, 2); g_cpu.A = 0x07; FLAG_NZ(g_cpu.A);
label_A534:;
    /* $A534: 9D */ nes_instruction_boundary(0xA534, 5); nes_write((0x6236 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A537:;
    /* $A537: A9 */ nes_instruction_boundary(0xA537, 2); g_cpu.A = 0x02; FLAG_NZ(g_cpu.A);
label_A539:;
    /* $A539: 9D */ nes_instruction_boundary(0xA539, 5); nes_write((0x6200 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A53C:;
    /* $A53C: BD */ nes_instruction_boundary(0xA53C, 4); g_cpu.A = nes_read((0x61EE + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A53F:;
    /* $A53F: 09 */ nes_instruction_boundary(0xA53F, 2); g_cpu.A |= 0x01; FLAG_NZ(g_cpu.A);
label_A541:;
    /* $A541: 9D */ nes_instruction_boundary(0xA541, 5); nes_write((0x61EE + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A544:;
    /* $A544: A9 */ nes_instruction_boundary(0xA544, 2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_A546:;
    /* $A546: 2D */ nes_instruction_boundary(0xA546, 4); g_cpu.A &= nes_read(0x0786); FLAG_NZ(g_cpu.A);
label_A549:;
    /* $A549: D0 */ nes_instruction_boundary(0xA549, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A559; }
label_A54B:;
    /* $A54B: EE */ nes_instruction_boundary(0xA54B, 6); { uint16_t a=0x0786; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A54E:;
    /* $A54E: A9 */ nes_instruction_boundary(0xA54E, 2); g_cpu.A = 0x1E; FLAG_NZ(g_cpu.A);
label_A550:;
    /* $A550: 20 */ nes_instruction_boundary(0xA550, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0552); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC8DD, 21)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA550, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A553:;
    /* $A553: 18 */ nes_instruction_boundary(0xA553, 2); g_cpu.C = 0;
label_A554:;
    /* $A554: 69 */ nes_instruction_boundary(0xA554, 2); { uint16_t r = g_cpu.A + 0x1E + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x1E); g_cpu.A=r&0xFF; }
label_A556:;
    /* $A556: 8D */ nes_instruction_boundary(0xA556, 4); nes_write(0x0785, g_cpu.A);
label_A559:;
    /* $A559: AD */ nes_instruction_boundary(0xA559, 4); g_cpu.A = nes_read(0x0786); FLAG_NZ(g_cpu.A);
label_A55C:;
    /* $A55C: 29 */ nes_instruction_boundary(0xA55C, 2); g_cpu.A &= 0x02; FLAG_NZ(g_cpu.A);
label_A55E:;
    /* $A55E: D0 */ nes_instruction_boundary(0xA55E, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A567; }
label_A560:;
    /* $A560: 20 */ nes_instruction_boundary(0xA560, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0562); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xAB30, 21)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA560, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A563:;
    /* $A563: C9 */ nes_instruction_boundary(0xA563, 2); { int r=g_cpu.A-0x20; g_cpu.C=(g_cpu.A>=0x20)?1:0; FLAG_NZ(r&0xFF); }
label_A565:;
    /* $A565: 90 */ nes_instruction_boundary(0xA565, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A568; }
label_A567:;
    /* $A567: 60 */ nes_instruction_boundary(0xA567, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A568:;
    /* $A568: 4C */ nes_instruction_boundary(0xA568, 3); nes_cpu_instruction_boundary(0xAC43, 2); call_by_address_tail(0xAC43, 21); return;
label_A56B:;
    /* $A56B: 4C */ nes_instruction_boundary(0xA56B, 3); nes_cpu_instruction_boundary(0xAC69, 2); call_by_address_tail(0xAC69, 21); return;
}

void func_85E1_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_85E1_b21");
#endif
label_85E1:;
    /* $85E1: BF */ nes_instruction_boundary(0x85E1, 4); g_cpu.A = g_cpu.X = nes_read((0xA08E + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_85E4:;
    /* $85E4: 04 */ nes_instruction_boundary(0x85E4, 3); (void)nes_read(0x20); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_85E6:;
    /* $85E6: 9A */ nes_instruction_boundary(0x85E6, 2); g_cpu.S = g_cpu.X;
label_85E7:;
    /* $85E7: 97 */ nes_instruction_boundary(0x85E7, 4); nes_write((0xA6 + g_cpu.Y) & 0xFF, g_cpu.A & g_cpu.X); /* SAX */
label_85E9:;
    /* $85E9: 6E */ nes_instruction_boundary(0x85E9, 6); { uint16_t a=0xB04A; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_85EC:;
    /* $85EC: 05 */ nes_instruction_boundary(0x85EC, 3); g_cpu.A |= nes_read(0xDE); FLAG_NZ(g_cpu.A);
label_85EE:;
    /* $85EE: 36 */ nes_instruction_boundary(0x85EE, 6); { uint16_t a=(0x62 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_85F0:;
    /* $85F0: D0 */ nes_instruction_boundary(0x85F0, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x05DF), 21); return; }
label_85F2:;
    /* $85F2: 20 */ nes_instruction_boundary(0x85F2, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x05F4); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9425, 21)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x85F2, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_85F5:;
    /* $85F5: A6 */ nes_instruction_boundary(0x85F5, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_85F7:;
    /* $85F7: A9 */ nes_instruction_boundary(0x85F7, 2); g_cpu.A = 0x2A; FLAG_NZ(g_cpu.A);
label_85F9:;
    /* $85F9: 8D */ nes_instruction_boundary(0x85F9, 4); nes_write(0x6031, g_cpu.A);
label_85FC:;
    /* $85FC: A9 */ nes_instruction_boundary(0x85FC, 2); g_cpu.A = 0xB4; FLAG_NZ(g_cpu.A);
label_85FE:;
    /* $85FE: A0 */ nes_instruction_boundary(0x85FE, 2); g_cpu.Y = 0xA1; FLAG_NZ(g_cpu.Y);
label_8600:;
    /* $8600: 4C */ nes_instruction_boundary(0x8600, 3); nes_cpu_instruction_boundary(0xCCA7, 2); call_by_address_tail(0xCCA7, -1); return;
}

void func_A54C_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A54C_b21");
#endif
label_A54C:;
    /* $A54C: 86 */ nes_instruction_boundary(0xA54C, 3); nes_write(0x07, g_cpu.X);
label_A54E:;
    /* $A54E: A9 */ nes_instruction_boundary(0xA54E, 2); g_cpu.A = 0x1E; FLAG_NZ(g_cpu.A);
label_A550:;
    /* $A550: 20 */ nes_instruction_boundary(0xA550, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0552); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC8DD, 21)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA550, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A553:;
    /* $A553: 18 */ nes_instruction_boundary(0xA553, 2); g_cpu.C = 0;
label_A554:;
    /* $A554: 69 */ nes_instruction_boundary(0xA554, 2); { uint16_t r = g_cpu.A + 0x1E + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x1E); g_cpu.A=r&0xFF; }
label_A556:;
    /* $A556: 8D */ nes_instruction_boundary(0xA556, 4); nes_write(0x0785, g_cpu.A);
label_A559:;
    /* $A559: AD */ nes_instruction_boundary(0xA559, 4); g_cpu.A = nes_read(0x0786); FLAG_NZ(g_cpu.A);
label_A55C:;
    /* $A55C: 29 */ nes_instruction_boundary(0xA55C, 2); g_cpu.A &= 0x02; FLAG_NZ(g_cpu.A);
label_A55E:;
    /* $A55E: D0 */ nes_instruction_boundary(0xA55E, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A567; }
label_A560:;
    /* $A560: 20 */ nes_instruction_boundary(0xA560, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0562); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xAB30, 21)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA560, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A563:;
    /* $A563: C9 */ nes_instruction_boundary(0xA563, 2); { int r=g_cpu.A-0x20; g_cpu.C=(g_cpu.A>=0x20)?1:0; FLAG_NZ(r&0xFF); }
label_A565:;
    /* $A565: 90 */ nes_instruction_boundary(0xA565, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A568; }
label_A567:;
    /* $A567: 60 */ nes_instruction_boundary(0xA567, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A568:;
    /* $A568: 4C */ nes_instruction_boundary(0xA568, 3); nes_cpu_instruction_boundary(0xAC43, 2); call_by_address_tail(0xAC43, 21); return;
}

void func_85DD_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_85DD_b21");
#endif
label_85DD:;
    /* $85DD: 90 */ nes_instruction_boundary(0x85DD, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_85E0; }
label_85DF:;
    /* $85DF: 60 */ nes_instruction_boundary(0x85DF, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_85E0:;
    /* $85E0: 20 */ nes_instruction_boundary(0x85E0, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x05E2); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8EBF, 21)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x85E0, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_85E3:;
    /* $85E3: A0 */ nes_instruction_boundary(0x85E3, 2); g_cpu.Y = 0x04; FLAG_NZ(g_cpu.Y);
label_85E5:;
    /* $85E5: 20 */ nes_instruction_boundary(0x85E5, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x05E7); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x979A, 21)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x85E5, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_85E8:;
    /* $85E8: A6 */ nes_instruction_boundary(0x85E8, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_85EA:;
    /* $85EA: 4A */ nes_instruction_boundary(0x85EA, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_85EB:;
    /* $85EB: B0 */ nes_instruction_boundary(0x85EB, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_85F2; }
label_85ED:;
    /* $85ED: DE */ nes_instruction_boundary(0x85ED, 7); { uint16_t a=(0x6236 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_85F0:;
    /* $85F0: D0 */ nes_instruction_boundary(0x85F0, 2); if (!g_cpu.Z) {
    nes_instruction_boundary(0x85DF, 1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_85DF;
    }
label_85F2:;
    /* $85F2: 20 */ nes_instruction_boundary(0x85F2, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x05F4); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9425, 21)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x85F2, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_85F5:;
    /* $85F5: A6 */ nes_instruction_boundary(0x85F5, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_85F7:;
    /* $85F7: A9 */ nes_instruction_boundary(0x85F7, 2); g_cpu.A = 0x2A; FLAG_NZ(g_cpu.A);
label_85F9:;
    /* $85F9: 8D */ nes_instruction_boundary(0x85F9, 4); nes_write(0x6031, g_cpu.A);
label_85FC:;
    /* $85FC: A9 */ nes_instruction_boundary(0x85FC, 2); g_cpu.A = 0xB4; FLAG_NZ(g_cpu.A);
label_85FE:;
    /* $85FE: A0 */ nes_instruction_boundary(0x85FE, 2); g_cpu.Y = 0xA1; FLAG_NZ(g_cpu.Y);
label_8600:;
    /* $8600: 4C */ nes_instruction_boundary(0x8600, 3); nes_cpu_instruction_boundary(0xCCA7, 2); call_by_address_tail(0xCCA7, -1); return;
}

void func_A511_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A511_b21");
#endif
label_A511:;
    /* $A511: 88 */ nes_instruction_boundary(0xA511, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A512:;
    /* $A512: 88 */ nes_instruction_boundary(0xA512, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A513:;
    /* $A513: 88 */ nes_instruction_boundary(0xA513, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A514:;
    /* $A514: 20 */ nes_instruction_boundary(0xA514, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0516); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA320, 21)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA514, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A517:;
    /* $A517: A6 */ nes_instruction_boundary(0xA517, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A519:;
    /* $A519: CE */ nes_instruction_boundary(0xA519, 6); { uint16_t a=0x0785; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A51C:;
    /* $A51C: F0 */ nes_instruction_boundary(0xA51C, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_A56B; }
label_A51E:;
    /* $A51E: 20 */ nes_instruction_boundary(0xA51E, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0520); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA56E, 21)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA51E, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A521:;
    /* $A521: 20 */ nes_instruction_boundary(0xA521, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0523); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xAABA, 21)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA521, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A524:;
    /* $A524: B0 */ nes_instruction_boundary(0xA524, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_A559; }
label_A526:;
    /* $A526: F0 */ nes_instruction_boundary(0xA526, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_A559; }
label_A528:;
    /* $A528: A9 */ nes_instruction_boundary(0xA528, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A52A:;
    /* $A52A: A6 */ nes_instruction_boundary(0xA52A, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A52C:;
    /* $A52C: 9D */ nes_instruction_boundary(0xA52C, 5); nes_write((0x60E0 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A52F:;
    /* $A52F: 9D */ nes_instruction_boundary(0xA52F, 5); nes_write((0x60F2 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A532:;
    /* $A532: A9 */ nes_instruction_boundary(0xA532, 2); g_cpu.A = 0x07; FLAG_NZ(g_cpu.A);
label_A534:;
    /* $A534: 9D */ nes_instruction_boundary(0xA534, 5); nes_write((0x6236 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A537:;
    /* $A537: A9 */ nes_instruction_boundary(0xA537, 2); g_cpu.A = 0x02; FLAG_NZ(g_cpu.A);
label_A539:;
    /* $A539: 9D */ nes_instruction_boundary(0xA539, 5); nes_write((0x6200 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A53C:;
    /* $A53C: BD */ nes_instruction_boundary(0xA53C, 4); g_cpu.A = nes_read((0x61EE + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A53F:;
    /* $A53F: 09 */ nes_instruction_boundary(0xA53F, 2); g_cpu.A |= 0x01; FLAG_NZ(g_cpu.A);
label_A541:;
    /* $A541: 9D */ nes_instruction_boundary(0xA541, 5); nes_write((0x61EE + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A544:;
    /* $A544: A9 */ nes_instruction_boundary(0xA544, 2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_A546:;
    /* $A546: 2D */ nes_instruction_boundary(0xA546, 4); g_cpu.A &= nes_read(0x0786); FLAG_NZ(g_cpu.A);
label_A549:;
    /* $A549: D0 */ nes_instruction_boundary(0xA549, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A559; }
label_A54B:;
    /* $A54B: EE */ nes_instruction_boundary(0xA54B, 6); { uint16_t a=0x0786; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A54E:;
    /* $A54E: A9 */ nes_instruction_boundary(0xA54E, 2); g_cpu.A = 0x1E; FLAG_NZ(g_cpu.A);
label_A550:;
    /* $A550: 20 */ nes_instruction_boundary(0xA550, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0552); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC8DD, 21)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA550, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A553:;
    /* $A553: 18 */ nes_instruction_boundary(0xA553, 2); g_cpu.C = 0;
label_A554:;
    /* $A554: 69 */ nes_instruction_boundary(0xA554, 2); { uint16_t r = g_cpu.A + 0x1E + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x1E); g_cpu.A=r&0xFF; }
label_A556:;
    /* $A556: 8D */ nes_instruction_boundary(0xA556, 4); nes_write(0x0785, g_cpu.A);
label_A559:;
    /* $A559: AD */ nes_instruction_boundary(0xA559, 4); g_cpu.A = nes_read(0x0786); FLAG_NZ(g_cpu.A);
label_A55C:;
    /* $A55C: 29 */ nes_instruction_boundary(0xA55C, 2); g_cpu.A &= 0x02; FLAG_NZ(g_cpu.A);
label_A55E:;
    /* $A55E: D0 */ nes_instruction_boundary(0xA55E, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A567; }
label_A560:;
    /* $A560: 20 */ nes_instruction_boundary(0xA560, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0562); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xAB30, 21)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA560, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A563:;
    /* $A563: C9 */ nes_instruction_boundary(0xA563, 2); { int r=g_cpu.A-0x20; g_cpu.C=(g_cpu.A>=0x20)?1:0; FLAG_NZ(r&0xFF); }
label_A565:;
    /* $A565: 90 */ nes_instruction_boundary(0xA565, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A568; }
label_A567:;
    /* $A567: 60 */ nes_instruction_boundary(0xA567, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A568:;
    /* $A568: 4C */ nes_instruction_boundary(0xA568, 3); nes_cpu_instruction_boundary(0xAC43, 2); call_by_address_tail(0xAC43, 21); return;
label_A56B:;
    /* $A56B: 4C */ nes_instruction_boundary(0xA56B, 3); nes_cpu_instruction_boundary(0xAC69, 2); call_by_address_tail(0xAC69, 21); return;
}

void func_85DE_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_85DE_b21");
#endif
label_85DE:;
    /* $85DE: 01 */ nes_instruction_boundary(0x85DE, 6); g_cpu.A |= nes_read(nes_read16zp((0x60 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_85E0:;
    /* $85E0: 20 */ nes_instruction_boundary(0x85E0, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x05E2); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8EBF, 21)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x85E0, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_85E3:;
    /* $85E3: A0 */ nes_instruction_boundary(0x85E3, 2); g_cpu.Y = 0x04; FLAG_NZ(g_cpu.Y);
label_85E5:;
    /* $85E5: 20 */ nes_instruction_boundary(0x85E5, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x05E7); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x979A, 21)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x85E5, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_85E8:;
    /* $85E8: A6 */ nes_instruction_boundary(0x85E8, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_85EA:;
    /* $85EA: 4A */ nes_instruction_boundary(0x85EA, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_85EB:;
    /* $85EB: B0 */ nes_instruction_boundary(0x85EB, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_85F2; }
label_85ED:;
    /* $85ED: DE */ nes_instruction_boundary(0x85ED, 7); { uint16_t a=(0x6236 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_85F0:;
    /* $85F0: D0 */ nes_instruction_boundary(0x85F0, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x05DF), 21); return; }
label_85F2:;
    /* $85F2: 20 */ nes_instruction_boundary(0x85F2, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x05F4); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9425, 21)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x85F2, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_85F5:;
    /* $85F5: A6 */ nes_instruction_boundary(0x85F5, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_85F7:;
    /* $85F7: A9 */ nes_instruction_boundary(0x85F7, 2); g_cpu.A = 0x2A; FLAG_NZ(g_cpu.A);
label_85F9:;
    /* $85F9: 8D */ nes_instruction_boundary(0x85F9, 4); nes_write(0x6031, g_cpu.A);
label_85FC:;
    /* $85FC: A9 */ nes_instruction_boundary(0x85FC, 2); g_cpu.A = 0xB4; FLAG_NZ(g_cpu.A);
label_85FE:;
    /* $85FE: A0 */ nes_instruction_boundary(0x85FE, 2); g_cpu.Y = 0xA1; FLAG_NZ(g_cpu.Y);
label_8600:;
    /* $8600: 4C */ nes_instruction_boundary(0x8600, 3); nes_cpu_instruction_boundary(0xCCA7, 2); call_by_address_tail(0xCCA7, -1); return;
}

void func_A54B_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A54B_b21");
#endif
label_A54B:;
    /* $A54B: EE */ nes_instruction_boundary(0xA54B, 6); { uint16_t a=0x0786; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A54E:;
    /* $A54E: A9 */ nes_instruction_boundary(0xA54E, 2); g_cpu.A = 0x1E; FLAG_NZ(g_cpu.A);
label_A550:;
    /* $A550: 20 */ nes_instruction_boundary(0xA550, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0552); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC8DD, 21)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA550, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A553:;
    /* $A553: 18 */ nes_instruction_boundary(0xA553, 2); g_cpu.C = 0;
label_A554:;
    /* $A554: 69 */ nes_instruction_boundary(0xA554, 2); { uint16_t r = g_cpu.A + 0x1E + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x1E); g_cpu.A=r&0xFF; }
label_A556:;
    /* $A556: 8D */ nes_instruction_boundary(0xA556, 4); nes_write(0x0785, g_cpu.A);
label_A559:;
    /* $A559: AD */ nes_instruction_boundary(0xA559, 4); g_cpu.A = nes_read(0x0786); FLAG_NZ(g_cpu.A);
label_A55C:;
    /* $A55C: 29 */ nes_instruction_boundary(0xA55C, 2); g_cpu.A &= 0x02; FLAG_NZ(g_cpu.A);
label_A55E:;
    /* $A55E: D0 */ nes_instruction_boundary(0xA55E, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A567; }
label_A560:;
    /* $A560: 20 */ nes_instruction_boundary(0xA560, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0562); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xAB30, 21)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA560, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A563:;
    /* $A563: C9 */ nes_instruction_boundary(0xA563, 2); { int r=g_cpu.A-0x20; g_cpu.C=(g_cpu.A>=0x20)?1:0; FLAG_NZ(r&0xFF); }
label_A565:;
    /* $A565: 90 */ nes_instruction_boundary(0xA565, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A568; }
label_A567:;
    /* $A567: 60 */ nes_instruction_boundary(0xA567, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A568:;
    /* $A568: 4C */ nes_instruction_boundary(0xA568, 3); nes_cpu_instruction_boundary(0xAC43, 2); call_by_address_tail(0xAC43, 21); return;
}

void func_A460_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A460_b21");
#endif
label_A460:;
    /* $A460: BC */ nes_instruction_boundary(0xA460, 4); g_cpu.Y = nes_read((0xA506 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_A463:;
    /* $A463: 4C */ nes_instruction_boundary(0xA463, 3); nes_cpu_instruction_boundary(0xADC9, 2); call_by_address_tail(0xADC9, 21); return;
}

void func_B103_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B103_b21");
#endif
label_B103:;
    /* $B103: F0 */ nes_instruction_boundary(0xB103, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_B11E; }
label_B105:;
    /* $B105: 28 */ nes_instruction_boundary(0xB105, 4); { g_cpu.S++; uint8_t p = g_ram[0x100 + g_cpu.S];
  g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1;
  g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
label_B106:;
    /* $B106: B0 */ nes_instruction_boundary(0xB106, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_B11D; }
label_B108:;
    /* $B108: A6 */ nes_instruction_boundary(0xB108, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_B10A:;
    /* $B10A: BD */ nes_instruction_boundary(0xB10A, 4); g_cpu.A = nes_read((0x61EE + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B10D:;
    /* $B10D: C9 */ nes_instruction_boundary(0xB10D, 2); { int r=g_cpu.A-0x01; g_cpu.C=(g_cpu.A>=0x01)?1:0; FLAG_NZ(r&0xFF); }
label_B10F:;
    /* $B10F: F0 */ nes_instruction_boundary(0xB10F, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_B11A; }
label_B111:;
    /* $B111: C9 */ nes_instruction_boundary(0xB111, 2); { int r=g_cpu.A-0x04; g_cpu.C=(g_cpu.A>=0x04)?1:0; FLAG_NZ(r&0xFF); }
label_B113:;
    /* $B113: F0 */ nes_instruction_boundary(0xB113, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_B11A; }
label_B115:;
    /* $B115: 98 */ nes_instruction_boundary(0xB115, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_B116:;
    /* $B116: 30 */ nes_instruction_boundary(0xB116, 2); if (g_cpu.N) { maybe_trigger_vblank(1); goto label_B11F; }
label_B118:;
    /* $B118: 10 */ nes_instruction_boundary(0xB118, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_B11D; }
label_B11A:;
    /* $B11A: 98 */ nes_instruction_boundary(0xB11A, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_B11B:;
    /* $B11B: 10 */ nes_instruction_boundary(0xB11B, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_B11F; }
label_B11D:;
    /* $B11D: 60 */ nes_instruction_boundary(0xB11D, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_B11E:;
    /* $B11E: 28 */ nes_instruction_boundary(0xB11E, 4); { g_cpu.S++; uint8_t p = g_ram[0x100 + g_cpu.S];
  g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1;
  g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
label_B11F:;
    /* $B11F: A6 */ nes_instruction_boundary(0xB11F, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_B121:;
    /* $B121: DE */ nes_instruction_boundary(0xB121, 7); { uint16_t a=(0x61EE + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B124:;
    /* $B124: D0 */ nes_instruction_boundary(0xB124, 2); if (!g_cpu.Z) { maybe_trigger_vblank(2); call_by_address_tail((uint16_t)(g_code_window_base + 0x10F9), 21); return; }
label_B126:;
    /* $B126: A9 */ nes_instruction_boundary(0xB126, 2); g_cpu.A = 0x1F; FLAG_NZ(g_cpu.A);
label_B128:;
    /* $B128: 9D */ nes_instruction_boundary(0xB128, 5); nes_write((0x6200 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B12B:;
    /* $B12B: A9 */ nes_instruction_boundary(0xB12B, 2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_B12D:;
    /* $B12D: 9D */ nes_instruction_boundary(0xB12D, 5); nes_write((0x625A + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B130:;
    /* $B130: A2 */ nes_instruction_boundary(0xB130, 2); g_cpu.X = 0x02; FLAG_NZ(g_cpu.X);
label_B132:;
    /* $B132: 4C */ nes_instruction_boundary(0xB132, 3); nes_cpu_instruction_boundary(0xB3A0, 2); call_by_address_tail(0xB3A0, 21); return;
}

void func_85F1_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_85F1_b21");
#endif
label_85F1:;
    /* $85F1: ED */ nes_instruction_boundary(0x85F1, 4); { uint8_t m=nes_read(0x2520); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_85F4:;
    /* $85F4: 94 */ nes_instruction_boundary(0x85F4, 4); nes_write((0xA6 + g_cpu.X) & 0xFF, g_cpu.Y);
label_85F6:;
    /* $85F6: 6E */ nes_instruction_boundary(0x85F6, 6); { uint16_t a=0x2AA9; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_85F9:;
    /* $85F9: 8D */ nes_instruction_boundary(0x85F9, 4); nes_write(0x6031, g_cpu.A);
label_85FC:;
    /* $85FC: A9 */ nes_instruction_boundary(0x85FC, 2); g_cpu.A = 0xB4; FLAG_NZ(g_cpu.A);
label_85FE:;
    /* $85FE: A0 */ nes_instruction_boundary(0x85FE, 2); g_cpu.Y = 0xA1; FLAG_NZ(g_cpu.Y);
label_8600:;
    /* $8600: 4C */ nes_instruction_boundary(0x8600, 3); nes_cpu_instruction_boundary(0xCCA7, 2); call_by_address_tail(0xCCA7, -1); return;
}

void func_9393_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9393_b21");
#endif
label_9393:;
    /* $9393: B3 */ nes_instruction_boundary(0x9393, 5); g_cpu.A = g_cpu.X = nes_read((nes_read16zp(0xA8) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9395:;
    /* $9395: 68 */ nes_instruction_boundary(0x9395, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_9396:;
    /* $9396: A6 */ nes_instruction_boundary(0x9396, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_9398:;
    /* $9398: 4C */ nes_instruction_boundary(0x9398, 3); nes_cpu_instruction_boundary(0xCCA7, 2); call_by_address_tail(0xCCA7, -1); return;
}

void func_8686_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8686_b21");
#endif
label_8686:;
    /* $8686: 9D */ nes_instruction_boundary(0x8686, 5); nes_write((0x60F2 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8689:;
    /* $8689: 28 */ nes_instruction_boundary(0x8689, 4); { g_cpu.S++; uint8_t p = g_ram[0x100 + g_cpu.S];
  g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1;
  g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
label_868A:;
    /* $868A: 10 */ nes_instruction_boundary(0x868A, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_868F; }
label_868C:;
    /* $868C: 4C */ nes_instruction_boundary(0x868C, 3); nes_cpu_instruction_boundary(0x84E6, 2); call_by_address_tail(0x84E6, 21); return;
label_868F:;
    /* $868F: 60 */ nes_instruction_boundary(0x868F, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A938_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A938_b21");
#endif
label_A938:;
    /* $A938: A9 */ nes_instruction_boundary(0xA938, 2); g_cpu.A = 0x20; FLAG_NZ(g_cpu.A);
label_A93A:;
    /* $A93A: 20 */ nes_instruction_boundary(0xA93A, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x093C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x851E, 21)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA93A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A93D:;
    /* $A93D: 20 */ nes_instruction_boundary(0xA93D, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x093F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x97D8, 21)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA93D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A940:;
    /* $A940: B0 */ nes_instruction_boundary(0xA940, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_A943; }
label_A942:;
    /* $A942: 60 */ nes_instruction_boundary(0xA942, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A943:;
    /* $A943: A0 */ nes_instruction_boundary(0xA943, 2); g_cpu.Y = 0x18; FLAG_NZ(g_cpu.Y);
label_A945:;
    /* $A945: 4C */ nes_instruction_boundary(0xA945, 3); nes_cpu_instruction_boundary(0xADC9, 2); call_by_address_tail(0xADC9, 21); return;
}

void func_851D_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_851D_b21");
#endif
label_851D:;
    /* $851D: 29 */ nes_instruction_boundary(0x851D, 2); g_cpu.A &= 0x01; FLAG_NZ(g_cpu.A);
label_851F:;
    /* $851F: D0 */ nes_instruction_boundary(0x851F, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_8523; }
label_8521:;
    /* $8521: A0 */ nes_instruction_boundary(0x8521, 2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_8523:;
    /* $8523: 20 */ nes_instruction_boundary(0x8523, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0525); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9436, 21)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8523, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8526:;
    /* $8526: 4C */ nes_instruction_boundary(0x8526, 3); nes_cpu_instruction_boundary(0xA829, 2); call_by_address_tail(0xA829, 21); return;
}

void func_8E48_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8E48_b21");
#endif
label_8E48:;
    /* $8E48: 4A */ nes_instruction_boundary(0x8E48, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_8E49:;
    /* $8E49: 90 */ nes_instruction_boundary(0x8E49, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0E42), 21); return; }
label_8E4B:;
    /* $8E4B: 20 */ nes_instruction_boundary(0x8E4B, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0E4D); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9436, 21)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8E4B, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8E4E:;
    /* $8E4E: A0 */ nes_instruction_boundary(0x8E4E, 2); g_cpu.Y = 0x13; FLAG_NZ(g_cpu.Y);
label_8E50:;
    /* $8E50: 4C */ nes_instruction_boundary(0x8E50, 3); nes_cpu_instruction_boundary(0xA829, 2); call_by_address_tail(0xA829, 21); return;
}

void func_8E6D_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8E6D_b21");
#endif
label_8E6D:;
    /* $8E6D: B0 */ nes_instruction_boundary(0x8E6D, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_8E82; }
label_8E6F:;
    /* $8E6F: 60 */ nes_instruction_boundary(0x8E6F, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_8E70:;
    /* $8E70: 20 */ nes_instruction_boundary(0x8E70, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0E72); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xAF19, 21)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8E70, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8E73:;
    /* $8E73: B0 */ nes_instruction_boundary(0x8E73, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_8E7D; }
label_8E75:;
    /* $8E75: 20 */ nes_instruction_boundary(0x8E75, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0E77); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9436, 21)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8E75, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8E78:;
    /* $8E78: A0 */ nes_instruction_boundary(0x8E78, 2); g_cpu.Y = 0x12; FLAG_NZ(g_cpu.Y);
label_8E7A:;
    /* $8E7A: 4C */ nes_instruction_boundary(0x8E7A, 3); nes_cpu_instruction_boundary(0xA829, 2); call_by_address_tail(0xA829, 21); return;
label_8E7D:;
    /* $8E7D: A0 */ nes_instruction_boundary(0x8E7D, 2); g_cpu.Y = 0x15; FLAG_NZ(g_cpu.Y);
label_8E7F:;
    /* $8E7F: 4C */ nes_instruction_boundary(0x8E7F, 3); nes_cpu_instruction_boundary(0xA829, 2); call_by_address_tail(0xA829, 21); return;
label_8E82:;
    /* $8E82: A0 */ nes_instruction_boundary(0x8E82, 2); g_cpu.Y = 0x17; FLAG_NZ(g_cpu.Y);
label_8E84:;
    /* $8E84: 4C */ nes_instruction_boundary(0x8E84, 3); nes_cpu_instruction_boundary(0xA829, 2); call_by_address_tail(0xA829, 21); return;
}

void func_8505_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8505_b21");
#endif
label_8505:;
    /* $8505: 60 */ nes_instruction_boundary(0x8505, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A947_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A947_b21");
#endif
label_A947:;
    /* $A947: AD */ nes_instruction_boundary(0xA947, 4); g_cpu.A = nes_read(0x6EA6); FLAG_NZ(g_cpu.A);
label_A94A:;
    /* $A94A: B5 */ nes_instruction_boundary(0xA94A, 4); g_cpu.A = nes_read((0xB8 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_A94C:;
    /* $A94C: 38 */ nes_instruction_boundary(0xA94C, 2); g_cpu.C = 1;
label_A94D:;
    /* $A94D: ED */ nes_instruction_boundary(0xA94D, 4); { uint8_t m=nes_read(0x00E0); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A950:;
    /* $A950: B5 */ nes_instruction_boundary(0xA950, 4); g_cpu.A = nes_read((0xCA + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_A952:;
    /* $A952: ED */ nes_instruction_boundary(0xA952, 4); { uint8_t m=nes_read(0x00E1); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A955:;
    /* $A955: 30 */ nes_instruction_boundary(0xA955, 2); if (g_cpu.N) { maybe_trigger_vblank(1); goto label_A958; }
label_A957:;
    /* $A957: 60 */ nes_instruction_boundary(0xA957, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A958:;
    /* $A958: A0 */ nes_instruction_boundary(0xA958, 2); g_cpu.Y = 0x19; FLAG_NZ(g_cpu.Y);
label_A95A:;
    /* $A95A: 4C */ nes_instruction_boundary(0xA95A, 3); nes_cpu_instruction_boundary(0xADC9, 2); call_by_address_tail(0xADC9, 21); return;
}

void func_8D00_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8D00_b21");
#endif
label_8D00:;
    /* $8D00: B9 */ nes_instruction_boundary(0x8D00, 4); g_cpu.A = nes_read((0xAD07 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8D03:;
    /* $8D03: 9D */ nes_instruction_boundary(0x8D03, 5); nes_write((0x6236 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8D06:;
    /* $8D06: 60 */ nes_instruction_boundary(0x8D06, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_85FE_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_85FE_b21");
#endif
label_85FE:;
    /* $85FE: A0 */ nes_instruction_boundary(0x85FE, 2); g_cpu.Y = 0xA1; FLAG_NZ(g_cpu.Y);
label_8600:;
    /* $8600: 4C */ nes_instruction_boundary(0x8600, 3); nes_cpu_instruction_boundary(0xCCA7, 2); call_by_address_tail(0xCCA7, -1); return;
}

void func_A95E_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A95E_b21");
#endif
label_A95E:;
    /* $A95E: 6E */ nes_instruction_boundary(0xA95E, 6); { uint16_t a=0xEEBD; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A961:;
    /* $A961: 61 */ nes_instruction_boundary(0xA961, 6); { uint8_t m=nes_read(nes_read16zp((0x4A + g_cpu.X) & 0xFF)); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A963:;
    /* $A963: 48 */ nes_instruction_boundary(0xA963, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_A964:;
    /* $A964: B0 */ nes_instruction_boundary(0xA964, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_A970; }
label_A966:;
    /* $A966: DE */ nes_instruction_boundary(0xA966, 7); { uint16_t a=(0x6236 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A969:;
    /* $A969: 10 */ nes_instruction_boundary(0xA969, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_A970; }
label_A96B:;
    /* $A96B: A9 */ nes_instruction_boundary(0xA96B, 2); g_cpu.A = 0x07; FLAG_NZ(g_cpu.A);
label_A96D:;
    /* $A96D: 9D */ nes_instruction_boundary(0xA96D, 5); nes_write((0x6236 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A970:;
    /* $A970: BC */ nes_instruction_boundary(0xA970, 4); g_cpu.Y = nes_read((0x6236 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_A973:;
    /* $A973: B9 */ nes_instruction_boundary(0xA973, 4); g_cpu.A = nes_read((0xA997 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A976:;
    /* $A976: 9D */ nes_instruction_boundary(0xA976, 5); nes_write((0x62C6 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A979:;
    /* $A979: 84 */ nes_instruction_boundary(0xA979, 3); nes_write(0x00, g_cpu.Y);
label_A97B:;
    /* $A97B: BC */ nes_instruction_boundary(0xA97B, 4); g_cpu.Y = nes_read((0x61DC + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_A97E:;
    /* $A97E: 10 */ nes_instruction_boundary(0xA97E, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_A983; }
label_A980:;
    /* $A980: FE */ nes_instruction_boundary(0xA980, 7); { uint16_t a=(0x62C6 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A983:;
    /* $A983: BD */ nes_instruction_boundary(0xA983, 4); g_cpu.A = nes_read((0x614C + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A986:;
    /* $A986: AA */ nes_instruction_boundary(0xA986, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_A987:;
    /* $A987: 68 */ nes_instruction_boundary(0xA987, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A988:;
    /* $A988: 4A */ nes_instruction_boundary(0xA988, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_A989:;
    /* $A989: A5 */ nes_instruction_boundary(0xA989, 3); g_cpu.A = nes_read(0x00); FLAG_NZ(g_cpu.A);
label_A98B:;
    /* $A98B: B0 */ nes_instruction_boundary(0xA98B, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_A98F; }
label_A98D:;
    /* $A98D: 69 */ nes_instruction_boundary(0xA98D, 2); { uint16_t r = g_cpu.A + 0x08 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x08); g_cpu.A=r&0xFF; }
label_A98F:;
    /* $A98F: A8 */ nes_instruction_boundary(0xA98F, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_A990:;
    /* $A990: B9 */ nes_instruction_boundary(0xA990, 4); g_cpu.A = nes_read((0xA99F + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A993:;
    /* $A993: 9D */ nes_instruction_boundary(0xA993, 5); nes_write((0x6360 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A996:;
    /* $A996: 60 */ nes_instruction_boundary(0xA996, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_85AD_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_85AD_b21");
#endif
label_85AD:;
    /* $85AD: A0 */ nes_instruction_boundary(0x85AD, 2); g_cpu.Y = 0x01; FLAG_NZ(g_cpu.Y);
label_85AF:;
    /* $85AF: BD */ nes_instruction_boundary(0x85AF, 4); g_cpu.A = nes_read((0x6116 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_85B2:;
    /* $85B2: 10 */ nes_instruction_boundary(0x85B2, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_85B5; }
label_85B4:;
    /* $85B4: C8 */ nes_instruction_boundary(0x85B4, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_85B5:;
    /* $85B5: 20 */ nes_instruction_boundary(0x85B5, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x05B7); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA7F5, 21)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x85B5, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_85B8:;
    /* $85B8: B0 */ nes_instruction_boundary(0x85B8, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_85CF; }
label_85BA:;
    /* $85BA: 20 */ nes_instruction_boundary(0x85BA, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x05BC); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8EBF, 21)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x85BA, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_85BD:;
    /* $85BD: A9 */ nes_instruction_boundary(0x85BD, 2); g_cpu.A = 0x1A; FLAG_NZ(g_cpu.A);
label_85BF:;
    /* $85BF: 20 */ nes_instruction_boundary(0x85BF, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x05C1); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x851E, 21)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x85BF, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_85C2:;
    /* $85C2: A0 */ nes_instruction_boundary(0x85C2, 2); g_cpu.Y = 0x05; FLAG_NZ(g_cpu.Y);
label_85C4:;
    /* $85C4: 20 */ nes_instruction_boundary(0x85C4, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x05C6); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x97DA, 21)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x85C4, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_85C7:;
    /* $85C7: B0 */ nes_instruction_boundary(0x85C7, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_85D0; }
label_85C9:;
    /* $85C9: 4A */ nes_instruction_boundary(0x85C9, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_85CA:;
    /* $85CA: 90 */ nes_instruction_boundary(0x85CA, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_85CF; }
label_85CC:;
    /* $85CC: 4C */ nes_instruction_boundary(0x85CC, 3); nes_cpu_instruction_boundary(0x9436, 2); call_by_address_tail(0x9436, 21); return;
label_85CF:;
    /* $85CF: 60 */ nes_instruction_boundary(0x85CF, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_85D0:;
    /* $85D0: A6 */ nes_instruction_boundary(0x85D0, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_85D2:;
    /* $85D2: FE */ nes_instruction_boundary(0x85D2, 7); { uint16_t a=(0x6224 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_85D5:;
    /* $85D5: 4C */ nes_instruction_boundary(0x85D5, 3); nes_cpu_instruction_boundary(0x9425, 2); call_by_address_tail(0x9425, 21); return;
}

void func_A25F_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A25F_b21");
#endif
label_A25F:;
    /* $A25F: 06 */ nes_instruction_boundary(0xA25F, 5); { uint16_t a=0xAC; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A261:;
    /* $A261: 0D */ nes_instruction_boundary(0xA261, 4); g_cpu.A |= nes_read(0x1402); FLAG_NZ(g_cpu.A);
label_A264:;
    /* $A264: 38 */ nes_instruction_boundary(0xA264, 2); g_cpu.C = 1;
label_A265:;
    /* $A265: 09 */ nes_instruction_boundary(0xA265, 2); g_cpu.A |= 0x38; FLAG_NZ(g_cpu.A);
label_A267:;
    /* $A267: 0D */ nes_instruction_boundary(0xA267, 4); g_cpu.A |= nes_read(0x3C02); FLAG_NZ(g_cpu.A);
label_A26A:;
    /* $A26A: 08 */ nes_instruction_boundary(0xA26A, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_A26B:;
    /* $A26B: B9 */ nes_instruction_boundary(0xA26B, 4); g_cpu.A = nes_read((0x2BA8 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A26E:;
    /* $A26E: D0 */ nes_instruction_boundary(0xA26E, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x02C1), 21); return; }
label_A270:;
    /* $A270: 88 */ nes_instruction_boundary(0xA270, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A271:;
    /* $A271: D0 */ nes_instruction_boundary(0xA271, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A2C6; }
label_A273:;
    /* $A273: 8C */ nes_instruction_boundary(0xA273, 4); nes_write(0x0916, g_cpu.Y);
label_A276:;
    /* $A276: 0D */ nes_instruction_boundary(0xA276, 4); g_cpu.A |= nes_read(0x0000); FLAG_NZ(g_cpu.A);
label_A279:;
    /* $A279: 38 */ nes_instruction_boundary(0xA279, 2); g_cpu.C = 1;
label_A27A:;
    /* $A27A: 26 */ nes_instruction_boundary(0xA27A, 5); { uint16_t a=0x52; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A27C:;
    /* $A27C: 99 */ nes_instruction_boundary(0xA27C, 5); nes_write((0x0021 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_A27F:;
    /* $A27F: 00 */ nes_instruction_boundary(0xA27F, 7); nes_brk_executed(0xA27F); return;
label_A280:;
    /* $A280: 0C */ nes_instruction_boundary(0xA280, 4); (void)nes_read(0x1800); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A283:;
    /* $A283: C8 */ nes_instruction_boundary(0xA283, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A284:;
    /* $A284: 83 */ nes_instruction_boundary(0xA284, 6); nes_write(nes_read16zp((0x08 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_A286:;
    /* $A286: 28 */ nes_instruction_boundary(0xA286, 4); { g_cpu.S++; uint8_t p = g_ram[0x100 + g_cpu.S];
  g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1;
  g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
label_A287:;
    /* $A287: A9 */ nes_instruction_boundary(0xA287, 2); g_cpu.A = 0x2B; FLAG_NZ(g_cpu.A);
label_A289:;
    /* $A289: 11 */ nes_instruction_boundary(0xA289, 5); g_cpu.A |= nes_read((nes_read16zp(0x84) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A28B:;
    /* $A28B: 07 */ nes_instruction_boundary(0xA28B, 5); { uint16_t a=0x00; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A28D:;
    /* $A28D: D0 */ nes_instruction_boundary(0xA28D, 2); if (!g_cpu.Z) {
    nes_instruction_boundary(0xA284, 1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_A284;
    }
label_A28F:;
    /* $A28F: AB */ nes_instruction_boundary(0xA28F, 2); g_cpu.A = g_cpu.X = 0xD0; FLAG_NZ(g_cpu.A);
label_A291:;
    /* $A291: C6 */ nes_instruction_boundary(0xA291, 5); { uint16_t a=0x8A; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A293:;
    /* $A293: 0A */ nes_instruction_boundary(0xA293, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_A294:;
    /* $A294: 97 */ nes_instruction_boundary(0xA294, 4); nes_write((0xA2 + g_cpu.Y) & 0xFF, g_cpu.A & g_cpu.X); /* SAX */
label_A296:;
    /* $A296: 09 */ nes_instruction_boundary(0xA296, 2); g_cpu.A |= 0x11; FLAG_NZ(g_cpu.A);
label_A298:;
    /* $A298: 43 */ nes_instruction_boundary(0xA298, 8); { uint16_t a=nes_read16zp((0x00 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_A29A:;
    /* $A29A: CE */ nes_instruction_boundary(0xA29A, 6); { uint16_t a=0xD0D0; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A29D:;
    /* $A29D: DE */ nes_instruction_boundary(0xA29D, 7); { uint16_t a=(0x1209 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A2A0:;
    /* $A2A0: 42 */ nes_instruction_boundary(0xA2A0, 2); /* ILLEGAL $42 — skip 1 */
label_A2A1:;
    /* $A2A1: 00 */ nes_instruction_boundary(0xA2A1, 7); nes_brk_executed(0xA2A1); return;
label_A2A2:;
    /* $A2A2: 00 */ nes_instruction_boundary(0xA2A2, 7); nes_brk_executed(0xA2A2); return;
label_A2A3:;
    /* $A2A3: 00 */ nes_instruction_boundary(0xA2A3, 7); nes_brk_executed(0xA2A3); return;
label_A2A4:;
    /* $A2A4: 02 */ nes_instruction_boundary(0xA2A4, 2); /* ILLEGAL $02 — skip 1 */
label_A2A5:;
    /* $A2A5: 00 */ nes_instruction_boundary(0xA2A5, 7); nes_brk_executed(0xA2A5); return;
label_A2A6:;
    /* $A2A6: 1A */ nes_instruction_boundary(0xA2A6, 2); /* NOP */
label_A2A7:;
    /* $A2A7: F8 */ nes_instruction_boundary(0xA2A7, 2); g_cpu.D = 1;
label_A2A8:;
    /* $A2A8: 80 */ nes_instruction_boundary(0xA2A8, 2); /* NOP */
label_A2AA:;
    /* $A2AA: D0 */ nes_instruction_boundary(0xA2AA, 2); if (!g_cpu.Z) { maybe_trigger_vblank(2); call_by_address_tail((uint16_t)(g_code_window_base + 0x0312), 21); return; }
label_A2AC:;
    /* $A2AC: AB */ nes_instruction_boundary(0xA2AC, 2); g_cpu.A = g_cpu.X = 0x08; FLAG_NZ(g_cpu.A);
label_A2AE:;
    /* $A2AE: 38 */ nes_instruction_boundary(0xA2AE, 2); g_cpu.C = 1;
label_A2AF:;
    /* $A2AF: A9 */ nes_instruction_boundary(0xA2AF, 2); g_cpu.A = 0x2B; FLAG_NZ(g_cpu.A);
label_A2B1:;
    /* $A2B1: D0 */ nes_instruction_boundary(0xA2B1, 2); if (!g_cpu.Z) { maybe_trigger_vblank(2); goto label_A304; }
label_A2B3:;
    /* $A2B3: 88 */ nes_instruction_boundary(0xA2B3, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A2B4:;
    /* $A2B4: D0 */ nes_instruction_boundary(0xA2B4, 2); if (!g_cpu.Z) { maybe_trigger_vblank(2); call_by_address_tail((uint16_t)(g_code_window_base + 0x0309), 21); return; }
label_A2B6:;
    /* $A2B6: 8C */ nes_instruction_boundary(0xA2B6, 4); nes_write(0x0922, g_cpu.Y);
label_A2B9:;
    /* $A2B9: 38 */ nes_instruction_boundary(0xA2B9, 2); g_cpu.C = 1;
label_A2BA:;
    /* $A2BA: D0 */ nes_instruction_boundary(0xA2BA, 2); if (!g_cpu.Z) { maybe_trigger_vblank(2); goto label_A30F; }
label_A2BC:;
    /* $A2BC: 8C */ nes_instruction_boundary(0xA2BC, 4); nes_write(0x060C, g_cpu.Y);
label_A2BF:;
    /* $A2BF: 20 */ nes_instruction_boundary(0xA2BF, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x02C1); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xD0D0, 21)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA2BF, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A2C2:;
    /* $A2C2: DE */ nes_instruction_boundary(0xA2C2, 7); { uint16_t a=(0x1209 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A2C5:;
    /* $A2C5: 42 */ nes_instruction_boundary(0xA2C5, 2); /* ILLEGAL $42 — skip 1 */
label_A2C6:;
    /* $A2C6: 00 */ nes_instruction_boundary(0xA2C6, 7); nes_brk_executed(0xA2C6); return;
label_A2C7:;
    /* $A2C7: 00 */ nes_instruction_boundary(0xA2C7, 7); nes_brk_executed(0xA2C7); return;
label_A2C8:;
    /* $A2C8: 00 */ nes_instruction_boundary(0xA2C8, 7); nes_brk_executed(0xA2C8); return;
label_A2C9:;
    /* $A2C9: 03 */ nes_instruction_boundary(0xA2C9, 8); { uint16_t a=nes_read16zp((0x00 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A2CB:;
    /* $A2CB: D0 */ nes_instruction_boundary(0xA2CB, 2); if (!g_cpu.Z) {
    nes_instruction_boundary(0xA29D, 1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_A29D;
    }
label_A2CD:;
    /* $A2CD: DE */ nes_instruction_boundary(0xA2CD, 7); { uint16_t a=(0x1209 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A2D0:;
    /* $A2D0: 42 */ nes_instruction_boundary(0xA2D0, 2); /* ILLEGAL $42 — skip 1 */
label_A2D1:;
    /* $A2D1: 00 */ nes_instruction_boundary(0xA2D1, 7); nes_brk_executed(0xA2D1); return;
label_A2D2:;
    /* $A2D2: 00 */ nes_instruction_boundary(0xA2D2, 7); nes_brk_executed(0xA2D2); return;
label_A2D3:;
    /* $A2D3: 00 */ nes_instruction_boundary(0xA2D3, 7); nes_brk_executed(0xA2D3); return;
label_A2D4:;
    /* $A2D4: 04 */ nes_instruction_boundary(0xA2D4, 3); (void)nes_read(0x00); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A2D6:;
    /* $A2D6: 06 */ nes_instruction_boundary(0xA2D6, 5); { uint16_t a=0x30; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A2D8:;
    /* $A2D8: D0 */ nes_instruction_boundary(0xA2D8, 2); if (!g_cpu.Z) { maybe_trigger_vblank(2); goto label_A325; }
label_A2DA:;
    /* $A2DA: DE */ nes_instruction_boundary(0xA2DA, 7); { uint16_t a=(0xD00B + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A2DD:;
    /* $A2DD: 53 */ nes_instruction_boundary(0xA2DD, 8); { uint16_t a=(nes_read16zp(0x8C) + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_A2DF:;
    /* $A2DF: 12 */ nes_instruction_boundary(0xA2DF, 2); /* ILLEGAL $12 — skip 1 */
label_A2E0:;
    /* $A2E0: 06 */ nes_instruction_boundary(0xA2E0, 5); { uint16_t a=0x0A; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A2E2:;
    /* $A2E2: C4 */ nes_instruction_boundary(0xA2E2, 3); { uint8_t m=nes_read(0x00); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A2E4:;
    /* $A2E4: FC */ nes_instruction_boundary(0xA2E4, 4); (void)nes_read((0x00C4 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A2E7:;
    /* $A2E7: FF */ nes_instruction_boundary(0xA2E7, 7); { uint16_t a=(0x00C4 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_A2EA:;
    /* $A2EA: 01 */ nes_instruction_boundary(0xA2EA, 6); g_cpu.A |= nes_read(nes_read16zp((0xC4 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A2EC:;
    /* $A2EC: 00 */ nes_instruction_boundary(0xA2EC, 7); nes_brk_executed(0xA2EC); return;
label_A2ED:;
    /* $A2ED: 04 */ nes_instruction_boundary(0xA2ED, 3); (void)nes_read(0x38); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A2EF:;
    /* $A2EF: 06 */ nes_instruction_boundary(0xA2EF, 5); { uint16_t a=0x20; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A2F1:;
    /* $A2F1: 90 */ nes_instruction_boundary(0xA2F1, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A2F9; }
label_A2F3:;
    /* $A2F3: 14 */ nes_instruction_boundary(0xA2F3, 4); (void)nes_read((0x01 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A2F5:;
    /* $A2F5: 05 */ nes_instruction_boundary(0xA2F5, 3); g_cpu.A |= nes_read(0x94); FLAG_NZ(g_cpu.A);
label_A2F7:;
    /* $A2F7: 02 */ nes_instruction_boundary(0xA2F7, 2); /* ILLEGAL $02 — skip 1 */
label_A2F8:;
    /* $A2F8: 58 */ nes_instruction_boundary(0xA2F8, 2); g_cpu.I = 0;
label_A2F9:;
    /* $A2F9: 1E */ nes_instruction_boundary(0xA2F9, 7); { uint16_t a=(0x2158 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A2FC:;
    /* $A2FC: 80 */ nes_instruction_boundary(0xA2FC, 2); /* NOP */
label_A2FE:;
    /* $A2FE: 10 */ nes_instruction_boundary(0xA2FE, 2); if (!g_cpu.N) { maybe_trigger_vblank(2); call_by_address_tail((uint16_t)(g_code_window_base + 0x02C0), 21); return; }
label_A300:;
    /* $A300: 00 */ nes_instruction_boundary(0xA300, 7); nes_brk_executed(0xA300); return;
label_A301:;
    /* $A301: F9 */ nes_instruction_boundary(0xA301, 4); { uint8_t m=nes_read((0x4808 + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A304:;
    /* $A304: A9 */ nes_instruction_boundary(0xA304, 2); g_cpu.A = 0x2B; FLAG_NZ(g_cpu.A);
label_A306:;
    /* $A306: D0 */ nes_instruction_boundary(0xA306, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A353; }
label_A308:;
    /* $A308: DE */ nes_instruction_boundary(0xA308, 7); { uint16_t a=(0x5236 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A30B:;
    /* $A30B: 1E */ nes_instruction_boundary(0xA30B, 7); { uint16_t a=(0x1772 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A30E:;
    /* $A30E: 0A */ nes_instruction_boundary(0xA30E, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_A30F:;
    /* $A30F: A3 */ nes_instruction_boundary(0xA30F, 6); g_cpu.A = g_cpu.X = nes_read(nes_read16zp((0x50 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A311:;
    /* $A311: FF */ nes_instruction_boundary(0xA311, 7); { uint16_t a=(0x3C06 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_A314:;
    /* $A314: D0 */ nes_instruction_boundary(0xA314, 2); if (!g_cpu.Z) { maybe_trigger_vblank(2); call_by_address_tail((uint16_t)(g_code_window_base + 0x02E6), 21); return; }
label_A316:;
    /* $A316: DE */ nes_instruction_boundary(0xA316, 7); { uint16_t a=(0x1209 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A319:;
    /* $A319: 06 */ nes_instruction_boundary(0xA319, 5); { uint16_t a=0x00; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A31B:;
    /* $A31B: 00 */ nes_instruction_boundary(0xA31B, 7); nes_brk_executed(0xA31B); return;
label_A31C:;
    /* $A31C: 00 */ nes_instruction_boundary(0xA31C, 7); nes_brk_executed(0xA31C); return;
label_A31D:;
    /* $A31D: 02 */ nes_instruction_boundary(0xA31D, 2); /* ILLEGAL $02 — skip 1 */
label_A31E:;
    /* $A31E: 00 */ nes_instruction_boundary(0xA31E, 7); nes_brk_executed(0xA31E); return;
label_A31F:;
    /* $A31F: 00 */ nes_instruction_boundary(0xA31F, 7); nes_brk_executed(0xA31F); return;
label_A320:;
    /* $A320: A6 */ nes_instruction_boundary(0xA320, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A322:;
    /* $A322: BD */ nes_instruction_boundary(0xA322, 4); g_cpu.A = nes_read((0x61DC + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A325:;
    /* $A325: 48 */ nes_instruction_boundary(0xA325, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_A326:;
    /* $A326: BD */ nes_instruction_boundary(0xA326, 4); g_cpu.A = nes_read((0x61CA + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A329:;
    /* $A329: 48 */ nes_instruction_boundary(0xA329, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_A32A:;
    /* $A32A: AD */ nes_instruction_boundary(0xA32A, 4); g_cpu.A = nes_read(0x05E3); FLAG_NZ(g_cpu.A);
label_A32D:;
    /* $A32D: C9 */ nes_instruction_boundary(0xA32D, 2); { int r=g_cpu.A-0x03; g_cpu.C=(g_cpu.A>=0x03)?1:0; FLAG_NZ(r&0xFF); }
label_A32F:;
    /* $A32F: D0 */ nes_instruction_boundary(0xA32F, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A338; }
label_A331:;
    /* $A331: AD */ nes_instruction_boundary(0xA331, 4); g_cpu.A = nes_read(0x05FB); FLAG_NZ(g_cpu.A);
label_A334:;
    /* $A334: 29 */ nes_instruction_boundary(0xA334, 2); g_cpu.A &= 0x10; FLAG_NZ(g_cpu.A);
label_A336:;
    /* $A336: F0 */ nes_instruction_boundary(0xA336, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_A386; }
label_A338:;
    /* $A338: BD */ nes_instruction_boundary(0xA338, 4); g_cpu.A = nes_read((0x6224 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A33B:;
    /* $A33B: D0 */ nes_instruction_boundary(0xA33B, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A386; }
label_A33D:;
    /* $A33D: AD */ nes_instruction_boundary(0xA33D, 4); g_cpu.A = nes_read(0x078B); FLAG_NZ(g_cpu.A);
label_A340:;
    /* $A340: D0 */ nes_instruction_boundary(0xA340, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A386; }
label_A342:;
    /* $A342: BD */ nes_instruction_boundary(0xA342, 4); g_cpu.A = nes_read((0x62FC + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A345:;
    /* $A345: 29 */ nes_instruction_boundary(0xA345, 2); g_cpu.A &= 0x7F; FLAG_NZ(g_cpu.A);
label_A347:;
    /* $A347: 9D */ nes_instruction_boundary(0xA347, 5); nes_write((0x62FC + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A34A:;
    /* $A34A: A9 */ nes_instruction_boundary(0xA34A, 2); g_cpu.A = 0x7C; FLAG_NZ(g_cpu.A);
label_A34C:;
    /* $A34C: A2 */ nes_instruction_boundary(0xA34C, 2); g_cpu.X = 0x88; FLAG_NZ(g_cpu.X);
label_A34E:;
    /* $A34E: 20 */ nes_instruction_boundary(0xA34E, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0350); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E31D(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA34E, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A351:;
    /* $A351: A6 */ nes_instruction_boundary(0xA351, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A353:;
    /* $A353: 90 */ nes_instruction_boundary(0xA353, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A378; }
label_A355:;
    /* $A355: BC */ nes_instruction_boundary(0xA355, 4); g_cpu.Y = nes_read((0x6224 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_A358:;
    /* $A358: A9 */ nes_instruction_boundary(0xA358, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A35A:;
    /* $A35A: 9D */ nes_instruction_boundary(0xA35A, 5); nes_write((0x6224 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A35D:;
    /* $A35D: 88 */ nes_instruction_boundary(0xA35D, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A35E:;
    /* $A35E: D0 */ nes_instruction_boundary(0xA35E, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A363; }
label_A360:;
    /* $A360: 4C */ nes_instruction_boundary(0xA360, 3); nes_cpu_instruction_boundary(0xA413, 2); call_by_address_tail(0xA413, 21); return;
label_A363:;
    /* $A363: 88 */ nes_instruction_boundary(0xA363, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A364:;
    /* $A364: F0 */ nes_instruction_boundary(0xA364, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_A369; }
label_A366:;
    /* $A366: 4C */ nes_instruction_boundary(0xA366, 3); nes_cpu_instruction_boundary(0xA422, 2); call_by_address_tail(0xA422, 21); return;
label_A369:;
    /* $A369: 68 */ nes_instruction_boundary(0xA369, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A36A:;
    /* $A36A: 9D */ nes_instruction_boundary(0xA36A, 5); nes_write((0x61CA + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A36D:;
    /* $A36D: 68 */ nes_instruction_boundary(0xA36D, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A36E:;
    /* $A36E: 9D */ nes_instruction_boundary(0xA36E, 5); nes_write((0x61DC + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A371:;
    /* $A371: 68 */ nes_instruction_boundary(0xA371, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A372:;
    /* $A372: 68 */ nes_instruction_boundary(0xA372, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A373:;
    /* $A373: A0 */ nes_instruction_boundary(0xA373, 2); g_cpu.Y = 0x12; FLAG_NZ(g_cpu.Y);
label_A375:;
    /* $A375: 4C */ nes_instruction_boundary(0xA375, 3); nes_cpu_instruction_boundary(0xADC9, 2); call_by_address_tail(0xADC9, 21); return;
label_A378:;
    /* $A378: A9 */ nes_instruction_boundary(0xA378, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A37A:;
    /* $A37A: 9D */ nes_instruction_boundary(0xA37A, 5); nes_write((0x6224 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A37D:;
    /* $A37D: 68 */ nes_instruction_boundary(0xA37D, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A37E:;
    /* $A37E: 9D */ nes_instruction_boundary(0xA37E, 5); nes_write((0x61CA + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A381:;
    /* $A381: 68 */ nes_instruction_boundary(0xA381, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A382:;
    /* $A382: 9D */ nes_instruction_boundary(0xA382, 5); nes_write((0x61DC + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A385:;
    /* $A385: 60 */ nes_instruction_boundary(0xA385, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A386:;
    /* $A386: AD */ nes_instruction_boundary(0xA386, 4); g_cpu.A = nes_read(0x078B); FLAG_NZ(g_cpu.A);
label_A389:;
    /* $A389: F0 */ nes_instruction_boundary(0xA389, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_A3CC; }
label_A38B:;
    /* $A38B: AD */ nes_instruction_boundary(0xA38B, 4); g_cpu.A = nes_read(0x603D); FLAG_NZ(g_cpu.A);
label_A38E:;
    /* $A38E: 29 */ nes_instruction_boundary(0xA38E, 2); g_cpu.A &= 0x03; FLAG_NZ(g_cpu.A);
label_A390:;
    /* $A390: D0 */ nes_instruction_boundary(0xA390, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A39A; }
label_A392:;
    /* $A392: BD */ nes_instruction_boundary(0xA392, 4); g_cpu.A = nes_read((0x62FC + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A395:;
    /* $A395: 49 */ nes_instruction_boundary(0xA395, 2); g_cpu.A ^= 0x80; FLAG_NZ(g_cpu.A);
label_A397:;
    /* $A397: 9D */ nes_instruction_boundary(0xA397, 5); nes_write((0x62FC + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A39A:;
    /* $A39A: CE */ nes_instruction_boundary(0xA39A, 6); { uint16_t a=0x078B; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A39D:;
    /* $A39D: A9 */ nes_instruction_boundary(0xA39D, 2); g_cpu.A = 0x34; FLAG_NZ(g_cpu.A);
label_A39F:;
    /* $A39F: A2 */ nes_instruction_boundary(0xA39F, 2); g_cpu.X = 0x88; FLAG_NZ(g_cpu.X);
label_A3A1:;
    /* $A3A1: 20 */ nes_instruction_boundary(0xA3A1, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x03A3); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E31D(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA3A1, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A3A4:;
    /* $A3A4: A6 */ nes_instruction_boundary(0xA3A4, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A3A6:;
    /* $A3A6: 90 */ nes_instruction_boundary(0xA3A6, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A3C3; }
label_A3A8:;
    /* $A3A8: A9 */ nes_instruction_boundary(0xA3A8, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A3AA:;
    /* $A3AA: 8D */ nes_instruction_boundary(0xA3AA, 4); nes_write(0x078B, g_cpu.A);
label_A3AD:;
    /* $A3AD: BD */ nes_instruction_boundary(0xA3AD, 4); g_cpu.A = nes_read((0x62FC + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A3B0:;
    /* $A3B0: 29 */ nes_instruction_boundary(0xA3B0, 2); g_cpu.A &= 0x7F; FLAG_NZ(g_cpu.A);
label_A3B2:;
    /* $A3B2: 9D */ nes_instruction_boundary(0xA3B2, 5); nes_write((0x62FC + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A3B5:;
    /* $A3B5: BC */ nes_instruction_boundary(0xA3B5, 4); g_cpu.Y = nes_read((0x6224 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_A3B8:;
    /* $A3B8: A9 */ nes_instruction_boundary(0xA3B8, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A3BA:;
    /* $A3BA: 9D */ nes_instruction_boundary(0xA3BA, 5); nes_write((0x6224 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A3BD:;
    /* $A3BD: 88 */ nes_instruction_boundary(0xA3BD, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A3BE:;
    /* $A3BE: F0 */ nes_instruction_boundary(0xA3BE, 2); if (g_cpu.Z) { maybe_trigger_vblank(2); goto label_A413; }
label_A3C0:;
    /* $A3C0: 4C */ nes_instruction_boundary(0xA3C0, 3); nes_cpu_instruction_boundary(0xA422, 2); call_by_address_tail(0xA422, 21); return;
label_A3C3:;
    /* $A3C3: 68 */ nes_instruction_boundary(0xA3C3, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A3C4:;
    /* $A3C4: 9D */ nes_instruction_boundary(0xA3C4, 5); nes_write((0x61CA + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A3C7:;
    /* $A3C7: 68 */ nes_instruction_boundary(0xA3C7, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A3C8:;
    /* $A3C8: 9D */ nes_instruction_boundary(0xA3C8, 5); nes_write((0x61DC + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A3CB:;
    /* $A3CB: 60 */ nes_instruction_boundary(0xA3CB, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A3CC:;
    /* $A3CC: BD */ nes_instruction_boundary(0xA3CC, 4); g_cpu.A = nes_read((0x62FC + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A3CF:;
    /* $A3CF: 29 */ nes_instruction_boundary(0xA3CF, 2); g_cpu.A &= 0x7F; FLAG_NZ(g_cpu.A);
label_A3D1:;
    /* $A3D1: 9D */ nes_instruction_boundary(0xA3D1, 5); nes_write((0x62FC + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A3D4:;
    /* $A3D4: BC */ nes_instruction_boundary(0xA3D4, 4); g_cpu.Y = nes_read((0x6224 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_A3D7:;
    /* $A3D7: F0 */ nes_instruction_boundary(0xA3D7, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_A3DE; }
label_A3D9:;
    /* $A3D9: 68 */ nes_instruction_boundary(0xA3D9, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A3DA:;
    /* $A3DA: 68 */ nes_instruction_boundary(0xA3DA, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A3DB:;
    /* $A3DB: 4C */ nes_instruction_boundary(0xA3DB, 3); nes_cpu_instruction_boundary(0xA4C4, 2); call_by_address_tail(0xA4C4, 21); return;
label_A3DE:;
    /* $A3DE: AC */ nes_instruction_boundary(0xA3DE, 4); g_cpu.Y = nes_read(0x0788); FLAG_NZ(g_cpu.Y);
label_A3E1:;
    /* $A3E1: B9 */ nes_instruction_boundary(0xA3E1, 4); g_cpu.A = nes_read((0xA50E + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A3E4:;
    /* $A3E4: BE */ nes_instruction_boundary(0xA3E4, 4); g_cpu.X = nes_read((0xA511 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.X);
label_A3E7:;
    /* $A3E7: 20 */ nes_instruction_boundary(0xA3E7, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x03E9); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E31D(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA3E7, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A3EA:;
    /* $A3EA: A6 */ nes_instruction_boundary(0xA3EA, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A3EC:;
    /* $A3EC: BC */ nes_instruction_boundary(0xA3EC, 4); g_cpu.Y = nes_read((0x6224 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_A3EF:;
    /* $A3EF: D0 */ nes_instruction_boundary(0xA3EF, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_A3FE; }
label_A3F1:;
    /* $A3F1: 68 */ nes_instruction_boundary(0xA3F1, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A3F2:;
    /* $A3F2: 9D */ nes_instruction_boundary(0xA3F2, 5); nes_write((0x61CA + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A3F5:;
    /* $A3F5: 68 */ nes_instruction_boundary(0xA3F5, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A3F6:;
    /* $A3F6: 9D */ nes_instruction_boundary(0xA3F6, 5); nes_write((0x61DC + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A3F9:;
    /* $A3F9: 90 */ nes_instruction_boundary(0xA3F9, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A3FD; }
label_A3FB:;
    /* $A3FB: 68 */ nes_instruction_boundary(0xA3FB, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A3FC:;
    /* $A3FC: 68 */ nes_instruction_boundary(0xA3FC, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A3FD:;
    /* $A3FD: 60 */ nes_instruction_boundary(0xA3FD, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A3FE:;
    /* $A3FE: 88 */ nes_instruction_boundary(0xA3FE, 2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A3FF:;
    /* $A3FF: B9 */ nes_instruction_boundary(0xA3FF, 4); g_cpu.A = nes_read((0xA508 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A402:;
    /* $A402: 8D */ nes_instruction_boundary(0xA402, 4); nes_write(0x6038, g_cpu.A);
label_A405:;
    /* $A405: B9 */ nes_instruction_boundary(0xA405, 4); g_cpu.A = nes_read((0xA50B + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A408:;
    /* $A408: 8D */ nes_instruction_boundary(0xA408, 4); nes_write(0x6039, g_cpu.A);
label_A40B:;
    /* $A40B: A9 */ nes_instruction_boundary(0xA40B, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A40D:;
    /* $A40D: 9D */ nes_instruction_boundary(0xA40D, 5); nes_write((0x6224 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A410:;
    /* $A410: 6C */ nes_instruction_boundary(0xA410, 5); { uint16_t _jt = nes_read16_jmpbug(0x6038); nes_cpu_instruction_boundary(_jt, 2); call_by_address_tail(_jt, -1); return; }
label_A413:;
    /* $A413: 68 */ nes_instruction_boundary(0xA413, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A414:;
    /* $A414: 9D */ nes_instruction_boundary(0xA414, 5); nes_write((0x61CA + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A417:;
    /* $A417: 68 */ nes_instruction_boundary(0xA417, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A418:;
    /* $A418: 9D */ nes_instruction_boundary(0xA418, 5); nes_write((0x61DC + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A41B:;
    /* $A41B: 68 */ nes_instruction_boundary(0xA41B, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A41C:;
    /* $A41C: 68 */ nes_instruction_boundary(0xA41C, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A41D:;
    /* $A41D: A0 */ nes_instruction_boundary(0xA41D, 2); g_cpu.Y = 0x11; FLAG_NZ(g_cpu.Y);
label_A41F:;
    /* $A41F: 4C */ nes_instruction_boundary(0xA41F, 3); nes_cpu_instruction_boundary(0xADC9, 2); call_by_address_tail(0xADC9, 21); return;
label_A422:; return;
label_A424:; return;
label_A427:; return;
label_A429:; return;
label_A42B:; return;
label_A42C:; return;
label_A42F:; return;
label_A430:; return;
label_A433:; return;
label_A435:; return;
label_A436:; return;
label_A439:; return;
label_A43B:; return;
label_A43D:; return;
label_A43F:; return;
label_A441:; return;
label_A444:; return;
label_A446:; return;
label_A448:; return;
label_A44B:; return;
label_A44D:; return;
label_A44F:; return;
label_A452:; return;
label_A455:; return;
label_A456:; return;
label_A457:; return;
label_A459:; return;
label_A45C:; return;
label_A45D:; return;
label_A45E:; return;
label_A460:; return;
label_A463:; return;
label_A466:; return;
label_A468:; return;
label_A46B:; return;
label_A46D:; return;
label_A46F:; return;
label_A470:; return;
label_A472:; return;
label_A473:; return;
label_A476:; return;
label_A479:; return;
label_A47B:; return;
label_A47D:; return;
label_A480:; return;
label_A483:; return;
label_A485:; return;
label_A487:; return;
label_A489:; return;
label_A48A:; return;
label_A48D:; return;
label_A48F:; return;
label_A491:; return;
label_A494:; return;
label_A496:; return;
label_A498:; return;
label_A49B:; return;
label_A49C:; return;
label_A49D:; return;
label_A49F:; return;
label_A4A2:; return;
label_A4A4:; return;
label_A4A7:; return;
label_A4A9:; return;
label_A4AC:; return;
label_A4AE:; return;
label_A4B1:; return;
label_A4B4:; return;
label_A4B6:; return;
label_A4B9:; return;
label_A4BB:; return;
label_A4BE:; return;
label_A4C1:; return;
label_A4C4:; return;
label_A4C7:; return;
label_A4CA:; return;
label_A4CC:; return;
label_A4CD:; return;
label_A4D0:; return;
label_A4D3:; return;
label_A4D6:; return;
label_A4D8:; return;
label_A4DB:; return;
label_A4DD:; return;
label_A4E0:; return;
label_A4E2:; return;
label_A4E5:; return;
label_A4E6:; return;
label_A4E7:; return;
label_A4E8:; return;
label_A4E9:; return;
label_A4EC:; return;
label_A4EF:; return;
label_A4F2:; return;
label_A4F5:; return;
label_A4F8:; return;
label_A4FB:; return;
label_A4FD:; return;
label_A4FF:; return;
label_A501:; return;
label_A502:; return;
label_A503:; return;
label_A504:; return;
label_A506:; return;
label_A507:; return;
label_A509:; return;
label_A50B:; return;
label_A50D:; return;
label_A50F:; return;
label_A512:; return;
label_A513:; return;
label_A514:; return;
label_A517:; return;
label_A519:; return;
label_A51C:; return;
label_A51E:; return;
label_A521:; return;
label_A524:; return;
label_A526:; return;
label_A528:; return;
label_A52A:; return;
label_A52C:; return;
label_A52F:; return;
label_A532:; return;
label_A534:; return;
label_A537:; return;
label_A539:; return;
label_A53C:; return;
label_A53F:; return;
label_A541:; return;
label_A544:; return;
label_A546:; return;
label_A549:; return;
label_A54B:; return;
label_A54E:; return;
label_A550:; return;
label_A553:; return;
label_A554:; return;
label_A556:; return;
label_A559:; return;
label_A55C:; return;
label_A55E:; return;
label_A560:; return;
label_A563:; return;
label_A565:; return;
label_A567:; return;
label_A568:; return;
label_A56B:; return;
label_A56E:; return;
label_A571:; return;
label_A574:; return;
label_A577:; return;
label_A57A:; return;
label_A57D:; return;
label_A580:; return;
label_A582:; return;
label_A583:; return;
label_A585:; return;
label_A587:; return;
label_A58A:; return;
label_A58B:; return;
label_A58D:; return;
label_A58E:; return;
label_A58F:; return;
label_A590:; return;
label_A591:; return;
label_A594:; return;
label_A596:; return;
label_A599:; return;
label_A59C:; return;
label_A59D:; return;
label_A59E:; return;
label_A5A1:; return;
label_A5A3:; return;
label_A5A4:; return;
label_A5A7:; return;
label_A5AA:; return;
label_A5AD:; return;
label_A5B0:; return;
label_A5B1:; return;
label_A5B3:; return;
label_A5B6:; return;
label_A5B8:; return;
label_A5BB:; return;
label_A5BE:; return;
label_A5C1:; return;
label_A5C2:; return;
label_A5C3:; return;
label_A5C4:; return;
label_A5C6:; return;
label_A5C7:; return;
label_A5CA:; return;
label_A5CB:; return;
label_A5CD:; return;
label_A5CF:; return;
label_A5D1:; return;
label_A5D4:; return;
label_A5D6:; return;
label_A5D8:; return;
label_A5DB:; return;
label_A5DC:; return;
label_A5DF:; return;
label_A5E1:; return;
label_A5E4:; return;
label_A5E7:; return;
label_A5E9:; return;
label_A5EC:; return;
label_A5EE:; return;
label_A5F0:; return;
label_A5F1:; return;
label_A5F2:; return;
label_A5F5:; return;
label_A5F8:; return;
label_A5FA:; return;
label_A5FD:; return;
label_A600:; return;
label_A603:; return;
label_A604:; return;
label_A605:; return;
label_A606:; return;
label_A608:; return;
label_A609:; return;
label_A60C:; return;
label_A60E:; return;
label_A610:; return;
label_A613:; return;
label_A616:; return;
label_A617:; return;
label_A61A:; return;
label_A61D:; return;
label_A620:; return;
label_A622:; return;
label_A624:; return;
label_A627:; return;
label_A628:; return;
label_A62B:; return;
label_A62E:; return;
label_A630:; return;
label_A633:; return;
label_A635:; return;
label_A637:; return;
label_A639:; return;
label_A63C:; return;
label_A63E:; return;
label_A641:; return;
label_A642:; return;
label_A643:; return;
label_A645:; return;
label_A647:; return;
label_A649:; return;
label_A64C:; return;
label_A64E:; return;
label_A651:; return;
label_A652:; return;
label_A655:; return;
label_A657:; return;
label_A65A:; return;
label_A65D:; return;
label_A65F:; return;
label_A662:; return;
label_A664:; return;
label_A667:; return;
label_A669:; return;
label_A66B:; return;
label_A66E:; return;
label_A670:; return;
label_A672:; return;
label_A675:; return;
label_A677:; return;
label_A67A:; return;
label_A67B:; return;
label_A67E:; return;
label_A681:; return;
label_A683:; return;
label_A685:; return;
label_A688:; return;
label_A68B:; return;
label_A68D:; return;
label_A690:; return;
label_A691:; return;
label_A694:; return;
label_A696:; return;
label_A699:; return;
label_A69A:; return;
label_A69D:; return;
label_A69F:; return;
label_A6A2:; return;
label_A6A5:; return;
label_A6A7:; return;
label_A6AA:; return;
label_A6AC:; return;
label_A6AE:; return;
label_A6B0:; return;
label_A6B2:; return;
label_A6B3:; return;
label_A6B6:; return;
label_A6B9:; return;
label_A6BC:; return;
label_A6BF:; return;
label_A6C1:; return;
label_A6C3:; return;
label_A6C6:; return;
label_A6C7:; return;
label_A6C9:; return;
label_A6CA:; return;
label_A6CC:; return;
label_A6CE:; return;
label_A6D1:; return;
label_A6D4:; return;
label_A6D6:; return;
label_A6D9:; return;
label_A6DB:; return;
label_A6DC:; return;
label_A6DF:; return;
label_A6E1:; return;
label_A6E4:; return;
label_A6E7:; return;
label_A6EA:; return;
label_A6ED:; return;
label_A6F0:; return;
label_A6F2:; return;
label_A6F3:; return;
label_A6F5:; return;
label_A6F8:; return;
label_A6FB:; return;
label_A6FC:; return;
label_A6FF:; return;
label_A700:; return;
label_A703:; return;
label_A705:; return;
label_A707:; return;
label_A70A:; return;
label_A70D:; return;
label_A70F:; return;
label_A711:; return;
label_A714:; return;
label_A716:; return;
label_A719:; return;
label_A71A:; return;
label_A71D:; return;
label_A720:; return;
label_A722:; return;
label_A724:; return;
label_A727:; return;
label_A72A:; return;
label_A72C:; return;
label_A72E:; return;
label_A731:; return;
label_A732:; return;
label_A735:; return;
label_A738:; return;
label_A73B:; return;
label_A73E:; return;
label_A740:; return;
label_A742:; return;
label_A744:; return;
label_A746:; return;
label_A749:; return;
label_A74C:; return;
label_A74F:; return;
label_A752:; return;
label_A753:; return;
label_A756:; return;
label_A757:; return;
label_A759:; return;
label_A75B:; return;
label_A75E:; return;
label_A75F:; return;
label_A760:; return;
label_A762:; return;
label_A765:; return;
label_A768:; return;
label_A76A:; return;
label_A76C:; return;
label_A76D:; return;
label_A76E:; return;
label_A76F:; return;
label_A770:; return;
label_A773:; return;
label_A775:; return;
label_A776:; return;
label_A777:; return;
label_A77A:; return;
label_A77D:; return;
label_A780:; return;
label_A783:; return;
label_A784:; return;
label_A786:; return;
label_A789:; return;
label_A78B:; return;
label_A78E:; return;
label_A791:; return;
label_A792:; return;
label_A793:; return;
label_A794:; return;
label_A795:; return;
label_A796:; return;
label_A797:; return;
label_A799:; return;
label_A79C:; return;
label_A79E:; return;
label_A79F:; return;
label_A7A0:; return;
label_A7A2:; return;
label_A7A5:; return;
label_A7A8:; return;
label_A7AA:; return;
label_A7AB:; return;
label_A7AE:; return;
label_A7B0:; return;
label_A7B3:; return;
label_A7B5:; return;
label_A7B6:; return;
label_A7B7:; return;
label_A7B8:; return;
label_A7B9:; return;
label_A7BC:; return;
label_A7BF:; return;
label_A7C2:; return;
label_A7C5:; return;
label_A7C6:; return;
label_A7C7:; return;
label_A7C8:; return;
label_A7C9:; return;
label_A7CC:; return;
label_A7CD:; return;
label_A7CE:; return;
label_A7D0:; return;
label_A7D1:; return;
label_A7D2:; return;
label_A7D3:; return;
label_A7D5:; return;
label_A7D6:; return;
label_A7D9:; return;
label_A7DA:; return;
label_A7DD:; return;
label_A7DF:; return;
label_A7E0:; return;
label_A7E1:; return;
label_A7E3:; return;
label_A7E6:; return;
label_A7E9:; return;
label_A7EC:; return;
label_A7EF:; return;
label_A7F2:; return;
label_A7F5:; return;
label_A7F8:; return;
label_A7FB:; return;
label_A7FC:; return;
label_A7FF:; return;
label_A801:; return;
label_A804:; return;
label_A807:; return;
label_A809:; return;
label_A80B:; return;
label_A80C:; return;
label_A80F:; return;
label_A811:; return;
label_A814:; return;
label_A816:; return;
label_A817:; return;
label_A81A:; return;
label_A81D:; return;
label_A820:; return;
label_A823:; return;
label_A824:; return;
label_A826:; return;
label_A829:; return;
label_A82B:; return;
label_A82E:; return;
label_A831:; return;
label_A834:; return;
label_A835:; return;
label_A837:; return;
label_A838:; return;
label_A83A:; return;
label_A83B:; return;
label_A83C:; return;
label_A83D:; return;
label_A83E:; return;
label_A83F:; return;
label_A840:; return;
label_A841:; return;
label_A842:; return;
label_A843:; return;
label_A844:; return;
label_A845:; return;
label_A846:; return;
label_A849:; return;
label_A84C:; return;
label_A84D:; return;
label_A850:; return;
label_A853:; return;
label_A856:; return;
label_A857:; return;
label_A859:; return;
label_A85B:; return;
label_A85E:; return;
label_A861:; return;
label_A863:; return;
label_A866:; return;
label_A868:; return;
label_A86B:; return;
label_A86E:; return;
label_A871:; return;
label_A873:; return;
label_A876:; return;
label_A879:; return;
label_A87B:; return;
label_A87D:; return;
label_A87E:; return;
label_A881:; return;
label_A883:; return;
label_A886:; return;
label_A888:; return;
label_A889:; return;
label_A88C:; return;
label_A88F:; return;
label_A892:; return;
label_A895:; return;
label_A896:; return;
label_A898:; return;
label_A89B:; return;
label_A89C:; return;
label_A89E:; return;
label_A89F:; return;
label_A8A1:; return;
label_A8A2:; return;
label_A8A3:; return;
label_A8A4:; return;
label_A8A5:; return;
label_A8A6:; return;
label_A8A7:; return;
label_A8A8:; return;
label_A8A9:; return;
label_A8AA:; return;
label_A8AB:; return;
label_A8AC:; return;
label_A8AD:; return;
label_A8B0:; return;
label_A8B3:; return;
label_A8B4:; return;
label_A8B7:; return;
label_A8BA:; return;
label_A8BC:; return;
label_A8BE:; return;
label_A8BF:; return;
label_A8C0:; return;
label_A8C2:; return;
label_A8C5:; return;
label_A8C8:; return;
label_A8CB:; return;
label_A8CE:; return;
label_A8D1:; return;
label_A8D4:; return;
label_A8D7:; return;
label_A8DA:; return;
label_A8DB:; return;
label_A8DE:; return;
label_A8DF:; return;
label_A8E1:; return;
label_A8E2:; return;
label_A8E4:; return;
label_A8E6:; return;
label_A8E9:; return;
label_A8EB:; return;
label_A8EC:; return;
label_A8EE:; return;
label_A8F1:; return;
label_A8F2:; return;
label_A8F4:; return;
label_A8F7:; return;
label_A8FA:; return;
label_A8FD:; return;
label_A8FF:; return;
label_A902:; return;
label_A903:; return;
label_A905:; return;
label_A906:; return;
label_A908:; return;
label_A90B:; return;
label_A90E:; return;
label_A910:; return;
label_A912:; return;
label_A914:; return;
label_A917:; return;
label_A919:; return;
label_A91C:; return;
label_A91E:; return;
label_A921:; return;
label_A924:; return;
label_A925:; return;
label_A928:; return;
label_A92A:; return;
label_A92D:; return;
label_A930:; return;
label_A932:; return;
label_A933:; return;
label_A935:; return;
label_A938:; return;
label_A93A:; return;
label_A93D:; return;
label_A940:; return;
label_A942:; return;
label_A943:; return;
label_A945:; return;
label_A948:; return;
label_A94A:; return;
label_A94C:; return;
label_A94D:; return;
label_A950:; return;
label_A952:; return;
label_A955:; return;
label_A957:; return;
label_A958:; return;
label_A95A:; return;
label_A95D:; return;
label_A95F:; return;
label_A962:; return;
label_A963:; return;
label_A964:; return;
label_A966:; return;
label_A969:; return;
label_A96B:; return;
label_A96D:; return;
label_A970:; return;
label_A973:; return;
label_A976:; return;
label_A979:; return;
label_A97B:; return;
label_A97E:; return;
label_A980:; return;
label_A983:; return;
label_A986:; return;
label_A987:; return;
label_A988:; return;
label_A989:; return;
label_A98B:; return;
label_A98D:; return;
label_A98F:; return;
label_A990:; return;
label_A993:; return;
label_A996:; return;
label_A997:; return;
label_A999:; return;
label_A99B:; return;
label_A99E:; return;
label_A9A1:; return;
label_A9A3:; return;
label_A9A5:; return;
label_A9A7:; return;
label_A9A8:; return;
label_A9AA:; return;
label_A9AC:; return;
label_A9AE:; return;
label_A9B0:; return;
label_A9B3:; return;
label_A9B4:; return;
label_A9B7:; return;
label_A9B9:; return;
label_A9BB:; return;
label_A9BE:; return;
label_A9C0:; return;
label_A9C2:; return;
label_A9C4:; return;
label_A9C6:; return;
label_A9C7:; return;
label_A9C9:; return;
label_A9CB:; return;
label_A9CD:; return;
label_A9CF:; return;
label_A9D1:; return;
label_A9D3:; return;
label_A9D4:; return;
label_A9D7:; return;
label_A9DA:; return;
label_A9DD:; return;
label_A9DE:; return;
label_A9E0:; return;
label_A9E2:; return;
label_A9E4:; return;
label_A9E6:; return;
label_A9E8:; return;
label_A9EA:; return;
label_A9EC:; return;
label_A9ED:; return;
label_A9EE:; return;
label_A9F0:; return;
label_A9F2:; return;
label_A9F5:; return;
label_A9F7:; return;
label_A9FA:; return;
label_A9FD:; return;
label_A9FF:; return;
label_AA02:; return;
label_AA05:; return;
label_AA07:; return;
label_AA0A:; return;
label_AA0C:; return;
label_AA0E:; return;
label_AA11:; return;
label_AA14:; return;
label_AA16:; return;
label_AA19:; return;
label_AA1C:; return;
label_AA1F:; return;
label_AA21:; return;
label_AA23:; return;
label_AA24:; return;
label_AA25:; return;
label_AA27:; return;
label_AA2A:; return;
label_AA2D:; return;
label_AA30:; return;
label_AA33:; return;
label_AA35:; return;
label_AA37:; return;
label_AA3A:; return;
label_AA3D:; return;
label_AA40:; return;
label_AA43:; return;
label_AA45:; return;
label_AA47:; return;
label_AA48:; return;
label_AA49:; return;
label_AA4A:; return;
label_AA4D:; return;
label_AA50:; return;
label_AA52:; return;
label_AA53:; return;
label_AA54:; return;
label_AA57:; return;
label_AA58:; return;
label_AA5A:; return;
label_AA5D:; return;
label_AA5E:; return;
label_AA60:; return;
label_AA61:; return;
label_AA63:; return;
label_AA65:; return;
label_AA68:; return;
label_AA6A:; return;
label_AA6D:; return;
label_AA70:; return;
label_AA73:; return;
label_AA75:; return;
label_AA78:; return;
label_AA79:; return;
label_AA7B:; return;
label_AA7E:; return;
label_AA80:; return;
label_AA82:; return;
label_AA83:; return;
label_AA86:; return;
label_AA89:; return;
label_AA8C:; return;
label_AA8E:; return;
label_AA91:; return;
label_AA94:; return;
label_AA96:; return;
label_AA99:; return;
label_AA9B:; return;
label_AA9E:; return;
label_AAA0:; return;
label_AAA3:; return;
label_AAA5:; return;
label_AAA7:; return;
label_AAA9:; return;
label_AAAB:; return;
label_AAAC:; return;
label_AAAE:; return;
label_AAB1:; return;
label_AAB3:; return;
label_AAB6:; return;
label_AAB9:; return;
label_AABA:; return;
label_AABD:; return;
label_AABE:; return;
label_AAC0:; return;
label_AAC2:; return;
label_AAC5:; return;
label_AAC7:; return;
label_AAC9:; return;
label_AACC:; return;
label_AACD:; return;
label_AACF:; return;
label_AAD1:; return;
label_AAD4:; return;
label_AAD6:; return;
label_AAD8:; return;
label_AADA:; return;
label_AADC:; return;
label_AADF:; return;
label_AAE1:; return;
label_AAE2:; return;
label_AAE4:; return;
label_AAE7:; return;
label_AAE9:; return;
label_AAEB:; return;
label_AAED:; return;
label_AAEF:; return;
label_AAF2:; return;
label_AAF3:; return;
label_AAF5:; return;
label_AAF8:; return;
label_AAFA:; return;
label_AAFC:; return;
label_AAFE:; return;
label_AB00:; return;
label_AB03:; return;
label_AB06:; return;
label_AB08:; return;
label_AB0B:; return;
label_AB0E:; return;
label_AB10:; return;
label_AB12:; return;
label_AB14:; return;
label_AB17:; return;
label_AB1A:; return;
label_AB1D:; return;
label_AB1F:; return;
label_AB22:; return;
label_AB24:; return;
label_AB26:; return;
label_AB27:; return;
label_AB2A:; return;
label_AB2B:; return;
label_AB2C:; return;
label_AB2D:; return;
label_AB2F:; return;
label_AB30:; return;
label_AB32:; return;
label_AB34:; return;
label_AB36:; return;
label_AB39:; return;
label_AB3A:; return;
label_AB3D:; return;
label_AB3F:; return;
label_AB42:; return;
label_AB45:; return;
label_AB47:; return;
label_AB49:; return;
label_AB4B:; return;
label_AB4D:; return;
label_AB4F:; return;
label_AB51:; return;
label_AB53:; return;
label_AB55:; return;
label_AB57:; return;
label_AB59:; return;
label_AB5B:; return;
label_AB5D:; return;
label_AB5F:; return;
label_AB61:; return;
label_AB63:; return;
label_AB65:; return;
label_AB66:; return;
label_AB68:; return;
label_AB6B:; return;
label_AB6C:; return;
label_AB6F:; return;
label_AB71:; return;
label_AB73:; return;
label_AB75:; return;
label_AB77:; return;
label_AB79:; return;
label_AB7B:; return;
label_AB7D:; return;
label_AB7E:; return;
label_AB81:; return;
label_AB83:; return;
label_AB85:; return;
label_AB87:; return;
label_AB89:; return;
label_AB8C:; return;
label_AB8E:; return;
label_AB90:; return;
label_AB91:; return;
label_AB94:; return;
label_AB96:; return;
label_AB98:; return;
label_AB9A:; return;
label_AB9B:; return;
label_AB9E:; return;
label_ABA0:; return;
label_ABA1:; return;
label_ABA4:; return;
label_ABA5:; return;
label_ABA7:; return;
label_ABAA:; return;
label_ABAC:; return;
label_ABAD:; return;
label_ABAE:; return;
label_ABB0:; return;
label_ABB2:; return;
label_ABB4:; return;
label_ABB6:; return;
label_ABB8:; return;
label_ABBA:; return;
label_ABBC:; return;
label_ABBE:; return;
label_ABC0:; return;
label_ABC2:; return;
label_ABC4:; return;
label_ABC6:; return;
label_ABC8:; return;
label_ABCA:; return;
label_ABCC:; return;
label_ABCD:; return;
label_ABCF:; return;
label_ABD0:; return;
label_ABD2:; return;
label_ABD5:; return;
label_ABD7:; return;
label_ABD8:; return;
label_ABD9:; return;
label_ABDA:; return;
label_ABDB:; return;
label_ABDD:; return;
label_ABE0:; return;
label_ABE2:; return;
label_ABE3:; return;
label_ABE4:; return;
label_ABE5:; return;
label_ABE6:; return;
label_ABE7:; return;
label_ABE9:; return;
label_ABEC:; return;
label_ABEF:; return;
label_ABF1:; return;
label_ABF4:; return;
label_ABF5:; return;
label_ABF7:; return;
label_ABFA:; return;
label_ABFC:; return;
label_ABFD:; return;
label_ABFF:; return;
label_AC02:; return;
label_AC05:; return;
label_AC06:; return;
label_AC08:; return;
label_AC0B:; return;
label_AC0E:; return;
label_AC10:; return;
label_AC12:; return;
label_AC14:; return;
label_AC16:; return;
label_AC18:; return;
label_AC1A:; return;
label_AC1C:; return;
label_AC1D:; return;
label_AC1F:; return;
label_AC21:; return;
label_AC23:; return;
label_AC25:; return;
label_AC27:; return;
label_AC2A:; return;
label_AC2C:; return;
label_AC2E:; return;
label_AC30:; return;
label_AC32:; return;
label_AC34:; return;
label_AC36:; return;
label_AC38:; return;
label_AC3B:; return;
label_AC3D:; return;
label_AC3E:; return;
label_AC3F:; return;
label_AC42:; return;
label_AC43:; return;
label_AC45:; return;
label_AC48:; return;
label_AC49:; return;
label_AC4C:; return;
label_AC4D:; return;
label_AC4F:; return;
label_AC51:; return;
label_AC52:; return;
label_AC53:; return;
label_AC56:; return;
label_AC59:; return;
label_AC5A:; return;
label_AC5B:; return;
label_AC5C:; return;
label_AC5D:; return;
label_AC5F:; return;
label_AC61:; return;
label_AC63:; return;
label_AC65:; return;
label_AC67:; return;
label_AC69:; return;
label_AC6B:; return;
label_AC6E:; return;
label_AC71:; return;
label_AC73:; return;
label_AC74:; return;
label_AC76:; return;
label_AC79:; return;
label_AC7A:; return;
label_AC7D:; return;
label_AC7E:; return;
label_AC80:; return;
label_AC82:; return;
label_AC83:; return;
label_AC85:; return;
label_AC88:; return;
label_AC8B:; return;
label_AC8E:; return;
label_AC8F:; return;
label_AC90:; return;
label_AC91:; return;
label_AC93:; return;
label_AC95:; return;
label_AC97:; return;
label_AC99:; return;
label_AC9B:; return;
label_AC9D:; return;
label_AC9F:; return;
label_ACA0:; return;
label_ACA1:; return;
label_ACA2:; return;
label_ACA3:; return;
label_ACA5:; return;
label_ACA7:; return;
label_ACA9:; return;
label_ACAB:; return;
label_ACAD:; return;
label_ACAF:; return;
label_ACB1:; return;
label_ACB3:; return;
label_ACB5:; return;
label_ACB7:; return;
label_ACB9:; return;
label_ACBB:; return;
label_ACBD:; return;
label_ACBF:; return;
label_ACC0:; return;
label_ACC3:; return;
label_ACC5:; return;
label_ACC8:; return;
label_ACC9:; return;
label_ACCB:; return;
label_ACCE:; return;
label_ACD0:; return;
label_ACD3:; return;
label_ACD4:; return;
label_ACD7:; return;
label_ACDA:; return;
label_ACDD:; return;
label_ACDF:; return;
label_ACE0:; return;
label_ACE3:; return;
label_ACE5:; return;
label_ACE7:; return;
label_ACE9:; return;
label_ACEC:; return;
label_ACEE:; return;
label_ACEF:; return;
label_ACF0:; return;
label_ACF1:; return;
label_ACF2:; return;
label_ACF4:; return;
label_ACF5:; return;
label_ACF8:; return;
label_ACF9:; return;
label_ACFA:; return;
label_ACFB:; return;
label_ACFC:; return;
label_ACFE:; return;
label_ACFF:; return;
label_AD00:; return;
label_AD02:; return;
label_AD03:; return;
label_AD06:; return;
label_AD08:; return;
label_AD0A:; return;
label_AD0B:; return;
label_AD0E:; return;
label_AD10:; return;
label_AD11:; return;
label_AD13:; return;
label_AD15:; return;
label_AD16:; return;
label_AD18:; return;
label_AD1A:; return;
label_AD1B:; return;
label_AD1C:; return;
label_AD1F:; return;
label_AD20:; return;
label_AD23:; return;
label_AD25:; return;
label_AD28:; return;
label_AD2A:; return;
label_AD2D:; return;
label_AD2E:; return;
label_AD31:; return;
label_AD33:; return;
label_AD36:; return;
label_AD39:; return;
label_AD3B:; return;
label_AD3D:; return;
label_AD3F:; return;
label_AD42:; return;
label_AD44:; return;
label_AD46:; return;
label_AD48:; return;
label_AD4A:; return;
label_AD4C:; return;
label_AD4E:; return;
label_AD4F:; return;
label_AD50:; return;
label_AD52:; return;
label_AD53:; return;
label_AD56:; return;
label_AD57:; return;
label_AD59:; return;
label_AD5C:; return;
label_AD5E:; return;
label_AD60:; return;
label_AD61:; return;
label_AD64:; return;
label_AD67:; return;
label_AD6A:; return;
label_AD6D:; return;
label_AD6F:; return;
label_AD72:; return;
label_AD73:; return;
label_AD74:; return;
label_AD77:; return;
label_AD79:; return;
label_AD7B:; return;
label_AD7C:; return;
label_AD7F:; return;
label_AD81:; return;
label_AD83:; return;
label_AD86:; return;
label_AD89:; return;
label_AD8B:; return;
label_AD8D:; return;
label_AD8F:; return;
label_AD91:; return;
label_AD92:; return;
label_AD93:; return;
label_AD94:; return;
label_AD95:; return;
label_AD96:; return;
label_AD97:; return;
label_AD98:; return;
label_AD99:; return;
label_AD9A:; return;
label_AD9B:; return;
label_AD9C:; return;
label_AD9D:; return;
label_AD9F:; return;
label_ADA2:; return;
label_ADA4:; return;
label_ADA7:; return;
label_ADA9:; return;
label_ADAC:; return;
label_ADAE:; return;
label_ADB0:; return;
label_ADB2:; return;
label_ADB3:; return;
label_ADB6:; return;
label_ADB9:; return;
label_ADBC:; return;
label_ADBF:; return;
label_ADC1:; return;
label_ADC4:; return;
label_ADC7:; return;
label_ADCA:; return;
label_ADCC:; return;
label_ADCE:; return;
label_ADD0:; return;
label_ADD3:; return;
label_ADD6:; return;
label_ADD7:; return;
label_ADDA:; return;
label_ADDB:; return;
label_ADDC:; return;
label_ADDE:; return;
label_ADE1:; return;
label_ADE4:; return;
label_ADE7:; return;
label_ADEA:; return;
label_ADEC:; return;
label_ADEF:; return;
label_ADF0:; return;
label_ADF2:; return;
label_ADF4:; return;
label_ADF5:; return;
label_ADF8:; return;
label_ADFA:; return;
label_ADFC:; return;
label_ADFE:; return;
label_AE00:; return;
label_AE02:; return;
label_AE04:; return;
label_AE06:; return;
label_AE08:; return;
label_AE0A:; return;
label_AE0C:; return;
label_AE0E:; return;
label_AE10:; return;
label_AE12:; return;
label_AE14:; return;
label_AE16:; return;
label_AE17:; return;
label_AE1A:; return;
label_AE1C:; return;
label_AE1F:; return;
label_AE22:; return;
label_AE24:; return;
label_AE27:; return;
label_AE2A:; return;
label_AE2C:; return;
label_AE2D:; return;
label_AE2F:; return;
label_AE32:; return;
label_AE34:; return;
label_AE36:; return;
label_AE39:; return;
label_AE3A:; return;
label_AE3D:; return;
label_AE3E:; return;
label_AE41:; return;
label_AE44:; return;
label_AE45:; return;
label_AE48:; return;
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
label_AE6D:; return;
label_AE6F:; return;
label_AE72:; return;
label_AE73:; return;
label_AE75:; return;
label_AE78:; return;
label_AE7B:; return;
label_AE7C:; return;
label_AE7E:; return;
label_AE80:; return;
label_AE83:; return;
label_AE86:; return;
label_AE88:; return;
label_AE8A:; return;
label_AE8D:; return;
label_AE8F:; return;
label_AE92:; return;
label_AE95:; return;
label_AE98:; return;
label_AE9B:; return;
label_AE9C:; return;
label_AE9F:; return;
label_AEA1:; return;
label_AEA3:; return;
label_AEA5:; return;
label_AEA8:; return;
label_AEA9:; return;
label_AEAB:; return;
label_AEAD:; return;
label_AEB0:; return;
label_AEB2:; return;
label_AEB3:; return;
label_AEB5:; return;
label_AEB6:; return;
label_AEB7:; return;
label_AEB9:; return;
label_AEBB:; return;
label_AEBC:; return;
label_AEBD:; return;
label_AEBE:; return;
label_AEC1:; return;
label_AEC2:; return;
label_AEC3:; return;
label_AEC4:; return;
label_AEC6:; return;
label_AEC8:; return;
label_AEC9:; return;
label_AECA:; return;
label_AECC:; return;
label_AECF:; return;
label_AED0:; return;
label_AED1:; return;
label_AED2:; return;
label_AED3:; return;
label_AED6:; return;
label_AED9:; return;
label_AEDA:; return;
label_AEDB:; return;
label_AEDC:; return;
label_AEDD:; return;
label_AEDE:; return;
label_AEDF:; return;
label_AEE0:; return;
label_AEE1:; return;
label_AEE2:; return;
label_AEE5:; return;
label_AEE7:; return;
label_AEE9:; return;
label_AEEA:; return;
label_AEEB:; return;
label_AEEC:; return;
label_AEED:; return;
label_AEEE:; return;
label_AEEF:; return;
label_AEF2:; return;
label_AEF4:; return;
label_AEF6:; return;
label_AEF8:; return;
label_AEF9:; return;
label_AEFA:; return;
label_AEFC:; return;
label_AEFD:; return;
label_AEFE:; return;
label_AEFF:; return;
label_AF00:; return;
label_AF01:; return;
label_AF04:; return;
label_AF05:; return;
label_AF06:; return;
label_AF07:; return;
label_AF0A:; return;
label_AF0B:; return;
label_AF0E:; return;
label_AF0F:; return;
label_AF12:; return;
label_AF15:; return;
label_AF17:; return;
label_AF19:; return;
label_AF1B:; return;
label_AF1D:; return;
label_AF1E:; return;
label_AF20:; return;
label_AF21:; return;
label_AF22:; return;
label_AF24:; return;
label_AF26:; return;
label_AF28:; return;
label_AF29:; return;
label_AF2A:; return;
label_AF2C:; return;
label_AF2E:; return;
label_AF30:; return;
label_AF31:; return;
label_AF32:; return;
label_AF33:; return;
label_AF34:; return;
label_AF35:; return;
label_AF36:; return;
label_AF37:; return;
label_AF38:; return;
label_AF3A:; return;
label_AF3C:; return;
label_AF3F:; return;
label_AF42:; return;
label_AF43:; return;
label_AF45:; return;
label_AF48:; return;
label_AF4B:; return;
label_AF4D:; return;
label_AF4E:; return;
label_AF4F:; return;
label_AF52:; return;
label_AF53:; return;
label_AF54:; return;
label_AF56:; return;
label_AF59:; return;
label_AF5B:; return;
label_AF5E:; return;
label_AF5F:; return;
label_AF61:; return;
label_AF62:; return;
label_AF64:; return;
label_AF66:; return;
label_AF68:; return;
label_AF6B:; return;
label_AF6C:; return;
label_AF6F:; return;
label_AF71:; return;
label_AF74:; return;
label_AF77:; return;
label_AF79:; return;
label_AF7C:; return;
label_AF7E:; return;
label_AF80:; return;
label_AF82:; return;
label_AF84:; return;
label_AF86:; return;
label_AF89:; return;
label_AF8B:; return;
label_AF8E:; return;
label_AF91:; return;
label_AF92:; return;
label_AF95:; return;
label_AF97:; return;
label_AF9A:; return;
label_AF9D:; return;
label_AF9F:; return;
label_AFA2:; return;
label_AFA4:; return;
label_AFA6:; return;
label_AFA9:; return;
label_AFAA:; return;
label_AFAC:; return;
label_AFAF:; return;
label_AFB2:; return;
label_AFB4:; return;
label_AFB5:; return;
label_AFB7:; return;
label_AFB9:; return;
label_AFBC:; return;
label_AFBE:; return;
label_AFC0:; return;
label_AFC3:; return;
label_AFC5:; return;
label_AFC8:; return;
label_AFCA:; return;
label_AFCC:; return;
label_AFCD:; return;
label_AFCF:; return;
label_AFD2:; return;
label_AFD5:; return;
label_AFD8:; return;
label_AFDB:; return;
label_AFDE:; return;
label_AFE1:; return;
label_AFE4:; return;
label_AFE7:; return;
label_AFE8:; return;
label_AFEA:; return;
label_AFEC:; return;
label_AFED:; return;
label_AFEE:; return;
label_AFF1:; return;
label_AFF3:; return;
label_AFF5:; return;
label_AFF8:; return;
label_AFF9:; return;
label_AFFA:; return;
label_AFFB:; return;
label_AFFD:; return;
label_B000:; return;
label_B002:; return;
label_B004:; return;
label_B006:; return;
label_B008:; return;
label_B00A:; return;
label_B00D:; return;
label_B00F:; return;
label_B011:; return;
label_B013:; return;
label_B01B:; return;
label_B01E:; return;
label_B020:; return;
label_B022:; return;
label_B025:; return;
label_B026:; return;
label_B029:; return;
label_B02B:; return;
label_B02C:; return;
label_B02D:; return;
label_B030:; return;
label_B033:; return;
label_B034:; return;
label_B037:; return;
label_B03A:; return;
label_B03C:; return;
label_B03F:; return;
label_B041:; return;
label_B044:; return;
label_B046:; return;
label_B048:; return;
label_B04B:; return;
label_B04C:; return;
label_B04E:; return;
label_B051:; return;
label_B052:; return;
label_B053:; return;
label_B054:; return;
label_B056:; return;
label_B059:; return;
label_B05B:; return;
label_B05D:; return;
label_B05F:; return;
label_B060:; return;
label_B061:; return;
label_B064:; return;
label_B067:; return;
label_B06A:; return;
label_B06D:; return;
label_B06F:; return;
label_B072:; return;
label_B074:; return;
label_B076:; return;
label_B077:; return;
label_B079:; return;
label_B07C:; return;
label_B07E:; return;
label_B081:; return;
label_B082:; return;
label_B085:; return;
label_B087:; return;
label_B089:; return;
label_B08B:; return;
label_B08C:; return;
label_B08E:; return;
label_B090:; return;
label_B092:; return;
label_B095:; return;
label_B098:; return;
label_B09A:; return;
label_B09B:; return;
label_B09D:; return;
label_B09E:; return;
label_B0A0:; return;
label_B0A1:; return;
label_B0A4:; return;
label_B0A6:; return;
label_B0A8:; return;
label_B0AA:; return;
label_B0AB:; return;
label_B0AC:; return;
label_B0AF:; return;
label_B0B1:; return;
label_B0B3:; return;
label_B0B5:; return;
label_B0B7:; return;
label_B0B9:; return;
label_B0BB:; return;
label_B0BE:; return;
label_B0BF:; return;
label_B0C1:; return;
label_B0C3:; return;
label_B0C4:; return;
label_B0C6:; return;
label_B0C9:; return;
label_B0CC:; return;
label_B0CD:; return;
label_B0CF:; return;
label_B0D0:; return;
label_B0D2:; return;
label_B0D5:; return;
label_B0D7:; return;
label_B0D9:; return;
label_B0DB:; return;
label_B0DC:; return;
label_B0DE:; return;
label_B0E0:; return;
label_B0E3:; return;
label_B0E5:; return;
label_B0E6:; return;
label_B0E8:; return;
label_B0EB:; return;
label_B0EE:; return;
label_B0EF:; return;
label_B0F1:; return;
label_B0F4:; return;
label_B0F6:; return;
label_B0F9:; return;
label_B0FC:; return;
label_B0FD:; return;
label_B100:; return;
label_B101:; return;
label_B103:; return;
label_B105:; return;
label_B106:; return;
label_B108:; return;
label_B10A:; return;
label_B10D:; return;
label_B10F:; return;
label_B111:; return;
label_B113:; return;
label_B115:; return;
label_B116:; return;
label_B118:; return;
label_B11A:; return;
label_B11B:; return;
label_B11D:; return;
label_B11E:; return;
label_B11F:; return;
label_B121:; return;
label_B124:; return;
label_B126:; return;
label_B128:; return;
label_B12B:; return;
label_B12D:; return;
label_B130:; return;
label_B132:; return;
label_B135:; return;
label_B138:; return;
label_B13A:; return;
label_B13B:; return;
label_B13D:; return;
label_B140:; return;
label_B143:; return;
label_B144:; return;
label_B146:; return;
label_B149:; return;
label_B14A:; return;
label_B14D:; return;
label_B14F:; return;
label_B152:; return;
label_B155:; return;
label_B157:; return;
label_B15A:; return;
label_B15C:; return;
label_B15E:; return;
label_B161:; return;
label_B162:; return;
label_B165:; return;
label_B167:; return;
label_B168:; return;
label_B16A:; return;
label_B16D:; return;
label_B16F:; return;
label_B172:; return;
label_B175:; return;
label_B176:; return;
label_B178:; return;
label_B17B:; return;
label_B17E:; return;
label_B180:; return;
label_B183:; return;
label_B185:; return;
label_B187:; return;
label_B18A:; return;
label_B18C:; return;
label_B18E:; return;
label_B190:; return;
label_B192:; return;
label_B194:; return;
label_B196:; return;
label_B199:; return;
label_B19B:; return;
label_B19E:; return;
label_B1A0:; return;
label_B1A3:; return;
label_B1A5:; return;
label_B1A8:; return;
label_B1AA:; return;
label_B1AD:; return;
label_B1AF:; return;
label_B1B2:; return;
label_B1B5:; return;
label_B1B7:; return;
label_B1B9:; return;
label_B1BB:; return;
label_B1BE:; return;
label_B1C0:; return;
label_B1C1:; return;
label_B1C4:; return;
label_B1C7:; return;
label_B1C9:; return;
label_B1CC:; return;
label_B1CF:; return;
label_B1D1:; return;
label_B1D4:; return;
label_B1D6:; return;
label_B1D9:; return;
label_B1DB:; return;
label_B1DE:; return;
label_B1E0:; return;
label_B1E1:; return;
label_B1E2:; return;
label_B1E4:; return;
label_B1E6:; return;
label_B1E8:; return;
label_B1EA:; return;
label_B1EC:; return;
label_B1EF:; return;
label_B1F1:; return;
label_B1F2:; return;
label_B1F3:; return;
label_B1F6:; return;
label_B1F9:; return;
label_B1FC:; return;
label_B1FF:; return;
label_B202:; return;
label_B204:; return;
label_B207:; return;
label_B209:; return;
label_B20A:; return;
label_B20C:; return;
label_B20E:; return;
label_B210:; return;
label_B212:; return;
label_B215:; return;
label_B217:; return;
label_B218:; return;
label_B219:; return;
label_B21A:; return;
label_B21D:; return;
label_B220:; return;
label_B222:; return;
label_B225:; return;
label_B228:; return;
label_B22B:; return;
label_B22E:; return;
label_B230:; return;
label_B233:; return;
label_B236:; return;
label_B239:; return;
label_B23B:; return;
label_B23D:; return;
label_B240:; return;
label_B242:; return;
label_B245:; return;
label_B246:; return;
label_B249:; return;
label_B24B:; return;
label_B24C:; return;
label_B24E:; return;
label_B251:; return;
label_B254:; return;
label_B255:; return;
label_B257:; return;
label_B25A:; return;
label_B25D:; return;
label_B25F:; return;
label_B262:; return;
label_B264:; return;
label_B266:; return;
label_B269:; return;
label_B26B:; return;
label_B26E:; return;
label_B26F:; return;
label_B272:; return;
label_B274:; return;
label_B275:; return;
label_B277:; return;
label_B27A:; return;
label_B27C:; return;
label_B27E:; return;
label_B280:; return;
label_B282:; return;
label_B284:; return;
label_B287:; return;
label_B28A:; return;
label_B28C:; return;
label_B28F:; return;
label_B291:; return;
label_B294:; return;
label_B297:; return;
label_B29A:; return;
label_B29D:; return;
label_B2A0:; return;
label_B2A3:; return;
label_B2A6:; return;
label_B2A9:; return;
label_B2AC:; return;
label_B2AE:; return;
label_B2B0:; return;
label_B2B3:; return;
label_B2B5:; return;
label_B2B8:; return;
label_B2B9:; return;
label_B2BA:; return;
label_B2BD:; return;
label_B2BE:; return;
label_B2C1:; return;
label_B2C2:; return;
label_B2C4:; return;
label_B2C7:; return;
label_B2C8:; return;
label_B2CB:; return;
label_B2CD:; return;
label_B2D0:; return;
label_B2D2:; return;
label_B2D5:; return;
label_B2D6:; return;
label_B2D9:; return;
label_B2DB:; return;
label_B2DE:; return;
label_B2E0:; return;
label_B2E3:; return;
label_B2E4:; return;
label_B2E5:; return;
label_B2E7:; return;
label_B2E9:; return;
label_B2EC:; return;
label_B2EF:; return;
label_B2F2:; return;
label_B2F5:; return;
label_B2F8:; return;
label_B2FB:; return;
label_B2FE:; return;
label_B300:; return;
label_B303:; return;
label_B306:; return;
label_B307:; return;
label_B30A:; return;
label_B30B:; return;
label_B30C:; return;
label_B30E:; return;
label_B311:; return;
label_B313:; return;
label_B315:; return;
label_B318:; return;
label_B31B:; return;
label_B31D:; return;
label_B320:; return;
label_B322:; return;
label_B325:; return;
label_B326:; return;
label_B329:; return;
label_B32C:; return;
label_B32E:; return;
label_B330:; return;
label_B333:; return;
label_B335:; return;
label_B338:; return;
label_B339:; return;
label_B33A:; return;
}

void func_8586_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8586_b21");
#endif
label_8586:;
    /* $8586: 85 */ nes_instruction_boundary(0x8586, 3); nes_write(0xA0, g_cpu.A);
label_8588:;
    /* $8588: 04 */ nes_instruction_boundary(0x8588, 3); (void)nes_read(0x20); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_858A:;
    /* $858A: DA */ nes_instruction_boundary(0x858A, 2); /* NOP */
label_858B:;
    /* $858B: 97 */ nes_instruction_boundary(0x858B, 4); nes_write((0x90 + g_cpu.Y) & 0xFF, g_cpu.A & g_cpu.X); /* SAX */
label_858D:;
    /* $858D: 08 */ nes_instruction_boundary(0x858D, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_858E:;
    /* $858E: A6 */ nes_instruction_boundary(0x858E, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_8590:;
    /* $8590: FE */ nes_instruction_boundary(0x8590, 7); { uint16_t a=(0x6224 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8593:;
    /* $8593: 4C */ nes_instruction_boundary(0x8593, 3); nes_cpu_instruction_boundary(0x9441, 2); call_by_address_tail(0x9441, 21); return;
}

void func_A933_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A933_b21");
#endif
label_A933:;
    /* $A933: A0 */ nes_instruction_boundary(0xA933, 2); g_cpu.Y = 0x17; FLAG_NZ(g_cpu.Y);
label_A935:;
    /* $A935: 4C */ nes_instruction_boundary(0xA935, 3); nes_cpu_instruction_boundary(0xADC9, 2); call_by_address_tail(0xADC9, 21); return;
}

void func_85FB_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_85FB_b21");
#endif
label_85FB:;
    /* $85FB: 60 */ nes_instruction_boundary(0x85FB, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A92B_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A92B_b21");
#endif
label_A92B:;
    /* $A92B: 1E */ nes_instruction_boundary(0xA92B, 7); { uint16_t a=(0x2085 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A92E:;
    /* $A92E: D8 */ nes_instruction_boundary(0xA92E, 2); g_cpu.D = 0;
label_A92F:;
    /* $A92F: 97 */ nes_instruction_boundary(0xA92F, 4); nes_write((0xB0 + g_cpu.Y) & 0xFF, g_cpu.A & g_cpu.X); /* SAX */
label_A931:;
    /* $A931: 01 */ nes_instruction_boundary(0xA931, 6); g_cpu.A |= nes_read(nes_read16zp((0x60 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A933:;
    /* $A933: A0 */ nes_instruction_boundary(0xA933, 2); g_cpu.Y = 0x17; FLAG_NZ(g_cpu.Y);
label_A935:;
    /* $A935: 4C */ nes_instruction_boundary(0xA935, 3); nes_cpu_instruction_boundary(0xADC9, 2); call_by_address_tail(0xADC9, 21); return;
}

void func_85B1_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_85B1_b21");
#endif
label_85B1:;
    /* $85B1: 61 */ nes_instruction_boundary(0x85B1, 6); { uint8_t m=nes_read(nes_read16zp((0x10 + g_cpu.X) & 0xFF)); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_85B3:;
    /* $85B3: 01 */ nes_instruction_boundary(0x85B3, 6); g_cpu.A |= nes_read(nes_read16zp((0xC8 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_85B5:;
    /* $85B5: 20 */ nes_instruction_boundary(0x85B5, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x05B7); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA7F5, 21)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x85B5, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_85B8:;
    /* $85B8: B0 */ nes_instruction_boundary(0x85B8, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_85CF; }
label_85BA:;
    /* $85BA: 20 */ nes_instruction_boundary(0x85BA, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x05BC); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8EBF, 21)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x85BA, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_85BD:;
    /* $85BD: A9 */ nes_instruction_boundary(0x85BD, 2); g_cpu.A = 0x1A; FLAG_NZ(g_cpu.A);
label_85BF:;
    /* $85BF: 20 */ nes_instruction_boundary(0x85BF, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x05C1); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x851E, 21)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x85BF, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_85C2:;
    /* $85C2: A0 */ nes_instruction_boundary(0x85C2, 2); g_cpu.Y = 0x05; FLAG_NZ(g_cpu.Y);
label_85C4:;
    /* $85C4: 20 */ nes_instruction_boundary(0x85C4, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x05C6); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x97DA, 21)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x85C4, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_85C7:;
    /* $85C7: B0 */ nes_instruction_boundary(0x85C7, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_85D0; }
label_85C9:;
    /* $85C9: 4A */ nes_instruction_boundary(0x85C9, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_85CA:;
    /* $85CA: 90 */ nes_instruction_boundary(0x85CA, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_85CF; }
label_85CC:;
    /* $85CC: 4C */ nes_instruction_boundary(0x85CC, 3); nes_cpu_instruction_boundary(0x9436, 2); call_by_address_tail(0x9436, 21); return;
label_85CF:;
    /* $85CF: 60 */ nes_instruction_boundary(0x85CF, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_85D0:;
    /* $85D0: A6 */ nes_instruction_boundary(0x85D0, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_85D2:;
    /* $85D2: FE */ nes_instruction_boundary(0x85D2, 7); { uint16_t a=(0x6224 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_85D5:;
    /* $85D5: 4C */ nes_instruction_boundary(0x85D5, 3); nes_cpu_instruction_boundary(0x9425, 2); call_by_address_tail(0x9425, 21); return;
}

void func_8540_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8540_b21");
#endif
label_8540:;
    /* $8540: 90 */ nes_instruction_boundary(0x8540, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_8543; }
label_8542:;
    /* $8542: 60 */ nes_instruction_boundary(0x8542, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_8543:;
    /* $8543: BD */ nes_instruction_boundary(0x8543, 4); g_cpu.A = nes_read((0x6224 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8546:;
    /* $8546: 10 */ nes_instruction_boundary(0x8546, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_854D; }
label_8548:;
    /* $8548: A0 */ nes_instruction_boundary(0x8548, 2); g_cpu.Y = 0x02; FLAG_NZ(g_cpu.Y);
label_854A:;
    /* $854A: 4C */ nes_instruction_boundary(0x854A, 3); nes_cpu_instruction_boundary(0xA829, 2); call_by_address_tail(0xA829, 21); return;
label_854D:;
    /* $854D: D0 */ nes_instruction_boundary(0x854D, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_8552; }
label_854F:;
    /* $854F: 4C */ nes_instruction_boundary(0x854F, 3); nes_cpu_instruction_boundary(0xA6B6, 2); call_by_address_tail(0xA6B6, 21); return;
label_8552:;
    /* $8552: A0 */ nes_instruction_boundary(0x8552, 2); g_cpu.Y = 0x05; FLAG_NZ(g_cpu.Y);
label_8554:;
    /* $8554: 20 */ nes_instruction_boundary(0x8554, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0556); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x979A, 21)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8554, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8557:;
    /* $8557: 4A */ nes_instruction_boundary(0x8557, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_8558:;
    /* $8558: 90 */ nes_instruction_boundary(0x8558, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_855F; }
label_855A:;
    /* $855A: A0 */ nes_instruction_boundary(0x855A, 2); g_cpu.Y = 0x07; FLAG_NZ(g_cpu.Y);
label_855C:;
    /* $855C: 4C */ nes_instruction_boundary(0x855C, 3); nes_cpu_instruction_boundary(0xA829, 2); call_by_address_tail(0xA829, 21); return;
label_855F:;
    /* $855F: 4C */ nes_instruction_boundary(0x855F, 3); nes_cpu_instruction_boundary(0xA6F3, 2); call_by_address_tail(0xA6F3, 21); return;
}

void func_85F9_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_85F9_b21");
#endif
label_85F9:;
    /* $85F9: 8D */ nes_instruction_boundary(0x85F9, 4); nes_write(0x6031, g_cpu.A);
label_85FC:;
    /* $85FC: A9 */ nes_instruction_boundary(0x85FC, 2); g_cpu.A = 0xB4; FLAG_NZ(g_cpu.A);
label_85FE:;
    /* $85FE: A0 */ nes_instruction_boundary(0x85FE, 2); g_cpu.Y = 0xA1; FLAG_NZ(g_cpu.Y);
label_8600:;
    /* $8600: 4C */ nes_instruction_boundary(0x8600, 3); nes_cpu_instruction_boundary(0xCCA7, 2); call_by_address_tail(0xCCA7, -1); return;
}

void func_8634_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8634_b21");
#endif
label_8634:;
    /* $8634: BD */ nes_instruction_boundary(0x8634, 4); g_cpu.A = nes_read((0x6224 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8637:;
    /* $8637: D0 */ nes_instruction_boundary(0x8637, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_865E; }
label_8639:;
    /* $8639: A9 */ nes_instruction_boundary(0x8639, 2); g_cpu.A = 0x30; FLAG_NZ(g_cpu.A);
label_863B:;
    /* $863B: 20 */ nes_instruction_boundary(0x863B, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x063D); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x851E, 21)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x863B, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_863E:;
    /* $863E: 20 */ nes_instruction_boundary(0x863E, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0640); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x97D8, 21)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x863E, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8641:;
    /* $8641: B0 */ nes_instruction_boundary(0x8641, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_8652; }
label_8643:;
    /* $8643: 4A */ nes_instruction_boundary(0x8643, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_8644:;
    /* $8644: 90 */ nes_instruction_boundary(0x8644, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_864B; }
label_8646:;
    /* $8646: A0 */ nes_instruction_boundary(0x8646, 2); g_cpu.Y = 0x08; FLAG_NZ(g_cpu.Y);
label_8648:;
    /* $8648: 4C */ nes_instruction_boundary(0x8648, 3); nes_cpu_instruction_boundary(0xA824, 2); call_by_address_tail(0xA824, 21); return;
label_864B:;
    /* $864B: 4A */ nes_instruction_boundary(0x864B, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_864C:;
    /* $864C: 90 */ nes_instruction_boundary(0x864C, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_8651; }
label_864E:;
    /* $864E: 4C */ nes_instruction_boundary(0x864E, 3); nes_cpu_instruction_boundary(0x8501, 2); call_by_address_tail(0x8501, 21); return;
label_8651:;
    /* $8651: 60 */ nes_instruction_boundary(0x8651, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_8652:;
    /* $8652: 20 */ nes_instruction_boundary(0x8652, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0654); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9441, 21)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8652, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8655:;
    /* $8655: FE */ nes_instruction_boundary(0x8655, 7); { uint16_t a=(0x6224 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8658:;
    /* $8658: A9 */ nes_instruction_boundary(0x8658, 2); g_cpu.A = 0xFF; FLAG_NZ(g_cpu.A);
label_865A:;
    /* $865A: 9D */ nes_instruction_boundary(0x865A, 5); nes_write((0x625A + g_cpu.X) & 0xFFFF, g_cpu.A);
label_865D:;
    /* $865D: 60 */ nes_instruction_boundary(0x865D, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_865E:;
    /* $865E: 20 */ nes_instruction_boundary(0x865E, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0660); g_rts_target = 0; g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9798, 21)) g_cpu.S += 2;
if (g_cpu.S == (uint8_t)(_cbs - 2) && g_rts_target != 0 && g_rts_target != _rp) { call_by_address((uint16_t)(g_rts_target + 1)); }
if (g_cpu.S == _cbs && g_rts_target != 0 && g_rts_target != _rp) { call_by_address((uint16_t)(g_rts_target + 1)); return; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x865E, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8661:;
    /* $8661: A6 */ nes_instruction_boundary(0x8661, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_8663:;
    /* $8663: B0 */ nes_instruction_boundary(0x8663, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_866B; }
label_8665:;
    /* $8665: A9 */ nes_instruction_boundary(0x8665, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_8667:;
    /* $8667: 9D */ nes_instruction_boundary(0x8667, 5); nes_write((0x6224 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_866A:;
    /* $866A: 60 */ nes_instruction_boundary(0x866A, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_866B:;
    /* $866B: 4A */ nes_instruction_boundary(0x866B, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_866C:;
    /* $866C: 90 */ nes_instruction_boundary(0x866C, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_8673; }
label_866E:;
    /* $866E: A0 */ nes_instruction_boundary(0x866E, 2); g_cpu.Y = 0x08; FLAG_NZ(g_cpu.Y);
label_8670:;
    /* $8670: 4C */ nes_instruction_boundary(0x8670, 3); nes_cpu_instruction_boundary(0xA824, 2); call_by_address_tail(0xA824, 21); return;
label_8673:;
    /* $8673: 20 */ nes_instruction_boundary(0x8673, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0675); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA73A, 21)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8673, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8676:;
    /* $8676: 90 */ nes_instruction_boundary(0x8676, 2); if (!g_cpu.C) {
    nes_instruction_boundary(0x866A, 1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_866A;
    }
label_8678:;
    /* $8678: A8 */ nes_instruction_boundary(0x8678, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_8679:;
    /* $8679: BD */ nes_instruction_boundary(0x8679, 4); g_cpu.A = nes_read((0x60F2 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_867C:;
    /* $867C: 08 */ nes_instruction_boundary(0x867C, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_867D:;
    /* $867D: B9 */ nes_instruction_boundary(0x867D, 4); g_cpu.A = nes_read((0xA690 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8680:;
    /* $8680: 9D */ nes_instruction_boundary(0x8680, 5); nes_write((0x60E0 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8683:;
    /* $8683: B9 */ nes_instruction_boundary(0x8683, 4); g_cpu.A = nes_read((0xA695 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8686:;
    /* $8686: 9D */ nes_instruction_boundary(0x8686, 5); nes_write((0x60F2 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8689:;
    /* $8689: 28 */ nes_instruction_boundary(0x8689, 4); { g_cpu.S++; uint8_t p = g_ram[0x100 + g_cpu.S];
  g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1;
  g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
label_868A:;
    /* $868A: 10 */ nes_instruction_boundary(0x868A, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_868F; }
label_868C:;
    /* $868C: 4C */ nes_instruction_boundary(0x868C, 3); nes_cpu_instruction_boundary(0x84E6, 2); call_by_address_tail(0x84E6, 21); return;
label_868F:;
    /* $868F: 60 */ nes_instruction_boundary(0x868F, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_AAF0_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AAF0_b21");
#endif
label_AAF0:;
    /* $AAF0: 82 */ nes_instruction_boundary(0xAAF0, 2); /* NOP */
label_AAF2:;
    /* $AAF2: 38 */ nes_instruction_boundary(0xAAF2, 2); g_cpu.C = 1;
label_AAF3:;
    /* $AAF3: E5 */ nes_instruction_boundary(0xAAF3, 3); { uint8_t m=nes_read(0x02); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_AAF5:;
    /* $AAF5: B9 */ nes_instruction_boundary(0xAAF5, 4); g_cpu.A = nes_read((0x0094 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AAF8:;
    /* $AAF8: E5 */ nes_instruction_boundary(0xAAF8, 3); { uint8_t m=nes_read(0x03); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_AAFA:;
    /* $AAFA: 10 */ nes_instruction_boundary(0xAAFA, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_AAFE; }
label_AAFC:;
    /* $AAFC: A2 */ nes_instruction_boundary(0xAAFC, 2); g_cpu.X = 0x04; FLAG_NZ(g_cpu.X);
label_AAFE:;
    /* $AAFE: B5 */ nes_instruction_boundary(0xAAFE, 4); g_cpu.A = nes_read((0x00 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_AB00:;
    /* $AB00: 99 */ nes_instruction_boundary(0xAB00, 5); nes_write((0x0082 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_AB03:;
    /* $AB03: 99 */ nes_instruction_boundary(0xAB03, 5); nes_write((0x6074 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_AB06:;
    /* $AB06: B5 */ nes_instruction_boundary(0xAB06, 4); g_cpu.A = nes_read((0x01 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_AB08:;
    /* $AB08: 99 */ nes_instruction_boundary(0xAB08, 5); nes_write((0x0094 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_AB0B:;
    /* $AB0B: 99 */ nes_instruction_boundary(0xAB0B, 5); nes_write((0x6086 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_AB0E:;
    /* $AB0E: E0 */ nes_instruction_boundary(0xAB0E, 2); { int r=g_cpu.X-0x04; g_cpu.C=(g_cpu.X>=0x04)?1:0; FLAG_NZ(r&0xFF); }
label_AB10:;
    /* $AB10: B0 */ nes_instruction_boundary(0xAB10, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_AB2B; }
label_AB12:;
    /* $AB12: A9 */ nes_instruction_boundary(0xAB12, 2); g_cpu.A = 0x80; FLAG_NZ(g_cpu.A);
label_AB14:;
    /* $AB14: 99 */ nes_instruction_boundary(0xAB14, 5); nes_write((0x0070 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_AB17:;
    /* $AB17: B9 */ nes_instruction_boundary(0xAB17, 4); g_cpu.A = nes_read((0x60F2 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AB1A:;
    /* $AB1A: 39 */ nes_instruction_boundary(0xAB1A, 4); g_cpu.A &= nes_read((0x60E0 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AB1D:;
    /* $AB1D: F0 */ nes_instruction_boundary(0xAB1D, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_AB2A; }
label_AB1F:;
    /* $AB1F: B9 */ nes_instruction_boundary(0xAB1F, 4); g_cpu.A = nes_read((0x60F2 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AB22:;
    /* $AB22: C9 */ nes_instruction_boundary(0xAB22, 2); { int r=g_cpu.A-0x80; g_cpu.C=(g_cpu.A>=0x80)?1:0; FLAG_NZ(r&0xFF); }
label_AB24:;
    /* $AB24: 90 */ nes_instruction_boundary(0xAB24, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_AB27; }
label_AB26:;
    /* $AB26: E8 */ nes_instruction_boundary(0xAB26, 2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_AB27:;
    /* $AB27: BD */ nes_instruction_boundary(0xAB27, 4); g_cpu.A = nes_read((0xAB2C + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AB2A:;
    /* $AB2A: 18 */ nes_instruction_boundary(0xAB2A, 2); g_cpu.C = 0;
label_AB2B:;
    /* $AB2B: 60 */ nes_instruction_boundary(0xAB2B, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_AA98_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AA98_b21");
#endif
label_AA98:;
    /* $AA98: 60 */ nes_instruction_boundary(0xAA98, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_AADF_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AADF_b21");
#endif
label_AADF:;
    /* $AADF: 85 */ nes_instruction_boundary(0xAADF, 3); nes_write(0x04, g_cpu.A);
label_AAE1:;
    /* $AAE1: 38 */ nes_instruction_boundary(0xAAE1, 2); g_cpu.C = 1;
label_AAE2:;
    /* $AAE2: E5 */ nes_instruction_boundary(0xAAE2, 3); { uint8_t m=nes_read(0x00); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_AAE4:;
    /* $AAE4: B9 */ nes_instruction_boundary(0xAAE4, 4); g_cpu.A = nes_read((0x0094 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AAE7:;
    /* $AAE7: 85 */ nes_instruction_boundary(0xAAE7, 3); nes_write(0x05, g_cpu.A);
label_AAE9:;
    /* $AAE9: E5 */ nes_instruction_boundary(0xAAE9, 3); { uint8_t m=nes_read(0x01); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_AAEB:;
    /* $AAEB: 30 */ nes_instruction_boundary(0xAAEB, 2); if (g_cpu.N) { maybe_trigger_vblank(1); goto label_AAFE; }
label_AAED:;
    /* $AAED: A2 */ nes_instruction_boundary(0xAAED, 2); g_cpu.X = 0x02; FLAG_NZ(g_cpu.X);
label_AAEF:;
    /* $AAEF: B9 */ nes_instruction_boundary(0xAAEF, 4); g_cpu.A = nes_read((0x0082 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AAF2:;
    /* $AAF2: 38 */ nes_instruction_boundary(0xAAF2, 2); g_cpu.C = 1;
label_AAF3:;
    /* $AAF3: E5 */ nes_instruction_boundary(0xAAF3, 3); { uint8_t m=nes_read(0x02); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_AAF5:;
    /* $AAF5: B9 */ nes_instruction_boundary(0xAAF5, 4); g_cpu.A = nes_read((0x0094 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AAF8:;
    /* $AAF8: E5 */ nes_instruction_boundary(0xAAF8, 3); { uint8_t m=nes_read(0x03); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_AAFA:;
    /* $AAFA: 10 */ nes_instruction_boundary(0xAAFA, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_AAFE; }
label_AAFC:;
    /* $AAFC: A2 */ nes_instruction_boundary(0xAAFC, 2); g_cpu.X = 0x04; FLAG_NZ(g_cpu.X);
label_AAFE:;
    /* $AAFE: B5 */ nes_instruction_boundary(0xAAFE, 4); g_cpu.A = nes_read((0x00 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_AB00:;
    /* $AB00: 99 */ nes_instruction_boundary(0xAB00, 5); nes_write((0x0082 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_AB03:;
    /* $AB03: 99 */ nes_instruction_boundary(0xAB03, 5); nes_write((0x6074 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_AB06:;
    /* $AB06: B5 */ nes_instruction_boundary(0xAB06, 4); g_cpu.A = nes_read((0x01 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_AB08:;
    /* $AB08: 99 */ nes_instruction_boundary(0xAB08, 5); nes_write((0x0094 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_AB0B:;
    /* $AB0B: 99 */ nes_instruction_boundary(0xAB0B, 5); nes_write((0x6086 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_AB0E:;
    /* $AB0E: E0 */ nes_instruction_boundary(0xAB0E, 2); { int r=g_cpu.X-0x04; g_cpu.C=(g_cpu.X>=0x04)?1:0; FLAG_NZ(r&0xFF); }
label_AB10:;
    /* $AB10: B0 */ nes_instruction_boundary(0xAB10, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_AB2B; }
label_AB12:;
    /* $AB12: A9 */ nes_instruction_boundary(0xAB12, 2); g_cpu.A = 0x80; FLAG_NZ(g_cpu.A);
label_AB14:;
    /* $AB14: 99 */ nes_instruction_boundary(0xAB14, 5); nes_write((0x0070 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_AB17:;
    /* $AB17: B9 */ nes_instruction_boundary(0xAB17, 4); g_cpu.A = nes_read((0x60F2 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AB1A:;
    /* $AB1A: 39 */ nes_instruction_boundary(0xAB1A, 4); g_cpu.A &= nes_read((0x60E0 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AB1D:;
    /* $AB1D: F0 */ nes_instruction_boundary(0xAB1D, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_AB2A; }
label_AB1F:;
    /* $AB1F: B9 */ nes_instruction_boundary(0xAB1F, 4); g_cpu.A = nes_read((0x60F2 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AB22:;
    /* $AB22: C9 */ nes_instruction_boundary(0xAB22, 2); { int r=g_cpu.A-0x80; g_cpu.C=(g_cpu.A>=0x80)?1:0; FLAG_NZ(r&0xFF); }
label_AB24:;
    /* $AB24: 90 */ nes_instruction_boundary(0xAB24, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_AB27; }
label_AB26:;
    /* $AB26: E8 */ nes_instruction_boundary(0xAB26, 2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_AB27:;
    /* $AB27: BD */ nes_instruction_boundary(0xAB27, 4); g_cpu.A = nes_read((0xAB2C + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AB2A:;
    /* $AB2A: 18 */ nes_instruction_boundary(0xAB2A, 2); g_cpu.C = 0;
label_AB2B:;
    /* $AB2B: 60 */ nes_instruction_boundary(0xAB2B, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_AA95_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AA95_b21");
#endif
label_AA95:;
    /* $AA95: 05 */ nes_instruction_boundary(0xAA95, 3); g_cpu.A |= nes_read(0xBD); FLAG_NZ(g_cpu.A);
label_AA97:;
    /* $AA97: 98 */ nes_instruction_boundary(0xAA97, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_AA98:;
    /* $AA98: 60 */ nes_instruction_boundary(0xAA98, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_AA56_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AA56_b21");
#endif
label_AA56:;
    /* $AA56: AA */ nes_instruction_boundary(0xAA56, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_AA57:;
    /* $AA57: 18 */ nes_instruction_boundary(0xAA57, 2); g_cpu.C = 0;
label_AA58:;
    /* $AA58: 65 */ nes_instruction_boundary(0xAA58, 3); { uint8_t m=nes_read(0x00); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_AA5A:;
    /* $AA5A: 8D */ nes_instruction_boundary(0xAA5A, 4); nes_write(0x0785, g_cpu.A);
label_AA5D:;
    /* $AA5D: 60 */ nes_instruction_boundary(0xAA5D, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A956_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A956_b21");
#endif
label_A956:;
    /* $A956: 01 */ nes_instruction_boundary(0xA956, 6); g_cpu.A |= nes_read(nes_read16zp((0x60 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A958:;
    /* $A958: A0 */ nes_instruction_boundary(0xA958, 2); g_cpu.Y = 0x19; FLAG_NZ(g_cpu.Y);
label_A95A:;
    /* $A95A: 4C */ nes_instruction_boundary(0xA95A, 3); nes_cpu_instruction_boundary(0xADC9, 2); call_by_address_tail(0xADC9, 21); return;
}

void func_AFCB_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AFCB_b21");
#endif
label_AFCB:;
    /* $AFCB: 01 */ nes_instruction_boundary(0xAFCB, 6); g_cpu.A |= nes_read(nes_read16zp((0xC8 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_AFCD:;
    /* $AFCD: A6 */ nes_instruction_boundary(0xAFCD, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_AFCF:;
    /* $AFCF: B9 */ nes_instruction_boundary(0xAFCF, 4); g_cpu.A = nes_read((0xAFE8 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AFD2:;
    /* $AFD2: 9D */ nes_instruction_boundary(0xAFD2, 5); nes_write((0x62FC + g_cpu.X) & 0xFFFF, g_cpu.A);
label_AFD5:;
    /* $AFD5: B9 */ nes_instruction_boundary(0xAFD5, 4); g_cpu.A = nes_read((0xAFEA + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AFD8:;
    /* $AFD8: 9D */ nes_instruction_boundary(0xAFD8, 5); nes_write((0x62EA + g_cpu.X) & 0xFFFF, g_cpu.A);
label_AFDB:;
    /* $AFDB: B9 */ nes_instruction_boundary(0xAFDB, 4); g_cpu.A = nes_read((0xAFEC + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AFDE:;
    /* $AFDE: 9D */ nes_instruction_boundary(0xAFDE, 5); nes_write((0x62D8 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_AFE1:;
    /* $AFE1: B9 */ nes_instruction_boundary(0xAFE1, 4); g_cpu.A = nes_read((0xAFEE + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AFE4:;
    /* $AFE4: 9D */ nes_instruction_boundary(0xAFE4, 5); nes_write((0x62C6 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_AFE7:;
    /* $AFE7: 60 */ nes_instruction_boundary(0xAFE7, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_95DE_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_95DE_b21");
#endif
label_95DE:;
    /* $95DE: 85 */ nes_instruction_boundary(0x95DE, 3); nes_write(0x10, g_cpu.A);
label_95E0:;
    /* $95E0: 68 */ nes_instruction_boundary(0x95E0, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_95E1:;
    /* $95E1: 29 */ nes_instruction_boundary(0x95E1, 2); g_cpu.A &= 0x07; FLAG_NZ(g_cpu.A);
label_95E3:;
    /* $95E3: A8 */ nes_instruction_boundary(0x95E3, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_95E4:;
    /* $95E4: B9 */ nes_instruction_boundary(0x95E4, 4); g_cpu.A = nes_read((0xCABE + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_95E7:;
    /* $95E7: A0 */ nes_instruction_boundary(0x95E7, 2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_95E9:;
    /* $95E9: 25 */ nes_instruction_boundary(0x95E9, 3); g_cpu.A &= nes_read(0x10); FLAG_NZ(g_cpu.A);
label_95EB:;
    /* $95EB: D0 */ nes_instruction_boundary(0x95EB, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_95EE; }
label_95ED:;
    /* $95ED: C8 */ nes_instruction_boundary(0x95ED, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_95EE:;
    /* $95EE: BD */ nes_instruction_boundary(0x95EE, 4); g_cpu.A = nes_read((0x62FC + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_95F1:;
    /* $95F1: 09 */ nes_instruction_boundary(0x95F1, 2); g_cpu.A |= 0x80; FLAG_NZ(g_cpu.A);
label_95F3:;
    /* $95F3: 39 */ nes_instruction_boundary(0x95F3, 4); g_cpu.A &= nes_read((0xB608 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_95F6:;
    /* $95F6: 9D */ nes_instruction_boundary(0x95F6, 5); nes_write((0x62FC + g_cpu.X) & 0xFFFF, g_cpu.A);
label_95F9:;
    /* $95F9: 60 */ nes_instruction_boundary(0x95F9, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_956A_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_956A_b21");
#endif
label_956A:;
    /* $956A: B9 */ nes_instruction_boundary(0x956A, 4); g_cpu.A = nes_read((0xB5C4 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_956D:;
    /* $956D: A8 */ nes_instruction_boundary(0x956D, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_956E:;
    /* $956E: 68 */ nes_instruction_boundary(0x956E, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_956F:;
    /* $956F: AA */ nes_instruction_boundary(0x956F, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_9570:;
    /* $9570: 48 */ nes_instruction_boundary(0x9570, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_9571:;
    /* $9571: 98 */ nes_instruction_boundary(0x9571, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_9572:;
    /* $9572: 48 */ nes_instruction_boundary(0x9572, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_9573:;
    /* $9573: 20 */ nes_instruction_boundary(0x9573, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1575); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9E50, 21)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9573, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9576:;
    /* $9576: 20 */ nes_instruction_boundary(0x9576, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1578); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_EEDB(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9576, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9579:;
    /* $9579: B0 */ nes_instruction_boundary(0x9579, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_95B9; }
label_957B:;
    /* $957B: 68 */ nes_instruction_boundary(0x957B, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_957C:;
    /* $957C: A8 */ nes_instruction_boundary(0x957C, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_957D:;
    /* $957D: 68 */ nes_instruction_boundary(0x957D, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_957E:;
    /* $957E: AA */ nes_instruction_boundary(0x957E, 2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_957F:;
    /* $957F: 48 */ nes_instruction_boundary(0x957F, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_9580:;
    /* $9580: 98 */ nes_instruction_boundary(0x9580, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_9581:;
    /* $9581: 48 */ nes_instruction_boundary(0x9581, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_9582:;
    /* $9582: 20 */ nes_instruction_boundary(0x9582, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1584); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9E50, 21)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9582, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9585:;
    /* $9585: 20 */ nes_instruction_boundary(0x9585, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1587); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_ED9C(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9585, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9588:;
    /* $9588: A8 */ nes_instruction_boundary(0x9588, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_9589:;
    /* $9589: B9 */ nes_instruction_boundary(0x9589, 4); g_cpu.A = nes_read((0x9F73 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_958C:;
    /* $958C: F0 */ nes_instruction_boundary(0x958C, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_95B9; }
label_958E:;
    /* $958E: A6 */ nes_instruction_boundary(0x958E, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_9590:;
    /* $9590: A9 */ nes_instruction_boundary(0x9590, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_9592:;
    /* $9592: 85 */ nes_instruction_boundary(0x9592, 3); nes_write(0x11, g_cpu.A);
label_9594:;
    /* $9594: 85 */ nes_instruction_boundary(0x9594, 3); nes_write(0x12, g_cpu.A);
label_9596:;
    /* $9596: 68 */ nes_instruction_boundary(0x9596, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_9597:;
    /* $9597: 10 */ nes_instruction_boundary(0x9597, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_959B; }
label_9599:;
    /* $9599: C6 */ nes_instruction_boundary(0x9599, 5); { uint16_t a=0x12; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_959B:;
    /* $959B: 18 */ nes_instruction_boundary(0x959B, 2); g_cpu.C = 0;
label_959C:;
    /* $959C: 75 */ nes_instruction_boundary(0x959C, 4); { uint8_t m=nes_read((0xB8 + g_cpu.X) & 0xFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_959E:;
    /* $959E: 95 */ nes_instruction_boundary(0x959E, 4); nes_write((0xB8 + g_cpu.X) & 0xFF, g_cpu.A);
label_95A0:;
    /* $95A0: A5 */ nes_instruction_boundary(0x95A0, 3); g_cpu.A = nes_read(0x12); FLAG_NZ(g_cpu.A);
label_95A2:;
    /* $95A2: 75 */ nes_instruction_boundary(0x95A2, 4); { uint8_t m=nes_read((0xCA + g_cpu.X) & 0xFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_95A4:;
    /* $95A4: 95 */ nes_instruction_boundary(0x95A4, 4); nes_write((0xCA + g_cpu.X) & 0xFF, g_cpu.A);
label_95A6:;
    /* $95A6: 68 */ nes_instruction_boundary(0x95A6, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_95A7:;
    /* $95A7: 10 */ nes_instruction_boundary(0x95A7, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_95AB; }
label_95A9:;
    /* $95A9: C6 */ nes_instruction_boundary(0x95A9, 5); { uint16_t a=0x11; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_95AB:;
    /* $95AB: 18 */ nes_instruction_boundary(0x95AB, 2); g_cpu.C = 0;
label_95AC:;
    /* $95AC: 75 */ nes_instruction_boundary(0x95AC, 4); { uint8_t m=nes_read((0x82 + g_cpu.X) & 0xFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_95AE:;
    /* $95AE: 95 */ nes_instruction_boundary(0x95AE, 4); nes_write((0x82 + g_cpu.X) & 0xFF, g_cpu.A);
label_95B0:;
    /* $95B0: A5 */ nes_instruction_boundary(0x95B0, 3); g_cpu.A = nes_read(0x11); FLAG_NZ(g_cpu.A);
label_95B2:;
    /* $95B2: 75 */ nes_instruction_boundary(0x95B2, 4); { uint8_t m=nes_read((0x94 + g_cpu.X) & 0xFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_95B4:;
    /* $95B4: 95 */ nes_instruction_boundary(0x95B4, 4); nes_write((0x94 + g_cpu.X) & 0xFF, g_cpu.A);
label_95B6:;
    /* $95B6: A9 */ nes_instruction_boundary(0x95B6, 2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_95B8:;
    /* $95B8: 60 */ nes_instruction_boundary(0x95B8, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_95B9:;
    /* $95B9: 68 */ nes_instruction_boundary(0x95B9, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_95BA:;
    /* $95BA: 68 */ nes_instruction_boundary(0x95BA, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_95BB:;
    /* $95BB: A9 */ nes_instruction_boundary(0x95BB, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_95BD:;
    /* $95BD: 60 */ nes_instruction_boundary(0x95BD, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_95AA_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_95AA_b21");
#endif
label_95AA:;
    /* $95AA: 11 */ nes_instruction_boundary(0x95AA, 5); g_cpu.A |= nes_read((nes_read16zp(0x18) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_95AC:;
    /* $95AC: 75 */ nes_instruction_boundary(0x95AC, 4); { uint8_t m=nes_read((0x82 + g_cpu.X) & 0xFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_95AE:;
    /* $95AE: 95 */ nes_instruction_boundary(0x95AE, 4); nes_write((0x82 + g_cpu.X) & 0xFF, g_cpu.A);
label_95B0:;
    /* $95B0: A5 */ nes_instruction_boundary(0x95B0, 3); g_cpu.A = nes_read(0x11); FLAG_NZ(g_cpu.A);
label_95B2:;
    /* $95B2: 75 */ nes_instruction_boundary(0x95B2, 4); { uint8_t m=nes_read((0x94 + g_cpu.X) & 0xFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_95B4:;
    /* $95B4: 95 */ nes_instruction_boundary(0x95B4, 4); nes_write((0x94 + g_cpu.X) & 0xFF, g_cpu.A);
label_95B6:;
    /* $95B6: A9 */ nes_instruction_boundary(0x95B6, 2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_95B8:;
    /* $95B8: 60 */ nes_instruction_boundary(0x95B8, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_AA5E_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AA5E_b21");
#endif
label_AA5E:;
    /* $AA5E: 54 */ nes_instruction_boundary(0xAA5E, 4); (void)nes_read((0x36 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AA60:;
    /* $AA60: 60 */ nes_instruction_boundary(0xAA60, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_AE2D_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AE2D_b21");
#endif
label_AE2D:;
    /* $AE2D: 30 */ nes_instruction_boundary(0xAE2D, 2); if (g_cpu.N) { maybe_trigger_vblank(1); goto label_AE9B; }
label_AE2F:;
    /* $AE2F: DD */ nes_instruction_boundary(0xAE2F, 4); { uint8_t m=nes_read((0xAE9C + g_cpu.X) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_AE32:;
    /* $AE32: D0 */ nes_instruction_boundary(0xAE32, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0E2C), 21); return; }
label_AE34:;
    /* $AE34: 86 */ nes_instruction_boundary(0xAE34, 3); nes_write(0x11, g_cpu.X);
label_AE36:;
    /* $AE36: B9 */ nes_instruction_boundary(0xAE36, 4); g_cpu.A = nes_read((0x6098 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AE39:;
    /* $AE39: 18 */ nes_instruction_boundary(0xAE39, 2); g_cpu.C = 0;
label_AE3A:;
    /* $AE3A: 7D */ nes_instruction_boundary(0xAE3A, 4); { uint8_t m=nes_read((0xAEB4 + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_AE3D:;
    /* $AE3D: 48 */ nes_instruction_boundary(0xAE3D, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_AE3E:;
    /* $AE3E: B9 */ nes_instruction_boundary(0xAE3E, 4); g_cpu.A = nes_read((0x60AA + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AE41:;
    /* $AE41: 7D */ nes_instruction_boundary(0xAE41, 4); { uint8_t m=nes_read((0xAECC + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_AE44:;
    /* $AE44: 48 */ nes_instruction_boundary(0xAE44, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_AE45:;
    /* $AE45: BD */ nes_instruction_boundary(0xAE45, 4); g_cpu.A = nes_read((0xAEE4 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AE48:;
    /* $AE48: 85 */ nes_instruction_boundary(0xAE48, 3); nes_write(0x00, g_cpu.A);
label_AE4A:;
    /* $AE4A: BD */ nes_instruction_boundary(0xAE4A, 4); g_cpu.A = nes_read((0xAEFC + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AE4D:;
    /* $AE4D: 85 */ nes_instruction_boundary(0xAE4D, 3); nes_write(0x01, g_cpu.A);
label_AE4F:;
    /* $AE4F: E0 */ nes_instruction_boundary(0xAE4F, 2); { int r=g_cpu.X-0x08; g_cpu.C=(g_cpu.X>=0x08)?1:0; FLAG_NZ(r&0xFF); }
label_AE51:;
    /* $AE51: B0 */ nes_instruction_boundary(0xAE51, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_AE6A; }
label_AE53:;
    /* $AE53: B9 */ nes_instruction_boundary(0xAE53, 4); g_cpu.A = nes_read((0x61DC + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AE56:;
    /* $AE56: 10 */ nes_instruction_boundary(0xAE56, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_AE6A; }
label_AE58:;
    /* $AE58: A5 */ nes_instruction_boundary(0xAE58, 3); g_cpu.A = nes_read(0x01); FLAG_NZ(g_cpu.A);
label_AE5A:;
    /* $AE5A: 49 */ nes_instruction_boundary(0xAE5A, 2); g_cpu.A ^= 0xFF; FLAG_NZ(g_cpu.A);
label_AE5C:;
    /* $AE5C: 85 */ nes_instruction_boundary(0xAE5C, 3); nes_write(0x01, g_cpu.A);
label_AE5E:;
    /* $AE5E: A5 */ nes_instruction_boundary(0xAE5E, 3); g_cpu.A = nes_read(0x00); FLAG_NZ(g_cpu.A);
label_AE60:;
    /* $AE60: 49 */ nes_instruction_boundary(0xAE60, 2); g_cpu.A ^= 0xFF; FLAG_NZ(g_cpu.A);
label_AE62:;
    /* $AE62: 85 */ nes_instruction_boundary(0xAE62, 3); nes_write(0x00, g_cpu.A);
label_AE64:;
    /* $AE64: E6 */ nes_instruction_boundary(0xAE64, 5); { uint16_t a=0x00; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AE66:;
    /* $AE66: D0 */ nes_instruction_boundary(0xAE66, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_AE6A; }
label_AE68:;
    /* $AE68: E6 */ nes_instruction_boundary(0xAE68, 5); { uint16_t a=0x01; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AE6A:;
    /* $AE6A: A6 */ nes_instruction_boundary(0xAE6A, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_AE6C:;
    /* $AE6C: 68 */ nes_instruction_boundary(0xAE6C, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_AE6D:;
    /* $AE6D: 95 */ nes_instruction_boundary(0xAE6D, 4); nes_write((0xCA + g_cpu.X) & 0xFF, g_cpu.A);
label_AE6F:;
    /* $AE6F: 9D */ nes_instruction_boundary(0xAE6F, 5); nes_write((0x60AA + g_cpu.X) & 0xFFFF, g_cpu.A);
label_AE72:;
    /* $AE72: 68 */ nes_instruction_boundary(0xAE72, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_AE73:;
    /* $AE73: 95 */ nes_instruction_boundary(0xAE73, 4); nes_write((0xB8 + g_cpu.X) & 0xFF, g_cpu.A);
label_AE75:;
    /* $AE75: 9D */ nes_instruction_boundary(0xAE75, 5); nes_write((0x6098 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_AE78:;
    /* $AE78: B9 */ nes_instruction_boundary(0xAE78, 4); g_cpu.A = nes_read((0x6074 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AE7B:;
    /* $AE7B: 18 */ nes_instruction_boundary(0xAE7B, 2); g_cpu.C = 0;
label_AE7C:;
    /* $AE7C: 65 */ nes_instruction_boundary(0xAE7C, 3); { uint8_t m=nes_read(0x00); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_AE7E:;
    /* $AE7E: 95 */ nes_instruction_boundary(0xAE7E, 4); nes_write((0x82 + g_cpu.X) & 0xFF, g_cpu.A);
label_AE80:;
    /* $AE80: 9D */ nes_instruction_boundary(0xAE80, 5); nes_write((0x6074 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_AE83:;
    /* $AE83: B9 */ nes_instruction_boundary(0xAE83, 4); g_cpu.A = nes_read((0x6086 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AE86:;
    /* $AE86: 65 */ nes_instruction_boundary(0xAE86, 3); { uint8_t m=nes_read(0x01); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_AE88:;
    /* $AE88: 95 */ nes_instruction_boundary(0xAE88, 4); nes_write((0x94 + g_cpu.X) & 0xFF, g_cpu.A);
label_AE8A:;
    /* $AE8A: 9D */ nes_instruction_boundary(0xAE8A, 5); nes_write((0x6086 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_AE8D:;
    /* $AE8D: A6 */ nes_instruction_boundary(0xAE8D, 3); g_cpu.X = nes_read(0x11); FLAG_NZ(g_cpu.X);
label_AE8F:;
    /* $AE8F: BC */ nes_instruction_boundary(0xAE8F, 4); g_cpu.Y = nes_read((0xAF14 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_AE92:;
    /* $AE92: B9 */ nes_instruction_boundary(0xAE92, 4); g_cpu.A = nes_read((0xAF2C + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AE95:;
    /* $AE95: BE */ nes_instruction_boundary(0xAE95, 4); g_cpu.X = nes_read((0xAF30 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.X);
label_AE98:;
    /* $AE98: 20 */ nes_instruction_boundary(0xAE98, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0E9A); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E31D(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xAE98, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_AE9B:;
    /* $AE9B: 60 */ nes_instruction_boundary(0xAE9B, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_9F53_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9F53_b21");
#endif
label_9F53:;
    /* $9F53: 01 */ nes_instruction_boundary(0x9F53, 6); g_cpu.A |= nes_read(nes_read16zp((0x9D + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9F55:;
    /* $9F55: EE */ nes_instruction_boundary(0x9F55, 6); { uint16_t a=0x6061; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9F58:;
    /* $9F58: 0D */ nes_instruction_boundary(0x9F58, 4); g_cpu.A |= nes_read(0x0002); FLAG_NZ(g_cpu.A);
label_9F5B:;
    /* $9F5B: 0D */ nes_instruction_boundary(0x9F5B, 4); g_cpu.A |= nes_read(0x0004); FLAG_NZ(g_cpu.A);
label_9F5E:;
    /* $9F5E: 38 */ nes_instruction_boundary(0x9F5E, 2); g_cpu.C = 1;
label_9F5F:;
    /* $9F5F: D1 */ nes_instruction_boundary(0x9F5F, 5); { uint8_t m=nes_read((nes_read16zp(0xF1) + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9F61:;
    /* $9F61: E2 */ nes_instruction_boundary(0x9F61, 2); /* NOP */
label_9F63:;
    /* $9F63: A5 */ nes_instruction_boundary(0x9F63, 3); g_cpu.A = nes_read(0x29); FLAG_NZ(g_cpu.A);
label_9F65:;
    /* $9F65: D0 */ nes_instruction_boundary(0x9F65, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x1F2F), 21); return; }
label_9F67:;
    /* $9F67: BF */ nes_instruction_boundary(0x9F67, 4); g_cpu.A = g_cpu.X = nes_read((0x280C + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9F6A:;
    /* $9F6A: D0 */ nes_instruction_boundary(0x9F6A, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x1F50), 21); return; }
label_9F6C:;
    /* $9F6C: 8E */ nes_instruction_boundary(0x9F6C, 4); nes_write(0x060F, g_cpu.X);
label_9F6F:;
    /* $9F6F: 0C */ nes_instruction_boundary(0x9F6F, 4); (void)nes_read(0x4C08); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9F72:;
    /* $9F72: B8 */ nes_instruction_boundary(0x9F72, 2); g_cpu.V = 0;
label_9F73:;
    /* $9F73: 2A */ nes_instruction_boundary(0x9F73, 2); { uint8_t c=g_cpu.C; g_cpu.C=(g_cpu.A>>7)&1; g_cpu.A=((g_cpu.A<<1)|c)&0xFF; FLAG_NZ(g_cpu.A); }
label_9F74:;
    /* $9F74: 0D */ nes_instruction_boundary(0x9F74, 4); g_cpu.A |= nes_read(0x0103); FLAG_NZ(g_cpu.A);
label_9F77:;
    /* $9F77: C0 */ nes_instruction_boundary(0x9F77, 2); { int r=g_cpu.Y-0x80; g_cpu.C=(g_cpu.Y>=0x80)?1:0; FLAG_NZ(r&0xFF); }
label_9F79:;
    /* $9F79: 04 */ nes_instruction_boundary(0x9F79, 3); (void)nes_read(0x18); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9F7B:;
    /* $9F7B: E5 */ nes_instruction_boundary(0x9F7B, 3); { uint8_t m=nes_read(0xBB); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_9F7D:;
    /* $9F7D: D0 */ nes_instruction_boundary(0x9F7D, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_9FCA; }
label_9F7F:;
    /* $9F7F: DE */ nes_instruction_boundary(0x9F7F, 7); { uint16_t a=(0x0122 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9F82:;
    /* $9F82: 06 */ nes_instruction_boundary(0x9F82, 5); { uint16_t a=0x18; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9F84:;
    /* $9F84: A2 */ nes_instruction_boundary(0x9F84, 2); g_cpu.X = 0xBF; FLAG_NZ(g_cpu.X);
label_9F86:;
    /* $9F86: 94 */ nes_instruction_boundary(0x9F86, 4); nes_write((0x94 + g_cpu.X) & 0xFF, g_cpu.Y);
label_9F88:;
    /* $9F88: 18 */ nes_instruction_boundary(0x9F88, 2); g_cpu.C = 0;
label_9F89:;
    /* $9F89: A2 */ nes_instruction_boundary(0x9F89, 2); g_cpu.X = 0xBF; FLAG_NZ(g_cpu.X);
label_9F8B:;
    /* $9F8B: 94 */ nes_instruction_boundary(0x9F8B, 4); nes_write((0x94 + g_cpu.X) & 0xFF, g_cpu.Y);
label_9F8D:;
    /* $9F8D: 60 */ nes_instruction_boundary(0x9F8D, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_9F8E:;
    /* $9F8E: F8 */ nes_instruction_boundary(0x9F8E, 2); g_cpu.D = 1;
label_9F8F:;
    /* $9F8F: 02 */ nes_instruction_boundary(0x9F8F, 2); /* ILLEGAL $02 — skip 1 */
label_9F90:;
    /* $9F90: D1 */ nes_instruction_boundary(0x9F90, 5); { uint8_t m=nes_read((nes_read16zp(0xF1) + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9F92:;
    /* $9F92: E2 */ nes_instruction_boundary(0x9F92, 2); /* NOP */
label_9F94:;
    /* $9F94: AE */ nes_instruction_boundary(0x9F94, 4); g_cpu.X = nes_read(0xD029); FLAG_NZ(g_cpu.X);
label_9F97:;
    /* $9F97: F1 */ nes_instruction_boundary(0x9F97, 5); { uint8_t m=nes_read((nes_read16zp(0xE2) + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_9F99:;
    /* $9F99: 96 */ nes_instruction_boundary(0x9F99, 4); nes_write((0xA5 + g_cpu.Y) & 0xFF, g_cpu.X);
label_9F9B:;
    /* $9F9B: 29 */ nes_instruction_boundary(0x9F9B, 2); g_cpu.A &= 0x18; FLAG_NZ(g_cpu.A);
label_9F9D:;
    /* $9F9D: A0 */ nes_instruction_boundary(0x9F9D, 2); g_cpu.Y = 0xBD; FLAG_NZ(g_cpu.Y);
label_9F9F:;
    /* $9F9F: 17 */ nes_instruction_boundary(0x9F9F, 6); { uint16_t a=(0x71 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_9FA1:;
    /* $9FA1: BA */ nes_instruction_boundary(0x9FA1, 2); g_cpu.X = g_cpu.S; FLAG_NZ(g_cpu.X);
label_9FA2:;
    /* $9FA2: D0 */ nes_instruction_boundary(0x9FA2, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_9FEF; }
label_9FA4:;
    /* $9FA4: DE */ nes_instruction_boundary(0x9FA4, 7); { uint16_t a=(0x1E19 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9FA7:;
    /* $9FA7: 01 */ nes_instruction_boundary(0x9FA7, 6); g_cpu.A |= nes_read(nes_read16zp((0x25 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9FA9:;
    /* $9FA9: 00 */ nes_instruction_boundary(0x9FA9, 7); nes_brk_executed(0x9FA9); return;
label_9FAA:;
    /* $9FAA: 80 */ nes_instruction_boundary(0x9FAA, 2); /* NOP */
label_9FAC:;
    /* $9FAC: BC */ nes_instruction_boundary(0x9FAC, 4); g_cpu.Y = nes_read((0xD0BF + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_9FAF:;
    /* $9FAF: D0 */ nes_instruction_boundary(0x9FAF, 2); if (!g_cpu.Z) {
    nes_instruction_boundary(0x9F8F, 1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_9F8F;
    }
label_9FB1:;
    /* $9FB1: 09 */ nes_instruction_boundary(0x9FB1, 2); g_cpu.A |= 0x12; FLAG_NZ(g_cpu.A);
label_9FB3:;
    /* $9FB3: 08 */ nes_instruction_boundary(0x9FB3, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_9FB4:;
    /* $9FB4: 08 */ nes_instruction_boundary(0x9FB4, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_9FB5:;
    /* $9FB5: 02 */ nes_instruction_boundary(0x9FB5, 2); /* ILLEGAL $02 — skip 1 */
label_9FB6:;
    /* $9FB6: 00 */ nes_instruction_boundary(0x9FB6, 7); nes_brk_executed(0x9FB6); return;
label_9FB7:;
    /* $9FB7: 01 */ nes_instruction_boundary(0x9FB7, 6); g_cpu.A |= nes_read(nes_read16zp((0x00 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9FB9:;
    /* $9FB9: 17 */ nes_instruction_boundary(0x9FB9, 6); { uint16_t a=(0xC7 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_9FBB:;
    /* $9FBB: BF */ nes_instruction_boundary(0x9FBB, 4); g_cpu.A = g_cpu.X = nes_read((0xD0D0 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9FBE:;
    /* $9FBE: DE */ nes_instruction_boundary(0x9FBE, 7); { uint16_t a=(0x1209 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9FC1:;
    /* $9FC1: 08 */ nes_instruction_boundary(0x9FC1, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_9FC2:;
    /* $9FC2: F8 */ nes_instruction_boundary(0x9FC2, 2); g_cpu.D = 1;
label_9FC3:;
    /* $9FC3: 02 */ nes_instruction_boundary(0x9FC3, 2); /* ILLEGAL $02 — skip 1 */
label_9FC4:;
    /* $9FC4: 00 */ nes_instruction_boundary(0x9FC4, 7); nes_brk_executed(0x9FC4); return;
label_9FC5:;
    /* $9FC5: 01 */ nes_instruction_boundary(0x9FC5, 6); g_cpu.A |= nes_read(nes_read16zp((0x00 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9FC7:;
    /* $9FC7: 19 */ nes_instruction_boundary(0x9FC7, 4); g_cpu.A |= nes_read((0xE0AD + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9FCA:;
    /* $9FCA: 05 */ nes_instruction_boundary(0x9FCA, 3); g_cpu.A |= nes_read(0xC9); FLAG_NZ(g_cpu.A);
label_9FCC:;
    /* $9FCC: 01 */ nes_instruction_boundary(0x9FCC, 6); g_cpu.A |= nes_read(nes_read16zp((0xF0 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9FCE:;
    /* $9FCE: 06 */ nes_instruction_boundary(0x9FCE, 5); { uint16_t a=0xA9; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9FD0:;
    /* $9FD0: 80 */ nes_instruction_boundary(0x9FD0, 2); /* NOP */
label_9FD2:;
    /* $9FD2: 01 */ nes_instruction_boundary(0x9FD2, 6); g_cpu.A |= nes_read(nes_read16zp((0xD0 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9FD4:;
    /* $9FD4: 04 */ nes_instruction_boundary(0x9FD4, 3); (void)nes_read(0xA9); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9FD6:;
    /* $9FD6: 82 */ nes_instruction_boundary(0x9FD6, 2); /* NOP */
label_9FD8:;
    /* $9FD8: 02 */ nes_instruction_boundary(0x9FD8, 2); /* ILLEGAL $02 — skip 1 */
label_9FD9:;
    /* $9FD9: 85 */ nes_instruction_boundary(0x9FD9, 3); nes_write(0x42, g_cpu.A);
label_9FDB:;
    /* $9FDB: B1 */ nes_instruction_boundary(0x9FDB, 5); g_cpu.A = nes_read((nes_read16zp(0x1E) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9FDD:;
    /* $9FDD: 20 */ nes_instruction_boundary(0x9FDD, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1FDF); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x882B, 21)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9FDD, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9FE0:;
    /* $9FE0: A0 */ nes_instruction_boundary(0x9FE0, 2); g_cpu.Y = 0x02; FLAG_NZ(g_cpu.Y);
label_9FE2:;
    /* $9FE2: 4C */ nes_instruction_boundary(0x9FE2, 3); nes_cpu_instruction_boundary(0x8C9D, 2); call_by_address_tail(0x8C9D, 21); return;
label_9FEF:;
    /* $9FEF: 00 */ nes_instruction_boundary(0x9FEF, 7); nes_brk_executed(0x9FEF); return;
}

void func_9CB5_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9CB5_b21");
#endif
label_9CB5:;
    /* $9CB5: 20 */ nes_instruction_boundary(0x9CB5, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1CB7); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x90BF, 21)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9CB5, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9CB8:;
    /* $9CB8: A6 */ nes_instruction_boundary(0x9CB8, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_9CBA:;
    /* $9CBA: A5 */ nes_instruction_boundary(0x9CBA, 3); g_cpu.A = nes_read(0x04); FLAG_NZ(g_cpu.A);
label_9CBC:;
    /* $9CBC: D0 */ nes_instruction_boundary(0x9CBC, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_9CC5; }
label_9CBE:;
    /* $9CBE: BD */ nes_instruction_boundary(0x9CBE, 4); g_cpu.A = nes_read((0x61DC + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9CC1:;
    /* $9CC1: 30 */ nes_instruction_boundary(0x9CC1, 2); if (g_cpu.N) { maybe_trigger_vblank(1); goto label_9CD5; }
label_9CC3:;
    /* $9CC3: 10 */ nes_instruction_boundary(0x9CC3, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_9CCA; }
label_9CC5:;
    /* $9CC5: BD */ nes_instruction_boundary(0x9CC5, 4); g_cpu.A = nes_read((0x61DC + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9CC8:;
    /* $9CC8: 10 */ nes_instruction_boundary(0x9CC8, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_9CD5; }
label_9CCA:;
    /* $9CCA: BD */ nes_instruction_boundary(0x9CCA, 4); g_cpu.A = nes_read((0x61DC + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9CCD:;
    /* $9CCD: 49 */ nes_instruction_boundary(0x9CCD, 2); g_cpu.A ^= 0x80; FLAG_NZ(g_cpu.A);
label_9CCF:;
    /* $9CCF: 9D */ nes_instruction_boundary(0x9CCF, 5); nes_write((0x6236 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_9CD2:;
    /* $9CD2: A9 */ nes_instruction_boundary(0x9CD2, 2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_9CD4:;
    /* $9CD4: 60 */ nes_instruction_boundary(0x9CD4, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_9CD5:;
    /* $9CD5: A9 */ nes_instruction_boundary(0x9CD5, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_9CD7:;
    /* $9CD7: 60 */ nes_instruction_boundary(0x9CD7, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_B1C6_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B1C6_b21");
#endif
label_B1C6:;
    /* $B1C6: B0 */ nes_instruction_boundary(0xB1C6, 2); if (g_cpu.C) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x114D), 21); return; }
label_B1C8:;
    /* $B1C8: 04 */ nes_instruction_boundary(0xB1C8, 3); (void)nes_read(0xB9); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_B1CA:;
    /* $B1CA: 94 */ nes_instruction_boundary(0xB1CA, 4); nes_write((0x00 + g_cpu.X) & 0xFF, g_cpu.Y);
label_B1CC:;
    /* $B1CC: 7D */ nes_instruction_boundary(0xB1CC, 4); { uint8_t m=nes_read((0xB0C5 + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B1CF:;
    /* $B1CF: 85 */ nes_instruction_boundary(0xB1CF, 3); nes_write(0x05, g_cpu.A);
label_B1D1:;
    /* $B1D1: B9 */ nes_instruction_boundary(0xB1D1, 4); g_cpu.A = nes_read((0x00B8 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B1D4:;
    /* $B1D4: 85 */ nes_instruction_boundary(0xB1D4, 3); nes_write(0x06, g_cpu.A);
label_B1D6:;
    /* $B1D6: B9 */ nes_instruction_boundary(0xB1D6, 4); g_cpu.A = nes_read((0x00CA + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B1D9:;
    /* $B1D9: 85 */ nes_instruction_boundary(0xB1D9, 3); nes_write(0x07, g_cpu.A);
label_B1DB:;
    /* $B1DB: 20 */ nes_instruction_boundary(0xB1DB, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x11DD); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x86AC, 21)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB1DB, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B1DE:;
    /* $B1DE: A6 */ nes_instruction_boundary(0xB1DE, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_B1E0:;
    /* $B1E0: 48 */ nes_instruction_boundary(0xB1E0, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_B1E1:;
    /* $B1E1: 18 */ nes_instruction_boundary(0xB1E1, 2); g_cpu.C = 0;
label_B1E2:;
    /* $B1E2: 69 */ nes_instruction_boundary(0xB1E2, 2); { uint16_t r = g_cpu.A + 0x40 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x40); g_cpu.A=r&0xFF; }
label_B1E4:;
    /* $B1E4: 30 */ nes_instruction_boundary(0xB1E4, 2); if (g_cpu.N) { maybe_trigger_vblank(1); goto label_B1EA; }
label_B1E6:;
    /* $B1E6: A0 */ nes_instruction_boundary(0xB1E6, 2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_B1E8:;
    /* $B1E8: F0 */ nes_instruction_boundary(0xB1E8, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_B1EC; }
label_B1EA:;
    /* $B1EA: A0 */ nes_instruction_boundary(0xB1EA, 2); g_cpu.Y = 0x01; FLAG_NZ(g_cpu.Y);
label_B1EC:;
    /* $B1EC: BD */ nes_instruction_boundary(0xB1EC, 4); g_cpu.A = nes_read((0x0784 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B1EF:;
    /* $B1EF: F0 */ nes_instruction_boundary(0xB1EF, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_B1F3; }
label_B1F1:;
    /* $B1F1: C8 */ nes_instruction_boundary(0xB1F1, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_B1F2:;
    /* $B1F2: C8 */ nes_instruction_boundary(0xB1F2, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_B1F3:;
    /* $B1F3: B9 */ nes_instruction_boundary(0xB1F3, 4); g_cpu.A = nes_read((0xB0CB + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B1F6:;
    /* $B1F6: 9D */ nes_instruction_boundary(0xB1F6, 5); nes_write((0x6104 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B1F9:;
    /* $B1F9: B9 */ nes_instruction_boundary(0xB1F9, 4); g_cpu.A = nes_read((0xB0C7 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B1FC:;
    /* $B1FC: 9D */ nes_instruction_boundary(0xB1FC, 5); nes_write((0x6116 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B1FF:;
    /* $B1FF: BD */ nes_instruction_boundary(0xB1FF, 4); g_cpu.A = nes_read((0x60E0 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B202:;
    /* $B202: 85 */ nes_instruction_boundary(0xB202, 3); nes_write(0x00, g_cpu.A);
label_B204:;
    /* $B204: BD */ nes_instruction_boundary(0xB204, 4); g_cpu.A = nes_read((0x60F2 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B207:;
    /* $B207: 85 */ nes_instruction_boundary(0xB207, 3); nes_write(0x01, g_cpu.A);
label_B209:;
    /* $B209: 68 */ nes_instruction_boundary(0xB209, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_B20A:;
    /* $B20A: 30 */ nes_instruction_boundary(0xB20A, 2); if (g_cpu.N) { maybe_trigger_vblank(1); goto label_B210; }
label_B20C:;
    /* $B20C: A0 */ nes_instruction_boundary(0xB20C, 2); g_cpu.Y = 0x01; FLAG_NZ(g_cpu.Y);
label_B20E:;
    /* $B20E: D0 */ nes_instruction_boundary(0xB20E, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_B212; }
label_B210:;
    /* $B210: A0 */ nes_instruction_boundary(0xB210, 2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_B212:;
    /* $B212: BD */ nes_instruction_boundary(0xB212, 4); g_cpu.A = nes_read((0x0784 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B215:;
    /* $B215: F0 */ nes_instruction_boundary(0xB215, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_B219; }
label_B217:;
    /* $B217: C8 */ nes_instruction_boundary(0xB217, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_B218:;
    /* $B218: C8 */ nes_instruction_boundary(0xB218, 2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_B219:;
    /* $B219: 18 */ nes_instruction_boundary(0xB219, 2); g_cpu.C = 0;
label_B21A:;
    /* $B21A: BD */ nes_instruction_boundary(0xB21A, 4); g_cpu.A = nes_read((0x60E0 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B21D:;
    /* $B21D: 79 */ nes_instruction_boundary(0xB21D, 4); { uint8_t m=nes_read((0xB0CF + g_cpu.Y) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B220:;
    /* $B220: 85 */ nes_instruction_boundary(0xB220, 3); nes_write(0x10, g_cpu.A);
label_B222:;
    /* $B222: 9D */ nes_instruction_boundary(0xB222, 5); nes_write((0x60E0 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B225:;
    /* $B225: BD */ nes_instruction_boundary(0xB225, 4); g_cpu.A = nes_read((0x60F2 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B228:;
    /* $B228: 79 */ nes_instruction_boundary(0xB228, 4); { uint8_t m=nes_read((0xB0C7 + g_cpu.Y) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B22B:;
    /* $B22B: 9D */ nes_instruction_boundary(0xB22B, 5); nes_write((0x60F2 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B22E:;
    /* $B22E: 85 */ nes_instruction_boundary(0xB22E, 3); nes_write(0x11, g_cpu.A);
label_B230:;
    /* $B230: 20 */ nes_instruction_boundary(0xB230, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1232); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x864E, 21)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB230, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B233:;
    /* $B233: BC */ nes_instruction_boundary(0xB233, 4); g_cpu.Y = nes_read((0x0784 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_B236:;
    /* $B236: D9 */ nes_instruction_boundary(0xB236, 4); { uint8_t m=nes_read((0xB0D3 + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_B239:;
    /* $B239: 90 */ nes_instruction_boundary(0xB239, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_B245; }
label_B23B:;
    /* $B23B: A5 */ nes_instruction_boundary(0xB23B, 3); g_cpu.A = nes_read(0x00); FLAG_NZ(g_cpu.A);
label_B23D:;
    /* $B23D: 9D */ nes_instruction_boundary(0xB23D, 5); nes_write((0x60E0 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B240:;
    /* $B240: A5 */ nes_instruction_boundary(0xB240, 3); g_cpu.A = nes_read(0x01); FLAG_NZ(g_cpu.A);
label_B242:;
    /* $B242: 9D */ nes_instruction_boundary(0xB242, 5); nes_write((0x60F2 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B245:;
    /* $B245: 60 */ nes_instruction_boundary(0xB245, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_AAA9_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AAA9_b21");
#endif
label_AAA9:;
    /* $AAA9: A0 */ nes_instruction_boundary(0xAAA9, 2); g_cpu.Y = 0x80; FLAG_NZ(g_cpu.Y);
label_AAAB:;
    /* $AAAB: A8 */ nes_instruction_boundary(0xAAAB, 2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_AAAC:;
    /* $AAAC: A6 */ nes_instruction_boundary(0xAAAC, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_AAAE:;
    /* $AAAE: 9D */ nes_instruction_boundary(0xAAAE, 5); nes_write((0x61DC + g_cpu.X) & 0xFFFF, g_cpu.A);
label_AAB1:;
    /* $AAB1: A9 */ nes_instruction_boundary(0xAAB1, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_AAB3:;
    /* $AAB3: 9D */ nes_instruction_boundary(0xAAB3, 5); nes_write((0x61EE + g_cpu.X) & 0xFFFF, g_cpu.A);
label_AAB6:;
    /* $AAB6: 9D */ nes_instruction_boundary(0xAAB6, 5); nes_write((0x6236 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_AAB9:;
    /* $AAB9: 60 */ nes_instruction_boundary(0xAAB9, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_9D20_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9D20_b21");
#endif
label_9D20:;
    /* $9D20: 0D */ nes_instruction_boundary(0x9D20, 4); g_cpu.A |= nes_read(0x0003); FLAG_NZ(g_cpu.A);
label_9D23:;
    /* $9D23: 20 */ nes_instruction_boundary(0x9D23, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1D25); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xDA89, 21)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9D23, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9D26:;
    /* $9D26: 60 */ nes_instruction_boundary(0x9D26, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A622_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A622_b21");
#endif
label_A622:;
    /* $A622: A9 */ nes_instruction_boundary(0xA622, 2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A624:;
    /* $A624: 9D */ nes_instruction_boundary(0xA624, 5); nes_write((0x6200 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A627:;
    /* $A627: 60 */ nes_instruction_boundary(0xA627, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_85DF_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_85DF_b21");
#endif
label_85DF:;
    /* $85DF: 60 */ nes_instruction_boundary(0x85DF, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_8E42_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8E42_b21");
#endif
label_8E42:;
    /* $8E42: 60 */ nes_instruction_boundary(0x8E42, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_B13A_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B13A_b21");
#endif
label_B13A:;
    /* $B13A: 60 */ nes_instruction_boundary(0xB13A, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_B55C_b21_body(int _entry) {
    switch (_entry) {
        case 1: goto label_B560;
    }
label_B55C:;
    /* $B55C: A9 */ nes_instruction_boundary(0xB55C, 2); g_cpu.A = 0x20; FLAG_NZ(g_cpu.A);
label_B55E:;
    /* $B55E: A6 */ nes_instruction_boundary(0xB55E, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_B560:;
    /* $B560: BC */ nes_instruction_boundary(0xB560, 4); g_cpu.Y = nes_read((0x61CA + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_B563:;
    /* $B563: F0 */ nes_instruction_boundary(0xB563, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_B567; }
label_B565:;
    /* $B565: A9 */ nes_instruction_boundary(0xB565, 2); g_cpu.A = 0x80; FLAG_NZ(g_cpu.A);
label_B567:;
    /* $B567: 9D */ nes_instruction_boundary(0xB567, 5); nes_write((0x626C + g_cpu.X) & 0xFFFF, g_cpu.A);
label_B56A:;
    /* $B56A: 60 */ nes_instruction_boundary(0xB56A, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_B55C_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B55C_b21");
#endif
    func_B55C_b21_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_B560_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B560_b21");
#endif
    func_B55C_b21_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_92EE_b21_body(int _entry) {
    switch (_entry) {
        case 1: goto label_92F8;
    }
label_92EE:;
    /* $92EE: 20 */ nes_instruction_boundary(0x92EE, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x12F0); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8341, 21)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x92EE, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_92F1:;
    /* $92F1: A9 */ nes_instruction_boundary(0x92F1, 2); g_cpu.A = 0x6C; FLAG_NZ(g_cpu.A);
label_92F3:;
    /* $92F3: A2 */ nes_instruction_boundary(0x92F3, 2); g_cpu.X = 0x8F; FLAG_NZ(g_cpu.X);
label_92F5:;
    /* $92F5: 20 */ nes_instruction_boundary(0x92F5, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x12F7); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E31D(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x92F5, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_92F8:;
    /* $92F8: B0 */ nes_instruction_boundary(0x92F8, 2); if (g_cpu.C) { maybe_trigger_vblank(2); goto label_9321; }
label_92FA:;
    /* $92FA: A9 */ nes_instruction_boundary(0x92FA, 2); g_cpu.A = 0x20; FLAG_NZ(g_cpu.A);
label_92FC:;
    /* $92FC: A2 */ nes_instruction_boundary(0x92FC, 2); g_cpu.X = 0x06; FLAG_NZ(g_cpu.X);
label_92FE:;
    /* $92FE: 20 */ nes_instruction_boundary(0x92FE, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1300); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8520, 21)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x92FE, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9301:;
    /* $9301: 20 */ nes_instruction_boundary(0x9301, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1303); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x97D8, 21)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9301, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9304:;
    /* $9304: A0 */ nes_instruction_boundary(0x9304, 2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_9306:;
    /* $9306: A6 */ nes_instruction_boundary(0x9306, 3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_9308:;
    /* $9308: B0 */ nes_instruction_boundary(0x9308, 2); if (g_cpu.C) { maybe_trigger_vblank(1); goto label_9319; }
label_930A:;
    /* $930A: 4A */ nes_instruction_boundary(0x930A, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_930B:;
    /* $930B: 48 */ nes_instruction_boundary(0x930B, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_930C:;
    /* $930C: 90 */ nes_instruction_boundary(0x930C, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_9311; }
label_930E:;
    /* $930E: 20 */ nes_instruction_boundary(0x930E, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1310); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x84BC, 21)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x930E, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9311:;
    /* $9311: 68 */ nes_instruction_boundary(0x9311, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_9312:;
    /* $9312: F0 */ nes_instruction_boundary(0x9312, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_9321; }
label_9314:;
    /* $9314: 20 */ nes_instruction_boundary(0x9314, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1316); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x9441, 21)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9314, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9317:;
    /* $9317: A0 */ nes_instruction_boundary(0x9317, 2); g_cpu.Y = 0x01; FLAG_NZ(g_cpu.Y);
label_9319:;
    /* $9319: A9 */ nes_instruction_boundary(0x9319, 2); g_cpu.A = 0x0E; FLAG_NZ(g_cpu.A);
label_931B:;
    /* $931B: 20 */ nes_instruction_boundary(0x931B, 6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x131D); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8ED9, 21)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x931B, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_931E:;
    /* $931E: 4C */ nes_instruction_boundary(0x931E, 3); nes_cpu_instruction_boundary(0xB388, 2); call_by_address_tail(0xB388, 21); return;
label_9321:;
    /* $9321: 60 */ nes_instruction_boundary(0x9321, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_92EE_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_92EE_b21");
#endif
    func_92EE_b21_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_92F8_b21(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_92F8_b21");
#endif
    func_92EE_b21_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

