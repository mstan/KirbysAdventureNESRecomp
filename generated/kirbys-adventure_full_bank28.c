/* kirbys-adventure_full_bank28.c — PRG bank 28 function bodies.
 * Generated part of kirbys-adventure_full.c: #included by the umbrella; NOT a
 * standalone translation unit. Do not compile or edit directly. */

void func_A000_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A000_b28");
#endif
label_A000:;
    /* $A000: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_A002:;
    /* $A002: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x27) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A004:;
    /* $A004: 8D */ maybe_trigger_vblank(4); nes_write(0x050E, g_cpu.A);
label_A007:;
    /* $A007: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A008:;
    /* $A008: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x27) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A00A:;
    /* $A00A: 8D */ maybe_trigger_vblank(4); nes_write(0x050F, g_cpu.A);
label_A00D:;
    /* $A00D: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A00F:;
    /* $A00F: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x6074 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A012:;
    /* $A012: 8D */ maybe_trigger_vblank(4); nes_write(0x0510, g_cpu.A);
label_A015:;
    /* $A015: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x6086 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A018:;
    /* $A018: 8D */ maybe_trigger_vblank(4); nes_write(0x0511, g_cpu.A);
label_A01B:;
    /* $A01B: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x6098 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A01E:;
    /* $A01E: 8D */ maybe_trigger_vblank(4); nes_write(0x0512, g_cpu.A);
label_A021:;
    /* $A021: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x60AA + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A024:;
    /* $A024: 8D */ maybe_trigger_vblank(4); nes_write(0x0513, g_cpu.A);
label_A027:;
    /* $A027: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0029); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x822D, 28)) g_cpu.S += 2;
if (g_cpu.S != _cbs) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA027, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A02A:;
    /* $A02A: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) goto label_A050;
label_A02C:;
    /* $A02C: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x06; FLAG_NZ(g_cpu.Y);
label_A02E:;
    /* $A02E: 8C */ maybe_trigger_vblank(4); nes_write(0x0514, g_cpu.Y);
label_A031:;
    /* $A031: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x6128 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A034:;
    /* $A034: 30 */ maybe_trigger_vblank(2); if (g_cpu.N) goto label_A045;
label_A036:;
    /* $A036: BE */ maybe_trigger_vblank(4); g_cpu.X = nes_read((0x6200 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.X);
label_A039:;
    /* $A039: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_A03A:;
    /* $A03A: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x8051 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A03D:;
    /* $A03D: BC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0x8060 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_A040:;
    /* $A040: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0042); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xD7A5, 28)) g_cpu.S += 2;
if (g_cpu.S != _cbs) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA040, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A043:;
    /* $A043: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) goto label_A050;
label_A045:;
    /* $A045: AC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read(0x0514); FLAG_NZ(g_cpu.Y);
label_A048:;
    /* $A048: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A049:;
    /* $A049: C0 */ maybe_trigger_vblank(2); { int r=g_cpu.Y-0x09; g_cpu.C=(g_cpu.Y>=0x09)?1:0; FLAG_NZ(r&0xFF); }
label_A04B:;
    /* $A04B: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_A02E;
    }
label_A04D:;
    /* $A04D: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint16_t _rp = (uint16_t)(g_code_window_base | 0x004F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x83BB, 28)) g_cpu.S += 2;
if (g_cpu.S != _cbs) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA04D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A050:;
    /* $A050: 60 */ maybe_trigger_vblank(6); g_cpu.S += 2; /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A804_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A804_b28");
#endif
label_A804:;
    /* $A804: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_A805:;
    /* $A805: 0C */ maybe_trigger_vblank(4); (void)nes_read(0x1640); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A808:;
    /* $A808: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_A809:;
    /* $A809: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xA809); return;
}

void func_BC9A_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BC9A_b28");
#endif
label_BC9A:;
    /* $BC9A: 92 */ maybe_trigger_vblank(2); /* ILLEGAL $92 — skip 1 */
label_BC9B:;
    /* $BC9B: 45 */ maybe_trigger_vblank(3); g_cpu.A ^= nes_read(0x30); FLAG_NZ(g_cpu.A);
label_BC9D:;
    /* $BC9D: 40 */ maybe_trigger_vblank(6); /* RTI */ g_cpu.S++; { uint8_t p=g_ram[0x100+g_cpu.S]; g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1; g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
    g_cpu.S++; { uint8_t _rti_lo = g_ram[0x100+g_cpu.S];
    g_cpu.S++; uint8_t _rti_hi = g_ram[0x100+g_cpu.S];
    g_rti_target = (_rti_hi << 8) | _rti_lo; }
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_822D_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_822D_b28");
#endif
label_822D:;
    /* $822D: CA */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_822E:;
    /* $822E: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x78D2); FLAG_NZ(g_cpu.A);
label_8231:;
    /* $8231: 3D */ maybe_trigger_vblank(4); g_cpu.A &= nes_read((0xCABE + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8234:;
    /* $8234: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_8248;
label_8236:;
    /* $8236: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xFF; FLAG_NZ(g_cpu.A);
label_8238:;
    /* $8238: 85 */ maybe_trigger_vblank(3); nes_write(0x08, g_cpu.A);
label_823A:;
    /* $823A: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x603D); FLAG_NZ(g_cpu.A);
label_823D:;
    /* $823D: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0x04; FLAG_NZ(g_cpu.A);
label_823F:;
    /* $823F: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_8248;
label_8241:;
    /* $8241: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x00); FLAG_NZ(g_cpu.A);
label_8243:;
    /* $8243: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_8244:;
    /* $8244: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x11 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x11); g_cpu.A=r&0xFF; }
label_8246:;
    /* $8246: 85 */ maybe_trigger_vblank(3); nes_write(0x00, g_cpu.A);
label_8248:;
    /* $8248: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0xFA; FLAG_NZ(g_cpu.Y);
label_824A:;
    /* $824A: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x78D3); FLAG_NZ(g_cpu.A);
label_824D:;
    /* $824D: 3D */ maybe_trigger_vblank(4); g_cpu.A &= nes_read((0xCABE + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8250:;
    /* $8250: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_8254;
label_8252:;
    /* $8252: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0xFE; FLAG_NZ(g_cpu.Y);
label_8254:;
    /* $8254: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x09); FLAG_NZ(g_cpu.A);
label_8256:;
    /* $8256: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0xFF; g_cpu.C=(g_cpu.A>=0xFF)?1:0; FLAG_NZ(r&0xFF); }
label_8258:;
    /* $8258: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_8265;
label_825A:;
    /* $825A: 84 */ maybe_trigger_vblank(3); nes_write(0x09, g_cpu.Y);
label_825C:;
    /* $825C: C0 */ maybe_trigger_vblank(2); { int r=g_cpu.Y-0xFE; g_cpu.C=(g_cpu.Y>=0xFE)?1:0; FLAG_NZ(r&0xFF); }
label_825E:;
    /* $825E: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_8265;
label_8260:;
    /* $8260: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x660C); FLAG_NZ(g_cpu.A);
label_8263:;
    /* $8263: 85 */ maybe_trigger_vblank(3); nes_write(0x04, g_cpu.A);
label_8265:;
    /* $8265: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0267); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA309, 28)) g_cpu.S += 2;
if (g_cpu.S != _cbs) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8265, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8268:;
    /* $8268: A4 */ maybe_trigger_vblank(3); g_cpu.Y = nes_read(0x00); FLAG_NZ(g_cpu.Y);
label_826A:;
    /* $826A: 30 */ maybe_trigger_vblank(2); if (g_cpu.N) goto label_826F;
label_826C:;
    /* $826C: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint16_t _rp = (uint16_t)(g_code_window_base | 0x026E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA288, 28)) g_cpu.S += 2;
if (g_cpu.S != _cbs) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x826C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_826F:;
    /* $826F: A4 */ maybe_trigger_vblank(3); g_cpu.Y = nes_read(0x08); FLAG_NZ(g_cpu.Y);
label_8271:;
    /* $8271: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xA279, 28); return;
}

void func_A22D_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A22D_b28");
#endif
label_A22D:;
    /* $A22D: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x0501); FLAG_NZ(g_cpu.A);
label_A230:;
    /* $A230: 30 */ maybe_trigger_vblank(2); if (g_cpu.N) goto label_A29E;
label_A232:;
    /* $A232: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x0510); FLAG_NZ(g_cpu.A);
label_A235:;
    /* $A235: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_A236:;
    /* $A236: ED */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x0502); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A239:;
    /* $A239: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_A23A:;
    /* $A23A: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x0511); FLAG_NZ(g_cpu.A);
label_A23D:;
    /* $A23D: ED */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x0503); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A240:;
    /* $A240: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) goto label_A24F;
label_A242:;
    /* $A242: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_A243:;
    /* $A243: 8A */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_A244:;
    /* $A244: 49 */ maybe_trigger_vblank(2); g_cpu.A ^= 0xFF; FLAG_NZ(g_cpu.A);
label_A246:;
    /* $A246: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x01 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x01); g_cpu.A=r&0xFF; }
label_A248:;
    /* $A248: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_A249:;
    /* $A249: 98 */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_A24A:;
    /* $A24A: 49 */ maybe_trigger_vblank(2); g_cpu.A ^= 0xFF; FLAG_NZ(g_cpu.A);
label_A24C:;
    /* $A24C: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x00 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x00); g_cpu.A=r&0xFF; }
label_A24E:;
    /* $A24E: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_A24F:;
    /* $A24F: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_A29E;
label_A251:;
    /* $A251: 8A */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_A252:;
    /* $A252: ED */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x0506); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A255:;
    /* $A255: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_A25C;
label_A257:;
    /* $A257: ED */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x050E); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A25A:;
    /* $A25A: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) goto label_A29E;
label_A25C:;
    /* $A25C: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x0512); FLAG_NZ(g_cpu.A);
label_A25F:;
    /* $A25F: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_A260:;
    /* $A260: ED */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x0504); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A263:;
    /* $A263: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_A264:;
    /* $A264: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x0513); FLAG_NZ(g_cpu.A);
label_A267:;
    /* $A267: ED */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x0505); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A26A:;
    /* $A26A: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) goto label_A279;
label_A26C:;
    /* $A26C: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_A26D:;
    /* $A26D: 8A */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_A26E:;
    /* $A26E: 49 */ maybe_trigger_vblank(2); g_cpu.A ^= 0xFF; FLAG_NZ(g_cpu.A);
label_A270:;
    /* $A270: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x01 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x01); g_cpu.A=r&0xFF; }
label_A272:;
    /* $A272: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_A273:;
    /* $A273: 98 */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_A274:;
    /* $A274: 49 */ maybe_trigger_vblank(2); g_cpu.A ^= 0xFF; FLAG_NZ(g_cpu.A);
label_A276:;
    /* $A276: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x00 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x00); g_cpu.A=r&0xFF; }
label_A278:;
    /* $A278: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_A279:;
    /* $A279: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_A29E;
label_A27B:;
    /* $A27B: 8A */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_A27C:;
    /* $A27C: ED */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x0507); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A27F:;
    /* $A27F: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_A286;
label_A281:;
    /* $A281: ED */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x050F); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A284:;
    /* $A284: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) goto label_A29E;
label_A286:;
    /* $A286: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A288:;
    /* $A288: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x6128 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A28B:;
    /* $A28B: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x10; g_cpu.C=(g_cpu.A>=0x10)?1:0; FLAG_NZ(r&0xFF); }
label_A28D:;
    /* $A28D: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_A29E;
label_A28F:;
    /* $A28F: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x39; g_cpu.C=(g_cpu.A>=0x39)?1:0; FLAG_NZ(r&0xFF); }
label_A291:;
    /* $A291: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_A29E;
label_A293:;
    /* $A293: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x05; g_cpu.C=(g_cpu.A>=0x05)?1:0; FLAG_NZ(r&0xFF); }
label_A295:;
    /* $A295: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_A2A0;
label_A297:;
    /* $A297: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x0501); FLAG_NZ(g_cpu.A);
label_A29A:;
    /* $A29A: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x00; g_cpu.C=(g_cpu.A>=0x00)?1:0; FLAG_NZ(r&0xFF); }
label_A29C:;
    /* $A29C: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_A2A0;
label_A29E:;
    /* $A29E: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_A29F:;
    /* $A29F: 60 */ maybe_trigger_vblank(6); g_cpu.S += 2; /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A2A0:;
    /* $A2A0: AE */ maybe_trigger_vblank(4); g_cpu.X = nes_read(0x0501); FLAG_NZ(g_cpu.X);
label_A2A3:;
    /* $A2A3: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x82B0 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A2A6:;
    /* $A2A6: 85 */ maybe_trigger_vblank(3); nes_write(0x16, g_cpu.A);
label_A2A8:;
    /* $A2A8: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x82B8 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A2AB:;
    /* $A2AB: 85 */ maybe_trigger_vblank(3); nes_write(0x17, g_cpu.A);
label_A2AD:;
    /* $A2AD: 6C */ maybe_trigger_vblank(5); { uint16_t _jt = nes_read16zp(0x16); maybe_trigger_vblank(2); call_by_address(_jt); return; }
}

void func_83BB_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_83BB_b28");
#endif
label_83BB:;
    /* $83BB: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0xA5); FLAG_NZ(g_cpu.A);
label_83BD:;
    /* $83BD: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0xA5); FLAG_NZ(g_cpu.A);
label_83BF:;
    /* $83BF: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0xA5); FLAG_NZ(g_cpu.A);
label_83C1:;
    /* $83C1: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0xA5); FLAG_NZ(g_cpu.A);
label_83C3:;
    /* $83C3: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0xA5); FLAG_NZ(g_cpu.A);
label_83C5:;
    /* $83C5: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0xA5); FLAG_NZ(g_cpu.A);
label_83C7:;
    /* $83C7: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0xA5); FLAG_NZ(g_cpu.A);
label_83C9:;
    /* $83C9: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0xA5); FLAG_NZ(g_cpu.A);
label_83CB:;
    /* $83CB: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0xA5); FLAG_NZ(g_cpu.A);
label_83CD:;
    /* $83CD: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0xA5); FLAG_NZ(g_cpu.A);
label_83CF:;
    /* $83CF: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0xA5); FLAG_NZ(g_cpu.A);
label_83D1:;
    /* $83D1: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0xA5); FLAG_NZ(g_cpu.A);
label_83D3:;
    /* $83D3: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0xA5); FLAG_NZ(g_cpu.A);
label_83D5:;
    /* $83D5: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0xA6); FLAG_NZ(g_cpu.A);
label_83D7:;
    /* $83D7: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0xA6); FLAG_NZ(g_cpu.X);
label_83D9:;
    /* $83D9: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x03); FLAG_NZ(g_cpu.X);
label_83DB:;
    /* $83DB: 0C */ maybe_trigger_vblank(4); (void)nes_read(0xAE00); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_83DE:;
    /* $83DE: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x04 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_83E0:;
    /* $83E0: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x83E0); return;
}

void func_A3BB_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A3BB_b28");
#endif
label_A3BB:;
    /* $A3BB: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x0510); FLAG_NZ(g_cpu.A);
label_A3BE:;
    /* $A3BE: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_A3BF:;
    /* $A3BF: ED */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x6075); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A3C2:;
    /* $A3C2: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_A3C3:;
    /* $A3C3: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x0511); FLAG_NZ(g_cpu.A);
label_A3C6:;
    /* $A3C6: ED */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x6087); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A3C9:;
    /* $A3C9: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) goto label_A3D8;
label_A3CB:;
    /* $A3CB: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_A3CC:;
    /* $A3CC: 8A */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_A3CD:;
    /* $A3CD: 49 */ maybe_trigger_vblank(2); g_cpu.A ^= 0xFF; FLAG_NZ(g_cpu.A);
label_A3CF:;
    /* $A3CF: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x01 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x01); g_cpu.A=r&0xFF; }
label_A3D1:;
    /* $A3D1: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_A3D2:;
    /* $A3D2: 98 */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_A3D3:;
    /* $A3D3: 49 */ maybe_trigger_vblank(2); g_cpu.A ^= 0xFF; FLAG_NZ(g_cpu.A);
label_A3D5:;
    /* $A3D5: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x00 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x00); g_cpu.A=r&0xFF; }
label_A3D7:;
    /* $A3D7: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_A3D8:;
    /* $A3D8: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_A40E;
label_A3DA:;
    /* $A3DA: 8A */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_A3DB:;
    /* $A3DB: E9 */ maybe_trigger_vblank(2); { uint8_t m=0x04; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A3DD:;
    /* $A3DD: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_A3E4;
label_A3DF:;
    /* $A3DF: ED */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x050E); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A3E2:;
    /* $A3E2: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) goto label_A40E;
label_A3E4:;
    /* $A3E4: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x0512); FLAG_NZ(g_cpu.A);
label_A3E7:;
    /* $A3E7: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_A3E8:;
    /* $A3E8: ED */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x0509); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A3EB:;
    /* $A3EB: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_A3EC:;
    /* $A3EC: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x0513); FLAG_NZ(g_cpu.A);
label_A3EF:;
    /* $A3EF: ED */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x050A); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A3F2:;
    /* $A3F2: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) goto label_A401;
label_A3F4:;
    /* $A3F4: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_A3F5:;
    /* $A3F5: 8A */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_A3F6:;
    /* $A3F6: 49 */ maybe_trigger_vblank(2); g_cpu.A ^= 0xFF; FLAG_NZ(g_cpu.A);
label_A3F8:;
    /* $A3F8: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x01 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x01); g_cpu.A=r&0xFF; }
label_A3FA:;
    /* $A3FA: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_A3FB:;
    /* $A3FB: 98 */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_A3FC:;
    /* $A3FC: 49 */ maybe_trigger_vblank(2); g_cpu.A ^= 0xFF; FLAG_NZ(g_cpu.A);
label_A3FE:;
    /* $A3FE: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x00 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x00); g_cpu.A=r&0xFF; }
label_A400:;
    /* $A400: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_A401:;
    /* $A401: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_A40E;
label_A403:;
    /* $A403: 8A */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_A404:;
    /* $A404: ED */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x050B); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A407:;
    /* $A407: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_A410;
label_A409:;
    /* $A409: ED */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x050F); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A40C:;
    /* $A40C: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_A410;
label_A40E:;
    /* $A40E: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_A40F:;
    /* $A40F: 60 */ maybe_trigger_vblank(6); g_cpu.S += 2; /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A410:;
    /* $A410: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x050C); FLAG_NZ(g_cpu.A);
label_A413:;
    /* $A413: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_A40E;
    }
label_A415:;
    /* $A415: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A417:;
    /* $A417: 8D */ maybe_trigger_vblank(4); nes_write(0x0515, g_cpu.A);
label_A41A:;
    /* $A41A: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A41C:;
    /* $A41C: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x6128 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A41F:;
    /* $A41F: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x05; g_cpu.C=(g_cpu.A>=0x05)?1:0; FLAG_NZ(r&0xFF); }
label_A421:;
    /* $A421: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_A426;
label_A423:;
    /* $A423: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x84B6, 28); return;
label_A426:;
    /* $A426: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x07; g_cpu.C=(g_cpu.A>=0x07)?1:0; FLAG_NZ(r&0xFF); }
label_A428:;
    /* $A428: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_A42D;
label_A42A:;
    /* $A42A: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint16_t _rp = (uint16_t)(g_code_window_base | 0x042C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x870F, 28)) g_cpu.S += 2;
if (g_cpu.S != _cbs) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA42A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A42D:;
    /* $A42D: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint16_t _rp = (uint16_t)(g_code_window_base | 0x042F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E2C4(); g_code_window_base = _swb; }
if (g_cpu.S != _cbs) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA42D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A430:;
    /* $A430: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) goto label_A444;
label_A432:;
    /* $A432: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x05E0); FLAG_NZ(g_cpu.A);
label_A435:;
    /* $A435: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x09; g_cpu.C=(g_cpu.A>=0x09)?1:0; FLAG_NZ(r&0xFF); }
label_A437:;
    /* $A437: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_A444;
label_A439:;
    /* $A439: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x08; g_cpu.C=(g_cpu.A>=0x08)?1:0; FLAG_NZ(r&0xFF); }
label_A43B:;
    /* $A43B: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_A444;
label_A43D:;
    /* $A43D: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x0501); FLAG_NZ(g_cpu.A);
label_A440:;
    /* $A440: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x05; g_cpu.C=(g_cpu.A>=0x05)?1:0; FLAG_NZ(r&0xFF); }
label_A442:;
    /* $A442: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_A446;
label_A444:;
    /* $A444: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_A445:;
    /* $A445: 60 */ maybe_trigger_vblank(6); g_cpu.S += 2; /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A446:;
    /* $A446: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x02; FLAG_NZ(g_cpu.Y);
label_A448:;
    /* $A448: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x27) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A44A:;
    /* $A44A: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0xC8; FLAG_NZ(g_cpu.A);
label_A44C:;
    /* $A44C: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_A464;
label_A44E:;
    /* $A44E: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0450); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x85D4, 28)) g_cpu.S += 2;
if (g_cpu.S != _cbs) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA44E, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A451:;
    /* $A451: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x02; FLAG_NZ(g_cpu.A);
label_A453:;
    /* $A453: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0455); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x85BA, 28)) g_cpu.S += 2;
if (g_cpu.S != _cbs) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA453, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A456:;
    /* $A456: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_A45E;
label_A458:;
    /* $A458: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint16_t _rp = (uint16_t)(g_code_window_base | 0x045A); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8561, 28)) g_cpu.S += 2;
if (g_cpu.S != _cbs) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA458, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A45B:;
    /* $A45B: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8461, 28); return;
label_A45E:;
    /* $A45E: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0460); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8565, 28)) g_cpu.S += 2;
if (g_cpu.S != _cbs) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA45E, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A461:;
    /* $A461: EE */ maybe_trigger_vblank(6); { uint16_t a=0x0515; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A464:;
    /* $A464: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x05F9); FLAG_NZ(g_cpu.A);
label_A467:;
    /* $A467: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_A4B2;
label_A469:;
    /* $A469: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint16_t _rp = (uint16_t)(g_code_window_base | 0x046B); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8699, 28)) g_cpu.S += 2;
if (g_cpu.S != _cbs) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA469, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A46C:;
    /* $A46C: 2C */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x05FB); g_cpu.Z=(g_cpu.A&m)?0:1; g_cpu.N=(m>>7)&1; g_cpu.V=(m>>6)&1; }
label_A46F:;
    /* $A46F: 50 */ maybe_trigger_vblank(2); if (!g_cpu.V) goto label_A477;
label_A471:;
    /* $A471: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0473); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x870F, 28)) g_cpu.S += 2;
if (g_cpu.S != _cbs) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA471, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A474:;
    /* $A474: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x84B2, 28); return;
label_A477:;
    /* $A477: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x04; FLAG_NZ(g_cpu.Y);
label_A479:;
    /* $A479: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x27) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A47B:;
    /* $A47B: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_A4B2;
label_A47D:;
    /* $A47D: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x01; FLAG_NZ(g_cpu.X);
label_A47F:;
    /* $A47F: 8E */ maybe_trigger_vblank(4); nes_write(0x05F9, g_cpu.X);
label_A482:;
    /* $A482: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0484); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E3BA(); g_code_window_base = _swb; }
if (g_cpu.S != _cbs) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA482, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A485:;
    /* $A485: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A487:;
    /* $A487: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x6075); FLAG_NZ(g_cpu.A);
label_A48A:;
    /* $A48A: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_A48B:;
    /* $A48B: FD */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x6074 + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A48E:;
    /* $A48E: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x6087); FLAG_NZ(g_cpu.A);
label_A491:;
    /* $A491: FD */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x6086 + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A494:;
    /* $A494: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0x80; FLAG_NZ(g_cpu.A);
label_A496:;
    /* $A496: 09 */ maybe_trigger_vblank(2); g_cpu.A |= 0x40; FLAG_NZ(g_cpu.A);
label_A498:;
    /* $A498: 8D */ maybe_trigger_vblank(4); nes_write(0x61EF, g_cpu.A);
label_A49B:;
    /* $A49B: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x02; FLAG_NZ(g_cpu.Y);
label_A49D:;
    /* $A49D: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x27) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A49F:;
    /* $A49F: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0x07; FLAG_NZ(g_cpu.A);
label_A4A1:;
    /* $A4A1: 8D */ maybe_trigger_vblank(4); nes_write(0x61CB, g_cpu.A);
label_A4A4:;
    /* $A4A4: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x14; FLAG_NZ(g_cpu.A);
label_A4A6:;
    /* $A4A6: 8D */ maybe_trigger_vblank(4); nes_write(0x6031, g_cpu.A);
label_A4A9:;
    /* $A4A9: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xC8; FLAG_NZ(g_cpu.A);
label_A4AB:;
    /* $A4AB: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0xA1; FLAG_NZ(g_cpu.Y);
label_A4AD:;
    /* $A4AD: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x01; FLAG_NZ(g_cpu.X);
label_A4AF:;
    /* $A4AF: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint16_t _rp = (uint16_t)(g_code_window_base | 0x04B1); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xCCA7, 28)) g_cpu.S += 2;
if (g_cpu.S != _cbs) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA4AF, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A4B2:;
    /* $A4B2: 4E */ maybe_trigger_vblank(6); { uint16_t a=0x0515; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_A4B5:;
    /* $A4B5: 60 */ maybe_trigger_vblank(6); g_cpu.S += 2; /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_AF9B_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AF9B_b28");
#endif
label_AF9B:;
    /* $AF9B: 16 */ maybe_trigger_vblank(6); { uint16_t a=(0x08 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AF9D:;
    /* $AF9D: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_AF9E:;
    /* $AF9E: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xAF9E); return;
}

void func_A8E6_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A8E6_b28");
#endif
label_A8E6:;
    /* $A8E6: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xA8E6); return;
}

void func_82E6_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_82E6_b28");
#endif
label_82E6:;
    /* $82E6: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0xA3); FLAG_NZ(g_cpu.A);
label_82E8:;
    /* $82E8: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint16_t _rp = (uint16_t)(g_code_window_base | 0x02EA); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xDCEC, 28)) g_cpu.S += 2;
if (g_cpu.S != _cbs) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x82E8, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_82EB:;
    /* $82EB: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_82EC:;
    /* $82EC: 85 */ maybe_trigger_vblank(3); nes_write(0x6D, g_cpu.A);
label_82EE:;
    /* $82EE: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_82EF:;
    /* $82EF: 85 */ maybe_trigger_vblank(3); nes_write(0x6C, g_cpu.A);
label_82F1:;
    /* $82F1: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_82F2:;
    /* $82F2: 85 */ maybe_trigger_vblank(3); nes_write(0x6B, g_cpu.A);
label_82F4:;
    /* $82F4: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_82F5:;
    /* $82F5: 85 */ maybe_trigger_vblank(3); nes_write(0x6A, g_cpu.A);
label_82F7:;
    /* $82F7: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_82F8:;
    /* $82F8: 85 */ maybe_trigger_vblank(3); nes_write(0x02, g_cpu.A);
label_82FA:;
    /* $82FA: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_82FB:;
    /* $82FB: 85 */ maybe_trigger_vblank(3); nes_write(0x01, g_cpu.A);
label_82FD:;
    /* $82FD: 60 */ maybe_trigger_vblank(6); g_cpu.S += 2; /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_8D5E_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8D5E_b28");
#endif
label_8D5E:;
    /* $8D5E: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_8D60:;
    /* $8D60: 8D */ maybe_trigger_vblank(4); nes_write(0x78D6, g_cpu.A);
label_8D63:;
    /* $8D63: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xFF; FLAG_NZ(g_cpu.X);
label_8D65:;
    /* $8D65: 8E */ maybe_trigger_vblank(4); nes_write(0x78D0, g_cpu.X);
label_8D68:;
    /* $8D68: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_8D69:;
    /* $8D69: 8E */ maybe_trigger_vblank(4); nes_write(0x78C9, g_cpu.X);
label_8D6C:;
    /* $8D6C: 8E */ maybe_trigger_vblank(4); nes_write(0x78D1, g_cpu.X);
label_8D6F:;
    /* $8D6F: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x9E92 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8D72:;
    /* $8D72: 3D */ maybe_trigger_vblank(4); g_cpu.A &= nes_read((0x9E93 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8D75:;
    /* $8D75: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0xFF; g_cpu.C=(g_cpu.A>=0xFF)?1:0; FLAG_NZ(r&0xFF); }
label_8D77:;
    /* $8D77: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_8D93;
label_8D79:;
    /* $8D79: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x9E92 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8D7C:;
    /* $8D7C: CD */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x055E); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8D7F:;
    /* $8D7F: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_8D8B;
label_8D81:;
    /* $8D81: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x9E93 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8D84:;
    /* $8D84: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0x01; FLAG_NZ(g_cpu.A);
label_8D86:;
    /* $8D86: CD */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x055F); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8D89:;
    /* $8D89: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_8D94;
label_8D8B:;
    /* $8D8B: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_8D8C:;
    /* $8D8C: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_8D8D:;
    /* $8D8D: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_8D8E:;
    /* $8D8E: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_8D8F:;
    /* $8D8F: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_8D90:;
    /* $8D90: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_8D91:;
    /* $8D91: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8D6F;
    }
label_8D93:;
    /* $8D93: 60 */ maybe_trigger_vblank(6); g_cpu.S += 2; /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_8D94:;
    /* $8D94: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_8D96:;
    /* $8D96: 85 */ maybe_trigger_vblank(3); nes_write(0x4B, g_cpu.A);
label_8D98:;
    /* $8D98: 85 */ maybe_trigger_vblank(3); nes_write(0x4C, g_cpu.A);
label_8D9A:;
    /* $8D9A: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x9E93 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8D9D:;
    /* $8D9D: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_8D9E:;
    /* $8D9E: 8D */ maybe_trigger_vblank(4); nes_write(0x78C8, g_cpu.A);
label_8DA1:;
    /* $8DA1: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x9E94 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8DA4:;
    /* $8DA4: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0xFF; g_cpu.C=(g_cpu.A>=0xFF)?1:0; FLAG_NZ(r&0xFF); }
label_8DA6:;
    /* $8DA6: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_8E13;
label_8DA8:;
    /* $8DA8: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0xFE; g_cpu.C=(g_cpu.A>=0xFE)?1:0; FLAG_NZ(r&0xFF); }
label_8DAA:;
    /* $8DAA: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_8DAF;
label_8DAC:;
    /* $8DAC: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xAE26, 28); return;
label_8DAF:;
    /* $8DAF: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8DB0:;
    /* $8DB0: 26 */ maybe_trigger_vblank(5); { uint16_t a=0x4B; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8DB2:;
    /* $8DB2: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8DB3:;
    /* $8DB3: 26 */ maybe_trigger_vblank(5); { uint16_t a=0x4B; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8DB5:;
    /* $8DB5: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8DB6:;
    /* $8DB6: 26 */ maybe_trigger_vblank(5); { uint16_t a=0x4B; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8DB8:;
    /* $8DB8: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8DB9:;
    /* $8DB9: 26 */ maybe_trigger_vblank(5); { uint16_t a=0x4B; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8DBB:;
    /* $8DBB: 8D */ maybe_trigger_vblank(4); nes_write(0x78CC, g_cpu.A);
label_8DBE:;
    /* $8DBE: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x4B); FLAG_NZ(g_cpu.A);
label_8DC0:;
    /* $8DC0: 8D */ maybe_trigger_vblank(4); nes_write(0x78CD, g_cpu.A);
label_8DC3:;
    /* $8DC3: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x9E95 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8DC6:;
    /* $8DC6: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8DC7:;
    /* $8DC7: 26 */ maybe_trigger_vblank(5); { uint16_t a=0x4C; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8DC9:;
    /* $8DC9: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8DCA:;
    /* $8DCA: 26 */ maybe_trigger_vblank(5); { uint16_t a=0x4C; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8DCC:;
    /* $8DCC: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8DCD:;
    /* $8DCD: 26 */ maybe_trigger_vblank(5); { uint16_t a=0x4C; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8DCF:;
    /* $8DCF: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8DD0:;
    /* $8DD0: 26 */ maybe_trigger_vblank(5); { uint16_t a=0x4C; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8DD2:;
    /* $8DD2: 8D */ maybe_trigger_vblank(4); nes_write(0x78CE, g_cpu.A);
label_8DD5:;
    /* $8DD5: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_8DD6:;
    /* $8DD6: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x4C); FLAG_NZ(g_cpu.A);
label_8DD8:;
    /* $8DD8: 8D */ maybe_trigger_vblank(4); nes_write(0x78CF, g_cpu.A);
label_8DDB:;
    /* $8DDB: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x9E97 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8DDE:;
    /* $8DDE: 48 */ maybe_trigger_vblank(3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_8DDF:;
    /* $8DDF: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x9E96 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8DE2:;
    /* $8DE2: 48 */ maybe_trigger_vblank(3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_8DE3:;
    /* $8DE3: AE */ maybe_trigger_vblank(4); g_cpu.X = nes_read(0x78CC); FLAG_NZ(g_cpu.X);
label_8DE6:;
    /* $8DE6: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0DE8); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_EF90(); g_code_window_base = _swb; }
if (g_cpu.S != _cbs) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8DE6, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8DE9:;
    /* $8DE9: A4 */ maybe_trigger_vblank(3); g_cpu.Y = nes_read(0x10); FLAG_NZ(g_cpu.Y);
label_8DEB:;
    /* $8DEB: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x16) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8DED:;
    /* $8DED: 8D */ maybe_trigger_vblank(4); nes_write(0x78CA, g_cpu.A);
label_8DF0:;
    /* $8DF0: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_8DF1:;
    /* $8DF1: 91 */ maybe_trigger_vblank(6); nes_write((nes_read16zp(0x16) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_8DF3:;
    /* $8DF3: AE */ maybe_trigger_vblank(4); g_cpu.X = nes_read(0x78CC); FLAG_NZ(g_cpu.X);
label_8DF6:;
    /* $8DF6: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x78CE); FLAG_NZ(g_cpu.A);
label_8DF9:;
    /* $8DF9: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_8DFA:;
    /* $8DFA: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x10 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x10); g_cpu.A=r&0xFF; }
label_8DFC:;
    /* $8DFC: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_8DFD:;
    /* $8DFD: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0DFF); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_EF90(); g_code_window_base = _swb; }
if (g_cpu.S != _cbs) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8DFD, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8E00:;
    /* $8E00: A4 */ maybe_trigger_vblank(3); g_cpu.Y = nes_read(0x10); FLAG_NZ(g_cpu.Y);
label_8E02:;
    /* $8E02: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x16) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8E04:;
    /* $8E04: 8D */ maybe_trigger_vblank(4); nes_write(0x78CB, g_cpu.A);
label_8E07:;
    /* $8E07: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_8E08:;
    /* $8E08: 91 */ maybe_trigger_vblank(6); nes_write((nes_read16zp(0x16) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_8E0A:;
    /* $8E0A: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_8E0C:;
    /* $8E0C: 8D */ maybe_trigger_vblank(4); nes_write(0x78C9, g_cpu.A);
label_8E0F:;
    /* $8E0F: 8D */ maybe_trigger_vblank(4); nes_write(0x78D1, g_cpu.A);
label_8E12:;
    /* $8E12: 60 */ maybe_trigger_vblank(6); g_cpu.S += 2; /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_8E13:;
    /* $8E13: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x9E95 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8E16:;
    /* $8E16: 8D */ maybe_trigger_vblank(4); nes_write(0x78C9, g_cpu.A);
label_8E19:;
    /* $8E19: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x9E96 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8E1C:;
    /* $8E1C: 8D */ maybe_trigger_vblank(4); nes_write(0x78CA, g_cpu.A);
label_8E1F:;
    /* $8E1F: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x9E97 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8E22:;
    /* $8E22: 8D */ maybe_trigger_vblank(4); nes_write(0x78CB, g_cpu.A);
label_8E25:;
    /* $8E25: 60 */ maybe_trigger_vblank(6); g_cpu.S += 2; /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_8776_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8776_b28");
#endif
label_8776:;
    /* $8776: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x11; FLAG_NZ(g_cpu.X);
label_8778:;
    /* $8778: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_877A:;
    /* $877A: 9D */ maybe_trigger_vblank(5); nes_write((0x660E + g_cpu.X) & 0xFFFF, g_cpu.A);
label_877D:;
    /* $877D: CA */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_877E:;
    /* $877E: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_877A;
    }
label_8780:;
    /* $8780: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x0A; FLAG_NZ(g_cpu.X);
label_8782:;
    /* $8782: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xA791 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8785:;
    /* $8785: 9D */ maybe_trigger_vblank(5); nes_write((0x05A3 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8788:;
    /* $8788: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_878A:;
    /* $878A: 9D */ maybe_trigger_vblank(5); nes_write((0x05AE + g_cpu.X) & 0xFFFF, g_cpu.A);
label_878D:;
    /* $878D: CA */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_878E:;
    /* $878E: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8782;
    }
label_8790:;
    /* $8790: 60 */ maybe_trigger_vblank(6); g_cpu.S += 2; /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A6C2_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A6C2_b28");
#endif
label_A6C2:;
    /* $A6C2: 85 */ maybe_trigger_vblank(3); nes_write(0x03, g_cpu.A);
label_A6C4:;
    /* $A6C4: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x86C7, 28); return;
}

void func_8000_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8000_b28");
#endif
label_8000:;
    /* $8000: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x055F); FLAG_NZ(g_cpu.A);
label_8003:;
    /* $8003: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0xFF; g_cpu.C=(g_cpu.A>=0xFF)?1:0; FLAG_NZ(r&0xFF); }
label_8005:;
    /* $8005: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_8008;
label_8007:;
    /* $8007: 60 */ maybe_trigger_vblank(6); g_cpu.S += 2; /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_8008:;
    /* $8008: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x055F); FLAG_NZ(g_cpu.A);
label_800B:;
    /* $800B: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_8022;
label_800D:;
    /* $800D: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x055E); FLAG_NZ(g_cpu.A);
label_8010:;
    /* $8010: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x2A; g_cpu.C=(g_cpu.A>=0x2A)?1:0; FLAG_NZ(r&0xFF); }
label_8012:;
    /* $8012: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_8017;
label_8014:;
    /* $8014: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xA864, 28); return;
label_8017:;
    /* $8017: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x08; g_cpu.C=(g_cpu.A>=0x08)?1:0; FLAG_NZ(r&0xFF); }
label_8019:;
    /* $8019: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) goto label_8022;
label_801B:;
    /* $801B: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xD8; FLAG_NZ(g_cpu.A);
label_801D:;
    /* $801D: 85 */ maybe_trigger_vblank(3); nes_write(0x43, g_cpu.A);
label_801F:;
    /* $801F: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0021); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA61B, 28)) g_cpu.S += 2;
if (g_cpu.S != _cbs) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x801F, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8022:;
    /* $8022: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x48); FLAG_NZ(g_cpu.A);
label_8024:;
    /* $8024: 48 */ maybe_trigger_vblank(3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_8025:;
    /* $8025: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x12; FLAG_NZ(g_cpu.A);
label_8027:;
    /* $8027: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0029); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F02C(); g_code_window_base = _swb; }
if (g_cpu.S != _cbs) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8027, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_802A:;
    /* $802A: AE */ maybe_trigger_vblank(4); g_cpu.X = nes_read(0x0552); FLAG_NZ(g_cpu.X);
label_802D:;
    /* $802D: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_809F;
label_802F:;
    /* $802F: AE */ maybe_trigger_vblank(4); g_cpu.X = nes_read(0x0551); FLAG_NZ(g_cpu.X);
label_8032:;
    /* $8032: E0 */ maybe_trigger_vblank(2); { int r=g_cpu.X-0xFF; g_cpu.C=(g_cpu.X>=0xFF)?1:0; FLAG_NZ(r&0xFF); }
label_8034:;
    /* $8034: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_809F;
label_8036:;
    /* $8036: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_8038:;
    /* $8038: 8D */ maybe_trigger_vblank(4); nes_write(0x014D, g_cpu.A);
label_803B:;
    /* $803B: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint16_t _rp = (uint16_t)(g_code_window_base | 0x003D); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xAABF, 28)) g_cpu.S += 2;
if (g_cpu.S != _cbs) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x803B, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_803E:;
    /* $803E: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x014D); FLAG_NZ(g_cpu.A);
label_8041:;
    /* $8041: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_8065;
label_8043:;
    /* $8043: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_8044:;
    /* $8044: E0 */ maybe_trigger_vblank(2); { int r=g_cpu.X-0x64; g_cpu.C=(g_cpu.X>=0x64)?1:0; FLAG_NZ(r&0xFF); }
label_8046:;
    /* $8046: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) goto label_8076;
label_8048:;
    /* $8048: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint16_t _rp = (uint16_t)(g_code_window_base | 0x004A); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xAABF, 28)) g_cpu.S += 2;
if (g_cpu.S != _cbs) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8048, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_804B:;
    /* $804B: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x014D); FLAG_NZ(g_cpu.A);
label_804E:;
    /* $804E: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_8065;
label_8050:;
    /* $8050: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_8051:;
    /* $8051: E0 */ maybe_trigger_vblank(2); { int r=g_cpu.X-0x64; g_cpu.C=(g_cpu.X>=0x64)?1:0; FLAG_NZ(r&0xFF); }
label_8053:;
    /* $8053: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) goto label_8076;
label_8055:;
    /* $8055: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0057); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xAABF, 28)) g_cpu.S += 2;
if (g_cpu.S != _cbs) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8055, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8058:;
    /* $8058: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x014D); FLAG_NZ(g_cpu.A);
label_805B:;
    /* $805B: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_8065;
label_805D:;
    /* $805D: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_805E:;
    /* $805E: E0 */ maybe_trigger_vblank(2); { int r=g_cpu.X-0x64; g_cpu.C=(g_cpu.X>=0x64)?1:0; FLAG_NZ(r&0xFF); }
label_8060:;
    /* $8060: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) goto label_8076;
label_8062:;
    /* $8062: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0064); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xAABF, 28)) g_cpu.S += 2;
if (g_cpu.S != _cbs) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8062, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8065:;
    /* $8065: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x603D); FLAG_NZ(g_cpu.A);
label_8068:;
    /* $8068: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0x03; FLAG_NZ(g_cpu.A);
label_806A:;
    /* $806A: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_8071;
label_806C:;
    /* $806C: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x08; FLAG_NZ(g_cpu.A);
label_806E:;
    /* $806E: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0070); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F826(); g_code_window_base = _swb; }
if (g_cpu.S != _cbs) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x806E, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8071:;
    /* $8071: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_8072:;
    /* $8072: E0 */ maybe_trigger_vblank(2); { int r=g_cpu.X-0x64; g_cpu.C=(g_cpu.X>=0x64)?1:0; FLAG_NZ(r&0xFF); }
label_8074:;
    /* $8074: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_809C;
label_8076:;
    /* $8076: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x07; FLAG_NZ(g_cpu.X);
label_8078:;
    /* $8078: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xED5D + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_807B:;
    /* $807B: 85 */ maybe_trigger_vblank(3); nes_write(0x16, g_cpu.A);
label_807D:;
    /* $807D: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xED6D + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8080:;
    /* $8080: 85 */ maybe_trigger_vblank(3); nes_write(0x17, g_cpu.A);
label_8082:;
    /* $8082: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xED55 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8085:;
    /* $8085: 85 */ maybe_trigger_vblank(3); nes_write(0x18, g_cpu.A);
label_8087:;
    /* $8087: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xED65 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_808A:;
    /* $808A: 85 */ maybe_trigger_vblank(3); nes_write(0x19, g_cpu.A);
label_808C:;
    /* $808C: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_808E:;
    /* $808E: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x16) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8090:;
    /* $8090: 91 */ maybe_trigger_vblank(6); nes_write((nes_read16zp(0x18) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_8092:;
    /* $8092: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_8093:;
    /* $8093: C0 */ maybe_trigger_vblank(2); { int r=g_cpu.Y-0xC0; g_cpu.C=(g_cpu.Y>=0xC0)?1:0; FLAG_NZ(r&0xFF); }
label_8095:;
    /* $8095: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_808E;
    }
label_8097:;
    /* $8097: CA */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_8098:;
    /* $8098: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8078;
    }
label_809A:;
    /* $809A: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xFF; FLAG_NZ(g_cpu.X);
label_809C:;
    /* $809C: 8E */ maybe_trigger_vblank(4); nes_write(0x0551, g_cpu.X);
label_809F:;
    /* $809F: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_80A1:;
    /* $80A1: 85 */ maybe_trigger_vblank(3); nes_write(0x07, g_cpu.A);
label_80A3:;
    /* $80A3: AE */ maybe_trigger_vblank(4); g_cpu.X = nes_read(0x055E); FLAG_NZ(g_cpu.X);
label_80A6:;
    /* $80A6: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x8F82 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_80A9:;
    /* $80A9: 85 */ maybe_trigger_vblank(3); nes_write(0x18, g_cpu.A);
label_80AB:;
    /* $80AB: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x90CB + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_80AE:;
    /* $80AE: 85 */ maybe_trigger_vblank(3); nes_write(0x19, g_cpu.A);
label_80B0:;
    /* $80B0: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x8F83 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_80B3:;
    /* $80B3: 85 */ maybe_trigger_vblank(3); nes_write(0x1A, g_cpu.A);
label_80B5:;
    /* $80B5: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x90CC + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_80B8:;
    /* $80B8: 85 */ maybe_trigger_vblank(3); nes_write(0x1B, g_cpu.A);
label_80BA:;
    /* $80BA: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x055F); FLAG_NZ(g_cpu.A);
label_80BD:;
    /* $80BD: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_80D3;
label_80BF:;
    /* $80BF: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x9082 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_80C2:;
    /* $80C2: 85 */ maybe_trigger_vblank(3); nes_write(0x18, g_cpu.A);
label_80C4:;
    /* $80C4: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x91CB + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_80C7:;
    /* $80C7: 85 */ maybe_trigger_vblank(3); nes_write(0x19, g_cpu.A);
label_80C9:;
    /* $80C9: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x9083 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_80CC:;
    /* $80CC: 85 */ maybe_trigger_vblank(3); nes_write(0x1A, g_cpu.A);
label_80CE:;
    /* $80CE: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x91CC + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_80D1:;
    /* $80D1: 85 */ maybe_trigger_vblank(3); nes_write(0x1B, g_cpu.A);
label_80D3:;
    /* $80D3: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x18); FLAG_NZ(g_cpu.A);
label_80D5:;
    /* $80D5: C5 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x1A); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_80D7:;
    /* $80D7: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_80FB;
label_80D9:;
    /* $80D9: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x19); FLAG_NZ(g_cpu.A);
label_80DB:;
    /* $80DB: C5 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x1B); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_80DD:;
    /* $80DD: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_80FB;
label_80DF:;
    /* $80DF: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint16_t _rp = (uint16_t)(g_code_window_base | 0x00E1); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xABAA, 28)) g_cpu.S += 2;
if (g_cpu.S != _cbs) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x80DF, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_80E2:;
    /* $80E2: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint16_t _rp = (uint16_t)(g_code_window_base | 0x00E4); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA9F0, 28)) g_cpu.S += 2;
if (g_cpu.S != _cbs) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x80E2, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_80E5:;
    /* $80E5: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint16_t _rp = (uint16_t)(g_code_window_base | 0x00E7); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xAED0, 28)) g_cpu.S += 2;
if (g_cpu.S != _cbs) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x80E5, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_80E8:;
    /* $80E8: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_80E9:;
    /* $80E9: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F02C(); g_code_window_base = _swb; } return;
label_80EC:;
    /* $80EC: E6 */ maybe_trigger_vblank(5); { uint16_t a=0x07; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_80EE:;
    /* $80EE: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x18); FLAG_NZ(g_cpu.A);
label_80F0:;
    /* $80F0: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_80F1:;
    /* $80F1: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x05 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x05); g_cpu.A=r&0xFF; }
label_80F3:;
    /* $80F3: 85 */ maybe_trigger_vblank(3); nes_write(0x18, g_cpu.A);
label_80F5:;
    /* $80F5: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_80D3;
    }
label_80F7:;
    /* $80F7: E6 */ maybe_trigger_vblank(5); { uint16_t a=0x19; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_80F9:;
    /* $80F9: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_80D3;
    }
label_80FB:;
    /* $80FB: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x03; FLAG_NZ(g_cpu.Y);
label_80FD:;
    /* $80FD: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x18) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_80FF:;
    /* $80FF: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0x70; FLAG_NZ(g_cpu.A);
label_8101:;
    /* $8101: 85 */ maybe_trigger_vblank(3); nes_write(0x00, g_cpu.A);
label_8103:;
    /* $8103: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_8105:;
    /* $8105: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x18) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8107:;
    /* $8107: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_8108:;
    /* $8108: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_8109:;
    /* $8109: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_810A:;
    /* $810A: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_810B:;
    /* $810B: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0x00); FLAG_NZ(g_cpu.A);
label_810D:;
    /* $810D: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x10; g_cpu.C=(g_cpu.A>=0x10)?1:0; FLAG_NZ(r&0xFF); }
label_810F:;
    /* $810F: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_8115;
label_8111:;
    /* $8111: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0x0F; FLAG_NZ(g_cpu.A);
label_8113:;
    /* $8113: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_80EC;
    }
label_8115:;
    /* $8115: 85 */ maybe_trigger_vblank(3); nes_write(0x00, g_cpu.A);
label_8117:;
    /* $8117: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x18) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8119:;
    /* $8119: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0x0F; FLAG_NZ(g_cpu.A);
label_811B:;
    /* $811B: 85 */ maybe_trigger_vblank(3); nes_write(0x01, g_cpu.A);
label_811D:;
    /* $811D: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_811E:;
    /* $811E: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x18) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8120:;
    /* $8120: 85 */ maybe_trigger_vblank(3); nes_write(0x02, g_cpu.A);
label_8122:;
    /* $8122: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xFF; FLAG_NZ(g_cpu.X);
label_8124:;
    /* $8124: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x01); FLAG_NZ(g_cpu.A);
label_8126:;
    /* $8126: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_8127:;
    /* $8127: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_8128:;
    /* $8128: ED */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x67EE); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_812B:;
    /* $812B: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8127;
    }
label_812D:;
    /* $812D: 6D */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x67EE); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8130:;
    /* $8130: 85 */ maybe_trigger_vblank(3); nes_write(0x6B, g_cpu.A);
label_8132:;
    /* $8132: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x02); FLAG_NZ(g_cpu.A);
label_8134:;
    /* $8134: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0xF0; FLAG_NZ(g_cpu.A);
label_8136:;
    /* $8136: 85 */ maybe_trigger_vblank(3); nes_write(0x6A, g_cpu.A);
label_8138:;
    /* $8138: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xC0; FLAG_NZ(g_cpu.A);
label_813A:;
    /* $813A: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint16_t _rp = (uint16_t)(g_code_window_base | 0x013C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC698, 28)) g_cpu.S += 2;
if (g_cpu.S != _cbs) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x813A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_813D:;
    /* $813D: 86 */ maybe_trigger_vblank(3); nes_write(0x6D, g_cpu.X);
label_813F:;
    /* $813F: 85 */ maybe_trigger_vblank(3); nes_write(0x6C, g_cpu.A);
label_8141:;
    /* $8141: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x02); FLAG_NZ(g_cpu.A);
label_8143:;
    /* $8143: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8144:;
    /* $8144: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8145:;
    /* $8145: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8146:;
    /* $8146: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8147:;
    /* $8147: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_8148:;
    /* $8148: 65 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x6C); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_814A:;
    /* $814A: 85 */ maybe_trigger_vblank(3); nes_write(0x6C, g_cpu.A);
label_814C:;
    /* $814C: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_8150;
label_814E:;
    /* $814E: E6 */ maybe_trigger_vblank(5); { uint16_t a=0x6D; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8150:;
    /* $8150: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0152); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA342, 28)) g_cpu.S += 2;
if (g_cpu.S != _cbs) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8150, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8153:;
    /* $8153: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_80EC;
    }
label_8155:;
    /* $8155: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x6A); FLAG_NZ(g_cpu.A);
label_8157:;
    /* $8157: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_8158:;
    /* $8158: E5 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0xDD); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_815A:;
    /* $815A: 85 */ maybe_trigger_vblank(3); nes_write(0x6A, g_cpu.A);
label_815C:;
    /* $815C: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x6B); FLAG_NZ(g_cpu.A);
label_815E:;
    /* $815E: E5 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0xDE); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8160:;
    /* $8160: 85 */ maybe_trigger_vblank(3); nes_write(0x6B, g_cpu.A);
label_8162:;
    /* $8162: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_816C;
label_8164:;
    /* $8164: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0xFF; g_cpu.C=(g_cpu.A>=0xFF)?1:0; FLAG_NZ(r&0xFF); }
label_8166:;
    /* $8166: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_817B;
label_8168:;
    /* $8168: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x6A); FLAG_NZ(g_cpu.A);
label_816A:;
    /* $816A: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) goto label_817B;
label_816C:;
    /* $816C: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x6C); FLAG_NZ(g_cpu.A);
label_816E:;
    /* $816E: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_816F:;
    /* $816F: E5 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0xE0); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8171:;
    /* $8171: 85 */ maybe_trigger_vblank(3); nes_write(0x6C, g_cpu.A);
label_8173:;
    /* $8173: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x6D); FLAG_NZ(g_cpu.A);
label_8175:;
    /* $8175: E5 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0xE1); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8177:;
    /* $8177: 85 */ maybe_trigger_vblank(3); nes_write(0x6D, g_cpu.A);
label_8179:;
    /* $8179: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_817E;
label_817B:;
    /* $817B: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xA285, 28); return;
label_817E:;
    /* $817E: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x00); FLAG_NZ(g_cpu.A);
label_8180:;
    /* $8180: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x10; g_cpu.C=(g_cpu.A>=0x10)?1:0; FLAG_NZ(r&0xFF); }
label_8182:;
    /* $8182: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_8187;
label_8184:;
    /* $8184: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xA291, 28); return;
label_8187:;
    /* $8187: AE */ maybe_trigger_vblank(4); g_cpu.X = nes_read(0x6620); FLAG_NZ(g_cpu.X);
label_818A:;
    /* $818A: AC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read(0x056B); FLAG_NZ(g_cpu.Y);
label_818D:;
    /* $818D: C4 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x07); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_818F:;
    /* $818F: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_8193;
label_8191:;
    /* $8191: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_8193:;
    /* $8193: BC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0xA301 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_8196:;
    /* $8196: 84 */ maybe_trigger_vblank(3); nes_write(0x09, g_cpu.Y);
label_8198:;
    /* $8198: BC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0xA305 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_819B:;
    /* $819B: 84 */ maybe_trigger_vblank(3); nes_write(0x04, g_cpu.Y);
label_819D:;
    /* $819D: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x0C; FLAG_NZ(g_cpu.Y);
label_819F:;
    /* $819F: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x08; g_cpu.C=(g_cpu.A>=0x08)?1:0; FLAG_NZ(r&0xFF); }
label_81A1:;
    /* $81A1: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_8220;
label_81A3:;
    /* $81A3: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_81F3;
label_81A5:;
    /* $81A5: AC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read(0x660B); FLAG_NZ(g_cpu.Y);
label_81A8:;
    /* $81A8: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x09; g_cpu.C=(g_cpu.A>=0x09)?1:0; FLAG_NZ(r&0xFF); }
label_81AA:;
    /* $81AA: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_81F3;
label_81AC:;
    /* $81AC: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x0D; g_cpu.C=(g_cpu.A>=0x0D)?1:0; FLAG_NZ(r&0xFF); }
label_81AE:;
    /* $81AE: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_81F8;
label_81B0:;
    /* $81B0: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_81D7;
label_81B2:;
    /* $81B2: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01B4); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA309, 28)) g_cpu.S += 2;
if (g_cpu.S != _cbs) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x81B2, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_81B5:;
    /* $81B5: AC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read(0x660A); FLAG_NZ(g_cpu.Y);
label_81B8:;
    /* $81B8: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01BA); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA288, 28)) g_cpu.S += 2;
if (g_cpu.S != _cbs) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x81B8, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_81BB:;
    /* $81BB: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x01; FLAG_NZ(g_cpu.Y);
label_81BD:;
    /* $81BD: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01BF); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA2A3, 28)) g_cpu.S += 2;
if (g_cpu.S != _cbs) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x81BD, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_81C0:;
    /* $81C0: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x02; FLAG_NZ(g_cpu.Y);
label_81C2:;
    /* $81C2: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01C4); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA2A3, 28)) g_cpu.S += 2;
if (g_cpu.S != _cbs) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x81C2, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_81C5:;
    /* $81C5: AE */ maybe_trigger_vblank(4); g_cpu.X = nes_read(0x0558); FLAG_NZ(g_cpu.X);
label_81C8:;
    /* $81C8: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xCABE + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_81CB:;
    /* $81CB: CD */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x07F3); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_81CE:;
    /* $81CE: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_81D4;
label_81D0:;
    /* $81D0: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_81D2:;
    /* $81D2: 85 */ maybe_trigger_vblank(3); nes_write(0x04, g_cpu.A);
label_81D4:;
    /* $81D4: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xA27E, 28); return;
label_81D7:;
    /* $81D7: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x0B; FLAG_NZ(g_cpu.Y);
label_81D9:;
    /* $81D9: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x0E; g_cpu.C=(g_cpu.A>=0x0E)?1:0; FLAG_NZ(r&0xFF); }
label_81DB:;
    /* $81DB: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_81F3;
label_81DD:;
    /* $81DD: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x0A; FLAG_NZ(g_cpu.Y);
label_81DF:;
    /* $81DF: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xFE; FLAG_NZ(g_cpu.X);
label_81E1:;
    /* $81E1: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x78D4); FLAG_NZ(g_cpu.A);
label_81E4:;
    /* $81E4: 30 */ maybe_trigger_vblank(2); if (g_cpu.N) goto label_81EB;
label_81E6:;
    /* $81E6: AC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read(0x6606); FLAG_NZ(g_cpu.Y);
label_81E9:;
    /* $81E9: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xFA; FLAG_NZ(g_cpu.X);
label_81EB:;
    /* $81EB: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x09); FLAG_NZ(g_cpu.A);
label_81ED:;
    /* $81ED: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0xFF; g_cpu.C=(g_cpu.A>=0xFF)?1:0; FLAG_NZ(r&0xFF); }
label_81EF:;
    /* $81EF: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_81F3;
label_81F1:;
    /* $81F1: 86 */ maybe_trigger_vblank(3); nes_write(0x09, g_cpu.X);
label_81F3:;
    /* $81F3: 84 */ maybe_trigger_vblank(3); nes_write(0x00, g_cpu.Y);
label_81F5:;
    /* $81F5: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xA274, 28); return;
label_81F8:;
    /* $81F8: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x00); FLAG_NZ(g_cpu.A);
label_81FA:;
    /* $81FA: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_81FB:;
    /* $81FB: E9 */ maybe_trigger_vblank(2); { uint8_t m=0x0A; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_81FD:;
    /* $81FD: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_81FE:;
    /* $81FE: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x78D4); FLAG_NZ(g_cpu.A);
label_8201:;
    /* $8201: 3D */ maybe_trigger_vblank(4); g_cpu.A &= nes_read((0xCABE + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8204:;
    /* $8204: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_8210;
label_8206:;
    /* $8206: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_8208:;
    /* $8208: 85 */ maybe_trigger_vblank(3); nes_write(0x04, g_cpu.A);
label_820A:;
    /* $820A: BC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0xA2FE + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_820D:;
    /* $820D: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xA1F3, 28); return;
label_8210:;
    /* $8210: E0 */ maybe_trigger_vblank(2); { int r=g_cpu.X-0x01; g_cpu.C=(g_cpu.X>=0x01)?1:0; FLAG_NZ(r&0xFF); }
label_8212:;
    /* $8212: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_821B;
label_8214:;
    /* $8214: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_8216:;
    /* $8216: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0218); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA2A3, 28)) g_cpu.S += 2;
if (g_cpu.S != _cbs) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8216, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8219:;
    /* $8219: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x01; FLAG_NZ(g_cpu.X);
label_821B:;
    /* $821B: BC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0x6607 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_821E:;
    /* $821E: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_81F3;
    }
label_8220:;
    /* $8220: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x660D); FLAG_NZ(g_cpu.A);
label_8223:;
    /* $8223: 85 */ maybe_trigger_vblank(3); nes_write(0x08, g_cpu.A);
label_8225:;
    /* $8225: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x00); FLAG_NZ(g_cpu.A);
label_8227:;
    /* $8227: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_8228:;
    /* $8228: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_8229:;
    /* $8229: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x15 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x15); g_cpu.A=r&0xFF; }
label_822B:;
    /* $822B: 85 */ maybe_trigger_vblank(3); nes_write(0x00, g_cpu.A);
label_822D:;
    /* $822D: CA */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_822E:;
    /* $822E: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x78D2); FLAG_NZ(g_cpu.A);
label_8231:;
    /* $8231: 3D */ maybe_trigger_vblank(4); g_cpu.A &= nes_read((0xCABE + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8234:;
    /* $8234: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_8248;
label_8236:;
    /* $8236: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xFF; FLAG_NZ(g_cpu.A);
label_8238:;
    /* $8238: 85 */ maybe_trigger_vblank(3); nes_write(0x08, g_cpu.A);
label_823A:;
    /* $823A: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x603D); FLAG_NZ(g_cpu.A);
label_823D:;
    /* $823D: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0x04; FLAG_NZ(g_cpu.A);
label_823F:;
    /* $823F: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_8248;
label_8241:;
    /* $8241: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x00); FLAG_NZ(g_cpu.A);
label_8243:;
    /* $8243: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_8244:;
    /* $8244: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x11 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x11); g_cpu.A=r&0xFF; }
label_8246:;
    /* $8246: 85 */ maybe_trigger_vblank(3); nes_write(0x00, g_cpu.A);
label_8248:;
    /* $8248: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0xFA; FLAG_NZ(g_cpu.Y);
label_824A:;
    /* $824A: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x78D3); FLAG_NZ(g_cpu.A);
label_824D:;
    /* $824D: 3D */ maybe_trigger_vblank(4); g_cpu.A &= nes_read((0xCABE + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8250:;
    /* $8250: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_8254;
label_8252:;
    /* $8252: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0xFE; FLAG_NZ(g_cpu.Y);
label_8254:;
    /* $8254: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x09); FLAG_NZ(g_cpu.A);
label_8256:;
    /* $8256: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0xFF; g_cpu.C=(g_cpu.A>=0xFF)?1:0; FLAG_NZ(r&0xFF); }
label_8258:;
    /* $8258: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_8265;
label_825A:;
    /* $825A: 84 */ maybe_trigger_vblank(3); nes_write(0x09, g_cpu.Y);
label_825C:;
    /* $825C: C0 */ maybe_trigger_vblank(2); { int r=g_cpu.Y-0xFE; g_cpu.C=(g_cpu.Y>=0xFE)?1:0; FLAG_NZ(r&0xFF); }
label_825E:;
    /* $825E: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_8265;
label_8260:;
    /* $8260: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x660C); FLAG_NZ(g_cpu.A);
label_8263:;
    /* $8263: 85 */ maybe_trigger_vblank(3); nes_write(0x04, g_cpu.A);
label_8265:;
    /* $8265: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0267); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA309, 28)) g_cpu.S += 2;
if (g_cpu.S != _cbs) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8265, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8268:;
    /* $8268: A4 */ maybe_trigger_vblank(3); g_cpu.Y = nes_read(0x00); FLAG_NZ(g_cpu.Y);
label_826A:;
    /* $826A: 30 */ maybe_trigger_vblank(2); if (g_cpu.N) goto label_826F;
label_826C:;
    /* $826C: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint16_t _rp = (uint16_t)(g_code_window_base | 0x026E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA288, 28)) g_cpu.S += 2;
if (g_cpu.S != _cbs) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x826C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_826F:;
    /* $826F: A4 */ maybe_trigger_vblank(3); g_cpu.Y = nes_read(0x08); FLAG_NZ(g_cpu.Y);
label_8271:;
    /* $8271: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xA279, 28); return;
}

void func_8309_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8309_b28");
#endif
label_8309:;
    /* $8309: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x00); FLAG_NZ(g_cpu.A);
label_830B:;
    /* $830B: 48 */ maybe_trigger_vblank(3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_830C:;
    /* $830C: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x04); FLAG_NZ(g_cpu.A);
label_830E:;
    /* $830E: 48 */ maybe_trigger_vblank(3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_830F:;
    /* $830F: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0311); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA350, 28)) g_cpu.S += 2;
if (g_cpu.S != _cbs) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x830F, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8312:;
    /* $8312: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0xF8; g_cpu.C=(g_cpu.A>=0xF8)?1:0; FLAG_NZ(r&0xFF); }
label_8314:;
    /* $8314: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) goto label_831E;
label_8316:;
    /* $8316: 48 */ maybe_trigger_vblank(3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_8317:;
    /* $8317: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x09); FLAG_NZ(g_cpu.A);
label_8319:;
    /* $8319: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0xF7; FLAG_NZ(g_cpu.A);
label_831B:;
    /* $831B: 85 */ maybe_trigger_vblank(3); nes_write(0x09, g_cpu.A);
label_831D:;
    /* $831D: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_831E:;
    /* $831E: C5 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x09); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8320:;
    /* $8320: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_833B;
label_8322:;
    /* $8322: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x09); FLAG_NZ(g_cpu.A);
label_8324:;
    /* $8324: 91 */ maybe_trigger_vblank(6); nes_write((nes_read16zp(0x16) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_8326:;
    /* $8326: 85 */ maybe_trigger_vblank(3); nes_write(0x10, g_cpu.A);
label_8328:;
    /* $8328: 84 */ maybe_trigger_vblank(3); nes_write(0x00, g_cpu.Y);
label_832A:;
    /* $832A: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x6B); FLAG_NZ(g_cpu.A);
label_832C:;
    /* $832C: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_833B;
label_832E:;
    /* $832E: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x6D); FLAG_NZ(g_cpu.A);
label_8330:;
    /* $8330: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_833B;
label_8332:;
    /* $8332: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x6C); FLAG_NZ(g_cpu.A);
label_8334:;
    /* $8334: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0xB0; g_cpu.C=(g_cpu.A>=0xB0)?1:0; FLAG_NZ(r&0xFF); }
label_8336:;
    /* $8336: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) goto label_833B;
label_8338:;
    /* $8338: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint16_t _rp = (uint16_t)(g_code_window_base | 0x033A); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8000, 28)) g_cpu.S += 2;
if (g_cpu.S != _cbs) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8338, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_833B:;
    /* $833B: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_833C:;
    /* $833C: 85 */ maybe_trigger_vblank(3); nes_write(0x04, g_cpu.A);
label_833E:;
    /* $833E: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_833F:;
    /* $833F: 85 */ maybe_trigger_vblank(3); nes_write(0x00, g_cpu.A);
label_8341:;
    /* $8341: 60 */ maybe_trigger_vblank(6); g_cpu.S += 2; /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_8288_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8288_b28");
#endif
label_8288:;
    /* $8288: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xA370 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_828B:;
    /* $828B: BE */ maybe_trigger_vblank(4); g_cpu.X = nes_read((0xA3A5 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.X);
label_828E:;
    /* $828E: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xDCEC, -1); return;
}

void func_8279_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8279_b28");
#endif
label_8279:;
    /* $8279: 30 */ maybe_trigger_vblank(2); if (g_cpu.N) goto label_827E;
label_827B:;
    /* $827B: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint16_t _rp = (uint16_t)(g_code_window_base | 0x027D); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA288, 28)) g_cpu.S += 2;
if (g_cpu.S != _cbs) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x827B, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_827E:;
    /* $827E: A4 */ maybe_trigger_vblank(3); g_cpu.Y = nes_read(0x04); FLAG_NZ(g_cpu.Y);
label_8280:;
    /* $8280: 30 */ maybe_trigger_vblank(2); if (g_cpu.N) goto label_8285;
label_8282:;
    /* $8282: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0284); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA288, 28)) g_cpu.S += 2;
if (g_cpu.S != _cbs) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8282, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8285:;
    /* $8285: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xA0EC, 28); return;
}

void func_84B6_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_84B6_b28");
#endif
label_84B6:;
    /* $84B6: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x0C + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_84B8:;
    /* $84B8: EE */ maybe_trigger_vblank(6); { uint16_t a=0x03F4; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_84BB:;
    /* $84BB: 04 */ maybe_trigger_vblank(3); (void)nes_read(0xEE); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_84BD:;
    /* $84BD: E4 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x03); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_84BF:;
    /* $84BF: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_84C0:;
    /* $84C0: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_84C1:;
    /* $84C1: EE */ maybe_trigger_vblank(6); { uint16_t a=0x42EC; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_84C4:;
    /* $84C4: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x84C4); return;
}

void func_A4B6_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A4B6_b28");
#endif
label_A4B6:;
    /* $A4B6: 8A */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_A4B7:;
    /* $A4B7: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint16_t _rp = (uint16_t)(g_code_window_base | 0x04B9); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_EB2F(); g_code_window_base = _swb; }
if (g_cpu.S != _cbs) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA4B7, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A4BA:;
    /* $A4BA: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A4BC:;
    /* $A4BC: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x61EE + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A4BF:;
    /* $A4BF: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x00; g_cpu.C=(g_cpu.A>=0x00)?1:0; FLAG_NZ(r&0xFF); }
label_A4C1:;
    /* $A4C1: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_A4D1;
label_A4C3:;
    /* $A4C3: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x16; FLAG_NZ(g_cpu.A);
label_A4C5:;
    /* $A4C5: 8D */ maybe_trigger_vblank(4); nes_write(0x6031, g_cpu.A);
label_A4C8:;
    /* $A4C8: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x2A; FLAG_NZ(g_cpu.A);
label_A4CA:;
    /* $A4CA: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0xB2; FLAG_NZ(g_cpu.Y);
label_A4CC:;
    /* $A4CC: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint16_t _rp = (uint16_t)(g_code_window_base | 0x04CE); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xCCA7, 28)) g_cpu.S += 2;
if (g_cpu.S != _cbs) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA4CC, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A4CF:;
    /* $A4CF: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_A4D0:;
    /* $A4D0: 60 */ maybe_trigger_vblank(6); g_cpu.S += 2; /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A4D1:;
    /* $A4D1: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x01; g_cpu.C=(g_cpu.A>=0x01)?1:0; FLAG_NZ(r&0xFF); }
label_A4D3:;
    /* $A4D3: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_A4E2;
label_A4D5:;
    /* $A4D5: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x21; FLAG_NZ(g_cpu.A);
label_A4D7:;
    /* $A4D7: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint16_t _rp = (uint16_t)(g_code_window_base | 0x04D9); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F826(); g_code_window_base = _swb; }
if (g_cpu.S != _cbs) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA4D7, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A4DA:;
    /* $A4DA: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_A4DC:;
    /* $A4DC: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint16_t _rp = (uint16_t)(g_code_window_base | 0x04DE); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E385(); g_code_window_base = _swb; }
if (g_cpu.S != _cbs) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA4DC, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A4DF:;
    /* $A4DF: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8558, 28); return;
label_A4E2:;
    /* $A4E2: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x02; g_cpu.C=(g_cpu.A>=0x02)?1:0; FLAG_NZ(r&0xFF); }
label_A4E4:;
    /* $A4E4: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_A4FE;
label_A4E6:;
    /* $A4E6: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x19; FLAG_NZ(g_cpu.A);
label_A4E8:;
    /* $A4E8: 8D */ maybe_trigger_vblank(4); nes_write(0x6026, g_cpu.A);
label_A4EB:;
    /* $A4EB: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint16_t _rp = (uint16_t)(g_code_window_base | 0x04ED); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E376(); g_code_window_base = _swb; }
if (g_cpu.S != _cbs) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA4EB, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A4EE:;
    /* $A4EE: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x10; FLAG_NZ(g_cpu.A);
label_A4F0:;
    /* $A4F0: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint16_t _rp = (uint16_t)(g_code_window_base | 0x04F2); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F826(); g_code_window_base = _swb; }
if (g_cpu.S != _cbs) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA4F0, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A4F3:;
    /* $A4F3: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x05FB); FLAG_NZ(g_cpu.A);
label_A4F6:;
    /* $A4F6: 09 */ maybe_trigger_vblank(2); g_cpu.A |= 0x40; FLAG_NZ(g_cpu.A);
label_A4F8:;
    /* $A4F8: 8D */ maybe_trigger_vblank(4); nes_write(0x05FB, g_cpu.A);
label_A4FB:;
    /* $A4FB: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8558, 28); return;
label_A4FE:;
    /* $A4FE: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x03; g_cpu.C=(g_cpu.A>=0x03)?1:0; FLAG_NZ(r&0xFF); }
label_A500:;
    /* $A500: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_A510;
label_A502:;
    /* $A502: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x16; FLAG_NZ(g_cpu.A);
label_A504:;
    /* $A504: 8D */ maybe_trigger_vblank(4); nes_write(0x6031, g_cpu.A);
label_A507:;
    /* $A507: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x06; FLAG_NZ(g_cpu.A);
label_A509:;
    /* $A509: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0xB2; FLAG_NZ(g_cpu.Y);
label_A50B:;
    /* $A50B: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint16_t _rp = (uint16_t)(g_code_window_base | 0x050D); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xCCA7, 28)) g_cpu.S += 2;
if (g_cpu.S != _cbs) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA50B, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A50E:;
    /* $A50E: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_A50F:;
    /* $A50F: 60 */ maybe_trigger_vblank(6); g_cpu.S += 2; /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A510:;
    /* $A510: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x04; g_cpu.C=(g_cpu.A>=0x04)?1:0; FLAG_NZ(r&0xFF); }
label_A512:;
    /* $A512: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_A536;
label_A514:;
    /* $A514: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0516); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x85D4, 28)) g_cpu.S += 2;
if (g_cpu.S != _cbs) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA514, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A517:;
    /* $A517: 9D */ maybe_trigger_vblank(5); nes_write((0x61DC + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A51A:;
    /* $A51A: 5D */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0x60F2 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A51D:;
    /* $A51D: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) goto label_A534;
label_A51F:;
    /* $A51F: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x60E0 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A522:;
    /* $A522: 49 */ maybe_trigger_vblank(2); g_cpu.A ^= 0xFF; FLAG_NZ(g_cpu.A);
label_A524:;
    /* $A524: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_A525:;
    /* $A525: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x01 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x01); g_cpu.A=r&0xFF; }
label_A527:;
    /* $A527: 9D */ maybe_trigger_vblank(5); nes_write((0x60E0 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A52A:;
    /* $A52A: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x60F2 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A52D:;
    /* $A52D: 49 */ maybe_trigger_vblank(2); g_cpu.A ^= 0xFF; FLAG_NZ(g_cpu.A);
label_A52F:;
    /* $A52F: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x00 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x00); g_cpu.A=r&0xFF; }
label_A531:;
    /* $A531: 9D */ maybe_trigger_vblank(5); nes_write((0x60F2 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A534:;
    /* $A534: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_A535:;
    /* $A535: 60 */ maybe_trigger_vblank(6); g_cpu.S += 2; /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A536:;
    /* $A536: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x05; g_cpu.C=(g_cpu.A>=0x05)?1:0; FLAG_NZ(r&0xFF); }
label_A538:;
    /* $A538: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_A558;
label_A53A:;
    /* $A53A: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x05E3); FLAG_NZ(g_cpu.A);
label_A53D:;
    /* $A53D: 8D */ maybe_trigger_vblank(4); nes_write(0x05EA, g_cpu.A);
label_A540:;
    /* $A540: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x05E0); FLAG_NZ(g_cpu.A);
label_A543:;
    /* $A543: 8D */ maybe_trigger_vblank(4); nes_write(0x05EB, g_cpu.A);
label_A546:;
    /* $A546: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x0598); FLAG_NZ(g_cpu.A);
label_A549:;
    /* $A549: 8D */ maybe_trigger_vblank(4); nes_write(0x05EC, g_cpu.A);
label_A54C:;
    /* $A54C: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x14; FLAG_NZ(g_cpu.A);
label_A54E:;
    /* $A54E: 8D */ maybe_trigger_vblank(4); nes_write(0x6031, g_cpu.A);
label_A551:;
    /* $A551: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x03; FLAG_NZ(g_cpu.A);
label_A553:;
    /* $A553: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0xA7; FLAG_NZ(g_cpu.Y);
label_A555:;
    /* $A555: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0557); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E302(); g_code_window_base = _swb; }
if (g_cpu.S != _cbs) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA555, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A558:;
    /* $A558: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A55A:;
    /* $A55A: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xD655, -1); return;
}

void func_870F_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_870F_b28");
#endif
label_870F:;
    /* $870F: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0xFF + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8711:;
    /* $8711: 40 */ maybe_trigger_vblank(6); /* RTI */ g_cpu.S++; { uint8_t p=g_ram[0x100+g_cpu.S]; g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1; g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
    g_cpu.S++; { uint8_t _rti_lo = g_ram[0x100+g_cpu.S];
    g_cpu.S++; uint8_t _rti_hi = g_ram[0x100+g_cpu.S];
    g_rti_target = (_rti_hi << 8) | _rti_lo; }
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A70F_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A70F_b28");
#endif
label_A70F:;
    /* $A70F: AE */ maybe_trigger_vblank(4); g_cpu.X = nes_read(0x614D); FLAG_NZ(g_cpu.X);
label_A712:;
    /* $A712: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x6320 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A715:;
    /* $A715: 30 */ maybe_trigger_vblank(2); if (g_cpu.N) goto label_A718;
label_A717:;
    /* $A717: 60 */ maybe_trigger_vblank(6); g_cpu.S += 2; /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A718:;
    /* $A718: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x05FB); FLAG_NZ(g_cpu.A);
label_A71B:;
    /* $A71B: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_A71C:;
    /* $A71C: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_A717;
    }
label_A71E:;
    /* $A71E: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x05FB); FLAG_NZ(g_cpu.A);
label_A721:;
    /* $A721: 09 */ maybe_trigger_vblank(2); g_cpu.A |= 0x01; FLAG_NZ(g_cpu.A);
label_A723:;
    /* $A723: 8D */ maybe_trigger_vblank(4); nes_write(0x05FB, g_cpu.A);
label_A726:;
    /* $A726: AE */ maybe_trigger_vblank(4); g_cpu.X = nes_read(0x614D); FLAG_NZ(g_cpu.X);
label_A729:;
    /* $A729: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x6380 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A72C:;
    /* $A72C: 8D */ maybe_trigger_vblank(4); nes_write(0x78E8, g_cpu.A);
label_A72F:;
    /* $A72F: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x63A0 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A732:;
    /* $A732: 8D */ maybe_trigger_vblank(4); nes_write(0x78E9, g_cpu.A);
label_A735:;
    /* $A735: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x63C0 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A738:;
    /* $A738: 8D */ maybe_trigger_vblank(4); nes_write(0x78EA, g_cpu.A);
label_A73B:;
    /* $A73B: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x627F); FLAG_NZ(g_cpu.A);
label_A73E:;
    /* $A73E: 8D */ maybe_trigger_vblank(4); nes_write(0x78EB, g_cpu.A);
label_A741:;
    /* $A741: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x6291); FLAG_NZ(g_cpu.A);
label_A744:;
    /* $A744: 8D */ maybe_trigger_vblank(4); nes_write(0x78EC, g_cpu.A);
label_A747:;
    /* $A747: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x62A3); FLAG_NZ(g_cpu.A);
label_A74A:;
    /* $A74A: 8D */ maybe_trigger_vblank(4); nes_write(0x78ED, g_cpu.A);
label_A74D:;
    /* $A74D: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x6360 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A750:;
    /* $A750: 8D */ maybe_trigger_vblank(4); nes_write(0x78EE, g_cpu.A);
label_A753:;
    /* $A753: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x63E0 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A756:;
    /* $A756: 8D */ maybe_trigger_vblank(4); nes_write(0x78EF, g_cpu.A);
label_A759:;
    /* $A759: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x0501); FLAG_NZ(g_cpu.A);
label_A75C:;
    /* $A75C: 8D */ maybe_trigger_vblank(4); nes_write(0x78F0, g_cpu.A);
label_A75F:;
    /* $A75F: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x0B; FLAG_NZ(g_cpu.A);
label_A761:;
    /* $A761: 9D */ maybe_trigger_vblank(5); nes_write((0x6380 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A764:;
    /* $A764: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xAA; FLAG_NZ(g_cpu.A);
label_A766:;
    /* $A766: 9D */ maybe_trigger_vblank(5); nes_write((0x63A0 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A769:;
    /* $A769: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x16; FLAG_NZ(g_cpu.A);
label_A76B:;
    /* $A76B: 9D */ maybe_trigger_vblank(5); nes_write((0x63C0 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A76E:;
    /* $A76E: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A770:;
    /* $A770: 9D */ maybe_trigger_vblank(5); nes_write((0x6360 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A773:;
    /* $A773: 60 */ maybe_trigger_vblank(6); g_cpu.S += 2; /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_85D4_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_85D4_b28");
#endif
label_85D4:;
    /* $85D4: 98 */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_85D5:;
    /* $85D5: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x00 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_85D7:;
    /* $85D7: EE */ maybe_trigger_vblank(6); { uint16_t a=0x0188; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_85DA:;
    /* $85DA: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_85DB:;
    /* $85DB: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_85DC:;
    /* $85DC: EE */ maybe_trigger_vblank(6); { uint16_t a=0x019A; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_85DF:;
    /* $85DF: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x85DF); return;
}

void func_A5D4_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A5D4_b28");
#endif
label_A5D4:;
    /* $A5D4: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A5D6:;
    /* $A5D6: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x6074 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A5D9:;
    /* $A5D9: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_A5DA:;
    /* $A5DA: ED */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x6075); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A5DD:;
    /* $A5DD: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x6086 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A5E0:;
    /* $A5E0: ED */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x6087); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A5E3:;
    /* $A5E3: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0x80; FLAG_NZ(g_cpu.A);
label_A5E5:;
    /* $A5E5: 09 */ maybe_trigger_vblank(2); g_cpu.A |= 0x40; FLAG_NZ(g_cpu.A);
label_A5E7:;
    /* $A5E7: 8D */ maybe_trigger_vblank(4); nes_write(0x050D, g_cpu.A);
label_A5EA:;
    /* $A5EA: 60 */ maybe_trigger_vblank(6); g_cpu.S += 2; /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_85BA_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_85BA_b28");
#endif
label_85BA:;
    /* $85BA: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x00 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_85BC:;
    /* $85BC: EE */ maybe_trigger_vblank(6); { uint16_t a=0x0182; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_85BF:;
    /* $85BF: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_85C0:;
    /* $85C0: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_85C1:;
    /* $85C1: EE */ maybe_trigger_vblank(6); { uint16_t a=0x0194; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_85C4:;
    /* $85C4: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x85C4); return;
}

void func_A5BA_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A5BA_b28");
#endif
label_A5BA:;
    /* $A5BA: 85 */ maybe_trigger_vblank(3); nes_write(0x10, g_cpu.A);
label_A5BC:;
    /* $A5BC: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A5BE:;
    /* $A5BE: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x61CA + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A5C1:;
    /* $A5C1: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_A5D2;
label_A5C3:;
    /* $A5C3: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_A5C4:;
    /* $A5C4: E5 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x10); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A5C6:;
    /* $A5C6: 9D */ maybe_trigger_vblank(5); nes_write((0x61CA + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A5C9:;
    /* $A5C9: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_A5D2;
label_A5CB:;
    /* $A5CB: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) goto label_A5D3;
label_A5CD:;
    /* $A5CD: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A5CF:;
    /* $A5CF: 9D */ maybe_trigger_vblank(5); nes_write((0x61CA + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A5D2:;
    /* $A5D2: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_A5D3:;
    /* $A5D3: 60 */ maybe_trigger_vblank(6); g_cpu.S += 2; /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_8561_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8561_b28");
#endif
label_8561:;
    /* $8561: DA */ maybe_trigger_vblank(2); /* NOP */
label_8562:;
    /* $8562: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x00 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8564:;
    /* $8564: EC */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x03CA); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8567:;
    /* $8567: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_8568:;
    /* $8568: EB */ maybe_trigger_vblank(2); { uint8_t m=0xF2; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_856A:;
    /* $856A: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x04 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_856C:;
    /* $856C: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_856D:;
    /* $856D: EC */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x03DA); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8570:;
    /* $8570: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8570); return;
}

static void func_A561_b28_body(int _entry) {
    switch (_entry) {
        case 1: goto label_A565;
        case 2: goto label_A580;
        case 3: goto label_A5A5;
        case 4: goto label_A5B9;
    }
label_A561:;
    /* $A561: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x0C; FLAG_NZ(g_cpu.Y);
label_A563:;
    /* $A563: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_A582;
label_A565:;
    /* $A565: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x0A; FLAG_NZ(g_cpu.Y);
label_A567:;
    /* $A567: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x27) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A569:;
    /* $A569: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) goto label_A574;
label_A56B:;
    /* $A56B: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x05; FLAG_NZ(g_cpu.Y);
label_A56D:;
    /* $A56D: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x27) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A56F:;
    /* $A56F: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x01; FLAG_NZ(g_cpu.X);
label_A571:;
    /* $A571: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0573); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8605, 28)) g_cpu.S += 2;
if (g_cpu.S != _cbs) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA571, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A574:;
    /* $A574: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x09; FLAG_NZ(g_cpu.Y);
label_A576:;
    /* $A576: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_A582;
label_A578:;
    /* $A578: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x0F; FLAG_NZ(g_cpu.Y);
label_A57A:;
    /* $A57A: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_A582;
label_A57C:;
    /* $A57C: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x12; FLAG_NZ(g_cpu.Y);
label_A57E:;
    /* $A57E: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_A582;
label_A580:;
    /* $A580: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x06; FLAG_NZ(g_cpu.Y);
label_A582:;
    /* $A582: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x27) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A584:;
    /* $A584: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_A585:;
    /* $A585: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A586:;
    /* $A586: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x27) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A588:;
    /* $A588: 30 */ maybe_trigger_vblank(2); if (g_cpu.N) goto label_A5A3;
label_A58A:;
    /* $A58A: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_A58E;
label_A58C:;
    /* $A58C: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_A58D:;
    /* $A58D: 60 */ maybe_trigger_vblank(6); g_cpu.S += 2; /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A58E:;
    /* $A58E: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A58F:;
    /* $A58F: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x27) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A591:;
    /* $A591: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_A592:;
    /* $A592: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xD49D + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A595:;
    /* $A595: 85 */ maybe_trigger_vblank(3); nes_write(0x16, g_cpu.A);
label_A597:;
    /* $A597: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xD4A7 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A59A:;
    /* $A59A: 85 */ maybe_trigger_vblank(3); nes_write(0x17, g_cpu.A);
label_A59C:;
    /* $A59C: A4 */ maybe_trigger_vblank(3); g_cpu.Y = nes_read(0x6E); FLAG_NZ(g_cpu.Y);
label_A59E:;
    /* $A59E: 8A */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_A59F:;
    /* $A59F: 91 */ maybe_trigger_vblank(6); nes_write((nes_read16zp(0x16) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_A5A1:;
    /* $A5A1: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_A5A2:;
    /* $A5A2: 60 */ maybe_trigger_vblank(6); g_cpu.S += 2; /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A5A3:;
    /* $A5A3: 48 */ maybe_trigger_vblank(3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_A5A4:;
    /* $A5A4: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A5A5:;
    /* $A5A5: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x27) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A5A7:;
    /* $A5A7: 8D */ maybe_trigger_vblank(4); nes_write(0x6031, g_cpu.A);
label_A5AA:;
    /* $A5AA: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A5AB:;
    /* $A5AB: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_A5AC:;
    /* $A5AC: 8A */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_A5AD:;
    /* $A5AD: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A5AF:;
    /* $A5AF: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint16_t _rp = (uint16_t)(g_code_window_base | 0x05B1); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xCCA7, 28)) g_cpu.S += 2;
if (g_cpu.S != _cbs) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA5AF, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A5B2:;
    /* $A5B2: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x050D); FLAG_NZ(g_cpu.A);
label_A5B5:;
    /* $A5B5: 9D */ maybe_trigger_vblank(5); nes_write((0x61DC + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A5B8:;
    /* $A5B8: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_A5B9:;
    /* $A5B9: 60 */ maybe_trigger_vblank(6); g_cpu.S += 2; /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A561_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A561_b28");
#endif
    func_A561_b28_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_A565_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A565_b28");
#endif
    func_A561_b28_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_A580_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A580_b28");
#endif
    func_A561_b28_body(2);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_A5A5_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A5A5_b28");
#endif
    func_A561_b28_body(3);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_A5B9_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A5B9_b28");
#endif
    func_A561_b28_body(4);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_8461_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8461_b28");
#endif
label_8461:;
    /* $8461: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_8462:;
    /* $8462: FC */ maybe_trigger_vblank(4); (void)nes_read((0xA0DE + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8465:;
    /* $8465: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_8466:;
    /* $8466: 06 */ maybe_trigger_vblank(5); { uint16_t a=0x0C; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8468:;
    /* $8468: EE */ maybe_trigger_vblank(6); { uint16_t a=0x01A6; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_846B:;
    /* $846B: 0C */ maybe_trigger_vblank(4); (void)nes_read(0xA4DE); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_846E:;
    /* $846E: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x04 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8470:;
    /* $8470: EE */ maybe_trigger_vblank(6); { uint16_t a=0x01B2; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8473:;
    /* $8473: 04 */ maybe_trigger_vblank(3); (void)nes_read(0xDE); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8475:;
    /* $8475: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0478), 28); return; }
label_8477:;
    /* $8477: FC */ maybe_trigger_vblank(4); (void)nes_read((0xA2EE + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_847A:;
    /* $847A: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0xFC + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_847C:;
    /* $847C: DE */ maybe_trigger_vblank(7); { uint16_t a=(0x01A0 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_847F:;
    /* $847F: 06 */ maybe_trigger_vblank(5); { uint16_t a=0x0C; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8481:;
    /* $8481: EE */ maybe_trigger_vblank(6); { uint16_t a=0x02A6; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8484:;
    /* $8484: 0C */ maybe_trigger_vblank(4); (void)nes_read(0xA4DE); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8487:;
    /* $8487: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_8488:;
    /* $8488: 04 */ maybe_trigger_vblank(3); (void)nes_read(0xEE); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_848A:;
    /* $848A: B2 */ maybe_trigger_vblank(2); /* ILLEGAL $B2 — skip 1 */
label_848B:;
    /* $848B: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_848C:;
    /* $848C: 04 */ maybe_trigger_vblank(3); (void)nes_read(0xDE); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_848E:;
    /* $848E: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0492), 28); return; }
label_8490:;
    /* $8490: FC */ maybe_trigger_vblank(4); (void)nes_read((0xA2EE + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8493:;
    /* $8493: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_8494:;
    /* $8494: FC */ maybe_trigger_vblank(4); (void)nes_read((0xA0DE + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8497:;
    /* $8497: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_8498:;
    /* $8498: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x0E + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_849A:;
    /* $849A: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0492), 28); return; }
label_849C:;
    /* $849C: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x06 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_849E:;
    /* $849E: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0486), 28); return; }
label_84A0:;
    /* $84A0: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xFE + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_84A2:;
    /* $84A2: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_847A;
    }
label_84A4:;
    /* $84A4: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x03 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_84A6:;
    /* $84A6: FA */ maybe_trigger_vblank(2); /* NOP */
label_84A7:;
    /* $84A7: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0471), 28); return; }
label_84A9:;
    /* $84A9: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x02 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_84AB:;
    /* $84AB: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0485), 28); return; }
label_84AD:;
    /* $84AD: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x0A + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_84AF:;
    /* $84AF: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0499), 28); return; }
label_84B1:;
    /* $84B1: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x03 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_84B3:;
    /* $84B3: FC */ maybe_trigger_vblank(4); (void)nes_read((0xF4EE + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_84B6:;
    /* $84B6: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x0C + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_84B8:;
    /* $84B8: EE */ maybe_trigger_vblank(6); { uint16_t a=0x03F4; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_84BB:;
    /* $84BB: 04 */ maybe_trigger_vblank(3); (void)nes_read(0xEE); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_84BD:;
    /* $84BD: E4 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x03); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_84BF:;
    /* $84BF: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_84C0:;
    /* $84C0: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_84C1:;
    /* $84C1: EE */ maybe_trigger_vblank(6); { uint16_t a=0x42EC; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_84C4:;
    /* $84C4: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x84C4); return;
label_84C5:; return;
label_84C8:; return;
label_84C9:; return;
label_84CB:; return;
label_84CC:; return;
label_84CD:; return;
label_84D0:; return;
label_84D1:; return;
label_84D2:; return;
label_84D4:; return;
label_84D5:; return;
label_84D6:; return;
label_84D8:; return;
label_84D9:; return;
label_84DA:; return;
label_84DB:; return;
label_84DC:; return;
label_84DF:; return;
label_84E0:; return;
label_84E3:; return;
label_84E4:; return;
label_84E5:; return;
label_84E8:; return;
label_84E9:; return;
label_84EC:; return;
label_84EE:; return;
label_84F1:; return;
label_84F3:; return;
label_84F6:; return;
label_84F8:; return;
label_84F9:; return;
label_84FB:; return;
label_84FD:; return;
label_84FE:; return;
label_8501:; return;
label_8502:; return;
label_8505:; return;
label_8506:; return;
label_8509:; return;
label_850A:; return;
label_850B:; return;
label_850E:; return;
label_850F:; return;
label_8512:; return;
label_8513:; return;
label_8514:; return;
label_8517:; return;
label_8518:; return;
label_851B:; return;
label_851C:; return;
label_851D:; return;
label_8520:; return;
label_8521:; return;
label_8524:; return;
label_8525:; return;
label_8526:; return;
label_8529:; return;
label_852A:; return;
label_852D:; return;
label_852E:; return;
label_852F:; return;
label_8532:; return;
label_8533:; return;
label_8536:; return;
label_8537:; return;
label_8538:; return;
label_853B:; return;
label_853C:; return;
label_853F:; return;
label_8540:; return;
label_8541:; return;
label_8544:; return;
label_8545:; return;
label_8548:; return;
label_8549:; return;
label_854A:; return;
label_854D:; return;
label_854E:; return;
label_8551:; return;
label_8553:; return;
label_8556:; return;
label_8557:; return;
label_855A:; return;
label_855C:; return;
label_855E:; return;
label_8560:; return;
label_8563:; return;
label_8564:; return;
label_8567:; return;
label_8568:; return;
label_856A:; return;
label_856C:; return;
label_856D:; return;
label_8570:; return;
label_8571:; return;
label_8574:; return;
label_8575:; return;
label_8576:; return;
label_8577:; return;
label_8578:; return;
label_857A:; return;
label_857B:; return;
label_857D:; return;
label_857E:; return;
label_857F:; return;
label_8580:; return;
label_8581:; return;
label_8582:; return;
label_8585:; return;
label_8586:; return;
label_8589:; return;
label_858A:; return;
label_858D:; return;
label_858E:; return;
label_8590:; return;
label_8592:; return;
label_8593:; return;
label_8596:; return;
label_8597:; return;
label_8599:; return;
label_859B:; return;
label_859C:; return;
label_859F:; return;
label_85A0:; return;
label_85A2:; return;
label_85A4:; return;
label_85A5:; return;
label_85A8:; return;
label_85A9:; return;
label_85AB:; return;
label_85AD:; return;
label_85AE:; return;
label_85AF:; return;
label_85B2:; return;
label_85B3:; return;
label_85B6:; return;
label_85B7:; return;
label_85B8:; return;
label_85BB:; return;
label_85BC:; return;
label_85BF:; return;
label_85C0:; return;
label_85C1:; return;
label_85C4:; return;
label_85C5:; return;
label_85C8:; return;
label_85C9:; return;
label_85CA:; return;
label_85CD:; return;
label_85CE:; return;
label_85D1:; return;
label_85D2:; return;
label_85D3:; return;
label_85D6:; return;
label_85D7:; return;
label_85DA:; return;
label_85DB:; return;
label_85DC:; return;
label_85DF:; return;
label_85E0:; return;
label_85E3:; return;
label_85E4:; return;
label_85E5:; return;
label_85E8:; return;
label_85E9:; return;
label_85EC:; return;
label_85ED:; return;
label_85EE:; return;
label_85EF:; return;
label_85F0:; return;
label_85F1:; return;
label_85F3:; return;
label_85F4:; return;
label_85F5:; return;
label_85F6:; return;
label_85F7:; return;
label_85F8:; return;
label_85F9:; return;
label_85FA:; return;
label_85FC:; return;
label_85FD:; return;
label_85FE:; return;
label_85FF:; return;
label_8600:; return;
label_8601:; return;
label_8604:; return;
label_8605:; return;
label_8608:; return;
label_860A:; return;
label_860C:; return;
label_860E:; return;
label_860F:; return;
label_8611:; return;
label_8613:; return;
label_8614:; return;
label_8616:; return;
label_8618:; return;
label_8619:; return;
label_861B:; return;
label_861D:; return;
label_8620:; return;
label_8622:; return;
label_8625:; return;
label_8627:; return;
label_862A:; return;
label_862D:; return;
label_862F:; return;
label_8631:; return;
label_8634:; return;
label_8635:; return;
label_8638:; return;
label_863B:; return;
label_863E:; return;
label_8641:; return;
label_8643:; return;
label_8645:; return;
label_8648:; return;
label_864B:; return;
label_864E:; return;
label_8651:; return;
label_8652:; return;
label_8653:; return;
label_8656:; return;
label_8658:; return;
label_865A:; return;
label_865C:; return;
label_865F:; return;
label_8661:; return;
label_8662:; return;
label_8664:; return;
label_8665:; return;
label_8667:; return;
label_8668:; return;
label_866A:; return;
label_866B:; return;
label_866E:; return;
label_8671:; return;
label_8673:; return;
label_8676:; return;
label_8679:; return;
label_867B:; return;
label_867E:; return;
label_8680:; return;
label_8681:; return;
label_8683:; return;
label_8684:; return;
label_8686:; return;
label_8687:; return;
label_8689:; return;
label_868A:; return;
label_868D:; return;
label_8690:; return;
label_8692:; return;
label_8695:; return;
label_8698:; return;
label_8699:; return;
label_869B:; return;
label_869C:; return;
label_869F:; return;
label_86A1:; return;
label_86A3:; return;
label_86A4:; return;
label_86A5:; return;
label_86A6:; return;
label_86A7:; return;
label_86A8:; return;
label_86A9:; return;
label_86AB:; return;
label_86AD:; return;
label_86AF:; return;
label_86B2:; return;
label_86B4:; return;
label_86B6:; return;
label_86B8:; return;
label_86BA:; return;
label_86BC:; return;
label_86BE:; return;
label_86C1:; return;
label_86C4:; return;
label_86C5:; return;
label_86C8:; return;
label_86CB:; return;
label_86CE:; return;
label_86CF:; return;
label_86D0:; return;
label_86D3:; return;
label_86D6:; return;
label_86D8:; return;
label_86DA:; return;
label_86DC:; return;
label_86DE:; return;
label_86DF:; return;
label_86E1:; return;
label_86E3:; return;
label_86E5:; return;
label_86E7:; return;
label_86E8:; return;
label_86EB:; return;
label_86EE:; return;
label_86F1:; return;
label_86F3:; return;
label_86F5:; return;
label_86F8:; return;
label_86FA:; return;
label_86FC:; return;
label_86FE:; return;
label_86FF:; return;
label_8701:; return;
label_8703:; return;
label_8705:; return;
label_8706:; return;
label_8708:; return;
label_870B:; return;
label_870D:; return;
label_8710:; return;
label_8713:; return;
label_8714:; return;
label_8715:; return;
label_8716:; return;
label_8717:; return;
label_8719:; return;
label_871A:; return;
label_871B:; return;
label_871C:; return;
label_871E:; return;
label_871F:; return;
label_8720:; return;
label_8721:; return;
label_8723:; return;
label_8726:; return;
label_8729:; return;
label_872C:; return;
label_872F:; return;
label_8731:; return;
label_8734:; return;
label_8735:; return;
label_8737:; return;
label_8738:; return;
label_8739:; return;
label_873A:; return;
label_873B:; return;
label_873C:; return;
label_873D:; return;
label_8740:; return;
label_8741:; return;
label_8744:; return;
label_8747:; return;
label_8749:; return;
label_874B:; return;
label_874C:; return;
label_874F:; return;
label_8750:; return;
label_8753:; return;
label_8755:; return;
label_8757:; return;
label_8758:; return;
label_8759:; return;
label_875C:; return;
label_875D:; return;
label_875F:; return;
label_8760:; return;
label_8763:; return;
label_8765:; return;
label_8766:; return;
label_8769:; return;
label_876B:; return;
label_876C:; return;
label_876D:; return;
label_8770:; return;
label_8773:; return;
label_8775:; return;
label_8778:; return;
label_877A:; return;
label_877D:; return;
label_877E:; return;
label_8780:; return;
label_8782:; return;
label_8785:; return;
label_8788:; return;
label_878A:; return;
label_878D:; return;
label_878E:; return;
label_8790:; return;
label_8791:; return;
label_8792:; return;
label_8795:; return;
label_8796:; return;
label_8798:; return;
label_8799:; return;
label_879B:; return;
label_879E:; return;
label_87A0:; return;
label_87A2:; return;
label_87A5:; return;
label_87A6:; return;
label_87A9:; return;
label_87AA:; return;
label_87AC:; return;
label_87AE:; return;
label_87B1:; return;
label_87B2:; return;
label_87B5:; return;
label_87B8:; return;
label_87BA:; return;
label_87BB:; return;
label_87BC:; return;
label_87BE:; return;
label_87BF:; return;
label_87C0:; return;
label_87C2:; return;
label_87C3:; return;
label_87C6:; return;
label_87C7:; return;
label_87CA:; return;
label_87CB:; return;
label_87CC:; return;
label_87CD:; return;
label_87CF:; return;
label_87D0:; return;
label_87D1:; return;
label_87D3:; return;
label_87D4:; return;
label_87D5:; return;
label_87D7:; return;
label_87D8:; return;
label_87DB:; return;
label_87DC:; return;
label_87DF:; return;
label_87E1:; return;
label_87E2:; return;
label_87E4:; return;
label_87E7:; return;
label_87EA:; return;
label_87EC:; return;
label_87EF:; return;
label_87F1:; return;
label_87F4:; return;
label_87F5:; return;
label_87F8:; return;
label_87F9:; return;
label_87FC:; return;
label_87FF:; return;
label_8801:; return;
label_8804:; return;
label_8807:; return;
label_8809:; return;
label_880A:; return;
label_880D:; return;
label_880E:; return;
label_8811:; return;
label_8814:; return;
label_8816:; return;
label_8817:; return;
label_8818:; return;
label_881A:; return;
label_881B:; return;
label_881C:; return;
label_881E:; return;
label_881F:; return;
label_8822:; return;
label_8823:; return;
label_8826:; return;
label_8829:; return;
label_882B:; return;
label_882C:; return;
label_882D:; return;
label_882F:; return;
label_8830:; return;
label_8831:; return;
label_8833:; return;
label_8834:; return;
label_8837:; return;
label_8838:; return;
label_883B:; return;
label_883E:; return;
label_8840:; return;
label_8843:; return;
label_8846:; return;
label_8848:; return;
label_884A:; return;
label_884C:; return;
label_884D:; return;
label_8850:; return;
label_8851:; return;
label_8854:; return;
label_8857:; return;
label_8859:; return;
label_885B:; return;
label_885D:; return;
label_8860:; return;
label_8861:; return;
label_8863:; return;
label_8865:; return;
label_8867:; return;
label_8869:; return;
label_886B:; return;
label_886D:; return;
label_8870:; return;
label_8872:; return;
label_8874:; return;
label_8877:; return;
label_8878:; return;
label_8879:; return;
label_887B:; return;
label_887D:; return;
label_8880:; return;
label_8882:; return;
label_8884:; return;
label_8886:; return;
label_8888:; return;
label_888A:; return;
label_888C:; return;
label_888E:; return;
label_8890:; return;
label_8892:; return;
label_8894:; return;
label_8895:; return;
label_8896:; return;
label_8899:; return;
label_889C:; return;
label_889F:; return;
label_88A0:; return;
label_88A1:; return;
label_88A3:; return;
label_88A4:; return;
label_88A5:; return;
label_88A7:; return;
label_88AA:; return;
label_88AC:; return;
label_88AE:; return;
label_88B1:; return;
label_88B3:; return;
label_88B5:; return;
label_88B8:; return;
label_88BA:; return;
label_88BC:; return;
label_88BE:; return;
label_88C0:; return;
label_88C2:; return;
label_88C4:; return;
label_88C6:; return;
label_88C8:; return;
label_88CA:; return;
label_88CC:; return;
label_88CF:; return;
label_88D1:; return;
label_88D2:; return;
label_88D4:; return;
label_88D6:; return;
label_88D8:; return;
label_88DA:; return;
label_88DC:; return;
label_88DE:; return;
label_88E0:; return;
label_88E2:; return;
label_88E4:; return;
label_88E6:; return;
label_88E8:; return;
label_88EB:; return;
label_88ED:; return;
label_88EE:; return;
label_88F1:; return;
label_88F4:; return;
label_88F7:; return;
label_88F8:; return;
label_88FA:; return;
label_88FC:; return;
label_88FE:; return;
label_8900:; return;
label_8902:; return;
label_8904:; return;
label_8906:; return;
label_8908:; return;
label_890A:; return;
label_890D:; return;
label_890F:; return;
label_8911:; return;
label_8913:; return;
label_8915:; return;
label_8918:; return;
label_8919:; return;
label_891C:; return;
label_891D:; return;
label_891F:; return;
label_8921:; return;
label_8923:; return;
label_8925:; return;
label_8928:; return;
label_8929:; return;
label_892B:; return;
label_892D:; return;
label_892E:; return;
label_8931:; return;
label_8932:; return;
label_8934:; return;
label_8936:; return;
label_8938:; return;
label_893A:; return;
label_893D:; return;
label_893E:; return;
label_8940:; return;
label_8942:; return;
label_8943:; return;
label_8946:; return;
label_8947:; return;
label_8949:; return;
label_894B:; return;
label_894D:; return;
label_894F:; return;
label_8952:; return;
label_8953:; return;
label_8955:; return;
label_8957:; return;
label_8958:; return;
label_895B:; return;
label_895C:; return;
label_895E:; return;
label_8960:; return;
label_8962:; return;
label_8964:; return;
label_8967:; return;
label_8968:; return;
label_896A:; return;
label_896C:; return;
label_896D:; return;
label_8970:; return;
label_8971:; return;
label_8973:; return;
label_8975:; return;
label_8977:; return;
label_8979:; return;
label_897C:; return;
label_897D:; return;
label_897F:; return;
label_8981:; return;
label_8982:; return;
label_8985:; return;
label_8986:; return;
label_8988:; return;
label_898A:; return;
label_898C:; return;
label_898E:; return;
label_8991:; return;
label_8992:; return;
label_8994:; return;
label_8996:; return;
label_8997:; return;
label_899A:; return;
label_899B:; return;
label_899D:; return;
label_899F:; return;
label_89A1:; return;
label_89A3:; return;
label_89A6:; return;
label_89A7:; return;
label_89A8:; return;
label_89AA:; return;
label_89AC:; return;
label_89AD:; return;
label_89AE:; return;
label_89AF:; return;
label_89B1:; return;
label_89B2:; return;
label_89B4:; return;
label_89B5:; return;
label_89B6:; return;
label_89B8:; return;
label_89BA:; return;
label_89BB:; return;
label_89BD:; return;
label_89BE:; return;
label_89C0:; return;
label_89C2:; return;
label_89C4:; return;
label_89C5:; return;
label_89C6:; return;
label_89C7:; return;
label_89C8:; return;
label_89C9:; return;
label_89CA:; return;
label_89CC:; return;
label_89CD:; return;
label_89CE:; return;
label_89D0:; return;
label_89D2:; return;
label_89D3:; return;
label_89D4:; return;
label_89D5:; return;
label_89D6:; return;
label_89D8:; return;
label_89DA:; return;
label_89DB:; return;
label_89DC:; return;
label_89DD:; return;
label_89DE:; return;
label_89E0:; return;
label_89E1:; return;
label_89E2:; return;
label_89E4:; return;
label_89E5:; return;
label_89E6:; return;
label_89E8:; return;
label_89E9:; return;
label_89EA:; return;
label_89EC:; return;
label_89EE:; return;
label_89F0:; return;
label_89F3:; return;
label_89F5:; return;
label_89F6:; return;
label_89F8:; return;
label_89FA:; return;
label_89FC:; return;
label_89FE:; return;
label_8A00:; return;
label_8A03:; return;
label_8A05:; return;
label_8A07:; return;
label_8A0A:; return;
label_8A0C:; return;
label_8A0E:; return;
label_8A10:; return;
label_8A13:; return;
label_8A15:; return;
label_8A17:; return;
label_8A18:; return;
label_8A1B:; return;
label_8A1E:; return;
label_8A20:; return;
label_8A22:; return;
label_8A24:; return;
label_8A26:; return;
label_8A29:; return;
label_8A2A:; return;
label_8A2D:; return;
label_8A30:; return;
label_8A32:; return;
label_8A34:; return;
label_8A36:; return;
label_8A38:; return;
label_8A39:; return;
label_8A3A:; return;
label_8A3C:; return;
label_8A3E:; return;
label_8A41:; return;
label_8A42:; return;
label_8A43:; return;
label_8A46:; return;
label_8A49:; return;
label_8A4B:; return;
label_8A4E:; return;
label_8A4F:; return;
label_8A51:; return;
label_8A54:; return;
label_8A56:; return;
label_8A59:; return;
label_8A5B:; return;
label_8A5D:; return;
label_8A60:; return;
label_8A62:; return;
label_8A65:; return;
label_8A67:; return;
label_8A69:; return;
label_8A6A:; return;
label_8A6C:; return;
label_8A6D:; return;
label_8A6F:; return;
label_8A71:; return;
label_8A73:; return;
label_8A76:; return;
label_8A79:; return;
label_8A7C:; return;
label_8A7D:; return;
label_8A7E:; return;
label_8A7F:; return;
label_8A80:; return;
label_8A83:; return;
label_8A84:; return;
label_8A86:; return;
label_8A88:; return;
label_8A8A:; return;
label_8A8D:; return;
label_8A90:; return;
label_8A93:; return;
label_8A94:; return;
label_8A95:; return;
label_8A96:; return;
label_8A97:; return;
label_8A99:; return;
label_8A9B:; return;
label_8A9E:; return;
label_8A9F:; return;
label_8AA1:; return;
label_8AA3:; return;
label_8AA5:; return;
label_8AA7:; return;
label_8AA9:; return;
label_8AAB:; return;
label_8AAD:; return;
label_8AAF:; return;
label_8AB0:; return;
label_8AB1:; return;
label_8AB3:; return;
label_8AB5:; return;
label_8AB6:; return;
label_8AB7:; return;
label_8AB9:; return;
label_8ABB:; return;
label_8ABE:; return;
label_8AC0:; return;
label_8AC1:; return;
label_8AC4:; return;
label_8AC6:; return;
label_8AC9:; return;
label_8ACA:; return;
label_8ACC:; return;
label_8ACF:; return;
label_8AD1:; return;
label_8AD4:; return;
label_8AD6:; return;
label_8AD8:; return;
label_8ADB:; return;
label_8ADD:; return;
label_8ADE:; return;
label_8AE0:; return;
label_8AE2:; return;
label_8AE5:; return;
label_8AE7:; return;
label_8AE8:; return;
label_8AEA:; return;
label_8AEC:; return;
label_8AEF:; return;
label_8AF0:; return;
label_8AF2:; return;
label_8AF5:; return;
label_8AF6:; return;
label_8AF7:; return;
label_8AF8:; return;
label_8AFA:; return;
label_8AFC:; return;
label_8AFE:; return;
label_8AFF:; return;
label_8B00:; return;
label_8B01:; return;
label_8B02:; return;
label_8B03:; return;
label_8B04:; return;
label_8B07:; return;
label_8B09:; return;
label_8B0A:; return;
label_8B0D:; return;
label_8B0F:; return;
label_8B11:; return;
label_8B13:; return;
label_8B15:; return;
label_8B16:; return;
label_8B17:; return;
label_8B18:; return;
label_8B19:; return;
label_8B1A:; return;
label_8B1B:; return;
label_8B1E:; return;
label_8B20:; return;
label_8B21:; return;
label_8B24:; return;
label_8B26:; return;
label_8B28:; return;
label_8B2A:; return;
label_8B2D:; return;
label_8B2F:; return;
label_8B31:; return;
label_8B33:; return;
label_8B35:; return;
label_8B36:; return;
label_8B38:; return;
label_8B3A:; return;
label_8B3C:; return;
label_8B3E:; return;
label_8B40:; return;
label_8B42:; return;
label_8B45:; return;
label_8B47:; return;
label_8B48:; return;
label_8B4A:; return;
label_8B4C:; return;
label_8B4E:; return;
label_8B50:; return;
label_8B52:; return;
label_8B54:; return;
label_8B56:; return;
label_8B58:; return;
label_8B5A:; return;
label_8B5C:; return;
label_8B5E:; return;
label_8B60:; return;
label_8B63:; return;
label_8B65:; return;
label_8B66:; return;
label_8B69:; return;
label_8B6B:; return;
label_8B6D:; return;
label_8B70:; return;
label_8B72:; return;
label_8B74:; return;
label_8B76:; return;
label_8B77:; return;
label_8B7A:; return;
label_8B7C:; return;
label_8B7E:; return;
label_8B80:; return;
label_8B83:; return;
label_8B85:; return;
label_8B87:; return;
label_8B89:; return;
label_8B8B:; return;
label_8B8D:; return;
label_8B90:; return;
label_8B92:; return;
label_8B93:; return;
label_8B96:; return;
label_8B98:; return;
label_8B9A:; return;
label_8B9C:; return;
label_8B9F:; return;
label_8BA1:; return;
label_8BA4:; return;
label_8BA6:; return;
label_8BA9:; return;
label_8BAA:; return;
label_8BAD:; return;
label_8BAF:; return;
label_8BB1:; return;
label_8BB3:; return;
label_8BB5:; return;
label_8BB7:; return;
label_8BBA:; return;
label_8BBC:; return;
label_8BBE:; return;
label_8BBF:; return;
label_8BC0:; return;
label_8BC3:; return;
label_8BC6:; return;
label_8BC8:; return;
label_8BCB:; return;
label_8BCD:; return;
label_8BCE:; return;
label_8BCF:; return;
label_8BD1:; return;
label_8BD2:; return;
label_8BD5:; return;
label_8BD8:; return;
label_8BDB:; return;
label_8BDC:; return;
label_8BDD:; return;
label_8BDE:; return;
label_8BE0:; return;
label_8BE1:; return;
label_8BE2:; return;
label_8BE4:; return;
label_8BE6:; return;
label_8BE7:; return;
label_8BE8:; return;
label_8BEA:; return;
label_8BEC:; return;
label_8BEE:; return;
label_8BF0:; return;
label_8BF2:; return;
label_8BF3:; return;
label_8BF5:; return;
label_8BF7:; return;
label_8BF9:; return;
label_8BFB:; return;
label_8BFC:; return;
label_8BFE:; return;
label_8C00:; return;
label_8C02:; return;
label_8C04:; return;
label_8C06:; return;
label_8C07:; return;
label_8C09:; return;
label_8C0B:; return;
label_8C0D:; return;
label_8C0F:; return;
label_8C11:; return;
label_8C13:; return;
label_8C14:; return;
label_8C16:; return;
label_8C18:; return;
label_8C1A:; return;
label_8C1C:; return;
label_8C1E:; return;
label_8C20:; return;
label_8C22:; return;
label_8C23:; return;
label_8C24:; return;
label_8C26:; return;
label_8C27:; return;
label_8C28:; return;
label_8C2A:; return;
label_8C2C:; return;
label_8C2E:; return;
label_8C30:; return;
label_8C32:; return;
label_8C34:; return;
label_8C36:; return;
label_8C38:; return;
label_8C3A:; return;
label_8C3C:; return;
label_8C3E:; return;
label_8C40:; return;
label_8C42:; return;
label_8C44:; return;
label_8C46:; return;
label_8C47:; return;
label_8C49:; return;
label_8C4A:; return;
label_8C4B:; return;
label_8C4D:; return;
label_8C4E:; return;
label_8C4F:; return;
label_8C51:; return;
label_8C53:; return;
label_8C55:; return;
label_8C56:; return;
label_8C58:; return;
label_8C5A:; return;
label_8C5C:; return;
label_8C5E:; return;
label_8C5F:; return;
label_8C61:; return;
label_8C63:; return;
label_8C65:; return;
label_8C67:; return;
label_8C69:; return;
label_8C6A:; return;
label_8C6C:; return;
label_8C6E:; return;
label_8C70:; return;
label_8C72:; return;
label_8C74:; return;
label_8C76:; return;
label_8C77:; return;
label_8C79:; return;
label_8C7B:; return;
label_8C7D:; return;
label_8C7F:; return;
label_8C81:; return;
label_8C83:; return;
label_8C85:; return;
label_8C86:; return;
label_8C87:; return;
label_8C89:; return;
label_8C8A:; return;
label_8C8B:; return;
label_8C8D:; return;
label_8C8F:; return;
label_8C91:; return;
label_8C93:; return;
label_8C95:; return;
label_8C96:; return;
label_8C97:; return;
label_8C99:; return;
label_8C9B:; return;
label_8C9D:; return;
label_8C9F:; return;
label_8CA1:; return;
label_8CA3:; return;
label_8CA5:; return;
label_8CA7:; return;
label_8CA9:; return;
label_8CAC:; return;
label_8CAF:; return;
label_8CB0:; return;
label_8CB1:; return;
label_8CB3:; return;
label_8CB5:; return;
label_8CB7:; return;
label_8CB9:; return;
label_8CBA:; return;
label_8CBC:; return;
label_8CBE:; return;
label_8CC0:; return;
label_8CC2:; return;
label_8CC3:; return;
label_8CC5:; return;
label_8CC7:; return;
label_8CC9:; return;
label_8CCB:; return;
label_8CCE:; return;
label_8CD1:; return;
label_8CD3:; return;
label_8CD4:; return;
label_8CD6:; return;
label_8CD9:; return;
label_8CDA:; return;
label_8CDC:; return;
label_8CDF:; return;
label_8CE2:; return;
label_8CE5:; return;
label_8CE7:; return;
label_8CEA:; return;
label_8CEC:; return;
label_8CEF:; return;
label_8CF1:; return;
label_8CF3:; return;
label_8CF6:; return;
label_8CF8:; return;
label_8CFA:; return;
label_8CFC:; return;
label_8CFE:; return;
label_8D00:; return;
label_8D02:; return;
label_8D04:; return;
label_8D07:; return;
label_8D08:; return;
label_8D0A:; return;
label_8D0D:; return;
label_8D0E:; return;
label_8D10:; return;
label_8D13:; return;
label_8D14:; return;
label_8D16:; return;
label_8D19:; return;
label_8D1A:; return;
label_8D1C:; return;
label_8D1E:; return;
label_8D1F:; return;
label_8D21:; return;
label_8D24:; return;
label_8D27:; return;
label_8D28:; return;
label_8D2A:; return;
label_8D2C:; return;
label_8D2F:; return;
label_8D30:; return;
label_8D31:; return;
label_8D32:; return;
label_8D33:; return;
label_8D34:; return;
label_8D35:; return;
label_8D38:; return;
label_8D39:; return;
label_8D3C:; return;
label_8D3D:; return;
label_8D3E:; return;
label_8D3F:; return;
label_8D40:; return;
label_8D42:; return;
label_8D45:; return;
label_8D46:; return;
label_8D49:; return;
label_8D4A:; return;
label_8D4B:; return;
label_8D4D:; return;
label_8D50:; return;
label_8D51:; return;
label_8D54:; return;
label_8D56:; return;
label_8D59:; return;
label_8D5A:; return;
label_8D5B:; return;
label_8D5D:; return;
label_8D5E:; return;
label_8D60:; return;
label_8D63:; return;
label_8D65:; return;
label_8D68:; return;
label_8D69:; return;
label_8D6C:; return;
label_8D6F:; return;
label_8D72:; return;
label_8D75:; return;
label_8D77:; return;
label_8D79:; return;
label_8D7C:; return;
label_8D7F:; return;
label_8D81:; return;
label_8D84:; return;
label_8D86:; return;
label_8D89:; return;
label_8D8B:; return;
label_8D8C:; return;
label_8D8D:; return;
label_8D8E:; return;
label_8D8F:; return;
label_8D90:; return;
label_8D91:; return;
label_8D93:; return;
label_8D94:; return;
label_8D96:; return;
label_8D98:; return;
label_8D9A:; return;
label_8D9D:; return;
label_8D9E:; return;
label_8DA1:; return;
label_8DA4:; return;
label_8DA6:; return;
label_8DA8:; return;
label_8DAA:; return;
label_8DAC:; return;
label_8DAF:; return;
label_8DB0:; return;
label_8DB2:; return;
label_8DB3:; return;
label_8DB5:; return;
label_8DB6:; return;
label_8DB8:; return;
label_8DB9:; return;
label_8DBB:; return;
label_8DBE:; return;
label_8DC0:; return;
label_8DC3:; return;
label_8DC6:; return;
label_8DC7:; return;
label_8DC9:; return;
label_8DCA:; return;
label_8DCC:; return;
label_8DCD:; return;
label_8DCF:; return;
label_8DD0:; return;
label_8DD2:; return;
label_8DD5:; return;
label_8DD6:; return;
label_8DD8:; return;
label_8DDB:; return;
label_8DDE:; return;
label_8DDF:; return;
label_8DE2:; return;
label_8DE3:; return;
label_8DE6:; return;
label_8DE9:; return;
label_8DEB:; return;
label_8DED:; return;
label_8DF0:; return;
label_8DF1:; return;
label_8DF3:; return;
label_8DF6:; return;
label_8DF9:; return;
label_8DFA:; return;
label_8DFC:; return;
label_8DFD:; return;
label_8E00:; return;
label_8E02:; return;
label_8E04:; return;
label_8E07:; return;
label_8E08:; return;
label_8E0A:; return;
label_8E0C:; return;
label_8E0F:; return;
label_8E12:; return;
label_8E13:; return;
label_8E16:; return;
label_8E19:; return;
label_8E1C:; return;
label_8E1F:; return;
label_8E22:; return;
label_8E25:; return;
label_8E26:; return;
label_8E29:; return;
label_8E2C:; return;
label_8E2F:; return;
label_8E32:; return;
label_8E34:; return;
label_8E37:; return;
label_8E38:; return;
label_8E3B:; return;
label_8E3D:; return;
label_8E3E:; return;
label_8E40:; return;
label_8E41:; return;
label_8E43:; return;
label_8E45:; return;
label_8E47:; return;
label_8E49:; return;
label_8E4C:; return;
label_8E4D:; return;
label_8E50:; return;
label_8E52:; return;
label_8E54:; return;
label_8E57:; return;
label_8E59:; return;
label_8E5C:; return;
label_8E5E:; return;
label_8E61:; return;
label_8E63:; return;
label_8E66:; return;
label_8E68:; return;
label_8E6B:; return;
label_8E6D:; return;
label_8E70:; return;
label_8E73:; return;
label_8E76:; return;
label_8E79:; return;
label_8E7B:; return;
label_8E7D:; return;
label_8E80:; return;
label_8E83:; return;
label_8E86:; return;
label_8E89:; return;
label_8E8C:; return;
label_8E8F:; return;
label_8E92:; return;
label_8E93:; return;
label_8E95:; return;
label_8E96:; return;
label_8E98:; return;
label_8E9B:; return;
label_8E9E:; return;
label_8E9F:; return;
label_8EA1:; return;
label_8EA2:; return;
label_8EA4:; return;
label_8EA7:; return;
label_8EAA:; return;
label_8EAD:; return;
label_8EAF:; return;
label_8EB2:; return;
label_8EB4:; return;
label_8EB7:; return;
label_8EBA:; return;
label_8EBD:; return;
label_8EC0:; return;
label_8EC3:; return;
label_8EC6:; return;
label_8EC7:; return;
label_8EC9:; return;
label_8ECA:; return;
label_8ECD:; return;
label_8ED0:; return;
label_8ED3:; return;
label_8ED5:; return;
label_8ED8:; return;
label_8EDA:; return;
label_8EDC:; return;
label_8EDD:; return;
label_8EDF:; return;
label_8EE0:; return;
label_8EE2:; return;
label_8EE3:; return;
label_8EE5:; return;
label_8EE7:; return;
label_8EE8:; return;
label_8EE9:; return;
label_8EEA:; return;
label_8EED:; return;
label_8EEE:; return;
label_8EEF:; return;
label_8EF2:; return;
label_8EF4:; return;
label_8EF5:; return;
label_8EF7:; return;
label_8EF9:; return;
label_8EFB:; return;
label_8EFD:; return;
label_8EFF:; return;
label_8F02:; return;
label_8F05:; return;
label_8F08:; return;
label_8F0B:; return;
label_8F0E:; return;
label_8F11:; return;
label_8F14:; return;
label_8F17:; return;
label_8F19:; return;
label_8F1C:; return;
label_8F1F:; return;
label_8F21:; return;
label_8F24:; return;
label_8F25:; return;
label_8F28:; return;
label_8F2B:; return;
label_8F2D:; return;
label_8F30:; return;
label_8F31:; return;
label_8F34:; return;
label_8F35:; return;
label_8F37:; return;
label_8F3A:; return;
label_8F3D:; return;
label_8F3F:; return;
label_8F42:; return;
label_8F43:; return;
label_8F46:; return;
label_8F47:; return;
label_8F49:; return;
label_8F4C:; return;
label_8F4F:; return;
label_8F51:; return;
label_8F54:; return;
label_8F57:; return;
label_8F5A:; return;
label_8F5D:; return;
label_8F60:; return;
label_8F62:; return;
label_8F65:; return;
label_8F68:; return;
label_8F6B:; return;
label_8F6E:; return;
label_8F70:; return;
label_8F73:; return;
label_8F76:; return;
label_8F77:; return;
label_8F79:; return;
label_8F7C:; return;
label_8F7F:; return;
label_8F81:; return;
label_8F84:; return;
label_8F87:; return;
label_8F8A:; return;
label_8F8D:; return;
label_8F90:; return;
label_8F92:; return;
label_8F95:; return;
label_8F98:; return;
label_8F9B:; return;
label_8F9E:; return;
label_8FA1:; return;
label_8FA3:; return;
label_8FA6:; return;
label_8FA9:; return;
label_8FAA:; return;
label_8FAC:; return;
label_8FAF:; return;
label_8FB2:; return;
label_8FB4:; return;
label_8FB7:; return;
label_8FBA:; return;
label_8FBB:; return;
label_8FBD:; return;
label_8FC0:; return;
label_8FC3:; return;
label_8FC5:; return;
label_8FC8:; return;
label_8FC9:; return;
label_8FCB:; return;
label_8FCE:; return;
label_8FD0:; return;
label_8FD2:; return;
label_8FD4:; return;
label_8FD6:; return;
label_8FD8:; return;
label_8FDA:; return;
label_8FDC:; return;
label_8FDE:; return;
label_8FE0:; return;
label_8FE2:; return;
label_8FE4:; return;
label_8FE6:; return;
label_8FE8:; return;
label_8FEA:; return;
label_8FEC:; return;
label_8FEF:; return;
label_8FF0:; return;
label_8FF2:; return;
label_8FF3:; return;
label_8FF5:; return;
label_8FF6:; return;
label_8FF9:; return;
label_8FFC:; return;
label_8FFE:; return;
label_9000:; return;
label_9001:; return;
label_9003:; return;
label_9005:; return;
label_9006:; return;
label_9009:; return;
label_900B:; return;
label_900D:; return;
label_900F:; return;
label_9012:; return;
label_9013:; return;
label_9015:; return;
label_9016:; return;
label_9018:; return;
label_9019:; return;
label_901B:; return;
label_901D:; return;
label_901F:; return;
label_9022:; return;
label_9024:; return;
label_9026:; return;
label_9028:; return;
label_902A:; return;
label_902C:; return;
label_902E:; return;
label_9030:; return;
label_9032:; return;
label_9034:; return;
label_9036:; return;
label_9038:; return;
label_903B:; return;
label_903D:; return;
label_903F:; return;
label_9041:; return;
label_9043:; return;
label_9046:; return;
label_9048:; return;
label_904A:; return;
label_904C:; return;
label_904E:; return;
label_904F:; return;
label_9051:; return;
label_9053:; return;
label_9056:; return;
label_9059:; return;
label_905B:; return;
label_905E:; return;
label_9060:; return;
label_9061:; return;
label_9063:; return;
label_9065:; return;
label_9067:; return;
label_9069:; return;
label_906B:; return;
label_906E:; return;
label_9070:; return;
label_9072:; return;
label_9075:; return;
label_9076:; return;
label_9078:; return;
label_907A:; return;
label_907C:; return;
label_907E:; return;
label_9080:; return;
label_9082:; return;
label_9084:; return;
label_9086:; return;
label_9088:; return;
label_908A:; return;
label_908C:; return;
label_908E:; return;
label_9090:; return;
label_9093:; return;
label_9095:; return;
label_9098:; return;
label_909A:; return;
label_909B:; return;
label_909D:; return;
label_90A0:; return;
label_90A1:; return;
label_90A4:; return;
label_90A7:; return;
label_90AA:; return;
label_90AD:; return;
label_90AF:; return;
label_90B1:; return;
label_90B3:; return;
label_90B5:; return;
label_90B7:; return;
label_90BA:; return;
label_90BC:; return;
label_90BE:; return;
label_90C1:; return;
label_90C2:; return;
label_90C3:; return;
label_90C4:; return;
label_90C7:; return;
label_90C8:; return;
label_90CA:; return;
label_90CC:; return;
label_90CF:; return;
label_90D1:; return;
label_90D4:; return;
label_90D7:; return;
label_90D9:; return;
label_90DA:; return;
label_90DD:; return;
label_90DE:; return;
label_90E0:; return;
label_90E2:; return;
label_90E3:; return;
label_90E6:; return;
label_90E8:; return;
label_90EB:; return;
label_90EE:; return;
label_90F0:; return;
label_90F1:; return;
label_90F3:; return;
label_90F6:; return;
label_90F8:; return;
label_90FA:; return;
label_90FD:; return;
label_90FF:; return;
label_9102:; return;
label_9104:; return;
label_9106:; return;
label_9109:; return;
label_910C:; return;
label_910F:; return;
label_9111:; return;
label_9112:; return;
label_9113:; return;
label_9116:; return;
label_9119:; return;
label_911C:; return;
label_911F:; return;
label_9122:; return;
label_9125:; return;
label_9127:; return;
label_912A:; return;
label_912C:; return;
label_912D:; return;
label_912F:; return;
label_9131:; return;
label_9134:; return;
label_9137:; return;
label_9138:; return;
label_913A:; return;
label_913B:; return;
label_913E:; return;
label_9141:; return;
label_9144:; return;
label_9147:; return;
label_914A:; return;
label_914D:; return;
label_914F:; return;
label_9151:; return;
label_9154:; return;
label_9155:; return;
label_9157:; return;
label_9159:; return;
label_915C:; return;
label_915F:; return;
label_9160:; return;
label_9162:; return;
label_9164:; return;
label_9167:; return;
label_9169:; return;
label_916C:; return;
label_916E:; return;
label_9171:; return;
label_9172:; return;
label_9175:; return;
label_9176:; return;
label_9179:; return;
label_917B:; return;
label_917E:; return;
label_9180:; return;
label_9183:; return;
label_9186:; return;
label_9187:; return;
label_9189:; return;
label_918B:; return;
label_918D:; return;
label_9190:; return;
label_9193:; return;
label_9195:; return;
label_9197:; return;
label_9199:; return;
label_919C:; return;
label_919F:; return;
label_91A0:; return;
label_91A2:; return;
label_91A5:; return;
label_91A6:; return;
label_91A9:; return;
label_91AA:; return;
label_91AD:; return;
label_91B0:; return;
label_91B3:; return;
label_91B6:; return;
label_91B7:; return;
label_91B9:; return;
label_91BC:; return;
label_91BE:; return;
label_91C0:; return;
label_91C3:; return;
label_91C6:; return;
label_91C7:; return;
label_91C8:; return;
label_91CA:; return;
label_91CD:; return;
label_91CF:; return;
label_91D1:; return;
label_91D3:; return;
label_91D5:; return;
label_91D7:; return;
label_91D9:; return;
label_91DC:; return;
label_91DE:; return;
label_91E1:; return;
label_91E3:; return;
label_91E5:; return;
label_91E8:; return;
label_91EA:; return;
label_91EC:; return;
label_91EF:; return;
label_91F0:; return;
label_91F2:; return;
label_91F4:; return;
label_91F6:; return;
label_91F9:; return;
label_91FA:; return;
label_91FB:; return;
label_91FE:; return;
label_9200:; return;
label_9203:; return;
label_9205:; return;
label_9207:; return;
label_920A:; return;
label_920C:; return;
label_920E:; return;
label_9210:; return;
label_9212:; return;
label_9215:; return;
label_9216:; return;
label_9217:; return;
label_921A:; return;
label_921C:; return;
label_921D:; return;
label_921E:; return;
label_9220:; return;
label_9222:; return;
label_9224:; return;
label_9226:; return;
label_9229:; return;
label_922B:; return;
label_922D:; return;
label_922F:; return;
label_9231:; return;
label_9233:; return;
label_9235:; return;
label_9237:; return;
label_9239:; return;
label_923C:; return;
label_923E:; return;
label_9241:; return;
label_9243:; return;
label_9244:; return;
label_9245:; return;
label_9246:; return;
label_9247:; return;
label_924A:; return;
label_924D:; return;
label_924F:; return;
label_9250:; return;
label_9251:; return;
label_9252:; return;
label_9253:; return;
label_9256:; return;
label_9258:; return;
label_925A:; return;
label_925C:; return;
label_925F:; return;
label_9261:; return;
label_9263:; return;
label_9265:; return;
label_9268:; return;
label_926B:; return;
label_926D:; return;
label_9270:; return;
label_9273:; return;
label_9275:; return;
label_9277:; return;
label_9279:; return;
label_927B:; return;
label_927E:; return;
label_927F:; return;
label_9282:; return;
label_9285:; return;
label_9288:; return;
label_928A:; return;
label_928C:; return;
label_928E:; return;
label_9290:; return;
label_9293:; return;
label_9295:; return;
label_9297:; return;
label_929A:; return;
label_929C:; return;
label_929D:; return;
label_929E:; return;
label_929F:; return;
label_92A0:; return;
label_92A1:; return;
label_92A2:; return;
label_92A4:; return;
label_92A6:; return;
label_92A8:; return;
label_92AB:; return;
label_92AC:; return;
label_92AE:; return;
label_92B1:; return;
label_92B2:; return;
label_92B4:; return;
label_92B7:; return;
label_92B9:; return;
label_92BB:; return;
label_92BC:; return;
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
label_92D5:; return;
label_92D7:; return;
label_92D9:; return;
label_92DB:; return;
label_92DC:; return;
label_92DF:; return;
label_92E1:; return;
label_92E4:; return;
label_92E5:; return;
label_92E8:; return;
label_92EA:; return;
label_92EC:; return;
label_92ED:; return;
label_92EE:; return;
label_92EF:; return;
label_92F0:; return;
label_92F1:; return;
label_92F2:; return;
label_92F3:; return;
label_92F4:; return;
label_92F5:; return;
label_92F6:; return;
label_92F7:; return;
label_92F8:; return;
label_92F9:; return;
label_92FA:; return;
label_92FB:; return;
label_92FC:; return;
label_92FD:; return;
label_92FE:; return;
label_92FF:; return;
label_9300:; return;
label_9301:; return;
label_9302:; return;
label_9303:; return;
label_9305:; return;
label_9308:; return;
label_9309:; return;
label_930B:; return;
label_930E:; return;
label_9311:; return;
label_9313:; return;
label_9315:; return;
label_9318:; return;
label_9319:; return;
label_931A:; return;
label_931D:; return;
label_931F:; return;
label_9320:; return;
label_9322:; return;
label_9324:; return;
label_9326:; return;
label_9328:; return;
label_9329:; return;
label_932A:; return;
label_932C:; return;
label_932F:; return;
label_9331:; return;
label_9332:; return;
label_9333:; return;
label_9335:; return;
label_9337:; return;
label_9338:; return;
label_933A:; return;
label_933C:; return;
label_933E:; return;
label_9340:; return;
label_9341:; return;
label_9343:; return;
label_9345:; return;
label_9346:; return;
label_9348:; return;
label_934A:; return;
label_934D:; return;
label_934F:; return;
label_9352:; return;
label_9354:; return;
label_9355:; return;
label_9358:; return;
label_935B:; return;
label_935D:; return;
label_935F:; return;
label_9360:; return;
label_9362:; return;
label_9365:; return;
label_9367:; return;
label_9369:; return;
label_936B:; return;
label_936D:; return;
label_936E:; return;
label_936F:; return;
label_9370:; return;
label_9373:; return;
label_9375:; return;
label_9376:; return;
label_9377:; return;
label_9379:; return;
label_937C:; return;
label_937F:; return;
label_9381:; return;
label_9384:; return;
label_9385:; return;
label_9386:; return;
label_9388:; return;
label_9389:; return;
label_938C:; return;
label_938E:; return;
label_938F:; return;
label_9392:; return;
label_9394:; return;
label_9395:; return;
label_9398:; return;
label_939A:; return;
label_939C:; return;
label_939E:; return;
label_93A1:; return;
label_93A2:; return;
label_93A3:; return;
label_93A5:; return;
label_93A8:; return;
label_93AA:; return;
label_93AB:; return;
label_93AE:; return;
label_93B0:; return;
label_93B2:; return;
label_93B3:; return;
label_93B5:; return;
label_93B8:; return;
label_93BB:; return;
label_93BD:; return;
label_93BE:; return;
label_93C0:; return;
label_93C3:; return;
label_93C5:; return;
label_93C7:; return;
label_93C9:; return;
label_93CA:; return;
label_93CD:; return;
label_93CF:; return;
label_93D2:; return;
label_93D4:; return;
label_93D5:; return;
label_93D7:; return;
label_93D9:; return;
label_93DB:; return;
label_93DE:; return;
label_93DF:; return;
label_93E2:; return;
label_93E4:; return;
label_93E6:; return;
label_93E9:; return;
label_93EB:; return;
label_93EE:; return;
label_93F1:; return;
label_93F4:; return;
label_93F5:; return;
label_93F8:; return;
label_93F9:; return;
label_93FC:; return;
label_93FF:; return;
label_9402:; return;
label_9405:; return;
label_9406:; return;
label_9408:; return;
label_9409:; return;
label_940B:; return;
label_940E:; return;
label_940F:; return;
label_9411:; return;
label_9414:; return;
label_9417:; return;
label_941A:; return;
label_941D:; return;
label_941E:; return;
label_9420:; return;
label_9423:; return;
label_9424:; return;
label_9427:; return;
label_9428:; return;
label_942A:; return;
label_942C:; return;
label_942E:; return;
label_942F:; return;
label_9430:; return;
label_9432:; return;
label_9433:; return;
label_9434:; return;
label_9435:; return;
label_9437:; return;
label_9439:; return;
label_943B:; return;
label_943C:; return;
label_943F:; return;
label_9440:; return;
label_9442:; return;
label_9444:; return;
label_9446:; return;
label_9447:; return;
}

void func_A461_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A461_b28");
#endif
label_A461:;
    /* $A461: EE */ maybe_trigger_vblank(6); { uint16_t a=0x0515; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A464:;
    /* $A464: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x05F9); FLAG_NZ(g_cpu.A);
label_A467:;
    /* $A467: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_A4B2;
label_A469:;
    /* $A469: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint16_t _rp = (uint16_t)(g_code_window_base | 0x046B); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8699, 28)) g_cpu.S += 2;
if (g_cpu.S != _cbs) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA469, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A46C:;
    /* $A46C: 2C */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x05FB); g_cpu.Z=(g_cpu.A&m)?0:1; g_cpu.N=(m>>7)&1; g_cpu.V=(m>>6)&1; }
label_A46F:;
    /* $A46F: 50 */ maybe_trigger_vblank(2); if (!g_cpu.V) goto label_A477;
label_A471:;
    /* $A471: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0473); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x870F, 28)) g_cpu.S += 2;
if (g_cpu.S != _cbs) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA471, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A474:;
    /* $A474: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x84B2, 28); return;
label_A477:;
    /* $A477: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x04; FLAG_NZ(g_cpu.Y);
label_A479:;
    /* $A479: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x27) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A47B:;
    /* $A47B: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_A4B2;
label_A47D:;
    /* $A47D: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x01; FLAG_NZ(g_cpu.X);
label_A47F:;
    /* $A47F: 8E */ maybe_trigger_vblank(4); nes_write(0x05F9, g_cpu.X);
label_A482:;
    /* $A482: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0484); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E3BA(); g_code_window_base = _swb; }
if (g_cpu.S != _cbs) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA482, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A485:;
    /* $A485: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A487:;
    /* $A487: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x6075); FLAG_NZ(g_cpu.A);
label_A48A:;
    /* $A48A: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_A48B:;
    /* $A48B: FD */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x6074 + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A48E:;
    /* $A48E: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x6087); FLAG_NZ(g_cpu.A);
label_A491:;
    /* $A491: FD */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x6086 + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A494:;
    /* $A494: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0x80; FLAG_NZ(g_cpu.A);
label_A496:;
    /* $A496: 09 */ maybe_trigger_vblank(2); g_cpu.A |= 0x40; FLAG_NZ(g_cpu.A);
label_A498:;
    /* $A498: 8D */ maybe_trigger_vblank(4); nes_write(0x61EF, g_cpu.A);
label_A49B:;
    /* $A49B: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x02; FLAG_NZ(g_cpu.Y);
label_A49D:;
    /* $A49D: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x27) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A49F:;
    /* $A49F: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0x07; FLAG_NZ(g_cpu.A);
label_A4A1:;
    /* $A4A1: 8D */ maybe_trigger_vblank(4); nes_write(0x61CB, g_cpu.A);
label_A4A4:;
    /* $A4A4: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x14; FLAG_NZ(g_cpu.A);
label_A4A6:;
    /* $A4A6: 8D */ maybe_trigger_vblank(4); nes_write(0x6031, g_cpu.A);
label_A4A9:;
    /* $A4A9: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xC8; FLAG_NZ(g_cpu.A);
label_A4AB:;
    /* $A4AB: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0xA1; FLAG_NZ(g_cpu.Y);
label_A4AD:;
    /* $A4AD: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x01; FLAG_NZ(g_cpu.X);
label_A4AF:;
    /* $A4AF: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint16_t _rp = (uint16_t)(g_code_window_base | 0x04B1); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xCCA7, 28)) g_cpu.S += 2;
if (g_cpu.S != _cbs) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA4AF, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A4B2:;
    /* $A4B2: 4E */ maybe_trigger_vblank(6); { uint16_t a=0x0515; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_A4B5:;
    /* $A4B5: 60 */ maybe_trigger_vblank(6); g_cpu.S += 2; /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_8565_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8565_b28");
#endif
label_8565:;
    /* $8565: CA */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_8566:;
    /* $8566: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x08 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8568:;
    /* $8568: EB */ maybe_trigger_vblank(2); { uint8_t m=0xF2; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_856A:;
    /* $856A: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x04 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_856C:;
    /* $856C: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_856D:;
    /* $856D: EC */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x03DA); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8570:;
    /* $8570: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8570); return;
}

void func_8699_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8699_b28");
#endif
label_8699:;
    /* $8699: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) { call_by_address_tail((uint16_t)(g_code_window_base | 0x061D), 28); return; }
label_869B:;
    /* $869B: 60 */ maybe_trigger_vblank(6); g_cpu.S += 2; /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A699_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A699_b28");
#endif
label_A699:;
    /* $A699: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x6075); FLAG_NZ(g_cpu.A);
label_A69C:;
    /* $A69C: 85 */ maybe_trigger_vblank(3); nes_write(0x00, g_cpu.A);
label_A69E:;
    /* $A69E: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x6087); FLAG_NZ(g_cpu.A);
label_A6A1:;
    /* $A6A1: 85 */ maybe_trigger_vblank(3); nes_write(0x01, g_cpu.A);
label_A6A3:;
    /* $A6A3: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x6099); FLAG_NZ(g_cpu.A);
label_A6A6:;
    /* $A6A6: 85 */ maybe_trigger_vblank(3); nes_write(0x02, g_cpu.A);
label_A6A8:;
    /* $A6A8: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x60AB); FLAG_NZ(g_cpu.A);
label_A6AB:;
    /* $A6AB: 85 */ maybe_trigger_vblank(3); nes_write(0x03, g_cpu.A);
label_A6AD:;
    /* $A6AD: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x86C7, 28); return;
}

void func_84B2_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_84B2_b28");
#endif
label_84B2:;
    /* $84B2: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xFC + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_84B4:;
    /* $84B4: EE */ maybe_trigger_vblank(6); { uint16_t a=0x43F4; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_84B7:;
    /* $84B7: 0C */ maybe_trigger_vblank(4); (void)nes_read(0xF4EE); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_84BA:;
    /* $84BA: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x04 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_84BC:;
    /* $84BC: EE */ maybe_trigger_vblank(6); { uint16_t a=0x03E4; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_84BF:;
    /* $84BF: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_84C0:;
    /* $84C0: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_84C1:;
    /* $84C1: EE */ maybe_trigger_vblank(6); { uint16_t a=0x42EC; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_84C4:;
    /* $84C4: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x84C4); return;
}

void func_A4B2_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A4B2_b28");
#endif
label_A4B2:;
    /* $A4B2: 4E */ maybe_trigger_vblank(6); { uint16_t a=0x0515; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_A4B5:;
    /* $A4B5: 60 */ maybe_trigger_vblank(6); g_cpu.S += 2; /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_8170_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8170_b28");
#endif
label_8170:;
    /* $8170: E0 */ maybe_trigger_vblank(2); { int r=g_cpu.X-0x85; g_cpu.C=(g_cpu.X>=0x85)?1:0; FLAG_NZ(r&0xFF); }
label_8172:;
    /* $8172: 6C */ maybe_trigger_vblank(5); { uint16_t _jt = nes_read16_jmpbug(0x6DA5); maybe_trigger_vblank(2); call_by_address(_jt); return; }
}

void func_ACCA_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_ACCA_b28");
#endif
label_ACCA:;
    /* $ACCA: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x16; FLAG_NZ(g_cpu.A);
label_ACCC:;
    /* $ACCC: 04 */ maybe_trigger_vblank(3); (void)nes_read(0x04); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_ACCE:;
    /* $ACCE: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xACCE); return;
}

void func_A38C_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A38C_b28");
#endif
label_A38C:;
    /* $A38C: 85 */ maybe_trigger_vblank(3); nes_write(0x4C, g_cpu.A);
label_A38E:;
    /* $A38E: 7C */ maybe_trigger_vblank(4); (void)nes_read((0x2085 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A391:;
    /* $A391: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0319), 28); return; }
label_A393:;
    /* $A393: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0395); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x870F, 28)) g_cpu.S += 2;
if (g_cpu.S != _cbs) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA393, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A396:;
    /* $A396: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0398); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x85D4, 28)) g_cpu.S += 2;
if (g_cpu.S != _cbs) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA396, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A399:;
    /* $A399: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x0508); FLAG_NZ(g_cpu.A);
label_A39C:;
    /* $A39C: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint16_t _rp = (uint16_t)(g_code_window_base | 0x039E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x85BA, 28)) g_cpu.S += 2;
if (g_cpu.S != _cbs) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA39C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A39F:;
    /* $A39F: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_A3A4;
label_A3A1:;
    /* $A3A1: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8561, 28); return;
label_A3A4:;
    /* $A3A4: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8565, 28); return;
}

void func_AE26_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AE26_b28");
#endif
label_AE26:;
    /* $AE26: 81 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x22 + g_cpu.X) & 0xFF), g_cpu.A);
label_AE28:;
    /* $AE28: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xAE28); return;
}

void func_8E26_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8E26_b28");
#endif
label_8E26:;
    /* $8E26: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x9E95 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8E29:;
    /* $8E29: 8D */ maybe_trigger_vblank(4); nes_write(0x78D0, g_cpu.A);
label_8E2C:;
    /* $8E2C: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xAD8B, 28); return;
}

void func_A690_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A690_b28");
#endif
label_A690:;
    /* $A690: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xA690); return;
}

void func_86C7_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_86C7_b28");
#endif
label_86C7:;
    /* $86C7: 21 */ maybe_trigger_vblank(6); g_cpu.A &= nes_read(nes_read16zp((0x1E + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_86C9:;
    /* $86C9: 22 */ maybe_trigger_vblank(2); /* ILLEGAL $22 — skip 1 */
label_86CA:;
    /* $86CA: 1F */ maybe_trigger_vblank(7); { uint16_t a=(0x2120 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_86CD:;
    /* $86CD: 1E */ maybe_trigger_vblank(7); { uint16_t a=(0x2222 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_86D0:;
    /* $86D0: 0D */ maybe_trigger_vblank(4); g_cpu.A |= nes_read(0x0D0E); FLAG_NZ(g_cpu.A);
label_86D3:;
    /* $86D3: 0F */ maybe_trigger_vblank(6); { uint16_t a=0x2434; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_86D6:;
    /* $86D6: 23 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x24 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_86D8:;
    /* $86D8: 25 */ maybe_trigger_vblank(3); g_cpu.A &= nes_read(0x26); FLAG_NZ(g_cpu.A);
label_86DA:;
    /* $86DA: 25 */ maybe_trigger_vblank(3); g_cpu.A &= nes_read(0x39); FLAG_NZ(g_cpu.A);
label_86DC:;
    /* $86DC: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) { call_by_address_tail((uint16_t)(g_code_window_base | 0x06EF), 28); return; }
label_86DE:;
    /* $86DE: 40 */ maybe_trigger_vblank(6); /* RTI */ g_cpu.S++; { uint8_t p=g_ram[0x100+g_cpu.S]; g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1; g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
    g_cpu.S++; { uint8_t _rti_lo = g_ram[0x100+g_cpu.S];
    g_cpu.S++; uint8_t _rti_hi = g_ram[0x100+g_cpu.S];
    g_rti_target = (_rti_hi << 8) | _rti_lo; }
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_86DF:; return;
label_86E1:; return;
label_86E3:; return;
label_86E5:; return;
label_86E7:; return;
label_86E8:; return;
label_86EB:; return;
label_86EE:; return;
label_86F1:; return;
label_86F3:; return;
label_86F5:; return;
label_86F8:; return;
label_86FA:; return;
label_86FC:; return;
label_86FE:; return;
label_86FF:; return;
label_8701:; return;
label_8703:; return;
label_8705:; return;
label_8706:; return;
label_8708:; return;
label_870B:; return;
label_870D:; return;
label_8710:; return;
label_8713:; return;
label_8714:; return;
label_8715:; return;
label_8716:; return;
label_8717:; return;
label_8719:; return;
label_871A:; return;
label_871B:; return;
label_871C:; return;
label_871E:; return;
label_871F:; return;
label_8720:; return;
label_8721:; return;
label_8723:; return;
label_8726:; return;
label_8729:; return;
label_872C:; return;
label_872F:; return;
label_8731:; return;
label_8734:; return;
label_8735:; return;
label_8737:; return;
label_8738:; return;
label_8739:; return;
label_873A:; return;
label_873B:; return;
label_873C:; return;
label_873D:; return;
label_8740:; return;
label_8741:; return;
label_8744:; return;
label_8747:; return;
label_8749:; return;
label_874B:; return;
label_874C:; return;
label_874F:; return;
label_8750:; return;
label_8753:; return;
label_8755:; return;
label_8757:; return;
label_8758:; return;
label_8759:; return;
label_875C:; return;
label_875D:; return;
label_875F:; return;
label_8760:; return;
label_8763:; return;
label_8765:; return;
label_8766:; return;
label_8769:; return;
label_876B:; return;
label_876C:; return;
label_876D:; return;
label_8770:; return;
label_8773:; return;
label_8775:; return;
label_8778:; return;
label_877A:; return;
label_877D:; return;
label_877E:; return;
label_8780:; return;
label_8782:; return;
label_8785:; return;
label_8788:; return;
label_878A:; return;
label_878D:; return;
label_878E:; return;
label_8790:; return;
label_8791:; return;
label_8792:; return;
label_8795:; return;
label_8796:; return;
label_8798:; return;
label_8799:; return;
label_879B:; return;
label_879E:; return;
label_87A0:; return;
label_87A2:; return;
label_87A5:; return;
label_87A6:; return;
label_87A9:; return;
label_87AA:; return;
label_87AC:; return;
label_87AE:; return;
label_87B1:; return;
label_87B2:; return;
label_87B5:; return;
label_87B8:; return;
label_87BA:; return;
label_87BB:; return;
label_87BC:; return;
label_87BE:; return;
label_87BF:; return;
label_87C0:; return;
label_87C2:; return;
label_87C3:; return;
label_87C6:; return;
label_87C7:; return;
label_87CA:; return;
label_87CB:; return;
label_87CC:; return;
label_87CD:; return;
label_87CF:; return;
label_87D0:; return;
label_87D1:; return;
label_87D3:; return;
label_87D4:; return;
label_87D5:; return;
label_87D7:; return;
label_87D8:; return;
label_87DB:; return;
label_87DC:; return;
label_87DF:; return;
label_87E1:; return;
label_87E2:; return;
label_87E4:; return;
label_87E7:; return;
label_87EA:; return;
label_87EC:; return;
label_87EF:; return;
label_87F1:; return;
label_87F4:; return;
label_87F5:; return;
label_87F8:; return;
label_87F9:; return;
label_87FC:; return;
label_87FF:; return;
label_8801:; return;
label_8804:; return;
label_8807:; return;
label_8809:; return;
label_880A:; return;
label_880D:; return;
label_880E:; return;
label_8811:; return;
label_8814:; return;
label_8816:; return;
label_8817:; return;
label_8818:; return;
label_881A:; return;
label_881B:; return;
label_881C:; return;
label_881E:; return;
label_881F:; return;
label_8822:; return;
label_8823:; return;
label_8826:; return;
label_8829:; return;
label_882B:; return;
label_882C:; return;
label_882D:; return;
label_882F:; return;
label_8830:; return;
label_8831:; return;
label_8833:; return;
label_8834:; return;
label_8837:; return;
label_8838:; return;
label_883B:; return;
label_883E:; return;
label_8840:; return;
label_8843:; return;
label_8846:; return;
label_8848:; return;
label_884A:; return;
label_884C:; return;
label_884D:; return;
label_8850:; return;
label_8851:; return;
label_8854:; return;
label_8857:; return;
label_8859:; return;
label_885B:; return;
label_885D:; return;
label_8860:; return;
label_8861:; return;
label_8863:; return;
label_8865:; return;
label_8867:; return;
label_8869:; return;
label_886B:; return;
label_886D:; return;
label_8870:; return;
label_8872:; return;
label_8874:; return;
label_8877:; return;
label_8878:; return;
label_8879:; return;
label_887B:; return;
label_887D:; return;
label_8880:; return;
label_8882:; return;
label_8884:; return;
label_8886:; return;
label_8888:; return;
label_888A:; return;
label_888C:; return;
label_888E:; return;
label_8890:; return;
label_8892:; return;
label_8894:; return;
label_8895:; return;
label_8896:; return;
label_8899:; return;
label_889C:; return;
label_889F:; return;
label_88A0:; return;
label_88A1:; return;
label_88A3:; return;
label_88A4:; return;
label_88A5:; return;
label_88A7:; return;
label_88AA:; return;
label_88AC:; return;
label_88AE:; return;
label_88B1:; return;
label_88B3:; return;
label_88B5:; return;
label_88B8:; return;
label_88BA:; return;
label_88BC:; return;
label_88BE:; return;
label_88C0:; return;
label_88C2:; return;
label_88C4:; return;
label_88C6:; return;
label_88C8:; return;
label_88CA:; return;
label_88CC:; return;
label_88CF:; return;
label_88D1:; return;
label_88D2:; return;
label_88D4:; return;
label_88D6:; return;
label_88D8:; return;
label_88DA:; return;
label_88DC:; return;
label_88DE:; return;
label_88E0:; return;
label_88E2:; return;
label_88E4:; return;
label_88E6:; return;
label_88E8:; return;
label_88EB:; return;
label_88ED:; return;
label_88EE:; return;
label_88F1:; return;
label_88F4:; return;
label_88F7:; return;
label_88F8:; return;
label_88FA:; return;
label_88FC:; return;
label_88FE:; return;
label_8900:; return;
label_8902:; return;
label_8904:; return;
label_8906:; return;
label_8908:; return;
label_890A:; return;
label_890D:; return;
label_890F:; return;
label_8911:; return;
label_8913:; return;
label_8915:; return;
label_8918:; return;
label_8919:; return;
label_891C:; return;
label_891D:; return;
label_891F:; return;
label_8921:; return;
label_8923:; return;
label_8925:; return;
label_8928:; return;
label_8929:; return;
label_892B:; return;
label_892D:; return;
label_892E:; return;
label_8931:; return;
label_8932:; return;
label_8934:; return;
label_8936:; return;
label_8938:; return;
label_893A:; return;
label_893D:; return;
label_893E:; return;
label_8940:; return;
label_8942:; return;
label_8943:; return;
label_8946:; return;
label_8947:; return;
label_8949:; return;
label_894B:; return;
label_894D:; return;
label_894F:; return;
label_8952:; return;
label_8953:; return;
label_8955:; return;
label_8957:; return;
label_8958:; return;
label_895B:; return;
label_895C:; return;
label_895E:; return;
label_8960:; return;
label_8962:; return;
label_8964:; return;
label_8967:; return;
label_8968:; return;
label_896A:; return;
label_896C:; return;
label_896D:; return;
label_8970:; return;
label_8971:; return;
label_8973:; return;
label_8975:; return;
label_8977:; return;
label_8979:; return;
label_897C:; return;
label_897D:; return;
label_897F:; return;
label_8981:; return;
label_8982:; return;
label_8985:; return;
label_8986:; return;
label_8988:; return;
label_898A:; return;
label_898C:; return;
label_898E:; return;
label_8991:; return;
label_8992:; return;
label_8994:; return;
label_8996:; return;
label_8997:; return;
label_899A:; return;
label_899B:; return;
label_899D:; return;
label_899F:; return;
label_89A1:; return;
label_89A3:; return;
label_89A6:; return;
label_89A7:; return;
label_89A8:; return;
label_89AA:; return;
label_89AC:; return;
label_89AD:; return;
label_89AE:; return;
label_89AF:; return;
label_89B1:; return;
label_89B2:; return;
label_89B4:; return;
label_89B5:; return;
label_89B6:; return;
label_89B8:; return;
label_89BA:; return;
label_89BB:; return;
label_89BD:; return;
label_89BE:; return;
label_89C0:; return;
label_89C2:; return;
label_89C4:; return;
label_89C5:; return;
label_89C6:; return;
label_89C7:; return;
label_89C8:; return;
label_89C9:; return;
label_89CA:; return;
label_89CC:; return;
label_89CD:; return;
label_89CE:; return;
label_89D0:; return;
label_89D2:; return;
label_89D3:; return;
label_89D4:; return;
label_89D5:; return;
label_89D6:; return;
label_89D8:; return;
label_89DA:; return;
label_89DB:; return;
label_89DC:; return;
label_89DD:; return;
label_89DE:; return;
label_89E0:; return;
label_89E1:; return;
label_89E2:; return;
label_89E4:; return;
label_89E5:; return;
label_89E6:; return;
label_89E8:; return;
label_89E9:; return;
label_89EA:; return;
label_89EC:; return;
label_89EE:; return;
label_89F0:; return;
label_89F3:; return;
label_89F5:; return;
label_89F6:; return;
label_89F8:; return;
label_89FA:; return;
label_89FC:; return;
label_89FE:; return;
label_8A00:; return;
label_8A03:; return;
label_8A05:; return;
label_8A07:; return;
label_8A0A:; return;
label_8A0C:; return;
label_8A0E:; return;
label_8A10:; return;
label_8A13:; return;
label_8A15:; return;
label_8A17:; return;
label_8A18:; return;
label_8A1B:; return;
label_8A1E:; return;
label_8A20:; return;
label_8A22:; return;
label_8A24:; return;
label_8A26:; return;
label_8A29:; return;
label_8A2A:; return;
label_8A2D:; return;
label_8A30:; return;
label_8A32:; return;
label_8A34:; return;
label_8A36:; return;
label_8A38:; return;
label_8A39:; return;
label_8A3A:; return;
label_8A3C:; return;
label_8A3E:; return;
label_8A41:; return;
label_8A42:; return;
label_8A43:; return;
label_8A46:; return;
label_8A49:; return;
label_8A4B:; return;
label_8A4E:; return;
label_8A4F:; return;
label_8A51:; return;
label_8A54:; return;
label_8A56:; return;
label_8A59:; return;
label_8A5B:; return;
label_8A5D:; return;
label_8A60:; return;
label_8A62:; return;
label_8A65:; return;
label_8A67:; return;
label_8A69:; return;
label_8A6A:; return;
label_8A6C:; return;
label_8A6D:; return;
label_8A6F:; return;
label_8A71:; return;
label_8A73:; return;
label_8A76:; return;
label_8A79:; return;
label_8A7C:; return;
label_8A7D:; return;
label_8A7E:; return;
label_8A7F:; return;
label_8A80:; return;
label_8A83:; return;
label_8A84:; return;
label_8A86:; return;
label_8A88:; return;
label_8A8A:; return;
label_8A8D:; return;
label_8A90:; return;
label_8A93:; return;
label_8A94:; return;
label_8A95:; return;
label_8A96:; return;
label_8A97:; return;
label_8A99:; return;
label_8A9B:; return;
label_8A9E:; return;
label_8A9F:; return;
label_8AA1:; return;
label_8AA3:; return;
label_8AA5:; return;
label_8AA7:; return;
label_8AA9:; return;
label_8AAB:; return;
label_8AAD:; return;
label_8AAF:; return;
label_8AB0:; return;
label_8AB1:; return;
label_8AB3:; return;
label_8AB5:; return;
label_8AB6:; return;
label_8AB7:; return;
label_8AB9:; return;
label_8ABB:; return;
label_8ABE:; return;
label_8AC0:; return;
label_8AC1:; return;
label_8AC4:; return;
label_8AC6:; return;
label_8AC9:; return;
label_8ACA:; return;
label_8ACC:; return;
label_8ACF:; return;
label_8AD1:; return;
label_8AD4:; return;
label_8AD6:; return;
label_8AD8:; return;
label_8ADB:; return;
label_8ADD:; return;
label_8ADE:; return;
label_8AE0:; return;
label_8AE2:; return;
label_8AE5:; return;
label_8AE7:; return;
label_8AE8:; return;
label_8AEA:; return;
label_8AEC:; return;
label_8AEF:; return;
label_8AF0:; return;
label_8AF2:; return;
label_8AF5:; return;
label_8AF6:; return;
label_8AF7:; return;
label_8AF8:; return;
label_8AFA:; return;
label_8AFC:; return;
label_8AFE:; return;
label_8AFF:; return;
label_8B00:; return;
label_8B01:; return;
label_8B02:; return;
label_8B03:; return;
label_8B04:; return;
label_8B07:; return;
label_8B09:; return;
label_8B0A:; return;
label_8B0D:; return;
label_8B0F:; return;
label_8B11:; return;
label_8B13:; return;
label_8B15:; return;
label_8B16:; return;
label_8B17:; return;
label_8B18:; return;
label_8B19:; return;
label_8B1A:; return;
label_8B1B:; return;
label_8B1E:; return;
label_8B20:; return;
label_8B21:; return;
label_8B24:; return;
label_8B26:; return;
label_8B28:; return;
label_8B2A:; return;
label_8B2D:; return;
label_8B2F:; return;
label_8B31:; return;
label_8B33:; return;
label_8B35:; return;
label_8B36:; return;
label_8B38:; return;
label_8B3A:; return;
label_8B3C:; return;
label_8B3E:; return;
label_8B40:; return;
label_8B42:; return;
label_8B45:; return;
label_8B47:; return;
label_8B48:; return;
label_8B4A:; return;
label_8B4C:; return;
label_8B4E:; return;
label_8B50:; return;
label_8B52:; return;
label_8B54:; return;
label_8B56:; return;
label_8B58:; return;
label_8B5A:; return;
label_8B5C:; return;
label_8B5E:; return;
label_8B60:; return;
label_8B63:; return;
label_8B65:; return;
label_8B66:; return;
label_8B69:; return;
label_8B6B:; return;
label_8B6D:; return;
label_8B70:; return;
label_8B72:; return;
label_8B74:; return;
label_8B76:; return;
label_8B77:; return;
label_8B7A:; return;
label_8B7C:; return;
label_8B7E:; return;
label_8B80:; return;
label_8B83:; return;
label_8B85:; return;
label_8B87:; return;
label_8B89:; return;
label_8B8B:; return;
label_8B8D:; return;
label_8B90:; return;
label_8B92:; return;
label_8B93:; return;
label_8B96:; return;
label_8B98:; return;
label_8B9A:; return;
label_8B9C:; return;
label_8B9F:; return;
label_8BA1:; return;
label_8BA4:; return;
label_8BA6:; return;
label_8BA9:; return;
label_8BAA:; return;
label_8BAD:; return;
label_8BAF:; return;
label_8BB1:; return;
label_8BB3:; return;
label_8BB5:; return;
label_8BB7:; return;
label_8BBA:; return;
label_8BBC:; return;
label_8BBE:; return;
label_8BBF:; return;
label_8BC0:; return;
label_8BC3:; return;
label_8BC6:; return;
label_8BC8:; return;
label_8BCB:; return;
label_8BCD:; return;
label_8BCE:; return;
label_8BCF:; return;
label_8BD1:; return;
label_8BD2:; return;
label_8BD5:; return;
label_8BD8:; return;
label_8BDB:; return;
label_8BDC:; return;
label_8BDD:; return;
label_8BDE:; return;
label_8BE0:; return;
label_8BE1:; return;
label_8BE2:; return;
label_8BE4:; return;
label_8BE6:; return;
label_8BE7:; return;
label_8BE8:; return;
label_8BEA:; return;
label_8BEC:; return;
label_8BEE:; return;
label_8BF0:; return;
label_8BF2:; return;
label_8BF3:; return;
label_8BF5:; return;
label_8BF7:; return;
label_8BF9:; return;
label_8BFB:; return;
label_8BFC:; return;
label_8BFE:; return;
label_8C00:; return;
label_8C02:; return;
label_8C04:; return;
label_8C06:; return;
label_8C07:; return;
label_8C09:; return;
label_8C0B:; return;
label_8C0D:; return;
label_8C0F:; return;
label_8C11:; return;
label_8C13:; return;
label_8C14:; return;
label_8C16:; return;
label_8C18:; return;
label_8C1A:; return;
label_8C1C:; return;
label_8C1E:; return;
label_8C20:; return;
label_8C22:; return;
label_8C23:; return;
label_8C24:; return;
label_8C26:; return;
label_8C27:; return;
label_8C28:; return;
label_8C2A:; return;
label_8C2C:; return;
label_8C2E:; return;
label_8C30:; return;
label_8C32:; return;
label_8C34:; return;
label_8C36:; return;
label_8C38:; return;
label_8C3A:; return;
label_8C3C:; return;
label_8C3E:; return;
label_8C40:; return;
label_8C42:; return;
label_8C44:; return;
label_8C46:; return;
label_8C47:; return;
label_8C49:; return;
label_8C4A:; return;
label_8C4B:; return;
label_8C4D:; return;
label_8C4E:; return;
label_8C4F:; return;
label_8C51:; return;
label_8C53:; return;
label_8C55:; return;
label_8C56:; return;
label_8C58:; return;
label_8C5A:; return;
label_8C5C:; return;
label_8C5E:; return;
label_8C5F:; return;
label_8C61:; return;
label_8C63:; return;
label_8C65:; return;
label_8C67:; return;
label_8C69:; return;
label_8C6A:; return;
label_8C6C:; return;
label_8C6E:; return;
label_8C70:; return;
label_8C72:; return;
label_8C74:; return;
label_8C76:; return;
label_8C77:; return;
label_8C79:; return;
label_8C7B:; return;
label_8C7D:; return;
label_8C7F:; return;
label_8C81:; return;
label_8C83:; return;
label_8C85:; return;
label_8C86:; return;
label_8C87:; return;
label_8C89:; return;
label_8C8A:; return;
label_8C8B:; return;
label_8C8D:; return;
label_8C8F:; return;
label_8C91:; return;
label_8C93:; return;
label_8C95:; return;
label_8C96:; return;
label_8C97:; return;
label_8C99:; return;
label_8C9B:; return;
label_8C9D:; return;
label_8C9F:; return;
label_8CA1:; return;
label_8CA3:; return;
label_8CA5:; return;
label_8CA7:; return;
label_8CA9:; return;
label_8CAC:; return;
label_8CAF:; return;
label_8CB0:; return;
label_8CB1:; return;
label_8CB3:; return;
label_8CB5:; return;
label_8CB7:; return;
label_8CB9:; return;
label_8CBA:; return;
label_8CBC:; return;
label_8CBE:; return;
label_8CC0:; return;
label_8CC2:; return;
label_8CC3:; return;
label_8CC5:; return;
label_8CC7:; return;
label_8CC9:; return;
label_8CCB:; return;
label_8CCE:; return;
label_8CD1:; return;
label_8CD3:; return;
label_8CD4:; return;
label_8CD6:; return;
label_8CD9:; return;
label_8CDA:; return;
label_8CDC:; return;
label_8CDF:; return;
label_8CE2:; return;
label_8CE5:; return;
label_8CE7:; return;
label_8CEA:; return;
label_8CEC:; return;
label_8CEF:; return;
label_8CF1:; return;
label_8CF3:; return;
label_8CF6:; return;
label_8CF8:; return;
label_8CFA:; return;
label_8CFC:; return;
label_8CFE:; return;
label_8D00:; return;
label_8D02:; return;
label_8D04:; return;
label_8D07:; return;
label_8D08:; return;
label_8D0A:; return;
label_8D0D:; return;
label_8D0E:; return;
label_8D10:; return;
label_8D13:; return;
label_8D14:; return;
label_8D16:; return;
label_8D19:; return;
label_8D1A:; return;
label_8D1C:; return;
label_8D1E:; return;
label_8D1F:; return;
label_8D21:; return;
label_8D24:; return;
label_8D27:; return;
label_8D28:; return;
label_8D2A:; return;
label_8D2C:; return;
label_8D2F:; return;
label_8D30:; return;
label_8D31:; return;
label_8D32:; return;
label_8D33:; return;
label_8D34:; return;
label_8D35:; return;
label_8D38:; return;
label_8D39:; return;
label_8D3C:; return;
label_8D3D:; return;
label_8D3E:; return;
label_8D3F:; return;
label_8D40:; return;
label_8D42:; return;
label_8D45:; return;
label_8D46:; return;
label_8D49:; return;
label_8D4A:; return;
label_8D4B:; return;
label_8D4D:; return;
label_8D50:; return;
label_8D51:; return;
label_8D54:; return;
label_8D56:; return;
label_8D59:; return;
label_8D5A:; return;
label_8D5B:; return;
label_8D5D:; return;
label_8D5E:; return;
label_8D60:; return;
label_8D63:; return;
label_8D65:; return;
label_8D68:; return;
label_8D69:; return;
label_8D6C:; return;
label_8D6F:; return;
label_8D72:; return;
label_8D75:; return;
label_8D77:; return;
label_8D79:; return;
label_8D7C:; return;
label_8D7F:; return;
label_8D81:; return;
label_8D84:; return;
label_8D86:; return;
label_8D89:; return;
label_8D8B:; return;
label_8D8C:; return;
label_8D8D:; return;
label_8D8E:; return;
label_8D8F:; return;
label_8D90:; return;
label_8D91:; return;
label_8D93:; return;
label_8D94:; return;
label_8D96:; return;
label_8D98:; return;
label_8D9A:; return;
label_8D9D:; return;
label_8D9E:; return;
label_8DA1:; return;
label_8DA4:; return;
label_8DA6:; return;
label_8DA8:; return;
label_8DAA:; return;
label_8DAC:; return;
label_8DAF:; return;
label_8DB0:; return;
label_8DB2:; return;
label_8DB3:; return;
label_8DB5:; return;
label_8DB6:; return;
label_8DB8:; return;
label_8DB9:; return;
label_8DBB:; return;
label_8DBE:; return;
label_8DC0:; return;
label_8DC3:; return;
label_8DC6:; return;
label_8DC7:; return;
label_8DC9:; return;
label_8DCA:; return;
label_8DCC:; return;
label_8DCD:; return;
label_8DCF:; return;
label_8DD0:; return;
label_8DD2:; return;
label_8DD5:; return;
label_8DD6:; return;
label_8DD8:; return;
label_8DDB:; return;
label_8DDE:; return;
label_8DDF:; return;
label_8DE2:; return;
label_8DE3:; return;
label_8DE6:; return;
label_8DE9:; return;
label_8DEB:; return;
label_8DED:; return;
label_8DF0:; return;
label_8DF1:; return;
label_8DF3:; return;
label_8DF6:; return;
label_8DF9:; return;
label_8DFA:; return;
label_8DFC:; return;
label_8DFD:; return;
label_8E00:; return;
label_8E02:; return;
label_8E04:; return;
label_8E07:; return;
label_8E08:; return;
label_8E0A:; return;
label_8E0C:; return;
label_8E0F:; return;
label_8E12:; return;
label_8E13:; return;
label_8E16:; return;
label_8E19:; return;
label_8E1C:; return;
label_8E1F:; return;
label_8E22:; return;
label_8E25:; return;
label_8E26:; return;
label_8E29:; return;
label_8E2C:; return;
label_8E2F:; return;
label_8E32:; return;
label_8E34:; return;
label_8E37:; return;
label_8E38:; return;
label_8E3B:; return;
label_8E3D:; return;
label_8E3E:; return;
label_8E40:; return;
label_8E41:; return;
label_8E43:; return;
label_8E45:; return;
label_8E47:; return;
label_8E49:; return;
label_8E4C:; return;
label_8E4D:; return;
label_8E50:; return;
label_8E52:; return;
label_8E54:; return;
label_8E57:; return;
label_8E59:; return;
label_8E5C:; return;
label_8E5E:; return;
label_8E61:; return;
label_8E63:; return;
label_8E66:; return;
label_8E68:; return;
label_8E6B:; return;
label_8E6D:; return;
label_8E70:; return;
label_8E73:; return;
label_8E76:; return;
label_8E79:; return;
label_8E7B:; return;
label_8E7D:; return;
label_8E80:; return;
label_8E83:; return;
label_8E86:; return;
label_8E89:; return;
label_8E8C:; return;
label_8E8F:; return;
label_8E92:; return;
label_8E93:; return;
label_8E95:; return;
label_8E96:; return;
label_8E98:; return;
label_8E9B:; return;
label_8E9E:; return;
label_8E9F:; return;
label_8EA1:; return;
label_8EA2:; return;
label_8EA4:; return;
label_8EA7:; return;
label_8EAA:; return;
label_8EAD:; return;
label_8EAF:; return;
label_8EB2:; return;
label_8EB4:; return;
label_8EB7:; return;
label_8EBA:; return;
label_8EBD:; return;
label_8EC0:; return;
label_8EC3:; return;
label_8EC6:; return;
label_8EC7:; return;
label_8EC9:; return;
label_8ECA:; return;
label_8ECD:; return;
label_8ED0:; return;
label_8ED3:; return;
label_8ED5:; return;
label_8ED8:; return;
label_8EDA:; return;
label_8EDC:; return;
label_8EDD:; return;
label_8EDF:; return;
label_8EE0:; return;
label_8EE2:; return;
label_8EE3:; return;
label_8EE5:; return;
label_8EE7:; return;
label_8EE8:; return;
label_8EE9:; return;
label_8EEA:; return;
label_8EED:; return;
label_8EEE:; return;
label_8EEF:; return;
label_8EF2:; return;
label_8EF4:; return;
label_8EF5:; return;
label_8EF7:; return;
label_8EF9:; return;
label_8EFB:; return;
label_8EFD:; return;
label_8EFF:; return;
label_8F02:; return;
label_8F05:; return;
label_8F08:; return;
label_8F0B:; return;
label_8F0E:; return;
label_8F11:; return;
label_8F14:; return;
label_8F17:; return;
label_8F19:; return;
label_8F1C:; return;
label_8F1F:; return;
label_8F21:; return;
label_8F24:; return;
label_8F25:; return;
label_8F28:; return;
label_8F2B:; return;
label_8F2D:; return;
label_8F30:; return;
label_8F31:; return;
label_8F34:; return;
label_8F35:; return;
label_8F37:; return;
label_8F3A:; return;
label_8F3D:; return;
label_8F3F:; return;
label_8F42:; return;
label_8F43:; return;
label_8F46:; return;
label_8F47:; return;
label_8F49:; return;
label_8F4C:; return;
label_8F4F:; return;
label_8F51:; return;
label_8F54:; return;
label_8F57:; return;
label_8F5A:; return;
label_8F5D:; return;
label_8F60:; return;
label_8F62:; return;
label_8F65:; return;
label_8F68:; return;
label_8F6B:; return;
label_8F6E:; return;
label_8F70:; return;
label_8F73:; return;
label_8F76:; return;
label_8F77:; return;
label_8F79:; return;
label_8F7C:; return;
label_8F7F:; return;
label_8F81:; return;
label_8F84:; return;
label_8F87:; return;
label_8F8A:; return;
label_8F8D:; return;
label_8F90:; return;
label_8F92:; return;
label_8F95:; return;
label_8F98:; return;
label_8F9B:; return;
label_8F9E:; return;
label_8FA1:; return;
label_8FA3:; return;
label_8FA6:; return;
label_8FA9:; return;
label_8FAA:; return;
label_8FAC:; return;
label_8FAF:; return;
label_8FB2:; return;
label_8FB4:; return;
label_8FB7:; return;
label_8FBA:; return;
label_8FBB:; return;
label_8FBD:; return;
label_8FC0:; return;
label_8FC3:; return;
label_8FC5:; return;
label_8FC8:; return;
label_8FC9:; return;
label_8FCB:; return;
label_8FCE:; return;
label_8FD0:; return;
label_8FD2:; return;
label_8FD4:; return;
label_8FD6:; return;
label_8FD8:; return;
label_8FDA:; return;
label_8FDC:; return;
label_8FDE:; return;
label_8FE0:; return;
label_8FE2:; return;
label_8FE4:; return;
label_8FE6:; return;
label_8FE8:; return;
label_8FEA:; return;
label_8FEC:; return;
label_8FEF:; return;
label_8FF0:; return;
label_8FF2:; return;
label_8FF3:; return;
label_8FF5:; return;
label_8FF6:; return;
label_8FF9:; return;
label_8FFC:; return;
label_8FFE:; return;
label_9000:; return;
label_9001:; return;
label_9003:; return;
label_9005:; return;
label_9006:; return;
label_9009:; return;
label_900B:; return;
label_900D:; return;
label_900F:; return;
label_9012:; return;
label_9013:; return;
label_9015:; return;
label_9016:; return;
label_9018:; return;
label_9019:; return;
label_901B:; return;
label_901D:; return;
label_901F:; return;
label_9022:; return;
label_9024:; return;
label_9026:; return;
label_9028:; return;
label_902A:; return;
label_902C:; return;
label_902E:; return;
label_9030:; return;
label_9032:; return;
label_9034:; return;
label_9036:; return;
label_9038:; return;
label_903B:; return;
label_903D:; return;
label_903F:; return;
label_9041:; return;
label_9043:; return;
label_9046:; return;
label_9048:; return;
label_904A:; return;
label_904C:; return;
label_904E:; return;
label_904F:; return;
label_9051:; return;
label_9053:; return;
label_9056:; return;
label_9059:; return;
label_905B:; return;
label_905E:; return;
label_9060:; return;
label_9061:; return;
label_9063:; return;
label_9065:; return;
label_9067:; return;
label_9069:; return;
label_906B:; return;
label_906E:; return;
label_9070:; return;
label_9072:; return;
label_9075:; return;
label_9076:; return;
label_9078:; return;
label_907A:; return;
label_907C:; return;
label_907E:; return;
label_9080:; return;
label_9082:; return;
label_9084:; return;
label_9086:; return;
label_9088:; return;
label_908A:; return;
label_908C:; return;
label_908E:; return;
label_9090:; return;
label_9093:; return;
label_9095:; return;
label_9098:; return;
label_909A:; return;
label_909B:; return;
label_909D:; return;
label_90A0:; return;
label_90A1:; return;
label_90A4:; return;
label_90A7:; return;
label_90AA:; return;
label_90AD:; return;
label_90AF:; return;
label_90B1:; return;
label_90B3:; return;
label_90B5:; return;
label_90B7:; return;
label_90BA:; return;
label_90BC:; return;
label_90BE:; return;
label_90C1:; return;
label_90C2:; return;
label_90C3:; return;
label_90C4:; return;
label_90C7:; return;
label_90C8:; return;
label_90CA:; return;
label_90CC:; return;
label_90CF:; return;
label_90D1:; return;
label_90D4:; return;
label_90D7:; return;
label_90D9:; return;
label_90DA:; return;
label_90DD:; return;
label_90DE:; return;
label_90E0:; return;
label_90E2:; return;
label_90E3:; return;
label_90E6:; return;
label_90E8:; return;
label_90EB:; return;
label_90EE:; return;
label_90F0:; return;
label_90F1:; return;
label_90F3:; return;
label_90F6:; return;
label_90F8:; return;
label_90FA:; return;
label_90FD:; return;
label_90FF:; return;
label_9102:; return;
label_9104:; return;
label_9106:; return;
label_9109:; return;
label_910C:; return;
label_910F:; return;
label_9111:; return;
label_9112:; return;
label_9113:; return;
label_9116:; return;
label_9119:; return;
label_911C:; return;
label_911F:; return;
label_9122:; return;
label_9125:; return;
label_9127:; return;
label_912A:; return;
label_912C:; return;
label_912D:; return;
label_912F:; return;
label_9131:; return;
label_9134:; return;
label_9137:; return;
label_9138:; return;
label_913A:; return;
label_913B:; return;
label_913E:; return;
label_9141:; return;
label_9144:; return;
label_9147:; return;
label_914A:; return;
label_914D:; return;
label_914F:; return;
label_9151:; return;
label_9154:; return;
label_9155:; return;
label_9157:; return;
label_9159:; return;
label_915C:; return;
label_915F:; return;
label_9160:; return;
label_9162:; return;
label_9164:; return;
label_9167:; return;
label_9169:; return;
label_916C:; return;
label_916E:; return;
label_9171:; return;
label_9172:; return;
label_9175:; return;
label_9176:; return;
label_9179:; return;
label_917B:; return;
label_917E:; return;
label_9180:; return;
label_9183:; return;
label_9186:; return;
label_9187:; return;
label_9189:; return;
label_918B:; return;
label_918D:; return;
label_9190:; return;
label_9193:; return;
label_9195:; return;
label_9197:; return;
label_9199:; return;
label_919C:; return;
label_919F:; return;
label_91A0:; return;
label_91A2:; return;
label_91A5:; return;
label_91A6:; return;
label_91A9:; return;
label_91AA:; return;
label_91AD:; return;
label_91B0:; return;
label_91B3:; return;
label_91B6:; return;
label_91B7:; return;
label_91B9:; return;
label_91BC:; return;
label_91BE:; return;
label_91C0:; return;
label_91C3:; return;
label_91C6:; return;
label_91C7:; return;
label_91C8:; return;
label_91CA:; return;
label_91CD:; return;
label_91CF:; return;
label_91D1:; return;
label_91D3:; return;
label_91D5:; return;
label_91D7:; return;
label_91D9:; return;
label_91DC:; return;
label_91DE:; return;
label_91E1:; return;
label_91E3:; return;
label_91E5:; return;
label_91E8:; return;
label_91EA:; return;
label_91EC:; return;
label_91EF:; return;
label_91F0:; return;
label_91F2:; return;
label_91F4:; return;
label_91F6:; return;
label_91F9:; return;
label_91FA:; return;
label_91FB:; return;
label_91FE:; return;
label_9200:; return;
label_9203:; return;
label_9205:; return;
label_9207:; return;
label_920A:; return;
label_920C:; return;
label_920E:; return;
label_9210:; return;
label_9212:; return;
label_9215:; return;
label_9216:; return;
label_9217:; return;
label_921A:; return;
label_921C:; return;
label_921D:; return;
label_921E:; return;
label_9220:; return;
label_9222:; return;
label_9224:; return;
label_9226:; return;
label_9229:; return;
label_922B:; return;
label_922D:; return;
label_922F:; return;
label_9231:; return;
label_9233:; return;
label_9235:; return;
label_9237:; return;
label_9239:; return;
label_923C:; return;
label_923E:; return;
label_9241:; return;
label_9243:; return;
label_9244:; return;
label_9245:; return;
label_9246:; return;
label_9247:; return;
label_924A:; return;
label_924D:; return;
label_924F:; return;
label_9250:; return;
label_9251:; return;
label_9252:; return;
label_9253:; return;
label_9256:; return;
label_9258:; return;
label_925A:; return;
label_925C:; return;
label_925F:; return;
label_9261:; return;
label_9263:; return;
label_9265:; return;
label_9268:; return;
label_926B:; return;
label_926D:; return;
label_9270:; return;
label_9273:; return;
label_9275:; return;
label_9277:; return;
label_9279:; return;
label_927B:; return;
label_927E:; return;
label_927F:; return;
label_9282:; return;
label_9285:; return;
label_9288:; return;
label_928A:; return;
label_928C:; return;
label_928E:; return;
label_9290:; return;
label_9293:; return;
label_9295:; return;
label_9297:; return;
label_929A:; return;
label_929C:; return;
label_929D:; return;
label_929E:; return;
label_929F:; return;
label_92A0:; return;
label_92A1:; return;
label_92A2:; return;
label_92A4:; return;
label_92A6:; return;
label_92A8:; return;
label_92AB:; return;
label_92AC:; return;
label_92AE:; return;
label_92B1:; return;
label_92B2:; return;
label_92B4:; return;
label_92B7:; return;
label_92B9:; return;
label_92BB:; return;
label_92BC:; return;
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
label_92D5:; return;
label_92D7:; return;
label_92D9:; return;
label_92DB:; return;
label_92DC:; return;
label_92DF:; return;
label_92E1:; return;
label_92E4:; return;
label_92E5:; return;
label_92E8:; return;
label_92EA:; return;
label_92EC:; return;
label_92ED:; return;
label_92EE:; return;
label_92EF:; return;
label_92F0:; return;
label_92F1:; return;
label_92F2:; return;
label_92F3:; return;
label_92F4:; return;
label_92F5:; return;
label_92F6:; return;
label_92F7:; return;
label_92F8:; return;
label_92F9:; return;
label_92FA:; return;
label_92FB:; return;
label_92FC:; return;
label_92FD:; return;
label_92FE:; return;
label_92FF:; return;
label_9300:; return;
label_9301:; return;
label_9302:; return;
label_9303:; return;
label_9305:; return;
label_9308:; return;
label_9309:; return;
label_930B:; return;
label_930E:; return;
label_9311:; return;
label_9313:; return;
label_9315:; return;
label_9318:; return;
label_9319:; return;
label_931A:; return;
label_931D:; return;
label_931F:; return;
label_9320:; return;
label_9322:; return;
label_9324:; return;
label_9326:; return;
label_9328:; return;
label_9329:; return;
label_932A:; return;
label_932C:; return;
label_932F:; return;
label_9331:; return;
label_9332:; return;
label_9333:; return;
label_9335:; return;
label_9337:; return;
label_9338:; return;
label_933A:; return;
label_933C:; return;
label_933E:; return;
label_9340:; return;
label_9341:; return;
label_9343:; return;
label_9345:; return;
label_9346:; return;
label_9348:; return;
label_934A:; return;
label_934D:; return;
label_934F:; return;
label_9352:; return;
label_9354:; return;
label_9355:; return;
label_9358:; return;
label_935B:; return;
label_935D:; return;
label_935F:; return;
label_9360:; return;
label_9362:; return;
label_9365:; return;
label_9367:; return;
label_9369:; return;
label_936B:; return;
label_936D:; return;
label_936E:; return;
label_936F:; return;
label_9370:; return;
label_9373:; return;
label_9375:; return;
label_9376:; return;
label_9377:; return;
label_9379:; return;
label_937C:; return;
label_937F:; return;
label_9381:; return;
label_9384:; return;
label_9385:; return;
label_9386:; return;
label_9388:; return;
label_9389:; return;
label_938C:; return;
label_938E:; return;
label_938F:; return;
label_9392:; return;
label_9394:; return;
label_9395:; return;
label_9398:; return;
label_939A:; return;
label_939C:; return;
label_939E:; return;
label_93A1:; return;
label_93A2:; return;
label_93A3:; return;
label_93A5:; return;
label_93A8:; return;
label_93AA:; return;
label_93AB:; return;
label_93AE:; return;
label_93B0:; return;
label_93B2:; return;
label_93B3:; return;
label_93B5:; return;
label_93B8:; return;
label_93BB:; return;
label_93BD:; return;
label_93BE:; return;
label_93C0:; return;
label_93C3:; return;
label_93C5:; return;
label_93C7:; return;
label_93C9:; return;
label_93CA:; return;
label_93CD:; return;
label_93CF:; return;
label_93D2:; return;
label_93D4:; return;
label_93D5:; return;
label_93D7:; return;
label_93D9:; return;
label_93DB:; return;
label_93DE:; return;
label_93DF:; return;
label_93E2:; return;
label_93E4:; return;
label_93E6:; return;
label_93E9:; return;
label_93EB:; return;
label_93EE:; return;
label_93F1:; return;
label_93F4:; return;
label_93F5:; return;
label_93F8:; return;
label_93F9:; return;
label_93FC:; return;
label_93FF:; return;
label_9402:; return;
label_9405:; return;
label_9406:; return;
label_9408:; return;
label_9409:; return;
label_940B:; return;
label_940E:; return;
label_940F:; return;
label_9411:; return;
label_9414:; return;
label_9417:; return;
label_941A:; return;
label_941D:; return;
label_941E:; return;
label_9420:; return;
label_9423:; return;
label_9424:; return;
label_9427:; return;
label_9428:; return;
label_942A:; return;
label_942C:; return;
label_942E:; return;
label_942F:; return;
label_9430:; return;
label_9432:; return;
label_9433:; return;
label_9434:; return;
label_9435:; return;
label_9437:; return;
label_9439:; return;
label_943B:; return;
label_943C:; return;
label_943F:; return;
label_9440:; return;
label_9442:; return;
label_9444:; return;
label_9446:; return;
label_9447:; return;
label_9449:; return;
label_944A:; return;
label_944B:; return;
label_944C:; return;
label_944E:; return;
label_9450:; return;
label_9452:; return;
label_9453:; return;
label_9456:; return;
label_9458:; return;
label_9459:; return;
label_945B:; return;
label_945E:; return;
label_9461:; return;
label_9462:; return;
label_9465:; return;
label_9467:; return;
label_946A:; return;
label_946C:; return;
label_946F:; return;
label_9470:; return;
label_9472:; return;
label_9473:; return;
label_9474:; return;
label_9475:; return;
label_9477:; return;
label_9479:; return;
label_947B:; return;
label_947D:; return;
label_947F:; return;
label_9481:; return;
label_9482:; return;
label_9485:; return;
label_9486:; return;
label_9487:; return;
label_9488:; return;
label_948B:; return;
label_948E:; return;
label_9491:; return;
label_9493:; return;
label_9495:; return;
label_9498:; return;
label_949A:; return;
label_949B:; return;
label_949D:; return;
label_949F:; return;
label_94A1:; return;
label_94A2:; return;
label_94A4:; return;
label_94A6:; return;
label_94A8:; return;
label_94AB:; return;
label_94AE:; return;
label_94B0:; return;
label_94B3:; return;
label_94B6:; return;
label_94B8:; return;
label_94BB:; return;
label_94BC:; return;
label_94BE:; return;
label_94BF:; return;
label_94C2:; return;
label_94C3:; return;
label_94C6:; return;
label_94C8:; return;
label_94CA:; return;
label_94CD:; return;
label_94CE:; return;
label_94D1:; return;
label_94D4:; return;
label_94D5:; return;
label_94D8:; return;
label_94DA:; return;
label_94DC:; return;
label_94DF:; return;
label_94E2:; return;
label_94E5:; return;
label_94E7:; return;
label_94EA:; return;
label_94EB:; return;
label_94ED:; return;
label_94EE:; return;
label_94F0:; return;
label_94F3:; return;
label_94F5:; return;
label_94F6:; return;
label_94F7:; return;
label_94F9:; return;
label_94FA:; return;
label_94FC:; return;
label_94FE:; return;
label_9500:; return;
label_9502:; return;
label_9505:; return;
label_9507:; return;
label_950A:; return;
label_950D:; return;
label_950F:; return;
label_9511:; return;
label_9512:; return;
label_9514:; return;
label_9515:; return;
label_9518:; return;
label_951B:; return;
label_951D:; return;
label_951E:; return;
label_9520:; return;
label_9522:; return;
label_9525:; return;
label_9526:; return;
label_9528:; return;
label_952A:; return;
label_952D:; return;
label_9530:; return;
label_9531:; return;
label_9532:; return;
label_9535:; return;
label_9537:; return;
label_9538:; return;
label_953A:; return;
label_953C:; return;
label_953E:; return;
label_953F:; return;
label_9542:; return;
label_9544:; return;
label_9545:; return;
label_9546:; return;
label_9548:; return;
label_954A:; return;
label_954D:; return;
label_9550:; return;
label_9552:; return;
label_9554:; return;
label_9556:; return;
label_9558:; return;
label_955A:; return;
label_955B:; return;
label_955E:; return;
label_9560:; return;
label_9563:; return;
label_9565:; return;
label_9567:; return;
label_9569:; return;
label_956C:; return;
label_956E:; return;
label_956F:; return;
label_9572:; return;
label_9575:; return;
label_9577:; return;
label_9578:; return;
label_957A:; return;
label_957C:; return;
label_957F:; return;
label_9581:; return;
label_9583:; return;
label_9585:; return;
label_9586:; return;
label_9587:; return;
label_9589:; return;
label_958A:; return;
label_958B:; return;
label_958C:; return;
label_958F:; return;
label_9592:; return;
label_9593:; return;
label_9595:; return;
label_9596:; return;
label_9599:; return;
label_959C:; return;
label_959E:; return;
label_95A1:; return;
label_95A3:; return;
label_95A6:; return;
label_95A8:; return;
label_95AB:; return;
label_95AD:; return;
label_95AE:; return;
label_95AF:; return;
label_95B2:; return;
label_95B5:; return;
label_95B7:; return;
label_95B9:; return;
label_95BC:; return;
label_95BE:; return;
label_95C1:; return;
label_95C3:; return;
label_95C6:; return;
label_95C8:; return;
label_95CB:; return;
label_95CC:; return;
label_95CF:; return;
label_95D1:; return;
label_95D4:; return;
label_95D5:; return;
label_95D7:; return;
label_95D8:; return;
label_95DB:; return;
label_95DE:; return;
label_95E0:; return;
label_95E3:; return;
label_95E4:; return;
label_95E6:; return;
label_95E9:; return;
label_95EB:; return;
label_95ED:; return;
label_95F0:; return;
label_95F3:; return;
label_95F5:; return;
label_95F7:; return;
label_95F9:; return;
label_95FA:; return;
label_95FD:; return;
label_95FE:; return;
label_9600:; return;
label_9602:; return;
label_9604:; return;
label_9606:; return;
label_9609:; return;
label_960A:; return;
label_960C:; return;
label_960F:; return;
label_9612:; return;
label_9614:; return;
label_9615:; return;
label_9618:; return;
label_961A:; return;
label_961C:; return;
label_961F:; return;
label_9620:; return;
label_9623:; return;
label_9626:; return;
label_9628:; return;
label_962B:; return;
label_962C:; return;
label_962E:; return;
label_9630:; return;
label_9632:; return;
label_9633:; return;
label_9635:; return;
label_9637:; return;
label_963A:; return;
label_963C:; return;
label_963D:; return;
label_963F:; return;
label_9641:; return;
label_9643:; return;
label_9645:; return;
label_9647:; return;
label_9648:; return;
label_964A:; return;
label_964C:; return;
label_964F:; return;
label_9651:; return;
label_9652:; return;
label_9655:; return;
label_9656:; return;
label_9658:; return;
label_9659:; return;
label_965A:; return;
label_965B:; return;
label_965E:; return;
label_9660:; return;
label_9662:; return;
label_9663:; return;
label_9665:; return;
label_9666:; return;
label_9668:; return;
label_966B:; return;
label_966D:; return;
label_966E:; return;
label_9671:; return;
label_9673:; return;
label_9675:; return;
label_9678:; return;
label_9679:; return;
label_967C:; return;
label_967F:; return;
label_9680:; return;
label_9682:; return;
label_9683:; return;
label_9685:; return;
label_9686:; return;
label_9687:; return;
label_968A:; return;
label_968B:; return;
label_968E:; return;
label_9690:; return;
label_9692:; return;
label_9694:; return;
label_9696:; return;
label_9699:; return;
label_969B:; return;
label_969C:; return;
label_969F:; return;
label_96A2:; return;
label_96A4:; return;
label_96A7:; return;
label_96A8:; return;
label_96A9:; return;
label_96AC:; return;
label_96AF:; return;
label_96B1:; return;
label_96B2:; return;
label_96B3:; return;
label_96B6:; return;
label_96B8:; return;
label_96BA:; return;
label_96BB:; return;
label_96BD:; return;
label_96C0:; return;
label_96C2:; return;
label_96C4:; return;
label_96C6:; return;
label_96C9:; return;
label_96CA:; return;
label_96CD:; return;
label_96D0:; return;
label_96D2:; return;
label_96D3:; return;
label_96D4:; return;
label_96D5:; return;
label_96D8:; return;
label_96DA:; return;
label_96DC:; return;
label_96DD:; return;
label_96DE:; return;
label_96E0:; return;
label_96E3:; return;
label_96E5:; return;
}

void func_A6C7_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A6C7_b28");
#endif
label_A6C7:;
    /* $A6C7: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A6C9:;
    /* $A6C9: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x00); FLAG_NZ(g_cpu.A);
label_A6CB:;
    /* $A6CB: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_A6CC:;
    /* $A6CC: FD */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x6074 + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A6CF:;
    /* $A6CF: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_A6D0:;
    /* $A6D0: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x01); FLAG_NZ(g_cpu.A);
label_A6D2:;
    /* $A6D2: FD */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x6086 + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A6D5:;
    /* $A6D5: 85 */ maybe_trigger_vblank(3); nes_write(0x10, g_cpu.A);
label_A6D7:;
    /* $A6D7: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_A6D8:;
    /* $A6D8: 98 */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_A6D9:;
    /* $A6D9: 6A */ maybe_trigger_vblank(2); { uint8_t c=g_cpu.C; g_cpu.C=g_cpu.A&1; g_cpu.A=((g_cpu.A>>1)|(c<<7))&0xFF; FLAG_NZ(g_cpu.A); }
label_A6DA:;
    /* $A6DA: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_A6DB:;
    /* $A6DB: 7D */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x6074 + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A6DE:;
    /* $A6DE: 48 */ maybe_trigger_vblank(3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_A6DF:;
    /* $A6DF: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x10); FLAG_NZ(g_cpu.A);
label_A6E1:;
    /* $A6E1: 7D */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x6086 + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A6E4:;
    /* $A6E4: 8D */ maybe_trigger_vblank(4); nes_write(0x602B, g_cpu.A);
label_A6E7:;
    /* $A6E7: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x02); FLAG_NZ(g_cpu.A);
label_A6E9:;
    /* $A6E9: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_A6EA:;
    /* $A6EA: FD */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x6098 + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A6ED:;
    /* $A6ED: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_A6EE:;
    /* $A6EE: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x03); FLAG_NZ(g_cpu.A);
label_A6F0:;
    /* $A6F0: FD */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x60AA + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A6F3:;
    /* $A6F3: 85 */ maybe_trigger_vblank(3); nes_write(0x10, g_cpu.A);
label_A6F5:;
    /* $A6F5: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_A6F6:;
    /* $A6F6: 98 */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_A6F7:;
    /* $A6F7: 6A */ maybe_trigger_vblank(2); { uint8_t c=g_cpu.C; g_cpu.C=g_cpu.A&1; g_cpu.A=((g_cpu.A>>1)|(c<<7))&0xFF; FLAG_NZ(g_cpu.A); }
label_A6F8:;
    /* $A6F8: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_A6F9:;
    /* $A6F9: 7D */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x6098 + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A6FC:;
    /* $A6FC: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_A6FD:;
    /* $A6FD: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x10); FLAG_NZ(g_cpu.A);
label_A6FF:;
    /* $A6FF: 7D */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x60AA + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A702:;
    /* $A702: 8D */ maybe_trigger_vblank(4); nes_write(0x602C, g_cpu.A);
label_A705:;
    /* $A705: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A706:;
    /* $A706: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_A707:;
    /* $A707: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x1D; FLAG_NZ(g_cpu.A);
label_A709:;
    /* $A709: 8D */ maybe_trigger_vblank(4); nes_write(0x6026, g_cpu.A);
label_A70C:;
    /* $A70C: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E376(); g_code_window_base = _swb; } return;
}

void func_A864_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A864_b28");
#endif
label_A864:;
    /* $A864: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_A865:;
    /* $A865: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_A866:;
    /* $A866: 80 */ maybe_trigger_vblank(2); /* NOP */
label_A868:;
    /* $A868: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_A869:;
    /* $A869: 16 */ maybe_trigger_vblank(6); { uint16_t a=(0x01 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A86B:;
    /* $A86B: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x05 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A86D:;
    /* $A86D: 76 */ maybe_trigger_vblank(6); { uint16_t a=(0xA2 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A86F:;
    /* $A86F: 2B */ maybe_trigger_vblank(2); g_cpu.A &= 0x00; FLAG_NZ(g_cpu.A); g_cpu.C=(g_cpu.A>>7)&1;
label_A871:;
    /* $A871: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xA871); return;
}

void func_8864_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8864_b28");
#endif
label_8864:;
    /* $8864: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xE0; FLAG_NZ(g_cpu.X);
label_8866:;
    /* $8866: 86 */ maybe_trigger_vblank(3); nes_write(0x43, g_cpu.X);
label_8868:;
    /* $8868: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_886A:;
    /* $886A: 85 */ maybe_trigger_vblank(3); nes_write(0x09, g_cpu.A);
label_886C:;
    /* $886C: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x0C; FLAG_NZ(g_cpu.Y);
label_886E:;
    /* $886E: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x05FE); FLAG_NZ(g_cpu.A);
label_8871:;
    /* $8871: C5 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x09); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8873:;
    /* $8873: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_88A1;
label_8875:;
    /* $8875: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xA8F8 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8878:;
    /* $8878: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_8879:;
    /* $8879: E5 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0xE0); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_887B:;
    /* $887B: 85 */ maybe_trigger_vblank(3); nes_write(0x6C, g_cpu.A);
label_887D:;
    /* $887D: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xA8F9 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8880:;
    /* $8880: E5 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0xE1); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8882:;
    /* $8882: 85 */ maybe_trigger_vblank(3); nes_write(0x6D, g_cpu.A);
label_8884:;
    /* $8884: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_88A1;
label_8886:;
    /* $8886: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x6C); FLAG_NZ(g_cpu.A);
label_8888:;
    /* $8888: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0xD0; g_cpu.C=(g_cpu.A>=0xD0)?1:0; FLAG_NZ(r&0xFF); }
label_888A:;
    /* $888A: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) goto label_88A1;
label_888C:;
    /* $888C: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xC8; FLAG_NZ(g_cpu.A);
label_888E:;
    /* $888E: 85 */ maybe_trigger_vblank(3); nes_write(0x6A, g_cpu.A);
label_8890:;
    /* $8890: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_8892:;
    /* $8892: 85 */ maybe_trigger_vblank(3); nes_write(0x6B, g_cpu.A);
label_8894:;
    /* $8894: 98 */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_8895:;
    /* $8895: 48 */ maybe_trigger_vblank(3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_8896:;
    /* $8896: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xA906 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8899:;
    /* $8899: BE */ maybe_trigger_vblank(4); g_cpu.X = nes_read((0xA907 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.X);
label_889C:;
    /* $889C: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint16_t _rp = (uint16_t)(g_code_window_base | 0x089E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xDCEC, 28)) g_cpu.S += 2;
if (g_cpu.S != _cbs) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x889C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_889F:;
    /* $889F: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_88A0:;
    /* $88A0: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_88A1:;
    /* $88A1: E6 */ maybe_trigger_vblank(5); { uint16_t a=0x09; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_88A3:;
    /* $88A3: 88 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_88A4:;
    /* $88A4: 88 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_88A5:;
    /* $88A5: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_886E;
    }
label_88A7:;
    /* $88A7: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x627F); FLAG_NZ(g_cpu.A);
label_88AA:;
    /* $88AA: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x16; g_cpu.C=(g_cpu.A>=0x16)?1:0; FLAG_NZ(r&0xFF); }
label_88AC:;
    /* $88AC: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_88CF;
label_88AE:;
    /* $88AE: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x6291); FLAG_NZ(g_cpu.A);
label_88B1:;
    /* $88B1: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0xAD; g_cpu.C=(g_cpu.A>=0xAD)?1:0; FLAG_NZ(r&0xFF); }
label_88B3:;
    /* $88B3: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_88CF;
label_88B5:;
    /* $88B5: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x603D); FLAG_NZ(g_cpu.A);
label_88B8:;
    /* $88B8: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0x06; FLAG_NZ(g_cpu.A);
label_88BA:;
    /* $88BA: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_88CF;
label_88BC:;
    /* $88BC: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x82; FLAG_NZ(g_cpu.A);
label_88BE:;
    /* $88BE: 85 */ maybe_trigger_vblank(3); nes_write(0x6A, g_cpu.A);
label_88C0:;
    /* $88C0: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_88C2:;
    /* $88C2: 85 */ maybe_trigger_vblank(3); nes_write(0x6D, g_cpu.A);
label_88C4:;
    /* $88C4: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x60; FLAG_NZ(g_cpu.A);
label_88C6:;
    /* $88C6: 85 */ maybe_trigger_vblank(3); nes_write(0x6C, g_cpu.A);
label_88C8:;
    /* $88C8: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xA7; FLAG_NZ(g_cpu.A);
label_88CA:;
    /* $88CA: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xA9; FLAG_NZ(g_cpu.X);
label_88CC:;
    /* $88CC: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint16_t _rp = (uint16_t)(g_code_window_base | 0x08CE); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xDCEC, 28)) g_cpu.S += 2;
if (g_cpu.S != _cbs) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x88CC, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_88CF:;
    /* $88CF: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xB0; FLAG_NZ(g_cpu.A);
label_88D1:;
    /* $88D1: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_88D2:;
    /* $88D2: E5 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0xE0); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_88D4:;
    /* $88D4: 85 */ maybe_trigger_vblank(3); nes_write(0x6C, g_cpu.A);
label_88D6:;
    /* $88D6: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x03; FLAG_NZ(g_cpu.A);
label_88D8:;
    /* $88D8: E5 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0xE1); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_88DA:;
    /* $88DA: 85 */ maybe_trigger_vblank(3); nes_write(0x6D, g_cpu.A);
label_88DC:;
    /* $88DC: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_88F7;
label_88DE:;
    /* $88DE: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x6C); FLAG_NZ(g_cpu.A);
label_88E0:;
    /* $88E0: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0xD0; g_cpu.C=(g_cpu.A>=0xD0)?1:0; FLAG_NZ(r&0xFF); }
label_88E2:;
    /* $88E2: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) goto label_88F7;
label_88E4:;
    /* $88E4: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x78; FLAG_NZ(g_cpu.A);
label_88E6:;
    /* $88E6: 85 */ maybe_trigger_vblank(3); nes_write(0x6A, g_cpu.A);
label_88E8:;
    /* $88E8: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x603D); FLAG_NZ(g_cpu.A);
label_88EB:;
    /* $88EB: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0x0E; FLAG_NZ(g_cpu.A);
label_88ED:;
    /* $88ED: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_88EE:;
    /* $88EE: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xA79C + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_88F1:;
    /* $88F1: BE */ maybe_trigger_vblank(4); g_cpu.X = nes_read((0xA79D + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.X);
label_88F4:;
    /* $88F4: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xDA89, -1); return;
label_88F7:;
    /* $88F7: 60 */ maybe_trigger_vblank(6); g_cpu.S += 2; /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A61B_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A61B_b28");
#endif
label_A61B:;
    /* $A61B: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0xB9 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A61D:;
    /* $A61D: 7F */ maybe_trigger_vblank(7); { uint16_t a=(0x8586 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_A620:;
    /* $A620: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_A621:;
    /* $A621: 8A */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_A622:;
    /* $A622: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_A62D;
label_A624:;
    /* $A624: 06 */ maybe_trigger_vblank(5); { uint16_t a=0x00; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A626:;
    /* $A626: 26 */ maybe_trigger_vblank(5); { uint16_t a=0x01; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A628:;
    /* $A628: 26 */ maybe_trigger_vblank(5); { uint16_t a=0x02; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A62A:;
    /* $A62A: CA */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_A62B:;
    /* $A62B: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_A624;
    }
label_A62D:;
    /* $A62D: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x0593); FLAG_NZ(g_cpu.A);
label_A630:;
    /* $A630: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_A631:;
    /* $A631: 65 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x00); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A633:;
    /* $A633: 8D */ maybe_trigger_vblank(4); nes_write(0x0593, g_cpu.A);
label_A636:;
    /* $A636: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x0594); FLAG_NZ(g_cpu.A);
label_A639:;
    /* $A639: 65 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x01); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A63B:;
    /* $A63B: 8D */ maybe_trigger_vblank(4); nes_write(0x0594, g_cpu.A);
label_A63E:;
    /* $A63E: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x0595); FLAG_NZ(g_cpu.A);
label_A641:;
    /* $A641: 65 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x02); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A643:;
    /* $A643: 8D */ maybe_trigger_vblank(4); nes_write(0x0595, g_cpu.A);
label_A646:;
    /* $A646: 60 */ maybe_trigger_vblank(6); g_cpu.S += 2; /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_861B_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_861B_b28");
#endif
label_861B:;
    /* $861B: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x0A; FLAG_NZ(g_cpu.X);
label_861D:;
    /* $861D: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x05AE + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8620:;
    /* $8620: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_8656;
label_8622:;
    /* $8622: DE */ maybe_trigger_vblank(7); { uint16_t a=(0x05AE + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8625:;
    /* $8625: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_8656;
label_8627:;
    /* $8627: BC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0x05A3 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_862A:;
    /* $862A: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xA6EF + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_862D:;
    /* $862D: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0xFF; g_cpu.C=(g_cpu.A>=0xFF)?1:0; FLAG_NZ(r&0xFF); }
label_862F:;
    /* $862F: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_8638;
label_8631:;
    /* $8631: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xA69C + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8634:;
    /* $8634: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_8635:;
    /* $8635: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xA62A, 28); return;
label_8638:;
    /* $8638: 9D */ maybe_trigger_vblank(5); nes_write((0x05AE + g_cpu.X) & 0xFFFF, g_cpu.A);
label_863B:;
    /* $863B: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xA69C + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_863E:;
    /* $863E: 9D */ maybe_trigger_vblank(5); nes_write((0x6603 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8641:;
    /* $8641: E0 */ maybe_trigger_vblank(2); { int r=g_cpu.X-0x03; g_cpu.C=(g_cpu.X>=0x03)?1:0; FLAG_NZ(r&0xFF); }
label_8643:;
    /* $8643: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) goto label_8651;
label_8645:;
    /* $8645: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xA742 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8648:;
    /* $8648: 9D */ maybe_trigger_vblank(5); nes_write((0x6614 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_864B:;
    /* $864B: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xA75C + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_864E:;
    /* $864E: 9D */ maybe_trigger_vblank(5); nes_write((0x661D + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8651:;
    /* $8651: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_8652:;
    /* $8652: 98 */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_8653:;
    /* $8653: 9D */ maybe_trigger_vblank(5); nes_write((0x05A3 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8656:;
    /* $8656: E0 */ maybe_trigger_vblank(2); { int r=g_cpu.X-0x03; g_cpu.C=(g_cpu.X>=0x03)?1:0; FLAG_NZ(r&0xFF); }
label_8658:;
    /* $8658: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) goto label_8698;
label_865A:;
    /* $865A: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_865C:;
    /* $865C: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x6614 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_865F:;
    /* $865F: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) goto label_8662;
label_8661:;
    /* $8661: 88 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_8662:;
    /* $8662: 84 */ maybe_trigger_vblank(3); nes_write(0x00, g_cpu.Y);
label_8664:;
    /* $8664: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8665:;
    /* $8665: 26 */ maybe_trigger_vblank(5); { uint16_t a=0x00; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8667:;
    /* $8667: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8668:;
    /* $8668: 26 */ maybe_trigger_vblank(5); { uint16_t a=0x00; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_866A:;
    /* $866A: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_866B:;
    /* $866B: 7D */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x6611 + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_866E:;
    /* $866E: 9D */ maybe_trigger_vblank(5); nes_write((0x6611 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8671:;
    /* $8671: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x00); FLAG_NZ(g_cpu.A);
label_8673:;
    /* $8673: 7D */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x660E + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8676:;
    /* $8676: 9D */ maybe_trigger_vblank(5); nes_write((0x660E + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8679:;
    /* $8679: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_867B:;
    /* $867B: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x661D + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_867E:;
    /* $867E: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) goto label_8681;
label_8680:;
    /* $8680: 88 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_8681:;
    /* $8681: 84 */ maybe_trigger_vblank(3); nes_write(0x00, g_cpu.Y);
label_8683:;
    /* $8683: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8684:;
    /* $8684: 26 */ maybe_trigger_vblank(5); { uint16_t a=0x00; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8686:;
    /* $8686: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8687:;
    /* $8687: 26 */ maybe_trigger_vblank(5); { uint16_t a=0x00; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8689:;
    /* $8689: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_868A:;
    /* $868A: 7D */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x661A + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_868D:;
    /* $868D: 9D */ maybe_trigger_vblank(5); nes_write((0x661A + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8690:;
    /* $8690: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x00); FLAG_NZ(g_cpu.A);
label_8692:;
    /* $8692: 7D */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x6617 + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8695:;
    /* $8695: 9D */ maybe_trigger_vblank(5); nes_write((0x6617 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8698:;
    /* $8698: CA */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_8699:;
    /* $8699: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_861D;
    }
label_869B:;
    /* $869B: 60 */ maybe_trigger_vblank(6); g_cpu.S += 2; /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_AABF_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AABF_b28");
#endif
label_AABF:;
    /* $AABF: FF */ maybe_trigger_vblank(7); { uint16_t a=(0x0000 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_AAC2:;
    /* $AAC2: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x80 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_AAC4:;
    /* $AAC4: 22 */ maybe_trigger_vblank(2); /* ILLEGAL $22 — skip 1 */
label_AAC5:;
    /* $AAC5: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xAAC5); return;
}

void func_8ABF_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8ABF_b28");
#endif
label_8ABF:;
    /* $8ABF: 8A */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_8AC0:;
    /* $8AC0: 48 */ maybe_trigger_vblank(3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_8AC1:;
    /* $8AC1: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xABE1 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8AC4:;
    /* $8AC4: 85 */ maybe_trigger_vblank(3); nes_write(0x0A, g_cpu.A);
label_8AC6:;
    /* $8AC6: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xAC45 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8AC9:;
    /* $8AC9: 48 */ maybe_trigger_vblank(3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_8ACA:;
    /* $8ACA: 85 */ maybe_trigger_vblank(3); nes_write(0x0B, g_cpu.A);
label_8ACC:;
    /* $8ACC: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x67EF); FLAG_NZ(g_cpu.A);
label_8ACF:;
    /* $8ACF: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xC0; FLAG_NZ(g_cpu.X);
label_8AD1:;
    /* $8AD1: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0AD3); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC698, 28)) g_cpu.S += 2;
if (g_cpu.S != _cbs) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8AD1, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8AD4:;
    /* $8AD4: 85 */ maybe_trigger_vblank(3); nes_write(0x08, g_cpu.A);
label_8AD6:;
    /* $8AD6: 86 */ maybe_trigger_vblank(3); nes_write(0x09, g_cpu.X);
label_8AD8:;
    /* $8AD8: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0ADA); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xAAF8, 28)) g_cpu.S += 2;
if (g_cpu.S != _cbs) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8AD8, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8ADB:;
    /* $8ADB: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_8ADD:;
    /* $8ADD: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_8ADE:;
    /* $8ADE: E5 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x0B); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8AE0:;
    /* $8AE0: 85 */ maybe_trigger_vblank(3); nes_write(0x0B, g_cpu.A);
label_8AE2:;
    /* $8AE2: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0AE4); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xAAF8, 28)) g_cpu.S += 2;
if (g_cpu.S != _cbs) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8AE2, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8AE5:;
    /* $8AE5: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_8AE7:;
    /* $8AE7: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_8AE8:;
    /* $8AE8: E5 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x0A); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8AEA:;
    /* $8AEA: 85 */ maybe_trigger_vblank(3); nes_write(0x0A, g_cpu.A);
label_8AEC:;
    /* $8AEC: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0AEE); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xAAF8, 28)) g_cpu.S += 2;
if (g_cpu.S != _cbs) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8AEC, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8AEF:;
    /* $8AEF: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_8AF0:;
    /* $8AF0: 85 */ maybe_trigger_vblank(3); nes_write(0x0B, g_cpu.A);
label_8AF2:;
    /* $8AF2: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0AF4); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xAAF8, 28)) g_cpu.S += 2;
if (g_cpu.S != _cbs) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8AF2, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8AF5:;
    /* $8AF5: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_8AF6:;
    /* $8AF6: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_8AF7:;
    /* $8AF7: 60 */ maybe_trigger_vblank(6); g_cpu.S += 2; /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_ABAA_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_ABAA_b28");
#endif
label_ABAA:;
    /* $ABAA: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x16; FLAG_NZ(g_cpu.A);
label_ABAC:;
    /* $ABAC: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_ABAD:;
    /* $ABAD: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_ABAE:;
    /* $ABAE: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xABAE); return;
}

void func_8BAA_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8BAA_b28");
#endif
label_8BAA:;
    /* $8BAA: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x0551); FLAG_NZ(g_cpu.A);
label_8BAD:;
    /* $8BAD: 30 */ maybe_trigger_vblank(2); if (g_cpu.N) goto label_8BE0;
label_8BAF:;
    /* $8BAF: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_8BB1:;
    /* $8BB1: 85 */ maybe_trigger_vblank(3); nes_write(0x6B, g_cpu.A);
label_8BB3:;
    /* $8BB3: 85 */ maybe_trigger_vblank(3); nes_write(0x6D, g_cpu.A);
label_8BB5:;
    /* $8BB5: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x17; FLAG_NZ(g_cpu.X);
label_8BB7:;
    /* $8BB7: BC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0x0134 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_8BBA:;
    /* $8BBA: C0 */ maybe_trigger_vblank(2); { int r=g_cpu.Y-0x06; g_cpu.C=(g_cpu.Y>=0x06)?1:0; FLAG_NZ(r&0xFF); }
label_8BBC:;
    /* $8BBC: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) goto label_8BDD;
label_8BBE:;
    /* $8BBE: 8A */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_8BBF:;
    /* $8BBF: 48 */ maybe_trigger_vblank(3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_8BC0:;
    /* $8BC0: FE */ maybe_trigger_vblank(7); { uint16_t a=(0x0134 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8BC3:;
    /* $8BC3: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x0104 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8BC6:;
    /* $8BC6: 85 */ maybe_trigger_vblank(3); nes_write(0x6A, g_cpu.A);
label_8BC8:;
    /* $8BC8: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x011C + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8BCB:;
    /* $8BCB: 85 */ maybe_trigger_vblank(3); nes_write(0x6C, g_cpu.A);
label_8BCD:;
    /* $8BCD: 98 */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_8BCE:;
    /* $8BCE: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_8BCF:;
    /* $8BCF: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) goto label_8BDB;
label_8BD1:;
    /* $8BD1: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_8BD2:;
    /* $8BD2: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xACA9 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8BD5:;
    /* $8BD5: BE */ maybe_trigger_vblank(4); g_cpu.X = nes_read((0xACAC + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.X);
label_8BD8:;
    /* $8BD8: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0BDA); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xDCEC, 28)) g_cpu.S += 2;
if (g_cpu.S != _cbs) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8BD8, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8BDB:;
    /* $8BDB: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_8BDC:;
    /* $8BDC: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_8BDD:;
    /* $8BDD: CA */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_8BDE:;
    /* $8BDE: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8BB7;
    }
label_8BE0:;
    /* $8BE0: 60 */ maybe_trigger_vblank(6); g_cpu.S += 2; /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A9F0_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A9F0_b28");
#endif
label_A9F0:;
    /* $A9F0: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x099E), 28); return; }
label_A9F2:;
    /* $A9F2: 2D */ maybe_trigger_vblank(4); g_cpu.A &= nes_read(0x01FF); FLAG_NZ(g_cpu.A);
label_A9F5:;
    /* $A9F5: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xD0 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A9F7:;
    /* $A9F7: AC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read(0x002D); FLAG_NZ(g_cpu.Y);
label_A9FA:;
    /* $A9FA: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xA9FA); return;
}

void func_89F0_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_89F0_b28");
#endif
label_89F0:;
    /* $89F0: AC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read(0x78D0); FLAG_NZ(g_cpu.Y);
label_89F3:;
    /* $89F3: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) goto label_89F6;
label_89F5:;
    /* $89F5: 60 */ maybe_trigger_vblank(6); g_cpu.S += 2; /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_89F6:;
    /* $89F6: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_89F8:;
    /* $89F8: 85 */ maybe_trigger_vblank(3); nes_write(0x6B, g_cpu.A);
label_89FA:;
    /* $89FA: 85 */ maybe_trigger_vblank(3); nes_write(0x6D, g_cpu.A);
label_89FC:;
    /* $89FC: 85 */ maybe_trigger_vblank(3); nes_write(0x08, g_cpu.A);
label_89FE:;
    /* $89FE: 85 */ maybe_trigger_vblank(3); nes_write(0x09, g_cpu.A);
label_8A00:;
    /* $8A00: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xAAAE + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8A03:;
    /* $8A03: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) goto label_8A07;
label_8A05:;
    /* $8A05: C6 */ maybe_trigger_vblank(5); { uint16_t a=0x08; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8A07:;
    /* $8A07: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xAAAB + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8A0A:;
    /* $8A0A: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) goto label_8A0E;
label_8A0C:;
    /* $8A0C: C6 */ maybe_trigger_vblank(5); { uint16_t a=0x09; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8A0E:;
    /* $8A0E: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x07; FLAG_NZ(g_cpu.X);
label_8A10:;
    /* $8A10: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x78DF + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8A13:;
    /* $8A13: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0xFF; g_cpu.C=(g_cpu.A>=0xFF)?1:0; FLAG_NZ(r&0xFF); }
label_8A15:;
    /* $8A15: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_8A4E;
label_8A17:;
    /* $8A17: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_8A18:;
    /* $8A18: 79 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xAAAB + g_cpu.Y) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8A1B:;
    /* $8A1B: 9D */ maybe_trigger_vblank(5); nes_write((0x78DF + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8A1E:;
    /* $8A1E: 85 */ maybe_trigger_vblank(3); nes_write(0x6C, g_cpu.A);
label_8A20:;
    /* $8A20: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_8A22:;
    /* $8A22: 65 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x09); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8A24:;
    /* $8A24: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_8A49;
label_8A26:;
    /* $8A26: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x78D7 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8A29:;
    /* $8A29: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_8A2A:;
    /* $8A2A: 79 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xAAAE + g_cpu.Y) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8A2D:;
    /* $8A2D: 9D */ maybe_trigger_vblank(5); nes_write((0x78D7 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8A30:;
    /* $8A30: 85 */ maybe_trigger_vblank(3); nes_write(0x6A, g_cpu.A);
label_8A32:;
    /* $8A32: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_8A34:;
    /* $8A34: 65 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x08); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8A36:;
    /* $8A36: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_8A49;
label_8A38:;
    /* $8A38: 8A */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_8A39:;
    /* $8A39: 48 */ maybe_trigger_vblank(3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_8A3A:;
    /* $8A3A: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xBA; FLAG_NZ(g_cpu.A);
label_8A3C:;
    /* $8A3C: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xAA; FLAG_NZ(g_cpu.X);
label_8A3E:;
    /* $8A3E: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0A40); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xDA89, 28)) g_cpu.S += 2;
if (g_cpu.S != _cbs) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8A3E, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8A41:;
    /* $8A41: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_8A42:;
    /* $8A42: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_8A43:;
    /* $8A43: AC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read(0x78D0); FLAG_NZ(g_cpu.Y);
label_8A46:;
    /* $8A46: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xAA4E, 28); return;
label_8A49:;
    /* $8A49: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xFF; FLAG_NZ(g_cpu.A);
label_8A4B:;
    /* $8A4B: 9D */ maybe_trigger_vblank(5); nes_write((0x78DF + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8A4E:;
    /* $8A4E: CA */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_8A4F:;
    /* $8A4F: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8A10;
    }
label_8A51:;
    /* $8A51: CE */ maybe_trigger_vblank(6); { uint16_t a=0x78D6; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8A54:;
    /* $8A54: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_8A9E;
label_8A56:;
    /* $8A56: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x603D); FLAG_NZ(g_cpu.A);
label_8A59:;
    /* $8A59: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0x03; FLAG_NZ(g_cpu.A);
label_8A5B:;
    /* $8A5B: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x01 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x01); g_cpu.A=r&0xFF; }
label_8A5D:;
    /* $8A5D: 8D */ maybe_trigger_vblank(4); nes_write(0x78D6, g_cpu.A);
label_8A60:;
    /* $8A60: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x07; FLAG_NZ(g_cpu.X);
label_8A62:;
    /* $8A62: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x78DF + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8A65:;
    /* $8A65: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0xFF; g_cpu.C=(g_cpu.A>=0xFF)?1:0; FLAG_NZ(r&0xFF); }
label_8A67:;
    /* $8A67: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_8A6D;
label_8A69:;
    /* $8A69: CA */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_8A6A:;
    /* $8A6A: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8A62;
    }
label_8A6C:;
    /* $8A6C: 60 */ maybe_trigger_vblank(6); g_cpu.S += 2; /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_8A6D:;
    /* $8A6D: C0 */ maybe_trigger_vblank(2); { int r=g_cpu.Y-0x03; g_cpu.C=(g_cpu.Y>=0x03)?1:0; FLAG_NZ(r&0xFF); }
label_8A6F:;
    /* $8A6F: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) goto label_8A84;
label_8A71:;
    /* $8A71: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xA0; FLAG_NZ(g_cpu.A);
label_8A73:;
    /* $8A73: 9D */ maybe_trigger_vblank(5); nes_write((0x78DF + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8A76:;
    /* $8A76: AC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read(0x603D); FLAG_NZ(g_cpu.Y);
label_8A79:;
    /* $8A79: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xFC00 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8A7C:;
    /* $8A7C: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8A7D:;
    /* $8A7D: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8A7E:;
    /* $8A7E: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8A7F:;
    /* $8A7F: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8A80:;
    /* $8A80: 9D */ maybe_trigger_vblank(5); nes_write((0x78D7 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8A83:;
    /* $8A83: 60 */ maybe_trigger_vblank(6); g_cpu.S += 2; /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_8A84:;
    /* $8A84: C0 */ maybe_trigger_vblank(2); { int r=g_cpu.Y-0x06; g_cpu.C=(g_cpu.Y>=0x06)?1:0; FLAG_NZ(r&0xFF); }
label_8A86:;
    /* $8A86: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) goto label_8A9F;
label_8A88:;
    /* $8A88: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_8A8A:;
    /* $8A8A: 9D */ maybe_trigger_vblank(5); nes_write((0x78D7 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8A8D:;
    /* $8A8D: AC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read(0x603D); FLAG_NZ(g_cpu.Y);
label_8A90:;
    /* $8A90: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xFC00 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8A93:;
    /* $8A93: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8A94:;
    /* $8A94: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8A95:;
    /* $8A95: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8A96:;
    /* $8A96: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8A97:;
    /* $8A97: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0x7F; FLAG_NZ(g_cpu.A);
label_8A99:;
    /* $8A99: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x10 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x10); g_cpu.A=r&0xFF; }
label_8A9B:;
    /* $8A9B: 9D */ maybe_trigger_vblank(5); nes_write((0x78DF + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8A9E:;
    /* $8A9E: 60 */ maybe_trigger_vblank(6); g_cpu.S += 2; /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_8A9F:;
    /* $8A9F: C0 */ maybe_trigger_vblank(2); { int r=g_cpu.Y-0x09; g_cpu.C=(g_cpu.Y>=0x09)?1:0; FLAG_NZ(r&0xFF); }
label_8AA1:;
    /* $8AA1: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) goto label_8AA7;
label_8AA3:;
    /* $8AA3: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_8AA5:;
    /* $8AA5: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8A73;
    }
label_8AA7:;
    /* $8AA7: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xF8; FLAG_NZ(g_cpu.A);
label_8AA9:;
    /* $8AA9: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8A8A;
    }
label_8AAB:;
    /* $8AAB: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0A9D), 28); return; }
label_8AAD:;
    /* $8AAD: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_8AAF;
label_8AAF:;
    /* $8AAF: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8AAF); return;
}

void func_AED0_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AED0_b28");
#endif
label_AED0:;
    /* $AED0: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xAED0); return;
}

void func_8ED0_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8ED0_b28");
#endif
label_8ED0:;
    /* $8ED0: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x78C9); FLAG_NZ(g_cpu.A);
label_8ED3:;
    /* $8ED3: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) goto label_8ED8;
label_8ED5:;
    /* $8ED5: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xAF43, 28); return;
label_8ED8:;
    /* $8ED8: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x02; g_cpu.C=(g_cpu.A>=0x02)?1:0; FLAG_NZ(r&0xFF); }
label_8EDA:;
    /* $8EDA: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_8EDD;
label_8EDC:;
    /* $8EDC: 60 */ maybe_trigger_vblank(6); g_cpu.S += 2; /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_8EDD:;
    /* $8EDD: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0xDD); FLAG_NZ(g_cpu.A);
label_8EDF:;
    /* $8EDF: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_8EE0:;
    /* $8EE0: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x40 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x40); g_cpu.A=r&0xFF; }
label_8EE2:;
    /* $8EE2: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_8EE3:;
    /* $8EE3: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0xDE); FLAG_NZ(g_cpu.A);
label_8EE5:;
    /* $8EE5: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x00 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x00); g_cpu.A=r&0xFF; }
label_8EE7:;
    /* $8EE7: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_8EE8:;
    /* $8EE8: 8A */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_8EE9:;
    /* $8EE9: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_8EEA:;
    /* $8EEA: ED */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x78CA); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8EED:;
    /* $8EED: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_8EEE:;
    /* $8EEE: 98 */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_8EEF:;
    /* $8EEF: ED */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x78CB); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8EF2:;
    /* $8EF2: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) goto label_8EF5;
label_8EF4:;
    /* $8EF4: 60 */ maybe_trigger_vblank(6); g_cpu.S += 2; /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_8EF5:;
    /* $8EF5: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8EF4;
    }
label_8EF7:;
    /* $8EF7: E0 */ maybe_trigger_vblank(2); { int r=g_cpu.X-0x50; g_cpu.C=(g_cpu.X>=0x50)?1:0; FLAG_NZ(r&0xFF); }
label_8EF9:;
    /* $8EF9: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8EF4;
    }
label_8EFB:;
    /* $8EFB: E0 */ maybe_trigger_vblank(2); { int r=g_cpu.X-0x40; g_cpu.C=(g_cpu.X>=0x40)?1:0; FLAG_NZ(r&0xFF); }
label_8EFD:;
    /* $8EFD: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_8F31;
label_8EFF:;
    /* $8EFF: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x05C0); FLAG_NZ(g_cpu.A);
label_8F02:;
    /* $8F02: 8D */ maybe_trigger_vblank(4); nes_write(0x78CC, g_cpu.A);
label_8F05:;
    /* $8F05: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x05C1); FLAG_NZ(g_cpu.A);
label_8F08:;
    /* $8F08: 8D */ maybe_trigger_vblank(4); nes_write(0x78CD, g_cpu.A);
label_8F0B:;
    /* $8F0B: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x05C2); FLAG_NZ(g_cpu.A);
label_8F0E:;
    /* $8F0E: 8D */ maybe_trigger_vblank(4); nes_write(0x78CE, g_cpu.A);
label_8F11:;
    /* $8F11: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x05C3); FLAG_NZ(g_cpu.A);
label_8F14:;
    /* $8F14: 8D */ maybe_trigger_vblank(4); nes_write(0x78CF, g_cpu.A);
label_8F17:;
    /* $8F17: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0xDD); FLAG_NZ(g_cpu.A);
label_8F19:;
    /* $8F19: 8D */ maybe_trigger_vblank(4); nes_write(0x05C0, g_cpu.A);
label_8F1C:;
    /* $8F1C: 8D */ maybe_trigger_vblank(4); nes_write(0x05C2, g_cpu.A);
label_8F1F:;
    /* $8F1F: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0xDE); FLAG_NZ(g_cpu.X);
label_8F21:;
    /* $8F21: 8E */ maybe_trigger_vblank(4); nes_write(0x05C1, g_cpu.X);
label_8F24:;
    /* $8F24: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_8F25:;
    /* $8F25: 8E */ maybe_trigger_vblank(4); nes_write(0x05C3, g_cpu.X);
label_8F28:;
    /* $8F28: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0F2A); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xAFA6, 28)) g_cpu.S += 2;
if (g_cpu.S != _cbs) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8F28, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8F2B:;
    /* $8F2B: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x03; FLAG_NZ(g_cpu.A);
label_8F2D:;
    /* $8F2D: 8D */ maybe_trigger_vblank(4); nes_write(0x78C9, g_cpu.A);
label_8F30:;
    /* $8F30: 60 */ maybe_trigger_vblank(6); g_cpu.S += 2; /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_8F31:;
    /* $8F31: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x6075); FLAG_NZ(g_cpu.A);
label_8F34:;
    /* $8F34: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_8F35:;
    /* $8F35: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x02 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x02); g_cpu.A=r&0xFF; }
label_8F37:;
    /* $8F37: 8D */ maybe_trigger_vblank(4); nes_write(0x05C8, g_cpu.A);
label_8F3A:;
    /* $8F3A: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x6087); FLAG_NZ(g_cpu.A);
label_8F3D:;
    /* $8F3D: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x00 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x00); g_cpu.A=r&0xFF; }
label_8F3F:;
    /* $8F3F: 8D */ maybe_trigger_vblank(4); nes_write(0x05C9, g_cpu.A);
label_8F42:;
    /* $8F42: 60 */ maybe_trigger_vblank(6); g_cpu.S += 2; /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A342_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A342_b28");
#endif
label_A342:;
    /* $A342: E5 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x05); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A344:;
    /* $A344: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_A35B;
label_A346:;
    /* $A346: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x16; FLAG_NZ(g_cpu.Y);
label_A348:;
    /* $A348: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x27) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A34A:;
    /* $A34A: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) goto label_A358;
label_A34C:;
    /* $A34C: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x05; FLAG_NZ(g_cpu.Y);
label_A34E:;
    /* $A34E: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x27) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A350:;
    /* $A350: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A352:;
    /* $A352: 9D */ maybe_trigger_vblank(5); nes_write((0x61CA + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A355:;
    /* $A355: EE */ maybe_trigger_vblank(6); { uint16_t a=0x05E5; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A358:;
    /* $A358: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x855D, 28); return;
label_A35B:;
    /* $A35B: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_A35C:;
    /* $A35C: 60 */ maybe_trigger_vblank(6); g_cpu.S += 2; /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_8342_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8342_b28");
#endif
label_8342:;
    /* $8342: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0344); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA350, 28)) g_cpu.S += 2;
if (g_cpu.S != _cbs) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8342, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8345:;
    /* $8345: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_8346:;
    /* $8346: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x7F00 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8349:;
    /* $8349: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x28; g_cpu.C=(g_cpu.A>=0x28)?1:0; FLAG_NZ(r&0xFF); }
label_834B:;
    /* $834B: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_834F;
label_834D:;
    /* $834D: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x58; g_cpu.C=(g_cpu.A>=0x58)?1:0; FLAG_NZ(r&0xFF); }
label_834F:;
    /* $834F: 60 */ maybe_trigger_vblank(6); g_cpu.S += 2; /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A285_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A285_b28");
#endif
label_A285:;
    /* $A285: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_A286:;
    /* $A286: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A288:;
    /* $A288: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x6128 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A28B:;
    /* $A28B: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x10; g_cpu.C=(g_cpu.A>=0x10)?1:0; FLAG_NZ(r&0xFF); }
label_A28D:;
    /* $A28D: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_A29E;
label_A28F:;
    /* $A28F: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x39; g_cpu.C=(g_cpu.A>=0x39)?1:0; FLAG_NZ(r&0xFF); }
label_A291:;
    /* $A291: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_A29E;
label_A293:;
    /* $A293: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x05; g_cpu.C=(g_cpu.A>=0x05)?1:0; FLAG_NZ(r&0xFF); }
label_A295:;
    /* $A295: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_A2A0;
label_A297:;
    /* $A297: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x0501); FLAG_NZ(g_cpu.A);
label_A29A:;
    /* $A29A: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x00; g_cpu.C=(g_cpu.A>=0x00)?1:0; FLAG_NZ(r&0xFF); }
label_A29C:;
    /* $A29C: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_A2A0;
label_A29E:;
    /* $A29E: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_A29F:;
    /* $A29F: 60 */ maybe_trigger_vblank(6); g_cpu.S += 2; /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A2A0:;
    /* $A2A0: AE */ maybe_trigger_vblank(4); g_cpu.X = nes_read(0x0501); FLAG_NZ(g_cpu.X);
label_A2A3:;
    /* $A2A3: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x82B0 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A2A6:;
    /* $A2A6: 85 */ maybe_trigger_vblank(3); nes_write(0x16, g_cpu.A);
label_A2A8:;
    /* $A2A8: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x82B8 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A2AB:;
    /* $A2AB: 85 */ maybe_trigger_vblank(3); nes_write(0x17, g_cpu.A);
label_A2AD:;
    /* $A2AD: 6C */ maybe_trigger_vblank(5); { uint16_t _jt = nes_read16zp(0x16); maybe_trigger_vblank(2); call_by_address(_jt); return; }
}

void func_8285_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8285_b28");
#endif
label_8285:;
    /* $8285: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xA0EC, 28); return;
}

void func_8291_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8291_b28");
#endif
label_8291:;
    /* $8291: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x603D); FLAG_NZ(g_cpu.A);
label_8294:;
    /* $8294: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0x0E; FLAG_NZ(g_cpu.A);
label_8296:;
    /* $8296: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_8297:;
    /* $8297: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xA79C + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_829A:;
    /* $829A: BE */ maybe_trigger_vblank(4); g_cpu.X = nes_read((0xA79D + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.X);
label_829D:;
    /* $829D: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint16_t _rp = (uint16_t)(g_code_window_base | 0x029F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xDCEC, 28)) g_cpu.S += 2;
if (g_cpu.S != _cbs) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x829D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_82A0:;
    /* $82A0: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xA0EC, 28); return;
}

void func_82A3_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_82A3_b28");
#endif
label_82A3:;
    /* $82A3: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x6603 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_82A6:;
    /* $82A6: 30 */ maybe_trigger_vblank(2); if (g_cpu.N) goto label_82FD;
label_82A8:;
    /* $82A8: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x01); FLAG_NZ(g_cpu.A);
label_82AA:;
    /* $82AA: 48 */ maybe_trigger_vblank(3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_82AB:;
    /* $82AB: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x02); FLAG_NZ(g_cpu.A);
label_82AD:;
    /* $82AD: 48 */ maybe_trigger_vblank(3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_82AE:;
    /* $82AE: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x6A); FLAG_NZ(g_cpu.A);
label_82B0:;
    /* $82B0: 48 */ maybe_trigger_vblank(3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_82B1:;
    /* $82B1: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x6B); FLAG_NZ(g_cpu.A);
label_82B3:;
    /* $82B3: 48 */ maybe_trigger_vblank(3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_82B4:;
    /* $82B4: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x6C); FLAG_NZ(g_cpu.A);
label_82B6:;
    /* $82B6: 48 */ maybe_trigger_vblank(3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_82B7:;
    /* $82B7: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x6D); FLAG_NZ(g_cpu.A);
label_82B9:;
    /* $82B9: 48 */ maybe_trigger_vblank(3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_82BA:;
    /* $82BA: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_82BC:;
    /* $82BC: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x660E + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_82BF:;
    /* $82BF: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) goto label_82C2;
label_82C1:;
    /* $82C1: CA */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_82C2:;
    /* $82C2: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_82C3:;
    /* $82C3: 65 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x6A); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_82C5:;
    /* $82C5: 85 */ maybe_trigger_vblank(3); nes_write(0x6A, g_cpu.A);
label_82C7:;
    /* $82C7: 8A */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_82C8:;
    /* $82C8: 65 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x6B); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_82CA:;
    /* $82CA: 85 */ maybe_trigger_vblank(3); nes_write(0x6B, g_cpu.A);
label_82CC:;
    /* $82CC: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_82CE:;
    /* $82CE: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x6617 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_82D1:;
    /* $82D1: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) goto label_82D4;
label_82D3:;
    /* $82D3: CA */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_82D4:;
    /* $82D4: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_82D5:;
    /* $82D5: 65 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x6C); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_82D7:;
    /* $82D7: 85 */ maybe_trigger_vblank(3); nes_write(0x6C, g_cpu.A);
label_82D9:;
    /* $82D9: 8A */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_82DA:;
    /* $82DA: 65 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x6D); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_82DC:;
    /* $82DC: 85 */ maybe_trigger_vblank(3); nes_write(0x6D, g_cpu.A);
label_82DE:;
    /* $82DE: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x6603 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_82E1:;
    /* $82E1: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_82E2:;
    /* $82E2: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xA370 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_82E5:;
    /* $82E5: BE */ maybe_trigger_vblank(4); g_cpu.X = nes_read((0xA3A5 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.X);
label_82E8:;
    /* $82E8: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint16_t _rp = (uint16_t)(g_code_window_base | 0x02EA); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xDCEC, 28)) g_cpu.S += 2;
if (g_cpu.S != _cbs) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x82E8, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_82EB:;
    /* $82EB: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_82EC:;
    /* $82EC: 85 */ maybe_trigger_vblank(3); nes_write(0x6D, g_cpu.A);
label_82EE:;
    /* $82EE: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_82EF:;
    /* $82EF: 85 */ maybe_trigger_vblank(3); nes_write(0x6C, g_cpu.A);
label_82F1:;
    /* $82F1: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_82F2:;
    /* $82F2: 85 */ maybe_trigger_vblank(3); nes_write(0x6B, g_cpu.A);
label_82F4:;
    /* $82F4: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_82F5:;
    /* $82F5: 85 */ maybe_trigger_vblank(3); nes_write(0x6A, g_cpu.A);
label_82F7:;
    /* $82F7: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_82F8:;
    /* $82F8: 85 */ maybe_trigger_vblank(3); nes_write(0x02, g_cpu.A);
label_82FA:;
    /* $82FA: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_82FB:;
    /* $82FB: 85 */ maybe_trigger_vblank(3); nes_write(0x01, g_cpu.A);
label_82FD:;
    /* $82FD: 60 */ maybe_trigger_vblank(6); g_cpu.S += 2; /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A27E_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A27E_b28");
#endif
label_A27E:;
    /* $A27E: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0x90); FLAG_NZ(g_cpu.A);
label_A280:;
    /* $A280: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0xED); FLAG_NZ(g_cpu.A);
label_A282:;
    /* $A282: 0F */ maybe_trigger_vblank(6); { uint16_t a=0xB005; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A285:;
    /* $A285: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_A286:;
    /* $A286: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A288:;
    /* $A288: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x6128 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A28B:;
    /* $A28B: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x10; g_cpu.C=(g_cpu.A>=0x10)?1:0; FLAG_NZ(r&0xFF); }
label_A28D:;
    /* $A28D: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_A29E;
label_A28F:;
    /* $A28F: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x39; g_cpu.C=(g_cpu.A>=0x39)?1:0; FLAG_NZ(r&0xFF); }
label_A291:;
    /* $A291: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_A29E;
label_A293:;
    /* $A293: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x05; g_cpu.C=(g_cpu.A>=0x05)?1:0; FLAG_NZ(r&0xFF); }
label_A295:;
    /* $A295: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_A2A0;
label_A297:;
    /* $A297: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x0501); FLAG_NZ(g_cpu.A);
label_A29A:;
    /* $A29A: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x00; g_cpu.C=(g_cpu.A>=0x00)?1:0; FLAG_NZ(r&0xFF); }
label_A29C:;
    /* $A29C: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_A2A0;
label_A29E:;
    /* $A29E: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_A29F:;
    /* $A29F: 60 */ maybe_trigger_vblank(6); g_cpu.S += 2; /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A2A0:;
    /* $A2A0: AE */ maybe_trigger_vblank(4); g_cpu.X = nes_read(0x0501); FLAG_NZ(g_cpu.X);
label_A2A3:;
    /* $A2A3: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x82B0 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A2A6:;
    /* $A2A6: 85 */ maybe_trigger_vblank(3); nes_write(0x16, g_cpu.A);
label_A2A8:;
    /* $A2A8: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x82B8 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A2AB:;
    /* $A2AB: 85 */ maybe_trigger_vblank(3); nes_write(0x17, g_cpu.A);
label_A2AD:;
    /* $A2AD: 6C */ maybe_trigger_vblank(5); { uint16_t _jt = nes_read16zp(0x16); maybe_trigger_vblank(2); call_by_address(_jt); return; }
}

void func_827E_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_827E_b28");
#endif
label_827E:;
    /* $827E: A4 */ maybe_trigger_vblank(3); g_cpu.Y = nes_read(0x04); FLAG_NZ(g_cpu.Y);
label_8280:;
    /* $8280: 30 */ maybe_trigger_vblank(2); if (g_cpu.N) goto label_8285;
label_8282:;
    /* $8282: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0284); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA288, 28)) g_cpu.S += 2;
if (g_cpu.S != _cbs) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8282, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8285:;
    /* $8285: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xA0EC, 28); return;
}

void func_8274_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8274_b28");
#endif
label_8274:;
    /* $8274: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0276); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA309, 28)) g_cpu.S += 2;
if (g_cpu.S != _cbs) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8274, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8277:;
    /* $8277: A4 */ maybe_trigger_vblank(3); g_cpu.Y = nes_read(0x00); FLAG_NZ(g_cpu.Y);
label_8279:;
    /* $8279: 30 */ maybe_trigger_vblank(2); if (g_cpu.N) goto label_827E;
label_827B:;
    /* $827B: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint16_t _rp = (uint16_t)(g_code_window_base | 0x027D); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA288, 28)) g_cpu.S += 2;
if (g_cpu.S != _cbs) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x827B, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_827E:;
    /* $827E: A4 */ maybe_trigger_vblank(3); g_cpu.Y = nes_read(0x04); FLAG_NZ(g_cpu.Y);
label_8280:;
    /* $8280: 30 */ maybe_trigger_vblank(2); if (g_cpu.N) goto label_8285;
label_8282:;
    /* $8282: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0284); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA288, 28)) g_cpu.S += 2;
if (g_cpu.S != _cbs) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8282, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8285:;
    /* $8285: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xA0EC, 28); return;
}

void func_A1F3_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A1F3_b28");
#endif
label_A1F3:;
    /* $A1F3: 61 */ maybe_trigger_vblank(6); { uint8_t m=nes_read(nes_read16zp((0xC5 + g_cpu.X) & 0xFF)); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A1F5:;
    /* $A1F5: 6E */ maybe_trigger_vblank(6); { uint16_t a=0x02F0; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A1F8:;
    /* $A1F8: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_A1F9:;
    /* $A1F9: 60 */ maybe_trigger_vblank(6); g_cpu.S += 2; /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_81F3_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_81F3_b28");
#endif
label_81F3:;
    /* $81F3: 84 */ maybe_trigger_vblank(3); nes_write(0x00, g_cpu.Y);
label_81F5:;
    /* $81F5: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xA274, 28); return;
}

void func_9DFD_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9DFD_b28");
#endif
label_9DFD:;
    /* $9DFD: 42 */ maybe_trigger_vblank(2); /* ILLEGAL $42 — skip 1 */
label_9DFE:;
    /* $9DFE: 40 */ maybe_trigger_vblank(6); /* RTI */ g_cpu.S++; { uint8_t p=g_ram[0x100+g_cpu.S]; g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1; g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
    g_cpu.S++; { uint8_t _rti_lo = g_ram[0x100+g_cpu.S];
    g_cpu.S++; uint8_t _rti_hi = g_ram[0x100+g_cpu.S];
    g_rti_target = (_rti_hi << 8) | _rti_lo; }
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_832C_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_832C_b28");
#endif
label_832C:;
    /* $832C: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_833B;
label_832E:;
    /* $832E: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x6D); FLAG_NZ(g_cpu.A);
label_8330:;
    /* $8330: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_833B;
label_8332:;
    /* $8332: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x6C); FLAG_NZ(g_cpu.A);
label_8334:;
    /* $8334: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0xB0; g_cpu.C=(g_cpu.A>=0xB0)?1:0; FLAG_NZ(r&0xFF); }
label_8336:;
    /* $8336: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) goto label_833B;
label_8338:;
    /* $8338: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint16_t _rp = (uint16_t)(g_code_window_base | 0x033A); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8000, 28)) g_cpu.S += 2;
if (g_cpu.S != _cbs) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8338, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_833B:;
    /* $833B: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_833C:;
    /* $833C: 85 */ maybe_trigger_vblank(3); nes_write(0x04, g_cpu.A);
label_833E:;
    /* $833E: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_833F:;
    /* $833F: 85 */ maybe_trigger_vblank(3); nes_write(0x00, g_cpu.A);
label_8341:;
    /* $8341: 60 */ maybe_trigger_vblank(6); g_cpu.S += 2; /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A32C_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A32C_b28");
#endif
label_A32C:;
    /* $A32C: 8D */ maybe_trigger_vblank(4); nes_write(0x05E2, g_cpu.A);
label_A32F:;
    /* $A32F: 8C */ maybe_trigger_vblank(4); nes_write(0x05E8, g_cpu.Y);
label_A332:;
    /* $A332: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x05; FLAG_NZ(g_cpu.Y);
label_A334:;
    /* $A334: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x27) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A336:;
    /* $A336: 9D */ maybe_trigger_vblank(5); nes_write((0x61CA + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A339:;
    /* $A339: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8580, 28); return;
}

void func_A350_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A350_b28");
#endif
label_A350:;
    /* $A350: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A352:;
    /* $A352: 9D */ maybe_trigger_vblank(5); nes_write((0x61CA + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A355:;
    /* $A355: EE */ maybe_trigger_vblank(6); { uint16_t a=0x05E5; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A358:;
    /* $A358: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x855D, 28); return;
}

void func_8350_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8350_b28");
#endif
label_8350:;
    /* $8350: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x01); FLAG_NZ(g_cpu.X);
label_8352:;
    /* $8352: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xED55 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8355:;
    /* $8355: 85 */ maybe_trigger_vblank(3); nes_write(0x16, g_cpu.A);
label_8357:;
    /* $8357: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xED65 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_835A:;
    /* $835A: 85 */ maybe_trigger_vblank(3); nes_write(0x17, g_cpu.A);
label_835C:;
    /* $835C: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x02); FLAG_NZ(g_cpu.A);
label_835E:;
    /* $835E: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_835F:;
    /* $835F: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8360:;
    /* $8360: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8361:;
    /* $8361: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8362:;
    /* $8362: 85 */ maybe_trigger_vblank(3); nes_write(0x03, g_cpu.A);
label_8364:;
    /* $8364: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x02); FLAG_NZ(g_cpu.A);
label_8366:;
    /* $8366: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_8367:;
    /* $8367: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_8368:;
    /* $8368: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_8369:;
    /* $8369: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_836A:;
    /* $836A: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0x03); FLAG_NZ(g_cpu.A);
label_836C:;
    /* $836C: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_836D:;
    /* $836D: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x16) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_836F:;
    /* $836F: 60 */ maybe_trigger_vblank(6); g_cpu.S += 2; /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A0EC_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A0EC_b28");
#endif
label_A0EC:;
    /* $A0EC: C0 */ maybe_trigger_vblank(2); { int r=g_cpu.Y-0xD0; g_cpu.C=(g_cpu.Y>=0xD0)?1:0; FLAG_NZ(r&0xFF); }
label_A0EE:;
    /* $A0EE: E4 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x20); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A0F0:;
    /* $A0F0: EB */ maybe_trigger_vblank(2); { uint8_t m=0x85; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A0F2:;
    /* $A0F2: AE */ maybe_trigger_vblank(4); g_cpu.X = nes_read(0x0514); FLAG_NZ(g_cpu.X);
label_A0F5:;
    /* $A0F5: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x61CA + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A0F8:;
    /* $A0F8: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint16_t _rp = (uint16_t)(g_code_window_base | 0x00FA); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x85BA, 28)) g_cpu.S += 2;
if (g_cpu.S != _cbs) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA0F8, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A0FB:;
    /* $A0FB: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_A100;
label_A0FD:;
    /* $A0FD: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8561, 28); return;
label_A100:;
    /* $A100: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8565, 28); return;
}

void func_80EC_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_80EC_b28");
#endif
label_80EC:;
    /* $80EC: E6 */ maybe_trigger_vblank(5); { uint16_t a=0x07; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_80EE:;
    /* $80EE: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x18); FLAG_NZ(g_cpu.A);
label_80F0:;
    /* $80F0: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_80F1:;
    /* $80F1: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x05 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x05); g_cpu.A=r&0xFF; }
label_80F3:;
    /* $80F3: 85 */ maybe_trigger_vblank(3); nes_write(0x18, g_cpu.A);
label_80F5:;
    /* $80F5: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { call_by_address_tail((uint16_t)(g_code_window_base | 0x00D3), 28); return; }
label_80F7:;
    /* $80F7: E6 */ maybe_trigger_vblank(5); { uint16_t a=0x19; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_80F9:;
    /* $80F9: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x00D3), 28); return; }
label_80FB:;
    /* $80FB: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x03; FLAG_NZ(g_cpu.Y);
label_80FD:;
    /* $80FD: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x18) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_80FF:;
    /* $80FF: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0x70; FLAG_NZ(g_cpu.A);
label_8101:;
    /* $8101: 85 */ maybe_trigger_vblank(3); nes_write(0x00, g_cpu.A);
label_8103:;
    /* $8103: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_8105:;
    /* $8105: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x18) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8107:;
    /* $8107: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_8108:;
    /* $8108: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_8109:;
    /* $8109: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_810A:;
    /* $810A: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_810B:;
    /* $810B: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0x00); FLAG_NZ(g_cpu.A);
label_810D:;
    /* $810D: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x10; g_cpu.C=(g_cpu.A>=0x10)?1:0; FLAG_NZ(r&0xFF); }
label_810F:;
    /* $810F: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_8115;
label_8111:;
    /* $8111: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0x0F; FLAG_NZ(g_cpu.A);
label_8113:;
    /* $8113: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_80EC;
    }
label_8115:;
    /* $8115: 85 */ maybe_trigger_vblank(3); nes_write(0x00, g_cpu.A);
label_8117:;
    /* $8117: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x18) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8119:;
    /* $8119: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0x0F; FLAG_NZ(g_cpu.A);
label_811B:;
    /* $811B: 85 */ maybe_trigger_vblank(3); nes_write(0x01, g_cpu.A);
label_811D:;
    /* $811D: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_811E:;
    /* $811E: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x18) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8120:;
    /* $8120: 85 */ maybe_trigger_vblank(3); nes_write(0x02, g_cpu.A);
label_8122:;
    /* $8122: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xFF; FLAG_NZ(g_cpu.X);
label_8124:;
    /* $8124: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x01); FLAG_NZ(g_cpu.A);
label_8126:;
    /* $8126: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_8127:;
    /* $8127: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_8128:;
    /* $8128: ED */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x67EE); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_812B:;
    /* $812B: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8127;
    }
label_812D:;
    /* $812D: 6D */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x67EE); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8130:;
    /* $8130: 85 */ maybe_trigger_vblank(3); nes_write(0x6B, g_cpu.A);
label_8132:;
    /* $8132: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x02); FLAG_NZ(g_cpu.A);
label_8134:;
    /* $8134: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0xF0; FLAG_NZ(g_cpu.A);
label_8136:;
    /* $8136: 85 */ maybe_trigger_vblank(3); nes_write(0x6A, g_cpu.A);
label_8138:;
    /* $8138: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xC0; FLAG_NZ(g_cpu.A);
label_813A:;
    /* $813A: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint16_t _rp = (uint16_t)(g_code_window_base | 0x013C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC698, 28)) g_cpu.S += 2;
if (g_cpu.S != _cbs) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x813A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_813D:;
    /* $813D: 86 */ maybe_trigger_vblank(3); nes_write(0x6D, g_cpu.X);
label_813F:;
    /* $813F: 85 */ maybe_trigger_vblank(3); nes_write(0x6C, g_cpu.A);
label_8141:;
    /* $8141: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x02); FLAG_NZ(g_cpu.A);
label_8143:;
    /* $8143: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8144:;
    /* $8144: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8145:;
    /* $8145: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8146:;
    /* $8146: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8147:;
    /* $8147: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_8148:;
    /* $8148: 65 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x6C); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_814A:;
    /* $814A: 85 */ maybe_trigger_vblank(3); nes_write(0x6C, g_cpu.A);
label_814C:;
    /* $814C: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_8150;
label_814E:;
    /* $814E: E6 */ maybe_trigger_vblank(5); { uint16_t a=0x6D; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8150:;
    /* $8150: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0152); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA342, 28)) g_cpu.S += 2;
if (g_cpu.S != _cbs) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8150, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8153:;
    /* $8153: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_80EC;
    }
label_8155:;
    /* $8155: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x6A); FLAG_NZ(g_cpu.A);
label_8157:;
    /* $8157: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_8158:;
    /* $8158: E5 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0xDD); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_815A:;
    /* $815A: 85 */ maybe_trigger_vblank(3); nes_write(0x6A, g_cpu.A);
label_815C:;
    /* $815C: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x6B); FLAG_NZ(g_cpu.A);
label_815E:;
    /* $815E: E5 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0xDE); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8160:;
    /* $8160: 85 */ maybe_trigger_vblank(3); nes_write(0x6B, g_cpu.A);
label_8162:;
    /* $8162: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_816C;
label_8164:;
    /* $8164: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0xFF; g_cpu.C=(g_cpu.A>=0xFF)?1:0; FLAG_NZ(r&0xFF); }
label_8166:;
    /* $8166: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_817B;
label_8168:;
    /* $8168: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x6A); FLAG_NZ(g_cpu.A);
label_816A:;
    /* $816A: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) goto label_817B;
label_816C:;
    /* $816C: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x6C); FLAG_NZ(g_cpu.A);
label_816E:;
    /* $816E: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_816F:;
    /* $816F: E5 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0xE0); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8171:;
    /* $8171: 85 */ maybe_trigger_vblank(3); nes_write(0x6C, g_cpu.A);
label_8173:;
    /* $8173: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x6D); FLAG_NZ(g_cpu.A);
label_8175:;
    /* $8175: E5 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0xE1); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8177:;
    /* $8177: 85 */ maybe_trigger_vblank(3); nes_write(0x6D, g_cpu.A);
label_8179:;
    /* $8179: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_817E;
label_817B:;
    /* $817B: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xA285, 28); return;
label_817E:;
    /* $817E: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x00); FLAG_NZ(g_cpu.A);
label_8180:;
    /* $8180: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x10; g_cpu.C=(g_cpu.A>=0x10)?1:0; FLAG_NZ(r&0xFF); }
label_8182:;
    /* $8182: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_8187;
label_8184:;
    /* $8184: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xA291, 28); return;
label_8187:;
    /* $8187: AE */ maybe_trigger_vblank(4); g_cpu.X = nes_read(0x6620); FLAG_NZ(g_cpu.X);
label_818A:;
    /* $818A: AC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read(0x056B); FLAG_NZ(g_cpu.Y);
label_818D:;
    /* $818D: C4 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x07); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_818F:;
    /* $818F: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_8193;
label_8191:;
    /* $8191: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_8193:;
    /* $8193: BC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0xA301 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_8196:;
    /* $8196: 84 */ maybe_trigger_vblank(3); nes_write(0x09, g_cpu.Y);
label_8198:;
    /* $8198: BC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0xA305 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_819B:;
    /* $819B: 84 */ maybe_trigger_vblank(3); nes_write(0x04, g_cpu.Y);
label_819D:;
    /* $819D: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x0C; FLAG_NZ(g_cpu.Y);
label_819F:;
    /* $819F: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x08; g_cpu.C=(g_cpu.A>=0x08)?1:0; FLAG_NZ(r&0xFF); }
label_81A1:;
    /* $81A1: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_8220;
label_81A3:;
    /* $81A3: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_81F3;
label_81A5:;
    /* $81A5: AC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read(0x660B); FLAG_NZ(g_cpu.Y);
label_81A8:;
    /* $81A8: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x09; g_cpu.C=(g_cpu.A>=0x09)?1:0; FLAG_NZ(r&0xFF); }
label_81AA:;
    /* $81AA: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_81F3;
label_81AC:;
    /* $81AC: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x0D; g_cpu.C=(g_cpu.A>=0x0D)?1:0; FLAG_NZ(r&0xFF); }
label_81AE:;
    /* $81AE: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_81F8;
label_81B0:;
    /* $81B0: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_81D7;
label_81B2:;
    /* $81B2: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01B4); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA309, 28)) g_cpu.S += 2;
if (g_cpu.S != _cbs) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x81B2, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_81B5:;
    /* $81B5: AC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read(0x660A); FLAG_NZ(g_cpu.Y);
label_81B8:;
    /* $81B8: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01BA); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA288, 28)) g_cpu.S += 2;
if (g_cpu.S != _cbs) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x81B8, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_81BB:;
    /* $81BB: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x01; FLAG_NZ(g_cpu.Y);
label_81BD:;
    /* $81BD: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01BF); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA2A3, 28)) g_cpu.S += 2;
if (g_cpu.S != _cbs) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x81BD, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_81C0:;
    /* $81C0: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x02; FLAG_NZ(g_cpu.Y);
label_81C2:;
    /* $81C2: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01C4); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA2A3, 28)) g_cpu.S += 2;
if (g_cpu.S != _cbs) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x81C2, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_81C5:;
    /* $81C5: AE */ maybe_trigger_vblank(4); g_cpu.X = nes_read(0x0558); FLAG_NZ(g_cpu.X);
label_81C8:;
    /* $81C8: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xCABE + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_81CB:;
    /* $81CB: CD */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x07F3); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_81CE:;
    /* $81CE: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_81D4;
label_81D0:;
    /* $81D0: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_81D2:;
    /* $81D2: 85 */ maybe_trigger_vblank(3); nes_write(0x04, g_cpu.A);
label_81D4:;
    /* $81D4: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xA27E, 28); return;
label_81D7:;
    /* $81D7: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x0B; FLAG_NZ(g_cpu.Y);
label_81D9:;
    /* $81D9: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x0E; g_cpu.C=(g_cpu.A>=0x0E)?1:0; FLAG_NZ(r&0xFF); }
label_81DB:;
    /* $81DB: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_81F3;
label_81DD:;
    /* $81DD: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x0A; FLAG_NZ(g_cpu.Y);
label_81DF:;
    /* $81DF: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xFE; FLAG_NZ(g_cpu.X);
label_81E1:;
    /* $81E1: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x78D4); FLAG_NZ(g_cpu.A);
label_81E4:;
    /* $81E4: 30 */ maybe_trigger_vblank(2); if (g_cpu.N) goto label_81EB;
label_81E6:;
    /* $81E6: AC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read(0x6606); FLAG_NZ(g_cpu.Y);
label_81E9:;
    /* $81E9: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xFA; FLAG_NZ(g_cpu.X);
label_81EB:;
    /* $81EB: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x09); FLAG_NZ(g_cpu.A);
label_81ED:;
    /* $81ED: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0xFF; g_cpu.C=(g_cpu.A>=0xFF)?1:0; FLAG_NZ(r&0xFF); }
label_81EF:;
    /* $81EF: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_81F3;
label_81F1:;
    /* $81F1: 86 */ maybe_trigger_vblank(3); nes_write(0x09, g_cpu.X);
label_81F3:;
    /* $81F3: 84 */ maybe_trigger_vblank(3); nes_write(0x00, g_cpu.Y);
label_81F5:;
    /* $81F5: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xA274, 28); return;
label_81F8:;
    /* $81F8: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x00); FLAG_NZ(g_cpu.A);
label_81FA:;
    /* $81FA: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_81FB:;
    /* $81FB: E9 */ maybe_trigger_vblank(2); { uint8_t m=0x0A; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_81FD:;
    /* $81FD: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_81FE:;
    /* $81FE: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x78D4); FLAG_NZ(g_cpu.A);
label_8201:;
    /* $8201: 3D */ maybe_trigger_vblank(4); g_cpu.A &= nes_read((0xCABE + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8204:;
    /* $8204: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_8210;
label_8206:;
    /* $8206: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_8208:;
    /* $8208: 85 */ maybe_trigger_vblank(3); nes_write(0x04, g_cpu.A);
label_820A:;
    /* $820A: BC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0xA2FE + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_820D:;
    /* $820D: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xA1F3, 28); return;
label_8210:;
    /* $8210: E0 */ maybe_trigger_vblank(2); { int r=g_cpu.X-0x01; g_cpu.C=(g_cpu.X>=0x01)?1:0; FLAG_NZ(r&0xFF); }
label_8212:;
    /* $8212: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_821B;
label_8214:;
    /* $8214: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_8216:;
    /* $8216: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0218); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA2A3, 28)) g_cpu.S += 2;
if (g_cpu.S != _cbs) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8216, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8219:;
    /* $8219: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x01; FLAG_NZ(g_cpu.X);
label_821B:;
    /* $821B: BC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0x6607 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_821E:;
    /* $821E: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_81F3;
    }
label_8220:;
    /* $8220: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x660D); FLAG_NZ(g_cpu.A);
label_8223:;
    /* $8223: 85 */ maybe_trigger_vblank(3); nes_write(0x08, g_cpu.A);
label_8225:;
    /* $8225: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x00); FLAG_NZ(g_cpu.A);
label_8227:;
    /* $8227: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_8228:;
    /* $8228: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_8229:;
    /* $8229: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x15 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x15); g_cpu.A=r&0xFF; }
label_822B:;
    /* $822B: 85 */ maybe_trigger_vblank(3); nes_write(0x00, g_cpu.A);
label_822D:;
    /* $822D: CA */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_822E:;
    /* $822E: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x78D2); FLAG_NZ(g_cpu.A);
label_8231:;
    /* $8231: 3D */ maybe_trigger_vblank(4); g_cpu.A &= nes_read((0xCABE + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8234:;
    /* $8234: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_8248;
label_8236:;
    /* $8236: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xFF; FLAG_NZ(g_cpu.A);
label_8238:;
    /* $8238: 85 */ maybe_trigger_vblank(3); nes_write(0x08, g_cpu.A);
label_823A:;
    /* $823A: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x603D); FLAG_NZ(g_cpu.A);
label_823D:;
    /* $823D: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0x04; FLAG_NZ(g_cpu.A);
label_823F:;
    /* $823F: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_8248;
label_8241:;
    /* $8241: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x00); FLAG_NZ(g_cpu.A);
label_8243:;
    /* $8243: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_8244:;
    /* $8244: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x11 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x11); g_cpu.A=r&0xFF; }
label_8246:;
    /* $8246: 85 */ maybe_trigger_vblank(3); nes_write(0x00, g_cpu.A);
label_8248:;
    /* $8248: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0xFA; FLAG_NZ(g_cpu.Y);
label_824A:;
    /* $824A: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x78D3); FLAG_NZ(g_cpu.A);
label_824D:;
    /* $824D: 3D */ maybe_trigger_vblank(4); g_cpu.A &= nes_read((0xCABE + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8250:;
    /* $8250: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_8254;
label_8252:;
    /* $8252: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0xFE; FLAG_NZ(g_cpu.Y);
label_8254:;
    /* $8254: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x09); FLAG_NZ(g_cpu.A);
label_8256:;
    /* $8256: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0xFF; g_cpu.C=(g_cpu.A>=0xFF)?1:0; FLAG_NZ(r&0xFF); }
label_8258:;
    /* $8258: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_8265;
label_825A:;
    /* $825A: 84 */ maybe_trigger_vblank(3); nes_write(0x09, g_cpu.Y);
label_825C:;
    /* $825C: C0 */ maybe_trigger_vblank(2); { int r=g_cpu.Y-0xFE; g_cpu.C=(g_cpu.Y>=0xFE)?1:0; FLAG_NZ(r&0xFF); }
label_825E:;
    /* $825E: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_8265;
label_8260:;
    /* $8260: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x660C); FLAG_NZ(g_cpu.A);
label_8263:;
    /* $8263: 85 */ maybe_trigger_vblank(3); nes_write(0x04, g_cpu.A);
label_8265:;
    /* $8265: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0267); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA309, 28)) g_cpu.S += 2;
if (g_cpu.S != _cbs) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8265, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8268:;
    /* $8268: A4 */ maybe_trigger_vblank(3); g_cpu.Y = nes_read(0x00); FLAG_NZ(g_cpu.Y);
label_826A:;
    /* $826A: 30 */ maybe_trigger_vblank(2); if (g_cpu.N) goto label_826F;
label_826C:;
    /* $826C: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint16_t _rp = (uint16_t)(g_code_window_base | 0x026E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA288, 28)) g_cpu.S += 2;
if (g_cpu.S != _cbs) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x826C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_826F:;
    /* $826F: A4 */ maybe_trigger_vblank(3); g_cpu.Y = nes_read(0x08); FLAG_NZ(g_cpu.Y);
label_8271:;
    /* $8271: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xA279, 28); return;
}

void func_8558_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8558_b28");
#endif
label_8558:;
    /* $8558: CA */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_8559:;
    /* $8559: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x04 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_855B:;
    /* $855B: EB */ maybe_trigger_vblank(2); { uint8_t m=0xE2; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_855D:;
    /* $855D: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x03 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_855F:;
    /* $855F: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_8560:;
    /* $8560: EC */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x03DA); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8563:;
    /* $8563: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8563); return;
}

void func_A558_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A558_b28");
#endif
label_A558:;
    /* $A558: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A55A:;
    /* $A55A: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xD655, -1); return;
}

void func_8605_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8605_b28");
#endif
label_8605:;
    /* $8605: AC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read(0x0102); FLAG_NZ(g_cpu.Y);
label_8608:;
    /* $8608: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0xF8); FLAG_NZ(g_cpu.A);
label_860A:;
    /* $860A: C6 */ maybe_trigger_vblank(5); { uint16_t a=0x03; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_860C:;
    /* $860C: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x05 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_860E:;
    /* $860E: F8 */ maybe_trigger_vblank(2); g_cpu.D = 1;
label_860F:;
    /* $860F: C2 */ maybe_trigger_vblank(2); /* NOP */
label_8611:;
    /* $8611: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x05 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8613:;
    /* $8613: F8 */ maybe_trigger_vblank(2); g_cpu.D = 1;
label_8614:;
    /* $8614: C6 */ maybe_trigger_vblank(5); { uint16_t a=0x02; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8616:;
    /* $8616: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0xFA + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8618:;
    /* $8618: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8618); return;
}

void func_A605_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A605_b28");
#endif
label_A605:;
    /* $A605: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_A606:;
    /* $A606: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) goto label_A612;
label_A608:;
    /* $A608: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x603D); FLAG_NZ(g_cpu.A);
label_A60B:;
    /* $A60B: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0x03; FLAG_NZ(g_cpu.A);
label_A60D:;
    /* $A60D: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_A60E:;
    /* $A60E: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x8647 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A611:;
    /* $A611: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_A612:;
    /* $A612: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x864B + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A615:;
    /* $A615: 85 */ maybe_trigger_vblank(3); nes_write(0x00, g_cpu.A);
label_A617:;
    /* $A617: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x8665 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A61A:;
    /* $A61A: 85 */ maybe_trigger_vblank(3); nes_write(0x01, g_cpu.A);
label_A61C:;
    /* $A61C: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x867F + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A61F:;
    /* $A61F: 85 */ maybe_trigger_vblank(3); nes_write(0x02, g_cpu.A);
label_A621:;
    /* $A621: 8A */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_A622:;
    /* $A622: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_A62D;
label_A624:;
    /* $A624: 06 */ maybe_trigger_vblank(5); { uint16_t a=0x00; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A626:;
    /* $A626: 26 */ maybe_trigger_vblank(5); { uint16_t a=0x01; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A628:;
    /* $A628: 26 */ maybe_trigger_vblank(5); { uint16_t a=0x02; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A62A:;
    /* $A62A: CA */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_A62B:;
    /* $A62B: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_A624;
    }
label_A62D:;
    /* $A62D: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x0593); FLAG_NZ(g_cpu.A);
label_A630:;
    /* $A630: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_A631:;
    /* $A631: 65 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x00); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A633:;
    /* $A633: 8D */ maybe_trigger_vblank(4); nes_write(0x0593, g_cpu.A);
label_A636:;
    /* $A636: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x0594); FLAG_NZ(g_cpu.A);
label_A639:;
    /* $A639: 65 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x01); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A63B:;
    /* $A63B: 8D */ maybe_trigger_vblank(4); nes_write(0x0594, g_cpu.A);
label_A63E:;
    /* $A63E: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x0595); FLAG_NZ(g_cpu.A);
label_A641:;
    /* $A641: 65 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x02); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A643:;
    /* $A643: 8D */ maybe_trigger_vblank(4); nes_write(0x0595, g_cpu.A);
label_A646:;
    /* $A646: 60 */ maybe_trigger_vblank(6); g_cpu.S += 2; /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A62A_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A62A_b28");
#endif
label_A62A:;
    /* $A62A: CA */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_A62B:;
    /* $A62B: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0624), 28); return; }
label_A62D:;
    /* $A62D: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x0593); FLAG_NZ(g_cpu.A);
label_A630:;
    /* $A630: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_A631:;
    /* $A631: 65 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x00); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A633:;
    /* $A633: 8D */ maybe_trigger_vblank(4); nes_write(0x0593, g_cpu.A);
label_A636:;
    /* $A636: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x0594); FLAG_NZ(g_cpu.A);
label_A639:;
    /* $A639: 65 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x01); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A63B:;
    /* $A63B: 8D */ maybe_trigger_vblank(4); nes_write(0x0594, g_cpu.A);
label_A63E:;
    /* $A63E: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x0595); FLAG_NZ(g_cpu.A);
label_A641:;
    /* $A641: 65 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x02); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A643:;
    /* $A643: 8D */ maybe_trigger_vblank(4); nes_write(0x0595, g_cpu.A);
label_A646:;
    /* $A646: 60 */ maybe_trigger_vblank(6); g_cpu.S += 2; /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_862A_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_862A_b28");
#endif
label_862A:;
    /* $862A: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xA6EF + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_862D:;
    /* $862D: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0xFF; g_cpu.C=(g_cpu.A>=0xFF)?1:0; FLAG_NZ(r&0xFF); }
label_862F:;
    /* $862F: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_8638;
label_8631:;
    /* $8631: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xA69C + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8634:;
    /* $8634: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_8635:;
    /* $8635: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xA62A, 28); return;
label_8638:;
    /* $8638: 9D */ maybe_trigger_vblank(5); nes_write((0x05AE + g_cpu.X) & 0xFFFF, g_cpu.A);
label_863B:;
    /* $863B: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xA69C + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_863E:;
    /* $863E: 9D */ maybe_trigger_vblank(5); nes_write((0x6603 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8641:;
    /* $8641: E0 */ maybe_trigger_vblank(2); { int r=g_cpu.X-0x03; g_cpu.C=(g_cpu.X>=0x03)?1:0; FLAG_NZ(r&0xFF); }
label_8643:;
    /* $8643: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) goto label_8651;
label_8645:;
    /* $8645: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xA742 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8648:;
    /* $8648: 9D */ maybe_trigger_vblank(5); nes_write((0x6614 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_864B:;
    /* $864B: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xA75C + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_864E:;
    /* $864E: 9D */ maybe_trigger_vblank(5); nes_write((0x661D + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8651:;
    /* $8651: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_8652:;
    /* $8652: 98 */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_8653:;
    /* $8653: 9D */ maybe_trigger_vblank(5); nes_write((0x05A3 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8656:;
    /* $8656: E0 */ maybe_trigger_vblank(2); { int r=g_cpu.X-0x03; g_cpu.C=(g_cpu.X>=0x03)?1:0; FLAG_NZ(r&0xFF); }
label_8658:;
    /* $8658: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) goto label_8698;
label_865A:;
    /* $865A: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_865C:;
    /* $865C: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x6614 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_865F:;
    /* $865F: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) goto label_8662;
label_8661:;
    /* $8661: 88 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_8662:;
    /* $8662: 84 */ maybe_trigger_vblank(3); nes_write(0x00, g_cpu.Y);
label_8664:;
    /* $8664: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8665:;
    /* $8665: 26 */ maybe_trigger_vblank(5); { uint16_t a=0x00; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8667:;
    /* $8667: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8668:;
    /* $8668: 26 */ maybe_trigger_vblank(5); { uint16_t a=0x00; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_866A:;
    /* $866A: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_866B:;
    /* $866B: 7D */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x6611 + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_866E:;
    /* $866E: 9D */ maybe_trigger_vblank(5); nes_write((0x6611 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8671:;
    /* $8671: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x00); FLAG_NZ(g_cpu.A);
label_8673:;
    /* $8673: 7D */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x660E + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8676:;
    /* $8676: 9D */ maybe_trigger_vblank(5); nes_write((0x660E + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8679:;
    /* $8679: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_867B:;
    /* $867B: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x661D + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_867E:;
    /* $867E: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) goto label_8681;
label_8680:;
    /* $8680: 88 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_8681:;
    /* $8681: 84 */ maybe_trigger_vblank(3); nes_write(0x00, g_cpu.Y);
label_8683:;
    /* $8683: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8684:;
    /* $8684: 26 */ maybe_trigger_vblank(5); { uint16_t a=0x00; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8686:;
    /* $8686: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8687:;
    /* $8687: 26 */ maybe_trigger_vblank(5); { uint16_t a=0x00; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8689:;
    /* $8689: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_868A:;
    /* $868A: 7D */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x661A + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_868D:;
    /* $868D: 9D */ maybe_trigger_vblank(5); nes_write((0x661A + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8690:;
    /* $8690: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x00); FLAG_NZ(g_cpu.A);
label_8692:;
    /* $8692: 7D */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x6617 + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8695:;
    /* $8695: 9D */ maybe_trigger_vblank(5); nes_write((0x6617 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8698:;
    /* $8698: CA */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_8699:;
    /* $8699: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) { call_by_address_tail((uint16_t)(g_code_window_base | 0x061D), 28); return; }
label_869B:;
    /* $869B: 60 */ maybe_trigger_vblank(6); g_cpu.S += 2; /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_AA4E_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AA4E_b28");
#endif
label_AA4E:;
    /* $AA4E: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xAA4E); return;
}

void func_8A4E_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8A4E_b28");
#endif
label_8A4E:;
    /* $8A4E: CA */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_8A4F:;
    /* $8A4F: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0A10), 28); return; }
label_8A51:;
    /* $8A51: CE */ maybe_trigger_vblank(6); { uint16_t a=0x78D6; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8A54:;
    /* $8A54: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_8A9E;
label_8A56:;
    /* $8A56: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x603D); FLAG_NZ(g_cpu.A);
label_8A59:;
    /* $8A59: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0x03; FLAG_NZ(g_cpu.A);
label_8A5B:;
    /* $8A5B: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x01 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x01); g_cpu.A=r&0xFF; }
label_8A5D:;
    /* $8A5D: 8D */ maybe_trigger_vblank(4); nes_write(0x78D6, g_cpu.A);
label_8A60:;
    /* $8A60: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x07; FLAG_NZ(g_cpu.X);
label_8A62:;
    /* $8A62: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x78DF + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8A65:;
    /* $8A65: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0xFF; g_cpu.C=(g_cpu.A>=0xFF)?1:0; FLAG_NZ(r&0xFF); }
label_8A67:;
    /* $8A67: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_8A6D;
label_8A69:;
    /* $8A69: CA */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_8A6A:;
    /* $8A6A: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8A62;
    }
label_8A6C:;
    /* $8A6C: 60 */ maybe_trigger_vblank(6); g_cpu.S += 2; /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_8A6D:;
    /* $8A6D: C0 */ maybe_trigger_vblank(2); { int r=g_cpu.Y-0x03; g_cpu.C=(g_cpu.Y>=0x03)?1:0; FLAG_NZ(r&0xFF); }
label_8A6F:;
    /* $8A6F: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) goto label_8A84;
label_8A71:;
    /* $8A71: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xA0; FLAG_NZ(g_cpu.A);
label_8A73:;
    /* $8A73: 9D */ maybe_trigger_vblank(5); nes_write((0x78DF + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8A76:;
    /* $8A76: AC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read(0x603D); FLAG_NZ(g_cpu.Y);
label_8A79:;
    /* $8A79: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xFC00 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8A7C:;
    /* $8A7C: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8A7D:;
    /* $8A7D: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8A7E:;
    /* $8A7E: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8A7F:;
    /* $8A7F: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8A80:;
    /* $8A80: 9D */ maybe_trigger_vblank(5); nes_write((0x78D7 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8A83:;
    /* $8A83: 60 */ maybe_trigger_vblank(6); g_cpu.S += 2; /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_8A84:;
    /* $8A84: C0 */ maybe_trigger_vblank(2); { int r=g_cpu.Y-0x06; g_cpu.C=(g_cpu.Y>=0x06)?1:0; FLAG_NZ(r&0xFF); }
label_8A86:;
    /* $8A86: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) goto label_8A9F;
label_8A88:;
    /* $8A88: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_8A8A:;
    /* $8A8A: 9D */ maybe_trigger_vblank(5); nes_write((0x78D7 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8A8D:;
    /* $8A8D: AC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read(0x603D); FLAG_NZ(g_cpu.Y);
label_8A90:;
    /* $8A90: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xFC00 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8A93:;
    /* $8A93: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8A94:;
    /* $8A94: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8A95:;
    /* $8A95: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8A96:;
    /* $8A96: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8A97:;
    /* $8A97: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0x7F; FLAG_NZ(g_cpu.A);
label_8A99:;
    /* $8A99: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x10 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x10); g_cpu.A=r&0xFF; }
label_8A9B:;
    /* $8A9B: 9D */ maybe_trigger_vblank(5); nes_write((0x78DF + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8A9E:;
    /* $8A9E: 60 */ maybe_trigger_vblank(6); g_cpu.S += 2; /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_8A9F:;
    /* $8A9F: C0 */ maybe_trigger_vblank(2); { int r=g_cpu.Y-0x09; g_cpu.C=(g_cpu.Y>=0x09)?1:0; FLAG_NZ(r&0xFF); }
label_8AA1:;
    /* $8AA1: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) goto label_8AA7;
label_8AA3:;
    /* $8AA3: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_8AA5:;
    /* $8AA5: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8A73;
    }
label_8AA7:;
    /* $8AA7: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xF8; FLAG_NZ(g_cpu.A);
label_8AA9:;
    /* $8AA9: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8A8A;
    }
label_8AAB:;
    /* $8AAB: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0A9D), 28); return; }
label_8AAD:;
    /* $8AAD: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_8AAF;
label_8AAF:;
    /* $8AAF: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8AAF); return;
}

void func_AAF8_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AAF8_b28");
#endif
label_AAF8:;
    /* $AAF8: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xAAF8); return;
}

void func_8AF8_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8AF8_b28");
#endif
label_8AF8:;
    /* $8AF8: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_8AFA:;
    /* $8AFA: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x0A); FLAG_NZ(g_cpu.A);
label_8AFC:;
    /* $8AFC: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) goto label_8AFF;
label_8AFE:;
    /* $8AFE: CA */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_8AFF:;
    /* $8AFF: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8B00:;
    /* $8B00: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8B01:;
    /* $8B01: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8B02:;
    /* $8B02: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8B03:;
    /* $8B03: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_8B04:;
    /* $8B04: 6D */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x0553); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8B07:;
    /* $8B07: 85 */ maybe_trigger_vblank(3); nes_write(0x02, g_cpu.A);
label_8B09:;
    /* $8B09: 8A */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_8B0A:;
    /* $8B0A: 6D */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x0554); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8B0D:;
    /* $8B0D: 85 */ maybe_trigger_vblank(3); nes_write(0x4B, g_cpu.A);
label_8B0F:;
    /* $8B0F: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_8B11:;
    /* $8B11: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x0B); FLAG_NZ(g_cpu.A);
label_8B13:;
    /* $8B13: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) goto label_8B16;
label_8B15:;
    /* $8B15: CA */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_8B16:;
    /* $8B16: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8B17:;
    /* $8B17: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8B18:;
    /* $8B18: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8B19:;
    /* $8B19: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8B1A:;
    /* $8B1A: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_8B1B:;
    /* $8B1B: 6D */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x0555); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8B1E:;
    /* $8B1E: 85 */ maybe_trigger_vblank(3); nes_write(0x01, g_cpu.A);
label_8B20:;
    /* $8B20: 8A */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_8B21:;
    /* $8B21: 6D */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x0556); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8B24:;
    /* $8B24: 85 */ maybe_trigger_vblank(3); nes_write(0x4C, g_cpu.A);
label_8B26:;
    /* $8B26: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x4B); FLAG_NZ(g_cpu.A);
label_8B28:;
    /* $8B28: 30 */ maybe_trigger_vblank(2); if (g_cpu.N) goto label_8BA9;
label_8B2A:;
    /* $8B2A: CD */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x67EE); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8B2D:;
    /* $8B2D: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) goto label_8BA9;
label_8B2F:;
    /* $8B2F: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x4C); FLAG_NZ(g_cpu.A);
label_8B31:;
    /* $8B31: 30 */ maybe_trigger_vblank(2); if (g_cpu.N) goto label_8BA9;
label_8B33:;
    /* $8B33: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x01); FLAG_NZ(g_cpu.A);
label_8B35:;
    /* $8B35: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_8B36:;
    /* $8B36: E5 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x08); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8B38:;
    /* $8B38: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x4C); FLAG_NZ(g_cpu.A);
label_8B3A:;
    /* $8B3A: E5 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x09); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8B3C:;
    /* $8B3C: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) goto label_8BA9;
label_8B3E:;
    /* $8B3E: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x02); FLAG_NZ(g_cpu.X);
label_8B40:;
    /* $8B40: A4 */ maybe_trigger_vblank(3); g_cpu.Y = nes_read(0x01); FLAG_NZ(g_cpu.Y);
label_8B42:;
    /* $8B42: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0B44); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_EF90(); g_code_window_base = _swb; }
if (g_cpu.S != _cbs) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8B42, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8B45:;
    /* $8B45: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x16); FLAG_NZ(g_cpu.A);
label_8B47:;
    /* $8B47: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_8B48:;
    /* $8B48: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x00 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x00); g_cpu.A=r&0xFF; }
label_8B4A:;
    /* $8B4A: 85 */ maybe_trigger_vblank(3); nes_write(0x18, g_cpu.A);
label_8B4C:;
    /* $8B4C: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x17); FLAG_NZ(g_cpu.A);
label_8B4E:;
    /* $8B4E: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x06 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x06); g_cpu.A=r&0xFF; }
label_8B50:;
    /* $8B50: 85 */ maybe_trigger_vblank(3); nes_write(0x19, g_cpu.A);
label_8B52:;
    /* $8B52: A4 */ maybe_trigger_vblank(3); g_cpu.Y = nes_read(0x10); FLAG_NZ(g_cpu.Y);
label_8B54:;
    /* $8B54: 84 */ maybe_trigger_vblank(3); nes_write(0x00, g_cpu.Y);
label_8B56:;
    /* $8B56: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x18) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8B58:;
    /* $8B58: D1 */ maybe_trigger_vblank(5); { uint8_t m=nes_read((nes_read16zp(0x16) + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8B5A:;
    /* $8B5A: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_8BA9;
label_8B5C:;
    /* $8B5C: 91 */ maybe_trigger_vblank(6); nes_write((nes_read16zp(0x16) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_8B5E:;
    /* $8B5E: 85 */ maybe_trigger_vblank(3); nes_write(0x10, g_cpu.A);
label_8B60:;
    /* $8B60: EE */ maybe_trigger_vblank(6); { uint16_t a=0x014D; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8B63:;
    /* $8B63: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x02); FLAG_NZ(g_cpu.A);
label_8B65:;
    /* $8B65: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_8B66:;
    /* $8B66: ED */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x056F); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8B69:;
    /* $8B69: 85 */ maybe_trigger_vblank(3); nes_write(0x6A, g_cpu.A);
label_8B6B:;
    /* $8B6B: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x4B); FLAG_NZ(g_cpu.A);
label_8B6D:;
    /* $8B6D: ED */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x0570); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8B70:;
    /* $8B70: 85 */ maybe_trigger_vblank(3); nes_write(0x6B, g_cpu.A);
label_8B72:;
    /* $8B72: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_8BA9;
label_8B74:;
    /* $8B74: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x01); FLAG_NZ(g_cpu.A);
label_8B76:;
    /* $8B76: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_8B77:;
    /* $8B77: ED */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x0571); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8B7A:;
    /* $8B7A: 85 */ maybe_trigger_vblank(3); nes_write(0x6C, g_cpu.A);
label_8B7C:;
    /* $8B7C: 85 */ maybe_trigger_vblank(3); nes_write(0x01, g_cpu.A);
label_8B7E:;
    /* $8B7E: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x4C); FLAG_NZ(g_cpu.A);
label_8B80:;
    /* $8B80: ED */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x0572); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8B83:;
    /* $8B83: 85 */ maybe_trigger_vblank(3); nes_write(0x6D, g_cpu.A);
label_8B85:;
    /* $8B85: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_8BA9;
label_8B87:;
    /* $8B87: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x01); FLAG_NZ(g_cpu.A);
label_8B89:;
    /* $8B89: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0xC0; g_cpu.C=(g_cpu.A>=0xC0)?1:0; FLAG_NZ(r&0xFF); }
label_8B8B:;
    /* $8B8B: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) goto label_8BA9;
label_8B8D:;
    /* $8B8D: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0B8F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8000, 28)) g_cpu.S += 2;
if (g_cpu.S != _cbs) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8B8D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8B90:;
    /* $8B90: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x18; FLAG_NZ(g_cpu.X);
label_8B92:;
    /* $8B92: CA */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_8B93:;
    /* $8B93: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x0134 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8B96:;
    /* $8B96: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x06; g_cpu.C=(g_cpu.A>=0x06)?1:0; FLAG_NZ(r&0xFF); }
label_8B98:;
    /* $8B98: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8B92;
    }
label_8B9A:;
    /* $8B9A: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_8B9C:;
    /* $8B9C: 9D */ maybe_trigger_vblank(5); nes_write((0x0134 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8B9F:;
    /* $8B9F: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x6A); FLAG_NZ(g_cpu.A);
label_8BA1:;
    /* $8BA1: 9D */ maybe_trigger_vblank(5); nes_write((0x0104 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8BA4:;
    /* $8BA4: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x6C); FLAG_NZ(g_cpu.A);
label_8BA6:;
    /* $8BA6: 9D */ maybe_trigger_vblank(5); nes_write((0x011C + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8BA9:;
    /* $8BA9: 60 */ maybe_trigger_vblank(6); g_cpu.S += 2; /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_AD8B_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AD8B_b28");
#endif
label_AD8B:;
    /* $AD8B: 16 */ maybe_trigger_vblank(6); { uint16_t a=(0x08 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AD8D:;
    /* $AD8D: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_AD8E:;
    /* $AD8E: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xAD8E); return;
}

void func_8D8B_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8D8B_b28");
#endif
label_8D8B:;
    /* $8D8B: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_8D8C:;
    /* $8D8C: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_8D8D:;
    /* $8D8D: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_8D8E:;
    /* $8D8E: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_8D8F:;
    /* $8D8F: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_8D90:;
    /* $8D90: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_8D91:;
    /* $8D91: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0D6F), 28); return; }
label_8D93:;
    /* $8D93: 60 */ maybe_trigger_vblank(6); g_cpu.S += 2; /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_AF43_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AF43_b28");
#endif
label_AF43:;
    /* $AF43: 80 */ maybe_trigger_vblank(2); /* NOP */
label_AF45:;
    /* $AF45: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xAF45); return;
}

void func_8F43_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8F43_b28");
#endif
label_8F43:;
    /* $8F43: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x05C0); FLAG_NZ(g_cpu.A);
label_8F46:;
    /* $8F46: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_8F47:;
    /* $8F47: E9 */ maybe_trigger_vblank(2); { uint8_t m=0x06; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8F49:;
    /* $8F49: 8D */ maybe_trigger_vblank(4); nes_write(0x05C0, g_cpu.A);
label_8F4C:;
    /* $8F4C: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x05C1); FLAG_NZ(g_cpu.A);
label_8F4F:;
    /* $8F4F: E9 */ maybe_trigger_vblank(2); { uint8_t m=0x00; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8F51:;
    /* $8F51: 8D */ maybe_trigger_vblank(4); nes_write(0x05C1, g_cpu.A);
label_8F54:;
    /* $8F54: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x05C0); FLAG_NZ(g_cpu.A);
label_8F57:;
    /* $8F57: CD */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x78CC); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8F5A:;
    /* $8F5A: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x05C1); FLAG_NZ(g_cpu.A);
label_8F5D:;
    /* $8F5D: ED */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x78CD); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8F60:;
    /* $8F60: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) goto label_8F73;
label_8F62:;
    /* $8F62: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x78CC); FLAG_NZ(g_cpu.A);
label_8F65:;
    /* $8F65: 8D */ maybe_trigger_vblank(4); nes_write(0x05C0, g_cpu.A);
label_8F68:;
    /* $8F68: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x78CD); FLAG_NZ(g_cpu.A);
label_8F6B:;
    /* $8F6B: 8D */ maybe_trigger_vblank(4); nes_write(0x05C1, g_cpu.A);
label_8F6E:;
    /* $8F6E: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_8F70:;
    /* $8F70: 8D */ maybe_trigger_vblank(4); nes_write(0x78C9, g_cpu.A);
label_8F73:;
    /* $8F73: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x05C2); FLAG_NZ(g_cpu.A);
label_8F76:;
    /* $8F76: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_8F77:;
    /* $8F77: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x06 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x06); g_cpu.A=r&0xFF; }
label_8F79:;
    /* $8F79: 8D */ maybe_trigger_vblank(4); nes_write(0x05C2, g_cpu.A);
label_8F7C:;
    /* $8F7C: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x05C3); FLAG_NZ(g_cpu.A);
label_8F7F:;
    /* $8F7F: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x00 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x00); g_cpu.A=r&0xFF; }
label_8F81:;
    /* $8F81: 8D */ maybe_trigger_vblank(4); nes_write(0x05C3, g_cpu.A);
label_8F84:;
    /* $8F84: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x05C2); FLAG_NZ(g_cpu.A);
label_8F87:;
    /* $8F87: CD */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x78CE); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8F8A:;
    /* $8F8A: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x05C3); FLAG_NZ(g_cpu.A);
label_8F8D:;
    /* $8F8D: ED */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x78CF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8F90:;
    /* $8F90: 30 */ maybe_trigger_vblank(2); if (g_cpu.N) goto label_8FA1;
label_8F92:;
    /* $8F92: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x78CE); FLAG_NZ(g_cpu.A);
label_8F95:;
    /* $8F95: 8D */ maybe_trigger_vblank(4); nes_write(0x05C2, g_cpu.A);
label_8F98:;
    /* $8F98: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x78CF); FLAG_NZ(g_cpu.A);
label_8F9B:;
    /* $8F9B: 8D */ maybe_trigger_vblank(4); nes_write(0x05C3, g_cpu.A);
label_8F9E:;
    /* $8F9E: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xAFA6, 28); return;
label_8FA1:;
    /* $8FA1: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xFF; FLAG_NZ(g_cpu.A);
label_8FA3:;
    /* $8FA3: 8D */ maybe_trigger_vblank(4); nes_write(0x78C9, g_cpu.A);
label_8FA6:;
    /* $8FA6: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x05C0); FLAG_NZ(g_cpu.A);
label_8FA9:;
    /* $8FA9: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_8FAA:;
    /* $8FAA: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x10 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x10); g_cpu.A=r&0xFF; }
label_8FAC:;
    /* $8FAC: 8D */ maybe_trigger_vblank(4); nes_write(0x05C8, g_cpu.A);
label_8FAF:;
    /* $8FAF: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x05C1); FLAG_NZ(g_cpu.A);
label_8FB2:;
    /* $8FB2: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x00 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x00); g_cpu.A=r&0xFF; }
label_8FB4:;
    /* $8FB4: 8D */ maybe_trigger_vblank(4); nes_write(0x05C9, g_cpu.A);
label_8FB7:;
    /* $8FB7: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x05C2); FLAG_NZ(g_cpu.A);
label_8FBA:;
    /* $8FBA: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_8FBB:;
    /* $8FBB: E9 */ maybe_trigger_vblank(2); { uint8_t m=0x11; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8FBD:;
    /* $8FBD: 8D */ maybe_trigger_vblank(4); nes_write(0x05CA, g_cpu.A);
label_8FC0:;
    /* $8FC0: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x05C3); FLAG_NZ(g_cpu.A);
label_8FC3:;
    /* $8FC3: E9 */ maybe_trigger_vblank(2); { uint8_t m=0x00; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8FC5:;
    /* $8FC5: 8D */ maybe_trigger_vblank(4); nes_write(0x05CB, g_cpu.A);
label_8FC8:;
    /* $8FC8: 60 */ maybe_trigger_vblank(6); g_cpu.S += 2; /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_AFA6_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AFA6_b28");
#endif
label_AFA6:;
    /* $AFA6: 81 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x22 + g_cpu.X) & 0xFF), g_cpu.A);
label_AFA8:;
    /* $AFA8: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xAFA8); return;
}

void func_8FA6_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8FA6_b28");
#endif
label_8FA6:;
    /* $8FA6: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x05C0); FLAG_NZ(g_cpu.A);
label_8FA9:;
    /* $8FA9: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_8FAA:;
    /* $8FAA: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x10 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x10); g_cpu.A=r&0xFF; }
label_8FAC:;
    /* $8FAC: 8D */ maybe_trigger_vblank(4); nes_write(0x05C8, g_cpu.A);
label_8FAF:;
    /* $8FAF: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x05C1); FLAG_NZ(g_cpu.A);
label_8FB2:;
    /* $8FB2: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x00 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x00); g_cpu.A=r&0xFF; }
label_8FB4:;
    /* $8FB4: 8D */ maybe_trigger_vblank(4); nes_write(0x05C9, g_cpu.A);
label_8FB7:;
    /* $8FB7: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x05C2); FLAG_NZ(g_cpu.A);
label_8FBA:;
    /* $8FBA: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_8FBB:;
    /* $8FBB: E9 */ maybe_trigger_vblank(2); { uint8_t m=0x11; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8FBD:;
    /* $8FBD: 8D */ maybe_trigger_vblank(4); nes_write(0x05CA, g_cpu.A);
label_8FC0:;
    /* $8FC0: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x05C3); FLAG_NZ(g_cpu.A);
label_8FC3:;
    /* $8FC3: E9 */ maybe_trigger_vblank(2); { uint8_t m=0x00; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8FC5:;
    /* $8FC5: 8D */ maybe_trigger_vblank(4); nes_write(0x05CB, g_cpu.A);
label_8FC8:;
    /* $8FC8: 60 */ maybe_trigger_vblank(6); g_cpu.S += 2; /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_BF12_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BF12_b28");
#endif
label_BF12:;
    /* $BF12: 04 */ maybe_trigger_vblank(3); (void)nes_read(0x40); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_BF14:;
    /* $BF14: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xBF14); return;
}

void func_9F12_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9F12_b28");
#endif
label_9F12:;
    /* $9F12: 85 */ maybe_trigger_vblank(3); nes_write(0x16, g_cpu.A);
label_9F14:;
    /* $9F14: 86 */ maybe_trigger_vblank(3); nes_write(0x17, g_cpu.X);
label_9F16:;
    /* $9F16: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xC8; FLAG_NZ(g_cpu.A);
label_9F18:;
    /* $9F18: 85 */ maybe_trigger_vblank(3); nes_write(0x18, g_cpu.A);
label_9F1A:;
    /* $9F1A: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x74; FLAG_NZ(g_cpu.A);
label_9F1C:;
    /* $9F1C: 85 */ maybe_trigger_vblank(3); nes_write(0x19, g_cpu.A);
label_9F1E:;
    /* $9F1E: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xC43A, -1); return;
}

void func_861D_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_861D_b28");
#endif
label_861D:;
    /* $861D: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x05AE + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8620:;
    /* $8620: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_8656;
label_8622:;
    /* $8622: DE */ maybe_trigger_vblank(7); { uint16_t a=(0x05AE + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8625:;
    /* $8625: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_8656;
label_8627:;
    /* $8627: BC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0x05A3 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_862A:;
    /* $862A: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xA6EF + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_862D:;
    /* $862D: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0xFF; g_cpu.C=(g_cpu.A>=0xFF)?1:0; FLAG_NZ(r&0xFF); }
label_862F:;
    /* $862F: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_8638;
label_8631:;
    /* $8631: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xA69C + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8634:;
    /* $8634: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_8635:;
    /* $8635: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xA62A, 28); return;
label_8638:;
    /* $8638: 9D */ maybe_trigger_vblank(5); nes_write((0x05AE + g_cpu.X) & 0xFFFF, g_cpu.A);
label_863B:;
    /* $863B: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xA69C + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_863E:;
    /* $863E: 9D */ maybe_trigger_vblank(5); nes_write((0x6603 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8641:;
    /* $8641: E0 */ maybe_trigger_vblank(2); { int r=g_cpu.X-0x03; g_cpu.C=(g_cpu.X>=0x03)?1:0; FLAG_NZ(r&0xFF); }
label_8643:;
    /* $8643: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) goto label_8651;
label_8645:;
    /* $8645: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xA742 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8648:;
    /* $8648: 9D */ maybe_trigger_vblank(5); nes_write((0x6614 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_864B:;
    /* $864B: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xA75C + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_864E:;
    /* $864E: 9D */ maybe_trigger_vblank(5); nes_write((0x661D + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8651:;
    /* $8651: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_8652:;
    /* $8652: 98 */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_8653:;
    /* $8653: 9D */ maybe_trigger_vblank(5); nes_write((0x05A3 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8656:;
    /* $8656: E0 */ maybe_trigger_vblank(2); { int r=g_cpu.X-0x03; g_cpu.C=(g_cpu.X>=0x03)?1:0; FLAG_NZ(r&0xFF); }
label_8658:;
    /* $8658: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) goto label_8698;
label_865A:;
    /* $865A: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_865C:;
    /* $865C: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x6614 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_865F:;
    /* $865F: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) goto label_8662;
label_8661:;
    /* $8661: 88 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_8662:;
    /* $8662: 84 */ maybe_trigger_vblank(3); nes_write(0x00, g_cpu.Y);
label_8664:;
    /* $8664: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8665:;
    /* $8665: 26 */ maybe_trigger_vblank(5); { uint16_t a=0x00; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8667:;
    /* $8667: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8668:;
    /* $8668: 26 */ maybe_trigger_vblank(5); { uint16_t a=0x00; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_866A:;
    /* $866A: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_866B:;
    /* $866B: 7D */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x6611 + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_866E:;
    /* $866E: 9D */ maybe_trigger_vblank(5); nes_write((0x6611 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8671:;
    /* $8671: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x00); FLAG_NZ(g_cpu.A);
label_8673:;
    /* $8673: 7D */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x660E + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8676:;
    /* $8676: 9D */ maybe_trigger_vblank(5); nes_write((0x660E + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8679:;
    /* $8679: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_867B:;
    /* $867B: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x661D + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_867E:;
    /* $867E: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) goto label_8681;
label_8680:;
    /* $8680: 88 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_8681:;
    /* $8681: 84 */ maybe_trigger_vblank(3); nes_write(0x00, g_cpu.Y);
label_8683:;
    /* $8683: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8684:;
    /* $8684: 26 */ maybe_trigger_vblank(5); { uint16_t a=0x00; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8686:;
    /* $8686: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8687:;
    /* $8687: 26 */ maybe_trigger_vblank(5); { uint16_t a=0x00; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8689:;
    /* $8689: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_868A:;
    /* $868A: 7D */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x661A + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_868D:;
    /* $868D: 9D */ maybe_trigger_vblank(5); nes_write((0x661A + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8690:;
    /* $8690: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x00); FLAG_NZ(g_cpu.A);
label_8692:;
    /* $8692: 7D */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x6617 + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8695:;
    /* $8695: 9D */ maybe_trigger_vblank(5); nes_write((0x6617 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8698:;
    /* $8698: CA */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_8699:;
    /* $8699: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_861D;
    }
label_869B:;
    /* $869B: 60 */ maybe_trigger_vblank(6); g_cpu.S += 2; /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A319_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A319_b28");
#endif
label_A319:;
    /* $A319: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_A31A:;
    /* $A31A: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x05E9); FLAG_NZ(g_cpu.A);
label_A31D:;
    /* $A31D: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_A31E:;
    /* $A31E: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) goto label_A332;
label_A320:;
    /* $A320: 98 */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_A321:;
    /* $A321: 30 */ maybe_trigger_vblank(2); if (g_cpu.N) goto label_A332;
label_A323:;
    /* $A323: 48 */ maybe_trigger_vblank(3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_A324:;
    /* $A324: EE */ maybe_trigger_vblank(6); { uint16_t a=0x05E7; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A327:;
    /* $A327: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xE3CB + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A32A:;
    /* $A32A: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_A32B:;
    /* $A32B: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A32C:;
    /* $A32C: 8D */ maybe_trigger_vblank(4); nes_write(0x05E2, g_cpu.A);
label_A32F:;
    /* $A32F: 8C */ maybe_trigger_vblank(4); nes_write(0x05E8, g_cpu.Y);
label_A332:;
    /* $A332: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x05; FLAG_NZ(g_cpu.Y);
label_A334:;
    /* $A334: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x27) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A336:;
    /* $A336: 9D */ maybe_trigger_vblank(5); nes_write((0x61CA + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A339:;
    /* $A339: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8580, 28); return;
}

void func_BC4F_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BC4F_b28");
#endif
label_BC4F:;
    /* $BC4F: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xBC4F); return;
}

void func_9C4F_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9C4F_b28");
#endif
label_9C4F:;
    /* $9C4F: 42 */ maybe_trigger_vblank(2); /* ILLEGAL $42 — skip 1 */
label_9C50:;
    /* $9C50: 40 */ maybe_trigger_vblank(6); /* RTI */ g_cpu.S++; { uint8_t p=g_ram[0x100+g_cpu.S]; g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1; g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
    g_cpu.S++; { uint8_t _rti_lo = g_ram[0x100+g_cpu.S];
    g_cpu.S++; uint8_t _rti_hi = g_ram[0x100+g_cpu.S];
    g_rti_target = (_rti_hi << 8) | _rti_lo; }
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A93D_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A93D_b28");
#endif
label_A93D:;
    /* $A93D: 0C */ maybe_trigger_vblank(4); (void)nes_read(0xFF80); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A940:;
    /* $A940: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_A941:;
    /* $A941: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xA941); return;
}

void func_A99E_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A99E_b28");
#endif
label_A99E:;
    /* $A99E: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint16_t _rp = (uint16_t)(g_code_window_base | 0x09A0); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x0802, -1)) g_cpu.S += 2;
if (g_cpu.S != _cbs) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA99E, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A9A1:;
    /* $A9A1: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xA9A1); return;
}

void func_855D_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_855D_b28");
#endif
label_855D:;
    /* $855D: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x03 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_855F:;
    /* $855F: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_8560:;
    /* $8560: EC */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x03DA); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8563:;
    /* $8563: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8563); return;
}

void func_A55D_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A55D_b28");
#endif
label_A55D:;
    /* $A55D: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x15; FLAG_NZ(g_cpu.Y);
label_A55F:;
    /* $A55F: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_A582;
label_A561:;
    /* $A561: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x0C; FLAG_NZ(g_cpu.Y);
label_A563:;
    /* $A563: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_A582;
label_A565:;
    /* $A565: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x0A; FLAG_NZ(g_cpu.Y);
label_A567:;
    /* $A567: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x27) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A569:;
    /* $A569: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) goto label_A574;
label_A56B:;
    /* $A56B: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x05; FLAG_NZ(g_cpu.Y);
label_A56D:;
    /* $A56D: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x27) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A56F:;
    /* $A56F: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x01; FLAG_NZ(g_cpu.X);
label_A571:;
    /* $A571: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0573); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8605, 28)) g_cpu.S += 2;
if (g_cpu.S != _cbs) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA571, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A574:;
    /* $A574: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x09; FLAG_NZ(g_cpu.Y);
label_A576:;
    /* $A576: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_A582;
label_A578:;
    /* $A578: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x0F; FLAG_NZ(g_cpu.Y);
label_A57A:;
    /* $A57A: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_A582;
label_A57C:;
    /* $A57C: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x12; FLAG_NZ(g_cpu.Y);
label_A57E:;
    /* $A57E: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_A582;
label_A580:;
    /* $A580: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x06; FLAG_NZ(g_cpu.Y);
label_A582:;
    /* $A582: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x27) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A584:;
    /* $A584: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_A585:;
    /* $A585: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A586:;
    /* $A586: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x27) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A588:;
    /* $A588: 30 */ maybe_trigger_vblank(2); if (g_cpu.N) goto label_A5A3;
label_A58A:;
    /* $A58A: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_A58E;
label_A58C:;
    /* $A58C: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_A58D:;
    /* $A58D: 60 */ maybe_trigger_vblank(6); g_cpu.S += 2; /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A58E:;
    /* $A58E: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A58F:;
    /* $A58F: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x27) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A591:;
    /* $A591: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_A592:;
    /* $A592: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xD49D + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A595:;
    /* $A595: 85 */ maybe_trigger_vblank(3); nes_write(0x16, g_cpu.A);
label_A597:;
    /* $A597: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xD4A7 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A59A:;
    /* $A59A: 85 */ maybe_trigger_vblank(3); nes_write(0x17, g_cpu.A);
label_A59C:;
    /* $A59C: A4 */ maybe_trigger_vblank(3); g_cpu.Y = nes_read(0x6E); FLAG_NZ(g_cpu.Y);
label_A59E:;
    /* $A59E: 8A */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_A59F:;
    /* $A59F: 91 */ maybe_trigger_vblank(6); nes_write((nes_read16zp(0x16) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_A5A1:;
    /* $A5A1: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_A5A2:;
    /* $A5A2: 60 */ maybe_trigger_vblank(6); g_cpu.S += 2; /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A5A3:;
    /* $A5A3: 48 */ maybe_trigger_vblank(3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_A5A4:;
    /* $A5A4: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A5A5:;
    /* $A5A5: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x27) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A5A7:;
    /* $A5A7: 8D */ maybe_trigger_vblank(4); nes_write(0x6031, g_cpu.A);
label_A5AA:;
    /* $A5AA: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A5AB:;
    /* $A5AB: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_A5AC:;
    /* $A5AC: 8A */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_A5AD:;
    /* $A5AD: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A5AF:;
    /* $A5AF: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint16_t _rp = (uint16_t)(g_code_window_base | 0x05B1); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xCCA7, 28)) g_cpu.S += 2;
if (g_cpu.S != _cbs) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA5AF, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A5B2:;
    /* $A5B2: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x050D); FLAG_NZ(g_cpu.A);
label_A5B5:;
    /* $A5B5: 9D */ maybe_trigger_vblank(5); nes_write((0x61DC + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A5B8:;
    /* $A5B8: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_A5B9:;
    /* $A5B9: 60 */ maybe_trigger_vblank(6); g_cpu.S += 2; /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_80D3_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_80D3_b28");
#endif
label_80D3:;
    /* $80D3: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x18); FLAG_NZ(g_cpu.A);
label_80D5:;
    /* $80D5: C5 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x1A); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_80D7:;
    /* $80D7: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_80FB;
label_80D9:;
    /* $80D9: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x19); FLAG_NZ(g_cpu.A);
label_80DB:;
    /* $80DB: C5 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x1B); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_80DD:;
    /* $80DD: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_80FB;
label_80DF:;
    /* $80DF: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint16_t _rp = (uint16_t)(g_code_window_base | 0x00E1); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xABAA, 28)) g_cpu.S += 2;
if (g_cpu.S != _cbs) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x80DF, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_80E2:;
    /* $80E2: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint16_t _rp = (uint16_t)(g_code_window_base | 0x00E4); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA9F0, 28)) g_cpu.S += 2;
if (g_cpu.S != _cbs) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x80E2, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_80E5:;
    /* $80E5: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint16_t _rp = (uint16_t)(g_code_window_base | 0x00E7); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xAED0, 28)) g_cpu.S += 2;
if (g_cpu.S != _cbs) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x80E5, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_80E8:;
    /* $80E8: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_80E9:;
    /* $80E9: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F02C(); g_code_window_base = _swb; } return;
label_80EC:;
    /* $80EC: E6 */ maybe_trigger_vblank(5); { uint16_t a=0x07; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_80EE:;
    /* $80EE: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x18); FLAG_NZ(g_cpu.A);
label_80F0:;
    /* $80F0: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_80F1:;
    /* $80F1: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x05 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x05); g_cpu.A=r&0xFF; }
label_80F3:;
    /* $80F3: 85 */ maybe_trigger_vblank(3); nes_write(0x18, g_cpu.A);
label_80F5:;
    /* $80F5: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_80D3;
    }
label_80F7:;
    /* $80F7: E6 */ maybe_trigger_vblank(5); { uint16_t a=0x19; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_80F9:;
    /* $80F9: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_80D3;
    }
label_80FB:;
    /* $80FB: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x03; FLAG_NZ(g_cpu.Y);
label_80FD:;
    /* $80FD: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x18) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_80FF:;
    /* $80FF: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0x70; FLAG_NZ(g_cpu.A);
label_8101:;
    /* $8101: 85 */ maybe_trigger_vblank(3); nes_write(0x00, g_cpu.A);
label_8103:;
    /* $8103: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_8105:;
    /* $8105: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x18) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8107:;
    /* $8107: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_8108:;
    /* $8108: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_8109:;
    /* $8109: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_810A:;
    /* $810A: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_810B:;
    /* $810B: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0x00); FLAG_NZ(g_cpu.A);
label_810D:;
    /* $810D: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x10; g_cpu.C=(g_cpu.A>=0x10)?1:0; FLAG_NZ(r&0xFF); }
label_810F:;
    /* $810F: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_8115;
label_8111:;
    /* $8111: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0x0F; FLAG_NZ(g_cpu.A);
label_8113:;
    /* $8113: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_80EC;
    }
label_8115:;
    /* $8115: 85 */ maybe_trigger_vblank(3); nes_write(0x00, g_cpu.A);
label_8117:;
    /* $8117: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x18) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8119:;
    /* $8119: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0x0F; FLAG_NZ(g_cpu.A);
label_811B:;
    /* $811B: 85 */ maybe_trigger_vblank(3); nes_write(0x01, g_cpu.A);
label_811D:;
    /* $811D: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_811E:;
    /* $811E: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x18) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8120:;
    /* $8120: 85 */ maybe_trigger_vblank(3); nes_write(0x02, g_cpu.A);
label_8122:;
    /* $8122: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xFF; FLAG_NZ(g_cpu.X);
label_8124:;
    /* $8124: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x01); FLAG_NZ(g_cpu.A);
label_8126:;
    /* $8126: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_8127:;
    /* $8127: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_8128:;
    /* $8128: ED */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x67EE); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_812B:;
    /* $812B: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8127;
    }
label_812D:;
    /* $812D: 6D */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x67EE); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8130:;
    /* $8130: 85 */ maybe_trigger_vblank(3); nes_write(0x6B, g_cpu.A);
label_8132:;
    /* $8132: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x02); FLAG_NZ(g_cpu.A);
label_8134:;
    /* $8134: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0xF0; FLAG_NZ(g_cpu.A);
label_8136:;
    /* $8136: 85 */ maybe_trigger_vblank(3); nes_write(0x6A, g_cpu.A);
label_8138:;
    /* $8138: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xC0; FLAG_NZ(g_cpu.A);
label_813A:;
    /* $813A: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint16_t _rp = (uint16_t)(g_code_window_base | 0x013C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC698, 28)) g_cpu.S += 2;
if (g_cpu.S != _cbs) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x813A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_813D:;
    /* $813D: 86 */ maybe_trigger_vblank(3); nes_write(0x6D, g_cpu.X);
label_813F:;
    /* $813F: 85 */ maybe_trigger_vblank(3); nes_write(0x6C, g_cpu.A);
label_8141:;
    /* $8141: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x02); FLAG_NZ(g_cpu.A);
label_8143:;
    /* $8143: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8144:;
    /* $8144: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8145:;
    /* $8145: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8146:;
    /* $8146: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8147:;
    /* $8147: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_8148:;
    /* $8148: 65 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x6C); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_814A:;
    /* $814A: 85 */ maybe_trigger_vblank(3); nes_write(0x6C, g_cpu.A);
label_814C:;
    /* $814C: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_8150;
label_814E:;
    /* $814E: E6 */ maybe_trigger_vblank(5); { uint16_t a=0x6D; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8150:;
    /* $8150: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0152); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA342, 28)) g_cpu.S += 2;
if (g_cpu.S != _cbs) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8150, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8153:;
    /* $8153: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_80EC;
    }
label_8155:;
    /* $8155: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x6A); FLAG_NZ(g_cpu.A);
label_8157:;
    /* $8157: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_8158:;
    /* $8158: E5 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0xDD); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_815A:;
    /* $815A: 85 */ maybe_trigger_vblank(3); nes_write(0x6A, g_cpu.A);
label_815C:;
    /* $815C: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x6B); FLAG_NZ(g_cpu.A);
label_815E:;
    /* $815E: E5 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0xDE); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8160:;
    /* $8160: 85 */ maybe_trigger_vblank(3); nes_write(0x6B, g_cpu.A);
label_8162:;
    /* $8162: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_816C;
label_8164:;
    /* $8164: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0xFF; g_cpu.C=(g_cpu.A>=0xFF)?1:0; FLAG_NZ(r&0xFF); }
label_8166:;
    /* $8166: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_817B;
label_8168:;
    /* $8168: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x6A); FLAG_NZ(g_cpu.A);
label_816A:;
    /* $816A: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) goto label_817B;
label_816C:;
    /* $816C: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x6C); FLAG_NZ(g_cpu.A);
label_816E:;
    /* $816E: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_816F:;
    /* $816F: E5 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0xE0); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8171:;
    /* $8171: 85 */ maybe_trigger_vblank(3); nes_write(0x6C, g_cpu.A);
label_8173:;
    /* $8173: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x6D); FLAG_NZ(g_cpu.A);
label_8175:;
    /* $8175: E5 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0xE1); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8177:;
    /* $8177: 85 */ maybe_trigger_vblank(3); nes_write(0x6D, g_cpu.A);
label_8179:;
    /* $8179: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_817E;
label_817B:;
    /* $817B: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xA285, 28); return;
label_817E:;
    /* $817E: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x00); FLAG_NZ(g_cpu.A);
label_8180:;
    /* $8180: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x10; g_cpu.C=(g_cpu.A>=0x10)?1:0; FLAG_NZ(r&0xFF); }
label_8182:;
    /* $8182: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_8187;
label_8184:;
    /* $8184: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xA291, 28); return;
label_8187:;
    /* $8187: AE */ maybe_trigger_vblank(4); g_cpu.X = nes_read(0x6620); FLAG_NZ(g_cpu.X);
label_818A:;
    /* $818A: AC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read(0x056B); FLAG_NZ(g_cpu.Y);
label_818D:;
    /* $818D: C4 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x07); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_818F:;
    /* $818F: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_8193;
label_8191:;
    /* $8191: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_8193:;
    /* $8193: BC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0xA301 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_8196:;
    /* $8196: 84 */ maybe_trigger_vblank(3); nes_write(0x09, g_cpu.Y);
label_8198:;
    /* $8198: BC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0xA305 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_819B:;
    /* $819B: 84 */ maybe_trigger_vblank(3); nes_write(0x04, g_cpu.Y);
label_819D:;
    /* $819D: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x0C; FLAG_NZ(g_cpu.Y);
label_819F:;
    /* $819F: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x08; g_cpu.C=(g_cpu.A>=0x08)?1:0; FLAG_NZ(r&0xFF); }
label_81A1:;
    /* $81A1: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_8220;
label_81A3:;
    /* $81A3: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_81F3;
label_81A5:;
    /* $81A5: AC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read(0x660B); FLAG_NZ(g_cpu.Y);
label_81A8:;
    /* $81A8: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x09; g_cpu.C=(g_cpu.A>=0x09)?1:0; FLAG_NZ(r&0xFF); }
label_81AA:;
    /* $81AA: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_81F3;
label_81AC:;
    /* $81AC: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x0D; g_cpu.C=(g_cpu.A>=0x0D)?1:0; FLAG_NZ(r&0xFF); }
label_81AE:;
    /* $81AE: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_81F8;
label_81B0:;
    /* $81B0: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_81D7;
label_81B2:;
    /* $81B2: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01B4); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA309, 28)) g_cpu.S += 2;
if (g_cpu.S != _cbs) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x81B2, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_81B5:;
    /* $81B5: AC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read(0x660A); FLAG_NZ(g_cpu.Y);
label_81B8:;
    /* $81B8: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01BA); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA288, 28)) g_cpu.S += 2;
if (g_cpu.S != _cbs) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x81B8, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_81BB:;
    /* $81BB: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x01; FLAG_NZ(g_cpu.Y);
label_81BD:;
    /* $81BD: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01BF); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA2A3, 28)) g_cpu.S += 2;
if (g_cpu.S != _cbs) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x81BD, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_81C0:;
    /* $81C0: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x02; FLAG_NZ(g_cpu.Y);
label_81C2:;
    /* $81C2: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01C4); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA2A3, 28)) g_cpu.S += 2;
if (g_cpu.S != _cbs) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x81C2, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_81C5:;
    /* $81C5: AE */ maybe_trigger_vblank(4); g_cpu.X = nes_read(0x0558); FLAG_NZ(g_cpu.X);
label_81C8:;
    /* $81C8: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xCABE + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_81CB:;
    /* $81CB: CD */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x07F3); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_81CE:;
    /* $81CE: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_81D4;
label_81D0:;
    /* $81D0: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_81D2:;
    /* $81D2: 85 */ maybe_trigger_vblank(3); nes_write(0x04, g_cpu.A);
label_81D4:;
    /* $81D4: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xA27E, 28); return;
label_81D7:;
    /* $81D7: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x0B; FLAG_NZ(g_cpu.Y);
label_81D9:;
    /* $81D9: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x0E; g_cpu.C=(g_cpu.A>=0x0E)?1:0; FLAG_NZ(r&0xFF); }
label_81DB:;
    /* $81DB: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_81F3;
label_81DD:;
    /* $81DD: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x0A; FLAG_NZ(g_cpu.Y);
label_81DF:;
    /* $81DF: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xFE; FLAG_NZ(g_cpu.X);
label_81E1:;
    /* $81E1: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x78D4); FLAG_NZ(g_cpu.A);
label_81E4:;
    /* $81E4: 30 */ maybe_trigger_vblank(2); if (g_cpu.N) goto label_81EB;
label_81E6:;
    /* $81E6: AC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read(0x6606); FLAG_NZ(g_cpu.Y);
label_81E9:;
    /* $81E9: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xFA; FLAG_NZ(g_cpu.X);
label_81EB:;
    /* $81EB: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x09); FLAG_NZ(g_cpu.A);
label_81ED:;
    /* $81ED: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0xFF; g_cpu.C=(g_cpu.A>=0xFF)?1:0; FLAG_NZ(r&0xFF); }
label_81EF:;
    /* $81EF: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_81F3;
label_81F1:;
    /* $81F1: 86 */ maybe_trigger_vblank(3); nes_write(0x09, g_cpu.X);
label_81F3:;
    /* $81F3: 84 */ maybe_trigger_vblank(3); nes_write(0x00, g_cpu.Y);
label_81F5:;
    /* $81F5: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xA274, 28); return;
label_81F8:;
    /* $81F8: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x00); FLAG_NZ(g_cpu.A);
label_81FA:;
    /* $81FA: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_81FB:;
    /* $81FB: E9 */ maybe_trigger_vblank(2); { uint8_t m=0x0A; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_81FD:;
    /* $81FD: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_81FE:;
    /* $81FE: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x78D4); FLAG_NZ(g_cpu.A);
label_8201:;
    /* $8201: 3D */ maybe_trigger_vblank(4); g_cpu.A &= nes_read((0xCABE + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8204:;
    /* $8204: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_8210;
label_8206:;
    /* $8206: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_8208:;
    /* $8208: 85 */ maybe_trigger_vblank(3); nes_write(0x04, g_cpu.A);
label_820A:;
    /* $820A: BC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0xA2FE + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_820D:;
    /* $820D: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xA1F3, 28); return;
label_8210:;
    /* $8210: E0 */ maybe_trigger_vblank(2); { int r=g_cpu.X-0x01; g_cpu.C=(g_cpu.X>=0x01)?1:0; FLAG_NZ(r&0xFF); }
label_8212:;
    /* $8212: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_821B;
label_8214:;
    /* $8214: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_8216:;
    /* $8216: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0218); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA2A3, 28)) g_cpu.S += 2;
if (g_cpu.S != _cbs) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8216, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8219:;
    /* $8219: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x01; FLAG_NZ(g_cpu.X);
label_821B:;
    /* $821B: BC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0x6607 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_821E:;
    /* $821E: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_81F3;
    }
label_8220:;
    /* $8220: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x660D); FLAG_NZ(g_cpu.A);
label_8223:;
    /* $8223: 85 */ maybe_trigger_vblank(3); nes_write(0x08, g_cpu.A);
label_8225:;
    /* $8225: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x00); FLAG_NZ(g_cpu.A);
label_8227:;
    /* $8227: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_8228:;
    /* $8228: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_8229:;
    /* $8229: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x15 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x15); g_cpu.A=r&0xFF; }
label_822B:;
    /* $822B: 85 */ maybe_trigger_vblank(3); nes_write(0x00, g_cpu.A);
label_822D:;
    /* $822D: CA */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_822E:;
    /* $822E: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x78D2); FLAG_NZ(g_cpu.A);
label_8231:;
    /* $8231: 3D */ maybe_trigger_vblank(4); g_cpu.A &= nes_read((0xCABE + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8234:;
    /* $8234: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_8248;
label_8236:;
    /* $8236: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xFF; FLAG_NZ(g_cpu.A);
label_8238:;
    /* $8238: 85 */ maybe_trigger_vblank(3); nes_write(0x08, g_cpu.A);
label_823A:;
    /* $823A: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x603D); FLAG_NZ(g_cpu.A);
label_823D:;
    /* $823D: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0x04; FLAG_NZ(g_cpu.A);
label_823F:;
    /* $823F: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_8248;
label_8241:;
    /* $8241: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x00); FLAG_NZ(g_cpu.A);
label_8243:;
    /* $8243: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_8244:;
    /* $8244: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x11 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x11); g_cpu.A=r&0xFF; }
label_8246:;
    /* $8246: 85 */ maybe_trigger_vblank(3); nes_write(0x00, g_cpu.A);
label_8248:;
    /* $8248: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0xFA; FLAG_NZ(g_cpu.Y);
label_824A:;
    /* $824A: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x78D3); FLAG_NZ(g_cpu.A);
label_824D:;
    /* $824D: 3D */ maybe_trigger_vblank(4); g_cpu.A &= nes_read((0xCABE + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8250:;
    /* $8250: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_8254;
label_8252:;
    /* $8252: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0xFE; FLAG_NZ(g_cpu.Y);
label_8254:;
    /* $8254: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x09); FLAG_NZ(g_cpu.A);
label_8256:;
    /* $8256: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0xFF; g_cpu.C=(g_cpu.A>=0xFF)?1:0; FLAG_NZ(r&0xFF); }
label_8258:;
    /* $8258: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_8265;
label_825A:;
    /* $825A: 84 */ maybe_trigger_vblank(3); nes_write(0x09, g_cpu.Y);
label_825C:;
    /* $825C: C0 */ maybe_trigger_vblank(2); { int r=g_cpu.Y-0xFE; g_cpu.C=(g_cpu.Y>=0xFE)?1:0; FLAG_NZ(r&0xFF); }
label_825E:;
    /* $825E: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_8265;
label_8260:;
    /* $8260: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x660C); FLAG_NZ(g_cpu.A);
label_8263:;
    /* $8263: 85 */ maybe_trigger_vblank(3); nes_write(0x04, g_cpu.A);
label_8265:;
    /* $8265: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0267); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA309, 28)) g_cpu.S += 2;
if (g_cpu.S != _cbs) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8265, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8268:;
    /* $8268: A4 */ maybe_trigger_vblank(3); g_cpu.Y = nes_read(0x00); FLAG_NZ(g_cpu.Y);
label_826A:;
    /* $826A: 30 */ maybe_trigger_vblank(2); if (g_cpu.N) goto label_826F;
label_826C:;
    /* $826C: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint16_t _rp = (uint16_t)(g_code_window_base | 0x026E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA288, 28)) g_cpu.S += 2;
if (g_cpu.S != _cbs) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x826C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_826F:;
    /* $826F: A4 */ maybe_trigger_vblank(3); g_cpu.Y = nes_read(0x08); FLAG_NZ(g_cpu.Y);
label_8271:;
    /* $8271: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xA279, 28); return;
}

void func_9955_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9955_b28");
#endif
label_9955:;
    /* $9955: F3 */ maybe_trigger_vblank(8); { uint16_t a=(nes_read16zp(0xEA) + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_9957:;
    /* $9957: EA */ maybe_trigger_vblank(2); /* NOP */
label_9958:;
    /* $9958: E9 */ maybe_trigger_vblank(2); { uint8_t m=0xF1; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_995A:;
    /* $995A: EA */ maybe_trigger_vblank(2); /* NOP */
label_995B:;
    /* $995B: 36 */ maybe_trigger_vblank(6); { uint16_t a=(0xBC + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_995D:;
    /* $995D: 0F */ maybe_trigger_vblank(6); { uint16_t a=0x4E65; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_9960:;
    /* $9960: 53 */ maybe_trigger_vblank(8); { uint16_t a=(nes_read16zp(0x52) + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_9962:;
    /* $9962: BC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0x454E + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_9965:;
    /* $9965: BC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0x444D + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_9968:;
    /* $9968: 44 */ maybe_trigger_vblank(3); (void)nes_read(0x43); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_996A:;
    /* $996A: 4B */ maybe_trigger_vblank(2); g_cpu.A &= 0x44; g_cpu.C=g_cpu.A&1; g_cpu.A>>=1; FLAG_NZ(g_cpu.A);
label_996C:;
    /* $996C: 52 */ maybe_trigger_vblank(2); /* ILLEGAL $52 — skip 1 */
label_996D:;
    /* $996D: 76 */ maybe_trigger_vblank(6); { uint16_t a=(0x37 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_996F:;
    /* $996F: BC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0x490A + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_9972:;
    /* $9972: 54 */ maybe_trigger_vblank(4); (void)nes_read((0x52 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9974:;
    /* $9974: 53 */ maybe_trigger_vblank(8); { uint16_t a=(nes_read16zp(0xBC) + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_9976:;
    /* $9976: 4B */ maybe_trigger_vblank(2); g_cpu.A &= 0x48; g_cpu.C=g_cpu.A&1; g_cpu.A>>=1; FLAG_NZ(g_cpu.A);
label_9978:;
    /* $9978: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_9979:;
    /* $9979: 44 */ maybe_trigger_vblank(3); (void)nes_read(0xBC); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_997B:;
    /* $997B: 40 */ maybe_trigger_vblank(6); /* RTI */ g_cpu.S++; { uint8_t p=g_ram[0x100+g_cpu.S]; g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1; g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
    g_cpu.S++; { uint8_t _rti_lo = g_ram[0x100+g_cpu.S];
    g_cpu.S++; uint8_t _rti_hi = g_ram[0x100+g_cpu.S];
    g_rti_target = (_rti_hi << 8) | _rti_lo; }
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A624_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A624_b28");
#endif
label_A624:;
    /* $A624: 06 */ maybe_trigger_vblank(5); { uint16_t a=0x00; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A626:;
    /* $A626: 26 */ maybe_trigger_vblank(5); { uint16_t a=0x01; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A628:;
    /* $A628: 26 */ maybe_trigger_vblank(5); { uint16_t a=0x02; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A62A:;
    /* $A62A: CA */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_A62B:;
    /* $A62B: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_A624;
    }
label_A62D:;
    /* $A62D: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x0593); FLAG_NZ(g_cpu.A);
label_A630:;
    /* $A630: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_A631:;
    /* $A631: 65 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x00); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A633:;
    /* $A633: 8D */ maybe_trigger_vblank(4); nes_write(0x0593, g_cpu.A);
label_A636:;
    /* $A636: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x0594); FLAG_NZ(g_cpu.A);
label_A639:;
    /* $A639: 65 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x01); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A63B:;
    /* $A63B: 8D */ maybe_trigger_vblank(4); nes_write(0x0594, g_cpu.A);
label_A63E:;
    /* $A63E: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x0595); FLAG_NZ(g_cpu.A);
label_A641:;
    /* $A641: 65 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x02); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A643:;
    /* $A643: 8D */ maybe_trigger_vblank(4); nes_write(0x0595, g_cpu.A);
label_A646:;
    /* $A646: 60 */ maybe_trigger_vblank(6); g_cpu.S += 2; /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_8A10_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8A10_b28");
#endif
label_8A10:;
    /* $8A10: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x78DF + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8A13:;
    /* $8A13: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0xFF; g_cpu.C=(g_cpu.A>=0xFF)?1:0; FLAG_NZ(r&0xFF); }
label_8A15:;
    /* $8A15: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_8A4E;
label_8A17:;
    /* $8A17: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_8A18:;
    /* $8A18: 79 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xAAAB + g_cpu.Y) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8A1B:;
    /* $8A1B: 9D */ maybe_trigger_vblank(5); nes_write((0x78DF + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8A1E:;
    /* $8A1E: 85 */ maybe_trigger_vblank(3); nes_write(0x6C, g_cpu.A);
label_8A20:;
    /* $8A20: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_8A22:;
    /* $8A22: 65 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x09); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8A24:;
    /* $8A24: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_8A49;
label_8A26:;
    /* $8A26: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x78D7 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8A29:;
    /* $8A29: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_8A2A:;
    /* $8A2A: 79 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xAAAE + g_cpu.Y) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8A2D:;
    /* $8A2D: 9D */ maybe_trigger_vblank(5); nes_write((0x78D7 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8A30:;
    /* $8A30: 85 */ maybe_trigger_vblank(3); nes_write(0x6A, g_cpu.A);
label_8A32:;
    /* $8A32: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_8A34:;
    /* $8A34: 65 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x08); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8A36:;
    /* $8A36: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_8A49;
label_8A38:;
    /* $8A38: 8A */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_8A39:;
    /* $8A39: 48 */ maybe_trigger_vblank(3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_8A3A:;
    /* $8A3A: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xBA; FLAG_NZ(g_cpu.A);
label_8A3C:;
    /* $8A3C: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xAA; FLAG_NZ(g_cpu.X);
label_8A3E:;
    /* $8A3E: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0A40); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xDA89, 28)) g_cpu.S += 2;
if (g_cpu.S != _cbs) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8A3E, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8A41:;
    /* $8A41: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_8A42:;
    /* $8A42: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_8A43:;
    /* $8A43: AC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read(0x78D0); FLAG_NZ(g_cpu.Y);
label_8A46:;
    /* $8A46: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xAA4E, 28); return;
label_8A49:;
    /* $8A49: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xFF; FLAG_NZ(g_cpu.A);
label_8A4B:;
    /* $8A4B: 9D */ maybe_trigger_vblank(5); nes_write((0x78DF + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8A4E:;
    /* $8A4E: CA */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_8A4F:;
    /* $8A4F: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8A10;
    }
label_8A51:;
    /* $8A51: CE */ maybe_trigger_vblank(6); { uint16_t a=0x78D6; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8A54:;
    /* $8A54: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_8A9E;
label_8A56:;
    /* $8A56: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x603D); FLAG_NZ(g_cpu.A);
label_8A59:;
    /* $8A59: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0x03; FLAG_NZ(g_cpu.A);
label_8A5B:;
    /* $8A5B: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x01 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x01); g_cpu.A=r&0xFF; }
label_8A5D:;
    /* $8A5D: 8D */ maybe_trigger_vblank(4); nes_write(0x78D6, g_cpu.A);
label_8A60:;
    /* $8A60: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x07; FLAG_NZ(g_cpu.X);
label_8A62:;
    /* $8A62: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x78DF + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8A65:;
    /* $8A65: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0xFF; g_cpu.C=(g_cpu.A>=0xFF)?1:0; FLAG_NZ(r&0xFF); }
label_8A67:;
    /* $8A67: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_8A6D;
label_8A69:;
    /* $8A69: CA */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_8A6A:;
    /* $8A6A: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8A62;
    }
label_8A6C:;
    /* $8A6C: 60 */ maybe_trigger_vblank(6); g_cpu.S += 2; /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_8A6D:;
    /* $8A6D: C0 */ maybe_trigger_vblank(2); { int r=g_cpu.Y-0x03; g_cpu.C=(g_cpu.Y>=0x03)?1:0; FLAG_NZ(r&0xFF); }
label_8A6F:;
    /* $8A6F: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) goto label_8A84;
label_8A71:;
    /* $8A71: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xA0; FLAG_NZ(g_cpu.A);
label_8A73:;
    /* $8A73: 9D */ maybe_trigger_vblank(5); nes_write((0x78DF + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8A76:;
    /* $8A76: AC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read(0x603D); FLAG_NZ(g_cpu.Y);
label_8A79:;
    /* $8A79: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xFC00 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8A7C:;
    /* $8A7C: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8A7D:;
    /* $8A7D: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8A7E:;
    /* $8A7E: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8A7F:;
    /* $8A7F: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8A80:;
    /* $8A80: 9D */ maybe_trigger_vblank(5); nes_write((0x78D7 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8A83:;
    /* $8A83: 60 */ maybe_trigger_vblank(6); g_cpu.S += 2; /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_8A84:;
    /* $8A84: C0 */ maybe_trigger_vblank(2); { int r=g_cpu.Y-0x06; g_cpu.C=(g_cpu.Y>=0x06)?1:0; FLAG_NZ(r&0xFF); }
label_8A86:;
    /* $8A86: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) goto label_8A9F;
label_8A88:;
    /* $8A88: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_8A8A:;
    /* $8A8A: 9D */ maybe_trigger_vblank(5); nes_write((0x78D7 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8A8D:;
    /* $8A8D: AC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read(0x603D); FLAG_NZ(g_cpu.Y);
label_8A90:;
    /* $8A90: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xFC00 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8A93:;
    /* $8A93: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8A94:;
    /* $8A94: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8A95:;
    /* $8A95: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8A96:;
    /* $8A96: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8A97:;
    /* $8A97: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0x7F; FLAG_NZ(g_cpu.A);
label_8A99:;
    /* $8A99: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x10 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x10); g_cpu.A=r&0xFF; }
label_8A9B:;
    /* $8A9B: 9D */ maybe_trigger_vblank(5); nes_write((0x78DF + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8A9E:;
    /* $8A9E: 60 */ maybe_trigger_vblank(6); g_cpu.S += 2; /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_8A9F:;
    /* $8A9F: C0 */ maybe_trigger_vblank(2); { int r=g_cpu.Y-0x09; g_cpu.C=(g_cpu.Y>=0x09)?1:0; FLAG_NZ(r&0xFF); }
label_8AA1:;
    /* $8AA1: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) goto label_8AA7;
label_8AA3:;
    /* $8AA3: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_8AA5:;
    /* $8AA5: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8A73;
    }
label_8AA7:;
    /* $8AA7: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xF8; FLAG_NZ(g_cpu.A);
label_8AA9:;
    /* $8AA9: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8A8A;
    }
label_8AAB:;
    /* $8AAB: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0A9D), 28); return; }
label_8AAD:;
    /* $8AAD: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_8AAF;
label_8AAF:;
    /* $8AAF: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8AAF); return;
}

void func_8D6F_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8D6F_b28");
#endif
label_8D6F:;
    /* $8D6F: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x9E92 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8D72:;
    /* $8D72: 3D */ maybe_trigger_vblank(4); g_cpu.A &= nes_read((0x9E93 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8D75:;
    /* $8D75: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0xFF; g_cpu.C=(g_cpu.A>=0xFF)?1:0; FLAG_NZ(r&0xFF); }
label_8D77:;
    /* $8D77: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_8D93;
label_8D79:;
    /* $8D79: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x9E92 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8D7C:;
    /* $8D7C: CD */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x055E); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8D7F:;
    /* $8D7F: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_8D8B;
label_8D81:;
    /* $8D81: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x9E93 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8D84:;
    /* $8D84: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0x01; FLAG_NZ(g_cpu.A);
label_8D86:;
    /* $8D86: CD */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x055F); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8D89:;
    /* $8D89: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_8D94;
label_8D8B:;
    /* $8D8B: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_8D8C:;
    /* $8D8C: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_8D8D:;
    /* $8D8D: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_8D8E:;
    /* $8D8E: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_8D8F:;
    /* $8D8F: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_8D90:;
    /* $8D90: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_8D91:;
    /* $8D91: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8D6F;
    }
label_8D93:;
    /* $8D93: 60 */ maybe_trigger_vblank(6); g_cpu.S += 2; /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_8D94:;
    /* $8D94: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_8D96:;
    /* $8D96: 85 */ maybe_trigger_vblank(3); nes_write(0x4B, g_cpu.A);
label_8D98:;
    /* $8D98: 85 */ maybe_trigger_vblank(3); nes_write(0x4C, g_cpu.A);
label_8D9A:;
    /* $8D9A: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x9E93 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8D9D:;
    /* $8D9D: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_8D9E:;
    /* $8D9E: 8D */ maybe_trigger_vblank(4); nes_write(0x78C8, g_cpu.A);
label_8DA1:;
    /* $8DA1: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x9E94 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8DA4:;
    /* $8DA4: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0xFF; g_cpu.C=(g_cpu.A>=0xFF)?1:0; FLAG_NZ(r&0xFF); }
label_8DA6:;
    /* $8DA6: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_8E13;
label_8DA8:;
    /* $8DA8: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0xFE; g_cpu.C=(g_cpu.A>=0xFE)?1:0; FLAG_NZ(r&0xFF); }
label_8DAA:;
    /* $8DAA: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_8DAF;
label_8DAC:;
    /* $8DAC: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xAE26, 28); return;
label_8DAF:;
    /* $8DAF: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8DB0:;
    /* $8DB0: 26 */ maybe_trigger_vblank(5); { uint16_t a=0x4B; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8DB2:;
    /* $8DB2: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8DB3:;
    /* $8DB3: 26 */ maybe_trigger_vblank(5); { uint16_t a=0x4B; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8DB5:;
    /* $8DB5: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8DB6:;
    /* $8DB6: 26 */ maybe_trigger_vblank(5); { uint16_t a=0x4B; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8DB8:;
    /* $8DB8: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8DB9:;
    /* $8DB9: 26 */ maybe_trigger_vblank(5); { uint16_t a=0x4B; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8DBB:;
    /* $8DBB: 8D */ maybe_trigger_vblank(4); nes_write(0x78CC, g_cpu.A);
label_8DBE:;
    /* $8DBE: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x4B); FLAG_NZ(g_cpu.A);
label_8DC0:;
    /* $8DC0: 8D */ maybe_trigger_vblank(4); nes_write(0x78CD, g_cpu.A);
label_8DC3:;
    /* $8DC3: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x9E95 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8DC6:;
    /* $8DC6: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8DC7:;
    /* $8DC7: 26 */ maybe_trigger_vblank(5); { uint16_t a=0x4C; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8DC9:;
    /* $8DC9: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8DCA:;
    /* $8DCA: 26 */ maybe_trigger_vblank(5); { uint16_t a=0x4C; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8DCC:;
    /* $8DCC: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8DCD:;
    /* $8DCD: 26 */ maybe_trigger_vblank(5); { uint16_t a=0x4C; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8DCF:;
    /* $8DCF: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8DD0:;
    /* $8DD0: 26 */ maybe_trigger_vblank(5); { uint16_t a=0x4C; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8DD2:;
    /* $8DD2: 8D */ maybe_trigger_vblank(4); nes_write(0x78CE, g_cpu.A);
label_8DD5:;
    /* $8DD5: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_8DD6:;
    /* $8DD6: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x4C); FLAG_NZ(g_cpu.A);
label_8DD8:;
    /* $8DD8: 8D */ maybe_trigger_vblank(4); nes_write(0x78CF, g_cpu.A);
label_8DDB:;
    /* $8DDB: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x9E97 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8DDE:;
    /* $8DDE: 48 */ maybe_trigger_vblank(3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_8DDF:;
    /* $8DDF: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x9E96 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8DE2:;
    /* $8DE2: 48 */ maybe_trigger_vblank(3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_8DE3:;
    /* $8DE3: AE */ maybe_trigger_vblank(4); g_cpu.X = nes_read(0x78CC); FLAG_NZ(g_cpu.X);
label_8DE6:;
    /* $8DE6: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0DE8); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_EF90(); g_code_window_base = _swb; }
if (g_cpu.S != _cbs) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8DE6, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8DE9:;
    /* $8DE9: A4 */ maybe_trigger_vblank(3); g_cpu.Y = nes_read(0x10); FLAG_NZ(g_cpu.Y);
label_8DEB:;
    /* $8DEB: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x16) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8DED:;
    /* $8DED: 8D */ maybe_trigger_vblank(4); nes_write(0x78CA, g_cpu.A);
label_8DF0:;
    /* $8DF0: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_8DF1:;
    /* $8DF1: 91 */ maybe_trigger_vblank(6); nes_write((nes_read16zp(0x16) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_8DF3:;
    /* $8DF3: AE */ maybe_trigger_vblank(4); g_cpu.X = nes_read(0x78CC); FLAG_NZ(g_cpu.X);
label_8DF6:;
    /* $8DF6: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x78CE); FLAG_NZ(g_cpu.A);
label_8DF9:;
    /* $8DF9: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_8DFA:;
    /* $8DFA: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x10 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x10); g_cpu.A=r&0xFF; }
label_8DFC:;
    /* $8DFC: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_8DFD:;
    /* $8DFD: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0DFF); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_EF90(); g_code_window_base = _swb; }
if (g_cpu.S != _cbs) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8DFD, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8E00:;
    /* $8E00: A4 */ maybe_trigger_vblank(3); g_cpu.Y = nes_read(0x10); FLAG_NZ(g_cpu.Y);
label_8E02:;
    /* $8E02: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x16) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8E04:;
    /* $8E04: 8D */ maybe_trigger_vblank(4); nes_write(0x78CB, g_cpu.A);
label_8E07:;
    /* $8E07: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_8E08:;
    /* $8E08: 91 */ maybe_trigger_vblank(6); nes_write((nes_read16zp(0x16) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_8E0A:;
    /* $8E0A: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_8E0C:;
    /* $8E0C: 8D */ maybe_trigger_vblank(4); nes_write(0x78C9, g_cpu.A);
label_8E0F:;
    /* $8E0F: 8D */ maybe_trigger_vblank(4); nes_write(0x78D1, g_cpu.A);
label_8E12:;
    /* $8E12: 60 */ maybe_trigger_vblank(6); g_cpu.S += 2; /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_8E13:;
    /* $8E13: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x9E95 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8E16:;
    /* $8E16: 8D */ maybe_trigger_vblank(4); nes_write(0x78C9, g_cpu.A);
label_8E19:;
    /* $8E19: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x9E96 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8E1C:;
    /* $8E1C: 8D */ maybe_trigger_vblank(4); nes_write(0x78CA, g_cpu.A);
label_8E1F:;
    /* $8E1F: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x9E97 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8E22:;
    /* $8E22: 8D */ maybe_trigger_vblank(4); nes_write(0x78CB, g_cpu.A);
label_8E25:;
    /* $8E25: 60 */ maybe_trigger_vblank(6); g_cpu.S += 2; /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_AE2F_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AE2F_b28");
#endif
label_AE2F:;
    /* $AE2F: B2 */ maybe_trigger_vblank(2); /* ILLEGAL $B2 — skip 1 */
label_AE30:;
    /* $AE30: 19 */ maybe_trigger_vblank(4); g_cpu.A |= nes_read((0xA9CE + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AE33:;
    /* $AE33: 16 */ maybe_trigger_vblank(6); { uint16_t a=(0x08 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AE35:;
    /* $AE35: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_AE36:;
    /* $AE36: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xAE36); return;
}

void func_8028_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8028_b28");
#endif
label_8028:;
    /* $8028: 2C */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0xAEF0); g_cpu.Z=(g_cpu.A&m)?0:1; g_cpu.N=(m>>7)&1; g_cpu.V=(m>>6)&1; }
label_802B:;
    /* $802B: 52 */ maybe_trigger_vblank(2); /* ILLEGAL $52 — skip 1 */
label_802C:;
    /* $802C: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0xD0); FLAG_NZ(g_cpu.A);
label_802E:;
    /* $802E: 70 */ maybe_trigger_vblank(2); if (g_cpu.V) { call_by_address_tail((uint16_t)(g_code_window_base | 0x1FDE), 28); return; }
label_8030:;
    /* $8030: 51 */ maybe_trigger_vblank(5); g_cpu.A ^= nes_read((nes_read16zp(0x05) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8032:;
    /* $8032: E0 */ maybe_trigger_vblank(2); { int r=g_cpu.X-0xFF; g_cpu.C=(g_cpu.X>=0xFF)?1:0; FLAG_NZ(r&0xFF); }
label_8034:;
    /* $8034: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_809F;
label_8036:;
    /* $8036: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_8038:;
    /* $8038: 8D */ maybe_trigger_vblank(4); nes_write(0x014D, g_cpu.A);
label_803B:;
    /* $803B: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint16_t _rp = (uint16_t)(g_code_window_base | 0x003D); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xAABF, 28)) g_cpu.S += 2;
if (g_cpu.S != _cbs) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x803B, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_803E:;
    /* $803E: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x014D); FLAG_NZ(g_cpu.A);
label_8041:;
    /* $8041: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_8065;
label_8043:;
    /* $8043: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_8044:;
    /* $8044: E0 */ maybe_trigger_vblank(2); { int r=g_cpu.X-0x64; g_cpu.C=(g_cpu.X>=0x64)?1:0; FLAG_NZ(r&0xFF); }
label_8046:;
    /* $8046: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) goto label_8076;
label_8048:;
    /* $8048: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint16_t _rp = (uint16_t)(g_code_window_base | 0x004A); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xAABF, 28)) g_cpu.S += 2;
if (g_cpu.S != _cbs) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8048, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_804B:;
    /* $804B: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x014D); FLAG_NZ(g_cpu.A);
label_804E:;
    /* $804E: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_8065;
label_8050:;
    /* $8050: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_8051:;
    /* $8051: E0 */ maybe_trigger_vblank(2); { int r=g_cpu.X-0x64; g_cpu.C=(g_cpu.X>=0x64)?1:0; FLAG_NZ(r&0xFF); }
label_8053:;
    /* $8053: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) goto label_8076;
label_8055:;
    /* $8055: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0057); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xAABF, 28)) g_cpu.S += 2;
if (g_cpu.S != _cbs) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8055, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8058:;
    /* $8058: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x014D); FLAG_NZ(g_cpu.A);
label_805B:;
    /* $805B: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_8065;
label_805D:;
    /* $805D: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_805E:;
    /* $805E: E0 */ maybe_trigger_vblank(2); { int r=g_cpu.X-0x64; g_cpu.C=(g_cpu.X>=0x64)?1:0; FLAG_NZ(r&0xFF); }
label_8060:;
    /* $8060: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) goto label_8076;
label_8062:;
    /* $8062: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0064); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xAABF, 28)) g_cpu.S += 2;
if (g_cpu.S != _cbs) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8062, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8065:;
    /* $8065: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x603D); FLAG_NZ(g_cpu.A);
label_8068:;
    /* $8068: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0x03; FLAG_NZ(g_cpu.A);
label_806A:;
    /* $806A: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_8071;
label_806C:;
    /* $806C: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x08; FLAG_NZ(g_cpu.A);
label_806E:;
    /* $806E: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0070); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F826(); g_code_window_base = _swb; }
if (g_cpu.S != _cbs) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x806E, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8071:;
    /* $8071: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_8072:;
    /* $8072: E0 */ maybe_trigger_vblank(2); { int r=g_cpu.X-0x64; g_cpu.C=(g_cpu.X>=0x64)?1:0; FLAG_NZ(r&0xFF); }
label_8074:;
    /* $8074: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_809C;
label_8076:;
    /* $8076: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x07; FLAG_NZ(g_cpu.X);
label_8078:;
    /* $8078: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xED5D + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_807B:;
    /* $807B: 85 */ maybe_trigger_vblank(3); nes_write(0x16, g_cpu.A);
label_807D:;
    /* $807D: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xED6D + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8080:;
    /* $8080: 85 */ maybe_trigger_vblank(3); nes_write(0x17, g_cpu.A);
label_8082:;
    /* $8082: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xED55 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8085:;
    /* $8085: 85 */ maybe_trigger_vblank(3); nes_write(0x18, g_cpu.A);
label_8087:;
    /* $8087: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xED65 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_808A:;
    /* $808A: 85 */ maybe_trigger_vblank(3); nes_write(0x19, g_cpu.A);
label_808C:;
    /* $808C: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_808E:;
    /* $808E: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x16) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8090:;
    /* $8090: 91 */ maybe_trigger_vblank(6); nes_write((nes_read16zp(0x18) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_8092:;
    /* $8092: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_8093:;
    /* $8093: C0 */ maybe_trigger_vblank(2); { int r=g_cpu.Y-0xC0; g_cpu.C=(g_cpu.Y>=0xC0)?1:0; FLAG_NZ(r&0xFF); }
label_8095:;
    /* $8095: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_808E;
    }
label_8097:;
    /* $8097: CA */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_8098:;
    /* $8098: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8078;
    }
label_809A:;
    /* $809A: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xFF; FLAG_NZ(g_cpu.X);
label_809C:;
    /* $809C: 8E */ maybe_trigger_vblank(4); nes_write(0x0551, g_cpu.X);
label_809F:;
    /* $809F: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_80A1:;
    /* $80A1: 85 */ maybe_trigger_vblank(3); nes_write(0x07, g_cpu.A);
label_80A3:;
    /* $80A3: AE */ maybe_trigger_vblank(4); g_cpu.X = nes_read(0x055E); FLAG_NZ(g_cpu.X);
label_80A6:;
    /* $80A6: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x8F82 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_80A9:;
    /* $80A9: 85 */ maybe_trigger_vblank(3); nes_write(0x18, g_cpu.A);
label_80AB:;
    /* $80AB: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x90CB + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_80AE:;
    /* $80AE: 85 */ maybe_trigger_vblank(3); nes_write(0x19, g_cpu.A);
label_80B0:;
    /* $80B0: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x8F83 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_80B3:;
    /* $80B3: 85 */ maybe_trigger_vblank(3); nes_write(0x1A, g_cpu.A);
label_80B5:;
    /* $80B5: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x90CC + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_80B8:;
    /* $80B8: 85 */ maybe_trigger_vblank(3); nes_write(0x1B, g_cpu.A);
label_80BA:;
    /* $80BA: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x055F); FLAG_NZ(g_cpu.A);
label_80BD:;
    /* $80BD: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_80D3;
label_80BF:;
    /* $80BF: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x9082 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_80C2:;
    /* $80C2: 85 */ maybe_trigger_vblank(3); nes_write(0x18, g_cpu.A);
label_80C4:;
    /* $80C4: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x91CB + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_80C7:;
    /* $80C7: 85 */ maybe_trigger_vblank(3); nes_write(0x19, g_cpu.A);
label_80C9:;
    /* $80C9: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x9083 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_80CC:;
    /* $80CC: 85 */ maybe_trigger_vblank(3); nes_write(0x1A, g_cpu.A);
label_80CE:;
    /* $80CE: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x91CC + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_80D1:;
    /* $80D1: 85 */ maybe_trigger_vblank(3); nes_write(0x1B, g_cpu.A);
label_80D3:;
    /* $80D3: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x18); FLAG_NZ(g_cpu.A);
label_80D5:;
    /* $80D5: C5 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x1A); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_80D7:;
    /* $80D7: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_80FB;
label_80D9:;
    /* $80D9: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x19); FLAG_NZ(g_cpu.A);
label_80DB:;
    /* $80DB: C5 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x1B); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_80DD:;
    /* $80DD: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_80FB;
label_80DF:;
    /* $80DF: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint16_t _rp = (uint16_t)(g_code_window_base | 0x00E1); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xABAA, 28)) g_cpu.S += 2;
if (g_cpu.S != _cbs) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x80DF, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_80E2:;
    /* $80E2: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint16_t _rp = (uint16_t)(g_code_window_base | 0x00E4); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA9F0, 28)) g_cpu.S += 2;
if (g_cpu.S != _cbs) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x80E2, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_80E5:;
    /* $80E5: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint16_t _rp = (uint16_t)(g_code_window_base | 0x00E7); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xAED0, 28)) g_cpu.S += 2;
if (g_cpu.S != _cbs) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x80E5, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_80E8:;
    /* $80E8: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_80E9:;
    /* $80E9: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F02C(); g_code_window_base = _swb; } return;
label_80EC:;
    /* $80EC: E6 */ maybe_trigger_vblank(5); { uint16_t a=0x07; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_80EE:;
    /* $80EE: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x18); FLAG_NZ(g_cpu.A);
label_80F0:;
    /* $80F0: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_80F1:;
    /* $80F1: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x05 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x05); g_cpu.A=r&0xFF; }
label_80F3:;
    /* $80F3: 85 */ maybe_trigger_vblank(3); nes_write(0x18, g_cpu.A);
label_80F5:;
    /* $80F5: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_80D3;
    }
label_80F7:;
    /* $80F7: E6 */ maybe_trigger_vblank(5); { uint16_t a=0x19; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_80F9:;
    /* $80F9: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_80D3;
    }
label_80FB:;
    /* $80FB: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x03; FLAG_NZ(g_cpu.Y);
label_80FD:;
    /* $80FD: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x18) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_80FF:;
    /* $80FF: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0x70; FLAG_NZ(g_cpu.A);
label_8101:;
    /* $8101: 85 */ maybe_trigger_vblank(3); nes_write(0x00, g_cpu.A);
label_8103:;
    /* $8103: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_8105:;
    /* $8105: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x18) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8107:;
    /* $8107: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_8108:;
    /* $8108: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_8109:;
    /* $8109: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_810A:;
    /* $810A: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_810B:;
    /* $810B: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0x00); FLAG_NZ(g_cpu.A);
label_810D:;
    /* $810D: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x10; g_cpu.C=(g_cpu.A>=0x10)?1:0; FLAG_NZ(r&0xFF); }
label_810F:;
    /* $810F: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_8115;
label_8111:;
    /* $8111: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0x0F; FLAG_NZ(g_cpu.A);
label_8113:;
    /* $8113: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_80EC;
    }
label_8115:;
    /* $8115: 85 */ maybe_trigger_vblank(3); nes_write(0x00, g_cpu.A);
label_8117:;
    /* $8117: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x18) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8119:;
    /* $8119: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0x0F; FLAG_NZ(g_cpu.A);
label_811B:;
    /* $811B: 85 */ maybe_trigger_vblank(3); nes_write(0x01, g_cpu.A);
label_811D:;
    /* $811D: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_811E:;
    /* $811E: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x18) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8120:;
    /* $8120: 85 */ maybe_trigger_vblank(3); nes_write(0x02, g_cpu.A);
label_8122:;
    /* $8122: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xFF; FLAG_NZ(g_cpu.X);
label_8124:;
    /* $8124: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x01); FLAG_NZ(g_cpu.A);
label_8126:;
    /* $8126: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_8127:;
    /* $8127: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_8128:;
    /* $8128: ED */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x67EE); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_812B:;
    /* $812B: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8127;
    }
label_812D:;
    /* $812D: 6D */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x67EE); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8130:;
    /* $8130: 85 */ maybe_trigger_vblank(3); nes_write(0x6B, g_cpu.A);
label_8132:;
    /* $8132: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x02); FLAG_NZ(g_cpu.A);
label_8134:;
    /* $8134: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0xF0; FLAG_NZ(g_cpu.A);
label_8136:;
    /* $8136: 85 */ maybe_trigger_vblank(3); nes_write(0x6A, g_cpu.A);
label_8138:;
    /* $8138: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xC0; FLAG_NZ(g_cpu.A);
label_813A:;
    /* $813A: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint16_t _rp = (uint16_t)(g_code_window_base | 0x013C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC698, 28)) g_cpu.S += 2;
if (g_cpu.S != _cbs) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x813A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_813D:;
    /* $813D: 86 */ maybe_trigger_vblank(3); nes_write(0x6D, g_cpu.X);
label_813F:;
    /* $813F: 85 */ maybe_trigger_vblank(3); nes_write(0x6C, g_cpu.A);
label_8141:;
    /* $8141: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x02); FLAG_NZ(g_cpu.A);
label_8143:;
    /* $8143: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8144:;
    /* $8144: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8145:;
    /* $8145: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8146:;
    /* $8146: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8147:;
    /* $8147: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_8148:;
    /* $8148: 65 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x6C); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_814A:;
    /* $814A: 85 */ maybe_trigger_vblank(3); nes_write(0x6C, g_cpu.A);
label_814C:;
    /* $814C: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_8150;
label_814E:;
    /* $814E: E6 */ maybe_trigger_vblank(5); { uint16_t a=0x6D; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8150:;
    /* $8150: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0152); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA342, 28)) g_cpu.S += 2;
if (g_cpu.S != _cbs) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8150, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8153:;
    /* $8153: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_80EC;
    }
label_8155:;
    /* $8155: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x6A); FLAG_NZ(g_cpu.A);
label_8157:;
    /* $8157: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_8158:;
    /* $8158: E5 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0xDD); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_815A:;
    /* $815A: 85 */ maybe_trigger_vblank(3); nes_write(0x6A, g_cpu.A);
label_815C:;
    /* $815C: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x6B); FLAG_NZ(g_cpu.A);
label_815E:;
    /* $815E: E5 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0xDE); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8160:;
    /* $8160: 85 */ maybe_trigger_vblank(3); nes_write(0x6B, g_cpu.A);
label_8162:;
    /* $8162: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_816C;
label_8164:;
    /* $8164: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0xFF; g_cpu.C=(g_cpu.A>=0xFF)?1:0; FLAG_NZ(r&0xFF); }
label_8166:;
    /* $8166: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_817B;
label_8168:;
    /* $8168: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x6A); FLAG_NZ(g_cpu.A);
label_816A:;
    /* $816A: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) goto label_817B;
label_816C:;
    /* $816C: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x6C); FLAG_NZ(g_cpu.A);
label_816E:;
    /* $816E: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_816F:;
    /* $816F: E5 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0xE0); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8171:;
    /* $8171: 85 */ maybe_trigger_vblank(3); nes_write(0x6C, g_cpu.A);
label_8173:;
    /* $8173: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x6D); FLAG_NZ(g_cpu.A);
label_8175:;
    /* $8175: E5 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0xE1); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8177:;
    /* $8177: 85 */ maybe_trigger_vblank(3); nes_write(0x6D, g_cpu.A);
label_8179:;
    /* $8179: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_817E;
label_817B:;
    /* $817B: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xA285, 28); return;
label_817E:;
    /* $817E: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x00); FLAG_NZ(g_cpu.A);
label_8180:;
    /* $8180: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x10; g_cpu.C=(g_cpu.A>=0x10)?1:0; FLAG_NZ(r&0xFF); }
label_8182:;
    /* $8182: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_8187;
label_8184:;
    /* $8184: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xA291, 28); return;
label_8187:;
    /* $8187: AE */ maybe_trigger_vblank(4); g_cpu.X = nes_read(0x6620); FLAG_NZ(g_cpu.X);
label_818A:;
    /* $818A: AC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read(0x056B); FLAG_NZ(g_cpu.Y);
label_818D:;
    /* $818D: C4 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x07); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_818F:;
    /* $818F: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_8193;
label_8191:;
    /* $8191: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_8193:;
    /* $8193: BC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0xA301 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_8196:;
    /* $8196: 84 */ maybe_trigger_vblank(3); nes_write(0x09, g_cpu.Y);
label_8198:;
    /* $8198: BC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0xA305 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_819B:;
    /* $819B: 84 */ maybe_trigger_vblank(3); nes_write(0x04, g_cpu.Y);
label_819D:;
    /* $819D: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x0C; FLAG_NZ(g_cpu.Y);
label_819F:;
    /* $819F: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x08; g_cpu.C=(g_cpu.A>=0x08)?1:0; FLAG_NZ(r&0xFF); }
label_81A1:;
    /* $81A1: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_8220;
label_81A3:;
    /* $81A3: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_81F3;
label_81A5:;
    /* $81A5: AC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read(0x660B); FLAG_NZ(g_cpu.Y);
label_81A8:;
    /* $81A8: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x09; g_cpu.C=(g_cpu.A>=0x09)?1:0; FLAG_NZ(r&0xFF); }
label_81AA:;
    /* $81AA: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_81F3;
label_81AC:;
    /* $81AC: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x0D; g_cpu.C=(g_cpu.A>=0x0D)?1:0; FLAG_NZ(r&0xFF); }
label_81AE:;
    /* $81AE: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_81F8;
label_81B0:;
    /* $81B0: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_81D7;
label_81B2:;
    /* $81B2: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01B4); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA309, 28)) g_cpu.S += 2;
if (g_cpu.S != _cbs) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x81B2, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_81B5:;
    /* $81B5: AC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read(0x660A); FLAG_NZ(g_cpu.Y);
label_81B8:;
    /* $81B8: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01BA); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA288, 28)) g_cpu.S += 2;
if (g_cpu.S != _cbs) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x81B8, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_81BB:;
    /* $81BB: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x01; FLAG_NZ(g_cpu.Y);
label_81BD:;
    /* $81BD: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01BF); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA2A3, 28)) g_cpu.S += 2;
if (g_cpu.S != _cbs) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x81BD, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_81C0:;
    /* $81C0: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x02; FLAG_NZ(g_cpu.Y);
label_81C2:;
    /* $81C2: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01C4); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA2A3, 28)) g_cpu.S += 2;
if (g_cpu.S != _cbs) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x81C2, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_81C5:;
    /* $81C5: AE */ maybe_trigger_vblank(4); g_cpu.X = nes_read(0x0558); FLAG_NZ(g_cpu.X);
label_81C8:;
    /* $81C8: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xCABE + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_81CB:;
    /* $81CB: CD */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x07F3); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_81CE:;
    /* $81CE: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_81D4;
label_81D0:;
    /* $81D0: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_81D2:;
    /* $81D2: 85 */ maybe_trigger_vblank(3); nes_write(0x04, g_cpu.A);
label_81D4:;
    /* $81D4: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xA27E, 28); return;
label_81D7:;
    /* $81D7: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x0B; FLAG_NZ(g_cpu.Y);
label_81D9:;
    /* $81D9: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x0E; g_cpu.C=(g_cpu.A>=0x0E)?1:0; FLAG_NZ(r&0xFF); }
label_81DB:;
    /* $81DB: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_81F3;
label_81DD:;
    /* $81DD: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x0A; FLAG_NZ(g_cpu.Y);
label_81DF:;
    /* $81DF: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xFE; FLAG_NZ(g_cpu.X);
label_81E1:;
    /* $81E1: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x78D4); FLAG_NZ(g_cpu.A);
label_81E4:;
    /* $81E4: 30 */ maybe_trigger_vblank(2); if (g_cpu.N) goto label_81EB;
label_81E6:;
    /* $81E6: AC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read(0x6606); FLAG_NZ(g_cpu.Y);
label_81E9:;
    /* $81E9: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xFA; FLAG_NZ(g_cpu.X);
label_81EB:;
    /* $81EB: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x09); FLAG_NZ(g_cpu.A);
label_81ED:;
    /* $81ED: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0xFF; g_cpu.C=(g_cpu.A>=0xFF)?1:0; FLAG_NZ(r&0xFF); }
label_81EF:;
    /* $81EF: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_81F3;
label_81F1:;
    /* $81F1: 86 */ maybe_trigger_vblank(3); nes_write(0x09, g_cpu.X);
label_81F3:;
    /* $81F3: 84 */ maybe_trigger_vblank(3); nes_write(0x00, g_cpu.Y);
label_81F5:;
    /* $81F5: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xA274, 28); return;
label_81F8:;
    /* $81F8: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x00); FLAG_NZ(g_cpu.A);
label_81FA:;
    /* $81FA: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_81FB:;
    /* $81FB: E9 */ maybe_trigger_vblank(2); { uint8_t m=0x0A; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_81FD:;
    /* $81FD: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_81FE:;
    /* $81FE: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x78D4); FLAG_NZ(g_cpu.A);
label_8201:;
    /* $8201: 3D */ maybe_trigger_vblank(4); g_cpu.A &= nes_read((0xCABE + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8204:;
    /* $8204: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_8210;
label_8206:;
    /* $8206: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_8208:;
    /* $8208: 85 */ maybe_trigger_vblank(3); nes_write(0x04, g_cpu.A);
label_820A:;
    /* $820A: BC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0xA2FE + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_820D:;
    /* $820D: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xA1F3, 28); return;
label_8210:;
    /* $8210: E0 */ maybe_trigger_vblank(2); { int r=g_cpu.X-0x01; g_cpu.C=(g_cpu.X>=0x01)?1:0; FLAG_NZ(r&0xFF); }
label_8212:;
    /* $8212: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_821B;
label_8214:;
    /* $8214: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_8216:;
    /* $8216: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0218); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA2A3, 28)) g_cpu.S += 2;
if (g_cpu.S != _cbs) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8216, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8219:;
    /* $8219: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x01; FLAG_NZ(g_cpu.X);
label_821B:;
    /* $821B: BC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0x6607 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_821E:;
    /* $821E: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_81F3;
    }
label_8220:;
    /* $8220: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x660D); FLAG_NZ(g_cpu.A);
label_8223:;
    /* $8223: 85 */ maybe_trigger_vblank(3); nes_write(0x08, g_cpu.A);
label_8225:;
    /* $8225: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x00); FLAG_NZ(g_cpu.A);
label_8227:;
    /* $8227: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_8228:;
    /* $8228: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_8229:;
    /* $8229: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x15 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x15); g_cpu.A=r&0xFF; }
label_822B:;
    /* $822B: 85 */ maybe_trigger_vblank(3); nes_write(0x00, g_cpu.A);
label_822D:;
    /* $822D: CA */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_822E:;
    /* $822E: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x78D2); FLAG_NZ(g_cpu.A);
label_8231:;
    /* $8231: 3D */ maybe_trigger_vblank(4); g_cpu.A &= nes_read((0xCABE + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8234:;
    /* $8234: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_8248;
label_8236:;
    /* $8236: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xFF; FLAG_NZ(g_cpu.A);
label_8238:;
    /* $8238: 85 */ maybe_trigger_vblank(3); nes_write(0x08, g_cpu.A);
label_823A:;
    /* $823A: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x603D); FLAG_NZ(g_cpu.A);
label_823D:;
    /* $823D: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0x04; FLAG_NZ(g_cpu.A);
label_823F:;
    /* $823F: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_8248;
label_8241:;
    /* $8241: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x00); FLAG_NZ(g_cpu.A);
label_8243:;
    /* $8243: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_8244:;
    /* $8244: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x11 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x11); g_cpu.A=r&0xFF; }
label_8246:;
    /* $8246: 85 */ maybe_trigger_vblank(3); nes_write(0x00, g_cpu.A);
label_8248:;
    /* $8248: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0xFA; FLAG_NZ(g_cpu.Y);
label_824A:;
    /* $824A: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x78D3); FLAG_NZ(g_cpu.A);
label_824D:;
    /* $824D: 3D */ maybe_trigger_vblank(4); g_cpu.A &= nes_read((0xCABE + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8250:;
    /* $8250: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_8254;
label_8252:;
    /* $8252: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0xFE; FLAG_NZ(g_cpu.Y);
label_8254:;
    /* $8254: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x09); FLAG_NZ(g_cpu.A);
label_8256:;
    /* $8256: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0xFF; g_cpu.C=(g_cpu.A>=0xFF)?1:0; FLAG_NZ(r&0xFF); }
label_8258:;
    /* $8258: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_8265;
label_825A:;
    /* $825A: 84 */ maybe_trigger_vblank(3); nes_write(0x09, g_cpu.Y);
label_825C:;
    /* $825C: C0 */ maybe_trigger_vblank(2); { int r=g_cpu.Y-0xFE; g_cpu.C=(g_cpu.Y>=0xFE)?1:0; FLAG_NZ(r&0xFF); }
label_825E:;
    /* $825E: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_8265;
label_8260:;
    /* $8260: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x660C); FLAG_NZ(g_cpu.A);
label_8263:;
    /* $8263: 85 */ maybe_trigger_vblank(3); nes_write(0x04, g_cpu.A);
label_8265:;
    /* $8265: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0267); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA309, 28)) g_cpu.S += 2;
if (g_cpu.S != _cbs) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8265, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8268:;
    /* $8268: A4 */ maybe_trigger_vblank(3); g_cpu.Y = nes_read(0x00); FLAG_NZ(g_cpu.Y);
label_826A:;
    /* $826A: 30 */ maybe_trigger_vblank(2); if (g_cpu.N) goto label_826F;
label_826C:;
    /* $826C: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint16_t _rp = (uint16_t)(g_code_window_base | 0x026E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA288, 28)) g_cpu.S += 2;
if (g_cpu.S != _cbs) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x826C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_826F:;
    /* $826F: A4 */ maybe_trigger_vblank(3); g_cpu.Y = nes_read(0x08); FLAG_NZ(g_cpu.Y);
label_8271:;
    /* $8271: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xA279, 28); return;
}

void func_9258_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9258_b28");
#endif
label_9258:;
    /* $9258: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x05 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_925A:;
    /* $925A: 15 */ maybe_trigger_vblank(4); g_cpu.A |= nes_read((0x23 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_925C:;
    /* $925C: BC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0x2500 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_925F:;
    /* $925F: 26 */ maybe_trigger_vblank(5); { uint16_t a=0xBC; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9261:;
    /* $9261: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x76 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9263:;
    /* $9263: 77 */ maybe_trigger_vblank(6); { uint16_t a=(0x23 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_9265:;
    /* $9265: BC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0x0B07 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_9268:;
    /* $9268: 1B */ maybe_trigger_vblank(7); { uint16_t a=(0x3B2B + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_926B:;
    /* $926B: 4B */ maybe_trigger_vblank(2); g_cpu.A &= 0x1F; g_cpu.C=g_cpu.A&1; g_cpu.A>>=1; FLAG_NZ(g_cpu.A);
label_926D:;
    /* $926D: 2F */ maybe_trigger_vblank(6); { uint16_t a=0x233F; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_9270:;
    /* $9270: BC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0x060B + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_9273:;
    /* $9273: 16 */ maybe_trigger_vblank(6); { uint16_t a=(0x26 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9275:;
    /* $9275: 36 */ maybe_trigger_vblank(6); { uint16_t a=(0x46 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9277:;
    /* $9277: 56 */ maybe_trigger_vblank(6); { uint16_t a=(0x66 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_9279:;
    /* $9279: 63 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xBC + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_927B:;
    /* $927B: BC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0x7B73 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_927E:;
    /* $927E: 22 */ maybe_trigger_vblank(2); /* ILLEGAL $22 — skip 1 */
label_927F:;
    /* $927F: BC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0x6D02 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_9282:;
    /* $9282: 5E */ maybe_trigger_vblank(7); { uint16_t a=(0x2D6E + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_9285:;
    /* $9285: BC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0x070B + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_9288:;
    /* $9288: 17 */ maybe_trigger_vblank(6); { uint16_t a=(0x27 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_928A:;
    /* $928A: 37 */ maybe_trigger_vblank(6); { uint16_t a=(0x47 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_928C:;
    /* $928C: 57 */ maybe_trigger_vblank(6); { uint16_t a=(0x67 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_928E:;
    /* $928E: 64 */ maybe_trigger_vblank(3); (void)nes_read(0xBC); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9290:;
    /* $9290: BC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0x7C74 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_9293:;
    /* $9293: 23 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xBC + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_9295:;
    /* $9295: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x5F + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9297:;
    /* $9297: 6F */ maybe_trigger_vblank(6); { uint16_t a=0xBC2D; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_929A:;
    /* $929A: 07 */ maybe_trigger_vblank(5); { uint16_t a=0x08; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_929C:;
    /* $929C: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_929D:;
    /* $929D: 28 */ maybe_trigger_vblank(4); { g_cpu.S++; uint8_t p = g_ram[0x100 + g_cpu.S];
  g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1;
  g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
label_929E:;
    /* $929E: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_929F:;
    /* $929F: 48 */ maybe_trigger_vblank(3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_92A0:;
    /* $92A0: 58 */ maybe_trigger_vblank(2); g_cpu.I = 0;
label_92A1:;
    /* $92A1: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_92A2:;
    /* $92A2: 65 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0xE4); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_92A4:;
    /* $92A4: 35 */ maybe_trigger_vblank(4); g_cpu.A &= nes_read((0xBC + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_92A6:;
    /* $92A6: E4 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x3F); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_92A8:;
    /* $92A8: BF */ maybe_trigger_vblank(4); g_cpu.A = g_cpu.X = nes_read((0x008B + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_92AB:;
    /* $92AB: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x92AB); return;
}

void func_BDE8_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BDE8_b28");
#endif
label_BDE8:;
    /* $BDE8: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xBDE8); return;
}

void func_AD61_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AD61_b28");
#endif
label_AD61:;
    /* $AD61: 07 */ maybe_trigger_vblank(5); { uint16_t a=0x03; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_AD63:;
    /* $AD63: 80 */ maybe_trigger_vblank(2); /* NOP */
label_AD65:;
    /* $AD65: 6B */ maybe_trigger_vblank(2); { g_cpu.A &= 0xA0; uint8_t c=g_cpu.C; g_cpu.A=((g_cpu.A>>1)|(c<<7))&0xFF; FLAG_NZ(g_cpu.A); g_cpu.C=(g_cpu.A>>6)&1; g_cpu.V=(((g_cpu.A>>6)&1)^((g_cpu.A>>5)&1)); }
label_AD67:;
    /* $AD67: 25 */ maybe_trigger_vblank(3); g_cpu.A &= nes_read(0xA3); FLAG_NZ(g_cpu.A);
label_AD69:;
    /* $AD69: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x25; FLAG_NZ(g_cpu.Y);
label_AD6B:;
    /* $AD6B: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xAD6B); return;
}

void func_A961_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A961_b28");
#endif
label_A961:;
    /* $A961: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xA961); return;
}

void func_A778_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A778_b28");
#endif
label_A778:;
    /* $A778: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xA778); return;
}

void func_8153_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8153_b28");
#endif
label_8153:;
    /* $8153: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x00EC), 28); return; }
label_8155:;
    /* $8155: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x6A); FLAG_NZ(g_cpu.A);
label_8157:;
    /* $8157: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_8158:;
    /* $8158: E5 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0xDD); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_815A:;
    /* $815A: 85 */ maybe_trigger_vblank(3); nes_write(0x6A, g_cpu.A);
label_815C:;
    /* $815C: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x6B); FLAG_NZ(g_cpu.A);
label_815E:;
    /* $815E: E5 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0xDE); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8160:;
    /* $8160: 85 */ maybe_trigger_vblank(3); nes_write(0x6B, g_cpu.A);
label_8162:;
    /* $8162: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_816C;
label_8164:;
    /* $8164: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0xFF; g_cpu.C=(g_cpu.A>=0xFF)?1:0; FLAG_NZ(r&0xFF); }
label_8166:;
    /* $8166: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_817B;
label_8168:;
    /* $8168: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x6A); FLAG_NZ(g_cpu.A);
label_816A:;
    /* $816A: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) goto label_817B;
label_816C:;
    /* $816C: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x6C); FLAG_NZ(g_cpu.A);
label_816E:;
    /* $816E: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_816F:;
    /* $816F: E5 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0xE0); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8171:;
    /* $8171: 85 */ maybe_trigger_vblank(3); nes_write(0x6C, g_cpu.A);
label_8173:;
    /* $8173: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x6D); FLAG_NZ(g_cpu.A);
label_8175:;
    /* $8175: E5 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0xE1); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8177:;
    /* $8177: 85 */ maybe_trigger_vblank(3); nes_write(0x6D, g_cpu.A);
label_8179:;
    /* $8179: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_817E;
label_817B:;
    /* $817B: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xA285, 28); return;
label_817E:;
    /* $817E: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x00); FLAG_NZ(g_cpu.A);
label_8180:;
    /* $8180: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x10; g_cpu.C=(g_cpu.A>=0x10)?1:0; FLAG_NZ(r&0xFF); }
label_8182:;
    /* $8182: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_8187;
label_8184:;
    /* $8184: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xA291, 28); return;
label_8187:;
    /* $8187: AE */ maybe_trigger_vblank(4); g_cpu.X = nes_read(0x6620); FLAG_NZ(g_cpu.X);
label_818A:;
    /* $818A: AC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read(0x056B); FLAG_NZ(g_cpu.Y);
label_818D:;
    /* $818D: C4 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x07); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_818F:;
    /* $818F: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_8193;
label_8191:;
    /* $8191: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_8193:;
    /* $8193: BC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0xA301 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_8196:;
    /* $8196: 84 */ maybe_trigger_vblank(3); nes_write(0x09, g_cpu.Y);
label_8198:;
    /* $8198: BC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0xA305 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_819B:;
    /* $819B: 84 */ maybe_trigger_vblank(3); nes_write(0x04, g_cpu.Y);
label_819D:;
    /* $819D: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x0C; FLAG_NZ(g_cpu.Y);
label_819F:;
    /* $819F: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x08; g_cpu.C=(g_cpu.A>=0x08)?1:0; FLAG_NZ(r&0xFF); }
label_81A1:;
    /* $81A1: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_8220;
label_81A3:;
    /* $81A3: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_81F3;
label_81A5:;
    /* $81A5: AC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read(0x660B); FLAG_NZ(g_cpu.Y);
label_81A8:;
    /* $81A8: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x09; g_cpu.C=(g_cpu.A>=0x09)?1:0; FLAG_NZ(r&0xFF); }
label_81AA:;
    /* $81AA: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_81F3;
label_81AC:;
    /* $81AC: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x0D; g_cpu.C=(g_cpu.A>=0x0D)?1:0; FLAG_NZ(r&0xFF); }
label_81AE:;
    /* $81AE: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_81F8;
label_81B0:;
    /* $81B0: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_81D7;
label_81B2:;
    /* $81B2: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01B4); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA309, 28)) g_cpu.S += 2;
if (g_cpu.S != _cbs) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x81B2, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_81B5:;
    /* $81B5: AC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read(0x660A); FLAG_NZ(g_cpu.Y);
label_81B8:;
    /* $81B8: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01BA); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA288, 28)) g_cpu.S += 2;
if (g_cpu.S != _cbs) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x81B8, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_81BB:;
    /* $81BB: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x01; FLAG_NZ(g_cpu.Y);
label_81BD:;
    /* $81BD: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01BF); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA2A3, 28)) g_cpu.S += 2;
if (g_cpu.S != _cbs) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x81BD, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_81C0:;
    /* $81C0: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x02; FLAG_NZ(g_cpu.Y);
label_81C2:;
    /* $81C2: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01C4); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA2A3, 28)) g_cpu.S += 2;
if (g_cpu.S != _cbs) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x81C2, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_81C5:;
    /* $81C5: AE */ maybe_trigger_vblank(4); g_cpu.X = nes_read(0x0558); FLAG_NZ(g_cpu.X);
label_81C8:;
    /* $81C8: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xCABE + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_81CB:;
    /* $81CB: CD */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x07F3); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_81CE:;
    /* $81CE: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_81D4;
label_81D0:;
    /* $81D0: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_81D2:;
    /* $81D2: 85 */ maybe_trigger_vblank(3); nes_write(0x04, g_cpu.A);
label_81D4:;
    /* $81D4: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xA27E, 28); return;
label_81D7:;
    /* $81D7: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x0B; FLAG_NZ(g_cpu.Y);
label_81D9:;
    /* $81D9: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x0E; g_cpu.C=(g_cpu.A>=0x0E)?1:0; FLAG_NZ(r&0xFF); }
label_81DB:;
    /* $81DB: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_81F3;
label_81DD:;
    /* $81DD: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x0A; FLAG_NZ(g_cpu.Y);
label_81DF:;
    /* $81DF: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xFE; FLAG_NZ(g_cpu.X);
label_81E1:;
    /* $81E1: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x78D4); FLAG_NZ(g_cpu.A);
label_81E4:;
    /* $81E4: 30 */ maybe_trigger_vblank(2); if (g_cpu.N) goto label_81EB;
label_81E6:;
    /* $81E6: AC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read(0x6606); FLAG_NZ(g_cpu.Y);
label_81E9:;
    /* $81E9: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xFA; FLAG_NZ(g_cpu.X);
label_81EB:;
    /* $81EB: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x09); FLAG_NZ(g_cpu.A);
label_81ED:;
    /* $81ED: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0xFF; g_cpu.C=(g_cpu.A>=0xFF)?1:0; FLAG_NZ(r&0xFF); }
label_81EF:;
    /* $81EF: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_81F3;
label_81F1:;
    /* $81F1: 86 */ maybe_trigger_vblank(3); nes_write(0x09, g_cpu.X);
label_81F3:;
    /* $81F3: 84 */ maybe_trigger_vblank(3); nes_write(0x00, g_cpu.Y);
label_81F5:;
    /* $81F5: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xA274, 28); return;
label_81F8:;
    /* $81F8: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x00); FLAG_NZ(g_cpu.A);
label_81FA:;
    /* $81FA: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_81FB:;
    /* $81FB: E9 */ maybe_trigger_vblank(2); { uint8_t m=0x0A; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_81FD:;
    /* $81FD: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_81FE:;
    /* $81FE: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x78D4); FLAG_NZ(g_cpu.A);
label_8201:;
    /* $8201: 3D */ maybe_trigger_vblank(4); g_cpu.A &= nes_read((0xCABE + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8204:;
    /* $8204: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_8210;
label_8206:;
    /* $8206: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_8208:;
    /* $8208: 85 */ maybe_trigger_vblank(3); nes_write(0x04, g_cpu.A);
label_820A:;
    /* $820A: BC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0xA2FE + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_820D:;
    /* $820D: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xA1F3, 28); return;
label_8210:;
    /* $8210: E0 */ maybe_trigger_vblank(2); { int r=g_cpu.X-0x01; g_cpu.C=(g_cpu.X>=0x01)?1:0; FLAG_NZ(r&0xFF); }
label_8212:;
    /* $8212: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_821B;
label_8214:;
    /* $8214: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_8216:;
    /* $8216: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0218); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA2A3, 28)) g_cpu.S += 2;
if (g_cpu.S != _cbs) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8216, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8219:;
    /* $8219: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x01; FLAG_NZ(g_cpu.X);
label_821B:;
    /* $821B: BC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0x6607 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_821E:;
    /* $821E: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_81F3;
    }
label_8220:;
    /* $8220: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x660D); FLAG_NZ(g_cpu.A);
label_8223:;
    /* $8223: 85 */ maybe_trigger_vblank(3); nes_write(0x08, g_cpu.A);
label_8225:;
    /* $8225: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x00); FLAG_NZ(g_cpu.A);
label_8227:;
    /* $8227: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_8228:;
    /* $8228: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_8229:;
    /* $8229: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x15 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x15); g_cpu.A=r&0xFF; }
label_822B:;
    /* $822B: 85 */ maybe_trigger_vblank(3); nes_write(0x00, g_cpu.A);
label_822D:;
    /* $822D: CA */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_822E:;
    /* $822E: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x78D2); FLAG_NZ(g_cpu.A);
label_8231:;
    /* $8231: 3D */ maybe_trigger_vblank(4); g_cpu.A &= nes_read((0xCABE + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8234:;
    /* $8234: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_8248;
label_8236:;
    /* $8236: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xFF; FLAG_NZ(g_cpu.A);
label_8238:;
    /* $8238: 85 */ maybe_trigger_vblank(3); nes_write(0x08, g_cpu.A);
label_823A:;
    /* $823A: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x603D); FLAG_NZ(g_cpu.A);
label_823D:;
    /* $823D: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0x04; FLAG_NZ(g_cpu.A);
label_823F:;
    /* $823F: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_8248;
label_8241:;
    /* $8241: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x00); FLAG_NZ(g_cpu.A);
label_8243:;
    /* $8243: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_8244:;
    /* $8244: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x11 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x11); g_cpu.A=r&0xFF; }
label_8246:;
    /* $8246: 85 */ maybe_trigger_vblank(3); nes_write(0x00, g_cpu.A);
label_8248:;
    /* $8248: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0xFA; FLAG_NZ(g_cpu.Y);
label_824A:;
    /* $824A: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x78D3); FLAG_NZ(g_cpu.A);
label_824D:;
    /* $824D: 3D */ maybe_trigger_vblank(4); g_cpu.A &= nes_read((0xCABE + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8250:;
    /* $8250: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_8254;
label_8252:;
    /* $8252: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0xFE; FLAG_NZ(g_cpu.Y);
label_8254:;
    /* $8254: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x09); FLAG_NZ(g_cpu.A);
label_8256:;
    /* $8256: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0xFF; g_cpu.C=(g_cpu.A>=0xFF)?1:0; FLAG_NZ(r&0xFF); }
label_8258:;
    /* $8258: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_8265;
label_825A:;
    /* $825A: 84 */ maybe_trigger_vblank(3); nes_write(0x09, g_cpu.Y);
label_825C:;
    /* $825C: C0 */ maybe_trigger_vblank(2); { int r=g_cpu.Y-0xFE; g_cpu.C=(g_cpu.Y>=0xFE)?1:0; FLAG_NZ(r&0xFF); }
label_825E:;
    /* $825E: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_8265;
label_8260:;
    /* $8260: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x660C); FLAG_NZ(g_cpu.A);
label_8263:;
    /* $8263: 85 */ maybe_trigger_vblank(3); nes_write(0x04, g_cpu.A);
label_8265:;
    /* $8265: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0267); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA309, 28)) g_cpu.S += 2;
if (g_cpu.S != _cbs) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8265, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8268:;
    /* $8268: A4 */ maybe_trigger_vblank(3); g_cpu.Y = nes_read(0x00); FLAG_NZ(g_cpu.Y);
label_826A:;
    /* $826A: 30 */ maybe_trigger_vblank(2); if (g_cpu.N) goto label_826F;
label_826C:;
    /* $826C: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint16_t _rp = (uint16_t)(g_code_window_base | 0x026E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA288, 28)) g_cpu.S += 2;
if (g_cpu.S != _cbs) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x826C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_826F:;
    /* $826F: A4 */ maybe_trigger_vblank(3); g_cpu.Y = nes_read(0x08); FLAG_NZ(g_cpu.Y);
label_8271:;
    /* $8271: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xA279, 28); return;
}

void func_92D8_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_92D8_b28");
#endif
label_92D8:;
    /* $92D8: 6C */ maybe_trigger_vblank(5); { uint16_t _jt = nes_read16_jmpbug(0x0189); maybe_trigger_vblank(2); call_by_address(_jt); return; }
}

void func_B905_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B905_b28");
#endif
label_B905:;
    /* $B905: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xB905); return;
}

void func_8040_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8040_b28");
#endif
label_8040:;
    /* $8040: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0xD0 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8042:;
    /* $8042: 22 */ maybe_trigger_vblank(2); /* ILLEGAL $22 — skip 1 */
label_8043:;
    /* $8043: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_8044:;
    /* $8044: E0 */ maybe_trigger_vblank(2); { int r=g_cpu.X-0x64; g_cpu.C=(g_cpu.X>=0x64)?1:0; FLAG_NZ(r&0xFF); }
label_8046:;
    /* $8046: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) goto label_8076;
label_8048:;
    /* $8048: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint16_t _rp = (uint16_t)(g_code_window_base | 0x004A); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xAABF, 28)) g_cpu.S += 2;
if (g_cpu.S != _cbs) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8048, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_804B:;
    /* $804B: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x014D); FLAG_NZ(g_cpu.A);
label_804E:;
    /* $804E: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_8065;
label_8050:;
    /* $8050: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_8051:;
    /* $8051: E0 */ maybe_trigger_vblank(2); { int r=g_cpu.X-0x64; g_cpu.C=(g_cpu.X>=0x64)?1:0; FLAG_NZ(r&0xFF); }
label_8053:;
    /* $8053: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) goto label_8076;
label_8055:;
    /* $8055: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0057); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xAABF, 28)) g_cpu.S += 2;
if (g_cpu.S != _cbs) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8055, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8058:;
    /* $8058: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x014D); FLAG_NZ(g_cpu.A);
label_805B:;
    /* $805B: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_8065;
label_805D:;
    /* $805D: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_805E:;
    /* $805E: E0 */ maybe_trigger_vblank(2); { int r=g_cpu.X-0x64; g_cpu.C=(g_cpu.X>=0x64)?1:0; FLAG_NZ(r&0xFF); }
label_8060:;
    /* $8060: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) goto label_8076;
label_8062:;
    /* $8062: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0064); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xAABF, 28)) g_cpu.S += 2;
if (g_cpu.S != _cbs) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8062, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8065:;
    /* $8065: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x603D); FLAG_NZ(g_cpu.A);
label_8068:;
    /* $8068: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0x03; FLAG_NZ(g_cpu.A);
label_806A:;
    /* $806A: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_8071;
label_806C:;
    /* $806C: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x08; FLAG_NZ(g_cpu.A);
label_806E:;
    /* $806E: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0070); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F826(); g_code_window_base = _swb; }
if (g_cpu.S != _cbs) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x806E, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8071:;
    /* $8071: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_8072:;
    /* $8072: E0 */ maybe_trigger_vblank(2); { int r=g_cpu.X-0x64; g_cpu.C=(g_cpu.X>=0x64)?1:0; FLAG_NZ(r&0xFF); }
label_8074:;
    /* $8074: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_809C;
label_8076:;
    /* $8076: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x07; FLAG_NZ(g_cpu.X);
label_8078:;
    /* $8078: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xED5D + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_807B:;
    /* $807B: 85 */ maybe_trigger_vblank(3); nes_write(0x16, g_cpu.A);
label_807D:;
    /* $807D: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xED6D + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8080:;
    /* $8080: 85 */ maybe_trigger_vblank(3); nes_write(0x17, g_cpu.A);
label_8082:;
    /* $8082: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xED55 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8085:;
    /* $8085: 85 */ maybe_trigger_vblank(3); nes_write(0x18, g_cpu.A);
label_8087:;
    /* $8087: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xED65 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_808A:;
    /* $808A: 85 */ maybe_trigger_vblank(3); nes_write(0x19, g_cpu.A);
label_808C:;
    /* $808C: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_808E:;
    /* $808E: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x16) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8090:;
    /* $8090: 91 */ maybe_trigger_vblank(6); nes_write((nes_read16zp(0x18) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_8092:;
    /* $8092: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_8093:;
    /* $8093: C0 */ maybe_trigger_vblank(2); { int r=g_cpu.Y-0xC0; g_cpu.C=(g_cpu.Y>=0xC0)?1:0; FLAG_NZ(r&0xFF); }
label_8095:;
    /* $8095: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_808E;
    }
label_8097:;
    /* $8097: CA */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_8098:;
    /* $8098: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8078;
    }
label_809A:;
    /* $809A: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xFF; FLAG_NZ(g_cpu.X);
label_809C:;
    /* $809C: 8E */ maybe_trigger_vblank(4); nes_write(0x0551, g_cpu.X);
label_809F:;
    /* $809F: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_80A1:;
    /* $80A1: 85 */ maybe_trigger_vblank(3); nes_write(0x07, g_cpu.A);
label_80A3:;
    /* $80A3: AE */ maybe_trigger_vblank(4); g_cpu.X = nes_read(0x055E); FLAG_NZ(g_cpu.X);
label_80A6:;
    /* $80A6: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x8F82 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_80A9:;
    /* $80A9: 85 */ maybe_trigger_vblank(3); nes_write(0x18, g_cpu.A);
label_80AB:;
    /* $80AB: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x90CB + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_80AE:;
    /* $80AE: 85 */ maybe_trigger_vblank(3); nes_write(0x19, g_cpu.A);
label_80B0:;
    /* $80B0: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x8F83 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_80B3:;
    /* $80B3: 85 */ maybe_trigger_vblank(3); nes_write(0x1A, g_cpu.A);
label_80B5:;
    /* $80B5: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x90CC + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_80B8:;
    /* $80B8: 85 */ maybe_trigger_vblank(3); nes_write(0x1B, g_cpu.A);
label_80BA:;
    /* $80BA: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x055F); FLAG_NZ(g_cpu.A);
label_80BD:;
    /* $80BD: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_80D3;
label_80BF:;
    /* $80BF: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x9082 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_80C2:;
    /* $80C2: 85 */ maybe_trigger_vblank(3); nes_write(0x18, g_cpu.A);
label_80C4:;
    /* $80C4: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x91CB + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_80C7:;
    /* $80C7: 85 */ maybe_trigger_vblank(3); nes_write(0x19, g_cpu.A);
label_80C9:;
    /* $80C9: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x9083 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_80CC:;
    /* $80CC: 85 */ maybe_trigger_vblank(3); nes_write(0x1A, g_cpu.A);
label_80CE:;
    /* $80CE: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x91CC + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_80D1:;
    /* $80D1: 85 */ maybe_trigger_vblank(3); nes_write(0x1B, g_cpu.A);
label_80D3:;
    /* $80D3: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x18); FLAG_NZ(g_cpu.A);
label_80D5:;
    /* $80D5: C5 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x1A); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_80D7:;
    /* $80D7: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_80FB;
label_80D9:;
    /* $80D9: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x19); FLAG_NZ(g_cpu.A);
label_80DB:;
    /* $80DB: C5 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x1B); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_80DD:;
    /* $80DD: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_80FB;
label_80DF:;
    /* $80DF: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint16_t _rp = (uint16_t)(g_code_window_base | 0x00E1); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xABAA, 28)) g_cpu.S += 2;
if (g_cpu.S != _cbs) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x80DF, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_80E2:;
    /* $80E2: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint16_t _rp = (uint16_t)(g_code_window_base | 0x00E4); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA9F0, 28)) g_cpu.S += 2;
if (g_cpu.S != _cbs) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x80E2, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_80E5:;
    /* $80E5: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint16_t _rp = (uint16_t)(g_code_window_base | 0x00E7); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xAED0, 28)) g_cpu.S += 2;
if (g_cpu.S != _cbs) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x80E5, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_80E8:;
    /* $80E8: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_80E9:;
    /* $80E9: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F02C(); g_code_window_base = _swb; } return;
label_80EC:;
    /* $80EC: E6 */ maybe_trigger_vblank(5); { uint16_t a=0x07; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_80EE:;
    /* $80EE: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x18); FLAG_NZ(g_cpu.A);
label_80F0:;
    /* $80F0: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_80F1:;
    /* $80F1: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x05 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x05); g_cpu.A=r&0xFF; }
label_80F3:;
    /* $80F3: 85 */ maybe_trigger_vblank(3); nes_write(0x18, g_cpu.A);
label_80F5:;
    /* $80F5: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_80D3;
    }
label_80F7:;
    /* $80F7: E6 */ maybe_trigger_vblank(5); { uint16_t a=0x19; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_80F9:;
    /* $80F9: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_80D3;
    }
label_80FB:;
    /* $80FB: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x03; FLAG_NZ(g_cpu.Y);
label_80FD:;
    /* $80FD: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x18) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_80FF:;
    /* $80FF: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0x70; FLAG_NZ(g_cpu.A);
label_8101:;
    /* $8101: 85 */ maybe_trigger_vblank(3); nes_write(0x00, g_cpu.A);
label_8103:;
    /* $8103: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_8105:;
    /* $8105: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x18) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8107:;
    /* $8107: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_8108:;
    /* $8108: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_8109:;
    /* $8109: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_810A:;
    /* $810A: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_810B:;
    /* $810B: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0x00); FLAG_NZ(g_cpu.A);
label_810D:;
    /* $810D: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x10; g_cpu.C=(g_cpu.A>=0x10)?1:0; FLAG_NZ(r&0xFF); }
label_810F:;
    /* $810F: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_8115;
label_8111:;
    /* $8111: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0x0F; FLAG_NZ(g_cpu.A);
label_8113:;
    /* $8113: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_80EC;
    }
label_8115:;
    /* $8115: 85 */ maybe_trigger_vblank(3); nes_write(0x00, g_cpu.A);
label_8117:;
    /* $8117: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x18) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8119:;
    /* $8119: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0x0F; FLAG_NZ(g_cpu.A);
label_811B:;
    /* $811B: 85 */ maybe_trigger_vblank(3); nes_write(0x01, g_cpu.A);
label_811D:;
    /* $811D: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_811E:;
    /* $811E: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x18) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8120:;
    /* $8120: 85 */ maybe_trigger_vblank(3); nes_write(0x02, g_cpu.A);
label_8122:;
    /* $8122: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xFF; FLAG_NZ(g_cpu.X);
label_8124:;
    /* $8124: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x01); FLAG_NZ(g_cpu.A);
label_8126:;
    /* $8126: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_8127:;
    /* $8127: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_8128:;
    /* $8128: ED */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x67EE); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_812B:;
    /* $812B: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8127;
    }
label_812D:;
    /* $812D: 6D */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x67EE); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8130:;
    /* $8130: 85 */ maybe_trigger_vblank(3); nes_write(0x6B, g_cpu.A);
label_8132:;
    /* $8132: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x02); FLAG_NZ(g_cpu.A);
label_8134:;
    /* $8134: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0xF0; FLAG_NZ(g_cpu.A);
label_8136:;
    /* $8136: 85 */ maybe_trigger_vblank(3); nes_write(0x6A, g_cpu.A);
label_8138:;
    /* $8138: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xC0; FLAG_NZ(g_cpu.A);
label_813A:;
    /* $813A: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint16_t _rp = (uint16_t)(g_code_window_base | 0x013C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC698, 28)) g_cpu.S += 2;
if (g_cpu.S != _cbs) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x813A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_813D:;
    /* $813D: 86 */ maybe_trigger_vblank(3); nes_write(0x6D, g_cpu.X);
label_813F:;
    /* $813F: 85 */ maybe_trigger_vblank(3); nes_write(0x6C, g_cpu.A);
label_8141:;
    /* $8141: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x02); FLAG_NZ(g_cpu.A);
label_8143:;
    /* $8143: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8144:;
    /* $8144: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8145:;
    /* $8145: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8146:;
    /* $8146: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8147:;
    /* $8147: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_8148:;
    /* $8148: 65 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x6C); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_814A:;
    /* $814A: 85 */ maybe_trigger_vblank(3); nes_write(0x6C, g_cpu.A);
label_814C:;
    /* $814C: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_8150;
label_814E:;
    /* $814E: E6 */ maybe_trigger_vblank(5); { uint16_t a=0x6D; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8150:;
    /* $8150: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0152); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA342, 28)) g_cpu.S += 2;
if (g_cpu.S != _cbs) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8150, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8153:;
    /* $8153: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_80EC;
    }
label_8155:;
    /* $8155: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x6A); FLAG_NZ(g_cpu.A);
label_8157:;
    /* $8157: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_8158:;
    /* $8158: E5 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0xDD); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_815A:;
    /* $815A: 85 */ maybe_trigger_vblank(3); nes_write(0x6A, g_cpu.A);
label_815C:;
    /* $815C: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x6B); FLAG_NZ(g_cpu.A);
label_815E:;
    /* $815E: E5 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0xDE); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8160:;
    /* $8160: 85 */ maybe_trigger_vblank(3); nes_write(0x6B, g_cpu.A);
label_8162:;
    /* $8162: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_816C;
label_8164:;
    /* $8164: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0xFF; g_cpu.C=(g_cpu.A>=0xFF)?1:0; FLAG_NZ(r&0xFF); }
label_8166:;
    /* $8166: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_817B;
label_8168:;
    /* $8168: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x6A); FLAG_NZ(g_cpu.A);
label_816A:;
    /* $816A: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) goto label_817B;
label_816C:;
    /* $816C: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x6C); FLAG_NZ(g_cpu.A);
label_816E:;
    /* $816E: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_816F:;
    /* $816F: E5 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0xE0); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8171:;
    /* $8171: 85 */ maybe_trigger_vblank(3); nes_write(0x6C, g_cpu.A);
label_8173:;
    /* $8173: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x6D); FLAG_NZ(g_cpu.A);
label_8175:;
    /* $8175: E5 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0xE1); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8177:;
    /* $8177: 85 */ maybe_trigger_vblank(3); nes_write(0x6D, g_cpu.A);
label_8179:;
    /* $8179: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_817E;
label_817B:;
    /* $817B: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xA285, 28); return;
label_817E:;
    /* $817E: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x00); FLAG_NZ(g_cpu.A);
label_8180:;
    /* $8180: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x10; g_cpu.C=(g_cpu.A>=0x10)?1:0; FLAG_NZ(r&0xFF); }
label_8182:;
    /* $8182: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_8187;
label_8184:;
    /* $8184: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xA291, 28); return;
label_8187:;
    /* $8187: AE */ maybe_trigger_vblank(4); g_cpu.X = nes_read(0x6620); FLAG_NZ(g_cpu.X);
label_818A:;
    /* $818A: AC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read(0x056B); FLAG_NZ(g_cpu.Y);
label_818D:;
    /* $818D: C4 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x07); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_818F:;
    /* $818F: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_8193;
label_8191:;
    /* $8191: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_8193:;
    /* $8193: BC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0xA301 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_8196:;
    /* $8196: 84 */ maybe_trigger_vblank(3); nes_write(0x09, g_cpu.Y);
label_8198:;
    /* $8198: BC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0xA305 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_819B:;
    /* $819B: 84 */ maybe_trigger_vblank(3); nes_write(0x04, g_cpu.Y);
label_819D:;
    /* $819D: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x0C; FLAG_NZ(g_cpu.Y);
label_819F:;
    /* $819F: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x08; g_cpu.C=(g_cpu.A>=0x08)?1:0; FLAG_NZ(r&0xFF); }
label_81A1:;
    /* $81A1: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_8220;
label_81A3:;
    /* $81A3: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_81F3;
label_81A5:;
    /* $81A5: AC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read(0x660B); FLAG_NZ(g_cpu.Y);
label_81A8:;
    /* $81A8: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x09; g_cpu.C=(g_cpu.A>=0x09)?1:0; FLAG_NZ(r&0xFF); }
label_81AA:;
    /* $81AA: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_81F3;
label_81AC:;
    /* $81AC: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x0D; g_cpu.C=(g_cpu.A>=0x0D)?1:0; FLAG_NZ(r&0xFF); }
label_81AE:;
    /* $81AE: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_81F8;
label_81B0:;
    /* $81B0: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_81D7;
label_81B2:;
    /* $81B2: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01B4); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA309, 28)) g_cpu.S += 2;
if (g_cpu.S != _cbs) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x81B2, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_81B5:;
    /* $81B5: AC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read(0x660A); FLAG_NZ(g_cpu.Y);
label_81B8:;
    /* $81B8: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01BA); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA288, 28)) g_cpu.S += 2;
if (g_cpu.S != _cbs) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x81B8, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_81BB:;
    /* $81BB: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x01; FLAG_NZ(g_cpu.Y);
label_81BD:;
    /* $81BD: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01BF); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA2A3, 28)) g_cpu.S += 2;
if (g_cpu.S != _cbs) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x81BD, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_81C0:;
    /* $81C0: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x02; FLAG_NZ(g_cpu.Y);
label_81C2:;
    /* $81C2: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01C4); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA2A3, 28)) g_cpu.S += 2;
if (g_cpu.S != _cbs) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x81C2, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_81C5:;
    /* $81C5: AE */ maybe_trigger_vblank(4); g_cpu.X = nes_read(0x0558); FLAG_NZ(g_cpu.X);
label_81C8:;
    /* $81C8: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xCABE + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_81CB:;
    /* $81CB: CD */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x07F3); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_81CE:;
    /* $81CE: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_81D4;
label_81D0:;
    /* $81D0: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_81D2:;
    /* $81D2: 85 */ maybe_trigger_vblank(3); nes_write(0x04, g_cpu.A);
label_81D4:;
    /* $81D4: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xA27E, 28); return;
label_81D7:;
    /* $81D7: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x0B; FLAG_NZ(g_cpu.Y);
label_81D9:;
    /* $81D9: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x0E; g_cpu.C=(g_cpu.A>=0x0E)?1:0; FLAG_NZ(r&0xFF); }
label_81DB:;
    /* $81DB: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_81F3;
label_81DD:;
    /* $81DD: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x0A; FLAG_NZ(g_cpu.Y);
label_81DF:;
    /* $81DF: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xFE; FLAG_NZ(g_cpu.X);
label_81E1:;
    /* $81E1: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x78D4); FLAG_NZ(g_cpu.A);
label_81E4:;
    /* $81E4: 30 */ maybe_trigger_vblank(2); if (g_cpu.N) goto label_81EB;
label_81E6:;
    /* $81E6: AC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read(0x6606); FLAG_NZ(g_cpu.Y);
label_81E9:;
    /* $81E9: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xFA; FLAG_NZ(g_cpu.X);
label_81EB:;
    /* $81EB: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x09); FLAG_NZ(g_cpu.A);
label_81ED:;
    /* $81ED: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0xFF; g_cpu.C=(g_cpu.A>=0xFF)?1:0; FLAG_NZ(r&0xFF); }
label_81EF:;
    /* $81EF: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_81F3;
label_81F1:;
    /* $81F1: 86 */ maybe_trigger_vblank(3); nes_write(0x09, g_cpu.X);
label_81F3:;
    /* $81F3: 84 */ maybe_trigger_vblank(3); nes_write(0x00, g_cpu.Y);
label_81F5:;
    /* $81F5: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xA274, 28); return;
label_81F8:;
    /* $81F8: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x00); FLAG_NZ(g_cpu.A);
label_81FA:;
    /* $81FA: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_81FB:;
    /* $81FB: E9 */ maybe_trigger_vblank(2); { uint8_t m=0x0A; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_81FD:;
    /* $81FD: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_81FE:;
    /* $81FE: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x78D4); FLAG_NZ(g_cpu.A);
label_8201:;
    /* $8201: 3D */ maybe_trigger_vblank(4); g_cpu.A &= nes_read((0xCABE + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8204:;
    /* $8204: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_8210;
label_8206:;
    /* $8206: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_8208:;
    /* $8208: 85 */ maybe_trigger_vblank(3); nes_write(0x04, g_cpu.A);
label_820A:;
    /* $820A: BC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0xA2FE + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_820D:;
    /* $820D: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xA1F3, 28); return;
label_8210:;
    /* $8210: E0 */ maybe_trigger_vblank(2); { int r=g_cpu.X-0x01; g_cpu.C=(g_cpu.X>=0x01)?1:0; FLAG_NZ(r&0xFF); }
label_8212:;
    /* $8212: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_821B;
label_8214:;
    /* $8214: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_8216:;
    /* $8216: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0218); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA2A3, 28)) g_cpu.S += 2;
if (g_cpu.S != _cbs) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8216, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8219:;
    /* $8219: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x01; FLAG_NZ(g_cpu.X);
label_821B:;
    /* $821B: BC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0x6607 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_821E:;
    /* $821E: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_81F3;
    }
label_8220:;
    /* $8220: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x660D); FLAG_NZ(g_cpu.A);
label_8223:;
    /* $8223: 85 */ maybe_trigger_vblank(3); nes_write(0x08, g_cpu.A);
label_8225:;
    /* $8225: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x00); FLAG_NZ(g_cpu.A);
label_8227:;
    /* $8227: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_8228:;
    /* $8228: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_8229:;
    /* $8229: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x15 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x15); g_cpu.A=r&0xFF; }
label_822B:;
    /* $822B: 85 */ maybe_trigger_vblank(3); nes_write(0x00, g_cpu.A);
label_822D:;
    /* $822D: CA */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_822E:;
    /* $822E: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x78D2); FLAG_NZ(g_cpu.A);
label_8231:;
    /* $8231: 3D */ maybe_trigger_vblank(4); g_cpu.A &= nes_read((0xCABE + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8234:;
    /* $8234: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_8248;
label_8236:;
    /* $8236: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xFF; FLAG_NZ(g_cpu.A);
label_8238:;
    /* $8238: 85 */ maybe_trigger_vblank(3); nes_write(0x08, g_cpu.A);
label_823A:;
    /* $823A: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x603D); FLAG_NZ(g_cpu.A);
label_823D:;
    /* $823D: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0x04; FLAG_NZ(g_cpu.A);
label_823F:;
    /* $823F: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_8248;
label_8241:;
    /* $8241: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x00); FLAG_NZ(g_cpu.A);
label_8243:;
    /* $8243: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_8244:;
    /* $8244: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x11 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x11); g_cpu.A=r&0xFF; }
label_8246:;
    /* $8246: 85 */ maybe_trigger_vblank(3); nes_write(0x00, g_cpu.A);
label_8248:;
    /* $8248: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0xFA; FLAG_NZ(g_cpu.Y);
label_824A:;
    /* $824A: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x78D3); FLAG_NZ(g_cpu.A);
label_824D:;
    /* $824D: 3D */ maybe_trigger_vblank(4); g_cpu.A &= nes_read((0xCABE + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8250:;
    /* $8250: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_8254;
label_8252:;
    /* $8252: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0xFE; FLAG_NZ(g_cpu.Y);
label_8254:;
    /* $8254: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x09); FLAG_NZ(g_cpu.A);
label_8256:;
    /* $8256: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0xFF; g_cpu.C=(g_cpu.A>=0xFF)?1:0; FLAG_NZ(r&0xFF); }
label_8258:;
    /* $8258: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_8265;
label_825A:;
    /* $825A: 84 */ maybe_trigger_vblank(3); nes_write(0x09, g_cpu.Y);
label_825C:;
    /* $825C: C0 */ maybe_trigger_vblank(2); { int r=g_cpu.Y-0xFE; g_cpu.C=(g_cpu.Y>=0xFE)?1:0; FLAG_NZ(r&0xFF); }
label_825E:;
    /* $825E: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_8265;
label_8260:;
    /* $8260: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x660C); FLAG_NZ(g_cpu.A);
label_8263:;
    /* $8263: 85 */ maybe_trigger_vblank(3); nes_write(0x04, g_cpu.A);
label_8265:;
    /* $8265: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0267); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA309, 28)) g_cpu.S += 2;
if (g_cpu.S != _cbs) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8265, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8268:;
    /* $8268: A4 */ maybe_trigger_vblank(3); g_cpu.Y = nes_read(0x00); FLAG_NZ(g_cpu.Y);
label_826A:;
    /* $826A: 30 */ maybe_trigger_vblank(2); if (g_cpu.N) goto label_826F;
label_826C:;
    /* $826C: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint16_t _rp = (uint16_t)(g_code_window_base | 0x026E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA288, 28)) g_cpu.S += 2;
if (g_cpu.S != _cbs) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x826C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_826F:;
    /* $826F: A4 */ maybe_trigger_vblank(3); g_cpu.Y = nes_read(0x08); FLAG_NZ(g_cpu.Y);
label_8271:;
    /* $8271: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xA279, 28); return;
}

void func_B268_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B268_b28");
#endif
label_B268:;
    /* $B268: 19 */ maybe_trigger_vblank(4); g_cpu.A |= nes_read((0xA9CE + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B26B:;
    /* $B26B: 16 */ maybe_trigger_vblank(6); { uint16_t a=(0x08 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B26D:;
    /* $B26D: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_B26E:;
    /* $B26E: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xB26E); return;
}

void func_B2E8_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B2E8_b28");
#endif
label_B2E8:;
    /* $B2E8: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_B2E9:;
    /* $B2E9: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xB2E9); return;
}

void func_9963_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9963_b28");
#endif
label_9963:;
    /* $9963: 4E */ maybe_trigger_vblank(6); { uint16_t a=0xBC45; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_9966:;
    /* $9966: 4D */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read(0x4444); FLAG_NZ(g_cpu.A);
label_9969:;
    /* $9969: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x4B + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_996B:;
    /* $996B: 44 */ maybe_trigger_vblank(3); (void)nes_read(0x52); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_996D:;
    /* $996D: 76 */ maybe_trigger_vblank(6); { uint16_t a=(0x37 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_996F:;
    /* $996F: BC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0x490A + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_9972:;
    /* $9972: 54 */ maybe_trigger_vblank(4); (void)nes_read((0x52 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9974:;
    /* $9974: 53 */ maybe_trigger_vblank(8); { uint16_t a=(nes_read16zp(0xBC) + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_9976:;
    /* $9976: 4B */ maybe_trigger_vblank(2); g_cpu.A &= 0x48; g_cpu.C=g_cpu.A&1; g_cpu.A>>=1; FLAG_NZ(g_cpu.A);
label_9978:;
    /* $9978: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_9979:;
    /* $9979: 44 */ maybe_trigger_vblank(3); (void)nes_read(0xBC); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_997B:;
    /* $997B: 40 */ maybe_trigger_vblank(6); /* RTI */ g_cpu.S++; { uint8_t p=g_ram[0x100+g_cpu.S]; g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1; g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
    g_cpu.S++; { uint8_t _rti_lo = g_ram[0x100+g_cpu.S];
    g_cpu.S++; uint8_t _rti_hi = g_ram[0x100+g_cpu.S];
    g_rti_target = (_rti_hi << 8) | _rti_lo; }
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_9863_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9863_b28");
#endif
label_9863:;
    /* $9863: 77 */ maybe_trigger_vblank(6); { uint16_t a=(0xBC + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_9865:;
    /* $9865: 6E */ maybe_trigger_vblank(6); { uint16_t a=0x4452; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9868:;
    /* $9868: 35 */ maybe_trigger_vblank(4); g_cpu.A &= nes_read((0xBC + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_986A:;
    /* $986A: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0x48); FLAG_NZ(g_cpu.A);
label_986C:;
    /* $986C: 53 */ maybe_trigger_vblank(8); { uint16_t a=(nes_read16zp(0xBC) + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_986E:;
    /* $986E: 4E */ maybe_trigger_vblank(6); { uint16_t a=0xBC4D; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_9871:;
    /* $9871: 62 */ maybe_trigger_vblank(2); /* ILLEGAL $62 — skip 1 */
label_9872:;
    /* $9872: 52 */ maybe_trigger_vblank(2); /* ILLEGAL $52 — skip 1 */
label_9873:;
    /* $9873: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_9874:;
    /* $9874: 41 */ maybe_trigger_vblank(6); g_cpu.A ^= nes_read(nes_read16zp((0x41 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9876:;
    /* $9876: 4E */ maybe_trigger_vblank(6); { uint16_t a=0x4D51; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_9879:;
    /* $9879: BC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0x4041 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_987C:;
    /* $987C: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x35 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_987E:;
    /* $987E: BC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0x4611 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_9881:;
    /* $9881: 54 */ maybe_trigger_vblank(4); (void)nes_read((0x58 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9883:;
    /* $9883: 52 */ maybe_trigger_vblank(2); /* ILLEGAL $52 — skip 1 */
label_9884:;
    /* $9884: BC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0x4E53 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_9887:;
    /* $9887: BC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0x4B42 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_988A:;
    /* $988A: 44 */ maybe_trigger_vblank(3); (void)nes_read(0x40); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_988C:;
    /* $988C: 51 */ maybe_trigger_vblank(5); g_cpu.A ^= nes_read((nes_read16zp(0xBC) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_988E:;
    /* $988E: 58 */ maybe_trigger_vblank(2); g_cpu.I = 0;
label_988F:;
    /* $988F: 4E */ maybe_trigger_vblank(6); { uint16_t a=0x5154; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_9892:;
    /* $9892: 35 */ maybe_trigger_vblank(4); g_cpu.A &= nes_read((0xBC + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_9894:;
    /* $9894: 04 */ maybe_trigger_vblank(3); (void)nes_read(0x4F); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9896:;
    /* $9896: 40 */ maybe_trigger_vblank(6); /* RTI */ g_cpu.S++; { uint8_t p=g_ram[0x100+g_cpu.S]; g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1; g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
    g_cpu.S++; { uint8_t _rti_lo = g_ram[0x100+g_cpu.S];
    g_cpu.S++; uint8_t _rti_hi = g_ram[0x100+g_cpu.S];
    g_rti_target = (_rti_hi << 8) | _rti_lo; }
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A560_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A560_b28");
#endif
label_A560:;
    /* $A560: 21 */ maybe_trigger_vblank(6); g_cpu.A &= nes_read(nes_read16zp((0xA0 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A562:;
    /* $A562: 0C */ maybe_trigger_vblank(4); (void)nes_read(0x1DD0); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A565:;
    /* $A565: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x0A; FLAG_NZ(g_cpu.Y);
label_A567:;
    /* $A567: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x27) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A569:;
    /* $A569: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) goto label_A574;
label_A56B:;
    /* $A56B: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x05; FLAG_NZ(g_cpu.Y);
label_A56D:;
    /* $A56D: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x27) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A56F:;
    /* $A56F: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x01; FLAG_NZ(g_cpu.X);
label_A571:;
    /* $A571: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0573); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8605, 28)) g_cpu.S += 2;
if (g_cpu.S != _cbs) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA571, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A574:;
    /* $A574: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x09; FLAG_NZ(g_cpu.Y);
label_A576:;
    /* $A576: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_A582;
label_A578:;
    /* $A578: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x0F; FLAG_NZ(g_cpu.Y);
label_A57A:;
    /* $A57A: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_A582;
label_A57C:;
    /* $A57C: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x12; FLAG_NZ(g_cpu.Y);
label_A57E:;
    /* $A57E: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_A582;
label_A580:;
    /* $A580: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x06; FLAG_NZ(g_cpu.Y);
label_A582:;
    /* $A582: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x27) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A584:;
    /* $A584: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_A585:;
    /* $A585: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A586:;
    /* $A586: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x27) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A588:;
    /* $A588: 30 */ maybe_trigger_vblank(2); if (g_cpu.N) goto label_A5A3;
label_A58A:;
    /* $A58A: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_A58E;
label_A58C:;
    /* $A58C: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_A58D:;
    /* $A58D: 60 */ maybe_trigger_vblank(6); g_cpu.S += 2; /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A58E:;
    /* $A58E: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A58F:;
    /* $A58F: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x27) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A591:;
    /* $A591: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_A592:;
    /* $A592: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xD49D + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A595:;
    /* $A595: 85 */ maybe_trigger_vblank(3); nes_write(0x16, g_cpu.A);
label_A597:;
    /* $A597: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xD4A7 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A59A:;
    /* $A59A: 85 */ maybe_trigger_vblank(3); nes_write(0x17, g_cpu.A);
label_A59C:;
    /* $A59C: A4 */ maybe_trigger_vblank(3); g_cpu.Y = nes_read(0x6E); FLAG_NZ(g_cpu.Y);
label_A59E:;
    /* $A59E: 8A */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_A59F:;
    /* $A59F: 91 */ maybe_trigger_vblank(6); nes_write((nes_read16zp(0x16) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_A5A1:;
    /* $A5A1: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_A5A2:;
    /* $A5A2: 60 */ maybe_trigger_vblank(6); g_cpu.S += 2; /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A5A3:;
    /* $A5A3: 48 */ maybe_trigger_vblank(3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_A5A4:;
    /* $A5A4: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A5A5:;
    /* $A5A5: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x27) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A5A7:;
    /* $A5A7: 8D */ maybe_trigger_vblank(4); nes_write(0x6031, g_cpu.A);
label_A5AA:;
    /* $A5AA: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A5AB:;
    /* $A5AB: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_A5AC:;
    /* $A5AC: 8A */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_A5AD:;
    /* $A5AD: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A5AF:;
    /* $A5AF: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint16_t _rp = (uint16_t)(g_code_window_base | 0x05B1); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xCCA7, 28)) g_cpu.S += 2;
if (g_cpu.S != _cbs) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA5AF, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A5B2:;
    /* $A5B2: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x050D); FLAG_NZ(g_cpu.A);
label_A5B5:;
    /* $A5B5: 9D */ maybe_trigger_vblank(5); nes_write((0x61DC + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A5B8:;
    /* $A5B8: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_A5B9:;
    /* $A5B9: 60 */ maybe_trigger_vblank(6); g_cpu.S += 2; /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A9FB_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A9FB_b28");
#endif
label_A9FB:;
    /* $A9FB: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xA9FB); return;
}

void func_A9C8_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A9C8_b28");
#endif
label_A9C8:;
    /* $A9C8: 22 */ maybe_trigger_vblank(2); /* ILLEGAL $22 — skip 1 */
label_A9C9:;
    /* $A9C9: CE */ maybe_trigger_vblank(6); { uint16_t a=0x16A9; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A9CC:;
    /* $A9CC: 0C */ maybe_trigger_vblank(4); (void)nes_read(0x800D); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A9CF:;
    /* $A9CF: FF */ maybe_trigger_vblank(7); { uint16_t a=(0x1708 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_A9D2:;
    /* $A9D2: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xA9D2); return;
}

void func_82A9_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_82A9_b28");
#endif
label_82A9:;
    /* $82A9: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x48 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_82AB:;
    /* $82AB: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x02); FLAG_NZ(g_cpu.A);
label_82AD:;
    /* $82AD: 48 */ maybe_trigger_vblank(3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_82AE:;
    /* $82AE: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x6A); FLAG_NZ(g_cpu.A);
label_82B0:;
    /* $82B0: 48 */ maybe_trigger_vblank(3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_82B1:;
    /* $82B1: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x6B); FLAG_NZ(g_cpu.A);
label_82B3:;
    /* $82B3: 48 */ maybe_trigger_vblank(3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_82B4:;
    /* $82B4: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x6C); FLAG_NZ(g_cpu.A);
label_82B6:;
    /* $82B6: 48 */ maybe_trigger_vblank(3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_82B7:;
    /* $82B7: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x6D); FLAG_NZ(g_cpu.A);
label_82B9:;
    /* $82B9: 48 */ maybe_trigger_vblank(3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_82BA:;
    /* $82BA: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_82BC:;
    /* $82BC: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x660E + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_82BF:;
    /* $82BF: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) goto label_82C2;
label_82C1:;
    /* $82C1: CA */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_82C2:;
    /* $82C2: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_82C3:;
    /* $82C3: 65 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x6A); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_82C5:;
    /* $82C5: 85 */ maybe_trigger_vblank(3); nes_write(0x6A, g_cpu.A);
label_82C7:;
    /* $82C7: 8A */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_82C8:;
    /* $82C8: 65 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x6B); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_82CA:;
    /* $82CA: 85 */ maybe_trigger_vblank(3); nes_write(0x6B, g_cpu.A);
label_82CC:;
    /* $82CC: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_82CE:;
    /* $82CE: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x6617 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_82D1:;
    /* $82D1: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) goto label_82D4;
label_82D3:;
    /* $82D3: CA */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_82D4:;
    /* $82D4: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_82D5:;
    /* $82D5: 65 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x6C); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_82D7:;
    /* $82D7: 85 */ maybe_trigger_vblank(3); nes_write(0x6C, g_cpu.A);
label_82D9:;
    /* $82D9: 8A */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_82DA:;
    /* $82DA: 65 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x6D); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_82DC:;
    /* $82DC: 85 */ maybe_trigger_vblank(3); nes_write(0x6D, g_cpu.A);
label_82DE:;
    /* $82DE: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x6603 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_82E1:;
    /* $82E1: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_82E2:;
    /* $82E2: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xA370 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_82E5:;
    /* $82E5: BE */ maybe_trigger_vblank(4); g_cpu.X = nes_read((0xA3A5 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.X);
label_82E8:;
    /* $82E8: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint16_t _rp = (uint16_t)(g_code_window_base | 0x02EA); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xDCEC, 28)) g_cpu.S += 2;
if (g_cpu.S != _cbs) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x82E8, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_82EB:;
    /* $82EB: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_82EC:;
    /* $82EC: 85 */ maybe_trigger_vblank(3); nes_write(0x6D, g_cpu.A);
label_82EE:;
    /* $82EE: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_82EF:;
    /* $82EF: 85 */ maybe_trigger_vblank(3); nes_write(0x6C, g_cpu.A);
label_82F1:;
    /* $82F1: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_82F2:;
    /* $82F2: 85 */ maybe_trigger_vblank(3); nes_write(0x6B, g_cpu.A);
label_82F4:;
    /* $82F4: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_82F5:;
    /* $82F5: 85 */ maybe_trigger_vblank(3); nes_write(0x6A, g_cpu.A);
label_82F7:;
    /* $82F7: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_82F8:;
    /* $82F8: 85 */ maybe_trigger_vblank(3); nes_write(0x02, g_cpu.A);
label_82FA:;
    /* $82FA: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_82FB:;
    /* $82FB: 85 */ maybe_trigger_vblank(3); nes_write(0x01, g_cpu.A);
label_82FD:;
    /* $82FD: 60 */ maybe_trigger_vblank(6); g_cpu.S += 2; /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_8105_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8105_b28");
#endif
label_8105:;
    /* $8105: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x18) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8107:;
    /* $8107: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_8108:;
    /* $8108: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_8109:;
    /* $8109: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_810A:;
    /* $810A: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_810B:;
    /* $810B: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0x00); FLAG_NZ(g_cpu.A);
label_810D:;
    /* $810D: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x10; g_cpu.C=(g_cpu.A>=0x10)?1:0; FLAG_NZ(r&0xFF); }
label_810F:;
    /* $810F: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_8115;
label_8111:;
    /* $8111: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0x0F; FLAG_NZ(g_cpu.A);
label_8113:;
    /* $8113: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x00EC), 28); return; }
label_8115:;
    /* $8115: 85 */ maybe_trigger_vblank(3); nes_write(0x00, g_cpu.A);
label_8117:;
    /* $8117: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x18) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8119:;
    /* $8119: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0x0F; FLAG_NZ(g_cpu.A);
label_811B:;
    /* $811B: 85 */ maybe_trigger_vblank(3); nes_write(0x01, g_cpu.A);
label_811D:;
    /* $811D: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_811E:;
    /* $811E: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x18) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8120:;
    /* $8120: 85 */ maybe_trigger_vblank(3); nes_write(0x02, g_cpu.A);
label_8122:;
    /* $8122: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xFF; FLAG_NZ(g_cpu.X);
label_8124:;
    /* $8124: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x01); FLAG_NZ(g_cpu.A);
label_8126:;
    /* $8126: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_8127:;
    /* $8127: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_8128:;
    /* $8128: ED */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x67EE); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_812B:;
    /* $812B: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8127;
    }
label_812D:;
    /* $812D: 6D */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x67EE); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8130:;
    /* $8130: 85 */ maybe_trigger_vblank(3); nes_write(0x6B, g_cpu.A);
label_8132:;
    /* $8132: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x02); FLAG_NZ(g_cpu.A);
label_8134:;
    /* $8134: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0xF0; FLAG_NZ(g_cpu.A);
label_8136:;
    /* $8136: 85 */ maybe_trigger_vblank(3); nes_write(0x6A, g_cpu.A);
label_8138:;
    /* $8138: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xC0; FLAG_NZ(g_cpu.A);
label_813A:;
    /* $813A: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint16_t _rp = (uint16_t)(g_code_window_base | 0x013C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC698, 28)) g_cpu.S += 2;
if (g_cpu.S != _cbs) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x813A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_813D:;
    /* $813D: 86 */ maybe_trigger_vblank(3); nes_write(0x6D, g_cpu.X);
label_813F:;
    /* $813F: 85 */ maybe_trigger_vblank(3); nes_write(0x6C, g_cpu.A);
label_8141:;
    /* $8141: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x02); FLAG_NZ(g_cpu.A);
label_8143:;
    /* $8143: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8144:;
    /* $8144: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8145:;
    /* $8145: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8146:;
    /* $8146: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8147:;
    /* $8147: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_8148:;
    /* $8148: 65 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x6C); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_814A:;
    /* $814A: 85 */ maybe_trigger_vblank(3); nes_write(0x6C, g_cpu.A);
label_814C:;
    /* $814C: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_8150;
label_814E:;
    /* $814E: E6 */ maybe_trigger_vblank(5); { uint16_t a=0x6D; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8150:;
    /* $8150: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0152); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA342, 28)) g_cpu.S += 2;
if (g_cpu.S != _cbs) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8150, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8153:;
    /* $8153: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x00EC), 28); return; }
label_8155:;
    /* $8155: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x6A); FLAG_NZ(g_cpu.A);
label_8157:;
    /* $8157: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_8158:;
    /* $8158: E5 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0xDD); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_815A:;
    /* $815A: 85 */ maybe_trigger_vblank(3); nes_write(0x6A, g_cpu.A);
label_815C:;
    /* $815C: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x6B); FLAG_NZ(g_cpu.A);
label_815E:;
    /* $815E: E5 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0xDE); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8160:;
    /* $8160: 85 */ maybe_trigger_vblank(3); nes_write(0x6B, g_cpu.A);
label_8162:;
    /* $8162: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_816C;
label_8164:;
    /* $8164: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0xFF; g_cpu.C=(g_cpu.A>=0xFF)?1:0; FLAG_NZ(r&0xFF); }
label_8166:;
    /* $8166: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_817B;
label_8168:;
    /* $8168: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x6A); FLAG_NZ(g_cpu.A);
label_816A:;
    /* $816A: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) goto label_817B;
label_816C:;
    /* $816C: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x6C); FLAG_NZ(g_cpu.A);
label_816E:;
    /* $816E: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_816F:;
    /* $816F: E5 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0xE0); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8171:;
    /* $8171: 85 */ maybe_trigger_vblank(3); nes_write(0x6C, g_cpu.A);
label_8173:;
    /* $8173: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x6D); FLAG_NZ(g_cpu.A);
label_8175:;
    /* $8175: E5 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0xE1); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8177:;
    /* $8177: 85 */ maybe_trigger_vblank(3); nes_write(0x6D, g_cpu.A);
label_8179:;
    /* $8179: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_817E;
label_817B:;
    /* $817B: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xA285, 28); return;
label_817E:;
    /* $817E: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x00); FLAG_NZ(g_cpu.A);
label_8180:;
    /* $8180: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x10; g_cpu.C=(g_cpu.A>=0x10)?1:0; FLAG_NZ(r&0xFF); }
label_8182:;
    /* $8182: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_8187;
label_8184:;
    /* $8184: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xA291, 28); return;
label_8187:;
    /* $8187: AE */ maybe_trigger_vblank(4); g_cpu.X = nes_read(0x6620); FLAG_NZ(g_cpu.X);
label_818A:;
    /* $818A: AC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read(0x056B); FLAG_NZ(g_cpu.Y);
label_818D:;
    /* $818D: C4 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x07); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_818F:;
    /* $818F: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_8193;
label_8191:;
    /* $8191: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_8193:;
    /* $8193: BC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0xA301 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_8196:;
    /* $8196: 84 */ maybe_trigger_vblank(3); nes_write(0x09, g_cpu.Y);
label_8198:;
    /* $8198: BC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0xA305 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_819B:;
    /* $819B: 84 */ maybe_trigger_vblank(3); nes_write(0x04, g_cpu.Y);
label_819D:;
    /* $819D: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x0C; FLAG_NZ(g_cpu.Y);
label_819F:;
    /* $819F: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x08; g_cpu.C=(g_cpu.A>=0x08)?1:0; FLAG_NZ(r&0xFF); }
label_81A1:;
    /* $81A1: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_8220;
label_81A3:;
    /* $81A3: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_81F3;
label_81A5:;
    /* $81A5: AC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read(0x660B); FLAG_NZ(g_cpu.Y);
label_81A8:;
    /* $81A8: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x09; g_cpu.C=(g_cpu.A>=0x09)?1:0; FLAG_NZ(r&0xFF); }
label_81AA:;
    /* $81AA: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_81F3;
label_81AC:;
    /* $81AC: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x0D; g_cpu.C=(g_cpu.A>=0x0D)?1:0; FLAG_NZ(r&0xFF); }
label_81AE:;
    /* $81AE: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_81F8;
label_81B0:;
    /* $81B0: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_81D7;
label_81B2:;
    /* $81B2: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01B4); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA309, 28)) g_cpu.S += 2;
if (g_cpu.S != _cbs) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x81B2, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_81B5:;
    /* $81B5: AC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read(0x660A); FLAG_NZ(g_cpu.Y);
label_81B8:;
    /* $81B8: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01BA); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA288, 28)) g_cpu.S += 2;
if (g_cpu.S != _cbs) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x81B8, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_81BB:;
    /* $81BB: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x01; FLAG_NZ(g_cpu.Y);
label_81BD:;
    /* $81BD: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01BF); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA2A3, 28)) g_cpu.S += 2;
if (g_cpu.S != _cbs) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x81BD, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_81C0:;
    /* $81C0: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x02; FLAG_NZ(g_cpu.Y);
label_81C2:;
    /* $81C2: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01C4); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA2A3, 28)) g_cpu.S += 2;
if (g_cpu.S != _cbs) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x81C2, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_81C5:;
    /* $81C5: AE */ maybe_trigger_vblank(4); g_cpu.X = nes_read(0x0558); FLAG_NZ(g_cpu.X);
label_81C8:;
    /* $81C8: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xCABE + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_81CB:;
    /* $81CB: CD */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x07F3); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_81CE:;
    /* $81CE: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_81D4;
label_81D0:;
    /* $81D0: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_81D2:;
    /* $81D2: 85 */ maybe_trigger_vblank(3); nes_write(0x04, g_cpu.A);
label_81D4:;
    /* $81D4: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xA27E, 28); return;
label_81D7:;
    /* $81D7: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x0B; FLAG_NZ(g_cpu.Y);
label_81D9:;
    /* $81D9: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x0E; g_cpu.C=(g_cpu.A>=0x0E)?1:0; FLAG_NZ(r&0xFF); }
label_81DB:;
    /* $81DB: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_81F3;
label_81DD:;
    /* $81DD: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x0A; FLAG_NZ(g_cpu.Y);
label_81DF:;
    /* $81DF: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xFE; FLAG_NZ(g_cpu.X);
label_81E1:;
    /* $81E1: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x78D4); FLAG_NZ(g_cpu.A);
label_81E4:;
    /* $81E4: 30 */ maybe_trigger_vblank(2); if (g_cpu.N) goto label_81EB;
label_81E6:;
    /* $81E6: AC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read(0x6606); FLAG_NZ(g_cpu.Y);
label_81E9:;
    /* $81E9: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xFA; FLAG_NZ(g_cpu.X);
label_81EB:;
    /* $81EB: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x09); FLAG_NZ(g_cpu.A);
label_81ED:;
    /* $81ED: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0xFF; g_cpu.C=(g_cpu.A>=0xFF)?1:0; FLAG_NZ(r&0xFF); }
label_81EF:;
    /* $81EF: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_81F3;
label_81F1:;
    /* $81F1: 86 */ maybe_trigger_vblank(3); nes_write(0x09, g_cpu.X);
label_81F3:;
    /* $81F3: 84 */ maybe_trigger_vblank(3); nes_write(0x00, g_cpu.Y);
label_81F5:;
    /* $81F5: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xA274, 28); return;
label_81F8:;
    /* $81F8: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x00); FLAG_NZ(g_cpu.A);
label_81FA:;
    /* $81FA: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_81FB:;
    /* $81FB: E9 */ maybe_trigger_vblank(2); { uint8_t m=0x0A; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_81FD:;
    /* $81FD: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_81FE:;
    /* $81FE: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x78D4); FLAG_NZ(g_cpu.A);
label_8201:;
    /* $8201: 3D */ maybe_trigger_vblank(4); g_cpu.A &= nes_read((0xCABE + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8204:;
    /* $8204: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_8210;
label_8206:;
    /* $8206: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_8208:;
    /* $8208: 85 */ maybe_trigger_vblank(3); nes_write(0x04, g_cpu.A);
label_820A:;
    /* $820A: BC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0xA2FE + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_820D:;
    /* $820D: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xA1F3, 28); return;
label_8210:;
    /* $8210: E0 */ maybe_trigger_vblank(2); { int r=g_cpu.X-0x01; g_cpu.C=(g_cpu.X>=0x01)?1:0; FLAG_NZ(r&0xFF); }
label_8212:;
    /* $8212: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_821B;
label_8214:;
    /* $8214: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_8216:;
    /* $8216: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0218); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA2A3, 28)) g_cpu.S += 2;
if (g_cpu.S != _cbs) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8216, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8219:;
    /* $8219: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x01; FLAG_NZ(g_cpu.X);
label_821B:;
    /* $821B: BC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0x6607 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_821E:;
    /* $821E: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_81F3;
    }
label_8220:;
    /* $8220: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x660D); FLAG_NZ(g_cpu.A);
label_8223:;
    /* $8223: 85 */ maybe_trigger_vblank(3); nes_write(0x08, g_cpu.A);
label_8225:;
    /* $8225: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x00); FLAG_NZ(g_cpu.A);
label_8227:;
    /* $8227: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_8228:;
    /* $8228: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_8229:;
    /* $8229: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x15 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x15); g_cpu.A=r&0xFF; }
label_822B:;
    /* $822B: 85 */ maybe_trigger_vblank(3); nes_write(0x00, g_cpu.A);
label_822D:;
    /* $822D: CA */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_822E:;
    /* $822E: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x78D2); FLAG_NZ(g_cpu.A);
label_8231:;
    /* $8231: 3D */ maybe_trigger_vblank(4); g_cpu.A &= nes_read((0xCABE + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8234:;
    /* $8234: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_8248;
label_8236:;
    /* $8236: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xFF; FLAG_NZ(g_cpu.A);
label_8238:;
    /* $8238: 85 */ maybe_trigger_vblank(3); nes_write(0x08, g_cpu.A);
label_823A:;
    /* $823A: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x603D); FLAG_NZ(g_cpu.A);
label_823D:;
    /* $823D: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0x04; FLAG_NZ(g_cpu.A);
label_823F:;
    /* $823F: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_8248;
label_8241:;
    /* $8241: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x00); FLAG_NZ(g_cpu.A);
label_8243:;
    /* $8243: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_8244:;
    /* $8244: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x11 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x11); g_cpu.A=r&0xFF; }
label_8246:;
    /* $8246: 85 */ maybe_trigger_vblank(3); nes_write(0x00, g_cpu.A);
label_8248:;
    /* $8248: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0xFA; FLAG_NZ(g_cpu.Y);
label_824A:;
    /* $824A: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x78D3); FLAG_NZ(g_cpu.A);
label_824D:;
    /* $824D: 3D */ maybe_trigger_vblank(4); g_cpu.A &= nes_read((0xCABE + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8250:;
    /* $8250: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_8254;
label_8252:;
    /* $8252: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0xFE; FLAG_NZ(g_cpu.Y);
label_8254:;
    /* $8254: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x09); FLAG_NZ(g_cpu.A);
label_8256:;
    /* $8256: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0xFF; g_cpu.C=(g_cpu.A>=0xFF)?1:0; FLAG_NZ(r&0xFF); }
label_8258:;
    /* $8258: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_8265;
label_825A:;
    /* $825A: 84 */ maybe_trigger_vblank(3); nes_write(0x09, g_cpu.Y);
label_825C:;
    /* $825C: C0 */ maybe_trigger_vblank(2); { int r=g_cpu.Y-0xFE; g_cpu.C=(g_cpu.Y>=0xFE)?1:0; FLAG_NZ(r&0xFF); }
label_825E:;
    /* $825E: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_8265;
label_8260:;
    /* $8260: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x660C); FLAG_NZ(g_cpu.A);
label_8263:;
    /* $8263: 85 */ maybe_trigger_vblank(3); nes_write(0x04, g_cpu.A);
label_8265:;
    /* $8265: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0267); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA309, 28)) g_cpu.S += 2;
if (g_cpu.S != _cbs) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8265, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8268:;
    /* $8268: A4 */ maybe_trigger_vblank(3); g_cpu.Y = nes_read(0x00); FLAG_NZ(g_cpu.Y);
label_826A:;
    /* $826A: 30 */ maybe_trigger_vblank(2); if (g_cpu.N) goto label_826F;
label_826C:;
    /* $826C: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint16_t _rp = (uint16_t)(g_code_window_base | 0x026E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA288, 28)) g_cpu.S += 2;
if (g_cpu.S != _cbs) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x826C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_826F:;
    /* $826F: A4 */ maybe_trigger_vblank(3); g_cpu.Y = nes_read(0x08); FLAG_NZ(g_cpu.Y);
label_8271:;
    /* $8271: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xA279, 28); return;
}

void func_8C63_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8C63_b28");
#endif
label_8C63:;
    /* $8C63: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0x03); FLAG_NZ(g_cpu.A);
label_8C65:;
    /* $8C65: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0x04); FLAG_NZ(g_cpu.A);
label_8C67:;
    /* $8C67: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0x05); FLAG_NZ(g_cpu.A);
label_8C69:;
    /* $8C69: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8C69); return;
}

void func_A261_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A261_b28");
#endif
label_A261:;
    /* $A261: 04 */ maybe_trigger_vblank(3); (void)nes_read(0x05); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A263:;
    /* $A263: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_A264:;
    /* $A264: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x0513); FLAG_NZ(g_cpu.A);
label_A267:;
    /* $A267: ED */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x0505); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A26A:;
    /* $A26A: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) goto label_A279;
label_A26C:;
    /* $A26C: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_A26D:;
    /* $A26D: 8A */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_A26E:;
    /* $A26E: 49 */ maybe_trigger_vblank(2); g_cpu.A ^= 0xFF; FLAG_NZ(g_cpu.A);
label_A270:;
    /* $A270: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x01 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x01); g_cpu.A=r&0xFF; }
label_A272:;
    /* $A272: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_A273:;
    /* $A273: 98 */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_A274:;
    /* $A274: 49 */ maybe_trigger_vblank(2); g_cpu.A ^= 0xFF; FLAG_NZ(g_cpu.A);
label_A276:;
    /* $A276: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x00 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x00); g_cpu.A=r&0xFF; }
label_A278:;
    /* $A278: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_A279:;
    /* $A279: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_A29E;
label_A27B:;
    /* $A27B: 8A */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_A27C:;
    /* $A27C: ED */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x0507); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A27F:;
    /* $A27F: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_A286;
label_A281:;
    /* $A281: ED */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x050F); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A284:;
    /* $A284: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) goto label_A29E;
label_A286:;
    /* $A286: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A288:;
    /* $A288: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x6128 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A28B:;
    /* $A28B: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x10; g_cpu.C=(g_cpu.A>=0x10)?1:0; FLAG_NZ(r&0xFF); }
label_A28D:;
    /* $A28D: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_A29E;
label_A28F:;
    /* $A28F: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x39; g_cpu.C=(g_cpu.A>=0x39)?1:0; FLAG_NZ(r&0xFF); }
label_A291:;
    /* $A291: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_A29E;
label_A293:;
    /* $A293: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x05; g_cpu.C=(g_cpu.A>=0x05)?1:0; FLAG_NZ(r&0xFF); }
label_A295:;
    /* $A295: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_A2A0;
label_A297:;
    /* $A297: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x0501); FLAG_NZ(g_cpu.A);
label_A29A:;
    /* $A29A: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x00; g_cpu.C=(g_cpu.A>=0x00)?1:0; FLAG_NZ(r&0xFF); }
label_A29C:;
    /* $A29C: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_A2A0;
label_A29E:;
    /* $A29E: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_A29F:;
    /* $A29F: 60 */ maybe_trigger_vblank(6); g_cpu.S += 2; /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A2A0:;
    /* $A2A0: AE */ maybe_trigger_vblank(4); g_cpu.X = nes_read(0x0501); FLAG_NZ(g_cpu.X);
label_A2A3:;
    /* $A2A3: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x82B0 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A2A6:;
    /* $A2A6: 85 */ maybe_trigger_vblank(3); nes_write(0x16, g_cpu.A);
label_A2A8:;
    /* $A2A8: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x82B8 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A2AB:;
    /* $A2AB: 85 */ maybe_trigger_vblank(3); nes_write(0x17, g_cpu.A);
label_A2AD:;
    /* $A2AD: 6C */ maybe_trigger_vblank(5); { uint16_t _jt = nes_read16zp(0x16); maybe_trigger_vblank(2); call_by_address(_jt); return; }
}

void func_A863_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A863_b28");
#endif
label_A863:;
    /* $A863: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xA863); return;
}

void func_8D61_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8D61_b28");
#endif
label_8D61:;
    /* $8D61: D6 */ maybe_trigger_vblank(6); { uint16_t a=(0x78 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8D63:;
    /* $8D63: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xFF; FLAG_NZ(g_cpu.X);
label_8D65:;
    /* $8D65: 8E */ maybe_trigger_vblank(4); nes_write(0x78D0, g_cpu.X);
label_8D68:;
    /* $8D68: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_8D69:;
    /* $8D69: 8E */ maybe_trigger_vblank(4); nes_write(0x78C9, g_cpu.X);
label_8D6C:;
    /* $8D6C: 8E */ maybe_trigger_vblank(4); nes_write(0x78D1, g_cpu.X);
label_8D6F:;
    /* $8D6F: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x9E92 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8D72:;
    /* $8D72: 3D */ maybe_trigger_vblank(4); g_cpu.A &= nes_read((0x9E93 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8D75:;
    /* $8D75: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0xFF; g_cpu.C=(g_cpu.A>=0xFF)?1:0; FLAG_NZ(r&0xFF); }
label_8D77:;
    /* $8D77: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_8D93;
label_8D79:;
    /* $8D79: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x9E92 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8D7C:;
    /* $8D7C: CD */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x055E); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8D7F:;
    /* $8D7F: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_8D8B;
label_8D81:;
    /* $8D81: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x9E93 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8D84:;
    /* $8D84: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0x01; FLAG_NZ(g_cpu.A);
label_8D86:;
    /* $8D86: CD */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x055F); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8D89:;
    /* $8D89: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_8D94;
label_8D8B:;
    /* $8D8B: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_8D8C:;
    /* $8D8C: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_8D8D:;
    /* $8D8D: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_8D8E:;
    /* $8D8E: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_8D8F:;
    /* $8D8F: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_8D90:;
    /* $8D90: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_8D91:;
    /* $8D91: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8D6F;
    }
label_8D93:;
    /* $8D93: 60 */ maybe_trigger_vblank(6); g_cpu.S += 2; /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_8D94:;
    /* $8D94: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_8D96:;
    /* $8D96: 85 */ maybe_trigger_vblank(3); nes_write(0x4B, g_cpu.A);
label_8D98:;
    /* $8D98: 85 */ maybe_trigger_vblank(3); nes_write(0x4C, g_cpu.A);
label_8D9A:;
    /* $8D9A: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x9E93 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8D9D:;
    /* $8D9D: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_8D9E:;
    /* $8D9E: 8D */ maybe_trigger_vblank(4); nes_write(0x78C8, g_cpu.A);
label_8DA1:;
    /* $8DA1: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x9E94 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8DA4:;
    /* $8DA4: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0xFF; g_cpu.C=(g_cpu.A>=0xFF)?1:0; FLAG_NZ(r&0xFF); }
label_8DA6:;
    /* $8DA6: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_8E13;
label_8DA8:;
    /* $8DA8: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0xFE; g_cpu.C=(g_cpu.A>=0xFE)?1:0; FLAG_NZ(r&0xFF); }
label_8DAA:;
    /* $8DAA: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_8DAF;
label_8DAC:;
    /* $8DAC: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xAE26, 28); return;
label_8DAF:;
    /* $8DAF: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8DB0:;
    /* $8DB0: 26 */ maybe_trigger_vblank(5); { uint16_t a=0x4B; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8DB2:;
    /* $8DB2: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8DB3:;
    /* $8DB3: 26 */ maybe_trigger_vblank(5); { uint16_t a=0x4B; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8DB5:;
    /* $8DB5: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8DB6:;
    /* $8DB6: 26 */ maybe_trigger_vblank(5); { uint16_t a=0x4B; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8DB8:;
    /* $8DB8: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8DB9:;
    /* $8DB9: 26 */ maybe_trigger_vblank(5); { uint16_t a=0x4B; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8DBB:;
    /* $8DBB: 8D */ maybe_trigger_vblank(4); nes_write(0x78CC, g_cpu.A);
label_8DBE:;
    /* $8DBE: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x4B); FLAG_NZ(g_cpu.A);
label_8DC0:;
    /* $8DC0: 8D */ maybe_trigger_vblank(4); nes_write(0x78CD, g_cpu.A);
label_8DC3:;
    /* $8DC3: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x9E95 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8DC6:;
    /* $8DC6: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8DC7:;
    /* $8DC7: 26 */ maybe_trigger_vblank(5); { uint16_t a=0x4C; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8DC9:;
    /* $8DC9: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8DCA:;
    /* $8DCA: 26 */ maybe_trigger_vblank(5); { uint16_t a=0x4C; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8DCC:;
    /* $8DCC: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8DCD:;
    /* $8DCD: 26 */ maybe_trigger_vblank(5); { uint16_t a=0x4C; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8DCF:;
    /* $8DCF: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8DD0:;
    /* $8DD0: 26 */ maybe_trigger_vblank(5); { uint16_t a=0x4C; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8DD2:;
    /* $8DD2: 8D */ maybe_trigger_vblank(4); nes_write(0x78CE, g_cpu.A);
label_8DD5:;
    /* $8DD5: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_8DD6:;
    /* $8DD6: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x4C); FLAG_NZ(g_cpu.A);
label_8DD8:;
    /* $8DD8: 8D */ maybe_trigger_vblank(4); nes_write(0x78CF, g_cpu.A);
label_8DDB:;
    /* $8DDB: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x9E97 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8DDE:;
    /* $8DDE: 48 */ maybe_trigger_vblank(3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_8DDF:;
    /* $8DDF: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x9E96 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8DE2:;
    /* $8DE2: 48 */ maybe_trigger_vblank(3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_8DE3:;
    /* $8DE3: AE */ maybe_trigger_vblank(4); g_cpu.X = nes_read(0x78CC); FLAG_NZ(g_cpu.X);
label_8DE6:;
    /* $8DE6: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0DE8); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_EF90(); g_code_window_base = _swb; }
if (g_cpu.S != _cbs) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8DE6, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8DE9:;
    /* $8DE9: A4 */ maybe_trigger_vblank(3); g_cpu.Y = nes_read(0x10); FLAG_NZ(g_cpu.Y);
label_8DEB:;
    /* $8DEB: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x16) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8DED:;
    /* $8DED: 8D */ maybe_trigger_vblank(4); nes_write(0x78CA, g_cpu.A);
label_8DF0:;
    /* $8DF0: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_8DF1:;
    /* $8DF1: 91 */ maybe_trigger_vblank(6); nes_write((nes_read16zp(0x16) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_8DF3:;
    /* $8DF3: AE */ maybe_trigger_vblank(4); g_cpu.X = nes_read(0x78CC); FLAG_NZ(g_cpu.X);
label_8DF6:;
    /* $8DF6: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x78CE); FLAG_NZ(g_cpu.A);
label_8DF9:;
    /* $8DF9: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_8DFA:;
    /* $8DFA: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x10 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x10); g_cpu.A=r&0xFF; }
label_8DFC:;
    /* $8DFC: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_8DFD:;
    /* $8DFD: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0DFF); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_EF90(); g_code_window_base = _swb; }
if (g_cpu.S != _cbs) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8DFD, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8E00:;
    /* $8E00: A4 */ maybe_trigger_vblank(3); g_cpu.Y = nes_read(0x10); FLAG_NZ(g_cpu.Y);
label_8E02:;
    /* $8E02: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x16) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8E04:;
    /* $8E04: 8D */ maybe_trigger_vblank(4); nes_write(0x78CB, g_cpu.A);
label_8E07:;
    /* $8E07: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_8E08:;
    /* $8E08: 91 */ maybe_trigger_vblank(6); nes_write((nes_read16zp(0x16) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_8E0A:;
    /* $8E0A: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_8E0C:;
    /* $8E0C: 8D */ maybe_trigger_vblank(4); nes_write(0x78C9, g_cpu.A);
label_8E0F:;
    /* $8E0F: 8D */ maybe_trigger_vblank(4); nes_write(0x78D1, g_cpu.A);
label_8E12:;
    /* $8E12: 60 */ maybe_trigger_vblank(6); g_cpu.S += 2; /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_8E13:;
    /* $8E13: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x9E95 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8E16:;
    /* $8E16: 8D */ maybe_trigger_vblank(4); nes_write(0x78C9, g_cpu.A);
label_8E19:;
    /* $8E19: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x9E96 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8E1C:;
    /* $8E1C: 8D */ maybe_trigger_vblank(4); nes_write(0x78CA, g_cpu.A);
label_8E1F:;
    /* $8E1F: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x9E97 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8E22:;
    /* $8E22: 8D */ maybe_trigger_vblank(4); nes_write(0x78CB, g_cpu.A);
label_8E25:;
    /* $8E25: 60 */ maybe_trigger_vblank(6); g_cpu.S += 2; /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_98C8_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_98C8_b28");
#endif
label_98C8:;
    /* $98C8: BC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0xBC40 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_98CB:;
    /* $98CB: 4D */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read(0x4248); FLAG_NZ(g_cpu.A);
label_98CE:;
    /* $98CE: 44 */ maybe_trigger_vblank(3); (void)nes_read(0x38); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_98D0:;
    /* $98D0: BC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0x5607 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_98D3:;
    /* $98D3: 40 */ maybe_trigger_vblank(6); /* RTI */ g_cpu.S++; { uint8_t p=g_ram[0x100+g_cpu.S]; g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1; g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
    g_cpu.S++; { uint8_t _rti_lo = g_ram[0x100+g_cpu.S];
    g_cpu.S++; uint8_t _rti_hi = g_ram[0x100+g_cpu.S];
    g_rti_target = (_rti_hi << 8) | _rti_lo; }
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_8D63_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8D63_b28");
#endif
label_8D63:;
    /* $8D63: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xFF; FLAG_NZ(g_cpu.X);
label_8D65:;
    /* $8D65: 8E */ maybe_trigger_vblank(4); nes_write(0x78D0, g_cpu.X);
label_8D68:;
    /* $8D68: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_8D69:;
    /* $8D69: 8E */ maybe_trigger_vblank(4); nes_write(0x78C9, g_cpu.X);
label_8D6C:;
    /* $8D6C: 8E */ maybe_trigger_vblank(4); nes_write(0x78D1, g_cpu.X);
label_8D6F:;
    /* $8D6F: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x9E92 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8D72:;
    /* $8D72: 3D */ maybe_trigger_vblank(4); g_cpu.A &= nes_read((0x9E93 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8D75:;
    /* $8D75: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0xFF; g_cpu.C=(g_cpu.A>=0xFF)?1:0; FLAG_NZ(r&0xFF); }
label_8D77:;
    /* $8D77: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_8D93;
label_8D79:;
    /* $8D79: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x9E92 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8D7C:;
    /* $8D7C: CD */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x055E); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8D7F:;
    /* $8D7F: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_8D8B;
label_8D81:;
    /* $8D81: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x9E93 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8D84:;
    /* $8D84: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0x01; FLAG_NZ(g_cpu.A);
label_8D86:;
    /* $8D86: CD */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x055F); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8D89:;
    /* $8D89: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_8D94;
label_8D8B:;
    /* $8D8B: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_8D8C:;
    /* $8D8C: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_8D8D:;
    /* $8D8D: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_8D8E:;
    /* $8D8E: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_8D8F:;
    /* $8D8F: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_8D90:;
    /* $8D90: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_8D91:;
    /* $8D91: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8D6F;
    }
label_8D93:;
    /* $8D93: 60 */ maybe_trigger_vblank(6); g_cpu.S += 2; /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_8D94:;
    /* $8D94: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_8D96:;
    /* $8D96: 85 */ maybe_trigger_vblank(3); nes_write(0x4B, g_cpu.A);
label_8D98:;
    /* $8D98: 85 */ maybe_trigger_vblank(3); nes_write(0x4C, g_cpu.A);
label_8D9A:;
    /* $8D9A: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x9E93 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8D9D:;
    /* $8D9D: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_8D9E:;
    /* $8D9E: 8D */ maybe_trigger_vblank(4); nes_write(0x78C8, g_cpu.A);
label_8DA1:;
    /* $8DA1: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x9E94 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8DA4:;
    /* $8DA4: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0xFF; g_cpu.C=(g_cpu.A>=0xFF)?1:0; FLAG_NZ(r&0xFF); }
label_8DA6:;
    /* $8DA6: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_8E13;
label_8DA8:;
    /* $8DA8: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0xFE; g_cpu.C=(g_cpu.A>=0xFE)?1:0; FLAG_NZ(r&0xFF); }
label_8DAA:;
    /* $8DAA: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_8DAF;
label_8DAC:;
    /* $8DAC: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xAE26, 28); return;
label_8DAF:;
    /* $8DAF: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8DB0:;
    /* $8DB0: 26 */ maybe_trigger_vblank(5); { uint16_t a=0x4B; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8DB2:;
    /* $8DB2: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8DB3:;
    /* $8DB3: 26 */ maybe_trigger_vblank(5); { uint16_t a=0x4B; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8DB5:;
    /* $8DB5: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8DB6:;
    /* $8DB6: 26 */ maybe_trigger_vblank(5); { uint16_t a=0x4B; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8DB8:;
    /* $8DB8: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8DB9:;
    /* $8DB9: 26 */ maybe_trigger_vblank(5); { uint16_t a=0x4B; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8DBB:;
    /* $8DBB: 8D */ maybe_trigger_vblank(4); nes_write(0x78CC, g_cpu.A);
label_8DBE:;
    /* $8DBE: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x4B); FLAG_NZ(g_cpu.A);
label_8DC0:;
    /* $8DC0: 8D */ maybe_trigger_vblank(4); nes_write(0x78CD, g_cpu.A);
label_8DC3:;
    /* $8DC3: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x9E95 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8DC6:;
    /* $8DC6: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8DC7:;
    /* $8DC7: 26 */ maybe_trigger_vblank(5); { uint16_t a=0x4C; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8DC9:;
    /* $8DC9: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8DCA:;
    /* $8DCA: 26 */ maybe_trigger_vblank(5); { uint16_t a=0x4C; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8DCC:;
    /* $8DCC: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8DCD:;
    /* $8DCD: 26 */ maybe_trigger_vblank(5); { uint16_t a=0x4C; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8DCF:;
    /* $8DCF: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8DD0:;
    /* $8DD0: 26 */ maybe_trigger_vblank(5); { uint16_t a=0x4C; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8DD2:;
    /* $8DD2: 8D */ maybe_trigger_vblank(4); nes_write(0x78CE, g_cpu.A);
label_8DD5:;
    /* $8DD5: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_8DD6:;
    /* $8DD6: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x4C); FLAG_NZ(g_cpu.A);
label_8DD8:;
    /* $8DD8: 8D */ maybe_trigger_vblank(4); nes_write(0x78CF, g_cpu.A);
label_8DDB:;
    /* $8DDB: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x9E97 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8DDE:;
    /* $8DDE: 48 */ maybe_trigger_vblank(3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_8DDF:;
    /* $8DDF: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x9E96 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8DE2:;
    /* $8DE2: 48 */ maybe_trigger_vblank(3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_8DE3:;
    /* $8DE3: AE */ maybe_trigger_vblank(4); g_cpu.X = nes_read(0x78CC); FLAG_NZ(g_cpu.X);
label_8DE6:;
    /* $8DE6: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0DE8); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_EF90(); g_code_window_base = _swb; }
if (g_cpu.S != _cbs) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8DE6, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8DE9:;
    /* $8DE9: A4 */ maybe_trigger_vblank(3); g_cpu.Y = nes_read(0x10); FLAG_NZ(g_cpu.Y);
label_8DEB:;
    /* $8DEB: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x16) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8DED:;
    /* $8DED: 8D */ maybe_trigger_vblank(4); nes_write(0x78CA, g_cpu.A);
label_8DF0:;
    /* $8DF0: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_8DF1:;
    /* $8DF1: 91 */ maybe_trigger_vblank(6); nes_write((nes_read16zp(0x16) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_8DF3:;
    /* $8DF3: AE */ maybe_trigger_vblank(4); g_cpu.X = nes_read(0x78CC); FLAG_NZ(g_cpu.X);
label_8DF6:;
    /* $8DF6: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x78CE); FLAG_NZ(g_cpu.A);
label_8DF9:;
    /* $8DF9: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_8DFA:;
    /* $8DFA: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x10 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x10); g_cpu.A=r&0xFF; }
label_8DFC:;
    /* $8DFC: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_8DFD:;
    /* $8DFD: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0DFF); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_EF90(); g_code_window_base = _swb; }
if (g_cpu.S != _cbs) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8DFD, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8E00:;
    /* $8E00: A4 */ maybe_trigger_vblank(3); g_cpu.Y = nes_read(0x10); FLAG_NZ(g_cpu.Y);
label_8E02:;
    /* $8E02: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x16) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8E04:;
    /* $8E04: 8D */ maybe_trigger_vblank(4); nes_write(0x78CB, g_cpu.A);
label_8E07:;
    /* $8E07: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_8E08:;
    /* $8E08: 91 */ maybe_trigger_vblank(6); nes_write((nes_read16zp(0x16) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_8E0A:;
    /* $8E0A: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_8E0C:;
    /* $8E0C: 8D */ maybe_trigger_vblank(4); nes_write(0x78C9, g_cpu.A);
label_8E0F:;
    /* $8E0F: 8D */ maybe_trigger_vblank(4); nes_write(0x78D1, g_cpu.A);
label_8E12:;
    /* $8E12: 60 */ maybe_trigger_vblank(6); g_cpu.S += 2; /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_8E13:;
    /* $8E13: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x9E95 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8E16:;
    /* $8E16: 8D */ maybe_trigger_vblank(4); nes_write(0x78C9, g_cpu.A);
label_8E19:;
    /* $8E19: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x9E96 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8E1C:;
    /* $8E1C: 8D */ maybe_trigger_vblank(4); nes_write(0x78CA, g_cpu.A);
label_8E1F:;
    /* $8E1F: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x9E97 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8E22:;
    /* $8E22: 8D */ maybe_trigger_vblank(4); nes_write(0x78CB, g_cpu.A);
label_8E25:;
    /* $8E25: 60 */ maybe_trigger_vblank(6); g_cpu.S += 2; /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_8DAD_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8DAD_b28");
#endif
label_8DAD:;
    /* $8DAD: 26 */ maybe_trigger_vblank(5); { uint16_t a=0xAE; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8DAF:;
    /* $8DAF: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8DB0:;
    /* $8DB0: 26 */ maybe_trigger_vblank(5); { uint16_t a=0x4B; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8DB2:;
    /* $8DB2: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8DB3:;
    /* $8DB3: 26 */ maybe_trigger_vblank(5); { uint16_t a=0x4B; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8DB5:;
    /* $8DB5: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8DB6:;
    /* $8DB6: 26 */ maybe_trigger_vblank(5); { uint16_t a=0x4B; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8DB8:;
    /* $8DB8: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8DB9:;
    /* $8DB9: 26 */ maybe_trigger_vblank(5); { uint16_t a=0x4B; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8DBB:;
    /* $8DBB: 8D */ maybe_trigger_vblank(4); nes_write(0x78CC, g_cpu.A);
label_8DBE:;
    /* $8DBE: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x4B); FLAG_NZ(g_cpu.A);
label_8DC0:;
    /* $8DC0: 8D */ maybe_trigger_vblank(4); nes_write(0x78CD, g_cpu.A);
label_8DC3:;
    /* $8DC3: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x9E95 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8DC6:;
    /* $8DC6: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8DC7:;
    /* $8DC7: 26 */ maybe_trigger_vblank(5); { uint16_t a=0x4C; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8DC9:;
    /* $8DC9: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8DCA:;
    /* $8DCA: 26 */ maybe_trigger_vblank(5); { uint16_t a=0x4C; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8DCC:;
    /* $8DCC: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8DCD:;
    /* $8DCD: 26 */ maybe_trigger_vblank(5); { uint16_t a=0x4C; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8DCF:;
    /* $8DCF: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8DD0:;
    /* $8DD0: 26 */ maybe_trigger_vblank(5); { uint16_t a=0x4C; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8DD2:;
    /* $8DD2: 8D */ maybe_trigger_vblank(4); nes_write(0x78CE, g_cpu.A);
label_8DD5:;
    /* $8DD5: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_8DD6:;
    /* $8DD6: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x4C); FLAG_NZ(g_cpu.A);
label_8DD8:;
    /* $8DD8: 8D */ maybe_trigger_vblank(4); nes_write(0x78CF, g_cpu.A);
label_8DDB:;
    /* $8DDB: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x9E97 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8DDE:;
    /* $8DDE: 48 */ maybe_trigger_vblank(3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_8DDF:;
    /* $8DDF: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x9E96 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8DE2:;
    /* $8DE2: 48 */ maybe_trigger_vblank(3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_8DE3:;
    /* $8DE3: AE */ maybe_trigger_vblank(4); g_cpu.X = nes_read(0x78CC); FLAG_NZ(g_cpu.X);
label_8DE6:;
    /* $8DE6: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0DE8); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_EF90(); g_code_window_base = _swb; }
if (g_cpu.S != _cbs) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8DE6, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8DE9:;
    /* $8DE9: A4 */ maybe_trigger_vblank(3); g_cpu.Y = nes_read(0x10); FLAG_NZ(g_cpu.Y);
label_8DEB:;
    /* $8DEB: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x16) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8DED:;
    /* $8DED: 8D */ maybe_trigger_vblank(4); nes_write(0x78CA, g_cpu.A);
label_8DF0:;
    /* $8DF0: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_8DF1:;
    /* $8DF1: 91 */ maybe_trigger_vblank(6); nes_write((nes_read16zp(0x16) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_8DF3:;
    /* $8DF3: AE */ maybe_trigger_vblank(4); g_cpu.X = nes_read(0x78CC); FLAG_NZ(g_cpu.X);
label_8DF6:;
    /* $8DF6: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x78CE); FLAG_NZ(g_cpu.A);
label_8DF9:;
    /* $8DF9: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_8DFA:;
    /* $8DFA: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x10 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x10); g_cpu.A=r&0xFF; }
label_8DFC:;
    /* $8DFC: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_8DFD:;
    /* $8DFD: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0DFF); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_EF90(); g_code_window_base = _swb; }
if (g_cpu.S != _cbs) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8DFD, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8E00:;
    /* $8E00: A4 */ maybe_trigger_vblank(3); g_cpu.Y = nes_read(0x10); FLAG_NZ(g_cpu.Y);
label_8E02:;
    /* $8E02: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x16) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8E04:;
    /* $8E04: 8D */ maybe_trigger_vblank(4); nes_write(0x78CB, g_cpu.A);
label_8E07:;
    /* $8E07: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_8E08:;
    /* $8E08: 91 */ maybe_trigger_vblank(6); nes_write((nes_read16zp(0x16) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_8E0A:;
    /* $8E0A: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_8E0C:;
    /* $8E0C: 8D */ maybe_trigger_vblank(4); nes_write(0x78C9, g_cpu.A);
label_8E0F:;
    /* $8E0F: 8D */ maybe_trigger_vblank(4); nes_write(0x78D1, g_cpu.A);
label_8E12:;
    /* $8E12: 60 */ maybe_trigger_vblank(6); g_cpu.S += 2; /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A3A3_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A3A3_b28");
#endif
label_A3A3:;
    /* $A3A3: 85 */ maybe_trigger_vblank(3); nes_write(0x4C, g_cpu.A);
label_A3A5:;
    /* $A3A5: 65 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x85); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A3A7:;
    /* $A3A7: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x02; FLAG_NZ(g_cpu.Y);
label_A3A9:;
    /* $A3A9: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x27) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A3AB:;
    /* $A3AB: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0xC0; FLAG_NZ(g_cpu.A);
label_A3AD:;
    /* $A3AD: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_A3B9;
label_A3AF:;
    /* $A3AF: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x05FB); FLAG_NZ(g_cpu.A);
label_A3B2:;
    /* $A3B2: 09 */ maybe_trigger_vblank(2); g_cpu.A |= 0x08; FLAG_NZ(g_cpu.A);
label_A3B4:;
    /* $A3B4: 8D */ maybe_trigger_vblank(4); nes_write(0x05FB, g_cpu.A);
label_A3B7:;
    /* $A3B7: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0390), 28); return; }
label_A3B9:;
    /* $A3B9: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_A3BA:;
    /* $A3BA: 60 */ maybe_trigger_vblank(6); g_cpu.S += 2; /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A4A3_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A4A3_b28");
#endif
label_A4A3:;
    /* $A4A3: 61 */ maybe_trigger_vblank(6); { uint8_t m=nes_read(nes_read16zp((0xA9 + g_cpu.X) & 0xFF)); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A4A5:;
    /* $A4A5: 14 */ maybe_trigger_vblank(4); (void)nes_read((0x8D + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A4A7:;
    /* $A4A7: 31 */ maybe_trigger_vblank(5); g_cpu.A &= nes_read((nes_read16zp(0x60) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A4A9:;
    /* $A4A9: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xC8; FLAG_NZ(g_cpu.A);
label_A4AB:;
    /* $A4AB: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0xA1; FLAG_NZ(g_cpu.Y);
label_A4AD:;
    /* $A4AD: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x01; FLAG_NZ(g_cpu.X);
label_A4AF:;
    /* $A4AF: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint16_t _rp = (uint16_t)(g_code_window_base | 0x04B1); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xCCA7, 28)) g_cpu.S += 2;
if (g_cpu.S != _cbs) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA4AF, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A4B2:;
    /* $A4B2: 4E */ maybe_trigger_vblank(6); { uint16_t a=0x0515; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_A4B5:;
    /* $A4B5: 60 */ maybe_trigger_vblank(6); g_cpu.S += 2; /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A4A4_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A4A4_b28");
#endif
label_A4A4:;
    /* $A4A4: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x14; FLAG_NZ(g_cpu.A);
label_A4A6:;
    /* $A4A6: 8D */ maybe_trigger_vblank(4); nes_write(0x6031, g_cpu.A);
label_A4A9:;
    /* $A4A9: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xC8; FLAG_NZ(g_cpu.A);
label_A4AB:;
    /* $A4AB: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0xA1; FLAG_NZ(g_cpu.Y);
label_A4AD:;
    /* $A4AD: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x01; FLAG_NZ(g_cpu.X);
label_A4AF:;
    /* $A4AF: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint16_t _rp = (uint16_t)(g_code_window_base | 0x04B1); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xCCA7, 28)) g_cpu.S += 2;
if (g_cpu.S != _cbs) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA4AF, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A4B2:;
    /* $A4B2: 4E */ maybe_trigger_vblank(6); { uint16_t a=0x0515; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_A4B5:;
    /* $A4B5: 60 */ maybe_trigger_vblank(6); g_cpu.S += 2; /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A6A5_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A6A5_b28");
#endif
label_A6A5:;
    /* $A6A5: 60 */ maybe_trigger_vblank(6); g_cpu.S += 2; /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A6A6_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A6A6_b28");
#endif
label_A6A6:;
    /* $A6A6: 85 */ maybe_trigger_vblank(3); nes_write(0x02, g_cpu.A);
label_A6A8:;
    /* $A6A8: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x60AB); FLAG_NZ(g_cpu.A);
label_A6AB:;
    /* $A6AB: 85 */ maybe_trigger_vblank(3); nes_write(0x03, g_cpu.A);
label_A6AD:;
    /* $A6AD: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x86C7, 28); return;
}

void func_8060_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8060_b28");
#endif
label_8060:;
    /* $8060: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) goto label_8076;
label_8062:;
    /* $8062: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0064); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xAABF, 28)) g_cpu.S += 2;
if (g_cpu.S != _cbs) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8062, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8065:;
    /* $8065: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x603D); FLAG_NZ(g_cpu.A);
label_8068:;
    /* $8068: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0x03; FLAG_NZ(g_cpu.A);
label_806A:;
    /* $806A: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_8071;
label_806C:;
    /* $806C: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x08; FLAG_NZ(g_cpu.A);
label_806E:;
    /* $806E: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0070); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F826(); g_code_window_base = _swb; }
if (g_cpu.S != _cbs) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x806E, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8071:;
    /* $8071: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_8072:;
    /* $8072: E0 */ maybe_trigger_vblank(2); { int r=g_cpu.X-0x64; g_cpu.C=(g_cpu.X>=0x64)?1:0; FLAG_NZ(r&0xFF); }
label_8074:;
    /* $8074: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_809C;
label_8076:;
    /* $8076: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x07; FLAG_NZ(g_cpu.X);
label_8078:;
    /* $8078: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xED5D + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_807B:;
    /* $807B: 85 */ maybe_trigger_vblank(3); nes_write(0x16, g_cpu.A);
label_807D:;
    /* $807D: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xED6D + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8080:;
    /* $8080: 85 */ maybe_trigger_vblank(3); nes_write(0x17, g_cpu.A);
label_8082:;
    /* $8082: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xED55 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8085:;
    /* $8085: 85 */ maybe_trigger_vblank(3); nes_write(0x18, g_cpu.A);
label_8087:;
    /* $8087: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xED65 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_808A:;
    /* $808A: 85 */ maybe_trigger_vblank(3); nes_write(0x19, g_cpu.A);
label_808C:;
    /* $808C: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_808E:;
    /* $808E: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x16) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8090:;
    /* $8090: 91 */ maybe_trigger_vblank(6); nes_write((nes_read16zp(0x18) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_8092:;
    /* $8092: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_8093:;
    /* $8093: C0 */ maybe_trigger_vblank(2); { int r=g_cpu.Y-0xC0; g_cpu.C=(g_cpu.Y>=0xC0)?1:0; FLAG_NZ(r&0xFF); }
label_8095:;
    /* $8095: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_808E;
    }
label_8097:;
    /* $8097: CA */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_8098:;
    /* $8098: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8078;
    }
label_809A:;
    /* $809A: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xFF; FLAG_NZ(g_cpu.X);
label_809C:;
    /* $809C: 8E */ maybe_trigger_vblank(4); nes_write(0x0551, g_cpu.X);
label_809F:;
    /* $809F: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_80A1:;
    /* $80A1: 85 */ maybe_trigger_vblank(3); nes_write(0x07, g_cpu.A);
label_80A3:;
    /* $80A3: AE */ maybe_trigger_vblank(4); g_cpu.X = nes_read(0x055E); FLAG_NZ(g_cpu.X);
label_80A6:;
    /* $80A6: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x8F82 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_80A9:;
    /* $80A9: 85 */ maybe_trigger_vblank(3); nes_write(0x18, g_cpu.A);
label_80AB:;
    /* $80AB: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x90CB + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_80AE:;
    /* $80AE: 85 */ maybe_trigger_vblank(3); nes_write(0x19, g_cpu.A);
label_80B0:;
    /* $80B0: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x8F83 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_80B3:;
    /* $80B3: 85 */ maybe_trigger_vblank(3); nes_write(0x1A, g_cpu.A);
label_80B5:;
    /* $80B5: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x90CC + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_80B8:;
    /* $80B8: 85 */ maybe_trigger_vblank(3); nes_write(0x1B, g_cpu.A);
label_80BA:;
    /* $80BA: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x055F); FLAG_NZ(g_cpu.A);
label_80BD:;
    /* $80BD: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_80D3;
label_80BF:;
    /* $80BF: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x9082 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_80C2:;
    /* $80C2: 85 */ maybe_trigger_vblank(3); nes_write(0x18, g_cpu.A);
label_80C4:;
    /* $80C4: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x91CB + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_80C7:;
    /* $80C7: 85 */ maybe_trigger_vblank(3); nes_write(0x19, g_cpu.A);
label_80C9:;
    /* $80C9: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x9083 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_80CC:;
    /* $80CC: 85 */ maybe_trigger_vblank(3); nes_write(0x1A, g_cpu.A);
label_80CE:;
    /* $80CE: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x91CC + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_80D1:;
    /* $80D1: 85 */ maybe_trigger_vblank(3); nes_write(0x1B, g_cpu.A);
label_80D3:;
    /* $80D3: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x18); FLAG_NZ(g_cpu.A);
label_80D5:;
    /* $80D5: C5 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x1A); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_80D7:;
    /* $80D7: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_80FB;
label_80D9:;
    /* $80D9: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x19); FLAG_NZ(g_cpu.A);
label_80DB:;
    /* $80DB: C5 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x1B); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_80DD:;
    /* $80DD: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_80FB;
label_80DF:;
    /* $80DF: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint16_t _rp = (uint16_t)(g_code_window_base | 0x00E1); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xABAA, 28)) g_cpu.S += 2;
if (g_cpu.S != _cbs) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x80DF, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_80E2:;
    /* $80E2: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint16_t _rp = (uint16_t)(g_code_window_base | 0x00E4); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA9F0, 28)) g_cpu.S += 2;
if (g_cpu.S != _cbs) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x80E2, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_80E5:;
    /* $80E5: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint16_t _rp = (uint16_t)(g_code_window_base | 0x00E7); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xAED0, 28)) g_cpu.S += 2;
if (g_cpu.S != _cbs) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x80E5, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_80E8:;
    /* $80E8: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_80E9:;
    /* $80E9: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F02C(); g_code_window_base = _swb; } return;
label_80EC:;
    /* $80EC: E6 */ maybe_trigger_vblank(5); { uint16_t a=0x07; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_80EE:;
    /* $80EE: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x18); FLAG_NZ(g_cpu.A);
label_80F0:;
    /* $80F0: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_80F1:;
    /* $80F1: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x05 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x05); g_cpu.A=r&0xFF; }
label_80F3:;
    /* $80F3: 85 */ maybe_trigger_vblank(3); nes_write(0x18, g_cpu.A);
label_80F5:;
    /* $80F5: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_80D3;
    }
label_80F7:;
    /* $80F7: E6 */ maybe_trigger_vblank(5); { uint16_t a=0x19; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_80F9:;
    /* $80F9: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_80D3;
    }
label_80FB:;
    /* $80FB: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x03; FLAG_NZ(g_cpu.Y);
label_80FD:;
    /* $80FD: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x18) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_80FF:;
    /* $80FF: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0x70; FLAG_NZ(g_cpu.A);
label_8101:;
    /* $8101: 85 */ maybe_trigger_vblank(3); nes_write(0x00, g_cpu.A);
label_8103:;
    /* $8103: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_8105:;
    /* $8105: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x18) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8107:;
    /* $8107: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_8108:;
    /* $8108: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_8109:;
    /* $8109: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_810A:;
    /* $810A: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_810B:;
    /* $810B: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0x00); FLAG_NZ(g_cpu.A);
label_810D:;
    /* $810D: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x10; g_cpu.C=(g_cpu.A>=0x10)?1:0; FLAG_NZ(r&0xFF); }
label_810F:;
    /* $810F: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_8115;
label_8111:;
    /* $8111: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0x0F; FLAG_NZ(g_cpu.A);
label_8113:;
    /* $8113: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_80EC;
    }
label_8115:;
    /* $8115: 85 */ maybe_trigger_vblank(3); nes_write(0x00, g_cpu.A);
label_8117:;
    /* $8117: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x18) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8119:;
    /* $8119: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0x0F; FLAG_NZ(g_cpu.A);
label_811B:;
    /* $811B: 85 */ maybe_trigger_vblank(3); nes_write(0x01, g_cpu.A);
label_811D:;
    /* $811D: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_811E:;
    /* $811E: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x18) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8120:;
    /* $8120: 85 */ maybe_trigger_vblank(3); nes_write(0x02, g_cpu.A);
label_8122:;
    /* $8122: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xFF; FLAG_NZ(g_cpu.X);
label_8124:;
    /* $8124: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x01); FLAG_NZ(g_cpu.A);
label_8126:;
    /* $8126: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_8127:;
    /* $8127: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_8128:;
    /* $8128: ED */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x67EE); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_812B:;
    /* $812B: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8127;
    }
label_812D:;
    /* $812D: 6D */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x67EE); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8130:;
    /* $8130: 85 */ maybe_trigger_vblank(3); nes_write(0x6B, g_cpu.A);
label_8132:;
    /* $8132: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x02); FLAG_NZ(g_cpu.A);
label_8134:;
    /* $8134: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0xF0; FLAG_NZ(g_cpu.A);
label_8136:;
    /* $8136: 85 */ maybe_trigger_vblank(3); nes_write(0x6A, g_cpu.A);
label_8138:;
    /* $8138: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xC0; FLAG_NZ(g_cpu.A);
label_813A:;
    /* $813A: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint16_t _rp = (uint16_t)(g_code_window_base | 0x013C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC698, 28)) g_cpu.S += 2;
if (g_cpu.S != _cbs) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x813A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_813D:;
    /* $813D: 86 */ maybe_trigger_vblank(3); nes_write(0x6D, g_cpu.X);
label_813F:;
    /* $813F: 85 */ maybe_trigger_vblank(3); nes_write(0x6C, g_cpu.A);
label_8141:;
    /* $8141: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x02); FLAG_NZ(g_cpu.A);
label_8143:;
    /* $8143: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8144:;
    /* $8144: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8145:;
    /* $8145: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8146:;
    /* $8146: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8147:;
    /* $8147: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_8148:;
    /* $8148: 65 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x6C); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_814A:;
    /* $814A: 85 */ maybe_trigger_vblank(3); nes_write(0x6C, g_cpu.A);
label_814C:;
    /* $814C: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_8150;
label_814E:;
    /* $814E: E6 */ maybe_trigger_vblank(5); { uint16_t a=0x6D; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8150:;
    /* $8150: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0152); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA342, 28)) g_cpu.S += 2;
if (g_cpu.S != _cbs) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8150, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8153:;
    /* $8153: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_80EC;
    }
label_8155:;
    /* $8155: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x6A); FLAG_NZ(g_cpu.A);
label_8157:;
    /* $8157: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_8158:;
    /* $8158: E5 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0xDD); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_815A:;
    /* $815A: 85 */ maybe_trigger_vblank(3); nes_write(0x6A, g_cpu.A);
label_815C:;
    /* $815C: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x6B); FLAG_NZ(g_cpu.A);
label_815E:;
    /* $815E: E5 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0xDE); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8160:;
    /* $8160: 85 */ maybe_trigger_vblank(3); nes_write(0x6B, g_cpu.A);
label_8162:;
    /* $8162: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_816C;
label_8164:;
    /* $8164: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0xFF; g_cpu.C=(g_cpu.A>=0xFF)?1:0; FLAG_NZ(r&0xFF); }
label_8166:;
    /* $8166: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_817B;
label_8168:;
    /* $8168: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x6A); FLAG_NZ(g_cpu.A);
label_816A:;
    /* $816A: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) goto label_817B;
label_816C:;
    /* $816C: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x6C); FLAG_NZ(g_cpu.A);
label_816E:;
    /* $816E: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_816F:;
    /* $816F: E5 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0xE0); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8171:;
    /* $8171: 85 */ maybe_trigger_vblank(3); nes_write(0x6C, g_cpu.A);
label_8173:;
    /* $8173: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x6D); FLAG_NZ(g_cpu.A);
label_8175:;
    /* $8175: E5 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0xE1); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8177:;
    /* $8177: 85 */ maybe_trigger_vblank(3); nes_write(0x6D, g_cpu.A);
label_8179:;
    /* $8179: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_817E;
label_817B:;
    /* $817B: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xA285, 28); return;
label_817E:;
    /* $817E: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x00); FLAG_NZ(g_cpu.A);
label_8180:;
    /* $8180: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x10; g_cpu.C=(g_cpu.A>=0x10)?1:0; FLAG_NZ(r&0xFF); }
label_8182:;
    /* $8182: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_8187;
label_8184:;
    /* $8184: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xA291, 28); return;
label_8187:;
    /* $8187: AE */ maybe_trigger_vblank(4); g_cpu.X = nes_read(0x6620); FLAG_NZ(g_cpu.X);
label_818A:;
    /* $818A: AC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read(0x056B); FLAG_NZ(g_cpu.Y);
label_818D:;
    /* $818D: C4 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x07); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_818F:;
    /* $818F: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_8193;
label_8191:;
    /* $8191: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_8193:;
    /* $8193: BC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0xA301 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_8196:;
    /* $8196: 84 */ maybe_trigger_vblank(3); nes_write(0x09, g_cpu.Y);
label_8198:;
    /* $8198: BC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0xA305 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_819B:;
    /* $819B: 84 */ maybe_trigger_vblank(3); nes_write(0x04, g_cpu.Y);
label_819D:;
    /* $819D: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x0C; FLAG_NZ(g_cpu.Y);
label_819F:;
    /* $819F: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x08; g_cpu.C=(g_cpu.A>=0x08)?1:0; FLAG_NZ(r&0xFF); }
label_81A1:;
    /* $81A1: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_8220;
label_81A3:;
    /* $81A3: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_81F3;
label_81A5:;
    /* $81A5: AC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read(0x660B); FLAG_NZ(g_cpu.Y);
label_81A8:;
    /* $81A8: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x09; g_cpu.C=(g_cpu.A>=0x09)?1:0; FLAG_NZ(r&0xFF); }
label_81AA:;
    /* $81AA: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_81F3;
label_81AC:;
    /* $81AC: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x0D; g_cpu.C=(g_cpu.A>=0x0D)?1:0; FLAG_NZ(r&0xFF); }
label_81AE:;
    /* $81AE: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_81F8;
label_81B0:;
    /* $81B0: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_81D7;
label_81B2:;
    /* $81B2: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01B4); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA309, 28)) g_cpu.S += 2;
if (g_cpu.S != _cbs) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x81B2, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_81B5:;
    /* $81B5: AC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read(0x660A); FLAG_NZ(g_cpu.Y);
label_81B8:;
    /* $81B8: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01BA); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA288, 28)) g_cpu.S += 2;
if (g_cpu.S != _cbs) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x81B8, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_81BB:;
    /* $81BB: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x01; FLAG_NZ(g_cpu.Y);
label_81BD:;
    /* $81BD: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01BF); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA2A3, 28)) g_cpu.S += 2;
if (g_cpu.S != _cbs) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x81BD, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_81C0:;
    /* $81C0: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x02; FLAG_NZ(g_cpu.Y);
label_81C2:;
    /* $81C2: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01C4); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA2A3, 28)) g_cpu.S += 2;
if (g_cpu.S != _cbs) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x81C2, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_81C5:;
    /* $81C5: AE */ maybe_trigger_vblank(4); g_cpu.X = nes_read(0x0558); FLAG_NZ(g_cpu.X);
label_81C8:;
    /* $81C8: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xCABE + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_81CB:;
    /* $81CB: CD */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x07F3); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_81CE:;
    /* $81CE: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_81D4;
label_81D0:;
    /* $81D0: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_81D2:;
    /* $81D2: 85 */ maybe_trigger_vblank(3); nes_write(0x04, g_cpu.A);
label_81D4:;
    /* $81D4: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xA27E, 28); return;
label_81D7:;
    /* $81D7: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x0B; FLAG_NZ(g_cpu.Y);
label_81D9:;
    /* $81D9: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x0E; g_cpu.C=(g_cpu.A>=0x0E)?1:0; FLAG_NZ(r&0xFF); }
label_81DB:;
    /* $81DB: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_81F3;
label_81DD:;
    /* $81DD: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x0A; FLAG_NZ(g_cpu.Y);
label_81DF:;
    /* $81DF: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xFE; FLAG_NZ(g_cpu.X);
label_81E1:;
    /* $81E1: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x78D4); FLAG_NZ(g_cpu.A);
label_81E4:;
    /* $81E4: 30 */ maybe_trigger_vblank(2); if (g_cpu.N) goto label_81EB;
label_81E6:;
    /* $81E6: AC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read(0x6606); FLAG_NZ(g_cpu.Y);
label_81E9:;
    /* $81E9: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xFA; FLAG_NZ(g_cpu.X);
label_81EB:;
    /* $81EB: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x09); FLAG_NZ(g_cpu.A);
label_81ED:;
    /* $81ED: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0xFF; g_cpu.C=(g_cpu.A>=0xFF)?1:0; FLAG_NZ(r&0xFF); }
label_81EF:;
    /* $81EF: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_81F3;
label_81F1:;
    /* $81F1: 86 */ maybe_trigger_vblank(3); nes_write(0x09, g_cpu.X);
label_81F3:;
    /* $81F3: 84 */ maybe_trigger_vblank(3); nes_write(0x00, g_cpu.Y);
label_81F5:;
    /* $81F5: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xA274, 28); return;
label_81F8:;
    /* $81F8: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x00); FLAG_NZ(g_cpu.A);
label_81FA:;
    /* $81FA: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_81FB:;
    /* $81FB: E9 */ maybe_trigger_vblank(2); { uint8_t m=0x0A; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_81FD:;
    /* $81FD: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_81FE:;
    /* $81FE: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x78D4); FLAG_NZ(g_cpu.A);
label_8201:;
    /* $8201: 3D */ maybe_trigger_vblank(4); g_cpu.A &= nes_read((0xCABE + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8204:;
    /* $8204: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_8210;
label_8206:;
    /* $8206: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_8208:;
    /* $8208: 85 */ maybe_trigger_vblank(3); nes_write(0x04, g_cpu.A);
label_820A:;
    /* $820A: BC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0xA2FE + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_820D:;
    /* $820D: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xA1F3, 28); return;
label_8210:;
    /* $8210: E0 */ maybe_trigger_vblank(2); { int r=g_cpu.X-0x01; g_cpu.C=(g_cpu.X>=0x01)?1:0; FLAG_NZ(r&0xFF); }
label_8212:;
    /* $8212: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_821B;
label_8214:;
    /* $8214: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_8216:;
    /* $8216: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0218); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA2A3, 28)) g_cpu.S += 2;
if (g_cpu.S != _cbs) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8216, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8219:;
    /* $8219: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x01; FLAG_NZ(g_cpu.X);
label_821B:;
    /* $821B: BC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0x6607 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_821E:;
    /* $821E: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_81F3;
    }
label_8220:;
    /* $8220: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x660D); FLAG_NZ(g_cpu.A);
label_8223:;
    /* $8223: 85 */ maybe_trigger_vblank(3); nes_write(0x08, g_cpu.A);
label_8225:;
    /* $8225: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x00); FLAG_NZ(g_cpu.A);
label_8227:;
    /* $8227: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_8228:;
    /* $8228: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_8229:;
    /* $8229: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x15 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x15); g_cpu.A=r&0xFF; }
label_822B:;
    /* $822B: 85 */ maybe_trigger_vblank(3); nes_write(0x00, g_cpu.A);
label_822D:;
    /* $822D: CA */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_822E:;
    /* $822E: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x78D2); FLAG_NZ(g_cpu.A);
label_8231:;
    /* $8231: 3D */ maybe_trigger_vblank(4); g_cpu.A &= nes_read((0xCABE + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8234:;
    /* $8234: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_8248;
label_8236:;
    /* $8236: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xFF; FLAG_NZ(g_cpu.A);
label_8238:;
    /* $8238: 85 */ maybe_trigger_vblank(3); nes_write(0x08, g_cpu.A);
label_823A:;
    /* $823A: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x603D); FLAG_NZ(g_cpu.A);
label_823D:;
    /* $823D: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0x04; FLAG_NZ(g_cpu.A);
label_823F:;
    /* $823F: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_8248;
label_8241:;
    /* $8241: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x00); FLAG_NZ(g_cpu.A);
label_8243:;
    /* $8243: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_8244:;
    /* $8244: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x11 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x11); g_cpu.A=r&0xFF; }
label_8246:;
    /* $8246: 85 */ maybe_trigger_vblank(3); nes_write(0x00, g_cpu.A);
label_8248:;
    /* $8248: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0xFA; FLAG_NZ(g_cpu.Y);
label_824A:;
    /* $824A: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x78D3); FLAG_NZ(g_cpu.A);
label_824D:;
    /* $824D: 3D */ maybe_trigger_vblank(4); g_cpu.A &= nes_read((0xCABE + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8250:;
    /* $8250: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_8254;
label_8252:;
    /* $8252: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0xFE; FLAG_NZ(g_cpu.Y);
label_8254:;
    /* $8254: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x09); FLAG_NZ(g_cpu.A);
label_8256:;
    /* $8256: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0xFF; g_cpu.C=(g_cpu.A>=0xFF)?1:0; FLAG_NZ(r&0xFF); }
label_8258:;
    /* $8258: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_8265;
label_825A:;
    /* $825A: 84 */ maybe_trigger_vblank(3); nes_write(0x09, g_cpu.Y);
label_825C:;
    /* $825C: C0 */ maybe_trigger_vblank(2); { int r=g_cpu.Y-0xFE; g_cpu.C=(g_cpu.Y>=0xFE)?1:0; FLAG_NZ(r&0xFF); }
label_825E:;
    /* $825E: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_8265;
label_8260:;
    /* $8260: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x660C); FLAG_NZ(g_cpu.A);
label_8263:;
    /* $8263: 85 */ maybe_trigger_vblank(3); nes_write(0x04, g_cpu.A);
label_8265:;
    /* $8265: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0267); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA309, 28)) g_cpu.S += 2;
if (g_cpu.S != _cbs) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8265, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8268:;
    /* $8268: A4 */ maybe_trigger_vblank(3); g_cpu.Y = nes_read(0x00); FLAG_NZ(g_cpu.Y);
label_826A:;
    /* $826A: 30 */ maybe_trigger_vblank(2); if (g_cpu.N) goto label_826F;
label_826C:;
    /* $826C: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint16_t _rp = (uint16_t)(g_code_window_base | 0x026E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA288, 28)) g_cpu.S += 2;
if (g_cpu.S != _cbs) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x826C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_826F:;
    /* $826F: A4 */ maybe_trigger_vblank(3); g_cpu.Y = nes_read(0x08); FLAG_NZ(g_cpu.Y);
label_8271:;
    /* $8271: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xA279, 28); return;
}

void func_A520_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A520_b28");
#endif
label_A520:;
    /* $A520: E0 */ maybe_trigger_vblank(2); { int r=g_cpu.X-0x60; g_cpu.C=(g_cpu.X>=0x60)?1:0; FLAG_NZ(r&0xFF); }
label_A522:;
    /* $A522: 49 */ maybe_trigger_vblank(2); g_cpu.A ^= 0xFF; FLAG_NZ(g_cpu.A);
label_A524:;
    /* $A524: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_A525:;
    /* $A525: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x01 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x01); g_cpu.A=r&0xFF; }
label_A527:;
    /* $A527: 9D */ maybe_trigger_vblank(5); nes_write((0x60E0 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A52A:;
    /* $A52A: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x60F2 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A52D:;
    /* $A52D: 49 */ maybe_trigger_vblank(2); g_cpu.A ^= 0xFF; FLAG_NZ(g_cpu.A);
label_A52F:;
    /* $A52F: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x00 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x00); g_cpu.A=r&0xFF; }
label_A531:;
    /* $A531: 9D */ maybe_trigger_vblank(5); nes_write((0x60F2 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A534:;
    /* $A534: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_A535:;
    /* $A535: 60 */ maybe_trigger_vblank(6); g_cpu.S += 2; /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_B0D7_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B0D7_b28");
#endif
label_B0D7:;
    /* $B0D7: 14 */ maybe_trigger_vblank(4); (void)nes_read((0x08 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_B0D9:;
    /* $B0D9: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x03 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_B0DB:;
    /* $B0DB: 80 */ maybe_trigger_vblank(2); /* NOP */
label_B0DD:;
    /* $B0DD: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xB0DD); return;
}

void func_AC0B_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AC0B_b28");
#endif
label_AC0B:;
    /* $AC0B: 16 */ maybe_trigger_vblank(6); { uint16_t a=(0x0C + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AC0D:;
    /* $AC0D: 0C */ maybe_trigger_vblank(4); (void)nes_read(0x0103); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AC10:;
    /* $AC10: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_AC11:;
    /* $AC11: 06 */ maybe_trigger_vblank(5); { uint16_t a=0x03; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AC13:;
    /* $AC13: 80 */ maybe_trigger_vblank(2); /* NOP */
label_AC15:;
    /* $AC15: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xAC15); return;
}

void func_8080_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8080_b28");
#endif
label_8080:;
    /* $8080: 85 */ maybe_trigger_vblank(3); nes_write(0x17, g_cpu.A);
label_8082:;
    /* $8082: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xED55 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8085:;
    /* $8085: 85 */ maybe_trigger_vblank(3); nes_write(0x18, g_cpu.A);
label_8087:;
    /* $8087: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xED65 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_808A:;
    /* $808A: 85 */ maybe_trigger_vblank(3); nes_write(0x19, g_cpu.A);
label_808C:;
    /* $808C: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_808E:;
    /* $808E: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x16) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8090:;
    /* $8090: 91 */ maybe_trigger_vblank(6); nes_write((nes_read16zp(0x18) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_8092:;
    /* $8092: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_8093:;
    /* $8093: C0 */ maybe_trigger_vblank(2); { int r=g_cpu.Y-0xC0; g_cpu.C=(g_cpu.Y>=0xC0)?1:0; FLAG_NZ(r&0xFF); }
label_8095:;
    /* $8095: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_808E;
    }
label_8097:;
    /* $8097: CA */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_8098:;
    /* $8098: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0078), 28); return; }
label_809A:;
    /* $809A: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xFF; FLAG_NZ(g_cpu.X);
label_809C:;
    /* $809C: 8E */ maybe_trigger_vblank(4); nes_write(0x0551, g_cpu.X);
label_809F:;
    /* $809F: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_80A1:;
    /* $80A1: 85 */ maybe_trigger_vblank(3); nes_write(0x07, g_cpu.A);
label_80A3:;
    /* $80A3: AE */ maybe_trigger_vblank(4); g_cpu.X = nes_read(0x055E); FLAG_NZ(g_cpu.X);
label_80A6:;
    /* $80A6: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x8F82 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_80A9:;
    /* $80A9: 85 */ maybe_trigger_vblank(3); nes_write(0x18, g_cpu.A);
label_80AB:;
    /* $80AB: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x90CB + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_80AE:;
    /* $80AE: 85 */ maybe_trigger_vblank(3); nes_write(0x19, g_cpu.A);
label_80B0:;
    /* $80B0: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x8F83 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_80B3:;
    /* $80B3: 85 */ maybe_trigger_vblank(3); nes_write(0x1A, g_cpu.A);
label_80B5:;
    /* $80B5: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x90CC + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_80B8:;
    /* $80B8: 85 */ maybe_trigger_vblank(3); nes_write(0x1B, g_cpu.A);
label_80BA:;
    /* $80BA: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x055F); FLAG_NZ(g_cpu.A);
label_80BD:;
    /* $80BD: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_80D3;
label_80BF:;
    /* $80BF: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x9082 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_80C2:;
    /* $80C2: 85 */ maybe_trigger_vblank(3); nes_write(0x18, g_cpu.A);
label_80C4:;
    /* $80C4: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x91CB + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_80C7:;
    /* $80C7: 85 */ maybe_trigger_vblank(3); nes_write(0x19, g_cpu.A);
label_80C9:;
    /* $80C9: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x9083 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_80CC:;
    /* $80CC: 85 */ maybe_trigger_vblank(3); nes_write(0x1A, g_cpu.A);
label_80CE:;
    /* $80CE: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x91CC + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_80D1:;
    /* $80D1: 85 */ maybe_trigger_vblank(3); nes_write(0x1B, g_cpu.A);
label_80D3:;
    /* $80D3: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x18); FLAG_NZ(g_cpu.A);
label_80D5:;
    /* $80D5: C5 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x1A); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_80D7:;
    /* $80D7: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_80FB;
label_80D9:;
    /* $80D9: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x19); FLAG_NZ(g_cpu.A);
label_80DB:;
    /* $80DB: C5 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x1B); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_80DD:;
    /* $80DD: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_80FB;
label_80DF:;
    /* $80DF: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint16_t _rp = (uint16_t)(g_code_window_base | 0x00E1); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xABAA, 28)) g_cpu.S += 2;
if (g_cpu.S != _cbs) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x80DF, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_80E2:;
    /* $80E2: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint16_t _rp = (uint16_t)(g_code_window_base | 0x00E4); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA9F0, 28)) g_cpu.S += 2;
if (g_cpu.S != _cbs) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x80E2, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_80E5:;
    /* $80E5: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint16_t _rp = (uint16_t)(g_code_window_base | 0x00E7); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xAED0, 28)) g_cpu.S += 2;
if (g_cpu.S != _cbs) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x80E5, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_80E8:;
    /* $80E8: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_80E9:;
    /* $80E9: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F02C(); g_code_window_base = _swb; } return;
label_80EC:;
    /* $80EC: E6 */ maybe_trigger_vblank(5); { uint16_t a=0x07; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_80EE:;
    /* $80EE: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x18); FLAG_NZ(g_cpu.A);
label_80F0:;
    /* $80F0: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_80F1:;
    /* $80F1: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x05 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x05); g_cpu.A=r&0xFF; }
label_80F3:;
    /* $80F3: 85 */ maybe_trigger_vblank(3); nes_write(0x18, g_cpu.A);
label_80F5:;
    /* $80F5: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_80D3;
    }
label_80F7:;
    /* $80F7: E6 */ maybe_trigger_vblank(5); { uint16_t a=0x19; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_80F9:;
    /* $80F9: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_80D3;
    }
label_80FB:;
    /* $80FB: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x03; FLAG_NZ(g_cpu.Y);
label_80FD:;
    /* $80FD: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x18) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_80FF:;
    /* $80FF: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0x70; FLAG_NZ(g_cpu.A);
label_8101:;
    /* $8101: 85 */ maybe_trigger_vblank(3); nes_write(0x00, g_cpu.A);
label_8103:;
    /* $8103: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_8105:;
    /* $8105: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x18) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8107:;
    /* $8107: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_8108:;
    /* $8108: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_8109:;
    /* $8109: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_810A:;
    /* $810A: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_810B:;
    /* $810B: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0x00); FLAG_NZ(g_cpu.A);
label_810D:;
    /* $810D: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x10; g_cpu.C=(g_cpu.A>=0x10)?1:0; FLAG_NZ(r&0xFF); }
label_810F:;
    /* $810F: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_8115;
label_8111:;
    /* $8111: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0x0F; FLAG_NZ(g_cpu.A);
label_8113:;
    /* $8113: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_80EC;
    }
label_8115:;
    /* $8115: 85 */ maybe_trigger_vblank(3); nes_write(0x00, g_cpu.A);
label_8117:;
    /* $8117: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x18) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8119:;
    /* $8119: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0x0F; FLAG_NZ(g_cpu.A);
label_811B:;
    /* $811B: 85 */ maybe_trigger_vblank(3); nes_write(0x01, g_cpu.A);
label_811D:;
    /* $811D: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_811E:;
    /* $811E: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x18) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8120:;
    /* $8120: 85 */ maybe_trigger_vblank(3); nes_write(0x02, g_cpu.A);
label_8122:;
    /* $8122: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xFF; FLAG_NZ(g_cpu.X);
label_8124:;
    /* $8124: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x01); FLAG_NZ(g_cpu.A);
label_8126:;
    /* $8126: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_8127:;
    /* $8127: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_8128:;
    /* $8128: ED */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x67EE); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_812B:;
    /* $812B: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8127;
    }
label_812D:;
    /* $812D: 6D */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x67EE); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8130:;
    /* $8130: 85 */ maybe_trigger_vblank(3); nes_write(0x6B, g_cpu.A);
label_8132:;
    /* $8132: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x02); FLAG_NZ(g_cpu.A);
label_8134:;
    /* $8134: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0xF0; FLAG_NZ(g_cpu.A);
label_8136:;
    /* $8136: 85 */ maybe_trigger_vblank(3); nes_write(0x6A, g_cpu.A);
label_8138:;
    /* $8138: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xC0; FLAG_NZ(g_cpu.A);
label_813A:;
    /* $813A: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint16_t _rp = (uint16_t)(g_code_window_base | 0x013C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC698, 28)) g_cpu.S += 2;
if (g_cpu.S != _cbs) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x813A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_813D:;
    /* $813D: 86 */ maybe_trigger_vblank(3); nes_write(0x6D, g_cpu.X);
label_813F:;
    /* $813F: 85 */ maybe_trigger_vblank(3); nes_write(0x6C, g_cpu.A);
label_8141:;
    /* $8141: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x02); FLAG_NZ(g_cpu.A);
label_8143:;
    /* $8143: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8144:;
    /* $8144: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8145:;
    /* $8145: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8146:;
    /* $8146: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8147:;
    /* $8147: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_8148:;
    /* $8148: 65 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x6C); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_814A:;
    /* $814A: 85 */ maybe_trigger_vblank(3); nes_write(0x6C, g_cpu.A);
label_814C:;
    /* $814C: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_8150;
label_814E:;
    /* $814E: E6 */ maybe_trigger_vblank(5); { uint16_t a=0x6D; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8150:;
    /* $8150: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0152); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA342, 28)) g_cpu.S += 2;
if (g_cpu.S != _cbs) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8150, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8153:;
    /* $8153: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_80EC;
    }
label_8155:;
    /* $8155: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x6A); FLAG_NZ(g_cpu.A);
label_8157:;
    /* $8157: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_8158:;
    /* $8158: E5 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0xDD); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_815A:;
    /* $815A: 85 */ maybe_trigger_vblank(3); nes_write(0x6A, g_cpu.A);
label_815C:;
    /* $815C: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x6B); FLAG_NZ(g_cpu.A);
label_815E:;
    /* $815E: E5 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0xDE); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8160:;
    /* $8160: 85 */ maybe_trigger_vblank(3); nes_write(0x6B, g_cpu.A);
label_8162:;
    /* $8162: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_816C;
label_8164:;
    /* $8164: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0xFF; g_cpu.C=(g_cpu.A>=0xFF)?1:0; FLAG_NZ(r&0xFF); }
label_8166:;
    /* $8166: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_817B;
label_8168:;
    /* $8168: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x6A); FLAG_NZ(g_cpu.A);
label_816A:;
    /* $816A: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) goto label_817B;
label_816C:;
    /* $816C: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x6C); FLAG_NZ(g_cpu.A);
label_816E:;
    /* $816E: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_816F:;
    /* $816F: E5 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0xE0); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8171:;
    /* $8171: 85 */ maybe_trigger_vblank(3); nes_write(0x6C, g_cpu.A);
label_8173:;
    /* $8173: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x6D); FLAG_NZ(g_cpu.A);
label_8175:;
    /* $8175: E5 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0xE1); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8177:;
    /* $8177: 85 */ maybe_trigger_vblank(3); nes_write(0x6D, g_cpu.A);
label_8179:;
    /* $8179: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_817E;
label_817B:;
    /* $817B: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xA285, 28); return;
label_817E:;
    /* $817E: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x00); FLAG_NZ(g_cpu.A);
label_8180:;
    /* $8180: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x10; g_cpu.C=(g_cpu.A>=0x10)?1:0; FLAG_NZ(r&0xFF); }
label_8182:;
    /* $8182: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_8187;
label_8184:;
    /* $8184: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xA291, 28); return;
label_8187:;
    /* $8187: AE */ maybe_trigger_vblank(4); g_cpu.X = nes_read(0x6620); FLAG_NZ(g_cpu.X);
label_818A:;
    /* $818A: AC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read(0x056B); FLAG_NZ(g_cpu.Y);
label_818D:;
    /* $818D: C4 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x07); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_818F:;
    /* $818F: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_8193;
label_8191:;
    /* $8191: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_8193:;
    /* $8193: BC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0xA301 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_8196:;
    /* $8196: 84 */ maybe_trigger_vblank(3); nes_write(0x09, g_cpu.Y);
label_8198:;
    /* $8198: BC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0xA305 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_819B:;
    /* $819B: 84 */ maybe_trigger_vblank(3); nes_write(0x04, g_cpu.Y);
label_819D:;
    /* $819D: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x0C; FLAG_NZ(g_cpu.Y);
label_819F:;
    /* $819F: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x08; g_cpu.C=(g_cpu.A>=0x08)?1:0; FLAG_NZ(r&0xFF); }
label_81A1:;
    /* $81A1: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_8220;
label_81A3:;
    /* $81A3: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_81F3;
label_81A5:;
    /* $81A5: AC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read(0x660B); FLAG_NZ(g_cpu.Y);
label_81A8:;
    /* $81A8: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x09; g_cpu.C=(g_cpu.A>=0x09)?1:0; FLAG_NZ(r&0xFF); }
label_81AA:;
    /* $81AA: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_81F3;
label_81AC:;
    /* $81AC: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x0D; g_cpu.C=(g_cpu.A>=0x0D)?1:0; FLAG_NZ(r&0xFF); }
label_81AE:;
    /* $81AE: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_81F8;
label_81B0:;
    /* $81B0: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_81D7;
label_81B2:;
    /* $81B2: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01B4); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA309, 28)) g_cpu.S += 2;
if (g_cpu.S != _cbs) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x81B2, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_81B5:;
    /* $81B5: AC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read(0x660A); FLAG_NZ(g_cpu.Y);
label_81B8:;
    /* $81B8: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01BA); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA288, 28)) g_cpu.S += 2;
if (g_cpu.S != _cbs) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x81B8, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_81BB:;
    /* $81BB: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x01; FLAG_NZ(g_cpu.Y);
label_81BD:;
    /* $81BD: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01BF); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA2A3, 28)) g_cpu.S += 2;
if (g_cpu.S != _cbs) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x81BD, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_81C0:;
    /* $81C0: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x02; FLAG_NZ(g_cpu.Y);
label_81C2:;
    /* $81C2: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01C4); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA2A3, 28)) g_cpu.S += 2;
if (g_cpu.S != _cbs) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x81C2, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_81C5:;
    /* $81C5: AE */ maybe_trigger_vblank(4); g_cpu.X = nes_read(0x0558); FLAG_NZ(g_cpu.X);
label_81C8:;
    /* $81C8: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xCABE + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_81CB:;
    /* $81CB: CD */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x07F3); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_81CE:;
    /* $81CE: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_81D4;
label_81D0:;
    /* $81D0: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_81D2:;
    /* $81D2: 85 */ maybe_trigger_vblank(3); nes_write(0x04, g_cpu.A);
label_81D4:;
    /* $81D4: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xA27E, 28); return;
label_81D7:;
    /* $81D7: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x0B; FLAG_NZ(g_cpu.Y);
label_81D9:;
    /* $81D9: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x0E; g_cpu.C=(g_cpu.A>=0x0E)?1:0; FLAG_NZ(r&0xFF); }
label_81DB:;
    /* $81DB: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_81F3;
label_81DD:;
    /* $81DD: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x0A; FLAG_NZ(g_cpu.Y);
label_81DF:;
    /* $81DF: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xFE; FLAG_NZ(g_cpu.X);
label_81E1:;
    /* $81E1: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x78D4); FLAG_NZ(g_cpu.A);
label_81E4:;
    /* $81E4: 30 */ maybe_trigger_vblank(2); if (g_cpu.N) goto label_81EB;
label_81E6:;
    /* $81E6: AC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read(0x6606); FLAG_NZ(g_cpu.Y);
label_81E9:;
    /* $81E9: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xFA; FLAG_NZ(g_cpu.X);
label_81EB:;
    /* $81EB: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x09); FLAG_NZ(g_cpu.A);
label_81ED:;
    /* $81ED: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0xFF; g_cpu.C=(g_cpu.A>=0xFF)?1:0; FLAG_NZ(r&0xFF); }
label_81EF:;
    /* $81EF: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_81F3;
label_81F1:;
    /* $81F1: 86 */ maybe_trigger_vblank(3); nes_write(0x09, g_cpu.X);
label_81F3:;
    /* $81F3: 84 */ maybe_trigger_vblank(3); nes_write(0x00, g_cpu.Y);
label_81F5:;
    /* $81F5: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xA274, 28); return;
label_81F8:;
    /* $81F8: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x00); FLAG_NZ(g_cpu.A);
label_81FA:;
    /* $81FA: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_81FB:;
    /* $81FB: E9 */ maybe_trigger_vblank(2); { uint8_t m=0x0A; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_81FD:;
    /* $81FD: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_81FE:;
    /* $81FE: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x78D4); FLAG_NZ(g_cpu.A);
label_8201:;
    /* $8201: 3D */ maybe_trigger_vblank(4); g_cpu.A &= nes_read((0xCABE + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8204:;
    /* $8204: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_8210;
label_8206:;
    /* $8206: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_8208:;
    /* $8208: 85 */ maybe_trigger_vblank(3); nes_write(0x04, g_cpu.A);
label_820A:;
    /* $820A: BC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0xA2FE + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_820D:;
    /* $820D: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xA1F3, 28); return;
label_8210:;
    /* $8210: E0 */ maybe_trigger_vblank(2); { int r=g_cpu.X-0x01; g_cpu.C=(g_cpu.X>=0x01)?1:0; FLAG_NZ(r&0xFF); }
label_8212:;
    /* $8212: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_821B;
label_8214:;
    /* $8214: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_8216:;
    /* $8216: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0218); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA2A3, 28)) g_cpu.S += 2;
if (g_cpu.S != _cbs) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8216, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8219:;
    /* $8219: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x01; FLAG_NZ(g_cpu.X);
label_821B:;
    /* $821B: BC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0x6607 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_821E:;
    /* $821E: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_81F3;
    }
label_8220:;
    /* $8220: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x660D); FLAG_NZ(g_cpu.A);
label_8223:;
    /* $8223: 85 */ maybe_trigger_vblank(3); nes_write(0x08, g_cpu.A);
label_8225:;
    /* $8225: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x00); FLAG_NZ(g_cpu.A);
label_8227:;
    /* $8227: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_8228:;
    /* $8228: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_8229:;
    /* $8229: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x15 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x15); g_cpu.A=r&0xFF; }
label_822B:;
    /* $822B: 85 */ maybe_trigger_vblank(3); nes_write(0x00, g_cpu.A);
label_822D:;
    /* $822D: CA */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_822E:;
    /* $822E: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x78D2); FLAG_NZ(g_cpu.A);
label_8231:;
    /* $8231: 3D */ maybe_trigger_vblank(4); g_cpu.A &= nes_read((0xCABE + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8234:;
    /* $8234: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_8248;
label_8236:;
    /* $8236: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xFF; FLAG_NZ(g_cpu.A);
label_8238:;
    /* $8238: 85 */ maybe_trigger_vblank(3); nes_write(0x08, g_cpu.A);
label_823A:;
    /* $823A: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x603D); FLAG_NZ(g_cpu.A);
label_823D:;
    /* $823D: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0x04; FLAG_NZ(g_cpu.A);
label_823F:;
    /* $823F: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_8248;
label_8241:;
    /* $8241: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x00); FLAG_NZ(g_cpu.A);
label_8243:;
    /* $8243: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_8244:;
    /* $8244: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x11 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x11); g_cpu.A=r&0xFF; }
label_8246:;
    /* $8246: 85 */ maybe_trigger_vblank(3); nes_write(0x00, g_cpu.A);
label_8248:;
    /* $8248: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0xFA; FLAG_NZ(g_cpu.Y);
label_824A:;
    /* $824A: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x78D3); FLAG_NZ(g_cpu.A);
label_824D:;
    /* $824D: 3D */ maybe_trigger_vblank(4); g_cpu.A &= nes_read((0xCABE + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8250:;
    /* $8250: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_8254;
label_8252:;
    /* $8252: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0xFE; FLAG_NZ(g_cpu.Y);
label_8254:;
    /* $8254: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x09); FLAG_NZ(g_cpu.A);
label_8256:;
    /* $8256: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0xFF; g_cpu.C=(g_cpu.A>=0xFF)?1:0; FLAG_NZ(r&0xFF); }
label_8258:;
    /* $8258: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_8265;
label_825A:;
    /* $825A: 84 */ maybe_trigger_vblank(3); nes_write(0x09, g_cpu.Y);
label_825C:;
    /* $825C: C0 */ maybe_trigger_vblank(2); { int r=g_cpu.Y-0xFE; g_cpu.C=(g_cpu.Y>=0xFE)?1:0; FLAG_NZ(r&0xFF); }
label_825E:;
    /* $825E: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_8265;
label_8260:;
    /* $8260: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x660C); FLAG_NZ(g_cpu.A);
label_8263:;
    /* $8263: 85 */ maybe_trigger_vblank(3); nes_write(0x04, g_cpu.A);
label_8265:;
    /* $8265: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0267); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA309, 28)) g_cpu.S += 2;
if (g_cpu.S != _cbs) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8265, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8268:;
    /* $8268: A4 */ maybe_trigger_vblank(3); g_cpu.Y = nes_read(0x00); FLAG_NZ(g_cpu.Y);
label_826A:;
    /* $826A: 30 */ maybe_trigger_vblank(2); if (g_cpu.N) goto label_826F;
label_826C:;
    /* $826C: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint16_t _rp = (uint16_t)(g_code_window_base | 0x026E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA288, 28)) g_cpu.S += 2;
if (g_cpu.S != _cbs) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x826C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_826F:;
    /* $826F: A4 */ maybe_trigger_vblank(3); g_cpu.Y = nes_read(0x08); FLAG_NZ(g_cpu.Y);
label_8271:;
    /* $8271: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xA279, 28); return;
}

void func_8180_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8180_b28");
#endif
label_8180:;
    /* $8180: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x10; g_cpu.C=(g_cpu.A>=0x10)?1:0; FLAG_NZ(r&0xFF); }
label_8182:;
    /* $8182: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_8187;
label_8184:;
    /* $8184: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xA291, 28); return;
label_8187:;
    /* $8187: AE */ maybe_trigger_vblank(4); g_cpu.X = nes_read(0x6620); FLAG_NZ(g_cpu.X);
label_818A:;
    /* $818A: AC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read(0x056B); FLAG_NZ(g_cpu.Y);
label_818D:;
    /* $818D: C4 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x07); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_818F:;
    /* $818F: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_8193;
label_8191:;
    /* $8191: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_8193:;
    /* $8193: BC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0xA301 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_8196:;
    /* $8196: 84 */ maybe_trigger_vblank(3); nes_write(0x09, g_cpu.Y);
label_8198:;
    /* $8198: BC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0xA305 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_819B:;
    /* $819B: 84 */ maybe_trigger_vblank(3); nes_write(0x04, g_cpu.Y);
label_819D:;
    /* $819D: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x0C; FLAG_NZ(g_cpu.Y);
label_819F:;
    /* $819F: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x08; g_cpu.C=(g_cpu.A>=0x08)?1:0; FLAG_NZ(r&0xFF); }
label_81A1:;
    /* $81A1: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_8220;
label_81A3:;
    /* $81A3: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_81F3;
label_81A5:;
    /* $81A5: AC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read(0x660B); FLAG_NZ(g_cpu.Y);
label_81A8:;
    /* $81A8: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x09; g_cpu.C=(g_cpu.A>=0x09)?1:0; FLAG_NZ(r&0xFF); }
label_81AA:;
    /* $81AA: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_81F3;
label_81AC:;
    /* $81AC: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x0D; g_cpu.C=(g_cpu.A>=0x0D)?1:0; FLAG_NZ(r&0xFF); }
label_81AE:;
    /* $81AE: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_81F8;
label_81B0:;
    /* $81B0: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_81D7;
label_81B2:;
    /* $81B2: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01B4); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA309, 28)) g_cpu.S += 2;
if (g_cpu.S != _cbs) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x81B2, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_81B5:;
    /* $81B5: AC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read(0x660A); FLAG_NZ(g_cpu.Y);
label_81B8:;
    /* $81B8: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01BA); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA288, 28)) g_cpu.S += 2;
if (g_cpu.S != _cbs) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x81B8, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_81BB:;
    /* $81BB: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x01; FLAG_NZ(g_cpu.Y);
label_81BD:;
    /* $81BD: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01BF); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA2A3, 28)) g_cpu.S += 2;
if (g_cpu.S != _cbs) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x81BD, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_81C0:;
    /* $81C0: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x02; FLAG_NZ(g_cpu.Y);
label_81C2:;
    /* $81C2: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01C4); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA2A3, 28)) g_cpu.S += 2;
if (g_cpu.S != _cbs) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x81C2, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_81C5:;
    /* $81C5: AE */ maybe_trigger_vblank(4); g_cpu.X = nes_read(0x0558); FLAG_NZ(g_cpu.X);
label_81C8:;
    /* $81C8: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xCABE + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_81CB:;
    /* $81CB: CD */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x07F3); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_81CE:;
    /* $81CE: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_81D4;
label_81D0:;
    /* $81D0: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_81D2:;
    /* $81D2: 85 */ maybe_trigger_vblank(3); nes_write(0x04, g_cpu.A);
label_81D4:;
    /* $81D4: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xA27E, 28); return;
label_81D7:;
    /* $81D7: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x0B; FLAG_NZ(g_cpu.Y);
label_81D9:;
    /* $81D9: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x0E; g_cpu.C=(g_cpu.A>=0x0E)?1:0; FLAG_NZ(r&0xFF); }
label_81DB:;
    /* $81DB: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_81F3;
label_81DD:;
    /* $81DD: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x0A; FLAG_NZ(g_cpu.Y);
label_81DF:;
    /* $81DF: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xFE; FLAG_NZ(g_cpu.X);
label_81E1:;
    /* $81E1: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x78D4); FLAG_NZ(g_cpu.A);
label_81E4:;
    /* $81E4: 30 */ maybe_trigger_vblank(2); if (g_cpu.N) goto label_81EB;
label_81E6:;
    /* $81E6: AC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read(0x6606); FLAG_NZ(g_cpu.Y);
label_81E9:;
    /* $81E9: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xFA; FLAG_NZ(g_cpu.X);
label_81EB:;
    /* $81EB: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x09); FLAG_NZ(g_cpu.A);
label_81ED:;
    /* $81ED: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0xFF; g_cpu.C=(g_cpu.A>=0xFF)?1:0; FLAG_NZ(r&0xFF); }
label_81EF:;
    /* $81EF: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_81F3;
label_81F1:;
    /* $81F1: 86 */ maybe_trigger_vblank(3); nes_write(0x09, g_cpu.X);
label_81F3:;
    /* $81F3: 84 */ maybe_trigger_vblank(3); nes_write(0x00, g_cpu.Y);
label_81F5:;
    /* $81F5: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xA274, 28); return;
label_81F8:;
    /* $81F8: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x00); FLAG_NZ(g_cpu.A);
label_81FA:;
    /* $81FA: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_81FB:;
    /* $81FB: E9 */ maybe_trigger_vblank(2); { uint8_t m=0x0A; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_81FD:;
    /* $81FD: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_81FE:;
    /* $81FE: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x78D4); FLAG_NZ(g_cpu.A);
label_8201:;
    /* $8201: 3D */ maybe_trigger_vblank(4); g_cpu.A &= nes_read((0xCABE + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8204:;
    /* $8204: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_8210;
label_8206:;
    /* $8206: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_8208:;
    /* $8208: 85 */ maybe_trigger_vblank(3); nes_write(0x04, g_cpu.A);
label_820A:;
    /* $820A: BC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0xA2FE + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_820D:;
    /* $820D: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xA1F3, 28); return;
label_8210:;
    /* $8210: E0 */ maybe_trigger_vblank(2); { int r=g_cpu.X-0x01; g_cpu.C=(g_cpu.X>=0x01)?1:0; FLAG_NZ(r&0xFF); }
label_8212:;
    /* $8212: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_821B;
label_8214:;
    /* $8214: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_8216:;
    /* $8216: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0218); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA2A3, 28)) g_cpu.S += 2;
if (g_cpu.S != _cbs) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8216, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8219:;
    /* $8219: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x01; FLAG_NZ(g_cpu.X);
label_821B:;
    /* $821B: BC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0x6607 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_821E:;
    /* $821E: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_81F3;
    }
label_8220:;
    /* $8220: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x660D); FLAG_NZ(g_cpu.A);
label_8223:;
    /* $8223: 85 */ maybe_trigger_vblank(3); nes_write(0x08, g_cpu.A);
label_8225:;
    /* $8225: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x00); FLAG_NZ(g_cpu.A);
label_8227:;
    /* $8227: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_8228:;
    /* $8228: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_8229:;
    /* $8229: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x15 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x15); g_cpu.A=r&0xFF; }
label_822B:;
    /* $822B: 85 */ maybe_trigger_vblank(3); nes_write(0x00, g_cpu.A);
label_822D:;
    /* $822D: CA */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_822E:;
    /* $822E: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x78D2); FLAG_NZ(g_cpu.A);
label_8231:;
    /* $8231: 3D */ maybe_trigger_vblank(4); g_cpu.A &= nes_read((0xCABE + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8234:;
    /* $8234: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_8248;
label_8236:;
    /* $8236: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xFF; FLAG_NZ(g_cpu.A);
label_8238:;
    /* $8238: 85 */ maybe_trigger_vblank(3); nes_write(0x08, g_cpu.A);
label_823A:;
    /* $823A: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x603D); FLAG_NZ(g_cpu.A);
label_823D:;
    /* $823D: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0x04; FLAG_NZ(g_cpu.A);
label_823F:;
    /* $823F: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_8248;
label_8241:;
    /* $8241: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x00); FLAG_NZ(g_cpu.A);
label_8243:;
    /* $8243: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_8244:;
    /* $8244: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x11 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x11); g_cpu.A=r&0xFF; }
label_8246:;
    /* $8246: 85 */ maybe_trigger_vblank(3); nes_write(0x00, g_cpu.A);
label_8248:;
    /* $8248: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0xFA; FLAG_NZ(g_cpu.Y);
label_824A:;
    /* $824A: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x78D3); FLAG_NZ(g_cpu.A);
label_824D:;
    /* $824D: 3D */ maybe_trigger_vblank(4); g_cpu.A &= nes_read((0xCABE + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8250:;
    /* $8250: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_8254;
label_8252:;
    /* $8252: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0xFE; FLAG_NZ(g_cpu.Y);
label_8254:;
    /* $8254: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x09); FLAG_NZ(g_cpu.A);
label_8256:;
    /* $8256: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0xFF; g_cpu.C=(g_cpu.A>=0xFF)?1:0; FLAG_NZ(r&0xFF); }
label_8258:;
    /* $8258: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_8265;
label_825A:;
    /* $825A: 84 */ maybe_trigger_vblank(3); nes_write(0x09, g_cpu.Y);
label_825C:;
    /* $825C: C0 */ maybe_trigger_vblank(2); { int r=g_cpu.Y-0xFE; g_cpu.C=(g_cpu.Y>=0xFE)?1:0; FLAG_NZ(r&0xFF); }
label_825E:;
    /* $825E: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_8265;
label_8260:;
    /* $8260: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x660C); FLAG_NZ(g_cpu.A);
label_8263:;
    /* $8263: 85 */ maybe_trigger_vblank(3); nes_write(0x04, g_cpu.A);
label_8265:;
    /* $8265: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0267); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA309, 28)) g_cpu.S += 2;
if (g_cpu.S != _cbs) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8265, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8268:;
    /* $8268: A4 */ maybe_trigger_vblank(3); g_cpu.Y = nes_read(0x00); FLAG_NZ(g_cpu.Y);
label_826A:;
    /* $826A: 30 */ maybe_trigger_vblank(2); if (g_cpu.N) goto label_826F;
label_826C:;
    /* $826C: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint16_t _rp = (uint16_t)(g_code_window_base | 0x026E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA288, 28)) g_cpu.S += 2;
if (g_cpu.S != _cbs) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x826C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_826F:;
    /* $826F: A4 */ maybe_trigger_vblank(3); g_cpu.Y = nes_read(0x08); FLAG_NZ(g_cpu.Y);
label_8271:;
    /* $8271: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xA279, 28); return;
}

void func_8182_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8182_b28");
#endif
label_8182:;
    /* $8182: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_8187;
label_8184:;
    /* $8184: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xA291, 28); return;
label_8187:;
    /* $8187: AE */ maybe_trigger_vblank(4); g_cpu.X = nes_read(0x6620); FLAG_NZ(g_cpu.X);
label_818A:;
    /* $818A: AC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read(0x056B); FLAG_NZ(g_cpu.Y);
label_818D:;
    /* $818D: C4 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x07); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_818F:;
    /* $818F: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_8193;
label_8191:;
    /* $8191: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_8193:;
    /* $8193: BC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0xA301 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_8196:;
    /* $8196: 84 */ maybe_trigger_vblank(3); nes_write(0x09, g_cpu.Y);
label_8198:;
    /* $8198: BC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0xA305 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_819B:;
    /* $819B: 84 */ maybe_trigger_vblank(3); nes_write(0x04, g_cpu.Y);
label_819D:;
    /* $819D: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x0C; FLAG_NZ(g_cpu.Y);
label_819F:;
    /* $819F: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x08; g_cpu.C=(g_cpu.A>=0x08)?1:0; FLAG_NZ(r&0xFF); }
label_81A1:;
    /* $81A1: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_8220;
label_81A3:;
    /* $81A3: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_81F3;
label_81A5:;
    /* $81A5: AC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read(0x660B); FLAG_NZ(g_cpu.Y);
label_81A8:;
    /* $81A8: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x09; g_cpu.C=(g_cpu.A>=0x09)?1:0; FLAG_NZ(r&0xFF); }
label_81AA:;
    /* $81AA: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_81F3;
label_81AC:;
    /* $81AC: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x0D; g_cpu.C=(g_cpu.A>=0x0D)?1:0; FLAG_NZ(r&0xFF); }
label_81AE:;
    /* $81AE: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_81F8;
label_81B0:;
    /* $81B0: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_81D7;
label_81B2:;
    /* $81B2: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01B4); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA309, 28)) g_cpu.S += 2;
if (g_cpu.S != _cbs) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x81B2, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_81B5:;
    /* $81B5: AC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read(0x660A); FLAG_NZ(g_cpu.Y);
label_81B8:;
    /* $81B8: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01BA); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA288, 28)) g_cpu.S += 2;
if (g_cpu.S != _cbs) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x81B8, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_81BB:;
    /* $81BB: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x01; FLAG_NZ(g_cpu.Y);
label_81BD:;
    /* $81BD: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01BF); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA2A3, 28)) g_cpu.S += 2;
if (g_cpu.S != _cbs) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x81BD, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_81C0:;
    /* $81C0: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x02; FLAG_NZ(g_cpu.Y);
label_81C2:;
    /* $81C2: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01C4); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA2A3, 28)) g_cpu.S += 2;
if (g_cpu.S != _cbs) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x81C2, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_81C5:;
    /* $81C5: AE */ maybe_trigger_vblank(4); g_cpu.X = nes_read(0x0558); FLAG_NZ(g_cpu.X);
label_81C8:;
    /* $81C8: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xCABE + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_81CB:;
    /* $81CB: CD */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x07F3); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_81CE:;
    /* $81CE: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_81D4;
label_81D0:;
    /* $81D0: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_81D2:;
    /* $81D2: 85 */ maybe_trigger_vblank(3); nes_write(0x04, g_cpu.A);
label_81D4:;
    /* $81D4: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xA27E, 28); return;
label_81D7:;
    /* $81D7: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x0B; FLAG_NZ(g_cpu.Y);
label_81D9:;
    /* $81D9: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x0E; g_cpu.C=(g_cpu.A>=0x0E)?1:0; FLAG_NZ(r&0xFF); }
label_81DB:;
    /* $81DB: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_81F3;
label_81DD:;
    /* $81DD: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x0A; FLAG_NZ(g_cpu.Y);
label_81DF:;
    /* $81DF: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xFE; FLAG_NZ(g_cpu.X);
label_81E1:;
    /* $81E1: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x78D4); FLAG_NZ(g_cpu.A);
label_81E4:;
    /* $81E4: 30 */ maybe_trigger_vblank(2); if (g_cpu.N) goto label_81EB;
label_81E6:;
    /* $81E6: AC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read(0x6606); FLAG_NZ(g_cpu.Y);
label_81E9:;
    /* $81E9: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xFA; FLAG_NZ(g_cpu.X);
label_81EB:;
    /* $81EB: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x09); FLAG_NZ(g_cpu.A);
label_81ED:;
    /* $81ED: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0xFF; g_cpu.C=(g_cpu.A>=0xFF)?1:0; FLAG_NZ(r&0xFF); }
label_81EF:;
    /* $81EF: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_81F3;
label_81F1:;
    /* $81F1: 86 */ maybe_trigger_vblank(3); nes_write(0x09, g_cpu.X);
label_81F3:;
    /* $81F3: 84 */ maybe_trigger_vblank(3); nes_write(0x00, g_cpu.Y);
label_81F5:;
    /* $81F5: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xA274, 28); return;
label_81F8:;
    /* $81F8: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x00); FLAG_NZ(g_cpu.A);
label_81FA:;
    /* $81FA: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_81FB:;
    /* $81FB: E9 */ maybe_trigger_vblank(2); { uint8_t m=0x0A; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_81FD:;
    /* $81FD: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_81FE:;
    /* $81FE: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x78D4); FLAG_NZ(g_cpu.A);
label_8201:;
    /* $8201: 3D */ maybe_trigger_vblank(4); g_cpu.A &= nes_read((0xCABE + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8204:;
    /* $8204: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_8210;
label_8206:;
    /* $8206: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_8208:;
    /* $8208: 85 */ maybe_trigger_vblank(3); nes_write(0x04, g_cpu.A);
label_820A:;
    /* $820A: BC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0xA2FE + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_820D:;
    /* $820D: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xA1F3, 28); return;
label_8210:;
    /* $8210: E0 */ maybe_trigger_vblank(2); { int r=g_cpu.X-0x01; g_cpu.C=(g_cpu.X>=0x01)?1:0; FLAG_NZ(r&0xFF); }
label_8212:;
    /* $8212: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_821B;
label_8214:;
    /* $8214: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_8216:;
    /* $8216: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0218); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA2A3, 28)) g_cpu.S += 2;
if (g_cpu.S != _cbs) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8216, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8219:;
    /* $8219: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x01; FLAG_NZ(g_cpu.X);
label_821B:;
    /* $821B: BC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0x6607 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_821E:;
    /* $821E: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_81F3;
    }
label_8220:;
    /* $8220: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x660D); FLAG_NZ(g_cpu.A);
label_8223:;
    /* $8223: 85 */ maybe_trigger_vblank(3); nes_write(0x08, g_cpu.A);
label_8225:;
    /* $8225: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x00); FLAG_NZ(g_cpu.A);
label_8227:;
    /* $8227: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_8228:;
    /* $8228: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_8229:;
    /* $8229: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x15 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x15); g_cpu.A=r&0xFF; }
label_822B:;
    /* $822B: 85 */ maybe_trigger_vblank(3); nes_write(0x00, g_cpu.A);
label_822D:;
    /* $822D: CA */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_822E:;
    /* $822E: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x78D2); FLAG_NZ(g_cpu.A);
label_8231:;
    /* $8231: 3D */ maybe_trigger_vblank(4); g_cpu.A &= nes_read((0xCABE + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8234:;
    /* $8234: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_8248;
label_8236:;
    /* $8236: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xFF; FLAG_NZ(g_cpu.A);
label_8238:;
    /* $8238: 85 */ maybe_trigger_vblank(3); nes_write(0x08, g_cpu.A);
label_823A:;
    /* $823A: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x603D); FLAG_NZ(g_cpu.A);
label_823D:;
    /* $823D: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0x04; FLAG_NZ(g_cpu.A);
label_823F:;
    /* $823F: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_8248;
label_8241:;
    /* $8241: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x00); FLAG_NZ(g_cpu.A);
label_8243:;
    /* $8243: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_8244:;
    /* $8244: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x11 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x11); g_cpu.A=r&0xFF; }
label_8246:;
    /* $8246: 85 */ maybe_trigger_vblank(3); nes_write(0x00, g_cpu.A);
label_8248:;
    /* $8248: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0xFA; FLAG_NZ(g_cpu.Y);
label_824A:;
    /* $824A: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x78D3); FLAG_NZ(g_cpu.A);
label_824D:;
    /* $824D: 3D */ maybe_trigger_vblank(4); g_cpu.A &= nes_read((0xCABE + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8250:;
    /* $8250: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_8254;
label_8252:;
    /* $8252: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0xFE; FLAG_NZ(g_cpu.Y);
label_8254:;
    /* $8254: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x09); FLAG_NZ(g_cpu.A);
label_8256:;
    /* $8256: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0xFF; g_cpu.C=(g_cpu.A>=0xFF)?1:0; FLAG_NZ(r&0xFF); }
label_8258:;
    /* $8258: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_8265;
label_825A:;
    /* $825A: 84 */ maybe_trigger_vblank(3); nes_write(0x09, g_cpu.Y);
label_825C:;
    /* $825C: C0 */ maybe_trigger_vblank(2); { int r=g_cpu.Y-0xFE; g_cpu.C=(g_cpu.Y>=0xFE)?1:0; FLAG_NZ(r&0xFF); }
label_825E:;
    /* $825E: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_8265;
label_8260:;
    /* $8260: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x660C); FLAG_NZ(g_cpu.A);
label_8263:;
    /* $8263: 85 */ maybe_trigger_vblank(3); nes_write(0x04, g_cpu.A);
label_8265:;
    /* $8265: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0267); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA309, 28)) g_cpu.S += 2;
if (g_cpu.S != _cbs) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8265, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8268:;
    /* $8268: A4 */ maybe_trigger_vblank(3); g_cpu.Y = nes_read(0x00); FLAG_NZ(g_cpu.Y);
label_826A:;
    /* $826A: 30 */ maybe_trigger_vblank(2); if (g_cpu.N) goto label_826F;
label_826C:;
    /* $826C: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint16_t _rp = (uint16_t)(g_code_window_base | 0x026E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA288, 28)) g_cpu.S += 2;
if (g_cpu.S != _cbs) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x826C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_826F:;
    /* $826F: A4 */ maybe_trigger_vblank(3); g_cpu.Y = nes_read(0x08); FLAG_NZ(g_cpu.Y);
label_8271:;
    /* $8271: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xA279, 28); return;
}

void func_8560_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8560_b28");
#endif
label_8560:;
    /* $8560: EC */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x03DA); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8563:;
    /* $8563: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8563); return;
}

void func_8616_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8616_b28");
#endif
label_8616:;
    /* $8616: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0xFA + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8618:;
    /* $8618: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8618); return;
}

void func_A017_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A017_b28");
#endif
label_A017:;
    /* $A017: 60 */ maybe_trigger_vblank(6); g_cpu.S += 2; /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A600_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A600_b28");
#endif
label_A600:;
    /* $A600: 40 */ maybe_trigger_vblank(6); /* RTI */ g_cpu.S++; { uint8_t p=g_ram[0x100+g_cpu.S]; g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1; g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
    g_cpu.S++; { uint8_t _rti_lo = g_ram[0x100+g_cpu.S];
    g_cpu.S++; uint8_t _rti_hi = g_ram[0x100+g_cpu.S];
    g_rti_target = (_rti_hi << 8) | _rti_lo; }
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_B168_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B168_b28");
#endif
label_B168:;
    /* $B168: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_B169:;
    /* $B169: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xB169); return;
}

void func_A617_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A617_b28");
#endif
label_A617:;
    /* $A617: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x8665 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A61A:;
    /* $A61A: 85 */ maybe_trigger_vblank(3); nes_write(0x01, g_cpu.A);
label_A61C:;
    /* $A61C: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x867F + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A61F:;
    /* $A61F: 85 */ maybe_trigger_vblank(3); nes_write(0x02, g_cpu.A);
label_A621:;
    /* $A621: 8A */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_A622:;
    /* $A622: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_A62D;
label_A624:;
    /* $A624: 06 */ maybe_trigger_vblank(5); { uint16_t a=0x00; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A626:;
    /* $A626: 26 */ maybe_trigger_vblank(5); { uint16_t a=0x01; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A628:;
    /* $A628: 26 */ maybe_trigger_vblank(5); { uint16_t a=0x02; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A62A:;
    /* $A62A: CA */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_A62B:;
    /* $A62B: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_A624;
    }
label_A62D:;
    /* $A62D: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x0593); FLAG_NZ(g_cpu.A);
label_A630:;
    /* $A630: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_A631:;
    /* $A631: 65 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x00); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A633:;
    /* $A633: 8D */ maybe_trigger_vblank(4); nes_write(0x0593, g_cpu.A);
label_A636:;
    /* $A636: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x0594); FLAG_NZ(g_cpu.A);
label_A639:;
    /* $A639: 65 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x01); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A63B:;
    /* $A63B: 8D */ maybe_trigger_vblank(4); nes_write(0x0594, g_cpu.A);
label_A63E:;
    /* $A63E: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x0595); FLAG_NZ(g_cpu.A);
label_A641:;
    /* $A641: 65 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x02); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A643:;
    /* $A643: 8D */ maybe_trigger_vblank(4); nes_write(0x0595, g_cpu.A);
label_A646:;
    /* $A646: 60 */ maybe_trigger_vblank(6); g_cpu.S += 2; /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A069_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A069_b28");
#endif
label_A069:;
    /* $A069: 81 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x81 + g_cpu.X) & 0xFF), g_cpu.A);
label_A06B:;
    /* $A06B: 80 */ maybe_trigger_vblank(2); /* NOP */
label_A06D:;
    /* $A06D: 80 */ maybe_trigger_vblank(2); /* NOP */
label_A06F:;
    /* $A06F: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_A070:;
    /* $A070: 60 */ maybe_trigger_vblank(6); g_cpu.S += 2; /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A800_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A800_b28");
#endif
label_A800:;
    /* $A800: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0x00; FLAG_NZ(g_cpu.A);
label_A802:;
    /* $A802: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xA802); return;
}

void func_8660_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8660_b28");
#endif
label_8660:;
    /* $8660: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x88 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8662:;
    /* $8662: 84 */ maybe_trigger_vblank(3); nes_write(0x00, g_cpu.Y);
label_8664:;
    /* $8664: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8665:;
    /* $8665: 26 */ maybe_trigger_vblank(5); { uint16_t a=0x00; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8667:;
    /* $8667: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8668:;
    /* $8668: 26 */ maybe_trigger_vblank(5); { uint16_t a=0x00; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_866A:;
    /* $866A: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_866B:;
    /* $866B: 7D */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x6611 + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_866E:;
    /* $866E: 9D */ maybe_trigger_vblank(5); nes_write((0x6611 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8671:;
    /* $8671: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x00); FLAG_NZ(g_cpu.A);
label_8673:;
    /* $8673: 7D */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x660E + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8676:;
    /* $8676: 9D */ maybe_trigger_vblank(5); nes_write((0x660E + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8679:;
    /* $8679: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_867B:;
    /* $867B: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x661D + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_867E:;
    /* $867E: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) goto label_8681;
label_8680:;
    /* $8680: 88 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_8681:;
    /* $8681: 84 */ maybe_trigger_vblank(3); nes_write(0x00, g_cpu.Y);
label_8683:;
    /* $8683: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8684:;
    /* $8684: 26 */ maybe_trigger_vblank(5); { uint16_t a=0x00; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8686:;
    /* $8686: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8687:;
    /* $8687: 26 */ maybe_trigger_vblank(5); { uint16_t a=0x00; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8689:;
    /* $8689: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_868A:;
    /* $868A: 7D */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x661A + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_868D:;
    /* $868D: 9D */ maybe_trigger_vblank(5); nes_write((0x661A + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8690:;
    /* $8690: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x00); FLAG_NZ(g_cpu.A);
label_8692:;
    /* $8692: 7D */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x6617 + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8695:;
    /* $8695: 9D */ maybe_trigger_vblank(5); nes_write((0x6617 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8698:;
    /* $8698: CA */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_8699:;
    /* $8699: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) { call_by_address_tail((uint16_t)(g_code_window_base | 0x061D), 28); return; }
label_869B:;
    /* $869B: 60 */ maybe_trigger_vblank(6); g_cpu.S += 2; /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A611_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A611_b28");
#endif
label_A611:;
    /* $A611: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_A612:;
    /* $A612: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x864B + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A615:;
    /* $A615: 85 */ maybe_trigger_vblank(3); nes_write(0x00, g_cpu.A);
label_A617:;
    /* $A617: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x8665 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A61A:;
    /* $A61A: 85 */ maybe_trigger_vblank(3); nes_write(0x01, g_cpu.A);
label_A61C:;
    /* $A61C: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x867F + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A61F:;
    /* $A61F: 85 */ maybe_trigger_vblank(3); nes_write(0x02, g_cpu.A);
label_A621:;
    /* $A621: 8A */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_A622:;
    /* $A622: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_A62D;
label_A624:;
    /* $A624: 06 */ maybe_trigger_vblank(5); { uint16_t a=0x00; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A626:;
    /* $A626: 26 */ maybe_trigger_vblank(5); { uint16_t a=0x01; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A628:;
    /* $A628: 26 */ maybe_trigger_vblank(5); { uint16_t a=0x02; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A62A:;
    /* $A62A: CA */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_A62B:;
    /* $A62B: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_A624;
    }
label_A62D:;
    /* $A62D: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x0593); FLAG_NZ(g_cpu.A);
label_A630:;
    /* $A630: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_A631:;
    /* $A631: 65 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x00); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A633:;
    /* $A633: 8D */ maybe_trigger_vblank(4); nes_write(0x0593, g_cpu.A);
label_A636:;
    /* $A636: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x0594); FLAG_NZ(g_cpu.A);
label_A639:;
    /* $A639: 65 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x01); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A63B:;
    /* $A63B: 8D */ maybe_trigger_vblank(4); nes_write(0x0594, g_cpu.A);
label_A63E:;
    /* $A63E: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x0595); FLAG_NZ(g_cpu.A);
label_A641:;
    /* $A641: 65 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x02); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A643:;
    /* $A643: 8D */ maybe_trigger_vblank(4); nes_write(0x0595, g_cpu.A);
label_A646:;
    /* $A646: 60 */ maybe_trigger_vblank(6); g_cpu.S += 2; /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A54C_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A54C_b28");
#endif
label_A54C:;
    /* $A54C: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x14; FLAG_NZ(g_cpu.A);
label_A54E:;
    /* $A54E: 8D */ maybe_trigger_vblank(4); nes_write(0x6031, g_cpu.A);
label_A551:;
    /* $A551: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x03; FLAG_NZ(g_cpu.A);
label_A553:;
    /* $A553: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0xA7; FLAG_NZ(g_cpu.Y);
label_A555:;
    /* $A555: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0557); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E302(); g_code_window_base = _swb; }
if (g_cpu.S != _cbs) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA555, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A558:;
    /* $A558: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A55A:;
    /* $A55A: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xD655, -1); return;
}

void func_A390_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A390_b28");
#endif
label_A390:;
    /* $A390: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0392); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x86B0, 28)) g_cpu.S += 2;
if (g_cpu.S != _cbs) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA390, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A393:;
    /* $A393: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0395); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x870F, 28)) g_cpu.S += 2;
if (g_cpu.S != _cbs) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA393, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A396:;
    /* $A396: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0398); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x85D4, 28)) g_cpu.S += 2;
if (g_cpu.S != _cbs) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA396, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A399:;
    /* $A399: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x0508); FLAG_NZ(g_cpu.A);
label_A39C:;
    /* $A39C: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint16_t _rp = (uint16_t)(g_code_window_base | 0x039E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x85BA, 28)) g_cpu.S += 2;
if (g_cpu.S != _cbs) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA39C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A39F:;
    /* $A39F: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_A3A4;
label_A3A1:;
    /* $A3A1: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8561, 28); return;
label_A3A4:;
    /* $A3A4: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8565, 28); return;
}

void func_8078_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8078_b28");
#endif
label_8078:;
    /* $8078: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xED5D + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_807B:;
    /* $807B: 85 */ maybe_trigger_vblank(3); nes_write(0x16, g_cpu.A);
label_807D:;
    /* $807D: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xED6D + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8080:;
    /* $8080: 85 */ maybe_trigger_vblank(3); nes_write(0x17, g_cpu.A);
label_8082:;
    /* $8082: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xED55 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8085:;
    /* $8085: 85 */ maybe_trigger_vblank(3); nes_write(0x18, g_cpu.A);
label_8087:;
    /* $8087: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xED65 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_808A:;
    /* $808A: 85 */ maybe_trigger_vblank(3); nes_write(0x19, g_cpu.A);
label_808C:;
    /* $808C: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_808E:;
    /* $808E: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x16) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8090:;
    /* $8090: 91 */ maybe_trigger_vblank(6); nes_write((nes_read16zp(0x18) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_8092:;
    /* $8092: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_8093:;
    /* $8093: C0 */ maybe_trigger_vblank(2); { int r=g_cpu.Y-0xC0; g_cpu.C=(g_cpu.Y>=0xC0)?1:0; FLAG_NZ(r&0xFF); }
label_8095:;
    /* $8095: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_808E;
    }
label_8097:;
    /* $8097: CA */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_8098:;
    /* $8098: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8078;
    }
label_809A:;
    /* $809A: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xFF; FLAG_NZ(g_cpu.X);
label_809C:;
    /* $809C: 8E */ maybe_trigger_vblank(4); nes_write(0x0551, g_cpu.X);
label_809F:;
    /* $809F: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_80A1:;
    /* $80A1: 85 */ maybe_trigger_vblank(3); nes_write(0x07, g_cpu.A);
label_80A3:;
    /* $80A3: AE */ maybe_trigger_vblank(4); g_cpu.X = nes_read(0x055E); FLAG_NZ(g_cpu.X);
label_80A6:;
    /* $80A6: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x8F82 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_80A9:;
    /* $80A9: 85 */ maybe_trigger_vblank(3); nes_write(0x18, g_cpu.A);
label_80AB:;
    /* $80AB: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x90CB + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_80AE:;
    /* $80AE: 85 */ maybe_trigger_vblank(3); nes_write(0x19, g_cpu.A);
label_80B0:;
    /* $80B0: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x8F83 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_80B3:;
    /* $80B3: 85 */ maybe_trigger_vblank(3); nes_write(0x1A, g_cpu.A);
label_80B5:;
    /* $80B5: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x90CC + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_80B8:;
    /* $80B8: 85 */ maybe_trigger_vblank(3); nes_write(0x1B, g_cpu.A);
label_80BA:;
    /* $80BA: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x055F); FLAG_NZ(g_cpu.A);
label_80BD:;
    /* $80BD: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_80D3;
label_80BF:;
    /* $80BF: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x9082 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_80C2:;
    /* $80C2: 85 */ maybe_trigger_vblank(3); nes_write(0x18, g_cpu.A);
label_80C4:;
    /* $80C4: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x91CB + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_80C7:;
    /* $80C7: 85 */ maybe_trigger_vblank(3); nes_write(0x19, g_cpu.A);
label_80C9:;
    /* $80C9: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x9083 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_80CC:;
    /* $80CC: 85 */ maybe_trigger_vblank(3); nes_write(0x1A, g_cpu.A);
label_80CE:;
    /* $80CE: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x91CC + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_80D1:;
    /* $80D1: 85 */ maybe_trigger_vblank(3); nes_write(0x1B, g_cpu.A);
label_80D3:;
    /* $80D3: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x18); FLAG_NZ(g_cpu.A);
label_80D5:;
    /* $80D5: C5 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x1A); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_80D7:;
    /* $80D7: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_80FB;
label_80D9:;
    /* $80D9: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x19); FLAG_NZ(g_cpu.A);
label_80DB:;
    /* $80DB: C5 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x1B); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_80DD:;
    /* $80DD: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_80FB;
label_80DF:;
    /* $80DF: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint16_t _rp = (uint16_t)(g_code_window_base | 0x00E1); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xABAA, 28)) g_cpu.S += 2;
if (g_cpu.S != _cbs) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x80DF, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_80E2:;
    /* $80E2: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint16_t _rp = (uint16_t)(g_code_window_base | 0x00E4); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA9F0, 28)) g_cpu.S += 2;
if (g_cpu.S != _cbs) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x80E2, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_80E5:;
    /* $80E5: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint16_t _rp = (uint16_t)(g_code_window_base | 0x00E7); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xAED0, 28)) g_cpu.S += 2;
if (g_cpu.S != _cbs) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x80E5, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_80E8:;
    /* $80E8: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_80E9:;
    /* $80E9: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F02C(); g_code_window_base = _swb; } return;
label_80EC:;
    /* $80EC: E6 */ maybe_trigger_vblank(5); { uint16_t a=0x07; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_80EE:;
    /* $80EE: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x18); FLAG_NZ(g_cpu.A);
label_80F0:;
    /* $80F0: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_80F1:;
    /* $80F1: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x05 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x05); g_cpu.A=r&0xFF; }
label_80F3:;
    /* $80F3: 85 */ maybe_trigger_vblank(3); nes_write(0x18, g_cpu.A);
label_80F5:;
    /* $80F5: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_80D3;
    }
label_80F7:;
    /* $80F7: E6 */ maybe_trigger_vblank(5); { uint16_t a=0x19; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_80F9:;
    /* $80F9: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_80D3;
    }
label_80FB:;
    /* $80FB: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x03; FLAG_NZ(g_cpu.Y);
label_80FD:;
    /* $80FD: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x18) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_80FF:;
    /* $80FF: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0x70; FLAG_NZ(g_cpu.A);
label_8101:;
    /* $8101: 85 */ maybe_trigger_vblank(3); nes_write(0x00, g_cpu.A);
label_8103:;
    /* $8103: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_8105:;
    /* $8105: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x18) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8107:;
    /* $8107: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_8108:;
    /* $8108: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_8109:;
    /* $8109: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_810A:;
    /* $810A: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_810B:;
    /* $810B: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0x00); FLAG_NZ(g_cpu.A);
label_810D:;
    /* $810D: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x10; g_cpu.C=(g_cpu.A>=0x10)?1:0; FLAG_NZ(r&0xFF); }
label_810F:;
    /* $810F: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_8115;
label_8111:;
    /* $8111: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0x0F; FLAG_NZ(g_cpu.A);
label_8113:;
    /* $8113: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_80EC;
    }
label_8115:;
    /* $8115: 85 */ maybe_trigger_vblank(3); nes_write(0x00, g_cpu.A);
label_8117:;
    /* $8117: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x18) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8119:;
    /* $8119: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0x0F; FLAG_NZ(g_cpu.A);
label_811B:;
    /* $811B: 85 */ maybe_trigger_vblank(3); nes_write(0x01, g_cpu.A);
label_811D:;
    /* $811D: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_811E:;
    /* $811E: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x18) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8120:;
    /* $8120: 85 */ maybe_trigger_vblank(3); nes_write(0x02, g_cpu.A);
label_8122:;
    /* $8122: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xFF; FLAG_NZ(g_cpu.X);
label_8124:;
    /* $8124: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x01); FLAG_NZ(g_cpu.A);
label_8126:;
    /* $8126: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_8127:;
    /* $8127: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_8128:;
    /* $8128: ED */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x67EE); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_812B:;
    /* $812B: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8127;
    }
label_812D:;
    /* $812D: 6D */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x67EE); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8130:;
    /* $8130: 85 */ maybe_trigger_vblank(3); nes_write(0x6B, g_cpu.A);
label_8132:;
    /* $8132: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x02); FLAG_NZ(g_cpu.A);
label_8134:;
    /* $8134: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0xF0; FLAG_NZ(g_cpu.A);
label_8136:;
    /* $8136: 85 */ maybe_trigger_vblank(3); nes_write(0x6A, g_cpu.A);
label_8138:;
    /* $8138: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xC0; FLAG_NZ(g_cpu.A);
label_813A:;
    /* $813A: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint16_t _rp = (uint16_t)(g_code_window_base | 0x013C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC698, 28)) g_cpu.S += 2;
if (g_cpu.S != _cbs) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x813A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_813D:;
    /* $813D: 86 */ maybe_trigger_vblank(3); nes_write(0x6D, g_cpu.X);
label_813F:;
    /* $813F: 85 */ maybe_trigger_vblank(3); nes_write(0x6C, g_cpu.A);
label_8141:;
    /* $8141: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x02); FLAG_NZ(g_cpu.A);
label_8143:;
    /* $8143: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8144:;
    /* $8144: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8145:;
    /* $8145: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8146:;
    /* $8146: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8147:;
    /* $8147: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_8148:;
    /* $8148: 65 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x6C); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_814A:;
    /* $814A: 85 */ maybe_trigger_vblank(3); nes_write(0x6C, g_cpu.A);
label_814C:;
    /* $814C: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_8150;
label_814E:;
    /* $814E: E6 */ maybe_trigger_vblank(5); { uint16_t a=0x6D; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8150:;
    /* $8150: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0152); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA342, 28)) g_cpu.S += 2;
if (g_cpu.S != _cbs) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8150, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8153:;
    /* $8153: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_80EC;
    }
label_8155:;
    /* $8155: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x6A); FLAG_NZ(g_cpu.A);
label_8157:;
    /* $8157: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_8158:;
    /* $8158: E5 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0xDD); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_815A:;
    /* $815A: 85 */ maybe_trigger_vblank(3); nes_write(0x6A, g_cpu.A);
label_815C:;
    /* $815C: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x6B); FLAG_NZ(g_cpu.A);
label_815E:;
    /* $815E: E5 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0xDE); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8160:;
    /* $8160: 85 */ maybe_trigger_vblank(3); nes_write(0x6B, g_cpu.A);
label_8162:;
    /* $8162: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_816C;
label_8164:;
    /* $8164: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0xFF; g_cpu.C=(g_cpu.A>=0xFF)?1:0; FLAG_NZ(r&0xFF); }
label_8166:;
    /* $8166: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_817B;
label_8168:;
    /* $8168: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x6A); FLAG_NZ(g_cpu.A);
label_816A:;
    /* $816A: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) goto label_817B;
label_816C:;
    /* $816C: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x6C); FLAG_NZ(g_cpu.A);
label_816E:;
    /* $816E: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_816F:;
    /* $816F: E5 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0xE0); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8171:;
    /* $8171: 85 */ maybe_trigger_vblank(3); nes_write(0x6C, g_cpu.A);
label_8173:;
    /* $8173: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x6D); FLAG_NZ(g_cpu.A);
label_8175:;
    /* $8175: E5 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0xE1); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8177:;
    /* $8177: 85 */ maybe_trigger_vblank(3); nes_write(0x6D, g_cpu.A);
label_8179:;
    /* $8179: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_817E;
label_817B:;
    /* $817B: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xA285, 28); return;
label_817E:;
    /* $817E: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x00); FLAG_NZ(g_cpu.A);
label_8180:;
    /* $8180: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x10; g_cpu.C=(g_cpu.A>=0x10)?1:0; FLAG_NZ(r&0xFF); }
label_8182:;
    /* $8182: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_8187;
label_8184:;
    /* $8184: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xA291, 28); return;
label_8187:;
    /* $8187: AE */ maybe_trigger_vblank(4); g_cpu.X = nes_read(0x6620); FLAG_NZ(g_cpu.X);
label_818A:;
    /* $818A: AC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read(0x056B); FLAG_NZ(g_cpu.Y);
label_818D:;
    /* $818D: C4 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x07); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_818F:;
    /* $818F: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_8193;
label_8191:;
    /* $8191: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_8193:;
    /* $8193: BC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0xA301 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_8196:;
    /* $8196: 84 */ maybe_trigger_vblank(3); nes_write(0x09, g_cpu.Y);
label_8198:;
    /* $8198: BC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0xA305 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_819B:;
    /* $819B: 84 */ maybe_trigger_vblank(3); nes_write(0x04, g_cpu.Y);
label_819D:;
    /* $819D: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x0C; FLAG_NZ(g_cpu.Y);
label_819F:;
    /* $819F: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x08; g_cpu.C=(g_cpu.A>=0x08)?1:0; FLAG_NZ(r&0xFF); }
label_81A1:;
    /* $81A1: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_8220;
label_81A3:;
    /* $81A3: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_81F3;
label_81A5:;
    /* $81A5: AC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read(0x660B); FLAG_NZ(g_cpu.Y);
label_81A8:;
    /* $81A8: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x09; g_cpu.C=(g_cpu.A>=0x09)?1:0; FLAG_NZ(r&0xFF); }
label_81AA:;
    /* $81AA: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_81F3;
label_81AC:;
    /* $81AC: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x0D; g_cpu.C=(g_cpu.A>=0x0D)?1:0; FLAG_NZ(r&0xFF); }
label_81AE:;
    /* $81AE: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_81F8;
label_81B0:;
    /* $81B0: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_81D7;
label_81B2:;
    /* $81B2: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01B4); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA309, 28)) g_cpu.S += 2;
if (g_cpu.S != _cbs) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x81B2, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_81B5:;
    /* $81B5: AC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read(0x660A); FLAG_NZ(g_cpu.Y);
label_81B8:;
    /* $81B8: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01BA); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA288, 28)) g_cpu.S += 2;
if (g_cpu.S != _cbs) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x81B8, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_81BB:;
    /* $81BB: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x01; FLAG_NZ(g_cpu.Y);
label_81BD:;
    /* $81BD: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01BF); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA2A3, 28)) g_cpu.S += 2;
if (g_cpu.S != _cbs) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x81BD, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_81C0:;
    /* $81C0: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x02; FLAG_NZ(g_cpu.Y);
label_81C2:;
    /* $81C2: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01C4); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA2A3, 28)) g_cpu.S += 2;
if (g_cpu.S != _cbs) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x81C2, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_81C5:;
    /* $81C5: AE */ maybe_trigger_vblank(4); g_cpu.X = nes_read(0x0558); FLAG_NZ(g_cpu.X);
label_81C8:;
    /* $81C8: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xCABE + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_81CB:;
    /* $81CB: CD */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x07F3); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_81CE:;
    /* $81CE: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_81D4;
label_81D0:;
    /* $81D0: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_81D2:;
    /* $81D2: 85 */ maybe_trigger_vblank(3); nes_write(0x04, g_cpu.A);
label_81D4:;
    /* $81D4: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xA27E, 28); return;
label_81D7:;
    /* $81D7: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x0B; FLAG_NZ(g_cpu.Y);
label_81D9:;
    /* $81D9: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x0E; g_cpu.C=(g_cpu.A>=0x0E)?1:0; FLAG_NZ(r&0xFF); }
label_81DB:;
    /* $81DB: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_81F3;
label_81DD:;
    /* $81DD: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x0A; FLAG_NZ(g_cpu.Y);
label_81DF:;
    /* $81DF: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xFE; FLAG_NZ(g_cpu.X);
label_81E1:;
    /* $81E1: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x78D4); FLAG_NZ(g_cpu.A);
label_81E4:;
    /* $81E4: 30 */ maybe_trigger_vblank(2); if (g_cpu.N) goto label_81EB;
label_81E6:;
    /* $81E6: AC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read(0x6606); FLAG_NZ(g_cpu.Y);
label_81E9:;
    /* $81E9: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xFA; FLAG_NZ(g_cpu.X);
label_81EB:;
    /* $81EB: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x09); FLAG_NZ(g_cpu.A);
label_81ED:;
    /* $81ED: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0xFF; g_cpu.C=(g_cpu.A>=0xFF)?1:0; FLAG_NZ(r&0xFF); }
label_81EF:;
    /* $81EF: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_81F3;
label_81F1:;
    /* $81F1: 86 */ maybe_trigger_vblank(3); nes_write(0x09, g_cpu.X);
label_81F3:;
    /* $81F3: 84 */ maybe_trigger_vblank(3); nes_write(0x00, g_cpu.Y);
label_81F5:;
    /* $81F5: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xA274, 28); return;
label_81F8:;
    /* $81F8: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x00); FLAG_NZ(g_cpu.A);
label_81FA:;
    /* $81FA: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_81FB:;
    /* $81FB: E9 */ maybe_trigger_vblank(2); { uint8_t m=0x0A; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_81FD:;
    /* $81FD: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_81FE:;
    /* $81FE: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x78D4); FLAG_NZ(g_cpu.A);
label_8201:;
    /* $8201: 3D */ maybe_trigger_vblank(4); g_cpu.A &= nes_read((0xCABE + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8204:;
    /* $8204: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_8210;
label_8206:;
    /* $8206: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_8208:;
    /* $8208: 85 */ maybe_trigger_vblank(3); nes_write(0x04, g_cpu.A);
label_820A:;
    /* $820A: BC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0xA2FE + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_820D:;
    /* $820D: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xA1F3, 28); return;
label_8210:;
    /* $8210: E0 */ maybe_trigger_vblank(2); { int r=g_cpu.X-0x01; g_cpu.C=(g_cpu.X>=0x01)?1:0; FLAG_NZ(r&0xFF); }
label_8212:;
    /* $8212: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_821B;
label_8214:;
    /* $8214: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_8216:;
    /* $8216: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0218); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA2A3, 28)) g_cpu.S += 2;
if (g_cpu.S != _cbs) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8216, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8219:;
    /* $8219: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x01; FLAG_NZ(g_cpu.X);
label_821B:;
    /* $821B: BC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0x6607 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_821E:;
    /* $821E: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_81F3;
    }
label_8220:;
    /* $8220: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x660D); FLAG_NZ(g_cpu.A);
label_8223:;
    /* $8223: 85 */ maybe_trigger_vblank(3); nes_write(0x08, g_cpu.A);
label_8225:;
    /* $8225: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x00); FLAG_NZ(g_cpu.A);
label_8227:;
    /* $8227: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_8228:;
    /* $8228: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_8229:;
    /* $8229: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x15 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x15); g_cpu.A=r&0xFF; }
label_822B:;
    /* $822B: 85 */ maybe_trigger_vblank(3); nes_write(0x00, g_cpu.A);
label_822D:;
    /* $822D: CA */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_822E:;
    /* $822E: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x78D2); FLAG_NZ(g_cpu.A);
label_8231:;
    /* $8231: 3D */ maybe_trigger_vblank(4); g_cpu.A &= nes_read((0xCABE + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8234:;
    /* $8234: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_8248;
label_8236:;
    /* $8236: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xFF; FLAG_NZ(g_cpu.A);
label_8238:;
    /* $8238: 85 */ maybe_trigger_vblank(3); nes_write(0x08, g_cpu.A);
label_823A:;
    /* $823A: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x603D); FLAG_NZ(g_cpu.A);
label_823D:;
    /* $823D: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0x04; FLAG_NZ(g_cpu.A);
label_823F:;
    /* $823F: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_8248;
label_8241:;
    /* $8241: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x00); FLAG_NZ(g_cpu.A);
label_8243:;
    /* $8243: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_8244:;
    /* $8244: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x11 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x11); g_cpu.A=r&0xFF; }
label_8246:;
    /* $8246: 85 */ maybe_trigger_vblank(3); nes_write(0x00, g_cpu.A);
label_8248:;
    /* $8248: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0xFA; FLAG_NZ(g_cpu.Y);
label_824A:;
    /* $824A: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x78D3); FLAG_NZ(g_cpu.A);
label_824D:;
    /* $824D: 3D */ maybe_trigger_vblank(4); g_cpu.A &= nes_read((0xCABE + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8250:;
    /* $8250: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_8254;
label_8252:;
    /* $8252: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0xFE; FLAG_NZ(g_cpu.Y);
label_8254:;
    /* $8254: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x09); FLAG_NZ(g_cpu.A);
label_8256:;
    /* $8256: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0xFF; g_cpu.C=(g_cpu.A>=0xFF)?1:0; FLAG_NZ(r&0xFF); }
label_8258:;
    /* $8258: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_8265;
label_825A:;
    /* $825A: 84 */ maybe_trigger_vblank(3); nes_write(0x09, g_cpu.Y);
label_825C:;
    /* $825C: C0 */ maybe_trigger_vblank(2); { int r=g_cpu.Y-0xFE; g_cpu.C=(g_cpu.Y>=0xFE)?1:0; FLAG_NZ(r&0xFF); }
label_825E:;
    /* $825E: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_8265;
label_8260:;
    /* $8260: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x660C); FLAG_NZ(g_cpu.A);
label_8263:;
    /* $8263: 85 */ maybe_trigger_vblank(3); nes_write(0x04, g_cpu.A);
label_8265:;
    /* $8265: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0267); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA309, 28)) g_cpu.S += 2;
if (g_cpu.S != _cbs) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8265, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8268:;
    /* $8268: A4 */ maybe_trigger_vblank(3); g_cpu.Y = nes_read(0x00); FLAG_NZ(g_cpu.Y);
label_826A:;
    /* $826A: 30 */ maybe_trigger_vblank(2); if (g_cpu.N) goto label_826F;
label_826C:;
    /* $826C: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint16_t _rp = (uint16_t)(g_code_window_base | 0x026E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA288, 28)) g_cpu.S += 2;
if (g_cpu.S != _cbs) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x826C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_826F:;
    /* $826F: A4 */ maybe_trigger_vblank(3); g_cpu.Y = nes_read(0x08); FLAG_NZ(g_cpu.Y);
label_8271:;
    /* $8271: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xA279, 28); return;
}

void func_86B0_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_86B0_b28");
#endif
label_86B0:;
    /* $86B0: 14 */ maybe_trigger_vblank(4); (void)nes_read((0x14 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_86B2:;
    /* $86B2: 15 */ maybe_trigger_vblank(4); g_cpu.A |= nes_read((0x15 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_86B4:;
    /* $86B4: 15 */ maybe_trigger_vblank(4); g_cpu.A |= nes_read((0x0D + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_86B6:;
    /* $86B6: 09 */ maybe_trigger_vblank(2); g_cpu.A |= 0x05; FLAG_NZ(g_cpu.A);
label_86B8:;
    /* $86B8: 06 */ maybe_trigger_vblank(5); { uint16_t a=0x07; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_86BA:;
    /* $86BA: 09 */ maybe_trigger_vblank(2); g_cpu.A |= 0x08; FLAG_NZ(g_cpu.A);
label_86BC:;
    /* $86BC: 09 */ maybe_trigger_vblank(2); g_cpu.A |= 0x1A; FLAG_NZ(g_cpu.A);
label_86BE:;
    /* $86BE: 1D */ maybe_trigger_vblank(4); g_cpu.A |= nes_read((0x1F1E + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_86C1:;
    /* $86C1: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint16_t _rp = (uint16_t)(g_code_window_base | 0x06C3); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x1E21, -1)) g_cpu.S += 2;
if (g_cpu.S != _cbs) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x86C1, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_86C4:;
    /* $86C4: 22 */ maybe_trigger_vblank(2); /* ILLEGAL $22 — skip 1 */
label_86C5:;
    /* $86C5: 1F */ maybe_trigger_vblank(7); { uint16_t a=(0x2120 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_86C8:;
    /* $86C8: 1E */ maybe_trigger_vblank(7); { uint16_t a=(0x1F22 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_86CB:;
    /* $86CB: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint16_t _rp = (uint16_t)(g_code_window_base | 0x06CD); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x1E21, -1)) g_cpu.S += 2;
if (g_cpu.S != _cbs) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x86CB, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_86CE:;
    /* $86CE: 22 */ maybe_trigger_vblank(2); /* ILLEGAL $22 — skip 1 */
label_86CF:;
    /* $86CF: 22 */ maybe_trigger_vblank(2); /* ILLEGAL $22 — skip 1 */
label_86D0:;
    /* $86D0: 0D */ maybe_trigger_vblank(4); g_cpu.A |= nes_read(0x0D0E); FLAG_NZ(g_cpu.A);
label_86D3:;
    /* $86D3: 0F */ maybe_trigger_vblank(6); { uint16_t a=0x2434; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_86D6:;
    /* $86D6: 23 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x24 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_86D8:;
    /* $86D8: 25 */ maybe_trigger_vblank(3); g_cpu.A &= nes_read(0x26); FLAG_NZ(g_cpu.A);
label_86DA:;
    /* $86DA: 25 */ maybe_trigger_vblank(3); g_cpu.A &= nes_read(0x39); FLAG_NZ(g_cpu.A);
label_86DC:;
    /* $86DC: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) { call_by_address_tail((uint16_t)(g_code_window_base | 0x06EF), 28); return; }
label_86DE:;
    /* $86DE: 40 */ maybe_trigger_vblank(6); /* RTI */ g_cpu.S++; { uint8_t p=g_ram[0x100+g_cpu.S]; g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1; g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
    g_cpu.S++; { uint8_t _rti_lo = g_ram[0x100+g_cpu.S];
    g_cpu.S++; uint8_t _rti_hi = g_ram[0x100+g_cpu.S];
    g_rti_target = (_rti_hi << 8) | _rti_lo; }
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_86DF:; return;
label_86E1:; return;
label_86E3:; return;
label_86E5:; return;
label_86E7:; return;
label_86E8:; return;
label_86EB:; return;
label_86EE:; return;
label_86F1:; return;
label_86F3:; return;
label_86F5:; return;
label_86F8:; return;
label_86FA:; return;
label_86FC:; return;
label_86FE:; return;
label_86FF:; return;
label_8701:; return;
label_8703:; return;
label_8705:; return;
label_8706:; return;
label_8708:; return;
label_870B:; return;
label_870D:; return;
label_8710:; return;
label_8713:; return;
label_8714:; return;
label_8715:; return;
label_8716:; return;
label_8717:; return;
label_8719:; return;
label_871A:; return;
label_871B:; return;
label_871C:; return;
label_871E:; return;
label_871F:; return;
label_8720:; return;
label_8721:; return;
label_8723:; return;
label_8726:; return;
label_8729:; return;
label_872C:; return;
label_872F:; return;
label_8731:; return;
label_8734:; return;
label_8735:; return;
label_8737:; return;
label_8738:; return;
label_8739:; return;
label_873A:; return;
label_873B:; return;
label_873C:; return;
label_873D:; return;
label_8740:; return;
label_8741:; return;
label_8744:; return;
label_8747:; return;
label_8749:; return;
label_874B:; return;
label_874C:; return;
label_874F:; return;
label_8750:; return;
label_8753:; return;
label_8755:; return;
label_8757:; return;
label_8758:; return;
label_8759:; return;
label_875C:; return;
label_875D:; return;
label_875F:; return;
label_8760:; return;
label_8763:; return;
label_8765:; return;
label_8766:; return;
label_8769:; return;
label_876B:; return;
label_876C:; return;
label_876D:; return;
label_8770:; return;
label_8773:; return;
label_8775:; return;
label_8778:; return;
label_877A:; return;
label_877D:; return;
label_877E:; return;
label_8780:; return;
label_8782:; return;
label_8785:; return;
label_8788:; return;
label_878A:; return;
label_878D:; return;
label_878E:; return;
label_8790:; return;
label_8791:; return;
label_8792:; return;
label_8795:; return;
label_8796:; return;
label_8798:; return;
label_8799:; return;
label_879B:; return;
label_879E:; return;
label_87A0:; return;
label_87A2:; return;
label_87A5:; return;
label_87A6:; return;
label_87A9:; return;
label_87AA:; return;
label_87AC:; return;
label_87AE:; return;
label_87B1:; return;
label_87B2:; return;
label_87B5:; return;
label_87B8:; return;
label_87BA:; return;
label_87BB:; return;
label_87BC:; return;
label_87BE:; return;
label_87BF:; return;
label_87C0:; return;
label_87C2:; return;
label_87C3:; return;
label_87C6:; return;
label_87C7:; return;
label_87CA:; return;
label_87CB:; return;
label_87CC:; return;
label_87CD:; return;
label_87CF:; return;
label_87D0:; return;
label_87D1:; return;
label_87D3:; return;
label_87D4:; return;
label_87D5:; return;
label_87D7:; return;
label_87D8:; return;
label_87DB:; return;
label_87DC:; return;
label_87DF:; return;
label_87E1:; return;
label_87E2:; return;
label_87E4:; return;
label_87E7:; return;
label_87EA:; return;
label_87EC:; return;
label_87EF:; return;
label_87F1:; return;
label_87F4:; return;
label_87F5:; return;
label_87F8:; return;
label_87F9:; return;
label_87FC:; return;
label_87FF:; return;
label_8801:; return;
label_8804:; return;
label_8807:; return;
label_8809:; return;
label_880A:; return;
label_880D:; return;
label_880E:; return;
label_8811:; return;
label_8814:; return;
label_8816:; return;
label_8817:; return;
label_8818:; return;
label_881A:; return;
label_881B:; return;
label_881C:; return;
label_881E:; return;
label_881F:; return;
label_8822:; return;
label_8823:; return;
label_8826:; return;
label_8829:; return;
label_882B:; return;
label_882C:; return;
label_882D:; return;
label_882F:; return;
label_8830:; return;
label_8831:; return;
label_8833:; return;
label_8834:; return;
label_8837:; return;
label_8838:; return;
label_883B:; return;
label_883E:; return;
label_8840:; return;
label_8843:; return;
label_8846:; return;
label_8848:; return;
label_884A:; return;
label_884C:; return;
label_884D:; return;
label_8850:; return;
label_8851:; return;
label_8854:; return;
label_8857:; return;
label_8859:; return;
label_885B:; return;
label_885D:; return;
label_8860:; return;
label_8861:; return;
label_8863:; return;
label_8865:; return;
label_8867:; return;
label_8869:; return;
label_886B:; return;
label_886D:; return;
label_8870:; return;
label_8872:; return;
label_8874:; return;
label_8877:; return;
label_8878:; return;
label_8879:; return;
label_887B:; return;
label_887D:; return;
label_8880:; return;
label_8882:; return;
label_8884:; return;
label_8886:; return;
label_8888:; return;
label_888A:; return;
label_888C:; return;
label_888E:; return;
label_8890:; return;
label_8892:; return;
label_8894:; return;
label_8895:; return;
label_8896:; return;
label_8899:; return;
label_889C:; return;
label_889F:; return;
label_88A0:; return;
label_88A1:; return;
label_88A3:; return;
label_88A4:; return;
label_88A5:; return;
label_88A7:; return;
label_88AA:; return;
label_88AC:; return;
label_88AE:; return;
label_88B1:; return;
label_88B3:; return;
label_88B5:; return;
label_88B8:; return;
label_88BA:; return;
label_88BC:; return;
label_88BE:; return;
label_88C0:; return;
label_88C2:; return;
label_88C4:; return;
label_88C6:; return;
label_88C8:; return;
label_88CA:; return;
label_88CC:; return;
label_88CF:; return;
label_88D1:; return;
label_88D2:; return;
label_88D4:; return;
label_88D6:; return;
label_88D8:; return;
label_88DA:; return;
label_88DC:; return;
label_88DE:; return;
label_88E0:; return;
label_88E2:; return;
label_88E4:; return;
label_88E6:; return;
label_88E8:; return;
label_88EB:; return;
label_88ED:; return;
label_88EE:; return;
label_88F1:; return;
label_88F4:; return;
label_88F7:; return;
label_88F8:; return;
label_88FA:; return;
label_88FC:; return;
label_88FE:; return;
label_8900:; return;
label_8902:; return;
label_8904:; return;
label_8906:; return;
label_8908:; return;
label_890A:; return;
label_890D:; return;
label_890F:; return;
label_8911:; return;
label_8913:; return;
label_8915:; return;
label_8918:; return;
label_8919:; return;
label_891C:; return;
label_891D:; return;
label_891F:; return;
label_8921:; return;
label_8923:; return;
label_8925:; return;
label_8928:; return;
label_8929:; return;
label_892B:; return;
label_892D:; return;
label_892E:; return;
label_8931:; return;
label_8932:; return;
label_8934:; return;
label_8936:; return;
label_8938:; return;
label_893A:; return;
label_893D:; return;
label_893E:; return;
label_8940:; return;
label_8942:; return;
label_8943:; return;
label_8946:; return;
label_8947:; return;
label_8949:; return;
label_894B:; return;
label_894D:; return;
label_894F:; return;
label_8952:; return;
label_8953:; return;
label_8955:; return;
label_8957:; return;
label_8958:; return;
label_895B:; return;
label_895C:; return;
label_895E:; return;
label_8960:; return;
label_8962:; return;
label_8964:; return;
label_8967:; return;
label_8968:; return;
label_896A:; return;
label_896C:; return;
label_896D:; return;
label_8970:; return;
label_8971:; return;
label_8973:; return;
label_8975:; return;
label_8977:; return;
label_8979:; return;
label_897C:; return;
label_897D:; return;
label_897F:; return;
label_8981:; return;
label_8982:; return;
label_8985:; return;
label_8986:; return;
label_8988:; return;
label_898A:; return;
label_898C:; return;
label_898E:; return;
label_8991:; return;
label_8992:; return;
label_8994:; return;
label_8996:; return;
label_8997:; return;
label_899A:; return;
label_899B:; return;
label_899D:; return;
label_899F:; return;
label_89A1:; return;
label_89A3:; return;
label_89A6:; return;
label_89A7:; return;
label_89A8:; return;
label_89AA:; return;
label_89AC:; return;
label_89AD:; return;
label_89AE:; return;
label_89AF:; return;
label_89B1:; return;
label_89B2:; return;
label_89B4:; return;
label_89B5:; return;
label_89B6:; return;
label_89B8:; return;
label_89BA:; return;
label_89BB:; return;
label_89BD:; return;
label_89BE:; return;
label_89C0:; return;
label_89C2:; return;
label_89C4:; return;
label_89C5:; return;
label_89C6:; return;
label_89C7:; return;
label_89C8:; return;
label_89C9:; return;
label_89CA:; return;
label_89CC:; return;
label_89CD:; return;
label_89CE:; return;
label_89D0:; return;
label_89D2:; return;
label_89D3:; return;
label_89D4:; return;
label_89D5:; return;
label_89D6:; return;
label_89D8:; return;
label_89DA:; return;
label_89DB:; return;
label_89DC:; return;
label_89DD:; return;
label_89DE:; return;
label_89E0:; return;
label_89E1:; return;
label_89E2:; return;
label_89E4:; return;
label_89E5:; return;
label_89E6:; return;
label_89E8:; return;
label_89E9:; return;
label_89EA:; return;
label_89EC:; return;
label_89EE:; return;
label_89F0:; return;
label_89F3:; return;
label_89F5:; return;
label_89F6:; return;
label_89F8:; return;
label_89FA:; return;
label_89FC:; return;
label_89FE:; return;
label_8A00:; return;
label_8A03:; return;
label_8A05:; return;
label_8A07:; return;
label_8A0A:; return;
label_8A0C:; return;
label_8A0E:; return;
label_8A10:; return;
label_8A13:; return;
label_8A15:; return;
label_8A17:; return;
label_8A18:; return;
label_8A1B:; return;
label_8A1E:; return;
label_8A20:; return;
label_8A22:; return;
label_8A24:; return;
label_8A26:; return;
label_8A29:; return;
label_8A2A:; return;
label_8A2D:; return;
label_8A30:; return;
label_8A32:; return;
label_8A34:; return;
label_8A36:; return;
label_8A38:; return;
label_8A39:; return;
label_8A3A:; return;
label_8A3C:; return;
label_8A3E:; return;
label_8A41:; return;
label_8A42:; return;
label_8A43:; return;
label_8A46:; return;
label_8A49:; return;
label_8A4B:; return;
label_8A4E:; return;
label_8A4F:; return;
label_8A51:; return;
label_8A54:; return;
label_8A56:; return;
label_8A59:; return;
label_8A5B:; return;
label_8A5D:; return;
label_8A60:; return;
label_8A62:; return;
label_8A65:; return;
label_8A67:; return;
label_8A69:; return;
label_8A6A:; return;
label_8A6C:; return;
label_8A6D:; return;
label_8A6F:; return;
label_8A71:; return;
label_8A73:; return;
label_8A76:; return;
label_8A79:; return;
label_8A7C:; return;
label_8A7D:; return;
label_8A7E:; return;
label_8A7F:; return;
label_8A80:; return;
label_8A83:; return;
label_8A84:; return;
label_8A86:; return;
label_8A88:; return;
label_8A8A:; return;
label_8A8D:; return;
label_8A90:; return;
label_8A93:; return;
label_8A94:; return;
label_8A95:; return;
label_8A96:; return;
label_8A97:; return;
label_8A99:; return;
label_8A9B:; return;
label_8A9E:; return;
label_8A9F:; return;
label_8AA1:; return;
label_8AA3:; return;
label_8AA5:; return;
label_8AA7:; return;
label_8AA9:; return;
label_8AAB:; return;
label_8AAD:; return;
label_8AAF:; return;
label_8AB0:; return;
label_8AB1:; return;
label_8AB3:; return;
label_8AB5:; return;
label_8AB6:; return;
label_8AB7:; return;
label_8AB9:; return;
label_8ABB:; return;
label_8ABE:; return;
label_8AC0:; return;
label_8AC1:; return;
label_8AC4:; return;
label_8AC6:; return;
label_8AC9:; return;
label_8ACA:; return;
label_8ACC:; return;
label_8ACF:; return;
label_8AD1:; return;
label_8AD4:; return;
label_8AD6:; return;
label_8AD8:; return;
label_8ADB:; return;
label_8ADD:; return;
label_8ADE:; return;
label_8AE0:; return;
label_8AE2:; return;
label_8AE5:; return;
label_8AE7:; return;
label_8AE8:; return;
label_8AEA:; return;
label_8AEC:; return;
label_8AEF:; return;
label_8AF0:; return;
label_8AF2:; return;
label_8AF5:; return;
label_8AF6:; return;
label_8AF7:; return;
label_8AF8:; return;
label_8AFA:; return;
label_8AFC:; return;
label_8AFE:; return;
label_8AFF:; return;
label_8B00:; return;
label_8B01:; return;
label_8B02:; return;
label_8B03:; return;
label_8B04:; return;
label_8B07:; return;
label_8B09:; return;
label_8B0A:; return;
label_8B0D:; return;
label_8B0F:; return;
label_8B11:; return;
label_8B13:; return;
label_8B15:; return;
label_8B16:; return;
label_8B17:; return;
label_8B18:; return;
label_8B19:; return;
label_8B1A:; return;
label_8B1B:; return;
label_8B1E:; return;
label_8B20:; return;
label_8B21:; return;
label_8B24:; return;
label_8B26:; return;
label_8B28:; return;
label_8B2A:; return;
label_8B2D:; return;
label_8B2F:; return;
label_8B31:; return;
label_8B33:; return;
label_8B35:; return;
label_8B36:; return;
label_8B38:; return;
label_8B3A:; return;
label_8B3C:; return;
label_8B3E:; return;
label_8B40:; return;
label_8B42:; return;
label_8B45:; return;
label_8B47:; return;
label_8B48:; return;
label_8B4A:; return;
label_8B4C:; return;
label_8B4E:; return;
label_8B50:; return;
label_8B52:; return;
label_8B54:; return;
label_8B56:; return;
label_8B58:; return;
label_8B5A:; return;
label_8B5C:; return;
label_8B5E:; return;
label_8B60:; return;
label_8B63:; return;
label_8B65:; return;
label_8B66:; return;
label_8B69:; return;
label_8B6B:; return;
label_8B6D:; return;
label_8B70:; return;
label_8B72:; return;
label_8B74:; return;
label_8B76:; return;
label_8B77:; return;
label_8B7A:; return;
label_8B7C:; return;
label_8B7E:; return;
label_8B80:; return;
label_8B83:; return;
label_8B85:; return;
label_8B87:; return;
label_8B89:; return;
label_8B8B:; return;
label_8B8D:; return;
label_8B90:; return;
label_8B92:; return;
label_8B93:; return;
label_8B96:; return;
label_8B98:; return;
label_8B9A:; return;
label_8B9C:; return;
label_8B9F:; return;
label_8BA1:; return;
label_8BA4:; return;
label_8BA6:; return;
label_8BA9:; return;
label_8BAA:; return;
label_8BAD:; return;
label_8BAF:; return;
label_8BB1:; return;
label_8BB3:; return;
label_8BB5:; return;
label_8BB7:; return;
label_8BBA:; return;
label_8BBC:; return;
label_8BBE:; return;
label_8BBF:; return;
label_8BC0:; return;
label_8BC3:; return;
label_8BC6:; return;
label_8BC8:; return;
label_8BCB:; return;
label_8BCD:; return;
label_8BCE:; return;
label_8BCF:; return;
label_8BD1:; return;
label_8BD2:; return;
label_8BD5:; return;
label_8BD8:; return;
label_8BDB:; return;
label_8BDC:; return;
label_8BDD:; return;
label_8BDE:; return;
label_8BE0:; return;
label_8BE1:; return;
label_8BE2:; return;
label_8BE4:; return;
label_8BE6:; return;
label_8BE7:; return;
label_8BE8:; return;
label_8BEA:; return;
label_8BEC:; return;
label_8BEE:; return;
label_8BF0:; return;
label_8BF2:; return;
label_8BF3:; return;
label_8BF5:; return;
label_8BF7:; return;
label_8BF9:; return;
label_8BFB:; return;
label_8BFC:; return;
label_8BFE:; return;
label_8C00:; return;
label_8C02:; return;
label_8C04:; return;
label_8C06:; return;
label_8C07:; return;
label_8C09:; return;
label_8C0B:; return;
label_8C0D:; return;
label_8C0F:; return;
label_8C11:; return;
label_8C13:; return;
label_8C14:; return;
label_8C16:; return;
label_8C18:; return;
label_8C1A:; return;
label_8C1C:; return;
label_8C1E:; return;
label_8C20:; return;
label_8C22:; return;
label_8C23:; return;
label_8C24:; return;
label_8C26:; return;
label_8C27:; return;
label_8C28:; return;
label_8C2A:; return;
label_8C2C:; return;
label_8C2E:; return;
label_8C30:; return;
label_8C32:; return;
label_8C34:; return;
label_8C36:; return;
label_8C38:; return;
label_8C3A:; return;
label_8C3C:; return;
label_8C3E:; return;
label_8C40:; return;
label_8C42:; return;
label_8C44:; return;
label_8C46:; return;
label_8C47:; return;
label_8C49:; return;
label_8C4A:; return;
label_8C4B:; return;
label_8C4D:; return;
label_8C4E:; return;
label_8C4F:; return;
label_8C51:; return;
label_8C53:; return;
label_8C55:; return;
label_8C56:; return;
label_8C58:; return;
label_8C5A:; return;
label_8C5C:; return;
label_8C5E:; return;
label_8C5F:; return;
label_8C61:; return;
label_8C63:; return;
label_8C65:; return;
label_8C67:; return;
label_8C69:; return;
label_8C6A:; return;
label_8C6C:; return;
label_8C6E:; return;
label_8C70:; return;
label_8C72:; return;
label_8C74:; return;
label_8C76:; return;
label_8C77:; return;
label_8C79:; return;
label_8C7B:; return;
label_8C7D:; return;
label_8C7F:; return;
label_8C81:; return;
label_8C83:; return;
label_8C85:; return;
label_8C86:; return;
label_8C87:; return;
label_8C89:; return;
label_8C8A:; return;
label_8C8B:; return;
label_8C8D:; return;
label_8C8F:; return;
label_8C91:; return;
label_8C93:; return;
label_8C95:; return;
label_8C96:; return;
label_8C97:; return;
label_8C99:; return;
label_8C9B:; return;
label_8C9D:; return;
label_8C9F:; return;
label_8CA1:; return;
label_8CA3:; return;
label_8CA5:; return;
label_8CA7:; return;
label_8CA9:; return;
label_8CAC:; return;
label_8CAF:; return;
label_8CB0:; return;
label_8CB1:; return;
label_8CB3:; return;
label_8CB5:; return;
label_8CB7:; return;
label_8CB9:; return;
label_8CBA:; return;
label_8CBC:; return;
label_8CBE:; return;
label_8CC0:; return;
label_8CC2:; return;
label_8CC3:; return;
label_8CC5:; return;
label_8CC7:; return;
label_8CC9:; return;
label_8CCB:; return;
label_8CCE:; return;
label_8CD1:; return;
label_8CD3:; return;
label_8CD4:; return;
label_8CD6:; return;
label_8CD9:; return;
label_8CDA:; return;
label_8CDC:; return;
label_8CDF:; return;
label_8CE2:; return;
label_8CE5:; return;
label_8CE7:; return;
label_8CEA:; return;
label_8CEC:; return;
label_8CEF:; return;
label_8CF1:; return;
label_8CF3:; return;
label_8CF6:; return;
label_8CF8:; return;
label_8CFA:; return;
label_8CFC:; return;
label_8CFE:; return;
label_8D00:; return;
label_8D02:; return;
label_8D04:; return;
label_8D07:; return;
label_8D08:; return;
label_8D0A:; return;
label_8D0D:; return;
label_8D0E:; return;
label_8D10:; return;
label_8D13:; return;
label_8D14:; return;
label_8D16:; return;
label_8D19:; return;
label_8D1A:; return;
label_8D1C:; return;
label_8D1E:; return;
label_8D1F:; return;
label_8D21:; return;
label_8D24:; return;
label_8D27:; return;
label_8D28:; return;
label_8D2A:; return;
label_8D2C:; return;
label_8D2F:; return;
label_8D30:; return;
label_8D31:; return;
label_8D32:; return;
label_8D33:; return;
label_8D34:; return;
label_8D35:; return;
label_8D38:; return;
label_8D39:; return;
label_8D3C:; return;
label_8D3D:; return;
label_8D3E:; return;
label_8D3F:; return;
label_8D40:; return;
label_8D42:; return;
label_8D45:; return;
label_8D46:; return;
label_8D49:; return;
label_8D4A:; return;
label_8D4B:; return;
label_8D4D:; return;
label_8D50:; return;
label_8D51:; return;
label_8D54:; return;
label_8D56:; return;
label_8D59:; return;
label_8D5A:; return;
label_8D5B:; return;
label_8D5D:; return;
label_8D5E:; return;
label_8D60:; return;
label_8D63:; return;
label_8D65:; return;
label_8D68:; return;
label_8D69:; return;
label_8D6C:; return;
label_8D6F:; return;
label_8D72:; return;
label_8D75:; return;
label_8D77:; return;
label_8D79:; return;
label_8D7C:; return;
label_8D7F:; return;
label_8D81:; return;
label_8D84:; return;
label_8D86:; return;
label_8D89:; return;
label_8D8B:; return;
label_8D8C:; return;
label_8D8D:; return;
label_8D8E:; return;
label_8D8F:; return;
label_8D90:; return;
label_8D91:; return;
label_8D93:; return;
label_8D94:; return;
label_8D96:; return;
label_8D98:; return;
label_8D9A:; return;
label_8D9D:; return;
label_8D9E:; return;
label_8DA1:; return;
label_8DA4:; return;
label_8DA6:; return;
label_8DA8:; return;
label_8DAA:; return;
label_8DAC:; return;
label_8DAF:; return;
label_8DB0:; return;
label_8DB2:; return;
label_8DB3:; return;
label_8DB5:; return;
label_8DB6:; return;
label_8DB8:; return;
label_8DB9:; return;
label_8DBB:; return;
label_8DBE:; return;
label_8DC0:; return;
label_8DC3:; return;
label_8DC6:; return;
label_8DC7:; return;
label_8DC9:; return;
label_8DCA:; return;
label_8DCC:; return;
label_8DCD:; return;
label_8DCF:; return;
label_8DD0:; return;
label_8DD2:; return;
label_8DD5:; return;
label_8DD6:; return;
label_8DD8:; return;
label_8DDB:; return;
label_8DDE:; return;
label_8DDF:; return;
label_8DE2:; return;
label_8DE3:; return;
label_8DE6:; return;
label_8DE9:; return;
label_8DEB:; return;
label_8DED:; return;
label_8DF0:; return;
label_8DF1:; return;
label_8DF3:; return;
label_8DF6:; return;
label_8DF9:; return;
label_8DFA:; return;
label_8DFC:; return;
label_8DFD:; return;
label_8E00:; return;
label_8E02:; return;
label_8E04:; return;
label_8E07:; return;
label_8E08:; return;
label_8E0A:; return;
label_8E0C:; return;
label_8E0F:; return;
label_8E12:; return;
label_8E13:; return;
label_8E16:; return;
label_8E19:; return;
label_8E1C:; return;
label_8E1F:; return;
label_8E22:; return;
label_8E25:; return;
label_8E26:; return;
label_8E29:; return;
label_8E2C:; return;
label_8E2F:; return;
label_8E32:; return;
label_8E34:; return;
label_8E37:; return;
label_8E38:; return;
label_8E3B:; return;
label_8E3D:; return;
label_8E3E:; return;
label_8E40:; return;
label_8E41:; return;
label_8E43:; return;
label_8E45:; return;
label_8E47:; return;
label_8E49:; return;
label_8E4C:; return;
label_8E4D:; return;
label_8E50:; return;
label_8E52:; return;
label_8E54:; return;
label_8E57:; return;
label_8E59:; return;
label_8E5C:; return;
label_8E5E:; return;
label_8E61:; return;
label_8E63:; return;
label_8E66:; return;
label_8E68:; return;
label_8E6B:; return;
label_8E6D:; return;
label_8E70:; return;
label_8E73:; return;
label_8E76:; return;
label_8E79:; return;
label_8E7B:; return;
label_8E7D:; return;
label_8E80:; return;
label_8E83:; return;
label_8E86:; return;
label_8E89:; return;
label_8E8C:; return;
label_8E8F:; return;
label_8E92:; return;
label_8E93:; return;
label_8E95:; return;
label_8E96:; return;
label_8E98:; return;
label_8E9B:; return;
label_8E9E:; return;
label_8E9F:; return;
label_8EA1:; return;
label_8EA2:; return;
label_8EA4:; return;
label_8EA7:; return;
label_8EAA:; return;
label_8EAD:; return;
label_8EAF:; return;
label_8EB2:; return;
label_8EB4:; return;
label_8EB7:; return;
label_8EBA:; return;
label_8EBD:; return;
label_8EC0:; return;
label_8EC3:; return;
label_8EC6:; return;
label_8EC7:; return;
label_8EC9:; return;
label_8ECA:; return;
label_8ECD:; return;
label_8ED0:; return;
label_8ED3:; return;
label_8ED5:; return;
label_8ED8:; return;
label_8EDA:; return;
label_8EDC:; return;
label_8EDD:; return;
label_8EDF:; return;
label_8EE0:; return;
label_8EE2:; return;
label_8EE3:; return;
label_8EE5:; return;
label_8EE7:; return;
label_8EE8:; return;
label_8EE9:; return;
label_8EEA:; return;
label_8EED:; return;
label_8EEE:; return;
label_8EEF:; return;
label_8EF2:; return;
label_8EF4:; return;
label_8EF5:; return;
label_8EF7:; return;
label_8EF9:; return;
label_8EFB:; return;
label_8EFD:; return;
label_8EFF:; return;
label_8F02:; return;
label_8F05:; return;
label_8F08:; return;
label_8F0B:; return;
label_8F0E:; return;
label_8F11:; return;
label_8F14:; return;
label_8F17:; return;
label_8F19:; return;
label_8F1C:; return;
label_8F1F:; return;
label_8F21:; return;
label_8F24:; return;
label_8F25:; return;
label_8F28:; return;
label_8F2B:; return;
label_8F2D:; return;
label_8F30:; return;
label_8F31:; return;
label_8F34:; return;
label_8F35:; return;
label_8F37:; return;
label_8F3A:; return;
label_8F3D:; return;
label_8F3F:; return;
label_8F42:; return;
label_8F43:; return;
label_8F46:; return;
label_8F47:; return;
label_8F49:; return;
label_8F4C:; return;
label_8F4F:; return;
label_8F51:; return;
label_8F54:; return;
label_8F57:; return;
label_8F5A:; return;
label_8F5D:; return;
label_8F60:; return;
label_8F62:; return;
label_8F65:; return;
label_8F68:; return;
label_8F6B:; return;
label_8F6E:; return;
label_8F70:; return;
label_8F73:; return;
label_8F76:; return;
label_8F77:; return;
label_8F79:; return;
label_8F7C:; return;
label_8F7F:; return;
label_8F81:; return;
label_8F84:; return;
label_8F87:; return;
label_8F8A:; return;
label_8F8D:; return;
label_8F90:; return;
label_8F92:; return;
label_8F95:; return;
label_8F98:; return;
label_8F9B:; return;
label_8F9E:; return;
label_8FA1:; return;
label_8FA3:; return;
label_8FA6:; return;
label_8FA9:; return;
label_8FAA:; return;
label_8FAC:; return;
label_8FAF:; return;
label_8FB2:; return;
label_8FB4:; return;
label_8FB7:; return;
label_8FBA:; return;
label_8FBB:; return;
label_8FBD:; return;
label_8FC0:; return;
label_8FC3:; return;
label_8FC5:; return;
label_8FC8:; return;
label_8FC9:; return;
label_8FCB:; return;
label_8FCE:; return;
label_8FD0:; return;
label_8FD2:; return;
label_8FD4:; return;
label_8FD6:; return;
label_8FD8:; return;
label_8FDA:; return;
label_8FDC:; return;
label_8FDE:; return;
label_8FE0:; return;
label_8FE2:; return;
label_8FE4:; return;
label_8FE6:; return;
label_8FE8:; return;
label_8FEA:; return;
label_8FEC:; return;
label_8FEF:; return;
label_8FF0:; return;
label_8FF2:; return;
label_8FF3:; return;
label_8FF5:; return;
label_8FF6:; return;
label_8FF9:; return;
label_8FFC:; return;
label_8FFE:; return;
label_9000:; return;
label_9001:; return;
label_9003:; return;
label_9005:; return;
label_9006:; return;
label_9009:; return;
label_900B:; return;
label_900D:; return;
label_900F:; return;
label_9012:; return;
label_9013:; return;
label_9015:; return;
label_9016:; return;
label_9018:; return;
label_9019:; return;
label_901B:; return;
label_901D:; return;
label_901F:; return;
label_9022:; return;
label_9024:; return;
label_9026:; return;
label_9028:; return;
label_902A:; return;
label_902C:; return;
label_902E:; return;
label_9030:; return;
label_9032:; return;
label_9034:; return;
label_9036:; return;
label_9038:; return;
label_903B:; return;
label_903D:; return;
label_903F:; return;
label_9041:; return;
label_9043:; return;
label_9046:; return;
label_9048:; return;
label_904A:; return;
label_904C:; return;
label_904E:; return;
label_904F:; return;
label_9051:; return;
label_9053:; return;
label_9056:; return;
label_9059:; return;
label_905B:; return;
label_905E:; return;
label_9060:; return;
label_9061:; return;
label_9063:; return;
label_9065:; return;
label_9067:; return;
label_9069:; return;
label_906B:; return;
label_906E:; return;
label_9070:; return;
label_9072:; return;
label_9075:; return;
label_9076:; return;
label_9078:; return;
label_907A:; return;
label_907C:; return;
label_907E:; return;
label_9080:; return;
label_9082:; return;
label_9084:; return;
label_9086:; return;
label_9088:; return;
label_908A:; return;
label_908C:; return;
label_908E:; return;
label_9090:; return;
label_9093:; return;
label_9095:; return;
label_9098:; return;
label_909A:; return;
label_909B:; return;
label_909D:; return;
label_90A0:; return;
label_90A1:; return;
label_90A4:; return;
label_90A7:; return;
label_90AA:; return;
label_90AD:; return;
label_90AF:; return;
label_90B1:; return;
label_90B3:; return;
label_90B5:; return;
label_90B7:; return;
label_90BA:; return;
label_90BC:; return;
label_90BE:; return;
label_90C1:; return;
label_90C2:; return;
label_90C3:; return;
label_90C4:; return;
label_90C7:; return;
label_90C8:; return;
label_90CA:; return;
label_90CC:; return;
label_90CF:; return;
label_90D1:; return;
label_90D4:; return;
label_90D7:; return;
label_90D9:; return;
label_90DA:; return;
label_90DD:; return;
label_90DE:; return;
label_90E0:; return;
label_90E2:; return;
label_90E3:; return;
label_90E6:; return;
label_90E8:; return;
label_90EB:; return;
label_90EE:; return;
label_90F0:; return;
label_90F1:; return;
label_90F3:; return;
label_90F6:; return;
label_90F8:; return;
label_90FA:; return;
label_90FD:; return;
label_90FF:; return;
label_9102:; return;
label_9104:; return;
label_9106:; return;
label_9109:; return;
label_910C:; return;
label_910F:; return;
label_9111:; return;
label_9112:; return;
label_9113:; return;
label_9116:; return;
label_9119:; return;
label_911C:; return;
label_911F:; return;
label_9122:; return;
label_9125:; return;
label_9127:; return;
label_912A:; return;
label_912C:; return;
label_912D:; return;
label_912F:; return;
label_9131:; return;
label_9134:; return;
label_9137:; return;
label_9138:; return;
label_913A:; return;
label_913B:; return;
label_913E:; return;
label_9141:; return;
label_9144:; return;
label_9147:; return;
label_914A:; return;
label_914D:; return;
label_914F:; return;
label_9151:; return;
label_9154:; return;
label_9155:; return;
label_9157:; return;
label_9159:; return;
label_915C:; return;
label_915F:; return;
label_9160:; return;
label_9162:; return;
label_9164:; return;
label_9167:; return;
label_9169:; return;
label_916C:; return;
label_916E:; return;
label_9171:; return;
label_9172:; return;
label_9175:; return;
label_9176:; return;
label_9179:; return;
label_917B:; return;
label_917E:; return;
label_9180:; return;
label_9183:; return;
label_9186:; return;
label_9187:; return;
label_9189:; return;
label_918B:; return;
label_918D:; return;
label_9190:; return;
label_9193:; return;
label_9195:; return;
label_9197:; return;
label_9199:; return;
label_919C:; return;
label_919F:; return;
label_91A0:; return;
label_91A2:; return;
label_91A5:; return;
label_91A6:; return;
label_91A9:; return;
label_91AA:; return;
label_91AD:; return;
label_91B0:; return;
label_91B3:; return;
label_91B6:; return;
label_91B7:; return;
label_91B9:; return;
label_91BC:; return;
label_91BE:; return;
label_91C0:; return;
label_91C3:; return;
label_91C6:; return;
label_91C7:; return;
label_91C8:; return;
label_91CA:; return;
label_91CD:; return;
label_91CF:; return;
label_91D1:; return;
label_91D3:; return;
label_91D5:; return;
label_91D7:; return;
label_91D9:; return;
label_91DC:; return;
label_91DE:; return;
label_91E1:; return;
label_91E3:; return;
label_91E5:; return;
label_91E8:; return;
label_91EA:; return;
label_91EC:; return;
label_91EF:; return;
label_91F0:; return;
label_91F2:; return;
label_91F4:; return;
label_91F6:; return;
label_91F9:; return;
label_91FA:; return;
label_91FB:; return;
label_91FE:; return;
label_9200:; return;
label_9203:; return;
label_9205:; return;
label_9207:; return;
label_920A:; return;
label_920C:; return;
label_920E:; return;
label_9210:; return;
label_9212:; return;
label_9215:; return;
label_9216:; return;
label_9217:; return;
label_921A:; return;
label_921C:; return;
label_921D:; return;
label_921E:; return;
label_9220:; return;
label_9222:; return;
label_9224:; return;
label_9226:; return;
label_9229:; return;
label_922B:; return;
label_922D:; return;
label_922F:; return;
label_9231:; return;
label_9233:; return;
label_9235:; return;
label_9237:; return;
label_9239:; return;
label_923C:; return;
label_923E:; return;
label_9241:; return;
label_9243:; return;
label_9244:; return;
label_9245:; return;
label_9246:; return;
label_9247:; return;
label_924A:; return;
label_924D:; return;
label_924F:; return;
label_9250:; return;
label_9251:; return;
label_9252:; return;
label_9253:; return;
label_9256:; return;
label_9258:; return;
label_925A:; return;
label_925C:; return;
label_925F:; return;
label_9261:; return;
label_9263:; return;
label_9265:; return;
label_9268:; return;
label_926B:; return;
label_926D:; return;
label_9270:; return;
label_9273:; return;
label_9275:; return;
label_9277:; return;
label_9279:; return;
label_927B:; return;
label_927E:; return;
label_927F:; return;
label_9282:; return;
label_9285:; return;
label_9288:; return;
label_928A:; return;
label_928C:; return;
label_928E:; return;
label_9290:; return;
label_9293:; return;
label_9295:; return;
label_9297:; return;
label_929A:; return;
label_929C:; return;
label_929D:; return;
label_929E:; return;
label_929F:; return;
label_92A0:; return;
label_92A1:; return;
label_92A2:; return;
label_92A4:; return;
label_92A6:; return;
label_92A8:; return;
label_92AB:; return;
label_92AC:; return;
label_92AE:; return;
label_92B1:; return;
label_92B2:; return;
label_92B4:; return;
label_92B7:; return;
label_92B9:; return;
label_92BB:; return;
label_92BC:; return;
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
label_92D5:; return;
label_92D7:; return;
label_92D9:; return;
label_92DB:; return;
label_92DC:; return;
label_92DF:; return;
label_92E1:; return;
label_92E4:; return;
label_92E5:; return;
label_92E8:; return;
label_92EA:; return;
label_92EC:; return;
label_92ED:; return;
label_92EE:; return;
label_92EF:; return;
label_92F0:; return;
label_92F1:; return;
label_92F2:; return;
label_92F3:; return;
label_92F4:; return;
label_92F5:; return;
label_92F6:; return;
label_92F7:; return;
label_92F8:; return;
label_92F9:; return;
label_92FA:; return;
label_92FB:; return;
label_92FC:; return;
label_92FD:; return;
label_92FE:; return;
label_92FF:; return;
label_9300:; return;
label_9301:; return;
label_9302:; return;
label_9303:; return;
label_9305:; return;
label_9308:; return;
label_9309:; return;
label_930B:; return;
label_930E:; return;
label_9311:; return;
label_9313:; return;
label_9315:; return;
label_9318:; return;
label_9319:; return;
label_931A:; return;
label_931D:; return;
label_931F:; return;
label_9320:; return;
label_9322:; return;
label_9324:; return;
label_9326:; return;
label_9328:; return;
label_9329:; return;
label_932A:; return;
label_932C:; return;
label_932F:; return;
label_9331:; return;
label_9332:; return;
label_9333:; return;
label_9335:; return;
label_9337:; return;
label_9338:; return;
label_933A:; return;
label_933C:; return;
label_933E:; return;
label_9340:; return;
label_9341:; return;
label_9343:; return;
label_9345:; return;
label_9346:; return;
label_9348:; return;
label_934A:; return;
label_934D:; return;
label_934F:; return;
label_9352:; return;
label_9354:; return;
label_9355:; return;
label_9358:; return;
label_935B:; return;
label_935D:; return;
label_935F:; return;
label_9360:; return;
label_9362:; return;
label_9365:; return;
label_9367:; return;
label_9369:; return;
label_936B:; return;
label_936D:; return;
label_936E:; return;
label_936F:; return;
label_9370:; return;
label_9373:; return;
label_9375:; return;
label_9376:; return;
label_9377:; return;
label_9379:; return;
label_937C:; return;
label_937F:; return;
label_9381:; return;
label_9384:; return;
label_9385:; return;
label_9386:; return;
label_9388:; return;
label_9389:; return;
label_938C:; return;
label_938E:; return;
label_938F:; return;
label_9392:; return;
label_9394:; return;
label_9395:; return;
label_9398:; return;
label_939A:; return;
label_939C:; return;
label_939E:; return;
label_93A1:; return;
label_93A2:; return;
label_93A3:; return;
label_93A5:; return;
label_93A8:; return;
label_93AA:; return;
label_93AB:; return;
label_93AE:; return;
label_93B0:; return;
label_93B2:; return;
label_93B3:; return;
label_93B5:; return;
label_93B8:; return;
label_93BB:; return;
label_93BD:; return;
label_93BE:; return;
label_93C0:; return;
label_93C3:; return;
label_93C5:; return;
label_93C7:; return;
label_93C9:; return;
label_93CA:; return;
label_93CD:; return;
label_93CF:; return;
label_93D2:; return;
label_93D4:; return;
label_93D5:; return;
label_93D7:; return;
label_93D9:; return;
label_93DB:; return;
label_93DE:; return;
label_93DF:; return;
label_93E2:; return;
label_93E4:; return;
label_93E6:; return;
label_93E9:; return;
label_93EB:; return;
label_93EE:; return;
label_93F1:; return;
label_93F4:; return;
label_93F5:; return;
label_93F8:; return;
label_93F9:; return;
label_93FC:; return;
label_93FF:; return;
label_9402:; return;
label_9405:; return;
label_9406:; return;
label_9408:; return;
label_9409:; return;
label_940B:; return;
label_940E:; return;
label_940F:; return;
label_9411:; return;
label_9414:; return;
label_9417:; return;
label_941A:; return;
label_941D:; return;
label_941E:; return;
label_9420:; return;
label_9423:; return;
label_9424:; return;
label_9427:; return;
label_9428:; return;
label_942A:; return;
label_942C:; return;
label_942E:; return;
label_942F:; return;
label_9430:; return;
label_9432:; return;
label_9433:; return;
label_9434:; return;
label_9435:; return;
label_9437:; return;
label_9439:; return;
label_943B:; return;
label_943C:; return;
label_943F:; return;
label_9440:; return;
label_9442:; return;
label_9444:; return;
label_9446:; return;
label_9447:; return;
label_9449:; return;
label_944A:; return;
label_944B:; return;
label_944C:; return;
label_944E:; return;
label_9450:; return;
label_9452:; return;
label_9453:; return;
label_9456:; return;
label_9458:; return;
label_9459:; return;
label_945B:; return;
label_945E:; return;
label_9461:; return;
label_9462:; return;
label_9465:; return;
label_9467:; return;
label_946A:; return;
label_946C:; return;
label_946F:; return;
label_9470:; return;
label_9472:; return;
label_9473:; return;
label_9474:; return;
label_9475:; return;
label_9477:; return;
label_9479:; return;
label_947B:; return;
label_947D:; return;
label_947F:; return;
label_9481:; return;
label_9482:; return;
label_9485:; return;
label_9486:; return;
label_9487:; return;
label_9488:; return;
label_948B:; return;
label_948E:; return;
label_9491:; return;
label_9493:; return;
label_9495:; return;
label_9498:; return;
label_949A:; return;
label_949B:; return;
label_949D:; return;
label_949F:; return;
label_94A1:; return;
label_94A2:; return;
label_94A4:; return;
label_94A6:; return;
label_94A8:; return;
label_94AB:; return;
label_94AE:; return;
label_94B0:; return;
label_94B3:; return;
label_94B6:; return;
label_94B8:; return;
label_94BB:; return;
label_94BC:; return;
label_94BE:; return;
label_94BF:; return;
label_94C2:; return;
label_94C3:; return;
label_94C6:; return;
label_94C8:; return;
label_94CA:; return;
label_94CD:; return;
label_94CE:; return;
label_94D1:; return;
label_94D4:; return;
label_94D5:; return;
label_94D8:; return;
label_94DA:; return;
label_94DC:; return;
label_94DF:; return;
label_94E2:; return;
label_94E5:; return;
label_94E7:; return;
label_94EA:; return;
label_94EB:; return;
label_94ED:; return;
label_94EE:; return;
label_94F0:; return;
label_94F3:; return;
label_94F5:; return;
label_94F6:; return;
label_94F7:; return;
label_94F9:; return;
label_94FA:; return;
label_94FC:; return;
label_94FE:; return;
label_9500:; return;
label_9502:; return;
label_9505:; return;
label_9507:; return;
label_950A:; return;
label_950D:; return;
label_950F:; return;
label_9511:; return;
label_9512:; return;
label_9514:; return;
label_9515:; return;
label_9518:; return;
label_951B:; return;
label_951D:; return;
label_951E:; return;
label_9520:; return;
label_9522:; return;
label_9525:; return;
label_9526:; return;
label_9528:; return;
label_952A:; return;
label_952D:; return;
label_9530:; return;
label_9531:; return;
label_9532:; return;
label_9535:; return;
label_9537:; return;
label_9538:; return;
label_953A:; return;
label_953C:; return;
label_953E:; return;
label_953F:; return;
label_9542:; return;
label_9544:; return;
label_9545:; return;
label_9546:; return;
label_9548:; return;
label_954A:; return;
label_954D:; return;
label_9550:; return;
label_9552:; return;
label_9554:; return;
label_9556:; return;
label_9558:; return;
label_955A:; return;
label_955B:; return;
label_955E:; return;
label_9560:; return;
label_9563:; return;
label_9565:; return;
label_9567:; return;
label_9569:; return;
label_956C:; return;
label_956E:; return;
label_956F:; return;
label_9572:; return;
label_9575:; return;
label_9577:; return;
label_9578:; return;
label_957A:; return;
label_957C:; return;
label_957F:; return;
label_9581:; return;
label_9583:; return;
label_9585:; return;
label_9586:; return;
label_9587:; return;
label_9589:; return;
label_958A:; return;
label_958B:; return;
label_958C:; return;
label_958F:; return;
label_9592:; return;
label_9593:; return;
label_9595:; return;
label_9596:; return;
label_9599:; return;
label_959C:; return;
label_959E:; return;
label_95A1:; return;
label_95A3:; return;
label_95A6:; return;
label_95A8:; return;
label_95AB:; return;
label_95AD:; return;
label_95AE:; return;
label_95AF:; return;
label_95B2:; return;
label_95B5:; return;
label_95B7:; return;
label_95B9:; return;
label_95BC:; return;
label_95BE:; return;
label_95C1:; return;
label_95C3:; return;
label_95C6:; return;
label_95C8:; return;
label_95CB:; return;
label_95CC:; return;
label_95CF:; return;
label_95D1:; return;
label_95D4:; return;
label_95D5:; return;
label_95D7:; return;
label_95D8:; return;
label_95DB:; return;
label_95DE:; return;
label_95E0:; return;
label_95E3:; return;
label_95E4:; return;
label_95E6:; return;
label_95E9:; return;
label_95EB:; return;
label_95ED:; return;
label_95F0:; return;
label_95F3:; return;
label_95F5:; return;
label_95F7:; return;
label_95F9:; return;
label_95FA:; return;
label_95FD:; return;
label_95FE:; return;
label_9600:; return;
label_9602:; return;
label_9604:; return;
label_9606:; return;
label_9609:; return;
label_960A:; return;
label_960C:; return;
label_960F:; return;
label_9612:; return;
label_9614:; return;
label_9615:; return;
label_9618:; return;
label_961A:; return;
label_961C:; return;
label_961F:; return;
label_9620:; return;
label_9623:; return;
label_9626:; return;
label_9628:; return;
label_962B:; return;
label_962C:; return;
label_962E:; return;
label_9630:; return;
label_9632:; return;
label_9633:; return;
label_9635:; return;
label_9637:; return;
label_963A:; return;
label_963C:; return;
label_963D:; return;
label_963F:; return;
label_9641:; return;
label_9643:; return;
label_9645:; return;
label_9647:; return;
label_9648:; return;
label_964A:; return;
label_964C:; return;
label_964F:; return;
label_9651:; return;
label_9652:; return;
label_9655:; return;
label_9656:; return;
label_9658:; return;
label_9659:; return;
label_965A:; return;
label_965B:; return;
label_965E:; return;
label_9660:; return;
label_9662:; return;
label_9663:; return;
label_9665:; return;
label_9666:; return;
label_9668:; return;
label_966B:; return;
label_966D:; return;
label_966E:; return;
label_9671:; return;
label_9673:; return;
label_9675:; return;
label_9678:; return;
label_9679:; return;
label_967C:; return;
label_967F:; return;
label_9680:; return;
label_9682:; return;
label_9683:; return;
label_9685:; return;
label_9686:; return;
label_9687:; return;
label_968A:; return;
label_968B:; return;
label_968E:; return;
label_9690:; return;
label_9692:; return;
label_9694:; return;
label_9696:; return;
label_9699:; return;
label_969B:; return;
label_969C:; return;
label_969F:; return;
label_96A2:; return;
label_96A4:; return;
label_96A7:; return;
label_96A8:; return;
label_96A9:; return;
label_96AC:; return;
label_96AF:; return;
label_96B1:; return;
label_96B2:; return;
label_96B3:; return;
label_96B6:; return;
label_96B8:; return;
label_96BA:; return;
label_96BB:; return;
label_96BD:; return;
label_96C0:; return;
label_96C2:; return;
label_96C4:; return;
label_96C6:; return;
label_96C9:; return;
label_96CA:; return;
label_96CD:; return;
label_96D0:; return;
label_96D2:; return;
}

void func_A6B0_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A6B0_b28");
#endif
label_A6B0:;
    /* $A6B0: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x0502); FLAG_NZ(g_cpu.A);
label_A6B3:;
    /* $A6B3: 85 */ maybe_trigger_vblank(3); nes_write(0x00, g_cpu.A);
label_A6B5:;
    /* $A6B5: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x0503); FLAG_NZ(g_cpu.A);
label_A6B8:;
    /* $A6B8: 85 */ maybe_trigger_vblank(3); nes_write(0x01, g_cpu.A);
label_A6BA:;
    /* $A6BA: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x0504); FLAG_NZ(g_cpu.A);
label_A6BD:;
    /* $A6BD: 85 */ maybe_trigger_vblank(3); nes_write(0x02, g_cpu.A);
label_A6BF:;
    /* $A6BF: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x0505); FLAG_NZ(g_cpu.A);
label_A6C2:;
    /* $A6C2: 85 */ maybe_trigger_vblank(3); nes_write(0x03, g_cpu.A);
label_A6C4:;
    /* $A6C4: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x86C7, 28); return;
}

void func_A26B_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A26B_b28");
#endif
label_A26B:;
    /* $A26B: 0D */ maybe_trigger_vblank(4); g_cpu.A |= nes_read(0x8AA8); FLAG_NZ(g_cpu.A);
label_A26E:;
    /* $A26E: 49 */ maybe_trigger_vblank(2); g_cpu.A ^= 0xFF; FLAG_NZ(g_cpu.A);
label_A270:;
    /* $A270: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x01 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x01); g_cpu.A=r&0xFF; }
label_A272:;
    /* $A272: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_A273:;
    /* $A273: 98 */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_A274:;
    /* $A274: 49 */ maybe_trigger_vblank(2); g_cpu.A ^= 0xFF; FLAG_NZ(g_cpu.A);
label_A276:;
    /* $A276: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x00 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x00); g_cpu.A=r&0xFF; }
label_A278:;
    /* $A278: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_A279:;
    /* $A279: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_A29E;
label_A27B:;
    /* $A27B: 8A */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_A27C:;
    /* $A27C: ED */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x0507); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A27F:;
    /* $A27F: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_A286;
label_A281:;
    /* $A281: ED */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x050F); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A284:;
    /* $A284: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) goto label_A29E;
label_A286:;
    /* $A286: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A288:;
    /* $A288: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x6128 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A28B:;
    /* $A28B: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x10; g_cpu.C=(g_cpu.A>=0x10)?1:0; FLAG_NZ(r&0xFF); }
label_A28D:;
    /* $A28D: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_A29E;
label_A28F:;
    /* $A28F: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x39; g_cpu.C=(g_cpu.A>=0x39)?1:0; FLAG_NZ(r&0xFF); }
label_A291:;
    /* $A291: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_A29E;
label_A293:;
    /* $A293: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x05; g_cpu.C=(g_cpu.A>=0x05)?1:0; FLAG_NZ(r&0xFF); }
label_A295:;
    /* $A295: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_A2A0;
label_A297:;
    /* $A297: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x0501); FLAG_NZ(g_cpu.A);
label_A29A:;
    /* $A29A: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x00; g_cpu.C=(g_cpu.A>=0x00)?1:0; FLAG_NZ(r&0xFF); }
label_A29C:;
    /* $A29C: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_A2A0;
label_A29E:;
    /* $A29E: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_A29F:;
    /* $A29F: 60 */ maybe_trigger_vblank(6); g_cpu.S += 2; /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A2A0:;
    /* $A2A0: AE */ maybe_trigger_vblank(4); g_cpu.X = nes_read(0x0501); FLAG_NZ(g_cpu.X);
label_A2A3:;
    /* $A2A3: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x82B0 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A2A6:;
    /* $A2A6: 85 */ maybe_trigger_vblank(3); nes_write(0x16, g_cpu.A);
label_A2A8:;
    /* $A2A8: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x82B8 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A2AB:;
    /* $A2AB: 85 */ maybe_trigger_vblank(3); nes_write(0x17, g_cpu.A);
label_A2AD:;
    /* $A2AD: 6C */ maybe_trigger_vblank(5); { uint16_t _jt = nes_read16zp(0x16); maybe_trigger_vblank(2); call_by_address(_jt); return; }
}

static void func_A26A_b28_body(int _entry) {
    switch (_entry) {
        case 1: goto label_A288;
        case 2: goto label_A279;
        case 3: goto label_A291;
        case 4: goto label_A2A3;
        case 5: goto label_A274;
    }
label_A26A:;
    /* $A26A: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) goto label_A279;
label_A26C:;
    /* $A26C: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_A26D:;
    /* $A26D: 8A */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_A26E:;
    /* $A26E: 49 */ maybe_trigger_vblank(2); g_cpu.A ^= 0xFF; FLAG_NZ(g_cpu.A);
label_A270:;
    /* $A270: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x01 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x01); g_cpu.A=r&0xFF; }
label_A272:;
    /* $A272: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_A273:;
    /* $A273: 98 */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_A274:;
    /* $A274: 49 */ maybe_trigger_vblank(2); g_cpu.A ^= 0xFF; FLAG_NZ(g_cpu.A);
label_A276:;
    /* $A276: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x00 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x00); g_cpu.A=r&0xFF; }
label_A278:;
    /* $A278: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_A279:;
    /* $A279: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_A29E;
label_A27B:;
    /* $A27B: 8A */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_A27C:;
    /* $A27C: ED */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x0507); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A27F:;
    /* $A27F: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_A286;
label_A281:;
    /* $A281: ED */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x050F); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A284:;
    /* $A284: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) goto label_A29E;
label_A286:;
    /* $A286: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A288:;
    /* $A288: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x6128 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A28B:;
    /* $A28B: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x10; g_cpu.C=(g_cpu.A>=0x10)?1:0; FLAG_NZ(r&0xFF); }
label_A28D:;
    /* $A28D: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_A29E;
label_A28F:;
    /* $A28F: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x39; g_cpu.C=(g_cpu.A>=0x39)?1:0; FLAG_NZ(r&0xFF); }
label_A291:;
    /* $A291: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_A29E;
label_A293:;
    /* $A293: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x05; g_cpu.C=(g_cpu.A>=0x05)?1:0; FLAG_NZ(r&0xFF); }
label_A295:;
    /* $A295: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_A2A0;
label_A297:;
    /* $A297: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x0501); FLAG_NZ(g_cpu.A);
label_A29A:;
    /* $A29A: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x00; g_cpu.C=(g_cpu.A>=0x00)?1:0; FLAG_NZ(r&0xFF); }
label_A29C:;
    /* $A29C: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_A2A0;
label_A29E:;
    /* $A29E: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_A29F:;
    /* $A29F: 60 */ maybe_trigger_vblank(6); g_cpu.S += 2; /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A2A0:;
    /* $A2A0: AE */ maybe_trigger_vblank(4); g_cpu.X = nes_read(0x0501); FLAG_NZ(g_cpu.X);
label_A2A3:;
    /* $A2A3: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x82B0 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A2A6:;
    /* $A2A6: 85 */ maybe_trigger_vblank(3); nes_write(0x16, g_cpu.A);
label_A2A8:;
    /* $A2A8: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x82B8 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A2AB:;
    /* $A2AB: 85 */ maybe_trigger_vblank(3); nes_write(0x17, g_cpu.A);
label_A2AD:;
    /* $A2AD: 6C */ maybe_trigger_vblank(5); { uint16_t _jt = nes_read16zp(0x16); maybe_trigger_vblank(2); call_by_address(_jt); return; }
}

void func_A26A_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A26A_b28");
#endif
    func_A26A_b28_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_A288_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A288_b28");
#endif
    func_A26A_b28_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_A279_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A279_b28");
#endif
    func_A26A_b28_body(2);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_A291_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A291_b28");
#endif
    func_A26A_b28_body(3);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_A2A3_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A2A3_b28");
#endif
    func_A26A_b28_body(4);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_A274_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A274_b28");
#endif
    func_A26A_b28_body(5);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_A88A_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A88A_b28");
#endif
label_A88A:;
    /* $A88A: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0x03); FLAG_NZ(g_cpu.A);
label_A88C:;
    /* $A88C: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x05 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A88E:;
    /* $A88E: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xA88E); return;
}

void func_A385_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A385_b28");
#endif
label_A385:;
    /* $A385: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0387); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x85BA, 28)) g_cpu.S += 2;
if (g_cpu.S != _cbs) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA385, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A388:;
    /* $A388: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_A38D;
label_A38A:;
    /* $A38A: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8561, 28); return;
label_A38D:;
    /* $A38D: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x857C, 28); return;
}

static void func_A303_b28_body(int _entry) {
    switch (_entry) {
        case 1: goto label_A309;
    }
label_A303:;
    /* $A303: BC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0x6224 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_A306:;
    /* $A306: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x6212 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A309:;
    /* $A309: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x832C, 28); return;
}

void func_A303_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A303_b28");
#endif
    func_A303_b28_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_A309_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A309_b28");
#endif
    func_A303_b28_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

static void func_857C_b28_body(int _entry) {
    switch (_entry) {
        case 1: goto label_8580;
    }
label_857C:;
    /* $857C: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x18 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_857E:;
    /* $857E: EA */ maybe_trigger_vblank(2); /* NOP */
label_857F:;
    /* $857F: D2 */ maybe_trigger_vblank(2); /* ILLEGAL $D2 — skip 1 */
label_8580:;
    /* $8580: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_8581:;
    /* $8581: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_8582:;
    /* $8582: EC */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x03DA); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8585:;
    /* $8585: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8585); return;
}

void func_857C_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_857C_b28");
#endif
    func_857C_b28_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_8580_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8580_b28");
#endif
    func_857C_b28_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_A57C_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A57C_b28");
#endif
label_A57C:;
    /* $A57C: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x12; FLAG_NZ(g_cpu.Y);
label_A57E:;
    /* $A57E: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_A582;
label_A580:;
    /* $A580: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x06; FLAG_NZ(g_cpu.Y);
label_A582:;
    /* $A582: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x27) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A584:;
    /* $A584: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_A585:;
    /* $A585: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A586:;
    /* $A586: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x27) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A588:;
    /* $A588: 30 */ maybe_trigger_vblank(2); if (g_cpu.N) goto label_A5A3;
label_A58A:;
    /* $A58A: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_A58E;
label_A58C:;
    /* $A58C: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_A58D:;
    /* $A58D: 60 */ maybe_trigger_vblank(6); g_cpu.S += 2; /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A58E:;
    /* $A58E: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A58F:;
    /* $A58F: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x27) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A591:;
    /* $A591: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_A592:;
    /* $A592: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xD49D + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A595:;
    /* $A595: 85 */ maybe_trigger_vblank(3); nes_write(0x16, g_cpu.A);
label_A597:;
    /* $A597: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xD4A7 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A59A:;
    /* $A59A: 85 */ maybe_trigger_vblank(3); nes_write(0x17, g_cpu.A);
label_A59C:;
    /* $A59C: A4 */ maybe_trigger_vblank(3); g_cpu.Y = nes_read(0x6E); FLAG_NZ(g_cpu.Y);
label_A59E:;
    /* $A59E: 8A */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_A59F:;
    /* $A59F: 91 */ maybe_trigger_vblank(6); nes_write((nes_read16zp(0x16) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_A5A1:;
    /* $A5A1: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_A5A2:;
    /* $A5A2: 60 */ maybe_trigger_vblank(6); g_cpu.S += 2; /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A5A3:;
    /* $A5A3: 48 */ maybe_trigger_vblank(3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_A5A4:;
    /* $A5A4: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A5A5:;
    /* $A5A5: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x27) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A5A7:;
    /* $A5A7: 8D */ maybe_trigger_vblank(4); nes_write(0x6031, g_cpu.A);
label_A5AA:;
    /* $A5AA: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A5AB:;
    /* $A5AB: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_A5AC:;
    /* $A5AC: 8A */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_A5AD:;
    /* $A5AD: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A5AF:;
    /* $A5AF: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint16_t _rp = (uint16_t)(g_code_window_base | 0x05B1); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xCCA7, 28)) g_cpu.S += 2;
if (g_cpu.S != _cbs) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA5AF, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A5B2:;
    /* $A5B2: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x050D); FLAG_NZ(g_cpu.A);
label_A5B5:;
    /* $A5B5: 9D */ maybe_trigger_vblank(5); nes_write((0x61DC + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A5B8:;
    /* $A5B8: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_A5B9:;
    /* $A5B9: 60 */ maybe_trigger_vblank(6); g_cpu.S += 2; /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

