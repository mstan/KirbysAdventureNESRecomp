/* kirbys-adventure_full_bank08_part03.c — PRG bank 8 function bodies (sub-part 3).
 * STANDALONE translation unit — compiled independently (in
 * parallel with every other bank part/sub-part and the
 * umbrella kirbys-adventure_full.c). Do not compile as part of another TU or
 * edit directly; the source of truth is the recompiler's
 * code_generator.c. Renamed to drop the _partNN suffix if
 * this bank turned out to fit in a single sub-part. */

#include "kirbys-adventure_full_decls.h"

void func_A804_b8(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A804_b8");
#endif
label_A804:;
    /* $A804: B2 */ maybe_trigger_vblank(2); /* ILLEGAL $B2 — skip 1 */
label_A805:;
    /* $A805: EB */ maybe_trigger_vblank(2); { uint8_t m=0x2A; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A807:;
    /* $A807: 8A */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_A808:;
    /* $A808: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_A81D; }
label_A80A:;
    /* $A80A: 75 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x75 + g_cpu.X) & 0xFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A80C:;
    /* $A80C: 25 */ maybe_trigger_vblank(3); g_cpu.A &= nes_read(0x09); FLAG_NZ(g_cpu.A);
label_A80E:;
    /* $A80E: 75 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x75 + g_cpu.X) & 0xFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A810:;
    /* $A810: 75 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x05 + g_cpu.X) & 0xFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A812:;
    /* $A812: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x00 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A814:;
    /* $A814: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x05 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A816:;
    /* $A816: 07 */ maybe_trigger_vblank(5); { uint16_t a=0x08; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A818:;
    /* $A818: 06 */ maybe_trigger_vblank(5); { uint16_t a=0x95; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A81A:;
    /* $A81A: D9 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xC616 + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A81D:;
    /* $A81D: B7 */ maybe_trigger_vblank(4); g_cpu.A = g_cpu.X = nes_read((0x32 + g_cpu.Y) & 0xFF); FLAG_NZ(g_cpu.A);
label_A81F:;
    /* $A81F: 95 */ maybe_trigger_vblank(4); nes_write((0x2E + g_cpu.X) & 0xFF, g_cpu.A);
label_A821:;
    /* $A821: 36 */ maybe_trigger_vblank(6); { uint16_t a=(0x20 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A823:;
    /* $A823: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_A824:;
    /* $A824: 33 */ maybe_trigger_vblank(8); { uint16_t a=(nes_read16zp(0x1D) + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_A826:;
    /* $A826: 6B */ maybe_trigger_vblank(2); { g_cpu.A &= 0x2F; uint8_t c=g_cpu.C; g_cpu.A=((g_cpu.A>>1)|(c<<7))&0xFF; FLAG_NZ(g_cpu.A); g_cpu.C=(g_cpu.A>>6)&1; g_cpu.V=(((g_cpu.A>>6)&1)^((g_cpu.A>>5)&1)); }
label_A828:;
    /* $A828: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0x01); FLAG_NZ(g_cpu.A);
label_A82A:;
    /* $A82A: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xA82A); return;
}

void func_BC9A_b8(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BC9A_b8");
#endif
label_BC9A:;
    /* $BC9A: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xBC9A); return;
}

void func_8153_b8(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8153_b8");
#endif
label_8153:;
    /* $8153: 19 */ maybe_trigger_vblank(4); g_cpu.A |= nes_read((0x2908 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8156:;
    /* $8156: 1A */ maybe_trigger_vblank(2); /* NOP */
label_8157:;
    /* $8157: 61 */ maybe_trigger_vblank(6); { uint8_t m=nes_read(nes_read16zp((0x66 + g_cpu.X) & 0xFF)); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8159:;
    /* $8159: 65 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x1B); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_815B:;
    /* $815B: 66 */ maybe_trigger_vblank(5); { uint16_t a=0x65; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_815D:;
    /* $815D: 42 */ maybe_trigger_vblank(2); /* ILLEGAL $42 — skip 1 */
label_815E:;
    /* $815E: 28 */ maybe_trigger_vblank(4); { g_cpu.S++; uint8_t p = g_ram[0x100 + g_cpu.S];
  g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1;
  g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
label_815F:;
    /* $815F: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x06 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_8161:;
    /* $8161: 44 */ maybe_trigger_vblank(3); (void)nes_read(0x65); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8163:;
    /* $8163: 1B */ maybe_trigger_vblank(7); { uint16_t a=(0x1C02 + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8166:;
    /* $8166: 66 */ maybe_trigger_vblank(5); { uint16_t a=0x08; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8168:;
    /* $8168: 28 */ maybe_trigger_vblank(4); { g_cpu.S++; uint8_t p = g_ram[0x100 + g_cpu.S];
  g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1;
  g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
label_8169:;
    /* $8169: 09 */ maybe_trigger_vblank(2); g_cpu.A |= 0x01; FLAG_NZ(g_cpu.A);
label_816B:;
    /* $816B: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_816C:;
    /* $816C: 1B */ maybe_trigger_vblank(7); { uint16_t a=(0x0262 + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_816F:;
    /* $816F: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x1C + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8171:;
    /* $8171: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x0173); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x1143, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x8171, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_8174:;
    /* $8174: 21 */ maybe_trigger_vblank(6); g_cpu.A &= nes_read(nes_read16zp((0x07 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8176:;
    /* $8176: 11 */ maybe_trigger_vblank(5); g_cpu.A |= nes_read((nes_read16zp(0x22) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8178:;
    /* $8178: 13 */ maybe_trigger_vblank(8); { uint16_t a=(nes_read16zp(0x03) + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_817A:;
    /* $817A: 0B */ maybe_trigger_vblank(2); g_cpu.A &= 0x0C; FLAG_NZ(g_cpu.A); g_cpu.C=(g_cpu.A>>7)&1;
label_817C:;
    /* $817C: 04 */ maybe_trigger_vblank(3); (void)nes_read(0x18); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_817E:;
    /* $817E: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x19 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_8180:;
    /* $8180: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0x05; FLAG_NZ(g_cpu.A);
label_8182:;
    /* $8182: 19 */ maybe_trigger_vblank(4); g_cpu.A |= nes_read((0x031A + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8185:;
    /* $8185: 0B */ maybe_trigger_vblank(2); g_cpu.A &= 0x06; FLAG_NZ(g_cpu.A); g_cpu.C=(g_cpu.A>>7)&1;
label_8187:;
    /* $8187: 2B */ maybe_trigger_vblank(2); g_cpu.A &= 0x2D; FLAG_NZ(g_cpu.A); g_cpu.C=(g_cpu.A>>7)&1;
label_8189:;
    /* $8189: 2C */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x2D06); g_cpu.Z=(g_cpu.A&m)?0:1; g_cpu.N=(m>>7)&1; g_cpu.V=(m>>6)&1; }
label_818C:;
    /* $818C: 33 */ maybe_trigger_vblank(8); { uint16_t a=(nes_read16zp(0x26) + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_818E:;
    /* $818E: 34 */ maybe_trigger_vblank(4); (void)nes_read((0x34 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8190:;
    /* $8190: 1E */ maybe_trigger_vblank(7); { uint16_t a=(0x4126 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8193:;
    /* $8193: 1E */ maybe_trigger_vblank(7); { uint16_t a=(0x0034 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8196:;
    /* $8196: 26 */ maybe_trigger_vblank(5); { uint16_t a=0x22; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8198:;
    /* $8198: 34 */ maybe_trigger_vblank(4); (void)nes_read((0x01 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_819A:;
    /* $819A: 1E */ maybe_trigger_vblank(7); { uint16_t a=(0xFF35 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_819D:;
    /* $819D: 07 */ maybe_trigger_vblank(5); { uint16_t a=0x01; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_819F:;
    /* $819F: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x00 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_81A1:;
    /* $81A1: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_81A2:;
    /* $81A2: EE */ maybe_trigger_vblank(6); { uint16_t a=0x2A2B; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_81A5:;
    /* $81A5: 0C */ maybe_trigger_vblank(4); (void)nes_read(0xD1E4); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_81A8:;
    /* $81A8: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x81A8); return;
}

void func_A047_b8(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A047_b8");
#endif
label_A047:;
    /* $A047: 24 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x8F); g_cpu.Z=(g_cpu.A&m)?0:1; g_cpu.N=(m>>7)&1; g_cpu.V=(m>>6)&1; }
label_A049:;
    /* $A049: 23 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x0E + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_A04B:;
    /* $A04B: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { maybe_trigger_vblank(1); goto label_A073; }
label_A04D:;
    /* $A04D: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x23 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A04F:;
    /* $A04F: 3F */ maybe_trigger_vblank(7); { uint16_t a=(0xFF0E + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_A052:;
    /* $A052: 04 */ maybe_trigger_vblank(3); (void)nes_read(0x01); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A054:;
    /* $A054: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x08 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A056:;
    /* $A056: 0C */ maybe_trigger_vblank(4); (void)nes_read(0x6A11); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A059:;
    /* $A059: BA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.S; FLAG_NZ(g_cpu.X);
label_A05A:;
    /* $A05A: E3 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x3A + g_cpu.X) & 0xFF); uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_A05C:;
    /* $A05C: 8A */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_A05D:;
    /* $A05D: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0xF5); FLAG_NZ(g_cpu.X);
label_A05F:;
    /* $A05F: 92 */ maybe_trigger_vblank(2); /* ILLEGAL $92 — skip 1 */
label_A060:;
    /* $A060: 89 */ maybe_trigger_vblank(2); /* NOP */
label_A062:;
    /* $A062: 63 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xB6 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_A064:;
    /* $A064: C7 */ maybe_trigger_vblank(5); { uint16_t a=0x35; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_A066:;
    /* $A066: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x0A + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_A068:;
    /* $A068: 7A */ maybe_trigger_vblank(2); /* NOP */
label_A069:;
    /* $A069: 21 */ maybe_trigger_vblank(6); g_cpu.A &= nes_read(nes_read16zp((0x21 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A06B:;
    /* $A06B: 9F */ maybe_trigger_vblank(5); /* ILLEGAL $9F — skip 3 */
label_A06E:;
    /* $A06E: 5D */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0x9F34 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A071:;
    /* $A071: 61 */ maybe_trigger_vblank(6); { uint8_t m=nes_read(nes_read16zp((0x61 + g_cpu.X) & 0xFF)); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A073:;
    /* $A073: 9F */ maybe_trigger_vblank(5); /* ILLEGAL $9F — skip 3 */
label_A076:;
    /* $A076: AB */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.X = 0xAB; FLAG_NZ(g_cpu.A);
label_A078:;
    /* $A078: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x007A); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x0520, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA078, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A07B:;
    /* $A07B: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x00 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A07D:;
    /* $A07D: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x08 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A07F:;
    /* $A07F: 0D */ maybe_trigger_vblank(4); g_cpu.A |= nes_read(0xC510); FLAG_NZ(g_cpu.A);
label_A082:;
    /* $A082: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A083:;
    /* $A083: 28 */ maybe_trigger_vblank(4); { g_cpu.S++; uint8_t p = g_ram[0x100 + g_cpu.S];
  g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1;
  g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
label_A084:;
    /* $A084: 47 */ maybe_trigger_vblank(5); { uint16_t a=0xF4; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_A086:;
    /* $A086: 07 */ maybe_trigger_vblank(5); { uint16_t a=0xE6; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A088:;
    /* $A088: C3 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x68 + g_cpu.X) & 0xFF); uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_A08A:;
    /* $A08A: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A08B:;
    /* $A08B: 73 */ maybe_trigger_vblank(8); { uint16_t a=(nes_read16zp(0xB3) + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_A08D:;
    /* $A08D: 91 */ maybe_trigger_vblank(6); nes_write((nes_read16zp(0x17) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_A08F:;
    /* $A08F: 88 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A090:;
    /* $A090: D8 */ maybe_trigger_vblank(2); g_cpu.D = 0;
label_A091:;
    /* $A091: 58 */ maybe_trigger_vblank(2); g_cpu.I = 0;
label_A092:;
    /* $A092: 49 */ maybe_trigger_vblank(2); g_cpu.A ^= 0x9A; FLAG_NZ(g_cpu.A);
label_A094:;
    /* $A094: 0F */ maybe_trigger_vblank(6); { uint16_t a=0x5A50; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A097:;
    /* $A097: 04 */ maybe_trigger_vblank(3); (void)nes_read(0x58); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A099:;
    /* $A099: 5A */ maybe_trigger_vblank(2); /* NOP */
label_A09A:;
    /* $A09A: 9A */ maybe_trigger_vblank(2); g_cpu.S = g_cpu.X;
label_A09B:;
    /* $A09B: 09 */ maybe_trigger_vblank(2); g_cpu.A |= 0x09; FLAG_NZ(g_cpu.A);
label_A09D:;
    /* $A09D: 36 */ maybe_trigger_vblank(6); { uint16_t a=(0x2E + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A09F:;
    /* $A09F: 07 */ maybe_trigger_vblank(5); { uint16_t a=0x03; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A0A1:;
    /* $A0A1: 04 */ maybe_trigger_vblank(3); (void)nes_read(0x01); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A0A3:;
    /* $A0A3: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x07 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A0A5:;
    /* $A0A5: 0C */ maybe_trigger_vblank(4); (void)nes_read(0xF810); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A0A8:;
    /* $A0A8: B4 */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0x47 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.Y);
label_A0AA:;
    /* $A0AA: F9 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x8613 + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A0AD:;
    /* $A0AD: F2 */ maybe_trigger_vblank(2); /* ILLEGAL $F2 — skip 1 */
label_A0AE:;
    /* $A0AE: 77 */ maybe_trigger_vblank(6); { uint16_t a=(0xF7 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_A0B0:;
    /* $A0B0: 59 */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0xC355 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A0B3:;
    /* $A0B3: 98 */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_A0B4:;
    /* $A0B4: 59 */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0xD335 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A0B7:;
    /* $A0B7: 2F */ maybe_trigger_vblank(6); { uint16_t a=0x301C; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_A0BA:;
    /* $A0BA: 31 */ maybe_trigger_vblank(5); g_cpu.A &= nes_read((nes_read16zp(0xA5) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A0BC:;
    /* $A0BC: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0xA5); FLAG_NZ(g_cpu.A);
label_A0BE:;
    /* $A0BE: 46 */ maybe_trigger_vblank(5); { uint16_t a=0x6A; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_A0C0:;
    /* $A0C0: 31 */ maybe_trigger_vblank(5); g_cpu.A &= nes_read((nes_read16zp(0xA5) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A0C2:;
    /* $A0C2: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x2E); FLAG_NZ(g_cpu.A);
label_A0C4:;
    /* $A0C4: 30 */ maybe_trigger_vblank(2); if (g_cpu.N) {
    maybe_trigger_vblank(1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_A06B;
    }
label_A0C6:;
    /* $A0C6: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x08); FLAG_NZ(g_cpu.A);
label_A0C8:;
    /* $A0C8: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_A0C9:;
    /* $A0C9: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_A0CA:;
    /* $A0CA: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x05 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A0CC:;
    /* $A0CC: 07 */ maybe_trigger_vblank(5); { uint16_t a=0x09; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A0CE:;
    /* $A0CE: 0C */ maybe_trigger_vblank(4); (void)nes_read(0x0E0D); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A0D1:;
    /* $A0D1: 97 */ maybe_trigger_vblank(4); nes_write((0xF9 + g_cpu.Y) & 0xFF, g_cpu.A & g_cpu.X); /* SAX */
label_A0D3:;
    /* $A0D3: 67 */ maybe_trigger_vblank(5); { uint16_t a=0x1C; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_A0D5:;
    /* $A0D5: D9 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xB517 + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A0D8:;
    /* $A0D8: 84 */ maybe_trigger_vblank(3); nes_write(0xE4, g_cpu.Y);
label_A0DA:;
    /* $A0DA: C4 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0xF4); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A0DC:;
    /* $A0DC: 80 */ maybe_trigger_vblank(2); /* NOP */
label_A0DE:;
    /* $A0DE: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x59 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_A0E0:;
    /* $A0E0: 59 */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0x0259 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A0E3:;
    /* $A0E3: 07 */ maybe_trigger_vblank(5); { uint16_t a=0x03; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A0E5:;
    /* $A0E5: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xA0E5); return;
}

void func_97BC_b8(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_97BC_b8");
#endif
label_97BC:;
    /* $97BC: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x2E + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_97BE:;
    /* $97BE: 2F */ maybe_trigger_vblank(6); { uint16_t a=0x2626; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_97C1:;
    /* $97C1: 22 */ maybe_trigger_vblank(2); /* ILLEGAL $22 — skip 1 */
label_97C2:;
    /* $97C2: 32 */ maybe_trigger_vblank(2); /* ILLEGAL $32 — skip 1 */
label_97C3:;
    /* $97C3: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x30 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_97C5:;
    /* $97C5: 31 */ maybe_trigger_vblank(5); g_cpu.A &= nes_read((nes_read16zp(0x25) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_97C7:;
    /* $97C7: 32 */ maybe_trigger_vblank(2); /* ILLEGAL $32 — skip 1 */
label_97C8:;
    /* $97C8: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x33 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_97CA:;
    /* $97CA: 34 */ maybe_trigger_vblank(4); (void)nes_read((0x22 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_97CC:;
    /* $97CC: 32 */ maybe_trigger_vblank(2); /* ILLEGAL $32 — skip 1 */
label_97CD:;
    /* $97CD: 62 */ maybe_trigger_vblank(2); /* ILLEGAL $62 — skip 1 */
label_97CE:;
    /* $97CE: 64 */ maybe_trigger_vblank(3); (void)nes_read(0x01); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_97D0:;
    /* $97D0: 26 */ maybe_trigger_vblank(5); { uint16_t a=0x35; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_97D2:;
    /* $97D2: 25 */ maybe_trigger_vblank(3); g_cpu.A &= nes_read(0x26); FLAG_NZ(g_cpu.A);
label_97D4:;
    /* $97D4: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x36 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_97D6:;
    /* $97D6: 26 */ maybe_trigger_vblank(5); { uint16_t a=0x62; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_97D8:;
    /* $97D8: 64 */ maybe_trigger_vblank(3); (void)nes_read(0x62); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_97DA:;
    /* $97DA: 6C */ maybe_trigger_vblank(5); { uint16_t _jt = nes_read16_jmpbug(0x1064); nes_trace_indirect_jump(0x97DA, _jt); maybe_trigger_vblank(2); call_by_address_tail(_jt, -1); return; }
}

void func_B7BC_b8(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B7BC_b8");
#endif
label_B7BC:;
    /* $B7BC: 7F */ maybe_trigger_vblank(7); { uint16_t a=(0xFFF7 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B7BF:;
    /* $B7BF: F7 */ maybe_trigger_vblank(6); { uint16_t a=(0xEF + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B7C1:;
    /* $B7C1: 57 */ maybe_trigger_vblank(6); { uint16_t a=(0xFB + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_B7C3:;
    /* $B7C3: 5F */ maybe_trigger_vblank(7); { uint16_t a=(0x55FF + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_B7C6:;
    /* $B7C6: FF */ maybe_trigger_vblank(7); { uint16_t a=(0x7F55 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B7C9:;
    /* $B7C9: D7 */ maybe_trigger_vblank(6); { uint16_t a=(0xFF + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_B7CB:;
    /* $B7CB: DF */ maybe_trigger_vblank(7); { uint16_t a=(0x17FF + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_B7CE:;
    /* $B7CE: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFF5F + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B7D1:;
    /* $B7D1: 7F */ maybe_trigger_vblank(7); { uint16_t a=(0xFFFF + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B7D4:;
    /* $B7D4: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFF5F + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B7D7:;
    /* $B7D7: 57 */ maybe_trigger_vblank(6); { uint16_t a=(0xFB + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_B7D9:;
    /* $B7D9: 5F */ maybe_trigger_vblank(7); { uint16_t a=(0xD7FF + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_B7DC:;
    /* $B7DC: DF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFFD + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_B7DF:;
    /* $B7DF: 7F */ maybe_trigger_vblank(7); { uint16_t a=(0xBFFF + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B7E2:;
    /* $B7E2: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFF55 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B7E5:;
    /* $B7E5: 55 */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0xDF + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_B7E7:;
    /* $B7E7: 55 */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0xE6 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_B7E9:;
    /* $B7E9: 15 */ maybe_trigger_vblank(4); g_cpu.A |= nes_read((0xFF + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_B7EB:;
    /* $B7EB: 55 */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0xFF + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_B7ED:;
    /* $B7ED: 7D */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x5CFF + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B7F0:;
    /* $B7F0: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFF5 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B7F3:;
    /* $B7F3: DF */ maybe_trigger_vblank(7); { uint16_t a=(0xF5FF + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_B7F6:;
    /* $B7F6: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFF57 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B7F9:;
    /* $B7F9: DF */ maybe_trigger_vblank(7); { uint16_t a=(0xC5FE + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_B7FC:;
    /* $B7FC: DC */ maybe_trigger_vblank(4); (void)nes_read((0xFFFF + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_B7FF:;
    /* $B7FF: 77 */ maybe_trigger_vblank(6); { uint16_t a=(0x20 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B801:;
    /* $B801: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1803); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x2008, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB801, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B804:;
    /* $B804: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xB804); return;
}

void func_8605_b8(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8605_b8");
#endif
label_8605:;
    /* $8605: 2D */ maybe_trigger_vblank(4); g_cpu.A &= nes_read(0x2D43); FLAG_NZ(g_cpu.A);
label_8608:;
    /* $8608: D7 */ maybe_trigger_vblank(6); { uint16_t a=(0xD8 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_860A:;
    /* $860A: C5 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x01); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_860C:;
    /* $860C: 2E */ maybe_trigger_vblank(6); { uint16_t a=0x2D06; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_860F:;
    /* $860F: 5D */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0xD92D + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8612:;
    /* $8612: DA */ maybe_trigger_vblank(2); /* NOP */
label_8613:;
    /* $8613: 2D */ maybe_trigger_vblank(4); g_cpu.A &= nes_read(0x8343); FLAG_NZ(g_cpu.A);
label_8616:;
    /* $8616: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x3E + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8618:;
    /* $8618: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x5D + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_861A:;
    /* $861A: 2D */ maybe_trigger_vblank(4); g_cpu.A &= nes_read(0x4341); FLAG_NZ(g_cpu.A);
label_861D:;
    /* $861D: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0x00; FLAG_NZ(g_cpu.A);
label_861F:;
    /* $861F: D3 */ maybe_trigger_vblank(8); { uint16_t a=(nes_read16zp(0x88) + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_8621:;
    /* $8621: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x1E + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8623:;
    /* $8623: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_8624:;
    /* $8624: D3 */ maybe_trigger_vblank(8); { uint16_t a=(nes_read16zp(0x29) + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_8626:;
    /* $8626: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x2F + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_8628:;
    /* $8628: 41 */ maybe_trigger_vblank(6); g_cpu.A ^= nes_read(nes_read16zp((0x07 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_862A:;
    /* $862A: 13 */ maybe_trigger_vblank(8); { uint16_t a=(nes_read16zp(0x10) + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_862C:;
    /* $862C: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0641), 8); return; }
label_862E:;
    /* $862E: 13 */ maybe_trigger_vblank(8); { uint16_t a=(nes_read16zp(0x10) + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8630:;
    /* $8630: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_8645; }
label_8632:;
    /* $8632: 87 */ maybe_trigger_vblank(3); nes_write(0x01, g_cpu.A & g_cpu.X); /* SAX */
label_8634:;
    /* $8634: 6A */ maybe_trigger_vblank(2); { uint8_t c=g_cpu.C; g_cpu.C=g_cpu.A&1; g_cpu.A=((g_cpu.A>>1)|(c<<7))&0xFF; FLAG_NZ(g_cpu.A); }
label_8635:;
    /* $8635: 23 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x18 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_8637:;
    /* $8637: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x59 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8639:;
    /* $8639: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_863A:;
    /* $863A: 85 */ maybe_trigger_vblank(3); nes_write(0x01, g_cpu.A);
label_863C:;
    /* $863C: 7A */ maybe_trigger_vblank(2); /* NOP */
label_863D:;
    /* $863D: 06 */ maybe_trigger_vblank(5); { uint16_t a=0x18; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_863F:;
    /* $863F: 59 */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0x1859 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8642:;
    /* $8642: 59 */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0x1859 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8645:;
    /* $8645: C6 */ maybe_trigger_vblank(5); { uint16_t a=0x01; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8647:;
    /* $8647: 89 */ maybe_trigger_vblank(2); /* NOP */
label_8649:;
    /* $8649: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x87 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_864B:;
    /* $864B: FF */ maybe_trigger_vblank(7); { uint16_t a=(0x0107 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_864E:;
    /* $864E: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x11 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8650:;
    /* $8650: 7A */ maybe_trigger_vblank(2); /* NOP */
label_8651:;
    /* $8651: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x03; FLAG_NZ(g_cpu.Y);
label_8653:;
    /* $8653: 2A */ maybe_trigger_vblank(2); { uint8_t c=g_cpu.C; g_cpu.C=(g_cpu.A>>7)&1; g_cpu.A=((g_cpu.A<<1)|c)&0xFF; FLAG_NZ(g_cpu.A); }
label_8654:;
    /* $8654: 0C */ maybe_trigger_vblank(4); (void)nes_read(0xD9E4); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8657:;
    /* $8657: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8657); return;
label_8658:; return;
label_8659:; return;
label_865B:; return;
label_865C:; return;
label_865D:; return;
label_865F:; return;
label_8660:; return;
label_8662:; return;
label_8664:; return;
label_8665:; return;
label_8667:; return;
label_8668:; return;
label_866A:; return;
label_866D:; return;
label_866E:; return;
label_8670:; return;
label_8671:; return;
label_8673:; return;
label_8674:; return;
label_8676:; return;
label_8678:; return;
label_867A:; return;
label_867C:; return;
label_867E:; return;
label_867F:; return;
label_8681:; return;
label_8683:; return;
label_8684:; return;
label_8687:; return;
label_8688:; return;
label_868B:; return;
label_868D:; return;
label_868F:; return;
label_8692:; return;
label_8695:; return;
label_8696:; return;
label_8699:; return;
label_869B:; return;
label_869D:; return;
label_86A0:; return;
label_86A2:; return;
label_86A4:; return;
label_86A6:; return;
label_86A7:; return;
label_86A9:; return;
label_86AB:; return;
label_86AD:; return;
label_86AF:; return;
label_86B1:; return;
label_86B3:; return;
label_86B5:; return;
label_86B7:; return;
label_86B8:; return;
label_86BA:; return;
label_86BC:; return;
label_86BD:; return;
label_86BF:; return;
label_86C0:; return;
label_86C2:; return;
label_86C5:; return;
label_86C8:; return;
label_86CA:; return;
label_86CC:; return;
label_86CE:; return;
label_86D1:; return;
label_86D3:; return;
label_86D6:; return;
label_86D7:; return;
label_86DA:; return;
label_86DB:; return;
label_86DC:; return;
label_86DE:; return;
label_86E0:; return;
label_86E1:; return;
label_86E3:; return;
label_86E5:; return;
label_86E7:; return;
label_86E8:; return;
label_86EA:; return;
label_86EC:; return;
label_86ED:; return;
label_86EF:; return;
label_86F0:; return;
label_86F1:; return;
label_86F4:; return;
label_86F5:; return;
label_86F7:; return;
label_86F9:; return;
label_86FA:; return;
label_86FB:; return;
label_86FD:; return;
label_86FE:; return;
label_8700:; return;
label_8701:; return;
label_8702:; return;
label_8704:; return;
label_8705:; return;
label_8706:; return;
label_8708:; return;
label_870A:; return;
label_870B:; return;
label_870C:; return;
label_870E:; return;
label_870F:; return;
label_8710:; return;
label_8711:; return;
label_8712:; return;
label_8713:; return;
label_8715:; return;
label_8717:; return;
label_8719:; return;
label_871A:; return;
label_871C:; return;
label_871D:; return;
label_871E:; return;
label_871F:; return;
label_8720:; return;
label_8722:; return;
label_8724:; return;
label_8726:; return;
label_8727:; return;
label_8729:; return;
label_872A:; return;
label_872B:; return;
label_872D:; return;
label_872E:; return;
label_8731:; return;
label_8733:; return;
label_8734:; return;
label_8735:; return;
label_8736:; return;
label_8738:; return;
label_873A:; return;
label_873C:; return;
label_873D:; return;
label_873E:; return;
label_873F:; return;
label_8741:; return;
label_8742:; return;
label_8743:; return;
label_8745:; return;
label_8747:; return;
label_8749:; return;
label_874A:; return;
label_874C:; return;
label_874E:; return;
label_8751:; return;
label_8754:; return;
label_8756:; return;
label_8758:; return;
label_8759:; return;
label_875B:; return;
label_875D:; return;
label_8760:; return;
label_8763:; return;
label_8765:; return;
label_8768:; return;
label_8769:; return;
label_876B:; return;
label_876C:; return;
label_876E:; return;
label_8770:; return;
label_8773:; return;
label_8775:; return;
label_8776:; return;
label_8777:; return;
label_8778:; return;
label_8779:; return;
label_877B:; return;
label_877C:; return;
label_877D:; return;
label_877F:; return;
label_8781:; return;
label_8783:; return;
label_8785:; return;
label_8786:; return;
label_8788:; return;
label_878A:; return;
label_878D:; return;
label_8790:; return;
label_8792:; return;
label_8795:; return;
label_8796:; return;
label_8797:; return;
label_8799:; return;
label_879B:; return;
label_879D:; return;
label_879E:; return;
label_87A1:; return;
label_87A3:; return;
label_87A6:; return;
label_87A8:; return;
label_87AA:; return;
label_87AC:; return;
label_87AD:; return;
label_87AF:; return;
label_87B0:; return;
label_87B2:; return;
label_87B5:; return;
label_87B8:; return;
label_87BA:; return;
label_87BB:; return;
label_87BC:; return;
label_87BD:; return;
label_87BF:; return;
label_87C0:; return;
label_87C2:; return;
label_87C4:; return;
label_87C7:; return;
label_87C9:; return;
label_87CC:; return;
label_87CE:; return;
label_87D1:; return;
label_87D3:; return;
label_87D5:; return;
label_87D7:; return;
label_87D9:; return;
label_87DC:; return;
label_87DE:; return;
label_87E0:; return;
label_87E3:; return;
label_87E5:; return;
label_87E6:; return;
label_87E9:; return;
label_87EB:; return;
label_87EE:; return;
label_87F0:; return;
label_87F3:; return;
label_87F5:; return;
label_87F7:; return;
label_87F9:; return;
label_87FB:; return;
label_87FD:; return;
label_8800:; return;
label_8802:; return;
label_8804:; return;
label_8806:; return;
label_8809:; return;
label_880B:; return;
label_880D:; return;
label_880E:; return;
label_8811:; return;
label_8813:; return;
label_8815:; return;
label_8817:; return;
label_881A:; return;
label_881C:; return;
label_881E:; return;
label_8821:; return;
label_8823:; return;
label_8826:; return;
label_8829:; return;
label_882C:; return;
label_882E:; return;
label_8830:; return;
label_8832:; return;
label_8833:; return;
label_886C:; return;
label_886E:; return;
label_8870:; return;
label_8873:; return;
label_8875:; return;
label_8877:; return;
label_8879:; return;
label_887B:; return;
label_887D:; return;
label_8880:; return;
label_8882:; return;
label_8884:; return;
label_8886:; return;
label_8889:; return;
label_888B:; return;
label_888D:; return;
label_888E:; return;
label_8891:; return;
label_8893:; return;
label_8895:; return;
label_8897:; return;
label_889A:; return;
label_889C:; return;
label_889E:; return;
label_88A1:; return;
label_88A3:; return;
label_88A6:; return;
label_88A9:; return;
label_88AC:; return;
label_88AE:; return;
label_88B0:; return;
label_88B2:; return;
label_88B3:; return;
label_88EC:; return;
label_88ED:; return;
label_88F0:; return;
label_88F2:; return;
label_88F4:; return;
label_88F5:; return;
label_88F7:; return;
label_88F9:; return;
label_88FB:; return;
label_88FE:; return;
label_8900:; return;
label_8901:; return;
label_8903:; return;
label_8905:; return;
label_8907:; return;
label_8909:; return;
label_890B:; return;
label_890E:; return;
label_8910:; return;
label_8912:; return;
label_8914:; return;
label_8917:; return;
label_8918:; return;
label_8919:; return;
label_891B:; return;
label_891C:; return;
label_891E:; return;
label_8921:; return;
label_8922:; return;
label_8924:; return;
label_8925:; return;
label_8926:; return;
label_8929:; return;
label_892B:; return;
label_892D:; return;
label_8930:; return;
label_8933:; return;
label_8935:; return;
label_8937:; return;
label_8938:; return;
label_893B:; return;
label_893E:; return;
label_8940:; return;
label_8942:; return;
label_8944:; return;
label_8946:; return;
label_8947:; return;
label_8949:; return;
label_894C:; return;
label_894E:; return;
label_8950:; return;
label_8953:; return;
label_8955:; return;
label_8958:; return;
label_895A:; return;
label_895D:; return;
label_895E:; return;
label_895F:; return;
label_8962:; return;
label_8963:; return;
label_8966:; return;
label_8967:; return;
label_896A:; return;
label_896D:; return;
label_896F:; return;
label_8971:; return;
label_8974:; return;
label_8976:; return;
label_8979:; return;
label_897C:; return;
label_897F:; return;
label_8980:; return;
label_8983:; return;
label_8984:; return;
label_8985:; return;
label_8988:; return;
label_8989:; return;
label_898B:; return;
label_898D:; return;
label_898F:; return;
label_8991:; return;
label_8993:; return;
label_8994:; return;
label_8997:; return;
label_8998:; return;
label_899A:; return;
label_899C:; return;
label_899F:; return;
label_89A1:; return;
label_89A2:; return;
label_89A4:; return;
label_89A7:; return;
label_89A8:; return;
label_89AA:; return;
label_89AC:; return;
label_89AE:; return;
label_89AF:; return;
label_89B1:; return;
label_89B2:; return;
label_89B4:; return;
label_89B6:; return;
label_89B8:; return;
label_89B9:; return;
label_89BB:; return;
label_89BC:; return;
label_89BE:; return;
label_89C0:; return;
label_89C2:; return;
label_89C4:; return;
label_89C6:; return;
label_89C8:; return;
label_89C9:; return;
label_89CA:; return;
label_89CB:; return;
label_89CD:; return;
label_89CE:; return;
label_89D1:; return;
label_89D3:; return;
label_89D5:; return;
label_89D6:; return;
label_89D7:; return;
label_89D8:; return;
label_89D9:; return;
label_89DC:; return;
label_89DD:; return;
label_89E0:; return;
label_89E2:; return;
label_89E3:; return;
label_89E5:; return;
label_89E8:; return;
label_89E9:; return;
label_89EB:; return;
label_89ED:; return;
label_89EE:; return;
label_89F1:; return;
label_89F2:; return;
label_89F4:; return;
label_89F5:; return;
label_89F6:; return;
label_89F9:; return;
label_89FB:; return;
label_89FD:; return;
label_89FF:; return;
label_8A00:; return;
label_8A02:; return;
label_8A04:; return;
label_8A05:; return;
label_8A08:; return;
label_8A09:; return;
label_8A0C:; return;
label_8A0E:; return;
label_8A10:; return;
label_8A12:; return;
label_8A14:; return;
label_8A15:; return;
label_8A17:; return;
label_8A19:; return;
label_8A1B:; return;
label_8A1D:; return;
label_8A20:; return;
label_8A22:; return;
label_8A23:; return;
label_8A25:; return;
label_8A26:; return;
label_8A28:; return;
label_8A29:; return;
label_8A2A:; return;
label_8A2C:; return;
label_8A2E:; return;
label_8A31:; return;
label_8A32:; return;
label_8A34:; return;
label_8A36:; return;
label_8A38:; return;
label_8A3A:; return;
label_8A3C:; return;
label_8A3D:; return;
label_8A3F:; return;
label_8A41:; return;
label_8A44:; return;
label_8A46:; return;
label_8A47:; return;
label_8A49:; return;
label_8A4A:; return;
label_8A4D:; return;
label_8A50:; return;
label_8A52:; return;
label_8A55:; return;
label_8A56:; return;
label_8A59:; return;
label_8A5A:; return;
label_8A5B:; return;
label_8A5C:; return;
label_8A5D:; return;
label_8A5E:; return;
label_8A5F:; return;
label_8A60:; return;
label_8A62:; return;
label_8A65:; return;
label_8A67:; return;
label_8A69:; return;
label_8A6C:; return;
label_8A6F:; return;
label_8A70:; return;
label_8A71:; return;
label_8A72:; return;
label_8A75:; return;
label_8A76:; return;
label_8A79:; return;
label_8A7A:; return;
label_8A7D:; return;
label_8A7E:; return;
label_8A81:; return;
label_8A84:; return;
label_8A86:; return;
label_8A87:; return;
label_8A88:; return;
label_8A8A:; return;
label_8A8D:; return;
label_8A8E:; return;
label_8A90:; return;
label_8A92:; return;
label_8A93:; return;
label_8A95:; return;
label_8A98:; return;
label_8A9B:; return;
label_8A9E:; return;
label_8AA0:; return;
label_8AA1:; return;
label_8AA2:; return;
label_8AA4:; return;
label_8AA6:; return;
label_8AA7:; return;
label_8AA9:; return;
label_8AAA:; return;
label_8AAC:; return;
label_8AAE:; return;
label_8AAF:; return;
label_8AB0:; return;
label_8AB1:; return;
label_8AB3:; return;
label_8AB6:; return;
label_8AB9:; return;
label_8ABC:; return;
label_8ABE:; return;
label_8ABF:; return;
label_8AC0:; return;
label_8AC3:; return;
label_8AC5:; return;
label_8AC6:; return;
label_8AC7:; return;
label_8AC9:; return;
label_8ACC:; return;
label_8ACE:; return;
label_8ACF:; return;
label_8AD2:; return;
label_8AD4:; return;
label_8AD5:; return;
label_8AD6:; return;
label_8AD9:; return;
label_8ADB:; return;
label_8ADD:; return;
label_8ADF:; return;
label_8AE1:; return;
label_8AE2:; return;
label_8AE4:; return;
label_8AE7:; return;
label_8AE9:; return;
label_8AEB:; return;
label_8AEC:; return;
label_8AEE:; return;
label_8AF1:; return;
label_8AF3:; return;
label_8AF5:; return;
label_8AF7:; return;
label_8AF9:; return;
label_8AFB:; return;
label_8AFD:; return;
label_8AFF:; return;
label_8B01:; return;
label_8B03:; return;
label_8B06:; return;
label_8B09:; return;
label_8B0B:; return;
label_8B0E:; return;
label_8B0F:; return;
label_8B11:; return;
label_8B13:; return;
label_8B14:; return;
label_8B16:; return;
label_8B17:; return;
label_8B19:; return;
label_8B1B:; return;
label_8B1E:; return;
label_8B20:; return;
label_8B22:; return;
label_8B24:; return;
label_8B27:; return;
label_8B29:; return;
label_8B2B:; return;
label_8B2C:; return;
label_8B2F:; return;
label_8B30:; return;
label_8B31:; return;
label_8B33:; return;
label_8B36:; return;
label_8B38:; return;
label_8B3A:; return;
label_8B3C:; return;
label_8B3E:; return;
label_8B3F:; return;
label_8B41:; return;
label_8B44:; return;
label_8B46:; return;
label_8B47:; return;
label_8B49:; return;
label_8B4B:; return;
label_8B4E:; return;
label_8B50:; return;
label_8B51:; return;
label_8B54:; return;
label_8B56:; return;
label_8B58:; return;
label_8B5A:; return;
label_8B5C:; return;
label_8B5D:; return;
label_8B5F:; return;
label_8B62:; return;
label_8B64:; return;
label_8B66:; return;
label_8B67:; return;
label_8B69:; return;
label_8B6C:; return;
label_8B6E:; return;
label_8B70:; return;
label_8B72:; return;
label_8B74:; return;
label_8B76:; return;
label_8B78:; return;
label_8B7A:; return;
label_8B7C:; return;
label_8B7E:; return;
label_8B81:; return;
label_8B84:; return;
label_8B86:; return;
label_8B89:; return;
label_8B8A:; return;
label_8B8C:; return;
label_8B8E:; return;
label_8B8F:; return;
label_8B91:; return;
label_8B92:; return;
label_8B94:; return;
label_8B96:; return;
label_8B99:; return;
label_8B9B:; return;
label_8B9D:; return;
label_8B9F:; return;
label_8BA2:; return;
label_8BA4:; return;
label_8BA6:; return;
label_8BA7:; return;
label_8BAA:; return;
label_8BAB:; return;
label_8BAC:; return;
label_8BAE:; return;
label_8BB1:; return;
label_8BB3:; return;
label_8BB5:; return;
label_8BB7:; return;
label_8BB9:; return;
label_8BBA:; return;
label_8BBC:; return;
label_8BBF:; return;
label_8BC1:; return;
label_8BC3:; return;
label_8BC5:; return;
label_8BC8:; return;
label_8BCB:; return;
label_8BCD:; return;
label_8BCF:; return;
label_8BD1:; return;
label_8BD3:; return;
label_8BD4:; return;
label_8BD6:; return;
label_8BD7:; return;
label_8BDA:; return;
label_8BDB:; return;
label_8BDE:; return;
label_8BE0:; return;
label_8BE2:; return;
label_8BE4:; return;
label_8BE6:; return;
label_8BE8:; return;
label_8BEB:; return;
label_8BED:; return;
label_8BEF:; return;
label_8BF2:; return;
label_8BF4:; return;
label_8BF6:; return;
label_8BF7:; return;
label_8BFA:; return;
label_8BFC:; return;
label_8BFE:; return;
label_8C00:; return;
label_8C02:; return;
label_8C04:; return;
label_8C07:; return;
label_8C09:; return;
label_8C0B:; return;
label_8C0D:; return;
label_8C0F:; return;
label_8C11:; return;
label_8C13:; return;
label_8C16:; return;
label_8C19:; return;
label_8C1B:; return;
label_8C1D:; return;
label_8C1F:; return;
label_8C21:; return;
label_8C24:; return;
label_8C27:; return;
label_8C2A:; return;
label_8C2B:; return;
label_8C2C:; return;
label_8C2E:; return;
label_8C30:; return;
label_8C33:; return;
label_8C36:; return;
label_8C38:; return;
label_8C39:; return;
label_8C3B:; return;
label_8C3D:; return;
label_8C3F:; return;
label_8C41:; return;
label_8C43:; return;
label_8C45:; return;
label_8C46:; return;
label_8C47:; return;
label_8C48:; return;
label_8C49:; return;
label_8C4B:; return;
label_8C4C:; return;
label_8C4E:; return;
label_8C50:; return;
label_8C51:; return;
label_8C52:; return;
label_8C53:; return;
label_8C56:; return;
label_8C57:; return;
label_8C59:; return;
label_8C5B:; return;
label_8C5C:; return;
label_8C5D:; return;
label_8C5E:; return;
label_8C60:; return;
label_8C63:; return;
label_8C65:; return;
label_8C67:; return;
label_8C68:; return;
label_8C6A:; return;
label_8C6B:; return;
label_8C6D:; return;
label_8C6E:; return;
label_8C71:; return;
label_8C73:; return;
label_8C74:; return;
label_8C77:; return;
label_8C7A:; return;
label_8C7C:; return;
label_8C7D:; return;
label_8C7E:; return;
label_8C7F:; return;
label_8C82:; return;
label_8C84:; return;
label_8C86:; return;
label_8C89:; return;
label_8C8B:; return;
label_8C8D:; return;
label_8C8F:; return;
label_8C90:; return;
label_8C92:; return;
label_8C94:; return;
label_8C96:; return;
label_8C97:; return;
label_8C99:; return;
label_8C9A:; return;
label_8C9C:; return;
label_8C9E:; return;
label_8CA1:; return;
label_8CA3:; return;
label_8CA5:; return;
label_8CA7:; return;
label_8CA9:; return;
label_8CAB:; return;
label_8CAD:; return;
label_8CAE:; return;
label_8CB0:; return;
label_8CB2:; return;
label_8CB4:; return;
label_8CB6:; return;
label_8CB8:; return;
label_8CBA:; return;
label_8CBC:; return;
label_8CBE:; return;
label_8CBF:; return;
label_8CC2:; return;
label_8CC3:; return;
label_8CC5:; return;
label_8CC6:; return;
label_8CC7:; return;
label_8CCA:; return;
label_8CCD:; return;
label_8CD0:; return;
label_8CD2:; return;
label_8CD4:; return;
label_8CD7:; return;
label_8CD8:; return;
label_8CD9:; return;
label_8CDC:; return;
label_8CDE:; return;
label_8CE1:; return;
label_8CE4:; return;
label_8CE6:; return;
label_8CE8:; return;
label_8CEA:; return;
label_8CED:; return;
label_8CEE:; return;
label_8CF1:; return;
label_8CF3:; return;
label_8CF6:; return;
label_8CF8:; return;
label_8CFA:; return;
label_8CFC:; return;
label_8CFD:; return;
label_8D00:; return;
label_8D03:; return;
label_8D06:; return;
label_8D08:; return;
label_8D0A:; return;
label_8D0C:; return;
label_8D0F:; return;
label_8D10:; return;
label_8D13:; return;
label_8D15:; return;
label_8D18:; return;
label_8D1A:; return;
label_8D1C:; return;
label_8D1D:; return;
label_8D20:; return;
label_8D23:; return;
label_8D25:; return;
label_8D26:; return;
label_8D28:; return;
label_8D2B:; return;
label_8D2D:; return;
label_8D2F:; return;
label_8D31:; return;
label_8D32:; return;
label_8D33:; return;
label_8D36:; return;
label_8D37:; return;
label_8D38:; return;
label_8D3B:; return;
label_8D3D:; return;
label_8D3F:; return;
label_8D41:; return;
label_8D44:; return;
label_8D46:; return;
label_8D49:; return;
label_8D4B:; return;
label_8D4D:; return;
label_8D4F:; return;
label_8D50:; return;
label_8D52:; return;
label_8D54:; return;
label_8D56:; return;
label_8D57:; return;
label_8D59:; return;
label_8D5B:; return;
label_8D5C:; return;
label_8D5E:; return;
label_8D60:; return;
label_8D62:; return;
label_8D63:; return;
label_8D64:; return;
label_8D67:; return;
label_8D69:; return;
label_8D6C:; return;
label_8D6E:; return;
label_8D70:; return;
label_8D72:; return;
label_8D74:; return;
label_8D76:; return;
label_8D77:; return;
label_8D7A:; return;
label_8D7C:; return;
label_8D7E:; return;
label_8D80:; return;
label_8D82:; return;
label_8D84:; return;
label_8D86:; return;
label_8D88:; return;
label_8D8A:; return;
label_8D8C:; return;
label_8D8E:; return;
label_8D8F:; return;
label_8D91:; return;
label_8D94:; return;
label_8D96:; return;
label_8D98:; return;
label_8D9A:; return;
label_8D9C:; return;
label_8D9D:; return;
label_8D9F:; return;
label_8DA0:; return;
label_8DA3:; return;
label_8DA6:; return;
label_8DA8:; return;
label_8DAA:; return;
label_8DAD:; return;
label_8DAE:; return;
label_8DB1:; return;
label_8DB2:; return;
label_8DB4:; return;
label_8DB5:; return;
label_8DB7:; return;
label_8DB8:; return;
label_8DB9:; return;
label_8DBB:; return;
label_8DBD:; return;
label_8DBE:; return;
label_8DBF:; return;
label_8DC1:; return;
label_8DC2:; return;
label_8DC3:; return;
label_8DC6:; return;
label_8DC7:; return;
label_8DC8:; return;
label_8DCB:; return;
label_8DCC:; return;
label_8DCD:; return;
label_8DCF:; return;
label_8DD0:; return;
label_8DD2:; return;
label_8DD3:; return;
label_8DD4:; return;
label_8DD5:; return;
label_8DD6:; return;
label_8DD8:; return;
label_8DDA:; return;
label_8DDC:; return;
label_8DDD:; return;
label_8DDF:; return;
label_8DE1:; return;
label_8DE3:; return;
label_8DE5:; return;
label_8DE6:; return;
label_8DE8:; return;
label_8DE9:; return;
label_8DEA:; return;
label_8DEB:; return;
label_8DEC:; return;
label_8DED:; return;
label_8DEE:; return;
label_8DF0:; return;
label_8DF2:; return;
label_8DF4:; return;
label_8DF5:; return;
label_8DF6:; return;
label_8DF7:; return;
label_8DF8:; return;
label_8DF9:; return;
label_8DFB:; return;
label_8DFC:; return;
label_8DFE:; return;
label_8DFF:; return;
label_8E00:; return;
label_8E01:; return;
label_8E02:; return;
label_8E04:; return;
label_8E07:; return;
label_8E0A:; return;
label_8E0C:; return;
label_8E0D:; return;
label_8E0F:; return;
label_8E10:; return;
label_8E11:; return;
label_8E12:; return;
label_8E14:; return;
label_8E15:; return;
label_8E16:; return;
label_8E17:; return;
label_8E19:; return;
label_8E1C:; return;
label_8E1F:; return;
label_8E21:; return;
label_8E23:; return;
label_8E26:; return;
label_8E29:; return;
label_8E2A:; return;
label_8E2D:; return;
label_8E2F:; return;
label_8E30:; return;
label_8E31:; return;
label_8E33:; return;
label_8E36:; return;
label_8E38:; return;
label_8E39:; return;
label_8E3B:; return;
label_8E3D:; return;
label_8E3F:; return;
label_8E42:; return;
label_8E44:; return;
label_8E47:; return;
label_8E48:; return;
label_8E4B:; return;
label_8E4E:; return;
label_8E51:; return;
label_8E53:; return;
label_8E55:; return;
label_8E57:; return;
label_8E59:; return;
label_8E5B:; return;
label_8E5E:; return;
label_8E60:; return;
label_8E62:; return;
label_8E63:; return;
label_8E65:; return;
label_8E67:; return;
label_8E69:; return;
label_8E6B:; return;
label_8E6D:; return;
label_8E6E:; return;
label_8E70:; return;
label_8E71:; return;
label_8E74:; return;
label_8E76:; return;
label_8E79:; return;
label_8E7A:; return;
label_8E7C:; return;
label_8E7E:; return;
label_8E80:; return;
label_8E82:; return;
label_8E85:; return;
label_8E86:; return;
label_8E87:; return;
label_8E8A:; return;
label_8E8C:; return;
label_8E8E:; return;
label_8E90:; return;
label_8E91:; return;
label_8E93:; return;
label_8E95:; return;
label_8E98:; return;
label_8E9A:; return;
label_8E9C:; return;
label_8E9F:; return;
label_8EA0:; return;
label_8EA1:; return;
label_8EA3:; return;
label_8EA6:; return;
label_8EA9:; return;
label_8EAB:; return;
label_8EAD:; return;
label_8EAE:; return;
label_8EAF:; return;
label_8EB0:; return;
label_8EB2:; return;
label_8EB5:; return;
label_8EB8:; return;
label_8EB9:; return;
label_8EBA:; return;
label_8EBB:; return;
label_8EBD:; return;
label_8EC0:; return;
label_8EC3:; return;
label_8EC4:; return;
label_8EC5:; return;
label_8EC6:; return;
label_8EC9:; return;
label_8ECC:; return;
label_8ECF:; return;
label_8ED0:; return;
label_8ED2:; return;
label_8ED4:; return;
label_8ED6:; return;
label_8ED9:; return;
label_8EDB:; return;
label_8EDC:; return;
label_8EDE:; return;
label_8EE1:; return;
label_8EE2:; return;
label_8EE4:; return;
label_8EE7:; return;
label_8EE8:; return;
label_8EEA:; return;
label_8EED:; return;
label_8EEE:; return;
label_8EF0:; return;
label_8EF3:; return;
label_8EF4:; return;
label_8EF7:; return;
label_8EFA:; return;
label_8EFC:; return;
label_8EFF:; return;
label_8F01:; return;
label_8F04:; return;
label_8F05:; return;
label_8F07:; return;
label_8F09:; return;
label_8F0C:; return;
label_8F0F:; return;
label_8F11:; return;
label_8F13:; return;
label_8F14:; return;
label_8F17:; return;
label_8F19:; return;
label_8F1B:; return;
label_8F1D:; return;
label_8F1E:; return;
label_8F20:; return;
label_8F22:; return;
label_8F23:; return;
label_8F26:; return;
label_8F28:; return;
label_8F29:; return;
label_8F2B:; return;
label_8F2D:; return;
label_8F30:; return;
label_8F32:; return;
label_8F34:; return;
label_8F36:; return;
label_8F37:; return;
label_8F39:; return;
label_8F3C:; return;
label_8F3E:; return;
label_8F3F:; return;
label_8F41:; return;
label_8F44:; return;
label_8F46:; return;
label_8F48:; return;
label_8F49:; return;
label_8F4C:; return;
label_8F4F:; return;
label_8F50:; return;
label_8F53:; return;
label_8F55:; return;
label_8F56:; return;
label_8F58:; return;
label_8F5A:; return;
label_8F5C:; return;
label_8F5E:; return;
label_8F60:; return;
label_8F63:; return;
label_8F64:; return;
label_8F65:; return;
label_8F67:; return;
label_8F68:; return;
label_8F6A:; return;
label_8F6B:; return;
label_8F6C:; return;
label_8F6D:; return;
label_8F6F:; return;
label_8F70:; return;
label_8F71:; return;
label_8F73:; return;
label_8F75:; return;
label_8F77:; return;
label_8F79:; return;
label_8F7A:; return;
label_8F7B:; return;
label_8F7C:; return;
label_8F7E:; return;
label_8F7F:; return;
label_8F81:; return;
label_8F82:; return;
label_8F85:; return;
label_8F87:; return;
label_8F89:; return;
label_8F8B:; return;
label_8F8E:; return;
label_8F8F:; return;
label_8F90:; return;
label_8F92:; return;
label_8F94:; return;
label_8F96:; return;
label_8F99:; return;
label_8F9B:; return;
label_8F9D:; return;
label_8F9F:; return;
label_8FA1:; return;
label_8FA3:; return;
label_8FA5:; return;
label_8FA7:; return;
label_8FAA:; return;
label_8FAD:; return;
label_8FAE:; return;
label_8FB0:; return;
label_8FB2:; return;
label_8FB4:; return;
label_8FB5:; return;
label_8FB8:; return;
label_8FBB:; return;
label_8FBE:; return;
label_8FC0:; return;
label_8FC2:; return;
label_8FC4:; return;
label_8FC6:; return;
label_8FC7:; return;
label_8FC9:; return;
label_8FCB:; return;
label_8FCC:; return;
label_8FCF:; return;
label_8FD2:; return;
label_8FD3:; return;
label_8FD4:; return;
label_8FD6:; return;
label_8FD8:; return;
label_8FDA:; return;
label_8FDC:; return;
label_8FDE:; return;
label_8FE1:; return;
label_8FE3:; return;
label_8FE5:; return;
label_8FE7:; return;
label_8FE9:; return;
label_8FEB:; return;
label_8FED:; return;
label_8FF0:; return;
label_8FF1:; return;
label_8FF3:; return;
label_8FF5:; return;
label_8FF7:; return;
label_8FF9:; return;
label_8FFB:; return;
label_8FFD:; return;
label_8FFE:; return;
label_9001:; return;
label_9003:; return;
label_9005:; return;
label_9008:; return;
label_9009:; return;
label_900C:; return;
label_900F:; return;
label_9012:; return;
label_9013:; return;
label_9015:; return;
label_9016:; return;
label_9017:; return;
label_9019:; return;
label_901B:; return;
label_901D:; return;
label_9020:; return;
label_9021:; return;
label_9022:; return;
label_9023:; return;
label_9026:; return;
label_9029:; return;
label_902C:; return;
label_902D:; return;
label_902E:; return;
label_902F:; return;
label_9030:; return;
label_9033:; return;
label_9035:; return;
label_9037:; return;
label_9039:; return;
label_903A:; return;
label_903B:; return;
label_903D:; return;
label_903E:; return;
label_9041:; return;
label_9044:; return;
label_9045:; return;
label_9048:; return;
label_904A:; return;
label_904B:; return;
label_904D:; return;
label_904F:; return;
label_9051:; return;
label_9053:; return;
label_9055:; return;
label_9056:; return;
label_9058:; return;
label_905A:; return;
label_905C:; return;
label_905E:; return;
label_9060:; return;
label_9061:; return;
label_9064:; return;
label_9066:; return;
label_9069:; return;
label_906B:; return;
label_906C:; return;
label_906D:; return;
label_9070:; return;
label_9072:; return;
label_9074:; return;
label_9077:; return;
label_9078:; return;
label_907B:; return;
label_907E:; return;
label_9081:; return;
label_9082:; return;
label_9084:; return;
label_9085:; return;
label_9086:; return;
label_9088:; return;
label_908A:; return;
label_908C:; return;
label_908F:; return;
label_9090:; return;
label_9091:; return;
label_9092:; return;
label_9095:; return;
label_9098:; return;
label_909B:; return;
label_909C:; return;
label_909D:; return;
label_909E:; return;
label_909F:; return;
label_90A2:; return;
label_90A4:; return;
label_90A6:; return;
label_90A8:; return;
label_90A9:; return;
label_90AA:; return;
label_90AC:; return;
label_90AD:; return;
label_90B0:; return;
label_90B3:; return;
label_90B4:; return;
label_90B7:; return;
label_90B9:; return;
label_90BA:; return;
label_90BC:; return;
label_90BE:; return;
label_90C0:; return;
label_90C2:; return;
label_90C4:; return;
label_90C5:; return;
label_90C7:; return;
label_90C9:; return;
label_90CB:; return;
label_90CD:; return;
label_90CF:; return;
label_90D0:; return;
label_90D3:; return;
label_90D5:; return;
label_90D7:; return;
label_90D9:; return;
label_90DC:; return;
label_90DD:; return;
label_90DF:; return;
label_90E2:; return;
label_90E4:; return;
label_90E5:; return;
label_90E7:; return;
label_90E9:; return;
label_90EB:; return;
label_90EC:; return;
label_90EE:; return;
label_90EF:; return;
label_90F1:; return;
label_90F4:; return;
label_90F5:; return;
label_90F6:; return;
label_90F9:; return;
label_90FA:; return;
label_90FD:; return;
label_9100:; return;
label_9101:; return;
label_9102:; return;
label_9103:; return;
label_9105:; return;
label_9106:; return;
label_9107:; return;
label_9109:; return;
label_910B:; return;
label_910E:; return;
label_9111:; return;
label_9113:; return;
label_9115:; return;
label_9116:; return;
label_9119:; return;
label_911C:; return;
label_911F:; return;
label_9120:; return;
label_9122:; return;
label_9124:; return;
label_9126:; return;
label_9129:; return;
label_912C:; return;
label_912F:; return;
label_9130:; return;
label_9132:; return;
label_9134:; return;
label_9137:; return;
label_9139:; return;
label_913B:; return;
label_913D:; return;
label_913F:; return;
label_9142:; return;
label_9144:; return;
label_9145:; return;
label_9146:; return;
label_9147:; return;
label_914A:; return;
label_914B:; return;
label_914C:; return;
label_914F:; return;
label_9151:; return;
label_9153:; return;
label_9155:; return;
label_9157:; return;
label_9158:; return;
label_915A:; return;
label_915D:; return;
label_915F:; return;
label_9161:; return;
label_9162:; return;
label_9164:; return;
label_9167:; return;
label_9168:; return;
label_9169:; return;
label_916B:; return;
label_916E:; return;
label_9170:; return;
label_9172:; return;
label_9173:; return;
label_9174:; return;
label_9176:; return;
label_9177:; return;
label_9178:; return;
label_917A:; return;
label_917C:; return;
label_917E:; return;
label_9181:; return;
label_9183:; return;
label_9184:; return;
label_9186:; return;
label_9188:; return;
label_918A:; return;
label_918B:; return;
label_918D:; return;
label_918E:; return;
label_918F:; return;
label_9191:; return;
label_9193:; return;
label_9194:; return;
label_9195:; return;
label_9196:; return;
label_9198:; return;
label_9199:; return;
label_919A:; return;
label_919C:; return;
label_919E:; return;
label_91A0:; return;
label_91A2:; return;
label_91A4:; return;
label_91A7:; return;
label_91A9:; return;
label_91AC:; return;
label_91AF:; return;
label_91B1:; return;
label_91B3:; return;
label_91B4:; return;
label_91B5:; return;
label_91B6:; return;
label_91B9:; return;
label_91BA:; return;
label_91BD:; return;
label_91BF:; return;
label_91C0:; return;
label_91C1:; return;
label_91C3:; return;
label_91C5:; return;
label_91C8:; return;
label_91CA:; return;
label_91CB:; return;
label_91CD:; return;
label_91CF:; return;
label_91D0:; return;
label_91D2:; return;
label_91D5:; return;
label_91D6:; return;
label_91D7:; return;
label_91D9:; return;
label_91DA:; return;
label_91DB:; return;
label_91DC:; return;
label_91DE:; return;
label_91DF:; return;
label_91E0:; return;
label_91E1:; return;
label_91E2:; return;
label_91E4:; return;
label_91E6:; return;
label_91E7:; return;
label_91E8:; return;
label_91E9:; return;
label_91EB:; return;
label_91ED:; return;
label_91EE:; return;
label_91EF:; return;
label_91F1:; return;
label_91F2:; return;
label_91F3:; return;
label_91F5:; return;
label_91F6:; return;
label_91F8:; return;
label_91FA:; return;
label_91FB:; return;
label_91FC:; return;
label_91FF:; return;
label_9200:; return;
label_9202:; return;
label_9205:; return;
label_9207:; return;
label_9209:; return;
label_920A:; return;
label_920C:; return;
label_920E:; return;
label_9210:; return;
label_9212:; return;
label_9214:; return;
label_9215:; return;
label_9217:; return;
label_9219:; return;
label_921C:; return;
label_921E:; return;
label_9220:; return;
label_9222:; return;
label_9224:; return;
label_9225:; return;
label_9226:; return;
label_9228:; return;
label_9229:; return;
label_922A:; return;
label_922B:; return;
label_922D:; return;
label_922F:; return;
label_9231:; return;
label_9232:; return;
label_9234:; return;
label_9237:; return;
label_9238:; return;
label_923A:; return;
label_923B:; return;
label_923C:; return;
label_923D:; return;
label_9240:; return;
label_9241:; return;
label_9244:; return;
label_9246:; return;
label_9248:; return;
label_924A:; return;
label_924C:; return;
label_924D:; return;
label_924E:; return;
label_9250:; return;
label_9252:; return;
label_9253:; return;
label_9254:; return;
label_9257:; return;
label_9258:; return;
label_925B:; return;
label_925D:; return;
label_925E:; return;
label_9260:; return;
label_9261:; return;
label_9264:; return;
label_9267:; return;
label_9268:; return;
label_926B:; return;
label_926D:; return;
label_926F:; return;
label_9271:; return;
label_9273:; return;
label_9276:; return;
label_9278:; return;
label_927B:; return;
label_927D:; return;
label_927E:; return;
label_9280:; return;
label_9282:; return;
label_9284:; return;
label_9286:; return;
label_9287:; return;
label_9289:; return;
label_928B:; return;
label_928D:; return;
label_928E:; return;
label_9291:; return;
label_9292:; return;
label_9294:; return;
label_9296:; return;
label_9298:; return;
label_929A:; return;
label_929C:; return;
label_929E:; return;
label_929F:; return;
label_92A1:; return;
label_92A3:; return;
label_92A5:; return;
label_92A6:; return;
label_92A7:; return;
label_92A8:; return;
label_92AB:; return;
label_92AD:; return;
label_92AE:; return;
label_92B0:; return;
label_92B2:; return;
label_92B5:; return;
label_92B7:; return;
label_92B8:; return;
label_92BB:; return;
label_92BD:; return;
label_92BE:; return;
label_92C0:; return;
label_92C1:; return;
label_92C4:; return;
label_92C5:; return;
label_92C6:; return;
label_92C8:; return;
label_92CB:; return;
label_92CC:; return;
label_92CE:; return;
label_92D0:; return;
label_92D2:; return;
label_92D3:; return;
label_92D5:; return;
label_92D7:; return;
label_92D9:; return;
label_92DB:; return;
label_92DD:; return;
label_92DF:; return;
label_92E0:; return;
label_92E3:; return;
label_92E4:; return;
label_92E5:; return;
label_92E8:; return;
label_92EB:; return;
label_92ED:; return;
label_92EF:; return;
label_92F1:; return;
label_92F3:; return;
label_92F5:; return;
label_92F7:; return;
label_92F9:; return;
label_92FC:; return;
label_92FD:; return;
label_92FF:; return;
label_9301:; return;
label_9303:; return;
label_9305:; return;
label_9307:; return;
label_9308:; return;
label_9309:; return;
label_930C:; return;
label_930E:; return;
label_9311:; return;
label_9314:; return;
label_9316:; return;
label_9318:; return;
label_931A:; return;
label_931B:; return;
label_931C:; return;
label_931E:; return;
label_931F:; return;
label_9321:; return;
label_9323:; return;
label_9325:; return;
label_9327:; return;
label_9329:; return;
label_932C:; return;
label_932F:; return;
label_9330:; return;
label_9332:; return;
label_9334:; return;
label_9335:; return;
label_9336:; return;
label_9338:; return;
label_933A:; return;
label_933C:; return;
label_933E:; return;
label_933F:; return;
label_9341:; return;
label_9343:; return;
label_9344:; return;
label_9346:; return;
label_9347:; return;
label_9349:; return;
label_934B:; return;
label_934D:; return;
label_9350:; return;
label_9353:; return;
label_9356:; return;
label_9358:; return;
label_9359:; return;
label_935C:; return;
label_935E:; return;
label_9360:; return;
label_9362:; return;
label_9365:; return;
label_9366:; return;
label_9369:; return;
label_936C:; return;
label_936E:; return;
label_9370:; return;
label_9373:; return;
label_9376:; return;
label_9378:; return;
label_937B:; return;
label_937D:; return;
label_937F:; return;
label_9381:; return;
label_9383:; return;
label_9385:; return;
label_9387:; return;
label_9389:; return;
label_938B:; return;
label_938C:; return;
label_938D:; return;
label_9390:; return;
label_9393:; return;
label_9395:; return;
label_9397:; return;
label_9399:; return;
label_939C:; return;
label_939E:; return;
label_93A0:; return;
label_93A3:; return;
label_93A5:; return;
label_93A7:; return;
label_93A9:; return;
label_93AB:; return;
label_93AD:; return;
label_93B0:; return;
label_93B2:; return;
label_93B3:; return;
label_93B5:; return;
label_93B8:; return;
label_93BA:; return;
label_93BC:; return;
label_93BE:; return;
label_93BF:; return;
label_93C2:; return;
label_93C4:; return;
label_93C6:; return;
label_93C9:; return;
label_93CA:; return;
label_93CD:; return;
label_93CE:; return;
label_93CF:; return;
label_93D1:; return;
label_93D2:; return;
label_93D4:; return;
label_93D6:; return;
label_93D8:; return;
label_93D9:; return;
label_93DB:; return;
label_93DE:; return;
label_93DF:; return;
label_93E0:; return;
label_93E2:; return;
label_93E4:; return;
label_93E6:; return;
label_93E7:; return;
label_93EA:; return;
label_93EB:; return;
label_93EC:; return;
label_93ED:; return;
label_93EF:; return;
label_93F0:; return;
label_93F1:; return;
label_93F3:; return;
label_93F6:; return;
label_93F8:; return;
label_93F9:; return;
label_93FB:; return;
label_93FE:; return;
label_9401:; return;
label_9402:; return;
label_9403:; return;
label_9405:; return;
label_9406:; return;
label_9407:; return;
label_9409:; return;
label_940B:; return;
label_940D:; return;
label_940F:; return;
label_9410:; return;
label_9412:; return;
label_9413:; return;
label_9414:; return;
label_9417:; return;
label_9419:; return;
label_941B:; return;
label_941C:; return;
label_941E:; return;
label_9420:; return;
label_9422:; return;
label_9424:; return;
label_9426:; return;
label_9428:; return;
label_942A:; return;
label_942C:; return;
label_942E:; return;
label_9430:; return;
label_9432:; return;
label_9435:; return;
label_9436:; return;
label_9437:; return;
label_943A:; return;
label_943B:; return;
label_943E:; return;
label_9441:; return;
label_9442:; return;
label_9444:; return;
label_9446:; return;
label_9447:; return;
label_9448:; return;
label_944A:; return;
label_944C:; return;
label_944F:; return;
label_9450:; return;
label_9452:; return;
label_9453:; return;
label_9456:; return;
label_9458:; return;
label_945A:; return;
label_945C:; return;
label_945F:; return;
label_9461:; return;
label_9463:; return;
label_9465:; return;
label_9467:; return;
label_9469:; return;
label_946B:; return;
label_946D:; return;
label_946F:; return;
label_9471:; return;
label_9472:; return;
label_9475:; return;
label_9477:; return;
label_9479:; return;
label_947B:; return;
label_947D:; return;
label_947F:; return;
label_9481:; return;
label_9483:; return;
label_9484:; return;
label_9487:; return;
label_9489:; return;
label_948A:; return;
label_948C:; return;
label_948E:; return;
label_9491:; return;
label_9493:; return;
label_9496:; return;
label_9499:; return;
label_949A:; return;
label_949C:; return;
label_949E:; return;
label_94A0:; return;
label_94A2:; return;
label_94A4:; return;
label_94A5:; return;
label_94A8:; return;
label_94AB:; return;
label_94AD:; return;
label_94AF:; return;
label_94B1:; return;
label_94B3:; return;
label_94B6:; return;
label_94B8:; return;
label_94B9:; return;
label_94BB:; return;
label_94BE:; return;
label_94BF:; return;
label_94C1:; return;
label_94C3:; return;
label_94C4:; return;
label_94C6:; return;
label_94C8:; return;
label_94CA:; return;
label_94CD:; return;
label_94CF:; return;
label_94D2:; return;
label_94D3:; return;
label_94D4:; return;
label_94D7:; return;
label_94D9:; return;
label_94DC:; return;
label_94DE:; return;
label_94E0:; return;
label_94E2:; return;
label_94E5:; return;
label_94E7:; return;
label_94EA:; return;
label_94EC:; return;
label_94EE:; return;
label_94F0:; return;
label_94F2:; return;
label_94F5:; return;
label_94F7:; return;
label_94F9:; return;
label_94FA:; return;
label_94FB:; return;
label_94FE:; return;
label_94FF:; return;
label_9501:; return;
label_9504:; return;
label_9506:; return;
label_9509:; return;
label_950A:; return;
label_950C:; return;
label_950F:; return;
label_9511:; return;
label_9512:; return;
label_9514:; return;
label_9516:; return;
label_9518:; return;
label_951A:; return;
label_951C:; return;
label_951E:; return;
label_9520:; return;
label_9522:; return;
label_9523:; return;
label_9525:; return;
label_9527:; return;
label_9529:; return;
label_952B:; return;
label_952D:; return;
label_9530:; return;
label_9533:; return;
label_9535:; return;
label_9538:; return;
label_953B:; return;
label_953D:; return;
label_953E:; return;
label_9540:; return;
label_9542:; return;
label_9545:; return;
label_9548:; return;
label_954A:; return;
label_954C:; return;
label_954F:; return;
label_9552:; return;
label_9554:; return;
label_9557:; return;
label_9559:; return;
label_955B:; return;
label_955C:; return;
label_955D:; return;
label_955E:; return;
label_9561:; return;
label_9562:; return;
label_9565:; return;
label_9567:; return;
label_9569:; return;
label_956B:; return;
label_956E:; return;
label_9570:; return;
label_9572:; return;
label_9574:; return;
label_9576:; return;
label_9578:; return;
label_957A:; return;
label_957C:; return;
label_957F:; return;
label_9581:; return;
label_9584:; return;
label_9586:; return;
label_9588:; return;
label_958B:; return;
label_958D:; return;
label_9590:; return;
label_9591:; return;
label_9593:; return;
label_9594:; return;
label_9596:; return;
label_9599:; return;
label_959C:; return;
label_959D:; return;
label_959F:; return;
label_95A0:; return;
label_95A3:; return;
label_95A5:; return;
label_95A7:; return;
label_95AA:; return;
label_95AC:; return;
label_95AE:; return;
label_95B0:; return;
label_95B3:; return;
label_95B5:; return;
label_95B7:; return;
label_95BA:; return;
label_95BC:; return;
label_95BF:; return;
label_95C2:; return;
label_95C4:; return;
label_95C6:; return;
label_95C7:; return;
label_95C9:; return;
label_95CB:; return;
label_95CD:; return;
label_95CF:; return;
label_95D2:; return;
label_95D4:; return;
label_95D6:; return;
label_95D8:; return;
label_95DA:; return;
label_95DC:; return;
label_95DF:; return;
}

void func_888F_b8(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_888F_b8");
#endif
label_888F:;
    /* $888F: 59 */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0x0409 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8892:;
    /* $8892: 59 */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0x8180 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8895:;
    /* $8895: 87 */ maybe_trigger_vblank(3); nes_write(0x01, g_cpu.A & g_cpu.X); /* SAX */
label_8897:;
    /* $8897: 0E */ maybe_trigger_vblank(6); { uint16_t a=0x8007; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_889A:;
    /* $889A: 81 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x59 + g_cpu.X) & 0xFF), g_cpu.A);
label_889C:;
    /* $889C: 04 */ maybe_trigger_vblank(3); (void)nes_read(0x05); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_889E:;
    /* $889E: 59 */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0x0000 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_88A1:;
    /* $88A1: 87 */ maybe_trigger_vblank(3); nes_write(0x01, g_cpu.A & g_cpu.X); /* SAX */
label_88A3:;
    /* $88A3: 1E */ maybe_trigger_vblank(7); { uint16_t a=(0x01C3 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_88A6:;
    /* $88A6: 3D */ maybe_trigger_vblank(4); g_cpu.A &= nes_read((0x0600 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_88A9:;
    /* $88A9: CD */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x4801); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_88AC:;
    /* $88AC: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x06 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_88AE:;
    /* $88AE: 07 */ maybe_trigger_vblank(5); { uint16_t a=0x8B; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_88B0:;
    /* $88B0: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x3B + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_88B2:;
    /* $88B2: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x88B2); return;
}

void func_971F_b8(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_971F_b8");
#endif
label_971F:;
    /* $971F: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_9720:;
    /* $9720: 67 */ maybe_trigger_vblank(5); { uint16_t a=0x75; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_9722:;
    /* $9722: 6F */ maybe_trigger_vblank(6); { uint16_t a=0x1864; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_9725:;
    /* $9725: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x9725); return;
}

void func_9992_b8(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9992_b8");
#endif
label_9992:;
    /* $9992: C6 */ maybe_trigger_vblank(5); { uint16_t a=0xD4; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9994:;
    /* $9994: 42 */ maybe_trigger_vblank(2); /* ILLEGAL $42 — skip 1 */
label_9995:;
    /* $9995: C6 */ maybe_trigger_vblank(5); { uint16_t a=0xC7; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9997:;
    /* $9997: 09 */ maybe_trigger_vblank(2); g_cpu.A |= 0xD4; FLAG_NZ(g_cpu.A);
label_9999:;
    /* $9999: C7 */ maybe_trigger_vblank(5); { uint16_t a=0xC6; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_999B:;
    /* $999B: 51 */ maybe_trigger_vblank(5); g_cpu.A ^= nes_read((nes_read16zp(0x56) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_999D:;
    /* $999D: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_999E:;
    /* $999E: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xD5 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_99A0:;
    /* $99A0: D6 */ maybe_trigger_vblank(6); { uint16_t a=(0xD3 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_99A2:;
    /* $99A2: 42 */ maybe_trigger_vblank(2); /* ILLEGAL $42 — skip 1 */
label_99A3:;
    /* $99A3: D6 */ maybe_trigger_vblank(6); { uint16_t a=(0xD5 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_99A5:;
    /* $99A5: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_99A6:;
    /* $99A6: D3 */ maybe_trigger_vblank(8); { uint16_t a=(nes_read16zp(0x0E) + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_99A8:;
    /* $99A8: D6 */ maybe_trigger_vblank(6); { uint16_t a=(0x01 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_99AA:;
    /* $99AA: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_99AB:;
    /* $99AB: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_99AC:;
    /* $99AC: 0B */ maybe_trigger_vblank(2); g_cpu.A &= 0xD6; FLAG_NZ(g_cpu.A); g_cpu.C=(g_cpu.A>>7)&1;
label_99AE:;
    /* $99AE: D5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xC7 + g_cpu.X) & 0xFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_99B0:;
    /* $99B0: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x15 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_99B2:;
    /* $99B2: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0xF1 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_99B4:;
    /* $99B4: D5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x83 + g_cpu.X) & 0xFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_99B6:;
    /* $99B6: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x99B6); return;
}

void func_9B29_b8(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9B29_b8");
#endif
label_9B29:;
    /* $9B29: 3F */ maybe_trigger_vblank(7); { uint16_t a=(0xFF0E + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_9B2C:;
    /* $9B2C: 07 */ maybe_trigger_vblank(5); { uint16_t a=0x01; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_9B2E:;
    /* $9B2E: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x0E + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9B30:;
    /* $9B30: 0E */ maybe_trigger_vblank(6); { uint16_t a=0x009A; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9B33:;
    /* $9B33: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x9B33); return;
}

void func_9D2E_b8(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9D2E_b8");
#endif
label_9D2E:;
    /* $9D2E: 47 */ maybe_trigger_vblank(5); { uint16_t a=0x97; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_9D30:;
    /* $9D30: 9F */ maybe_trigger_vblank(5); /* ILLEGAL $9F — skip 3 */
label_9D33:;
    /* $9D33: 96 */ maybe_trigger_vblank(4); nes_write((0x47 + g_cpu.Y) & 0xFF, g_cpu.X);
label_9D35:;
    /* $9D35: 96 */ maybe_trigger_vblank(4); nes_write((0x9E + g_cpu.Y) & 0xFF, g_cpu.X);
label_9D37:;
    /* $9D37: 47 */ maybe_trigger_vblank(5); { uint16_t a=0xAF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_9D39:;
    /* $9D39: A7 */ maybe_trigger_vblank(3); g_cpu.A = g_cpu.X = nes_read(0x3F); FLAG_NZ(g_cpu.A);
label_9D3B:;
    /* $9D3B: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_9D3C:;
    /* $9D3C: 47 */ maybe_trigger_vblank(5); { uint16_t a=0x96; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_9D3E:;
    /* $9D3E: 9E */ maybe_trigger_vblank(5); /* ILLEGAL $9E — skip 3 */
label_9D41:;
    /* $9D41: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_9D42:;
    /* $9D42: 47 */ maybe_trigger_vblank(5); { uint16_t a=0x96; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_9D44:;
    /* $9D44: 9E */ maybe_trigger_vblank(5); /* ILLEGAL $9E — skip 3 */
label_9D47:;
    /* $9D47: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_9D48:;
    /* $9D48: FF */ maybe_trigger_vblank(7); { uint16_t a=(0x0122 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_9D4B:;
    /* $9D4B: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x38 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_9D4D:;
    /* $9D4D: EE */ maybe_trigger_vblank(6); { uint16_t a=0x0C10; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9D50:;
    /* $9D50: E4 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0xD2); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9D52:;
    /* $9D52: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x9D52); return;
}

void func_9DAF_b8(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9DAF_b8");
#endif
label_9DAF:;
    /* $9DAF: EA */ maybe_trigger_vblank(2); /* NOP */
label_9DB0:;
    /* $9DB0: E7 */ maybe_trigger_vblank(5); { uint16_t a=0x43; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_9DB2:;
    /* $9DB2: EA */ maybe_trigger_vblank(2); /* NOP */
label_9DB3:;
    /* $9DB3: EB */ maybe_trigger_vblank(2); { uint8_t m=0x83; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_9DB5:;
    /* $9DB5: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x2C + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9DB7:;
    /* $9DB7: 27 */ maybe_trigger_vblank(5); { uint16_t a=0xF1; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_9DB9:;
    /* $9DB9: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x9DB9); return;
}

void func_9FB6_b8(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9FB6_b8");
#endif
label_9FB6:;
    /* $9FB6: E5 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x54); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_9FB8:;
    /* $9FB8: 88 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_9FB9:;
    /* $9FB9: 8A */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_9FBA:;
    /* $9FBA: 88 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_9FBB:;
    /* $9FBB: 8A */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_9FBC:;
    /* $9FBC: 88 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_9FBD:;
    /* $9FBD: 88 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_9FBE:;
    /* $9FBE: 2E */ maybe_trigger_vblank(6); { uint16_t a=0x2E15; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9FC1:;
    /* $9FC1: 25 */ maybe_trigger_vblank(3); g_cpu.A &= nes_read(0x25); FLAG_NZ(g_cpu.A);
label_9FC3:;
    /* $9FC3: 25 */ maybe_trigger_vblank(3); g_cpu.A &= nes_read(0x15); FLAG_NZ(g_cpu.A);
label_9FC5:;
    /* $9FC5: 15 */ maybe_trigger_vblank(4); g_cpu.A |= nes_read((0x15 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_9FC7:;
    /* $9FC7: 15 */ maybe_trigger_vblank(4); g_cpu.A |= nes_read((0x0F + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_9FC9:;
    /* $9FC9: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_9FCA:;
    /* $9FCA: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x00 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9FCC:;
    /* $9FCC: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x05 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9FCE:;
    /* $9FCE: 09 */ maybe_trigger_vblank(2); g_cpu.A |= 0x0D; FLAG_NZ(g_cpu.A);
label_9FD0:;
    /* $9FD0: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x1FE3), 8); return; }
label_9FD2:;
    /* $9FD2: 11 */ maybe_trigger_vblank(5); g_cpu.A |= nes_read((nes_read16zp(0x09) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9FD4:;
    /* $9FD4: 27 */ maybe_trigger_vblank(5); { uint16_t a=0xA8; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_9FD6:;
    /* $9FD6: 69 */ maybe_trigger_vblank(2); { uint16_t r = g_cpu.A + 0xE9 + g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,0xE9); g_cpu.A=r&0xFF; }
label_9FD8:;
    /* $9FD8: 58 */ maybe_trigger_vblank(2); g_cpu.I = 0;
label_9FD9:;
    /* $9FD9: 96 */ maybe_trigger_vblank(4); nes_write((0xD5 + g_cpu.Y) & 0xFF, g_cpu.X);
label_9FDB:;
    /* $9FDB: 17 */ maybe_trigger_vblank(6); { uint16_t a=(0x33 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_9FDD:;
    /* $9FDD: D3 */ maybe_trigger_vblank(8); { uint16_t a=(nes_read16zp(0x83) + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_9FDF:;
    /* $9FDF: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_9FE0:;
    /* $9FE0: 73 */ maybe_trigger_vblank(8); { uint16_t a=(nes_read16zp(0x23) + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_9FE2:;
    /* $9FE2: C3 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x52 + g_cpu.X) & 0xFF); uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_9FE4:;
    /* $9FE4: 2F */ maybe_trigger_vblank(6); { uint16_t a=0x5C5C; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_9FE7:;
    /* $9FE7: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_9FE8:;
    /* $9FE8: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_9FE9:;
    /* $9FE9: 5C */ maybe_trigger_vblank(4); (void)nes_read((0x2E4A + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9FEC:;
    /* $9FEC: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_9FED:;
    /* $9FED: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x9FED); return;
label_9FEE:; return;
label_9FEF:; return;
label_9FF1:; return;
label_9FF2:; return;
label_9FF4:; return;
label_9FF6:; return;
label_9FF8:; return;
label_9FF9:; return;
label_9FFB:; return;
label_9FFD:; return;
label_9FFF:; return;
label_A002:; return;
label_A004:; return;
label_A007:; return;
label_A008:; return;
label_A00A:; return;
label_A00C:; return;
label_A00E:; return;
label_A010:; return;
label_A012:; return;
label_A014:; return;
label_A016:; return;
label_A018:; return;
label_A019:; return;
label_A01A:; return;
label_A01C:; return;
label_A01D:; return;
label_A01E:; return;
label_A01F:; return;
label_A020:; return;
label_A023:; return;
label_A024:; return;
label_A025:; return;
label_A027:; return;
label_A029:; return;
label_A02B:; return;
label_A02D:; return;
label_A02E:; return;
label_A031:; return;
label_A033:; return;
label_A034:; return;
label_A037:; return;
label_A03A:; return;
label_A03C:; return;
label_A03F:; return;
label_A041:; return;
label_A042:; return;
label_A045:; return;
label_A046:; return;
label_A048:; return;
label_A04B:; return;
label_A04D:; return;
label_A04F:; return;
label_A052:; return;
label_A054:; return;
label_A056:; return;
label_A059:; return;
label_A05A:; return;
label_A05C:; return;
label_A05D:; return;
label_A05F:; return;
label_A060:; return;
label_A062:; return;
label_A064:; return;
label_A066:; return;
label_A068:; return;
label_A069:; return;
label_A06B:; return;
label_A06E:; return;
label_A071:; return;
label_A073:; return;
label_A076:; return;
label_A078:; return;
label_A07B:; return;
label_A07D:; return;
label_A07F:; return;
label_A082:; return;
label_A083:; return;
label_A084:; return;
label_A086:; return;
label_A088:; return;
label_A08A:; return;
label_A08B:; return;
label_A08D:; return;
label_A08F:; return;
label_A090:; return;
label_A091:; return;
label_A092:; return;
label_A094:; return;
label_A097:; return;
label_A099:; return;
label_A09A:; return;
label_A09B:; return;
label_A09D:; return;
label_A09F:; return;
label_A0A1:; return;
label_A0A3:; return;
label_A0A5:; return;
label_A0A8:; return;
label_A0AA:; return;
label_A0AD:; return;
label_A0AE:; return;
label_A0B0:; return;
label_A0B3:; return;
label_A0B4:; return;
label_A0B7:; return;
label_A0BA:; return;
label_A0BC:; return;
label_A0BE:; return;
label_A0C0:; return;
label_A0C2:; return;
label_A0C4:; return;
label_A0C6:; return;
label_A0C8:; return;
label_A0C9:; return;
label_A0CA:; return;
label_A0CC:; return;
label_A0CE:; return;
label_A0D1:; return;
label_A0D3:; return;
label_A0D5:; return;
label_A0D8:; return;
label_A0DA:; return;
label_A0DC:; return;
label_A0DE:; return;
label_A0E0:; return;
label_A0E3:; return;
label_A0E5:; return;
label_A0E6:; return;
label_A0E8:; return;
label_A0EA:; return;
label_A0EC:; return;
label_A0EF:; return;
label_A0F0:; return;
label_A0F1:; return;
label_A0F3:; return;
label_A0F5:; return;
label_A0F8:; return;
label_A0FA:; return;
label_A0FC:; return;
label_A0FE:; return;
label_A100:; return;
label_A102:; return;
label_A104:; return;
label_A106:; return;
label_A108:; return;
label_A10A:; return;
label_A10D:; return;
label_A10F:; return;
label_A111:; return;
label_A113:; return;
label_A115:; return;
label_A116:; return;
label_A118:; return;
label_A11B:; return;
label_A11E:; return;
label_A120:; return;
label_A123:; return;
label_A125:; return;
label_A126:; return;
label_A129:; return;
label_A12B:; return;
label_A12C:; return;
label_A12D:; return;
label_A12F:; return;
label_A131:; return;
label_A132:; return;
label_A134:; return;
label_A135:; return;
label_A136:; return;
label_A138:; return;
label_A13B:; return;
label_A13D:; return;
label_A13F:; return;
label_A141:; return;
label_A142:; return;
label_A144:; return;
label_A147:; return;
label_A14A:; return;
label_A14D:; return;
label_A14F:; return;
label_A150:; return;
label_A152:; return;
label_A154:; return;
label_A157:; return;
label_A158:; return;
label_A15A:; return;
label_A15D:; return;
label_A15F:; return;
label_A161:; return;
label_A162:; return;
label_A164:; return;
label_A167:; return;
label_A168:; return;
label_A16A:; return;
label_A16C:; return;
label_A16D:; return;
label_A16E:; return;
label_A16F:; return;
label_A171:; return;
label_A173:; return;
label_A175:; return;
label_A176:; return;
label_A177:; return;
label_A17A:; return;
label_A17B:; return;
label_A17C:; return;
label_A17D:; return;
label_A180:; return;
label_A181:; return;
label_A182:; return;
label_A183:; return;
label_A185:; return;
label_A187:; return;
label_A189:; return;
label_A18B:; return;
label_A18D:; return;
label_A18F:; return;
label_A191:; return;
label_A193:; return;
label_A195:; return;
label_A197:; return;
label_A198:; return;
label_A19A:; return;
label_A19B:; return;
label_A19D:; return;
label_A1A0:; return;
label_A1A3:; return;
label_A1A5:; return;
label_A1A8:; return;
label_A1AA:; return;
label_A1AC:; return;
label_A1AE:; return;
label_A1B1:; return;
label_A1B3:; return;
label_A1B4:; return;
label_A1B5:; return;
label_A1B7:; return;
label_A1B9:; return;
label_A1BA:; return;
label_A1BC:; return;
label_A1BD:; return;
label_A1BE:; return;
label_A1BF:; return;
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
label_A1D4:; return;
label_A1D6:; return;
label_A1D9:; return;
label_A1DB:; return;
label_A1DD:; return;
label_A1DF:; return;
label_A1E1:; return;
label_A1E3:; return;
label_A1E5:; return;
label_A1E8:; return;
label_A1EB:; return;
label_A1ED:; return;
label_A1EE:; return;
label_A1F0:; return;
label_A1F3:; return;
label_A1F5:; return;
label_A1F6:; return;
label_A1F8:; return;
label_A1FA:; return;
label_A1FD:; return;
label_A1FF:; return;
label_A201:; return;
label_A203:; return;
label_A204:; return;
label_A206:; return;
label_A207:; return;
label_A209:; return;
label_A20C:; return;
label_A20E:; return;
label_A210:; return;
label_A213:; return;
label_A216:; return;
label_A219:; return;
label_A21B:; return;
label_A21D:; return;
label_A220:; return;
label_A221:; return;
label_A223:; return;
label_A225:; return;
label_A227:; return;
label_A229:; return;
label_A22B:; return;
label_A22D:; return;
label_A230:; return;
label_A232:; return;
label_A234:; return;
label_A236:; return;
label_A238:; return;
label_A23B:; return;
label_A23D:; return;
label_A23F:; return;
label_A241:; return;
label_A243:; return;
label_A244:; return;
label_A247:; return;
label_A248:; return;
label_A249:; return;
label_A24C:; return;
label_A24F:; return;
label_A251:; return;
label_A253:; return;
label_A255:; return;
label_A256:; return;
label_A258:; return;
label_A25A:; return;
label_A25C:; return;
label_A25E:; return;
label_A260:; return;
label_A261:; return;
label_A262:; return;
label_A263:; return;
label_A266:; return;
label_A268:; return;
label_A26A:; return;
label_A26D:; return;
label_A270:; return;
label_A272:; return;
label_A274:; return;
label_A276:; return;
label_A278:; return;
label_A27A:; return;
label_A27C:; return;
label_A27E:; return;
label_A281:; return;
label_A282:; return;
label_A284:; return;
label_A285:; return;
label_A288:; return;
label_A28B:; return;
label_A28D:; return;
label_A28F:; return;
label_A291:; return;
label_A293:; return;
label_A294:; return;
label_A297:; return;
label_A299:; return;
label_A29C:; return;
label_A29F:; return;
label_A2A1:; return;
label_A2A3:; return;
label_A2A5:; return;
label_A2A6:; return;
label_A2A9:; return;
label_A2AC:; return;
label_A2AF:; return;
label_A2B1:; return;
label_A2B3:; return;
label_A2B6:; return;
label_A2B9:; return;
label_A2BB:; return;
label_A2BD:; return;
label_A2BE:; return;
label_A2C0:; return;
label_A2C2:; return;
label_A2C4:; return;
label_A2C6:; return;
label_A2C8:; return;
label_A2CB:; return;
label_A2CD:; return;
label_A2CF:; return;
label_A2D1:; return;
label_A2D2:; return;
label_A2D5:; return;
label_A2D6:; return;
label_A2D8:; return;
label_A2DB:; return;
label_A2DD:; return;
label_A2DF:; return;
label_A2E1:; return;
label_A2E3:; return;
label_A2E4:; return;
label_A2E7:; return;
label_A2E8:; return;
label_A2EA:; return;
label_A2EC:; return;
label_A2EF:; return;
label_A2F1:; return;
label_A2F3:; return;
label_A2F5:; return;
label_A2F8:; return;
label_A2FA:; return;
label_A2FB:; return;
label_A2FC:; return;
label_A2FD:; return;
label_A2FE:; return;
label_A300:; return;
label_A303:; return;
label_A306:; return;
label_A308:; return;
label_A30A:; return;
label_A30D:; return;
label_A30F:; return;
label_A311:; return;
label_A313:; return;
label_A315:; return;
label_A317:; return;
label_A319:; return;
label_A31C:; return;
label_A31F:; return;
label_A322:; return;
label_A325:; return;
label_A328:; return;
label_A329:; return;
label_A32B:; return;
label_A32D:; return;
label_A330:; return;
label_A332:; return;
label_A333:; return;
label_A334:; return;
label_A337:; return;
label_A33A:; return;
label_A33C:; return;
label_A33E:; return;
label_A340:; return;
label_A343:; return;
label_A345:; return;
label_A348:; return;
label_A34A:; return;
label_A34C:; return;
label_A34F:; return;
label_A351:; return;
label_A352:; return;
label_A354:; return;
label_A356:; return;
label_A358:; return;
label_A359:; return;
label_A35A:; return;
label_A35C:; return;
label_A35E:; return;
label_A360:; return;
label_A362:; return;
label_A363:; return;
label_A366:; return;
label_A369:; return;
label_A36A:; return;
label_A36C:; return;
label_A36E:; return;
label_A371:; return;
label_A372:; return;
label_A373:; return;
label_A375:; return;
label_A377:; return;
label_A378:; return;
label_A379:; return;
label_A37B:; return;
label_A37E:; return;
label_A381:; return;
label_A383:; return;
label_A386:; return;
label_A388:; return;
label_A38A:; return;
label_A38C:; return;
label_A38F:; return;
label_A391:; return;
label_A393:; return;
label_A395:; return;
label_A397:; return;
label_A399:; return;
label_A39B:; return;
label_A39E:; return;
label_A3B0:; return;
label_A3B2:; return;
label_A3B4:; return;
label_A3B6:; return;
label_A3B8:; return;
label_A3BB:; return;
label_A3BC:; return;
label_A3BD:; return;
label_A3BF:; return;
label_A3C1:; return;
label_A3C3:; return;
label_A3C5:; return;
label_A3C7:; return;
label_A3C9:; return;
label_A3CA:; return;
label_A3CD:; return;
label_A3CF:; return;
label_A3D0:; return;
label_A3D2:; return;
label_A3D3:; return;
label_A3D6:; return;
label_A3D7:; return;
label_A3D8:; return;
label_A3DA:; return;
label_A3DD:; return;
label_A3E0:; return;
label_A3E3:; return;
label_A3E6:; return;
label_A3E8:; return;
label_A3EA:; return;
label_A3EC:; return;
label_A3EE:; return;
label_A3F0:; return;
label_A3F2:; return;
label_A3F4:; return;
label_A3F5:; return;
label_A3F7:; return;
label_A3F9:; return;
label_A3FB:; return;
label_A3FC:; return;
label_A3FE:; return;
label_A401:; return;
label_A404:; return;
label_A406:; return;
label_A407:; return;
label_A409:; return;
label_A40C:; return;
label_A40E:; return;
label_A410:; return;
label_A412:; return;
label_A414:; return;
label_A415:; return;
label_A417:; return;
label_A419:; return;
label_A41B:; return;
label_A41D:; return;
label_A41F:; return;
label_A421:; return;
label_A423:; return;
label_A425:; return;
label_A427:; return;
label_A42A:; return;
label_A42C:; return;
label_A42E:; return;
label_A430:; return;
label_A432:; return;
label_A433:; return;
label_A435:; return;
label_A437:; return;
label_A439:; return;
label_A43B:; return;
label_A43D:; return;
label_A43E:; return;
label_A440:; return;
label_A442:; return;
label_A444:; return;
label_A445:; return;
label_A448:; return;
label_A449:; return;
label_A44A:; return;
label_A44C:; return;
label_A44D:; return;
label_A44F:; return;
label_A451:; return;
label_A453:; return;
label_A456:; return;
label_A458:; return;
label_A45B:; return;
label_A45D:; return;
label_A45F:; return;
label_A460:; return;
label_A462:; return;
label_A463:; return;
label_A466:; return;
label_A468:; return;
label_A46A:; return;
label_A46D:; return;
label_A46F:; return;
label_A471:; return;
label_A473:; return;
label_A475:; return;
label_A477:; return;
label_A479:; return;
label_A47C:; return;
label_A47E:; return;
label_A47F:; return;
label_A481:; return;
label_A484:; return;
label_A486:; return;
label_A488:; return;
label_A489:; return;
label_A48B:; return;
label_A48E:; return;
label_A490:; return;
label_A492:; return;
label_A494:; return;
label_A496:; return;
label_A498:; return;
label_A49A:; return;
label_A49C:; return;
label_A49E:; return;
label_A4A0:; return;
label_A4A2:; return;
label_A4A4:; return;
label_A4A5:; return;
label_A4A6:; return;
label_A4A8:; return;
label_A4AA:; return;
label_A4AC:; return;
label_A4AD:; return;
label_A4AE:; return;
label_A4AF:; return;
label_A4B1:; return;
label_A4B2:; return;
label_A4B5:; return;
label_A4B7:; return;
label_A4B9:; return;
label_A4BB:; return;
label_A4BD:; return;
label_A4BF:; return;
label_A4C1:; return;
label_A4C3:; return;
label_A4C5:; return;
label_A4C6:; return;
label_A4C8:; return;
label_A4CA:; return;
label_A4CD:; return;
label_A4D0:; return;
label_A4D2:; return;
label_A4D4:; return;
label_A4D5:; return;
label_A4D7:; return;
label_A4D8:; return;
label_A4DA:; return;
label_A4DC:; return;
label_A4DE:; return;
label_A4E0:; return;
label_A4E2:; return;
label_A4E5:; return;
label_A4E7:; return;
label_A4E8:; return;
label_A4E9:; return;
label_A4EA:; return;
label_A4EB:; return;
label_A4EE:; return;
label_A4EF:; return;
label_A4F1:; return;
label_A4F3:; return;
label_A4F5:; return;
label_A4F7:; return;
label_A4F9:; return;
label_A4FB:; return;
label_A4FD:; return;
label_A500:; return;
label_A502:; return;
label_A503:; return;
label_A505:; return;
label_A508:; return;
label_A509:; return;
label_A50A:; return;
label_A50C:; return;
label_A50F:; return;
label_A511:; return;
label_A513:; return;
label_A515:; return;
label_A517:; return;
label_A519:; return;
label_A51B:; return;
label_A51D:; return;
label_A51F:; return;
label_A521:; return;
label_A523:; return;
label_A524:; return;
label_A526:; return;
label_A527:; return;
label_A529:; return;
label_A52A:; return;
label_A52D:; return;
label_A52F:; return;
label_A531:; return;
label_A534:; return;
label_A537:; return;
label_A538:; return;
label_A53A:; return;
label_A53B:; return;
label_A53D:; return;
label_A53E:; return;
label_A540:; return;
label_A542:; return;
label_A544:; return;
label_A545:; return;
label_A548:; return;
label_A54A:; return;
label_A54C:; return;
label_A54E:; return;
label_A54F:; return;
label_A551:; return;
label_A552:; return;
label_A554:; return;
label_A556:; return;
label_A558:; return;
label_A55A:; return;
label_A55C:; return;
label_A55D:; return;
label_A55F:; return;
label_A561:; return;
label_A563:; return;
label_A565:; return;
label_A566:; return;
label_A568:; return;
label_A56A:; return;
label_A56C:; return;
label_A56E:; return;
label_A570:; return;
label_A572:; return;
label_A575:; return;
label_A577:; return;
label_A579:; return;
label_A57B:; return;
label_A57D:; return;
label_A580:; return;
label_A582:; return;
label_A584:; return;
label_A586:; return;
label_A588:; return;
label_A58A:; return;
label_A58C:; return;
label_A58D:; return;
label_A58F:; return;
label_A591:; return;
label_A592:; return;
label_A593:; return;
label_A596:; return;
label_A597:; return;
label_A59A:; return;
label_A59B:; return;
label_A59D:; return;
label_A59F:; return;
label_A5A0:; return;
label_A5A2:; return;
label_A5A4:; return;
label_A5A6:; return;
label_A5A8:; return;
label_A5AA:; return;
label_A5AC:; return;
label_A5AF:; return;
label_A5B2:; return;
label_A5B5:; return;
label_A5B7:; return;
label_A5B8:; return;
label_A5B9:; return;
label_A5BA:; return;
label_A5BC:; return;
label_A5BE:; return;
label_A5C0:; return;
label_A5C2:; return;
label_A5C4:; return;
label_A5C6:; return;
label_A5C8:; return;
label_A5CA:; return;
label_A5CC:; return;
label_A5CF:; return;
label_A5D2:; return;
label_A5D5:; return;
label_A5D6:; return;
label_A5D8:; return;
label_A5DA:; return;
label_A5DC:; return;
label_A5DE:; return;
label_A5E0:; return;
label_A5E3:; return;
label_A5E5:; return;
label_A5E6:; return;
label_A5E8:; return;
label_A5EA:; return;
label_A5EC:; return;
label_A5EE:; return;
label_A5F0:; return;
label_A5F1:; return;
label_A5F3:; return;
label_A5F5:; return;
label_A5F6:; return;
label_A5F7:; return;
label_A5F8:; return;
label_A5F9:; return;
label_A5FC:; return;
label_A5FF:; return;
label_A602:; return;
label_A605:; return;
label_A607:; return;
label_A608:; return;
label_A609:; return;
label_A60B:; return;
label_A60D:; return;
label_A60F:; return;
label_A612:; return;
label_A613:; return;
label_A614:; return;
label_A616:; return;
label_A618:; return;
label_A619:; return;
label_A61C:; return;
label_A61F:; return;
label_A622:; return;
label_A625:; return;
label_A627:; return;
label_A629:; return;
label_A62A:; return;
label_A62B:; return;
label_A62D:; return;
label_A62F:; return;
label_A632:; return;
label_A634:; return;
label_A636:; return;
label_A637:; return;
label_A63A:; return;
label_A63C:; return;
label_A63D:; return;
label_A640:; return;
label_A642:; return;
label_A644:; return;
label_A645:; return;
label_A646:; return;
label_A647:; return;
label_A649:; return;
label_A64B:; return;
label_A64D:; return;
label_A64F:; return;
label_A651:; return;
label_A653:; return;
label_A655:; return;
label_A657:; return;
label_A659:; return;
label_A65B:; return;
label_A65D:; return;
label_A65F:; return;
label_A661:; return;
label_A664:; return;
label_A665:; return;
label_A667:; return;
label_A669:; return;
label_A66A:; return;
label_A66D:; return;
label_A66E:; return;
label_A671:; return;
label_A672:; return;
label_A674:; return;
label_A676:; return;
label_A678:; return;
label_A679:; return;
label_A67A:; return;
label_A67B:; return;
label_A67C:; return;
label_A67D:; return;
label_A680:; return;
label_A682:; return;
label_A684:; return;
label_A687:; return;
label_A68A:; return;
label_A68C:; return;
label_A68F:; return;
label_A690:; return;
label_A692:; return;
label_A693:; return;
label_A695:; return;
label_A697:; return;
label_A699:; return;
label_A69B:; return;
label_A69C:; return;
label_A69E:; return;
label_A69F:; return;
label_A6A1:; return;
label_A6A3:; return;
label_A6A5:; return;
label_A6A6:; return;
label_A6A8:; return;
label_A6AA:; return;
label_A6AB:; return;
label_A6AC:; return;
label_A6AE:; return;
label_A6B0:; return;
label_A6B2:; return;
label_A6B3:; return;
label_A6B4:; return;
label_A6B6:; return;
label_A6B8:; return;
label_A6BA:; return;
label_A6BC:; return;
label_A6BF:; return;
label_A6C0:; return;
label_A6C2:; return;
label_A6C3:; return;
label_A6C4:; return;
label_A6C6:; return;
label_A6C8:; return;
label_A6CA:; return;
label_A6CB:; return;
label_A6CC:; return;
label_A6CE:; return;
label_A6D0:; return;
label_A6D2:; return;
label_A6D4:; return;
label_A6D6:; return;
label_A6D8:; return;
label_A6D9:; return;
label_A6DB:; return;
label_A6DD:; return;
label_A6DE:; return;
label_A6E0:; return;
label_A6E2:; return;
label_A6E4:; return;
label_A6E6:; return;
label_A6E8:; return;
label_A6EB:; return;
label_A6EE:; return;
label_A6F1:; return;
label_A6F3:; return;
label_A6F5:; return;
label_A6F7:; return;
label_A6F9:; return;
label_A6FB:; return;
label_A6FD:; return;
label_A6FF:; return;
label_A701:; return;
label_A704:; return;
label_A707:; return;
label_A70A:; return;
label_A70C:; return;
label_A70E:; return;
label_A710:; return;
label_A712:; return;
label_A715:; return;
label_A717:; return;
label_A719:; return;
label_A71B:; return;
label_A71E:; return;
label_A720:; return;
label_A722:; return;
label_A724:; return;
label_A726:; return;
label_A728:; return;
label_A72A:; return;
label_A72B:; return;
label_A72D:; return;
label_A72F:; return;
label_A731:; return;
label_A734:; return;
label_A736:; return;
label_A737:; return;
label_A739:; return;
label_A73B:; return;
label_A73D:; return;
label_A73F:; return;
label_A741:; return;
label_A743:; return;
label_A745:; return;
label_A747:; return;
label_A749:; return;
label_A74A:; return;
label_A74C:; return;
label_A74E:; return;
label_A750:; return;
label_A752:; return;
label_A754:; return;
label_A755:; return;
label_A757:; return;
label_A759:; return;
label_A75B:; return;
label_A75C:; return;
label_A75D:; return;
label_A75E:; return;
label_A75F:; return;
label_A761:; return;
label_A763:; return;
label_A764:; return;
label_A765:; return;
label_A766:; return;
label_A767:; return;
label_A768:; return;
label_A76B:; return;
label_A76C:; return;
label_A76D:; return;
label_A76F:; return;
label_A771:; return;
label_A773:; return;
label_A775:; return;
label_A776:; return;
label_A778:; return;
label_A779:; return;
label_A77B:; return;
label_A77D:; return;
label_A77E:; return;
label_A77F:; return;
label_A780:; return;
label_A782:; return;
label_A784:; return;
label_A785:; return;
label_A787:; return;
label_A789:; return;
label_A78B:; return;
label_A78D:; return;
label_A78F:; return;
label_A791:; return;
label_A793:; return;
label_A795:; return;
label_A796:; return;
label_A798:; return;
label_A799:; return;
label_A79A:; return;
label_A79C:; return;
label_A79D:; return;
label_A79E:; return;
label_A7A0:; return;
label_A7A2:; return;
label_A7A5:; return;
label_A7A7:; return;
label_A7A9:; return;
label_A7AB:; return;
label_A7AE:; return;
label_A7AF:; return;
label_A7B0:; return;
label_A7B1:; return;
label_A7B2:; return;
label_A7B4:; return;
label_A7B6:; return;
label_A7B8:; return;
label_A7BA:; return;
label_A7BC:; return;
label_A7BE:; return;
label_A7C0:; return;
label_A7C1:; return;
label_A7CD:; return;
label_A7CF:; return;
label_A7D2:; return;
label_A7D3:; return;
label_A7D6:; return;
label_A7D8:; return;
label_A7D9:; return;
label_A7DA:; return;
label_A7DD:; return;
label_A7DE:; return;
label_A7E0:; return;
label_A7E3:; return;
label_A7E4:; return;
label_A7E5:; return;
label_A7E7:; return;
label_A7E9:; return;
label_A7EB:; return;
label_A7ED:; return;
label_A7EE:; return;
label_A7EF:; return;
label_A7F0:; return;
label_A7F1:; return;
label_A7F3:; return;
label_A7F4:; return;
label_A7F6:; return;
label_A7F8:; return;
label_A7F9:; return;
label_A7FA:; return;
label_A7FC:; return;
label_A7FE:; return;
label_A800:; return;
label_A802:; return;
label_A803:; return;
label_A805:; return;
label_A807:; return;
label_A808:; return;
label_A80A:; return;
label_A80C:; return;
label_A80E:; return;
label_A810:; return;
label_A812:; return;
label_A814:; return;
label_A816:; return;
label_A818:; return;
label_A81A:; return;
label_A81D:; return;
label_A81F:; return;
label_A821:; return;
label_A823:; return;
label_A824:; return;
label_A826:; return;
label_A828:; return;
label_A82A:; return;
label_A82B:; return;
label_A82C:; return;
label_A82E:; return;
label_A82F:; return;
label_A831:; return;
label_A832:; return;
label_A833:; return;
label_A834:; return;
label_A836:; return;
label_A839:; return;
label_A83A:; return;
label_A83D:; return;
label_A840:; return;
label_A842:; return;
label_A844:; return;
label_A846:; return;
label_A848:; return;
label_A849:; return;
label_A84B:; return;
label_A84D:; return;
label_A84F:; return;
label_A852:; return;
label_A853:; return;
label_A855:; return;
label_A856:; return;
label_A858:; return;
label_A85A:; return;
label_A85C:; return;
label_A85F:; return;
label_A861:; return;
label_A863:; return;
label_A865:; return;
label_A867:; return;
label_A869:; return;
label_A86B:; return;
label_A86C:; return;
label_A86E:; return;
label_A870:; return;
label_A872:; return;
label_A873:; return;
label_A875:; return;
label_A877:; return;
label_A878:; return;
label_A87A:; return;
label_A87C:; return;
label_A87D:; return;
label_A87E:; return;
label_A87F:; return;
label_A882:; return;
label_A884:; return;
label_A886:; return;
label_A888:; return;
label_A88A:; return;
label_A88B:; return;
label_A88D:; return;
label_A88F:; return;
label_A891:; return;
label_A893:; return;
label_A895:; return;
label_A897:; return;
label_A899:; return;
label_A89B:; return;
label_A89C:; return;
label_A89E:; return;
label_A89F:; return;
label_A8A0:; return;
label_A8A3:; return;
label_A8A6:; return;
label_A8A8:; return;
label_A8A9:; return;
label_A8AA:; return;
label_A8AB:; return;
label_A8AC:; return;
label_A8AE:; return;
label_A8AF:; return;
label_A8B1:; return;
label_A8B2:; return;
label_A8B4:; return;
label_A8B6:; return;
label_A8B8:; return;
label_A8B9:; return;
label_A8BC:; return;
label_A8BF:; return;
label_A8C1:; return;
label_A8C2:; return;
label_A8C5:; return;
label_A8C7:; return;
label_A8C8:; return;
label_A8CA:; return;
label_A8CB:; return;
label_A8CD:; return;
label_A8CF:; return;
label_A8D1:; return;
label_A8D3:; return;
label_A8D4:; return;
label_A8D5:; return;
label_A8D6:; return;
label_A8D7:; return;
label_A8D9:; return;
label_A8DA:; return;
label_A8DC:; return;
label_A8DE:; return;
label_A8DF:; return;
label_A8E0:; return;
label_A8E3:; return;
label_A8E5:; return;
label_A8E7:; return;
label_A8E9:; return;
label_A8EB:; return;
label_A8ED:; return;
label_A8EF:; return;
label_A8F0:; return;
label_A8F2:; return;
label_A8F3:; return;
label_A8F5:; return;
label_A8F7:; return;
label_A8F9:; return;
label_A8FB:; return;
label_A8FD:; return;
label_A8FE:; return;
label_A900:; return;
label_A902:; return;
label_A904:; return;
label_A906:; return;
label_A908:; return;
label_A90A:; return;
label_A90D:; return;
label_A90F:; return;
label_A911:; return;
label_A913:; return;
label_A914:; return;
label_A915:; return;
label_A916:; return;
label_A917:; return;
label_A918:; return;
label_A919:; return;
label_A91A:; return;
label_A91B:; return;
label_A91C:; return;
label_A91E:; return;
label_A920:; return;
label_A922:; return;
label_A925:; return;
label_A926:; return;
label_A927:; return;
label_A928:; return;
label_A929:; return;
label_A92B:; return;
label_A92D:; return;
label_A92F:; return;
label_A931:; return;
label_A933:; return;
label_A935:; return;
label_A937:; return;
label_A938:; return;
label_A939:; return;
label_A93B:; return;
label_A93D:; return;
label_A940:; return;
label_A943:; return;
label_A945:; return;
label_A947:; return;
label_A949:; return;
label_A94A:; return;
label_A94C:; return;
label_A94E:; return;
label_A94F:; return;
label_A950:; return;
label_A952:; return;
label_A953:; return;
label_A955:; return;
label_A958:; return;
label_A95A:; return;
label_A95C:; return;
label_A95E:; return;
label_A961:; return;
label_A964:; return;
label_A966:; return;
label_A969:; return;
label_A96C:; return;
label_A96D:; return;
label_A96F:; return;
label_A971:; return;
label_A973:; return;
label_A974:; return;
label_A976:; return;
label_A978:; return;
label_A979:; return;
label_A97B:; return;
label_A97D:; return;
label_A97E:; return;
label_A980:; return;
label_A981:; return;
label_A983:; return;
label_A986:; return;
label_A988:; return;
label_A98A:; return;
label_A98C:; return;
label_A98E:; return;
label_A990:; return;
label_A992:; return;
label_A994:; return;
label_A996:; return;
label_A999:; return;
label_A99C:; return;
label_A99E:; return;
label_A99F:; return;
label_A9A1:; return;
label_A9A3:; return;
label_A9A5:; return;
label_A9A7:; return;
label_A9A9:; return;
label_A9AB:; return;
label_A9AE:; return;
label_A9B0:; return;
label_A9B2:; return;
label_A9B4:; return;
label_A9B6:; return;
label_A9B8:; return;
label_A9BA:; return;
label_A9BB:; return;
label_A9BD:; return;
label_A9BF:; return;
label_A9C1:; return;
label_A9C3:; return;
label_A9C4:; return;
label_A9C7:; return;
label_A9C8:; return;
label_A9CB:; return;
label_A9CD:; return;
label_A9CE:; return;
label_A9D0:; return;
label_A9D2:; return;
label_A9D4:; return;
label_A9D6:; return;
label_A9D7:; return;
label_A9D9:; return;
label_A9DB:; return;
label_A9DD:; return;
label_A9DF:; return;
label_A9E0:; return;
label_A9E2:; return;
label_A9E4:; return;
label_A9E7:; return;
label_A9E9:; return;
label_A9EB:; return;
label_A9ED:; return;
label_A9EE:; return;
label_A9F0:; return;
label_A9F2:; return;
label_A9F4:; return;
label_A9F6:; return;
label_A9F7:; return;
label_A9FA:; return;
label_A9FC:; return;
label_A9FE:; return;
label_AA00:; return;
label_AA02:; return;
label_AA05:; return;
label_AA07:; return;
label_AA09:; return;
label_AA0B:; return;
label_AA0D:; return;
label_AA0F:; return;
label_AA10:; return;
label_AA11:; return;
label_AA12:; return;
label_AA13:; return;
label_AA14:; return;
label_AA15:; return;
label_AA16:; return;
label_AA18:; return;
label_AA19:; return;
label_AA1B:; return;
label_AA1E:; return;
label_AA21:; return;
label_AA23:; return;
label_AA25:; return;
label_AA27:; return;
label_AA29:; return;
label_AA2B:; return;
label_AA2C:; return;
label_AA2E:; return;
label_AA2F:; return;
label_AA32:; return;
label_AA34:; return;
label_AA37:; return;
label_AA38:; return;
label_AA3B:; return;
label_AA3C:; return;
label_AA3E:; return;
label_AA3F:; return;
label_AA41:; return;
label_AA44:; return;
label_AA46:; return;
label_AA48:; return;
label_AA4A:; return;
label_AA4B:; return;
label_AA4D:; return;
label_AA4F:; return;
label_AA51:; return;
label_AA52:; return;
label_AA54:; return;
label_AA57:; return;
label_AA59:; return;
label_AA5B:; return;
label_AA5D:; return;
label_AA5E:; return;
label_AA60:; return;
label_AA62:; return;
label_AA64:; return;
label_AA66:; return;
label_AA68:; return;
label_AA6A:; return;
label_AA6C:; return;
label_AA6E:; return;
label_AA6F:; return;
label_AA71:; return;
label_AA72:; return;
label_AA73:; return;
label_AA74:; return;
label_AA75:; return;
label_AA77:; return;
label_AA79:; return;
label_AA7B:; return;
label_AA7C:; return;
label_AA7D:; return;
label_AA7F:; return;
label_AA81:; return;
label_AA83:; return;
label_AA85:; return;
label_AA86:; return;
label_AA88:; return;
label_AA89:; return;
label_AA8A:; return;
label_AA8C:; return;
label_AA8E:; return;
label_AA90:; return;
label_AA93:; return;
label_AA95:; return;
label_AA97:; return;
label_AA9A:; return;
label_AA9B:; return;
label_AA9D:; return;
label_AA9E:; return;
label_AA9F:; return;
label_AAA1:; return;
label_AAA4:; return;
label_AAA6:; return;
label_AAA9:; return;
label_AAAA:; return;
label_AAAC:; return;
label_AAAD:; return;
label_AAAE:; return;
label_AAB0:; return;
label_AAB2:; return;
label_AAB3:; return;
label_AAB4:; return;
label_AAB7:; return;
label_AAB9:; return;
label_AABB:; return;
label_AABE:; return;
label_AAC0:; return;
label_AAC2:; return;
label_AAC3:; return;
label_AAC5:; return;
label_AAC7:; return;
label_AAC9:; return;
label_AACB:; return;
label_AACE:; return;
label_AACF:; return;
label_AAD0:; return;
label_AAD1:; return;
label_AAD3:; return;
label_AAD6:; return;
label_AAD8:; return;
label_AADA:; return;
label_AADD:; return;
label_AAE0:; return;
label_AAE3:; return;
label_AAE5:; return;
label_AAE8:; return;
label_AAEA:; return;
label_AAEC:; return;
label_AAEE:; return;
label_AAEF:; return;
label_AAF1:; return;
label_AAF2:; return;
label_AAF4:; return;
label_AAF6:; return;
label_AAF8:; return;
label_AAFB:; return;
label_AAFD:; return;
label_AAFE:; return;
label_AB00:; return;
label_AB02:; return;
label_AB03:; return;
label_AB06:; return;
label_AB08:; return;
label_AB0A:; return;
label_AB0C:; return;
label_AB0E:; return;
label_AB11:; return;
label_AB13:; return;
label_AB16:; return;
label_AB18:; return;
label_AB1A:; return;
label_AB1C:; return;
label_AB1E:; return;
label_AB20:; return;
label_AB23:; return;
label_AB26:; return;
label_AB28:; return;
label_AB2A:; return;
label_AB2C:; return;
label_AB2E:; return;
label_AB30:; return;
label_AB33:; return;
label_AB35:; return;
label_AB38:; return;
label_AB39:; return;
label_AB3B:; return;
label_AB3C:; return;
label_AB3F:; return;
label_AB41:; return;
label_AB43:; return;
label_AB45:; return;
label_AB48:; return;
label_AB4A:; return;
label_AB4C:; return;
label_AB4E:; return;
label_AB51:; return;
label_AB52:; return;
label_AB54:; return;
label_AB55:; return;
label_AB56:; return;
label_AB58:; return;
label_AB59:; return;
label_AB5A:; return;
label_AB5B:; return;
label_AB5D:; return;
label_AB5F:; return;
label_AB61:; return;
label_AB63:; return;
label_AB65:; return;
label_AB67:; return;
label_AB69:; return;
label_AB6B:; return;
label_AB6D:; return;
label_AB6F:; return;
label_AB70:; return;
label_AB71:; return;
label_AB73:; return;
label_AB75:; return;
label_AB76:; return;
label_AB78:; return;
label_AB79:; return;
label_AB7B:; return;
label_AB7E:; return;
label_AB80:; return;
label_AB82:; return;
label_AB84:; return;
label_AB85:; return;
label_AB88:; return;
label_AB8A:; return;
label_AB8C:; return;
label_AB8D:; return;
label_AB8E:; return;
label_AB8F:; return;
label_AB91:; return;
label_AB93:; return;
label_AB95:; return;
label_AB97:; return;
label_AB98:; return;
label_AB9A:; return;
label_AB9C:; return;
label_AB9E:; return;
label_AB9F:; return;
label_ABA0:; return;
label_ABA2:; return;
label_ABA4:; return;
label_ABA6:; return;
label_ABA7:; return;
label_ABA8:; return;
label_ABAA:; return;
label_ABAC:; return;
label_ABAE:; return;
label_ABAF:; return;
label_ABB0:; return;
label_ABB1:; return;
label_ABB3:; return;
label_ABB5:; return;
label_ABB6:; return;
label_ABB7:; return;
label_ABB8:; return;
label_ABB9:; return;
label_ABBB:; return;
label_ABBE:; return;
label_ABC0:; return;
label_ABC2:; return;
label_ABC4:; return;
label_ABC6:; return;
label_ABC8:; return;
label_ABCA:; return;
label_ABCC:; return;
label_ABCE:; return;
label_ABCF:; return;
label_ABD1:; return;
label_ABD3:; return;
label_ABD5:; return;
label_ABD7:; return;
label_ABD8:; return;
label_ABDA:; return;
label_ABDC:; return;
label_ABDE:; return;
label_ABE0:; return;
label_ABE2:; return;
label_ABE4:; return;
label_ABE7:; return;
label_ABE8:; return;
label_ABE9:; return;
label_ABEB:; return;
label_ABEC:; return;
label_ABED:; return;
label_ABEF:; return;
label_ABF0:; return;
label_ABF2:; return;
label_ABF3:; return;
label_ABF6:; return;
label_ABF7:; return;
label_ABF8:; return;
label_ABF9:; return;
label_ABFB:; return;
label_ABFE:; return;
label_AC00:; return;
label_AC02:; return;
label_AC05:; return;
label_AC08:; return;
label_AC0A:; return;
label_AC0C:; return;
label_AC0E:; return;
label_AC10:; return;
label_AC12:; return;
label_AC13:; return;
label_AC14:; return;
label_AC16:; return;
label_AC18:; return;
label_AC1A:; return;
label_AC1C:; return;
label_AC1E:; return;
label_AC20:; return;
label_AC22:; return;
label_AC24:; return;
label_AC26:; return;
label_AC28:; return;
label_AC29:; return;
label_AC2B:; return;
label_AC2C:; return;
label_AC2D:; return;
label_AC2E:; return;
label_AC30:; return;
label_AC33:; return;
label_AC34:; return;
label_AC35:; return;
label_AC37:; return;
label_AC39:; return;
label_AC3B:; return;
label_AC3C:; return;
label_AC3D:; return;
label_AC3F:; return;
label_AC41:; return;
label_AC43:; return;
label_AC45:; return;
label_AC47:; return;
label_AC49:; return;
label_AC4A:; return;
label_AC4D:; return;
label_AC50:; return;
label_AC51:; return;
label_AC53:; return;
label_AC55:; return;
label_AC57:; return;
label_AC58:; return;
label_AC5A:; return;
label_AC5D:; return;
label_AC60:; return;
label_AC62:; return;
label_AC65:; return;
label_AC66:; return;
label_AC67:; return;
label_AC68:; return;
label_AC69:; return;
label_AC6A:; return;
label_AC6B:; return;
label_AC6D:; return;
label_AC6E:; return;
label_AC70:; return;
label_AC73:; return;
label_AC74:; return;
label_AC76:; return;
label_AC78:; return;
label_AC7A:; return;
label_AC7C:; return;
label_AC7E:; return;
label_AC81:; return;
label_AC83:; return;
label_AC84:; return;
label_AC86:; return;
label_AC89:; return;
label_AC8B:; return;
label_AC8D:; return;
label_AC8E:; return;
label_AC8F:; return;
label_AC91:; return;
label_AC92:; return;
label_AC93:; return;
label_AC95:; return;
label_AC97:; return;
label_AC99:; return;
label_AC9B:; return;
label_AC9D:; return;
label_AC9F:; return;
label_ACA1:; return;
label_ACA2:; return;
label_ACA4:; return;
label_ACA6:; return;
label_ACA8:; return;
label_ACAA:; return;
label_ACAC:; return;
label_ACAE:; return;
label_ACAF:; return;
label_ACB1:; return;
label_ACB2:; return;
label_ACB3:; return;
label_ACB6:; return;
label_ACB9:; return;
label_ACBA:; return;
label_ACBB:; return;
label_ACBC:; return;
label_ACBE:; return;
label_ACC1:; return;
label_ACC4:; return;
label_ACC6:; return;
label_ACC7:; return;
label_ACC9:; return;
label_ACCB:; return;
label_ACCD:; return;
label_ACD0:; return;
label_ACD3:; return;
label_ACD5:; return;
label_ACD7:; return;
label_ACD8:; return;
label_ACDA:; return;
label_ACDD:; return;
label_ACDE:; return;
label_ACDF:; return;
label_ACE1:; return;
label_ACE3:; return;
label_ACE5:; return;
label_ACE7:; return;
label_ACE9:; return;
label_ACEB:; return;
label_ACED:; return;
label_ACEE:; return;
label_ACF0:; return;
label_ACF2:; return;
label_ACF4:; return;
label_ACF6:; return;
label_ACF7:; return;
label_ACF9:; return;
label_ACFB:; return;
label_ACFC:; return;
label_ACFE:; return;
label_AD01:; return;
label_AD03:; return;
label_AD06:; return;
label_AD08:; return;
label_AD0A:; return;
label_AD0C:; return;
label_AD0E:; return;
label_AD0F:; return;
label_AD11:; return;
label_AD14:; return;
label_AD16:; return;
label_AD18:; return;
label_AD1A:; return;
label_AD1C:; return;
label_AD1D:; return;
label_AD1E:; return;
label_AD20:; return;
label_AD22:; return;
label_AD24:; return;
label_AD26:; return;
label_AD28:; return;
label_AD2A:; return;
label_AD2C:; return;
label_AD2E:; return;
label_AD30:; return;
label_AD32:; return;
label_AD33:; return;
label_AD35:; return;
label_AD37:; return;
label_AD39:; return;
label_AD3B:; return;
label_AD3D:; return;
label_AD3F:; return;
label_AD42:; return;
label_AD44:; return;
label_AD46:; return;
label_AD49:; return;
label_AD4B:; return;
label_AD4D:; return;
label_AD4E:; return;
label_AD4F:; return;
label_AD50:; return;
label_AD51:; return;
label_AD52:; return;
label_AD54:; return;
label_AD56:; return;
label_AD57:; return;
label_AD59:; return;
label_AD5B:; return;
label_AD5D:; return;
label_AD5F:; return;
label_AD60:; return;
label_AD61:; return;
label_AD62:; return;
label_AD63:; return;
label_AD65:; return;
label_AD68:; return;
label_AD6B:; return;
label_AD6D:; return;
label_AD6F:; return;
label_AD71:; return;
label_AD73:; return;
label_AD76:; return;
label_AD77:; return;
label_AD79:; return;
label_AD7A:; return;
label_AD7B:; return;
label_AD7D:; return;
label_AD80:; return;
label_AD81:; return;
label_AD83:; return;
label_AD86:; return;
label_AD88:; return;
label_AD89:; return;
label_AD8A:; return;
label_AD8B:; return;
label_AD8D:; return;
label_AD8E:; return;
label_AD90:; return;
label_AD92:; return;
label_AD94:; return;
label_AD95:; return;
label_AD96:; return;
label_AD97:; return;
label_AD98:; return;
label_AD99:; return;
label_AD9A:; return;
label_AD9B:; return;
label_AD9D:; return;
label_AD9F:; return;
label_ADA2:; return;
label_ADA5:; return;
label_ADA7:; return;
label_ADA8:; return;
label_ADA9:; return;
label_ADAB:; return;
label_ADAD:; return;
label_ADAF:; return;
label_ADB1:; return;
label_ADB2:; return;
label_ADB3:; return;
label_ADB5:; return;
label_ADB7:; return;
label_ADB9:; return;
label_ADBB:; return;
label_ADBD:; return;
label_ADC0:; return;
label_ADC2:; return;
label_ADC4:; return;
label_ADC6:; return;
label_ADC7:; return;
label_ADC8:; return;
label_ADCA:; return;
label_ADCC:; return;
label_ADCE:; return;
label_ADD0:; return;
label_ADD2:; return;
label_ADD4:; return;
label_ADD6:; return;
label_ADD8:; return;
label_ADDA:; return;
label_ADDC:; return;
label_ADDE:; return;
label_ADE0:; return;
label_ADE3:; return;
label_ADE5:; return;
label_ADE6:; return;
label_ADE8:; return;
label_ADEA:; return;
label_ADEB:; return;
label_ADEC:; return;
label_ADEE:; return;
label_ADF0:; return;
label_ADF2:; return;
label_ADF4:; return;
label_ADF6:; return;
label_ADF8:; return;
label_ADF9:; return;
label_ADFC:; return;
label_ADFE:; return;
label_AE00:; return;
label_AE02:; return;
label_AE04:; return;
label_AE06:; return;
label_AE08:; return;
label_AE0A:; return;
label_AE0C:; return;
label_AE0D:; return;
label_AE0F:; return;
label_AE11:; return;
label_AE12:; return;
label_AE13:; return;
label_AE14:; return;
label_AE15:; return;
label_AE16:; return;
label_AE17:; return;
label_AE18:; return;
label_AE19:; return;
label_AE1A:; return;
label_AE1B:; return;
label_AE1C:; return;
label_AE1F:; return;
label_AE22:; return;
label_AE23:; return;
label_AE24:; return;
label_AE25:; return;
label_AE26:; return;
label_AE27:; return;
label_AE28:; return;
label_AE2A:; return;
label_AE2B:; return;
label_AE2C:; return;
label_AE2D:; return;
label_AE2E:; return;
label_AE2F:; return;
label_AE30:; return;
label_AE32:; return;
label_AE34:; return;
label_AE36:; return;
label_AE39:; return;
label_AE3A:; return;
label_AE3B:; return;
label_AE3C:; return;
label_AE3D:; return;
label_AE3E:; return;
label_AE3F:; return;
label_AE40:; return;
label_AE41:; return;
label_AE42:; return;
label_AE44:; return;
label_AE47:; return;
label_AE49:; return;
label_AE4B:; return;
label_AE4D:; return;
label_AE4F:; return;
label_AE51:; return;
label_AE53:; return;
label_AE54:; return;
label_AE56:; return;
label_AE59:; return;
label_AE5B:; return;
label_AE5C:; return;
label_AE5D:; return;
label_AE5F:; return;
label_AE61:; return;
label_AE63:; return;
label_AE64:; return;
label_AE65:; return;
label_AE67:; return;
label_AE69:; return;
label_AE6B:; return;
label_AE6D:; return;
label_AE6E:; return;
label_AE70:; return;
label_AE72:; return;
label_AE74:; return;
label_AE77:; return;
label_AE79:; return;
label_AE7B:; return;
label_AE7E:; return;
label_AE80:; return;
label_AE82:; return;
label_AE84:; return;
label_AE86:; return;
label_AE87:; return;
label_AE89:; return;
label_AE8C:; return;
label_AE8E:; return;
label_AE90:; return;
label_AE92:; return;
label_AE94:; return;
label_AE95:; return;
label_AE97:; return;
label_AE99:; return;
label_AE9B:; return;
label_AE9C:; return;
label_AE9E:; return;
label_AEA1:; return;
label_AEA3:; return;
label_AEA5:; return;
label_AEA7:; return;
label_AEA9:; return;
label_AEAA:; return;
label_AEAC:; return;
label_AEAE:; return;
label_AEB0:; return;
label_AEB1:; return;
label_AEB3:; return;
label_AEB6:; return;
label_AEB8:; return;
label_AEBA:; return;
label_AEBC:; return;
label_AEBE:; return;
label_AEBF:; return;
label_AEC1:; return;
label_AEC4:; return;
label_AEC6:; return;
label_AEC8:; return;
label_AECA:; return;
label_AECC:; return;
label_AECD:; return;
label_AED0:; return;
label_AED3:; return;
label_AED4:; return;
}

void func_9FE3_b8(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9FE3_b8");
#endif
label_9FE3:;
    /* $9FE3: 52 */ maybe_trigger_vblank(2); /* ILLEGAL $52 — skip 1 */
label_9FE4:;
    /* $9FE4: 2F */ maybe_trigger_vblank(6); { uint16_t a=0x5C5C; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_9FE7:;
    /* $9FE7: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_9FE8:;
    /* $9FE8: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_9FE9:;
    /* $9FE9: 5C */ maybe_trigger_vblank(4); (void)nes_read((0x2E4A + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9FEC:;
    /* $9FEC: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_9FED:;
    /* $9FED: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x9FED); return;
}

void func_A242_b8(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A242_b8");
#endif
label_A242:;
    /* $A242: 89 */ maybe_trigger_vblank(2); /* NOP */
label_A244:;
    /* $A244: 59 */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0x19C8 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A247:;
    /* $A247: 88 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A248:;
    /* $A248: 58 */ maybe_trigger_vblank(2); g_cpu.I = 0;
label_A249:;
    /* $A249: D9 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xA807 + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A24C:;
    /* $A24C: 59 */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0x29C8 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A24F:;
    /* $A24F: 09 */ maybe_trigger_vblank(2); g_cpu.A |= 0x95; FLAG_NZ(g_cpu.A);
label_A251:;
    /* $A251: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A25C; }
label_A253:;
    /* $A253: 09 */ maybe_trigger_vblank(2); g_cpu.A |= 0x98; FLAG_NZ(g_cpu.A);
label_A255:;
    /* $A255: 98 */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_A256:;
    /* $A256: 09 */ maybe_trigger_vblank(2); g_cpu.A |= 0x09; FLAG_NZ(g_cpu.A);
label_A258:;
    /* $A258: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) { maybe_trigger_vblank(2); call_by_address_tail((uint16_t)(g_code_window_base + 0x01F5), 8); return; }
label_A25A:;
    /* $A25A: 09 */ maybe_trigger_vblank(2); g_cpu.A |= 0x2E; FLAG_NZ(g_cpu.A);
label_A25C:;
    /* $A25C: 07 */ maybe_trigger_vblank(5); { uint16_t a=0x22; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A25E:;
    /* $A25E: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x04 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A260:;
    /* $A260: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_A261:;
    /* $A261: 9A */ maybe_trigger_vblank(2); g_cpu.S = g_cpu.X;
label_A262:;
    /* $A262: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xA262); return;
}

void func_8555_b8(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8555_b8");
#endif
label_8555:;
    /* $8555: 40 */ maybe_trigger_vblank(6); /* RTI */ g_rti_source = 0x8555; g_rti_bank = 8; g_cpu.S++; { uint8_t p=g_ram[0x100+g_cpu.S]; g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1; g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
    g_cpu.S++; { uint8_t _rti_lo = g_ram[0x100+g_cpu.S];
    g_cpu.S++; uint8_t _rti_hi = g_ram[0x100+g_cpu.S];
    g_rti_target = (_rti_hi << 8) | _rti_lo; }
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A555_b8(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A555_b8");
#endif
label_A555:;
    /* $A555: 19 */ maybe_trigger_vblank(4); g_cpu.A |= nes_read((0x02C4 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A558:;
    /* $A558: 23 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x23 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_A55A:;
    /* $A55A: 23 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x24 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_A55C:;
    /* $A55C: 1A */ maybe_trigger_vblank(2); /* NOP */
label_A55D:;
    /* $A55D: 23 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x23 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_A55F:;
    /* $A55F: 23 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x14 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_A561:;
    /* $A561: 41 */ maybe_trigger_vblank(6); g_cpu.A ^= nes_read(nes_read16zp((0x1A + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A563:;
    /* $A563: 04 */ maybe_trigger_vblank(3); (void)nes_read(0x01); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A565:;
    /* $A565: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xA565); return;
}

void func_8028_b8(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8028_b8");
#endif
label_8028:;
    /* $8028: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_8029:;
    /* $8029: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_802A:;
    /* $802A: A1 */ maybe_trigger_vblank(6); g_cpu.A = nes_read(nes_read16zp((0xA8 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_802C:;
    /* $802C: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_802D:;
    /* $802D: A1 */ maybe_trigger_vblank(6); g_cpu.A = nes_read(nes_read16zp((0xC3 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_802F:;
    /* $802F: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x0C + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8031:;
    /* $8031: 24 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0xA0); g_cpu.Z=(g_cpu.A&m)?0:1; g_cpu.N=(m>>7)&1; g_cpu.V=(m>>6)&1; }
label_8033:;
    /* $8033: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xA1 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8035:;
    /* $8035: 3B */ maybe_trigger_vblank(7); { uint16_t a=(0xA13C + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_8038:;
    /* $8038: C4 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x01); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_803A:;
    /* $803A: 22 */ maybe_trigger_vblank(2); /* ILLEGAL $22 — skip 1 */
label_803B:;
    /* $803B: 87 */ maybe_trigger_vblank(3); nes_write(0x01, g_cpu.A & g_cpu.X); /* SAX */
label_803D:;
    /* $803D: 19 */ maybe_trigger_vblank(4); g_cpu.A |= nes_read((0x0204 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8040:;
    /* $8040: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0xA1; FLAG_NZ(g_cpu.A);
label_8042:;
    /* $8042: 3F */ maybe_trigger_vblank(7); { uint16_t a=(0x8A2A + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_8045:;
    /* $8045: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x26 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8047:;
    /* $8047: 04 */ maybe_trigger_vblank(3); (void)nes_read(0x3F); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8049:;
    /* $8049: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0xA1 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_804B:;
    /* $804B: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_804D:;
    /* $804D: 85 */ maybe_trigger_vblank(3); nes_write(0x01, g_cpu.A);
label_804F:;
    /* $804F: 26 */ maybe_trigger_vblank(5); { uint16_t a=0x00; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8051:;
    /* $8051: 97 */ maybe_trigger_vblank(4); nes_write((0x23 + g_cpu.Y) & 0xFF, g_cpu.A & g_cpu.X); /* SAX */
label_8053:;
    /* $8053: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x02; FLAG_NZ(g_cpu.Y);
label_8055:;
    /* $8055: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_8056:;
    /* $8056: FE */ maybe_trigger_vblank(7); { uint16_t a=(0xC7FE + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8059:;
    /* $8059: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x4F + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_805B:;
    /* $805B: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x9F + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_805D:;
    /* $805D: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x23; FLAG_NZ(g_cpu.Y);
label_805F:;
    /* $805F: FE */ maybe_trigger_vblank(7); { uint16_t a=(0x01C8 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8062:;
    /* $8062: 61 */ maybe_trigger_vblank(6); { uint8_t m=nes_read(nes_read16zp((0x02 + g_cpu.X) & 0xFF)); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8064:;
    /* $8064: 51 */ maybe_trigger_vblank(5); g_cpu.A ^= nes_read((nes_read16zp(0x51) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8066:;
    /* $8066: 52 */ maybe_trigger_vblank(2); /* ILLEGAL $52 — skip 1 */
label_8067:;
    /* $8067: 22 */ maybe_trigger_vblank(2); /* ILLEGAL $22 — skip 1 */
label_8068:;
    /* $8068: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xA000 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_806B:;
    /* $806B: C3 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x01 + g_cpu.X) & 0xFF); uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_806D:;
    /* $806D: 71 */ maybe_trigger_vblank(5); { uint8_t m=nes_read((nes_read16zp(0x00) + g_cpu.Y) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_806F:;
    /* $806F: 50 */ maybe_trigger_vblank(2); if (!g_cpu.V) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0034), 8); return; }
label_8071:;
    /* $8071: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x6C + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8073:;
    /* $8073: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_8074:;
    /* $8074: 59 */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0x5A59 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8077:;
    /* $8077: 27 */ maybe_trigger_vblank(5); { uint16_t a=0x51; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_8079:;
    /* $8079: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8079); return;
}

void func_A93D_b8(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A93D_b8");
#endif
label_A93D:;
    /* $A93D: 39 */ maybe_trigger_vblank(4); g_cpu.A &= nes_read((0x390F + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A940:;
    /* $A940: 3B */ maybe_trigger_vblank(7); { uint16_t a=(0x041A + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_A943:;
    /* $A943: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A945:;
    /* $A945: 04 */ maybe_trigger_vblank(3); (void)nes_read(0x05); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A947:;
    /* $A947: 07 */ maybe_trigger_vblank(5); { uint16_t a=0xE8; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A949:;
    /* $A949: 8A */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_A94A:;
    /* $A94A: 84 */ maybe_trigger_vblank(3); nes_write(0xF8, g_cpu.Y);
label_A94C:;
    /* $A94C: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x22); FLAG_NZ(g_cpu.X);
label_A94E:;
    /* $A94E: 98 */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_A94F:;
    /* $A94F: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xA94F); return;
}

void func_8057_b8(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8057_b8");
#endif
label_8057:;
    /* $8057: FE */ maybe_trigger_vblank(7); { uint16_t a=(0x01C7 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_805A:;
    /* $805A: 4F */ maybe_trigger_vblank(6); { uint16_t a=0x9F01; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_805D:;
    /* $805D: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x23; FLAG_NZ(g_cpu.Y);
label_805F:;
    /* $805F: FE */ maybe_trigger_vblank(7); { uint16_t a=(0x01C8 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8062:;
    /* $8062: 61 */ maybe_trigger_vblank(6); { uint8_t m=nes_read(nes_read16zp((0x02 + g_cpu.X) & 0xFF)); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8064:;
    /* $8064: 51 */ maybe_trigger_vblank(5); g_cpu.A ^= nes_read((nes_read16zp(0x51) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8066:;
    /* $8066: 52 */ maybe_trigger_vblank(2); /* ILLEGAL $52 — skip 1 */
label_8067:;
    /* $8067: 22 */ maybe_trigger_vblank(2); /* ILLEGAL $22 — skip 1 */
label_8068:;
    /* $8068: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xA000 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_806B:;
    /* $806B: C3 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x01 + g_cpu.X) & 0xFF); uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_806D:;
    /* $806D: 71 */ maybe_trigger_vblank(5); { uint8_t m=nes_read((nes_read16zp(0x00) + g_cpu.Y) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_806F:;
    /* $806F: 50 */ maybe_trigger_vblank(2); if (!g_cpu.V) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0034), 8); return; }
label_8071:;
    /* $8071: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x6C + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8073:;
    /* $8073: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_8074:;
    /* $8074: 59 */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0x5A59 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8077:;
    /* $8077: 27 */ maybe_trigger_vblank(5); { uint16_t a=0x51; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_8079:;
    /* $8079: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8079); return;
}

void func_A057_b8(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A057_b8");
#endif
label_A057:;
    /* $A057: 11 */ maybe_trigger_vblank(5); g_cpu.A |= nes_read((nes_read16zp(0x6A) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A059:;
    /* $A059: BA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.S; FLAG_NZ(g_cpu.X);
label_A05A:;
    /* $A05A: E3 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x3A + g_cpu.X) & 0xFF); uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_A05C:;
    /* $A05C: 8A */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_A05D:;
    /* $A05D: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0xF5); FLAG_NZ(g_cpu.X);
label_A05F:;
    /* $A05F: 92 */ maybe_trigger_vblank(2); /* ILLEGAL $92 — skip 1 */
label_A060:;
    /* $A060: 89 */ maybe_trigger_vblank(2); /* NOP */
label_A062:;
    /* $A062: 63 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xB6 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_A064:;
    /* $A064: C7 */ maybe_trigger_vblank(5); { uint16_t a=0x35; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_A066:;
    /* $A066: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x0A + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_A068:;
    /* $A068: 7A */ maybe_trigger_vblank(2); /* NOP */
label_A069:;
    /* $A069: 21 */ maybe_trigger_vblank(6); g_cpu.A &= nes_read(nes_read16zp((0x21 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A06B:;
    /* $A06B: 9F */ maybe_trigger_vblank(5); /* ILLEGAL $9F — skip 3 */
label_A06E:;
    /* $A06E: 5D */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0x9F34 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A071:;
    /* $A071: 61 */ maybe_trigger_vblank(6); { uint8_t m=nes_read(nes_read16zp((0x61 + g_cpu.X) & 0xFF)); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A073:;
    /* $A073: 9F */ maybe_trigger_vblank(5); /* ILLEGAL $9F — skip 3 */
label_A076:;
    /* $A076: AB */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.X = 0xAB; FLAG_NZ(g_cpu.A);
label_A078:;
    /* $A078: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x007A); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x0520, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA078, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A07B:;
    /* $A07B: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x00 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A07D:;
    /* $A07D: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x08 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A07F:;
    /* $A07F: 0D */ maybe_trigger_vblank(4); g_cpu.A |= nes_read(0xC510); FLAG_NZ(g_cpu.A);
label_A082:;
    /* $A082: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A083:;
    /* $A083: 28 */ maybe_trigger_vblank(4); { g_cpu.S++; uint8_t p = g_ram[0x100 + g_cpu.S];
  g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1;
  g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
label_A084:;
    /* $A084: 47 */ maybe_trigger_vblank(5); { uint16_t a=0xF4; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_A086:;
    /* $A086: 07 */ maybe_trigger_vblank(5); { uint16_t a=0xE6; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A088:;
    /* $A088: C3 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x68 + g_cpu.X) & 0xFF); uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_A08A:;
    /* $A08A: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A08B:;
    /* $A08B: 73 */ maybe_trigger_vblank(8); { uint16_t a=(nes_read16zp(0xB3) + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_A08D:;
    /* $A08D: 91 */ maybe_trigger_vblank(6); nes_write((nes_read16zp(0x17) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_A08F:;
    /* $A08F: 88 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A090:;
    /* $A090: D8 */ maybe_trigger_vblank(2); g_cpu.D = 0;
label_A091:;
    /* $A091: 58 */ maybe_trigger_vblank(2); g_cpu.I = 0;
label_A092:;
    /* $A092: 49 */ maybe_trigger_vblank(2); g_cpu.A ^= 0x9A; FLAG_NZ(g_cpu.A);
label_A094:;
    /* $A094: 0F */ maybe_trigger_vblank(6); { uint16_t a=0x5A50; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A097:;
    /* $A097: 04 */ maybe_trigger_vblank(3); (void)nes_read(0x58); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A099:;
    /* $A099: 5A */ maybe_trigger_vblank(2); /* NOP */
label_A09A:;
    /* $A09A: 9A */ maybe_trigger_vblank(2); g_cpu.S = g_cpu.X;
label_A09B:;
    /* $A09B: 09 */ maybe_trigger_vblank(2); g_cpu.A |= 0x09; FLAG_NZ(g_cpu.A);
label_A09D:;
    /* $A09D: 36 */ maybe_trigger_vblank(6); { uint16_t a=(0x2E + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A09F:;
    /* $A09F: 07 */ maybe_trigger_vblank(5); { uint16_t a=0x03; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A0A1:;
    /* $A0A1: 04 */ maybe_trigger_vblank(3); (void)nes_read(0x01); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A0A3:;
    /* $A0A3: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x07 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A0A5:;
    /* $A0A5: 0C */ maybe_trigger_vblank(4); (void)nes_read(0xF810); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A0A8:;
    /* $A0A8: B4 */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0x47 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.Y);
label_A0AA:;
    /* $A0AA: F9 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x8613 + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A0AD:;
    /* $A0AD: F2 */ maybe_trigger_vblank(2); /* ILLEGAL $F2 — skip 1 */
label_A0AE:;
    /* $A0AE: 77 */ maybe_trigger_vblank(6); { uint16_t a=(0xF7 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_A0B0:;
    /* $A0B0: 59 */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0xC355 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A0B3:;
    /* $A0B3: 98 */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_A0B4:;
    /* $A0B4: 59 */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0xD335 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A0B7:;
    /* $A0B7: 2F */ maybe_trigger_vblank(6); { uint16_t a=0x301C; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_A0BA:;
    /* $A0BA: 31 */ maybe_trigger_vblank(5); g_cpu.A &= nes_read((nes_read16zp(0xA5) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A0BC:;
    /* $A0BC: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0xA5); FLAG_NZ(g_cpu.A);
label_A0BE:;
    /* $A0BE: 46 */ maybe_trigger_vblank(5); { uint16_t a=0x6A; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_A0C0:;
    /* $A0C0: 31 */ maybe_trigger_vblank(5); g_cpu.A &= nes_read((nes_read16zp(0xA5) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A0C2:;
    /* $A0C2: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x2E); FLAG_NZ(g_cpu.A);
label_A0C4:;
    /* $A0C4: 30 */ maybe_trigger_vblank(2); if (g_cpu.N) {
    maybe_trigger_vblank(1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_A06B;
    }
label_A0C6:;
    /* $A0C6: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x08); FLAG_NZ(g_cpu.A);
label_A0C8:;
    /* $A0C8: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_A0C9:;
    /* $A0C9: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_A0CA:;
    /* $A0CA: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x05 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A0CC:;
    /* $A0CC: 07 */ maybe_trigger_vblank(5); { uint16_t a=0x09; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A0CE:;
    /* $A0CE: 0C */ maybe_trigger_vblank(4); (void)nes_read(0x0E0D); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A0D1:;
    /* $A0D1: 97 */ maybe_trigger_vblank(4); nes_write((0xF9 + g_cpu.Y) & 0xFF, g_cpu.A & g_cpu.X); /* SAX */
label_A0D3:;
    /* $A0D3: 67 */ maybe_trigger_vblank(5); { uint16_t a=0x1C; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_A0D5:;
    /* $A0D5: D9 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xB517 + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A0D8:;
    /* $A0D8: 84 */ maybe_trigger_vblank(3); nes_write(0xE4, g_cpu.Y);
label_A0DA:;
    /* $A0DA: C4 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0xF4); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A0DC:;
    /* $A0DC: 80 */ maybe_trigger_vblank(2); /* NOP */
label_A0DE:;
    /* $A0DE: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x59 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_A0E0:;
    /* $A0E0: 59 */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0x0259 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A0E3:;
    /* $A0E3: 07 */ maybe_trigger_vblank(5); { uint16_t a=0x03; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A0E5:;
    /* $A0E5: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xA0E5); return;
}

void func_A9A6_b8(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A9A6_b8");
#endif
label_A9A6:;
    /* $A9A6: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xA9A6); return;
}

void func_BA75_b8(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BA75_b8");
#endif
label_BA75:;
    /* $BA75: 41 */ maybe_trigger_vblank(6); g_cpu.A ^= nes_read(nes_read16zp((0x00 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_BA77:;
    /* $BA77: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xBA77); return;
}

void func_9B3C_b8(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9B3C_b8");
#endif
label_9B3C:;
    /* $9B3C: 5C */ maybe_trigger_vblank(4); (void)nes_read((0x2A2B + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9B3F:;
    /* $9B3F: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x5C + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_9B41:;
    /* $9B41: 5E */ maybe_trigger_vblank(7); { uint16_t a=(0xBBB3 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_9B44:;
    /* $9B44: 2B */ maybe_trigger_vblank(2); g_cpu.A &= 0x2A; FLAG_NZ(g_cpu.A); g_cpu.C=(g_cpu.A>>7)&1;
label_9B46:;
    /* $9B46: 04 */ maybe_trigger_vblank(3); (void)nes_read(0xAB); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9B48:;
    /* $9B48: B3 */ maybe_trigger_vblank(5); g_cpu.A = g_cpu.X = nes_read((nes_read16zp(0x5E) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9B4A:;
    /* $9B4A: 5C */ maybe_trigger_vblank(4); (void)nes_read((0x29AD + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9B4D:;
    /* $9B4D: BF */ maybe_trigger_vblank(4); g_cpu.A = g_cpu.X = nes_read((0xAD00 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9B50:;
    /* $9B50: 91 */ maybe_trigger_vblank(6); nes_write((nes_read16zp(0x00) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_9B52:;
    /* $9B52: F8 */ maybe_trigger_vblank(2); g_cpu.D = 1;
label_9B53:;
    /* $9B53: 95 */ maybe_trigger_vblank(4); nes_write((0x00 + g_cpu.X) & 0xFF, g_cpu.A);
label_9B55:;
    /* $9B55: EA */ maybe_trigger_vblank(2); /* NOP */
label_9B56:;
    /* $9B56: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xAB + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_9B58:;
    /* $9B58: B3 */ maybe_trigger_vblank(5); g_cpu.A = g_cpu.X = nes_read((nes_read16zp(0xB3) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9B5A:;
    /* $9B5A: BB */ maybe_trigger_vblank(4); /* ILLEGAL $BB — skip 3 */
label_9B5D:;
    /* $9B5D: 24 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x03); g_cpu.Z=(g_cpu.A&m)?0:1; g_cpu.N=(m>>7)&1; g_cpu.V=(m>>6)&1; }
label_9B5F:;
    /* $9B5F: 5C */ maybe_trigger_vblank(4); (void)nes_read((0x5E5E + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9B62:;
    /* $9B62: 5C */ maybe_trigger_vblank(4); (void)nes_read((0x0190 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9B65:;
    /* $9B65: 34 */ maybe_trigger_vblank(4); (void)nes_read((0x00 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9B67:;
    /* $9B67: F6 */ maybe_trigger_vblank(6); { uint16_t a=(0x85 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9B69:;
    /* $9B69: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x06 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9B6B:;
    /* $9B6B: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x9B6B); return;
}

void func_9B2E_b8(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9B2E_b8");
#endif
label_9B2E:;
    /* $9B2E: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x0E + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9B30:;
    /* $9B30: 0E */ maybe_trigger_vblank(6); { uint16_t a=0x009A; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9B33:;
    /* $9B33: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x9B33); return;
}

void func_9FE5_b8(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9FE5_b8");
#endif
label_9FE5:;
    /* $9FE5: 5C */ maybe_trigger_vblank(4); (void)nes_read((0x4A5C + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9FE8:;
    /* $9FE8: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_9FE9:;
    /* $9FE9: 5C */ maybe_trigger_vblank(4); (void)nes_read((0x2E4A + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9FEC:;
    /* $9FEC: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_9FED:;
    /* $9FED: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x9FED); return;
}

void func_BFE5_b8(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BFE5_b8");
#endif
label_BFE5:;
    /* $BFE5: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xBFE5); return;
}

void func_9FFB_b8(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9FFB_b8");
#endif
label_9FFB:;
    /* $9FFB: 64 */ maybe_trigger_vblank(3); (void)nes_read(0x26); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9FFD:;
    /* $9FFD: 96 */ maybe_trigger_vblank(4); nes_write((0x2E + g_cpu.Y) & 0xFF, g_cpu.X);
label_9FFF:;
    /* $9FFF: 6F */ maybe_trigger_vblank(6); { uint16_t a=0x0104; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_A002:;
    /* $A002: 04 */ maybe_trigger_vblank(3); (void)nes_read(0x0A); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A004:;
    /* $A004: 0F */ maybe_trigger_vblank(6); { uint16_t a=0x6312; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A007:;
    /* $A007: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A008:;
    /* $A008: F4 */ maybe_trigger_vblank(4); (void)nes_read((0xB6 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A00A:;
    /* $A00A: 04 */ maybe_trigger_vblank(3); (void)nes_read(0x47); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A00C:;
    /* $A00C: A3 */ maybe_trigger_vblank(6); g_cpu.A = g_cpu.X = nes_read(nes_read16zp((0xE9 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A00E:;
    /* $A00E: C7 */ maybe_trigger_vblank(5); { uint16_t a=0x42; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_A010:;
    /* $A010: 44 */ maybe_trigger_vblank(3); (void)nes_read(0x99); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A012:;
    /* $A012: D3 */ maybe_trigger_vblank(8); { uint16_t a=(nes_read16zp(0x25) + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_A014:;
    /* $A014: A3 */ maybe_trigger_vblank(6); g_cpu.A = g_cpu.X = nes_read(nes_read16zp((0x37 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A016:;
    /* $A016: 85 */ maybe_trigger_vblank(3); nes_write(0x18, g_cpu.A);
label_A018:;
    /* $A018: 92 */ maybe_trigger_vblank(2); /* ILLEGAL $92 — skip 1 */
label_A019:;
    /* $A019: 92 */ maybe_trigger_vblank(2); /* ILLEGAL $92 — skip 1 */
label_A01A:;
    /* $A01A: 77 */ maybe_trigger_vblank(6); { uint16_t a=(0x77 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_A01C:;
    /* $A01C: 92 */ maybe_trigger_vblank(2); /* ILLEGAL $92 — skip 1 */
label_A01D:;
    /* $A01D: 92 */ maybe_trigger_vblank(2); /* ILLEGAL $92 — skip 1 */
label_A01E:;
    /* $A01E: 92 */ maybe_trigger_vblank(2); /* ILLEGAL $92 — skip 1 */
label_A01F:;
    /* $A01F: 92 */ maybe_trigger_vblank(2); /* ILLEGAL $92 — skip 1 */
label_A020:;
    /* $A020: 99 */ maybe_trigger_vblank(5); nes_write((0x9277 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_A023:;
    /* $A023: 92 */ maybe_trigger_vblank(2); /* ILLEGAL $92 — skip 1 */
label_A024:;
    /* $A024: 92 */ maybe_trigger_vblank(2); /* ILLEGAL $92 — skip 1 */
label_A025:;
    /* $A025: 77 */ maybe_trigger_vblank(6); { uint16_t a=(0x77 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_A027:;
    /* $A027: 35 */ maybe_trigger_vblank(4); g_cpu.A &= nes_read((0x99 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_A029:;
    /* $A029: 77 */ maybe_trigger_vblank(6); { uint16_t a=(0x22 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_A02B:;
    /* $A02B: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x03 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A02D:;
    /* $A02D: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_A02E:;
    /* $A02E: EE */ maybe_trigger_vblank(6); { uint16_t a=0x0C10; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A031:;
    /* $A031: E4 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0xD2); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A033:;
    /* $A033: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xA033); return;
}

void func_BFFB_b8(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BFFB_b8");
#endif
label_BFFB:;
    /* $BFFB: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xBFFB); return;
}

void func_84BB_b8(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_84BB_b8");
#endif
label_84BB:;
    /* $84BB: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x84BB); return;
}

void func_8486_b8(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8486_b8");
#endif
label_8486:;
    /* $8486: 2D */ maybe_trigger_vblank(4); g_cpu.A &= nes_read(0x0084); FLAG_NZ(g_cpu.A);
label_8489:;
    /* $8489: F7 */ maybe_trigger_vblank(6); { uint16_t a=(0x02 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_848B:;
    /* $848B: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0xA0; FLAG_NZ(g_cpu.Y);
label_848D:;
    /* $848D: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x848D); return;
}

void func_84FC_b8(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_84FC_b8");
#endif
label_84FC:;
    /* $84FC: 73 */ maybe_trigger_vblank(8); { uint16_t a=(nes_read16zp(0xA9) + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_84FE:;
    /* $84FE: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x00 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_8500:;
    /* $8500: F8 */ maybe_trigger_vblank(2); g_cpu.D = 1;
label_8501:;
    /* $8501: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x04 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8503:;
    /* $8503: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8503); return;
}

void func_8641_b8(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8641_b8");
#endif
label_8641:;
    /* $8641: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_8642:;
    /* $8642: 59 */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0x1859 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8645:;
    /* $8645: C6 */ maybe_trigger_vblank(5); { uint16_t a=0x01; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8647:;
    /* $8647: 89 */ maybe_trigger_vblank(2); /* NOP */
label_8649:;
    /* $8649: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x87 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_864B:;
    /* $864B: FF */ maybe_trigger_vblank(7); { uint16_t a=(0x0107 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_864E:;
    /* $864E: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x11 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8650:;
    /* $8650: 7A */ maybe_trigger_vblank(2); /* NOP */
label_8651:;
    /* $8651: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0x03; FLAG_NZ(g_cpu.Y);
label_8653:;
    /* $8653: 2A */ maybe_trigger_vblank(2); { uint8_t c=g_cpu.C; g_cpu.C=(g_cpu.A>>7)&1; g_cpu.A=((g_cpu.A<<1)|c)&0xFF; FLAG_NZ(g_cpu.A); }
label_8654:;
    /* $8654: 0C */ maybe_trigger_vblank(4); (void)nes_read(0xD9E4); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8657:;
    /* $8657: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8657); return;
}

void func_84B3_b8(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_84B3_b8");
#endif
label_84B3:;
    /* $84B3: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x71 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_84B5:;
    /* $84B5: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x00 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_84B7:;
    /* $84B7: F8 */ maybe_trigger_vblank(2); g_cpu.D = 1;
label_84B8:;
    /* $84B8: 2B */ maybe_trigger_vblank(2); g_cpu.A &= 0x81; FLAG_NZ(g_cpu.A); g_cpu.C=(g_cpu.A>>7)&1;
label_84BA:;
    /* $84BA: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x00 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_84BC:;
    /* $84BC: F8 */ maybe_trigger_vblank(2); g_cpu.D = 1;
label_84BD:;
    /* $84BD: 2B */ maybe_trigger_vblank(2); g_cpu.A &= 0x59; FLAG_NZ(g_cpu.A); g_cpu.C=(g_cpu.A>>7)&1;
label_84BF:;
    /* $84BF: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x48 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_84C1:;
    /* $84C1: 5F */ maybe_trigger_vblank(7); { uint16_t a=(0x07FF + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_84C4:;
    /* $84C4: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_84C6:;
    /* $84C6: 0F */ maybe_trigger_vblank(6); { uint16_t a=0xAC0F; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_84C9:;
    /* $84C9: 09 */ maybe_trigger_vblank(2); g_cpu.A |= 0x32; FLAG_NZ(g_cpu.A);
label_84CB:;
    /* $84CB: 0C */ maybe_trigger_vblank(4); (void)nes_read(0xD1E4); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_84CE:;
    /* $84CE: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x84CE); return;
}

void func_AD60_b8(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AD60_b8");
#endif
label_AD60:;
    /* $AD60: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_AD61:;
    /* $AD61: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_AD62:;
    /* $AD62: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_AD63:;
    /* $AD63: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x2A + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_AD65:;
    /* $AD65: 9C */ maybe_trigger_vblank(5); /* ILLEGAL $9C — skip 3 */
label_AD68:;
    /* $AD68: 0F */ maybe_trigger_vblank(6); { uint16_t a=0x0241; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_AD6B:;
    /* $AD6B: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_AD6D:;
    /* $AD6D: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xC9 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_AD6F:;
    /* $AD6F: 96 */ maybe_trigger_vblank(4); nes_write((0x33 + g_cpu.Y) & 0xFF, g_cpu.X);
label_AD71:;
    /* $AD71: 24 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0xF9); g_cpu.Z=(g_cpu.A&m)?0:1; g_cpu.N=(m>>7)&1; g_cpu.V=(m>>6)&1; }
label_AD73:;
    /* $AD73: FB */ maybe_trigger_vblank(7); { uint16_t a=(0x0102 + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_AD76:;
    /* $AD76: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_AD77:;
    /* $AD77: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xB9 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_AD79:;
    /* $AD79: D8 */ maybe_trigger_vblank(2); g_cpu.D = 0;
label_AD7A:;
    /* $AD7A: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_AD7B:;
    /* $AD7B: 91 */ maybe_trigger_vblank(6); nes_write((nes_read16zp(0x1D) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_AD7D:;
    /* $AD7D: 1D */ maybe_trigger_vblank(4); g_cpu.A |= nes_read((0x0202 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AD80:;
    /* $AD80: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_AD81:;
    /* $AD81: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x2C + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_AD83:;
    /* $AD83: DC */ maybe_trigger_vblank(4); (void)nes_read((0x3585 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AD86:;
    /* $AD86: 36 */ maybe_trigger_vblank(6); { uint16_t a=(0xFE + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AD88:;
    /* $AD88: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_AD89:;
    /* $AD89: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_AD8A:;
    /* $AD8A: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_AD8B:;
    /* $AD8B: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xD2 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_AD8D:;
    /* $AD8D: 9A */ maybe_trigger_vblank(2); g_cpu.S = g_cpu.X;
label_AD8E:;
    /* $AD8E: D4 */ maybe_trigger_vblank(4); (void)nes_read((0xB0 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AD90:;
    /* $AD90: 11 */ maybe_trigger_vblank(5); g_cpu.A |= nes_read((nes_read16zp(0x0F) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AD92:;
    /* $AD92: 07 */ maybe_trigger_vblank(5); { uint16_t a=0x09; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_AD94:;
    /* $AD94: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xAD94); return;
}

void func_83DB_b8(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_83DB_b8");
#endif
label_83DB:;
    /* $83DB: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x40 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_83DD:;
    /* $83DD: 42 */ maybe_trigger_vblank(2); /* ILLEGAL $42 — skip 1 */
label_83DE:;
    /* $83DE: 41 */ maybe_trigger_vblank(6); g_cpu.A ^= nes_read(nes_read16zp((0x43 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_83E0:;
    /* $83E0: 46 */ maybe_trigger_vblank(5); { uint16_t a=0x01; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_83E2:;
    /* $83E2: 47 */ maybe_trigger_vblank(5); { uint16_t a=0x01; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_83E4:;
    /* $83E4: 58 */ maybe_trigger_vblank(2); g_cpu.I = 0;
label_83E5:;
    /* $83E5: 5E */ maybe_trigger_vblank(7); { uint16_t a=(0x0059 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_83E8:;
    /* $83E8: 5E */ maybe_trigger_vblank(7); { uint16_t a=(0x005B + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_83EB:;
    /* $83EB: 5C */ maybe_trigger_vblank(4); (void)nes_read((0x0059 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_83EE:;
    /* $83EE: 5A */ maybe_trigger_vblank(2); /* NOP */
label_83EF:;
    /* $83EF: 5F */ maybe_trigger_vblank(7); { uint16_t a=(0x5C00 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_83F2:;
    /* $83F2: 5F */ maybe_trigger_vblank(7); { uint16_t a=(0x015D + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_83F5:;
    /* $83F5: 6A */ maybe_trigger_vblank(2); { uint8_t c=g_cpu.C; g_cpu.C=g_cpu.A&1; g_cpu.A=((g_cpu.A>>1)|(c<<7))&0xFF; FLAG_NZ(g_cpu.A); }
label_83F6:;
    /* $83F6: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x45 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_83F8:;
    /* $83F8: 6C */ maybe_trigger_vblank(5); { uint16_t _jt = nes_read16_jmpbug(0x0222); nes_trace_indirect_jump(0x83F8, _jt); maybe_trigger_vblank(2); call_by_address_tail(_jt, -1); return; }
}

void func_A3DB_b8(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A3DB_b8");
#endif
label_A3DB:;
    /* $A3DB: FF */ maybe_trigger_vblank(7); { uint16_t a=(0x8F3F + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_A3DE:;
    /* $A3DE: 2F */ maybe_trigger_vblank(6); { uint16_t a=0x3FFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_A3E1:;
    /* $A3E1: 8F */ maybe_trigger_vblank(4); nes_write(0x0E3F, g_cpu.A & g_cpu.X); /* SAX */
label_A3E4:;
    /* $A3E4: FF */ maybe_trigger_vblank(7); { uint16_t a=(0x0105 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_A3E7:;
    /* $A3E7: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x03 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A3E9:;
    /* $A3E9: 06 */ maybe_trigger_vblank(5); { uint16_t a=0x09; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A3EB:;
    /* $A3EB: 0C */ maybe_trigger_vblank(4); (void)nes_read(0x48C5); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A3EE:;
    /* $A3EE: C7 */ maybe_trigger_vblank(5); { uint16_t a=0x57; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_A3F0:;
    /* $A3F0: 96 */ maybe_trigger_vblank(4); nes_write((0xF4 + g_cpu.Y) & 0xFF, g_cpu.X);
label_A3F2:;
    /* $A3F2: 75 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xA6 + g_cpu.X) & 0xFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A3F4:;
    /* $A3F4: 88 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A3F5:;
    /* $A3F5: 14 */ maybe_trigger_vblank(4); (void)nes_read((0x88 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A3F7:;
    /* $A3F7: D5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x48 + g_cpu.X) & 0xFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A3F9:;
    /* $A3F9: 24 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x0F); g_cpu.Z=(g_cpu.A&m)?0:1; g_cpu.N=(m>>7)&1; g_cpu.V=(m>>6)&1; }
label_A3FB:;
    /* $A3FB: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xA3FB); return;
}

void func_9281_b8(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9281_b8");
#endif
label_9281:;
    /* $9281: 2D */ maybe_trigger_vblank(4); g_cpu.A &= nes_read(0x0010); FLAG_NZ(g_cpu.A);
label_9284:;
    /* $9284: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xFF + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_9286:;
    /* $9286: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x9286); return;
}

void func_92D4_b8(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_92D4_b8");
#endif
label_92D4:;
    /* $92D4: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x1267), 8); return; }
label_92D6:;
    /* $92D6: 8C */ maybe_trigger_vblank(4); nes_write(0x2A01, g_cpu.Y);
label_92D9:;
    /* $92D9: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x90 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_92DB:;
    /* $92DB: 91 */ maybe_trigger_vblank(6); nes_write((nes_read16zp(0xCA) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_92DD:;
    /* $92DD: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x65 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_92DF:;
    /* $92DF: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x92DF); return;
}

void func_8A00_b8(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8A00_b8");
#endif
label_8A00:;
    /* $8A00: 27 */ maybe_trigger_vblank(5); { uint16_t a=0xFE; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_8A02:;
    /* $8A02: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x09 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8A04:;
    /* $8A04: 1A */ maybe_trigger_vblank(2); /* NOP */
label_8A05:;
    /* $8A05: 1B */ maybe_trigger_vblank(7); { uint16_t a=(0x830B + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8A08:;
    /* $8A08: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8A08); return;
}

void func_AA00_b8(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AA00_b8");
#endif
label_AA00:;
    /* $AA00: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(2); call_by_address_tail((uint16_t)(g_code_window_base + 0x0992), 8); return; }
label_AA02:;
    /* $AA02: 0F */ maybe_trigger_vblank(6); { uint16_t a=0x0103; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_AA05:;
    /* $AA05: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x05 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_AA07:;
    /* $AA07: 07 */ maybe_trigger_vblank(5); { uint16_t a=0xB2; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_AA09:;
    /* $AA09: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x54 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_AA0B:;
    /* $AA0B: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0xF4); FLAG_NZ(g_cpu.A);
label_AA0D:;
    /* $AA0D: 33 */ maybe_trigger_vblank(8); { uint16_t a=(nes_read16zp(0x82) + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_AA0F:;
    /* $AA0F: 40 */ maybe_trigger_vblank(6); /* RTI */ g_rti_source = 0xAA0F; g_rti_bank = 8; g_cpu.S++; { uint8_t p=g_ram[0x100+g_cpu.S]; g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1; g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
    g_cpu.S++; { uint8_t _rti_lo = g_ram[0x100+g_cpu.S];
    g_cpu.S++; uint8_t _rti_hi = g_ram[0x100+g_cpu.S];
    g_rti_target = (_rti_hi << 8) | _rti_lo; }
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_9019_b8(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9019_b8");
#endif
label_9019:;
    /* $9019: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x0B + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_901B:;
    /* $901B: C3 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x01 + g_cpu.X) & 0xFF); uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_901D:;
    /* $901D: 0C */ maybe_trigger_vblank(4); (void)nes_read(0x7F22); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9020:;
    /* $9020: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_9021:;
    /* $9021: 40 */ maybe_trigger_vblank(6); /* RTI */ g_rti_source = 0x9021; g_rti_bank = 8; g_cpu.S++; { uint8_t p=g_ram[0x100+g_cpu.S]; g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1; g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
    g_cpu.S++; { uint8_t _rti_lo = g_ram[0x100+g_cpu.S];
    g_cpu.S++; uint8_t _rti_hi = g_ram[0x100+g_cpu.S];
    g_rti_target = (_rti_hi << 8) | _rti_lo; }
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_B019_b8(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B019_b8");
#endif
label_B019:;
    /* $B019: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_B01B:;
    /* $B01B: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0xB9 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_B01D:;
    /* $B01D: B6 */ maybe_trigger_vblank(4); g_cpu.X = nes_read((0x01 + g_cpu.Y) & 0xFF); FLAG_NZ(g_cpu.X);
label_B01F:;
    /* $B01F: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_B021:;
    /* $B021: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0xBE; g_cpu.C=(g_cpu.A>=0xBE)?1:0; FLAG_NZ(r&0xFF); }
label_B023:;
    /* $B023: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_B025:;
    /* $B025: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0xA5 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_B027:;
    /* $B027: FE */ maybe_trigger_vblank(7); { uint16_t a=(0x0101 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B02A:;
    /* $B02A: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x59 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_B02C:;
    /* $B02C: B4 */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0x01 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.Y);
label_B02E:;
    /* $B02E: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_B030:;
    /* $B030: 37 */ maybe_trigger_vblank(6); { uint16_t a=(0xEA + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_B032:;
    /* $B032: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_B034:;
    /* $B034: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x95 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_B036:;
    /* $B036: 36 */ maybe_trigger_vblank(6); { uint16_t a=(0x01 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B038:;
    /* $B038: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_B03A:;
    /* $B03A: 86 */ maybe_trigger_vblank(3); nes_write(0xFE, g_cpu.X);
label_B03C:;
    /* $B03C: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_B03E:;
    /* $B03E: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x47 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_B040:;
    /* $B040: E7 */ maybe_trigger_vblank(5); { uint16_t a=0x01; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B042:;
    /* $B042: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_B044:;
    /* $B044: D5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFE + g_cpu.X) & 0xFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_B046:;
    /* $B046: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_B048:;
    /* $B048: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0xC4 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_B04A:;
    /* $B04A: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x01 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_B04C:;
    /* $B04C: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_B04E:;
    /* $B04E: 78 */ maybe_trigger_vblank(2); g_cpu.I = 1;
label_B04F:;
    /* $B04F: FE */ maybe_trigger_vblank(7); { uint16_t a=(0x0101 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B052:;
    /* $B052: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x37 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_B054:;
    /* $B054: E4 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x01); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_B056:;
    /* $B056: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_B058:;
    /* $B058: 88 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_B059:;
    /* $B059: FE */ maybe_trigger_vblank(7); { uint16_t a=(0x0101 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B05C:;
    /* $B05C: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0xC9 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_B05E:;
    /* $B05E: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x01) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B060:;
    /* $B060: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_B062:;
    /* $B062: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0xBD; g_cpu.C=(g_cpu.A>=0xBD)?1:0; FLAG_NZ(r&0xFF); }
label_B064:;
    /* $B064: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_B066:;
    /* $B066: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x47 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_B068:;
    /* $B068: E9 */ maybe_trigger_vblank(2); { uint8_t m=0x03; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B06A:;
    /* $B06A: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x00 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_B06C:;
    /* $B06C: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xB06C); return;
}

void func_A863_b8(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A863_b8");
#endif
label_A863:;
    /* $A863: A1 */ maybe_trigger_vblank(6); g_cpu.A = nes_read(nes_read16zp((0x73 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A865:;
    /* $A865: 91 */ maybe_trigger_vblank(6); nes_write((nes_read16zp(0x0A) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_A867:;
    /* $A867: 73 */ maybe_trigger_vblank(8); { uint16_t a=(nes_read16zp(0x35) + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_A869:;
    /* $A869: 36 */ maybe_trigger_vblank(6); { uint16_t a=(0x0A + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A86B:;
    /* $A86B: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_A86C:;
    /* $A86C: 73 */ maybe_trigger_vblank(8); { uint16_t a=(nes_read16zp(0x04) + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_A86E:;
    /* $A86E: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0x01); FLAG_NZ(g_cpu.A);
label_A870:;
    /* $A870: 04 */ maybe_trigger_vblank(3); (void)nes_read(0x06); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A872:;
    /* $A872: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_A873:;
    /* $A873: C4 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x85); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A875:;
    /* $A875: 91 */ maybe_trigger_vblank(6); nes_write((nes_read16zp(0x4D) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_A877:;
    /* $A877: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_A878:;
    /* $A878: 82 */ maybe_trigger_vblank(2); /* NOP */
label_A87A:;
    /* $A87A: 16 */ maybe_trigger_vblank(6); { uint16_t a=(0xEA + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A87C:;
    /* $A87C: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xA87C); return;
}

void func_95C8_b8(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_95C8_b8");
#endif
label_95C8:;
    /* $95C8: 2E */ maybe_trigger_vblank(6); { uint16_t a=0x0010; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_95CB:;
    /* $95CB: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x2D + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_95CD:;
    /* $95CD: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x15D0), 8); return; }
label_95CF:;
    /* $95CF: 3E */ maybe_trigger_vblank(7); { uint16_t a=(0xC43E + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_95D2:;
    /* $95D2: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x0A + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_95D4:;
    /* $95D4: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x10 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_95D6:;
    /* $95D6: E3 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x86 + g_cpu.X) & 0xFF); uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_95D8:;
    /* $95D8: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x0D + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_95DA:;
    /* $95DA: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x01; g_cpu.C=(g_cpu.A>=0x01)?1:0; FLAG_NZ(r&0xFF); }
label_95DC:;
    /* $95DC: 1E */ maybe_trigger_vblank(7); { uint16_t a=(0x1000 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_95DF:;
    /* $95DF: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x01 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_95E1:;
    /* $95E1: 17 */ maybe_trigger_vblank(6); { uint16_t a=(0x01 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_95E3:;
    /* $95E3: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) {
    maybe_trigger_vblank(1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_95C8;
    }
label_95E5:;
    /* $95E5: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_95E6:;
    /* $95E6: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x2F + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_95E8:;
    /* $95E8: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x2A + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_95EA:;
    /* $95EA: 2A */ maybe_trigger_vblank(2); { uint8_t c=g_cpu.C; g_cpu.C=(g_cpu.A>>7)&1; g_cpu.A=((g_cpu.A<<1)|c)&0xFF; FLAG_NZ(g_cpu.A); }
label_95EB:;
    /* $95EB: 3E */ maybe_trigger_vblank(7); { uint16_t a=(0x2B46 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_95EE:;
    /* $95EE: 3E */ maybe_trigger_vblank(7); { uint16_t a=(0x2A03 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_95F1:;
    /* $95F1: 2A */ maybe_trigger_vblank(2); { uint8_t c=g_cpu.C; g_cpu.C=(g_cpu.A>>7)&1; g_cpu.A=((g_cpu.A<<1)|c)&0xFF; FLAG_NZ(g_cpu.A); }
label_95F2:;
    /* $95F2: E9 */ maybe_trigger_vblank(2); { uint8_t m=0x3A; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_95F4:;
    /* $95F4: 45 */ maybe_trigger_vblank(3); g_cpu.A ^= nes_read(0xE9); FLAG_NZ(g_cpu.A);
label_95F6:;
    /* $95F6: 2A */ maybe_trigger_vblank(2); { uint8_t c=g_cpu.C; g_cpu.C=(g_cpu.A>>7)&1; g_cpu.A=((g_cpu.A<<1)|c)&0xFF; FLAG_NZ(g_cpu.A); }
label_95F7:;
    /* $95F7: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x2A + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_95F9:;
    /* $95F9: 2A */ maybe_trigger_vblank(2); { uint8_t c=g_cpu.C; g_cpu.C=(g_cpu.A>>7)&1; g_cpu.A=((g_cpu.A<<1)|c)&0xFF; FLAG_NZ(g_cpu.A); }
label_95FA:;
    /* $95FA: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x3A + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_95FC:;
    /* $95FC: 45 */ maybe_trigger_vblank(3); g_cpu.A ^= nes_read(0x01); FLAG_NZ(g_cpu.A);
label_95FE:;
    /* $95FE: 2A */ maybe_trigger_vblank(2); { uint8_t c=g_cpu.C; g_cpu.C=(g_cpu.A>>7)&1; g_cpu.A=((g_cpu.A<<1)|c)&0xFF; FLAG_NZ(g_cpu.A); }
label_95FF:;
    /* $95FF: 28 */ maybe_trigger_vblank(4); { g_cpu.S++; uint8_t p = g_ram[0x100 + g_cpu.S];
  g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1;
  g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
label_9600:;
    /* $9600: 07 */ maybe_trigger_vblank(5); { uint16_t a=0x01; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_9602:;
    /* $9602: 52 */ maybe_trigger_vblank(2); /* ILLEGAL $52 — skip 1 */
label_9603:;
    /* $9603: 42 */ maybe_trigger_vblank(2); /* ILLEGAL $42 — skip 1 */
label_9604:;
    /* $9604: 24 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x07); g_cpu.Z=(g_cpu.A&m)?0:1; g_cpu.N=(m>>7)&1; g_cpu.V=(m>>6)&1; }
label_9606:;
    /* $9606: 27 */ maybe_trigger_vblank(5); { uint16_t a=0x0F; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_9608:;
    /* $9608: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x17 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_960A:;
    /* $960A: 2A */ maybe_trigger_vblank(2); { uint8_t c=g_cpu.C; g_cpu.C=(g_cpu.A>>7)&1; g_cpu.A=((g_cpu.A<<1)|c)&0xFF; FLAG_NZ(g_cpu.A); }
label_960B:;
    /* $960B: 2A */ maybe_trigger_vblank(2); { uint8_t c=g_cpu.C; g_cpu.C=(g_cpu.A>>7)&1; g_cpu.A=((g_cpu.A<<1)|c)&0xFF; FLAG_NZ(g_cpu.A); }
label_960C:;
    /* $960C: 1F */ maybe_trigger_vblank(7); { uint16_t a=(0x0F23 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_960F:;
    /* $960F: 27 */ maybe_trigger_vblank(5); { uint16_t a=0x3C; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_9611:;
    /* $9611: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x4C + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_9613:;
    /* $9613: CB */ maybe_trigger_vblank(2); { uint8_t t=(uint8_t)(g_cpu.A & g_cpu.X); g_cpu.C=(t>=0xCB)?1:0; g_cpu.X=(t-0xCB)&0xFF; FLAG_NZ(g_cpu.X); }
label_9615:;
    /* $9615: 44 */ maybe_trigger_vblank(3); (void)nes_read(0x23); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9617:;
    /* $9617: 3C */ maybe_trigger_vblank(4); (void)nes_read((0x06FF + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_961A:;
    /* $961A: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_961C:;
    /* $961C: 27 */ maybe_trigger_vblank(5); { uint16_t a=0x3F; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_961E:;
    /* $961E: AC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read(0x1412); FLAG_NZ(g_cpu.Y);
label_9621:;
    /* $9621: E4 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0xE2); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9623:;
    /* $9623: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x9623); return;
label_9624:; return;
label_9627:; return;
label_9629:; return;
label_962B:; return;
label_962D:; return;
label_962F:; return;
label_9631:; return;
label_9633:; return;
label_9635:; return;
label_9638:; return;
label_963A:; return;
label_963D:; return;
label_963E:; return;
label_963F:; return;
label_9641:; return;
label_9643:; return;
label_9644:; return;
label_9646:; return;
label_9648:; return;
label_9649:; return;
label_964A:; return;
label_964C:; return;
label_964E:; return;
label_9650:; return;
label_9652:; return;
label_9654:; return;
label_9656:; return;
label_9659:; return;
label_965B:; return;
label_965C:; return;
label_965F:; return;
label_9661:; return;
label_9663:; return;
label_9664:; return;
label_9667:; return;
label_9669:; return;
label_966B:; return;
label_966D:; return;
label_966F:; return;
label_9672:; return;
label_9675:; return;
label_9677:; return;
label_9678:; return;
label_967A:; return;
label_967C:; return;
label_967E:; return;
label_9681:; return;
label_9683:; return;
label_9685:; return;
label_9688:; return;
label_968A:; return;
label_968C:; return;
label_968E:; return;
label_9690:; return;
label_9692:; return;
label_9694:; return;
label_9696:; return;
label_9699:; return;
label_969B:; return;
label_969E:; return;
label_969F:; return;
label_96A0:; return;
label_96A2:; return;
label_96A4:; return;
label_96A5:; return;
label_96A7:; return;
label_96A9:; return;
label_96AA:; return;
label_96AB:; return;
label_96AD:; return;
label_96AF:; return;
label_96B1:; return;
label_96B3:; return;
label_96B5:; return;
label_96B7:; return;
label_96BA:; return;
label_96BC:; return;
label_96BD:; return;
label_96C0:; return;
label_96C2:; return;
label_96C4:; return;
label_96C5:; return;
label_96C8:; return;
label_96CA:; return;
label_96CC:; return;
label_96CE:; return;
label_96D0:; return;
label_96D3:; return;
label_96D6:; return;
label_96D8:; return;
label_96D9:; return;
label_96DB:; return;
label_96DD:; return;
label_96DF:; return;
label_96E2:; return;
label_96E4:; return;
label_96E6:; return;
label_96E9:; return;
label_96EB:; return;
label_96ED:; return;
label_96EF:; return;
label_96F1:; return;
label_96F3:; return;
label_96F5:; return;
label_96F7:; return;
label_96FA:; return;
label_96FC:; return;
label_96FF:; return;
label_9700:; return;
label_9701:; return;
label_9703:; return;
label_9705:; return;
label_9706:; return;
label_9708:; return;
label_970A:; return;
label_970B:; return;
label_970C:; return;
label_970E:; return;
label_9710:; return;
label_9712:; return;
label_9714:; return;
label_9716:; return;
label_9718:; return;
label_971B:; return;
label_971D:; return;
label_971E:; return;
label_9721:; return;
label_9723:; return;
label_9725:; return;
label_9726:; return;
label_9729:; return;
label_972B:; return;
label_972D:; return;
label_972F:; return;
label_9731:; return;
label_9734:; return;
label_9737:; return;
label_9739:; return;
label_973A:; return;
label_973C:; return;
label_973E:; return;
label_9740:; return;
label_9743:; return;
label_9746:; return;
label_9747:; return;
label_974A:; return;
label_974C:; return;
label_974E:; return;
label_9750:; return;
label_9752:; return;
label_9754:; return;
label_9756:; return;
label_9758:; return;
label_975B:; return;
label_975D:; return;
label_9760:; return;
label_9761:; return;
label_9762:; return;
label_9764:; return;
label_9766:; return;
label_9767:; return;
label_9769:; return;
label_976B:; return;
label_976C:; return;
label_976D:; return;
label_976F:; return;
label_9771:; return;
label_9773:; return;
label_9775:; return;
label_9777:; return;
label_9779:; return;
label_977C:; return;
label_977E:; return;
label_977F:; return;
label_9782:; return;
label_9784:; return;
label_9786:; return;
label_9787:; return;
label_978A:; return;
label_978C:; return;
label_978E:; return;
label_9790:; return;
label_9792:; return;
label_9795:; return;
label_9798:; return;
label_979A:; return;
label_979B:; return;
label_979D:; return;
label_979F:; return;
label_97A1:; return;
label_97A4:; return;
label_97A6:; return;
label_97A8:; return;
label_97AB:; return;
label_97AD:; return;
label_97AF:; return;
label_97B1:; return;
label_97B3:; return;
label_97B5:; return;
label_97B7:; return;
label_97B9:; return;
label_97BC:; return;
label_97BE:; return;
label_97C1:; return;
label_97C2:; return;
label_97C3:; return;
label_97C5:; return;
label_97C7:; return;
label_97C8:; return;
label_97CA:; return;
label_97CC:; return;
label_97CD:; return;
label_97CE:; return;
label_97D0:; return;
label_97D2:; return;
label_97D4:; return;
label_97D6:; return;
label_97D8:; return;
label_97DA:; return;
label_97DD:; return;
label_97DF:; return;
label_97E0:; return;
label_97E3:; return;
label_97E5:; return;
label_97E7:; return;
label_97E8:; return;
label_97EB:; return;
label_97ED:; return;
label_97EF:; return;
label_97F1:; return;
label_97F3:; return;
label_97F6:; return;
label_97F9:; return;
label_97FB:; return;
label_97FC:; return;
label_97FE:; return;
label_9800:; return;
label_9802:; return;
label_9805:; return;
label_9807:; return;
label_9809:; return;
label_980C:; return;
label_980E:; return;
label_9810:; return;
label_9812:; return;
label_9814:; return;
label_9816:; return;
label_9818:; return;
label_981A:; return;
label_981D:; return;
label_981F:; return;
label_9822:; return;
label_9823:; return;
label_9824:; return;
label_9826:; return;
label_9828:; return;
label_9829:; return;
label_982B:; return;
label_982D:; return;
label_982E:; return;
label_982F:; return;
label_9831:; return;
label_9833:; return;
label_9835:; return;
label_9837:; return;
label_9839:; return;
label_983B:; return;
label_983E:; return;
label_9840:; return;
label_9841:; return;
label_9844:; return;
label_9846:; return;
label_9848:; return;
label_9849:; return;
label_984C:; return;
label_984E:; return;
label_9850:; return;
label_9852:; return;
label_9854:; return;
label_9857:; return;
label_985A:; return;
label_985C:; return;
label_985D:; return;
label_985F:; return;
label_9861:; return;
label_9863:; return;
label_9865:; return;
label_9868:; return;
label_986A:; return;
label_986B:; return;
label_986E:; return;
label_9871:; return;
label_9873:; return;
label_9874:; return;
label_9876:; return;
label_9879:; return;
label_987C:; return;
label_987D:; return;
label_987F:; return;
label_9880:; return;
label_9881:; return;
label_9884:; return;
label_9886:; return;
label_9889:; return;
label_988C:; return;
label_988F:; return;
label_9892:; return;
label_9893:; return;
label_9895:; return;
label_9896:; return;
label_9897:; return;
label_989A:; return;
label_989C:; return;
label_989D:; return;
label_989F:; return;
label_98A1:; return;
label_98A2:; return;
label_98A4:; return;
label_98A6:; return;
label_98A8:; return;
label_98AA:; return;
label_98AC:; return;
label_98AF:; return;
label_98B1:; return;
label_98B2:; return;
label_98B5:; return;
label_98B6:; return;
label_98B9:; return;
label_98BC:; return;
label_98BF:; return;
label_98C1:; return;
label_98C3:; return;
label_98C5:; return;
label_98C8:; return;
label_98CA:; return;
label_98CC:; return;
label_98CF:; return;
label_98D1:; return;
label_98D2:; return;
label_98D4:; return;
label_98D6:; return;
label_98D9:; return;
label_98DB:; return;
label_98DE:; return;
label_98DF:; return;
label_98E1:; return;
label_98E4:; return;
label_98E6:; return;
label_98E8:; return;
label_98EA:; return;
label_98EB:; return;
label_98EC:; return;
label_98EF:; return;
label_98F1:; return;
label_98F2:; return;
label_98F3:; return;
label_98F6:; return;
label_98F8:; return;
label_98F9:; return;
label_98FA:; return;
label_98FD:; return;
label_98FE:; return;
label_9900:; return;
label_9903:; return;
label_9904:; return;
label_9906:; return;
label_9908:; return;
label_990A:; return;
label_990B:; return;
label_990E:; return;
label_9910:; return;
label_9912:; return;
label_9914:; return;
label_9917:; return;
label_991A:; return;
label_991D:; return;
label_991F:; return;
label_9921:; return;
label_9923:; return;
label_9925:; return;
label_9927:; return;
label_9929:; return;
label_992A:; return;
label_992B:; return;
label_992C:; return;
label_992D:; return;
label_992F:; return;
label_9932:; return;
label_9934:; return;
label_9936:; return;
label_9937:; return;
label_993A:; return;
label_993C:; return;
label_993F:; return;
label_9940:; return;
label_9942:; return;
label_9944:; return;
label_9945:; return;
label_9948:; return;
label_9949:; return;
label_994B:; return;
label_994C:; return;
label_994E:; return;
label_9951:; return;
label_9953:; return;
label_9955:; return;
label_9956:; return;
label_9959:; return;
label_995B:; return;
label_995E:; return;
label_995F:; return;
label_9960:; return;
label_9961:; return;
label_9962:; return;
label_9965:; return;
label_9966:; return;
label_9969:; return;
label_996B:; return;
label_996E:; return;
label_9971:; return;
label_9973:; return;
label_9975:; return;
label_9978:; return;
label_997A:; return;
label_997C:; return;
label_997E:; return;
label_997F:; return;
label_9982:; return;
label_9985:; return;
label_9986:; return;
label_9988:; return;
label_9989:; return;
label_998B:; return;
label_998C:; return;
label_998E:; return;
label_998F:; return;
label_9991:; return;
label_9993:; return;
label_9995:; return;
label_9997:; return;
label_9999:; return;
label_999B:; return;
label_999D:; return;
label_999E:; return;
label_99A0:; return;
label_99A2:; return;
label_99A3:; return;
label_99A5:; return;
label_99A6:; return;
label_99A8:; return;
label_99AA:; return;
label_99AB:; return;
label_99AC:; return;
label_99AE:; return;
label_99B0:; return;
label_99B2:; return;
label_99B4:; return;
label_99B6:; return;
label_99B7:; return;
label_99B8:; return;
label_99BA:; return;
label_99BD:; return;
label_99BE:; return;
label_99C0:; return;
label_99C2:; return;
label_99C3:; return;
label_99C5:; return;
label_99C7:; return;
label_99C9:; return;
label_99CA:; return;
label_99CC:; return;
label_99CD:; return;
label_99CF:; return;
label_99D1:; return;
label_99D3:; return;
label_99D5:; return;
label_99D7:; return;
label_99D9:; return;
label_99DA:; return;
label_99DB:; return;
label_99DE:; return;
label_99DF:; return;
label_99E1:; return;
label_99E3:; return;
label_99E5:; return;
label_99E7:; return;
label_99EA:; return;
label_99EB:; return;
label_99EE:; return;
label_99EF:; return;
label_99F1:; return;
label_99F3:; return;
label_99F4:; return;
label_99F5:; return;
label_99F6:; return;
label_99F9:; return;
label_99FB:; return;
label_99FC:; return;
label_99FD:; return;
label_99FE:; return;
label_9A00:; return;
label_9A02:; return;
label_9A03:; return;
label_9A06:; return;
label_9A07:; return;
label_9A09:; return;
label_9A0A:; return;
label_9A0C:; return;
label_9A0F:; return;
label_9A12:; return;
label_9A15:; return;
label_9A17:; return;
label_9A18:; return;
label_9A1A:; return;
label_9A1B:; return;
label_9A1C:; return;
label_9A1E:; return;
label_9A1F:; return;
label_9A21:; return;
label_9A23:; return;
label_9A25:; return;
label_9A27:; return;
label_9A2A:; return;
label_9A2D:; return;
label_9A2F:; return;
label_9A32:; return;
label_9A34:; return;
label_9A35:; return;
label_9A36:; return;
label_9A39:; return;
label_9A3A:; return;
label_9A3D:; return;
label_9A40:; return;
label_9A43:; return;
label_9A45:; return;
label_9A46:; return;
label_9A47:; return;
label_9A48:; return;
label_9A4A:; return;
label_9A4B:; return;
label_9A4C:; return;
label_9A4E:; return;
label_9A4F:; return;
label_9A52:; return;
label_9A54:; return;
label_9A56:; return;
label_9A57:; return;
label_9A58:; return;
label_9A5A:; return;
label_9A5C:; return;
label_9A5D:; return;
label_9A5E:; return;
label_9A61:; return;
label_9A62:; return;
label_9A63:; return;
label_9A66:; return;
label_9A69:; return;
label_9A6C:; return;
label_9A6D:; return;
label_9A6F:; return;
label_9A71:; return;
label_9A73:; return;
label_9A75:; return;
label_9A77:; return;
label_9A79:; return;
label_9A7B:; return;
label_9A7E:; return;
label_9A7F:; return;
label_9A82:; return;
label_9A84:; return;
label_9A86:; return;
label_9A89:; return;
label_9A8B:; return;
label_9A8C:; return;
label_9A8D:; return;
label_9A90:; return;
label_9A91:; return;
label_9A94:; return;
label_9A97:; return;
label_9A9A:; return;
label_9A9C:; return;
label_9A9D:; return;
label_9A9E:; return;
label_9A9F:; return;
label_9AA1:; return;
label_9AA2:; return;
label_9AA3:; return;
label_9AA5:; return;
label_9AA6:; return;
label_9AA9:; return;
label_9AAB:; return;
label_9AAD:; return;
label_9AAE:; return;
label_9AAF:; return;
label_9AB1:; return;
label_9AB3:; return;
label_9AB4:; return;
label_9AB5:; return;
label_9AB8:; return;
label_9AB9:; return;
label_9ABA:; return;
label_9ABD:; return;
label_9AC0:; return;
label_9AC3:; return;
label_9AC4:; return;
label_9AC6:; return;
label_9AC8:; return;
label_9ACA:; return;
label_9ACC:; return;
label_9ACE:; return;
label_9AD0:; return;
label_9AD2:; return;
label_9AD5:; return;
label_9AD6:; return;
label_9AD9:; return;
label_9ADB:; return;
label_9ADD:; return;
label_9ADF:; return;
label_9AE1:; return;
label_9AE4:; return;
label_9AE5:; return;
label_9AE7:; return;
label_9AEA:; return;
label_9AEC:; return;
label_9AEE:; return;
label_9AF0:; return;
label_9AF3:; return;
label_9AF4:; return;
label_9AF5:; return;
label_9AF7:; return;
label_9AFA:; return;
label_9AFB:; return;
label_9AFD:; return;
label_9AFF:; return;
label_9B02:; return;
label_9B05:; return;
label_9B08:; return;
label_9B0B:; return;
label_9B0D:; return;
label_9B0E:; return;
label_9B10:; return;
label_9B13:; return;
label_9B16:; return;
label_9B19:; return;
label_9B1A:; return;
label_9B1C:; return;
label_9B1E:; return;
label_9B21:; return;
label_9B23:; return;
label_9B26:; return;
label_9B28:; return;
label_9B2A:; return;
label_9B2D:; return;
label_9B2F:; return;
label_9B32:; return;
label_9B33:; return;
label_9B34:; return;
label_9B37:; return;
label_9B38:; return;
label_9B3B:; return;
label_9B3E:; return;
label_9B3F:; return;
label_9B41:; return;
label_9B44:; return;
label_9B46:; return;
label_9B48:; return;
label_9B4A:; return;
label_9B4D:; return;
label_9B50:; return;
label_9B52:; return;
label_9B53:; return;
label_9B55:; return;
label_9B56:; return;
label_9B58:; return;
label_9B5A:; return;
label_9B5D:; return;
label_9B5F:; return;
label_9B62:; return;
label_9B65:; return;
label_9B67:; return;
label_9B69:; return;
label_9B6B:; return;
label_9B6C:; return;
label_9B6F:; return;
label_9B71:; return;
label_9B72:; return;
label_9B73:; return;
label_9B74:; return;
label_9B75:; return;
label_9B77:; return;
label_9B79:; return;
label_9B7C:; return;
label_9B7F:; return;
label_9B81:; return;
label_9B83:; return;
label_9B85:; return;
label_9B86:; return;
label_9B87:; return;
label_9B89:; return;
label_9B8B:; return;
label_9B8D:; return;
label_9B8F:; return;
label_9B91:; return;
label_9B93:; return;
label_9B94:; return;
label_9B96:; return;
label_9B98:; return;
label_9B9A:; return;
label_9B9D:; return;
label_9BA0:; return;
label_9BA2:; return;
label_9BA5:; return;
label_9BA8:; return;
label_9BAA:; return;
label_9BAD:; return;
label_9BAF:; return;
label_9BB0:; return;
label_9BB2:; return;
label_9BB5:; return;
label_9BB7:; return;
label_9BB9:; return;
label_9BBB:; return;
label_9BBD:; return;
label_9BBF:; return;
label_9BC1:; return;
label_9BC3:; return;
label_9BC5:; return;
label_9BC7:; return;
label_9BC9:; return;
label_9BCB:; return;
label_9BCD:; return;
label_9BCF:; return;
label_9BD1:; return;
label_9BD3:; return;
label_9BD5:; return;
label_9BD7:; return;
label_9BDA:; return;
label_9BDB:; return;
label_9BDC:; return;
label_9BDE:; return;
label_9BE0:; return;
label_9BE2:; return;
label_9BE4:; return;
label_9BE6:; return;
label_9BE7:; return;
label_9BE9:; return;
label_9BEA:; return;
label_9BEC:; return;
label_9BEE:; return;
label_9BF0:; return;
label_9BF1:; return;
label_9BF4:; return;
label_9BF6:; return;
label_9BF8:; return;
label_9BFB:; return;
label_9BFE:; return;
label_9C00:; return;
label_9C02:; return;
label_9C04:; return;
label_9C05:; return;
label_9C07:; return;
label_9C09:; return;
label_9C0B:; return;
label_9C0D:; return;
label_9C0F:; return;
label_9C12:; return;
label_9C14:; return;
label_9C16:; return;
label_9C18:; return;
label_9C1A:; return;
label_9C1C:; return;
label_9C1F:; return;
label_9C21:; return;
label_9C24:; return;
label_9C26:; return;
label_9C29:; return;
label_9C2A:; return;
label_9C2C:; return;
label_9C2F:; return;
label_9C31:; return;
label_9C32:; return;
label_9C34:; return;
label_9C36:; return;
label_9C38:; return;
label_9C3B:; return;
label_9C3D:; return;
label_9C40:; return;
label_9C42:; return;
label_9C45:; return;
label_9C47:; return;
label_9C48:; return;
label_9C49:; return;
label_9C4A:; return;
label_9C4C:; return;
label_9C4E:; return;
label_9C4F:; return;
label_9C51:; return;
label_9C53:; return;
label_9C54:; return;
label_9C56:; return;
label_9C59:; return;
label_9C5B:; return;
label_9C5D:; return;
label_9C5F:; return;
label_9C61:; return;
label_9C63:; return;
label_9C65:; return;
label_9C68:; return;
label_9C6A:; return;
label_9C6C:; return;
label_9C6F:; return;
label_9C71:; return;
label_9C73:; return;
label_9C74:; return;
label_9C75:; return;
label_9C78:; return;
label_9C79:; return;
label_9C7B:; return;
label_9C7E:; return;
label_9C80:; return;
label_9C82:; return;
label_9C84:; return;
label_9C86:; return;
label_9C87:; return;
label_9C8A:; return;
label_9C8C:; return;
label_9C8F:; return;
label_9C90:; return;
label_9C92:; return;
label_9C94:; return;
label_9C96:; return;
label_9C97:; return;
label_9C9A:; return;
label_9C9C:; return;
label_9C9E:; return;
label_9C9F:; return;
label_9CA0:; return;
label_9CA3:; return;
label_9CA4:; return;
label_9CA6:; return;
label_9CA8:; return;
label_9CAA:; return;
label_9CAD:; return;
label_9CAF:; return;
label_9CB1:; return;
label_9CB3:; return;
label_9CB5:; return;
label_9CB7:; return;
label_9CB9:; return;
label_9CBC:; return;
label_9CBE:; return;
label_9CC1:; return;
label_9CC4:; return;
label_9CC6:; return;
label_9CC8:; return;
label_9CC9:; return;
label_9CCA:; return;
label_9CCC:; return;
label_9CCF:; return;
label_9CD0:; return;
label_9CD1:; return;
label_9CD2:; return;
label_9CD3:; return;
label_9CD4:; return;
label_9CD6:; return;
label_9CD7:; return;
label_9CD9:; return;
label_9CDB:; return;
label_9CDD:; return;
label_9CDF:; return;
label_9CE2:; return;
label_9CE3:; return;
label_9CE5:; return;
label_9CE7:; return;
label_9CE8:; return;
label_9CEA:; return;
label_9CEC:; return;
label_9CED:; return;
label_9CF0:; return;
label_9CF1:; return;
label_9CF2:; return;
label_9CF4:; return;
label_9CF6:; return;
label_9CF8:; return;
label_9CFB:; return;
label_9CFD:; return;
label_9CFF:; return;
label_9D01:; return;
label_9D03:; return;
label_9D04:; return;
label_9D07:; return;
label_9D09:; return;
label_9D0C:; return;
label_9D0D:; return;
label_9D10:; return;
label_9D12:; return;
label_9D13:; return;
label_9D16:; return;
label_9D18:; return;
label_9D1A:; return;
label_9D1C:; return;
label_9D1E:; return;
label_9D20:; return;
label_9D22:; return;
label_9D24:; return;
label_9D27:; return;
label_9D2A:; return;
label_9D2D:; return;
label_9D30:; return;
label_9D33:; return;
label_9D35:; return;
label_9D37:; return;
label_9D39:; return;
label_9D3B:; return;
label_9D3C:; return;
label_9D3E:; return;
label_9D41:; return;
label_9D42:; return;
label_9D44:; return;
label_9D47:; return;
label_9D48:; return;
label_9D4B:; return;
label_9D4D:; return;
label_9D50:; return;
label_9D52:; return;
label_9D53:; return;
label_9D55:; return;
label_9D58:; return;
label_9D5A:; return;
label_9D5B:; return;
label_9D5E:; return;
label_9D60:; return;
label_9D61:; return;
label_9D64:; return;
label_9D66:; return;
label_9D67:; return;
label_9D69:; return;
label_9D6C:; return;
label_9D6F:; return;
label_9D70:; return;
label_9D73:; return;
label_9D75:; return;
label_9D78:; return;
label_9D7A:; return;
label_9D7B:; return;
label_9D7E:; return;
label_9D81:; return;
label_9D84:; return;
label_9D87:; return;
label_9D89:; return;
label_9D8B:; return;
label_9D8C:; return;
label_9D8F:; return;
label_9D92:; return;
label_9D93:; return;
label_9D96:; return;
label_9D98:; return;
label_9D9A:; return;
label_9D9C:; return;
label_9D9E:; return;
label_9DA0:; return;
label_9DA1:; return;
label_9DA2:; return;
label_9DA4:; return;
label_9DA5:; return;
label_9DA6:; return;
label_9DA9:; return;
label_9DAB:; return;
label_9DAC:; return;
label_9DAD:; return;
label_9DAE:; return;
label_9DB0:; return;
label_9DB2:; return;
label_9DB3:; return;
label_9DB5:; return;
label_9DB7:; return;
label_9DB9:; return;
label_9DBA:; return;
label_9DBD:; return;
label_9DBF:; return;
label_9DC2:; return;
label_9DC4:; return;
label_9DC5:; return;
label_9DC8:; return;
label_9DCA:; return;
label_9DCB:; return;
label_9DCD:; return;
label_9DCE:; return;
label_9DD1:; return;
label_9DD2:; return;
label_9DD3:; return;
label_9DD5:; return;
label_9DD7:; return;
label_9DD9:; return;
label_9DDC:; return;
label_9DDF:; return;
label_9DE2:; return;
label_9DE4:; return;
label_9DE7:; return;
label_9DE9:; return;
label_9DEB:; return;
label_9DEE:; return;
label_9DF1:; return;
label_9DF4:; return;
label_9DF7:; return;
label_9DFA:; return;
label_9DFC:; return;
label_9DFE:; return;
label_9E00:; return;
label_9E02:; return;
label_9E05:; return;
label_9E06:; return;
label_9E08:; return;
label_9E0B:; return;
label_9E0D:; return;
label_9E0F:; return;
label_9E11:; return;
label_9E14:; return;
label_9E15:; return;
label_9E16:; return;
label_9E18:; return;
label_9E1B:; return;
label_9E1D:; return;
label_9E1E:; return;
label_9E21:; return;
label_9E22:; return;
label_9E24:; return;
label_9E25:; return;
label_9E28:; return;
label_9E2A:; return;
label_9E2D:; return;
label_9E2F:; return;
label_9E32:; return;
label_9E34:; return;
label_9E35:; return;
label_9E38:; return;
label_9E3A:; return;
label_9E3B:; return;
label_9E3D:; return;
label_9E3E:; return;
label_9E41:; return;
label_9E42:; return;
label_9E43:; return;
label_9E45:; return;
label_9E46:; return;
label_9E49:; return;
label_9E4C:; return;
label_9E4F:; return;
label_9E51:; return;
label_9E54:; return;
label_9E56:; return;
label_9E57:; return;
label_9E5A:; return;
label_9E5B:; return;
label_9E5D:; return;
label_9E5F:; return;
label_9E60:; return;
label_9E62:; return;
label_9E64:; return;
label_9E66:; return;
label_9E69:; return;
label_9E6B:; return;
label_9E6D:; return;
label_9E6F:; return;
label_9E72:; return;
label_9E75:; return;
label_9E77:; return;
label_9E7A:; return;
label_9E7D:; return;
label_9E80:; return;
label_9E82:; return;
label_9E85:; return;
label_9E87:; return;
label_9E89:; return;
label_9E8A:; return;
label_9E8D:; return;
label_9E90:; return;
label_9E93:; return;
label_9E94:; return;
label_9E96:; return;
label_9E99:; return;
label_9E9C:; return;
label_9E9E:; return;
label_9EA0:; return;
label_9EA1:; return;
label_9EA4:; return;
label_9EA6:; return;
label_9EA7:; return;
label_9EA9:; return;
label_9EAA:; return;
label_9EAD:; return;
label_9EAE:; return;
label_9EAF:; return;
label_9EB2:; return;
label_9EB5:; return;
label_9EB7:; return;
label_9EB8:; return;
label_9EBB:; return;
label_9EBD:; return;
label_9EC0:; return;
label_9EC2:; return;
label_9EC5:; return;
label_9EC8:; return;
label_9ECB:; return;
label_9ECC:; return;
label_9ECF:; return;
label_9ED0:; return;
label_9ED3:; return;
label_9ED5:; return;
label_9ED6:; return;
label_9ED9:; return;
label_9EDB:; return;
label_9EDC:; return;
label_9EDE:; return;
label_9EDF:; return;
label_9EE2:; return;
label_9EE3:; return;
label_9EE4:; return;
label_9EE6:; return;
label_9EE9:; return;
label_9EEB:; return;
label_9EEE:; return;
label_9EF1:; return;
label_9EF4:; return;
label_9EF5:; return;
label_9EF7:; return;
label_9EF8:; return;
label_9EFB:; return;
label_9EFC:; return;
label_9EFE:; return;
label_9F00:; return;
label_9F01:; return;
label_9F03:; return;
label_9F06:; return;
label_9F09:; return;
label_9F0B:; return;
label_9F0E:; return;
label_9F10:; return;
label_9F12:; return;
label_9F15:; return;
label_9F18:; return;
label_9F1A:; return;
label_9F1C:; return;
label_9F1F:; return;
label_9F22:; return;
label_9F24:; return;
label_9F26:; return;
label_9F28:; return;
label_9F2A:; return;
label_9F2B:; return;
label_9F2C:; return;
label_9F2D:; return;
label_9F2F:; return;
label_9F31:; return;
label_9F32:; return;
label_9F33:; return;
label_9F35:; return;
label_9F37:; return;
label_9F38:; return;
label_9F39:; return;
label_9F3A:; return;
label_9F3B:; return;
label_9F3D:; return;
label_9F3E:; return;
label_9F3F:; return;
label_9F40:; return;
label_9F42:; return;
label_9F43:; return;
label_9F46:; return;
label_9F48:; return;
label_9F4A:; return;
label_9F4B:; return;
label_9F4D:; return;
label_9F4F:; return;
label_9F51:; return;
label_9F53:; return;
label_9F55:; return;
label_9F56:; return;
label_9F57:; return;
label_9F58:; return;
label_9F5A:; return;
label_9F5B:; return;
label_9F5E:; return;
label_9F5F:; return;
label_9F62:; return;
label_9F63:; return;
label_9F64:; return;
label_9F65:; return;
label_9F66:; return;
label_9F68:; return;
label_9F69:; return;
label_9F6A:; return;
label_9F6B:; return;
label_9F6D:; return;
label_9F6F:; return;
label_9F70:; return;
label_9F73:; return;
label_9F75:; return;
label_9F76:; return;
label_9F78:; return;
label_9F79:; return;
label_9F7C:; return;
label_9F7D:; return;
label_9F7E:; return;
label_9F80:; return;
label_9F83:; return;
label_9F85:; return;
label_9F88:; return;
label_9F8A:; return;
label_9F8D:; return;
label_9F8F:; return;
label_9F91:; return;
label_9F93:; return;
label_9F95:; return;
label_9F97:; return;
label_9F9A:; return;
label_9F9D:; return;
label_9F9E:; return;
label_9FA0:; return;
label_9FA2:; return;
label_9FA4:; return;
label_9FA6:; return;
label_9FA8:; return;
label_9FA9:; return;
label_9FAB:; return;
label_9FAD:; return;
label_9FAE:; return;
label_9FAF:; return;
label_9FB0:; return;
label_9FB2:; return;
label_9FB3:; return;
label_9FB5:; return;
label_9FB7:; return;
label_9FB9:; return;
label_9FBA:; return;
label_9FBB:; return;
label_9FBC:; return;
label_9FBD:; return;
label_9FBE:; return;
label_9FC1:; return;
label_9FC3:; return;
label_9FC5:; return;
label_9FC7:; return;
label_9FC9:; return;
label_9FCA:; return;
label_9FCC:; return;
label_9FCE:; return;
label_9FD0:; return;
label_9FD2:; return;
label_9FD4:; return;
label_9FD6:; return;
label_9FD8:; return;
label_9FD9:; return;
label_9FDB:; return;
label_9FDD:; return;
label_9FDF:; return;
label_9FE0:; return;
label_9FE2:; return;
label_9FE4:; return;
label_9FE7:; return;
label_9FE8:; return;
label_9FE9:; return;
label_9FEC:; return;
label_9FED:; return;
label_9FEE:; return;
label_9FEF:; return;
label_9FF1:; return;
label_9FF2:; return;
label_9FF4:; return;
label_9FF6:; return;
label_9FF8:; return;
label_9FF9:; return;
label_9FFB:; return;
label_9FFD:; return;
label_9FFF:; return;
label_A002:; return;
label_A004:; return;
label_A007:; return;
label_A008:; return;
label_A00A:; return;
label_A00C:; return;
label_A00E:; return;
label_A010:; return;
label_A012:; return;
label_A014:; return;
label_A016:; return;
label_A018:; return;
label_A019:; return;
label_A01A:; return;
label_A01C:; return;
label_A01D:; return;
label_A01E:; return;
label_A01F:; return;
label_A020:; return;
label_A023:; return;
label_A024:; return;
label_A025:; return;
label_A027:; return;
label_A029:; return;
label_A02B:; return;
label_A02D:; return;
label_A02E:; return;
label_A031:; return;
label_A033:; return;
label_A034:; return;
label_A037:; return;
label_A03A:; return;
label_A03C:; return;
label_A03F:; return;
label_A041:; return;
label_A042:; return;
label_A045:; return;
label_A046:; return;
label_A048:; return;
label_A04B:; return;
label_A04D:; return;
label_A04F:; return;
label_A052:; return;
label_A054:; return;
label_A056:; return;
label_A059:; return;
label_A05A:; return;
label_A05C:; return;
label_A05D:; return;
label_A05F:; return;
label_A060:; return;
label_A062:; return;
label_A064:; return;
label_A066:; return;
label_A068:; return;
label_A069:; return;
label_A06B:; return;
label_A06E:; return;
label_A071:; return;
label_A073:; return;
label_A076:; return;
label_A078:; return;
label_A07B:; return;
label_A07D:; return;
label_A07F:; return;
label_A082:; return;
label_A083:; return;
label_A084:; return;
label_A086:; return;
label_A088:; return;
label_A08A:; return;
label_A08B:; return;
label_A08D:; return;
label_A08F:; return;
label_A090:; return;
label_A091:; return;
label_A092:; return;
label_A094:; return;
label_A097:; return;
label_A099:; return;
label_A09A:; return;
label_A09B:; return;
label_A09D:; return;
label_A09F:; return;
label_A0A1:; return;
label_A0A3:; return;
label_A0A5:; return;
label_A0A8:; return;
label_A0AA:; return;
label_A0AD:; return;
label_A0AE:; return;
label_A0B0:; return;
label_A0B3:; return;
label_A0B4:; return;
label_A0B7:; return;
label_A0BA:; return;
label_A0BC:; return;
label_A0BE:; return;
label_A0C0:; return;
label_A0C2:; return;
label_A0C4:; return;
label_A0C6:; return;
label_A0C8:; return;
label_A0C9:; return;
label_A0CA:; return;
label_A0CC:; return;
label_A0CE:; return;
label_A0D1:; return;
label_A0D3:; return;
label_A0D5:; return;
label_A0D8:; return;
label_A0DA:; return;
label_A0DC:; return;
label_A0DE:; return;
label_A0E0:; return;
label_A0E3:; return;
label_A0E5:; return;
label_A0E6:; return;
label_A0E8:; return;
label_A0EA:; return;
label_A0EC:; return;
label_A0EF:; return;
label_A0F0:; return;
label_A0F1:; return;
label_A0F3:; return;
label_A0F5:; return;
label_A0F8:; return;
label_A0FA:; return;
label_A0FC:; return;
label_A0FE:; return;
label_A100:; return;
label_A102:; return;
label_A104:; return;
label_A106:; return;
label_A108:; return;
label_A10A:; return;
label_A10D:; return;
label_A10F:; return;
label_A111:; return;
label_A113:; return;
label_A115:; return;
label_A116:; return;
label_A118:; return;
label_A11B:; return;
label_A11E:; return;
label_A120:; return;
label_A123:; return;
label_A125:; return;
label_A126:; return;
label_A129:; return;
label_A12B:; return;
label_A12C:; return;
label_A12D:; return;
label_A12F:; return;
label_A131:; return;
label_A132:; return;
label_A134:; return;
label_A135:; return;
label_A136:; return;
label_A138:; return;
label_A13B:; return;
label_A13D:; return;
label_A13F:; return;
label_A141:; return;
label_A142:; return;
label_A144:; return;
label_A147:; return;
label_A14A:; return;
label_A14D:; return;
label_A14F:; return;
label_A150:; return;
label_A152:; return;
label_A154:; return;
label_A157:; return;
label_A158:; return;
label_A15A:; return;
label_A15D:; return;
label_A15F:; return;
label_A161:; return;
label_A162:; return;
label_A164:; return;
label_A167:; return;
label_A168:; return;
label_A16A:; return;
label_A16C:; return;
label_A16D:; return;
label_A16E:; return;
label_A16F:; return;
label_A171:; return;
label_A173:; return;
label_A175:; return;
label_A176:; return;
label_A177:; return;
label_A17A:; return;
label_A17B:; return;
label_A17C:; return;
label_A17D:; return;
label_A180:; return;
label_A181:; return;
label_A182:; return;
label_A183:; return;
label_A185:; return;
label_A187:; return;
label_A189:; return;
label_A18B:; return;
label_A18D:; return;
label_A18F:; return;
label_A191:; return;
label_A193:; return;
label_A195:; return;
label_A197:; return;
label_A198:; return;
label_A19A:; return;
label_A19B:; return;
label_A19D:; return;
label_A1A0:; return;
label_A1A3:; return;
label_A1A5:; return;
label_A1A8:; return;
label_A1AA:; return;
label_A1AC:; return;
label_A1AE:; return;
label_A1B1:; return;
label_A1B3:; return;
label_A1B4:; return;
label_A1B5:; return;
label_A1B7:; return;
label_A1B9:; return;
label_A1BA:; return;
label_A1BC:; return;
label_A1BD:; return;
label_A1BE:; return;
label_A1BF:; return;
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
label_A1D4:; return;
label_A1D6:; return;
label_A1D9:; return;
label_A1DB:; return;
label_A1DD:; return;
label_A1DF:; return;
label_A1E1:; return;
label_A1E3:; return;
label_A1E5:; return;
label_A1E8:; return;
label_A1EB:; return;
label_A1ED:; return;
label_A1EE:; return;
label_A1F0:; return;
label_A1F3:; return;
label_A1F5:; return;
label_A1F6:; return;
label_A1F8:; return;
label_A1FA:; return;
label_A1FD:; return;
label_A1FF:; return;
label_A201:; return;
label_A203:; return;
label_A204:; return;
label_A206:; return;
label_A207:; return;
label_A209:; return;
label_A20C:; return;
label_A20E:; return;
label_A210:; return;
label_A213:; return;
label_A216:; return;
label_A219:; return;
label_A21B:; return;
label_A21D:; return;
label_A220:; return;
label_A221:; return;
label_A223:; return;
label_A225:; return;
label_A227:; return;
label_A229:; return;
label_A22B:; return;
label_A22D:; return;
label_A230:; return;
label_A232:; return;
label_A234:; return;
label_A236:; return;
label_A238:; return;
label_A23B:; return;
label_A23D:; return;
label_A23F:; return;
label_A241:; return;
label_A243:; return;
label_A244:; return;
label_A247:; return;
label_A248:; return;
label_A249:; return;
label_A24C:; return;
label_A24F:; return;
label_A251:; return;
label_A253:; return;
label_A255:; return;
label_A256:; return;
label_A258:; return;
label_A25A:; return;
label_A25C:; return;
label_A25E:; return;
label_A260:; return;
label_A261:; return;
label_A262:; return;
label_A263:; return;
label_A266:; return;
label_A268:; return;
label_A26A:; return;
label_A26D:; return;
label_A270:; return;
label_A272:; return;
label_A274:; return;
label_A276:; return;
label_A278:; return;
label_A27A:; return;
label_A27C:; return;
label_A27E:; return;
label_A281:; return;
label_A282:; return;
label_A284:; return;
label_A285:; return;
label_A288:; return;
label_A28B:; return;
label_A28D:; return;
label_A28F:; return;
label_A291:; return;
label_A293:; return;
label_A294:; return;
label_A297:; return;
label_A299:; return;
label_A29C:; return;
label_A29F:; return;
label_A2A1:; return;
label_A2A3:; return;
label_A2A5:; return;
label_A2A6:; return;
label_A2A9:; return;
label_A2AC:; return;
label_A2AF:; return;
label_A2B1:; return;
label_A2B3:; return;
label_A2B6:; return;
label_A2B9:; return;
label_A2BB:; return;
label_A2BD:; return;
label_A2BE:; return;
label_A2C0:; return;
label_A2C2:; return;
label_A2C4:; return;
label_A2C6:; return;
label_A2C8:; return;
label_A2CB:; return;
label_A2CD:; return;
label_A2CF:; return;
label_A2D1:; return;
label_A2D2:; return;
label_A2D5:; return;
label_A2D6:; return;
label_A2D8:; return;
label_A2DB:; return;
label_A2DD:; return;
label_A2DF:; return;
label_A2E1:; return;
label_A2E3:; return;
label_A2E4:; return;
label_A2E7:; return;
label_A2E8:; return;
label_A2EA:; return;
label_A2EC:; return;
label_A2EF:; return;
label_A2F1:; return;
label_A2F3:; return;
label_A2F5:; return;
label_A2F8:; return;
label_A2FA:; return;
label_A2FB:; return;
label_A2FC:; return;
label_A2FD:; return;
label_A2FE:; return;
label_A300:; return;
label_A303:; return;
label_A306:; return;
label_A308:; return;
label_A30A:; return;
label_A30D:; return;
label_A30F:; return;
label_A311:; return;
label_A313:; return;
label_A315:; return;
label_A317:; return;
label_A319:; return;
label_A31C:; return;
label_A31F:; return;
label_A322:; return;
label_A325:; return;
label_A328:; return;
label_A329:; return;
label_A32B:; return;
label_A32D:; return;
label_A330:; return;
label_A332:; return;
label_A333:; return;
label_A334:; return;
label_A337:; return;
label_A33A:; return;
label_A33C:; return;
label_A33E:; return;
label_A340:; return;
label_A343:; return;
label_A345:; return;
label_A348:; return;
label_A34A:; return;
label_A34C:; return;
label_A34F:; return;
label_A351:; return;
label_A352:; return;
label_A354:; return;
label_A356:; return;
label_A358:; return;
label_A359:; return;
label_A35A:; return;
label_A35C:; return;
label_A35E:; return;
label_A360:; return;
label_A362:; return;
label_A363:; return;
label_A366:; return;
label_A369:; return;
label_A36A:; return;
label_A36C:; return;
label_A36E:; return;
label_A371:; return;
label_A372:; return;
label_A373:; return;
label_A375:; return;
label_A377:; return;
label_A378:; return;
label_A379:; return;
label_A37B:; return;
label_A37E:; return;
label_A381:; return;
label_A383:; return;
label_A386:; return;
label_A388:; return;
label_A38A:; return;
label_A38C:; return;
label_A38F:; return;
label_A391:; return;
label_A393:; return;
label_A395:; return;
label_A397:; return;
label_A399:; return;
label_A39B:; return;
label_A39E:; return;
label_A3B0:; return;
label_A3B2:; return;
label_A3B4:; return;
label_A3B6:; return;
label_A3B8:; return;
label_A3BB:; return;
label_A3BC:; return;
label_A3BD:; return;
label_A3BF:; return;
label_A3C1:; return;
label_A3C3:; return;
label_A3C5:; return;
label_A3C7:; return;
label_A3C9:; return;
label_A3CA:; return;
label_A3CD:; return;
label_A3CF:; return;
label_A3D0:; return;
label_A3D2:; return;
label_A3D3:; return;
label_A3D6:; return;
label_A3D7:; return;
label_A3D8:; return;
label_A3DA:; return;
label_A3DD:; return;
label_A3E0:; return;
label_A3E3:; return;
label_A3E6:; return;
label_A3E8:; return;
label_A3EA:; return;
label_A3EC:; return;
label_A3EE:; return;
label_A3F0:; return;
label_A3F2:; return;
label_A3F4:; return;
label_A3F5:; return;
label_A3F7:; return;
label_A3F9:; return;
label_A3FB:; return;
label_A3FC:; return;
label_A3FE:; return;
label_A401:; return;
label_A404:; return;
label_A406:; return;
label_A407:; return;
label_A409:; return;
label_A40C:; return;
label_A40E:; return;
label_A410:; return;
label_A412:; return;
label_A414:; return;
label_A415:; return;
label_A417:; return;
label_A419:; return;
label_A41B:; return;
label_A41D:; return;
label_A41F:; return;
label_A421:; return;
label_A423:; return;
label_A425:; return;
label_A427:; return;
label_A42A:; return;
label_A42C:; return;
label_A42E:; return;
label_A430:; return;
label_A432:; return;
label_A433:; return;
label_A435:; return;
label_A437:; return;
label_A439:; return;
label_A43B:; return;
label_A43D:; return;
label_A43E:; return;
label_A440:; return;
label_A442:; return;
label_A444:; return;
label_A445:; return;
label_A448:; return;
label_A449:; return;
label_A44A:; return;
label_A44C:; return;
label_A44D:; return;
label_A44F:; return;
label_A451:; return;
label_A453:; return;
label_A456:; return;
label_A458:; return;
label_A45B:; return;
label_A45D:; return;
label_A45F:; return;
label_A460:; return;
label_A462:; return;
label_A463:; return;
label_A466:; return;
label_A468:; return;
label_A46A:; return;
label_A46D:; return;
label_A46F:; return;
label_A471:; return;
label_A473:; return;
label_A475:; return;
label_A477:; return;
label_A479:; return;
label_A47C:; return;
label_A47E:; return;
label_A47F:; return;
label_A481:; return;
label_A484:; return;
label_A486:; return;
label_A488:; return;
label_A489:; return;
label_A48B:; return;
label_A48E:; return;
label_A490:; return;
label_A492:; return;
label_A494:; return;
label_A496:; return;
label_A498:; return;
label_A49A:; return;
label_A49C:; return;
label_A49E:; return;
label_A4A0:; return;
label_A4A2:; return;
label_A4A4:; return;
label_A4A5:; return;
label_A4A6:; return;
label_A4A8:; return;
label_A4AA:; return;
label_A4AC:; return;
label_A4AD:; return;
label_A4AE:; return;
label_A4AF:; return;
label_A4B1:; return;
label_A4B2:; return;
label_A4B5:; return;
label_A4B7:; return;
label_A4B9:; return;
label_A4BB:; return;
label_A4BD:; return;
label_A4BF:; return;
label_A4C1:; return;
label_A4C3:; return;
label_A4C5:; return;
label_A4C6:; return;
label_A4C8:; return;
label_A4CA:; return;
label_A4CD:; return;
label_A4D0:; return;
label_A4D2:; return;
label_A4D4:; return;
label_A4D5:; return;
label_A4D7:; return;
label_A4D8:; return;
label_A4DA:; return;
label_A4DC:; return;
label_A4DE:; return;
label_A4E0:; return;
label_A4E2:; return;
label_A4E5:; return;
label_A4E7:; return;
label_A4E8:; return;
label_A4E9:; return;
label_A4EA:; return;
label_A4EB:; return;
label_A4EE:; return;
label_A4EF:; return;
label_A4F1:; return;
label_A4F3:; return;
label_A4F5:; return;
label_A4F7:; return;
label_A4F9:; return;
label_A4FB:; return;
label_A4FD:; return;
label_A500:; return;
label_A502:; return;
label_A503:; return;
label_A505:; return;
label_A508:; return;
label_A509:; return;
label_A50A:; return;
label_A50C:; return;
label_A50F:; return;
label_A511:; return;
label_A513:; return;
label_A515:; return;
label_A517:; return;
label_A519:; return;
label_A51B:; return;
label_A51D:; return;
label_A51F:; return;
label_A521:; return;
label_A523:; return;
label_A524:; return;
label_A526:; return;
label_A527:; return;
label_A529:; return;
label_A52A:; return;
label_A52D:; return;
label_A52F:; return;
label_A531:; return;
label_A534:; return;
label_A537:; return;
label_A538:; return;
label_A53A:; return;
label_A53B:; return;
label_A53D:; return;
label_A53E:; return;
label_A540:; return;
label_A542:; return;
label_A544:; return;
label_A545:; return;
label_A548:; return;
label_A54A:; return;
label_A54C:; return;
label_A54E:; return;
label_A54F:; return;
label_A551:; return;
label_A552:; return;
label_A554:; return;
label_A556:; return;
label_A558:; return;
label_A55A:; return;
label_A55C:; return;
label_A55D:; return;
label_A55F:; return;
label_A561:; return;
label_A563:; return;
label_A565:; return;
label_A566:; return;
label_A568:; return;
label_A56A:; return;
label_A56C:; return;
label_A56E:; return;
label_A570:; return;
label_A572:; return;
label_A575:; return;
label_A577:; return;
label_A579:; return;
label_A57B:; return;
label_A57D:; return;
label_A580:; return;
label_A582:; return;
label_A584:; return;
label_A586:; return;
label_A588:; return;
label_A58A:; return;
label_A58C:; return;
label_A58D:; return;
label_A58F:; return;
label_A591:; return;
label_A592:; return;
label_A593:; return;
label_A596:; return;
label_A597:; return;
label_A59A:; return;
label_A59B:; return;
label_A59D:; return;
label_A59F:; return;
label_A5A0:; return;
label_A5A2:; return;
label_A5A4:; return;
label_A5A6:; return;
}

void func_9955_b8(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9955_b8");
#endif
label_9955:;
    /* $9955: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x9955); return;
}

void func_9C8D_b8(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9C8D_b8");
#endif
label_9C8D:;
    /* $9C8D: 41 */ maybe_trigger_vblank(6); g_cpu.A ^= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9C8F:;
    /* $9C8F: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x9C8F); return;
}

void func_BC8D_b8(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BC8D_b8");
#endif
label_BC8D:;
    /* $BC8D: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xBC8D); return;
}

void func_9CE5_b8(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9CE5_b8");
#endif
label_9CE5:;
    /* $9CE5: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x26 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9CE7:;
    /* $9CE7: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x9CE7); return;
}

void func_BCE5_b8(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BCE5_b8");
#endif
label_BCE5:;
    /* $BCE5: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xBCE5); return;
}

void func_9BBA_b8(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9BBA_b8");
#endif
label_9BBA:;
    /* $9BBA: E3 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xA4 + g_cpu.X) & 0xFF); uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_9BBC:;
    /* $9BBC: 9E */ maybe_trigger_vblank(5); /* ILLEGAL $9E — skip 3 */
label_9BBF:;
    /* $9BBF: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x89; FLAG_NZ(g_cpu.A);
label_9BC1:;
    /* $9BC1: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x2C + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9BC3:;
    /* $9BC3: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xE1 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_9BC5:;
    /* $9BC5: A4 */ maybe_trigger_vblank(3); g_cpu.Y = nes_read(0xA8); FLAG_NZ(g_cpu.Y);
label_9BC7:;
    /* $9BC7: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x47; FLAG_NZ(g_cpu.A);
label_9BC9:;
    /* $9BC9: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xA8; FLAG_NZ(g_cpu.A);
label_9BCB:;
    /* $9BCB: 47 */ maybe_trigger_vblank(5); { uint16_t a=0xA8; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_9BCD:;
    /* $9BCD: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xFF; FLAG_NZ(g_cpu.A);
label_9BCF:;
    /* $9BCF: 07 */ maybe_trigger_vblank(5); { uint16_t a=0x01; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_9BD1:;
    /* $9BD1: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x11 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9BD3:;
    /* $9BD3: 11 */ maybe_trigger_vblank(5); g_cpu.A |= nes_read((nes_read16zp(0xEE) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9BD5:;
    /* $9BD5: 2B */ maybe_trigger_vblank(2); g_cpu.A &= 0x32; FLAG_NZ(g_cpu.A); g_cpu.C=(g_cpu.A>>7)&1;
label_9BD7:;
    /* $9BD7: 0C */ maybe_trigger_vblank(4); (void)nes_read(0xD1E4); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9BDA:;
    /* $9BDA: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x9BDA); return;
}

void func_80C8_b8(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_80C8_b8");
#endif
label_80C8:;
    /* $80C8: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x80C8); return;
}

void func_A0C8_b8(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A0C8_b8");
#endif
label_A0C8:;
    /* $A0C8: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_A0C9:;
    /* $A0C9: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_A0CA:;
    /* $A0CA: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x05 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A0CC:;
    /* $A0CC: 07 */ maybe_trigger_vblank(5); { uint16_t a=0x09; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A0CE:;
    /* $A0CE: 0C */ maybe_trigger_vblank(4); (void)nes_read(0x0E0D); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A0D1:;
    /* $A0D1: 97 */ maybe_trigger_vblank(4); nes_write((0xF9 + g_cpu.Y) & 0xFF, g_cpu.A & g_cpu.X); /* SAX */
label_A0D3:;
    /* $A0D3: 67 */ maybe_trigger_vblank(5); { uint16_t a=0x1C; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_A0D5:;
    /* $A0D5: D9 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xB517 + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A0D8:;
    /* $A0D8: 84 */ maybe_trigger_vblank(3); nes_write(0xE4, g_cpu.Y);
label_A0DA:;
    /* $A0DA: C4 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0xF4); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A0DC:;
    /* $A0DC: 80 */ maybe_trigger_vblank(2); /* NOP */
label_A0DE:;
    /* $A0DE: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x59 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_A0E0:;
    /* $A0E0: 59 */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0x0259 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A0E3:;
    /* $A0E3: 07 */ maybe_trigger_vblank(5); { uint16_t a=0x03; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A0E5:;
    /* $A0E5: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xA0E5); return;
}

void func_870F_b8(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_870F_b8");
#endif
label_870F:;
    /* $870F: 92 */ maybe_trigger_vblank(2); /* ILLEGAL $92 — skip 1 */
label_8710:;
    /* $8710: 1A */ maybe_trigger_vblank(2); /* NOP */
label_8711:;
    /* $8711: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8711); return;
}

void func_AF9B_b8(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AF9B_b8");
#endif
label_AF9B:;
    /* $AF9B: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0F9E), 8); return; }
label_AF9D:;
    /* $AF9D: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_AF9F:;
    /* $AF9F: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0x92; FLAG_NZ(g_cpu.X);
label_AFA1:;
    /* $AFA1: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_AFA3:;
    /* $AFA3: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0xA9 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_AFA5:;
    /* $AFA5: B2 */ maybe_trigger_vblank(2); /* ILLEGAL $B2 — skip 1 */
label_AFA6:;
    /* $AFA6: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_AFA8:;
    /* $AFA8: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0xC9 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_AFAA:;
    /* $AFAA: BC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0x0101 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_AFAD:;
    /* $AFAD: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x76 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_AFAF:;
    /* $AFAF: FE */ maybe_trigger_vblank(7); { uint16_t a=(0x0101 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AFB2:;
    /* $AFB2: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0xA9 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_AFB4:;
    /* $AFB4: BA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.S; FLAG_NZ(g_cpu.X);
label_AFB5:;
    /* $AFB5: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_AFB7:;
    /* $AFB7: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0xC9 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_AFB9:;
    /* $AFB9: B2 */ maybe_trigger_vblank(2); /* ILLEGAL $B2 — skip 1 */
label_AFBA:;
    /* $AFBA: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_AFBC:;
    /* $AFBC: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0xC9 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_AFBE:;
    /* $AFBE: BF */ maybe_trigger_vblank(4); g_cpu.A = g_cpu.X = nes_read((0x0101 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AFC1:;
    /* $AFC1: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x87 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_AFC3:;
    /* $AFC3: F7 */ maybe_trigger_vblank(6); { uint16_t a=(0x01 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_AFC5:;
    /* $AFC5: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_AFC7:;
    /* $AFC7: 86 */ maybe_trigger_vblank(3); nes_write(0xFE, g_cpu.X);
label_AFC9:;
    /* $AFC9: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_AFCB:;
    /* $AFCB: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0xD9 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_AFCD:;
    /* $AFCD: BF */ maybe_trigger_vblank(4); g_cpu.A = g_cpu.X = nes_read((0x0101 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AFD0:;
    /* $AFD0: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0xD9 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_AFD2:;
    /* $AFD2: B3 */ maybe_trigger_vblank(5); g_cpu.A = g_cpu.X = nes_read((nes_read16zp(0x01) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AFD4:;
    /* $AFD4: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_AFD6:;
    /* $AFD6: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0xB2; g_cpu.C=(g_cpu.A>=0xB2)?1:0; FLAG_NZ(r&0xFF); }
label_AFD8:;
    /* $AFD8: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_AFDA:;
    /* $AFDA: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0xD9 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_AFDC:;
    /* $AFDC: B7 */ maybe_trigger_vblank(4); g_cpu.A = g_cpu.X = nes_read((0x01 + g_cpu.Y) & 0xFF); FLAG_NZ(g_cpu.A);
label_AFDE:;
    /* $AFDE: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_AFE0:;
    /* $AFE0: 9A */ maybe_trigger_vblank(2); g_cpu.S = g_cpu.X;
label_AFE1:;
    /* $AFE1: 49 */ maybe_trigger_vblank(2); g_cpu.A ^= 0x01; FLAG_NZ(g_cpu.A);
label_AFE3:;
    /* $AFE3: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_AFE5:;
    /* $AFE5: D9 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x01B5 + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_AFE8:;
    /* $AFE8: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_AFEA:;
    /* $AFEA: D9 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x01D7 + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_AFED:;
    /* $AFED: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_AFEF:;
    /* $AFEF: D9 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x01B1 + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_AFF2:;
    /* $AFF2: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_AFF4:;
    /* $AFF4: 88 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_AFF5:;
    /* $AFF5: FE */ maybe_trigger_vblank(7); { uint16_t a=(0x0101 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AFF8:;
    /* $AFF8: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0xC9 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_AFFA:;
    /* $AFFA: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x0101 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AFFD:;
    /* $AFFD: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0xC3 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_AFFF:;
    /* $AFFF: 85 */ maybe_trigger_vblank(3); nes_write(0x01, g_cpu.A);
label_B001:;
    /* $B001: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_B003:;
    /* $B003: 73 */ maybe_trigger_vblank(8); { uint16_t a=(nes_read16zp(0x82) + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B005:;
    /* $B005: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_B007:;
    /* $B007: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0xC9 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_B009:;
    /* $B009: B8 */ maybe_trigger_vblank(2); g_cpu.V = 0;
label_B00A:;
    /* $B00A: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_B00C:;
    /* $B00C: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0xC9 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_B00E:;
    /* $B00E: BB */ maybe_trigger_vblank(4); /* ILLEGAL $BB — skip 3 */
label_B011:;
    /* $B011: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0xC9 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_B013:;
    /* $B013: B6 */ maybe_trigger_vblank(4); g_cpu.X = nes_read((0x01 + g_cpu.Y) & 0xFF); FLAG_NZ(g_cpu.X);
label_B015:;
    /* $B015: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_B017:;
    /* $B017: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0xB3; g_cpu.C=(g_cpu.A>=0xB3)?1:0; FLAG_NZ(r&0xFF); }
label_B019:;
    /* $B019: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_B01B:;
    /* $B01B: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0xB9 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_B01D:;
    /* $B01D: B6 */ maybe_trigger_vblank(4); g_cpu.X = nes_read((0x01 + g_cpu.Y) & 0xFF); FLAG_NZ(g_cpu.X);
label_B01F:;
    /* $B01F: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_B021:;
    /* $B021: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0xBE; g_cpu.C=(g_cpu.A>=0xBE)?1:0; FLAG_NZ(r&0xFF); }
label_B023:;
    /* $B023: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_B025:;
    /* $B025: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0xA5 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_B027:;
    /* $B027: FE */ maybe_trigger_vblank(7); { uint16_t a=(0x0101 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B02A:;
    /* $B02A: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x59 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_B02C:;
    /* $B02C: B4 */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0x01 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.Y);
label_B02E:;
    /* $B02E: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_B030:;
    /* $B030: 37 */ maybe_trigger_vblank(6); { uint16_t a=(0xEA + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_B032:;
    /* $B032: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_B034:;
    /* $B034: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x95 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_B036:;
    /* $B036: 36 */ maybe_trigger_vblank(6); { uint16_t a=(0x01 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B038:;
    /* $B038: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_B03A:;
    /* $B03A: 86 */ maybe_trigger_vblank(3); nes_write(0xFE, g_cpu.X);
label_B03C:;
    /* $B03C: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_B03E:;
    /* $B03E: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x47 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_B040:;
    /* $B040: E7 */ maybe_trigger_vblank(5); { uint16_t a=0x01; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B042:;
    /* $B042: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_B044:;
    /* $B044: D5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFE + g_cpu.X) & 0xFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_B046:;
    /* $B046: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_B048:;
    /* $B048: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0xC4 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_B04A:;
    /* $B04A: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x01 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_B04C:;
    /* $B04C: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_B04E:;
    /* $B04E: 78 */ maybe_trigger_vblank(2); g_cpu.I = 1;
label_B04F:;
    /* $B04F: FE */ maybe_trigger_vblank(7); { uint16_t a=(0x0101 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B052:;
    /* $B052: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x37 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_B054:;
    /* $B054: E4 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x01); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_B056:;
    /* $B056: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_B058:;
    /* $B058: 88 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_B059:;
    /* $B059: FE */ maybe_trigger_vblank(7); { uint16_t a=(0x0101 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B05C:;
    /* $B05C: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0xC9 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_B05E:;
    /* $B05E: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x01) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B060:;
    /* $B060: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_B062:;
    /* $B062: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0xBD; g_cpu.C=(g_cpu.A>=0xBD)?1:0; FLAG_NZ(r&0xFF); }
label_B064:;
    /* $B064: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_B066:;
    /* $B066: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x47 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_B068:;
    /* $B068: E9 */ maybe_trigger_vblank(2); { uint8_t m=0x03; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B06A:;
    /* $B06A: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x00 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_B06C:;
    /* $B06C: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xB06C); return;
label_B06D:; return;
label_B06E:; return;
label_B070:; return;
label_B072:; return;
label_B075:; return;
label_B077:; return;
label_B07A:; return;
label_B07C:; return;
label_B07F:; return;
label_B081:; return;
label_B084:; return;
label_B086:; return;
label_B088:; return;
label_B08A:; return;
label_B08B:; return;
label_B08C:; return;
label_B08E:; return;
label_B090:; return;
label_B093:; return;
label_B095:; return;
label_B096:; return;
label_B098:; return;
label_B09A:; return;
label_B09D:; return;
label_B09F:; return;
label_B0A1:; return;
label_B0A3:; return;
label_B0A6:; return;
label_B0A7:; return;
label_B0A8:; return;
label_B0A9:; return;
label_B0AA:; return;
label_B0AB:; return;
label_B0AC:; return;
label_B0AD:; return;
label_B0AE:; return;
label_B0AF:; return;
label_B0B0:; return;
label_B0B1:; return;
label_B0B2:; return;
label_B0B3:; return;
label_B0B4:; return;
label_B0B5:; return;
label_B0B6:; return;
label_B0B7:; return;
label_B0B8:; return;
label_B0B9:; return;
label_B0BA:; return;
label_B0BB:; return;
label_B0BC:; return;
label_B0BD:; return;
label_B0BE:; return;
label_B0BF:; return;
label_B0C0:; return;
label_B0C1:; return;
label_B0C2:; return;
label_B0C3:; return;
label_B0C4:; return;
label_B0C5:; return;
label_B0C6:; return;
label_B0C7:; return;
label_B0C8:; return;
label_B0C9:; return;
label_B0CA:; return;
label_B0CB:; return;
label_B0CC:; return;
label_B0CD:; return;
label_B0CE:; return;
label_B0CF:; return;
label_B0D0:; return;
label_B0D1:; return;
label_B0D2:; return;
label_B0D3:; return;
label_B0D4:; return;
label_B0D5:; return;
label_B0D6:; return;
label_B0D7:; return;
label_B0D8:; return;
label_B0D9:; return;
label_B0DB:; return;
label_B0DC:; return;
label_B0DE:; return;
label_B0DF:; return;
label_B0E1:; return;
label_B0E2:; return;
label_B0E4:; return;
label_B0E5:; return;
label_B0E7:; return;
label_B0E8:; return;
label_B0EA:; return;
label_B0EB:; return;
label_B0ED:; return;
label_B0EE:; return;
label_B0F0:; return;
label_B0F1:; return;
label_B0F3:; return;
label_B0F4:; return;
label_B0F6:; return;
label_B0F7:; return;
label_B0F9:; return;
label_B0FA:; return;
label_B0FC:; return;
label_B0FD:; return;
label_B0FF:; return;
label_B100:; return;
label_B102:; return;
label_B103:; return;
label_B105:; return;
label_B106:; return;
label_B108:; return;
label_B109:; return;
label_B10B:; return;
label_B10C:; return;
label_B10E:; return;
label_B10F:; return;
label_B111:; return;
label_B112:; return;
label_B114:; return;
label_B115:; return;
label_B118:; return;
label_B119:; return;
label_B11C:; return;
label_B11D:; return;
label_B120:; return;
label_B123:; return;
label_B126:; return;
label_B129:; return;
label_B12C:; return;
label_B12F:; return;
label_B132:; return;
label_B135:; return;
label_B138:; return;
label_B13B:; return;
label_B13E:; return;
label_B13F:; return;
label_B142:; return;
label_B143:; return;
label_B146:; return;
label_B147:; return;
label_B14A:; return;
label_B14D:; return;
label_B150:; return;
label_B153:; return;
label_B156:; return;
label_B159:; return;
label_B15C:; return;
label_B15E:; return;
label_B15F:; return;
label_B162:; return;
label_B165:; return;
label_B168:; return;
label_B16B:; return;
label_B16E:; return;
label_B16F:; return;
label_B172:; return;
label_B175:; return;
label_B178:; return;
label_B179:; return;
label_B17C:; return;
label_B17F:; return;
label_B182:; return;
label_B185:; return;
label_B188:; return;
label_B189:; return;
label_B18C:; return;
label_B18F:; return;
label_B192:; return;
label_B195:; return;
label_B198:; return;
label_B199:; return;
label_B19C:; return;
label_B19D:; return;
label_B1A0:; return;
label_B1A3:; return;
label_B1A6:; return;
label_B1A9:; return;
label_B1AC:; return;
label_B1AF:; return;
label_B1B2:; return;
label_B1B5:; return;
label_B1B8:; return;
label_B1B9:; return;
label_B1BC:; return;
label_B1BF:; return;
label_B1C2:; return;
label_B1C5:; return;
label_B1C8:; return;
label_B1CB:; return;
label_B1CE:; return;
label_B1CF:; return;
label_B1D2:; return;
label_B1D5:; return;
label_B1D8:; return;
label_B1D9:; return;
label_B1DB:; return;
label_B1DE:; return;
label_B1E1:; return;
label_B1E4:; return;
label_B1E5:; return;
label_B1E8:; return;
label_B1EB:; return;
label_B1EE:; return;
label_B1EF:; return;
label_B1F2:; return;
label_B1F5:; return;
label_B1F8:; return;
label_B1F9:; return;
label_B1FC:; return;
label_B1FF:; return;
label_B202:; return;
label_B204:; return;
label_B207:; return;
label_B20A:; return;
label_B20C:; return;
label_B20D:; return;
label_B210:; return;
label_B212:; return;
label_B215:; return;
label_B218:; return;
label_B219:; return;
label_B21C:; return;
label_B21F:; return;
label_B222:; return;
label_B225:; return;
label_B228:; return;
label_B229:; return;
label_B22C:; return;
label_B22F:; return;
label_B232:; return;
label_B233:; return;
label_B236:; return;
label_B239:; return;
label_B23C:; return;
label_B23D:; return;
label_B240:; return;
label_B243:; return;
label_B246:; return;
label_B248:; return;
label_B249:; return;
label_B24C:; return;
label_B24F:; return;
label_B252:; return;
label_B253:; return;
label_B256:; return;
label_B259:; return;
label_B25C:; return;
label_B25D:; return;
label_B260:; return;
label_B263:; return;
label_B266:; return;
label_B269:; return;
label_B26C:; return;
label_B26D:; return;
label_B26F:; return;
label_B272:; return;
label_B275:; return;
label_B278:; return;
label_B27A:; return;
label_B27C:; return;
label_B27F:; return;
label_B282:; return;
label_B285:; return;
label_B288:; return;
label_B289:; return;
label_B28C:; return;
label_B28F:; return;
label_B292:; return;
label_B295:; return;
label_B298:; return;
label_B29B:; return;
label_B29E:; return;
label_B2A0:; return;
label_B2A1:; return;
label_B2A4:; return;
label_B2A7:; return;
label_B2AA:; return;
label_B2AC:; return;
label_B2AF:; return;
label_B2B2:; return;
label_B2B5:; return;
label_B2B8:; return;
label_B2B9:; return;
label_B2BC:; return;
label_B2BD:; return;
label_B2C0:; return;
label_B2C3:; return;
label_B2C6:; return;
label_B2C9:; return;
label_B2CC:; return;
label_B2CF:; return;
label_B2D2:; return;
label_B2D5:; return;
label_B2D8:; return;
label_B2D9:; return;
label_B2DC:; return;
label_B2DF:; return;
label_B2E2:; return;
label_B2E5:; return;
label_B2E8:; return;
label_B2EB:; return;
label_B2EE:; return;
label_B2EF:; return;
label_B2F2:; return;
label_B2F5:; return;
label_B2F7:; return;
label_B2F9:; return;
label_B2FC:; return;
label_B2FF:; return;
label_B302:; return;
label_B305:; return;
label_B308:; return;
label_B30A:; return;
label_B30B:; return;
label_B30E:; return;
label_B311:; return;
label_B314:; return;
label_B315:; return;
label_B318:; return;
label_B31B:; return;
label_B31E:; return;
label_B31F:; return;
label_B322:; return;
label_B325:; return;
label_B328:; return;
label_B32B:; return;
label_B32E:; return;
label_B331:; return;
label_B334:; return;
label_B335:; return;
label_B338:; return;
label_B339:; return;
label_B33B:; return;
label_B33E:; return;
label_B340:; return;
label_B342:; return;
label_B343:; return;
label_B346:; return;
label_B349:; return;
label_B34C:; return;
label_B34D:; return;
label_B350:; return;
label_B351:; return;
label_B354:; return;
label_B355:; return;
label_B358:; return;
label_B35B:; return;
label_B35E:; return;
label_B35F:; return;
label_B362:; return;
label_B365:; return;
label_B368:; return;
label_B36B:; return;
label_B36E:; return;
label_B371:; return;
label_B374:; return;
label_B375:; return;
label_B378:; return;
label_B37B:; return;
label_B37E:; return;
label_B380:; return;
label_B382:; return;
label_B385:; return;
label_B388:; return;
label_B38A:; return;
label_B38D:; return;
label_B390:; return;
label_B391:; return;
label_B394:; return;
label_B397:; return;
label_B39A:; return;
label_B39C:; return;
label_B39E:; return;
label_B3A0:; return;
label_B3A3:; return;
label_B3A6:; return;
label_B3A9:; return;
label_B3AC:; return;
label_B3AF:; return;
label_B3B2:; return;
label_B3B4:; return;
label_B3B6:; return;
label_B3B9:; return;
label_B3BC:; return;
label_B3BD:; return;
label_B3C0:; return;
label_B3C3:; return;
label_B3C6:; return;
label_B3C9:; return;
label_B3CC:; return;
label_B3CF:; return;
label_B3D2:; return;
label_B3D5:; return;
label_B3D8:; return;
label_B3DB:; return;
label_B3DE:; return;
label_B3DF:; return;
label_B3E2:; return;
label_B3E5:; return;
label_B3E8:; return;
label_B3E9:; return;
label_B3EC:; return;
label_B3EF:; return;
label_B3F2:; return;
label_B3F3:; return;
label_B3F6:; return;
label_B3F9:; return;
label_B3FC:; return;
label_B3FD:; return;
label_B400:; return;
label_B403:; return;
label_B405:; return;
label_B407:; return;
label_B40A:; return;
label_B40D:; return;
label_B410:; return;
label_B413:; return;
label_B415:; return;
label_B418:; return;
label_B41B:; return;
label_B41D:; return;
label_B41F:; return;
label_B422:; return;
label_B425:; return;
label_B427:; return;
label_B42A:; return;
label_B42D:; return;
label_B430:; return;
label_B433:; return;
label_B435:; return;
label_B438:; return;
label_B43B:; return;
label_B43D:; return;
label_B43E:; return;
label_B441:; return;
label_B444:; return;
label_B447:; return;
label_B449:; return;
label_B44C:; return;
label_B44F:; return;
label_B451:; return;
label_B454:; return;
label_B457:; return;
label_B459:; return;
label_B45C:; return;
label_B45F:; return;
label_B461:; return;
label_B464:; return;
label_B467:; return;
label_B46A:; return;
label_B46D:; return;
label_B470:; return;
label_B473:; return;
label_B476:; return;
label_B478:; return;
label_B47B:; return;
label_B47D:; return;
label_B480:; return;
label_B483:; return;
label_B486:; return;
label_B489:; return;
label_B48C:; return;
label_B48F:; return;
label_B491:; return;
label_B493:; return;
label_B495:; return;
label_B498:; return;
label_B49B:; return;
label_B49D:; return;
label_B49F:; return;
label_B4A2:; return;
label_B4A5:; return;
label_B4A8:; return;
label_B4AB:; return;
label_B4AD:; return;
label_B4AF:; return;
label_B4B2:; return;
label_B4B5:; return;
label_B4B7:; return;
label_B4BA:; return;
label_B4BD:; return;
label_B4C0:; return;
label_B4C3:; return;
label_B4C6:; return;
label_B4C9:; return;
label_B4CC:; return;
label_B4CF:; return;
label_B4D1:; return;
label_B4D3:; return;
label_B4D5:; return;
label_B4D7:; return;
label_B4D9:; return;
label_B4DB:; return;
label_B4DE:; return;
label_B4E1:; return;
label_B4E3:; return;
label_B4E6:; return;
label_B4E9:; return;
label_B4EB:; return;
label_B4ED:; return;
label_B4F0:; return;
label_B4F2:; return;
label_B4F5:; return;
label_B4F7:; return;
label_B4F9:; return;
label_B4FB:; return;
label_B4FD:; return;
label_B4FF:; return;
label_B501:; return;
label_B504:; return;
label_B507:; return;
label_B50A:; return;
label_B50D:; return;
label_B50F:; return;
label_B511:; return;
label_B514:; return;
label_B517:; return;
label_B519:; return;
label_B51B:; return;
label_B51E:; return;
label_B521:; return;
label_B523:; return;
label_B525:; return;
label_B527:; return;
label_B52A:; return;
label_B52D:; return;
label_B530:; return;
label_B533:; return;
label_B536:; return;
label_B539:; return;
label_B53B:; return;
label_B53D:; return;
label_B53F:; return;
label_B541:; return;
label_B543:; return;
label_B545:; return;
label_B547:; return;
label_B54A:; return;
label_B54D:; return;
label_B54F:; return;
label_B551:; return;
label_B553:; return;
label_B556:; return;
label_B558:; return;
label_B55B:; return;
label_B55E:; return;
label_B561:; return;
label_B563:; return;
label_B565:; return;
label_B567:; return;
label_B56A:; return;
label_B56D:; return;
label_B56F:; return;
label_B572:; return;
label_B575:; return;
label_B578:; return;
label_B57B:; return;
label_B57D:; return;
label_B57F:; return;
label_B581:; return;
label_B583:; return;
label_B586:; return;
label_B589:; return;
label_B58C:; return;
label_B58F:; return;
label_B591:; return;
label_B594:; return;
label_B597:; return;
label_B59A:; return;
label_B59D:; return;
label_B5A0:; return;
label_B5A3:; return;
label_B5A5:; return;
label_B5A7:; return;
label_B5A9:; return;
label_B5AB:; return;
label_B5AD:; return;
label_B5AF:; return;
label_B5B2:; return;
label_B5B5:; return;
label_B5B8:; return;
label_B5BB:; return;
label_B5BD:; return;
label_B5C0:; return;
label_B5C3:; return;
label_B5C6:; return;
label_B5C9:; return;
label_B5CB:; return;
label_B5CE:; return;
label_B5D1:; return;
label_B5D3:; return;
label_B5D5:; return;
label_B5D7:; return;
label_B5DA:; return;
label_B5DD:; return;
label_B5E0:; return;
label_B5E3:; return;
label_B5E6:; return;
label_B5E9:; return;
label_B5EB:; return;
label_B5EE:; return;
label_B5F1:; return;
label_B5F4:; return;
label_B5F7:; return;
label_B5F9:; return;
label_B5FB:; return;
label_B5FD:; return;
label_B600:; return;
label_B603:; return;
label_B605:; return;
label_B608:; return;
label_B60B:; return;
label_B60D:; return;
label_B60F:; return;
label_B611:; return;
label_B613:; return;
label_B615:; return;
label_B617:; return;
label_B619:; return;
label_B61C:; return;
label_B61F:; return;
label_B622:; return;
label_B625:; return;
label_B627:; return;
label_B62A:; return;
label_B62D:; return;
label_B62F:; return;
label_B631:; return;
label_B634:; return;
label_B637:; return;
label_B63A:; return;
label_B63D:; return;
label_B63F:; return;
label_B642:; return;
label_B645:; return;
label_B647:; return;
label_B64A:; return;
label_B64D:; return;
label_B650:; return;
label_B653:; return;
label_B655:; return;
label_B657:; return;
label_B659:; return;
label_B65B:; return;
label_B65E:; return;
label_B661:; return;
label_B663:; return;
label_B665:; return;
label_B667:; return;
label_B66A:; return;
label_B66D:; return;
label_B670:; return;
label_B673:; return;
label_B675:; return;
label_B677:; return;
label_B679:; return;
label_B67B:; return;
label_B67D:; return;
label_B67F:; return;
label_B681:; return;
label_B683:; return;
label_B685:; return;
label_B687:; return;
label_B689:; return;
label_B68B:; return;
label_B68E:; return;
label_B691:; return;
label_B694:; return;
label_B697:; return;
label_B699:; return;
label_B69C:; return;
label_B69F:; return;
label_B6A1:; return;
label_B6A3:; return;
label_B6A6:; return;
label_B6A9:; return;
label_B6AB:; return;
label_B6AE:; return;
label_B6B1:; return;
label_B6B4:; return;
label_B6B7:; return;
label_B6B9:; return;
label_B6BB:; return;
label_B6BE:; return;
label_B6C1:; return;
label_B6C4:; return;
label_B6C6:; return;
label_B6C9:; return;
label_B6CC:; return;
label_B6CF:; return;
label_B6D1:; return;
label_B6D3:; return;
label_B6D5:; return;
label_B6D8:; return;
label_B6DB:; return;
label_B6DE:; return;
label_B6E1:; return;
label_B6E4:; return;
label_B6E7:; return;
label_B6E9:; return;
label_B6EB:; return;
label_B6ED:; return;
label_B6EF:; return;
label_B6F1:; return;
label_B6F3:; return;
label_B6F6:; return;
label_B6F9:; return;
label_B6FB:; return;
label_B6FE:; return;
label_B701:; return;
label_B703:; return;
label_B706:; return;
label_B709:; return;
label_B70C:; return;
label_B70F:; return;
label_B711:; return;
label_B713:; return;
label_B715:; return;
label_B718:; return;
label_B71B:; return;
label_B71D:; return;
label_B71F:; return;
label_B722:; return;
label_B725:; return;
label_B727:; return;
label_B729:; return;
label_B72B:; return;
label_B72D:; return;
label_B72F:; return;
label_B732:; return;
label_B735:; return;
label_B738:; return;
label_B73B:; return;
label_B73E:; return;
label_B741:; return;
label_B743:; return;
label_B745:; return;
label_B747:; return;
label_B749:; return;
label_B74C:; return;
label_B74F:; return;
label_B751:; return;
label_B753:; return;
label_B756:; return;
label_B759:; return;
label_B75C:; return;
label_B75F:; return;
label_B762:; return;
label_B765:; return;
label_B767:; return;
label_B76A:; return;
label_B76D:; return;
label_B76F:; return;
label_B771:; return;
label_B773:; return;
label_B776:; return;
label_B779:; return;
label_B77C:; return;
label_B77F:; return;
label_B782:; return;
label_B785:; return;
label_B788:; return;
label_B78B:; return;
label_B78D:; return;
label_B78F:; return;
label_B792:; return;
label_B795:; return;
label_B797:; return;
label_B799:; return;
label_B79C:; return;
label_B79F:; return;
label_B7A1:; return;
label_B7A3:; return;
label_B7A6:; return;
label_B7A9:; return;
label_B7AB:; return;
label_B7AD:; return;
label_B7B0:; return;
label_B7B2:; return;
label_B7B5:; return;
label_B7B8:; return;
label_B7BB:; return;
label_B7BD:; return;
label_B7BF:; return;
label_B7C1:; return;
label_B7C3:; return;
label_B7C6:; return;
label_B7C9:; return;
label_B7CB:; return;
label_B7CE:; return;
label_B7D1:; return;
label_B7D4:; return;
label_B7D7:; return;
label_B7D9:; return;
label_B7DC:; return;
label_B7DF:; return;
label_B7E2:; return;
label_B7E5:; return;
label_B7E7:; return;
label_B7E9:; return;
label_B7EB:; return;
label_B7ED:; return;
label_B7F0:; return;
label_B7F3:; return;
label_B7F6:; return;
label_B7F9:; return;
label_B7FC:; return;
label_B7FF:; return;
label_B801:; return;
label_B804:; return;
label_B805:; return;
label_B806:; return;
label_B808:; return;
label_B809:; return;
label_B80A:; return;
label_B80B:; return;
label_B80C:; return;
label_B80F:; return;
label_B811:; return;
label_B812:; return;
label_B813:; return;
label_B814:; return;
label_B815:; return;
label_B816:; return;
label_B817:; return;
label_B818:; return;
label_B819:; return;
label_B81A:; return;
label_B81B:; return;
label_B81C:; return;
label_B81D:; return;
label_B81E:; return;
label_B81F:; return;
label_B820:; return;
label_B821:; return;
label_B822:; return;
label_B825:; return;
label_B827:; return;
label_B829:; return;
label_B82B:; return;
label_B82C:; return;
label_B82D:; return;
label_B82E:; return;
label_B82F:; return;
label_B831:; return;
label_B832:; return;
label_B833:; return;
label_B835:; return;
label_B836:; return;
label_B837:; return;
label_B838:; return;
label_B83B:; return;
label_B83D:; return;
label_B83E:; return;
label_B83F:; return;
label_B840:; return;
label_B841:; return;
label_B842:; return;
label_B843:; return;
label_B844:; return;
label_B845:; return;
label_B848:; return;
label_B849:; return;
label_B84C:; return;
label_B84D:; return;
label_B84E:; return;
label_B84F:; return;
label_B850:; return;
label_B851:; return;
label_B852:; return;
label_B853:; return;
label_B855:; return;
label_B856:; return;
label_B857:; return;
label_B858:; return;
label_B859:; return;
label_B85A:; return;
label_B85B:; return;
label_B85C:; return;
label_B85F:; return;
label_B861:; return;
label_B862:; return;
label_B863:; return;
label_B864:; return;
label_B865:; return;
label_B866:; return;
label_B867:; return;
label_B868:; return;
label_B869:; return;
label_B86B:; return;
label_B86C:; return;
label_B86D:; return;
label_B86E:; return;
label_B871:; return;
label_B872:; return;
label_B873:; return;
label_B874:; return;
label_B875:; return;
label_B876:; return;
label_B877:; return;
label_B87A:; return;
label_B87B:; return;
label_B87D:; return;
label_B87E:; return;
label_B87F:; return;
label_B880:; return;
label_B881:; return;
label_B882:; return;
label_B883:; return;
label_B885:; return;
label_B886:; return;
label_B887:; return;
label_B888:; return;
label_B889:; return;
label_B88A:; return;
label_B88B:; return;
label_B88C:; return;
label_B88D:; return;
label_B88E:; return;
label_B88F:; return;
label_B890:; return;
label_B891:; return;
label_B892:; return;
label_B893:; return;
label_B894:; return;
label_B895:; return;
label_B896:; return;
label_B897:; return;
label_B899:; return;
label_B89A:; return;
label_B89B:; return;
label_B89C:; return;
label_B89D:; return;
label_B89E:; return;
label_B89F:; return;
label_B8A0:; return;
label_B8A1:; return;
label_B8A2:; return;
label_B8A3:; return;
label_B8A4:; return;
label_B8A5:; return;
label_B8A6:; return;
label_B8A8:; return;
label_B8A9:; return;
label_B8AA:; return;
label_B8AB:; return;
label_B8AC:; return;
label_B8AD:; return;
label_B8AF:; return;
label_B8B0:; return;
label_B8B1:; return;
label_B8B2:; return;
label_B8B3:; return;
label_B8B5:; return;
label_B8B6:; return;
label_B8B7:; return;
label_B8B9:; return;
label_B8BA:; return;
label_B8BB:; return;
label_B8BC:; return;
label_B8BD:; return;
label_B8BE:; return;
label_B8BF:; return;
label_B8C1:; return;
label_B8C2:; return;
label_B8C3:; return;
label_B8C5:; return;
label_B8C8:; return;
label_B8C9:; return;
label_B8CA:; return;
label_B8CB:; return;
label_B8CC:; return;
label_B8CD:; return;
label_B8CE:; return;
label_B8CF:; return;
label_B8D0:; return;
label_B8D1:; return;
label_B8D2:; return;
label_B8D3:; return;
label_B8D4:; return;
label_B8D5:; return;
label_B8D7:; return;
label_B8D9:; return;
label_B8DA:; return;
label_B8DB:; return;
label_B8DD:; return;
label_B8DE:; return;
label_B8DF:; return;
label_B8E0:; return;
label_B8E1:; return;
label_B8E2:; return;
label_B8E3:; return;
label_B8E4:; return;
label_B8E5:; return;
label_B8E7:; return;
label_B8E8:; return;
label_B8EB:; return;
label_B8EC:; return;
label_B8EE:; return;
label_B8EF:; return;
label_B8F1:; return;
label_B8F2:; return;
label_B8F4:; return;
label_B8F5:; return;
label_B8F7:; return;
label_B8F8:; return;
label_B8F9:; return;
label_B8FB:; return;
label_B8FD:; return;
label_B8FE:; return;
label_B8FF:; return;
label_B900:; return;
label_B901:; return;
label_B904:; return;
label_B905:; return;
label_B906:; return;
label_B909:; return;
label_B90A:; return;
label_B90B:; return;
label_B90C:; return;
label_B90D:; return;
label_B90E:; return;
label_B90F:; return;
label_B910:; return;
label_B911:; return;
label_B912:; return;
label_B913:; return;
label_B914:; return;
label_B915:; return;
label_B916:; return;
label_B917:; return;
label_B918:; return;
label_B919:; return;
label_B91A:; return;
label_B91C:; return;
label_B91D:; return;
label_B920:; return;
label_B921:; return;
label_B922:; return;
label_B923:; return;
label_B925:; return;
label_B926:; return;
label_B927:; return;
label_B929:; return;
label_B92A:; return;
label_B92B:; return;
label_B92D:; return;
label_B92F:; return;
label_B930:; return;
label_B931:; return;
label_B932:; return;
label_B933:; return;
label_B934:; return;
label_B937:; return;
label_B938:; return;
label_B939:; return;
label_B93A:; return;
label_B93C:; return;
label_B93D:; return;
label_B93E:; return;
label_B93F:; return;
label_B940:; return;
label_B941:; return;
label_B944:; return;
label_B945:; return;
label_B947:; return;
label_B948:; return;
label_B949:; return;
label_B94A:; return;
label_B94C:; return;
label_B94D:; return;
label_B94E:; return;
label_B94F:; return;
label_B950:; return;
label_B951:; return;
label_B952:; return;
label_B953:; return;
label_B954:; return;
label_B955:; return;
label_B956:; return;
label_B957:; return;
label_B958:; return;
label_B959:; return;
label_B95A:; return;
label_B95B:; return;
label_B95C:; return;
label_B95D:; return;
label_B95E:; return;
label_B95F:; return;
label_B960:; return;
label_B961:; return;
label_B962:; return;
label_B963:; return;
label_B965:; return;
label_B966:; return;
label_B967:; return;
label_B968:; return;
label_B96A:; return;
label_B96B:; return;
label_B96E:; return;
label_B96F:; return;
label_B970:; return;
label_B972:; return;
label_B973:; return;
label_B974:; return;
label_B975:; return;
label_B977:; return;
label_B979:; return;
label_B97C:; return;
label_B97D:; return;
label_B97E:; return;
label_B97F:; return;
label_B980:; return;
label_B981:; return;
label_B983:; return;
label_B984:; return;
label_B985:; return;
label_B986:; return;
label_B987:; return;
label_B988:; return;
label_B989:; return;
label_B98A:; return;
label_B98B:; return;
label_B98C:; return;
label_B98E:; return;
label_B98F:; return;
label_B991:; return;
label_B994:; return;
label_B995:; return;
label_B996:; return;
label_B997:; return;
label_B999:; return;
label_B99C:; return;
label_B99D:; return;
label_B99E:; return;
label_B99F:; return;
label_B9A0:; return;
label_B9A1:; return;
label_B9A2:; return;
label_B9A3:; return;
label_B9A6:; return;
label_B9A7:; return;
label_B9A9:; return;
label_B9AA:; return;
label_B9AB:; return;
label_B9AC:; return;
label_B9AD:; return;
label_B9AE:; return;
label_B9AF:; return;
label_B9B0:; return;
label_B9B1:; return;
label_B9B2:; return;
label_B9B4:; return;
label_B9B5:; return;
label_B9B6:; return;
label_B9B8:; return;
label_B9B9:; return;
label_B9BA:; return;
label_B9BC:; return;
label_B9BD:; return;
label_B9BF:; return;
label_B9C0:; return;
label_B9C1:; return;
label_B9C3:; return;
label_B9C4:; return;
label_B9C5:; return;
label_B9C7:; return;
label_B9C8:; return;
label_B9C9:; return;
label_B9CA:; return;
label_B9CC:; return;
label_B9CD:; return;
label_B9CE:; return;
label_B9CF:; return;
label_B9D0:; return;
label_B9D1:; return;
label_B9D2:; return;
label_B9D3:; return;
label_B9D5:; return;
label_B9D6:; return;
label_B9D7:; return;
label_B9D8:; return;
label_B9DA:; return;
label_B9DB:; return;
label_B9DC:; return;
label_B9DD:; return;
label_B9DE:; return;
label_B9DF:; return;
label_B9E0:; return;
label_B9E1:; return;
label_B9E2:; return;
label_B9E3:; return;
label_B9E4:; return;
label_B9E5:; return;
label_B9E6:; return;
label_B9E7:; return;
label_B9E8:; return;
label_B9E9:; return;
label_B9EA:; return;
label_B9EB:; return;
label_B9EC:; return;
label_B9ED:; return;
label_B9EF:; return;
label_B9F0:; return;
label_B9F1:; return;
label_B9F4:; return;
label_B9F5:; return;
label_B9F8:; return;
label_B9F9:; return;
label_B9FA:; return;
label_B9FB:; return;
label_B9FD:; return;
label_B9FF:; return;
label_BA00:; return;
label_BA01:; return;
label_BA02:; return;
label_BA03:; return;
label_BA04:; return;
label_BA05:; return;
label_BA06:; return;
label_BA07:; return;
label_BA08:; return;
label_BA09:; return;
label_BA0A:; return;
label_BA0B:; return;
label_BA0C:; return;
label_BA0D:; return;
label_BA0E:; return;
label_BA0F:; return;
label_BA10:; return;
label_BA13:; return;
label_BA14:; return;
label_BA15:; return;
label_BA16:; return;
label_BA17:; return;
label_BA19:; return;
label_BA1A:; return;
label_BA1D:; return;
label_BA1E:; return;
label_BA1F:; return;
label_BA20:; return;
label_BA21:; return;
label_BA22:; return;
label_BA23:; return;
label_BA25:; return;
label_BA26:; return;
label_BA27:; return;
label_BA29:; return;
label_BA2B:; return;
label_BA2D:; return;
label_BA30:; return;
label_BA31:; return;
label_BA32:; return;
label_BA33:; return;
label_BA34:; return;
label_BA35:; return;
label_BA38:; return;
label_BA39:; return;
label_BA3A:; return;
label_BA3B:; return;
label_BA3C:; return;
label_BA3D:; return;
label_BA3E:; return;
label_BA3F:; return;
label_BA40:; return;
label_BA41:; return;
label_BA42:; return;
label_BA43:; return;
label_BA44:; return;
label_BA45:; return;
label_BA46:; return;
label_BA47:; return;
label_BA49:; return;
label_BA4A:; return;
label_BA4B:; return;
label_BA4C:; return;
label_BA4D:; return;
label_BA4E:; return;
label_BA4F:; return;
label_BA50:; return;
label_BA52:; return;
label_BA53:; return;
label_BA54:; return;
label_BA55:; return;
label_BA56:; return;
label_BA57:; return;
label_BA58:; return;
label_BA59:; return;
label_BA5A:; return;
label_BA5B:; return;
label_BA5C:; return;
label_BA5D:; return;
label_BA5F:; return;
label_BA61:; return;
label_BA64:; return;
label_BA65:; return;
label_BA66:; return;
label_BA67:; return;
label_BA69:; return;
label_BA6B:; return;
label_BA6C:; return;
label_BA6D:; return;
label_BA6F:; return;
label_BA71:; return;
label_BA72:; return;
label_BA73:; return;
label_BA74:; return;
label_BA75:; return;
label_BA77:; return;
label_BA78:; return;
label_BA79:; return;
label_BA7A:; return;
label_BA7B:; return;
label_BA7C:; return;
label_BA7D:; return;
label_BA7E:; return;
label_BA7F:; return;
label_BA80:; return;
label_BA81:; return;
label_BA82:; return;
label_BA85:; return;
label_BA86:; return;
label_BA87:; return;
label_BA88:; return;
label_BA89:; return;
label_BA8A:; return;
label_BA8B:; return;
label_BA8C:; return;
label_BA8D:; return;
label_BA8E:; return;
label_BA8F:; return;
label_BA90:; return;
label_BA91:; return;
label_BA92:; return;
label_BA93:; return;
label_BA94:; return;
label_BA97:; return;
label_BA98:; return;
label_BA99:; return;
label_BA9A:; return;
label_BA9B:; return;
label_BA9C:; return;
label_BA9D:; return;
label_BA9E:; return;
label_BA9F:; return;
label_BAA0:; return;
label_BAA1:; return;
label_BAA2:; return;
label_BAA3:; return;
label_BAA5:; return;
label_BAA6:; return;
label_BAA7:; return;
label_BAA9:; return;
label_BAAA:; return;
label_BAAC:; return;
label_BAAF:; return;
label_BAB1:; return;
label_BAB2:; return;
label_BAB4:; return;
label_BAB5:; return;
label_BAB7:; return;
label_BABA:; return;
label_BABB:; return;
label_BABC:; return;
label_BABD:; return;
label_BABE:; return;
label_BABF:; return;
label_BAC0:; return;
label_BAC1:; return;
label_BAC3:; return;
label_BAC4:; return;
label_BAC5:; return;
label_BAC6:; return;
label_BAC7:; return;
label_BAC9:; return;
label_BACA:; return;
label_BACB:; return;
label_BACC:; return;
label_BACD:; return;
label_BACE:; return;
label_BAD0:; return;
label_BAD1:; return;
label_BAD2:; return;
label_BAD3:; return;
label_BAD4:; return;
label_BAD6:; return;
label_BAD7:; return;
label_BAD8:; return;
label_BADA:; return;
label_BADB:; return;
label_BADC:; return;
label_BADD:; return;
label_BADE:; return;
label_BADF:; return;
label_BAE0:; return;
label_BAE1:; return;
label_BAE2:; return;
label_BAE3:; return;
label_BAE4:; return;
label_BAE5:; return;
label_BAE7:; return;
label_BAE9:; return;
label_BAEB:; return;
label_BAED:; return;
label_BAEE:; return;
label_BAEF:; return;
label_BAF0:; return;
label_BAF1:; return;
label_BAF2:; return;
label_BAF3:; return;
label_BAF4:; return;
label_BAF5:; return;
label_BAF6:; return;
label_BAF7:; return;
label_BAF9:; return;
label_BAFB:; return;
label_BAFC:; return;
label_BAFD:; return;
label_BB00:; return;
label_BB01:; return;
label_BB03:; return;
label_BB04:; return;
label_BB05:; return;
label_BB06:; return;
label_BB07:; return;
label_BB08:; return;
label_BB09:; return;
label_BB0A:; return;
label_BB0B:; return;
label_BB0D:; return;
label_BB0F:; return;
label_BB10:; return;
label_BB11:; return;
label_BB13:; return;
label_BB14:; return;
label_BB15:; return;
label_BB16:; return;
label_BB19:; return;
label_BB1A:; return;
label_BB1B:; return;
label_BB1C:; return;
label_BB1D:; return;
label_BB1E:; return;
label_BB1F:; return;
label_BB20:; return;
label_BB21:; return;
label_BB22:; return;
label_BB23:; return;
label_BB25:; return;
label_BB27:; return;
label_BB28:; return;
label_BB29:; return;
label_BB2C:; return;
label_BB2D:; return;
label_BB2E:; return;
label_BB2F:; return;
label_BB31:; return;
label_BB32:; return;
label_BB33:; return;
label_BB34:; return;
label_BB35:; return;
label_BB36:; return;
label_BB37:; return;
label_BB39:; return;
label_BB3A:; return;
label_BB3B:; return;
label_BB3C:; return;
label_BB3D:; return;
label_BB3E:; return;
label_BB3F:; return;
label_BB40:; return;
label_BB41:; return;
label_BB42:; return;
label_BB43:; return;
label_BB45:; return;
label_BB46:; return;
label_BB47:; return;
label_BB48:; return;
label_BB49:; return;
label_BB4B:; return;
label_BB4C:; return;
label_BB4D:; return;
label_BB4F:; return;
label_BB50:; return;
label_BB51:; return;
label_BB52:; return;
label_BB53:; return;
label_BB54:; return;
label_BB55:; return;
label_BB56:; return;
label_BB57:; return;
label_BB58:; return;
label_BB59:; return;
label_BB5A:; return;
label_BB5B:; return;
label_BB5C:; return;
label_BB5D:; return;
label_BB5E:; return;
label_BB5F:; return;
label_BB60:; return;
label_BB61:; return;
label_BB62:; return;
label_BB64:; return;
label_BB65:; return;
label_BB66:; return;
label_BB67:; return;
label_BB68:; return;
label_BB69:; return;
label_BB6A:; return;
label_BB6B:; return;
label_BB6D:; return;
label_BB6E:; return;
label_BB6F:; return;
label_BB70:; return;
label_BB71:; return;
label_BB73:; return;
label_BB75:; return;
label_BB76:; return;
label_BB77:; return;
label_BB78:; return;
label_BB79:; return;
label_BB7A:; return;
label_BB7B:; return;
label_BB7C:; return;
label_BB7D:; return;
label_BB7F:; return;
label_BB80:; return;
label_BB81:; return;
label_BB83:; return;
label_BB84:; return;
label_BB85:; return;
label_BB88:; return;
label_BB89:; return;
label_BB8A:; return;
label_BB8B:; return;
label_BB8D:; return;
label_BB8E:; return;
label_BB8F:; return;
label_BB91:; return;
label_BB92:; return;
label_BB93:; return;
label_BB94:; return;
label_BB95:; return;
label_BB96:; return;
label_BB97:; return;
label_BB98:; return;
label_BB99:; return;
label_BB9A:; return;
label_BB9B:; return;
label_BB9C:; return;
label_BB9D:; return;
label_BB9F:; return;
label_BBA0:; return;
label_BBA1:; return;
label_BBA2:; return;
label_BBA3:; return;
label_BBA4:; return;
label_BBA5:; return;
label_BBA6:; return;
label_BBA7:; return;
label_BBA9:; return;
label_BBAA:; return;
label_BBAC:; return;
label_BBAD:; return;
label_BBAF:; return;
label_BBB1:; return;
label_BBB2:; return;
label_BBB3:; return;
label_BBB5:; return;
label_BBB6:; return;
label_BBB7:; return;
label_BBB8:; return;
label_BBB9:; return;
label_BBBA:; return;
label_BBBB:; return;
label_BBBE:; return;
label_BBBF:; return;
label_BBC1:; return;
label_BBC2:; return;
label_BBC3:; return;
label_BBC4:; return;
label_BBC5:; return;
label_BBC6:; return;
label_BBC7:; return;
label_BBC8:; return;
label_BBC9:; return;
label_BBCA:; return;
label_BBCB:; return;
label_BBCD:; return;
label_BBCE:; return;
label_BBCF:; return;
label_BBD0:; return;
label_BBD2:; return;
label_BBD3:; return;
label_BBD4:; return;
label_BBD5:; return;
label_BBD6:; return;
label_BBD7:; return;
label_BBD8:; return;
label_BBD9:; return;
label_BBDA:; return;
label_BBDB:; return;
label_BBDC:; return;
label_BBDD:; return;
label_BBDE:; return;
label_BBDF:; return;
label_BBE0:; return;
label_BBE1:; return;
label_BBE2:; return;
label_BBE3:; return;
label_BBE5:; return;
label_BBE6:; return;
label_BBE7:; return;
label_BBE8:; return;
label_BBEA:; return;
label_BBEB:; return;
label_BBEC:; return;
label_BBED:; return;
label_BBEF:; return;
label_BBF0:; return;
label_BBF1:; return;
label_BBF2:; return;
label_BBF3:; return;
label_BBF5:; return;
label_BBF7:; return;
label_BBF8:; return;
label_BBF9:; return;
label_BBFA:; return;
label_BBFC:; return;
label_BBFF:; return;
label_BC00:; return;
label_BC01:; return;
label_BC02:; return;
label_BC04:; return;
label_BC05:; return;
label_BC06:; return;
label_BC07:; return;
label_BC09:; return;
label_BC0A:; return;
label_BC0B:; return;
label_BC0C:; return;
label_BC0D:; return;
label_BC0E:; return;
label_BC0F:; return;
label_BC10:; return;
label_BC11:; return;
label_BC12:; return;
label_BC13:; return;
label_BC14:; return;
label_BC15:; return;
label_BC16:; return;
label_BC17:; return;
label_BC18:; return;
label_BC19:; return;
label_BC1A:; return;
label_BC1B:; return;
label_BC1C:; return;
label_BC1D:; return;
label_BC1F:; return;
label_BC20:; return;
label_BC21:; return;
label_BC23:; return;
label_BC24:; return;
label_BC25:; return;
label_BC26:; return;
label_BC27:; return;
label_BC29:; return;
label_BC2B:; return;
label_BC2C:; return;
label_BC2D:; return;
label_BC2E:; return;
label_BC2F:; return;
label_BC30:; return;
label_BC31:; return;
label_BC32:; return;
label_BC33:; return;
label_BC34:; return;
label_BC35:; return;
label_BC36:; return;
label_BC37:; return;
label_BC39:; return;
label_BC3A:; return;
label_BC3B:; return;
label_BC3C:; return;
label_BC3E:; return;
label_BC3F:; return;
label_BC40:; return;
label_BC41:; return;
label_BC43:; return;
label_BC44:; return;
label_BC45:; return;
label_BC46:; return;
label_BC48:; return;
label_BC49:; return;
label_BC4A:; return;
label_BC4B:; return;
label_BC4C:; return;
label_BC4D:; return;
label_BC4F:; return;
label_BC50:; return;
label_BC51:; return;
label_BC53:; return;
label_BC54:; return;
label_BC55:; return;
label_BC56:; return;
label_BC57:; return;
label_BC58:; return;
label_BC59:; return;
label_BC5A:; return;
label_BC5B:; return;
label_BC5C:; return;
label_BC5D:; return;
label_BC5E:; return;
label_BC5F:; return;
label_BC60:; return;
label_BC61:; return;
label_BC62:; return;
label_BC63:; return;
label_BC64:; return;
label_BC66:; return;
label_BC68:; return;
label_BC69:; return;
label_BC6A:; return;
label_BC6B:; return;
label_BC6C:; return;
label_BC6F:; return;
label_BC70:; return;
label_BC71:; return;
label_BC72:; return;
label_BC73:; return;
label_BC74:; return;
label_BC76:; return;
label_BC77:; return;
label_BC78:; return;
label_BC7A:; return;
label_BC7C:; return;
label_BC7D:; return;
label_BC7E:; return;
label_BC80:; return;
label_BC81:; return;
label_BC82:; return;
label_BC84:; return;
label_BC85:; return;
label_BC86:; return;
label_BC87:; return;
label_BC88:; return;
label_BC89:; return;
label_BC8A:; return;
label_BC8B:; return;
label_BC8C:; return;
label_BC8D:; return;
label_BC8E:; return;
label_BC8F:; return;
label_BC90:; return;
label_BC92:; return;
label_BC93:; return;
label_BC94:; return;
label_BC95:; return;
label_BC96:; return;
label_BC97:; return;
label_BC98:; return;
label_BC99:; return;
label_BC9A:; return;
label_BC9B:; return;
label_BC9C:; return;
label_BC9D:; return;
label_BC9E:; return;
label_BC9F:; return;
label_BCA0:; return;
label_BCA2:; return;
label_BCA3:; return;
label_BCA4:; return;
label_BCA5:; return;
label_BCA6:; return;
label_BCA7:; return;
label_BCA8:; return;
label_BCAA:; return;
label_BCAB:; return;
label_BCAD:; return;
label_BCAF:; return;
label_BCB1:; return;
label_BCB3:; return;
label_BCB4:; return;
label_BCB5:; return;
label_BCB6:; return;
label_BCB7:; return;
label_BCB8:; return;
label_BCB9:; return;
label_BCBB:; return;
label_BCBC:; return;
label_BCBD:; return;
label_BCBE:; return;
label_BCBF:; return;
label_BCC0:; return;
label_BCC1:; return;
label_BCC2:; return;
label_BCC3:; return;
label_BCC5:; return;
label_BCC7:; return;
label_BCC8:; return;
label_BCC9:; return;
label_BCCA:; return;
label_BCCB:; return;
label_BCCC:; return;
label_BCCD:; return;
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
label_BCDE:; return;
label_BCDF:; return;
label_BCE0:; return;
label_BCE1:; return;
label_BCE2:; return;
label_BCE3:; return;
label_BCE5:; return;
label_BCE6:; return;
label_BCE7:; return;
label_BCE8:; return;
label_BCE9:; return;
label_BCEA:; return;
label_BCEB:; return;
label_BCEC:; return;
label_BCEE:; return;
label_BCEF:; return;
label_BCF0:; return;
label_BCF2:; return;
label_BCF4:; return;
label_BCF6:; return;
label_BCF8:; return;
label_BCFA:; return;
label_BCFB:; return;
label_BCFC:; return;
label_BCFD:; return;
label_BCFE:; return;
label_BD00:; return;
label_BD01:; return;
label_BD02:; return;
label_BD03:; return;
label_BD05:; return;
label_BD06:; return;
label_BD07:; return;
label_BD08:; return;
label_BD0B:; return;
label_BD0C:; return;
label_BD0D:; return;
label_BD0E:; return;
label_BD0F:; return;
label_BD10:; return;
label_BD11:; return;
label_BD12:; return;
label_BD13:; return;
label_BD14:; return;
label_BD15:; return;
label_BD16:; return;
label_BD17:; return;
label_BD18:; return;
label_BD19:; return;
label_BD1A:; return;
label_BD1B:; return;
label_BD1C:; return;
label_BD1D:; return;
label_BD1E:; return;
label_BD1F:; return;
label_BD20:; return;
label_BD21:; return;
label_BD22:; return;
label_BD25:; return;
label_BD26:; return;
label_BD27:; return;
label_BD29:; return;
label_BD2A:; return;
label_BD2C:; return;
label_BD2D:; return;
label_BD2E:; return;
label_BD2F:; return;
label_BD30:; return;
label_BD31:; return;
label_BD32:; return;
label_BD34:; return;
label_BD36:; return;
label_BD37:; return;
label_BD39:; return;
label_BD3A:; return;
label_BD3C:; return;
label_BD3E:; return;
label_BD3F:; return;
label_BD40:; return;
label_BD41:; return;
label_BD42:; return;
label_BD44:; return;
label_BD45:; return;
label_BD46:; return;
label_BD48:; return;
label_BD49:; return;
label_BD4A:; return;
label_BD4B:; return;
label_BD4C:; return;
label_BD4D:; return;
label_BD4E:; return;
label_BD4F:; return;
label_BD50:; return;
label_BD51:; return;
label_BD52:; return;
label_BD53:; return;
label_BD54:; return;
label_BD55:; return;
label_BD56:; return;
label_BD57:; return;
label_BD58:; return;
label_BD59:; return;
label_BD5A:; return;
label_BD5B:; return;
label_BD5C:; return;
label_BD5D:; return;
label_BD5E:; return;
label_BD5F:; return;
label_BD60:; return;
label_BD61:; return;
label_BD63:; return;
label_BD64:; return;
label_BD66:; return;
label_BD67:; return;
label_BD68:; return;
label_BD69:; return;
label_BD6A:; return;
label_BD6C:; return;
label_BD6D:; return;
label_BD6E:; return;
label_BD71:; return;
label_BD72:; return;
label_BD73:; return;
label_BD74:; return;
label_BD75:; return;
label_BD77:; return;
label_BD79:; return;
label_BD7A:; return;
}

void func_A8E6_b8(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A8E6_b8");
#endif
label_A8E6:;
    /* $A8E6: 5D */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0x6789 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A8E9:;
    /* $A8E9: 67 */ maybe_trigger_vblank(5); { uint16_t a=0x26; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_A8EB:;
    /* $A8EB: 27 */ maybe_trigger_vblank(5); { uint16_t a=0x26; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_A8ED:;
    /* $A8ED: 26 */ maybe_trigger_vblank(5); { uint16_t a=0x00; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A8EF:;
    /* $A8EF: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xA8EF); return;
}

void func_82E6_b8(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_82E6_b8");
#endif
label_82E6:;
    /* $82E6: 6B */ maybe_trigger_vblank(2); { g_cpu.A &= 0x85; uint8_t c=g_cpu.C; g_cpu.A=((g_cpu.A>>1)|(c<<7))&0xFF; FLAG_NZ(g_cpu.A); g_cpu.C=(g_cpu.A>>6)&1; g_cpu.V=(((g_cpu.A>>6)&1)^((g_cpu.A>>5)&1)); }
label_82E8:;
    /* $82E8: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x82E8); return;
}

void func_890B_b8(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_890B_b8");
#endif
label_890B:;
    /* $890B: DB */ maybe_trigger_vblank(7); { uint16_t a=(0x5F22 + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_890E:;
    /* $890E: 87 */ maybe_trigger_vblank(3); nes_write(0x00, g_cpu.A & g_cpu.X); /* SAX */
label_8910:;
    /* $8910: F4 */ maybe_trigger_vblank(4); (void)nes_read((0x04 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8912:;
    /* $8912: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x37 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_8914:;
    /* $8914: 4D */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read(0x3737); FLAG_NZ(g_cpu.A);
label_8917:;
    /* $8917: 22 */ maybe_trigger_vblank(2); /* ILLEGAL $22 — skip 1 */
label_8918:;
    /* $8918: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8918); return;
}

void func_A90B_b8(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A90B_b8");
#endif
label_A90B:;
    /* $A90B: ED */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0xD426); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A90E:;
    /* $A90E: 31 */ maybe_trigger_vblank(5); g_cpu.A &= nes_read((nes_read16zp(0x16) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A910:;
    /* $A910: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_A911:;
    /* $A911: C5 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x22); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A913:;
    /* $A913: 22 */ maybe_trigger_vblank(2); /* ILLEGAL $22 — skip 1 */
label_A914:;
    /* $A914: 22 */ maybe_trigger_vblank(2); /* ILLEGAL $22 — skip 1 */
label_A915:;
    /* $A915: 22 */ maybe_trigger_vblank(2); /* ILLEGAL $22 — skip 1 */
label_A916:;
    /* $A916: 22 */ maybe_trigger_vblank(2); /* ILLEGAL $22 — skip 1 */
label_A917:;
    /* $A917: 22 */ maybe_trigger_vblank(2); /* ILLEGAL $22 — skip 1 */
label_A918:;
    /* $A918: 22 */ maybe_trigger_vblank(2); /* ILLEGAL $22 — skip 1 */
label_A919:;
    /* $A919: 22 */ maybe_trigger_vblank(2); /* ILLEGAL $22 — skip 1 */
label_A91A:;
    /* $A91A: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_A91B:;
    /* $A91B: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_A91C:;
    /* $A91C: 06 */ maybe_trigger_vblank(5); { uint16_t a=0x08; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A91E:;
    /* $A91E: 37 */ maybe_trigger_vblank(6); { uint16_t a=(0xC4 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_A920:;
    /* $A920: D7 */ maybe_trigger_vblank(6); { uint16_t a=(0x2A + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_A922:;
    /* $A922: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_E2AC(); g_code_window_base = _swb; } return;
}

void func_9267_b8(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9267_b8");
#endif
label_9267:;
    /* $9267: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_9268:;
    /* $9268: 19 */ maybe_trigger_vblank(4); g_cpu.A |= nes_read((0x195E + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_926B:;
    /* $926B: 84 */ maybe_trigger_vblank(3); nes_write(0x01, g_cpu.Y);
label_926D:;
    /* $926D: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0x87; FLAG_NZ(g_cpu.A);
label_926F:;
    /* $926F: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x0E + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9271:;
    /* $9271: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x18 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_9273:;
    /* $9273: CF */ maybe_trigger_vblank(6); { uint16_t a=0x4318; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_9276:;
    /* $9276: 85 */ maybe_trigger_vblank(3); nes_write(0x00, g_cpu.A);
label_9278:;
    /* $9278: EE */ maybe_trigger_vblank(6); { uint16_t a=0x4123; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_927B:;
    /* $927B: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x41 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_927D:;
    /* $927D: 42 */ maybe_trigger_vblank(2); /* ILLEGAL $42 — skip 1 */
label_927E:;
    /* $927E: 84 */ maybe_trigger_vblank(3); nes_write(0x00, g_cpu.Y);
label_9280:;
    /* $9280: F6 */ maybe_trigger_vblank(6); { uint16_t a=(0x2D + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9282:;
    /* $9282: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_9284; }
label_9284:;
    /* $9284: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xFF + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_9286:;
    /* $9286: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x9286); return;
}

void func_8170_b8(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8170_b8");
#endif
label_8170:;
    /* $8170: 1C */ maybe_trigger_vblank(4); (void)nes_read((0x4320 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8173:;
    /* $8173: 11 */ maybe_trigger_vblank(5); g_cpu.A |= nes_read((nes_read16zp(0x21) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8175:;
    /* $8175: 07 */ maybe_trigger_vblank(5); { uint16_t a=0x11; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8177:;
    /* $8177: 22 */ maybe_trigger_vblank(2); /* ILLEGAL $22 — skip 1 */
label_8178:;
    /* $8178: 13 */ maybe_trigger_vblank(8); { uint16_t a=(nes_read16zp(0x03) + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_817A:;
    /* $817A: 0B */ maybe_trigger_vblank(2); g_cpu.A &= 0x0C; FLAG_NZ(g_cpu.A); g_cpu.C=(g_cpu.A>>7)&1;
label_817C:;
    /* $817C: 04 */ maybe_trigger_vblank(3); (void)nes_read(0x18); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_817E:;
    /* $817E: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x19 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_8180:;
    /* $8180: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0x05; FLAG_NZ(g_cpu.A);
label_8182:;
    /* $8182: 19 */ maybe_trigger_vblank(4); g_cpu.A |= nes_read((0x031A + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8185:;
    /* $8185: 0B */ maybe_trigger_vblank(2); g_cpu.A &= 0x06; FLAG_NZ(g_cpu.A); g_cpu.C=(g_cpu.A>>7)&1;
label_8187:;
    /* $8187: 2B */ maybe_trigger_vblank(2); g_cpu.A &= 0x2D; FLAG_NZ(g_cpu.A); g_cpu.C=(g_cpu.A>>7)&1;
label_8189:;
    /* $8189: 2C */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x2D06); g_cpu.Z=(g_cpu.A&m)?0:1; g_cpu.N=(m>>7)&1; g_cpu.V=(m>>6)&1; }
label_818C:;
    /* $818C: 33 */ maybe_trigger_vblank(8); { uint16_t a=(nes_read16zp(0x26) + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_818E:;
    /* $818E: 34 */ maybe_trigger_vblank(4); (void)nes_read((0x34 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8190:;
    /* $8190: 1E */ maybe_trigger_vblank(7); { uint16_t a=(0x4126 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8193:;
    /* $8193: 1E */ maybe_trigger_vblank(7); { uint16_t a=(0x0034 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8196:;
    /* $8196: 26 */ maybe_trigger_vblank(5); { uint16_t a=0x22; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8198:;
    /* $8198: 34 */ maybe_trigger_vblank(4); (void)nes_read((0x01 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_819A:;
    /* $819A: 1E */ maybe_trigger_vblank(7); { uint16_t a=(0xFF35 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_819D:;
    /* $819D: 07 */ maybe_trigger_vblank(5); { uint16_t a=0x01; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_819F:;
    /* $819F: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x00 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_81A1:;
    /* $81A1: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_81A2:;
    /* $81A2: EE */ maybe_trigger_vblank(6); { uint16_t a=0x2A2B; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_81A5:;
    /* $81A5: 0C */ maybe_trigger_vblank(4); (void)nes_read(0xD1E4); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_81A8:;
    /* $81A8: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x81A8); return;
}

void func_AF9E_b8(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AF9E_b8");
#endif
label_AF9E:;
    /* $AF9E: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0xA2 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_AFA0:;
    /* $AFA0: 92 */ maybe_trigger_vblank(2); /* ILLEGAL $92 — skip 1 */
label_AFA1:;
    /* $AFA1: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_AFA3:;
    /* $AFA3: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0xA9 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_AFA5:;
    /* $AFA5: B2 */ maybe_trigger_vblank(2); /* ILLEGAL $B2 — skip 1 */
label_AFA6:;
    /* $AFA6: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_AFA8:;
    /* $AFA8: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0xC9 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_AFAA:;
    /* $AFAA: BC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0x0101 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_AFAD:;
    /* $AFAD: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x76 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_AFAF:;
    /* $AFAF: FE */ maybe_trigger_vblank(7); { uint16_t a=(0x0101 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AFB2:;
    /* $AFB2: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0xA9 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_AFB4:;
    /* $AFB4: BA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.S; FLAG_NZ(g_cpu.X);
label_AFB5:;
    /* $AFB5: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_AFB7:;
    /* $AFB7: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0xC9 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_AFB9:;
    /* $AFB9: B2 */ maybe_trigger_vblank(2); /* ILLEGAL $B2 — skip 1 */
label_AFBA:;
    /* $AFBA: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_AFBC:;
    /* $AFBC: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0xC9 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_AFBE:;
    /* $AFBE: BF */ maybe_trigger_vblank(4); g_cpu.A = g_cpu.X = nes_read((0x0101 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AFC1:;
    /* $AFC1: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x87 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_AFC3:;
    /* $AFC3: F7 */ maybe_trigger_vblank(6); { uint16_t a=(0x01 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_AFC5:;
    /* $AFC5: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_AFC7:;
    /* $AFC7: 86 */ maybe_trigger_vblank(3); nes_write(0xFE, g_cpu.X);
label_AFC9:;
    /* $AFC9: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_AFCB:;
    /* $AFCB: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0xD9 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_AFCD:;
    /* $AFCD: BF */ maybe_trigger_vblank(4); g_cpu.A = g_cpu.X = nes_read((0x0101 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AFD0:;
    /* $AFD0: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0xD9 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_AFD2:;
    /* $AFD2: B3 */ maybe_trigger_vblank(5); g_cpu.A = g_cpu.X = nes_read((nes_read16zp(0x01) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AFD4:;
    /* $AFD4: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_AFD6:;
    /* $AFD6: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0xB2; g_cpu.C=(g_cpu.A>=0xB2)?1:0; FLAG_NZ(r&0xFF); }
label_AFD8:;
    /* $AFD8: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_AFDA:;
    /* $AFDA: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0xD9 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_AFDC:;
    /* $AFDC: B7 */ maybe_trigger_vblank(4); g_cpu.A = g_cpu.X = nes_read((0x01 + g_cpu.Y) & 0xFF); FLAG_NZ(g_cpu.A);
label_AFDE:;
    /* $AFDE: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_AFE0:;
    /* $AFE0: 9A */ maybe_trigger_vblank(2); g_cpu.S = g_cpu.X;
label_AFE1:;
    /* $AFE1: 49 */ maybe_trigger_vblank(2); g_cpu.A ^= 0x01; FLAG_NZ(g_cpu.A);
label_AFE3:;
    /* $AFE3: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_AFE5:;
    /* $AFE5: D9 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x01B5 + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_AFE8:;
    /* $AFE8: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_AFEA:;
    /* $AFEA: D9 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x01D7 + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_AFED:;
    /* $AFED: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_AFEF:;
    /* $AFEF: D9 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x01B1 + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_AFF2:;
    /* $AFF2: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_AFF4:;
    /* $AFF4: 88 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_AFF5:;
    /* $AFF5: FE */ maybe_trigger_vblank(7); { uint16_t a=(0x0101 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AFF8:;
    /* $AFF8: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0xC9 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_AFFA:;
    /* $AFFA: B9 */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x0101 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AFFD:;
    /* $AFFD: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0xC3 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_AFFF:;
    /* $AFFF: 85 */ maybe_trigger_vblank(3); nes_write(0x01, g_cpu.A);
label_B001:;
    /* $B001: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_B003:;
    /* $B003: 73 */ maybe_trigger_vblank(8); { uint16_t a=(nes_read16zp(0x82) + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B005:;
    /* $B005: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_B007:;
    /* $B007: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0xC9 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_B009:;
    /* $B009: B8 */ maybe_trigger_vblank(2); g_cpu.V = 0;
label_B00A:;
    /* $B00A: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_B00C:;
    /* $B00C: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0xC9 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_B00E:;
    /* $B00E: BB */ maybe_trigger_vblank(4); /* ILLEGAL $BB — skip 3 */
label_B011:;
    /* $B011: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0xC9 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_B013:;
    /* $B013: B6 */ maybe_trigger_vblank(4); g_cpu.X = nes_read((0x01 + g_cpu.Y) & 0xFF); FLAG_NZ(g_cpu.X);
label_B015:;
    /* $B015: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_B017:;
    /* $B017: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0xB3; g_cpu.C=(g_cpu.A>=0xB3)?1:0; FLAG_NZ(r&0xFF); }
label_B019:;
    /* $B019: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_B01B:;
    /* $B01B: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0xB9 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_B01D:;
    /* $B01D: B6 */ maybe_trigger_vblank(4); g_cpu.X = nes_read((0x01 + g_cpu.Y) & 0xFF); FLAG_NZ(g_cpu.X);
label_B01F:;
    /* $B01F: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_B021:;
    /* $B021: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0xBE; g_cpu.C=(g_cpu.A>=0xBE)?1:0; FLAG_NZ(r&0xFF); }
label_B023:;
    /* $B023: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_B025:;
    /* $B025: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0xA5 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_B027:;
    /* $B027: FE */ maybe_trigger_vblank(7); { uint16_t a=(0x0101 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B02A:;
    /* $B02A: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x59 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_B02C:;
    /* $B02C: B4 */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0x01 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.Y);
label_B02E:;
    /* $B02E: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_B030:;
    /* $B030: 37 */ maybe_trigger_vblank(6); { uint16_t a=(0xEA + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_B032:;
    /* $B032: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_B034:;
    /* $B034: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x95 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_B036:;
    /* $B036: 36 */ maybe_trigger_vblank(6); { uint16_t a=(0x01 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B038:;
    /* $B038: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_B03A:;
    /* $B03A: 86 */ maybe_trigger_vblank(3); nes_write(0xFE, g_cpu.X);
label_B03C:;
    /* $B03C: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_B03E:;
    /* $B03E: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x47 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_B040:;
    /* $B040: E7 */ maybe_trigger_vblank(5); { uint16_t a=0x01; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B042:;
    /* $B042: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_B044:;
    /* $B044: D5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFE + g_cpu.X) & 0xFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_B046:;
    /* $B046: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_B048:;
    /* $B048: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0xC4 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_B04A:;
    /* $B04A: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x01 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_B04C:;
    /* $B04C: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_B04E:;
    /* $B04E: 78 */ maybe_trigger_vblank(2); g_cpu.I = 1;
label_B04F:;
    /* $B04F: FE */ maybe_trigger_vblank(7); { uint16_t a=(0x0101 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B052:;
    /* $B052: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x37 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_B054:;
    /* $B054: E4 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x01); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_B056:;
    /* $B056: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_B058:;
    /* $B058: 88 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_B059:;
    /* $B059: FE */ maybe_trigger_vblank(7); { uint16_t a=(0x0101 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B05C:;
    /* $B05C: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0xC9 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_B05E:;
    /* $B05E: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x01) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B060:;
    /* $B060: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_B062:;
    /* $B062: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0xBD; g_cpu.C=(g_cpu.A>=0xBD)?1:0; FLAG_NZ(r&0xFF); }
label_B064:;
    /* $B064: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_B066:;
    /* $B066: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x47 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_B068:;
    /* $B068: E9 */ maybe_trigger_vblank(2); { uint8_t m=0x03; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B06A:;
    /* $B06A: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x00 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_B06C:;
    /* $B06C: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xB06C); return;
}

void func_95B9_b8(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_95B9_b8");
#endif
label_95B9:;
    /* $95B9: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_95BB:;
    /* $95BB: 0E */ maybe_trigger_vblank(6); { uint16_t a=0x9A0E; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_95BE:;
    /* $95BE: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x95BE); return;
}

void func_B5B9_b8(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B5B9_b8");
#endif
label_B5B9:;
    /* $B5B9: DF */ maybe_trigger_vblank(7); { uint16_t a=(0x35FF + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_B5BC:;
    /* $B5BC: DF */ maybe_trigger_vblank(7); { uint16_t a=(0xFF5F + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_B5BF:;
    /* $B5BF: 57 */ maybe_trigger_vblank(6); { uint16_t a=(0xBF + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_B5C1:;
    /* $B5C1: 5D */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0xDFFF + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B5C4:;
    /* $B5C4: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFE5D + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B5C7:;
    /* $B5C7: F7 */ maybe_trigger_vblank(6); { uint16_t a=(0xF7 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B5C9:;
    /* $B5C9: 55 */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0xFF + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_B5CB:;
    /* $B5CB: DF */ maybe_trigger_vblank(7); { uint16_t a=(0x55FF + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_B5CE:;
    /* $B5CE: BF */ maybe_trigger_vblank(4); g_cpu.A = g_cpu.X = nes_read((0xFFF7 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B5D1:;
    /* $B5D1: D7 */ maybe_trigger_vblank(6); { uint16_t a=(0xFF + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_B5D3:;
    /* $B5D3: F5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFF + g_cpu.X) & 0xFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B5D5:;
    /* $B5D5: 75 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFF + g_cpu.X) & 0xFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B5D7:;
    /* $B5D7: 5D */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0xFDFF + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B5DA:;
    /* $B5DA: FD */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFF5D + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B5DD:;
    /* $B5DD: DD */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x75FF + g_cpu.X) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_B5E0:;
    /* $B5E0: FD */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFFF7 + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B5E3:;
    /* $B5E3: 5D */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0x577F + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B5E6:;
    /* $B5E6: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFD5 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B5E9:;
    /* $B5E9: 57 */ maybe_trigger_vblank(6); { uint16_t a=(0xFF + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_B5EB:;
    /* $B5EB: 7F */ maybe_trigger_vblank(7); { uint16_t a=(0x55FF + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B5EE:;
    /* $B5EE: BF */ maybe_trigger_vblank(4); g_cpu.A = g_cpu.X = nes_read((0xFB77 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B5F1:;
    /* $B5F1: D9 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x77FF + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_B5F4:;
    /* $B5F4: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xEBFF + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B5F7:;
    /* $B5F7: 77 */ maybe_trigger_vblank(6); { uint16_t a=(0xFF + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B5F9:;
    /* $B5F9: 55 */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0x7F + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_B5FB:;
    /* $B5FB: 55 */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0xFF + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_B5FD:;
    /* $B5FD: DF */ maybe_trigger_vblank(7); { uint16_t a=(0xBFFF + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_B600:;
    /* $B600: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFD7 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B603:;
    /* $B603: 65 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0xFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B605:;
    /* $B605: D9 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFD7D + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_B608:;
    /* $B608: EF */ maybe_trigger_vblank(6); { uint16_t a=0xBFF5; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B60B:;
    /* $B60B: 57 */ maybe_trigger_vblank(6); { uint16_t a=(0xFF + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_B60D:;
    /* $B60D: 75 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFE + g_cpu.X) & 0xFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B60F:;
    /* $B60F: C5 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0xFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_B611:;
    /* $B611: 55 */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0xFF + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_B613:;
    /* $B613: 45 */ maybe_trigger_vblank(3); g_cpu.A ^= nes_read(0xFF); FLAG_NZ(g_cpu.A);
label_B615:;
    /* $B615: D5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFF + g_cpu.X) & 0xFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_B617:;
    /* $B617: D5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x7F + g_cpu.X) & 0xFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_B619:;
    /* $B619: DF */ maybe_trigger_vblank(7); { uint16_t a=(0x5DFF + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_B61C:;
    /* $B61C: FB */ maybe_trigger_vblank(7); { uint16_t a=(0xFF7F + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B61F:;
    /* $B61F: 1D */ maybe_trigger_vblank(4); g_cpu.A |= nes_read((0x1FFF + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B622:;
    /* $B622: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFF5D + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B625:;
    /* $B625: D5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFF + g_cpu.X) & 0xFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_B627:;
    /* $B627: 7D */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFDFF + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B62A:;
    /* $B62A: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFF55 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B62D:;
    /* $B62D: 75 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFF + g_cpu.X) & 0xFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B62F:;
    /* $B62F: 57 */ maybe_trigger_vblank(6); { uint16_t a=(0xFF + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_B631:;
    /* $B631: DF */ maybe_trigger_vblank(7); { uint16_t a=(0xDDFF + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_B634:;
    /* $B634: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFF75 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B637:;
    /* $B637: DF */ maybe_trigger_vblank(7); { uint16_t a=(0xEDDF + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_B63A:;
    /* $B63A: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFB6 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B63D:;
    /* $B63D: F5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFF + g_cpu.X) & 0xFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B63F:;
    /* $B63F: DF */ maybe_trigger_vblank(7); { uint16_t a=(0x57FF + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_B642:;
    /* $B642: FB */ maybe_trigger_vblank(7); { uint16_t a=(0xFF57 + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B645:;
    /* $B645: F5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFF + g_cpu.X) & 0xFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B647:;
    /* $B647: DF */ maybe_trigger_vblank(7); { uint16_t a=(0x95FF + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_B64A:;
    /* $B64A: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFB5 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B64D:;
    /* $B64D: 7D */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xD5FF + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B650:;
    /* $B650: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFD5 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B653:;
    /* $B653: 75 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xBF + g_cpu.X) & 0xFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B655:;
    /* $B655: D7 */ maybe_trigger_vblank(6); { uint16_t a=(0xFF + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_B657:;
    /* $B657: 57 */ maybe_trigger_vblank(6); { uint16_t a=(0xFF + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_B659:;
    /* $B659: 57 */ maybe_trigger_vblank(6); { uint16_t a=(0xFF + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_B65B:;
    /* $B65B: DD */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x55FF + g_cpu.X) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_B65E:;
    /* $B65E: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFF57 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B661:;
    /* $B661: F5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFD + g_cpu.X) & 0xFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B663:;
    /* $B663: 71 */ maybe_trigger_vblank(5); { uint8_t m=nes_read((nes_read16zp(0xFF) + g_cpu.Y) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B665:;
    /* $B665: F5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFF + g_cpu.X) & 0xFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B667:;
    /* $B667: 7F */ maybe_trigger_vblank(7); { uint16_t a=(0x75FD + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B66A:;
    /* $B66A: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFF75 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B66D:;
    /* $B66D: 5D */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0xD5FF + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B670:;
    /* $B670: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFF5D + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B673:;
    /* $B673: 75 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFF + g_cpu.X) & 0xFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B675:;
    /* $B675: D5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xBF + g_cpu.X) & 0xFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_B677:;
    /* $B677: 75 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xDF + g_cpu.X) & 0xFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B679:;
    /* $B679: D7 */ maybe_trigger_vblank(6); { uint16_t a=(0xFF + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_B67B:;
    /* $B67B: F7 */ maybe_trigger_vblank(6); { uint16_t a=(0xFF + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B67D:;
    /* $B67D: D7 */ maybe_trigger_vblank(6); { uint16_t a=(0x7F + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_B67F:;
    /* $B67F: F5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFF + g_cpu.X) & 0xFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B681:;
    /* $B681: D7 */ maybe_trigger_vblank(6); { uint16_t a=(0xFF + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_B683:;
    /* $B683: 75 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFF + g_cpu.X) & 0xFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B685:;
    /* $B685: D5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFF + g_cpu.X) & 0xFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_B687:;
    /* $B687: 75 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xBF + g_cpu.X) & 0xFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B689:;
    /* $B689: D5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFF + g_cpu.X) & 0xFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_B68B:;
    /* $B68B: 5D */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0x71FF + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B68E:;
    /* $B68E: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xBFF5 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B691:;
    /* $B691: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xF5FF + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B694:;
    /* $B694: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFB1D + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B697:;
    /* $B697: 75 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFF + g_cpu.X) & 0xFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B699:;
    /* $B699: 4D */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read(0x57FF); FLAG_NZ(g_cpu.A);
label_B69C:;
    /* $B69C: FF */ maybe_trigger_vblank(7); { uint16_t a=(0x7FDD + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B69F:;
    /* $B69F: 55 */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0xFF + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_B6A1:;
    /* $B6A1: D7 */ maybe_trigger_vblank(6); { uint16_t a=(0xFB + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_B6A3:;
    /* $B6A3: FD */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x75FF + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B6A6:;
    /* $B6A6: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFF5D + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B6A9:;
    /* $B6A9: 73 */ maybe_trigger_vblank(8); { uint16_t a=(nes_read16zp(0xFF) + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B6AB:;
    /* $B6AB: 5D */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0x51FF + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B6AE:;
    /* $B6AE: EF */ maybe_trigger_vblank(6); { uint16_t a=0xFF5F; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B6B1:;
    /* $B6B1: 7D */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x5DF7 + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B6B4:;
    /* $B6B4: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFF77 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B6B7:;
    /* $B6B7: 75 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFF + g_cpu.X) & 0xFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B6B9:;
    /* $B6B9: 57 */ maybe_trigger_vblank(6); { uint16_t a=(0xFF + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_B6BB:;
    /* $B6BB: FC */ maybe_trigger_vblank(4); (void)nes_read((0x557E + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_B6BE:;
    /* $B6BE: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xBF5D + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B6C1:;
    /* $B6C1: 5B */ maybe_trigger_vblank(7); { uint16_t a=(0xDFBF + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_B6C4:;
    /* $B6C4: F3 */ maybe_trigger_vblank(8); { uint16_t a=(nes_read16zp(0x5F) + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B6C6:;
    /* $B6C6: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFF55 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B6C9:;
    /* $B6C9: DB */ maybe_trigger_vblank(7); { uint16_t a=(0x55FF + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_B6CC:;
    /* $B6CC: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xBFDF + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B6CF:;
    /* $B6CF: D5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFF + g_cpu.X) & 0xFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_B6D1:;
    /* $B6D1: 55 */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0xFF + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_B6D3:;
    /* $B6D3: F7 */ maybe_trigger_vblank(6); { uint16_t a=(0xFE + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B6D5:;
    /* $B6D5: FF */ maybe_trigger_vblank(7); { uint16_t a=(0x57FF + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B6D8:;
    /* $B6D8: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFF7 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B6DB:;
    /* $B6DB: 7F */ maybe_trigger_vblank(7); { uint16_t a=(0xCBFF + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B6DE:;
    /* $B6DE: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFBD4 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B6E1:;
    /* $B6E1: FD */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x797F + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B6E4:;
    /* $B6E4: FD */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFD57 + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B6E7:;
    /* $B6E7: 55 */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0x6E + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_B6E9:;
    /* $B6E9: F5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFF + g_cpu.X) & 0xFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B6EB:;
    /* $B6EB: D5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xBF + g_cpu.X) & 0xFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_B6ED:;
    /* $B6ED: 37 */ maybe_trigger_vblank(6); { uint16_t a=(0xFF + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_B6EF:;
    /* $B6EF: 75 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFF + g_cpu.X) & 0xFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B6F1:;
    /* $B6F1: 77 */ maybe_trigger_vblank(6); { uint16_t a=(0xFF + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B6F3:;
    /* $B6F3: FD */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xDDFD + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B6F6:;
    /* $B6F6: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFDD + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B6F9:;
    /* $B6F9: F5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFD + g_cpu.X) & 0xFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B6FB:;
    /* $B6FB: 5F */ maybe_trigger_vblank(7); { uint16_t a=(0xF5FF + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_B6FE:;
    /* $B6FE: FD */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFF5F + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B701:;
    /* $B701: D7 */ maybe_trigger_vblank(6); { uint16_t a=(0xFF + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_B703:;
    /* $B703: 3D */ maybe_trigger_vblank(4); g_cpu.A &= nes_read((0xFFFF + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B706:;
    /* $B706: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFB5D + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B709:;
    /* $B709: DF */ maybe_trigger_vblank(7); { uint16_t a=(0x57FF + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_B70C:;
    /* $B70C: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xF7DD + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B70F:;
    /* $B70F: 55 */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0xFF + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_B711:;
    /* $B711: F5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFF + g_cpu.X) & 0xFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B713:;
    /* $B713: F5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xF6 + g_cpu.X) & 0xFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B715:;
    /* $B715: 9F */ maybe_trigger_vblank(5); /* ILLEGAL $9F — skip 3 */
label_B718:;
    /* $B718: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFF7D + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B71B:;
    /* $B71B: 57 */ maybe_trigger_vblank(6); { uint16_t a=(0xFD + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_B71D:;
    /* $B71D: 57 */ maybe_trigger_vblank(6); { uint16_t a=(0xFF + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_B71F:;
    /* $B71F: 5F */ maybe_trigger_vblank(7); { uint16_t a=(0xDFFF + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_B722:;
    /* $B722: BF */ maybe_trigger_vblank(4); g_cpu.A = g_cpu.X = nes_read((0xFF75 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B725:;
    /* $B725: 57 */ maybe_trigger_vblank(6); { uint16_t a=(0xFF + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_B727:;
    /* $B727: 77 */ maybe_trigger_vblank(6); { uint16_t a=(0xFF + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B729:;
    /* $B729: 57 */ maybe_trigger_vblank(6); { uint16_t a=(0xFF + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_B72B:;
    /* $B72B: 75 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x77 + g_cpu.X) & 0xFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B72D:;
    /* $B72D: 55 */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0xFF + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_B72F:;
    /* $B72F: FF */ maybe_trigger_vblank(7); { uint16_t a=(0x5FFF + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B732:;
    /* $B732: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFD5 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B735:;
    /* $B735: 5E */ maybe_trigger_vblank(7); { uint16_t a=(0xF5FF + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_B738:;
    /* $B738: FE */ maybe_trigger_vblank(7); { uint16_t a=(0xEFD7 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B73B:;
    /* $B73B: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFFF + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B73E:;
    /* $B73E: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFF5D + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B741:;
    /* $B741: 15 */ maybe_trigger_vblank(4); g_cpu.A |= nes_read((0xFF + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_B743:;
    /* $B743: 77 */ maybe_trigger_vblank(6); { uint16_t a=(0xFF + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B745:;
    /* $B745: 55 */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0xFF + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_B747:;
    /* $B747: 55 */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0xFF + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_B749:;
    /* $B749: 7D */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x3FFF + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B74C:;
    /* $B74C: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFF7D + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B74F:;
    /* $B74F: 57 */ maybe_trigger_vblank(6); { uint16_t a=(0xFF + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_B751:;
    /* $B751: F7 */ maybe_trigger_vblank(6); { uint16_t a=(0xFF + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B753:;
    /* $B753: 59 */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0xD7FF + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B756:;
    /* $B756: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFF75 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B759:;
    /* $B759: CD */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x5DFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_B75C:;
    /* $B75C: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xEFDF + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B75F:;
    /* $B75F: 5F */ maybe_trigger_vblank(7); { uint16_t a=(0x55FF + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_B762:;
    /* $B762: 7F */ maybe_trigger_vblank(7); { uint16_t a=(0xFF7F + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B765:;
    /* $B765: D7 */ maybe_trigger_vblank(6); { uint16_t a=(0xFF + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_B767:;
    /* $B767: 5D */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0xF5FF + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B76A:;
    /* $B76A: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFF7 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B76D:;
    /* $B76D: 77 */ maybe_trigger_vblank(6); { uint16_t a=(0xFF + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B76F:;
    /* $B76F: D7 */ maybe_trigger_vblank(6); { uint16_t a=(0xFF + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_B771:;
    /* $B771: 55 */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0xBB + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_B773:;
    /* $B773: 5D */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0xBDFF + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B776:;
    /* $B776: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFF71 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B779:;
    /* $B779: 5F */ maybe_trigger_vblank(7); { uint16_t a=(0x57FF + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_B77C:;
    /* $B77C: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFF57 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B77F:;
    /* $B77F: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xD5FF + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B782:;
    /* $B782: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFF5D + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B785:;
    /* $B785: FF */ maybe_trigger_vblank(7); { uint16_t a=(0x55FF + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B788:;
    /* $B788: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFB7E + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B78B:;
    /* $B78B: 77 */ maybe_trigger_vblank(6); { uint16_t a=(0x7F + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B78D:;
    /* $B78D: 75 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFF + g_cpu.X) & 0xFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B78F:;
    /* $B78F: DF */ maybe_trigger_vblank(7); { uint16_t a=(0x5FFF + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_B792:;
    /* $B792: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFF7 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B795:;
    /* $B795: F5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFF + g_cpu.X) & 0xFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B797:;
    /* $B797: D5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFF + g_cpu.X) & 0xFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_B799:;
    /* $B799: 5D */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0x75FF + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B79C:;
    /* $B79C: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFF7 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B79F:;
    /* $B79F: 56 */ maybe_trigger_vblank(6); { uint16_t a=(0xFF + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_B7A1:;
    /* $B7A1: D1 */ maybe_trigger_vblank(5); { uint8_t m=nes_read((nes_read16zp(0xFF) + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_B7A3:;
    /* $B7A3: 7D */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xDDFF + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B7A6:;
    /* $B7A6: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFD5 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B7A9:;
    /* $B7A9: 57 */ maybe_trigger_vblank(6); { uint16_t a=(0xFF + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_B7AB:;
    /* $B7AB: D5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFF + g_cpu.X) & 0xFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_B7AD:;
    /* $B7AD: DD */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFDFF + g_cpu.X) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_B7B0:;
    /* $B7B0: F7 */ maybe_trigger_vblank(6); { uint16_t a=(0xD5 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B7B2:;
    /* $B7B2: AF */ maybe_trigger_vblank(4); g_cpu.A = g_cpu.X = nes_read(0xFF5C); FLAG_NZ(g_cpu.A);
label_B7B5:;
    /* $B7B5: DC */ maybe_trigger_vblank(4); (void)nes_read((0x5DFF + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_B7B8:;
    /* $B7B8: DF */ maybe_trigger_vblank(7); { uint16_t a=(0xFF57 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_B7BB:;
    /* $B7BB: 55 */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0x7F + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_B7BD:;
    /* $B7BD: F7 */ maybe_trigger_vblank(6); { uint16_t a=(0xFF + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B7BF:;
    /* $B7BF: F7 */ maybe_trigger_vblank(6); { uint16_t a=(0xEF + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B7C1:;
    /* $B7C1: 57 */ maybe_trigger_vblank(6); { uint16_t a=(0xFB + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_B7C3:;
    /* $B7C3: 5F */ maybe_trigger_vblank(7); { uint16_t a=(0x55FF + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_B7C6:;
    /* $B7C6: FF */ maybe_trigger_vblank(7); { uint16_t a=(0x7F55 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B7C9:;
    /* $B7C9: D7 */ maybe_trigger_vblank(6); { uint16_t a=(0xFF + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_B7CB:;
    /* $B7CB: DF */ maybe_trigger_vblank(7); { uint16_t a=(0x17FF + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_B7CE:;
    /* $B7CE: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFF5F + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B7D1:;
    /* $B7D1: 7F */ maybe_trigger_vblank(7); { uint16_t a=(0xFFFF + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B7D4:;
    /* $B7D4: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFF5F + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B7D7:;
    /* $B7D7: 57 */ maybe_trigger_vblank(6); { uint16_t a=(0xFB + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_B7D9:;
    /* $B7D9: 5F */ maybe_trigger_vblank(7); { uint16_t a=(0xD7FF + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_B7DC:;
    /* $B7DC: DF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFFD + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_B7DF:;
    /* $B7DF: 7F */ maybe_trigger_vblank(7); { uint16_t a=(0xBFFF + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B7E2:;
    /* $B7E2: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFF55 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B7E5:;
    /* $B7E5: 55 */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0xDF + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_B7E7:;
    /* $B7E7: 55 */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0xE6 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_B7E9:;
    /* $B7E9: 15 */ maybe_trigger_vblank(4); g_cpu.A |= nes_read((0xFF + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_B7EB:;
    /* $B7EB: 55 */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0xFF + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_B7ED:;
    /* $B7ED: 7D */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x5CFF + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B7F0:;
    /* $B7F0: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFF5 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B7F3:;
    /* $B7F3: DF */ maybe_trigger_vblank(7); { uint16_t a=(0xF5FF + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_B7F6:;
    /* $B7F6: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFF57 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B7F9:;
    /* $B7F9: DF */ maybe_trigger_vblank(7); { uint16_t a=(0xC5FE + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_B7FC:;
    /* $B7FC: DC */ maybe_trigger_vblank(4); (void)nes_read((0xFFFF + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_B7FF:;
    /* $B7FF: 77 */ maybe_trigger_vblank(6); { uint16_t a=(0x20 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B801:;
    /* $B801: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1803); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x2008, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB801, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B804:;
    /* $B804: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xB804); return;
}

void func_8905_b8(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8905_b8");
#endif
label_8905:;
    /* $8905: E5 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x8B); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8907:;
    /* $8907: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x0F + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8909:;
    /* $8909: 85 */ maybe_trigger_vblank(3); nes_write(0x00, g_cpu.A);
label_890B:;
    /* $890B: DB */ maybe_trigger_vblank(7); { uint16_t a=(0x5F22 + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_890E:;
    /* $890E: 87 */ maybe_trigger_vblank(3); nes_write(0x00, g_cpu.A & g_cpu.X); /* SAX */
label_8910:;
    /* $8910: F4 */ maybe_trigger_vblank(4); (void)nes_read((0x04 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8912:;
    /* $8912: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x37 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_8914:;
    /* $8914: 4D */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read(0x3737); FLAG_NZ(g_cpu.A);
label_8917:;
    /* $8917: 22 */ maybe_trigger_vblank(2); /* ILLEGAL $22 — skip 1 */
label_8918:;
    /* $8918: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8918); return;
}

void func_A905_b8(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A905_b8");
#endif
label_A905:;
    /* $A905: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x04 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A907:;
    /* $A907: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xA907); return;
}

void func_9C20_b8(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9C20_b8");
#endif
label_9C20:;
    /* $9C20: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x0D + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9C22:;
    /* $9C22: 72 */ maybe_trigger_vblank(2); /* ILLEGAL $72 — skip 1 */
label_9C23:;
    /* $9C23: EE */ maybe_trigger_vblank(6); { uint16_t a=0x1B2B; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9C26:;
    /* $9C26: 0C */ maybe_trigger_vblank(4); (void)nes_read(0xD1E4); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9C29:;
    /* $9C29: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x9C29); return;
}

void func_BC20_b8(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BC20_b8");
#endif
label_BC20:;
    /* $BC20: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xBC20); return;
}

void func_9258_b8(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9258_b8");
#endif
label_9258:;
    /* $9258: 3E */ maybe_trigger_vblank(7); { uint16_t a=(0x3562 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_925B:;
    /* $925B: C5 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x01); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_925D:;
    /* $925D: 1A */ maybe_trigger_vblank(2); /* NOP */
label_925E:;
    /* $925E: 25 */ maybe_trigger_vblank(3); g_cpu.A &= nes_read(0x2C); FLAG_NZ(g_cpu.A);
label_9260:;
    /* $9260: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x9260); return;
}

void func_9B40_b8(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9B40_b8");
#endif
label_9B40:;
    /* $9B40: 5C */ maybe_trigger_vblank(4); (void)nes_read((0xB35E + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9B43:;
    /* $9B43: BB */ maybe_trigger_vblank(4); /* ILLEGAL $BB — skip 3 */
label_9B46:;
    /* $9B46: 04 */ maybe_trigger_vblank(3); (void)nes_read(0xAB); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9B48:;
    /* $9B48: B3 */ maybe_trigger_vblank(5); g_cpu.A = g_cpu.X = nes_read((nes_read16zp(0x5E) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9B4A:;
    /* $9B4A: 5C */ maybe_trigger_vblank(4); (void)nes_read((0x29AD + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9B4D:;
    /* $9B4D: BF */ maybe_trigger_vblank(4); g_cpu.A = g_cpu.X = nes_read((0xAD00 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9B50:;
    /* $9B50: 91 */ maybe_trigger_vblank(6); nes_write((nes_read16zp(0x00) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_9B52:;
    /* $9B52: F8 */ maybe_trigger_vblank(2); g_cpu.D = 1;
label_9B53:;
    /* $9B53: 95 */ maybe_trigger_vblank(4); nes_write((0x00 + g_cpu.X) & 0xFF, g_cpu.A);
label_9B55:;
    /* $9B55: EA */ maybe_trigger_vblank(2); /* NOP */
label_9B56:;
    /* $9B56: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xAB + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_9B58:;
    /* $9B58: B3 */ maybe_trigger_vblank(5); g_cpu.A = g_cpu.X = nes_read((nes_read16zp(0xB3) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9B5A:;
    /* $9B5A: BB */ maybe_trigger_vblank(4); /* ILLEGAL $BB — skip 3 */
label_9B5D:;
    /* $9B5D: 24 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x03); g_cpu.Z=(g_cpu.A&m)?0:1; g_cpu.N=(m>>7)&1; g_cpu.V=(m>>6)&1; }
label_9B5F:;
    /* $9B5F: 5C */ maybe_trigger_vblank(4); (void)nes_read((0x5E5E + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9B62:;
    /* $9B62: 5C */ maybe_trigger_vblank(4); (void)nes_read((0x0190 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9B65:;
    /* $9B65: 34 */ maybe_trigger_vblank(4); (void)nes_read((0x00 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9B67:;
    /* $9B67: F6 */ maybe_trigger_vblank(6); { uint16_t a=(0x85 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9B69:;
    /* $9B69: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x06 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9B6B:;
    /* $9B6B: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x9B6B); return;
}

void func_BB40_b8(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BB40_b8");
#endif
label_BB40:;
    /* $BB40: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xBB40); return;
}

void func_88C8_b8(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_88C8_b8");
#endif
label_88C8:;
    /* $88C8: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x15 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_88CA:;
    /* $88CA: 04 */ maybe_trigger_vblank(3); (void)nes_read(0x05); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_88CC:;
    /* $88CC: 16 */ maybe_trigger_vblank(6); { uint16_t a=(0x2B + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_88CE:;
    /* $88CE: 17 */ maybe_trigger_vblank(6); { uint16_t a=(0x01 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_88D0:;
    /* $88D0: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_88D1:;
    /* $88D1: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0xFF); FLAG_NZ(g_cpu.A);
label_88D3:;
    /* $88D3: 07 */ maybe_trigger_vblank(5); { uint16_t a=0x01; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_88D5:;
    /* $88D5: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x09 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_88D7:;
    /* $88D7: 27 */ maybe_trigger_vblank(5); { uint16_t a=0xEC; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_88D9:;
    /* $88D9: 26 */ maybe_trigger_vblank(5); { uint16_t a=0x2A; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_88DB:;
    /* $88DB: 0C */ maybe_trigger_vblank(4); (void)nes_read(0xD1E4); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_88DE:;
    /* $88DE: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x88DE); return;
}

void func_A8C8_b8(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A8C8_b8");
#endif
label_A8C8:;
    /* $A8C8: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x06 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A8CA:;
    /* $A8CA: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_A8CB:;
    /* $A8CB: 54 */ maybe_trigger_vblank(4); (void)nes_read((0x07 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A8CD:;
    /* $A8CD: 94 */ maybe_trigger_vblank(4); nes_write((0x23 + g_cpu.X) & 0xFF, g_cpu.Y);
label_A8CF:;
    /* $A8CF: A4 */ maybe_trigger_vblank(3); g_cpu.Y = nes_read(0x58); FLAG_NZ(g_cpu.Y);
label_A8D1:;
    /* $A8D1: 64 */ maybe_trigger_vblank(3); (void)nes_read(0x26); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A8D3:;
    /* $A8D3: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xA8D3); return;
}

void func_BDE8_b8(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BDE8_b8");
#endif
label_BDE8:;
    /* $BDE8: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xBDE8); return;
}

void func_AD61_b8(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AD61_b8");
#endif
label_AD61:;
    /* $AD61: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_AD62:;
    /* $AD62: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_AD63:;
    /* $AD63: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x2A + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_AD65:;
    /* $AD65: 9C */ maybe_trigger_vblank(5); /* ILLEGAL $9C — skip 3 */
label_AD68:;
    /* $AD68: 0F */ maybe_trigger_vblank(6); { uint16_t a=0x0241; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_AD6B:;
    /* $AD6B: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_AD6D:;
    /* $AD6D: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xC9 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_AD6F:;
    /* $AD6F: 96 */ maybe_trigger_vblank(4); nes_write((0x33 + g_cpu.Y) & 0xFF, g_cpu.X);
label_AD71:;
    /* $AD71: 24 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0xF9); g_cpu.Z=(g_cpu.A&m)?0:1; g_cpu.N=(m>>7)&1; g_cpu.V=(m>>6)&1; }
label_AD73:;
    /* $AD73: FB */ maybe_trigger_vblank(7); { uint16_t a=(0x0102 + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_AD76:;
    /* $AD76: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_AD77:;
    /* $AD77: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xB9 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_AD79:;
    /* $AD79: D8 */ maybe_trigger_vblank(2); g_cpu.D = 0;
label_AD7A:;
    /* $AD7A: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_AD7B:;
    /* $AD7B: 91 */ maybe_trigger_vblank(6); nes_write((nes_read16zp(0x1D) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_AD7D:;
    /* $AD7D: 1D */ maybe_trigger_vblank(4); g_cpu.A |= nes_read((0x0202 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AD80:;
    /* $AD80: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_AD81:;
    /* $AD81: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x2C + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_AD83:;
    /* $AD83: DC */ maybe_trigger_vblank(4); (void)nes_read((0x3585 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AD86:;
    /* $AD86: 36 */ maybe_trigger_vblank(6); { uint16_t a=(0xFE + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AD88:;
    /* $AD88: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_AD89:;
    /* $AD89: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_AD8A:;
    /* $AD8A: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_AD8B:;
    /* $AD8B: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xD2 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_AD8D:;
    /* $AD8D: 9A */ maybe_trigger_vblank(2); g_cpu.S = g_cpu.X;
label_AD8E:;
    /* $AD8E: D4 */ maybe_trigger_vblank(4); (void)nes_read((0xB0 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AD90:;
    /* $AD90: 11 */ maybe_trigger_vblank(5); g_cpu.A |= nes_read((nes_read16zp(0x0F) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_AD92:;
    /* $AD92: 07 */ maybe_trigger_vblank(5); { uint16_t a=0x09; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_AD94:;
    /* $AD94: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xAD94); return;
}

void func_A961_b8(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A961_b8");
#endif
label_A961:;
    /* $A961: 2E */ maybe_trigger_vblank(6); { uint16_t a=0x9849; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A964:;
    /* $A964: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x10 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A966:;
    /* $A966: 0F */ maybe_trigger_vblank(6); { uint16_t a=0x9407; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A969:;
    /* $A969: 2E */ maybe_trigger_vblank(6); { uint16_t a=0x0206; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A96C:;
    /* $A96C: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xA96C); return;
}

void func_A778_b8(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A778_b8");
#endif
label_A778:;
    /* $A778: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_A779:;
    /* $A779: 17 */ maybe_trigger_vblank(6); { uint16_t a=(0x38 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A77B:;
    /* $A77B: 50 */ maybe_trigger_vblank(2); if (!g_cpu.V) { maybe_trigger_vblank(1); goto label_A7CD; }
label_A77D:;
    /* $A77D: 52 */ maybe_trigger_vblank(2); /* ILLEGAL $52 — skip 1 */
label_A77E:;
    /* $A77E: 58 */ maybe_trigger_vblank(2); g_cpu.I = 0;
label_A77F:;
    /* $A77F: 58 */ maybe_trigger_vblank(2); g_cpu.I = 0;
label_A780:;
    /* $A780: 65 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x65); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A782:;
    /* $A782: 04 */ maybe_trigger_vblank(3); (void)nes_read(0x01); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A784:;
    /* $A784: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xA784); return;
label_A785:;
    /* $A785: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x05 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A787:;
    /* $A787: 09 */ maybe_trigger_vblank(2); g_cpu.A |= 0x53; FLAG_NZ(g_cpu.A);
label_A789:;
    /* $A789: 57 */ maybe_trigger_vblank(6); { uint16_t a=(0xF4 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_A78B:;
    /* $A78B: 23 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x27 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_A78D:;
    /* $A78D: 24 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x29); g_cpu.Z=(g_cpu.A&m)?0:1; g_cpu.N=(m>>7)&1; g_cpu.V=(m>>6)&1; }
label_A78F:;
    /* $A78F: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x87 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_A791:;
    /* $A791: 15 */ maybe_trigger_vblank(4); g_cpu.A |= nes_read((0x15 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_A793:;
    /* $A793: 91 */ maybe_trigger_vblank(6); nes_write((nes_read16zp(0x12) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_A795:;
    /* $A795: 12 */ maybe_trigger_vblank(2); /* ILLEGAL $12 — skip 1 */
label_A796:;
    /* $A796: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0732), 8); return; }
label_A798:;
    /* $A798: 12 */ maybe_trigger_vblank(2); /* ILLEGAL $12 — skip 1 */
label_A799:;
    /* $A799: 12 */ maybe_trigger_vblank(2); /* ILLEGAL $12 — skip 1 */
label_A79A:;
    /* $A79A: 06 */ maybe_trigger_vblank(5); { uint16_t a=0x02; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A79C:;
    /* $A79C: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xA79C); return;
label_A79D:;
    /* $A79D: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_A79E:;
    /* $A79E: 04 */ maybe_trigger_vblank(3); (void)nes_read(0x04); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A7A0:;
    /* $A7A0: 06 */ maybe_trigger_vblank(5); { uint16_t a=0x08; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A7A2:;
    /* $A7A2: 9B */ maybe_trigger_vblank(5); /* ILLEGAL $9B — skip 3 */
label_A7A5:;
    /* $A7A5: 66 */ maybe_trigger_vblank(5); { uint16_t a=0x71; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A7A7:;
    /* $A7A7: 33 */ maybe_trigger_vblank(8); { uint16_t a=(nes_read16zp(0xA4) + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_A7A9:;
    /* $A7A9: B1 */ maybe_trigger_vblank(5); g_cpu.A = nes_read((nes_read16zp(0x12) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A7AB:;
    /* $A7AB: 0F */ maybe_trigger_vblank(6); { uint16_t a=0x2412; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A7AE:;
    /* $A7AE: 12 */ maybe_trigger_vblank(2); /* ILLEGAL $12 — skip 1 */
label_A7AF:;
    /* $A7AF: 12 */ maybe_trigger_vblank(2); /* ILLEGAL $12 — skip 1 */
label_A7B0:;
    /* $A7B0: 12 */ maybe_trigger_vblank(2); /* ILLEGAL $12 — skip 1 */
label_A7B1:;
    /* $A7B1: 12 */ maybe_trigger_vblank(2); /* ILLEGAL $12 — skip 1 */
label_A7B2:;
    /* $A7B2: 04 */ maybe_trigger_vblank(3); (void)nes_read(0x01); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A7B4:;
    /* $A7B4: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x04 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A7B6:;
    /* $A7B6: 07 */ maybe_trigger_vblank(5); { uint16_t a=0x09; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A7B8:;
    /* $A7B8: B7 */ maybe_trigger_vblank(4); g_cpu.A = g_cpu.X = nes_read((0x65 + g_cpu.Y) & 0xFF); FLAG_NZ(g_cpu.A);
label_A7BA:;
    /* $A7BA: 46 */ maybe_trigger_vblank(5); { uint16_t a=0xC8; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_A7BC:;
    /* $A7BC: 54 */ maybe_trigger_vblank(4); (void)nes_read((0xE4 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A7BE:;
    /* $A7BE: 84 */ maybe_trigger_vblank(3); nes_write(0x14, g_cpu.Y);
label_A7C0:;
    /* $A7C0: D8 */ maybe_trigger_vblank(2); g_cpu.D = 0;
label_A7C1:;
    /* $A7C1: 6C */ maybe_trigger_vblank(5); { uint16_t _jt = nes_read16_jmpbug(0x9996); nes_trace_indirect_jump(0xA7C1, _jt); maybe_trigger_vblank(2); call_by_address_tail(_jt, -1); return; }
label_A7CD:;
    /* $A7CD: 07 */ maybe_trigger_vblank(5); { uint16_t a=0x0C; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A7CF:;
    /* $A7CF: 0E */ maybe_trigger_vblank(6); { uint16_t a=0x0F0D; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A7D2:;
    /* $A7D2: 3A */ maybe_trigger_vblank(2); /* NOP */
label_A7D3:;
    /* $A7D3: 3C */ maybe_trigger_vblank(4); (void)nes_read((0x3D3B + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A7D6:;
    /* $A7D6: E7 */ maybe_trigger_vblank(5); { uint16_t a=0x95; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_A7D8:;
    /* $A7D8: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xA7D8); return;
}

void func_9C29_b8(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9C29_b8");
#endif
label_9C29:;
    /* $9C29: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x9C29); return;
}

void func_BC29_b8(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BC29_b8");
#endif
label_BC29:;
    /* $BC29: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x02 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_BC2B:;
    /* $BC2B: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xBC2B); return;
}

void func_9E5D_b8(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9E5D_b8");
#endif
label_9E5D:;
    /* $9E5D: 87 */ maybe_trigger_vblank(3); nes_write(0x01, g_cpu.A & g_cpu.X); /* SAX */
label_9E5F:;
    /* $9E5F: 4A */ maybe_trigger_vblank(2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_9E60:;
    /* $9E60: D1 */ maybe_trigger_vblank(5); { uint8_t m=nes_read((nes_read16zp(0x01) + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9E62:;
    /* $9E62: 61 */ maybe_trigger_vblank(6); { uint8_t m=nes_read(nes_read16zp((0xE4 + g_cpu.X) & 0xFF)); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_9E64:;
    /* $9E64: 25 */ maybe_trigger_vblank(3); g_cpu.A &= nes_read(0x0E); FLAG_NZ(g_cpu.A);
label_9E66:;
    /* $9E66: FF */ maybe_trigger_vblank(7); { uint16_t a=(0x020E + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_9E69:;
    /* $9E69: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x04 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9E6B:;
    /* $9E6B: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0x08); FLAG_NZ(g_cpu.A);
label_9E6D:;
    /* $9E6D: 09 */ maybe_trigger_vblank(2); g_cpu.A |= 0x0B; FLAG_NZ(g_cpu.A);
label_9E6F:;
    /* $9E6F: 0C */ maybe_trigger_vblank(4); (void)nes_read(0x0C0C); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9E72:;
    /* $9E72: 0E */ maybe_trigger_vblank(6); { uint16_t a=0x110F; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9E75:;
    /* $9E75: 13 */ maybe_trigger_vblank(8); { uint16_t a=(nes_read16zp(0x13) + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_9E77:;
    /* $9E77: DE */ maybe_trigger_vblank(7); { uint16_t a=(0x47FB + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9E7A:;
    /* $9E7A: AE */ maybe_trigger_vblank(4); g_cpu.X = nes_read(0x1964); FLAG_NZ(g_cpu.X);
label_9E7D:;
    /* $9E7D: DE */ maybe_trigger_vblank(7); { uint16_t a=(0x6B8B + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9E80:;
    /* $9E80: 17 */ maybe_trigger_vblank(6); { uint16_t a=(0xB5 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_9E82:;
    /* $9E82: 6D */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x0183); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_9E85:;
    /* $9E85: 04 */ maybe_trigger_vblank(3); (void)nes_read(0x35); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9E87:;
    /* $9E87: C0 */ maybe_trigger_vblank(2); { int r=g_cpu.Y-0xC2; g_cpu.C=(g_cpu.Y>=0xC2)?1:0; FLAG_NZ(r&0xFF); }
label_9E89:;
    /* $9E89: 62 */ maybe_trigger_vblank(2); /* ILLEGAL $62 — skip 1 */
label_9E8A:;
    /* $9E8A: 2E */ maybe_trigger_vblank(6); { uint16_t a=0x6908; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9E8D:;
    /* $9E8D: 99 */ maybe_trigger_vblank(5); nes_write((0x6729 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_9E90:;
    /* $9E90: 99 */ maybe_trigger_vblank(5); nes_write((0x0899 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_9E93:;
    /* $9E93: 52 */ maybe_trigger_vblank(2); /* ILLEGAL $52 — skip 1 */
label_9E94:;
    /* $9E94: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0x29; FLAG_NZ(g_cpu.A);
label_9E96:;
    /* $9E96: 2E */ maybe_trigger_vblank(6); { uint16_t a=0x0850; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9E99:;
    /* $9E99: 2E */ maybe_trigger_vblank(6); { uint16_t a=0x0869; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9E9C:;
    /* $9E9C: 96 */ maybe_trigger_vblank(4); nes_write((0x22 + g_cpu.Y) & 0xFF, g_cpu.X);
label_9E9E:;
    /* $9E9E: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x03 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9EA0:;
    /* $9EA0: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_9EA1:;
    /* $9EA1: EE */ maybe_trigger_vblank(6); { uint16_t a=0x0C10; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9EA4:;
    /* $9EA4: E4 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0xD2); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9EA6:;
    /* $9EA6: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x9EA6); return;
}

void func_BE5D_b8(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BE5D_b8");
#endif
label_BE5D:;
    /* $BE5D: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xBE5D); return;
}

void func_92D8_b8(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_92D8_b8");
#endif
label_92D8:;
    /* $92D8: 2A */ maybe_trigger_vblank(2); { uint8_t c=g_cpu.C; g_cpu.C=(g_cpu.A>>7)&1; g_cpu.A=((g_cpu.A<<1)|c)&0xFF; FLAG_NZ(g_cpu.A); }
label_92D9:;
    /* $92D9: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x90 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_92DB:;
    /* $92DB: 91 */ maybe_trigger_vblank(6); nes_write((nes_read16zp(0xCA) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_92DD:;
    /* $92DD: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x65 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_92DF:;
    /* $92DF: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x92DF); return;
}

void func_8408_b8(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8408_b8");
#endif
label_8408:;
    /* $8408: 79 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x7A76 + g_cpu.Y) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_840B:;
    /* $840B: 6F */ maybe_trigger_vblank(6); { uint16_t a=0x7073; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_840E:;
    /* $840E: 74 */ maybe_trigger_vblank(4); (void)nes_read((0x77 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8410:;
    /* $8410: 7B */ maybe_trigger_vblank(7); { uint16_t a=(0x7C78 + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_8413:;
    /* $8413: 62 */ maybe_trigger_vblank(2); /* ILLEGAL $62 — skip 1 */
label_8414:;
    /* $8414: 64 */ maybe_trigger_vblank(3); (void)nes_read(0x63); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8416:;
    /* $8416: 65 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x66); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8418:;
    /* $8418: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_8419:;
    /* $8419: 67 */ maybe_trigger_vblank(5); { uint16_t a=0x69; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_841B:;
    /* $841B: 22 */ maybe_trigger_vblank(2); /* ILLEGAL $22 — skip 1 */
label_841C:;
    /* $841C: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_841D:;
    /* $841D: 0C */ maybe_trigger_vblank(4); (void)nes_read(0x0160); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8420:;
    /* $8420: 44 */ maybe_trigger_vblank(3); (void)nes_read(0x61); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8422:;
    /* $8422: 45 */ maybe_trigger_vblank(3); g_cpu.A ^= nes_read(0x03); FLAG_NZ(g_cpu.A);
label_8424:;
    /* $8424: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x02 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8426:;
    /* $8426: 60 */ maybe_trigger_vblank(6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A408_b8(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A408_b8");
#endif
label_A408:;
    /* $A408: 09 */ maybe_trigger_vblank(2); g_cpu.A |= 0x0C; FLAG_NZ(g_cpu.A);
label_A40A:;
    /* $A40A: 32 */ maybe_trigger_vblank(2); /* ILLEGAL $32 — skip 1 */
label_A40B:;
    /* $A40B: 45 */ maybe_trigger_vblank(3); g_cpu.A ^= nes_read(0x24); FLAG_NZ(g_cpu.A);
label_A40D:;
    /* $A40D: F2 */ maybe_trigger_vblank(2); /* ILLEGAL $F2 — skip 1 */
label_A40E:;
    /* $A40E: D5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x86 + g_cpu.X) & 0xFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A410:;
    /* $A410: C4 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x06); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A412:;
    /* $A412: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0x53); FLAG_NZ(g_cpu.A);
label_A414:;
    /* $A414: 72 */ maybe_trigger_vblank(2); /* ILLEGAL $72 — skip 1 */
label_A415:;
    /* $A415: 66 */ maybe_trigger_vblank(5); { uint16_t a=0xA6; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A417:;
    /* $A417: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0xA6); FLAG_NZ(g_cpu.X);
label_A419:;
    /* $A419: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0xA7); FLAG_NZ(g_cpu.X);
label_A41B:;
    /* $A41B: 76 */ maybe_trigger_vblank(6); { uint16_t a=(0xA4 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A41D:;
    /* $A41D: A7 */ maybe_trigger_vblank(3); g_cpu.A = g_cpu.X = nes_read(0x33); FLAG_NZ(g_cpu.A);
label_A41F:;
    /* $A41F: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0xA4); FLAG_NZ(g_cpu.X);
label_A421:;
    /* $A421: A4 */ maybe_trigger_vblank(3); g_cpu.Y = nes_read(0x04); FLAG_NZ(g_cpu.Y);
label_A423:;
    /* $A423: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A425:;
    /* $A425: 04 */ maybe_trigger_vblank(3); (void)nes_read(0x09); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A427:;
    /* $A427: 0C */ maybe_trigger_vblank(4); (void)nes_read(0x17D8); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A42A:;
    /* $A42A: 56 */ maybe_trigger_vblank(6); { uint16_t a=(0x95 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_A42C:;
    /* $A42C: 09 */ maybe_trigger_vblank(2); g_cpu.A |= 0x48; FLAG_NZ(g_cpu.A);
label_A42E:;
    /* $A42E: 77 */ maybe_trigger_vblank(6); { uint16_t a=(0xA6 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_A430:;
    /* $A430: D7 */ maybe_trigger_vblank(6); { uint16_t a=(0x89 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_A432:;
    /* $A432: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_A433:;
    /* $A433: C9 */ maybe_trigger_vblank(2); { int r=g_cpu.A-0x31; g_cpu.C=(g_cpu.A>=0x31)?1:0; FLAG_NZ(r&0xFF); }
label_A435:;
    /* $A435: 31 */ maybe_trigger_vblank(5); g_cpu.A &= nes_read((nes_read16zp(0x31) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A437:;
    /* $A437: 31 */ maybe_trigger_vblank(5); g_cpu.A &= nes_read((nes_read16zp(0x31) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A439:;
    /* $A439: 31 */ maybe_trigger_vblank(5); g_cpu.A &= nes_read((nes_read16zp(0x31) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A43B:;
    /* $A43B: 31 */ maybe_trigger_vblank(5); g_cpu.A &= nes_read((nes_read16zp(0x31) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A43D:;
    /* $A43D: 32 */ maybe_trigger_vblank(2); /* ILLEGAL $32 — skip 1 */
label_A43E:;
    /* $A43E: 31 */ maybe_trigger_vblank(5); g_cpu.A &= nes_read((nes_read16zp(0x2E) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A440:;
    /* $A440: 04 */ maybe_trigger_vblank(3); (void)nes_read(0x01); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A442:;
    /* $A442: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x04 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A444:;
    /* $A444: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_A445:;
    /* $A445: 0C */ maybe_trigger_vblank(4); (void)nes_read(0xB846); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A448:;
    /* $A448: 22 */ maybe_trigger_vblank(2); /* ILLEGAL $22 — skip 1 */
label_A449:;
    /* $A449: 58 */ maybe_trigger_vblank(2); g_cpu.I = 0;
label_A44A:;
    /* $A44A: 09 */ maybe_trigger_vblank(2); g_cpu.A |= 0xF8; FLAG_NZ(g_cpu.A);
label_A44C:;
    /* $A44C: A8 */ maybe_trigger_vblank(2); g_cpu.Y = g_cpu.A; FLAG_NZ(g_cpu.Y);
label_A44D:;
    /* $A44D: 55 */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0x95 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_A44F:;
    /* $A44F: E6 */ maybe_trigger_vblank(5); { uint16_t a=0x25; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A451:;
    /* $A451: 57 */ maybe_trigger_vblank(6); { uint16_t a=(0x49 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_A453:;
    /* $A453: 59 */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0x0055 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A456:;
    /* $A456: 04 */ maybe_trigger_vblank(3); (void)nes_read(0x00); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A458:;
    /* $A458: 59 */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0x5052 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A45B:;
    /* $A45B: 97 */ maybe_trigger_vblank(4); nes_write((0x55 + g_cpu.Y) & 0xFF, g_cpu.A & g_cpu.X); /* SAX */
label_A45D:;
    /* $A45D: 04 */ maybe_trigger_vblank(3); (void)nes_read(0x04); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A45F:;
    /* $A45F: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_A460:;
    /* $A460: 04 */ maybe_trigger_vblank(3); (void)nes_read(0x08); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A462:;
    /* $A462: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_A463:;
    /* $A463: 0C */ maybe_trigger_vblank(4); (void)nes_read(0xDB4A); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A466:;
    /* $A466: 55 */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0x1B + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_A468:;
    /* $A468: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x3E + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A46A:;
    /* $A46A: DD */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x70BB + g_cpu.X) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A46D:;
    /* $A46D: A3 */ maybe_trigger_vblank(6); g_cpu.A = g_cpu.X = nes_read(nes_read16zp((0xA2 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A46F:;
    /* $A46F: E1 */ maybe_trigger_vblank(6); { uint8_t m=nes_read(nes_read16zp((0x40 + g_cpu.X) & 0xFF)); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A471:;
    /* $A471: 26 */ maybe_trigger_vblank(5); { uint16_t a=0x0A; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A473:;
    /* $A473: 27 */ maybe_trigger_vblank(5); { uint16_t a=0x96; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_A475:;
    /* $A475: 96 */ maybe_trigger_vblank(4); nes_write((0x6D + g_cpu.Y) & 0xFF, g_cpu.X);
label_A477:;
    /* $A477: 6B */ maybe_trigger_vblank(2); { g_cpu.A &= 0x99; uint8_t c=g_cpu.C; g_cpu.A=((g_cpu.A>>1)|(c<<7))&0xFF; FLAG_NZ(g_cpu.A); g_cpu.C=(g_cpu.A>>6)&1; g_cpu.V=(((g_cpu.A>>6)&1)^((g_cpu.A>>5)&1)); }
label_A479:;
    /* $A479: 6F */ maybe_trigger_vblank(6); { uint16_t a=0x6B65; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_A47C:;
    /* $A47C: 04 */ maybe_trigger_vblank(3); (void)nes_read(0x01); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A47E:;
    /* $A47E: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xA47E); return;
}

void func_9BB8_b8(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9BB8_b8");
#endif
label_9BB8:;
    /* $9BB8: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0x05; FLAG_NZ(g_cpu.A);
label_9BBA:;
    /* $9BBA: E3 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xA4 + g_cpu.X) & 0xFF); uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_9BBC:;
    /* $9BBC: 9E */ maybe_trigger_vblank(5); /* ILLEGAL $9E — skip 3 */
label_9BBF:;
    /* $9BBF: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x89; FLAG_NZ(g_cpu.A);
label_9BC1:;
    /* $9BC1: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x2C + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9BC3:;
    /* $9BC3: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xE1 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_9BC5:;
    /* $9BC5: A4 */ maybe_trigger_vblank(3); g_cpu.Y = nes_read(0xA8); FLAG_NZ(g_cpu.Y);
label_9BC7:;
    /* $9BC7: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0x47; FLAG_NZ(g_cpu.A);
label_9BC9:;
    /* $9BC9: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xA8; FLAG_NZ(g_cpu.A);
label_9BCB:;
    /* $9BCB: 47 */ maybe_trigger_vblank(5); { uint16_t a=0xA8; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_9BCD:;
    /* $9BCD: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xFF; FLAG_NZ(g_cpu.A);
label_9BCF:;
    /* $9BCF: 07 */ maybe_trigger_vblank(5); { uint16_t a=0x01; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_9BD1:;
    /* $9BD1: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x11 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9BD3:;
    /* $9BD3: 11 */ maybe_trigger_vblank(5); g_cpu.A |= nes_read((nes_read16zp(0xEE) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_9BD5:;
    /* $9BD5: 2B */ maybe_trigger_vblank(2); g_cpu.A &= 0x32; FLAG_NZ(g_cpu.A); g_cpu.C=(g_cpu.A>>7)&1;
label_9BD7:;
    /* $9BD7: 0C */ maybe_trigger_vblank(4); (void)nes_read(0xD1E4); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9BDA:;
    /* $9BDA: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x9BDA); return;
}

void func_BBB8_b8(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BBB8_b8");
#endif
label_BBB8:;
    /* $BBB8: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xBBB8); return;
}

void func_B905_b8(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B905_b8");
#endif
label_B905:;
    /* $B905: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xB905); return;
}

void func_B268_b8(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B268_b8");
#endif
label_B268:;
    /* $B268: EF */ maybe_trigger_vblank(6); { uint16_t a=0xEBFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B26B:;
    /* $B26B: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xF7EA + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B26E:;
    /* $B26E: BA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.S; FLAG_NZ(g_cpu.X);
label_B26F:;
    /* $B26F: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFEB + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B272:;
    /* $B272: AF */ maybe_trigger_vblank(4); g_cpu.A = g_cpu.X = nes_read(0xBEFF); FLAG_NZ(g_cpu.A);
label_B275:;
    /* $B275: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFAA + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B278:;
    /* $B278: EB */ maybe_trigger_vblank(2); { uint8_t m=0xFF; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B27A:;
    /* $B27A: AB */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.X = 0xFD; FLAG_NZ(g_cpu.A);
label_B27C:;
    /* $B27C: AE */ maybe_trigger_vblank(4); g_cpu.X = nes_read(0xAEFF); FLAG_NZ(g_cpu.X);
label_B27F:;
    /* $B27F: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFEE + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B282:;
    /* $B282: BE */ maybe_trigger_vblank(4); g_cpu.X = nes_read((0xBBFF + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.X);
label_B285:;
    /* $B285: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFAF + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B288:;
    /* $B288: BA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.S; FLAG_NZ(g_cpu.X);
label_B289:;
    /* $B289: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFBE + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B28C:;
    /* $B28C: BB */ maybe_trigger_vblank(4); /* ILLEGAL $BB — skip 3 */
label_B28F:;
    /* $B28F: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFAA + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B292:;
    /* $B292: BF */ maybe_trigger_vblank(4); g_cpu.A = g_cpu.X = nes_read((0xEA7F + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B295:;
    /* $B295: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFBA + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B298:;
    /* $B298: AF */ maybe_trigger_vblank(4); g_cpu.A = g_cpu.X = nes_read(0xEFFF); FLAG_NZ(g_cpu.A);
label_B29B:;
    /* $B29B: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFFA + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B29E:;
    /* $B29E: EB */ maybe_trigger_vblank(2); { uint8_t m=0xFD; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B2A0:;
    /* $B2A0: EA */ maybe_trigger_vblank(2); /* NOP */
label_B2A1:;
    /* $B2A1: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFFB + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B2A4:;
    /* $B2A4: FB */ maybe_trigger_vblank(7); { uint16_t a=(0xAAFF + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B2A7:;
    /* $B2A7: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFAA + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B2AA:;
    /* $B2AA: AB */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.X = 0xFF; FLAG_NZ(g_cpu.A);
label_B2AC:;
    /* $B2AC: AE */ maybe_trigger_vblank(4); g_cpu.X = nes_read(0xBAFF); FLAG_NZ(g_cpu.X);
label_B2AF:;
    /* $B2AF: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFEA + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B2B2:;
    /* $B2B2: 2F */ maybe_trigger_vblank(6); { uint16_t a=0xAFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_B2B5:;
    /* $B2B5: DF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFAA + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_B2B8:;
    /* $B2B8: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_B2B9:;
    /* $B2B9: FD */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFFEB + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B2BC:;
    /* $B2BC: DA */ maybe_trigger_vblank(2); /* NOP */
label_B2BD:;
    /* $B2BD: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFFA + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B2C0:;
    /* $B2C0: FB */ maybe_trigger_vblank(7); { uint16_t a=(0xBBFF + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B2C3:;
    /* $B2C3: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFFF + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B2C6:;
    /* $B2C6: BE */ maybe_trigger_vblank(4); g_cpu.X = nes_read((0xFEFF + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.X);
label_B2C9:;
    /* $B2C9: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFAB + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B2CC:;
    /* $B2CC: AF */ maybe_trigger_vblank(4); g_cpu.A = g_cpu.X = nes_read(0xBFFF); FLAG_NZ(g_cpu.A);
label_B2CF:;
    /* $B2CF: 6F */ maybe_trigger_vblank(6); { uint16_t a=0xF7BB; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B2D2:;
    /* $B2D2: FE */ maybe_trigger_vblank(7); { uint16_t a=(0x8ADF + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B2D5:;
    /* $B2D5: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFBA + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B2D8:;
    /* $B2D8: BA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.S; FLAG_NZ(g_cpu.X);
label_B2D9:;
    /* $B2D9: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFF8A + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B2DC:;
    /* $B2DC: AE */ maybe_trigger_vblank(4); g_cpu.X = nes_read(0xAAFF); FLAG_NZ(g_cpu.X);
label_B2DF:;
    /* $B2DF: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFAA + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B2E2:;
    /* $B2E2: FE */ maybe_trigger_vblank(7); { uint16_t a=(0xBFFF + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B2E5:;
    /* $B2E5: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFEE + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B2E8:;
    /* $B2E8: BB */ maybe_trigger_vblank(4); /* ILLEGAL $BB — skip 3 */
label_B2EB:;
    /* $B2EB: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xF78A + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B2EE:;
    /* $B2EE: BA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.S; FLAG_NZ(g_cpu.X);
label_B2EF:;
    /* $B2EF: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFFA + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B2F2:;
    /* $B2F2: AF */ maybe_trigger_vblank(4); g_cpu.A = g_cpu.X = nes_read(0xBBFF); FLAG_NZ(g_cpu.A);
label_B2F5:;
    /* $B2F5: F7 */ maybe_trigger_vblank(6); { uint16_t a=(0xAA + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B2F7:;
    /* $B2F7: F6 */ maybe_trigger_vblank(6); { uint16_t a=(0xAE + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B2F9:;
    /* $B2F9: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFBA + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B2FC:;
    /* $B2FC: EF */ maybe_trigger_vblank(6); { uint16_t a=0xAAFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B2FF:;
    /* $B2FF: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFBE + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B302:;
    /* $B302: EF */ maybe_trigger_vblank(6); { uint16_t a=0xEEFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B305:;
    /* $B305: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFBA + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B308:;
    /* $B308: EB */ maybe_trigger_vblank(2); { uint8_t m=0xFF; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B30A:;
    /* $B30A: FA */ maybe_trigger_vblank(2); /* NOP */
label_B30B:;
    /* $B30B: FF */ maybe_trigger_vblank(7); { uint16_t a=(0x7FAB + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B30E:;
    /* $B30E: AE */ maybe_trigger_vblank(4); g_cpu.X = nes_read(0x9EFF); FLAG_NZ(g_cpu.X);
label_B311:;
    /* $B311: EF */ maybe_trigger_vblank(6); { uint16_t a=0xFFBF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B314:;
    /* $B314: BA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.S; FLAG_NZ(g_cpu.X);
label_B315:;
    /* $B315: DF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFEA + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_B318:;
    /* $B318: FE */ maybe_trigger_vblank(7); { uint16_t a=(0xABDF + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B31B:;
    /* $B31B: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFAE + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B31E:;
    /* $B31E: 8A */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_B31F:;
    /* $B31F: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFBE + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B322:;
    /* $B322: FE */ maybe_trigger_vblank(7); { uint16_t a=(0xAAFF + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B325:;
    /* $B325: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFAB + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B328:;
    /* $B328: AE */ maybe_trigger_vblank(4); g_cpu.X = nes_read(0xEAFF); FLAG_NZ(g_cpu.X);
label_B32B:;
    /* $B32B: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFFA + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B32E:;
    /* $B32E: BF */ maybe_trigger_vblank(4); g_cpu.A = g_cpu.X = nes_read((0xAAFF + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B331:;
    /* $B331: FB */ maybe_trigger_vblank(7); { uint16_t a=(0xFFFE + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B334:;
    /* $B334: EA */ maybe_trigger_vblank(2); /* NOP */
label_B335:;
    /* $B335: FE */ maybe_trigger_vblank(7); { uint16_t a=(0xFFAA + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B338:;
    /* $B338: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_B339:;
    /* $B339: E7 */ maybe_trigger_vblank(5); { uint16_t a=0xA9; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B33B:;
    /* $B33B: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xDFEE + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B33E:;
    /* $B33E: AB */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.X = 0xFF; FLAG_NZ(g_cpu.A);
label_B340:;
    /* $B340: EB */ maybe_trigger_vblank(2); { uint8_t m=0xFF; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B342:;
    /* $B342: FA */ maybe_trigger_vblank(2); /* NOP */
label_B343:;
    /* $B343: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFAB + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B346:;
    /* $B346: 9F */ maybe_trigger_vblank(5); /* ILLEGAL $9F — skip 3 */
label_B349:;
    /* $B349: 7F */ maybe_trigger_vblank(7); { uint16_t a=(0xEFFA + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B34C:;
    /* $B34C: BA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.S; FLAG_NZ(g_cpu.X);
label_B34D:;
    /* $B34D: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFBF + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B350:;
    /* $B350: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_B351:;
    /* $B351: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFDEA + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B354:;
    /* $B354: EA */ maybe_trigger_vblank(2); /* NOP */
label_B355:;
    /* $B355: 7B */ maybe_trigger_vblank(7); { uint16_t a=(0xFFEA + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B358:;
    /* $B358: 2E */ maybe_trigger_vblank(6); { uint16_t a=0xAEFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B35B:;
    /* $B35B: FD */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFBAB + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B35E:;
    /* $B35E: BA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.S; FLAG_NZ(g_cpu.X);
label_B35F:;
    /* $B35F: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFBB + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B362:;
    /* $B362: BB */ maybe_trigger_vblank(4); /* ILLEGAL $BB — skip 3 */
label_B365:;
    /* $B365: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFBB + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B368:;
    /* $B368: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xBBFF + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B36B:;
    /* $B36B: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFAA + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B36E:;
    /* $B36E: BB */ maybe_trigger_vblank(4); /* ILLEGAL $BB — skip 3 */
label_B371:;
    /* $B371: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFA9 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B374:;
    /* $B374: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_B375:;
    /* $B375: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFFF + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B378:;
    /* $B378: BB */ maybe_trigger_vblank(4); /* ILLEGAL $BB — skip 3 */
label_B37B:;
    /* $B37B: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFBC + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B37E:;
    /* $B37E: B3 */ maybe_trigger_vblank(5); g_cpu.A = g_cpu.X = nes_read((nes_read16zp(0xFF) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B380:;
    /* $B380: AB */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.X = 0xFF; FLAG_NZ(g_cpu.A);
label_B382:;
    /* $B382: BE */ maybe_trigger_vblank(4); g_cpu.X = nes_read((0xFFFF + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.X);
label_B385:;
    /* $B385: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFFA + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B388:;
    /* $B388: F3 */ maybe_trigger_vblank(8); { uint16_t a=(nes_read16zp(0xFF) + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B38A:;
    /* $B38A: EF */ maybe_trigger_vblank(6); { uint16_t a=0xBEFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B38D:;
    /* $B38D: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFEE + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B390:;
    /* $B390: BA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.S; FLAG_NZ(g_cpu.X);
label_B391:;
    /* $B391: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFAA + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B394:;
    /* $B394: BF */ maybe_trigger_vblank(4); g_cpu.A = g_cpu.X = nes_read((0xBBFF + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B397:;
    /* $B397: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFBB + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B39A:;
    /* $B39A: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xEF; FLAG_NZ(g_cpu.A);
label_B39C:;
    /* $B39C: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xFF; FLAG_NZ(g_cpu.X);
label_B39E:;
    /* $B39E: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xFF; FLAG_NZ(g_cpu.X);
label_B3A0:;
    /* $B3A0: FB */ maybe_trigger_vblank(7); { uint16_t a=(0xBBFF + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B3A3:;
    /* $B3A3: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFEB + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B3A6:;
    /* $B3A6: FE */ maybe_trigger_vblank(7); { uint16_t a=(0xBEFF + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B3A9:;
    /* $B3A9: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFEA + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B3AC:;
    /* $B3AC: DB */ maybe_trigger_vblank(7); { uint16_t a=(0x6BFF + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_B3AF:;
    /* $B3AF: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFAB + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B3B2:;
    /* $B3B2: AB */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.X = 0xFF; FLAG_NZ(g_cpu.A);
label_B3B4:;
    /* $B3B4: AB */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.X = 0xFF; FLAG_NZ(g_cpu.A);
label_B3B6:;
    /* $B3B6: AF */ maybe_trigger_vblank(4); g_cpu.A = g_cpu.X = nes_read(0xFAFF); FLAG_NZ(g_cpu.A);
label_B3B9:;
    /* $B3B9: 7F */ maybe_trigger_vblank(7); { uint16_t a=(0x7EA7 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B3BC:;
    /* $B3BC: BA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.S; FLAG_NZ(g_cpu.X);
label_B3BD:;
    /* $B3BD: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xBFAA + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B3C0:;
    /* $B3C0: BF */ maybe_trigger_vblank(4); g_cpu.A = g_cpu.X = nes_read((0xDFFE + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B3C3:;
    /* $B3C3: DF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFEF + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_B3C6:;
    /* $B3C6: DB */ maybe_trigger_vblank(7); { uint16_t a=(0xAFFF + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_B3C9:;
    /* $B3C9: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFBA + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B3CC:;
    /* $B3CC: AF */ maybe_trigger_vblank(4); g_cpu.A = g_cpu.X = nes_read(0xBAFF); FLAG_NZ(g_cpu.A);
label_B3CF:;
    /* $B3CF: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFA6 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B3D2:;
    /* $B3D2: FE */ maybe_trigger_vblank(7); { uint16_t a=(0xAAFF + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B3D5:;
    /* $B3D5: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFEEB + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B3D8:;
    /* $B3D8: AE */ maybe_trigger_vblank(4); g_cpu.X = nes_read(0xAAFF); FLAG_NZ(g_cpu.X);
label_B3DB:;
    /* $B3DB: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFF9A + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B3DE:;
    /* $B3DE: FA */ maybe_trigger_vblank(2); /* NOP */
label_B3DF:;
    /* $B3DF: 7F */ maybe_trigger_vblank(7); { uint16_t a=(0xFFBE + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B3E2:;
    /* $B3E2: FB */ maybe_trigger_vblank(7); { uint16_t a=(0xAB7F + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B3E5:;
    /* $B3E5: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFBF + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B3E8:;
    /* $B3E8: BA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.S; FLAG_NZ(g_cpu.X);
label_B3E9:;
    /* $B3E9: EF */ maybe_trigger_vblank(6); { uint16_t a=0xFFA6; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B3EC:;
    /* $B3EC: FB */ maybe_trigger_vblank(7); { uint16_t a=(0xFEFF + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B3EF:;
    /* $B3EF: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFAA + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B3F2:;
    /* $B3F2: FA */ maybe_trigger_vblank(2); /* NOP */
label_B3F3:;
    /* $B3F3: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFEAB + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B3F6:;
    /* $B3F6: EF */ maybe_trigger_vblank(6); { uint16_t a=0xAFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B3F9:;
    /* $B3F9: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFBAE + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B3FC:;
    /* $B3FC: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_B3FD:;
    /* $B3FD: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFFF + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B400:;
    /* $B400: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFF7D + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B403:;
    /* $B403: 75 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFF + g_cpu.X) & 0xFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B405:;
    /* $B405: 75 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xEF + g_cpu.X) & 0xFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B407:;
    /* $B407: 5D */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0x55FF + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B40A:;
    /* $B40A: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFDF7 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B40D:;
    /* $B40D: FD */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xF7FF + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B410:;
    /* $B410: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFF7D + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B413:;
    /* $B413: 55 */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0xFF + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_B415:;
    /* $B415: DE */ maybe_trigger_vblank(7); { uint16_t a=(0x7DCF + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B418:;
    /* $B418: BE */ maybe_trigger_vblank(4); g_cpu.X = nes_read((0xFF76 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.X);
label_B41B:;
    /* $B41B: D7 */ maybe_trigger_vblank(6); { uint16_t a=(0xFD + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_B41D:;
    /* $B41D: D7 */ maybe_trigger_vblank(6); { uint16_t a=(0xFF + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_B41F:;
    /* $B41F: 5F */ maybe_trigger_vblank(7); { uint16_t a=(0xDFFF + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_B422:;
    /* $B422: BF */ maybe_trigger_vblank(4); g_cpu.A = g_cpu.X = nes_read((0xF6D3 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B425:;
    /* $B425: 97 */ maybe_trigger_vblank(4); nes_write((0xFF + g_cpu.Y) & 0xFF, g_cpu.A & g_cpu.X); /* SAX */
label_B427:;
    /* $B427: FF */ maybe_trigger_vblank(7); { uint16_t a=(0x5DF7 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B42A:;
    /* $B42A: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFDF + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B42D:;
    /* $B42D: BF */ maybe_trigger_vblank(4); g_cpu.A = g_cpu.X = nes_read((0x7DFF + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B430:;
    /* $B430: DF */ maybe_trigger_vblank(7); { uint16_t a=(0xFF55 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_B433:;
    /* $B433: 15 */ maybe_trigger_vblank(4); g_cpu.A |= nes_read((0xFF + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_B435:;
    /* $B435: 9F */ maybe_trigger_vblank(5); /* ILLEGAL $9F — skip 3 */
label_B438:;
    /* $B438: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xBF57 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B43B:;
    /* $B43B: 55 */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0xFF + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_B43D:;
    /* $B43D: F8 */ maybe_trigger_vblank(2); g_cpu.D = 1;
label_B43E:;
    /* $B43E: 7F */ maybe_trigger_vblank(7); { uint16_t a=(0xFF77 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B441:;
    /* $B441: 1F */ maybe_trigger_vblank(7); { uint16_t a=(0x77FF + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_B444:;
    /* $B444: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFF57 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B447:;
    /* $B447: 75 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFF + g_cpu.X) & 0xFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B449:;
    /* $B449: 5F */ maybe_trigger_vblank(7); { uint16_t a=(0x57FF + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_B44C:;
    /* $B44C: FE */ maybe_trigger_vblank(7); { uint16_t a=(0xFDF7 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B44F:;
    /* $B44F: 77 */ maybe_trigger_vblank(6); { uint16_t a=(0xFD + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B451:;
    /* $B451: 7D */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x6FFF + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B454:;
    /* $B454: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xBF57 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B457:;
    /* $B457: D5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFE + g_cpu.X) & 0xFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_B459:;
    /* $B459: 6D */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x55EF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B45C:;
    /* $B45C: FF */ maybe_trigger_vblank(7); { uint16_t a=(0x7F5D + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B45F:;
    /* $B45F: 77 */ maybe_trigger_vblank(6); { uint16_t a=(0xFF + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B461:;
    /* $B461: 5F */ maybe_trigger_vblank(7); { uint16_t a=(0x557F + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_B464:;
    /* $B464: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xF55D + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B467:;
    /* $B467: 5F */ maybe_trigger_vblank(7); { uint16_t a=(0xD7DF + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_B46A:;
    /* $B46A: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFD5 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B46D:;
    /* $B46D: 7D */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x57FF + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B470:;
    /* $B470: FE */ maybe_trigger_vblank(7); { uint16_t a=(0xFF77 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B473:;
    /* $B473: 5F */ maybe_trigger_vblank(7); { uint16_t a=(0xD5EE + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_B476:;
    /* $B476: F7 */ maybe_trigger_vblank(6); { uint16_t a=(0xF5 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B478:;
    /* $B478: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFF56 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B47B:;
    /* $B47B: 77 */ maybe_trigger_vblank(6); { uint16_t a=(0xFF + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B47D:;
    /* $B47D: 5F */ maybe_trigger_vblank(7); { uint16_t a=(0xF7FF + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_B480:;
    /* $B480: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFFD + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B483:;
    /* $B483: 5D */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0xFDFF + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B486:;
    /* $B486: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFFF + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B489:;
    /* $B489: DD */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x55FF + g_cpu.X) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_B48C:;
    /* $B48C: FB */ maybe_trigger_vblank(7); { uint16_t a=(0xFFF7 + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B48F:;
    /* $B48F: D5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFF + g_cpu.X) & 0xFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_B491:;
    /* $B491: 71 */ maybe_trigger_vblank(5); { uint8_t m=nes_read((nes_read16zp(0xFF) + g_cpu.Y) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B493:;
    /* $B493: 57 */ maybe_trigger_vblank(6); { uint16_t a=(0xFD + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_B495:;
    /* $B495: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFDDF + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B498:;
    /* $B498: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xDB7D + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B49B:;
    /* $B49B: 75 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFF + g_cpu.X) & 0xFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B49D:;
    /* $B49D: 49 */ maybe_trigger_vblank(2); g_cpu.A ^= 0xFF; FLAG_NZ(g_cpu.A);
label_B49F:;
    /* $B49F: 5D */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0xFD7F + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B4A2:;
    /* $B4A2: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFDD + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B4A5:;
    /* $B4A5: 7F */ maybe_trigger_vblank(7); { uint16_t a=(0xD6FF + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B4A8:;
    /* $B4A8: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFDD + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B4AB:;
    /* $B4AB: C5 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0xFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_B4AD:;
    /* $B4AD: 55 */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0xFF + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_B4AF:;
    /* $B4AF: FD */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xDDFF + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B4B2:;
    /* $B4B2: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFF77 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B4B5:;
    /* $B4B5: 44 */ maybe_trigger_vblank(3); (void)nes_read(0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_B4B7:;
    /* $B4B7: 79 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x55FF + g_cpu.Y) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B4BA:;
    /* $B4BA: FF */ maybe_trigger_vblank(7); { uint16_t a=(0x7DFD + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B4BD:;
    /* $B4BD: DD */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x5FFF + g_cpu.X) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_B4C0:;
    /* $B4C0: EF */ maybe_trigger_vblank(6); { uint16_t a=0xFF9F; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B4C3:;
    /* $B4C3: 7B */ maybe_trigger_vblank(7); { uint16_t a=(0xDFFF + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B4C6:;
    /* $B4C6: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFF7D + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B4C9:;
    /* $B4C9: DD */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x7DFF + g_cpu.X) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_B4CC:;
    /* $B4CC: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFB5 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B4CF:;
    /* $B4CF: 75 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFF + g_cpu.X) & 0xFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B4D1:;
    /* $B4D1: D7 */ maybe_trigger_vblank(6); { uint16_t a=(0xFF + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_B4D3:;
    /* $B4D3: 77 */ maybe_trigger_vblank(6); { uint16_t a=(0xFF + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B4D5:;
    /* $B4D5: 75 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x7F + g_cpu.X) & 0xFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B4D7:;
    /* $B4D7: 77 */ maybe_trigger_vblank(6); { uint16_t a=(0xFF + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B4D9:;
    /* $B4D9: F5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFE + g_cpu.X) & 0xFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B4DB:;
    /* $B4DB: 5F */ maybe_trigger_vblank(7); { uint16_t a=(0xFFFD + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_B4DE:;
    /* $B4DE: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFF7 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B4E1:;
    /* $B4E1: D7 */ maybe_trigger_vblank(6); { uint16_t a=(0xFF + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_B4E3:;
    /* $B4E3: 5D */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0x57FF + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B4E6:;
    /* $B4E6: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFD75 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B4E9:;
    /* $B4E9: 75 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFF + g_cpu.X) & 0xFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B4EB:;
    /* $B4EB: D5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x6E + g_cpu.X) & 0xFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_B4ED:;
    /* $B4ED: DD */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xD7BF + g_cpu.X) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_B4F0:;
    /* $B4F0: F7 */ maybe_trigger_vblank(6); { uint16_t a=(0xFD + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B4F2:;
    /* $B4F2: FD */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xF65D + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B4F5:;
    /* $B4F5: 51 */ maybe_trigger_vblank(5); g_cpu.A ^= nes_read((nes_read16zp(0xFF) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B4F7:;
    /* $B4F7: E5 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0xFB); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B4F9:;
    /* $B4F9: 77 */ maybe_trigger_vblank(6); { uint16_t a=(0xFF + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B4FB:;
    /* $B4FB: 57 */ maybe_trigger_vblank(6); { uint16_t a=(0xEF + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_B4FD:;
    /* $B4FD: 57 */ maybe_trigger_vblank(6); { uint16_t a=(0xFB + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_B4FF:;
    /* $B4FF: D5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFF + g_cpu.X) & 0xFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_B501:;
    /* $B501: DD */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xF5BF + g_cpu.X) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_B504:;
    /* $B504: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xF75D + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B507:;
    /* $B507: 5F */ maybe_trigger_vblank(7); { uint16_t a=(0xFCFF + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_B50A:;
    /* $B50A: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFD5 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B50D:;
    /* $B50D: C5 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0xFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_B50F:;
    /* $B50F: 97 */ maybe_trigger_vblank(4); nes_write((0xFF + g_cpu.Y) & 0xFF, g_cpu.A & g_cpu.X); /* SAX */
label_B511:;
    /* $B511: 7D */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x5FFF + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B514:;
    /* $B514: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xEFF7 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B517:;
    /* $B517: 75 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFF + g_cpu.X) & 0xFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B519:;
    /* $B519: 95 */ maybe_trigger_vblank(4); nes_write((0xDF + g_cpu.X) & 0xFF, g_cpu.A);
label_B51B:;
    /* $B51B: 5F */ maybe_trigger_vblank(7); { uint16_t a=(0x5DDF + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_B51E:;
    /* $B51E: 7B */ maybe_trigger_vblank(7); { uint16_t a=(0xFFFD + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B521:;
    /* $B521: F5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFF + g_cpu.X) & 0xFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B523:;
    /* $B523: 75 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFF + g_cpu.X) & 0xFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B525:;
    /* $B525: D5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFF + g_cpu.X) & 0xFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_B527:;
    /* $B527: 5D */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0xD5FF + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B52A:;
    /* $B52A: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFFD + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B52D:;
    /* $B52D: 5F */ maybe_trigger_vblank(7); { uint16_t a=(0xD5FF + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_B530:;
    /* $B530: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFF7F + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B533:;
    /* $B533: DD */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x5FF7 + g_cpu.X) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_B536:;
    /* $B536: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFF55 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B539:;
    /* $B539: D5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFF + g_cpu.X) & 0xFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_B53B:;
    /* $B53B: F7 */ maybe_trigger_vblank(6); { uint16_t a=(0xFF + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B53D:;
    /* $B53D: F7 */ maybe_trigger_vblank(6); { uint16_t a=(0xFF + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B53F:;
    /* $B53F: 77 */ maybe_trigger_vblank(6); { uint16_t a=(0xDF + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B541:;
    /* $B541: F7 */ maybe_trigger_vblank(6); { uint16_t a=(0xEF + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B543:;
    /* $B543: D7 */ maybe_trigger_vblank(6); { uint16_t a=(0xFF + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_B545:;
    /* $B545: 57 */ maybe_trigger_vblank(6); { uint16_t a=(0xDE + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_B547:;
    /* $B547: 5F */ maybe_trigger_vblank(7); { uint16_t a=(0x4D7F + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_B54A:;
    /* $B54A: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFFD + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B54D:;
    /* $B54D: D7 */ maybe_trigger_vblank(6); { uint16_t a=(0xFF + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_B54F:;
    /* $B54F: F7 */ maybe_trigger_vblank(6); { uint16_t a=(0xFB + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B551:;
    /* $B551: 65 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0xFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B553:;
    /* $B553: 7F */ maybe_trigger_vblank(7); { uint16_t a=(0xDD7F + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B556:;
    /* $B556: F7 */ maybe_trigger_vblank(6); { uint16_t a=(0x5D + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B558:;
    /* $B558: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFF5D + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B55B:;
    /* $B55B: 5D */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0xD5FF + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B55E:;
    /* $B55E: ED */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0xFF55); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B561:;
    /* $B561: D5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFF + g_cpu.X) & 0xFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_B563:;
    /* $B563: D5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFF + g_cpu.X) & 0xFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_B565:;
    /* $B565: D5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFF + g_cpu.X) & 0xFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_B567:;
    /* $B567: 5D */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0x56FF + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B56A:;
    /* $B56A: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFDD + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B56D:;
    /* $B56D: D5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xBF + g_cpu.X) & 0xFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_B56F:;
    /* $B56F: 5E */ maybe_trigger_vblank(7); { uint16_t a=(0x51FF + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_B572:;
    /* $B572: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xB57D + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B575:;
    /* $B575: 7D */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x57FF + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B578:;
    /* $B578: BF */ maybe_trigger_vblank(4); g_cpu.A = g_cpu.X = nes_read((0xEDF7 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B57B:;
    /* $B57B: 57 */ maybe_trigger_vblank(6); { uint16_t a=(0xFF + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_B57D:;
    /* $B57D: 55 */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0xFF + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_B57F:;
    /* $B57F: 56 */ maybe_trigger_vblank(6); { uint16_t a=(0xFF + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_B581:;
    /* $B581: 75 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFF + g_cpu.X) & 0xFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B583:;
    /* $B583: DD */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x57FF + g_cpu.X) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_B586:;
    /* $B586: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFF7F + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B589:;
    /* $B589: DB */ maybe_trigger_vblank(7); { uint16_t a=(0xF7FF + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_B58C:;
    /* $B58C: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xF75D + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B58F:;
    /* $B58F: 55 */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0xFF + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_B591:;
    /* $B591: 4F */ maybe_trigger_vblank(6); { uint16_t a=0x44FF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_B594:;
    /* $B594: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xEFF5 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B597:;
    /* $B597: 5D */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0x77FF + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B59A:;
    /* $B59A: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xF7D5 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B59D:;
    /* $B59D: DF */ maybe_trigger_vblank(7); { uint16_t a=(0x5FFF + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_B5A0:;
    /* $B5A0: FB */ maybe_trigger_vblank(7); { uint16_t a=(0xFF55 + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B5A3:;
    /* $B5A3: 55 */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0xF7 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_B5A5:;
    /* $B5A5: F6 */ maybe_trigger_vblank(6); { uint16_t a=(0xBF + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B5A7:;
    /* $B5A7: D7 */ maybe_trigger_vblank(6); { uint16_t a=(0xFF + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_B5A9:;
    /* $B5A9: F5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFF + g_cpu.X) & 0xFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B5AB:;
    /* $B5AB: 57 */ maybe_trigger_vblank(6); { uint16_t a=(0xFF + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_B5AD:;
    /* $B5AD: 57 */ maybe_trigger_vblank(6); { uint16_t a=(0xFF + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_B5AF:;
    /* $B5AF: DD */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x7FFF + g_cpu.X) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_B5B2:;
    /* $B5B2: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFFF + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B5B5:;
    /* $B5B5: 5F */ maybe_trigger_vblank(7); { uint16_t a=(0xF7F7 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_B5B8:;
    /* $B5B8: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFDF + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B5BB:;
    /* $B5BB: 35 */ maybe_trigger_vblank(4); g_cpu.A &= nes_read((0xDF + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_B5BD:;
    /* $B5BD: 5F */ maybe_trigger_vblank(7); { uint16_t a=(0x57FF + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_B5C0:;
    /* $B5C0: BF */ maybe_trigger_vblank(4); g_cpu.A = g_cpu.X = nes_read((0xFF5D + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B5C3:;
    /* $B5C3: DF */ maybe_trigger_vblank(7); { uint16_t a=(0x5DFF + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_B5C6:;
    /* $B5C6: FE */ maybe_trigger_vblank(7); { uint16_t a=(0xF7F7 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B5C9:;
    /* $B5C9: 55 */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0xFF + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_B5CB:;
    /* $B5CB: DF */ maybe_trigger_vblank(7); { uint16_t a=(0x55FF + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_B5CE:;
    /* $B5CE: BF */ maybe_trigger_vblank(4); g_cpu.A = g_cpu.X = nes_read((0xFFF7 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B5D1:;
    /* $B5D1: D7 */ maybe_trigger_vblank(6); { uint16_t a=(0xFF + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_B5D3:;
    /* $B5D3: F5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFF + g_cpu.X) & 0xFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B5D5:;
    /* $B5D5: 75 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFF + g_cpu.X) & 0xFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B5D7:;
    /* $B5D7: 5D */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0xFDFF + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B5DA:;
    /* $B5DA: FD */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFF5D + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B5DD:;
    /* $B5DD: DD */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x75FF + g_cpu.X) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_B5E0:;
    /* $B5E0: FD */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFFF7 + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B5E3:;
    /* $B5E3: 5D */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0x577F + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B5E6:;
    /* $B5E6: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFD5 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B5E9:;
    /* $B5E9: 57 */ maybe_trigger_vblank(6); { uint16_t a=(0xFF + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_B5EB:;
    /* $B5EB: 7F */ maybe_trigger_vblank(7); { uint16_t a=(0x55FF + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B5EE:;
    /* $B5EE: BF */ maybe_trigger_vblank(4); g_cpu.A = g_cpu.X = nes_read((0xFB77 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B5F1:;
    /* $B5F1: D9 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x77FF + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_B5F4:;
    /* $B5F4: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xEBFF + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B5F7:;
    /* $B5F7: 77 */ maybe_trigger_vblank(6); { uint16_t a=(0xFF + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B5F9:;
    /* $B5F9: 55 */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0x7F + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_B5FB:;
    /* $B5FB: 55 */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0xFF + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_B5FD:;
    /* $B5FD: DF */ maybe_trigger_vblank(7); { uint16_t a=(0xBFFF + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_B600:;
    /* $B600: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFD7 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B603:;
    /* $B603: 65 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0xFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B605:;
    /* $B605: D9 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFD7D + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_B608:;
    /* $B608: EF */ maybe_trigger_vblank(6); { uint16_t a=0xBFF5; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B60B:;
    /* $B60B: 57 */ maybe_trigger_vblank(6); { uint16_t a=(0xFF + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_B60D:;
    /* $B60D: 75 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFE + g_cpu.X) & 0xFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B60F:;
    /* $B60F: C5 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0xFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_B611:;
    /* $B611: 55 */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0xFF + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_B613:;
    /* $B613: 45 */ maybe_trigger_vblank(3); g_cpu.A ^= nes_read(0xFF); FLAG_NZ(g_cpu.A);
label_B615:;
    /* $B615: D5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFF + g_cpu.X) & 0xFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_B617:;
    /* $B617: D5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x7F + g_cpu.X) & 0xFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_B619:;
    /* $B619: DF */ maybe_trigger_vblank(7); { uint16_t a=(0x5DFF + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_B61C:;
    /* $B61C: FB */ maybe_trigger_vblank(7); { uint16_t a=(0xFF7F + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B61F:;
    /* $B61F: 1D */ maybe_trigger_vblank(4); g_cpu.A |= nes_read((0x1FFF + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B622:;
    /* $B622: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFF5D + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B625:;
    /* $B625: D5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFF + g_cpu.X) & 0xFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_B627:;
    /* $B627: 7D */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFDFF + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B62A:;
    /* $B62A: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFF55 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B62D:;
    /* $B62D: 75 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFF + g_cpu.X) & 0xFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B62F:;
    /* $B62F: 57 */ maybe_trigger_vblank(6); { uint16_t a=(0xFF + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_B631:;
    /* $B631: DF */ maybe_trigger_vblank(7); { uint16_t a=(0xDDFF + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_B634:;
    /* $B634: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFF75 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B637:;
    /* $B637: DF */ maybe_trigger_vblank(7); { uint16_t a=(0xEDDF + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_B63A:;
    /* $B63A: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFB6 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B63D:;
    /* $B63D: F5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFF + g_cpu.X) & 0xFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B63F:;
    /* $B63F: DF */ maybe_trigger_vblank(7); { uint16_t a=(0x57FF + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_B642:;
    /* $B642: FB */ maybe_trigger_vblank(7); { uint16_t a=(0xFF57 + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B645:;
    /* $B645: F5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFF + g_cpu.X) & 0xFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B647:;
    /* $B647: DF */ maybe_trigger_vblank(7); { uint16_t a=(0x95FF + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_B64A:;
    /* $B64A: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFB5 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B64D:;
    /* $B64D: 7D */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xD5FF + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B650:;
    /* $B650: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFD5 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B653:;
    /* $B653: 75 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xBF + g_cpu.X) & 0xFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B655:;
    /* $B655: D7 */ maybe_trigger_vblank(6); { uint16_t a=(0xFF + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_B657:;
    /* $B657: 57 */ maybe_trigger_vblank(6); { uint16_t a=(0xFF + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_B659:;
    /* $B659: 57 */ maybe_trigger_vblank(6); { uint16_t a=(0xFF + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_B65B:;
    /* $B65B: DD */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x55FF + g_cpu.X) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_B65E:;
    /* $B65E: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFF57 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B661:;
    /* $B661: F5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFD + g_cpu.X) & 0xFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B663:;
    /* $B663: 71 */ maybe_trigger_vblank(5); { uint8_t m=nes_read((nes_read16zp(0xFF) + g_cpu.Y) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B665:;
    /* $B665: F5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFF + g_cpu.X) & 0xFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B667:;
    /* $B667: 7F */ maybe_trigger_vblank(7); { uint16_t a=(0x75FD + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B66A:;
    /* $B66A: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFF75 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B66D:;
    /* $B66D: 5D */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0xD5FF + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B670:;
    /* $B670: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFF5D + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B673:;
    /* $B673: 75 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFF + g_cpu.X) & 0xFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B675:;
    /* $B675: D5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xBF + g_cpu.X) & 0xFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_B677:;
    /* $B677: 75 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xDF + g_cpu.X) & 0xFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B679:;
    /* $B679: D7 */ maybe_trigger_vblank(6); { uint16_t a=(0xFF + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_B67B:;
    /* $B67B: F7 */ maybe_trigger_vblank(6); { uint16_t a=(0xFF + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B67D:;
    /* $B67D: D7 */ maybe_trigger_vblank(6); { uint16_t a=(0x7F + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_B67F:;
    /* $B67F: F5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFF + g_cpu.X) & 0xFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B681:;
    /* $B681: D7 */ maybe_trigger_vblank(6); { uint16_t a=(0xFF + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_B683:;
    /* $B683: 75 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFF + g_cpu.X) & 0xFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B685:;
    /* $B685: D5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFF + g_cpu.X) & 0xFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_B687:;
    /* $B687: 75 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xBF + g_cpu.X) & 0xFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B689:;
    /* $B689: D5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFF + g_cpu.X) & 0xFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_B68B:;
    /* $B68B: 5D */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0x71FF + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B68E:;
    /* $B68E: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xBFF5 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B691:;
    /* $B691: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xF5FF + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B694:;
    /* $B694: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFB1D + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B697:;
    /* $B697: 75 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFF + g_cpu.X) & 0xFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B699:;
    /* $B699: 4D */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read(0x57FF); FLAG_NZ(g_cpu.A);
label_B69C:;
    /* $B69C: FF */ maybe_trigger_vblank(7); { uint16_t a=(0x7FDD + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B69F:;
    /* $B69F: 55 */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0xFF + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_B6A1:;
    /* $B6A1: D7 */ maybe_trigger_vblank(6); { uint16_t a=(0xFB + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_B6A3:;
    /* $B6A3: FD */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x75FF + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B6A6:;
    /* $B6A6: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFF5D + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B6A9:;
    /* $B6A9: 73 */ maybe_trigger_vblank(8); { uint16_t a=(nes_read16zp(0xFF) + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B6AB:;
    /* $B6AB: 5D */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0x51FF + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B6AE:;
    /* $B6AE: EF */ maybe_trigger_vblank(6); { uint16_t a=0xFF5F; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B6B1:;
    /* $B6B1: 7D */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x5DF7 + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B6B4:;
    /* $B6B4: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFF77 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B6B7:;
    /* $B6B7: 75 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFF + g_cpu.X) & 0xFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B6B9:;
    /* $B6B9: 57 */ maybe_trigger_vblank(6); { uint16_t a=(0xFF + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_B6BB:;
    /* $B6BB: FC */ maybe_trigger_vblank(4); (void)nes_read((0x557E + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_B6BE:;
    /* $B6BE: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xBF5D + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B6C1:;
    /* $B6C1: 5B */ maybe_trigger_vblank(7); { uint16_t a=(0xDFBF + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_B6C4:;
    /* $B6C4: F3 */ maybe_trigger_vblank(8); { uint16_t a=(nes_read16zp(0x5F) + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B6C6:;
    /* $B6C6: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFF55 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B6C9:;
    /* $B6C9: DB */ maybe_trigger_vblank(7); { uint16_t a=(0x55FF + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_B6CC:;
    /* $B6CC: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xBFDF + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B6CF:;
    /* $B6CF: D5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFF + g_cpu.X) & 0xFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_B6D1:;
    /* $B6D1: 55 */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0xFF + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_B6D3:;
    /* $B6D3: F7 */ maybe_trigger_vblank(6); { uint16_t a=(0xFE + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B6D5:;
    /* $B6D5: FF */ maybe_trigger_vblank(7); { uint16_t a=(0x57FF + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B6D8:;
    /* $B6D8: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFF7 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B6DB:;
    /* $B6DB: 7F */ maybe_trigger_vblank(7); { uint16_t a=(0xCBFF + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B6DE:;
    /* $B6DE: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFBD4 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B6E1:;
    /* $B6E1: FD */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x797F + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B6E4:;
    /* $B6E4: FD */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFD57 + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B6E7:;
    /* $B6E7: 55 */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0x6E + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_B6E9:;
    /* $B6E9: F5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFF + g_cpu.X) & 0xFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B6EB:;
    /* $B6EB: D5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xBF + g_cpu.X) & 0xFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_B6ED:;
    /* $B6ED: 37 */ maybe_trigger_vblank(6); { uint16_t a=(0xFF + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_B6EF:;
    /* $B6EF: 75 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFF + g_cpu.X) & 0xFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B6F1:;
    /* $B6F1: 77 */ maybe_trigger_vblank(6); { uint16_t a=(0xFF + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B6F3:;
    /* $B6F3: FD */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xDDFD + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B6F6:;
    /* $B6F6: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFDD + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B6F9:;
    /* $B6F9: F5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFD + g_cpu.X) & 0xFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B6FB:;
    /* $B6FB: 5F */ maybe_trigger_vblank(7); { uint16_t a=(0xF5FF + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_B6FE:;
    /* $B6FE: FD */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFF5F + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B701:;
    /* $B701: D7 */ maybe_trigger_vblank(6); { uint16_t a=(0xFF + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_B703:;
    /* $B703: 3D */ maybe_trigger_vblank(4); g_cpu.A &= nes_read((0xFFFF + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B706:;
    /* $B706: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFB5D + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B709:;
    /* $B709: DF */ maybe_trigger_vblank(7); { uint16_t a=(0x57FF + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_B70C:;
    /* $B70C: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xF7DD + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B70F:;
    /* $B70F: 55 */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0xFF + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_B711:;
    /* $B711: F5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFF + g_cpu.X) & 0xFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B713:;
    /* $B713: F5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xF6 + g_cpu.X) & 0xFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B715:;
    /* $B715: 9F */ maybe_trigger_vblank(5); /* ILLEGAL $9F — skip 3 */
label_B718:;
    /* $B718: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFF7D + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B71B:;
    /* $B71B: 57 */ maybe_trigger_vblank(6); { uint16_t a=(0xFD + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_B71D:;
    /* $B71D: 57 */ maybe_trigger_vblank(6); { uint16_t a=(0xFF + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_B71F:;
    /* $B71F: 5F */ maybe_trigger_vblank(7); { uint16_t a=(0xDFFF + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_B722:;
    /* $B722: BF */ maybe_trigger_vblank(4); g_cpu.A = g_cpu.X = nes_read((0xFF75 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B725:;
    /* $B725: 57 */ maybe_trigger_vblank(6); { uint16_t a=(0xFF + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_B727:;
    /* $B727: 77 */ maybe_trigger_vblank(6); { uint16_t a=(0xFF + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B729:;
    /* $B729: 57 */ maybe_trigger_vblank(6); { uint16_t a=(0xFF + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_B72B:;
    /* $B72B: 75 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x77 + g_cpu.X) & 0xFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B72D:;
    /* $B72D: 55 */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0xFF + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_B72F:;
    /* $B72F: FF */ maybe_trigger_vblank(7); { uint16_t a=(0x5FFF + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B732:;
    /* $B732: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFD5 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B735:;
    /* $B735: 5E */ maybe_trigger_vblank(7); { uint16_t a=(0xF5FF + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_B738:;
    /* $B738: FE */ maybe_trigger_vblank(7); { uint16_t a=(0xEFD7 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B73B:;
    /* $B73B: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFFF + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B73E:;
    /* $B73E: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFF5D + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B741:;
    /* $B741: 15 */ maybe_trigger_vblank(4); g_cpu.A |= nes_read((0xFF + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_B743:;
    /* $B743: 77 */ maybe_trigger_vblank(6); { uint16_t a=(0xFF + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B745:;
    /* $B745: 55 */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0xFF + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_B747:;
    /* $B747: 55 */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0xFF + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_B749:;
    /* $B749: 7D */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x3FFF + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B74C:;
    /* $B74C: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFF7D + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B74F:;
    /* $B74F: 57 */ maybe_trigger_vblank(6); { uint16_t a=(0xFF + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_B751:;
    /* $B751: F7 */ maybe_trigger_vblank(6); { uint16_t a=(0xFF + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B753:;
    /* $B753: 59 */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0xD7FF + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B756:;
    /* $B756: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFF75 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B759:;
    /* $B759: CD */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x5DFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_B75C:;
    /* $B75C: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xEFDF + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B75F:;
    /* $B75F: 5F */ maybe_trigger_vblank(7); { uint16_t a=(0x55FF + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_B762:;
    /* $B762: 7F */ maybe_trigger_vblank(7); { uint16_t a=(0xFF7F + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B765:;
    /* $B765: D7 */ maybe_trigger_vblank(6); { uint16_t a=(0xFF + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_B767:;
    /* $B767: 5D */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0xF5FF + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B76A:;
    /* $B76A: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFF7 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B76D:;
    /* $B76D: 77 */ maybe_trigger_vblank(6); { uint16_t a=(0xFF + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B76F:;
    /* $B76F: D7 */ maybe_trigger_vblank(6); { uint16_t a=(0xFF + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_B771:;
    /* $B771: 55 */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0xBB + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_B773:;
    /* $B773: 5D */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0xBDFF + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B776:;
    /* $B776: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFF71 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B779:;
    /* $B779: 5F */ maybe_trigger_vblank(7); { uint16_t a=(0x57FF + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_B77C:;
    /* $B77C: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFF57 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B77F:;
    /* $B77F: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xD5FF + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B782:;
    /* $B782: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFF5D + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B785:;
    /* $B785: FF */ maybe_trigger_vblank(7); { uint16_t a=(0x55FF + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B788:;
    /* $B788: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFB7E + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B78B:;
    /* $B78B: 77 */ maybe_trigger_vblank(6); { uint16_t a=(0x7F + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B78D:;
    /* $B78D: 75 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFF + g_cpu.X) & 0xFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B78F:;
    /* $B78F: DF */ maybe_trigger_vblank(7); { uint16_t a=(0x5FFF + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_B792:;
    /* $B792: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFF7 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B795:;
    /* $B795: F5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFF + g_cpu.X) & 0xFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B797:;
    /* $B797: D5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFF + g_cpu.X) & 0xFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_B799:;
    /* $B799: 5D */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0x75FF + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B79C:;
    /* $B79C: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFF7 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B79F:;
    /* $B79F: 56 */ maybe_trigger_vblank(6); { uint16_t a=(0xFF + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_B7A1:;
    /* $B7A1: D1 */ maybe_trigger_vblank(5); { uint8_t m=nes_read((nes_read16zp(0xFF) + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_B7A3:;
    /* $B7A3: 7D */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xDDFF + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B7A6:;
    /* $B7A6: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFD5 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B7A9:;
    /* $B7A9: 57 */ maybe_trigger_vblank(6); { uint16_t a=(0xFF + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_B7AB:;
    /* $B7AB: D5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFF + g_cpu.X) & 0xFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_B7AD:;
    /* $B7AD: DD */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFDFF + g_cpu.X) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_B7B0:;
    /* $B7B0: F7 */ maybe_trigger_vblank(6); { uint16_t a=(0xD5 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B7B2:;
    /* $B7B2: AF */ maybe_trigger_vblank(4); g_cpu.A = g_cpu.X = nes_read(0xFF5C); FLAG_NZ(g_cpu.A);
label_B7B5:;
    /* $B7B5: DC */ maybe_trigger_vblank(4); (void)nes_read((0x5DFF + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_B7B8:;
    /* $B7B8: DF */ maybe_trigger_vblank(7); { uint16_t a=(0xFF57 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_B7BB:;
    /* $B7BB: 55 */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0x7F + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_B7BD:;
    /* $B7BD: F7 */ maybe_trigger_vblank(6); { uint16_t a=(0xFF + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B7BF:;
    /* $B7BF: F7 */ maybe_trigger_vblank(6); { uint16_t a=(0xEF + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B7C1:;
    /* $B7C1: 57 */ maybe_trigger_vblank(6); { uint16_t a=(0xFB + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_B7C3:;
    /* $B7C3: 5F */ maybe_trigger_vblank(7); { uint16_t a=(0x55FF + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_B7C6:;
    /* $B7C6: FF */ maybe_trigger_vblank(7); { uint16_t a=(0x7F55 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B7C9:;
    /* $B7C9: D7 */ maybe_trigger_vblank(6); { uint16_t a=(0xFF + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_B7CB:;
    /* $B7CB: DF */ maybe_trigger_vblank(7); { uint16_t a=(0x17FF + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_B7CE:;
    /* $B7CE: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFF5F + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B7D1:;
    /* $B7D1: 7F */ maybe_trigger_vblank(7); { uint16_t a=(0xFFFF + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B7D4:;
    /* $B7D4: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFF5F + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B7D7:;
    /* $B7D7: 57 */ maybe_trigger_vblank(6); { uint16_t a=(0xFB + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_B7D9:;
    /* $B7D9: 5F */ maybe_trigger_vblank(7); { uint16_t a=(0xD7FF + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_B7DC:;
    /* $B7DC: DF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFFD + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_B7DF:;
    /* $B7DF: 7F */ maybe_trigger_vblank(7); { uint16_t a=(0xBFFF + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B7E2:;
    /* $B7E2: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFF55 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B7E5:;
    /* $B7E5: 55 */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0xDF + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_B7E7:;
    /* $B7E7: 55 */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0xE6 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_B7E9:;
    /* $B7E9: 15 */ maybe_trigger_vblank(4); g_cpu.A |= nes_read((0xFF + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_B7EB:;
    /* $B7EB: 55 */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0xFF + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_B7ED:;
    /* $B7ED: 7D */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x5CFF + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B7F0:;
    /* $B7F0: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFF5 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B7F3:;
    /* $B7F3: DF */ maybe_trigger_vblank(7); { uint16_t a=(0xF5FF + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_B7F6:;
    /* $B7F6: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFF57 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B7F9:;
    /* $B7F9: DF */ maybe_trigger_vblank(7); { uint16_t a=(0xC5FE + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_B7FC:;
    /* $B7FC: DC */ maybe_trigger_vblank(4); (void)nes_read((0xFFFF + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_B7FF:;
    /* $B7FF: 77 */ maybe_trigger_vblank(6); { uint16_t a=(0x20 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B801:;
    /* $B801: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1803); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x2008, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB801, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B804:;
    /* $B804: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xB804); return;
}

void func_B2E8_b8(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B2E8_b8");
#endif
label_B2E8:;
    /* $B2E8: BB */ maybe_trigger_vblank(4); /* ILLEGAL $BB — skip 3 */
label_B2EB:;
    /* $B2EB: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xF78A + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B2EE:;
    /* $B2EE: BA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.S; FLAG_NZ(g_cpu.X);
label_B2EF:;
    /* $B2EF: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFFA + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B2F2:;
    /* $B2F2: AF */ maybe_trigger_vblank(4); g_cpu.A = g_cpu.X = nes_read(0xBBFF); FLAG_NZ(g_cpu.A);
label_B2F5:;
    /* $B2F5: F7 */ maybe_trigger_vblank(6); { uint16_t a=(0xAA + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B2F7:;
    /* $B2F7: F6 */ maybe_trigger_vblank(6); { uint16_t a=(0xAE + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B2F9:;
    /* $B2F9: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFBA + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B2FC:;
    /* $B2FC: EF */ maybe_trigger_vblank(6); { uint16_t a=0xAAFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B2FF:;
    /* $B2FF: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFBE + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B302:;
    /* $B302: EF */ maybe_trigger_vblank(6); { uint16_t a=0xEEFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B305:;
    /* $B305: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFBA + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B308:;
    /* $B308: EB */ maybe_trigger_vblank(2); { uint8_t m=0xFF; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B30A:;
    /* $B30A: FA */ maybe_trigger_vblank(2); /* NOP */
label_B30B:;
    /* $B30B: FF */ maybe_trigger_vblank(7); { uint16_t a=(0x7FAB + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B30E:;
    /* $B30E: AE */ maybe_trigger_vblank(4); g_cpu.X = nes_read(0x9EFF); FLAG_NZ(g_cpu.X);
label_B311:;
    /* $B311: EF */ maybe_trigger_vblank(6); { uint16_t a=0xFFBF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B314:;
    /* $B314: BA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.S; FLAG_NZ(g_cpu.X);
label_B315:;
    /* $B315: DF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFEA + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_B318:;
    /* $B318: FE */ maybe_trigger_vblank(7); { uint16_t a=(0xABDF + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B31B:;
    /* $B31B: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFAE + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B31E:;
    /* $B31E: 8A */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_B31F:;
    /* $B31F: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFBE + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B322:;
    /* $B322: FE */ maybe_trigger_vblank(7); { uint16_t a=(0xAAFF + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B325:;
    /* $B325: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFAB + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B328:;
    /* $B328: AE */ maybe_trigger_vblank(4); g_cpu.X = nes_read(0xEAFF); FLAG_NZ(g_cpu.X);
label_B32B:;
    /* $B32B: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFFA + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B32E:;
    /* $B32E: BF */ maybe_trigger_vblank(4); g_cpu.A = g_cpu.X = nes_read((0xAAFF + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B331:;
    /* $B331: FB */ maybe_trigger_vblank(7); { uint16_t a=(0xFFFE + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B334:;
    /* $B334: EA */ maybe_trigger_vblank(2); /* NOP */
label_B335:;
    /* $B335: FE */ maybe_trigger_vblank(7); { uint16_t a=(0xFFAA + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B338:;
    /* $B338: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_B339:;
    /* $B339: E7 */ maybe_trigger_vblank(5); { uint16_t a=0xA9; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B33B:;
    /* $B33B: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xDFEE + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B33E:;
    /* $B33E: AB */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.X = 0xFF; FLAG_NZ(g_cpu.A);
label_B340:;
    /* $B340: EB */ maybe_trigger_vblank(2); { uint8_t m=0xFF; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B342:;
    /* $B342: FA */ maybe_trigger_vblank(2); /* NOP */
label_B343:;
    /* $B343: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFAB + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B346:;
    /* $B346: 9F */ maybe_trigger_vblank(5); /* ILLEGAL $9F — skip 3 */
label_B349:;
    /* $B349: 7F */ maybe_trigger_vblank(7); { uint16_t a=(0xEFFA + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B34C:;
    /* $B34C: BA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.S; FLAG_NZ(g_cpu.X);
label_B34D:;
    /* $B34D: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFBF + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B350:;
    /* $B350: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_B351:;
    /* $B351: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFDEA + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B354:;
    /* $B354: EA */ maybe_trigger_vblank(2); /* NOP */
label_B355:;
    /* $B355: 7B */ maybe_trigger_vblank(7); { uint16_t a=(0xFFEA + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B358:;
    /* $B358: 2E */ maybe_trigger_vblank(6); { uint16_t a=0xAEFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B35B:;
    /* $B35B: FD */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFBAB + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B35E:;
    /* $B35E: BA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.S; FLAG_NZ(g_cpu.X);
label_B35F:;
    /* $B35F: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFBB + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B362:;
    /* $B362: BB */ maybe_trigger_vblank(4); /* ILLEGAL $BB — skip 3 */
label_B365:;
    /* $B365: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFBB + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B368:;
    /* $B368: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xBBFF + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B36B:;
    /* $B36B: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFAA + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B36E:;
    /* $B36E: BB */ maybe_trigger_vblank(4); /* ILLEGAL $BB — skip 3 */
label_B371:;
    /* $B371: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFA9 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B374:;
    /* $B374: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_B375:;
    /* $B375: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFFF + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B378:;
    /* $B378: BB */ maybe_trigger_vblank(4); /* ILLEGAL $BB — skip 3 */
label_B37B:;
    /* $B37B: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFBC + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B37E:;
    /* $B37E: B3 */ maybe_trigger_vblank(5); g_cpu.A = g_cpu.X = nes_read((nes_read16zp(0xFF) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B380:;
    /* $B380: AB */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.X = 0xFF; FLAG_NZ(g_cpu.A);
label_B382:;
    /* $B382: BE */ maybe_trigger_vblank(4); g_cpu.X = nes_read((0xFFFF + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.X);
label_B385:;
    /* $B385: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFFA + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B388:;
    /* $B388: F3 */ maybe_trigger_vblank(8); { uint16_t a=(nes_read16zp(0xFF) + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B38A:;
    /* $B38A: EF */ maybe_trigger_vblank(6); { uint16_t a=0xBEFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B38D:;
    /* $B38D: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFEE + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B390:;
    /* $B390: BA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.S; FLAG_NZ(g_cpu.X);
label_B391:;
    /* $B391: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFAA + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B394:;
    /* $B394: BF */ maybe_trigger_vblank(4); g_cpu.A = g_cpu.X = nes_read((0xBBFF + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B397:;
    /* $B397: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFBB + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B39A:;
    /* $B39A: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xEF; FLAG_NZ(g_cpu.A);
label_B39C:;
    /* $B39C: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xFF; FLAG_NZ(g_cpu.X);
label_B39E:;
    /* $B39E: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xFF; FLAG_NZ(g_cpu.X);
label_B3A0:;
    /* $B3A0: FB */ maybe_trigger_vblank(7); { uint16_t a=(0xBBFF + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B3A3:;
    /* $B3A3: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFEB + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B3A6:;
    /* $B3A6: FE */ maybe_trigger_vblank(7); { uint16_t a=(0xBEFF + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B3A9:;
    /* $B3A9: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFEA + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B3AC:;
    /* $B3AC: DB */ maybe_trigger_vblank(7); { uint16_t a=(0x6BFF + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_B3AF:;
    /* $B3AF: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFAB + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B3B2:;
    /* $B3B2: AB */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.X = 0xFF; FLAG_NZ(g_cpu.A);
label_B3B4:;
    /* $B3B4: AB */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.X = 0xFF; FLAG_NZ(g_cpu.A);
label_B3B6:;
    /* $B3B6: AF */ maybe_trigger_vblank(4); g_cpu.A = g_cpu.X = nes_read(0xFAFF); FLAG_NZ(g_cpu.A);
label_B3B9:;
    /* $B3B9: 7F */ maybe_trigger_vblank(7); { uint16_t a=(0x7EA7 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B3BC:;
    /* $B3BC: BA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.S; FLAG_NZ(g_cpu.X);
label_B3BD:;
    /* $B3BD: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xBFAA + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B3C0:;
    /* $B3C0: BF */ maybe_trigger_vblank(4); g_cpu.A = g_cpu.X = nes_read((0xDFFE + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B3C3:;
    /* $B3C3: DF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFEF + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_B3C6:;
    /* $B3C6: DB */ maybe_trigger_vblank(7); { uint16_t a=(0xAFFF + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_B3C9:;
    /* $B3C9: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFBA + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B3CC:;
    /* $B3CC: AF */ maybe_trigger_vblank(4); g_cpu.A = g_cpu.X = nes_read(0xBAFF); FLAG_NZ(g_cpu.A);
label_B3CF:;
    /* $B3CF: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFA6 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B3D2:;
    /* $B3D2: FE */ maybe_trigger_vblank(7); { uint16_t a=(0xAAFF + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B3D5:;
    /* $B3D5: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFEEB + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B3D8:;
    /* $B3D8: AE */ maybe_trigger_vblank(4); g_cpu.X = nes_read(0xAAFF); FLAG_NZ(g_cpu.X);
label_B3DB:;
    /* $B3DB: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFF9A + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B3DE:;
    /* $B3DE: FA */ maybe_trigger_vblank(2); /* NOP */
label_B3DF:;
    /* $B3DF: 7F */ maybe_trigger_vblank(7); { uint16_t a=(0xFFBE + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B3E2:;
    /* $B3E2: FB */ maybe_trigger_vblank(7); { uint16_t a=(0xAB7F + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B3E5:;
    /* $B3E5: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFBF + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B3E8:;
    /* $B3E8: BA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.S; FLAG_NZ(g_cpu.X);
label_B3E9:;
    /* $B3E9: EF */ maybe_trigger_vblank(6); { uint16_t a=0xFFA6; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B3EC:;
    /* $B3EC: FB */ maybe_trigger_vblank(7); { uint16_t a=(0xFEFF + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B3EF:;
    /* $B3EF: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFAA + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B3F2:;
    /* $B3F2: FA */ maybe_trigger_vblank(2); /* NOP */
label_B3F3:;
    /* $B3F3: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFEAB + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B3F6:;
    /* $B3F6: EF */ maybe_trigger_vblank(6); { uint16_t a=0xAFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B3F9:;
    /* $B3F9: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFBAE + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B3FC:;
    /* $B3FC: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_B3FD:;
    /* $B3FD: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFFF + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B400:;
    /* $B400: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFF7D + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B403:;
    /* $B403: 75 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFF + g_cpu.X) & 0xFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B405:;
    /* $B405: 75 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xEF + g_cpu.X) & 0xFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B407:;
    /* $B407: 5D */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0x55FF + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B40A:;
    /* $B40A: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFDF7 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B40D:;
    /* $B40D: FD */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xF7FF + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B410:;
    /* $B410: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFF7D + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B413:;
    /* $B413: 55 */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0xFF + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_B415:;
    /* $B415: DE */ maybe_trigger_vblank(7); { uint16_t a=(0x7DCF + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B418:;
    /* $B418: BE */ maybe_trigger_vblank(4); g_cpu.X = nes_read((0xFF76 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.X);
label_B41B:;
    /* $B41B: D7 */ maybe_trigger_vblank(6); { uint16_t a=(0xFD + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_B41D:;
    /* $B41D: D7 */ maybe_trigger_vblank(6); { uint16_t a=(0xFF + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_B41F:;
    /* $B41F: 5F */ maybe_trigger_vblank(7); { uint16_t a=(0xDFFF + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_B422:;
    /* $B422: BF */ maybe_trigger_vblank(4); g_cpu.A = g_cpu.X = nes_read((0xF6D3 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B425:;
    /* $B425: 97 */ maybe_trigger_vblank(4); nes_write((0xFF + g_cpu.Y) & 0xFF, g_cpu.A & g_cpu.X); /* SAX */
label_B427:;
    /* $B427: FF */ maybe_trigger_vblank(7); { uint16_t a=(0x5DF7 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B42A:;
    /* $B42A: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFDF + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B42D:;
    /* $B42D: BF */ maybe_trigger_vblank(4); g_cpu.A = g_cpu.X = nes_read((0x7DFF + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B430:;
    /* $B430: DF */ maybe_trigger_vblank(7); { uint16_t a=(0xFF55 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_B433:;
    /* $B433: 15 */ maybe_trigger_vblank(4); g_cpu.A |= nes_read((0xFF + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_B435:;
    /* $B435: 9F */ maybe_trigger_vblank(5); /* ILLEGAL $9F — skip 3 */
label_B438:;
    /* $B438: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xBF57 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B43B:;
    /* $B43B: 55 */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0xFF + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_B43D:;
    /* $B43D: F8 */ maybe_trigger_vblank(2); g_cpu.D = 1;
label_B43E:;
    /* $B43E: 7F */ maybe_trigger_vblank(7); { uint16_t a=(0xFF77 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B441:;
    /* $B441: 1F */ maybe_trigger_vblank(7); { uint16_t a=(0x77FF + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_B444:;
    /* $B444: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFF57 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B447:;
    /* $B447: 75 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFF + g_cpu.X) & 0xFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B449:;
    /* $B449: 5F */ maybe_trigger_vblank(7); { uint16_t a=(0x57FF + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_B44C:;
    /* $B44C: FE */ maybe_trigger_vblank(7); { uint16_t a=(0xFDF7 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B44F:;
    /* $B44F: 77 */ maybe_trigger_vblank(6); { uint16_t a=(0xFD + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B451:;
    /* $B451: 7D */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x6FFF + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B454:;
    /* $B454: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xBF57 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B457:;
    /* $B457: D5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFE + g_cpu.X) & 0xFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_B459:;
    /* $B459: 6D */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x55EF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B45C:;
    /* $B45C: FF */ maybe_trigger_vblank(7); { uint16_t a=(0x7F5D + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B45F:;
    /* $B45F: 77 */ maybe_trigger_vblank(6); { uint16_t a=(0xFF + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B461:;
    /* $B461: 5F */ maybe_trigger_vblank(7); { uint16_t a=(0x557F + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_B464:;
    /* $B464: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xF55D + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B467:;
    /* $B467: 5F */ maybe_trigger_vblank(7); { uint16_t a=(0xD7DF + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_B46A:;
    /* $B46A: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFD5 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B46D:;
    /* $B46D: 7D */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x57FF + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B470:;
    /* $B470: FE */ maybe_trigger_vblank(7); { uint16_t a=(0xFF77 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B473:;
    /* $B473: 5F */ maybe_trigger_vblank(7); { uint16_t a=(0xD5EE + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_B476:;
    /* $B476: F7 */ maybe_trigger_vblank(6); { uint16_t a=(0xF5 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B478:;
    /* $B478: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFF56 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B47B:;
    /* $B47B: 77 */ maybe_trigger_vblank(6); { uint16_t a=(0xFF + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B47D:;
    /* $B47D: 5F */ maybe_trigger_vblank(7); { uint16_t a=(0xF7FF + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_B480:;
    /* $B480: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFFD + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B483:;
    /* $B483: 5D */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0xFDFF + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B486:;
    /* $B486: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFFF + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B489:;
    /* $B489: DD */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x55FF + g_cpu.X) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_B48C:;
    /* $B48C: FB */ maybe_trigger_vblank(7); { uint16_t a=(0xFFF7 + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B48F:;
    /* $B48F: D5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFF + g_cpu.X) & 0xFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_B491:;
    /* $B491: 71 */ maybe_trigger_vblank(5); { uint8_t m=nes_read((nes_read16zp(0xFF) + g_cpu.Y) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B493:;
    /* $B493: 57 */ maybe_trigger_vblank(6); { uint16_t a=(0xFD + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_B495:;
    /* $B495: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFDDF + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B498:;
    /* $B498: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xDB7D + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B49B:;
    /* $B49B: 75 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFF + g_cpu.X) & 0xFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B49D:;
    /* $B49D: 49 */ maybe_trigger_vblank(2); g_cpu.A ^= 0xFF; FLAG_NZ(g_cpu.A);
label_B49F:;
    /* $B49F: 5D */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0xFD7F + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B4A2:;
    /* $B4A2: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFDD + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B4A5:;
    /* $B4A5: 7F */ maybe_trigger_vblank(7); { uint16_t a=(0xD6FF + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B4A8:;
    /* $B4A8: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFDD + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B4AB:;
    /* $B4AB: C5 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0xFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_B4AD:;
    /* $B4AD: 55 */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0xFF + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_B4AF:;
    /* $B4AF: FD */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xDDFF + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B4B2:;
    /* $B4B2: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFF77 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B4B5:;
    /* $B4B5: 44 */ maybe_trigger_vblank(3); (void)nes_read(0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_B4B7:;
    /* $B4B7: 79 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x55FF + g_cpu.Y) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B4BA:;
    /* $B4BA: FF */ maybe_trigger_vblank(7); { uint16_t a=(0x7DFD + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B4BD:;
    /* $B4BD: DD */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x5FFF + g_cpu.X) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_B4C0:;
    /* $B4C0: EF */ maybe_trigger_vblank(6); { uint16_t a=0xFF9F; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B4C3:;
    /* $B4C3: 7B */ maybe_trigger_vblank(7); { uint16_t a=(0xDFFF + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B4C6:;
    /* $B4C6: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFF7D + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B4C9:;
    /* $B4C9: DD */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x7DFF + g_cpu.X) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_B4CC:;
    /* $B4CC: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFB5 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B4CF:;
    /* $B4CF: 75 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFF + g_cpu.X) & 0xFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B4D1:;
    /* $B4D1: D7 */ maybe_trigger_vblank(6); { uint16_t a=(0xFF + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_B4D3:;
    /* $B4D3: 77 */ maybe_trigger_vblank(6); { uint16_t a=(0xFF + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B4D5:;
    /* $B4D5: 75 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x7F + g_cpu.X) & 0xFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B4D7:;
    /* $B4D7: 77 */ maybe_trigger_vblank(6); { uint16_t a=(0xFF + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B4D9:;
    /* $B4D9: F5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFE + g_cpu.X) & 0xFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B4DB:;
    /* $B4DB: 5F */ maybe_trigger_vblank(7); { uint16_t a=(0xFFFD + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_B4DE:;
    /* $B4DE: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFF7 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B4E1:;
    /* $B4E1: D7 */ maybe_trigger_vblank(6); { uint16_t a=(0xFF + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_B4E3:;
    /* $B4E3: 5D */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0x57FF + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B4E6:;
    /* $B4E6: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFD75 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B4E9:;
    /* $B4E9: 75 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFF + g_cpu.X) & 0xFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B4EB:;
    /* $B4EB: D5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x6E + g_cpu.X) & 0xFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_B4ED:;
    /* $B4ED: DD */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xD7BF + g_cpu.X) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_B4F0:;
    /* $B4F0: F7 */ maybe_trigger_vblank(6); { uint16_t a=(0xFD + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B4F2:;
    /* $B4F2: FD */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xF65D + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B4F5:;
    /* $B4F5: 51 */ maybe_trigger_vblank(5); g_cpu.A ^= nes_read((nes_read16zp(0xFF) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B4F7:;
    /* $B4F7: E5 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0xFB); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B4F9:;
    /* $B4F9: 77 */ maybe_trigger_vblank(6); { uint16_t a=(0xFF + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B4FB:;
    /* $B4FB: 57 */ maybe_trigger_vblank(6); { uint16_t a=(0xEF + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_B4FD:;
    /* $B4FD: 57 */ maybe_trigger_vblank(6); { uint16_t a=(0xFB + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_B4FF:;
    /* $B4FF: D5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFF + g_cpu.X) & 0xFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_B501:;
    /* $B501: DD */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xF5BF + g_cpu.X) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_B504:;
    /* $B504: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xF75D + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B507:;
    /* $B507: 5F */ maybe_trigger_vblank(7); { uint16_t a=(0xFCFF + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_B50A:;
    /* $B50A: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFD5 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B50D:;
    /* $B50D: C5 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0xFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_B50F:;
    /* $B50F: 97 */ maybe_trigger_vblank(4); nes_write((0xFF + g_cpu.Y) & 0xFF, g_cpu.A & g_cpu.X); /* SAX */
label_B511:;
    /* $B511: 7D */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x5FFF + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B514:;
    /* $B514: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xEFF7 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B517:;
    /* $B517: 75 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFF + g_cpu.X) & 0xFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B519:;
    /* $B519: 95 */ maybe_trigger_vblank(4); nes_write((0xDF + g_cpu.X) & 0xFF, g_cpu.A);
label_B51B:;
    /* $B51B: 5F */ maybe_trigger_vblank(7); { uint16_t a=(0x5DDF + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_B51E:;
    /* $B51E: 7B */ maybe_trigger_vblank(7); { uint16_t a=(0xFFFD + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B521:;
    /* $B521: F5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFF + g_cpu.X) & 0xFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B523:;
    /* $B523: 75 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFF + g_cpu.X) & 0xFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B525:;
    /* $B525: D5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFF + g_cpu.X) & 0xFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_B527:;
    /* $B527: 5D */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0xD5FF + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B52A:;
    /* $B52A: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFFD + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B52D:;
    /* $B52D: 5F */ maybe_trigger_vblank(7); { uint16_t a=(0xD5FF + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_B530:;
    /* $B530: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFF7F + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B533:;
    /* $B533: DD */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x5FF7 + g_cpu.X) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_B536:;
    /* $B536: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFF55 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B539:;
    /* $B539: D5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFF + g_cpu.X) & 0xFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_B53B:;
    /* $B53B: F7 */ maybe_trigger_vblank(6); { uint16_t a=(0xFF + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B53D:;
    /* $B53D: F7 */ maybe_trigger_vblank(6); { uint16_t a=(0xFF + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B53F:;
    /* $B53F: 77 */ maybe_trigger_vblank(6); { uint16_t a=(0xDF + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B541:;
    /* $B541: F7 */ maybe_trigger_vblank(6); { uint16_t a=(0xEF + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B543:;
    /* $B543: D7 */ maybe_trigger_vblank(6); { uint16_t a=(0xFF + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_B545:;
    /* $B545: 57 */ maybe_trigger_vblank(6); { uint16_t a=(0xDE + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_B547:;
    /* $B547: 5F */ maybe_trigger_vblank(7); { uint16_t a=(0x4D7F + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_B54A:;
    /* $B54A: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFFD + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B54D:;
    /* $B54D: D7 */ maybe_trigger_vblank(6); { uint16_t a=(0xFF + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_B54F:;
    /* $B54F: F7 */ maybe_trigger_vblank(6); { uint16_t a=(0xFB + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B551:;
    /* $B551: 65 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0xFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B553:;
    /* $B553: 7F */ maybe_trigger_vblank(7); { uint16_t a=(0xDD7F + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B556:;
    /* $B556: F7 */ maybe_trigger_vblank(6); { uint16_t a=(0x5D + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B558:;
    /* $B558: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFF5D + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B55B:;
    /* $B55B: 5D */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0xD5FF + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B55E:;
    /* $B55E: ED */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0xFF55); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B561:;
    /* $B561: D5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFF + g_cpu.X) & 0xFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_B563:;
    /* $B563: D5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFF + g_cpu.X) & 0xFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_B565:;
    /* $B565: D5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFF + g_cpu.X) & 0xFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_B567:;
    /* $B567: 5D */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0x56FF + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B56A:;
    /* $B56A: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFDD + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B56D:;
    /* $B56D: D5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xBF + g_cpu.X) & 0xFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_B56F:;
    /* $B56F: 5E */ maybe_trigger_vblank(7); { uint16_t a=(0x51FF + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_B572:;
    /* $B572: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xB57D + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B575:;
    /* $B575: 7D */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x57FF + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B578:;
    /* $B578: BF */ maybe_trigger_vblank(4); g_cpu.A = g_cpu.X = nes_read((0xEDF7 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B57B:;
    /* $B57B: 57 */ maybe_trigger_vblank(6); { uint16_t a=(0xFF + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_B57D:;
    /* $B57D: 55 */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0xFF + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_B57F:;
    /* $B57F: 56 */ maybe_trigger_vblank(6); { uint16_t a=(0xFF + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_B581:;
    /* $B581: 75 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFF + g_cpu.X) & 0xFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B583:;
    /* $B583: DD */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x57FF + g_cpu.X) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_B586:;
    /* $B586: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFF7F + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B589:;
    /* $B589: DB */ maybe_trigger_vblank(7); { uint16_t a=(0xF7FF + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_B58C:;
    /* $B58C: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xF75D + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B58F:;
    /* $B58F: 55 */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0xFF + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_B591:;
    /* $B591: 4F */ maybe_trigger_vblank(6); { uint16_t a=0x44FF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_B594:;
    /* $B594: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xEFF5 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B597:;
    /* $B597: 5D */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0x77FF + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B59A:;
    /* $B59A: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xF7D5 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B59D:;
    /* $B59D: DF */ maybe_trigger_vblank(7); { uint16_t a=(0x5FFF + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_B5A0:;
    /* $B5A0: FB */ maybe_trigger_vblank(7); { uint16_t a=(0xFF55 + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B5A3:;
    /* $B5A3: 55 */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0xF7 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_B5A5:;
    /* $B5A5: F6 */ maybe_trigger_vblank(6); { uint16_t a=(0xBF + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B5A7:;
    /* $B5A7: D7 */ maybe_trigger_vblank(6); { uint16_t a=(0xFF + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_B5A9:;
    /* $B5A9: F5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFF + g_cpu.X) & 0xFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B5AB:;
    /* $B5AB: 57 */ maybe_trigger_vblank(6); { uint16_t a=(0xFF + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_B5AD:;
    /* $B5AD: 57 */ maybe_trigger_vblank(6); { uint16_t a=(0xFF + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_B5AF:;
    /* $B5AF: DD */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x7FFF + g_cpu.X) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_B5B2:;
    /* $B5B2: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFFF + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B5B5:;
    /* $B5B5: 5F */ maybe_trigger_vblank(7); { uint16_t a=(0xF7F7 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_B5B8:;
    /* $B5B8: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFDF + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B5BB:;
    /* $B5BB: 35 */ maybe_trigger_vblank(4); g_cpu.A &= nes_read((0xDF + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_B5BD:;
    /* $B5BD: 5F */ maybe_trigger_vblank(7); { uint16_t a=(0x57FF + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_B5C0:;
    /* $B5C0: BF */ maybe_trigger_vblank(4); g_cpu.A = g_cpu.X = nes_read((0xFF5D + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B5C3:;
    /* $B5C3: DF */ maybe_trigger_vblank(7); { uint16_t a=(0x5DFF + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_B5C6:;
    /* $B5C6: FE */ maybe_trigger_vblank(7); { uint16_t a=(0xF7F7 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B5C9:;
    /* $B5C9: 55 */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0xFF + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_B5CB:;
    /* $B5CB: DF */ maybe_trigger_vblank(7); { uint16_t a=(0x55FF + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_B5CE:;
    /* $B5CE: BF */ maybe_trigger_vblank(4); g_cpu.A = g_cpu.X = nes_read((0xFFF7 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B5D1:;
    /* $B5D1: D7 */ maybe_trigger_vblank(6); { uint16_t a=(0xFF + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_B5D3:;
    /* $B5D3: F5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFF + g_cpu.X) & 0xFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B5D5:;
    /* $B5D5: 75 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFF + g_cpu.X) & 0xFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B5D7:;
    /* $B5D7: 5D */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0xFDFF + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B5DA:;
    /* $B5DA: FD */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFF5D + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B5DD:;
    /* $B5DD: DD */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x75FF + g_cpu.X) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_B5E0:;
    /* $B5E0: FD */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFFF7 + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B5E3:;
    /* $B5E3: 5D */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0x577F + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B5E6:;
    /* $B5E6: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFD5 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B5E9:;
    /* $B5E9: 57 */ maybe_trigger_vblank(6); { uint16_t a=(0xFF + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_B5EB:;
    /* $B5EB: 7F */ maybe_trigger_vblank(7); { uint16_t a=(0x55FF + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B5EE:;
    /* $B5EE: BF */ maybe_trigger_vblank(4); g_cpu.A = g_cpu.X = nes_read((0xFB77 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B5F1:;
    /* $B5F1: D9 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x77FF + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_B5F4:;
    /* $B5F4: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xEBFF + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B5F7:;
    /* $B5F7: 77 */ maybe_trigger_vblank(6); { uint16_t a=(0xFF + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B5F9:;
    /* $B5F9: 55 */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0x7F + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_B5FB:;
    /* $B5FB: 55 */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0xFF + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_B5FD:;
    /* $B5FD: DF */ maybe_trigger_vblank(7); { uint16_t a=(0xBFFF + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_B600:;
    /* $B600: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFD7 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B603:;
    /* $B603: 65 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0xFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B605:;
    /* $B605: D9 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFD7D + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_B608:;
    /* $B608: EF */ maybe_trigger_vblank(6); { uint16_t a=0xBFF5; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B60B:;
    /* $B60B: 57 */ maybe_trigger_vblank(6); { uint16_t a=(0xFF + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_B60D:;
    /* $B60D: 75 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFE + g_cpu.X) & 0xFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B60F:;
    /* $B60F: C5 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0xFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_B611:;
    /* $B611: 55 */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0xFF + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_B613:;
    /* $B613: 45 */ maybe_trigger_vblank(3); g_cpu.A ^= nes_read(0xFF); FLAG_NZ(g_cpu.A);
label_B615:;
    /* $B615: D5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFF + g_cpu.X) & 0xFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_B617:;
    /* $B617: D5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x7F + g_cpu.X) & 0xFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_B619:;
    /* $B619: DF */ maybe_trigger_vblank(7); { uint16_t a=(0x5DFF + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_B61C:;
    /* $B61C: FB */ maybe_trigger_vblank(7); { uint16_t a=(0xFF7F + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B61F:;
    /* $B61F: 1D */ maybe_trigger_vblank(4); g_cpu.A |= nes_read((0x1FFF + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B622:;
    /* $B622: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFF5D + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B625:;
    /* $B625: D5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFF + g_cpu.X) & 0xFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_B627:;
    /* $B627: 7D */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFDFF + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B62A:;
    /* $B62A: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFF55 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B62D:;
    /* $B62D: 75 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFF + g_cpu.X) & 0xFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B62F:;
    /* $B62F: 57 */ maybe_trigger_vblank(6); { uint16_t a=(0xFF + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_B631:;
    /* $B631: DF */ maybe_trigger_vblank(7); { uint16_t a=(0xDDFF + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_B634:;
    /* $B634: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFF75 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B637:;
    /* $B637: DF */ maybe_trigger_vblank(7); { uint16_t a=(0xEDDF + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_B63A:;
    /* $B63A: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFB6 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B63D:;
    /* $B63D: F5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFF + g_cpu.X) & 0xFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B63F:;
    /* $B63F: DF */ maybe_trigger_vblank(7); { uint16_t a=(0x57FF + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_B642:;
    /* $B642: FB */ maybe_trigger_vblank(7); { uint16_t a=(0xFF57 + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B645:;
    /* $B645: F5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFF + g_cpu.X) & 0xFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B647:;
    /* $B647: DF */ maybe_trigger_vblank(7); { uint16_t a=(0x95FF + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_B64A:;
    /* $B64A: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFB5 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B64D:;
    /* $B64D: 7D */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xD5FF + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B650:;
    /* $B650: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFD5 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B653:;
    /* $B653: 75 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xBF + g_cpu.X) & 0xFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B655:;
    /* $B655: D7 */ maybe_trigger_vblank(6); { uint16_t a=(0xFF + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_B657:;
    /* $B657: 57 */ maybe_trigger_vblank(6); { uint16_t a=(0xFF + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_B659:;
    /* $B659: 57 */ maybe_trigger_vblank(6); { uint16_t a=(0xFF + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_B65B:;
    /* $B65B: DD */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x55FF + g_cpu.X) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_B65E:;
    /* $B65E: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFF57 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B661:;
    /* $B661: F5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFD + g_cpu.X) & 0xFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B663:;
    /* $B663: 71 */ maybe_trigger_vblank(5); { uint8_t m=nes_read((nes_read16zp(0xFF) + g_cpu.Y) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B665:;
    /* $B665: F5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFF + g_cpu.X) & 0xFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B667:;
    /* $B667: 7F */ maybe_trigger_vblank(7); { uint16_t a=(0x75FD + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B66A:;
    /* $B66A: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFF75 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B66D:;
    /* $B66D: 5D */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0xD5FF + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B670:;
    /* $B670: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFF5D + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B673:;
    /* $B673: 75 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFF + g_cpu.X) & 0xFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B675:;
    /* $B675: D5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xBF + g_cpu.X) & 0xFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_B677:;
    /* $B677: 75 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xDF + g_cpu.X) & 0xFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B679:;
    /* $B679: D7 */ maybe_trigger_vblank(6); { uint16_t a=(0xFF + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_B67B:;
    /* $B67B: F7 */ maybe_trigger_vblank(6); { uint16_t a=(0xFF + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B67D:;
    /* $B67D: D7 */ maybe_trigger_vblank(6); { uint16_t a=(0x7F + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_B67F:;
    /* $B67F: F5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFF + g_cpu.X) & 0xFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B681:;
    /* $B681: D7 */ maybe_trigger_vblank(6); { uint16_t a=(0xFF + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_B683:;
    /* $B683: 75 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFF + g_cpu.X) & 0xFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B685:;
    /* $B685: D5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFF + g_cpu.X) & 0xFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_B687:;
    /* $B687: 75 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xBF + g_cpu.X) & 0xFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B689:;
    /* $B689: D5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFF + g_cpu.X) & 0xFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_B68B:;
    /* $B68B: 5D */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0x71FF + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B68E:;
    /* $B68E: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xBFF5 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B691:;
    /* $B691: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xF5FF + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B694:;
    /* $B694: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFB1D + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B697:;
    /* $B697: 75 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFF + g_cpu.X) & 0xFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B699:;
    /* $B699: 4D */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read(0x57FF); FLAG_NZ(g_cpu.A);
label_B69C:;
    /* $B69C: FF */ maybe_trigger_vblank(7); { uint16_t a=(0x7FDD + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B69F:;
    /* $B69F: 55 */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0xFF + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_B6A1:;
    /* $B6A1: D7 */ maybe_trigger_vblank(6); { uint16_t a=(0xFB + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_B6A3:;
    /* $B6A3: FD */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x75FF + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B6A6:;
    /* $B6A6: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFF5D + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B6A9:;
    /* $B6A9: 73 */ maybe_trigger_vblank(8); { uint16_t a=(nes_read16zp(0xFF) + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B6AB:;
    /* $B6AB: 5D */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0x51FF + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B6AE:;
    /* $B6AE: EF */ maybe_trigger_vblank(6); { uint16_t a=0xFF5F; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B6B1:;
    /* $B6B1: 7D */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x5DF7 + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B6B4:;
    /* $B6B4: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFF77 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B6B7:;
    /* $B6B7: 75 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFF + g_cpu.X) & 0xFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B6B9:;
    /* $B6B9: 57 */ maybe_trigger_vblank(6); { uint16_t a=(0xFF + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_B6BB:;
    /* $B6BB: FC */ maybe_trigger_vblank(4); (void)nes_read((0x557E + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_B6BE:;
    /* $B6BE: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xBF5D + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B6C1:;
    /* $B6C1: 5B */ maybe_trigger_vblank(7); { uint16_t a=(0xDFBF + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_B6C4:;
    /* $B6C4: F3 */ maybe_trigger_vblank(8); { uint16_t a=(nes_read16zp(0x5F) + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B6C6:;
    /* $B6C6: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFF55 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B6C9:;
    /* $B6C9: DB */ maybe_trigger_vblank(7); { uint16_t a=(0x55FF + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_B6CC:;
    /* $B6CC: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xBFDF + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B6CF:;
    /* $B6CF: D5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFF + g_cpu.X) & 0xFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_B6D1:;
    /* $B6D1: 55 */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0xFF + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_B6D3:;
    /* $B6D3: F7 */ maybe_trigger_vblank(6); { uint16_t a=(0xFE + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B6D5:;
    /* $B6D5: FF */ maybe_trigger_vblank(7); { uint16_t a=(0x57FF + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B6D8:;
    /* $B6D8: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFF7 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B6DB:;
    /* $B6DB: 7F */ maybe_trigger_vblank(7); { uint16_t a=(0xCBFF + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B6DE:;
    /* $B6DE: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFBD4 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B6E1:;
    /* $B6E1: FD */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x797F + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B6E4:;
    /* $B6E4: FD */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFD57 + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B6E7:;
    /* $B6E7: 55 */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0x6E + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_B6E9:;
    /* $B6E9: F5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFF + g_cpu.X) & 0xFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B6EB:;
    /* $B6EB: D5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xBF + g_cpu.X) & 0xFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_B6ED:;
    /* $B6ED: 37 */ maybe_trigger_vblank(6); { uint16_t a=(0xFF + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_B6EF:;
    /* $B6EF: 75 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFF + g_cpu.X) & 0xFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B6F1:;
    /* $B6F1: 77 */ maybe_trigger_vblank(6); { uint16_t a=(0xFF + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B6F3:;
    /* $B6F3: FD */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xDDFD + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B6F6:;
    /* $B6F6: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFDD + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B6F9:;
    /* $B6F9: F5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFD + g_cpu.X) & 0xFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B6FB:;
    /* $B6FB: 5F */ maybe_trigger_vblank(7); { uint16_t a=(0xF5FF + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_B6FE:;
    /* $B6FE: FD */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFF5F + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B701:;
    /* $B701: D7 */ maybe_trigger_vblank(6); { uint16_t a=(0xFF + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_B703:;
    /* $B703: 3D */ maybe_trigger_vblank(4); g_cpu.A &= nes_read((0xFFFF + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B706:;
    /* $B706: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFB5D + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B709:;
    /* $B709: DF */ maybe_trigger_vblank(7); { uint16_t a=(0x57FF + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_B70C:;
    /* $B70C: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xF7DD + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B70F:;
    /* $B70F: 55 */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0xFF + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_B711:;
    /* $B711: F5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFF + g_cpu.X) & 0xFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B713:;
    /* $B713: F5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xF6 + g_cpu.X) & 0xFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B715:;
    /* $B715: 9F */ maybe_trigger_vblank(5); /* ILLEGAL $9F — skip 3 */
label_B718:;
    /* $B718: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFF7D + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B71B:;
    /* $B71B: 57 */ maybe_trigger_vblank(6); { uint16_t a=(0xFD + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_B71D:;
    /* $B71D: 57 */ maybe_trigger_vblank(6); { uint16_t a=(0xFF + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_B71F:;
    /* $B71F: 5F */ maybe_trigger_vblank(7); { uint16_t a=(0xDFFF + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_B722:;
    /* $B722: BF */ maybe_trigger_vblank(4); g_cpu.A = g_cpu.X = nes_read((0xFF75 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B725:;
    /* $B725: 57 */ maybe_trigger_vblank(6); { uint16_t a=(0xFF + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_B727:;
    /* $B727: 77 */ maybe_trigger_vblank(6); { uint16_t a=(0xFF + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B729:;
    /* $B729: 57 */ maybe_trigger_vblank(6); { uint16_t a=(0xFF + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_B72B:;
    /* $B72B: 75 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x77 + g_cpu.X) & 0xFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B72D:;
    /* $B72D: 55 */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0xFF + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_B72F:;
    /* $B72F: FF */ maybe_trigger_vblank(7); { uint16_t a=(0x5FFF + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B732:;
    /* $B732: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFD5 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B735:;
    /* $B735: 5E */ maybe_trigger_vblank(7); { uint16_t a=(0xF5FF + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_B738:;
    /* $B738: FE */ maybe_trigger_vblank(7); { uint16_t a=(0xEFD7 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B73B:;
    /* $B73B: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFFF + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B73E:;
    /* $B73E: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFF5D + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B741:;
    /* $B741: 15 */ maybe_trigger_vblank(4); g_cpu.A |= nes_read((0xFF + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_B743:;
    /* $B743: 77 */ maybe_trigger_vblank(6); { uint16_t a=(0xFF + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B745:;
    /* $B745: 55 */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0xFF + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_B747:;
    /* $B747: 55 */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0xFF + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_B749:;
    /* $B749: 7D */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x3FFF + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B74C:;
    /* $B74C: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFF7D + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B74F:;
    /* $B74F: 57 */ maybe_trigger_vblank(6); { uint16_t a=(0xFF + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_B751:;
    /* $B751: F7 */ maybe_trigger_vblank(6); { uint16_t a=(0xFF + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B753:;
    /* $B753: 59 */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0xD7FF + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B756:;
    /* $B756: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFF75 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B759:;
    /* $B759: CD */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x5DFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_B75C:;
    /* $B75C: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xEFDF + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B75F:;
    /* $B75F: 5F */ maybe_trigger_vblank(7); { uint16_t a=(0x55FF + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_B762:;
    /* $B762: 7F */ maybe_trigger_vblank(7); { uint16_t a=(0xFF7F + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B765:;
    /* $B765: D7 */ maybe_trigger_vblank(6); { uint16_t a=(0xFF + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_B767:;
    /* $B767: 5D */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0xF5FF + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B76A:;
    /* $B76A: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFF7 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B76D:;
    /* $B76D: 77 */ maybe_trigger_vblank(6); { uint16_t a=(0xFF + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B76F:;
    /* $B76F: D7 */ maybe_trigger_vblank(6); { uint16_t a=(0xFF + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_B771:;
    /* $B771: 55 */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0xBB + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_B773:;
    /* $B773: 5D */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0xBDFF + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B776:;
    /* $B776: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFF71 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B779:;
    /* $B779: 5F */ maybe_trigger_vblank(7); { uint16_t a=(0x57FF + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_B77C:;
    /* $B77C: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFF57 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B77F:;
    /* $B77F: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xD5FF + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B782:;
    /* $B782: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFF5D + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B785:;
    /* $B785: FF */ maybe_trigger_vblank(7); { uint16_t a=(0x55FF + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B788:;
    /* $B788: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFB7E + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B78B:;
    /* $B78B: 77 */ maybe_trigger_vblank(6); { uint16_t a=(0x7F + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B78D:;
    /* $B78D: 75 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFF + g_cpu.X) & 0xFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B78F:;
    /* $B78F: DF */ maybe_trigger_vblank(7); { uint16_t a=(0x5FFF + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_B792:;
    /* $B792: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFF7 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B795:;
    /* $B795: F5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFF + g_cpu.X) & 0xFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B797:;
    /* $B797: D5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFF + g_cpu.X) & 0xFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_B799:;
    /* $B799: 5D */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0x75FF + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B79C:;
    /* $B79C: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFF7 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B79F:;
    /* $B79F: 56 */ maybe_trigger_vblank(6); { uint16_t a=(0xFF + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_B7A1:;
    /* $B7A1: D1 */ maybe_trigger_vblank(5); { uint8_t m=nes_read((nes_read16zp(0xFF) + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_B7A3:;
    /* $B7A3: 7D */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xDDFF + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B7A6:;
    /* $B7A6: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFD5 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B7A9:;
    /* $B7A9: 57 */ maybe_trigger_vblank(6); { uint16_t a=(0xFF + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_B7AB:;
    /* $B7AB: D5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFF + g_cpu.X) & 0xFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_B7AD:;
    /* $B7AD: DD */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFDFF + g_cpu.X) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_B7B0:;
    /* $B7B0: F7 */ maybe_trigger_vblank(6); { uint16_t a=(0xD5 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B7B2:;
    /* $B7B2: AF */ maybe_trigger_vblank(4); g_cpu.A = g_cpu.X = nes_read(0xFF5C); FLAG_NZ(g_cpu.A);
label_B7B5:;
    /* $B7B5: DC */ maybe_trigger_vblank(4); (void)nes_read((0x5DFF + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_B7B8:;
    /* $B7B8: DF */ maybe_trigger_vblank(7); { uint16_t a=(0xFF57 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_B7BB:;
    /* $B7BB: 55 */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0x7F + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_B7BD:;
    /* $B7BD: F7 */ maybe_trigger_vblank(6); { uint16_t a=(0xFF + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B7BF:;
    /* $B7BF: F7 */ maybe_trigger_vblank(6); { uint16_t a=(0xEF + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B7C1:;
    /* $B7C1: 57 */ maybe_trigger_vblank(6); { uint16_t a=(0xFB + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_B7C3:;
    /* $B7C3: 5F */ maybe_trigger_vblank(7); { uint16_t a=(0x55FF + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_B7C6:;
    /* $B7C6: FF */ maybe_trigger_vblank(7); { uint16_t a=(0x7F55 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B7C9:;
    /* $B7C9: D7 */ maybe_trigger_vblank(6); { uint16_t a=(0xFF + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_B7CB:;
    /* $B7CB: DF */ maybe_trigger_vblank(7); { uint16_t a=(0x17FF + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_B7CE:;
    /* $B7CE: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFF5F + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B7D1:;
    /* $B7D1: 7F */ maybe_trigger_vblank(7); { uint16_t a=(0xFFFF + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B7D4:;
    /* $B7D4: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFF5F + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B7D7:;
    /* $B7D7: 57 */ maybe_trigger_vblank(6); { uint16_t a=(0xFB + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_B7D9:;
    /* $B7D9: 5F */ maybe_trigger_vblank(7); { uint16_t a=(0xD7FF + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_B7DC:;
    /* $B7DC: DF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFFD + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_B7DF:;
    /* $B7DF: 7F */ maybe_trigger_vblank(7); { uint16_t a=(0xBFFF + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B7E2:;
    /* $B7E2: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFF55 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B7E5:;
    /* $B7E5: 55 */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0xDF + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_B7E7:;
    /* $B7E7: 55 */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0xE6 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_B7E9:;
    /* $B7E9: 15 */ maybe_trigger_vblank(4); g_cpu.A |= nes_read((0xFF + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_B7EB:;
    /* $B7EB: 55 */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0xFF + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_B7ED:;
    /* $B7ED: 7D */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x5CFF + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B7F0:;
    /* $B7F0: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFF5 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B7F3:;
    /* $B7F3: DF */ maybe_trigger_vblank(7); { uint16_t a=(0xF5FF + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_B7F6:;
    /* $B7F6: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFF57 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B7F9:;
    /* $B7F9: DF */ maybe_trigger_vblank(7); { uint16_t a=(0xC5FE + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_B7FC:;
    /* $B7FC: DC */ maybe_trigger_vblank(4); (void)nes_read((0xFFFF + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_B7FF:;
    /* $B7FF: 77 */ maybe_trigger_vblank(6); { uint16_t a=(0x20 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B801:;
    /* $B801: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1803); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x2008, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB801, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B804:;
    /* $B804: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xB804); return;
}

void func_997D_b8(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_997D_b8");
#endif
label_997D:;
    /* $997D: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x32 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_997F:;
    /* $997F: 9E */ maybe_trigger_vblank(5); /* ILLEGAL $9E — skip 3 */
label_9982:;
    /* $9982: 0C */ maybe_trigger_vblank(4); (void)nes_read(0xD1E4); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9985:;
    /* $9985: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x9985); return;
}

void func_B97D_b8(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B97D_b8");
#endif
label_B97D:;
    /* $B97D: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xB97D); return;
}

void func_9963_b8(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9963_b8");
#endif
label_9963:;
    /* $9963: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x4E + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9965:;
    /* $9965: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_9966:;
    /* $9966: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1968); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x1A21, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0x9966, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_9969:;
    /* $9969: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x00 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_996B:;
    /* $996B: EF */ maybe_trigger_vblank(6); { uint16_t a=0x0088; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_996E:;
    /* $996E: EE */ maybe_trigger_vblank(6); { uint16_t a=0x1802; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9971:;
    /* $9971: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0x22; FLAG_NZ(g_cpu.A);
label_9973:;
    /* $9973: 25 */ maybe_trigger_vblank(3); g_cpu.A &= nes_read(0x00); FLAG_NZ(g_cpu.A);
label_9975:;
    /* $9975: 2F */ maybe_trigger_vblank(6); { uint16_t a=0x2F2C; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_9978:;
    /* $9978: 34 */ maybe_trigger_vblank(4); (void)nes_read((0xFF + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_997A:;
    /* $997A: 07 */ maybe_trigger_vblank(5); { uint16_t a=0x01; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_997C:;
    /* $997C: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x03 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_997E:;
    /* $997E: 32 */ maybe_trigger_vblank(2); /* ILLEGAL $32 — skip 1 */
label_997F:;
    /* $997F: 9E */ maybe_trigger_vblank(5); /* ILLEGAL $9E — skip 3 */
label_9982:;
    /* $9982: 0C */ maybe_trigger_vblank(4); (void)nes_read(0xD1E4); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9985:;
    /* $9985: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x9985); return;
}

void func_9863_b8(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9863_b8");
#endif
label_9863:;
    /* $9863: 26 */ maybe_trigger_vblank(5); { uint16_t a=0xAA; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9865:;
    /* $9865: 0C */ maybe_trigger_vblank(4); (void)nes_read(0x0C32); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9868:;
    /* $9868: E4 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0xD1); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_986A:;
    /* $986A: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x986A); return;
}

void func_A732_b8(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A732_b8");
#endif
label_A732:;
    /* $A732: 09 */ maybe_trigger_vblank(2); g_cpu.A |= 0x09; FLAG_NZ(g_cpu.A);
label_A734:;
    /* $A734: 09 */ maybe_trigger_vblank(2); g_cpu.A |= 0x04; FLAG_NZ(g_cpu.A);
label_A736:;
    /* $A736: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xA736); return;
}

void func_8F00_b8(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8F00_b8");
#endif
label_8F00:;
    /* $8F00: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x2E + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8F02:;
    /* $8F02: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x01 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_8F04:;
    /* $8F04: 2A */ maybe_trigger_vblank(2); { uint8_t c=g_cpu.C; g_cpu.C=(g_cpu.A>>7)&1; g_cpu.A=((g_cpu.A<<1)|c)&0xFF; FLAG_NZ(g_cpu.A); }
label_8F05:;
    /* $8F05: E4 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x2F); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8F07:;
    /* $8F07: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) { maybe_trigger_vblank(2); call_by_address_tail((uint16_t)(g_code_window_base + 0x0EF9), 8); return; }
label_8F09:;
    /* $8F09: 8F */ maybe_trigger_vblank(4); nes_write(0xCA01, g_cpu.A & g_cpu.X); /* SAX */
label_8F0C:;
    /* $8F0C: FF */ maybe_trigger_vblank(7); { uint16_t a=(0x0107 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_8F0F:;
    /* $8F0F: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x11 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8F11:;
    /* $8F11: 11 */ maybe_trigger_vblank(5); g_cpu.A |= nes_read((nes_read16zp(0xEE) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8F13:;
    /* $8F13: 22 */ maybe_trigger_vblank(2); /* ILLEGAL $22 — skip 1 */
label_8F14:;
    /* $8F14: 0F */ maybe_trigger_vblank(6); { uint16_t a=0xE402; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8F17:;
    /* $8F17: D3 */ maybe_trigger_vblank(8); { uint16_t a=(nes_read16zp(0x00) + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_8F19:;
    /* $8F19: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x44 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8F1B:;
    /* $8F1B: 44 */ maybe_trigger_vblank(3); (void)nes_read(0x25); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8F1D:;
    /* $8F1D: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_8F1E:;
    /* $8F1E: 87 */ maybe_trigger_vblank(3); nes_write(0x00, g_cpu.A & g_cpu.X); /* SAX */
label_8F20:;
    /* $8F20: 07 */ maybe_trigger_vblank(5); { uint16_t a=0x8A; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8F22:;
    /* $8F22: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8F22); return;
}

void func_AF00_b8(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AF00_b8");
#endif
label_AF00:;
    /* $AF00: E1 */ maybe_trigger_vblank(6); { uint8_t m=nes_read(nes_read16zp((0xE2 + g_cpu.X) & 0xFF)); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_AF02:;
    /* $AF02: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_AF04:;
    /* $AF04: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_AF05:;
    /* $AF05: 88 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_AF06:;
    /* $AF06: C5 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x35); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_AF08:;
    /* $AF08: 92 */ maybe_trigger_vblank(2); /* ILLEGAL $92 — skip 1 */
label_AF09:;
    /* $AF09: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_AF0B:;
    /* $AF0B: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_AF0C:;
    /* $AF0C: 27 */ maybe_trigger_vblank(5); { uint16_t a=0xD7; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_AF0E:;
    /* $AF0E: E6 */ maybe_trigger_vblank(5); { uint16_t a=0xE5; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AF10:;
    /* $AF10: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_AF12:;
    /* $AF12: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_AF13:;
    /* $AF13: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0xD9; FLAG_NZ(g_cpu.A);
label_AF15:;
    /* $AF15: BC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0x01BC + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_AF18:;
    /* $AF18: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x02 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_AF1A:;
    /* $AF1A: 27 */ maybe_trigger_vblank(5); { uint16_t a=0xC7; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_AF1C:;
    /* $AF1C: E0 */ maybe_trigger_vblank(2); { int r=g_cpu.X-0xEC; g_cpu.C=(g_cpu.X>=0xEC)?1:0; FLAG_NZ(r&0xFF); }
label_AF1E:;
    /* $AF1E: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_AF20:;
    /* $AF20: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_AF21:;
    /* $AF21: C3 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x2A + g_cpu.X) & 0xFF); uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_AF23:;
    /* $AF23: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_AF5B; }
label_AF25:;
    /* $AF25: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_AF27:;
    /* $AF27: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_AF28:;
    /* $AF28: A4 */ maybe_trigger_vblank(3); g_cpu.Y = nes_read(0x82); FLAG_NZ(g_cpu.Y);
label_AF2A:;
    /* $AF2A: 1A */ maybe_trigger_vblank(2); /* NOP */
label_AF2B:;
    /* $AF2B: 35 */ maybe_trigger_vblank(4); g_cpu.A &= nes_read((0x02 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_AF2D:;
    /* $AF2D: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_AF2F:;
    /* $AF2F: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0xD9 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_AF31:;
    /* $AF31: F7 */ maybe_trigger_vblank(6); { uint16_t a=(0x02 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_AF33:;
    /* $AF33: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_AF34:;
    /* $AF34: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xAF34); return;
label_AF35:;
    /* $AF35: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0xB2 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_AF37:;
    /* $AF37: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { maybe_trigger_vblank(1); goto label_AF3B; }
label_AF39:;
    /* $AF39: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x00 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_AF3B:;
    /* $AF3B: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x97 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_AF3D:;
    /* $AF3D: 9A */ maybe_trigger_vblank(2); g_cpu.S = g_cpu.X;
label_AF3E:;
    /* $AF3E: 04 */ maybe_trigger_vblank(3); (void)nes_read(0x02); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AF40:;
    /* $AF40: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xAF40); return;
label_AF41:;
    /* $AF41: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xAF41); return;
label_AF42:;
    /* $AF42: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xAF42); return;
label_AF43:;
    /* $AF43: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xAF43); return;
label_AF44:;
    /* $AF44: 04 */ maybe_trigger_vblank(3); (void)nes_read(0x02); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AF46:;
    /* $AF46: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xAF46); return;
label_AF47:;
    /* $AF47: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xAF47); return;
label_AF48:;
    /* $AF48: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xAF48); return;
label_AF49:;
    /* $AF49: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xAF49); return;
label_AF4A:;
    /* $AF4A: 04 */ maybe_trigger_vblank(3); (void)nes_read(0x05); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AF4C:;
    /* $AF4C: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xAF4C); return;
label_AF4D:;
    /* $AF4D: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xAF4D); return;
label_AF4E:;
    /* $AF4E: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xAF4E); return;
label_AF4F:;
    /* $AF4F: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xAF4F); return;
label_AF50:;
    /* $AF50: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_AF51:;
    /* $AF51: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_AF53:;
    /* $AF53: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x92 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_AF55:;
    /* $AF55: 27 */ maybe_trigger_vblank(5); { uint16_t a=0x01; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_AF57:;
    /* $AF57: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_AF59:;
    /* $AF59: A4 */ maybe_trigger_vblank(3); g_cpu.Y = nes_read(0x80); FLAG_NZ(g_cpu.Y);
label_AF5B:;
    /* $AF5B: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_AF5D:;
    /* $AF5D: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x85 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_AF5F:;
    /* $AF5F: FE */ maybe_trigger_vblank(7); { uint16_t a=(0x0101 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AF62:;
    /* $AF62: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x96 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_AF64:;
    /* $AF64: FE */ maybe_trigger_vblank(7); { uint16_t a=(0x0101 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AF67:;
    /* $AF67: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0xC9 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_AF69:;
    /* $AF69: BA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.S; FLAG_NZ(g_cpu.X);
label_AF6A:;
    /* $AF6A: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_AF6C:;
    /* $AF6C: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x91 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_AF6E:;
    /* $AF6E: 36 */ maybe_trigger_vblank(6); { uint16_t a=(0x03 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AF70:;
    /* $AF70: 04 */ maybe_trigger_vblank(3); (void)nes_read(0x00); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AF72:;
    /* $AF72: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xAF72); return;
}

void func_8EF9_b8(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8EF9_b8");
#endif
label_8EF9:;
    /* $8EF9: DA */ maybe_trigger_vblank(2); /* NOP */
label_8EFA:;
    /* $8EFA: 8B */ maybe_trigger_vblank(2); /* ILLEGAL $8B — skip 2 */
label_8EFC:;
    /* $8EFC: 1E */ maybe_trigger_vblank(7); { uint16_t a=(0xE863 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8EFF:;
    /* $8EFF: 8B */ maybe_trigger_vblank(2); /* ILLEGAL $8B — skip 2 */
label_8F01:;
    /* $8F01: 2E */ maybe_trigger_vblank(6); { uint16_t a=0x0183; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8F04:;
    /* $8F04: 2A */ maybe_trigger_vblank(2); { uint8_t c=g_cpu.C; g_cpu.C=(g_cpu.A>>7)&1; g_cpu.A=((g_cpu.A<<1)|c)&0xFF; FLAG_NZ(g_cpu.A); }
label_8F05:;
    /* $8F05: E4 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x2F); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8F07:;
    /* $8F07: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8EF9;
    }
label_8F09:;
    /* $8F09: 8F */ maybe_trigger_vblank(4); nes_write(0xCA01, g_cpu.A & g_cpu.X); /* SAX */
label_8F0C:;
    /* $8F0C: FF */ maybe_trigger_vblank(7); { uint16_t a=(0x0107 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_8F0F:;
    /* $8F0F: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x11 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8F11:;
    /* $8F11: 11 */ maybe_trigger_vblank(5); g_cpu.A |= nes_read((nes_read16zp(0xEE) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8F13:;
    /* $8F13: 22 */ maybe_trigger_vblank(2); /* ILLEGAL $22 — skip 1 */
label_8F14:;
    /* $8F14: 0F */ maybe_trigger_vblank(6); { uint16_t a=0xE402; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8F17:;
    /* $8F17: D3 */ maybe_trigger_vblank(8); { uint16_t a=(nes_read16zp(0x00) + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_8F19:;
    /* $8F19: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x44 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8F1B:;
    /* $8F1B: 44 */ maybe_trigger_vblank(3); (void)nes_read(0x25); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8F1D:;
    /* $8F1D: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_8F1E:;
    /* $8F1E: 87 */ maybe_trigger_vblank(3); nes_write(0x00, g_cpu.A & g_cpu.X); /* SAX */
label_8F20:;
    /* $8F20: 07 */ maybe_trigger_vblank(5); { uint16_t a=0x8A; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8F22:;
    /* $8F22: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8F22); return;
}

void func_92F8_b8(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_92F8_b8");
#endif
label_92F8:;
    /* $92F8: 0C */ maybe_trigger_vblank(4); (void)nes_read(0xE40C); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_92FB:;
    /* $92FB: D1 */ maybe_trigger_vblank(5); { uint8_t m=nes_read((nes_read16zp(0x00) + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_92FD:;
    /* $92FD: 30 */ maybe_trigger_vblank(2); if (g_cpu.N) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x12D4), 8); return; }
label_92FF:;
    /* $92FF: 46 */ maybe_trigger_vblank(5); { uint16_t a=0xD6; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_9301:;
    /* $9301: D5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x00 + g_cpu.X) & 0xFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9303:;
    /* $9303: D6 */ maybe_trigger_vblank(6); { uint16_t a=(0x47 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9305:;
    /* $9305: D6 */ maybe_trigger_vblank(6); { uint16_t a=(0xD5 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9307:;
    /* $9307: 8A */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_9308:;
    /* $9308: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x9308); return;
}

void func_B2F8_b8(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B2F8_b8");
#endif
label_B2F8:;
    /* $B2F8: AE */ maybe_trigger_vblank(4); g_cpu.X = nes_read(0xBAFF); FLAG_NZ(g_cpu.X);
label_B2FB:;
    /* $B2FB: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFEF + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B2FE:;
    /* $B2FE: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_B2FF:;
    /* $B2FF: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFBE + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B302:;
    /* $B302: EF */ maybe_trigger_vblank(6); { uint16_t a=0xEEFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B305:;
    /* $B305: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFBA + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B308:;
    /* $B308: EB */ maybe_trigger_vblank(2); { uint8_t m=0xFF; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B30A:;
    /* $B30A: FA */ maybe_trigger_vblank(2); /* NOP */
label_B30B:;
    /* $B30B: FF */ maybe_trigger_vblank(7); { uint16_t a=(0x7FAB + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B30E:;
    /* $B30E: AE */ maybe_trigger_vblank(4); g_cpu.X = nes_read(0x9EFF); FLAG_NZ(g_cpu.X);
label_B311:;
    /* $B311: EF */ maybe_trigger_vblank(6); { uint16_t a=0xFFBF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B314:;
    /* $B314: BA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.S; FLAG_NZ(g_cpu.X);
label_B315:;
    /* $B315: DF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFEA + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_B318:;
    /* $B318: FE */ maybe_trigger_vblank(7); { uint16_t a=(0xABDF + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B31B:;
    /* $B31B: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFAE + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B31E:;
    /* $B31E: 8A */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_B31F:;
    /* $B31F: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFBE + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B322:;
    /* $B322: FE */ maybe_trigger_vblank(7); { uint16_t a=(0xAAFF + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B325:;
    /* $B325: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFAB + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B328:;
    /* $B328: AE */ maybe_trigger_vblank(4); g_cpu.X = nes_read(0xEAFF); FLAG_NZ(g_cpu.X);
label_B32B:;
    /* $B32B: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFFA + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B32E:;
    /* $B32E: BF */ maybe_trigger_vblank(4); g_cpu.A = g_cpu.X = nes_read((0xAAFF + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B331:;
    /* $B331: FB */ maybe_trigger_vblank(7); { uint16_t a=(0xFFFE + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B334:;
    /* $B334: EA */ maybe_trigger_vblank(2); /* NOP */
label_B335:;
    /* $B335: FE */ maybe_trigger_vblank(7); { uint16_t a=(0xFFAA + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B338:;
    /* $B338: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_B339:;
    /* $B339: E7 */ maybe_trigger_vblank(5); { uint16_t a=0xA9; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B33B:;
    /* $B33B: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xDFEE + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B33E:;
    /* $B33E: AB */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.X = 0xFF; FLAG_NZ(g_cpu.A);
label_B340:;
    /* $B340: EB */ maybe_trigger_vblank(2); { uint8_t m=0xFF; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B342:;
    /* $B342: FA */ maybe_trigger_vblank(2); /* NOP */
label_B343:;
    /* $B343: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFAB + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B346:;
    /* $B346: 9F */ maybe_trigger_vblank(5); /* ILLEGAL $9F — skip 3 */
label_B349:;
    /* $B349: 7F */ maybe_trigger_vblank(7); { uint16_t a=(0xEFFA + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B34C:;
    /* $B34C: BA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.S; FLAG_NZ(g_cpu.X);
label_B34D:;
    /* $B34D: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFBF + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B350:;
    /* $B350: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_B351:;
    /* $B351: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFDEA + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B354:;
    /* $B354: EA */ maybe_trigger_vblank(2); /* NOP */
label_B355:;
    /* $B355: 7B */ maybe_trigger_vblank(7); { uint16_t a=(0xFFEA + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B358:;
    /* $B358: 2E */ maybe_trigger_vblank(6); { uint16_t a=0xAEFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B35B:;
    /* $B35B: FD */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFBAB + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B35E:;
    /* $B35E: BA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.S; FLAG_NZ(g_cpu.X);
label_B35F:;
    /* $B35F: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFBB + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B362:;
    /* $B362: BB */ maybe_trigger_vblank(4); /* ILLEGAL $BB — skip 3 */
label_B365:;
    /* $B365: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFBB + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B368:;
    /* $B368: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xBBFF + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B36B:;
    /* $B36B: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFAA + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B36E:;
    /* $B36E: BB */ maybe_trigger_vblank(4); /* ILLEGAL $BB — skip 3 */
label_B371:;
    /* $B371: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFA9 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B374:;
    /* $B374: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_B375:;
    /* $B375: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFFF + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B378:;
    /* $B378: BB */ maybe_trigger_vblank(4); /* ILLEGAL $BB — skip 3 */
label_B37B:;
    /* $B37B: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFBC + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B37E:;
    /* $B37E: B3 */ maybe_trigger_vblank(5); g_cpu.A = g_cpu.X = nes_read((nes_read16zp(0xFF) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B380:;
    /* $B380: AB */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.X = 0xFF; FLAG_NZ(g_cpu.A);
label_B382:;
    /* $B382: BE */ maybe_trigger_vblank(4); g_cpu.X = nes_read((0xFFFF + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.X);
label_B385:;
    /* $B385: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFFA + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B388:;
    /* $B388: F3 */ maybe_trigger_vblank(8); { uint16_t a=(nes_read16zp(0xFF) + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B38A:;
    /* $B38A: EF */ maybe_trigger_vblank(6); { uint16_t a=0xBEFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B38D:;
    /* $B38D: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFEE + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B390:;
    /* $B390: BA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.S; FLAG_NZ(g_cpu.X);
label_B391:;
    /* $B391: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFAA + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B394:;
    /* $B394: BF */ maybe_trigger_vblank(4); g_cpu.A = g_cpu.X = nes_read((0xBBFF + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B397:;
    /* $B397: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFBB + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B39A:;
    /* $B39A: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xEF; FLAG_NZ(g_cpu.A);
label_B39C:;
    /* $B39C: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xFF; FLAG_NZ(g_cpu.X);
label_B39E:;
    /* $B39E: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xFF; FLAG_NZ(g_cpu.X);
label_B3A0:;
    /* $B3A0: FB */ maybe_trigger_vblank(7); { uint16_t a=(0xBBFF + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B3A3:;
    /* $B3A3: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFEB + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B3A6:;
    /* $B3A6: FE */ maybe_trigger_vblank(7); { uint16_t a=(0xBEFF + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B3A9:;
    /* $B3A9: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFEA + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B3AC:;
    /* $B3AC: DB */ maybe_trigger_vblank(7); { uint16_t a=(0x6BFF + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_B3AF:;
    /* $B3AF: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFAB + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B3B2:;
    /* $B3B2: AB */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.X = 0xFF; FLAG_NZ(g_cpu.A);
label_B3B4:;
    /* $B3B4: AB */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.X = 0xFF; FLAG_NZ(g_cpu.A);
label_B3B6:;
    /* $B3B6: AF */ maybe_trigger_vblank(4); g_cpu.A = g_cpu.X = nes_read(0xFAFF); FLAG_NZ(g_cpu.A);
label_B3B9:;
    /* $B3B9: 7F */ maybe_trigger_vblank(7); { uint16_t a=(0x7EA7 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B3BC:;
    /* $B3BC: BA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.S; FLAG_NZ(g_cpu.X);
label_B3BD:;
    /* $B3BD: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xBFAA + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B3C0:;
    /* $B3C0: BF */ maybe_trigger_vblank(4); g_cpu.A = g_cpu.X = nes_read((0xDFFE + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B3C3:;
    /* $B3C3: DF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFEF + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_B3C6:;
    /* $B3C6: DB */ maybe_trigger_vblank(7); { uint16_t a=(0xAFFF + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_B3C9:;
    /* $B3C9: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFBA + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B3CC:;
    /* $B3CC: AF */ maybe_trigger_vblank(4); g_cpu.A = g_cpu.X = nes_read(0xBAFF); FLAG_NZ(g_cpu.A);
label_B3CF:;
    /* $B3CF: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFA6 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B3D2:;
    /* $B3D2: FE */ maybe_trigger_vblank(7); { uint16_t a=(0xAAFF + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B3D5:;
    /* $B3D5: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFEEB + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B3D8:;
    /* $B3D8: AE */ maybe_trigger_vblank(4); g_cpu.X = nes_read(0xAAFF); FLAG_NZ(g_cpu.X);
label_B3DB:;
    /* $B3DB: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFF9A + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B3DE:;
    /* $B3DE: FA */ maybe_trigger_vblank(2); /* NOP */
label_B3DF:;
    /* $B3DF: 7F */ maybe_trigger_vblank(7); { uint16_t a=(0xFFBE + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B3E2:;
    /* $B3E2: FB */ maybe_trigger_vblank(7); { uint16_t a=(0xAB7F + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B3E5:;
    /* $B3E5: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFBF + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B3E8:;
    /* $B3E8: BA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.S; FLAG_NZ(g_cpu.X);
label_B3E9:;
    /* $B3E9: EF */ maybe_trigger_vblank(6); { uint16_t a=0xFFA6; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B3EC:;
    /* $B3EC: FB */ maybe_trigger_vblank(7); { uint16_t a=(0xFEFF + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B3EF:;
    /* $B3EF: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFAA + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B3F2:;
    /* $B3F2: FA */ maybe_trigger_vblank(2); /* NOP */
label_B3F3:;
    /* $B3F3: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFEAB + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B3F6:;
    /* $B3F6: EF */ maybe_trigger_vblank(6); { uint16_t a=0xAFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B3F9:;
    /* $B3F9: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFBAE + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B3FC:;
    /* $B3FC: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_B3FD:;
    /* $B3FD: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFFF + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B400:;
    /* $B400: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFF7D + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B403:;
    /* $B403: 75 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFF + g_cpu.X) & 0xFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B405:;
    /* $B405: 75 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xEF + g_cpu.X) & 0xFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B407:;
    /* $B407: 5D */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0x55FF + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B40A:;
    /* $B40A: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFDF7 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B40D:;
    /* $B40D: FD */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xF7FF + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B410:;
    /* $B410: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFF7D + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B413:;
    /* $B413: 55 */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0xFF + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_B415:;
    /* $B415: DE */ maybe_trigger_vblank(7); { uint16_t a=(0x7DCF + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B418:;
    /* $B418: BE */ maybe_trigger_vblank(4); g_cpu.X = nes_read((0xFF76 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.X);
label_B41B:;
    /* $B41B: D7 */ maybe_trigger_vblank(6); { uint16_t a=(0xFD + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_B41D:;
    /* $B41D: D7 */ maybe_trigger_vblank(6); { uint16_t a=(0xFF + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_B41F:;
    /* $B41F: 5F */ maybe_trigger_vblank(7); { uint16_t a=(0xDFFF + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_B422:;
    /* $B422: BF */ maybe_trigger_vblank(4); g_cpu.A = g_cpu.X = nes_read((0xF6D3 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B425:;
    /* $B425: 97 */ maybe_trigger_vblank(4); nes_write((0xFF + g_cpu.Y) & 0xFF, g_cpu.A & g_cpu.X); /* SAX */
label_B427:;
    /* $B427: FF */ maybe_trigger_vblank(7); { uint16_t a=(0x5DF7 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B42A:;
    /* $B42A: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFDF + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B42D:;
    /* $B42D: BF */ maybe_trigger_vblank(4); g_cpu.A = g_cpu.X = nes_read((0x7DFF + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B430:;
    /* $B430: DF */ maybe_trigger_vblank(7); { uint16_t a=(0xFF55 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_B433:;
    /* $B433: 15 */ maybe_trigger_vblank(4); g_cpu.A |= nes_read((0xFF + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_B435:;
    /* $B435: 9F */ maybe_trigger_vblank(5); /* ILLEGAL $9F — skip 3 */
label_B438:;
    /* $B438: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xBF57 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B43B:;
    /* $B43B: 55 */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0xFF + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_B43D:;
    /* $B43D: F8 */ maybe_trigger_vblank(2); g_cpu.D = 1;
label_B43E:;
    /* $B43E: 7F */ maybe_trigger_vblank(7); { uint16_t a=(0xFF77 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B441:;
    /* $B441: 1F */ maybe_trigger_vblank(7); { uint16_t a=(0x77FF + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_B444:;
    /* $B444: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFF57 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B447:;
    /* $B447: 75 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFF + g_cpu.X) & 0xFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B449:;
    /* $B449: 5F */ maybe_trigger_vblank(7); { uint16_t a=(0x57FF + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_B44C:;
    /* $B44C: FE */ maybe_trigger_vblank(7); { uint16_t a=(0xFDF7 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B44F:;
    /* $B44F: 77 */ maybe_trigger_vblank(6); { uint16_t a=(0xFD + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B451:;
    /* $B451: 7D */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x6FFF + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B454:;
    /* $B454: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xBF57 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B457:;
    /* $B457: D5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFE + g_cpu.X) & 0xFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_B459:;
    /* $B459: 6D */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x55EF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B45C:;
    /* $B45C: FF */ maybe_trigger_vblank(7); { uint16_t a=(0x7F5D + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B45F:;
    /* $B45F: 77 */ maybe_trigger_vblank(6); { uint16_t a=(0xFF + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B461:;
    /* $B461: 5F */ maybe_trigger_vblank(7); { uint16_t a=(0x557F + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_B464:;
    /* $B464: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xF55D + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B467:;
    /* $B467: 5F */ maybe_trigger_vblank(7); { uint16_t a=(0xD7DF + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_B46A:;
    /* $B46A: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFD5 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B46D:;
    /* $B46D: 7D */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x57FF + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B470:;
    /* $B470: FE */ maybe_trigger_vblank(7); { uint16_t a=(0xFF77 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B473:;
    /* $B473: 5F */ maybe_trigger_vblank(7); { uint16_t a=(0xD5EE + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_B476:;
    /* $B476: F7 */ maybe_trigger_vblank(6); { uint16_t a=(0xF5 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B478:;
    /* $B478: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFF56 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B47B:;
    /* $B47B: 77 */ maybe_trigger_vblank(6); { uint16_t a=(0xFF + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B47D:;
    /* $B47D: 5F */ maybe_trigger_vblank(7); { uint16_t a=(0xF7FF + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_B480:;
    /* $B480: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFFD + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B483:;
    /* $B483: 5D */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0xFDFF + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B486:;
    /* $B486: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFFF + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B489:;
    /* $B489: DD */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x55FF + g_cpu.X) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_B48C:;
    /* $B48C: FB */ maybe_trigger_vblank(7); { uint16_t a=(0xFFF7 + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B48F:;
    /* $B48F: D5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFF + g_cpu.X) & 0xFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_B491:;
    /* $B491: 71 */ maybe_trigger_vblank(5); { uint8_t m=nes_read((nes_read16zp(0xFF) + g_cpu.Y) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B493:;
    /* $B493: 57 */ maybe_trigger_vblank(6); { uint16_t a=(0xFD + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_B495:;
    /* $B495: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFDDF + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B498:;
    /* $B498: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xDB7D + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B49B:;
    /* $B49B: 75 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFF + g_cpu.X) & 0xFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B49D:;
    /* $B49D: 49 */ maybe_trigger_vblank(2); g_cpu.A ^= 0xFF; FLAG_NZ(g_cpu.A);
label_B49F:;
    /* $B49F: 5D */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0xFD7F + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B4A2:;
    /* $B4A2: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFDD + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B4A5:;
    /* $B4A5: 7F */ maybe_trigger_vblank(7); { uint16_t a=(0xD6FF + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B4A8:;
    /* $B4A8: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFDD + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B4AB:;
    /* $B4AB: C5 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0xFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_B4AD:;
    /* $B4AD: 55 */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0xFF + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_B4AF:;
    /* $B4AF: FD */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xDDFF + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B4B2:;
    /* $B4B2: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFF77 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B4B5:;
    /* $B4B5: 44 */ maybe_trigger_vblank(3); (void)nes_read(0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_B4B7:;
    /* $B4B7: 79 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x55FF + g_cpu.Y) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B4BA:;
    /* $B4BA: FF */ maybe_trigger_vblank(7); { uint16_t a=(0x7DFD + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B4BD:;
    /* $B4BD: DD */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x5FFF + g_cpu.X) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_B4C0:;
    /* $B4C0: EF */ maybe_trigger_vblank(6); { uint16_t a=0xFF9F; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B4C3:;
    /* $B4C3: 7B */ maybe_trigger_vblank(7); { uint16_t a=(0xDFFF + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B4C6:;
    /* $B4C6: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFF7D + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B4C9:;
    /* $B4C9: DD */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x7DFF + g_cpu.X) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_B4CC:;
    /* $B4CC: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFB5 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B4CF:;
    /* $B4CF: 75 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFF + g_cpu.X) & 0xFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B4D1:;
    /* $B4D1: D7 */ maybe_trigger_vblank(6); { uint16_t a=(0xFF + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_B4D3:;
    /* $B4D3: 77 */ maybe_trigger_vblank(6); { uint16_t a=(0xFF + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B4D5:;
    /* $B4D5: 75 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x7F + g_cpu.X) & 0xFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B4D7:;
    /* $B4D7: 77 */ maybe_trigger_vblank(6); { uint16_t a=(0xFF + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B4D9:;
    /* $B4D9: F5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFE + g_cpu.X) & 0xFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B4DB:;
    /* $B4DB: 5F */ maybe_trigger_vblank(7); { uint16_t a=(0xFFFD + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_B4DE:;
    /* $B4DE: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFF7 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B4E1:;
    /* $B4E1: D7 */ maybe_trigger_vblank(6); { uint16_t a=(0xFF + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_B4E3:;
    /* $B4E3: 5D */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0x57FF + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B4E6:;
    /* $B4E6: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFD75 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B4E9:;
    /* $B4E9: 75 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFF + g_cpu.X) & 0xFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B4EB:;
    /* $B4EB: D5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x6E + g_cpu.X) & 0xFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_B4ED:;
    /* $B4ED: DD */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xD7BF + g_cpu.X) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_B4F0:;
    /* $B4F0: F7 */ maybe_trigger_vblank(6); { uint16_t a=(0xFD + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B4F2:;
    /* $B4F2: FD */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xF65D + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B4F5:;
    /* $B4F5: 51 */ maybe_trigger_vblank(5); g_cpu.A ^= nes_read((nes_read16zp(0xFF) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B4F7:;
    /* $B4F7: E5 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0xFB); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B4F9:;
    /* $B4F9: 77 */ maybe_trigger_vblank(6); { uint16_t a=(0xFF + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B4FB:;
    /* $B4FB: 57 */ maybe_trigger_vblank(6); { uint16_t a=(0xEF + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_B4FD:;
    /* $B4FD: 57 */ maybe_trigger_vblank(6); { uint16_t a=(0xFB + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_B4FF:;
    /* $B4FF: D5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFF + g_cpu.X) & 0xFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_B501:;
    /* $B501: DD */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xF5BF + g_cpu.X) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_B504:;
    /* $B504: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xF75D + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B507:;
    /* $B507: 5F */ maybe_trigger_vblank(7); { uint16_t a=(0xFCFF + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_B50A:;
    /* $B50A: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFD5 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B50D:;
    /* $B50D: C5 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0xFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_B50F:;
    /* $B50F: 97 */ maybe_trigger_vblank(4); nes_write((0xFF + g_cpu.Y) & 0xFF, g_cpu.A & g_cpu.X); /* SAX */
label_B511:;
    /* $B511: 7D */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x5FFF + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B514:;
    /* $B514: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xEFF7 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B517:;
    /* $B517: 75 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFF + g_cpu.X) & 0xFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B519:;
    /* $B519: 95 */ maybe_trigger_vblank(4); nes_write((0xDF + g_cpu.X) & 0xFF, g_cpu.A);
label_B51B:;
    /* $B51B: 5F */ maybe_trigger_vblank(7); { uint16_t a=(0x5DDF + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_B51E:;
    /* $B51E: 7B */ maybe_trigger_vblank(7); { uint16_t a=(0xFFFD + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B521:;
    /* $B521: F5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFF + g_cpu.X) & 0xFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B523:;
    /* $B523: 75 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFF + g_cpu.X) & 0xFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B525:;
    /* $B525: D5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFF + g_cpu.X) & 0xFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_B527:;
    /* $B527: 5D */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0xD5FF + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B52A:;
    /* $B52A: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFFD + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B52D:;
    /* $B52D: 5F */ maybe_trigger_vblank(7); { uint16_t a=(0xD5FF + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_B530:;
    /* $B530: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFF7F + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B533:;
    /* $B533: DD */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x5FF7 + g_cpu.X) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_B536:;
    /* $B536: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFF55 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B539:;
    /* $B539: D5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFF + g_cpu.X) & 0xFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_B53B:;
    /* $B53B: F7 */ maybe_trigger_vblank(6); { uint16_t a=(0xFF + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B53D:;
    /* $B53D: F7 */ maybe_trigger_vblank(6); { uint16_t a=(0xFF + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B53F:;
    /* $B53F: 77 */ maybe_trigger_vblank(6); { uint16_t a=(0xDF + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B541:;
    /* $B541: F7 */ maybe_trigger_vblank(6); { uint16_t a=(0xEF + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B543:;
    /* $B543: D7 */ maybe_trigger_vblank(6); { uint16_t a=(0xFF + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_B545:;
    /* $B545: 57 */ maybe_trigger_vblank(6); { uint16_t a=(0xDE + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_B547:;
    /* $B547: 5F */ maybe_trigger_vblank(7); { uint16_t a=(0x4D7F + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_B54A:;
    /* $B54A: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFFD + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B54D:;
    /* $B54D: D7 */ maybe_trigger_vblank(6); { uint16_t a=(0xFF + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_B54F:;
    /* $B54F: F7 */ maybe_trigger_vblank(6); { uint16_t a=(0xFB + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B551:;
    /* $B551: 65 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0xFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B553:;
    /* $B553: 7F */ maybe_trigger_vblank(7); { uint16_t a=(0xDD7F + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B556:;
    /* $B556: F7 */ maybe_trigger_vblank(6); { uint16_t a=(0x5D + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B558:;
    /* $B558: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFF5D + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B55B:;
    /* $B55B: 5D */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0xD5FF + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B55E:;
    /* $B55E: ED */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0xFF55); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B561:;
    /* $B561: D5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFF + g_cpu.X) & 0xFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_B563:;
    /* $B563: D5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFF + g_cpu.X) & 0xFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_B565:;
    /* $B565: D5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFF + g_cpu.X) & 0xFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_B567:;
    /* $B567: 5D */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0x56FF + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B56A:;
    /* $B56A: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFDD + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B56D:;
    /* $B56D: D5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xBF + g_cpu.X) & 0xFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_B56F:;
    /* $B56F: 5E */ maybe_trigger_vblank(7); { uint16_t a=(0x51FF + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_B572:;
    /* $B572: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xB57D + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B575:;
    /* $B575: 7D */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x57FF + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B578:;
    /* $B578: BF */ maybe_trigger_vblank(4); g_cpu.A = g_cpu.X = nes_read((0xEDF7 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B57B:;
    /* $B57B: 57 */ maybe_trigger_vblank(6); { uint16_t a=(0xFF + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_B57D:;
    /* $B57D: 55 */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0xFF + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_B57F:;
    /* $B57F: 56 */ maybe_trigger_vblank(6); { uint16_t a=(0xFF + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_B581:;
    /* $B581: 75 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFF + g_cpu.X) & 0xFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B583:;
    /* $B583: DD */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x57FF + g_cpu.X) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_B586:;
    /* $B586: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFF7F + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B589:;
    /* $B589: DB */ maybe_trigger_vblank(7); { uint16_t a=(0xF7FF + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_B58C:;
    /* $B58C: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xF75D + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B58F:;
    /* $B58F: 55 */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0xFF + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_B591:;
    /* $B591: 4F */ maybe_trigger_vblank(6); { uint16_t a=0x44FF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_B594:;
    /* $B594: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xEFF5 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B597:;
    /* $B597: 5D */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0x77FF + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B59A:;
    /* $B59A: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xF7D5 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B59D:;
    /* $B59D: DF */ maybe_trigger_vblank(7); { uint16_t a=(0x5FFF + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_B5A0:;
    /* $B5A0: FB */ maybe_trigger_vblank(7); { uint16_t a=(0xFF55 + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B5A3:;
    /* $B5A3: 55 */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0xF7 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_B5A5:;
    /* $B5A5: F6 */ maybe_trigger_vblank(6); { uint16_t a=(0xBF + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B5A7:;
    /* $B5A7: D7 */ maybe_trigger_vblank(6); { uint16_t a=(0xFF + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_B5A9:;
    /* $B5A9: F5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFF + g_cpu.X) & 0xFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B5AB:;
    /* $B5AB: 57 */ maybe_trigger_vblank(6); { uint16_t a=(0xFF + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_B5AD:;
    /* $B5AD: 57 */ maybe_trigger_vblank(6); { uint16_t a=(0xFF + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_B5AF:;
    /* $B5AF: DD */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x7FFF + g_cpu.X) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_B5B2:;
    /* $B5B2: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFFF + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B5B5:;
    /* $B5B5: 5F */ maybe_trigger_vblank(7); { uint16_t a=(0xF7F7 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_B5B8:;
    /* $B5B8: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFDF + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B5BB:;
    /* $B5BB: 35 */ maybe_trigger_vblank(4); g_cpu.A &= nes_read((0xDF + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_B5BD:;
    /* $B5BD: 5F */ maybe_trigger_vblank(7); { uint16_t a=(0x57FF + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_B5C0:;
    /* $B5C0: BF */ maybe_trigger_vblank(4); g_cpu.A = g_cpu.X = nes_read((0xFF5D + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B5C3:;
    /* $B5C3: DF */ maybe_trigger_vblank(7); { uint16_t a=(0x5DFF + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_B5C6:;
    /* $B5C6: FE */ maybe_trigger_vblank(7); { uint16_t a=(0xF7F7 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B5C9:;
    /* $B5C9: 55 */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0xFF + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_B5CB:;
    /* $B5CB: DF */ maybe_trigger_vblank(7); { uint16_t a=(0x55FF + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_B5CE:;
    /* $B5CE: BF */ maybe_trigger_vblank(4); g_cpu.A = g_cpu.X = nes_read((0xFFF7 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B5D1:;
    /* $B5D1: D7 */ maybe_trigger_vblank(6); { uint16_t a=(0xFF + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_B5D3:;
    /* $B5D3: F5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFF + g_cpu.X) & 0xFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B5D5:;
    /* $B5D5: 75 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFF + g_cpu.X) & 0xFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B5D7:;
    /* $B5D7: 5D */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0xFDFF + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B5DA:;
    /* $B5DA: FD */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFF5D + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B5DD:;
    /* $B5DD: DD */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x75FF + g_cpu.X) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_B5E0:;
    /* $B5E0: FD */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFFF7 + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B5E3:;
    /* $B5E3: 5D */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0x577F + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B5E6:;
    /* $B5E6: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFD5 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B5E9:;
    /* $B5E9: 57 */ maybe_trigger_vblank(6); { uint16_t a=(0xFF + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_B5EB:;
    /* $B5EB: 7F */ maybe_trigger_vblank(7); { uint16_t a=(0x55FF + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B5EE:;
    /* $B5EE: BF */ maybe_trigger_vblank(4); g_cpu.A = g_cpu.X = nes_read((0xFB77 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B5F1:;
    /* $B5F1: D9 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x77FF + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_B5F4:;
    /* $B5F4: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xEBFF + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B5F7:;
    /* $B5F7: 77 */ maybe_trigger_vblank(6); { uint16_t a=(0xFF + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B5F9:;
    /* $B5F9: 55 */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0x7F + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_B5FB:;
    /* $B5FB: 55 */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0xFF + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_B5FD:;
    /* $B5FD: DF */ maybe_trigger_vblank(7); { uint16_t a=(0xBFFF + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_B600:;
    /* $B600: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFD7 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B603:;
    /* $B603: 65 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0xFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B605:;
    /* $B605: D9 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFD7D + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_B608:;
    /* $B608: EF */ maybe_trigger_vblank(6); { uint16_t a=0xBFF5; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B60B:;
    /* $B60B: 57 */ maybe_trigger_vblank(6); { uint16_t a=(0xFF + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_B60D:;
    /* $B60D: 75 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFE + g_cpu.X) & 0xFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B60F:;
    /* $B60F: C5 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0xFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_B611:;
    /* $B611: 55 */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0xFF + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_B613:;
    /* $B613: 45 */ maybe_trigger_vblank(3); g_cpu.A ^= nes_read(0xFF); FLAG_NZ(g_cpu.A);
label_B615:;
    /* $B615: D5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFF + g_cpu.X) & 0xFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_B617:;
    /* $B617: D5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x7F + g_cpu.X) & 0xFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_B619:;
    /* $B619: DF */ maybe_trigger_vblank(7); { uint16_t a=(0x5DFF + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_B61C:;
    /* $B61C: FB */ maybe_trigger_vblank(7); { uint16_t a=(0xFF7F + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B61F:;
    /* $B61F: 1D */ maybe_trigger_vblank(4); g_cpu.A |= nes_read((0x1FFF + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B622:;
    /* $B622: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFF5D + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B625:;
    /* $B625: D5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFF + g_cpu.X) & 0xFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_B627:;
    /* $B627: 7D */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFDFF + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B62A:;
    /* $B62A: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFF55 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B62D:;
    /* $B62D: 75 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFF + g_cpu.X) & 0xFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B62F:;
    /* $B62F: 57 */ maybe_trigger_vblank(6); { uint16_t a=(0xFF + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_B631:;
    /* $B631: DF */ maybe_trigger_vblank(7); { uint16_t a=(0xDDFF + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_B634:;
    /* $B634: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFF75 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B637:;
    /* $B637: DF */ maybe_trigger_vblank(7); { uint16_t a=(0xEDDF + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_B63A:;
    /* $B63A: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFB6 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B63D:;
    /* $B63D: F5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFF + g_cpu.X) & 0xFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B63F:;
    /* $B63F: DF */ maybe_trigger_vblank(7); { uint16_t a=(0x57FF + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_B642:;
    /* $B642: FB */ maybe_trigger_vblank(7); { uint16_t a=(0xFF57 + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B645:;
    /* $B645: F5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFF + g_cpu.X) & 0xFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B647:;
    /* $B647: DF */ maybe_trigger_vblank(7); { uint16_t a=(0x95FF + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_B64A:;
    /* $B64A: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFB5 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B64D:;
    /* $B64D: 7D */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xD5FF + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B650:;
    /* $B650: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFD5 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B653:;
    /* $B653: 75 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xBF + g_cpu.X) & 0xFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B655:;
    /* $B655: D7 */ maybe_trigger_vblank(6); { uint16_t a=(0xFF + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_B657:;
    /* $B657: 57 */ maybe_trigger_vblank(6); { uint16_t a=(0xFF + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_B659:;
    /* $B659: 57 */ maybe_trigger_vblank(6); { uint16_t a=(0xFF + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_B65B:;
    /* $B65B: DD */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x55FF + g_cpu.X) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_B65E:;
    /* $B65E: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFF57 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B661:;
    /* $B661: F5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFD + g_cpu.X) & 0xFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B663:;
    /* $B663: 71 */ maybe_trigger_vblank(5); { uint8_t m=nes_read((nes_read16zp(0xFF) + g_cpu.Y) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B665:;
    /* $B665: F5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFF + g_cpu.X) & 0xFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B667:;
    /* $B667: 7F */ maybe_trigger_vblank(7); { uint16_t a=(0x75FD + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B66A:;
    /* $B66A: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFF75 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B66D:;
    /* $B66D: 5D */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0xD5FF + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B670:;
    /* $B670: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFF5D + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B673:;
    /* $B673: 75 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFF + g_cpu.X) & 0xFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B675:;
    /* $B675: D5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xBF + g_cpu.X) & 0xFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_B677:;
    /* $B677: 75 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xDF + g_cpu.X) & 0xFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B679:;
    /* $B679: D7 */ maybe_trigger_vblank(6); { uint16_t a=(0xFF + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_B67B:;
    /* $B67B: F7 */ maybe_trigger_vblank(6); { uint16_t a=(0xFF + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B67D:;
    /* $B67D: D7 */ maybe_trigger_vblank(6); { uint16_t a=(0x7F + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_B67F:;
    /* $B67F: F5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFF + g_cpu.X) & 0xFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B681:;
    /* $B681: D7 */ maybe_trigger_vblank(6); { uint16_t a=(0xFF + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_B683:;
    /* $B683: 75 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFF + g_cpu.X) & 0xFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B685:;
    /* $B685: D5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFF + g_cpu.X) & 0xFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_B687:;
    /* $B687: 75 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xBF + g_cpu.X) & 0xFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B689:;
    /* $B689: D5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFF + g_cpu.X) & 0xFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_B68B:;
    /* $B68B: 5D */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0x71FF + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B68E:;
    /* $B68E: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xBFF5 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B691:;
    /* $B691: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xF5FF + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B694:;
    /* $B694: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFB1D + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B697:;
    /* $B697: 75 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFF + g_cpu.X) & 0xFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B699:;
    /* $B699: 4D */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read(0x57FF); FLAG_NZ(g_cpu.A);
label_B69C:;
    /* $B69C: FF */ maybe_trigger_vblank(7); { uint16_t a=(0x7FDD + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B69F:;
    /* $B69F: 55 */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0xFF + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_B6A1:;
    /* $B6A1: D7 */ maybe_trigger_vblank(6); { uint16_t a=(0xFB + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_B6A3:;
    /* $B6A3: FD */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x75FF + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B6A6:;
    /* $B6A6: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFF5D + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B6A9:;
    /* $B6A9: 73 */ maybe_trigger_vblank(8); { uint16_t a=(nes_read16zp(0xFF) + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B6AB:;
    /* $B6AB: 5D */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0x51FF + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B6AE:;
    /* $B6AE: EF */ maybe_trigger_vblank(6); { uint16_t a=0xFF5F; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B6B1:;
    /* $B6B1: 7D */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x5DF7 + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B6B4:;
    /* $B6B4: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFF77 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B6B7:;
    /* $B6B7: 75 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFF + g_cpu.X) & 0xFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B6B9:;
    /* $B6B9: 57 */ maybe_trigger_vblank(6); { uint16_t a=(0xFF + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_B6BB:;
    /* $B6BB: FC */ maybe_trigger_vblank(4); (void)nes_read((0x557E + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_B6BE:;
    /* $B6BE: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xBF5D + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B6C1:;
    /* $B6C1: 5B */ maybe_trigger_vblank(7); { uint16_t a=(0xDFBF + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_B6C4:;
    /* $B6C4: F3 */ maybe_trigger_vblank(8); { uint16_t a=(nes_read16zp(0x5F) + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B6C6:;
    /* $B6C6: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFF55 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B6C9:;
    /* $B6C9: DB */ maybe_trigger_vblank(7); { uint16_t a=(0x55FF + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_B6CC:;
    /* $B6CC: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xBFDF + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B6CF:;
    /* $B6CF: D5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFF + g_cpu.X) & 0xFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_B6D1:;
    /* $B6D1: 55 */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0xFF + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_B6D3:;
    /* $B6D3: F7 */ maybe_trigger_vblank(6); { uint16_t a=(0xFE + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B6D5:;
    /* $B6D5: FF */ maybe_trigger_vblank(7); { uint16_t a=(0x57FF + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B6D8:;
    /* $B6D8: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFF7 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B6DB:;
    /* $B6DB: 7F */ maybe_trigger_vblank(7); { uint16_t a=(0xCBFF + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B6DE:;
    /* $B6DE: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFBD4 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B6E1:;
    /* $B6E1: FD */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x797F + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B6E4:;
    /* $B6E4: FD */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFD57 + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B6E7:;
    /* $B6E7: 55 */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0x6E + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_B6E9:;
    /* $B6E9: F5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFF + g_cpu.X) & 0xFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B6EB:;
    /* $B6EB: D5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xBF + g_cpu.X) & 0xFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_B6ED:;
    /* $B6ED: 37 */ maybe_trigger_vblank(6); { uint16_t a=(0xFF + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_B6EF:;
    /* $B6EF: 75 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFF + g_cpu.X) & 0xFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B6F1:;
    /* $B6F1: 77 */ maybe_trigger_vblank(6); { uint16_t a=(0xFF + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B6F3:;
    /* $B6F3: FD */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xDDFD + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B6F6:;
    /* $B6F6: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFDD + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B6F9:;
    /* $B6F9: F5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFD + g_cpu.X) & 0xFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B6FB:;
    /* $B6FB: 5F */ maybe_trigger_vblank(7); { uint16_t a=(0xF5FF + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_B6FE:;
    /* $B6FE: FD */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFF5F + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B701:;
    /* $B701: D7 */ maybe_trigger_vblank(6); { uint16_t a=(0xFF + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_B703:;
    /* $B703: 3D */ maybe_trigger_vblank(4); g_cpu.A &= nes_read((0xFFFF + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B706:;
    /* $B706: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFB5D + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B709:;
    /* $B709: DF */ maybe_trigger_vblank(7); { uint16_t a=(0x57FF + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_B70C:;
    /* $B70C: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xF7DD + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B70F:;
    /* $B70F: 55 */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0xFF + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_B711:;
    /* $B711: F5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFF + g_cpu.X) & 0xFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B713:;
    /* $B713: F5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xF6 + g_cpu.X) & 0xFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B715:;
    /* $B715: 9F */ maybe_trigger_vblank(5); /* ILLEGAL $9F — skip 3 */
label_B718:;
    /* $B718: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFF7D + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B71B:;
    /* $B71B: 57 */ maybe_trigger_vblank(6); { uint16_t a=(0xFD + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_B71D:;
    /* $B71D: 57 */ maybe_trigger_vblank(6); { uint16_t a=(0xFF + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_B71F:;
    /* $B71F: 5F */ maybe_trigger_vblank(7); { uint16_t a=(0xDFFF + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_B722:;
    /* $B722: BF */ maybe_trigger_vblank(4); g_cpu.A = g_cpu.X = nes_read((0xFF75 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B725:;
    /* $B725: 57 */ maybe_trigger_vblank(6); { uint16_t a=(0xFF + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_B727:;
    /* $B727: 77 */ maybe_trigger_vblank(6); { uint16_t a=(0xFF + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B729:;
    /* $B729: 57 */ maybe_trigger_vblank(6); { uint16_t a=(0xFF + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_B72B:;
    /* $B72B: 75 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x77 + g_cpu.X) & 0xFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B72D:;
    /* $B72D: 55 */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0xFF + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_B72F:;
    /* $B72F: FF */ maybe_trigger_vblank(7); { uint16_t a=(0x5FFF + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B732:;
    /* $B732: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFD5 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B735:;
    /* $B735: 5E */ maybe_trigger_vblank(7); { uint16_t a=(0xF5FF + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_B738:;
    /* $B738: FE */ maybe_trigger_vblank(7); { uint16_t a=(0xEFD7 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B73B:;
    /* $B73B: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFFF + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B73E:;
    /* $B73E: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFF5D + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B741:;
    /* $B741: 15 */ maybe_trigger_vblank(4); g_cpu.A |= nes_read((0xFF + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_B743:;
    /* $B743: 77 */ maybe_trigger_vblank(6); { uint16_t a=(0xFF + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B745:;
    /* $B745: 55 */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0xFF + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_B747:;
    /* $B747: 55 */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0xFF + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_B749:;
    /* $B749: 7D */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x3FFF + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B74C:;
    /* $B74C: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFF7D + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B74F:;
    /* $B74F: 57 */ maybe_trigger_vblank(6); { uint16_t a=(0xFF + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_B751:;
    /* $B751: F7 */ maybe_trigger_vblank(6); { uint16_t a=(0xFF + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B753:;
    /* $B753: 59 */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0xD7FF + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B756:;
    /* $B756: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFF75 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B759:;
    /* $B759: CD */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x5DFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_B75C:;
    /* $B75C: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xEFDF + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B75F:;
    /* $B75F: 5F */ maybe_trigger_vblank(7); { uint16_t a=(0x55FF + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_B762:;
    /* $B762: 7F */ maybe_trigger_vblank(7); { uint16_t a=(0xFF7F + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B765:;
    /* $B765: D7 */ maybe_trigger_vblank(6); { uint16_t a=(0xFF + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_B767:;
    /* $B767: 5D */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0xF5FF + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B76A:;
    /* $B76A: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFF7 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B76D:;
    /* $B76D: 77 */ maybe_trigger_vblank(6); { uint16_t a=(0xFF + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B76F:;
    /* $B76F: D7 */ maybe_trigger_vblank(6); { uint16_t a=(0xFF + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_B771:;
    /* $B771: 55 */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0xBB + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_B773:;
    /* $B773: 5D */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0xBDFF + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B776:;
    /* $B776: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFF71 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B779:;
    /* $B779: 5F */ maybe_trigger_vblank(7); { uint16_t a=(0x57FF + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_B77C:;
    /* $B77C: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFF57 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B77F:;
    /* $B77F: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xD5FF + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B782:;
    /* $B782: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFF5D + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B785:;
    /* $B785: FF */ maybe_trigger_vblank(7); { uint16_t a=(0x55FF + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B788:;
    /* $B788: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFB7E + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B78B:;
    /* $B78B: 77 */ maybe_trigger_vblank(6); { uint16_t a=(0x7F + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B78D:;
    /* $B78D: 75 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFF + g_cpu.X) & 0xFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B78F:;
    /* $B78F: DF */ maybe_trigger_vblank(7); { uint16_t a=(0x5FFF + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_B792:;
    /* $B792: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFF7 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B795:;
    /* $B795: F5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFF + g_cpu.X) & 0xFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B797:;
    /* $B797: D5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFF + g_cpu.X) & 0xFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_B799:;
    /* $B799: 5D */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0x75FF + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B79C:;
    /* $B79C: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFF7 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B79F:;
    /* $B79F: 56 */ maybe_trigger_vblank(6); { uint16_t a=(0xFF + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_B7A1:;
    /* $B7A1: D1 */ maybe_trigger_vblank(5); { uint8_t m=nes_read((nes_read16zp(0xFF) + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_B7A3:;
    /* $B7A3: 7D */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xDDFF + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B7A6:;
    /* $B7A6: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFD5 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B7A9:;
    /* $B7A9: 57 */ maybe_trigger_vblank(6); { uint16_t a=(0xFF + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_B7AB:;
    /* $B7AB: D5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFF + g_cpu.X) & 0xFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_B7AD:;
    /* $B7AD: DD */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFDFF + g_cpu.X) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_B7B0:;
    /* $B7B0: F7 */ maybe_trigger_vblank(6); { uint16_t a=(0xD5 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B7B2:;
    /* $B7B2: AF */ maybe_trigger_vblank(4); g_cpu.A = g_cpu.X = nes_read(0xFF5C); FLAG_NZ(g_cpu.A);
label_B7B5:;
    /* $B7B5: DC */ maybe_trigger_vblank(4); (void)nes_read((0x5DFF + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_B7B8:;
    /* $B7B8: DF */ maybe_trigger_vblank(7); { uint16_t a=(0xFF57 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_B7BB:;
    /* $B7BB: 55 */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0x7F + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_B7BD:;
    /* $B7BD: F7 */ maybe_trigger_vblank(6); { uint16_t a=(0xFF + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B7BF:;
    /* $B7BF: F7 */ maybe_trigger_vblank(6); { uint16_t a=(0xEF + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B7C1:;
    /* $B7C1: 57 */ maybe_trigger_vblank(6); { uint16_t a=(0xFB + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_B7C3:;
    /* $B7C3: 5F */ maybe_trigger_vblank(7); { uint16_t a=(0x55FF + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_B7C6:;
    /* $B7C6: FF */ maybe_trigger_vblank(7); { uint16_t a=(0x7F55 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B7C9:;
    /* $B7C9: D7 */ maybe_trigger_vblank(6); { uint16_t a=(0xFF + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_B7CB:;
    /* $B7CB: DF */ maybe_trigger_vblank(7); { uint16_t a=(0x17FF + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_B7CE:;
    /* $B7CE: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFF5F + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B7D1:;
    /* $B7D1: 7F */ maybe_trigger_vblank(7); { uint16_t a=(0xFFFF + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B7D4:;
    /* $B7D4: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFF5F + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B7D7:;
    /* $B7D7: 57 */ maybe_trigger_vblank(6); { uint16_t a=(0xFB + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_B7D9:;
    /* $B7D9: 5F */ maybe_trigger_vblank(7); { uint16_t a=(0xD7FF + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_B7DC:;
    /* $B7DC: DF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFFD + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_B7DF:;
    /* $B7DF: 7F */ maybe_trigger_vblank(7); { uint16_t a=(0xBFFF + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B7E2:;
    /* $B7E2: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFF55 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B7E5:;
    /* $B7E5: 55 */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0xDF + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_B7E7:;
    /* $B7E7: 55 */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0xE6 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_B7E9:;
    /* $B7E9: 15 */ maybe_trigger_vblank(4); g_cpu.A |= nes_read((0xFF + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_B7EB:;
    /* $B7EB: 55 */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0xFF + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_B7ED:;
    /* $B7ED: 7D */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x5CFF + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B7F0:;
    /* $B7F0: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFF5 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B7F3:;
    /* $B7F3: DF */ maybe_trigger_vblank(7); { uint16_t a=(0xF5FF + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_B7F6:;
    /* $B7F6: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFF57 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B7F9:;
    /* $B7F9: DF */ maybe_trigger_vblank(7); { uint16_t a=(0xC5FE + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_B7FC:;
    /* $B7FC: DC */ maybe_trigger_vblank(4); (void)nes_read((0xFFFF + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_B7FF:;
    /* $B7FF: 77 */ maybe_trigger_vblank(6); { uint16_t a=(0x20 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B801:;
    /* $B801: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1803); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x2008, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB801, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B804:;
    /* $B804: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xB804); return;
}

void func_A560_b8(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A560_b8");
#endif
label_A560:;
    /* $A560: 14 */ maybe_trigger_vblank(4); (void)nes_read((0x41 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A562:;
    /* $A562: 1A */ maybe_trigger_vblank(2); /* NOP */
label_A563:;
    /* $A563: 04 */ maybe_trigger_vblank(3); (void)nes_read(0x01); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A565:;
    /* $A565: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xA565); return;
}

void func_A9FB_b8(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A9FB_b8");
#endif
label_A9FB:;
    /* $A9FB: B3 */ maybe_trigger_vblank(5); g_cpu.A = g_cpu.X = nes_read((nes_read16zp(0x90) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A9FD:;
    /* $A9FD: 2E */ maybe_trigger_vblank(6); { uint16_t a=0x9A90; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AA00:;
    /* $AA00: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(2); call_by_address_tail((uint16_t)(g_code_window_base + 0x0992), 8); return; }
label_AA02:;
    /* $AA02: 0F */ maybe_trigger_vblank(6); { uint16_t a=0x0103; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_AA05:;
    /* $AA05: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x05 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_AA07:;
    /* $AA07: 07 */ maybe_trigger_vblank(5); { uint16_t a=0xB2; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_AA09:;
    /* $AA09: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x54 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_AA0B:;
    /* $AA0B: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0xF4); FLAG_NZ(g_cpu.A);
label_AA0D:;
    /* $AA0D: 33 */ maybe_trigger_vblank(8); { uint16_t a=(nes_read16zp(0x82) + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_AA0F:;
    /* $AA0F: 40 */ maybe_trigger_vblank(6); /* RTI */ g_rti_source = 0xAA0F; g_rti_bank = 8; g_cpu.S++; { uint8_t p=g_ram[0x100+g_cpu.S]; g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1; g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
    g_cpu.S++; { uint8_t _rti_lo = g_ram[0x100+g_cpu.S];
    g_cpu.S++; uint8_t _rti_hi = g_ram[0x100+g_cpu.S];
    g_rti_target = (_rti_hi << 8) | _rti_lo; }
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_98F8_b8(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_98F8_b8");
#endif
label_98F8:;
    /* $98F8: FA */ maybe_trigger_vblank(2); /* NOP */
label_98F9:;
    /* $98F9: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x98F9); return;
}

void func_B8F8_b8(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B8F8_b8");
#endif
label_B8F8:;
    /* $B8F8: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xB8F8); return;
}

void func_9892_b8(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9892_b8");
#endif
label_9892:;
    /* $9892: 88 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_9893:;
    /* $9893: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x1D + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9895:;
    /* $9895: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_9896:;
    /* $9896: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x9896); return;
}

void func_B892_b8(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B892_b8");
#endif
label_B892:;
    /* $B892: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xB892); return;
}

void func_9278_b8(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9278_b8");
#endif
label_9278:;
    /* $9278: EE */ maybe_trigger_vblank(6); { uint16_t a=0x4123; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_927B:;
    /* $927B: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x41 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_927D:;
    /* $927D: 42 */ maybe_trigger_vblank(2); /* ILLEGAL $42 — skip 1 */
label_927E:;
    /* $927E: 84 */ maybe_trigger_vblank(3); nes_write(0x00, g_cpu.Y);
label_9280:;
    /* $9280: F6 */ maybe_trigger_vblank(6); { uint16_t a=(0x2D + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9282:;
    /* $9282: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) { maybe_trigger_vblank(1); goto label_9284; }
label_9284:;
    /* $9284: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xFF + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_9286:;
    /* $9286: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x9286); return;
}

void func_B278_b8(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B278_b8");
#endif
label_B278:;
    /* $B278: EB */ maybe_trigger_vblank(2); { uint8_t m=0xFF; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B27A:;
    /* $B27A: AB */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.X = 0xFD; FLAG_NZ(g_cpu.A);
label_B27C:;
    /* $B27C: AE */ maybe_trigger_vblank(4); g_cpu.X = nes_read(0xAEFF); FLAG_NZ(g_cpu.X);
label_B27F:;
    /* $B27F: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFEE + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B282:;
    /* $B282: BE */ maybe_trigger_vblank(4); g_cpu.X = nes_read((0xBBFF + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.X);
label_B285:;
    /* $B285: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFAF + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B288:;
    /* $B288: BA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.S; FLAG_NZ(g_cpu.X);
label_B289:;
    /* $B289: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFBE + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B28C:;
    /* $B28C: BB */ maybe_trigger_vblank(4); /* ILLEGAL $BB — skip 3 */
label_B28F:;
    /* $B28F: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFAA + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B292:;
    /* $B292: BF */ maybe_trigger_vblank(4); g_cpu.A = g_cpu.X = nes_read((0xEA7F + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B295:;
    /* $B295: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFBA + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B298:;
    /* $B298: AF */ maybe_trigger_vblank(4); g_cpu.A = g_cpu.X = nes_read(0xEFFF); FLAG_NZ(g_cpu.A);
label_B29B:;
    /* $B29B: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFFA + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B29E:;
    /* $B29E: EB */ maybe_trigger_vblank(2); { uint8_t m=0xFD; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B2A0:;
    /* $B2A0: EA */ maybe_trigger_vblank(2); /* NOP */
label_B2A1:;
    /* $B2A1: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFFB + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B2A4:;
    /* $B2A4: FB */ maybe_trigger_vblank(7); { uint16_t a=(0xAAFF + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B2A7:;
    /* $B2A7: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFAA + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B2AA:;
    /* $B2AA: AB */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.X = 0xFF; FLAG_NZ(g_cpu.A);
label_B2AC:;
    /* $B2AC: AE */ maybe_trigger_vblank(4); g_cpu.X = nes_read(0xBAFF); FLAG_NZ(g_cpu.X);
label_B2AF:;
    /* $B2AF: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFEA + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B2B2:;
    /* $B2B2: 2F */ maybe_trigger_vblank(6); { uint16_t a=0xAFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_B2B5:;
    /* $B2B5: DF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFAA + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_B2B8:;
    /* $B2B8: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_B2B9:;
    /* $B2B9: FD */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFFEB + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B2BC:;
    /* $B2BC: DA */ maybe_trigger_vblank(2); /* NOP */
label_B2BD:;
    /* $B2BD: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFFA + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B2C0:;
    /* $B2C0: FB */ maybe_trigger_vblank(7); { uint16_t a=(0xBBFF + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B2C3:;
    /* $B2C3: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFFF + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B2C6:;
    /* $B2C6: BE */ maybe_trigger_vblank(4); g_cpu.X = nes_read((0xFEFF + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.X);
label_B2C9:;
    /* $B2C9: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFAB + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B2CC:;
    /* $B2CC: AF */ maybe_trigger_vblank(4); g_cpu.A = g_cpu.X = nes_read(0xBFFF); FLAG_NZ(g_cpu.A);
label_B2CF:;
    /* $B2CF: 6F */ maybe_trigger_vblank(6); { uint16_t a=0xF7BB; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B2D2:;
    /* $B2D2: FE */ maybe_trigger_vblank(7); { uint16_t a=(0x8ADF + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B2D5:;
    /* $B2D5: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFBA + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B2D8:;
    /* $B2D8: BA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.S; FLAG_NZ(g_cpu.X);
label_B2D9:;
    /* $B2D9: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFF8A + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B2DC:;
    /* $B2DC: AE */ maybe_trigger_vblank(4); g_cpu.X = nes_read(0xAAFF); FLAG_NZ(g_cpu.X);
label_B2DF:;
    /* $B2DF: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFAA + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B2E2:;
    /* $B2E2: FE */ maybe_trigger_vblank(7); { uint16_t a=(0xBFFF + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B2E5:;
    /* $B2E5: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFEE + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B2E8:;
    /* $B2E8: BB */ maybe_trigger_vblank(4); /* ILLEGAL $BB — skip 3 */
label_B2EB:;
    /* $B2EB: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xF78A + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B2EE:;
    /* $B2EE: BA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.S; FLAG_NZ(g_cpu.X);
label_B2EF:;
    /* $B2EF: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFFA + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B2F2:;
    /* $B2F2: AF */ maybe_trigger_vblank(4); g_cpu.A = g_cpu.X = nes_read(0xBBFF); FLAG_NZ(g_cpu.A);
label_B2F5:;
    /* $B2F5: F7 */ maybe_trigger_vblank(6); { uint16_t a=(0xAA + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B2F7:;
    /* $B2F7: F6 */ maybe_trigger_vblank(6); { uint16_t a=(0xAE + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B2F9:;
    /* $B2F9: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFBA + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B2FC:;
    /* $B2FC: EF */ maybe_trigger_vblank(6); { uint16_t a=0xAAFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B2FF:;
    /* $B2FF: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFBE + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B302:;
    /* $B302: EF */ maybe_trigger_vblank(6); { uint16_t a=0xEEFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B305:;
    /* $B305: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFBA + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B308:;
    /* $B308: EB */ maybe_trigger_vblank(2); { uint8_t m=0xFF; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B30A:;
    /* $B30A: FA */ maybe_trigger_vblank(2); /* NOP */
label_B30B:;
    /* $B30B: FF */ maybe_trigger_vblank(7); { uint16_t a=(0x7FAB + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B30E:;
    /* $B30E: AE */ maybe_trigger_vblank(4); g_cpu.X = nes_read(0x9EFF); FLAG_NZ(g_cpu.X);
label_B311:;
    /* $B311: EF */ maybe_trigger_vblank(6); { uint16_t a=0xFFBF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B314:;
    /* $B314: BA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.S; FLAG_NZ(g_cpu.X);
label_B315:;
    /* $B315: DF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFEA + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_B318:;
    /* $B318: FE */ maybe_trigger_vblank(7); { uint16_t a=(0xABDF + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B31B:;
    /* $B31B: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFAE + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B31E:;
    /* $B31E: 8A */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_B31F:;
    /* $B31F: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFBE + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B322:;
    /* $B322: FE */ maybe_trigger_vblank(7); { uint16_t a=(0xAAFF + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B325:;
    /* $B325: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFAB + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B328:;
    /* $B328: AE */ maybe_trigger_vblank(4); g_cpu.X = nes_read(0xEAFF); FLAG_NZ(g_cpu.X);
label_B32B:;
    /* $B32B: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFFA + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B32E:;
    /* $B32E: BF */ maybe_trigger_vblank(4); g_cpu.A = g_cpu.X = nes_read((0xAAFF + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B331:;
    /* $B331: FB */ maybe_trigger_vblank(7); { uint16_t a=(0xFFFE + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B334:;
    /* $B334: EA */ maybe_trigger_vblank(2); /* NOP */
label_B335:;
    /* $B335: FE */ maybe_trigger_vblank(7); { uint16_t a=(0xFFAA + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B338:;
    /* $B338: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_B339:;
    /* $B339: E7 */ maybe_trigger_vblank(5); { uint16_t a=0xA9; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B33B:;
    /* $B33B: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xDFEE + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B33E:;
    /* $B33E: AB */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.X = 0xFF; FLAG_NZ(g_cpu.A);
label_B340:;
    /* $B340: EB */ maybe_trigger_vblank(2); { uint8_t m=0xFF; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B342:;
    /* $B342: FA */ maybe_trigger_vblank(2); /* NOP */
label_B343:;
    /* $B343: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFAB + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B346:;
    /* $B346: 9F */ maybe_trigger_vblank(5); /* ILLEGAL $9F — skip 3 */
label_B349:;
    /* $B349: 7F */ maybe_trigger_vblank(7); { uint16_t a=(0xEFFA + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B34C:;
    /* $B34C: BA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.S; FLAG_NZ(g_cpu.X);
label_B34D:;
    /* $B34D: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFBF + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B350:;
    /* $B350: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_B351:;
    /* $B351: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFDEA + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B354:;
    /* $B354: EA */ maybe_trigger_vblank(2); /* NOP */
label_B355:;
    /* $B355: 7B */ maybe_trigger_vblank(7); { uint16_t a=(0xFFEA + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B358:;
    /* $B358: 2E */ maybe_trigger_vblank(6); { uint16_t a=0xAEFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B35B:;
    /* $B35B: FD */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFBAB + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B35E:;
    /* $B35E: BA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.S; FLAG_NZ(g_cpu.X);
label_B35F:;
    /* $B35F: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFBB + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B362:;
    /* $B362: BB */ maybe_trigger_vblank(4); /* ILLEGAL $BB — skip 3 */
label_B365:;
    /* $B365: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFBB + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B368:;
    /* $B368: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xBBFF + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B36B:;
    /* $B36B: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFAA + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B36E:;
    /* $B36E: BB */ maybe_trigger_vblank(4); /* ILLEGAL $BB — skip 3 */
label_B371:;
    /* $B371: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFA9 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B374:;
    /* $B374: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_B375:;
    /* $B375: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFFF + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B378:;
    /* $B378: BB */ maybe_trigger_vblank(4); /* ILLEGAL $BB — skip 3 */
label_B37B:;
    /* $B37B: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFBC + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B37E:;
    /* $B37E: B3 */ maybe_trigger_vblank(5); g_cpu.A = g_cpu.X = nes_read((nes_read16zp(0xFF) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B380:;
    /* $B380: AB */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.X = 0xFF; FLAG_NZ(g_cpu.A);
label_B382:;
    /* $B382: BE */ maybe_trigger_vblank(4); g_cpu.X = nes_read((0xFFFF + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.X);
label_B385:;
    /* $B385: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFFA + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B388:;
    /* $B388: F3 */ maybe_trigger_vblank(8); { uint16_t a=(nes_read16zp(0xFF) + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B38A:;
    /* $B38A: EF */ maybe_trigger_vblank(6); { uint16_t a=0xBEFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B38D:;
    /* $B38D: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFEE + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B390:;
    /* $B390: BA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.S; FLAG_NZ(g_cpu.X);
label_B391:;
    /* $B391: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFAA + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B394:;
    /* $B394: BF */ maybe_trigger_vblank(4); g_cpu.A = g_cpu.X = nes_read((0xBBFF + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B397:;
    /* $B397: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFBB + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B39A:;
    /* $B39A: A9 */ maybe_trigger_vblank(2); g_cpu.A = 0xEF; FLAG_NZ(g_cpu.A);
label_B39C:;
    /* $B39C: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xFF; FLAG_NZ(g_cpu.X);
label_B39E:;
    /* $B39E: A2 */ maybe_trigger_vblank(2); g_cpu.X = 0xFF; FLAG_NZ(g_cpu.X);
label_B3A0:;
    /* $B3A0: FB */ maybe_trigger_vblank(7); { uint16_t a=(0xBBFF + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B3A3:;
    /* $B3A3: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFEB + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B3A6:;
    /* $B3A6: FE */ maybe_trigger_vblank(7); { uint16_t a=(0xBEFF + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B3A9:;
    /* $B3A9: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFEA + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B3AC:;
    /* $B3AC: DB */ maybe_trigger_vblank(7); { uint16_t a=(0x6BFF + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_B3AF:;
    /* $B3AF: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFAB + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B3B2:;
    /* $B3B2: AB */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.X = 0xFF; FLAG_NZ(g_cpu.A);
label_B3B4:;
    /* $B3B4: AB */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.X = 0xFF; FLAG_NZ(g_cpu.A);
label_B3B6:;
    /* $B3B6: AF */ maybe_trigger_vblank(4); g_cpu.A = g_cpu.X = nes_read(0xFAFF); FLAG_NZ(g_cpu.A);
label_B3B9:;
    /* $B3B9: 7F */ maybe_trigger_vblank(7); { uint16_t a=(0x7EA7 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B3BC:;
    /* $B3BC: BA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.S; FLAG_NZ(g_cpu.X);
label_B3BD:;
    /* $B3BD: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xBFAA + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B3C0:;
    /* $B3C0: BF */ maybe_trigger_vblank(4); g_cpu.A = g_cpu.X = nes_read((0xDFFE + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B3C3:;
    /* $B3C3: DF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFEF + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_B3C6:;
    /* $B3C6: DB */ maybe_trigger_vblank(7); { uint16_t a=(0xAFFF + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_B3C9:;
    /* $B3C9: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFBA + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B3CC:;
    /* $B3CC: AF */ maybe_trigger_vblank(4); g_cpu.A = g_cpu.X = nes_read(0xBAFF); FLAG_NZ(g_cpu.A);
label_B3CF:;
    /* $B3CF: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFA6 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B3D2:;
    /* $B3D2: FE */ maybe_trigger_vblank(7); { uint16_t a=(0xAAFF + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B3D5:;
    /* $B3D5: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFEEB + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B3D8:;
    /* $B3D8: AE */ maybe_trigger_vblank(4); g_cpu.X = nes_read(0xAAFF); FLAG_NZ(g_cpu.X);
label_B3DB:;
    /* $B3DB: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFF9A + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B3DE:;
    /* $B3DE: FA */ maybe_trigger_vblank(2); /* NOP */
label_B3DF:;
    /* $B3DF: 7F */ maybe_trigger_vblank(7); { uint16_t a=(0xFFBE + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B3E2:;
    /* $B3E2: FB */ maybe_trigger_vblank(7); { uint16_t a=(0xAB7F + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B3E5:;
    /* $B3E5: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFBF + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B3E8:;
    /* $B3E8: BA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.S; FLAG_NZ(g_cpu.X);
label_B3E9:;
    /* $B3E9: EF */ maybe_trigger_vblank(6); { uint16_t a=0xFFA6; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B3EC:;
    /* $B3EC: FB */ maybe_trigger_vblank(7); { uint16_t a=(0xFEFF + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B3EF:;
    /* $B3EF: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFAA + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B3F2:;
    /* $B3F2: FA */ maybe_trigger_vblank(2); /* NOP */
label_B3F3:;
    /* $B3F3: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFEAB + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B3F6:;
    /* $B3F6: EF */ maybe_trigger_vblank(6); { uint16_t a=0xAFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B3F9:;
    /* $B3F9: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFBAE + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B3FC:;
    /* $B3FC: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_B3FD:;
    /* $B3FD: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFFF + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B400:;
    /* $B400: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFF7D + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B403:;
    /* $B403: 75 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFF + g_cpu.X) & 0xFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B405:;
    /* $B405: 75 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xEF + g_cpu.X) & 0xFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B407:;
    /* $B407: 5D */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0x55FF + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B40A:;
    /* $B40A: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFDF7 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B40D:;
    /* $B40D: FD */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xF7FF + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B410:;
    /* $B410: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFF7D + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B413:;
    /* $B413: 55 */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0xFF + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_B415:;
    /* $B415: DE */ maybe_trigger_vblank(7); { uint16_t a=(0x7DCF + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B418:;
    /* $B418: BE */ maybe_trigger_vblank(4); g_cpu.X = nes_read((0xFF76 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.X);
label_B41B:;
    /* $B41B: D7 */ maybe_trigger_vblank(6); { uint16_t a=(0xFD + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_B41D:;
    /* $B41D: D7 */ maybe_trigger_vblank(6); { uint16_t a=(0xFF + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_B41F:;
    /* $B41F: 5F */ maybe_trigger_vblank(7); { uint16_t a=(0xDFFF + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_B422:;
    /* $B422: BF */ maybe_trigger_vblank(4); g_cpu.A = g_cpu.X = nes_read((0xF6D3 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B425:;
    /* $B425: 97 */ maybe_trigger_vblank(4); nes_write((0xFF + g_cpu.Y) & 0xFF, g_cpu.A & g_cpu.X); /* SAX */
label_B427:;
    /* $B427: FF */ maybe_trigger_vblank(7); { uint16_t a=(0x5DF7 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B42A:;
    /* $B42A: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFDF + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B42D:;
    /* $B42D: BF */ maybe_trigger_vblank(4); g_cpu.A = g_cpu.X = nes_read((0x7DFF + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B430:;
    /* $B430: DF */ maybe_trigger_vblank(7); { uint16_t a=(0xFF55 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_B433:;
    /* $B433: 15 */ maybe_trigger_vblank(4); g_cpu.A |= nes_read((0xFF + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_B435:;
    /* $B435: 9F */ maybe_trigger_vblank(5); /* ILLEGAL $9F — skip 3 */
label_B438:;
    /* $B438: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xBF57 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B43B:;
    /* $B43B: 55 */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0xFF + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_B43D:;
    /* $B43D: F8 */ maybe_trigger_vblank(2); g_cpu.D = 1;
label_B43E:;
    /* $B43E: 7F */ maybe_trigger_vblank(7); { uint16_t a=(0xFF77 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B441:;
    /* $B441: 1F */ maybe_trigger_vblank(7); { uint16_t a=(0x77FF + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_B444:;
    /* $B444: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFF57 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B447:;
    /* $B447: 75 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFF + g_cpu.X) & 0xFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B449:;
    /* $B449: 5F */ maybe_trigger_vblank(7); { uint16_t a=(0x57FF + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_B44C:;
    /* $B44C: FE */ maybe_trigger_vblank(7); { uint16_t a=(0xFDF7 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B44F:;
    /* $B44F: 77 */ maybe_trigger_vblank(6); { uint16_t a=(0xFD + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B451:;
    /* $B451: 7D */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x6FFF + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B454:;
    /* $B454: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xBF57 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B457:;
    /* $B457: D5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFE + g_cpu.X) & 0xFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_B459:;
    /* $B459: 6D */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x55EF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B45C:;
    /* $B45C: FF */ maybe_trigger_vblank(7); { uint16_t a=(0x7F5D + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B45F:;
    /* $B45F: 77 */ maybe_trigger_vblank(6); { uint16_t a=(0xFF + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B461:;
    /* $B461: 5F */ maybe_trigger_vblank(7); { uint16_t a=(0x557F + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_B464:;
    /* $B464: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xF55D + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B467:;
    /* $B467: 5F */ maybe_trigger_vblank(7); { uint16_t a=(0xD7DF + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_B46A:;
    /* $B46A: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFD5 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B46D:;
    /* $B46D: 7D */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x57FF + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B470:;
    /* $B470: FE */ maybe_trigger_vblank(7); { uint16_t a=(0xFF77 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B473:;
    /* $B473: 5F */ maybe_trigger_vblank(7); { uint16_t a=(0xD5EE + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_B476:;
    /* $B476: F7 */ maybe_trigger_vblank(6); { uint16_t a=(0xF5 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B478:;
    /* $B478: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFF56 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B47B:;
    /* $B47B: 77 */ maybe_trigger_vblank(6); { uint16_t a=(0xFF + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B47D:;
    /* $B47D: 5F */ maybe_trigger_vblank(7); { uint16_t a=(0xF7FF + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_B480:;
    /* $B480: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFFD + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B483:;
    /* $B483: 5D */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0xFDFF + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B486:;
    /* $B486: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFFF + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B489:;
    /* $B489: DD */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x55FF + g_cpu.X) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_B48C:;
    /* $B48C: FB */ maybe_trigger_vblank(7); { uint16_t a=(0xFFF7 + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B48F:;
    /* $B48F: D5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFF + g_cpu.X) & 0xFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_B491:;
    /* $B491: 71 */ maybe_trigger_vblank(5); { uint8_t m=nes_read((nes_read16zp(0xFF) + g_cpu.Y) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B493:;
    /* $B493: 57 */ maybe_trigger_vblank(6); { uint16_t a=(0xFD + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_B495:;
    /* $B495: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFDDF + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B498:;
    /* $B498: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xDB7D + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B49B:;
    /* $B49B: 75 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFF + g_cpu.X) & 0xFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B49D:;
    /* $B49D: 49 */ maybe_trigger_vblank(2); g_cpu.A ^= 0xFF; FLAG_NZ(g_cpu.A);
label_B49F:;
    /* $B49F: 5D */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0xFD7F + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B4A2:;
    /* $B4A2: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFDD + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B4A5:;
    /* $B4A5: 7F */ maybe_trigger_vblank(7); { uint16_t a=(0xD6FF + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B4A8:;
    /* $B4A8: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFDD + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B4AB:;
    /* $B4AB: C5 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0xFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_B4AD:;
    /* $B4AD: 55 */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0xFF + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_B4AF:;
    /* $B4AF: FD */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xDDFF + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B4B2:;
    /* $B4B2: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFF77 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B4B5:;
    /* $B4B5: 44 */ maybe_trigger_vblank(3); (void)nes_read(0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_B4B7:;
    /* $B4B7: 79 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x55FF + g_cpu.Y) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B4BA:;
    /* $B4BA: FF */ maybe_trigger_vblank(7); { uint16_t a=(0x7DFD + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B4BD:;
    /* $B4BD: DD */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x5FFF + g_cpu.X) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_B4C0:;
    /* $B4C0: EF */ maybe_trigger_vblank(6); { uint16_t a=0xFF9F; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B4C3:;
    /* $B4C3: 7B */ maybe_trigger_vblank(7); { uint16_t a=(0xDFFF + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B4C6:;
    /* $B4C6: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFF7D + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B4C9:;
    /* $B4C9: DD */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x7DFF + g_cpu.X) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_B4CC:;
    /* $B4CC: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFB5 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B4CF:;
    /* $B4CF: 75 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFF + g_cpu.X) & 0xFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B4D1:;
    /* $B4D1: D7 */ maybe_trigger_vblank(6); { uint16_t a=(0xFF + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_B4D3:;
    /* $B4D3: 77 */ maybe_trigger_vblank(6); { uint16_t a=(0xFF + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B4D5:;
    /* $B4D5: 75 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x7F + g_cpu.X) & 0xFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B4D7:;
    /* $B4D7: 77 */ maybe_trigger_vblank(6); { uint16_t a=(0xFF + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B4D9:;
    /* $B4D9: F5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFE + g_cpu.X) & 0xFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B4DB:;
    /* $B4DB: 5F */ maybe_trigger_vblank(7); { uint16_t a=(0xFFFD + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_B4DE:;
    /* $B4DE: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFF7 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B4E1:;
    /* $B4E1: D7 */ maybe_trigger_vblank(6); { uint16_t a=(0xFF + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_B4E3:;
    /* $B4E3: 5D */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0x57FF + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B4E6:;
    /* $B4E6: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFD75 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B4E9:;
    /* $B4E9: 75 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFF + g_cpu.X) & 0xFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B4EB:;
    /* $B4EB: D5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x6E + g_cpu.X) & 0xFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_B4ED:;
    /* $B4ED: DD */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xD7BF + g_cpu.X) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_B4F0:;
    /* $B4F0: F7 */ maybe_trigger_vblank(6); { uint16_t a=(0xFD + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B4F2:;
    /* $B4F2: FD */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xF65D + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B4F5:;
    /* $B4F5: 51 */ maybe_trigger_vblank(5); g_cpu.A ^= nes_read((nes_read16zp(0xFF) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B4F7:;
    /* $B4F7: E5 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0xFB); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B4F9:;
    /* $B4F9: 77 */ maybe_trigger_vblank(6); { uint16_t a=(0xFF + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B4FB:;
    /* $B4FB: 57 */ maybe_trigger_vblank(6); { uint16_t a=(0xEF + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_B4FD:;
    /* $B4FD: 57 */ maybe_trigger_vblank(6); { uint16_t a=(0xFB + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_B4FF:;
    /* $B4FF: D5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFF + g_cpu.X) & 0xFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_B501:;
    /* $B501: DD */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xF5BF + g_cpu.X) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_B504:;
    /* $B504: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xF75D + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B507:;
    /* $B507: 5F */ maybe_trigger_vblank(7); { uint16_t a=(0xFCFF + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_B50A:;
    /* $B50A: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFD5 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B50D:;
    /* $B50D: C5 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0xFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_B50F:;
    /* $B50F: 97 */ maybe_trigger_vblank(4); nes_write((0xFF + g_cpu.Y) & 0xFF, g_cpu.A & g_cpu.X); /* SAX */
label_B511:;
    /* $B511: 7D */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x5FFF + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B514:;
    /* $B514: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xEFF7 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B517:;
    /* $B517: 75 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFF + g_cpu.X) & 0xFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B519:;
    /* $B519: 95 */ maybe_trigger_vblank(4); nes_write((0xDF + g_cpu.X) & 0xFF, g_cpu.A);
label_B51B:;
    /* $B51B: 5F */ maybe_trigger_vblank(7); { uint16_t a=(0x5DDF + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_B51E:;
    /* $B51E: 7B */ maybe_trigger_vblank(7); { uint16_t a=(0xFFFD + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B521:;
    /* $B521: F5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFF + g_cpu.X) & 0xFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B523:;
    /* $B523: 75 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFF + g_cpu.X) & 0xFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B525:;
    /* $B525: D5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFF + g_cpu.X) & 0xFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_B527:;
    /* $B527: 5D */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0xD5FF + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B52A:;
    /* $B52A: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFFD + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B52D:;
    /* $B52D: 5F */ maybe_trigger_vblank(7); { uint16_t a=(0xD5FF + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_B530:;
    /* $B530: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFF7F + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B533:;
    /* $B533: DD */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x5FF7 + g_cpu.X) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_B536:;
    /* $B536: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFF55 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B539:;
    /* $B539: D5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFF + g_cpu.X) & 0xFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_B53B:;
    /* $B53B: F7 */ maybe_trigger_vblank(6); { uint16_t a=(0xFF + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B53D:;
    /* $B53D: F7 */ maybe_trigger_vblank(6); { uint16_t a=(0xFF + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B53F:;
    /* $B53F: 77 */ maybe_trigger_vblank(6); { uint16_t a=(0xDF + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B541:;
    /* $B541: F7 */ maybe_trigger_vblank(6); { uint16_t a=(0xEF + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B543:;
    /* $B543: D7 */ maybe_trigger_vblank(6); { uint16_t a=(0xFF + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_B545:;
    /* $B545: 57 */ maybe_trigger_vblank(6); { uint16_t a=(0xDE + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_B547:;
    /* $B547: 5F */ maybe_trigger_vblank(7); { uint16_t a=(0x4D7F + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_B54A:;
    /* $B54A: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFFD + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B54D:;
    /* $B54D: D7 */ maybe_trigger_vblank(6); { uint16_t a=(0xFF + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_B54F:;
    /* $B54F: F7 */ maybe_trigger_vblank(6); { uint16_t a=(0xFB + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B551:;
    /* $B551: 65 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0xFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B553:;
    /* $B553: 7F */ maybe_trigger_vblank(7); { uint16_t a=(0xDD7F + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B556:;
    /* $B556: F7 */ maybe_trigger_vblank(6); { uint16_t a=(0x5D + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B558:;
    /* $B558: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFF5D + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B55B:;
    /* $B55B: 5D */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0xD5FF + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B55E:;
    /* $B55E: ED */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0xFF55); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B561:;
    /* $B561: D5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFF + g_cpu.X) & 0xFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_B563:;
    /* $B563: D5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFF + g_cpu.X) & 0xFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_B565:;
    /* $B565: D5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFF + g_cpu.X) & 0xFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_B567:;
    /* $B567: 5D */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0x56FF + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B56A:;
    /* $B56A: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFDD + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B56D:;
    /* $B56D: D5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xBF + g_cpu.X) & 0xFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_B56F:;
    /* $B56F: 5E */ maybe_trigger_vblank(7); { uint16_t a=(0x51FF + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_B572:;
    /* $B572: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xB57D + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B575:;
    /* $B575: 7D */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x57FF + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B578:;
    /* $B578: BF */ maybe_trigger_vblank(4); g_cpu.A = g_cpu.X = nes_read((0xEDF7 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B57B:;
    /* $B57B: 57 */ maybe_trigger_vblank(6); { uint16_t a=(0xFF + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_B57D:;
    /* $B57D: 55 */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0xFF + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_B57F:;
    /* $B57F: 56 */ maybe_trigger_vblank(6); { uint16_t a=(0xFF + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_B581:;
    /* $B581: 75 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFF + g_cpu.X) & 0xFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B583:;
    /* $B583: DD */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x57FF + g_cpu.X) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_B586:;
    /* $B586: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFF7F + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B589:;
    /* $B589: DB */ maybe_trigger_vblank(7); { uint16_t a=(0xF7FF + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_B58C:;
    /* $B58C: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xF75D + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B58F:;
    /* $B58F: 55 */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0xFF + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_B591:;
    /* $B591: 4F */ maybe_trigger_vblank(6); { uint16_t a=0x44FF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_B594:;
    /* $B594: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xEFF5 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B597:;
    /* $B597: 5D */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0x77FF + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B59A:;
    /* $B59A: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xF7D5 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B59D:;
    /* $B59D: DF */ maybe_trigger_vblank(7); { uint16_t a=(0x5FFF + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_B5A0:;
    /* $B5A0: FB */ maybe_trigger_vblank(7); { uint16_t a=(0xFF55 + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B5A3:;
    /* $B5A3: 55 */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0xF7 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_B5A5:;
    /* $B5A5: F6 */ maybe_trigger_vblank(6); { uint16_t a=(0xBF + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B5A7:;
    /* $B5A7: D7 */ maybe_trigger_vblank(6); { uint16_t a=(0xFF + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_B5A9:;
    /* $B5A9: F5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFF + g_cpu.X) & 0xFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B5AB:;
    /* $B5AB: 57 */ maybe_trigger_vblank(6); { uint16_t a=(0xFF + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_B5AD:;
    /* $B5AD: 57 */ maybe_trigger_vblank(6); { uint16_t a=(0xFF + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_B5AF:;
    /* $B5AF: DD */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x7FFF + g_cpu.X) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_B5B2:;
    /* $B5B2: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFFF + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B5B5:;
    /* $B5B5: 5F */ maybe_trigger_vblank(7); { uint16_t a=(0xF7F7 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_B5B8:;
    /* $B5B8: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFDF + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B5BB:;
    /* $B5BB: 35 */ maybe_trigger_vblank(4); g_cpu.A &= nes_read((0xDF + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_B5BD:;
    /* $B5BD: 5F */ maybe_trigger_vblank(7); { uint16_t a=(0x57FF + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_B5C0:;
    /* $B5C0: BF */ maybe_trigger_vblank(4); g_cpu.A = g_cpu.X = nes_read((0xFF5D + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B5C3:;
    /* $B5C3: DF */ maybe_trigger_vblank(7); { uint16_t a=(0x5DFF + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_B5C6:;
    /* $B5C6: FE */ maybe_trigger_vblank(7); { uint16_t a=(0xF7F7 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B5C9:;
    /* $B5C9: 55 */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0xFF + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_B5CB:;
    /* $B5CB: DF */ maybe_trigger_vblank(7); { uint16_t a=(0x55FF + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_B5CE:;
    /* $B5CE: BF */ maybe_trigger_vblank(4); g_cpu.A = g_cpu.X = nes_read((0xFFF7 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B5D1:;
    /* $B5D1: D7 */ maybe_trigger_vblank(6); { uint16_t a=(0xFF + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_B5D3:;
    /* $B5D3: F5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFF + g_cpu.X) & 0xFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B5D5:;
    /* $B5D5: 75 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFF + g_cpu.X) & 0xFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B5D7:;
    /* $B5D7: 5D */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0xFDFF + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B5DA:;
    /* $B5DA: FD */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFF5D + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B5DD:;
    /* $B5DD: DD */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x75FF + g_cpu.X) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_B5E0:;
    /* $B5E0: FD */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFFF7 + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B5E3:;
    /* $B5E3: 5D */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0x577F + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B5E6:;
    /* $B5E6: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFD5 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B5E9:;
    /* $B5E9: 57 */ maybe_trigger_vblank(6); { uint16_t a=(0xFF + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_B5EB:;
    /* $B5EB: 7F */ maybe_trigger_vblank(7); { uint16_t a=(0x55FF + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B5EE:;
    /* $B5EE: BF */ maybe_trigger_vblank(4); g_cpu.A = g_cpu.X = nes_read((0xFB77 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B5F1:;
    /* $B5F1: D9 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x77FF + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_B5F4:;
    /* $B5F4: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xEBFF + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B5F7:;
    /* $B5F7: 77 */ maybe_trigger_vblank(6); { uint16_t a=(0xFF + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B5F9:;
    /* $B5F9: 55 */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0x7F + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_B5FB:;
    /* $B5FB: 55 */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0xFF + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_B5FD:;
    /* $B5FD: DF */ maybe_trigger_vblank(7); { uint16_t a=(0xBFFF + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_B600:;
    /* $B600: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFD7 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B603:;
    /* $B603: 65 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0xFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B605:;
    /* $B605: D9 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFD7D + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_B608:;
    /* $B608: EF */ maybe_trigger_vblank(6); { uint16_t a=0xBFF5; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B60B:;
    /* $B60B: 57 */ maybe_trigger_vblank(6); { uint16_t a=(0xFF + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_B60D:;
    /* $B60D: 75 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFE + g_cpu.X) & 0xFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B60F:;
    /* $B60F: C5 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0xFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_B611:;
    /* $B611: 55 */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0xFF + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_B613:;
    /* $B613: 45 */ maybe_trigger_vblank(3); g_cpu.A ^= nes_read(0xFF); FLAG_NZ(g_cpu.A);
label_B615:;
    /* $B615: D5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFF + g_cpu.X) & 0xFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_B617:;
    /* $B617: D5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x7F + g_cpu.X) & 0xFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_B619:;
    /* $B619: DF */ maybe_trigger_vblank(7); { uint16_t a=(0x5DFF + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_B61C:;
    /* $B61C: FB */ maybe_trigger_vblank(7); { uint16_t a=(0xFF7F + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B61F:;
    /* $B61F: 1D */ maybe_trigger_vblank(4); g_cpu.A |= nes_read((0x1FFF + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B622:;
    /* $B622: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFF5D + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B625:;
    /* $B625: D5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFF + g_cpu.X) & 0xFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_B627:;
    /* $B627: 7D */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFDFF + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B62A:;
    /* $B62A: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFF55 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B62D:;
    /* $B62D: 75 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFF + g_cpu.X) & 0xFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B62F:;
    /* $B62F: 57 */ maybe_trigger_vblank(6); { uint16_t a=(0xFF + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_B631:;
    /* $B631: DF */ maybe_trigger_vblank(7); { uint16_t a=(0xDDFF + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_B634:;
    /* $B634: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFF75 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B637:;
    /* $B637: DF */ maybe_trigger_vblank(7); { uint16_t a=(0xEDDF + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_B63A:;
    /* $B63A: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFB6 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B63D:;
    /* $B63D: F5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFF + g_cpu.X) & 0xFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B63F:;
    /* $B63F: DF */ maybe_trigger_vblank(7); { uint16_t a=(0x57FF + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_B642:;
    /* $B642: FB */ maybe_trigger_vblank(7); { uint16_t a=(0xFF57 + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B645:;
    /* $B645: F5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFF + g_cpu.X) & 0xFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B647:;
    /* $B647: DF */ maybe_trigger_vblank(7); { uint16_t a=(0x95FF + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_B64A:;
    /* $B64A: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFB5 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B64D:;
    /* $B64D: 7D */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xD5FF + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B650:;
    /* $B650: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFD5 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B653:;
    /* $B653: 75 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xBF + g_cpu.X) & 0xFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B655:;
    /* $B655: D7 */ maybe_trigger_vblank(6); { uint16_t a=(0xFF + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_B657:;
    /* $B657: 57 */ maybe_trigger_vblank(6); { uint16_t a=(0xFF + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_B659:;
    /* $B659: 57 */ maybe_trigger_vblank(6); { uint16_t a=(0xFF + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_B65B:;
    /* $B65B: DD */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x55FF + g_cpu.X) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_B65E:;
    /* $B65E: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFF57 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B661:;
    /* $B661: F5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFD + g_cpu.X) & 0xFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B663:;
    /* $B663: 71 */ maybe_trigger_vblank(5); { uint8_t m=nes_read((nes_read16zp(0xFF) + g_cpu.Y) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B665:;
    /* $B665: F5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFF + g_cpu.X) & 0xFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B667:;
    /* $B667: 7F */ maybe_trigger_vblank(7); { uint16_t a=(0x75FD + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B66A:;
    /* $B66A: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFF75 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B66D:;
    /* $B66D: 5D */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0xD5FF + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B670:;
    /* $B670: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFF5D + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B673:;
    /* $B673: 75 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFF + g_cpu.X) & 0xFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B675:;
    /* $B675: D5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xBF + g_cpu.X) & 0xFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_B677:;
    /* $B677: 75 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xDF + g_cpu.X) & 0xFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B679:;
    /* $B679: D7 */ maybe_trigger_vblank(6); { uint16_t a=(0xFF + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_B67B:;
    /* $B67B: F7 */ maybe_trigger_vblank(6); { uint16_t a=(0xFF + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B67D:;
    /* $B67D: D7 */ maybe_trigger_vblank(6); { uint16_t a=(0x7F + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_B67F:;
    /* $B67F: F5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFF + g_cpu.X) & 0xFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B681:;
    /* $B681: D7 */ maybe_trigger_vblank(6); { uint16_t a=(0xFF + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_B683:;
    /* $B683: 75 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFF + g_cpu.X) & 0xFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B685:;
    /* $B685: D5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFF + g_cpu.X) & 0xFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_B687:;
    /* $B687: 75 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xBF + g_cpu.X) & 0xFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B689:;
    /* $B689: D5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFF + g_cpu.X) & 0xFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_B68B:;
    /* $B68B: 5D */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0x71FF + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B68E:;
    /* $B68E: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xBFF5 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B691:;
    /* $B691: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xF5FF + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B694:;
    /* $B694: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFB1D + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B697:;
    /* $B697: 75 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFF + g_cpu.X) & 0xFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B699:;
    /* $B699: 4D */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read(0x57FF); FLAG_NZ(g_cpu.A);
label_B69C:;
    /* $B69C: FF */ maybe_trigger_vblank(7); { uint16_t a=(0x7FDD + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B69F:;
    /* $B69F: 55 */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0xFF + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_B6A1:;
    /* $B6A1: D7 */ maybe_trigger_vblank(6); { uint16_t a=(0xFB + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_B6A3:;
    /* $B6A3: FD */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x75FF + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B6A6:;
    /* $B6A6: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFF5D + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B6A9:;
    /* $B6A9: 73 */ maybe_trigger_vblank(8); { uint16_t a=(nes_read16zp(0xFF) + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B6AB:;
    /* $B6AB: 5D */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0x51FF + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B6AE:;
    /* $B6AE: EF */ maybe_trigger_vblank(6); { uint16_t a=0xFF5F; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B6B1:;
    /* $B6B1: 7D */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x5DF7 + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B6B4:;
    /* $B6B4: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFF77 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B6B7:;
    /* $B6B7: 75 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFF + g_cpu.X) & 0xFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B6B9:;
    /* $B6B9: 57 */ maybe_trigger_vblank(6); { uint16_t a=(0xFF + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_B6BB:;
    /* $B6BB: FC */ maybe_trigger_vblank(4); (void)nes_read((0x557E + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_B6BE:;
    /* $B6BE: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xBF5D + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B6C1:;
    /* $B6C1: 5B */ maybe_trigger_vblank(7); { uint16_t a=(0xDFBF + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_B6C4:;
    /* $B6C4: F3 */ maybe_trigger_vblank(8); { uint16_t a=(nes_read16zp(0x5F) + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B6C6:;
    /* $B6C6: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFF55 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B6C9:;
    /* $B6C9: DB */ maybe_trigger_vblank(7); { uint16_t a=(0x55FF + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_B6CC:;
    /* $B6CC: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xBFDF + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B6CF:;
    /* $B6CF: D5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFF + g_cpu.X) & 0xFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_B6D1:;
    /* $B6D1: 55 */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0xFF + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_B6D3:;
    /* $B6D3: F7 */ maybe_trigger_vblank(6); { uint16_t a=(0xFE + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B6D5:;
    /* $B6D5: FF */ maybe_trigger_vblank(7); { uint16_t a=(0x57FF + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B6D8:;
    /* $B6D8: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFF7 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B6DB:;
    /* $B6DB: 7F */ maybe_trigger_vblank(7); { uint16_t a=(0xCBFF + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B6DE:;
    /* $B6DE: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFBD4 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B6E1:;
    /* $B6E1: FD */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x797F + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B6E4:;
    /* $B6E4: FD */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFD57 + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B6E7:;
    /* $B6E7: 55 */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0x6E + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_B6E9:;
    /* $B6E9: F5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFF + g_cpu.X) & 0xFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B6EB:;
    /* $B6EB: D5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xBF + g_cpu.X) & 0xFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_B6ED:;
    /* $B6ED: 37 */ maybe_trigger_vblank(6); { uint16_t a=(0xFF + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_B6EF:;
    /* $B6EF: 75 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFF + g_cpu.X) & 0xFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B6F1:;
    /* $B6F1: 77 */ maybe_trigger_vblank(6); { uint16_t a=(0xFF + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B6F3:;
    /* $B6F3: FD */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xDDFD + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B6F6:;
    /* $B6F6: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFDD + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B6F9:;
    /* $B6F9: F5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFD + g_cpu.X) & 0xFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B6FB:;
    /* $B6FB: 5F */ maybe_trigger_vblank(7); { uint16_t a=(0xF5FF + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_B6FE:;
    /* $B6FE: FD */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFF5F + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B701:;
    /* $B701: D7 */ maybe_trigger_vblank(6); { uint16_t a=(0xFF + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_B703:;
    /* $B703: 3D */ maybe_trigger_vblank(4); g_cpu.A &= nes_read((0xFFFF + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B706:;
    /* $B706: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFB5D + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B709:;
    /* $B709: DF */ maybe_trigger_vblank(7); { uint16_t a=(0x57FF + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_B70C:;
    /* $B70C: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xF7DD + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B70F:;
    /* $B70F: 55 */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0xFF + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_B711:;
    /* $B711: F5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFF + g_cpu.X) & 0xFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B713:;
    /* $B713: F5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xF6 + g_cpu.X) & 0xFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B715:;
    /* $B715: 9F */ maybe_trigger_vblank(5); /* ILLEGAL $9F — skip 3 */
label_B718:;
    /* $B718: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFF7D + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B71B:;
    /* $B71B: 57 */ maybe_trigger_vblank(6); { uint16_t a=(0xFD + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_B71D:;
    /* $B71D: 57 */ maybe_trigger_vblank(6); { uint16_t a=(0xFF + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_B71F:;
    /* $B71F: 5F */ maybe_trigger_vblank(7); { uint16_t a=(0xDFFF + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_B722:;
    /* $B722: BF */ maybe_trigger_vblank(4); g_cpu.A = g_cpu.X = nes_read((0xFF75 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B725:;
    /* $B725: 57 */ maybe_trigger_vblank(6); { uint16_t a=(0xFF + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_B727:;
    /* $B727: 77 */ maybe_trigger_vblank(6); { uint16_t a=(0xFF + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B729:;
    /* $B729: 57 */ maybe_trigger_vblank(6); { uint16_t a=(0xFF + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_B72B:;
    /* $B72B: 75 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x77 + g_cpu.X) & 0xFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B72D:;
    /* $B72D: 55 */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0xFF + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_B72F:;
    /* $B72F: FF */ maybe_trigger_vblank(7); { uint16_t a=(0x5FFF + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B732:;
    /* $B732: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFD5 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B735:;
    /* $B735: 5E */ maybe_trigger_vblank(7); { uint16_t a=(0xF5FF + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_B738:;
    /* $B738: FE */ maybe_trigger_vblank(7); { uint16_t a=(0xEFD7 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B73B:;
    /* $B73B: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFFF + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B73E:;
    /* $B73E: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFF5D + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B741:;
    /* $B741: 15 */ maybe_trigger_vblank(4); g_cpu.A |= nes_read((0xFF + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_B743:;
    /* $B743: 77 */ maybe_trigger_vblank(6); { uint16_t a=(0xFF + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B745:;
    /* $B745: 55 */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0xFF + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_B747:;
    /* $B747: 55 */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0xFF + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_B749:;
    /* $B749: 7D */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x3FFF + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B74C:;
    /* $B74C: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFF7D + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B74F:;
    /* $B74F: 57 */ maybe_trigger_vblank(6); { uint16_t a=(0xFF + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_B751:;
    /* $B751: F7 */ maybe_trigger_vblank(6); { uint16_t a=(0xFF + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B753:;
    /* $B753: 59 */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0xD7FF + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B756:;
    /* $B756: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFF75 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B759:;
    /* $B759: CD */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x5DFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_B75C:;
    /* $B75C: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xEFDF + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B75F:;
    /* $B75F: 5F */ maybe_trigger_vblank(7); { uint16_t a=(0x55FF + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_B762:;
    /* $B762: 7F */ maybe_trigger_vblank(7); { uint16_t a=(0xFF7F + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B765:;
    /* $B765: D7 */ maybe_trigger_vblank(6); { uint16_t a=(0xFF + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_B767:;
    /* $B767: 5D */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0xF5FF + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B76A:;
    /* $B76A: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFF7 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B76D:;
    /* $B76D: 77 */ maybe_trigger_vblank(6); { uint16_t a=(0xFF + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B76F:;
    /* $B76F: D7 */ maybe_trigger_vblank(6); { uint16_t a=(0xFF + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_B771:;
    /* $B771: 55 */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0xBB + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_B773:;
    /* $B773: 5D */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0xBDFF + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B776:;
    /* $B776: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFF71 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B779:;
    /* $B779: 5F */ maybe_trigger_vblank(7); { uint16_t a=(0x57FF + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_B77C:;
    /* $B77C: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFF57 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B77F:;
    /* $B77F: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xD5FF + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B782:;
    /* $B782: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFF5D + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B785:;
    /* $B785: FF */ maybe_trigger_vblank(7); { uint16_t a=(0x55FF + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B788:;
    /* $B788: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFB7E + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B78B:;
    /* $B78B: 77 */ maybe_trigger_vblank(6); { uint16_t a=(0x7F + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B78D:;
    /* $B78D: 75 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFF + g_cpu.X) & 0xFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B78F:;
    /* $B78F: DF */ maybe_trigger_vblank(7); { uint16_t a=(0x5FFF + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_B792:;
    /* $B792: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFF7 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B795:;
    /* $B795: F5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFF + g_cpu.X) & 0xFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B797:;
    /* $B797: D5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFF + g_cpu.X) & 0xFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_B799:;
    /* $B799: 5D */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0x75FF + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_B79C:;
    /* $B79C: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFF7 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B79F:;
    /* $B79F: 56 */ maybe_trigger_vblank(6); { uint16_t a=(0xFF + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_B7A1:;
    /* $B7A1: D1 */ maybe_trigger_vblank(5); { uint8_t m=nes_read((nes_read16zp(0xFF) + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_B7A3:;
    /* $B7A3: 7D */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xDDFF + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B7A6:;
    /* $B7A6: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFD5 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B7A9:;
    /* $B7A9: 57 */ maybe_trigger_vblank(6); { uint16_t a=(0xFF + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_B7AB:;
    /* $B7AB: D5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFF + g_cpu.X) & 0xFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_B7AD:;
    /* $B7AD: DD */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFDFF + g_cpu.X) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_B7B0:;
    /* $B7B0: F7 */ maybe_trigger_vblank(6); { uint16_t a=(0xD5 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B7B2:;
    /* $B7B2: AF */ maybe_trigger_vblank(4); g_cpu.A = g_cpu.X = nes_read(0xFF5C); FLAG_NZ(g_cpu.A);
label_B7B5:;
    /* $B7B5: DC */ maybe_trigger_vblank(4); (void)nes_read((0x5DFF + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_B7B8:;
    /* $B7B8: DF */ maybe_trigger_vblank(7); { uint16_t a=(0xFF57 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_B7BB:;
    /* $B7BB: 55 */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0x7F + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_B7BD:;
    /* $B7BD: F7 */ maybe_trigger_vblank(6); { uint16_t a=(0xFF + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B7BF:;
    /* $B7BF: F7 */ maybe_trigger_vblank(6); { uint16_t a=(0xEF + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B7C1:;
    /* $B7C1: 57 */ maybe_trigger_vblank(6); { uint16_t a=(0xFB + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_B7C3:;
    /* $B7C3: 5F */ maybe_trigger_vblank(7); { uint16_t a=(0x55FF + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_B7C6:;
    /* $B7C6: FF */ maybe_trigger_vblank(7); { uint16_t a=(0x7F55 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B7C9:;
    /* $B7C9: D7 */ maybe_trigger_vblank(6); { uint16_t a=(0xFF + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_B7CB:;
    /* $B7CB: DF */ maybe_trigger_vblank(7); { uint16_t a=(0x17FF + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_B7CE:;
    /* $B7CE: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFF5F + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B7D1:;
    /* $B7D1: 7F */ maybe_trigger_vblank(7); { uint16_t a=(0xFFFF + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B7D4:;
    /* $B7D4: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFF5F + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B7D7:;
    /* $B7D7: 57 */ maybe_trigger_vblank(6); { uint16_t a=(0xFB + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_B7D9:;
    /* $B7D9: 5F */ maybe_trigger_vblank(7); { uint16_t a=(0xD7FF + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_B7DC:;
    /* $B7DC: DF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFFD + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_B7DF:;
    /* $B7DF: 7F */ maybe_trigger_vblank(7); { uint16_t a=(0xBFFF + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B7E2:;
    /* $B7E2: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFF55 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B7E5:;
    /* $B7E5: 55 */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0xDF + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_B7E7:;
    /* $B7E7: 55 */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0xE6 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_B7E9:;
    /* $B7E9: 15 */ maybe_trigger_vblank(4); g_cpu.A |= nes_read((0xFF + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_B7EB:;
    /* $B7EB: 55 */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0xFF + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_B7ED:;
    /* $B7ED: 7D */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x5CFF + g_cpu.X) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B7F0:;
    /* $B7F0: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFFF5 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B7F3:;
    /* $B7F3: DF */ maybe_trigger_vblank(7); { uint16_t a=(0xF5FF + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_B7F6:;
    /* $B7F6: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xFF57 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B7F9:;
    /* $B7F9: DF */ maybe_trigger_vblank(7); { uint16_t a=(0xC5FE + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_B7FC:;
    /* $B7FC: DC */ maybe_trigger_vblank(4); (void)nes_read((0xFFFF + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_B7FF:;
    /* $B7FF: 77 */ maybe_trigger_vblank(6); { uint16_t a=(0x20 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B801:;
    /* $B801: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x1803); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x2008, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xB801, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_B804:;
    /* $B804: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xB804); return;
}

void func_8AC8_b8(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8AC8_b8");
#endif
label_8AC8:;
    /* $8AC8: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x2D + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8ACA:;
    /* $8ACA: FF */ maybe_trigger_vblank(7); { uint16_t a=(0x0106 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_8ACD:;
    /* $8ACD: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x02 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8ACF:;
    /* $8ACF: BD */ maybe_trigger_vblank(4); g_cpu.A = nes_read((0x13AE + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_8AD2:;
    /* $8AD2: 14 */ maybe_trigger_vblank(4); (void)nes_read((0xE4 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8AD4:;
    /* $8AD4: D2 */ maybe_trigger_vblank(2); /* ILLEGAL $D2 — skip 1 */
label_8AD5:;
    /* $8AD5: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8AD5); return;
}

void func_AAC8_b8(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AAC8_b8");
#endif
label_AAC8:;
    /* $AAC8: 2E */ maybe_trigger_vblank(6); { uint16_t a=0x3C73; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AACB:;
    /* $AACB: 3E */ maybe_trigger_vblank(7); { uint16_t a=(0x0097 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AACE:;
    /* $AACE: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xAACE); return;
}

void func_A9C8_b8(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A9C8_b8");
#endif
label_A9C8:;
    /* $A9C8: 20 */ maybe_trigger_vblank(6); { uint8_t _cbs = g_cpu.S; uint64_t _irq_epoch = runtime_get_interrupt_epoch(); g_rti_target = 0; g_rti_source = 0; g_rti_bank = -1; uint16_t _rp = (uint16_t)(g_code_window_base | 0x09CA); g_ram[0x100 + g_cpu.S] = (uint8_t)(_rp >> 8); g_cpu.S--; g_ram[0x100 + g_cpu.S] = (uint8_t)_rp; g_cpu.S--; if (!nes_dispatch_call(0x0520, -1)) g_cpu.S += 2;
if (!nes_jsr_stack_ok_after_call(_cbs, _irq_epoch)) {
#ifdef RECOMP_STACK_TRACKING
    bail_trace(0xA9C8, _cbs);
    recomp_stack_pop();
#endif
    return; } }
label_A9CB:;
    /* $A9CB: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x00 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A9CD:;
    /* $A9CD: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_A9CE:;
    /* $A9CE: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0x06); FLAG_NZ(g_cpu.A);
label_A9D0:;
    /* $A9D0: 06 */ maybe_trigger_vblank(5); { uint16_t a=0x65; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A9D2:;
    /* $A9D2: C5 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x25); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A9D4:;
    /* $A9D4: 85 */ maybe_trigger_vblank(3); nes_write(0xE5, g_cpu.A);
label_A9D6:;
    /* $A9D6: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_A9D7:;
    /* $A9D7: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0969), 8); return; }
label_A9D9:;
    /* $A9D9: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x096B), 8); return; }
label_A9DB:;
    /* $A9DB: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(2); goto label_AA0B; }
label_A9DD:;
    /* $A9DD: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x03 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A9DF:;
    /* $A9DF: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xA9DF); return;
label_A9E0:;
    /* $A9E0: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0x07); FLAG_NZ(g_cpu.A);
label_A9E2:;
    /* $A9E2: EB */ maybe_trigger_vblank(2); { uint8_t m=0x3E; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A9E4:;
    /* $A9E4: CE */ maybe_trigger_vblank(6); { uint16_t a=0x1BF9; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A9E7:;
    /* $A9E7: 50 */ maybe_trigger_vblank(2); if (!g_cpu.V) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0989), 8); return; }
label_A9E9:;
    /* $A9E9: F4 */ maybe_trigger_vblank(4); (void)nes_read((0xF0 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A9EB:;
    /* $A9EB: F1 */ maybe_trigger_vblank(5); { uint8_t m=nes_read((nes_read16zp(0xF3) + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A9ED:;
    /* $A9ED: F2 */ maybe_trigger_vblank(2); /* ILLEGAL $F2 — skip 1 */
label_A9EE:;
    /* $A9EE: F5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xF6 + g_cpu.X) & 0xFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A9F0:;
    /* $A9F0: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x03 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A9F2:;
    /* $A9F2: 04 */ maybe_trigger_vblank(3); (void)nes_read(0x07); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A9F4:;
    /* $A9F4: 07 */ maybe_trigger_vblank(5); { uint16_t a=0x2D; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A9F6:;
    /* $A9F6: D8 */ maybe_trigger_vblank(2); g_cpu.D = 0;
label_A9F7:;
    /* $A9F7: 5B */ maybe_trigger_vblank(7); { uint16_t a=(0x965F + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_A9FA:;
    /* $A9FA: 64 */ maybe_trigger_vblank(3); (void)nes_read(0xB3); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A9FC:;
    /* $A9FC: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(2); goto label_AA2C; }
label_A9FE:;
    /* $A9FE: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(2); call_by_address_tail((uint16_t)(g_code_window_base + 0x099A), 8); return; }
label_AA00:;
    /* $AA00: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { maybe_trigger_vblank(2); call_by_address_tail((uint16_t)(g_code_window_base + 0x0992), 8); return; }
label_AA02:;
    /* $AA02: 0F */ maybe_trigger_vblank(6); { uint16_t a=0x0103; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_AA05:;
    /* $AA05: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x05 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_AA07:;
    /* $AA07: 07 */ maybe_trigger_vblank(5); { uint16_t a=0xB2; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_AA09:;
    /* $AA09: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x54 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_AA0B:;
    /* $AA0B: A5 */ maybe_trigger_vblank(3); g_cpu.A = nes_read(0xF4); FLAG_NZ(g_cpu.A);
label_AA0D:;
    /* $AA0D: 33 */ maybe_trigger_vblank(8); { uint16_t a=(nes_read16zp(0x82) + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_AA0F:;
    /* $AA0F: 40 */ maybe_trigger_vblank(6); /* RTI */ g_rti_source = 0xAA0F; g_rti_bank = 8; g_cpu.S++; { uint8_t p=g_ram[0x100+g_cpu.S]; g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1; g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
    g_cpu.S++; { uint8_t _rti_lo = g_ram[0x100+g_cpu.S];
    g_cpu.S++; uint8_t _rti_hi = g_ram[0x100+g_cpu.S];
    g_rti_target = (_rti_hi << 8) | _rti_lo; }
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_AA10:;
    /* $AA10: 40 */ maybe_trigger_vblank(6); /* RTI */ g_rti_source = 0xAA10; g_rti_bank = 8; g_cpu.S++; { uint8_t p=g_ram[0x100+g_cpu.S]; g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1; g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
    g_cpu.S++; { uint8_t _rti_lo = g_ram[0x100+g_cpu.S];
    g_cpu.S++; uint8_t _rti_hi = g_ram[0x100+g_cpu.S];
    g_rti_target = (_rti_hi << 8) | _rti_lo; }
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_AA11:;
    /* $AA11: 40 */ maybe_trigger_vblank(6); /* RTI */ g_rti_source = 0xAA11; g_rti_bank = 8; g_cpu.S++; { uint8_t p=g_ram[0x100+g_cpu.S]; g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1; g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
    g_cpu.S++; { uint8_t _rti_lo = g_ram[0x100+g_cpu.S];
    g_cpu.S++; uint8_t _rti_hi = g_ram[0x100+g_cpu.S];
    g_rti_target = (_rti_hi << 8) | _rti_lo; }
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_AA12:;
    /* $AA12: 40 */ maybe_trigger_vblank(6); /* RTI */ g_rti_source = 0xAA12; g_rti_bank = 8; g_cpu.S++; { uint8_t p=g_ram[0x100+g_cpu.S]; g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1; g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
    g_cpu.S++; { uint8_t _rti_lo = g_ram[0x100+g_cpu.S];
    g_cpu.S++; uint8_t _rti_hi = g_ram[0x100+g_cpu.S];
    g_rti_target = (_rti_hi << 8) | _rti_lo; }
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_AA13:;
    /* $AA13: 40 */ maybe_trigger_vblank(6); /* RTI */ g_rti_source = 0xAA13; g_rti_bank = 8; g_cpu.S++; { uint8_t p=g_ram[0x100+g_cpu.S]; g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1; g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
    g_cpu.S++; { uint8_t _rti_lo = g_ram[0x100+g_cpu.S];
    g_cpu.S++; uint8_t _rti_hi = g_ram[0x100+g_cpu.S];
    g_rti_target = (_rti_hi << 8) | _rti_lo; }
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_AA14:;
    /* $AA14: 40 */ maybe_trigger_vblank(6); /* RTI */ g_rti_source = 0xAA14; g_rti_bank = 8; g_cpu.S++; { uint8_t p=g_ram[0x100+g_cpu.S]; g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1; g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
    g_cpu.S++; { uint8_t _rti_lo = g_ram[0x100+g_cpu.S];
    g_cpu.S++; uint8_t _rti_hi = g_ram[0x100+g_cpu.S];
    g_rti_target = (_rti_hi << 8) | _rti_lo; }
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_AA15:;
    /* $AA15: 40 */ maybe_trigger_vblank(6); /* RTI */ g_rti_source = 0xAA15; g_rti_bank = 8; g_cpu.S++; { uint8_t p=g_ram[0x100+g_cpu.S]; g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1; g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
    g_cpu.S++; { uint8_t _rti_lo = g_ram[0x100+g_cpu.S];
    g_cpu.S++; uint8_t _rti_hi = g_ram[0x100+g_cpu.S];
    g_rti_target = (_rti_hi << 8) | _rti_lo; }
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_AA16:;
    /* $AA16: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x03 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_AA18:;
    /* $AA18: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xAA18); return;
label_AA19:;
    /* $AA19: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0x07); FLAG_NZ(g_cpu.A);
label_AA1B:;
    /* $AA1B: 3E */ maybe_trigger_vblank(7); { uint16_t a=(0x1BCE + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AA1E:;
    /* $AA1E: F9 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x50EB + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_AA21:;
    /* $AA21: A0 */ maybe_trigger_vblank(2); g_cpu.Y = 0xF0; FLAG_NZ(g_cpu.Y);
label_AA23:;
    /* $AA23: F1 */ maybe_trigger_vblank(5); { uint8_t m=nes_read((nes_read16zp(0xF2) + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_AA25:;
    /* $AA25: F4 */ maybe_trigger_vblank(4); (void)nes_read((0xF3 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AA27:;
    /* $AA27: F5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xF6 + g_cpu.X) & 0xFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_AA29:;
    /* $AA29: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x01 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_AA2B:;
    /* $AA2B: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_AA2C:;
    /* $AA2C: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x07 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_AA2E:;
    /* $AA2E: F8 */ maybe_trigger_vblank(2); g_cpu.D = 1;
label_AA2F:;
    /* $AA2F: D9 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x0717 + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_AA32:;
    /* $AA32: 57 */ maybe_trigger_vblank(6); { uint16_t a=(0x78 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_AA34:;
    /* $AA34: 99 */ maybe_trigger_vblank(5); nes_write((0x5A5A + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_AA37:;
    /* $AA37: 5A */ maybe_trigger_vblank(2); /* NOP */
label_AA38:;
    /* $AA38: BC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0x5A5A + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_AA3B:;
    /* $AA3B: 5A */ maybe_trigger_vblank(2); /* NOP */
label_AA3C:;
    /* $AA3C: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x03 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_AA3E:;
    /* $AA3E: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xAA3E); return;
}

void func_82A9_b8(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_82A9_b8");
#endif
label_82A9:;
    /* $82A9: 86 */ maybe_trigger_vblank(3); nes_write(0x01, g_cpu.X);
label_82AB:;
    /* $82AB: 8A */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_82AC:;
    /* $82AC: FF */ maybe_trigger_vblank(7); { uint16_t a=(0x0107 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_82AF:;
    /* $82AF: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x00 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_82B1:;
    /* $82B1: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x82B1); return;
}

void func_8105_b8(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8105_b8");
#endif
label_8105:;
    /* $8105: 23 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x02 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_8107:;
    /* $8107: 21 */ maybe_trigger_vblank(6); g_cpu.A &= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8109:;
    /* $8109: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_810A:;
    /* $810A: 84 */ maybe_trigger_vblank(3); nes_write(0x01, g_cpu.Y);
label_810C:;
    /* $810C: 6B */ maybe_trigger_vblank(2); { g_cpu.A &= 0x00; uint8_t c=g_cpu.C; g_cpu.A=((g_cpu.A>>1)|(c<<7))&0xFF; FLAG_NZ(g_cpu.A); g_cpu.C=(g_cpu.A>>6)&1; g_cpu.V=(((g_cpu.A>>6)&1)^((g_cpu.A>>5)&1)); }
label_810E:;
    /* $810E: 04 */ maybe_trigger_vblank(3); (void)nes_read(0x2F); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8110:;
    /* $8110: 0C */ maybe_trigger_vblank(4); (void)nes_read(0x142F); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8113:;
    /* $8113: FF */ maybe_trigger_vblank(7); { uint16_t a=(0x0107 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_8116:;
    /* $8116: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x19 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8118:;
    /* $8118: 19 */ maybe_trigger_vblank(4); g_cpu.A |= nes_read((0x009A + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_811B:;
    /* $811B: 06 */ maybe_trigger_vblank(5); { uint16_t a=0x0C; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_811D:;
    /* $811D: E4 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0xE3); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_811F:;
    /* $811F: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x811F); return;
}

void func_8C61_b8(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8C61_b8");
#endif
label_8C61:;
    /* $8C61: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8C61); return;
}

void func_AC61_b8(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AC61_b8");
#endif
label_AC61:;
    /* $AC61: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0x6E); FLAG_NZ(g_cpu.A);
label_AC63:;
    /* $AC63: 9E */ maybe_trigger_vblank(5); /* ILLEGAL $9E — skip 3 */
label_AC66:;
    /* $AC66: 72 */ maybe_trigger_vblank(2); /* ILLEGAL $72 — skip 1 */
label_AC67:;
    /* $AC67: 22 */ maybe_trigger_vblank(2); /* ILLEGAL $22 — skip 1 */
label_AC68:;
    /* $AC68: 22 */ maybe_trigger_vblank(2); /* ILLEGAL $22 — skip 1 */
label_AC69:;
    /* $AC69: 22 */ maybe_trigger_vblank(2); /* ILLEGAL $22 — skip 1 */
label_AC6A:;
    /* $AC6A: 22 */ maybe_trigger_vblank(2); /* ILLEGAL $22 — skip 1 */
label_AC6B:;
    /* $AC6B: 36 */ maybe_trigger_vblank(6); { uint16_t a=(0x02 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AC6D:;
    /* $AC6D: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_AC6E:;
    /* $AC6E: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x05 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_AC70:;
    /* $AC70: 79 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x7FEA + g_cpu.Y) & 0xFFFF); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_AC73:;
    /* $AC73: 92 */ maybe_trigger_vblank(2); /* ILLEGAL $92 — skip 1 */
label_AC74:;
    /* $AC74: D5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x2E + g_cpu.X) & 0xFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_AC76:;
    /* $AC76: 35 */ maybe_trigger_vblank(4); g_cpu.A &= nes_read((0x9A + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.A);
label_AC78:;
    /* $AC78: 94 */ maybe_trigger_vblank(4); nes_write((0x3C + g_cpu.X) & 0xFF, g_cpu.Y);
label_AC7A:;
    /* $AC7A: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_AC7C:;
    /* $AC7C: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0x84); FLAG_NZ(g_cpu.A);
label_AC7E:;
    /* $AC7E: 99 */ maybe_trigger_vblank(5); nes_write((0xB5D8 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_AC81:;
    /* $AC81: D5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x91 + g_cpu.X) & 0xFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_AC83:;
    /* $AC83: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xAC83); return;
}

void func_A261_b8(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A261_b8");
#endif
label_A261:;
    /* $A261: 9A */ maybe_trigger_vblank(2); g_cpu.S = g_cpu.X;
label_A262:;
    /* $A262: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xA262); return;
}

void func_9DA5_b8(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9DA5_b8");
#endif
label_9DA5:;
    /* $9DA5: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x9DA5); return;
}

void func_BDA5_b8(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BDA5_b8");
#endif
label_BDA5:;
    /* $BDA5: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xBDA5); return;
}

void func_8D61_b8(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8D61_b8");
#endif
label_8D61:;
    /* $8D61: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x1A + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8D63:;
    /* $8D63: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8D63); return;
}

void func_98C8_b8(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_98C8_b8");
#endif
label_98C8:;
    /* $98C8: D1 */ maybe_trigger_vblank(5); { uint8_t m=nes_read((nes_read16zp(0x00) + g_cpu.Y) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_98CA:;
    /* $98CA: E4 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x37); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_98CC:;
    /* $98CC: 2E */ maybe_trigger_vblank(6); { uint16_t a=0x2F00; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_98CF:;
    /* $98CF: 41 */ maybe_trigger_vblank(6); g_cpu.A ^= nes_read(nes_read16zp((0xEB + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_98D1:;
    /* $98D1: EA */ maybe_trigger_vblank(2); /* NOP */
label_98D2:;
    /* $98D2: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0xEB + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_98D4:;
    /* $98D4: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0x27; FLAG_NZ(g_cpu.A);
label_98D6:;
    /* $98D6: 2E */ maybe_trigger_vblank(6); { uint16_t a=0x2F0A; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_98D9:;
    /* $98D9: EB */ maybe_trigger_vblank(2); { uint8_t m=0xFA; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_98DB:;
    /* $98DB: FB */ maybe_trigger_vblank(7); { uint16_t a=(0xEFFA + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_98DE:;
    /* $98DE: FA */ maybe_trigger_vblank(2); /* NOP */
label_98DF:;
    /* $98DF: 29 */ maybe_trigger_vblank(2); g_cpu.A &= 0x2E; FLAG_NZ(g_cpu.A);
label_98E1:;
    /* $98E1: 2E */ maybe_trigger_vblank(6); { uint16_t a=0x222F; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_98E4:;
    /* $98E4: E2 */ maybe_trigger_vblank(2); /* NOP */
label_98E6:;
    /* $98E6: EB */ maybe_trigger_vblank(2); { uint8_t m=0xEA; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_98E8:;
    /* $98E8: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x01 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_98EA:;
    /* $98EA: 22 */ maybe_trigger_vblank(2); /* ILLEGAL $22 — skip 1 */
label_98EB:;
    /* $98EB: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_98EC:;
    /* $98EC: FB */ maybe_trigger_vblank(7); { uint16_t a=(0xFBEC + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_98EF:;
    /* $98EF: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x01 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_98F1:;
    /* $98F1: 28 */ maybe_trigger_vblank(4); { g_cpu.S++; uint8_t p = g_ram[0x100 + g_cpu.S];
  g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1;
  g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
label_98F2:;
    /* $98F2: 22 */ maybe_trigger_vblank(2); /* ILLEGAL $22 — skip 1 */
label_98F3:;
    /* $98F3: 59 */ maybe_trigger_vblank(4); g_cpu.A ^= nes_read((0xF900 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_98F6:;
    /* $98F6: 41 */ maybe_trigger_vblank(6); g_cpu.A ^= nes_read(nes_read16zp((0xFB + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_98F8:;
    /* $98F8: FA */ maybe_trigger_vblank(2); /* NOP */
label_98F9:;
    /* $98F9: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x98F9); return;
}

void func_90CA_b8(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_90CA_b8");
#endif
label_90CA:;
    /* $90CA: C3 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x01 + g_cpu.X) & 0xFF); uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_90CC:;
    /* $90CC: 8D */ maybe_trigger_vblank(4); nes_write(0x0187, g_cpu.A);
label_90CF:;
    /* $90CF: 8A */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_90D0:;
    /* $90D0: FF */ maybe_trigger_vblank(7); { uint16_t a=(0x0107 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_90D3:;
    /* $90D3: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x0B + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_90D5:;
    /* $90D5: 0B */ maybe_trigger_vblank(2); g_cpu.A &= 0xA2; FLAG_NZ(g_cpu.A); g_cpu.C=(g_cpu.A>>7)&1;
label_90D7:;
    /* $90D7: 04 */ maybe_trigger_vblank(3); (void)nes_read(0x32); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_90D9:;
    /* $90D9: 0C */ maybe_trigger_vblank(4); (void)nes_read(0xE1E4); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_90DC:;
    /* $90DC: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x90DC); return;
}

void func_B0CA_b8(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B0CA_b8");
#endif
label_B0CA:;
    /* $B0CA: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_B0CB:;
    /* $B0CB: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xB0CB); return;
}

void func_8D63_b8(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8D63_b8");
#endif
label_8D63:;
    /* $8D63: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8D63); return;
}

void func_8461_b8(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8461_b8");
#endif
label_8461:;
    /* $8461: 8E */ maybe_trigger_vblank(4); nes_write(0x0093, g_cpu.X);
label_8464:;
    /* $8464: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8464); return;
}

void func_8561_b8(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8561_b8");
#endif
label_8561:;
    /* $8561: 3F */ maybe_trigger_vblank(7); { uint16_t a=(0x0084 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_8564:;
    /* $8564: DD */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x0805 + g_cpu.X) & 0xFFFF); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8567:;
    /* $8567: 40 */ maybe_trigger_vblank(6); /* RTI */ g_rti_source = 0x8567; g_rti_bank = 8; g_cpu.S++; { uint8_t p=g_ram[0x100+g_cpu.S]; g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1; g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
    g_cpu.S++; { uint8_t _rti_lo = g_ram[0x100+g_cpu.S];
    g_cpu.S++; uint8_t _rti_hi = g_ram[0x100+g_cpu.S];
    g_rti_target = (_rti_hi << 8) | _rti_lo; }
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A561_b8(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A561_b8");
#endif
label_A561:;
    /* $A561: 41 */ maybe_trigger_vblank(6); g_cpu.A ^= nes_read(nes_read16zp((0x1A + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A563:;
    /* $A563: 04 */ maybe_trigger_vblank(3); (void)nes_read(0x01); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A565:;
    /* $A565: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xA565); return;
}

void func_9EC6_b8(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9EC6_b8");
#endif
label_9EC6:;
    /* $9EC6: E4 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x22); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9EC8:;
    /* $9EC8: 8F */ maybe_trigger_vblank(4); nes_write(0x018F, g_cpu.A & g_cpu.X); /* SAX */
label_9ECB:;
    /* $9ECB: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_9ECC:;
    /* $9ECC: 8C */ maybe_trigger_vblank(4); nes_write(0x0A01, g_cpu.Y);
label_9ECF:;
    /* $9ECF: 32 */ maybe_trigger_vblank(2); /* ILLEGAL $32 — skip 1 */
label_9ED0:;
    /* $9ED0: 0E */ maybe_trigger_vblank(6); { uint16_t a=0x22FF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9ED3:;
    /* $9ED3: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x03 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9ED5:;
    /* $9ED5: 38 */ maybe_trigger_vblank(2); g_cpu.C = 1;
label_9ED6:;
    /* $9ED6: EE */ maybe_trigger_vblank(6); { uint16_t a=0x0C10; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9ED9:;
    /* $9ED9: E4 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0xD2); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9EDB:;
    /* $9EDB: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x9EDB); return;
}

void func_BEC6_b8(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BEC6_b8");
#endif
label_BEC6:;
    /* $BEC6: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xBEC6); return;
}

void func_8989_b8(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8989_b8");
#endif
label_8989:;
    /* $8989: 24 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x1B); g_cpu.Z=(g_cpu.A&m)?0:1; g_cpu.N=(m>>7)&1; g_cpu.V=(m>>6)&1; }
label_898B:;
    /* $898B: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x01 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_898D:;
    /* $898D: 04 */ maybe_trigger_vblank(3); (void)nes_read(0xC7); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_898F:;
    /* $898F: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x30 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8991:;
    /* $8991: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0x00); FLAG_NZ(g_cpu.A);
label_8993:;
    /* $8993: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8993); return;
}

void func_9D20_b8(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9D20_b8");
#endif
label_9D20:;
    /* $9D20: 25 */ maybe_trigger_vblank(3); g_cpu.A &= nes_read(0x10); FLAG_NZ(g_cpu.A);
label_9D22:;
    /* $9D22: 41 */ maybe_trigger_vblank(6); g_cpu.A ^= nes_read(nes_read16zp((0xA7 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9D24:;
    /* $9D24: AF */ maybe_trigger_vblank(4); g_cpu.A = g_cpu.X = nes_read(0xA702); FLAG_NZ(g_cpu.A);
label_9D27:;
    /* $9D27: AE */ maybe_trigger_vblank(4); g_cpu.X = nes_read(0x43A6); FLAG_NZ(g_cpu.X);
label_9D2A:;
    /* $9D2A: AF */ maybe_trigger_vblank(4); g_cpu.A = g_cpu.X = nes_read(0x00A7); FLAG_NZ(g_cpu.A);
label_9D2D:;
    /* $9D2D: AF */ maybe_trigger_vblank(4); g_cpu.A = g_cpu.X = nes_read(0x9747); FLAG_NZ(g_cpu.A);
label_9D30:;
    /* $9D30: 9F */ maybe_trigger_vblank(5); /* ILLEGAL $9F — skip 3 */
label_9D33:;
    /* $9D33: 96 */ maybe_trigger_vblank(4); nes_write((0x47 + g_cpu.Y) & 0xFF, g_cpu.X);
label_9D35:;
    /* $9D35: 96 */ maybe_trigger_vblank(4); nes_write((0x9E + g_cpu.Y) & 0xFF, g_cpu.X);
label_9D37:;
    /* $9D37: 47 */ maybe_trigger_vblank(5); { uint16_t a=0xAF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_9D39:;
    /* $9D39: A7 */ maybe_trigger_vblank(3); g_cpu.A = g_cpu.X = nes_read(0x3F); FLAG_NZ(g_cpu.A);
label_9D3B:;
    /* $9D3B: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_9D3C:;
    /* $9D3C: 47 */ maybe_trigger_vblank(5); { uint16_t a=0x96; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_9D3E:;
    /* $9D3E: 9E */ maybe_trigger_vblank(5); /* ILLEGAL $9E — skip 3 */
label_9D41:;
    /* $9D41: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_9D42:;
    /* $9D42: 47 */ maybe_trigger_vblank(5); { uint16_t a=0x96; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_9D44:;
    /* $9D44: 9E */ maybe_trigger_vblank(5); /* ILLEGAL $9E — skip 3 */
label_9D47:;
    /* $9D47: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_9D48:;
    /* $9D48: FF */ maybe_trigger_vblank(7); { uint16_t a=(0x0122 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_9D4B:;
    /* $9D4B: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x38 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_9D4D:;
    /* $9D4D: EE */ maybe_trigger_vblank(6); { uint16_t a=0x0C10; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9D50:;
    /* $9D50: E4 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0xD2); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_9D52:;
    /* $9D52: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x9D52); return;
}

void func_BD20_b8(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BD20_b8");
#endif
label_BD20:;
    /* $BD20: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xBD20); return;
}

