/* kirbys-adventure_full_bank28_part00.c — PRG bank 28 function bodies (sub-part 0).
 * STANDALONE translation unit — compiled independently (in
 * parallel with every other bank part/sub-part and the
 * umbrella kirbys-adventure_full.c). Do not compile as part of another TU or
 * edit directly; the source of truth is the recompiler's
 * code_generator.c. Renamed to drop the _partNN suffix if
 * this bank turned out to fit in a single sub-part. */

#include "kirbys-adventure_full_decls.h"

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
    /* $A027: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0029); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x822D, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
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
    /* $A040: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0042); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xD7A5, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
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
    /* $A04D: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x004F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x83BB, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA04D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A050:;
    /* $A050: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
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
    /* $A29F: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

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
    /* $A2AD: 6C */ maybe_trigger_vblank(5); { uint16_t _jt = nes_read16zp(0x16); maybe_trigger_vblank(2); call_by_address_tail(_jt, -1); return; }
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
    /* $A40F: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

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
    /* $A42A: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x042C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x870F, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA42A, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A42D:;
    /* $A42D: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x042F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E2C4(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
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
    /* $A445: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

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
    /* $A44E: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0450); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x85D4, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA44E, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A451:;
    /* $A451: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x02; FLAG_NZ(g_cpu.A);
label_A453:;
    /* $A453: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0455); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x85BA, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA453, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A456:;
    /* $A456: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_A45E;
label_A458:;
    /* $A458: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x045A); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8561, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA458, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A45B:;
    /* $A45B: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8461, 28); return;
label_A45E:;
    /* $A45E: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0460); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8565, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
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
    /* $A469: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x046B); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8699, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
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
    /* $A471: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0473); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x870F, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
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
    /* $A482: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0484); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E3BA(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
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
    /* $A4AF: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x04B1); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xCCA7, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA4AF, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A4B2:;
    /* $A4B2: 4E */ maybe_trigger_vblank(6); { uint16_t a=0x0515; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_A4B5:;
    /* $A4B5: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_82E6_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_82E6_b28");
#endif
label_82E6:;
    /* $82E6: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0xA3); FLAG_NZ(g_cpu.A);
label_82E8:;
    /* $82E8: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x02EA); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xDCEC, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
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
    /* $82FD: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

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
    /* $8D93: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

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
    /* $8DE6: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0DE8); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_EF90(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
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
    /* $8DFD: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0DFF); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_EF90(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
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
    /* $8E12: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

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
    /* $8E25: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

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
    /* $8790: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_8000_b28_body(int _entry) {
    switch (_entry) {
        case 1: goto label_80EC;
        case 2: goto label_80D3;
        case 3: goto label_8060;
        case 4: goto label_8080;
        case 5: goto label_8078;
    }
label_8000:;
    /* $8000: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x055F); FLAG_NZ(g_cpu.A);
label_8003:;
    /* $8003: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0xFF; g_cpu.C=(g_cpu.A>=0xFF)?1:0; FLAG_NZ(r&0xFF); }
label_8005:;
    /* $8005: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_8008;
label_8007:;
    /* $8007: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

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
    /* $801F: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0021); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA61B, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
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
    /* $8027: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0029); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F02C(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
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
    /* $803B: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x003D); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xAABF, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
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
    /* $8048: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x004A); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xAABF, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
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
    /* $8055: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0057); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xAABF, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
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
    /* $8062: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0064); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xAABF, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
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
    /* $806E: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0070); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F826(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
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
    /* $80DF: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x00E1); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xABAA, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x80DF, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_80E2:;
    /* $80E2: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x00E4); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA9F0, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x80E2, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_80E5:;
    /* $80E5: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x00E7); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xAED0, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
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
    /* $813A: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x013C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC698, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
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
    /* $8150: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0152); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA342, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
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
    /* $81B2: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01B4); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA309, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x81B2, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_81B5:;
    /* $81B5: AC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read(0x660A); FLAG_NZ(g_cpu.Y);
label_81B8:;
    /* $81B8: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01BA); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA288, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x81B8, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_81BB:;
    /* $81BB: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x01; FLAG_NZ(g_cpu.Y);
label_81BD:;
    /* $81BD: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01BF); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA2A3, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x81BD, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_81C0:;
    /* $81C0: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x02; FLAG_NZ(g_cpu.Y);
label_81C2:;
    /* $81C2: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01C4); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA2A3, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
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
    /* $8216: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0218); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA2A3, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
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
    /* $8265: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0267); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA309, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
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
    /* $826C: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x026E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA288, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x826C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_826F:;
    /* $826F: A4 */ maybe_trigger_vblank(3); g_cpu.Y = nes_read(0x08); FLAG_NZ(g_cpu.Y);
label_8271:;
    /* $8271: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xA279, 28); return;
label_8274:;
    /* $8274: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0276); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA309, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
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
    /* $827B: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x027D); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA288, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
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
    /* $8282: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0284); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA288, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8282, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8285:;
    /* $8285: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xA0EC, 28); return;
label_8288:;
    /* $8288: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xA370 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_828B:;
    /* $828B: BE */ maybe_trigger_vblank(4); g_cpu.X = nes_read((0xA3A5 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.X);
label_828E:;
    /* $828E: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xDCEC, -1); return;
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
    /* $829D: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x029F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xDCEC, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x829D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_82A0:;
    /* $82A0: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xA0EC, 28); return;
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
    /* $82E8: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x02EA); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xDCEC, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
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
    /* $82FD: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_82FE:;
    /* $82FE: 1D */ maybe_trigger_vblank(4); g_cpu.A |= nes_read((0x240D + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8301:;
    /* $8301: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFCFB + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_8304:;
    /* $8304: FD */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFFFF + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8307:;
    /* $8307: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xA534 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_830A:;
    /* $830A: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x830A); return;
label_830B:;
    /* $830B: 48 */ maybe_trigger_vblank(3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_830C:;
    /* $830C: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x04); FLAG_NZ(g_cpu.A);
label_830E:;
    /* $830E: 48 */ maybe_trigger_vblank(3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_830F:;
    /* $830F: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0311); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA350, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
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
    /* $8338: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x033A); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8000, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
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
    /* $8341: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_8342:;
    /* $8342: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0344); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA350, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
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
    /* $834F: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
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
    /* $836F: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_8370:;
    /* $8370: DA */ maybe_trigger_vblank(2); /* NOP */
label_8371:;
    /* $8371: E7 */ maybe_trigger_vblank(5); { uint16_t a=0xF4; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_8373:;
    /* $8373: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x0E + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8375:;
    /* $8375: 1B */ maybe_trigger_vblank(7); { uint16_t a=(0x4D34 + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8378:;
    /* $8378: 66 */ maybe_trigger_vblank(5); { uint16_t a=0x7F; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_837A:;
    /* $837A: 98 */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_837B:;
    /* $837B: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0xB2); FLAG_NZ(g_cpu.A);
label_837D:;
    /* $837D: BF */ maybe_trigger_vblank(4); g_cpu.A = g_cpu.X = nes_read((0xD1C8 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8380:;
    /* $8380: DA */ maybe_trigger_vblank(2); /* NOP */
label_8381:;
    /* $8381: E3 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xEC + g_cpu.X) & 0xFF); uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_8383:;
    /* $8383: F1 */ maybe_trigger_vblank(5); { uint8_t m=nes_read((nes_read16zp(0xF6) + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8385:;
    /* $8385: FB */ maybe_trigger_vblank(7); { uint16_t a=(0x0900 + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_8388:;
    /* $8388: 12 */ maybe_trigger_vblank(2); /* ILLEGAL $12 — skip 1 */
label_8389:;
    /* $8389: 1B */ maybe_trigger_vblank(7); { uint16_t a=(0x2D24 + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_838C:;
    /* $838C: 36 */ maybe_trigger_vblank(6); { uint16_t a=(0x3F + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_838E:;
    /* $838E: 48 */ maybe_trigger_vblank(3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_838F:;
    /* $838F: 51 */ maybe_trigger_vblank(5); g_cpu.A ^= nes_read((nes_read16zp(0x5E) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8391:;
    /* $8391: 6B */ maybe_trigger_vblank(2); { g_cpu.A &= 0x7C; uint8_t c=g_cpu.C; g_cpu.A=((g_cpu.A>>1)|(c<<7))&0xFF; FLAG_NZ(g_cpu.A); g_cpu.C=(g_cpu.A>>6)&1; g_cpu.V=(((g_cpu.A>>6)&1)^((g_cpu.A>>5)&1)); }
label_8393:;
    /* $8393: 89 */ maybe_trigger_vblank(2); /* NOP */
label_8395:;
    /* $8395: 9B */ maybe_trigger_vblank(5); /* ILLEGAL $9B — skip 3 */
label_8398:;
    /* $8398: B6 */ maybe_trigger_vblank(4); g_cpu.X = nes_read((0xBF + g_cpu.Y) & 0xFF); FLAG_NZ(g_cpu.X);
label_839A:;
    /* $839A: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_839B:;
    /* $839B: D1 */ maybe_trigger_vblank(5); { uint8_t m=nes_read((nes_read16zp(0xDA) + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_839D:;
    /* $839D: E3 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xEC + g_cpu.X) & 0xFF); uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_839F:;
    /* $839F: F5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFE + g_cpu.X) & 0xFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_83A1:;
    /* $83A1: 07 */ maybe_trigger_vblank(5); { uint16_t a=0x0C; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_83A3:;
    /* $83A3: 11 */ maybe_trigger_vblank(5); g_cpu.A |= nes_read((nes_read16zp(0x16) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_83A5:;
    /* $83A5: A3 */ maybe_trigger_vblank(6); g_cpu.A = g_cpu.X = nes_read(nes_read16zp((0xA3 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_83A7:;
    /* $83A7: A3 */ maybe_trigger_vblank(6); g_cpu.A = g_cpu.X = nes_read(nes_read16zp((0xA4 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_83A9:;
    /* $83A9: A4 */ maybe_trigger_vblank(3); g_cpu.Y = nes_read(0xA4); FLAG_NZ(g_cpu.Y);
label_83AB:;
    /* $83AB: A4 */ maybe_trigger_vblank(3); g_cpu.Y = nes_read(0xA4); FLAG_NZ(g_cpu.Y);
label_83AD:;
    /* $83AD: A4 */ maybe_trigger_vblank(3); g_cpu.Y = nes_read(0xA4); FLAG_NZ(g_cpu.Y);
label_83AF:;
    /* $83AF: A4 */ maybe_trigger_vblank(3); g_cpu.Y = nes_read(0xA4); FLAG_NZ(g_cpu.Y);
label_83B1:;
    /* $83B1: A4 */ maybe_trigger_vblank(3); g_cpu.Y = nes_read(0xA4); FLAG_NZ(g_cpu.Y);
label_83B3:;
    /* $83B3: A4 */ maybe_trigger_vblank(3); g_cpu.Y = nes_read(0xA4); FLAG_NZ(g_cpu.Y);
label_83B5:;
    /* $83B5: A4 */ maybe_trigger_vblank(3); g_cpu.Y = nes_read(0xA4); FLAG_NZ(g_cpu.Y);
label_83B7:;
    /* $83B7: A4 */ maybe_trigger_vblank(3); g_cpu.Y = nes_read(0xA4); FLAG_NZ(g_cpu.Y);
label_83B9:;
    /* $83B9: A4 */ maybe_trigger_vblank(3); g_cpu.Y = nes_read(0xA4); FLAG_NZ(g_cpu.Y);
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
label_83E1:;
    /* $83E1: 9E */ maybe_trigger_vblank(5); /* ILLEGAL $9E — skip 3 */
label_83E4:;
    /* $83E4: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x83E4); return;
label_83E5:;
    /* $83E5: 8E */ maybe_trigger_vblank(4); nes_write(0x0303, g_cpu.X);
label_83E8:;
    /* $83E8: 0C */ maybe_trigger_vblank(4); (void)nes_read(0xCCEE); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_83EB:;
    /* $83EB: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x04 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_83ED:;
    /* $83ED: EE */ maybe_trigger_vblank(6); { uint16_t a=0x03DC; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_83F0:;
    /* $83F0: FC */ maybe_trigger_vblank(4); (void)nes_read((0xCCEE + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_83F3:;
    /* $83F3: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x03 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_83F5:;
    /* $83F5: 0C */ maybe_trigger_vblank(4); (void)nes_read(0xCCEE); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_83F8:;
    /* $83F8: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x04 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_83FA:;
    /* $83FA: EE */ maybe_trigger_vblank(6); { uint16_t a=0x01DC; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_83FD:;
    /* $83FD: FC */ maybe_trigger_vblank(4); (void)nes_read((0xCCEE + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8400:;
    /* $8400: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x03 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8402:;
    /* $8402: 0C */ maybe_trigger_vblank(4); (void)nes_read(0xCCEE); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8405:;
    /* $8405: 41 */ maybe_trigger_vblank(6); g_cpu.A ^= nes_read(nes_read16zp((0x04 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8407:;
    /* $8407: EE */ maybe_trigger_vblank(6); { uint16_t a=0x03DC; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_840A:;
    /* $840A: FC */ maybe_trigger_vblank(4); (void)nes_read((0xCCEE + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_840D:;
    /* $840D: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x03 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_840F:;
    /* $840F: 0C */ maybe_trigger_vblank(4); (void)nes_read(0xCCEE); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8412:;
    /* $8412: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x04 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_8414:;
    /* $8414: EE */ maybe_trigger_vblank(6); { uint16_t a=0x03DC; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8417:;
    /* $8417: FC */ maybe_trigger_vblank(4); (void)nes_read((0xCCEE + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_841A:;
    /* $841A: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x06 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_841C:;
    /* $841C: 0C */ maybe_trigger_vblank(4); (void)nes_read(0xA6EE); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_841F:;
    /* $841F: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_8420:;
    /* $8420: 0C */ maybe_trigger_vblank(4); (void)nes_read(0xA4DE); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8423:;
    /* $8423: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_8424:;
    /* $8424: 04 */ maybe_trigger_vblank(3); (void)nes_read(0xEE); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8426:;
    /* $8426: B2 */ maybe_trigger_vblank(2); /* ILLEGAL $B2 — skip 1 */
label_8427:;
    /* $8427: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_8428:;
    /* $8428: 04 */ maybe_trigger_vblank(3); (void)nes_read(0xDE); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_842A:;
    /* $842A: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) { call_by_address_tail((uint16_t)(g_code_window_base | 0x042E), 28); return; }
label_842C:;
    /* $842C: FC */ maybe_trigger_vblank(4); (void)nes_read((0xA2EE + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_842F:;
    /* $842F: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0xFC + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8431:;
    /* $8431: DE */ maybe_trigger_vblank(7); { uint16_t a=(0x01A0 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8434:;
    /* $8434: 06 */ maybe_trigger_vblank(5); { uint16_t a=0x0C; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8436:;
    /* $8436: EE */ maybe_trigger_vblank(6); { uint16_t a=0x02A6; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8439:;
    /* $8439: 0C */ maybe_trigger_vblank(4); (void)nes_read(0xA4DE); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_843C:;
    /* $843C: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_843D:;
    /* $843D: FC */ maybe_trigger_vblank(4); (void)nes_read((0xA2EE + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8440:;
    /* $8440: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_8441:;
    /* $8441: FC */ maybe_trigger_vblank(4); (void)nes_read((0xA0DE + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8444:;
    /* $8444: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_8445:;
    /* $8445: 04 */ maybe_trigger_vblank(3); (void)nes_read(0xEE); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8447:;
    /* $8447: B2 */ maybe_trigger_vblank(2); /* ILLEGAL $B2 — skip 1 */
label_8448:;
    /* $8448: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x04 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_844A:;
    /* $844A: DE */ maybe_trigger_vblank(7); { uint16_t a=(0x01B0 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_844D:;
    /* $844D: 06 */ maybe_trigger_vblank(5); { uint16_t a=0x0C; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_844F:;
    /* $844F: EE */ maybe_trigger_vblank(6); { uint16_t a=0x01A6; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8452:;
    /* $8452: 0C */ maybe_trigger_vblank(4); (void)nes_read(0xA4DE); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8455:;
    /* $8455: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x04 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8457:;
    /* $8457: EE */ maybe_trigger_vblank(6); { uint16_t a=0x02B2; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_845A:;
    /* $845A: 04 */ maybe_trigger_vblank(3); (void)nes_read(0xDE); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_845C:;
    /* $845C: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0460), 28); return; }
label_845E:;
    /* $845E: FC */ maybe_trigger_vblank(4); (void)nes_read((0xA2EE + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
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
label_84C5:;
    /* $84C5: EE */ maybe_trigger_vblank(6); { uint16_t a=0x02EC; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_84C8:;
    /* $84C8: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_84C9:;
    /* $84C9: 07 */ maybe_trigger_vblank(5); { uint16_t a=0xEE; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_84CB:;
    /* $84CB: FA */ maybe_trigger_vblank(2); /* NOP */
label_84CC:;
    /* $84CC: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_84CD:;
    /* $84CD: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xEAEE + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_84D0:;
    /* $84D0: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_84D1:;
    /* $84D1: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_84D2:;
    /* $84D2: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0xEE + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_84D4:;
    /* $84D4: FA */ maybe_trigger_vblank(2); /* NOP */
label_84D5:;
    /* $84D5: 42 */ maybe_trigger_vblank(2); /* ILLEGAL $42 — skip 1 */
label_84D6:;
    /* $84D6: 09 */ maybe_trigger_vblank(2); g_cpu.A |= 0xEE; FLAG_NZ(g_cpu.A);
label_84D8:;
    /* $84D8: EA */ maybe_trigger_vblank(2); /* NOP */
label_84D9:;
    /* $84D9: 42 */ maybe_trigger_vblank(2); /* ILLEGAL $42 — skip 1 */
label_84DA:;
    /* $84DA: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_84DB:;
    /* $84DB: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_84DC:;
    /* $84DC: EE */ maybe_trigger_vblank(6); { uint16_t a=0x03B6; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_84DF:;
    /* $84DF: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x84DF); return;
label_84E0:;
    /* $84E0: EE */ maybe_trigger_vblank(6); { uint16_t a=0x03B4; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_84E3:;
    /* $84E3: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_84E4:;
    /* $84E4: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_84E5:;
    /* $84E5: EE */ maybe_trigger_vblank(6); { uint16_t a=0x01B6; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_84E8:;
    /* $84E8: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x84E8); return;
label_84E9:;
    /* $84E9: EE */ maybe_trigger_vblank(6); { uint16_t a=0x01B4; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_84EC:;
    /* $84EC: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x04 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_84EE:;
    /* $84EE: EE */ maybe_trigger_vblank(6); { uint16_t a=0x01F8; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_84F1:;
    /* $84F1: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x04 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_84F3:;
    /* $84F3: EE */ maybe_trigger_vblank(6); { uint16_t a=0x41F8; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_84F6:;
    /* $84F6: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x04 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_84F8:;
    /* $84F8: F2 */ maybe_trigger_vblank(2); /* ILLEGAL $F2 — skip 1 */
label_84F9:;
    /* $84F9: C0 */ maybe_trigger_vblank(2); { int r=g_cpu.Y-0x01; g_cpu.C=(g_cpu.Y>=0x01)?1:0; FLAG_NZ(r&0xFF); }
label_84FB:;
    /* $84FB: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x04 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_84FD:;
    /* $84FD: F2 */ maybe_trigger_vblank(2); /* ILLEGAL $F2 — skip 1 */
label_84FE:;
    /* $84FE: BE */ maybe_trigger_vblank(4); g_cpu.X = nes_read((0x0201 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.X);
label_8501:;
    /* $8501: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_8502:;
    /* $8502: EE */ maybe_trigger_vblank(6); { uint16_t a=0x0290; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8505:;
    /* $8505: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8505); return;
label_8506:;
    /* $8506: EE */ maybe_trigger_vblank(6); { uint16_t a=0x0280; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8509:;
    /* $8509: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_850A:;
    /* $850A: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_850B:;
    /* $850B: EE */ maybe_trigger_vblank(6); { uint16_t a=0x0292; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_850E:;
    /* $850E: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x850E); return;
label_850F:;
    /* $850F: EE */ maybe_trigger_vblank(6); { uint16_t a=0x0282; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8512:;
    /* $8512: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_8513:;
    /* $8513: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_8514:;
    /* $8514: EE */ maybe_trigger_vblank(6); { uint16_t a=0x0294; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8517:;
    /* $8517: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8517); return;
label_8518:;
    /* $8518: EE */ maybe_trigger_vblank(6); { uint16_t a=0x0284; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_851B:;
    /* $851B: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_851C:;
    /* $851C: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x851C); return;
label_851D:;
    /* $851D: EE */ maybe_trigger_vblank(6); { uint16_t a=0x0286; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8520:;
    /* $8520: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_8521:;
    /* $8521: EE */ maybe_trigger_vblank(6); { uint16_t a=0x0296; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8524:;
    /* $8524: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_8525:;
    /* $8525: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_8526:;
    /* $8526: EE */ maybe_trigger_vblank(6); { uint16_t a=0x0298; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8529:;
    /* $8529: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8529); return;
label_852A:;
    /* $852A: EE */ maybe_trigger_vblank(6); { uint16_t a=0x0288; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_852D:;
    /* $852D: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_852E:;
    /* $852E: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_852F:;
    /* $852F: EE */ maybe_trigger_vblank(6); { uint16_t a=0x029A; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8532:;
    /* $8532: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8532); return;
label_8533:;
    /* $8533: EE */ maybe_trigger_vblank(6); { uint16_t a=0x028A; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8536:;
    /* $8536: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_8537:;
    /* $8537: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_8538:;
    /* $8538: EE */ maybe_trigger_vblank(6); { uint16_t a=0x029C; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_853B:;
    /* $853B: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x853B); return;
label_853C:;
    /* $853C: EE */ maybe_trigger_vblank(6); { uint16_t a=0x028C; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_853F:;
    /* $853F: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_8540:;
    /* $8540: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_8541:;
    /* $8541: EE */ maybe_trigger_vblank(6); { uint16_t a=0x03DE; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8544:;
    /* $8544: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8544); return;
label_8545:;
    /* $8545: EE */ maybe_trigger_vblank(6); { uint16_t a=0x03CE; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8548:;
    /* $8548: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_8549:;
    /* $8549: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_854A:;
    /* $854A: EC */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x03DA); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_854D:;
    /* $854D: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x854D); return;
label_854E:;
    /* $854E: EC */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x03CA); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8551:;
    /* $8551: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x08 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8553:;
    /* $8553: EC */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x03DA); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8556:;
    /* $8556: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8556); return;
label_8557:;
    /* $8557: EC */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x03CA); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_855A:;
    /* $855A: 04 */ maybe_trigger_vblank(3); (void)nes_read(0xEB); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_855C:;
    /* $855C: E2 */ maybe_trigger_vblank(2); /* NOP */
label_855E:;
    /* $855E: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x08 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8560:;
    /* $8560: EC */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x03DA); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8563:;
    /* $8563: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8563); return;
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
label_8571:;
    /* $8571: EC */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x03CA); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8574:;
    /* $8574: 12 */ maybe_trigger_vblank(2); /* ILLEGAL $12 — skip 1 */
label_8575:;
    /* $8575: EA */ maybe_trigger_vblank(2); /* NOP */
label_8576:;
    /* $8576: D2 */ maybe_trigger_vblank(2); /* ILLEGAL $D2 — skip 1 */
label_8577:;
    /* $8577: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_8578:;
    /* $8578: 0B */ maybe_trigger_vblank(2); g_cpu.A &= 0xEB; FLAG_NZ(g_cpu.A); g_cpu.C=(g_cpu.A>>7)&1;
label_857A:;
    /* $857A: F2 */ maybe_trigger_vblank(2); /* ILLEGAL $F2 — skip 1 */
label_857B:;
    /* $857B: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x03 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_857D:;
    /* $857D: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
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
label_8586:;
    /* $8586: EC */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x03CA); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8589:;
    /* $8589: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_858A:;
    /* $858A: 0D */ maybe_trigger_vblank(4); g_cpu.A |= nes_read(0xD4F0); FLAG_NZ(g_cpu.A);
label_858D:;
    /* $858D: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_858E:;
    /* $858E: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0xF0); FLAG_NZ(g_cpu.A);
label_8590:;
    /* $8590: C4 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x02); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8592:;
    /* $8592: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_8593:;
    /* $8593: 0D */ maybe_trigger_vblank(4); g_cpu.A |= nes_read(0xF0F0); FLAG_NZ(g_cpu.A);
label_8596:;
    /* $8596: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_8597:;
    /* $8597: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0xF0); FLAG_NZ(g_cpu.A);
label_8599:;
    /* $8599: E0 */ maybe_trigger_vblank(2); { int r=g_cpu.X-0x02; g_cpu.C=(g_cpu.X>=0x02)?1:0; FLAG_NZ(r&0xFF); }
label_859B:;
    /* $859B: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_859C:;
    /* $859C: FC */ maybe_trigger_vblank(4); (void)nes_read((0xF0F0 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_859F:;
    /* $859F: 42 */ maybe_trigger_vblank(2); /* ILLEGAL $42 — skip 1 */
label_85A0:;
    /* $85A0: 04 */ maybe_trigger_vblank(3); (void)nes_read(0xF0); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_85A2:;
    /* $85A2: E0 */ maybe_trigger_vblank(2); { int r=g_cpu.X-0x42; g_cpu.C=(g_cpu.X>=0x42)?1:0; FLAG_NZ(r&0xFF); }
label_85A4:;
    /* $85A4: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_85A5:;
    /* $85A5: FB */ maybe_trigger_vblank(7); { uint16_t a=(0xD4F0 + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_85A8:;
    /* $85A8: 42 */ maybe_trigger_vblank(2); /* ILLEGAL $42 — skip 1 */
label_85A9:;
    /* $85A9: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xF0 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_85AB:;
    /* $85AB: C4 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x42); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_85AD:;
    /* $85AD: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_85AE:;
    /* $85AE: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_85AF:;
    /* $85AF: EE */ maybe_trigger_vblank(6); { uint16_t a=0x0190; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_85B2:;
    /* $85B2: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x85B2); return;
label_85B3:;
    /* $85B3: EE */ maybe_trigger_vblank(6); { uint16_t a=0x0180; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_85B6:;
    /* $85B6: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_85B7:;
    /* $85B7: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_85B8:;
    /* $85B8: EE */ maybe_trigger_vblank(6); { uint16_t a=0x0192; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_85BB:;
    /* $85BB: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x85BB); return;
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
label_85C5:;
    /* $85C5: EE */ maybe_trigger_vblank(6); { uint16_t a=0x0184; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_85C8:;
    /* $85C8: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_85C9:;
    /* $85C9: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_85CA:;
    /* $85CA: EE */ maybe_trigger_vblank(6); { uint16_t a=0x0196; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_85CD:;
    /* $85CD: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x85CD); return;
label_85CE:;
    /* $85CE: EE */ maybe_trigger_vblank(6); { uint16_t a=0x0186; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_85D1:;
    /* $85D1: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_85D2:;
    /* $85D2: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_85D3:;
    /* $85D3: EE */ maybe_trigger_vblank(6); { uint16_t a=0x0198; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_85D6:;
    /* $85D6: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x85D6); return;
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
label_85E0:;
    /* $85E0: EE */ maybe_trigger_vblank(6); { uint16_t a=0x018A; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_85E3:;
    /* $85E3: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_85E4:;
    /* $85E4: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_85E5:;
    /* $85E5: EE */ maybe_trigger_vblank(6); { uint16_t a=0x019C; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_85E8:;
    /* $85E8: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x85E8); return;
label_85E9:;
    /* $85E9: EE */ maybe_trigger_vblank(6); { uint16_t a=0x018C; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_85EC:;
    /* $85EC: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_85ED:;
    /* $85ED: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_85EE:;
    /* $85EE: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x85EE); return;
label_85EF:;
    /* $85EF: B8 */ maybe_trigger_vblank(2); g_cpu.V = 0;
label_85F0:;
    /* $85F0: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_85F1:;
    /* $85F1: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) goto label_85F3;
label_85F3:;
    /* $85F3: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_85F4:;
    /* $85F4: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_85F5:;
    /* $85F5: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_85F6:;
    /* $85F6: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_85F7:;
    /* $85F7: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x85F7); return;
label_85F8:;
    /* $85F8: BA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.S; FLAG_NZ(g_cpu.X);
label_85F9:;
    /* $85F9: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_85FA:;
    /* $85FA: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) goto label_85FC;
label_85FC:;
    /* $85FC: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_85FD:;
    /* $85FD: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_85FE:;
    /* $85FE: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_85FF:;
    /* $85FF: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_8600:;
    /* $8600: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8600); return;
label_8601:;
    /* $8601: BC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0x1002 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_8604:;
    /* $8604: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8604); return;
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
label_8619:;
    /* $8619: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x061C), 28); return; }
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
    /* $869B: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_869C:;
    /* $869C: FF */ maybe_trigger_vblank(7); { uint16_t a=(0x1313 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_869F:;
    /* $869F: 13 */ maybe_trigger_vblank(8); { uint16_t a=(nes_read16zp(0x13) + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_86A1:;
    /* $86A1: 13 */ maybe_trigger_vblank(8); { uint16_t a=(nes_read16zp(0xFF) + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_86A3:;
    /* $86A3: 12 */ maybe_trigger_vblank(2); /* ILLEGAL $12 — skip 1 */
label_86A4:;
    /* $86A4: 12 */ maybe_trigger_vblank(2); /* ILLEGAL $12 — skip 1 */
label_86A5:;
    /* $86A5: 12 */ maybe_trigger_vblank(2); /* ILLEGAL $12 — skip 1 */
label_86A6:;
    /* $86A6: 12 */ maybe_trigger_vblank(2); /* ILLEGAL $12 — skip 1 */
label_86A7:;
    /* $86A7: 12 */ maybe_trigger_vblank(2); /* ILLEGAL $12 — skip 1 */
label_86A8:;
    /* $86A8: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x86A8); return;
label_86A9:;
    /* $86A9: 15 */ maybe_trigger_vblank(4); g_cpu.A |= nes_read((0x15 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_86AB:;
    /* $86AB: 15 */ maybe_trigger_vblank(4); g_cpu.A |= nes_read((0x14 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_86AD:;
    /* $86AD: 14 */ maybe_trigger_vblank(4); (void)nes_read((0xFF + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_86AF:;
    /* $86AF: FF */ maybe_trigger_vblank(7); { uint16_t a=(0x1414 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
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
    /* $86C1: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x06C3); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x1E21, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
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
    /* $86CB: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x06CD); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x1E21, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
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
    /* $86DE: 40 */ maybe_trigger_vblank(6); /* RTI */ g_rti_source = 0x86DE; g_rti_bank = 28; g_cpu.S++; { uint8_t p=g_ram[0x100+g_cpu.S]; g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1; g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
    g_cpu.S++; { uint8_t _rti_lo = g_ram[0x100+g_cpu.S];
    g_cpu.S++; uint8_t _rti_hi = g_ram[0x100+g_cpu.S];
    g_rti_target = (_rti_hi << 8) | _rti_lo; }
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_86DF:;
    /* $86DF: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x02 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_86E1:;
    /* $86E1: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x04 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_86E3:;
    /* $86E3: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xFF + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_86E5:;
    /* $86E5: 31 */ maybe_trigger_vblank(5); g_cpu.A &= nes_read((nes_read16zp(0xFF) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_86E7:;
    /* $86E7: 32 */ maybe_trigger_vblank(2); /* ILLEGAL $32 — skip 1 */
label_86E8:;
    /* $86E8: FF */ maybe_trigger_vblank(7); { uint16_t a=(0x4833 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_86EB:;
    /* $86EB: 2E */ maybe_trigger_vblank(6); { uint16_t a=0x302F; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_86EE:;
    /* $86EE: 4F */ maybe_trigger_vblank(6); { uint16_t a=0x0320; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_86F1:;
    /* $86F1: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x14 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_86F3:;
    /* $86F3: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x03 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_86F5:;
    /* $86F5: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x06F7); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x0303, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x86F5, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_86F8:;
    /* $86F8: 14 */ maybe_trigger_vblank(4); (void)nes_read((0x03 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_86FA:;
    /* $86FA: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xFF + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_86FC:;
    /* $86FC: 06 */ maybe_trigger_vblank(5); { uint16_t a=0x06; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_86FE:;
    /* $86FE: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_86FF:;
    /* $86FF: 06 */ maybe_trigger_vblank(5); { uint16_t a=0x06; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8701:;
    /* $8701: 06 */ maybe_trigger_vblank(5); { uint16_t a=0x06; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8703:;
    /* $8703: 06 */ maybe_trigger_vblank(5); { uint16_t a=0x06; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8705:;
    /* $8705: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8706:;
    /* $8706: 06 */ maybe_trigger_vblank(5); { uint16_t a=0x06; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8708:;
    /* $8708: FF */ maybe_trigger_vblank(7); { uint16_t a=(0x03F0 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_870B:;
    /* $870B: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x03 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_870D:;
    /* $870D: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x070F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x0103, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x870D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8710:;
    /* $8710: FF */ maybe_trigger_vblank(7); { uint16_t a=(0x0840 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_8713:;
    /* $8713: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_8714:;
    /* $8714: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_8715:;
    /* $8715: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_8716:;
    /* $8716: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_8717:;
    /* $8717: 04 */ maybe_trigger_vblank(3); (void)nes_read(0x02); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8719:;
    /* $8719: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_871A:;
    /* $871A: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_871B:;
    /* $871B: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_871C:;
    /* $871C: 04 */ maybe_trigger_vblank(3); (void)nes_read(0x02); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_871E:;
    /* $871E: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_871F:;
    /* $871F: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_8720:;
    /* $8720: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_8721:;
    /* $8721: 04 */ maybe_trigger_vblank(3); (void)nes_read(0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8723:;
    /* $8723: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0725); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x2020, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8723, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8726:;
    /* $8726: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0728); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x08FF, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8726, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8729:;
    /* $8729: 0C */ maybe_trigger_vblank(4); (void)nes_read(0x0808); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_872C:;
    /* $872C: 0C */ maybe_trigger_vblank(4); (void)nes_read(0xFF08); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_872F:;
    /* $872F: 04 */ maybe_trigger_vblank(3); (void)nes_read(0x04); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8731:;
    /* $8731: FF */ maybe_trigger_vblank(7); { uint16_t a=(0x0202 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_8734:;
    /* $8734: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_8735:;
    /* $8735: 80 */ maybe_trigger_vblank(2); /* NOP */
label_8737:;
    /* $8737: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_8738:;
    /* $8738: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_8739:;
    /* $8739: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_873A:;
    /* $873A: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_873B:;
    /* $873B: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_873C:;
    /* $873C: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_873D:;
    /* $873D: FF */ maybe_trigger_vblank(7); { uint16_t a=(0x0808 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_8740:;
    /* $8740: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_8741:;
    /* $8741: FF */ maybe_trigger_vblank(7); { uint16_t a=(0x4000 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_8744:;
    /* $8744: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0746); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E000(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8744, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8747:;
    /* $8747: C0 */ maybe_trigger_vblank(2); { int r=g_cpu.Y-0x00; g_cpu.C=(g_cpu.Y>=0x00)?1:0; FLAG_NZ(r&0xFF); }
label_8749:;
    /* $8749: C0 */ maybe_trigger_vblank(2); { int r=g_cpu.Y-0xE0; g_cpu.C=(g_cpu.Y>=0xE0)?1:0; FLAG_NZ(r&0xFF); }
label_874B:;
    /* $874B: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x874B); return;
label_874C:;
    /* $874C: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x074E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_FF40(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x874C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_874F:;
    /* $874F: 40 */ maybe_trigger_vblank(6); /* RTI */ g_rti_source = 0x874F; g_rti_bank = 28; g_cpu.S++; { uint8_t p=g_ram[0x100+g_cpu.S]; g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1; g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
    g_cpu.S++; { uint8_t _rti_lo = g_ram[0x100+g_cpu.S];
    g_cpu.S++; uint8_t _rti_hi = g_ram[0x100+g_cpu.S];
    g_rti_target = (_rti_hi << 8) | _rti_lo; }
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_8750:;
    /* $8750: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0752); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x0000, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8750, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8753:;
    /* $8753: E0 */ maybe_trigger_vblank(2); { int r=g_cpu.X-0xC0; g_cpu.C=(g_cpu.X>=0xC0)?1:0; FLAG_NZ(r&0xFF); }
label_8755:;
    /* $8755: C0 */ maybe_trigger_vblank(2); { int r=g_cpu.Y-0xE0; g_cpu.C=(g_cpu.Y>=0xE0)?1:0; FLAG_NZ(r&0xFF); }
label_8757:;
    /* $8757: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8757); return;
label_8758:;
    /* $8758: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8758); return;
label_8759:;
    /* $8759: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x075B); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_FF40(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8759, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_875C:;
    /* $875C: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x875C); return;
label_875D:;
    /* $875D: C0 */ maybe_trigger_vblank(2); { int r=g_cpu.Y-0xE0; g_cpu.C=(g_cpu.Y>=0xE0)?1:0; FLAG_NZ(r&0xFF); }
label_875F:;
    /* $875F: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x875F); return;
label_8760:;
    /* $8760: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0762); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x0040, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8760, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8763:;
    /* $8763: C0 */ maybe_trigger_vblank(2); { int r=g_cpu.Y-0xE0; g_cpu.C=(g_cpu.Y>=0xE0)?1:0; FLAG_NZ(r&0xFF); }
label_8765:;
    /* $8765: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8765); return;
label_8766:;
    /* $8766: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0768); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_FF40(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8766, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8769:;
    /* $8769: C0 */ maybe_trigger_vblank(2); { int r=g_cpu.Y-0xE0; g_cpu.C=(g_cpu.Y>=0xE0)?1:0; FLAG_NZ(r&0xFF); }
label_876B:;
    /* $876B: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x876B); return;
label_876C:;
    /* $876C: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x876C); return;
label_876D:;
    /* $876D: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x076F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x4040, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x876D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8770:;
    /* $8770: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0772); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x0000, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8770, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8773:;
    /* $8773: E0 */ maybe_trigger_vblank(2); { int r=g_cpu.X-0xC0; g_cpu.C=(g_cpu.X>=0xC0)?1:0; FLAG_NZ(r&0xFF); }
label_8775:;
    /* $8775: FF */ maybe_trigger_vblank(7); { uint16_t a=(0x11A2 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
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
    /* $8790: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_8791:;
    /* $8791: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8791); return;
label_8792:;
    /* $8792: 0D */ maybe_trigger_vblank(4); g_cpu.A |= nes_read(0x1A13); FLAG_NZ(g_cpu.A);
label_8795:;
    /* $8795: 22 */ maybe_trigger_vblank(2); /* ILLEGAL $22 — skip 1 */
label_8796:;
    /* $8796: 34 */ maybe_trigger_vblank(4); (void)nes_read((0x39 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8798:;
    /* $8798: 40 */ maybe_trigger_vblank(6); /* RTI */ g_rti_source = 0x8798; g_rti_bank = 28; g_cpu.S++; { uint8_t p=g_ram[0x100+g_cpu.S]; g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1; g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
    g_cpu.S++; { uint8_t _rti_lo = g_ram[0x100+g_cpu.S];
    g_cpu.S++; uint8_t _rti_hi = g_ram[0x100+g_cpu.S];
    g_rti_target = (_rti_hi << 8) | _rti_lo; }
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_8799:;
    /* $8799: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x48 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_879B:;
    /* $879B: 4F */ maybe_trigger_vblank(6); { uint16_t a=0xA7AC; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_879E:;
    /* $879E: C1 */ maybe_trigger_vblank(6); { uint8_t m=nes_read(nes_read16zp((0xA7 + g_cpu.X) & 0xFF)); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_87A0:;
    /* $87A0: D6 */ maybe_trigger_vblank(6); { uint16_t a=(0xA7 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_87A2:;
    /* $87A2: EF */ maybe_trigger_vblank(6); { uint16_t a=0x08A7; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_87A5:;
    /* $87A5: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_87A6:;
    /* $87A6: 1D */ maybe_trigger_vblank(4); g_cpu.A |= nes_read((0x32A8 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_87A9:;
    /* $87A9: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_87AA:;
    /* $87AA: 4B */ maybe_trigger_vblank(2); g_cpu.A &= 0xA8; g_cpu.C=g_cpu.A&1; g_cpu.A>>=1; FLAG_NZ(g_cpu.A);
label_87AC:;
    /* $87AC: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0x08); FLAG_NZ(g_cpu.A);
label_87AE:;
    /* $87AE: EC */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x417A); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_87B1:;
    /* $87B1: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x87B1); return;
label_87B2:;
    /* $87B2: EC */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x017A); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_87B5:;
    /* $87B5: FB */ maybe_trigger_vblank(7); { uint16_t a=(0x72F8 + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_87B8:;
    /* $87B8: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x0E + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_87BA:;
    /* $87BA: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x87BA); return;
label_87BB:;
    /* $87BB: 72 */ maybe_trigger_vblank(2); /* ILLEGAL $72 — skip 1 */
label_87BC:;
    /* $87BC: 41 */ maybe_trigger_vblank(6); g_cpu.A ^= nes_read(nes_read16zp((0xFA + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_87BE:;
    /* $87BE: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_87BF:;
    /* $87BF: 72 */ maybe_trigger_vblank(2); /* ILLEGAL $72 — skip 1 */
label_87C0:;
    /* $87C0: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x05 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_87C2:;
    /* $87C2: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_87C3:;
    /* $87C3: EC */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x417A); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_87C6:;
    /* $87C6: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x87C6); return;
label_87C7:;
    /* $87C7: EC */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x017A); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_87CA:;
    /* $87CA: FA */ maybe_trigger_vblank(2); /* NOP */
label_87CB:;
    /* $87CB: FA */ maybe_trigger_vblank(2); /* NOP */
label_87CC:;
    /* $87CC: 72 */ maybe_trigger_vblank(2); /* ILLEGAL $72 — skip 1 */
label_87CD:;
    /* $87CD: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x0E + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_87CF:;
    /* $87CF: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_87D0:;
    /* $87D0: 72 */ maybe_trigger_vblank(2); /* ILLEGAL $72 — skip 1 */
label_87D1:;
    /* $87D1: 41 */ maybe_trigger_vblank(6); g_cpu.A ^= nes_read(nes_read16zp((0xFA + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_87D3:;
    /* $87D3: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_87D4:;
    /* $87D4: 72 */ maybe_trigger_vblank(2); /* ILLEGAL $72 — skip 1 */
label_87D5:;
    /* $87D5: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x06 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_87D7:;
    /* $87D7: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x87D7); return;
label_87D8:;
    /* $87D8: EC */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x0176); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_87DB:;
    /* $87DB: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_87DC:;
    /* $87DC: EC */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x0178); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_87DF:;
    /* $87DF: 0B */ maybe_trigger_vblank(2); g_cpu.A &= 0xF5; FLAG_NZ(g_cpu.A); g_cpu.C=(g_cpu.A>>7)&1;
label_87E1:;
    /* $87E1: 72 */ maybe_trigger_vblank(2); /* ILLEGAL $72 — skip 1 */
label_87E2:;
    /* $87E2: 41 */ maybe_trigger_vblank(6); g_cpu.A ^= nes_read(nes_read16zp((0xFA + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_87E4:;
    /* $87E4: FC */ maybe_trigger_vblank(4); (void)nes_read((0x0172 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_87E7:;
    /* $87E7: 0E */ maybe_trigger_vblank(6); { uint16_t a=0x7204; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_87EA:;
    /* $87EA: 41 */ maybe_trigger_vblank(6); g_cpu.A ^= nes_read(nes_read16zp((0xFA + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_87EC:;
    /* $87EC: 0C */ maybe_trigger_vblank(4); (void)nes_read(0x0172); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_87EF:;
    /* $87EF: 06 */ maybe_trigger_vblank(5); { uint16_t a=0x00; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_87F1:;
    /* $87F1: EC */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x0176); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_87F4:;
    /* $87F4: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_87F5:;
    /* $87F5: EC */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x0178); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_87F8:;
    /* $87F8: FA */ maybe_trigger_vblank(2); /* NOP */
label_87F9:;
    /* $87F9: 0C */ maybe_trigger_vblank(4); (void)nes_read(0x0172); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_87FC:;
    /* $87FC: 0C */ maybe_trigger_vblank(4); (void)nes_read(0x72F7); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_87FF:;
    /* $87FF: 41 */ maybe_trigger_vblank(6); g_cpu.A ^= nes_read(nes_read16zp((0xFA + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8801:;
    /* $8801: FE */ maybe_trigger_vblank(7); { uint16_t a=(0x0172 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8804:;
    /* $8804: 0E */ maybe_trigger_vblank(6); { uint16_t a=0x7206; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8807:;
    /* $8807: 41 */ maybe_trigger_vblank(6); g_cpu.A ^= nes_read(nes_read16zp((0x05 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8809:;
    /* $8809: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8809); return;
label_880A:;
    /* $880A: EC */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x817A); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_880D:;
    /* $880D: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_880E:;
    /* $880E: EC */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0xC17A); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8811:;
    /* $8811: 0E */ maybe_trigger_vblank(6); { uint16_t a=0x7208; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8814:;
    /* $8814: 41 */ maybe_trigger_vblank(6); g_cpu.A ^= nes_read(nes_read16zp((0x0C + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8816:;
    /* $8816: F8 */ maybe_trigger_vblank(2); g_cpu.D = 1;
label_8817:;
    /* $8817: 72 */ maybe_trigger_vblank(2); /* ILLEGAL $72 — skip 1 */
label_8818:;
    /* $8818: 41 */ maybe_trigger_vblank(6); g_cpu.A ^= nes_read(nes_read16zp((0xFA + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_881A:;
    /* $881A: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x881A); return;
label_881B:;
    /* $881B: 72 */ maybe_trigger_vblank(2); /* ILLEGAL $72 — skip 1 */
label_881C:;
    /* $881C: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x05 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_881E:;
    /* $881E: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_881F:;
    /* $881F: EC */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0xC17A); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8822:;
    /* $8822: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8822); return;
label_8823:;
    /* $8823: EC */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x817A); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8826:;
    /* $8826: 0E */ maybe_trigger_vblank(6); { uint16_t a=0x720A; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8829:;
    /* $8829: 41 */ maybe_trigger_vblank(6); g_cpu.A ^= nes_read(nes_read16zp((0x0E + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_882B:;
    /* $882B: FA */ maybe_trigger_vblank(2); /* NOP */
label_882C:;
    /* $882C: 72 */ maybe_trigger_vblank(2); /* ILLEGAL $72 — skip 1 */
label_882D:;
    /* $882D: 41 */ maybe_trigger_vblank(6); g_cpu.A ^= nes_read(nes_read16zp((0xFA + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_882F:;
    /* $882F: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_8830:;
    /* $8830: 72 */ maybe_trigger_vblank(2); /* ILLEGAL $72 — skip 1 */
label_8831:;
    /* $8831: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x06 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8833:;
    /* $8833: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_8834:;
    /* $8834: EC */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0xC176); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8837:;
    /* $8837: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8837); return;
label_8838:;
    /* $8838: EC */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0xC178); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_883B:;
    /* $883B: FD */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x72F5 + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_883E:;
    /* $883E: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x0E + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8840:;
    /* $8840: 0C */ maybe_trigger_vblank(4); (void)nes_read(0x4172); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8843:;
    /* $8843: 0E */ maybe_trigger_vblank(6); { uint16_t a=0x72FC; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8846:;
    /* $8846: 41 */ maybe_trigger_vblank(6); g_cpu.A ^= nes_read(nes_read16zp((0xFA + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8848:;
    /* $8848: 04 */ maybe_trigger_vblank(3); (void)nes_read(0x72); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_884A:;
    /* $884A: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x06 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_884C:;
    /* $884C: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_884D:;
    /* $884D: EC */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0xC176); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8850:;
    /* $8850: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8850); return;
label_8851:;
    /* $8851: EC */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0xC178); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8854:;
    /* $8854: 0E */ maybe_trigger_vblank(6); { uint16_t a=0x720C; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8857:;
    /* $8857: 41 */ maybe_trigger_vblank(6); g_cpu.A ^= nes_read(nes_read16zp((0xFB + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8859:;
    /* $8859: F7 */ maybe_trigger_vblank(6); { uint16_t a=(0x72 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_885B:;
    /* $885B: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x0E + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_885D:;
    /* $885D: FE */ maybe_trigger_vblank(7); { uint16_t a=(0x4172 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8860:;
    /* $8860: FA */ maybe_trigger_vblank(2); /* NOP */
label_8861:;
    /* $8861: 06 */ maybe_trigger_vblank(5); { uint16_t a=0x72; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8863:;
    /* $8863: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0xA2 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8865:;
    /* $8865: E0 */ maybe_trigger_vblank(2); { int r=g_cpu.X-0x86; g_cpu.C=(g_cpu.X>=0x86)?1:0; FLAG_NZ(r&0xFF); }
label_8867:;
    /* $8867: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xA9 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_8869:;
    /* $8869: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x85 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_886B:;
    /* $886B: 09 */ maybe_trigger_vblank(2); g_cpu.A |= 0xA0; FLAG_NZ(g_cpu.A);
label_886D:;
    /* $886D: 0C */ maybe_trigger_vblank(4); (void)nes_read(0xFEAD); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8870:;
    /* $8870: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0xC5); FLAG_NZ(g_cpu.A);
label_8872:;
    /* $8872: 09 */ maybe_trigger_vblank(2); g_cpu.A |= 0xF0; FLAG_NZ(g_cpu.A);
label_8874:;
    /* $8874: 2C */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0xF8B9); g_cpu.Z=(g_cpu.A&m)?0:1; g_cpu.N=(m>>7)&1; g_cpu.V=(m>>6)&1; }
label_8877:;
    /* $8877: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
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
    /* $889C: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x089E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xDCEC, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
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
    /* $88A5: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) { call_by_address_tail((uint16_t)(g_code_window_base | 0x086E), 28); return; }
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
    /* $88CC: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x08CE); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xDCEC, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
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
    /* $88F7: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_88F8:;
    /* $88F8: 70 */ maybe_trigger_vblank(2); if (g_cpu.V) goto label_88FA;
label_88FA:;
    /* $88FA: E0 */ maybe_trigger_vblank(2); { int r=g_cpu.X-0x00; g_cpu.C=(g_cpu.X>=0x00)?1:0; FLAG_NZ(r&0xFF); }
label_88FC:;
    /* $88FC: 50 */ maybe_trigger_vblank(2); if (!g_cpu.V) { call_by_address_tail((uint16_t)(g_code_window_base | 0x08FF), 28); return; }
label_88FE:;
    /* $88FE: C0 */ maybe_trigger_vblank(2); { int r=g_cpu.Y-0x01; g_cpu.C=(g_cpu.Y>=0x01)?1:0; FLAG_NZ(r&0xFF); }
label_8900:;
    /* $8900: 30 */ maybe_trigger_vblank(2); if (g_cpu.N) goto label_8904;
label_8902:;
    /* $8902: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x02; FLAG_NZ(g_cpu.Y);
label_8904:;
    /* $8904: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0909), 28); return; }
label_8906:;
    /* $8906: 14 */ maybe_trigger_vblank(4); (void)nes_read((0xA9 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8908:;
    /* $8908: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0xA9; FLAG_NZ(g_cpu.A);
label_890A:;
    /* $890A: 3E */ maybe_trigger_vblank(7); { uint16_t a=(0x53A9 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_890D:;
    /* $890D: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x68; FLAG_NZ(g_cpu.A);
label_890F:;
    /* $890F: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x7D; FLAG_NZ(g_cpu.A);
label_8911:;
    /* $8911: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x92; FLAG_NZ(g_cpu.A);
label_8913:;
    /* $8913: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x05; FLAG_NZ(g_cpu.A);
label_8915:;
    /* $8915: FC */ maybe_trigger_vblank(4); (void)nes_read((0xC0F0 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8918:;
    /* $8918: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_8919:;
    /* $8919: FC */ maybe_trigger_vblank(4); (void)nes_read((0xC200 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_891C:;
    /* $891C: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_891D:;
    /* $891D: 04 */ maybe_trigger_vblank(3); (void)nes_read(0xF8); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_891F:;
    /* $891F: C4 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x02); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8921:;
    /* $8921: F4 */ maybe_trigger_vblank(4); (void)nes_read((0xF8 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8923:;
    /* $8923: C6 */ maybe_trigger_vblank(5); { uint16_t a=0x02; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8925:;
    /* $8925: FC */ maybe_trigger_vblank(4); (void)nes_read((0xACF8 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8928:;
    /* $8928: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_8929:;
    /* $8929: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0xFC); FLAG_NZ(g_cpu.A);
label_892B:;
    /* $892B: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_88ED;
    }
label_892D:;
    /* $892D: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_892E:;
    /* $892E: FC */ maybe_trigger_vblank(4); (void)nes_read((0xC200 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8931:;
    /* $8931: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_8932:;
    /* $8932: 04 */ maybe_trigger_vblank(3); (void)nes_read(0xF8); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8934:;
    /* $8934: C4 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x02); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8936:;
    /* $8936: F4 */ maybe_trigger_vblank(4); (void)nes_read((0xF8 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8938:;
    /* $8938: C6 */ maybe_trigger_vblank(5); { uint16_t a=0x02; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_893A:;
    /* $893A: FC */ maybe_trigger_vblank(4); (void)nes_read((0xBCF8 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_893D:;
    /* $893D: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_893E:;
    /* $893E: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0xFC); FLAG_NZ(g_cpu.A);
label_8940:;
    /* $8940: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8902;
    }
label_8942:;
    /* $8942: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_8943:;
    /* $8943: FC */ maybe_trigger_vblank(4); (void)nes_read((0xC200 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8946:;
    /* $8946: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_8947:;
    /* $8947: 04 */ maybe_trigger_vblank(3); (void)nes_read(0xF8); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8949:;
    /* $8949: C4 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x02); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_894B:;
    /* $894B: F4 */ maybe_trigger_vblank(4); (void)nes_read((0xF8 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_894D:;
    /* $894D: C6 */ maybe_trigger_vblank(5); { uint16_t a=0x02; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_894F:;
    /* $894F: FC */ maybe_trigger_vblank(4); (void)nes_read((0xC8F8 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8952:;
    /* $8952: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_8953:;
    /* $8953: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0xFC); FLAG_NZ(g_cpu.A);
label_8955:;
    /* $8955: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0917), 28); return; }
label_8957:;
    /* $8957: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_8958:;
    /* $8958: FC */ maybe_trigger_vblank(4); (void)nes_read((0xC200 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_895B:;
    /* $895B: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_895C:;
    /* $895C: 04 */ maybe_trigger_vblank(3); (void)nes_read(0xF8); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_895E:;
    /* $895E: C4 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x02); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8960:;
    /* $8960: F4 */ maybe_trigger_vblank(4); (void)nes_read((0xF8 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8962:;
    /* $8962: C6 */ maybe_trigger_vblank(5); { uint16_t a=0x02; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8964:;
    /* $8964: FC */ maybe_trigger_vblank(4); (void)nes_read((0xCAF8 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8967:;
    /* $8967: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_8968:;
    /* $8968: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0xFC); FLAG_NZ(g_cpu.A);
label_896A:;
    /* $896A: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x092C), 28); return; }
label_896C:;
    /* $896C: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_896D:;
    /* $896D: FC */ maybe_trigger_vblank(4); (void)nes_read((0xC200 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8970:;
    /* $8970: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_8971:;
    /* $8971: 04 */ maybe_trigger_vblank(3); (void)nes_read(0xF8); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8973:;
    /* $8973: C4 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x02); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8975:;
    /* $8975: F4 */ maybe_trigger_vblank(4); (void)nes_read((0xF8 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8977:;
    /* $8977: C6 */ maybe_trigger_vblank(5); { uint16_t a=0x02; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8979:;
    /* $8979: FC */ maybe_trigger_vblank(4); (void)nes_read((0xCCF8 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_897C:;
    /* $897C: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_897D:;
    /* $897D: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0xFC); FLAG_NZ(g_cpu.A);
label_897F:;
    /* $897F: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0941), 28); return; }
label_8981:;
    /* $8981: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_8982:;
    /* $8982: FC */ maybe_trigger_vblank(4); (void)nes_read((0xC200 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8985:;
    /* $8985: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_8986:;
    /* $8986: 04 */ maybe_trigger_vblank(3); (void)nes_read(0xF8); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8988:;
    /* $8988: C4 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x02); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_898A:;
    /* $898A: F4 */ maybe_trigger_vblank(4); (void)nes_read((0xF8 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_898C:;
    /* $898C: C6 */ maybe_trigger_vblank(5); { uint16_t a=0x02; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_898E:;
    /* $898E: FC */ maybe_trigger_vblank(4); (void)nes_read((0xCEF8 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8991:;
    /* $8991: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_8992:;
    /* $8992: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0xFC); FLAG_NZ(g_cpu.A);
label_8994:;
    /* $8994: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0956), 28); return; }
label_8996:;
    /* $8996: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_8997:;
    /* $8997: FC */ maybe_trigger_vblank(4); (void)nes_read((0xC200 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_899A:;
    /* $899A: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_899B:;
    /* $899B: 04 */ maybe_trigger_vblank(3); (void)nes_read(0xF8); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_899D:;
    /* $899D: C4 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x02); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_899F:;
    /* $899F: F4 */ maybe_trigger_vblank(4); (void)nes_read((0xF8 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_89A1:;
    /* $89A1: C6 */ maybe_trigger_vblank(5); { uint16_t a=0x02; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_89A3:;
    /* $89A3: FC */ maybe_trigger_vblank(4); (void)nes_read((0xD0F8 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_89A6:;
    /* $89A6: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_89A7:;
    /* $89A7: 12 */ maybe_trigger_vblank(2); /* ILLEGAL $12 — skip 1 */
label_89A8:;
    /* $89A8: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8992;
    }
label_89AA:;
    /* $89AA: E4 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0xC2); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_89AC:;
    /* $89AC: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_89AD:;
    /* $89AD: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_89AE:;
    /* $89AE: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_89AF:;
    /* $89AF: 82 */ maybe_trigger_vblank(2); /* NOP */
label_89B1:;
    /* $89B1: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_89B2:;
    /* $89B2: E6 */ maybe_trigger_vblank(5); { uint16_t a=0xC2; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_89B4:;
    /* $89B4: F8 */ maybe_trigger_vblank(2); g_cpu.D = 1;
label_89B5:;
    /* $89B5: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_89B6:;
    /* $89B6: E6 */ maybe_trigger_vblank(5); { uint16_t a=0x82; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_89B8:;
    /* $89B8: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x09A2), 28); return; }
label_89BA:;
    /* $89BA: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_89BB:;
    /* $89BB: C2 */ maybe_trigger_vblank(2); /* NOP */
label_89BD:;
    /* $89BD: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_89BE:;
    /* $89BE: E4 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x82); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_89C0:;
    /* $89C0: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) goto label_89CA;
label_89C2:;
    /* $89C2: E4 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x42); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_89C4:;
    /* $89C4: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_89C5:;
    /* $89C5: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_89C6:;
    /* $89C6: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_89C7:;
    /* $89C7: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_89C8:;
    /* $89C8: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x89C8); return;
label_89C9:;
    /* $89C9: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_89CA:;
    /* $89CA: E6 */ maybe_trigger_vblank(5); { uint16_t a=0x42; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_89CC:;
    /* $89CC: F8 */ maybe_trigger_vblank(2); g_cpu.D = 1;
label_89CD:;
    /* $89CD: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_89CE:;
    /* $89CE: E6 */ maybe_trigger_vblank(5); { uint16_t a=0x02; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_89D0:;
    /* $89D0: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_89DA;
label_89D2:;
    /* $89D2: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_89D3:;
    /* $89D3: 42 */ maybe_trigger_vblank(2); /* ILLEGAL $42 — skip 1 */
label_89D4:;
    /* $89D4: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_89D5:;
    /* $89D5: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_89D6:;
    /* $89D6: E4 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x02); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_89D8:;
    /* $89D8: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_89D2;
    }
label_89DA:;
    /* $89DA: EA */ maybe_trigger_vblank(2); /* NOP */
label_89DB:;
    /* $89DB: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_89DC:;
    /* $89DC: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_89DD:;
    /* $89DD: F8 */ maybe_trigger_vblank(2); g_cpu.D = 1;
label_89DE:;
    /* $89DE: E2 */ maybe_trigger_vblank(2); /* NOP */
label_89E0:;
    /* $89E0: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_89E1:;
    /* $89E1: F8 */ maybe_trigger_vblank(2); g_cpu.D = 1;
label_89E2:;
    /* $89E2: B6 */ maybe_trigger_vblank(4); g_cpu.X = nes_read((0x02 + g_cpu.Y) & 0xFF); FLAG_NZ(g_cpu.X);
label_89E4:;
    /* $89E4: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x89E4); return;
label_89E5:;
    /* $89E5: F8 */ maybe_trigger_vblank(2); g_cpu.D = 1;
label_89E6:;
    /* $89E6: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x02); FLAG_NZ(g_cpu.X);
label_89E8:;
    /* $89E8: F8 */ maybe_trigger_vblank(2); g_cpu.D = 1;
label_89E9:;
    /* $89E9: F8 */ maybe_trigger_vblank(2); g_cpu.D = 1;
label_89EA:;
    /* $89EA: B4 */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0x02 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.Y);
label_89EC:;
    /* $89EC: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_89E6;
    }
label_89EE:;
    /* $89EE: A4 */ maybe_trigger_vblank(3); g_cpu.Y = nes_read(0x02); FLAG_NZ(g_cpu.Y);
label_89F0:;
    /* $89F0: AC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read(0x78D0); FLAG_NZ(g_cpu.Y);
label_89F3:;
    /* $89F3: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) goto label_89F6;
label_89F5:;
    /* $89F5: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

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
    /* $8A3E: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0A40); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xDA89, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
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
    /* $8A6C: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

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
    /* $8A83: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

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
    /* $8A9E: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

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
label_8AB0:;
    /* $8AB0: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8AB0); return;
label_8AB1:;
    /* $8AB1: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0AC3), 28); return; }
label_8AB3:;
    /* $8AB3: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) goto label_8AB5;
label_8AB5:;
    /* $8AB5: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8AB5); return;
label_8AB6:;
    /* $8AB6: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8AB6); return;
label_8AB7:;
    /* $8AB7: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8AA9;
    }
label_8AB9:;
    /* $8AB9: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0ABC), 28); return; }
label_8ABB:;
    /* $8ABB: FC */ maybe_trigger_vblank(4); (void)nes_read((0x25FB + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8ABE:;
    /* $8ABE: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x8A + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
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
    /* $8AD1: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0AD3); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC698, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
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
    /* $8AD8: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0ADA); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xAAF8, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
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
    /* $8AE2: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0AE4); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xAAF8, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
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
    /* $8AEC: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0AEE); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xAAF8, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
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
    /* $8AF2: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0AF4); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xAAF8, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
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
    /* $8AF7: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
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
    /* $8B42: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0B44); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_EF90(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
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
    /* $8B8D: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0B8F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8000, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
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
    /* $8BA9: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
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
    /* $8BD8: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0BDA); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xDCEC, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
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
    /* $8BE0: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_8BE1:;
    /* $8BE1: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8BE1); return;
label_8BE2:;
    /* $8BE2: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x00 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8BE4:;
    /* $8BE4: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x02 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8BE6:;
    /* $8BE6: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8BE6); return;
label_8BE7:;
    /* $8BE7: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_8BE8:;
    /* $8BE8: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x02 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8BEA:;
    /* $8BEA: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x00 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8BEC:;
    /* $8BEC: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x01 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8BEE:;
    /* $8BEE: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x02 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8BF0:;
    /* $8BF0: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x04 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8BF2:;
    /* $8BF2: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8BF2); return;
label_8BF3:;
    /* $8BF3: 04 */ maybe_trigger_vblank(3); (void)nes_read(0x01); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8BF5:;
    /* $8BF5: 04 */ maybe_trigger_vblank(3); (void)nes_read(0x02); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8BF7:;
    /* $8BF7: 04 */ maybe_trigger_vblank(3); (void)nes_read(0x03); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8BF9:;
    /* $8BF9: 04 */ maybe_trigger_vblank(3); (void)nes_read(0x05); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8BFB:;
    /* $8BFB: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8BFB); return;
label_8BFC:;
    /* $8BFC: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0x01); FLAG_NZ(g_cpu.A);
label_8BFE:;
    /* $8BFE: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0x02); FLAG_NZ(g_cpu.A);
label_8C00:;
    /* $8C00: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0x03); FLAG_NZ(g_cpu.A);
label_8C02:;
    /* $8C02: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0x04); FLAG_NZ(g_cpu.A);
label_8C04:;
    /* $8C04: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0x06); FLAG_NZ(g_cpu.A);
label_8C06:;
    /* $8C06: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8C06); return;
label_8C07:;
    /* $8C07: 06 */ maybe_trigger_vblank(5); { uint16_t a=0x01; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8C09:;
    /* $8C09: 06 */ maybe_trigger_vblank(5); { uint16_t a=0x02; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8C0B:;
    /* $8C0B: 06 */ maybe_trigger_vblank(5); { uint16_t a=0x03; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8C0D:;
    /* $8C0D: 06 */ maybe_trigger_vblank(5); { uint16_t a=0x04; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8C0F:;
    /* $8C0F: 06 */ maybe_trigger_vblank(5); { uint16_t a=0x05; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8C11:;
    /* $8C11: 06 */ maybe_trigger_vblank(5); { uint16_t a=0x07; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8C13:;
    /* $8C13: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8C13); return;
label_8C14:;
    /* $8C14: 07 */ maybe_trigger_vblank(5); { uint16_t a=0x01; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8C16:;
    /* $8C16: 07 */ maybe_trigger_vblank(5); { uint16_t a=0x02; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8C18:;
    /* $8C18: 07 */ maybe_trigger_vblank(5); { uint16_t a=0x03; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8C1A:;
    /* $8C1A: 07 */ maybe_trigger_vblank(5); { uint16_t a=0x04; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8C1C:;
    /* $8C1C: 07 */ maybe_trigger_vblank(5); { uint16_t a=0x05; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8C1E:;
    /* $8C1E: 07 */ maybe_trigger_vblank(5); { uint16_t a=0x06; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8C20:;
    /* $8C20: 07 */ maybe_trigger_vblank(5); { uint16_t a=0x08; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8C22:;
    /* $8C22: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8C22); return;
label_8C23:;
    /* $8C23: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_8C24:;
    /* $8C24: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x08 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8C26:;
    /* $8C26: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_8C27:;
    /* $8C27: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_8C28:;
    /* $8C28: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x08 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8C2A:;
    /* $8C2A: 04 */ maybe_trigger_vblank(3); (void)nes_read(0x08); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8C2C:;
    /* $8C2C: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0x08); FLAG_NZ(g_cpu.A);
label_8C2E:;
    /* $8C2E: 06 */ maybe_trigger_vblank(5); { uint16_t a=0x08; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8C30:;
    /* $8C30: 07 */ maybe_trigger_vblank(5); { uint16_t a=0x08; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8C32:;
    /* $8C32: 09 */ maybe_trigger_vblank(2); g_cpu.A |= 0x00; FLAG_NZ(g_cpu.A);
label_8C34:;
    /* $8C34: 09 */ maybe_trigger_vblank(2); g_cpu.A |= 0x01; FLAG_NZ(g_cpu.A);
label_8C36:;
    /* $8C36: 09 */ maybe_trigger_vblank(2); g_cpu.A |= 0x02; FLAG_NZ(g_cpu.A);
label_8C38:;
    /* $8C38: 09 */ maybe_trigger_vblank(2); g_cpu.A |= 0x03; FLAG_NZ(g_cpu.A);
label_8C3A:;
    /* $8C3A: 09 */ maybe_trigger_vblank(2); g_cpu.A |= 0x04; FLAG_NZ(g_cpu.A);
label_8C3C:;
    /* $8C3C: 09 */ maybe_trigger_vblank(2); g_cpu.A |= 0x05; FLAG_NZ(g_cpu.A);
label_8C3E:;
    /* $8C3E: 09 */ maybe_trigger_vblank(2); g_cpu.A |= 0x06; FLAG_NZ(g_cpu.A);
label_8C40:;
    /* $8C40: 09 */ maybe_trigger_vblank(2); g_cpu.A |= 0x07; FLAG_NZ(g_cpu.A);
label_8C42:;
    /* $8C42: 09 */ maybe_trigger_vblank(2); g_cpu.A |= 0x07; FLAG_NZ(g_cpu.A);
label_8C44:;
    /* $8C44: 09 */ maybe_trigger_vblank(2); g_cpu.A |= 0x00; FLAG_NZ(g_cpu.A);
label_8C46:;
    /* $8C46: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8C46); return;
label_8C47:;
    /* $8C47: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8C49:;
    /* $8C49: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8C49); return;
label_8C4A:;
    /* $8C4A: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_8C4B:;
    /* $8C4B: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x02 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8C4D:;
    /* $8C4D: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_8C4E:;
    /* $8C4E: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8C4E); return;
label_8C4F:;
    /* $8C4F: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x01 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8C51:;
    /* $8C51: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x02 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8C53:;
    /* $8C53: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x03 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8C55:;
    /* $8C55: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8C55); return;
label_8C56:;
    /* $8C56: 04 */ maybe_trigger_vblank(3); (void)nes_read(0x01); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8C58:;
    /* $8C58: 04 */ maybe_trigger_vblank(3); (void)nes_read(0x02); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8C5A:;
    /* $8C5A: 04 */ maybe_trigger_vblank(3); (void)nes_read(0x03); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8C5C:;
    /* $8C5C: 04 */ maybe_trigger_vblank(3); (void)nes_read(0x04); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8C5E:;
    /* $8C5E: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8C5E); return;
label_8C5F:;
    /* $8C5F: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0x01); FLAG_NZ(g_cpu.A);
label_8C61:;
    /* $8C61: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0x02); FLAG_NZ(g_cpu.A);
label_8C63:;
    /* $8C63: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0x03); FLAG_NZ(g_cpu.A);
label_8C65:;
    /* $8C65: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0x04); FLAG_NZ(g_cpu.A);
label_8C67:;
    /* $8C67: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0x05); FLAG_NZ(g_cpu.A);
label_8C69:;
    /* $8C69: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8C69); return;
label_8C6A:;
    /* $8C6A: 06 */ maybe_trigger_vblank(5); { uint16_t a=0x01; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8C6C:;
    /* $8C6C: 06 */ maybe_trigger_vblank(5); { uint16_t a=0x02; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8C6E:;
    /* $8C6E: 06 */ maybe_trigger_vblank(5); { uint16_t a=0x03; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8C70:;
    /* $8C70: 06 */ maybe_trigger_vblank(5); { uint16_t a=0x04; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8C72:;
    /* $8C72: 06 */ maybe_trigger_vblank(5); { uint16_t a=0x05; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8C74:;
    /* $8C74: 06 */ maybe_trigger_vblank(5); { uint16_t a=0x06; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8C76:;
    /* $8C76: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8C76); return;
label_8C77:;
    /* $8C77: 07 */ maybe_trigger_vblank(5); { uint16_t a=0x01; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8C79:;
    /* $8C79: 07 */ maybe_trigger_vblank(5); { uint16_t a=0x02; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8C7B:;
    /* $8C7B: 07 */ maybe_trigger_vblank(5); { uint16_t a=0x03; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8C7D:;
    /* $8C7D: 07 */ maybe_trigger_vblank(5); { uint16_t a=0x04; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8C7F:;
    /* $8C7F: 07 */ maybe_trigger_vblank(5); { uint16_t a=0x05; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8C81:;
    /* $8C81: 07 */ maybe_trigger_vblank(5); { uint16_t a=0x06; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8C83:;
    /* $8C83: 07 */ maybe_trigger_vblank(5); { uint16_t a=0x07; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8C85:;
    /* $8C85: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8C85); return;
label_8C86:;
    /* $8C86: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_8C87:;
    /* $8C87: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x08 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8C89:;
    /* $8C89: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_8C8A:;
    /* $8C8A: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_8C8B:;
    /* $8C8B: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x08 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8C8D:;
    /* $8C8D: 04 */ maybe_trigger_vblank(3); (void)nes_read(0x08); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8C8F:;
    /* $8C8F: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0x08); FLAG_NZ(g_cpu.A);
label_8C91:;
    /* $8C91: 06 */ maybe_trigger_vblank(5); { uint16_t a=0x08; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8C93:;
    /* $8C93: 07 */ maybe_trigger_vblank(5); { uint16_t a=0x08; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8C95:;
    /* $8C95: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_8C96:;
    /* $8C96: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8C96); return;
label_8C97:;
    /* $8C97: 09 */ maybe_trigger_vblank(2); g_cpu.A |= 0x01; FLAG_NZ(g_cpu.A);
label_8C99:;
    /* $8C99: 09 */ maybe_trigger_vblank(2); g_cpu.A |= 0x02; FLAG_NZ(g_cpu.A);
label_8C9B:;
    /* $8C9B: 09 */ maybe_trigger_vblank(2); g_cpu.A |= 0x03; FLAG_NZ(g_cpu.A);
label_8C9D:;
    /* $8C9D: 09 */ maybe_trigger_vblank(2); g_cpu.A |= 0x04; FLAG_NZ(g_cpu.A);
label_8C9F:;
    /* $8C9F: 09 */ maybe_trigger_vblank(2); g_cpu.A |= 0x05; FLAG_NZ(g_cpu.A);
label_8CA1:;
    /* $8CA1: 09 */ maybe_trigger_vblank(2); g_cpu.A |= 0x06; FLAG_NZ(g_cpu.A);
label_8CA3:;
    /* $8CA3: 09 */ maybe_trigger_vblank(2); g_cpu.A |= 0x07; FLAG_NZ(g_cpu.A);
label_8CA5:;
    /* $8CA5: 09 */ maybe_trigger_vblank(2); g_cpu.A |= 0x08; FLAG_NZ(g_cpu.A);
label_8CA7:;
    /* $8CA7: 09 */ maybe_trigger_vblank(2); g_cpu.A |= 0x09; FLAG_NZ(g_cpu.A);
label_8CA9:;
    /* $8CA9: AF */ maybe_trigger_vblank(4); g_cpu.A = g_cpu.X = nes_read(0xC1B8); FLAG_NZ(g_cpu.A);
label_8CAC:;
    /* $8CAC: AC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read(0xACAC); FLAG_NZ(g_cpu.Y);
label_8CAF:;
    /* $8CAF: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_8CB0:;
    /* $8CB0: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8CB0); return;
label_8CB1:;
    /* $8CB1: F7 */ maybe_trigger_vblank(6); { uint16_t a=(0x6A + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_8CB3:;
    /* $8CB3: 41 */ maybe_trigger_vblank(6); g_cpu.A ^= nes_read(nes_read16zp((0xF8 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8CB5:;
    /* $8CB5: F7 */ maybe_trigger_vblank(6); { uint16_t a=(0x6A + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_8CB7:;
    /* $8CB7: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x02 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8CB9:;
    /* $8CB9: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8CB9); return;
label_8CBA:;
    /* $8CBA: F7 */ maybe_trigger_vblank(6); { uint16_t a=(0x7E + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_8CBC:;
    /* $8CBC: C1 */ maybe_trigger_vblank(6); { uint8_t m=nes_read(nes_read16zp((0xF8 + g_cpu.X) & 0xFF)); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8CBE:;
    /* $8CBE: F7 */ maybe_trigger_vblank(6); { uint16_t a=(0x7E + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_8CC0:;
    /* $8CC0: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x02 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8CC2:;
    /* $8CC2: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8CC2); return;
label_8CC3:;
    /* $8CC3: F7 */ maybe_trigger_vblank(6); { uint16_t a=(0x7C + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_8CC5:;
    /* $8CC5: C1 */ maybe_trigger_vblank(6); { uint8_t m=nes_read(nes_read16zp((0xF8 + g_cpu.X) & 0xFF)); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8CC7:;
    /* $8CC7: F7 */ maybe_trigger_vblank(6); { uint16_t a=(0x7C + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_8CC9:;
    /* $8CC9: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0xAE + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8CCB:;
    /* $8CCB: 5E */ maybe_trigger_vblank(7); { uint16_t a=(0xAD05 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_8CCE:;
    /* $8CCE: 5F */ maybe_trigger_vblank(7); { uint16_t a=(0xD005 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_8CD1:;
    /* $8CD1: 06 */ maybe_trigger_vblank(5); { uint16_t a=0xBC; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8CD3:;
    /* $8CD3: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_8CD4:;
    /* $8CD4: 86 */ maybe_trigger_vblank(3); nes_write(0x4C, g_cpu.X);
label_8CD6:;
    /* $8CD6: DB */ maybe_trigger_vblank(7); { uint16_t a=(0xBCAC + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_8CD9:;
    /* $8CD9: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_8CDA:;
    /* $8CDA: 87 */ maybe_trigger_vblank(3); nes_write(0xB9, g_cpu.A & g_cpu.X); /* SAX */
label_8CDC:;
    /* $8CDC: 5F */ maybe_trigger_vblank(7); { uint16_t a=(0x8D9C + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_8CDF:;
    /* $8CDF: 6D */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0xB905); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8CE2:;
    /* $8CE2: 4F */ maybe_trigger_vblank(6); { uint16_t a=0x858A; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_8CE5:;
    /* $8CE5: 16 */ maybe_trigger_vblank(6); { uint16_t a=(0xB9 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8CE7:;
    /* $8CE7: 1E */ maybe_trigger_vblank(7); { uint16_t a=(0x858A + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8CEA:;
    /* $8CEA: 17 */ maybe_trigger_vblank(6); { uint16_t a=(0xA9 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8CEC:;
    /* $8CEC: EE */ maybe_trigger_vblank(6); { uint16_t a=0x1885; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8CEF:;
    /* $8CEF: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x67; FLAG_NZ(g_cpu.A);
label_8CF1:;
    /* $8CF1: 85 */ maybe_trigger_vblank(3); nes_write(0x19, g_cpu.A);
label_8CF3:;
    /* $8CF3: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0CF5); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F7F6(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8CF3, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8CF6:;
    /* $8CF6: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xEE; FLAG_NZ(g_cpu.A);
label_8CF8:;
    /* $8CF8: 85 */ maybe_trigger_vblank(3); nes_write(0x18, g_cpu.A);
label_8CFA:;
    /* $8CFA: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x67; FLAG_NZ(g_cpu.A);
label_8CFC:;
    /* $8CFC: 85 */ maybe_trigger_vblank(3); nes_write(0x19, g_cpu.A);
label_8CFE:;
    /* $8CFE: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_8D00:;
    /* $8D00: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_8D02:;
    /* $8D02: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x18) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8D04:;
    /* $8D04: 9D */ maybe_trigger_vblank(5); nes_write((0x7A00 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8D07:;
    /* $8D07: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_8D08:;
    /* $8D08: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x18) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8D0A:;
    /* $8D0A: 9D */ maybe_trigger_vblank(5); nes_write((0x7B00 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8D0D:;
    /* $8D0D: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_8D0E:;
    /* $8D0E: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x18) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8D10:;
    /* $8D10: 9D */ maybe_trigger_vblank(5); nes_write((0x7C00 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8D13:;
    /* $8D13: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_8D14:;
    /* $8D14: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x18) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8D16:;
    /* $8D16: 9D */ maybe_trigger_vblank(5); nes_write((0x7D00 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8D19:;
    /* $8D19: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_8D1A:;
    /* $8D1A: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_8D1E;
label_8D1C:;
    /* $8D1C: E6 */ maybe_trigger_vblank(5); { uint16_t a=0x19; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8D1E:;
    /* $8D1E: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_8D1F:;
    /* $8D1F: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8D02;
    }
label_8D21:;
    /* $8D21: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x6C2E + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8D24:;
    /* $8D24: 9D */ maybe_trigger_vblank(5); nes_write((0x7F00 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8D27:;
    /* $8D27: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_8D28:;
    /* $8D28: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8D21;
    }
label_8D2A:;
    /* $8D2A: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_8D2C:;
    /* $8D2C: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x6BEE + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8D2F:;
    /* $8D2F: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_8D30:;
    /* $8D30: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_8D31:;
    /* $8D31: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_8D32:;
    /* $8D32: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_8D33:;
    /* $8D33: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_8D34:;
    /* $8D34: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_8D35:;
    /* $8D35: 9D */ maybe_trigger_vblank(5); nes_write((0x7E00 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8D38:;
    /* $8D38: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_8D39:;
    /* $8D39: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x6BEE + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8D3C:;
    /* $8D3C: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_8D3D:;
    /* $8D3D: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_8D3E:;
    /* $8D3E: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_8D3F:;
    /* $8D3F: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_8D40:;
    /* $8D40: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0x03; FLAG_NZ(g_cpu.A);
label_8D42:;
    /* $8D42: 9D */ maybe_trigger_vblank(5); nes_write((0x7E00 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8D45:;
    /* $8D45: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_8D46:;
    /* $8D46: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x6BEE + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8D49:;
    /* $8D49: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_8D4A:;
    /* $8D4A: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_8D4B:;
    /* $8D4B: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0x03; FLAG_NZ(g_cpu.A);
label_8D4D:;
    /* $8D4D: 9D */ maybe_trigger_vblank(5); nes_write((0x7E00 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8D50:;
    /* $8D50: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_8D51:;
    /* $8D51: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x6BEE + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8D54:;
    /* $8D54: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0x03; FLAG_NZ(g_cpu.A);
label_8D56:;
    /* $8D56: 9D */ maybe_trigger_vblank(5); nes_write((0x7E00 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8D59:;
    /* $8D59: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_8D5A:;
    /* $8D5A: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_8D5B:;
    /* $8D5B: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8D2C;
    }
label_8D5D:;
    /* $8D5D: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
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
    /* $8D93: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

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
    /* $8DE6: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0DE8); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_EF90(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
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
    /* $8DFD: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0DFF); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_EF90(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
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
    /* $8E12: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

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
    /* $8E25: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_8E26:;
    /* $8E26: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x9E95 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8E29:;
    /* $8E29: 8D */ maybe_trigger_vblank(4); nes_write(0x78D0, g_cpu.A);
label_8E2C:;
    /* $8E2C: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xAD8B, 28); return;
label_8E2F:;
    /* $8E2F: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x78C8); FLAG_NZ(g_cpu.A);
label_8E32:;
    /* $8E32: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_8E38;
label_8E34:;
    /* $8E34: CE */ maybe_trigger_vblank(6); { uint16_t a=0x78C8; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8E37:;
    /* $8E37: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_8E38:;
    /* $8E38: AE */ maybe_trigger_vblank(4); g_cpu.X = nes_read(0x78C9); FLAG_NZ(g_cpu.X);
label_8E3B:;
    /* $8E3B: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_8E4C;
label_8E3D:;
    /* $8E3D: CA */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_8E3E:;
    /* $8E3E: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_8E4D;
label_8E40:;
    /* $8E40: CA */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_8E41:;
    /* $8E41: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_8E47;
label_8E43:;
    /* $8E43: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_8E45:;
    /* $8E45: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_8E49;
label_8E47:;
    /* $8E47: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xFF; FLAG_NZ(g_cpu.A);
label_8E49:;
    /* $8E49: 8D */ maybe_trigger_vblank(4); nes_write(0x78C9, g_cpu.A);
label_8E4C:;
    /* $8E4C: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_8E4D:;
    /* $8E4D: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x059E); FLAG_NZ(g_cpu.A);
label_8E50:;
    /* $8E50: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_8E80;
label_8E52:;
    /* $8E52: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xFF; FLAG_NZ(g_cpu.A);
label_8E54:;
    /* $8E54: 8D */ maybe_trigger_vblank(4); nes_write(0x059F, g_cpu.A);
label_8E57:;
    /* $8E57: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x56; FLAG_NZ(g_cpu.A);
label_8E59:;
    /* $8E59: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0E5B); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F826(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8E59, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8E5C:;
    /* $8E5C: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x17; FLAG_NZ(g_cpu.A);
label_8E5E:;
    /* $8E5E: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0E60); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F859(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8E5E, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8E61:;
    /* $8E61: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x12; FLAG_NZ(g_cpu.A);
label_8E63:;
    /* $8E63: 8D */ maybe_trigger_vblank(4); nes_write(0x6030, g_cpu.A);
label_8E66:;
    /* $8E66: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x09; FLAG_NZ(g_cpu.A);
label_8E68:;
    /* $8E68: 8D */ maybe_trigger_vblank(4); nes_write(0x602F, g_cpu.A);
label_8E6B:;
    /* $8E6B: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_8E6D:;
    /* $8E6D: 8C */ maybe_trigger_vblank(4); nes_write(0x602B, g_cpu.Y);
label_8E70:;
    /* $8E70: 8C */ maybe_trigger_vblank(4); nes_write(0x602C, g_cpu.Y);
label_8E73:;
    /* $8E73: 8C */ maybe_trigger_vblank(4); nes_write(0x6023, g_cpu.Y);
label_8E76:;
    /* $8E76: 8C */ maybe_trigger_vblank(4); nes_write(0x6024, g_cpu.Y);
label_8E79:;
    /* $8E79: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x7F; FLAG_NZ(g_cpu.X);
label_8E7B:;
    /* $8E7B: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x05; FLAG_NZ(g_cpu.A);
label_8E7D:;
    /* $8E7D: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0E7F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xCBA2, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8E7D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8E80:;
    /* $8E80: AC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read(0x051E); FLAG_NZ(g_cpu.Y);
label_8E83:;
    /* $8E83: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x78CD); FLAG_NZ(g_cpu.A);
label_8E86:;
    /* $8E86: 8D */ maybe_trigger_vblank(4); nes_write(0x602B, g_cpu.A);
label_8E89:;
    /* $8E89: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x78CF); FLAG_NZ(g_cpu.A);
label_8E8C:;
    /* $8E8C: 8D */ maybe_trigger_vblank(4); nes_write(0x602C, g_cpu.A);
label_8E8F:;
    /* $8E8F: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x78CC); FLAG_NZ(g_cpu.A);
label_8E92:;
    /* $8E92: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_8E93:;
    /* $8E93: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x08 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x08); g_cpu.A=r&0xFF; }
label_8E95:;
    /* $8E95: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_8E96:;
    /* $8E96: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_8E9B;
label_8E98:;
    /* $8E98: EE */ maybe_trigger_vblank(6); { uint16_t a=0x602B; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8E9B:;
    /* $8E9B: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x78CE); FLAG_NZ(g_cpu.A);
label_8E9E:;
    /* $8E9E: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_8E9F:;
    /* $8E9F: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x10 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x10); g_cpu.A=r&0xFF; }
label_8EA1:;
    /* $8EA1: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_8EA2:;
    /* $8EA2: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_8EA7;
label_8EA4:;
    /* $8EA4: EE */ maybe_trigger_vblank(6); { uint16_t a=0x602C; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8EA7:;
    /* $8EA7: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0EA9); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F07D(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8EA7, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8EAA:;
    /* $8EAA: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x78CD); FLAG_NZ(g_cpu.A);
label_8EAD:;
    /* $8EAD: 85 */ maybe_trigger_vblank(3); nes_write(0x4B, g_cpu.A);
label_8EAF:;
    /* $8EAF: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x78CF); FLAG_NZ(g_cpu.A);
label_8EB2:;
    /* $8EB2: 85 */ maybe_trigger_vblank(3); nes_write(0x4C, g_cpu.A);
label_8EB4:;
    /* $8EB4: AE */ maybe_trigger_vblank(4); g_cpu.X = nes_read(0x78CC); FLAG_NZ(g_cpu.X);
label_8EB7:;
    /* $8EB7: AC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read(0x78CE); FLAG_NZ(g_cpu.Y);
label_8EBA:;
    /* $8EBA: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x78CA); FLAG_NZ(g_cpu.A);
label_8EBD:;
    /* $8EBD: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0EBF); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_EF18(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8EBD, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8EC0:;
    /* $8EC0: AE */ maybe_trigger_vblank(4); g_cpu.X = nes_read(0x78CC); FLAG_NZ(g_cpu.X);
label_8EC3:;
    /* $8EC3: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x78CE); FLAG_NZ(g_cpu.A);
label_8EC6:;
    /* $8EC6: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_8EC7:;
    /* $8EC7: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x16 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x16); g_cpu.A=r&0xFF; }
label_8EC9:;
    /* $8EC9: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_8ECA:;
    /* $8ECA: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x78CB); FLAG_NZ(g_cpu.A);
label_8ECD:;
    /* $8ECD: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_EF18(); g_code_window_base = _swb; } return;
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
    /* $8EDC: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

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
    /* $8EF4: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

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
    /* $8F28: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0F2A); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xAFA6, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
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
    /* $8F30: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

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
    /* $8F42: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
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
    /* $8FC8: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_8FC9:;
    /* $8FC9: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_9016;
label_8FCB:;
    /* $8FCB: DE */ maybe_trigger_vblank(7); { uint16_t a=(0xD02A + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8FCE:;
    /* $8FCE: E5 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0xDF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8FD0:;
    /* $8FD0: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x04 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8FD2:;
    /* $8FD2: D3 */ maybe_trigger_vblank(8); { uint16_t a=(nes_read16zp(0x96) + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_8FD4:;
    /* $8FD4: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x02; g_cpu.C=(g_cpu.A>=0x02)?1:0; FLAG_NZ(r&0xFF); }
label_8FD6:;
    /* $8FD6: 11 */ maybe_trigger_vblank(5); g_cpu.A |= nes_read((nes_read16zp(0x8F) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8FD8:;
    /* $8FD8: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0x00); FLAG_NZ(g_cpu.A);
label_8FDA:;
    /* $8FDA: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0FA0), 28); return; }
label_8FDC:;
    /* $8FDC: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0FAE), 28); return; }
label_8FDE:;
    /* $8FDE: 82 */ maybe_trigger_vblank(2); /* NOP */
label_8FE0:;
    /* $8FE0: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_901D;
label_8FE2:;
    /* $8FE2: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x0B) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8FE4:;
    /* $8FE4: F4 */ maybe_trigger_vblank(4); (void)nes_read((0xAF + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8FE6:;
    /* $8FE6: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8F6E;
    }
label_8FE8:;
    /* $8FE8: C0 */ maybe_trigger_vblank(2); { int r=g_cpu.Y-0x01; g_cpu.C=(g_cpu.Y>=0x01)?1:0; FLAG_NZ(r&0xFF); }
label_8FEA:;
    /* $8FEA: 04 */ maybe_trigger_vblank(3); (void)nes_read(0xD3); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8FEC:;
    /* $8FEC: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x02C9, -1); return;
label_9016:;
    /* $9016: 09 */ maybe_trigger_vblank(2); g_cpu.A |= 0x1E; FLAG_NZ(g_cpu.A);
label_9018:;
    /* $9018: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x9018); return;
label_9019:;
    /* $9019: 0B */ maybe_trigger_vblank(2); g_cpu.A &= 0x45; FLAG_NZ(g_cpu.A); g_cpu.C=(g_cpu.A>>7)&1;
label_901B:;
    /* $901B: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0FED), 28); return; }
label_901D:;
    /* $901D: 4B */ maybe_trigger_vblank(2); g_cpu.A &= 0xDE; g_cpu.C=g_cpu.A&1; g_cpu.A>>=1; FLAG_NZ(g_cpu.A);
label_901F:;
    /* $901F: 2D */ maybe_trigger_vblank(4); g_cpu.A &= nes_read(0x0401); FLAG_NZ(g_cpu.A);
label_9022:;
    /* $9022: D3 */ maybe_trigger_vblank(8); { uint16_t a=(nes_read16zp(0x96) + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_9024:;
    /* $9024: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x02; g_cpu.C=(g_cpu.A>=0x02)?1:0; FLAG_NZ(r&0xFF); }
label_9026:;
    /* $9026: 50 */ maybe_trigger_vblank(2); if (!g_cpu.V) { call_by_address_tail((uint16_t)(g_code_window_base | 0x1027), 28); return; }
label_9028:;
    /* $9028: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8FAC;
    }
label_902A:;
    /* $902A: C0 */ maybe_trigger_vblank(2); { int r=g_cpu.Y-0xD0; g_cpu.C=(g_cpu.Y>=0xD0)?1:0; FLAG_NZ(r&0xFF); }
label_902C:;
    /* $902C: 13 */ maybe_trigger_vblank(8); { uint16_t a=(nes_read16zp(0xB1) + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_902E:;
    /* $902E: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x1055), 28); return; }
}

void func_8000_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8000_b28");
#endif
    func_8000_b28_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_80EC_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_80EC_b28");
#endif
    func_8000_b28_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_A309_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A309_b28");
#endif
label_A309:;
    /* $A309: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x832C, 28); return;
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
    /* $830F: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0311); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA350, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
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
    /* $8338: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x033A); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8000, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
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
    /* $8341: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A288_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A288_b28");
#endif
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
    /* $A29F: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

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
    /* $A2AD: 6C */ maybe_trigger_vblank(5); { uint16_t _jt = nes_read16zp(0x16); maybe_trigger_vblank(2); call_by_address_tail(_jt, -1); return; }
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

void func_A279_b28_body(int _entry) {
    switch (_entry) {
        case 1: goto label_A291;
        case 2: goto label_A2A3;
    }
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
    /* $A29F: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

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
    /* $A2AD: 6C */ maybe_trigger_vblank(5); { uint16_t _jt = nes_read16zp(0x16); maybe_trigger_vblank(2); call_by_address_tail(_jt, -1); return; }
}

void func_A279_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A279_b28");
#endif
    func_A279_b28_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_A291_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A291_b28");
#endif
    func_A279_b28_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_A2A3_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A2A3_b28");
#endif
    func_A279_b28_body(2);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_8279_b28_body(int _entry) {
    switch (_entry) {
        case 1: goto label_8285;
        case 2: goto label_827E;
    }
label_8279:;
    /* $8279: 30 */ maybe_trigger_vblank(2); if (g_cpu.N) goto label_827E;
label_827B:;
    /* $827B: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x027D); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA288, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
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
    /* $8282: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0284); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA288, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8282, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8285:;
    /* $8285: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xA0EC, 28); return;
}

void func_8279_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8279_b28");
#endif
    func_8279_b28_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_8285_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8285_b28");
#endif
    func_8279_b28_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_827E_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_827E_b28");
#endif
    func_8279_b28_body(2);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_A4B6_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A4B6_b28");
#endif
label_A4B6:;
    /* $A4B6: 8A */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_A4B7:;
    /* $A4B7: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x04B9); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_EB2F(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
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
    /* $A4CC: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x04CE); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xCCA7, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA4CC, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A4CF:;
    /* $A4CF: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_A4D0:;
    /* $A4D0: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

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
    /* $A4D7: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x04D9); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F826(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA4D7, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A4DA:;
    /* $A4DA: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_A4DC:;
    /* $A4DC: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x04DE); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E385(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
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
    /* $A4EB: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x04ED); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E376(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA4EB, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A4EE:;
    /* $A4EE: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x10; FLAG_NZ(g_cpu.A);
label_A4F0:;
    /* $A4F0: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x04F2); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F826(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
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
    /* $A50B: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x050D); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xCCA7, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA50B, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A50E:;
    /* $A50E: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_A50F:;
    /* $A50F: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A510:;
    /* $A510: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x04; g_cpu.C=(g_cpu.A>=0x04)?1:0; FLAG_NZ(r&0xFF); }
label_A512:;
    /* $A512: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_A536;
label_A514:;
    /* $A514: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0516); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x85D4, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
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
    /* $A535: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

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
    /* $A555: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0557); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E302(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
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
    /* $A717: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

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
    /* $A773: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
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
    /* $A5EA: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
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
    /* $A5D3: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A561_b28_body(int _entry) {
    switch (_entry) {
        case 1: goto label_A5A5;
        case 2: goto label_A5B9;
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
    /* $A571: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0573); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8605, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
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
    /* $A58D: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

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
    /* $A5A2: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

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
    /* $A5AF: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x05B1); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xCCA7, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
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
    /* $A5B9: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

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

void func_A5A5_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A5A5_b28");
#endif
    func_A561_b28_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_A5B9_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A5B9_b28");
#endif
    func_A561_b28_body(2);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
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
    /* $A469: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x046B); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8699, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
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
    /* $A471: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0473); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x870F, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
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
    /* $A482: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0484); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E3BA(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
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
    /* $A4AF: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x04B1); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xCCA7, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA4AF, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A4B2:;
    /* $A4B2: 4E */ maybe_trigger_vblank(6); { uint16_t a=0x0515; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_A4B5:;
    /* $A4B5: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A565_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A565_b28");
#endif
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
    /* $A571: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0573); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8605, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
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
    /* $A58D: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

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
    /* $A5A2: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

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
    /* $A5AF: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x05B1); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xCCA7, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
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
    /* $A5B9: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_8699_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8699_b28");
#endif
label_8699:;
    /* $8699: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) { call_by_address_tail((uint16_t)(g_code_window_base | 0x061D), 28); return; }
label_869B:;
    /* $869B: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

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

void func_A4B2_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A4B2_b28");
#endif
label_A4B2:;
    /* $A4B2: 4E */ maybe_trigger_vblank(6); { uint16_t a=0x0515; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_A4B5:;
    /* $A4B5: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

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
    /* $8172: 6C */ maybe_trigger_vblank(5); { uint16_t _jt = nes_read16_jmpbug(0x6DA5); maybe_trigger_vblank(2); call_by_address_tail(_jt, -1); return; }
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
    /* $A393: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0395); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x870F, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA393, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A396:;
    /* $A396: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0398); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x85D4, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA396, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A399:;
    /* $A399: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x0508); FLAG_NZ(g_cpu.A);
label_A39C:;
    /* $A39C: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x039E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x85BA, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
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
    /* $889C: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x089E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xDCEC, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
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
    /* $88CC: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x08CE); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xDCEC, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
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
    /* $88F7: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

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
    /* $869B: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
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
    /* $8AD1: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0AD3); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC698, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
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
    /* $8AD8: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0ADA); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xAAF8, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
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
    /* $8AE2: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0AE4); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xAAF8, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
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
    /* $8AEC: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0AEE); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xAAF8, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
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
    /* $8AF2: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0AF4); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xAAF8, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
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
    /* $8AF7: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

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
    /* $A35C: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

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
    /* $8342: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0344); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA350, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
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
    /* $834F: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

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
    /* $A29F: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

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
    /* $A2AD: 6C */ maybe_trigger_vblank(5); { uint16_t _jt = nes_read16zp(0x16); maybe_trigger_vblank(2); call_by_address_tail(_jt, -1); return; }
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
    /* $829D: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x029F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xDCEC, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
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
    /* $82E8: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x02EA); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xDCEC, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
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
    /* $82FD: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_8274_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8274_b28");
#endif
label_8274:;
    /* $8274: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0276); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA309, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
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
    /* $827B: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x027D); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA288, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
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
    /* $8282: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0284); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA288, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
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
    /* $A1F9: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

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
    /* $8338: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x033A); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8000, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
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
    /* $8341: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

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
    /* $836F: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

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
    /* $A0F8: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x00FA); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x85BA, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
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
    /* $A646: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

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
    /* $A646: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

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
    /* $869B: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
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
    /* $869B: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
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
    /* $A571: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0573); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8605, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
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
    /* $A58D: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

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
    /* $A5A2: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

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
    /* $A5AF: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x05B1); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xCCA7, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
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
    /* $A5B9: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A580_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A580_b28");
#endif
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
    /* $A58D: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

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
    /* $A5A2: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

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
    /* $A5AF: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x05B1); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xCCA7, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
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
    /* $A5B9: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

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
    /* $A646: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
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
    /* $81B2: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01B4); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA309, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x81B2, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_81B5:;
    /* $81B5: AC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read(0x660A); FLAG_NZ(g_cpu.Y);
label_81B8:;
    /* $81B8: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01BA); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA288, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x81B8, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_81BB:;
    /* $81BB: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x01; FLAG_NZ(g_cpu.Y);
label_81BD:;
    /* $81BD: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01BF); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA2A3, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x81BD, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_81C0:;
    /* $81C0: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x02; FLAG_NZ(g_cpu.Y);
label_81C2:;
    /* $81C2: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01C4); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA2A3, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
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
    /* $8216: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0218); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA2A3, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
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
    /* $8265: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0267); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA309, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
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
    /* $826C: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x026E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA288, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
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
    /* $92D8: 6C */ maybe_trigger_vblank(5); { uint16_t _jt = nes_read16_jmpbug(0x0189); maybe_trigger_vblank(2); call_by_address_tail(_jt, -1); return; }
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
    /* $A571: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0573); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8605, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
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
    /* $A58D: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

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
    /* $A5A2: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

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
    /* $A5AF: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x05B1); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xCCA7, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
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
    /* $A5B9: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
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
    /* $82E8: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x02EA); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xDCEC, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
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
    /* $82FD: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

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
    /* $813A: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x013C); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC698, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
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
    /* $8150: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0152); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA342, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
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
    /* $81B2: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01B4); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA309, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x81B2, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_81B5:;
    /* $81B5: AC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read(0x660A); FLAG_NZ(g_cpu.Y);
label_81B8:;
    /* $81B8: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01BA); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA288, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x81B8, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_81BB:;
    /* $81BB: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x01; FLAG_NZ(g_cpu.Y);
label_81BD:;
    /* $81BD: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01BF); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA2A3, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x81BD, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_81C0:;
    /* $81C0: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x02; FLAG_NZ(g_cpu.Y);
label_81C2:;
    /* $81C2: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01C4); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA2A3, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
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
    /* $8216: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0218); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA2A3, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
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
    /* $8265: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0267); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA309, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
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
    /* $826C: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x026E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA288, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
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
    /* $A29F: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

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
    /* $A2AD: 6C */ maybe_trigger_vblank(5); { uint16_t _jt = nes_read16zp(0x16); maybe_trigger_vblank(2); call_by_address_tail(_jt, -1); return; }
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
    /* $8D93: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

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
    /* $8DE6: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0DE8); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_EF90(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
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
    /* $8DFD: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0DFF); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_EF90(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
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
    /* $8E12: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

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
    /* $8E25: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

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
    /* $8DE6: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0DE8); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_EF90(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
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
    /* $8DFD: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0DFF); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_EF90(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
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
    /* $8E12: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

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
    /* $A3BA: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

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
    /* $A4AF: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x04B1); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xCCA7, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA4AF, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A4B2:;
    /* $A4B2: 4E */ maybe_trigger_vblank(6); { uint16_t a=0x0515; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_A4B5:;
    /* $A4B5: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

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
    /* $A4AF: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x04B1); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xCCA7, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA4AF, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A4B2:;
    /* $A4B2: 4E */ maybe_trigger_vblank(6); { uint16_t a=0x0515; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_A4B5:;
    /* $A4B5: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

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
    /* $A6A5: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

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
    /* $A535: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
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
    /* $81B2: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01B4); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA309, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x81B2, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_81B5:;
    /* $81B5: AC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read(0x660A); FLAG_NZ(g_cpu.Y);
label_81B8:;
    /* $81B8: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01BA); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA288, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x81B8, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_81BB:;
    /* $81BB: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x01; FLAG_NZ(g_cpu.Y);
label_81BD:;
    /* $81BD: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01BF); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA2A3, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x81BD, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_81C0:;
    /* $81C0: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x02; FLAG_NZ(g_cpu.Y);
label_81C2:;
    /* $81C2: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01C4); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA2A3, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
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
    /* $8216: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0218); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA2A3, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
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
    /* $8265: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0267); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA309, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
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
    /* $826C: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x026E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA288, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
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
    /* $81B2: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01B4); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA309, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x81B2, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_81B5:;
    /* $81B5: AC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read(0x660A); FLAG_NZ(g_cpu.Y);
label_81B8:;
    /* $81B8: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01BA); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA288, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x81B8, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_81BB:;
    /* $81BB: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x01; FLAG_NZ(g_cpu.Y);
label_81BD:;
    /* $81BD: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01BF); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA2A3, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x81BD, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_81C0:;
    /* $81C0: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x02; FLAG_NZ(g_cpu.Y);
label_81C2:;
    /* $81C2: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01C4); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA2A3, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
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
    /* $8216: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0218); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA2A3, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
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
    /* $8265: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0267); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA309, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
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
    /* $826C: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x026E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA288, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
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
    /* $A646: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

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
    /* $A070: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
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
    /* $869B: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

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
    /* $A646: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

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
    /* $A555: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0557); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E302(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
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
    /* $A390: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0392); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x86B0, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA390, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A393:;
    /* $A393: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0395); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x870F, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA393, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A396:;
    /* $A396: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0398); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x85D4, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA396, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A399:;
    /* $A399: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x0508); FLAG_NZ(g_cpu.A);
label_A39C:;
    /* $A39C: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x039E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x85BA, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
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

void func_86B0_b28_body(int _entry) {
    switch (_entry) {
        case 1: goto label_8E26;
        case 2: goto label_8BAA;
        case 3: goto label_89F0;
        case 4: goto label_8ED0;
        case 5: goto label_8A4E;
        case 6: goto label_8AF8;
        case 7: goto label_8D8B;
        case 8: goto label_8F43;
        case 9: goto label_8FA6;
        case 10: goto label_8A10;
        case 11: goto label_8D6F;
        case 12: goto label_9258;
        case 13: goto label_8C63;
        case 14: goto label_8D63;
    }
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
    /* $86C1: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x06C3); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x1E21, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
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
    /* $86CB: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x06CD); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x1E21, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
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
    /* $86DE: 40 */ maybe_trigger_vblank(6); /* RTI */ g_rti_source = 0x86DE; g_rti_bank = 28; g_cpu.S++; { uint8_t p=g_ram[0x100+g_cpu.S]; g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1; g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
    g_cpu.S++; { uint8_t _rti_lo = g_ram[0x100+g_cpu.S];
    g_cpu.S++; uint8_t _rti_hi = g_ram[0x100+g_cpu.S];
    g_rti_target = (_rti_hi << 8) | _rti_lo; }
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_86DF:;
    /* $86DF: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x02 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_86E1:;
    /* $86E1: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x04 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_86E3:;
    /* $86E3: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xFF + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_86E5:;
    /* $86E5: 31 */ maybe_trigger_vblank(5); g_cpu.A &= nes_read((nes_read16zp(0xFF) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_86E7:;
    /* $86E7: 32 */ maybe_trigger_vblank(2); /* ILLEGAL $32 — skip 1 */
label_86E8:;
    /* $86E8: FF */ maybe_trigger_vblank(7); { uint16_t a=(0x4833 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_86EB:;
    /* $86EB: 2E */ maybe_trigger_vblank(6); { uint16_t a=0x302F; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_86EE:;
    /* $86EE: 4F */ maybe_trigger_vblank(6); { uint16_t a=0x0320; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_86F1:;
    /* $86F1: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x14 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_86F3:;
    /* $86F3: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x03 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_86F5:;
    /* $86F5: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x06F7); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x0303, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x86F5, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_86F8:;
    /* $86F8: 14 */ maybe_trigger_vblank(4); (void)nes_read((0x03 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_86FA:;
    /* $86FA: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xFF + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_86FC:;
    /* $86FC: 06 */ maybe_trigger_vblank(5); { uint16_t a=0x06; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_86FE:;
    /* $86FE: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_86FF:;
    /* $86FF: 06 */ maybe_trigger_vblank(5); { uint16_t a=0x06; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8701:;
    /* $8701: 06 */ maybe_trigger_vblank(5); { uint16_t a=0x06; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8703:;
    /* $8703: 06 */ maybe_trigger_vblank(5); { uint16_t a=0x06; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8705:;
    /* $8705: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8706:;
    /* $8706: 06 */ maybe_trigger_vblank(5); { uint16_t a=0x06; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8708:;
    /* $8708: FF */ maybe_trigger_vblank(7); { uint16_t a=(0x03F0 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_870B:;
    /* $870B: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x03 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_870D:;
    /* $870D: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x070F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x0103, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x870D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8710:;
    /* $8710: FF */ maybe_trigger_vblank(7); { uint16_t a=(0x0840 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_8713:;
    /* $8713: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_8714:;
    /* $8714: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_8715:;
    /* $8715: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_8716:;
    /* $8716: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_8717:;
    /* $8717: 04 */ maybe_trigger_vblank(3); (void)nes_read(0x02); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8719:;
    /* $8719: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_871A:;
    /* $871A: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_871B:;
    /* $871B: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_871C:;
    /* $871C: 04 */ maybe_trigger_vblank(3); (void)nes_read(0x02); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_871E:;
    /* $871E: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_871F:;
    /* $871F: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_8720:;
    /* $8720: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_8721:;
    /* $8721: 04 */ maybe_trigger_vblank(3); (void)nes_read(0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8723:;
    /* $8723: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0725); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x2020, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8723, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8726:;
    /* $8726: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0728); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x08FF, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8726, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8729:;
    /* $8729: 0C */ maybe_trigger_vblank(4); (void)nes_read(0x0808); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_872C:;
    /* $872C: 0C */ maybe_trigger_vblank(4); (void)nes_read(0xFF08); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_872F:;
    /* $872F: 04 */ maybe_trigger_vblank(3); (void)nes_read(0x04); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8731:;
    /* $8731: FF */ maybe_trigger_vblank(7); { uint16_t a=(0x0202 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_8734:;
    /* $8734: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_8735:;
    /* $8735: 80 */ maybe_trigger_vblank(2); /* NOP */
label_8737:;
    /* $8737: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_8738:;
    /* $8738: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_8739:;
    /* $8739: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_873A:;
    /* $873A: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_873B:;
    /* $873B: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_873C:;
    /* $873C: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_873D:;
    /* $873D: FF */ maybe_trigger_vblank(7); { uint16_t a=(0x0808 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_8740:;
    /* $8740: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_8741:;
    /* $8741: FF */ maybe_trigger_vblank(7); { uint16_t a=(0x4000 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_8744:;
    /* $8744: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0746); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E000(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8744, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8747:;
    /* $8747: C0 */ maybe_trigger_vblank(2); { int r=g_cpu.Y-0x00; g_cpu.C=(g_cpu.Y>=0x00)?1:0; FLAG_NZ(r&0xFF); }
label_8749:;
    /* $8749: C0 */ maybe_trigger_vblank(2); { int r=g_cpu.Y-0xE0; g_cpu.C=(g_cpu.Y>=0xE0)?1:0; FLAG_NZ(r&0xFF); }
label_874B:;
    /* $874B: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x874B); return;
label_874C:;
    /* $874C: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x074E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_FF40(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x874C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_874F:;
    /* $874F: 40 */ maybe_trigger_vblank(6); /* RTI */ g_rti_source = 0x874F; g_rti_bank = 28; g_cpu.S++; { uint8_t p=g_ram[0x100+g_cpu.S]; g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1; g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
    g_cpu.S++; { uint8_t _rti_lo = g_ram[0x100+g_cpu.S];
    g_cpu.S++; uint8_t _rti_hi = g_ram[0x100+g_cpu.S];
    g_rti_target = (_rti_hi << 8) | _rti_lo; }
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_8750:;
    /* $8750: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0752); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x0000, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8750, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8753:;
    /* $8753: E0 */ maybe_trigger_vblank(2); { int r=g_cpu.X-0xC0; g_cpu.C=(g_cpu.X>=0xC0)?1:0; FLAG_NZ(r&0xFF); }
label_8755:;
    /* $8755: C0 */ maybe_trigger_vblank(2); { int r=g_cpu.Y-0xE0; g_cpu.C=(g_cpu.Y>=0xE0)?1:0; FLAG_NZ(r&0xFF); }
label_8757:;
    /* $8757: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8757); return;
label_8758:;
    /* $8758: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8758); return;
label_8759:;
    /* $8759: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x075B); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_FF40(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8759, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_875C:;
    /* $875C: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x875C); return;
label_875D:;
    /* $875D: C0 */ maybe_trigger_vblank(2); { int r=g_cpu.Y-0xE0; g_cpu.C=(g_cpu.Y>=0xE0)?1:0; FLAG_NZ(r&0xFF); }
label_875F:;
    /* $875F: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x875F); return;
label_8760:;
    /* $8760: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0762); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x0040, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8760, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8763:;
    /* $8763: C0 */ maybe_trigger_vblank(2); { int r=g_cpu.Y-0xE0; g_cpu.C=(g_cpu.Y>=0xE0)?1:0; FLAG_NZ(r&0xFF); }
label_8765:;
    /* $8765: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8765); return;
label_8766:;
    /* $8766: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0768); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_FF40(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8766, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8769:;
    /* $8769: C0 */ maybe_trigger_vblank(2); { int r=g_cpu.Y-0xE0; g_cpu.C=(g_cpu.Y>=0xE0)?1:0; FLAG_NZ(r&0xFF); }
label_876B:;
    /* $876B: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x876B); return;
label_876C:;
    /* $876C: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x876C); return;
label_876D:;
    /* $876D: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x076F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x4040, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x876D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8770:;
    /* $8770: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0772); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x0000, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8770, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8773:;
    /* $8773: E0 */ maybe_trigger_vblank(2); { int r=g_cpu.X-0xC0; g_cpu.C=(g_cpu.X>=0xC0)?1:0; FLAG_NZ(r&0xFF); }
label_8775:;
    /* $8775: FF */ maybe_trigger_vblank(7); { uint16_t a=(0x11A2 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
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
    /* $8790: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_8791:;
    /* $8791: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8791); return;
label_8792:;
    /* $8792: 0D */ maybe_trigger_vblank(4); g_cpu.A |= nes_read(0x1A13); FLAG_NZ(g_cpu.A);
label_8795:;
    /* $8795: 22 */ maybe_trigger_vblank(2); /* ILLEGAL $22 — skip 1 */
label_8796:;
    /* $8796: 34 */ maybe_trigger_vblank(4); (void)nes_read((0x39 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8798:;
    /* $8798: 40 */ maybe_trigger_vblank(6); /* RTI */ g_rti_source = 0x8798; g_rti_bank = 28; g_cpu.S++; { uint8_t p=g_ram[0x100+g_cpu.S]; g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1; g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
    g_cpu.S++; { uint8_t _rti_lo = g_ram[0x100+g_cpu.S];
    g_cpu.S++; uint8_t _rti_hi = g_ram[0x100+g_cpu.S];
    g_rti_target = (_rti_hi << 8) | _rti_lo; }
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_8799:;
    /* $8799: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x48 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_879B:;
    /* $879B: 4F */ maybe_trigger_vblank(6); { uint16_t a=0xA7AC; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_879E:;
    /* $879E: C1 */ maybe_trigger_vblank(6); { uint8_t m=nes_read(nes_read16zp((0xA7 + g_cpu.X) & 0xFF)); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_87A0:;
    /* $87A0: D6 */ maybe_trigger_vblank(6); { uint16_t a=(0xA7 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_87A2:;
    /* $87A2: EF */ maybe_trigger_vblank(6); { uint16_t a=0x08A7; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_87A5:;
    /* $87A5: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_87A6:;
    /* $87A6: 1D */ maybe_trigger_vblank(4); g_cpu.A |= nes_read((0x32A8 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_87A9:;
    /* $87A9: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_87AA:;
    /* $87AA: 4B */ maybe_trigger_vblank(2); g_cpu.A &= 0xA8; g_cpu.C=g_cpu.A&1; g_cpu.A>>=1; FLAG_NZ(g_cpu.A);
label_87AC:;
    /* $87AC: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0x08); FLAG_NZ(g_cpu.A);
label_87AE:;
    /* $87AE: EC */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x417A); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_87B1:;
    /* $87B1: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x87B1); return;
label_87B2:;
    /* $87B2: EC */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x017A); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_87B5:;
    /* $87B5: FB */ maybe_trigger_vblank(7); { uint16_t a=(0x72F8 + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_87B8:;
    /* $87B8: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x0E + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_87BA:;
    /* $87BA: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x87BA); return;
label_87BB:;
    /* $87BB: 72 */ maybe_trigger_vblank(2); /* ILLEGAL $72 — skip 1 */
label_87BC:;
    /* $87BC: 41 */ maybe_trigger_vblank(6); g_cpu.A ^= nes_read(nes_read16zp((0xFA + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_87BE:;
    /* $87BE: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_87BF:;
    /* $87BF: 72 */ maybe_trigger_vblank(2); /* ILLEGAL $72 — skip 1 */
label_87C0:;
    /* $87C0: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x05 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_87C2:;
    /* $87C2: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_87C3:;
    /* $87C3: EC */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x417A); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_87C6:;
    /* $87C6: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x87C6); return;
label_87C7:;
    /* $87C7: EC */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x017A); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_87CA:;
    /* $87CA: FA */ maybe_trigger_vblank(2); /* NOP */
label_87CB:;
    /* $87CB: FA */ maybe_trigger_vblank(2); /* NOP */
label_87CC:;
    /* $87CC: 72 */ maybe_trigger_vblank(2); /* ILLEGAL $72 — skip 1 */
label_87CD:;
    /* $87CD: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x0E + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_87CF:;
    /* $87CF: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_87D0:;
    /* $87D0: 72 */ maybe_trigger_vblank(2); /* ILLEGAL $72 — skip 1 */
label_87D1:;
    /* $87D1: 41 */ maybe_trigger_vblank(6); g_cpu.A ^= nes_read(nes_read16zp((0xFA + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_87D3:;
    /* $87D3: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_87D4:;
    /* $87D4: 72 */ maybe_trigger_vblank(2); /* ILLEGAL $72 — skip 1 */
label_87D5:;
    /* $87D5: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x06 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_87D7:;
    /* $87D7: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x87D7); return;
label_87D8:;
    /* $87D8: EC */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x0176); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_87DB:;
    /* $87DB: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_87DC:;
    /* $87DC: EC */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x0178); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_87DF:;
    /* $87DF: 0B */ maybe_trigger_vblank(2); g_cpu.A &= 0xF5; FLAG_NZ(g_cpu.A); g_cpu.C=(g_cpu.A>>7)&1;
label_87E1:;
    /* $87E1: 72 */ maybe_trigger_vblank(2); /* ILLEGAL $72 — skip 1 */
label_87E2:;
    /* $87E2: 41 */ maybe_trigger_vblank(6); g_cpu.A ^= nes_read(nes_read16zp((0xFA + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_87E4:;
    /* $87E4: FC */ maybe_trigger_vblank(4); (void)nes_read((0x0172 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_87E7:;
    /* $87E7: 0E */ maybe_trigger_vblank(6); { uint16_t a=0x7204; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_87EA:;
    /* $87EA: 41 */ maybe_trigger_vblank(6); g_cpu.A ^= nes_read(nes_read16zp((0xFA + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_87EC:;
    /* $87EC: 0C */ maybe_trigger_vblank(4); (void)nes_read(0x0172); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_87EF:;
    /* $87EF: 06 */ maybe_trigger_vblank(5); { uint16_t a=0x00; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_87F1:;
    /* $87F1: EC */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x0176); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_87F4:;
    /* $87F4: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_87F5:;
    /* $87F5: EC */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x0178); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_87F8:;
    /* $87F8: FA */ maybe_trigger_vblank(2); /* NOP */
label_87F9:;
    /* $87F9: 0C */ maybe_trigger_vblank(4); (void)nes_read(0x0172); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_87FC:;
    /* $87FC: 0C */ maybe_trigger_vblank(4); (void)nes_read(0x72F7); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_87FF:;
    /* $87FF: 41 */ maybe_trigger_vblank(6); g_cpu.A ^= nes_read(nes_read16zp((0xFA + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8801:;
    /* $8801: FE */ maybe_trigger_vblank(7); { uint16_t a=(0x0172 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8804:;
    /* $8804: 0E */ maybe_trigger_vblank(6); { uint16_t a=0x7206; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8807:;
    /* $8807: 41 */ maybe_trigger_vblank(6); g_cpu.A ^= nes_read(nes_read16zp((0x05 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8809:;
    /* $8809: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8809); return;
label_880A:;
    /* $880A: EC */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x817A); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_880D:;
    /* $880D: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_880E:;
    /* $880E: EC */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0xC17A); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8811:;
    /* $8811: 0E */ maybe_trigger_vblank(6); { uint16_t a=0x7208; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8814:;
    /* $8814: 41 */ maybe_trigger_vblank(6); g_cpu.A ^= nes_read(nes_read16zp((0x0C + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8816:;
    /* $8816: F8 */ maybe_trigger_vblank(2); g_cpu.D = 1;
label_8817:;
    /* $8817: 72 */ maybe_trigger_vblank(2); /* ILLEGAL $72 — skip 1 */
label_8818:;
    /* $8818: 41 */ maybe_trigger_vblank(6); g_cpu.A ^= nes_read(nes_read16zp((0xFA + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_881A:;
    /* $881A: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x881A); return;
label_881B:;
    /* $881B: 72 */ maybe_trigger_vblank(2); /* ILLEGAL $72 — skip 1 */
label_881C:;
    /* $881C: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x05 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_881E:;
    /* $881E: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_881F:;
    /* $881F: EC */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0xC17A); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8822:;
    /* $8822: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8822); return;
label_8823:;
    /* $8823: EC */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x817A); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8826:;
    /* $8826: 0E */ maybe_trigger_vblank(6); { uint16_t a=0x720A; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8829:;
    /* $8829: 41 */ maybe_trigger_vblank(6); g_cpu.A ^= nes_read(nes_read16zp((0x0E + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_882B:;
    /* $882B: FA */ maybe_trigger_vblank(2); /* NOP */
label_882C:;
    /* $882C: 72 */ maybe_trigger_vblank(2); /* ILLEGAL $72 — skip 1 */
label_882D:;
    /* $882D: 41 */ maybe_trigger_vblank(6); g_cpu.A ^= nes_read(nes_read16zp((0xFA + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_882F:;
    /* $882F: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_8830:;
    /* $8830: 72 */ maybe_trigger_vblank(2); /* ILLEGAL $72 — skip 1 */
label_8831:;
    /* $8831: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x06 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8833:;
    /* $8833: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_8834:;
    /* $8834: EC */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0xC176); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8837:;
    /* $8837: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8837); return;
label_8838:;
    /* $8838: EC */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0xC178); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_883B:;
    /* $883B: FD */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x72F5 + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_883E:;
    /* $883E: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x0E + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8840:;
    /* $8840: 0C */ maybe_trigger_vblank(4); (void)nes_read(0x4172); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8843:;
    /* $8843: 0E */ maybe_trigger_vblank(6); { uint16_t a=0x72FC; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8846:;
    /* $8846: 41 */ maybe_trigger_vblank(6); g_cpu.A ^= nes_read(nes_read16zp((0xFA + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8848:;
    /* $8848: 04 */ maybe_trigger_vblank(3); (void)nes_read(0x72); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_884A:;
    /* $884A: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x06 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_884C:;
    /* $884C: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_884D:;
    /* $884D: EC */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0xC176); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8850:;
    /* $8850: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8850); return;
label_8851:;
    /* $8851: EC */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0xC178); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8854:;
    /* $8854: 0E */ maybe_trigger_vblank(6); { uint16_t a=0x720C; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8857:;
    /* $8857: 41 */ maybe_trigger_vblank(6); g_cpu.A ^= nes_read(nes_read16zp((0xFB + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8859:;
    /* $8859: F7 */ maybe_trigger_vblank(6); { uint16_t a=(0x72 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_885B:;
    /* $885B: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x0E + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_885D:;
    /* $885D: FE */ maybe_trigger_vblank(7); { uint16_t a=(0x4172 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8860:;
    /* $8860: FA */ maybe_trigger_vblank(2); /* NOP */
label_8861:;
    /* $8861: 06 */ maybe_trigger_vblank(5); { uint16_t a=0x72; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8863:;
    /* $8863: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0xA2 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8865:;
    /* $8865: E0 */ maybe_trigger_vblank(2); { int r=g_cpu.X-0x86; g_cpu.C=(g_cpu.X>=0x86)?1:0; FLAG_NZ(r&0xFF); }
label_8867:;
    /* $8867: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xA9 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_8869:;
    /* $8869: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x85 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_886B:;
    /* $886B: 09 */ maybe_trigger_vblank(2); g_cpu.A |= 0xA0; FLAG_NZ(g_cpu.A);
label_886D:;
    /* $886D: 0C */ maybe_trigger_vblank(4); (void)nes_read(0xFEAD); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8870:;
    /* $8870: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0xC5); FLAG_NZ(g_cpu.A);
label_8872:;
    /* $8872: 09 */ maybe_trigger_vblank(2); g_cpu.A |= 0xF0; FLAG_NZ(g_cpu.A);
label_8874:;
    /* $8874: 2C */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0xF8B9); g_cpu.Z=(g_cpu.A&m)?0:1; g_cpu.N=(m>>7)&1; g_cpu.V=(m>>6)&1; }
label_8877:;
    /* $8877: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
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
    /* $889C: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x089E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xDCEC, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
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
    /* $88A5: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) { call_by_address_tail((uint16_t)(g_code_window_base | 0x086E), 28); return; }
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
    /* $88CC: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x08CE); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xDCEC, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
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
    /* $88F7: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_88F8:;
    /* $88F8: 70 */ maybe_trigger_vblank(2); if (g_cpu.V) goto label_88FA;
label_88FA:;
    /* $88FA: E0 */ maybe_trigger_vblank(2); { int r=g_cpu.X-0x00; g_cpu.C=(g_cpu.X>=0x00)?1:0; FLAG_NZ(r&0xFF); }
label_88FC:;
    /* $88FC: 50 */ maybe_trigger_vblank(2); if (!g_cpu.V) { call_by_address_tail((uint16_t)(g_code_window_base | 0x08FF), 28); return; }
label_88FE:;
    /* $88FE: C0 */ maybe_trigger_vblank(2); { int r=g_cpu.Y-0x01; g_cpu.C=(g_cpu.Y>=0x01)?1:0; FLAG_NZ(r&0xFF); }
label_8900:;
    /* $8900: 30 */ maybe_trigger_vblank(2); if (g_cpu.N) goto label_8904;
label_8902:;
    /* $8902: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x02; FLAG_NZ(g_cpu.Y);
label_8904:;
    /* $8904: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0909), 28); return; }
label_8906:;
    /* $8906: 14 */ maybe_trigger_vblank(4); (void)nes_read((0xA9 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8908:;
    /* $8908: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0xA9; FLAG_NZ(g_cpu.A);
label_890A:;
    /* $890A: 3E */ maybe_trigger_vblank(7); { uint16_t a=(0x53A9 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_890D:;
    /* $890D: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x68; FLAG_NZ(g_cpu.A);
label_890F:;
    /* $890F: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x7D; FLAG_NZ(g_cpu.A);
label_8911:;
    /* $8911: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x92; FLAG_NZ(g_cpu.A);
label_8913:;
    /* $8913: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x05; FLAG_NZ(g_cpu.A);
label_8915:;
    /* $8915: FC */ maybe_trigger_vblank(4); (void)nes_read((0xC0F0 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8918:;
    /* $8918: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_8919:;
    /* $8919: FC */ maybe_trigger_vblank(4); (void)nes_read((0xC200 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_891C:;
    /* $891C: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_891D:;
    /* $891D: 04 */ maybe_trigger_vblank(3); (void)nes_read(0xF8); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_891F:;
    /* $891F: C4 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x02); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8921:;
    /* $8921: F4 */ maybe_trigger_vblank(4); (void)nes_read((0xF8 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8923:;
    /* $8923: C6 */ maybe_trigger_vblank(5); { uint16_t a=0x02; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8925:;
    /* $8925: FC */ maybe_trigger_vblank(4); (void)nes_read((0xACF8 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8928:;
    /* $8928: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_8929:;
    /* $8929: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0xFC); FLAG_NZ(g_cpu.A);
label_892B:;
    /* $892B: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_88ED;
    }
label_892D:;
    /* $892D: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_892E:;
    /* $892E: FC */ maybe_trigger_vblank(4); (void)nes_read((0xC200 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8931:;
    /* $8931: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_8932:;
    /* $8932: 04 */ maybe_trigger_vblank(3); (void)nes_read(0xF8); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8934:;
    /* $8934: C4 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x02); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8936:;
    /* $8936: F4 */ maybe_trigger_vblank(4); (void)nes_read((0xF8 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8938:;
    /* $8938: C6 */ maybe_trigger_vblank(5); { uint16_t a=0x02; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_893A:;
    /* $893A: FC */ maybe_trigger_vblank(4); (void)nes_read((0xBCF8 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_893D:;
    /* $893D: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_893E:;
    /* $893E: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0xFC); FLAG_NZ(g_cpu.A);
label_8940:;
    /* $8940: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8902;
    }
label_8942:;
    /* $8942: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_8943:;
    /* $8943: FC */ maybe_trigger_vblank(4); (void)nes_read((0xC200 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8946:;
    /* $8946: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_8947:;
    /* $8947: 04 */ maybe_trigger_vblank(3); (void)nes_read(0xF8); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8949:;
    /* $8949: C4 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x02); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_894B:;
    /* $894B: F4 */ maybe_trigger_vblank(4); (void)nes_read((0xF8 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_894D:;
    /* $894D: C6 */ maybe_trigger_vblank(5); { uint16_t a=0x02; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_894F:;
    /* $894F: FC */ maybe_trigger_vblank(4); (void)nes_read((0xC8F8 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8952:;
    /* $8952: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_8953:;
    /* $8953: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0xFC); FLAG_NZ(g_cpu.A);
label_8955:;
    /* $8955: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0917), 28); return; }
label_8957:;
    /* $8957: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_8958:;
    /* $8958: FC */ maybe_trigger_vblank(4); (void)nes_read((0xC200 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_895B:;
    /* $895B: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_895C:;
    /* $895C: 04 */ maybe_trigger_vblank(3); (void)nes_read(0xF8); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_895E:;
    /* $895E: C4 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x02); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8960:;
    /* $8960: F4 */ maybe_trigger_vblank(4); (void)nes_read((0xF8 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8962:;
    /* $8962: C6 */ maybe_trigger_vblank(5); { uint16_t a=0x02; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8964:;
    /* $8964: FC */ maybe_trigger_vblank(4); (void)nes_read((0xCAF8 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8967:;
    /* $8967: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_8968:;
    /* $8968: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0xFC); FLAG_NZ(g_cpu.A);
label_896A:;
    /* $896A: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x092C), 28); return; }
label_896C:;
    /* $896C: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_896D:;
    /* $896D: FC */ maybe_trigger_vblank(4); (void)nes_read((0xC200 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8970:;
    /* $8970: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_8971:;
    /* $8971: 04 */ maybe_trigger_vblank(3); (void)nes_read(0xF8); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8973:;
    /* $8973: C4 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x02); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8975:;
    /* $8975: F4 */ maybe_trigger_vblank(4); (void)nes_read((0xF8 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8977:;
    /* $8977: C6 */ maybe_trigger_vblank(5); { uint16_t a=0x02; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8979:;
    /* $8979: FC */ maybe_trigger_vblank(4); (void)nes_read((0xCCF8 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_897C:;
    /* $897C: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_897D:;
    /* $897D: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0xFC); FLAG_NZ(g_cpu.A);
label_897F:;
    /* $897F: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0941), 28); return; }
label_8981:;
    /* $8981: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_8982:;
    /* $8982: FC */ maybe_trigger_vblank(4); (void)nes_read((0xC200 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8985:;
    /* $8985: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_8986:;
    /* $8986: 04 */ maybe_trigger_vblank(3); (void)nes_read(0xF8); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8988:;
    /* $8988: C4 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x02); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_898A:;
    /* $898A: F4 */ maybe_trigger_vblank(4); (void)nes_read((0xF8 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_898C:;
    /* $898C: C6 */ maybe_trigger_vblank(5); { uint16_t a=0x02; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_898E:;
    /* $898E: FC */ maybe_trigger_vblank(4); (void)nes_read((0xCEF8 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8991:;
    /* $8991: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_8992:;
    /* $8992: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0xFC); FLAG_NZ(g_cpu.A);
label_8994:;
    /* $8994: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0956), 28); return; }
label_8996:;
    /* $8996: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_8997:;
    /* $8997: FC */ maybe_trigger_vblank(4); (void)nes_read((0xC200 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_899A:;
    /* $899A: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_899B:;
    /* $899B: 04 */ maybe_trigger_vblank(3); (void)nes_read(0xF8); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_899D:;
    /* $899D: C4 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x02); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_899F:;
    /* $899F: F4 */ maybe_trigger_vblank(4); (void)nes_read((0xF8 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_89A1:;
    /* $89A1: C6 */ maybe_trigger_vblank(5); { uint16_t a=0x02; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_89A3:;
    /* $89A3: FC */ maybe_trigger_vblank(4); (void)nes_read((0xD0F8 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_89A6:;
    /* $89A6: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_89A7:;
    /* $89A7: 12 */ maybe_trigger_vblank(2); /* ILLEGAL $12 — skip 1 */
label_89A8:;
    /* $89A8: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8992;
    }
label_89AA:;
    /* $89AA: E4 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0xC2); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_89AC:;
    /* $89AC: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_89AD:;
    /* $89AD: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_89AE:;
    /* $89AE: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_89AF:;
    /* $89AF: 82 */ maybe_trigger_vblank(2); /* NOP */
label_89B1:;
    /* $89B1: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_89B2:;
    /* $89B2: E6 */ maybe_trigger_vblank(5); { uint16_t a=0xC2; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_89B4:;
    /* $89B4: F8 */ maybe_trigger_vblank(2); g_cpu.D = 1;
label_89B5:;
    /* $89B5: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_89B6:;
    /* $89B6: E6 */ maybe_trigger_vblank(5); { uint16_t a=0x82; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_89B8:;
    /* $89B8: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x09A2), 28); return; }
label_89BA:;
    /* $89BA: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_89BB:;
    /* $89BB: C2 */ maybe_trigger_vblank(2); /* NOP */
label_89BD:;
    /* $89BD: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_89BE:;
    /* $89BE: E4 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x82); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_89C0:;
    /* $89C0: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) goto label_89CA;
label_89C2:;
    /* $89C2: E4 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x42); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_89C4:;
    /* $89C4: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_89C5:;
    /* $89C5: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_89C6:;
    /* $89C6: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_89C7:;
    /* $89C7: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_89C8:;
    /* $89C8: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x89C8); return;
label_89C9:;
    /* $89C9: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_89CA:;
    /* $89CA: E6 */ maybe_trigger_vblank(5); { uint16_t a=0x42; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_89CC:;
    /* $89CC: F8 */ maybe_trigger_vblank(2); g_cpu.D = 1;
label_89CD:;
    /* $89CD: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_89CE:;
    /* $89CE: E6 */ maybe_trigger_vblank(5); { uint16_t a=0x02; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_89D0:;
    /* $89D0: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_89DA;
label_89D2:;
    /* $89D2: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_89D3:;
    /* $89D3: 42 */ maybe_trigger_vblank(2); /* ILLEGAL $42 — skip 1 */
label_89D4:;
    /* $89D4: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_89D5:;
    /* $89D5: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_89D6:;
    /* $89D6: E4 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x02); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_89D8:;
    /* $89D8: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_89D2;
    }
label_89DA:;
    /* $89DA: EA */ maybe_trigger_vblank(2); /* NOP */
label_89DB:;
    /* $89DB: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_89DC:;
    /* $89DC: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_89DD:;
    /* $89DD: F8 */ maybe_trigger_vblank(2); g_cpu.D = 1;
label_89DE:;
    /* $89DE: E2 */ maybe_trigger_vblank(2); /* NOP */
label_89E0:;
    /* $89E0: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_89E1:;
    /* $89E1: F8 */ maybe_trigger_vblank(2); g_cpu.D = 1;
label_89E2:;
    /* $89E2: B6 */ maybe_trigger_vblank(4); g_cpu.X = nes_read((0x02 + g_cpu.Y) & 0xFF); FLAG_NZ(g_cpu.X);
label_89E4:;
    /* $89E4: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x89E4); return;
label_89E5:;
    /* $89E5: F8 */ maybe_trigger_vblank(2); g_cpu.D = 1;
label_89E6:;
    /* $89E6: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x02); FLAG_NZ(g_cpu.X);
label_89E8:;
    /* $89E8: F8 */ maybe_trigger_vblank(2); g_cpu.D = 1;
label_89E9:;
    /* $89E9: F8 */ maybe_trigger_vblank(2); g_cpu.D = 1;
label_89EA:;
    /* $89EA: B4 */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0x02 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.Y);
label_89EC:;
    /* $89EC: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_89E6;
    }
label_89EE:;
    /* $89EE: A4 */ maybe_trigger_vblank(3); g_cpu.Y = nes_read(0x02); FLAG_NZ(g_cpu.Y);
label_89F0:;
    /* $89F0: AC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read(0x78D0); FLAG_NZ(g_cpu.Y);
label_89F3:;
    /* $89F3: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) goto label_89F6;
label_89F5:;
    /* $89F5: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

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
    /* $8A3E: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0A40); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xDA89, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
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
    /* $8A6C: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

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
    /* $8A83: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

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
    /* $8A9E: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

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
label_8AB0:;
    /* $8AB0: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8AB0); return;
label_8AB1:;
    /* $8AB1: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0AC3), 28); return; }
label_8AB3:;
    /* $8AB3: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) goto label_8AB5;
label_8AB5:;
    /* $8AB5: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8AB5); return;
label_8AB6:;
    /* $8AB6: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8AB6); return;
label_8AB7:;
    /* $8AB7: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8AA9;
    }
label_8AB9:;
    /* $8AB9: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0ABC), 28); return; }
label_8ABB:;
    /* $8ABB: FC */ maybe_trigger_vblank(4); (void)nes_read((0x25FB + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8ABE:;
    /* $8ABE: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x8A + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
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
    /* $8AD1: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0AD3); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC698, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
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
    /* $8AD8: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0ADA); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xAAF8, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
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
    /* $8AE2: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0AE4); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xAAF8, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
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
    /* $8AEC: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0AEE); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xAAF8, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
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
    /* $8AF2: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0AF4); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xAAF8, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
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
    /* $8AF7: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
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
    /* $8B42: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0B44); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_EF90(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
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
    /* $8B8D: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0B8F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8000, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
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
    /* $8BA9: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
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
    /* $8BD8: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0BDA); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xDCEC, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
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
    /* $8BE0: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_8BE1:;
    /* $8BE1: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8BE1); return;
label_8BE2:;
    /* $8BE2: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x00 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8BE4:;
    /* $8BE4: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x02 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8BE6:;
    /* $8BE6: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8BE6); return;
label_8BE7:;
    /* $8BE7: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_8BE8:;
    /* $8BE8: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x02 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8BEA:;
    /* $8BEA: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x00 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8BEC:;
    /* $8BEC: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x01 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8BEE:;
    /* $8BEE: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x02 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8BF0:;
    /* $8BF0: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x04 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8BF2:;
    /* $8BF2: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8BF2); return;
label_8BF3:;
    /* $8BF3: 04 */ maybe_trigger_vblank(3); (void)nes_read(0x01); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8BF5:;
    /* $8BF5: 04 */ maybe_trigger_vblank(3); (void)nes_read(0x02); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8BF7:;
    /* $8BF7: 04 */ maybe_trigger_vblank(3); (void)nes_read(0x03); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8BF9:;
    /* $8BF9: 04 */ maybe_trigger_vblank(3); (void)nes_read(0x05); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8BFB:;
    /* $8BFB: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8BFB); return;
label_8BFC:;
    /* $8BFC: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0x01); FLAG_NZ(g_cpu.A);
label_8BFE:;
    /* $8BFE: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0x02); FLAG_NZ(g_cpu.A);
label_8C00:;
    /* $8C00: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0x03); FLAG_NZ(g_cpu.A);
label_8C02:;
    /* $8C02: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0x04); FLAG_NZ(g_cpu.A);
label_8C04:;
    /* $8C04: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0x06); FLAG_NZ(g_cpu.A);
label_8C06:;
    /* $8C06: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8C06); return;
label_8C07:;
    /* $8C07: 06 */ maybe_trigger_vblank(5); { uint16_t a=0x01; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8C09:;
    /* $8C09: 06 */ maybe_trigger_vblank(5); { uint16_t a=0x02; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8C0B:;
    /* $8C0B: 06 */ maybe_trigger_vblank(5); { uint16_t a=0x03; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8C0D:;
    /* $8C0D: 06 */ maybe_trigger_vblank(5); { uint16_t a=0x04; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8C0F:;
    /* $8C0F: 06 */ maybe_trigger_vblank(5); { uint16_t a=0x05; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8C11:;
    /* $8C11: 06 */ maybe_trigger_vblank(5); { uint16_t a=0x07; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8C13:;
    /* $8C13: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8C13); return;
label_8C14:;
    /* $8C14: 07 */ maybe_trigger_vblank(5); { uint16_t a=0x01; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8C16:;
    /* $8C16: 07 */ maybe_trigger_vblank(5); { uint16_t a=0x02; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8C18:;
    /* $8C18: 07 */ maybe_trigger_vblank(5); { uint16_t a=0x03; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8C1A:;
    /* $8C1A: 07 */ maybe_trigger_vblank(5); { uint16_t a=0x04; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8C1C:;
    /* $8C1C: 07 */ maybe_trigger_vblank(5); { uint16_t a=0x05; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8C1E:;
    /* $8C1E: 07 */ maybe_trigger_vblank(5); { uint16_t a=0x06; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8C20:;
    /* $8C20: 07 */ maybe_trigger_vblank(5); { uint16_t a=0x08; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8C22:;
    /* $8C22: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8C22); return;
label_8C23:;
    /* $8C23: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_8C24:;
    /* $8C24: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x08 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8C26:;
    /* $8C26: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_8C27:;
    /* $8C27: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_8C28:;
    /* $8C28: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x08 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8C2A:;
    /* $8C2A: 04 */ maybe_trigger_vblank(3); (void)nes_read(0x08); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8C2C:;
    /* $8C2C: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0x08); FLAG_NZ(g_cpu.A);
label_8C2E:;
    /* $8C2E: 06 */ maybe_trigger_vblank(5); { uint16_t a=0x08; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8C30:;
    /* $8C30: 07 */ maybe_trigger_vblank(5); { uint16_t a=0x08; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8C32:;
    /* $8C32: 09 */ maybe_trigger_vblank(2); g_cpu.A |= 0x00; FLAG_NZ(g_cpu.A);
label_8C34:;
    /* $8C34: 09 */ maybe_trigger_vblank(2); g_cpu.A |= 0x01; FLAG_NZ(g_cpu.A);
label_8C36:;
    /* $8C36: 09 */ maybe_trigger_vblank(2); g_cpu.A |= 0x02; FLAG_NZ(g_cpu.A);
label_8C38:;
    /* $8C38: 09 */ maybe_trigger_vblank(2); g_cpu.A |= 0x03; FLAG_NZ(g_cpu.A);
label_8C3A:;
    /* $8C3A: 09 */ maybe_trigger_vblank(2); g_cpu.A |= 0x04; FLAG_NZ(g_cpu.A);
label_8C3C:;
    /* $8C3C: 09 */ maybe_trigger_vblank(2); g_cpu.A |= 0x05; FLAG_NZ(g_cpu.A);
label_8C3E:;
    /* $8C3E: 09 */ maybe_trigger_vblank(2); g_cpu.A |= 0x06; FLAG_NZ(g_cpu.A);
label_8C40:;
    /* $8C40: 09 */ maybe_trigger_vblank(2); g_cpu.A |= 0x07; FLAG_NZ(g_cpu.A);
label_8C42:;
    /* $8C42: 09 */ maybe_trigger_vblank(2); g_cpu.A |= 0x07; FLAG_NZ(g_cpu.A);
label_8C44:;
    /* $8C44: 09 */ maybe_trigger_vblank(2); g_cpu.A |= 0x00; FLAG_NZ(g_cpu.A);
label_8C46:;
    /* $8C46: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8C46); return;
label_8C47:;
    /* $8C47: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8C49:;
    /* $8C49: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8C49); return;
label_8C4A:;
    /* $8C4A: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_8C4B:;
    /* $8C4B: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x02 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8C4D:;
    /* $8C4D: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_8C4E:;
    /* $8C4E: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8C4E); return;
label_8C4F:;
    /* $8C4F: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x01 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8C51:;
    /* $8C51: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x02 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8C53:;
    /* $8C53: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x03 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8C55:;
    /* $8C55: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8C55); return;
label_8C56:;
    /* $8C56: 04 */ maybe_trigger_vblank(3); (void)nes_read(0x01); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8C58:;
    /* $8C58: 04 */ maybe_trigger_vblank(3); (void)nes_read(0x02); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8C5A:;
    /* $8C5A: 04 */ maybe_trigger_vblank(3); (void)nes_read(0x03); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8C5C:;
    /* $8C5C: 04 */ maybe_trigger_vblank(3); (void)nes_read(0x04); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8C5E:;
    /* $8C5E: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8C5E); return;
label_8C5F:;
    /* $8C5F: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0x01); FLAG_NZ(g_cpu.A);
label_8C61:;
    /* $8C61: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0x02); FLAG_NZ(g_cpu.A);
label_8C63:;
    /* $8C63: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0x03); FLAG_NZ(g_cpu.A);
label_8C65:;
    /* $8C65: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0x04); FLAG_NZ(g_cpu.A);
label_8C67:;
    /* $8C67: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0x05); FLAG_NZ(g_cpu.A);
label_8C69:;
    /* $8C69: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8C69); return;
label_8C6A:;
    /* $8C6A: 06 */ maybe_trigger_vblank(5); { uint16_t a=0x01; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8C6C:;
    /* $8C6C: 06 */ maybe_trigger_vblank(5); { uint16_t a=0x02; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8C6E:;
    /* $8C6E: 06 */ maybe_trigger_vblank(5); { uint16_t a=0x03; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8C70:;
    /* $8C70: 06 */ maybe_trigger_vblank(5); { uint16_t a=0x04; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8C72:;
    /* $8C72: 06 */ maybe_trigger_vblank(5); { uint16_t a=0x05; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8C74:;
    /* $8C74: 06 */ maybe_trigger_vblank(5); { uint16_t a=0x06; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8C76:;
    /* $8C76: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8C76); return;
label_8C77:;
    /* $8C77: 07 */ maybe_trigger_vblank(5); { uint16_t a=0x01; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8C79:;
    /* $8C79: 07 */ maybe_trigger_vblank(5); { uint16_t a=0x02; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8C7B:;
    /* $8C7B: 07 */ maybe_trigger_vblank(5); { uint16_t a=0x03; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8C7D:;
    /* $8C7D: 07 */ maybe_trigger_vblank(5); { uint16_t a=0x04; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8C7F:;
    /* $8C7F: 07 */ maybe_trigger_vblank(5); { uint16_t a=0x05; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8C81:;
    /* $8C81: 07 */ maybe_trigger_vblank(5); { uint16_t a=0x06; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8C83:;
    /* $8C83: 07 */ maybe_trigger_vblank(5); { uint16_t a=0x07; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8C85:;
    /* $8C85: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8C85); return;
label_8C86:;
    /* $8C86: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_8C87:;
    /* $8C87: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x08 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8C89:;
    /* $8C89: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_8C8A:;
    /* $8C8A: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_8C8B:;
    /* $8C8B: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x08 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8C8D:;
    /* $8C8D: 04 */ maybe_trigger_vblank(3); (void)nes_read(0x08); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8C8F:;
    /* $8C8F: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0x08); FLAG_NZ(g_cpu.A);
label_8C91:;
    /* $8C91: 06 */ maybe_trigger_vblank(5); { uint16_t a=0x08; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8C93:;
    /* $8C93: 07 */ maybe_trigger_vblank(5); { uint16_t a=0x08; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8C95:;
    /* $8C95: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_8C96:;
    /* $8C96: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8C96); return;
label_8C97:;
    /* $8C97: 09 */ maybe_trigger_vblank(2); g_cpu.A |= 0x01; FLAG_NZ(g_cpu.A);
label_8C99:;
    /* $8C99: 09 */ maybe_trigger_vblank(2); g_cpu.A |= 0x02; FLAG_NZ(g_cpu.A);
label_8C9B:;
    /* $8C9B: 09 */ maybe_trigger_vblank(2); g_cpu.A |= 0x03; FLAG_NZ(g_cpu.A);
label_8C9D:;
    /* $8C9D: 09 */ maybe_trigger_vblank(2); g_cpu.A |= 0x04; FLAG_NZ(g_cpu.A);
label_8C9F:;
    /* $8C9F: 09 */ maybe_trigger_vblank(2); g_cpu.A |= 0x05; FLAG_NZ(g_cpu.A);
label_8CA1:;
    /* $8CA1: 09 */ maybe_trigger_vblank(2); g_cpu.A |= 0x06; FLAG_NZ(g_cpu.A);
label_8CA3:;
    /* $8CA3: 09 */ maybe_trigger_vblank(2); g_cpu.A |= 0x07; FLAG_NZ(g_cpu.A);
label_8CA5:;
    /* $8CA5: 09 */ maybe_trigger_vblank(2); g_cpu.A |= 0x08; FLAG_NZ(g_cpu.A);
label_8CA7:;
    /* $8CA7: 09 */ maybe_trigger_vblank(2); g_cpu.A |= 0x09; FLAG_NZ(g_cpu.A);
label_8CA9:;
    /* $8CA9: AF */ maybe_trigger_vblank(4); g_cpu.A = g_cpu.X = nes_read(0xC1B8); FLAG_NZ(g_cpu.A);
label_8CAC:;
    /* $8CAC: AC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read(0xACAC); FLAG_NZ(g_cpu.Y);
label_8CAF:;
    /* $8CAF: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_8CB0:;
    /* $8CB0: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8CB0); return;
label_8CB1:;
    /* $8CB1: F7 */ maybe_trigger_vblank(6); { uint16_t a=(0x6A + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_8CB3:;
    /* $8CB3: 41 */ maybe_trigger_vblank(6); g_cpu.A ^= nes_read(nes_read16zp((0xF8 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8CB5:;
    /* $8CB5: F7 */ maybe_trigger_vblank(6); { uint16_t a=(0x6A + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_8CB7:;
    /* $8CB7: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x02 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8CB9:;
    /* $8CB9: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8CB9); return;
label_8CBA:;
    /* $8CBA: F7 */ maybe_trigger_vblank(6); { uint16_t a=(0x7E + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_8CBC:;
    /* $8CBC: C1 */ maybe_trigger_vblank(6); { uint8_t m=nes_read(nes_read16zp((0xF8 + g_cpu.X) & 0xFF)); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8CBE:;
    /* $8CBE: F7 */ maybe_trigger_vblank(6); { uint16_t a=(0x7E + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_8CC0:;
    /* $8CC0: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x02 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8CC2:;
    /* $8CC2: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8CC2); return;
label_8CC3:;
    /* $8CC3: F7 */ maybe_trigger_vblank(6); { uint16_t a=(0x7C + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_8CC5:;
    /* $8CC5: C1 */ maybe_trigger_vblank(6); { uint8_t m=nes_read(nes_read16zp((0xF8 + g_cpu.X) & 0xFF)); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8CC7:;
    /* $8CC7: F7 */ maybe_trigger_vblank(6); { uint16_t a=(0x7C + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_8CC9:;
    /* $8CC9: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0xAE + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8CCB:;
    /* $8CCB: 5E */ maybe_trigger_vblank(7); { uint16_t a=(0xAD05 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_8CCE:;
    /* $8CCE: 5F */ maybe_trigger_vblank(7); { uint16_t a=(0xD005 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_8CD1:;
    /* $8CD1: 06 */ maybe_trigger_vblank(5); { uint16_t a=0xBC; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8CD3:;
    /* $8CD3: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_8CD4:;
    /* $8CD4: 86 */ maybe_trigger_vblank(3); nes_write(0x4C, g_cpu.X);
label_8CD6:;
    /* $8CD6: DB */ maybe_trigger_vblank(7); { uint16_t a=(0xBCAC + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_8CD9:;
    /* $8CD9: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_8CDA:;
    /* $8CDA: 87 */ maybe_trigger_vblank(3); nes_write(0xB9, g_cpu.A & g_cpu.X); /* SAX */
label_8CDC:;
    /* $8CDC: 5F */ maybe_trigger_vblank(7); { uint16_t a=(0x8D9C + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_8CDF:;
    /* $8CDF: 6D */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0xB905); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8CE2:;
    /* $8CE2: 4F */ maybe_trigger_vblank(6); { uint16_t a=0x858A; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_8CE5:;
    /* $8CE5: 16 */ maybe_trigger_vblank(6); { uint16_t a=(0xB9 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8CE7:;
    /* $8CE7: 1E */ maybe_trigger_vblank(7); { uint16_t a=(0x858A + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8CEA:;
    /* $8CEA: 17 */ maybe_trigger_vblank(6); { uint16_t a=(0xA9 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8CEC:;
    /* $8CEC: EE */ maybe_trigger_vblank(6); { uint16_t a=0x1885; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8CEF:;
    /* $8CEF: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x67; FLAG_NZ(g_cpu.A);
label_8CF1:;
    /* $8CF1: 85 */ maybe_trigger_vblank(3); nes_write(0x19, g_cpu.A);
label_8CF3:;
    /* $8CF3: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0CF5); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F7F6(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8CF3, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8CF6:;
    /* $8CF6: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xEE; FLAG_NZ(g_cpu.A);
label_8CF8:;
    /* $8CF8: 85 */ maybe_trigger_vblank(3); nes_write(0x18, g_cpu.A);
label_8CFA:;
    /* $8CFA: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x67; FLAG_NZ(g_cpu.A);
label_8CFC:;
    /* $8CFC: 85 */ maybe_trigger_vblank(3); nes_write(0x19, g_cpu.A);
label_8CFE:;
    /* $8CFE: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_8D00:;
    /* $8D00: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_8D02:;
    /* $8D02: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x18) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8D04:;
    /* $8D04: 9D */ maybe_trigger_vblank(5); nes_write((0x7A00 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8D07:;
    /* $8D07: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_8D08:;
    /* $8D08: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x18) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8D0A:;
    /* $8D0A: 9D */ maybe_trigger_vblank(5); nes_write((0x7B00 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8D0D:;
    /* $8D0D: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_8D0E:;
    /* $8D0E: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x18) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8D10:;
    /* $8D10: 9D */ maybe_trigger_vblank(5); nes_write((0x7C00 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8D13:;
    /* $8D13: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_8D14:;
    /* $8D14: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x18) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8D16:;
    /* $8D16: 9D */ maybe_trigger_vblank(5); nes_write((0x7D00 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8D19:;
    /* $8D19: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_8D1A:;
    /* $8D1A: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_8D1E;
label_8D1C:;
    /* $8D1C: E6 */ maybe_trigger_vblank(5); { uint16_t a=0x19; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8D1E:;
    /* $8D1E: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_8D1F:;
    /* $8D1F: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8D02;
    }
label_8D21:;
    /* $8D21: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x6C2E + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8D24:;
    /* $8D24: 9D */ maybe_trigger_vblank(5); nes_write((0x7F00 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8D27:;
    /* $8D27: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_8D28:;
    /* $8D28: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8D21;
    }
label_8D2A:;
    /* $8D2A: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_8D2C:;
    /* $8D2C: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x6BEE + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8D2F:;
    /* $8D2F: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_8D30:;
    /* $8D30: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_8D31:;
    /* $8D31: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_8D32:;
    /* $8D32: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_8D33:;
    /* $8D33: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_8D34:;
    /* $8D34: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_8D35:;
    /* $8D35: 9D */ maybe_trigger_vblank(5); nes_write((0x7E00 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8D38:;
    /* $8D38: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_8D39:;
    /* $8D39: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x6BEE + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8D3C:;
    /* $8D3C: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_8D3D:;
    /* $8D3D: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_8D3E:;
    /* $8D3E: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_8D3F:;
    /* $8D3F: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_8D40:;
    /* $8D40: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0x03; FLAG_NZ(g_cpu.A);
label_8D42:;
    /* $8D42: 9D */ maybe_trigger_vblank(5); nes_write((0x7E00 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8D45:;
    /* $8D45: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_8D46:;
    /* $8D46: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x6BEE + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8D49:;
    /* $8D49: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_8D4A:;
    /* $8D4A: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_8D4B:;
    /* $8D4B: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0x03; FLAG_NZ(g_cpu.A);
label_8D4D:;
    /* $8D4D: 9D */ maybe_trigger_vblank(5); nes_write((0x7E00 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8D50:;
    /* $8D50: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_8D51:;
    /* $8D51: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x6BEE + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8D54:;
    /* $8D54: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0x03; FLAG_NZ(g_cpu.A);
label_8D56:;
    /* $8D56: 9D */ maybe_trigger_vblank(5); nes_write((0x7E00 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8D59:;
    /* $8D59: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_8D5A:;
    /* $8D5A: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_8D5B:;
    /* $8D5B: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8D2C;
    }
label_8D5D:;
    /* $8D5D: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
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
    /* $8D93: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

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
    /* $8DE6: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0DE8); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_EF90(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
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
    /* $8DFD: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0DFF); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_EF90(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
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
    /* $8E12: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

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
    /* $8E25: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_8E26:;
    /* $8E26: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x9E95 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8E29:;
    /* $8E29: 8D */ maybe_trigger_vblank(4); nes_write(0x78D0, g_cpu.A);
label_8E2C:;
    /* $8E2C: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xAD8B, 28); return;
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
    /* $8EDC: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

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
    /* $8EF4: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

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
    /* $8F28: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0F2A); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xAFA6, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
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
    /* $8F30: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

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
    /* $8F42: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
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
    /* $8FC8: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_8FC9:;
    /* $8FC9: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_9016;
label_8FCB:;
    /* $8FCB: DE */ maybe_trigger_vblank(7); { uint16_t a=(0xD02A + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8FCE:;
    /* $8FCE: E5 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0xDF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8FD0:;
    /* $8FD0: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x04 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8FD2:;
    /* $8FD2: D3 */ maybe_trigger_vblank(8); { uint16_t a=(nes_read16zp(0x96) + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_8FD4:;
    /* $8FD4: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x02; g_cpu.C=(g_cpu.A>=0x02)?1:0; FLAG_NZ(r&0xFF); }
label_8FD6:;
    /* $8FD6: 11 */ maybe_trigger_vblank(5); g_cpu.A |= nes_read((nes_read16zp(0x8F) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8FD8:;
    /* $8FD8: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0x00); FLAG_NZ(g_cpu.A);
label_8FDA:;
    /* $8FDA: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0FA0), 28); return; }
label_8FDC:;
    /* $8FDC: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0FAE), 28); return; }
label_8FDE:;
    /* $8FDE: 82 */ maybe_trigger_vblank(2); /* NOP */
label_8FE0:;
    /* $8FE0: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_901D;
label_8FE2:;
    /* $8FE2: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x0B) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8FE4:;
    /* $8FE4: F4 */ maybe_trigger_vblank(4); (void)nes_read((0xAF + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8FE6:;
    /* $8FE6: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8F6E;
    }
label_8FE8:;
    /* $8FE8: C0 */ maybe_trigger_vblank(2); { int r=g_cpu.Y-0x01; g_cpu.C=(g_cpu.Y>=0x01)?1:0; FLAG_NZ(r&0xFF); }
label_8FEA:;
    /* $8FEA: 04 */ maybe_trigger_vblank(3); (void)nes_read(0xD3); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8FEC:;
    /* $8FEC: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x02C9, -1); return;
label_9016:;
    /* $9016: 09 */ maybe_trigger_vblank(2); g_cpu.A |= 0x1E; FLAG_NZ(g_cpu.A);
label_9018:;
    /* $9018: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x9018); return;
label_9019:;
    /* $9019: 0B */ maybe_trigger_vblank(2); g_cpu.A &= 0x45; FLAG_NZ(g_cpu.A); g_cpu.C=(g_cpu.A>>7)&1;
label_901B:;
    /* $901B: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0FED), 28); return; }
label_901D:;
    /* $901D: 4B */ maybe_trigger_vblank(2); g_cpu.A &= 0xDE; g_cpu.C=g_cpu.A&1; g_cpu.A>>=1; FLAG_NZ(g_cpu.A);
label_901F:;
    /* $901F: 2D */ maybe_trigger_vblank(4); g_cpu.A &= nes_read(0x0401); FLAG_NZ(g_cpu.A);
label_9022:;
    /* $9022: D3 */ maybe_trigger_vblank(8); { uint16_t a=(nes_read16zp(0x96) + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_9024:;
    /* $9024: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x02; g_cpu.C=(g_cpu.A>=0x02)?1:0; FLAG_NZ(r&0xFF); }
label_9026:;
    /* $9026: 50 */ maybe_trigger_vblank(2); if (!g_cpu.V) { call_by_address_tail((uint16_t)(g_code_window_base | 0x1027), 28); return; }
label_9028:;
    /* $9028: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8FAC;
    }
label_902A:;
    /* $902A: C0 */ maybe_trigger_vblank(2); { int r=g_cpu.Y-0xD0; g_cpu.C=(g_cpu.Y>=0xD0)?1:0; FLAG_NZ(r&0xFF); }
label_902C:;
    /* $902C: 13 */ maybe_trigger_vblank(8); { uint16_t a=(nes_read16zp(0xB1) + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_902E:;
    /* $902E: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x1055), 28); return; }
label_9030:;
    /* $9030: E6 */ maybe_trigger_vblank(5); { uint16_t a=0xD1; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9032:;
    /* $9032: 86 */ maybe_trigger_vblank(3); nes_write(0xC0, g_cpu.X);
label_9034:;
    /* $9034: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x1010), 28); return; }
label_9036:;
    /* $9036: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) { call_by_address_tail((uint16_t)(g_code_window_base | 0x1049), 28); return; }
label_9038:;
    /* $9038: 8F */ maybe_trigger_vblank(4); nes_write(0x0105, g_cpu.A & g_cpu.X); /* SAX */
label_903B:;
    /* $903B: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x04 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_903D:;
    /* $903D: D3 */ maybe_trigger_vblank(8); { uint16_t a=(nes_read16zp(0x4C) + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_903F:;
    /* $903F: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x02; g_cpu.C=(g_cpu.A>=0x02)?1:0; FLAG_NZ(r&0xFF); }
label_9041:;
    /* $9041: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x103E), 28); return; }
label_9043:;
    /* $9043: DF */ maybe_trigger_vblank(7); { uint16_t a=(0xD000 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_9046:;
    /* $9046: 4B */ maybe_trigger_vblank(2); g_cpu.A &= 0xDE; g_cpu.C=g_cpu.A&1; g_cpu.A>>=1; FLAG_NZ(g_cpu.A);
label_9048:;
    /* $9048: 07 */ maybe_trigger_vblank(5); { uint16_t a=0x01; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_904A:;
    /* $904A: 04 */ maybe_trigger_vblank(3); (void)nes_read(0xD3); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_904C:;
    /* $904C: 96 */ maybe_trigger_vblank(4); nes_write((0xC9 + g_cpu.Y) & 0xFF, g_cpu.X);
label_904E:;
    /* $904E: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_904F:;
    /* $904F: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x1064), 28); return; }
label_9051:;
    /* $9051: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x27) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9053:;
    /* $9053: 5E */ maybe_trigger_vblank(7); { uint16_t a=(0xFF05 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_9056:;
    /* $9056: FF */ maybe_trigger_vblank(7); { uint16_t a=(0x6227 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_9059:;
    /* $9059: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0xFF); FLAG_NZ(g_cpu.A);
label_905B:;
    /* $905B: FF */ maybe_trigger_vblank(7); { uint16_t a=(0x6A11 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_905E:;
    /* $905E: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0x06); FLAG_NZ(g_cpu.A);
label_9060:;
    /* $9060: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x9060); return;
label_9061:;
    /* $9061: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0xE7); FLAG_NZ(g_cpu.A);
label_9063:;
    /* $9063: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0xD0; FLAG_NZ(g_cpu.A);
label_9065:;
    /* $9065: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_9075;
label_9067:;
    /* $9067: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_9069:;
    /* $9069: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x38; FLAG_NZ(g_cpu.A);
label_906B:;
    /* $906B: 8D */ maybe_trigger_vblank(4); nes_write(0x6031, g_cpu.A);
label_906E:;
    /* $906E: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x1C; FLAG_NZ(g_cpu.A);
label_9070:;
    /* $9070: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0xB0; FLAG_NZ(g_cpu.Y);
label_9072:;
    /* $9072: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xCCA7, -1); return;
label_9075:;
    /* $9075: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_9076:;
    /* $9076: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0xE7); FLAG_NZ(g_cpu.A);
label_9078:;
    /* $9078: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0x08; FLAG_NZ(g_cpu.A);
label_907A:;
    /* $907A: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_9080;
label_907C:;
    /* $907C: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_907E:;
    /* $907E: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_9095;
label_9080:;
    /* $9080: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0xE7); FLAG_NZ(g_cpu.A);
label_9082:;
    /* $9082: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0x04; FLAG_NZ(g_cpu.A);
label_9084:;
    /* $9084: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_908A;
label_9086:;
    /* $9086: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_9088:;
    /* $9088: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_9095;
label_908A:;
    /* $908A: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0xE7); FLAG_NZ(g_cpu.A);
label_908C:;
    /* $908C: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0x20; FLAG_NZ(g_cpu.A);
label_908E:;
    /* $908E: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_90A4;
label_9090:;
    /* $9090: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x61CA); FLAG_NZ(g_cpu.A);
label_9093:;
    /* $9093: 49 */ maybe_trigger_vblank(2); g_cpu.A ^= 0x01; FLAG_NZ(g_cpu.A);
label_9095:;
    /* $9095: CD */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x61CA); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9098:;
    /* $9098: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_90A1;
label_909A:;
    /* $909A: 48 */ maybe_trigger_vblank(3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_909B:;
    /* $909B: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x2C; FLAG_NZ(g_cpu.A);
label_909D:;
    /* $909D: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x109F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F826(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x909D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_90A0:;
    /* $90A0: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_90A1:;
    /* $90A1: 8D */ maybe_trigger_vblank(4); nes_write(0x61CA, g_cpu.A);
label_90A4:;
    /* $90A4: AE */ maybe_trigger_vblank(4); g_cpu.X = nes_read(0x61CA); FLAG_NZ(g_cpu.X);
label_90A7:;
    /* $90A7: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xB0C2 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_90AA:;
    /* $90AA: 8D */ maybe_trigger_vblank(4); nes_write(0x00B8, g_cpu.A);
label_90AD:;
    /* $90AD: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0xE7); FLAG_NZ(g_cpu.A);
label_90AF:;
    /* $90AF: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0xD0; FLAG_NZ(g_cpu.A);
label_90B1:;
    /* $90B1: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_90C1;
label_90B3:;
    /* $90B3: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_90B5:;
    /* $90B5: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x38; FLAG_NZ(g_cpu.A);
label_90B7:;
    /* $90B7: 8D */ maybe_trigger_vblank(4); nes_write(0x6031, g_cpu.A);
label_90BA:;
    /* $90BA: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x17; FLAG_NZ(g_cpu.A);
label_90BC:;
    /* $90BC: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0xB0; FLAG_NZ(g_cpu.Y);
label_90BE:;
    /* $90BE: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xCCA7, -1); return;
label_90C1:;
    /* $90C1: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_90C2:;
    /* $90C2: BA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.S; FLAG_NZ(g_cpu.X);
label_90C3:;
    /* $90C3: CA */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_90C4:;
    /* $90C4: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x6032); FLAG_NZ(g_cpu.A);
label_90C7:;
    /* $90C7: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_90C8:;
    /* $90C8: E4 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x6E); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_90CA:;
    /* $90CA: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_90D4;
label_90CC:;
    /* $90CC: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x62FC + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_90CF:;
    /* $90CF: 09 */ maybe_trigger_vblank(2); g_cpu.A |= 0x80; FLAG_NZ(g_cpu.A);
label_90D1:;
    /* $90D1: 9D */ maybe_trigger_vblank(5); nes_write((0x62FC + g_cpu.X) & 0xFFFF, g_cpu.A);
label_90D4:;
    /* $90D4: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x613A + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_90D7:;
    /* $90D7: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_90C7;
    }
label_90D9:;
    /* $90D9: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_90DA:;
    /* $90DA: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x6032); FLAG_NZ(g_cpu.A);
label_90DD:;
    /* $90DD: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_90DE:;
    /* $90DE: E4 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x6E); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_90E0:;
    /* $90E0: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_90EB;
label_90E2:;
    /* $90E2: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_90E3:;
    /* $90E3: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x62FC + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_90E6:;
    /* $90E6: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0x7F; FLAG_NZ(g_cpu.A);
label_90E8:;
    /* $90E8: 9D */ maybe_trigger_vblank(5); nes_write((0x62FC + g_cpu.X) & 0xFFFF, g_cpu.A);
label_90EB:;
    /* $90EB: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x613A + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_90EE:;
    /* $90EE: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_90DD;
    }
label_90F0:;
    /* $90F0: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_90F1:;
    /* $90F1: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_90F3:;
    /* $90F3: AC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read(0x0558); FLAG_NZ(g_cpu.Y);
label_90F6:;
    /* $90F6: C0 */ maybe_trigger_vblank(2); { int r=g_cpu.Y-0x07; g_cpu.C=(g_cpu.Y>=0x07)?1:0; FLAG_NZ(r&0xFF); }
label_90F8:;
    /* $90F8: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_9112;
label_90FA:;
    /* $90FA: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x055F); FLAG_NZ(g_cpu.A);
label_90FD:;
    /* $90FD: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_9106;
label_90FF:;
    /* $90FF: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x055E); FLAG_NZ(g_cpu.A);
label_9102:;
    /* $9102: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x07; g_cpu.C=(g_cpu.A>=0x07)?1:0; FLAG_NZ(r&0xFF); }
label_9104:;
    /* $9104: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_9112;
label_9106:;
    /* $9106: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x0521 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9109:;
    /* $9109: AC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read(0x0559); FLAG_NZ(g_cpu.Y);
label_910C:;
    /* $910C: 39 */ maybe_trigger_vblank(4); g_cpu.A &= nes_read((0xCABE + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_910F:;
    /* $910F: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_9112;
label_9111:;
    /* $9111: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_9112:;
    /* $9112: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_9113:;
    /* $9113: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x0120); FLAG_NZ(g_cpu.A);
label_9116:;
    /* $9116: 8D */ maybe_trigger_vblank(4); nes_write(0x051E, g_cpu.A);
label_9119:;
    /* $9119: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x0121); FLAG_NZ(g_cpu.A);
label_911C:;
    /* $911C: 8D */ maybe_trigger_vblank(4); nes_write(0x0180, g_cpu.A);
label_911F:;
    /* $911F: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x0122); FLAG_NZ(g_cpu.A);
label_9122:;
    /* $9122: 8D */ maybe_trigger_vblank(4); nes_write(0x6600, g_cpu.A);
label_9125:;
    /* $9125: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x05; FLAG_NZ(g_cpu.X);
label_9127:;
    /* $9127: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x0123 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_912A:;
    /* $912A: 95 */ maybe_trigger_vblank(4); nes_write((0x42 + g_cpu.X) & 0xFF, g_cpu.A);
label_912C:;
    /* $912C: CA */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_912D:;
    /* $912D: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_9127;
    }
label_912F:;
    /* $912F: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x1F; FLAG_NZ(g_cpu.X);
label_9131:;
    /* $9131: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x0129 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9134:;
    /* $9134: 9D */ maybe_trigger_vblank(5); nes_write((0x0182 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_9137:;
    /* $9137: CA */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_9138:;
    /* $9138: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_9131;
    }
label_913A:;
    /* $913A: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_913B:;
    /* $913B: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x051E); FLAG_NZ(g_cpu.A);
label_913E:;
    /* $913E: 8D */ maybe_trigger_vblank(4); nes_write(0x0120, g_cpu.A);
label_9141:;
    /* $9141: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x0180); FLAG_NZ(g_cpu.A);
label_9144:;
    /* $9144: 8D */ maybe_trigger_vblank(4); nes_write(0x0121, g_cpu.A);
label_9147:;
    /* $9147: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x6600); FLAG_NZ(g_cpu.A);
label_914A:;
    /* $914A: 8D */ maybe_trigger_vblank(4); nes_write(0x0122, g_cpu.A);
label_914D:;
    /* $914D: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x05; FLAG_NZ(g_cpu.X);
label_914F:;
    /* $914F: B5 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x42 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_9151:;
    /* $9151: 9D */ maybe_trigger_vblank(5); nes_write((0x0123 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_9154:;
    /* $9154: CA */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_9155:;
    /* $9155: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_914F;
    }
label_9157:;
    /* $9157: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x1F; FLAG_NZ(g_cpu.X);
label_9159:;
    /* $9159: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x0182 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_915C:;
    /* $915C: 9D */ maybe_trigger_vblank(5); nes_write((0x0129 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_915F:;
    /* $915F: CA */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_9160:;
    /* $9160: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_9159;
    }
label_9162:;
    /* $9162: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x07; FLAG_NZ(g_cpu.A);
label_9164:;
    /* $9164: 8D */ maybe_trigger_vblank(4); nes_write(0x051E, g_cpu.A);
label_9167:;
    /* $9167: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_9169:;
    /* $9169: 8D */ maybe_trigger_vblank(4); nes_write(0x6600, g_cpu.A);
label_916C:;
    /* $916C: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xDA; FLAG_NZ(g_cpu.X);
label_916E:;
    /* $916E: 8E */ maybe_trigger_vblank(4); nes_write(0x0044, g_cpu.X);
label_9171:;
    /* $9171: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_9172:;
    /* $9172: 8E */ maybe_trigger_vblank(4); nes_write(0x0045, g_cpu.X);
label_9175:;
    /* $9175: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_9176:;
    /* $9176: 8E */ maybe_trigger_vblank(4); nes_write(0x0046, g_cpu.X);
label_9179:;
    /* $9179: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x3F; FLAG_NZ(g_cpu.X);
label_917B:;
    /* $917B: 8E */ maybe_trigger_vblank(4); nes_write(0x0047, g_cpu.X);
label_917E:;
    /* $917E: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x1F; FLAG_NZ(g_cpu.X);
label_9180:;
    /* $9180: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xB1CA + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9183:;
    /* $9183: 9D */ maybe_trigger_vblank(5); nes_write((0x0182 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_9186:;
    /* $9186: CA */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_9187:;
    /* $9187: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_9180;
    }
label_9189:;
    /* $9189: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x0A; FLAG_NZ(g_cpu.A);
label_918B:;
    /* $918B: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xB3; FLAG_NZ(g_cpu.X);
label_918D:;
    /* $918D: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x118F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xBF12, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x918D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9190:;
    /* $9190: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1192); g_rts_target = 0; g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC0BE, 28)) g_cpu.S += 2;
if (g_cpu.S == (uint8_t)(_cbs - 2) && g_rts_target != 0 && g_rts_target != _rp) { call_by_address((uint16_t)(g_rts_target + 1)); }
if (g_cpu.S == _cbs && g_rts_target != 0 && g_rts_target != _rp) { call_by_address((uint16_t)(g_rts_target + 1)); return; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9190, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9193:;
    /* $9193: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xB3 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_9195:;
    /* $9195: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xFF; FLAG_NZ(g_cpu.A);
label_9197:;
    /* $9197: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xB1; FLAG_NZ(g_cpu.X);
label_9199:;
    /* $9199: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x119B); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xBF12, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9199, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_919C:;
    /* $919C: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x119E); g_rts_target = 0; g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC0BE, 28)) g_cpu.S += 2;
if (g_cpu.S == (uint8_t)(_cbs - 2) && g_rts_target != 0 && g_rts_target != _rp) { call_by_address((uint16_t)(g_rts_target + 1)); }
if (g_cpu.S == _cbs && g_rts_target != 0 && g_rts_target != _rp) { call_by_address((uint16_t)(g_rts_target + 1)); return; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x919C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_919F:;
    /* $919F: F8 */ maybe_trigger_vblank(2); g_cpu.D = 1;
label_91A0:;
    /* $91A0: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x20) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_91A2:;
    /* $91A2: BE */ maybe_trigger_vblank(4); g_cpu.X = nes_read((0xE6C0 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.X);
label_91A5:;
    /* $91A5: B2 */ maybe_trigger_vblank(2); /* ILLEGAL $B2 — skip 1 */
label_91A6:;
    /* $91A6: AC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read(0x05E3); FLAG_NZ(g_cpu.Y);
label_91A9:;
    /* $91A9: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_91AA:;
    /* $91AA: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xB45C + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_91AD:;
    /* $91AD: BE */ maybe_trigger_vblank(4); g_cpu.X = nes_read((0xB477 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.X);
label_91B0:;
    /* $91B0: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x11B2); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xBF12, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x91B0, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_91B3:;
    /* $91B3: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x11B5); g_rts_target = 0; g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC0BE, 28)) g_cpu.S += 2;
if (g_cpu.S == (uint8_t)(_cbs - 2) && g_rts_target != 0 && g_rts_target != _rp) { call_by_address((uint16_t)(g_rts_target + 1)); }
if (g_cpu.S == _cbs && g_rts_target != 0 && g_rts_target != _rp) { call_by_address((uint16_t)(g_rts_target + 1)); return; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x91B3, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_91B6:;
    /* $91B6: EA */ maybe_trigger_vblank(2); /* NOP */
label_91B7:;
    /* $91B7: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x20) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_91B9:;
    /* $91B9: BE */ maybe_trigger_vblank(4); g_cpu.X = nes_read((0xF1C0 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.X);
label_91BC:;
    /* $91BC: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x20) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_91BE:;
    /* $91BE: F1 */ maybe_trigger_vblank(5); { uint8_t m=nes_read((nes_read16zp(0xB0) + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_91C0:;
    /* $91C0: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xB1C8 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_91C3:;
    /* $91C3: 8D */ maybe_trigger_vblank(4); nes_write(0x0180, g_cpu.A);
label_91C6:;
    /* $91C6: 8A */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_91C7:;
    /* $91C7: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_91C8:;
    /* $91C8: 04 */ maybe_trigger_vblank(3); (void)nes_read(0x00); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_91CA:;
    /* $91CA: 0F */ maybe_trigger_vblank(6); { uint16_t a=0x2635; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_91CD:;
    /* $91CD: 16 */ maybe_trigger_vblank(6); { uint16_t a=(0x0F + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_91CF:;
    /* $91CF: 30 */ maybe_trigger_vblank(2); if (g_cpu.N) { call_by_address_tail((uint16_t)(g_code_window_base | 0x11F7), 28); return; }
label_91D1:;
    /* $91D1: 16 */ maybe_trigger_vblank(6); { uint16_t a=(0x0F + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_91D3:;
    /* $91D3: 30 */ maybe_trigger_vblank(2); if (g_cpu.N) goto label_920A;
label_91D5:;
    /* $91D5: 25 */ maybe_trigger_vblank(3); g_cpu.A &= nes_read(0x0F); FLAG_NZ(g_cpu.A);
label_91D7:;
    /* $91D7: 30 */ maybe_trigger_vblank(2); if (g_cpu.N) { call_by_address_tail((uint16_t)(g_code_window_base | 0x11FF), 28); return; }
label_91D9:;
    /* $91D9: 0F */ maybe_trigger_vblank(6); { uint16_t a=0x350F; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_91DC:;
    /* $91DC: 25 */ maybe_trigger_vblank(3); g_cpu.A &= nes_read(0x0F); FLAG_NZ(g_cpu.A);
label_91DE:;
    /* $91DE: 0F */ maybe_trigger_vblank(6); { uint16_t a=0x2636; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_91E1:;
    /* $91E1: 06 */ maybe_trigger_vblank(5); { uint16_t a=0x0F; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_91E3:;
    /* $91E3: 36 */ maybe_trigger_vblank(6); { uint16_t a=(0x26 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_91E5:;
    /* $91E5: 0F */ maybe_trigger_vblank(6); { uint16_t a=0x140F; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_91E8:;
    /* $91E8: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) goto label_921A;
label_91EA:;
    /* $91EA: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x4A + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_91EC:;
    /* $91EC: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x11EE); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x020B, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x91EC, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_91EF:;
    /* $91EF: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_91F0:;
    /* $91F0: 74 */ maybe_trigger_vblank(4); (void)nes_read((0x03 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_91F2:;
    /* $91F2: C6 */ maybe_trigger_vblank(5); { uint16_t a=0x20; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_91F4:;
    /* $91F4: 14 */ maybe_trigger_vblank(4); (void)nes_read((0x0A + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_91F6:;
    /* $91F6: DE */ maybe_trigger_vblank(7); { uint16_t a=(0x0374 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_91F9:;
    /* $91F9: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x91F9); return;
label_91FA:;
    /* $91FA: 28 */ maybe_trigger_vblank(4); { g_cpu.S++; uint8_t p = g_ram[0x100 + g_cpu.S];
  g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1;
  g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
label_91FB:;
    /* $91FB: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x11FD); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC80A, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x91FB, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_91FE:;
    /* $91FE: 74 */ maybe_trigger_vblank(4); (void)nes_read((0x22 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9200:;
    /* $9200: BC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0x0004 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_9203:;
    /* $9203: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) { call_by_address_tail((uint16_t)(g_code_window_base | 0x1225), 28); return; }
label_9205:;
    /* $9205: 30 */ maybe_trigger_vblank(2); if (g_cpu.N) goto label_9247;
label_9207:;
    /* $9207: 39 */ maybe_trigger_vblank(4); g_cpu.A &= nes_read((0x06BC + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_920A:;
    /* $920A: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x21 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_920C:;
    /* $920C: 31 */ maybe_trigger_vblank(5); g_cpu.A &= nes_read((nes_read16zp(0xBC) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_920E:;
    /* $920E: 35 */ maybe_trigger_vblank(4); g_cpu.A &= nes_read((0x45 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_9210:;
    /* $9210: 55 */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0x37 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_9212:;
    /* $9212: BC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0x020B + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_9215:;
    /* $9215: 12 */ maybe_trigger_vblank(2); /* ILLEGAL $12 — skip 1 */
label_9216:;
    /* $9216: 22 */ maybe_trigger_vblank(2); /* ILLEGAL $22 — skip 1 */
label_9217:;
    /* $9217: BC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0x5242 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_921A:;
    /* $921A: 50 */ maybe_trigger_vblank(2); if (!g_cpu.V) goto label_922D;
label_921C:;
    /* $921C: 32 */ maybe_trigger_vblank(2); /* ILLEGAL $32 — skip 1 */
label_921D:;
    /* $921D: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_921E:;
    /* $921E: 70 */ maybe_trigger_vblank(2); if (g_cpu.V) { call_by_address_tail((uint16_t)(g_code_window_base | 0x1298), 28); return; }
label_9220:;
    /* $9220: 33 */ maybe_trigger_vblank(8); { uint16_t a=(nes_read16zp(0xBC) + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_9222:;
    /* $9222: 0B */ maybe_trigger_vblank(2); g_cpu.A &= 0x03; FLAG_NZ(g_cpu.A); g_cpu.C=(g_cpu.A>>7)&1;
label_9224:;
    /* $9224: 13 */ maybe_trigger_vblank(8); { uint16_t a=(nes_read16zp(0xBC) + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_9226:;
    /* $9226: BC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0x3323 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_9229:;
    /* $9229: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x53 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_922B:;
    /* $922B: 51 */ maybe_trigger_vblank(5); g_cpu.A ^= nes_read((nes_read16zp(0x61) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_922D:;
    /* $922D: 71 */ maybe_trigger_vblank(5); { uint8_t m=nes_read((nes_read16zp(0x79) + g_cpu.Y) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_922F:;
    /* $922F: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0xBC; FLAG_NZ(g_cpu.A);
label_9231:;
    /* $9231: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0x19); FLAG_NZ(g_cpu.A);
label_9233:;
    /* $9233: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0x39; FLAG_NZ(g_cpu.A);
label_9235:;
    /* $9235: 49 */ maybe_trigger_vblank(2); g_cpu.A ^= 0x59; FLAG_NZ(g_cpu.A);
label_9237:;
    /* $9237: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x24 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x24); g_cpu.A=r&0xFF; }
label_9239:;
    /* $9239: BC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0x040A + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_923C:;
    /* $923C: 14 */ maybe_trigger_vblank(4); (void)nes_read((0xBC + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_923E:;
    /* $923E: BC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0x3424 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_9241:;
    /* $9241: 44 */ maybe_trigger_vblank(3); (void)nes_read(0x54); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9243:;
    /* $9243: 62 */ maybe_trigger_vblank(2); /* ILLEGAL $62 — skip 1 */
label_9244:;
    /* $9244: 72 */ maybe_trigger_vblank(2); /* ILLEGAL $72 — skip 1 */
label_9245:;
    /* $9245: 7A */ maybe_trigger_vblank(2); /* NOP */
label_9246:;
    /* $9246: 22 */ maybe_trigger_vblank(2); /* ILLEGAL $22 — skip 1 */
label_9247:;
    /* $9247: BC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0x7501 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_924A:;
    /* $924A: 7D */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xBC23 + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_924D:;
    /* $924D: 07 */ maybe_trigger_vblank(5); { uint16_t a=0x0A; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_924F:;
    /* $924F: 1A */ maybe_trigger_vblank(2); /* NOP */
label_9250:;
    /* $9250: 2A */ maybe_trigger_vblank(2); { uint8_t c=g_cpu.C; g_cpu.C=(g_cpu.A>>7)&1; g_cpu.A=((g_cpu.A<<1)|c)&0xFF; FLAG_NZ(g_cpu.A); }
label_9251:;
    /* $9251: 3A */ maybe_trigger_vblank(2); /* NOP */
label_9252:;
    /* $9252: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_9253:;
    /* $9253: 1E */ maybe_trigger_vblank(7); { uint16_t a=(0x3E2E + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9256:;
    /* $9256: 23 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xBC + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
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
label_96E6:; return;
label_96E9:; return;
label_96EB:; return;
label_96EE:; return;
label_96EF:; return;
label_96F2:; return;
label_96F4:; return;
label_96F5:; return;
label_96F7:; return;
label_96FA:; return;
label_96FB:; return;
label_96FD:; return;
label_96FE:; return;
label_9701:; return;
label_9704:; return;
label_9705:; return;
label_9707:; return;
label_970A:; return;
label_970D:; return;
label_970E:; return;
label_970F:; return;
label_9711:; return;
label_9714:; return;
label_9715:; return;
label_9718:; return;
label_971B:; return;
label_971C:; return;
label_971E:; return;
label_9720:; return;
label_9721:; return;
label_9723:; return;
label_9725:; return;
label_9727:; return;
label_972A:; return;
label_972C:; return;
label_972D:; return;
label_972F:; return;
label_9732:; return;
label_9734:; return;
label_9737:; return;
label_973A:; return;
label_973B:; return;
label_973D:; return;
label_9740:; return;
}

void func_86B0_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_86B0_b28");
#endif
    func_86B0_b28_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_8E26_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8E26_b28");
#endif
    func_86B0_b28_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_8BAA_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8BAA_b28");
#endif
    func_86B0_b28_body(2);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_89F0_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_89F0_b28");
#endif
    func_86B0_b28_body(3);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_8ED0_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8ED0_b28");
#endif
    func_86B0_b28_body(4);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_8A4E_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8A4E_b28");
#endif
    func_86B0_b28_body(5);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_8AF8_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8AF8_b28");
#endif
    func_86B0_b28_body(6);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_8D8B_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8D8B_b28");
#endif
    func_86B0_b28_body(7);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_8F43_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8F43_b28");
#endif
    func_86B0_b28_body(8);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_8FA6_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8FA6_b28");
#endif
    func_86B0_b28_body(9);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_8A10_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8A10_b28");
#endif
    func_86B0_b28_body(10);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_8D6F_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8D6F_b28");
#endif
    func_86B0_b28_body(11);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_9258_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9258_b28");
#endif
    func_86B0_b28_body(12);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_8C63_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8C63_b28");
#endif
    func_86B0_b28_body(13);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_8D63_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8D63_b28");
#endif
    func_86B0_b28_body(14);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_A6B0_b28_body(int _entry) {
    switch (_entry) {
        case 1: goto label_A6C2;
    }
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

void func_A6B0_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A6B0_b28");
#endif
    func_A6B0_b28_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_A6C2_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A6C2_b28");
#endif
    func_A6B0_b28_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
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
    /* $A29F: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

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
    /* $A2AD: 6C */ maybe_trigger_vblank(5); { uint16_t _jt = nes_read16zp(0x16); maybe_trigger_vblank(2); call_by_address_tail(_jt, -1); return; }
}

void func_A26A_b28_body(int _entry) {
    switch (_entry) {
        case 1: goto label_A274;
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
    /* $A29F: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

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
    /* $A2AD: 6C */ maybe_trigger_vblank(5); { uint16_t _jt = nes_read16zp(0x16); maybe_trigger_vblank(2); call_by_address_tail(_jt, -1); return; }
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

void func_A274_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A274_b28");
#endif
    func_A26A_b28_body(1);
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
    /* $A58D: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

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
    /* $A5A2: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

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
    /* $A5AF: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x05B1); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xCCA7, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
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
    /* $A5B9: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_8CCA_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8CCA_b28");
#endif
label_8CCA:;
    /* $8CCA: AE */ maybe_trigger_vblank(4); g_cpu.X = nes_read(0x055E); FLAG_NZ(g_cpu.X);
label_8CCD:;
    /* $8CCD: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x055F); FLAG_NZ(g_cpu.A);
label_8CD0:;
    /* $8CD0: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_8CD8;
label_8CD2:;
    /* $8CD2: BC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0x8618 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_8CD5:;
    /* $8CD5: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xACDB, 28); return;
label_8CD8:;
    /* $8CD8: BC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0x8718 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_8CDB:;
    /* $8CDB: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x9C5F + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8CDE:;
    /* $8CDE: 8D */ maybe_trigger_vblank(4); nes_write(0x056D, g_cpu.A);
label_8CE1:;
    /* $8CE1: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x8A4F + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8CE4:;
    /* $8CE4: 85 */ maybe_trigger_vblank(3); nes_write(0x16, g_cpu.A);
label_8CE6:;
    /* $8CE6: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x8A1E + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8CE9:;
    /* $8CE9: 85 */ maybe_trigger_vblank(3); nes_write(0x17, g_cpu.A);
label_8CEB:;
    /* $8CEB: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xEE; FLAG_NZ(g_cpu.A);
label_8CED:;
    /* $8CED: 85 */ maybe_trigger_vblank(3); nes_write(0x18, g_cpu.A);
label_8CEF:;
    /* $8CEF: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x67; FLAG_NZ(g_cpu.A);
label_8CF1:;
    /* $8CF1: 85 */ maybe_trigger_vblank(3); nes_write(0x19, g_cpu.A);
label_8CF3:;
    /* $8CF3: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0CF5); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F7F6(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8CF3, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8CF6:;
    /* $8CF6: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xEE; FLAG_NZ(g_cpu.A);
label_8CF8:;
    /* $8CF8: 85 */ maybe_trigger_vblank(3); nes_write(0x18, g_cpu.A);
label_8CFA:;
    /* $8CFA: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x67; FLAG_NZ(g_cpu.A);
label_8CFC:;
    /* $8CFC: 85 */ maybe_trigger_vblank(3); nes_write(0x19, g_cpu.A);
label_8CFE:;
    /* $8CFE: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_8D00:;
    /* $8D00: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_8D02:;
    /* $8D02: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x18) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8D04:;
    /* $8D04: 9D */ maybe_trigger_vblank(5); nes_write((0x7A00 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8D07:;
    /* $8D07: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_8D08:;
    /* $8D08: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x18) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8D0A:;
    /* $8D0A: 9D */ maybe_trigger_vblank(5); nes_write((0x7B00 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8D0D:;
    /* $8D0D: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_8D0E:;
    /* $8D0E: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x18) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8D10:;
    /* $8D10: 9D */ maybe_trigger_vblank(5); nes_write((0x7C00 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8D13:;
    /* $8D13: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_8D14:;
    /* $8D14: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x18) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8D16:;
    /* $8D16: 9D */ maybe_trigger_vblank(5); nes_write((0x7D00 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8D19:;
    /* $8D19: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_8D1A:;
    /* $8D1A: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_8D1E;
label_8D1C:;
    /* $8D1C: E6 */ maybe_trigger_vblank(5); { uint16_t a=0x19; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8D1E:;
    /* $8D1E: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_8D1F:;
    /* $8D1F: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8D02;
    }
label_8D21:;
    /* $8D21: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x6C2E + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8D24:;
    /* $8D24: 9D */ maybe_trigger_vblank(5); nes_write((0x7F00 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8D27:;
    /* $8D27: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_8D28:;
    /* $8D28: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8D21;
    }
label_8D2A:;
    /* $8D2A: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_8D2C:;
    /* $8D2C: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x6BEE + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8D2F:;
    /* $8D2F: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_8D30:;
    /* $8D30: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_8D31:;
    /* $8D31: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_8D32:;
    /* $8D32: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_8D33:;
    /* $8D33: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_8D34:;
    /* $8D34: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_8D35:;
    /* $8D35: 9D */ maybe_trigger_vblank(5); nes_write((0x7E00 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8D38:;
    /* $8D38: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_8D39:;
    /* $8D39: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x6BEE + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8D3C:;
    /* $8D3C: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_8D3D:;
    /* $8D3D: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_8D3E:;
    /* $8D3E: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_8D3F:;
    /* $8D3F: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_8D40:;
    /* $8D40: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0x03; FLAG_NZ(g_cpu.A);
label_8D42:;
    /* $8D42: 9D */ maybe_trigger_vblank(5); nes_write((0x7E00 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8D45:;
    /* $8D45: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_8D46:;
    /* $8D46: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x6BEE + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8D49:;
    /* $8D49: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_8D4A:;
    /* $8D4A: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_8D4B:;
    /* $8D4B: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0x03; FLAG_NZ(g_cpu.A);
label_8D4D:;
    /* $8D4D: 9D */ maybe_trigger_vblank(5); nes_write((0x7E00 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8D50:;
    /* $8D50: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_8D51:;
    /* $8D51: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x6BEE + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8D54:;
    /* $8D54: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0x03; FLAG_NZ(g_cpu.A);
label_8D56:;
    /* $8D56: 9D */ maybe_trigger_vblank(5); nes_write((0x7E00 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8D59:;
    /* $8D59: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_8D5A:;
    /* $8D5A: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_8D5B:;
    /* $8D5B: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8D2C;
    }
label_8D5D:;
    /* $8D5D: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A071_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A071_b28");
#endif
label_A071:;
    /* $A071: AE */ maybe_trigger_vblank(4); g_cpu.X = nes_read(0x0514); FLAG_NZ(g_cpu.X);
label_A074:;
    /* $A074: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x0510); FLAG_NZ(g_cpu.A);
label_A077:;
    /* $A077: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_A078:;
    /* $A078: FD */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x6074 + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A07B:;
    /* $A07B: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_A07C:;
    /* $A07C: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x0511); FLAG_NZ(g_cpu.A);
label_A07F:;
    /* $A07F: FD */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x6086 + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A082:;
    /* $A082: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) goto label_A091;
label_A084:;
    /* $A084: 48 */ maybe_trigger_vblank(3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_A085:;
    /* $A085: 98 */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_A086:;
    /* $A086: 49 */ maybe_trigger_vblank(2); g_cpu.A ^= 0xFF; FLAG_NZ(g_cpu.A);
label_A088:;
    /* $A088: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x01 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x01); g_cpu.A=r&0xFF; }
label_A08A:;
    /* $A08A: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_A08B:;
    /* $A08B: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A08C:;
    /* $A08C: 49 */ maybe_trigger_vblank(2); g_cpu.A ^= 0xFF; FLAG_NZ(g_cpu.A);
label_A08E:;
    /* $A08E: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x00 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x00); g_cpu.A=r&0xFF; }
label_A090:;
    /* $A090: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_A091:;
    /* $A091: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_A0D3;
label_A093:;
    /* $A093: 98 */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_A094:;
    /* $A094: E9 */ maybe_trigger_vblank(2); { uint8_t m=0x07; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A096:;
    /* $A096: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_A09D;
label_A098:;
    /* $A098: ED */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x050E); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A09B:;
    /* $A09B: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) goto label_A0D3;
label_A09D:;
    /* $A09D: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x0512); FLAG_NZ(g_cpu.A);
label_A0A0:;
    /* $A0A0: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_A0A1:;
    /* $A0A1: FD */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x6098 + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A0A4:;
    /* $A0A4: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_A0A5:;
    /* $A0A5: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x0513); FLAG_NZ(g_cpu.A);
label_A0A8:;
    /* $A0A8: FD */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x60AA + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A0AB:;
    /* $A0AB: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) goto label_A0BA;
label_A0AD:;
    /* $A0AD: 48 */ maybe_trigger_vblank(3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_A0AE:;
    /* $A0AE: 98 */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_A0AF:;
    /* $A0AF: 49 */ maybe_trigger_vblank(2); g_cpu.A ^= 0xFF; FLAG_NZ(g_cpu.A);
label_A0B1:;
    /* $A0B1: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x01 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x01); g_cpu.A=r&0xFF; }
label_A0B3:;
    /* $A0B3: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_A0B4:;
    /* $A0B4: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A0B5:;
    /* $A0B5: 49 */ maybe_trigger_vblank(2); g_cpu.A ^= 0xFF; FLAG_NZ(g_cpu.A);
label_A0B7:;
    /* $A0B7: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x00 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x00); g_cpu.A=r&0xFF; }
label_A0B9:;
    /* $A0B9: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_A0BA:;
    /* $A0BA: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_A0D3;
label_A0BC:;
    /* $A0BC: 98 */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_A0BD:;
    /* $A0BD: E9 */ maybe_trigger_vblank(2); { uint8_t m=0x07; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A0BF:;
    /* $A0BF: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_A0C6;
label_A0C1:;
    /* $A0C1: ED */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x050F); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A0C4:;
    /* $A0C4: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) goto label_A0D3;
label_A0C6:;
    /* $A0C6: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x02; FLAG_NZ(g_cpu.Y);
label_A0C8:;
    /* $A0C8: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x27) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A0CA:;
    /* $A0CA: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0x20; FLAG_NZ(g_cpu.A);
label_A0CC:;
    /* $A0CC: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_A0D3;
label_A0CE:;
    /* $A0CE: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x61CA + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A0D1:;
    /* $A0D1: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_A0D5;
label_A0D3:;
    /* $A0D3: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_A0D4:;
    /* $A0D4: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A0D5:;
    /* $A0D5: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x02; FLAG_NZ(g_cpu.Y);
label_A0D7:;
    /* $A0D7: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x27) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A0D9:;
    /* $A0D9: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0x10; FLAG_NZ(g_cpu.A);
label_A0DB:;
    /* $A0DB: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_A0E0;
label_A0DD:;
    /* $A0DD: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x00DF); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8221, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA0DD, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A0E0:;
    /* $A0E0: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x6200 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A0E3:;
    /* $A0E3: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x05; g_cpu.C=(g_cpu.A>=0x05)?1:0; FLAG_NZ(r&0xFF); }
label_A0E5:;
    /* $A0E5: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_A0EF;
label_A0E7:;
    /* $A0E7: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x02; FLAG_NZ(g_cpu.Y);
label_A0E9:;
    /* $A0E9: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x27) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A0EB:;
    /* $A0EB: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0xC0; FLAG_NZ(g_cpu.A);
label_A0ED:;
    /* $A0ED: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_A0D3;
    }
label_A0EF:;
    /* $A0EF: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x00F1); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x85EB, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA0EF, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A0F2:;
    /* $A0F2: AE */ maybe_trigger_vblank(4); g_cpu.X = nes_read(0x0514); FLAG_NZ(g_cpu.X);
label_A0F5:;
    /* $A0F5: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x61CA + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A0F8:;
    /* $A0F8: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x00FA); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x85BA, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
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

void func_A221_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A221_b28");
#endif
label_A221:;
    /* $A221: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x16; FLAG_NZ(g_cpu.A);
label_A223:;
    /* $A223: 8D */ maybe_trigger_vblank(4); nes_write(0x6031, g_cpu.A);
label_A226:;
    /* $A226: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x81; FLAG_NZ(g_cpu.A);
label_A228:;
    /* $A228: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0xB3; FLAG_NZ(g_cpu.Y);
label_A22A:;
    /* $A22A: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xCCA7, -1); return;
}

void func_A2C0_b28_body(int _entry) {
    switch (_entry) {
        case 1: goto label_A319;
        case 2: goto label_A303;
    }
label_A2C0:;
    /* $A2C0: 2C */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x05E9); g_cpu.Z=(g_cpu.A&m)?0:1; g_cpu.N=(m>>7)&1; g_cpu.V=(m>>6)&1; }
label_A2C3:;
    /* $A2C3: 50 */ maybe_trigger_vblank(2); if (!g_cpu.V) goto label_A2C7;
label_A2C5:;
    /* $A2C5: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_A2C6:;
    /* $A2C6: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A2C7:;
    /* $A2C7: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x07; FLAG_NZ(g_cpu.Y);
label_A2C9:;
    /* $A2C9: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x27) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A2CB:;
    /* $A2CB: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) goto label_A339;
label_A2CD:;
    /* $A2CD: EE */ maybe_trigger_vblank(6); { uint16_t a=0x05E5; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A2D0:;
    /* $A2D0: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A2D2:;
    /* $A2D2: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_A2D4:;
    /* $A2D4: 9D */ maybe_trigger_vblank(5); nes_write((0x60E0 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A2D7:;
    /* $A2D7: 9D */ maybe_trigger_vblank(5); nes_write((0x60F2 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A2DA:;
    /* $A2DA: 9D */ maybe_trigger_vblank(5); nes_write((0x6104 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A2DD:;
    /* $A2DD: 9D */ maybe_trigger_vblank(5); nes_write((0x6116 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_A2E0:;
    /* $A2E0: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x05E9); FLAG_NZ(g_cpu.A);
label_A2E3:;
    /* $A2E3: 09 */ maybe_trigger_vblank(2); g_cpu.A |= 0x80; FLAG_NZ(g_cpu.A);
label_A2E5:;
    /* $A2E5: 8D */ maybe_trigger_vblank(4); nes_write(0x05E9, g_cpu.A);
label_A2E8:;
    /* $A2E8: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x6128 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A2EB:;
    /* $A2EB: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x05; g_cpu.C=(g_cpu.A>=0x05)?1:0; FLAG_NZ(r&0xFF); }
label_A2ED:;
    /* $A2ED: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_A30C;
label_A2EF:;
    /* $A2EF: BC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0x61EE + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_A2F2:;
    /* $A2F2: C0 */ maybe_trigger_vblank(2); { int r=g_cpu.Y-0x04; g_cpu.C=(g_cpu.Y>=0x04)?1:0; FLAG_NZ(r&0xFF); }
label_A2F4:;
    /* $A2F4: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_A30C;
label_A2F6:;
    /* $A2F6: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x05E9); FLAG_NZ(g_cpu.A);
label_A2F9:;
    /* $A2F9: 09 */ maybe_trigger_vblank(2); g_cpu.A |= 0x01; FLAG_NZ(g_cpu.A);
label_A2FB:;
    /* $A2FB: 8D */ maybe_trigger_vblank(4); nes_write(0x05E9, g_cpu.A);
label_A2FE:;
    /* $A2FE: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_A300:;
    /* $A300: 8D */ maybe_trigger_vblank(4); nes_write(0x05E7, g_cpu.A);
label_A303:;
    /* $A303: BC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0x6224 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_A306:;
    /* $A306: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x6212 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A309:;
    /* $A309: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x832C, 28); return;
label_A30C:;
    /* $A30C: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x0A; g_cpu.C=(g_cpu.A>=0x0A)?1:0; FLAG_NZ(r&0xFF); }
label_A30E:;
    /* $A30E: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_A315;
label_A310:;
    /* $A310: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x6212 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A313:;
    /* $A313: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) goto label_A319;
label_A315:;
    /* $A315: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x03; FLAG_NZ(g_cpu.Y);
label_A317:;
    /* $A317: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x27) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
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

void func_A2C0_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A2C0_b28");
#endif
    func_A2C0_b28_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_A319_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A319_b28");
#endif
    func_A2C0_b28_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_A303_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A303_b28");
#endif
    func_A2C0_b28_body(2);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_A37C_b28_body(int _entry) {
    switch (_entry) {
        case 1: goto label_A385;
    }
label_A37C:;
    /* $A37C: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x037E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x86B0, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA37C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A37F:;
    /* $A37F: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0381); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x85D4, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA37F, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A382:;
    /* $A382: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x0508); FLAG_NZ(g_cpu.A);
label_A385:;
    /* $A385: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0387); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x85BA, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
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

void func_A37C_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A37C_b28");
#endif
    func_A37C_b28_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_A385_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A385_b28");
#endif
    func_A37C_b28_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_9061_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9061_b28");
#endif
label_9061:;
    /* $9061: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0xE7); FLAG_NZ(g_cpu.A);
label_9063:;
    /* $9063: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0xD0; FLAG_NZ(g_cpu.A);
label_9065:;
    /* $9065: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_9075;
label_9067:;
    /* $9067: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_9069:;
    /* $9069: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x38; FLAG_NZ(g_cpu.A);
label_906B:;
    /* $906B: 8D */ maybe_trigger_vblank(4); nes_write(0x6031, g_cpu.A);
label_906E:;
    /* $906E: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x1C; FLAG_NZ(g_cpu.A);
label_9070:;
    /* $9070: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0xB0; FLAG_NZ(g_cpu.Y);
label_9072:;
    /* $9072: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xCCA7, -1); return;
label_9075:;
    /* $9075: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_9076_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9076_b28");
#endif
label_9076:;
    /* $9076: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0xE7); FLAG_NZ(g_cpu.A);
label_9078:;
    /* $9078: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0x08; FLAG_NZ(g_cpu.A);
label_907A:;
    /* $907A: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_9080;
label_907C:;
    /* $907C: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_907E:;
    /* $907E: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_9095;
label_9080:;
    /* $9080: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0xE7); FLAG_NZ(g_cpu.A);
label_9082:;
    /* $9082: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0x04; FLAG_NZ(g_cpu.A);
label_9084:;
    /* $9084: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_908A;
label_9086:;
    /* $9086: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x01; FLAG_NZ(g_cpu.A);
label_9088:;
    /* $9088: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_9095;
label_908A:;
    /* $908A: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0xE7); FLAG_NZ(g_cpu.A);
label_908C:;
    /* $908C: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0x20; FLAG_NZ(g_cpu.A);
label_908E:;
    /* $908E: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_90A4;
label_9090:;
    /* $9090: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x61CA); FLAG_NZ(g_cpu.A);
label_9093:;
    /* $9093: 49 */ maybe_trigger_vblank(2); g_cpu.A ^= 0x01; FLAG_NZ(g_cpu.A);
label_9095:;
    /* $9095: CD */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x61CA); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9098:;
    /* $9098: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_90A1;
label_909A:;
    /* $909A: 48 */ maybe_trigger_vblank(3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_909B:;
    /* $909B: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x2C; FLAG_NZ(g_cpu.A);
label_909D:;
    /* $909D: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x109F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F826(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x909D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_90A0:;
    /* $90A0: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_90A1:;
    /* $90A1: 8D */ maybe_trigger_vblank(4); nes_write(0x61CA, g_cpu.A);
label_90A4:;
    /* $90A4: AE */ maybe_trigger_vblank(4); g_cpu.X = nes_read(0x61CA); FLAG_NZ(g_cpu.X);
label_90A7:;
    /* $90A7: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xB0C2 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_90AA:;
    /* $90AA: 8D */ maybe_trigger_vblank(4); nes_write(0x00B8, g_cpu.A);
label_90AD:;
    /* $90AD: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0xE7); FLAG_NZ(g_cpu.A);
label_90AF:;
    /* $90AF: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0xD0; FLAG_NZ(g_cpu.A);
label_90B1:;
    /* $90B1: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_90C1;
label_90B3:;
    /* $90B3: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_90B5:;
    /* $90B5: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x38; FLAG_NZ(g_cpu.A);
label_90B7:;
    /* $90B7: 8D */ maybe_trigger_vblank(4); nes_write(0x6031, g_cpu.A);
label_90BA:;
    /* $90BA: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x17; FLAG_NZ(g_cpu.A);
label_90BC:;
    /* $90BC: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0xB0; FLAG_NZ(g_cpu.Y);
label_90BE:;
    /* $90BE: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0xCCA7, -1); return;
label_90C1:;
    /* $90C1: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_90C4_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_90C4_b28");
#endif
label_90C4:;
    /* $90C4: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x6032); FLAG_NZ(g_cpu.A);
label_90C7:;
    /* $90C7: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_90C8:;
    /* $90C8: E4 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x6E); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_90CA:;
    /* $90CA: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_90D4;
label_90CC:;
    /* $90CC: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x62FC + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_90CF:;
    /* $90CF: 09 */ maybe_trigger_vblank(2); g_cpu.A |= 0x80; FLAG_NZ(g_cpu.A);
label_90D1:;
    /* $90D1: 9D */ maybe_trigger_vblank(5); nes_write((0x62FC + g_cpu.X) & 0xFFFF, g_cpu.A);
label_90D4:;
    /* $90D4: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x613A + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_90D7:;
    /* $90D7: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_90C7;
    }
label_90D9:;
    /* $90D9: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_90DA_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_90DA_b28");
#endif
label_90DA:;
    /* $90DA: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x6032); FLAG_NZ(g_cpu.A);
label_90DD:;
    /* $90DD: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_90DE:;
    /* $90DE: E4 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x6E); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_90E0:;
    /* $90E0: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_90EB;
label_90E2:;
    /* $90E2: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_90E3:;
    /* $90E3: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x62FC + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_90E6:;
    /* $90E6: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0x7F; FLAG_NZ(g_cpu.A);
label_90E8:;
    /* $90E8: 9D */ maybe_trigger_vblank(5); nes_write((0x62FC + g_cpu.X) & 0xFFFF, g_cpu.A);
label_90EB:;
    /* $90EB: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x613A + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_90EE:;
    /* $90EE: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_90DD;
    }
label_90F0:;
    /* $90F0: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_90F1_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_90F1_b28");
#endif
label_90F1:;
    /* $90F1: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_90F3:;
    /* $90F3: AC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read(0x0558); FLAG_NZ(g_cpu.Y);
label_90F6:;
    /* $90F6: C0 */ maybe_trigger_vblank(2); { int r=g_cpu.Y-0x07; g_cpu.C=(g_cpu.Y>=0x07)?1:0; FLAG_NZ(r&0xFF); }
label_90F8:;
    /* $90F8: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_9112;
label_90FA:;
    /* $90FA: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x055F); FLAG_NZ(g_cpu.A);
label_90FD:;
    /* $90FD: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_9106;
label_90FF:;
    /* $90FF: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x055E); FLAG_NZ(g_cpu.A);
label_9102:;
    /* $9102: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x07; g_cpu.C=(g_cpu.A>=0x07)?1:0; FLAG_NZ(r&0xFF); }
label_9104:;
    /* $9104: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_9112;
label_9106:;
    /* $9106: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x0521 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9109:;
    /* $9109: AC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read(0x0559); FLAG_NZ(g_cpu.Y);
label_910C:;
    /* $910C: 39 */ maybe_trigger_vblank(4); g_cpu.A &= nes_read((0xCABE + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_910F:;
    /* $910F: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_9112;
label_9111:;
    /* $9111: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_9112:;
    /* $9112: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_9113_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9113_b28");
#endif
label_9113:;
    /* $9113: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x0120); FLAG_NZ(g_cpu.A);
label_9116:;
    /* $9116: 8D */ maybe_trigger_vblank(4); nes_write(0x051E, g_cpu.A);
label_9119:;
    /* $9119: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x0121); FLAG_NZ(g_cpu.A);
label_911C:;
    /* $911C: 8D */ maybe_trigger_vblank(4); nes_write(0x0180, g_cpu.A);
label_911F:;
    /* $911F: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x0122); FLAG_NZ(g_cpu.A);
label_9122:;
    /* $9122: 8D */ maybe_trigger_vblank(4); nes_write(0x6600, g_cpu.A);
label_9125:;
    /* $9125: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x05; FLAG_NZ(g_cpu.X);
label_9127:;
    /* $9127: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x0123 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_912A:;
    /* $912A: 95 */ maybe_trigger_vblank(4); nes_write((0x42 + g_cpu.X) & 0xFF, g_cpu.A);
label_912C:;
    /* $912C: CA */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_912D:;
    /* $912D: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_9127;
    }
label_912F:;
    /* $912F: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x1F; FLAG_NZ(g_cpu.X);
label_9131:;
    /* $9131: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x0129 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9134:;
    /* $9134: 9D */ maybe_trigger_vblank(5); nes_write((0x0182 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_9137:;
    /* $9137: CA */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_9138:;
    /* $9138: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_9131;
    }
label_913A:;
    /* $913A: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_913B_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_913B_b28");
#endif
label_913B:;
    /* $913B: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x051E); FLAG_NZ(g_cpu.A);
label_913E:;
    /* $913E: 8D */ maybe_trigger_vblank(4); nes_write(0x0120, g_cpu.A);
label_9141:;
    /* $9141: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x0180); FLAG_NZ(g_cpu.A);
label_9144:;
    /* $9144: 8D */ maybe_trigger_vblank(4); nes_write(0x0121, g_cpu.A);
label_9147:;
    /* $9147: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x6600); FLAG_NZ(g_cpu.A);
label_914A:;
    /* $914A: 8D */ maybe_trigger_vblank(4); nes_write(0x0122, g_cpu.A);
label_914D:;
    /* $914D: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x05; FLAG_NZ(g_cpu.X);
label_914F:;
    /* $914F: B5 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x42 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_9151:;
    /* $9151: 9D */ maybe_trigger_vblank(5); nes_write((0x0123 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_9154:;
    /* $9154: CA */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_9155:;
    /* $9155: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_914F;
    }
label_9157:;
    /* $9157: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x1F; FLAG_NZ(g_cpu.X);
label_9159:;
    /* $9159: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x0182 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_915C:;
    /* $915C: 9D */ maybe_trigger_vblank(5); nes_write((0x0129 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_915F:;
    /* $915F: CA */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_9160:;
    /* $9160: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_9159;
    }
label_9162:;
    /* $9162: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x07; FLAG_NZ(g_cpu.A);
label_9164:;
    /* $9164: 8D */ maybe_trigger_vblank(4); nes_write(0x051E, g_cpu.A);
label_9167:;
    /* $9167: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x00; FLAG_NZ(g_cpu.A);
label_9169:;
    /* $9169: 8D */ maybe_trigger_vblank(4); nes_write(0x6600, g_cpu.A);
label_916C:;
    /* $916C: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xDA; FLAG_NZ(g_cpu.X);
label_916E:;
    /* $916E: 8E */ maybe_trigger_vblank(4); nes_write(0x0044, g_cpu.X);
label_9171:;
    /* $9171: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_9172:;
    /* $9172: 8E */ maybe_trigger_vblank(4); nes_write(0x0045, g_cpu.X);
label_9175:;
    /* $9175: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_9176:;
    /* $9176: 8E */ maybe_trigger_vblank(4); nes_write(0x0046, g_cpu.X);
label_9179:;
    /* $9179: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x3F; FLAG_NZ(g_cpu.X);
label_917B:;
    /* $917B: 8E */ maybe_trigger_vblank(4); nes_write(0x0047, g_cpu.X);
label_917E:;
    /* $917E: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x1F; FLAG_NZ(g_cpu.X);
label_9180:;
    /* $9180: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xB1CA + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9183:;
    /* $9183: 9D */ maybe_trigger_vblank(5); nes_write((0x0182 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_9186:;
    /* $9186: CA */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_9187:;
    /* $9187: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_9180;
    }
label_9189:;
    /* $9189: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x0A; FLAG_NZ(g_cpu.A);
label_918B:;
    /* $918B: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xB3; FLAG_NZ(g_cpu.X);
label_918D:;
    /* $918D: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x118F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xBF12, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x918D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9190:;
    /* $9190: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1192); g_rts_target = 0; g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC0BE, 28)) g_cpu.S += 2;
if (g_cpu.S == (uint8_t)(_cbs - 2) && g_rts_target != 0 && g_rts_target != _rp) { call_by_address((uint16_t)(g_rts_target + 1)); }
if (g_cpu.S == _cbs && g_rts_target != 0 && g_rts_target != _rp) { call_by_address((uint16_t)(g_rts_target + 1)); return; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9190, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9193:;
    /* $9193: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xB3 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_9195:;
    /* $9195: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xFF; FLAG_NZ(g_cpu.A);
label_9197:;
    /* $9197: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xB1; FLAG_NZ(g_cpu.X);
label_9199:;
    /* $9199: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x119B); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xBF12, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9199, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_919C:;
    /* $919C: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x119E); g_rts_target = 0; g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC0BE, 28)) g_cpu.S += 2;
if (g_cpu.S == (uint8_t)(_cbs - 2) && g_rts_target != 0 && g_rts_target != _rp) { call_by_address((uint16_t)(g_rts_target + 1)); }
if (g_cpu.S == _cbs && g_rts_target != 0 && g_rts_target != _rp) { call_by_address((uint16_t)(g_rts_target + 1)); return; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x919C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_919F:;
    /* $919F: F8 */ maybe_trigger_vblank(2); g_cpu.D = 1;
label_91A0:;
    /* $91A0: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x20) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_91A2:;
    /* $91A2: BE */ maybe_trigger_vblank(4); g_cpu.X = nes_read((0xE6C0 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.X);
label_91A5:;
    /* $91A5: B2 */ maybe_trigger_vblank(2); /* ILLEGAL $B2 — skip 1 */
label_91A6:;
    /* $91A6: AC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read(0x05E3); FLAG_NZ(g_cpu.Y);
label_91A9:;
    /* $91A9: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_91AA:;
    /* $91AA: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xB45C + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_91AD:;
    /* $91AD: BE */ maybe_trigger_vblank(4); g_cpu.X = nes_read((0xB477 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.X);
label_91B0:;
    /* $91B0: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x11B2); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xBF12, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x91B0, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_91B3:;
    /* $91B3: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x11B5); g_rts_target = 0; g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC0BE, 28)) g_cpu.S += 2;
if (g_cpu.S == (uint8_t)(_cbs - 2) && g_rts_target != 0 && g_rts_target != _rp) { call_by_address((uint16_t)(g_rts_target + 1)); }
if (g_cpu.S == _cbs && g_rts_target != 0 && g_rts_target != _rp) { call_by_address((uint16_t)(g_rts_target + 1)); return; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x91B3, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_91B6:;
    /* $91B6: EA */ maybe_trigger_vblank(2); /* NOP */
label_91B7:;
    /* $91B7: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x20) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_91B9:;
    /* $91B9: BE */ maybe_trigger_vblank(4); g_cpu.X = nes_read((0xF1C0 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.X);
label_91BC:;
    /* $91BC: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x20) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_91BE:;
    /* $91BE: F1 */ maybe_trigger_vblank(5); { uint8_t m=nes_read((nes_read16zp(0xB0) + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_91C0:;
    /* $91C0: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xB1C8 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_91C3:;
    /* $91C3: 8D */ maybe_trigger_vblank(4); nes_write(0x0180, g_cpu.A);
label_91C6:;
    /* $91C6: 8A */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_91C7:;
    /* $91C7: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_9195_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9195_b28");
#endif
label_9195:;
    /* $9195: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xFF; FLAG_NZ(g_cpu.A);
label_9197:;
    /* $9197: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xB1; FLAG_NZ(g_cpu.X);
label_9199:;
    /* $9199: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x119B); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xBF12, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9199, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_919C:;
    /* $919C: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x119E); g_rts_target = 0; g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC0BE, 28)) g_cpu.S += 2;
if (g_cpu.S == (uint8_t)(_cbs - 2) && g_rts_target != 0 && g_rts_target != _rp) { call_by_address((uint16_t)(g_rts_target + 1)); }
if (g_cpu.S == _cbs && g_rts_target != 0 && g_rts_target != _rp) { call_by_address((uint16_t)(g_rts_target + 1)); return; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x919C, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_919F:;
    /* $919F: F8 */ maybe_trigger_vblank(2); g_cpu.D = 1;
label_91A0:;
    /* $91A0: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x20) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_91A2:;
    /* $91A2: BE */ maybe_trigger_vblank(4); g_cpu.X = nes_read((0xE6C0 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.X);
label_91A5:;
    /* $91A5: B2 */ maybe_trigger_vblank(2); /* ILLEGAL $B2 — skip 1 */
label_91A6:;
    /* $91A6: AC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read(0x05E3); FLAG_NZ(g_cpu.Y);
label_91A9:;
    /* $91A9: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_91AA:;
    /* $91AA: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xB45C + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_91AD:;
    /* $91AD: BE */ maybe_trigger_vblank(4); g_cpu.X = nes_read((0xB477 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.X);
label_91B0:;
    /* $91B0: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x11B2); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xBF12, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x91B0, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_91B3:;
    /* $91B3: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x11B5); g_rts_target = 0; g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC0BE, 28)) g_cpu.S += 2;
if (g_cpu.S == (uint8_t)(_cbs - 2) && g_rts_target != 0 && g_rts_target != _rp) { call_by_address((uint16_t)(g_rts_target + 1)); }
if (g_cpu.S == _cbs && g_rts_target != 0 && g_rts_target != _rp) { call_by_address((uint16_t)(g_rts_target + 1)); return; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x91B3, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_91B6:;
    /* $91B6: EA */ maybe_trigger_vblank(2); /* NOP */
label_91B7:;
    /* $91B7: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x20) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_91B9:;
    /* $91B9: BE */ maybe_trigger_vblank(4); g_cpu.X = nes_read((0xF1C0 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.X);
label_91BC:;
    /* $91BC: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x20) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_91BE:;
    /* $91BE: F1 */ maybe_trigger_vblank(5); { uint8_t m=nes_read((nes_read16zp(0xB0) + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_91C0:;
    /* $91C0: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xB1C8 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_91C3:;
    /* $91C3: 8D */ maybe_trigger_vblank(4); nes_write(0x0180, g_cpu.A);
label_91C6:;
    /* $91C6: 8A */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_91C7:;
    /* $91C7: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_91A1_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_91A1_b28");
#endif
label_91A1:;
    /* $91A1: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x11A3); g_rts_target = 0; g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC0BE, 28)) g_cpu.S += 2;
if (g_cpu.S == (uint8_t)(_cbs - 2) && g_rts_target != 0 && g_rts_target != _rp) { call_by_address((uint16_t)(g_rts_target + 1)); }
if (g_cpu.S == _cbs && g_rts_target != 0 && g_rts_target != _rp) { call_by_address((uint16_t)(g_rts_target + 1)); return; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x91A1, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_91A4:;
    /* $91A4: E6 */ maybe_trigger_vblank(5); { uint16_t a=0xB2; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_91A6:;
    /* $91A6: AC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read(0x05E3); FLAG_NZ(g_cpu.Y);
label_91A9:;
    /* $91A9: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_91AA:;
    /* $91AA: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xB45C + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_91AD:;
    /* $91AD: BE */ maybe_trigger_vblank(4); g_cpu.X = nes_read((0xB477 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.X);
label_91B0:;
    /* $91B0: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x11B2); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xBF12, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x91B0, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_91B3:;
    /* $91B3: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x11B5); g_rts_target = 0; g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC0BE, 28)) g_cpu.S += 2;
if (g_cpu.S == (uint8_t)(_cbs - 2) && g_rts_target != 0 && g_rts_target != _rp) { call_by_address((uint16_t)(g_rts_target + 1)); }
if (g_cpu.S == _cbs && g_rts_target != 0 && g_rts_target != _rp) { call_by_address((uint16_t)(g_rts_target + 1)); return; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x91B3, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_91B6:;
    /* $91B6: EA */ maybe_trigger_vblank(2); /* NOP */
label_91B7:;
    /* $91B7: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x20) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_91B9:;
    /* $91B9: BE */ maybe_trigger_vblank(4); g_cpu.X = nes_read((0xF1C0 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.X);
label_91BC:;
    /* $91BC: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x20) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_91BE:;
    /* $91BE: F1 */ maybe_trigger_vblank(5); { uint8_t m=nes_read((nes_read16zp(0xB0) + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_91C0:;
    /* $91C0: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xB1C8 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_91C3:;
    /* $91C3: 8D */ maybe_trigger_vblank(4); nes_write(0x0180, g_cpu.A);
label_91C6:;
    /* $91C6: 8A */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_91C7:;
    /* $91C7: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_91A6_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_91A6_b28");
#endif
label_91A6:;
    /* $91A6: AC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read(0x05E3); FLAG_NZ(g_cpu.Y);
label_91A9:;
    /* $91A9: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_91AA:;
    /* $91AA: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xB45C + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_91AD:;
    /* $91AD: BE */ maybe_trigger_vblank(4); g_cpu.X = nes_read((0xB477 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.X);
label_91B0:;
    /* $91B0: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x11B2); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xBF12, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x91B0, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_91B3:;
    /* $91B3: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x11B5); g_rts_target = 0; g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC0BE, 28)) g_cpu.S += 2;
if (g_cpu.S == (uint8_t)(_cbs - 2) && g_rts_target != 0 && g_rts_target != _rp) { call_by_address((uint16_t)(g_rts_target + 1)); }
if (g_cpu.S == _cbs && g_rts_target != 0 && g_rts_target != _rp) { call_by_address((uint16_t)(g_rts_target + 1)); return; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x91B3, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_91B6:;
    /* $91B6: EA */ maybe_trigger_vblank(2); /* NOP */
label_91B7:;
    /* $91B7: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x20) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_91B9:;
    /* $91B9: BE */ maybe_trigger_vblank(4); g_cpu.X = nes_read((0xF1C0 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.X);
label_91BC:;
    /* $91BC: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x20) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_91BE:;
    /* $91BE: F1 */ maybe_trigger_vblank(5); { uint8_t m=nes_read((nes_read16zp(0xB0) + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_91C0:;
    /* $91C0: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xB1C8 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_91C3:;
    /* $91C3: 8D */ maybe_trigger_vblank(4); nes_write(0x0180, g_cpu.A);
label_91C6:;
    /* $91C6: 8A */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_91C7:;
    /* $91C7: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_91B8_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_91B8_b28");
#endif
label_91B8:;
    /* $91B8: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x11BA); g_rts_target = 0; g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xC0BE, 28)) g_cpu.S += 2;
if (g_cpu.S == (uint8_t)(_cbs - 2) && g_rts_target != 0 && g_rts_target != _rp) { call_by_address((uint16_t)(g_rts_target + 1)); }
if (g_cpu.S == _cbs && g_rts_target != 0 && g_rts_target != _rp) { call_by_address((uint16_t)(g_rts_target + 1)); return; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x91B8, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_91BB:;
    /* $91BB: F1 */ maybe_trigger_vblank(5); { uint8_t m=nes_read((nes_read16zp(0xB1) + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_91BD:;
    /* $91BD: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x11BF); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB0F1, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x91BD, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_91C0:;
    /* $91C0: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xB1C8 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_91C3:;
    /* $91C3: 8D */ maybe_trigger_vblank(4); nes_write(0x0180, g_cpu.A);
label_91C6:;
    /* $91C6: 8A */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_91C7:;
    /* $91C7: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_91BD_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_91BD_b28");
#endif
label_91BD:;
    /* $91BD: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x11BF); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xB0F1, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x91BD, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_91C0:;
    /* $91C0: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0xB1C8 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_91C3:;
    /* $91C3: 8D */ maybe_trigger_vblank(4); nes_write(0x0180, g_cpu.A);
label_91C6:;
    /* $91C6: 8A */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_91C7:;
    /* $91C7: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A06F_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A06F_b28");
#endif
label_A06F:;
    /* $A06F: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_A070:;
    /* $A070: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A103_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A103_b28");
#endif
label_A103:;
    /* $A103: AE */ maybe_trigger_vblank(4); g_cpu.X = nes_read(0x0514); FLAG_NZ(g_cpu.X);
label_A106:;
    /* $A106: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x0510); FLAG_NZ(g_cpu.A);
label_A109:;
    /* $A109: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_A10A:;
    /* $A10A: FD */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x6074 + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A10D:;
    /* $A10D: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_A10E:;
    /* $A10E: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x0511); FLAG_NZ(g_cpu.A);
label_A111:;
    /* $A111: FD */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x6086 + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A114:;
    /* $A114: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) goto label_A123;
label_A116:;
    /* $A116: 48 */ maybe_trigger_vblank(3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_A117:;
    /* $A117: 98 */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_A118:;
    /* $A118: 49 */ maybe_trigger_vblank(2); g_cpu.A ^= 0xFF; FLAG_NZ(g_cpu.A);
label_A11A:;
    /* $A11A: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x01 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x01); g_cpu.A=r&0xFF; }
label_A11C:;
    /* $A11C: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_A11D:;
    /* $A11D: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A11E:;
    /* $A11E: 49 */ maybe_trigger_vblank(2); g_cpu.A ^= 0xFF; FLAG_NZ(g_cpu.A);
label_A120:;
    /* $A120: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x00 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x00); g_cpu.A=r&0xFF; }
label_A122:;
    /* $A122: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_A123:;
    /* $A123: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_A165;
label_A125:;
    /* $A125: 98 */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_A126:;
    /* $A126: E9 */ maybe_trigger_vblank(2); { uint8_t m=0x02; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A128:;
    /* $A128: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_A12F;
label_A12A:;
    /* $A12A: ED */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x050E); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A12D:;
    /* $A12D: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) goto label_A165;
label_A12F:;
    /* $A12F: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x0512); FLAG_NZ(g_cpu.A);
label_A132:;
    /* $A132: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_A133:;
    /* $A133: FD */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x6098 + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A136:;
    /* $A136: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_A137:;
    /* $A137: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x0513); FLAG_NZ(g_cpu.A);
label_A13A:;
    /* $A13A: FD */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x60AA + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A13D:;
    /* $A13D: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) goto label_A14C;
label_A13F:;
    /* $A13F: 48 */ maybe_trigger_vblank(3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_A140:;
    /* $A140: 98 */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_A141:;
    /* $A141: 49 */ maybe_trigger_vblank(2); g_cpu.A ^= 0xFF; FLAG_NZ(g_cpu.A);
label_A143:;
    /* $A143: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x01 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x01); g_cpu.A=r&0xFF; }
label_A145:;
    /* $A145: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_A146:;
    /* $A146: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A147:;
    /* $A147: 49 */ maybe_trigger_vblank(2); g_cpu.A ^= 0xFF; FLAG_NZ(g_cpu.A);
label_A149:;
    /* $A149: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x00 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x00); g_cpu.A=r&0xFF; }
label_A14B:;
    /* $A14B: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_A14C:;
    /* $A14C: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_A165;
label_A14E:;
    /* $A14E: 98 */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_A14F:;
    /* $A14F: E9 */ maybe_trigger_vblank(2); { uint8_t m=0x02; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A151:;
    /* $A151: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_A158;
label_A153:;
    /* $A153: ED */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x050F); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A156:;
    /* $A156: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) goto label_A165;
label_A158:;
    /* $A158: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x02; FLAG_NZ(g_cpu.Y);
label_A15A:;
    /* $A15A: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x27) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A15C:;
    /* $A15C: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0x20; FLAG_NZ(g_cpu.A);
label_A15E:;
    /* $A15E: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_A165;
label_A160:;
    /* $A160: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x61CA + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A163:;
    /* $A163: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_A167;
label_A165:;
    /* $A165: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_A166:;
    /* $A166: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A167:;
    /* $A167: 48 */ maybe_trigger_vblank(3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_A168:;
    /* $A168: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x016A); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x8221, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA168, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A16B:;
    /* $A16B: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x016D); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x85EB, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA16B, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A16E:;
    /* $A16E: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A16F:;
    /* $A16F: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0171); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x85BA, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA16F, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A172:;
    /* $A172: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_A177;
label_A174:;
    /* $A174: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8561, 28); return;
label_A177:;
    /* $A177: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8565, 28); return;
}

void func_A17A_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A17A_b28");
#endif
label_A17A:;
    /* $A17A: AE */ maybe_trigger_vblank(4); g_cpu.X = nes_read(0x0514); FLAG_NZ(g_cpu.X);
label_A17D:;
    /* $A17D: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x0510); FLAG_NZ(g_cpu.A);
label_A180:;
    /* $A180: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_A181:;
    /* $A181: FD */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x6074 + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A184:;
    /* $A184: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_A185:;
    /* $A185: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x0511); FLAG_NZ(g_cpu.A);
label_A188:;
    /* $A188: FD */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x6086 + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A18B:;
    /* $A18B: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) goto label_A19A;
label_A18D:;
    /* $A18D: 48 */ maybe_trigger_vblank(3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_A18E:;
    /* $A18E: 98 */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_A18F:;
    /* $A18F: 49 */ maybe_trigger_vblank(2); g_cpu.A ^= 0xFF; FLAG_NZ(g_cpu.A);
label_A191:;
    /* $A191: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x01 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x01); g_cpu.A=r&0xFF; }
label_A193:;
    /* $A193: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_A194:;
    /* $A194: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A195:;
    /* $A195: 49 */ maybe_trigger_vblank(2); g_cpu.A ^= 0xFF; FLAG_NZ(g_cpu.A);
label_A197:;
    /* $A197: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x00 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x00); g_cpu.A=r&0xFF; }
label_A199:;
    /* $A199: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_A19A:;
    /* $A19A: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_A1DC;
label_A19C:;
    /* $A19C: 98 */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_A19D:;
    /* $A19D: E9 */ maybe_trigger_vblank(2); { uint8_t m=0x07; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A19F:;
    /* $A19F: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_A1A6;
label_A1A1:;
    /* $A1A1: ED */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x050E); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A1A4:;
    /* $A1A4: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) goto label_A1DC;
label_A1A6:;
    /* $A1A6: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x0512); FLAG_NZ(g_cpu.A);
label_A1A9:;
    /* $A1A9: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_A1AA:;
    /* $A1AA: FD */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x6098 + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A1AD:;
    /* $A1AD: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_A1AE:;
    /* $A1AE: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x0513); FLAG_NZ(g_cpu.A);
label_A1B1:;
    /* $A1B1: FD */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x60AA + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A1B4:;
    /* $A1B4: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) goto label_A1C3;
label_A1B6:;
    /* $A1B6: 48 */ maybe_trigger_vblank(3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_A1B7:;
    /* $A1B7: 98 */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_A1B8:;
    /* $A1B8: 49 */ maybe_trigger_vblank(2); g_cpu.A ^= 0xFF; FLAG_NZ(g_cpu.A);
label_A1BA:;
    /* $A1BA: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x01 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x01); g_cpu.A=r&0xFF; }
label_A1BC:;
    /* $A1BC: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_A1BD:;
    /* $A1BD: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A1BE:;
    /* $A1BE: 49 */ maybe_trigger_vblank(2); g_cpu.A ^= 0xFF; FLAG_NZ(g_cpu.A);
label_A1C0:;
    /* $A1C0: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0x00 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0x00); g_cpu.A=r&0xFF; }
label_A1C2:;
    /* $A1C2: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_A1C3:;
    /* $A1C3: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_A1DC;
label_A1C5:;
    /* $A1C5: 98 */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_A1C6:;
    /* $A1C6: E9 */ maybe_trigger_vblank(2); { uint8_t m=0x07; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A1C8:;
    /* $A1C8: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_A1CF;
label_A1CA:;
    /* $A1CA: ED */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x050F); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A1CD:;
    /* $A1CD: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) goto label_A1DC;
label_A1CF:;
    /* $A1CF: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x02; FLAG_NZ(g_cpu.Y);
label_A1D1:;
    /* $A1D1: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x27) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A1D3:;
    /* $A1D3: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0x20; FLAG_NZ(g_cpu.A);
label_A1D5:;
    /* $A1D5: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_A1DC;
label_A1D7:;
    /* $A1D7: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x61CA + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A1DA:;
    /* $A1DA: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_A1DE;
label_A1DC:;
    /* $A1DC: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_A1DD:;
    /* $A1DD: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A1DE:;
    /* $A1DE: 48 */ maybe_trigger_vblank(3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_A1DF:;
    /* $A1DF: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01E1); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x85EB, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA1DF, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A1E2:;
    /* $A1E2: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A1E3:;
    /* $A1E3: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x01E5); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x85BA, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA1E3, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A1E6:;
    /* $A1E6: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_A1EB;
label_A1E8:;
    /* $A1E8: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8561, 28); return;
label_A1EB:;
    /* $A1EB: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8565, 28); return;
}

void func_A35D_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A35D_b28");
#endif
label_A35D:;
    /* $A35D: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x035F); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x86B0, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA35D, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A360:;
    /* $A360: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0362); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x870F, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA360, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A363:;
    /* $A363: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0365); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x85D4, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA363, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A366:;
    /* $A366: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x02; FLAG_NZ(g_cpu.Y);
label_A368:;
    /* $A368: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x27) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A36A:;
    /* $A36A: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0xC0; FLAG_NZ(g_cpu.A);
label_A36C:;
    /* $A36C: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_A376;
label_A36E:;
    /* $A36E: AD */ maybe_trigger_vblank(4); g_cpu.A = nes_read(0x0508); FLAG_NZ(g_cpu.A);
label_A371:;
    /* $A371: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0373); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x85BA, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA371, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A374:;
    /* $A374: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) goto label_A379;
label_A376:;
    /* $A376: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8578, 28); return;
label_A379:;
    /* $A379: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x8565, 28); return;
}

void func_8CDB_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8CDB_b28");
#endif
label_8CDB:;
    /* $8CDB: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x9C5F + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8CDE:;
    /* $8CDE: 8D */ maybe_trigger_vblank(4); nes_write(0x056D, g_cpu.A);
label_8CE1:;
    /* $8CE1: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x8A4F + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8CE4:;
    /* $8CE4: 85 */ maybe_trigger_vblank(3); nes_write(0x16, g_cpu.A);
label_8CE6:;
    /* $8CE6: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x8A1E + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8CE9:;
    /* $8CE9: 85 */ maybe_trigger_vblank(3); nes_write(0x17, g_cpu.A);
label_8CEB:;
    /* $8CEB: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xEE; FLAG_NZ(g_cpu.A);
label_8CED:;
    /* $8CED: 85 */ maybe_trigger_vblank(3); nes_write(0x18, g_cpu.A);
label_8CEF:;
    /* $8CEF: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x67; FLAG_NZ(g_cpu.A);
label_8CF1:;
    /* $8CF1: 85 */ maybe_trigger_vblank(3); nes_write(0x19, g_cpu.A);
label_8CF3:;
    /* $8CF3: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0CF5); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F7F6(); g_code_window_base = _swb; }
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8CF3, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8CF6:;
    /* $8CF6: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xEE; FLAG_NZ(g_cpu.A);
label_8CF8:;
    /* $8CF8: 85 */ maybe_trigger_vblank(3); nes_write(0x18, g_cpu.A);
label_8CFA:;
    /* $8CFA: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x67; FLAG_NZ(g_cpu.A);
label_8CFC:;
    /* $8CFC: 85 */ maybe_trigger_vblank(3); nes_write(0x19, g_cpu.A);
label_8CFE:;
    /* $8CFE: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_8D00:;
    /* $8D00: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x00; FLAG_NZ(g_cpu.X);
label_8D02:;
    /* $8D02: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x18) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8D04:;
    /* $8D04: 9D */ maybe_trigger_vblank(5); nes_write((0x7A00 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8D07:;
    /* $8D07: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_8D08:;
    /* $8D08: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x18) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8D0A:;
    /* $8D0A: 9D */ maybe_trigger_vblank(5); nes_write((0x7B00 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8D0D:;
    /* $8D0D: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_8D0E:;
    /* $8D0E: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x18) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8D10:;
    /* $8D10: 9D */ maybe_trigger_vblank(5); nes_write((0x7C00 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8D13:;
    /* $8D13: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_8D14:;
    /* $8D14: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x18) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8D16:;
    /* $8D16: 9D */ maybe_trigger_vblank(5); nes_write((0x7D00 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8D19:;
    /* $8D19: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_8D1A:;
    /* $8D1A: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_8D1E;
label_8D1C:;
    /* $8D1C: E6 */ maybe_trigger_vblank(5); { uint16_t a=0x19; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8D1E:;
    /* $8D1E: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_8D1F:;
    /* $8D1F: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8D02;
    }
label_8D21:;
    /* $8D21: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x6C2E + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8D24:;
    /* $8D24: 9D */ maybe_trigger_vblank(5); nes_write((0x7F00 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8D27:;
    /* $8D27: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_8D28:;
    /* $8D28: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8D21;
    }
label_8D2A:;
    /* $8D2A: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x00; FLAG_NZ(g_cpu.Y);
label_8D2C:;
    /* $8D2C: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x6BEE + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8D2F:;
    /* $8D2F: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_8D30:;
    /* $8D30: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_8D31:;
    /* $8D31: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_8D32:;
    /* $8D32: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_8D33:;
    /* $8D33: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_8D34:;
    /* $8D34: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_8D35:;
    /* $8D35: 9D */ maybe_trigger_vblank(5); nes_write((0x7E00 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8D38:;
    /* $8D38: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_8D39:;
    /* $8D39: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x6BEE + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8D3C:;
    /* $8D3C: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_8D3D:;
    /* $8D3D: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_8D3E:;
    /* $8D3E: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_8D3F:;
    /* $8D3F: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_8D40:;
    /* $8D40: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0x03; FLAG_NZ(g_cpu.A);
label_8D42:;
    /* $8D42: 9D */ maybe_trigger_vblank(5); nes_write((0x7E00 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8D45:;
    /* $8D45: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_8D46:;
    /* $8D46: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x6BEE + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8D49:;
    /* $8D49: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_8D4A:;
    /* $8D4A: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_8D4B:;
    /* $8D4B: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0x03; FLAG_NZ(g_cpu.A);
label_8D4D:;
    /* $8D4D: 9D */ maybe_trigger_vblank(5); nes_write((0x7E00 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8D50:;
    /* $8D50: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_8D51:;
    /* $8D51: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x6BEE + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8D54:;
    /* $8D54: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0x03; FLAG_NZ(g_cpu.A);
label_8D56:;
    /* $8D56: 9D */ maybe_trigger_vblank(5); nes_write((0x7E00 + g_cpu.X) & 0xFFFF, g_cpu.A);
label_8D59:;
    /* $8D59: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_8D5A:;
    /* $8D5A: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_8D5B:;
    /* $8D5B: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8D2C;
    }
label_8D5D:;
    /* $8D5D: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_8221_b28_body(int _entry) {
    switch (_entry) {
        case 1: goto label_822D;
    }
label_8221:;
    /* $8221: 0D */ maybe_trigger_vblank(4); g_cpu.A |= nes_read(0x8566); FLAG_NZ(g_cpu.A);
label_8224:;
    /* $8224: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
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
    /* $8265: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0267); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA309, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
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
    /* $826C: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x026E); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xA288, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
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

void func_8221_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8221_b28");
#endif
    func_8221_b28_body(0);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_822D_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_822D_b28");
#endif
    func_8221_b28_body(1);
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
}

void func_A5EB_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A5EB_b28");
#endif
label_A5EB:;
    /* $A5EB: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x6E); FLAG_NZ(g_cpu.X);
label_A5ED:;
    /* $A5ED: AC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read(0x0514); FLAG_NZ(g_cpu.Y);
label_A5F0:;
    /* $A5F0: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x6074 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A5F3:;
    /* $A5F3: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_A5F4:;
    /* $A5F4: F9 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x6074 + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A5F7:;
    /* $A5F7: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x6086 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A5FA:;
    /* $A5FA: F9 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x6086 + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A5FD:;
    /* $A5FD: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0x80; FLAG_NZ(g_cpu.A);
label_A5FF:;
    /* $A5FF: 09 */ maybe_trigger_vblank(2); g_cpu.A |= 0x40; FLAG_NZ(g_cpu.A);
label_A601:;
    /* $A601: 8D */ maybe_trigger_vblank(4); nes_write(0x050D, g_cpu.A);
label_A604:;
    /* $A604: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A578_b28(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A578_b28");
#endif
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
    /* $A58D: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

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
    /* $A5A2: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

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
    /* $A5AF: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x05B1); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0xCCA7, 28)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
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
    /* $A5B9: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

