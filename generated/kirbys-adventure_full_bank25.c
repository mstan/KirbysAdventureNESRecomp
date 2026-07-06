/* kirbys-adventure_full_bank25.c — PRG bank 25 function bodies.
 * Generated part of kirbys-adventure_full.c: #included by the umbrella; NOT a
 * standalone translation unit. Do not compile or edit directly. */

void func_A000_b25(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A000_b25");
#endif
label_A000:;
    /* $A000: 68 */ maybe_trigger_vblank(4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A001:;
    /* $A001: 80 */ maybe_trigger_vblank(2); /* NOP */
label_A003:;
    /* $A003: 80 */ maybe_trigger_vblank(2); /* NOP */
label_A005:;
    /* $A005: 80 */ maybe_trigger_vblank(2); /* NOP */
label_A007:;
    /* $A007: 80 */ maybe_trigger_vblank(2); /* NOP */
label_A009:;
    /* $A009: 80 */ maybe_trigger_vblank(2); /* NOP */
label_A00B:;
    /* $A00B: 80 */ maybe_trigger_vblank(2); /* NOP */
label_A00D:;
    /* $A00D: 81 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x0E + g_cpu.X) & 0xFF), g_cpu.A);
label_A00F:;
    /* $A00F: 81 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x59 + g_cpu.X) & 0xFF), g_cpu.A);
label_A011:;
    /* $A011: 81 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x40 + g_cpu.X) & 0xFF), g_cpu.A);
label_A013:;
    /* $A013: 81 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x8B + g_cpu.X) & 0xFF), g_cpu.A);
label_A015:;
    /* $A015: 81 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x72 + g_cpu.X) & 0xFF), g_cpu.A);
label_A017:;
    /* $A017: 81 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0xBD + g_cpu.X) & 0xFF), g_cpu.A);
label_A019:;
    /* $A019: 81 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0xA4 + g_cpu.X) & 0xFF), g_cpu.A);
label_A01B:;
    /* $A01B: 81 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0xEF + g_cpu.X) & 0xFF), g_cpu.A);
label_A01D:;
    /* $A01D: 81 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0xD6 + g_cpu.X) & 0xFF), g_cpu.A);
label_A01F:;
    /* $A01F: 81 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x21 + g_cpu.X) & 0xFF), g_cpu.A);
label_A021:;
    /* $A021: 82 */ maybe_trigger_vblank(2); /* NOP */
label_A023:;
    /* $A023: 82 */ maybe_trigger_vblank(2); /* NOP */
label_A025:;
    /* $A025: 82 */ maybe_trigger_vblank(2); /* NOP */
label_A027:;
    /* $A027: 82 */ maybe_trigger_vblank(2); /* NOP */
label_A029:;
    /* $A029: 82 */ maybe_trigger_vblank(2); /* NOP */
label_A02B:;
    /* $A02B: 82 */ maybe_trigger_vblank(2); /* NOP */
label_A02D:;
    /* $A02D: 82 */ maybe_trigger_vblank(2); /* NOP */
label_A02F:;
    /* $A02F: 82 */ maybe_trigger_vblank(2); /* NOP */
label_A031:;
    /* $A031: 82 */ maybe_trigger_vblank(2); /* NOP */
label_A033:;
    /* $A033: 82 */ maybe_trigger_vblank(2); /* NOP */
label_A035:;
    /* $A035: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x68 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_A037:;
    /* $A037: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x02 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_A039:;
    /* $A039: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x13 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_A03B:;
    /* $A03B: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x35 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_A03D:;
    /* $A03D: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x24 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_A03F:;
    /* $A03F: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x46 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_A041:;
    /* $A041: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x57 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_A043:;
    /* $A043: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x68 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_A045:;
    /* $A045: 80 */ maybe_trigger_vblank(2); /* NOP */
label_A047:;
    /* $A047: 80 */ maybe_trigger_vblank(2); /* NOP */
label_A049:;
    /* $A049: 80 */ maybe_trigger_vblank(2); /* NOP */
label_A04B:;
    /* $A04B: 80 */ maybe_trigger_vblank(2); /* NOP */
label_A04D:;
    /* $A04D: 82 */ maybe_trigger_vblank(2); /* NOP */
label_A04F:;
    /* $A04F: 82 */ maybe_trigger_vblank(2); /* NOP */
label_A051:;
    /* $A051: 82 */ maybe_trigger_vblank(2); /* NOP */
label_A053:;
    /* $A053: 82 */ maybe_trigger_vblank(2); /* NOP */
label_A055:;
    /* $A055: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x35 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_A057:;
    /* $A057: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x53 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_A059:;
    /* $A059: 82 */ maybe_trigger_vblank(2); /* NOP */
label_A05B:;
    /* $A05B: 82 */ maybe_trigger_vblank(2); /* NOP */
label_A05D:;
    /* $A05D: 82 */ maybe_trigger_vblank(2); /* NOP */
label_A05F:;
    /* $A05F: 82 */ maybe_trigger_vblank(2); /* NOP */
label_A061:;
    /* $A061: 82 */ maybe_trigger_vblank(2); /* NOP */
label_A063:;
    /* $A063: 82 */ maybe_trigger_vblank(2); /* NOP */
label_A065:;
    /* $A065: 82 */ maybe_trigger_vblank(2); /* NOP */
label_A067:;
    /* $A067: 82 */ maybe_trigger_vblank(2); /* NOP */
label_A069:;
    /* $A069: 09 */ maybe_trigger_vblank(2); g_cpu.A |= 0x00; FLAG_NZ(g_cpu.A);
label_A06B:;
    /* $A06B: E2 */ maybe_trigger_vblank(2); /* NOP */
label_A06D:;
    /* $A06D: 09 */ maybe_trigger_vblank(2); g_cpu.A |= 0xF0; FLAG_NZ(g_cpu.A);
label_A06F:;
    /* $A06F: AA */ maybe_trigger_vblank(2); g_cpu.X = g_cpu.A; FLAG_NZ(g_cpu.X);
label_A070:;
    /* $A070: C3 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x01 + g_cpu.X) & 0xFF); uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_A072:;
    /* $A072: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xA072); return;
}

void func_A804_b25(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A804_b25");
#endif
label_A804:;
    /* $A804: EA */ maybe_trigger_vblank(2); /* NOP */
label_A805:;
    /* $A805: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0x2E); FLAG_NZ(g_cpu.A);
label_A807:;
    /* $A807: 40 */ maybe_trigger_vblank(6); /* RTI */ g_cpu.S++; { uint8_t p=g_ram[0x100+g_cpu.S]; g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1; g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
    g_cpu.S++; { uint8_t _rti_lo = g_ram[0x100+g_cpu.S];
    g_cpu.S++; uint8_t _rti_hi = g_ram[0x100+g_cpu.S];
    g_rti_target = (_rti_hi << 8) | _rti_lo; }
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_BC9A_b25(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BC9A_b25");
#endif
label_BC9A:;
    /* $BC9A: 9C */ maybe_trigger_vblank(5); /* ILLEGAL $9C — skip 3 */
label_BC9D:;
    /* $BC9D: FF */ maybe_trigger_vblank(7); { uint16_t a=(0x029A + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_BCA0:;
    /* $BCA0: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x1CA1), 25); return; }
label_BCA2:;
    /* $BCA2: 98 */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_BCA3:;
    /* $BCA3: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_BCA4:;
    /* $BCA4: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xBCA4); return;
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
label_C8A6:; return;
label_C8A9:; return;
label_C8AB:; return;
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
label_CAE2:; return;
label_CAE4:; return;
label_CAE6:; return;
label_CAE8:; return;
label_CAEB:; return;
label_CAED:; return;
label_CAEE:; return;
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
}

void func_AF9B_b25(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AF9B_b25");
#endif
label_AF9B:;
    /* $AF9B: F6 */ maybe_trigger_vblank(6); { uint16_t a=(0x9A + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AF9D:;
    /* $AF9D: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0xF3 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_AF9F:;
    /* $AF9F: F4 */ maybe_trigger_vblank(4); (void)nes_read((0x46 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AFA1:;
    /* $AFA1: 40 */ maybe_trigger_vblank(6); /* RTI */ g_cpu.S++; { uint8_t p=g_ram[0x100+g_cpu.S]; g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1; g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
    g_cpu.S++; { uint8_t _rti_lo = g_ram[0x100+g_cpu.S];
    g_cpu.S++; uint8_t _rti_hi = g_ram[0x100+g_cpu.S];
    g_rti_target = (_rti_hi << 8) | _rti_lo; }
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A8E6_b25(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A8E6_b25");
#endif
label_A8E6:;
    /* $A8E6: FE */ maybe_trigger_vblank(7); { uint16_t a=(0x43C8 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A8E9:;
    /* $A8E9: F8 */ maybe_trigger_vblank(2); g_cpu.D = 1;
label_A8EA:;
    /* $A8EA: E6 */ maybe_trigger_vblank(5); { uint16_t a=0x08; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A8EC:;
    /* $A8EC: 80 */ maybe_trigger_vblank(2); /* NOP */
label_A8EE:;
    /* $A8EE: F6 */ maybe_trigger_vblank(6); { uint16_t a=(0x0C + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A8F0:;
    /* $A8F0: C0 */ maybe_trigger_vblank(2); { int r=g_cpu.Y-0xF0; g_cpu.C=(g_cpu.Y>=0xF0)?1:0; FLAG_NZ(r&0xFF); }
label_A8F2:;
    /* $A8F2: E6 */ maybe_trigger_vblank(5); { uint16_t a=0x1E; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A8F4:;
    /* $A8F4: C0 */ maybe_trigger_vblank(2); { int r=g_cpu.Y-0xE8; g_cpu.C=(g_cpu.Y>=0xE8)?1:0; FLAG_NZ(r&0xFF); }
label_A8F6:;
    /* $A8F6: E6 */ maybe_trigger_vblank(5); { uint16_t a=0x2E; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A8F8:;
    /* $A8F8: C0 */ maybe_trigger_vblank(2); { int r=g_cpu.Y-0xE5; g_cpu.C=(g_cpu.Y>=0xE5)?1:0; FLAG_NZ(r&0xFF); }
label_A8FA:;
    /* $A8FA: FC */ maybe_trigger_vblank(4); (void)nes_read((0x43B6 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A8FD:;
    /* $A8FD: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x08F5), 25); return; }
label_A8FF:;
    /* $A8FF: 1C */ maybe_trigger_vblank(4); (void)nes_read((0xE8C0 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A902:;
    /* $A902: F6 */ maybe_trigger_vblank(6); { uint16_t a=(0x2C + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A904:;
    /* $A904: C0 */ maybe_trigger_vblank(2); { int r=g_cpu.Y-0xFB; g_cpu.C=(g_cpu.Y>=0xFB)?1:0; FLAG_NZ(r&0xFF); }
label_A906:;
    /* $A906: FE */ maybe_trigger_vblank(7); { uint16_t a=(0x4396 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A909:;
    /* $A909: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xFE + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A90B:;
    /* $A90B: 86 */ maybe_trigger_vblank(3); nes_write(0x43, g_cpu.X);
label_A90D:;
    /* $A90D: 0B */ maybe_trigger_vblank(2); g_cpu.A &= 0x0B; FLAG_NZ(g_cpu.A); g_cpu.C=(g_cpu.A>>7)&1;
label_A90F:;
    /* $A90F: FC */ maybe_trigger_vblank(4); (void)nes_read((0x03A6 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A912:;
    /* $A912: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0xFE); FLAG_NZ(g_cpu.A);
label_A914:;
    /* $A914: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A915:;
    /* $A915: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x00 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A917:;
    /* $A917: E6 */ maybe_trigger_vblank(5); { uint16_t a=0x08; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A919:;
    /* $A919: C0 */ maybe_trigger_vblank(2); { int r=g_cpu.Y-0x00; g_cpu.C=(g_cpu.Y>=0x00)?1:0; FLAG_NZ(r&0xFF); }
label_A91B:;
    /* $A91B: F6 */ maybe_trigger_vblank(6); { uint16_t a=(0x0C + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A91D:;
    /* $A91D: 80 */ maybe_trigger_vblank(2); /* NOP */
label_A91F:;
    /* $A91F: E6 */ maybe_trigger_vblank(5); { uint16_t a=0x1E; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A921:;
    /* $A921: 80 */ maybe_trigger_vblank(2); /* NOP */
label_A923:;
    /* $A923: E6 */ maybe_trigger_vblank(5); { uint16_t a=0x2E; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A925:;
    /* $A925: 80 */ maybe_trigger_vblank(2); /* NOP */
label_A927:;
    /* $A927: FC */ maybe_trigger_vblank(4); (void)nes_read((0x03B6 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A92A:;
    /* $A92A: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_A92B:;
    /* $A92B: F6 */ maybe_trigger_vblank(6); { uint16_t a=(0x1C + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A92D:;
    /* $A92D: 80 */ maybe_trigger_vblank(2); /* NOP */
label_A92F:;
    /* $A92F: F6 */ maybe_trigger_vblank(6); { uint16_t a=(0x2C + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A931:;
    /* $A931: 80 */ maybe_trigger_vblank(2); /* NOP */
label_A933:;
    /* $A933: FE */ maybe_trigger_vblank(7); { uint16_t a=(0x0396 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A936:;
    /* $A936: F5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFE + g_cpu.X) & 0xFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A938:;
    /* $A938: 86 */ maybe_trigger_vblank(3); nes_write(0x03, g_cpu.X);
label_A93A:;
    /* $A93A: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_A93B:;
    /* $A93B: ED */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0xA6FF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A93E:;
    /* $A93E: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xF3 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_A940:;
    /* $A940: FE */ maybe_trigger_vblank(7); { uint16_t a=(0x43C8 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A943:;
    /* $A943: F6 */ maybe_trigger_vblank(6); { uint16_t a=(0xEE + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A945:;
    /* $A945: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_A946:;
    /* $A946: 80 */ maybe_trigger_vblank(2); /* NOP */
label_A948:;
    /* $A948: EE */ maybe_trigger_vblank(6); { uint16_t a=0xC01E; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A94B:;
    /* $A94B: E6 */ maybe_trigger_vblank(5); { uint16_t a=0xEE; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A94D:;
    /* $A94D: 2E */ maybe_trigger_vblank(6); { uint16_t a=0xE5C0; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A950:;
    /* $A950: FF */ maybe_trigger_vblank(7); { uint16_t a=(0x43B6 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_A953:;
    /* $A953: EE */ maybe_trigger_vblank(6); { uint16_t a=0x1CFE; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A956:;
    /* $A956: C0 */ maybe_trigger_vblank(2); { int r=g_cpu.Y-0xE6; g_cpu.C=(g_cpu.Y>=0xE6)?1:0; FLAG_NZ(r&0xFF); }
label_A958:;
    /* $A958: FE */ maybe_trigger_vblank(7); { uint16_t a=(0xC02C + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A95B:;
    /* $A95B: FB */ maybe_trigger_vblank(7); { uint16_t a=(0x96FE + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_A95E:;
    /* $A95E: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x03 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_A960:;
    /* $A960: FE */ maybe_trigger_vblank(7); { uint16_t a=(0x4386 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A963:;
    /* $A963: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_A964:;
    /* $A964: 0B */ maybe_trigger_vblank(2); g_cpu.A &= 0xFF; FLAG_NZ(g_cpu.A); g_cpu.C=(g_cpu.A>>7)&1;
label_A966:;
    /* $A966: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x03); FLAG_NZ(g_cpu.X);
label_A968:;
    /* $A968: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0xFE); FLAG_NZ(g_cpu.A);
label_A96A:;
    /* $A96A: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A96B:;
    /* $A96B: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x02 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A96D:;
    /* $A96D: EE */ maybe_trigger_vblank(6); { uint16_t a=0xC008; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A970:;
    /* $A970: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_A971:;
    /* $A971: EE */ maybe_trigger_vblank(6); { uint16_t a=0x801E; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A974:;
    /* $A974: 12 */ maybe_trigger_vblank(2); /* ILLEGAL $12 — skip 1 */
label_A975:;
    /* $A975: EE */ maybe_trigger_vblank(6); { uint16_t a=0x802E; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A978:;
    /* $A978: 13 */ maybe_trigger_vblank(8); { uint16_t a=(nes_read16zp(0xFF) + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A97A:;
    /* $A97A: B6 */ maybe_trigger_vblank(4); g_cpu.X = nes_read((0x03 + g_cpu.Y) & 0xFF); FLAG_NZ(g_cpu.X);
label_A97C:;
    /* $A97C: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_A97D:;
    /* $A97D: FE */ maybe_trigger_vblank(7); { uint16_t a=(0x801C + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A980:;
    /* $A980: 12 */ maybe_trigger_vblank(2); /* ILLEGAL $12 — skip 1 */
label_A981:;
    /* $A981: FE */ maybe_trigger_vblank(7); { uint16_t a=(0x802C + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A984:;
    /* $A984: FD */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x96FE + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A987:;
    /* $A987: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xF5 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A989:;
    /* $A989: FE */ maybe_trigger_vblank(7); { uint16_t a=(0x0386 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A98C:;
    /* $A98C: 0C */ maybe_trigger_vblank(4); (void)nes_read(0x00FD); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A98F:;
    /* $A98F: DC */ maybe_trigger_vblank(4); (void)nes_read((0xFE43 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A992:;
    /* $A992: 06 */ maybe_trigger_vblank(5); { uint16_t a=0x0C; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A994:;
    /* $A994: 80 */ maybe_trigger_vblank(2); /* NOP */
label_A996:;
    /* $A996: 06 */ maybe_trigger_vblank(5); { uint16_t a=0x1C; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A998:;
    /* $A998: 80 */ maybe_trigger_vblank(2); /* NOP */
label_A99A:;
    /* $A99A: 06 */ maybe_trigger_vblank(5); { uint16_t a=0x2C; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A99C:;
    /* $A99C: 80 */ maybe_trigger_vblank(2); /* NOP */
label_A99E:;
    /* $A99E: F6 */ maybe_trigger_vblank(6); { uint16_t a=(0x2E + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A9A0:;
    /* $A9A0: 80 */ maybe_trigger_vblank(2); /* NOP */
label_A9A2:;
    /* $A9A2: F6 */ maybe_trigger_vblank(6); { uint16_t a=(0x08 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A9A4:;
    /* $A9A4: C0 */ maybe_trigger_vblank(2); { int r=g_cpu.Y-0x06; g_cpu.C=(g_cpu.Y>=0x06)?1:0; FLAG_NZ(r&0xFF); }
label_A9A6:;
    /* $A9A6: F6 */ maybe_trigger_vblank(6); { uint16_t a=(0x1E + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A9A8:;
    /* $A9A8: 80 */ maybe_trigger_vblank(2); /* NOP */
label_A9AA:;
    /* $A9AA: FB */ maybe_trigger_vblank(7); { uint16_t a=(0x43D8 + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_A9AD:;
    /* $A9AD: F5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xF0 + g_cpu.X) & 0xFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A9AF:;
    /* $A9AF: CA */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_A9B0:;
    /* $A9B0: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xFD + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_A9B2:;
    /* $A9B2: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x094C), 25); return; }
label_A9B4:;
    /* $A9B4: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x05 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_A9B6:;
    /* $A9B6: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_A940;
    }
label_A9B8:;
    /* $A9B8: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xF5 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_A9BA:;
    /* $A9BA: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xA9BA); return;
}

void func_82E6_b25(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_82E6_b25");
#endif
label_82E6:;
    /* $82E6: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0294), 25); return; }
label_82E8:;
    /* $82E8: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x05 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_82EA:;
    /* $82EA: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x02B8), 25); return; }
label_82EC:;
    /* $82EC: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xFD + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_82EE:;
    /* $82EE: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x02AC), 25); return; }
label_82F0:;
    /* $82F0: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x08 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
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

void func_9258_b25(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9258_b25");
#endif
label_9258:;
    /* $9258: F2 */ maybe_trigger_vblank(2); /* ILLEGAL $F2 — skip 1 */
label_9259:;
    /* $9259: E6 */ maybe_trigger_vblank(5); { uint16_t a=0xC0; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_925B:;
    /* $925B: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xEA + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_925D:;
    /* $925D: E6 */ maybe_trigger_vblank(5); { uint16_t a=0xB0; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_925F:;
    /* $925F: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xE2 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_9261:;
    /* $9261: E6 */ maybe_trigger_vblank(5); { uint16_t a=0xA0; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9263:;
    /* $9263: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xD2 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_9265:;
    /* $9265: F4 */ maybe_trigger_vblank(4); (void)nes_read((0x80 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9267:;
    /* $9267: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xDA + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_9269:;
    /* $9269: F4 */ maybe_trigger_vblank(4); (void)nes_read((0x90 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_926B:;
    /* $926B: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xE2 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_926D:;
    /* $926D: F4 */ maybe_trigger_vblank(4); (void)nes_read((0xA2 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_926F:;
    /* $926F: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xF8 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_9271:;
    /* $9271: F7 */ maybe_trigger_vblank(6); { uint16_t a=(0xB2 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_9273:;
    /* $9273: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x00 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_9275:;
    /* $9275: 07 */ maybe_trigger_vblank(5); { uint16_t a=0xC4; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_9277:;
    /* $9277: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x10 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_9279:;
    /* $9279: 07 */ maybe_trigger_vblank(5); { uint16_t a=0xE4; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_927B:;
    /* $927B: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x08 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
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

void func_B268_b25(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B268_b25");
#endif
label_B268:;
    /* $B268: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x00 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_B26A:;
    /* $B26A: F2 */ maybe_trigger_vblank(2); /* ILLEGAL $F2 — skip 1 */
label_B26B:;
    /* $B26B: FC */ maybe_trigger_vblank(4); (void)nes_read((0x0603 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_B26E:;
    /* $B26E: FA */ maybe_trigger_vblank(2); /* NOP */
label_B26F:;
    /* $B26F: 32 */ maybe_trigger_vblank(2); /* ILLEGAL $32 — skip 1 */
label_B270:;
    /* $B270: 40 */ maybe_trigger_vblank(6); /* RTI */ g_cpu.S++; { uint8_t p=g_ram[0x100+g_cpu.S]; g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1; g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
    g_cpu.S++; { uint8_t _rti_lo = g_ram[0x100+g_cpu.S];
    g_cpu.S++; uint8_t _rti_hi = g_ram[0x100+g_cpu.S];
    g_rti_target = (_rti_hi << 8) | _rti_lo; }
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_92D8_b25(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_92D8_b25");
#endif
label_92D8:;
    /* $92D8: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x12D2), 25); return; }
label_92DA:;
    /* $92DA: 94 */ maybe_trigger_vblank(4); nes_write((0x42 + g_cpu.X) & 0xFF, g_cpu.Y);
label_92DC:;
    /* $92DC: F8 */ maybe_trigger_vblank(2); g_cpu.D = 1;
label_92DD:;
    /* $92DD: F8 */ maybe_trigger_vblank(2); g_cpu.D = 1;
label_92DE:;
    /* $92DE: 84 */ maybe_trigger_vblank(3); nes_write(0x42, g_cpu.Y);
label_92E0:;
    /* $92E0: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x92E0); return;
}

void func_B2E8_b25(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B2E8_b25");
#endif
label_B2E8:;
    /* $B2E8: 41 */ maybe_trigger_vblank(6); g_cpu.A ^= nes_read(nes_read16zp((0xF5 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_B2EA:;
    /* $B2EA: EE */ maybe_trigger_vblank(6); { uint16_t a=0x43F6; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B2ED:;
    /* $B2ED: FD */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xE6EE + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B2F0:;
    /* $B2F0: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x05 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_B2F2:;
    /* $B2F2: EE */ maybe_trigger_vblank(6); { uint16_t a=0x43F0; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B2F5:;
    /* $B2F5: F4 */ maybe_trigger_vblank(4); (void)nes_read((0xFE + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_B2F7:;
    /* $B2F7: F8 */ maybe_trigger_vblank(2); g_cpu.D = 1;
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

void func_A6C2_b25(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A6C2_b25");
#endif
label_A6C2:;
    /* $A6C2: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xEE + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_A6C4:;
    /* $A6C4: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xC02A + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_A6C7:;
    /* $A6C7: E6 */ maybe_trigger_vblank(5); { uint16_t a=0xFE; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A6C9:;
    /* $A6C9: 2C */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0xF3C0); g_cpu.Z=(g_cpu.A&m)?0:1; g_cpu.N=(m>>7)&1; g_cpu.V=(m>>6)&1; }
label_A6CC:;
    /* $A6CC: FE */ maybe_trigger_vblank(7); { uint16_t a=(0x43C8 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A6CF:;
    /* $A6CF: FB */ maybe_trigger_vblank(7); { uint16_t a=(0x96FE + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_A6D2:;
    /* $A6D2: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x03 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_A6D4:;
    /* $A6D4: FE */ maybe_trigger_vblank(7); { uint16_t a=(0x4386 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A6D7:;
    /* $A6D7: 07 */ maybe_trigger_vblank(5); { uint16_t a=0x13; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A6D9:;
    /* $A6D9: FF */ maybe_trigger_vblank(7); { uint16_t a=(0x03B6 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_A6DC:;
    /* $A6DC: 0B */ maybe_trigger_vblank(2); g_cpu.A &= 0xFF; FLAG_NZ(g_cpu.A); g_cpu.C=(g_cpu.A>>7)&1;
label_A6DE:;
    /* $A6DE: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x03); FLAG_NZ(g_cpu.X);
label_A6E0:;
    /* $A6E0: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_A6E1:;
    /* $A6E1: FF */ maybe_trigger_vblank(7); { uint16_t a=(0x802A + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_A6E4:;
    /* $A6E4: 12 */ maybe_trigger_vblank(2); /* ILLEGAL $12 — skip 1 */
label_A6E5:;
    /* $A6E5: FE */ maybe_trigger_vblank(7); { uint16_t a=(0x802C + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A6E8:;
    /* $A6E8: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0xFE); FLAG_NZ(g_cpu.A);
label_A6EA:;
    /* $A6EA: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A6EB:;
    /* $A6EB: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xFD + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A6ED:;
    /* $A6ED: FE */ maybe_trigger_vblank(7); { uint16_t a=(0x0396 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A6F0:;
    /* $A6F0: F5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFE + g_cpu.X) & 0xFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A6F2:;
    /* $A6F2: 86 */ maybe_trigger_vblank(3); nes_write(0x03, g_cpu.X);
label_A6F4:;
    /* $A6F4: 09 */ maybe_trigger_vblank(2); g_cpu.A |= 0xFD; FLAG_NZ(g_cpu.A);
label_A6F6:;
    /* $A6F6: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xA6F6); return;
}

void func_8000_b25(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8000_b25");
#endif
label_8000:;
    /* $8000: 3C */ maybe_trigger_vblank(4); (void)nes_read((0x5D80 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8003:;
    /* $8003: 80 */ maybe_trigger_vblank(2); /* NOP */
label_8005:;
    /* $8005: 80 */ maybe_trigger_vblank(2); /* NOP */
label_8007:;
    /* $8007: 80 */ maybe_trigger_vblank(2); /* NOP */
label_8009:;
    /* $8009: 80 */ maybe_trigger_vblank(2); /* NOP */
label_800B:;
    /* $800B: 80 */ maybe_trigger_vblank(2); /* NOP */
label_800D:;
    /* $800D: 81 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x23 + g_cpu.X) & 0xFF), g_cpu.A);
label_800F:;
    /* $800F: 81 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x44 + g_cpu.X) & 0xFF), g_cpu.A);
label_8011:;
    /* $8011: 81 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x65 + g_cpu.X) & 0xFF), g_cpu.A);
label_8013:;
    /* $8013: 81 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x86 + g_cpu.X) & 0xFF), g_cpu.A);
label_8015:;
    /* $8015: 81 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0xA7 + g_cpu.X) & 0xFF), g_cpu.A);
label_8017:;
    /* $8017: 81 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0xC8 + g_cpu.X) & 0xFF), g_cpu.A);
label_8019:;
    /* $8019: 81 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0xE9 + g_cpu.X) & 0xFF), g_cpu.A);
label_801B:;
    /* $801B: 81 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x0A + g_cpu.X) & 0xFF), g_cpu.A);
label_801D:;
    /* $801D: 82 */ maybe_trigger_vblank(2); /* NOP */
label_801F:;
    /* $801F: 82 */ maybe_trigger_vblank(2); /* NOP */
label_8021:;
    /* $8021: 82 */ maybe_trigger_vblank(2); /* NOP */
label_8023:;
    /* $8023: 82 */ maybe_trigger_vblank(2); /* NOP */
label_8025:;
    /* $8025: 82 */ maybe_trigger_vblank(2); /* NOP */
label_8027:;
    /* $8027: 82 */ maybe_trigger_vblank(2); /* NOP */
label_8029:;
    /* $8029: 82 */ maybe_trigger_vblank(2); /* NOP */
label_802B:;
    /* $802B: 82 */ maybe_trigger_vblank(2); /* NOP */
label_802D:;
    /* $802D: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x33 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_802F:;
    /* $802F: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x54 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_8031:;
    /* $8031: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x75 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_8033:;
    /* $8033: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x96 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_8035:;
    /* $8035: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0xB7 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_8037:;
    /* $8037: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0xD8 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_8039:;
    /* $8039: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0xFD + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_803B:;
    /* $803B: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x08 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_803D:;
    /* $803D: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0xF2); FLAG_NZ(g_cpu.A);
label_803F:;
    /* $803F: CC */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0xF503); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8042:;
    /* $8042: F2 */ maybe_trigger_vblank(2); /* ILLEGAL $F2 — skip 1 */
label_8043:;
    /* $8043: AC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read(0xFD03); FLAG_NZ(g_cpu.Y);
label_8046:;
    /* $8046: F2 */ maybe_trigger_vblank(2); /* ILLEGAL $F2 — skip 1 */
label_8047:;
    /* $8047: BC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0x0103 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_804A:;
    /* $804A: E7 */ maybe_trigger_vblank(5); { uint16_t a=0xDC; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_804C:;
    /* $804C: 81 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0xF9 + g_cpu.X) & 0xFF), g_cpu.A);
label_804E:;
    /* $804E: E7 */ maybe_trigger_vblank(5); { uint16_t a=0xDC; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_8050:;
    /* $8050: 41 */ maybe_trigger_vblank(6); g_cpu.A ^= nes_read(nes_read16zp((0x05 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8052:;
    /* $8052: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_8053:;
    /* $8053: CE */ maybe_trigger_vblank(6); { uint16_t a=0xFD03; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8056:;
    /* $8056: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_8057:;
    /* $8057: BE */ maybe_trigger_vblank(4); g_cpu.X = nes_read((0xF503 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.X);
label_805A:;
    /* $805A: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_805B:;
    /* $805B: AE */ maybe_trigger_vblank(4); g_cpu.X = nes_read(0x0803); FLAG_NZ(g_cpu.X);
label_805E:;
    /* $805E: F5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xF2 + g_cpu.X) & 0xFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8060:;
    /* $8060: CC */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x0543); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8063:;
    /* $8063: F2 */ maybe_trigger_vblank(2); /* ILLEGAL $F2 — skip 1 */
label_8064:;
    /* $8064: AC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read(0xFD43); FLAG_NZ(g_cpu.Y);
label_8067:;
    /* $8067: F2 */ maybe_trigger_vblank(2); /* ILLEGAL $F2 — skip 1 */
label_8068:;
    /* $8068: BC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0xF943 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_806B:;
    /* $806B: E7 */ maybe_trigger_vblank(5); { uint16_t a=0xDC; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_806D:;
    /* $806D: C1 */ maybe_trigger_vblank(6); { uint8_t m=nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_806F:;
    /* $806F: E7 */ maybe_trigger_vblank(5); { uint16_t a=0xDC; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_8071:;
    /* $8071: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0xF5 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8073:;
    /* $8073: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_8074:;
    /* $8074: CE */ maybe_trigger_vblank(6); { uint16_t a=0xFD43; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8077:;
    /* $8077: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_8078:;
    /* $8078: BE */ maybe_trigger_vblank(4); g_cpu.X = nes_read((0x0543 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.X);
label_807B:;
    /* $807B: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_807C:;
    /* $807C: AE */ maybe_trigger_vblank(4); g_cpu.X = nes_read(0x0843); FLAG_NZ(g_cpu.X);
label_807F:;
    /* $807F: 07 */ maybe_trigger_vblank(5); { uint16_t a=0xE0; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8081:;
    /* $8081: DE */ maybe_trigger_vblank(7); { uint16_t a=(0xFFC1 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8084:;
    /* $8084: E0 */ maybe_trigger_vblank(2); { int r=g_cpu.X-0xDE; g_cpu.C=(g_cpu.X>=0xDE)?1:0; FLAG_NZ(r&0xFF); }
label_8086:;
    /* $8086: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x05 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8088:;
    /* $8088: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8088); return;
}

void func_8170_b25(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8170_b25");
#endif
label_8170:;
    /* $8170: D8 */ maybe_trigger_vblank(2); g_cpu.D = 0;
label_8171:;
    /* $8171: 41 */ maybe_trigger_vblank(6); g_cpu.A ^= nes_read(nes_read16zp((0xF2 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8173:;
    /* $8173: FA */ maybe_trigger_vblank(2); /* NOP */
label_8174:;
    /* $8174: D8 */ maybe_trigger_vblank(2); g_cpu.D = 0;
label_8175:;
    /* $8175: 81 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x05 + g_cpu.X) & 0xFF), g_cpu.A);
label_8177:;
    /* $8177: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8177); return;
}

void func_8294_b25(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8294_b25");
#endif
label_8294:;
    /* $8294: F1 */ maybe_trigger_vblank(5); { uint8_t m=nes_read((nes_read16zp(0xD8) + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8296:;
    /* $8296: C1 */ maybe_trigger_vblank(6); { uint8_t m=nes_read(nes_read16zp((0xF5 + g_cpu.X) & 0xFF)); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8298:;
    /* $8298: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8298); return;
}

void func_82B8_b25(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_82B8_b25");
#endif
label_82B8:;
    /* $82B8: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0x00); FLAG_NZ(g_cpu.A);
label_82BA:;
    /* $82BA: 82 */ maybe_trigger_vblank(2); /* NOP */
label_82BC:;
    /* $82BC: F5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x00 + g_cpu.X) & 0xFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_82BE:;
    /* $82BE: 86 */ maybe_trigger_vblank(3); nes_write(0x43, g_cpu.X);
label_82C0:;
    /* $82C0: FD */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x9200 + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_82C3:;
    /* $82C3: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x05 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_82C5:;
    /* $82C5: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0247), 25); return; }
label_82C7:;
    /* $82C7: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xF5 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_82C9:;
    /* $82C9: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x024F), 25); return; }
label_82CB:;
    /* $82CB: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xFD + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_82CD:;
    /* $82CD: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x025F), 25); return; }
label_82CF:;
    /* $82CF: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x08 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_82D1:;
    /* $82D1: 18 */ maybe_trigger_vblank(2); g_cpu.C = 0;
label_82D2:;
    /* $82D2: FD */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x81D8 + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_82D5:;
    /* $82D5: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) { call_by_address_tail((uint16_t)(g_code_window_base | 0x02D4), 25); return; }
label_82D7:;
    /* $82D7: D8 */ maybe_trigger_vblank(2); g_cpu.D = 0;
label_82D8:;
    /* $82D8: 41 */ maybe_trigger_vblank(6); g_cpu.A ^= nes_read(nes_read16zp((0xF5 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_82DA:;
    /* $82DA: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x82DA); return;
}

void func_82AC_b25(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_82AC_b25");
#endif
label_82AC:;
    /* $82AC: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x023E), 25); return; }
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

void func_92D2_b25(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_92D2_b25");
#endif
label_92D2:;
    /* $92D2: D4 */ maybe_trigger_vblank(4); (void)nes_read((0x12 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_92D4:;
    /* $92D4: F8 */ maybe_trigger_vblank(2); g_cpu.D = 1;
label_92D5:;
    /* $92D5: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_92D6:;
    /* $92D6: A4 */ maybe_trigger_vblank(3); g_cpu.Y = nes_read(0x42); FLAG_NZ(g_cpu.Y);
label_92D8:;
    /* $92D8: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_92D2;
    }
label_92DA:;
    /* $92DA: 94 */ maybe_trigger_vblank(4); nes_write((0x42 + g_cpu.X) & 0xFF, g_cpu.Y);
label_92DC:;
    /* $92DC: F8 */ maybe_trigger_vblank(2); g_cpu.D = 1;
label_92DD:;
    /* $92DD: F8 */ maybe_trigger_vblank(2); g_cpu.D = 1;
label_92DE:;
    /* $92DE: 84 */ maybe_trigger_vblank(3); nes_write(0x42, g_cpu.Y);
label_92E0:;
    /* $92E0: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x92E0); return;
}

void func_ACCA_b25(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_ACCA_b25");
#endif
label_ACCA:;
    /* $ACCA: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xF4 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_ACCC:;
    /* $ACCC: FE */ maybe_trigger_vblank(7); { uint16_t a=(0x439E + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_ACCF:;
    /* $ACCF: FC */ maybe_trigger_vblank(4); (void)nes_read((0xE8FE + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_ACD2:;
    /* $ACD2: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x04 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_ACD4:;
    /* $ACD4: FE */ maybe_trigger_vblank(7); { uint16_t a=(0x43F2 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_ACD7:;
    /* $ACD7: 06 */ maybe_trigger_vblank(5); { uint16_t a=0x04; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_ACD9:;
    /* $ACD9: EE */ maybe_trigger_vblank(6); { uint16_t a=0x03F6; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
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

void func_A38C_b25(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A38C_b25");
#endif
label_A38C:;
    /* $A38C: 3B */ maybe_trigger_vblank(7); { uint16_t a=(0x3E84 + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_A38F:;
    /* $A38F: 87 */ maybe_trigger_vblank(3); nes_write(0x57, g_cpu.A & g_cpu.X); /* SAX */
label_A391:;
    /* $A391: 87 */ maybe_trigger_vblank(3); nes_write(0xF2, g_cpu.A & g_cpu.X); /* SAX */
label_A393:;
    /* $A393: 84 */ maybe_trigger_vblank(3); nes_write(0x0F, g_cpu.Y);
label_A395:;
    /* $A395: 85 */ maybe_trigger_vblank(3); nes_write(0x2C, g_cpu.A);
label_A397:;
    /* $A397: 85 */ maybe_trigger_vblank(3); nes_write(0x4D, g_cpu.A);
label_A399:;
    /* $A399: 85 */ maybe_trigger_vblank(3); nes_write(0x86, g_cpu.A);
label_A39B:;
    /* $A39B: 84 */ maybe_trigger_vblank(3); nes_write(0x9F, g_cpu.Y);
label_A39D:;
    /* $A39D: 84 */ maybe_trigger_vblank(3); nes_write(0xB8, g_cpu.Y);
label_A39F:;
    /* $A39F: 84 */ maybe_trigger_vblank(3); nes_write(0xD5, g_cpu.Y);
label_A3A1:;
    /* $A3A1: 84 */ maybe_trigger_vblank(3); nes_write(0xEE, g_cpu.Y);
label_A3A3:;
    /* $A3A3: 89 */ maybe_trigger_vblank(2); /* NOP */
label_A3A5:;
    /* $A3A5: 8A */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_A3A6:;
    /* $A3A6: 54 */ maybe_trigger_vblank(4); (void)nes_read((0x84 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A3A8:;
    /* $A3A8: 6D */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x8684); uint16_t r=g_cpu.A+m+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A3AB:;
    /* $A3AB: 84 */ maybe_trigger_vblank(3); nes_write(0x9F, g_cpu.Y);
label_A3AD:;
    /* $A3AD: 84 */ maybe_trigger_vblank(3); nes_write(0x6E, g_cpu.Y);
label_A3AF:;
    /* $A3AF: 85 */ maybe_trigger_vblank(3); nes_write(0x7F, g_cpu.A);
label_A3B1:;
    /* $A3B1: 85 */ maybe_trigger_vblank(3); nes_write(0x90, g_cpu.A);
label_A3B3:;
    /* $A3B3: 85 */ maybe_trigger_vblank(3); nes_write(0xA9, g_cpu.A);
label_A3B5:;
    /* $A3B5: 85 */ maybe_trigger_vblank(3); nes_write(0xC2, g_cpu.A);
label_A3B7:;
    /* $A3B7: 85 */ maybe_trigger_vblank(3); nes_write(0xE3, g_cpu.A);
label_A3B9:;
    /* $A3B9: 85 */ maybe_trigger_vblank(3); nes_write(0x70, g_cpu.A);
label_A3BB:;
    /* $A3BB: 87 */ maybe_trigger_vblank(3); nes_write(0x99, g_cpu.A & g_cpu.X); /* SAX */
label_A3BD:;
    /* $A3BD: 87 */ maybe_trigger_vblank(3); nes_write(0xC2, g_cpu.A & g_cpu.X); /* SAX */
label_A3BF:;
    /* $A3BF: 87 */ maybe_trigger_vblank(3); nes_write(0xF3, g_cpu.A & g_cpu.X); /* SAX */
label_A3C1:;
    /* $A3C1: 87 */ maybe_trigger_vblank(3); nes_write(0xC2, g_cpu.A & g_cpu.X); /* SAX */
label_A3C3:;
    /* $A3C3: 85 */ maybe_trigger_vblank(3); nes_write(0xE3, g_cpu.A);
label_A3C5:;
    /* $A3C5: 85 */ maybe_trigger_vblank(3); nes_write(0x04, g_cpu.A);
label_A3C7:;
    /* $A3C7: 86 */ maybe_trigger_vblank(3); nes_write(0x21, g_cpu.X);
label_A3C9:;
    /* $A3C9: 86 */ maybe_trigger_vblank(3); nes_write(0x3E, g_cpu.X);
label_A3CB:;
    /* $A3CB: 86 */ maybe_trigger_vblank(3); nes_write(0x5F, g_cpu.X);
label_A3CD:;
    /* $A3CD: 86 */ maybe_trigger_vblank(3); nes_write(0x04, g_cpu.X);
label_A3CF:;
    /* $A3CF: 86 */ maybe_trigger_vblank(3); nes_write(0x21, g_cpu.X);
label_A3D1:;
    /* $A3D1: 86 */ maybe_trigger_vblank(3); nes_write(0xF4, g_cpu.X);
label_A3D3:;
    /* $A3D3: 86 */ maybe_trigger_vblank(3); nes_write(0x19, g_cpu.X);
label_A3D5:;
    /* $A3D5: 87 */ maybe_trigger_vblank(3); nes_write(0x52, g_cpu.A & g_cpu.X); /* SAX */
label_A3D7:;
    /* $A3D7: 8A */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_A3D8:;
    /* $A3D8: 77 */ maybe_trigger_vblank(6); { uint16_t a=(0x8A + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); uint16_t r=g_cpu.A+v+g_cpu.C; FLAG_NZC_ADD(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_A3DA:;
    /* $A3DA: C2 */ maybe_trigger_vblank(2); /* NOP */
label_A3DC:;
    /* $A3DC: F3 */ maybe_trigger_vblank(8); { uint16_t a=(nes_read16zp(0x87) + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_A3DE:;
    /* $A3DE: 24 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x88); g_cpu.Z=(g_cpu.A&m)?0:1; g_cpu.N=(m>>7)&1; g_cpu.V=(m>>6)&1; }
label_A3E0:;
    /* $A3E0: 51 */ maybe_trigger_vblank(5); g_cpu.A ^= nes_read((nes_read16zp(0x88) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A3E2:;
    /* $A3E2: 7E */ maybe_trigger_vblank(7); { uint16_t a=(0xAF88 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A3E5:;
    /* $A3E5: 88 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A3E6:;
    /* $A3E6: 24 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x88); g_cpu.Z=(g_cpu.A&m)?0:1; g_cpu.N=(m>>7)&1; g_cpu.V=(m>>6)&1; }
label_A3E8:;
    /* $A3E8: 51 */ maybe_trigger_vblank(5); g_cpu.A ^= nes_read((nes_read16zp(0x88) + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.A);
label_A3EA:;
    /* $A3EA: 8C */ maybe_trigger_vblank(4); nes_write(0xBD89, g_cpu.Y);
label_A3ED:;
    /* $A3ED: 89 */ maybe_trigger_vblank(2); /* NOP */
label_A3EF:;
    /* $A3EF: 8A */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
label_A3F0:;
    /* $A3F0: 1F */ maybe_trigger_vblank(7); { uint16_t a=(0xC28B + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A3F3:;
    /* $A3F3: 85 */ maybe_trigger_vblank(3); nes_write(0xE3, g_cpu.A);
label_A3F5:;
    /* $A3F5: 85 */ maybe_trigger_vblank(3); nes_write(0x04, g_cpu.A);
label_A3F7:;
    /* $A3F7: 86 */ maybe_trigger_vblank(3); nes_write(0x21, g_cpu.X);
label_A3F9:;
    /* $A3F9: 86 */ maybe_trigger_vblank(3); nes_write(0x3E, g_cpu.X);
label_A3FB:;
    /* $A3FB: 86 */ maybe_trigger_vblank(3); nes_write(0x5F, g_cpu.X);
label_A3FD:;
    /* $A3FD: 86 */ maybe_trigger_vblank(3); nes_write(0x80, g_cpu.X);
label_A3FF:;
    /* $A3FF: 86 */ maybe_trigger_vblank(3); nes_write(0x9D, g_cpu.X);
label_A401:;
    /* $A401: 86 */ maybe_trigger_vblank(3); nes_write(0xBA, g_cpu.X);
label_A403:;
    /* $A403: 86 */ maybe_trigger_vblank(3); nes_write(0xD7, g_cpu.X);
label_A405:;
    /* $A405: 86 */ maybe_trigger_vblank(3); nes_write(0x18, g_cpu.X);
label_A407:;
    /* $A407: 8A */ maybe_trigger_vblank(2); g_cpu.A = g_cpu.X; FLAG_NZ(g_cpu.A);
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
    /* $A52D: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0528), 25); return; }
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
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_A56F;
    }
label_A571:;
    /* $A571: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) { call_by_address_tail((uint16_t)(g_code_window_base | 0x05B6), 25); return; }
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
}

void func_A690_b25(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A690_b25");
#endif
label_A690:;
    /* $A690: C0 */ maybe_trigger_vblank(2); { int r=g_cpu.Y-0xF3; g_cpu.C=(g_cpu.Y>=0xF3)?1:0; FLAG_NZ(r&0xFF); }
label_A692:;
    /* $A692: FE */ maybe_trigger_vblank(7); { uint16_t a=(0x43C8 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A695:;
    /* $A695: FB */ maybe_trigger_vblank(7); { uint16_t a=(0x96FE + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_A698:;
    /* $A698: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x03 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_A69A:;
    /* $A69A: FE */ maybe_trigger_vblank(7); { uint16_t a=(0x4386 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A69D:;
    /* $A69D: 07 */ maybe_trigger_vblank(5); { uint16_t a=0x13; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A69F:;
    /* $A69F: FC */ maybe_trigger_vblank(4); (void)nes_read((0x03B6 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A6A2:;
    /* $A6A2: 0B */ maybe_trigger_vblank(2); g_cpu.A &= 0xFC; FLAG_NZ(g_cpu.A); g_cpu.C=(g_cpu.A>>7)&1;
label_A6A4:;
    /* $A6A4: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x03); FLAG_NZ(g_cpu.X);
label_A6A6:;
    /* $A6A6: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_A6A7:;
    /* $A6A7: F6 */ maybe_trigger_vblank(6); { uint16_t a=(0x2A + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A6A9:;
    /* $A6A9: 80 */ maybe_trigger_vblank(2); /* NOP */
label_A6AB:;
    /* $A6AB: F6 */ maybe_trigger_vblank(6); { uint16_t a=(0x2C + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A6AD:;
    /* $A6AD: 80 */ maybe_trigger_vblank(2); /* NOP */
label_A6AF:;
    /* $A6AF: FE */ maybe_trigger_vblank(7); { uint16_t a=(0x03C8 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A6B2:;
    /* $A6B2: FD */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x96FE + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A6B5:;
    /* $A6B5: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xF5 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A6B7:;
    /* $A6B7: FE */ maybe_trigger_vblank(7); { uint16_t a=(0x0386 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A6BA:;
    /* $A6BA: 07 */ maybe_trigger_vblank(5); { uint16_t a=0xE5; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A6BC:;
    /* $A6BC: FF */ maybe_trigger_vblank(7); { uint16_t a=(0x43B6 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_A6BF:;
    /* $A6BF: ED */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0xA6FF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A6C2:;
    /* $A6C2: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xEE + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_A6C4:;
    /* $A6C4: FF */ maybe_trigger_vblank(7); { uint16_t a=(0xC02A + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_A6C7:;
    /* $A6C7: E6 */ maybe_trigger_vblank(5); { uint16_t a=0xFE; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A6C9:;
    /* $A6C9: 2C */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0xF3C0); g_cpu.Z=(g_cpu.A&m)?0:1; g_cpu.N=(m>>7)&1; g_cpu.V=(m>>6)&1; }
label_A6CC:;
    /* $A6CC: FE */ maybe_trigger_vblank(7); { uint16_t a=(0x43C8 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A6CF:;
    /* $A6CF: FB */ maybe_trigger_vblank(7); { uint16_t a=(0x96FE + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_A6D2:;
    /* $A6D2: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x03 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_A6D4:;
    /* $A6D4: FE */ maybe_trigger_vblank(7); { uint16_t a=(0x4386 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A6D7:;
    /* $A6D7: 07 */ maybe_trigger_vblank(5); { uint16_t a=0x13; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A6D9:;
    /* $A6D9: FF */ maybe_trigger_vblank(7); { uint16_t a=(0x03B6 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_A6DC:;
    /* $A6DC: 0B */ maybe_trigger_vblank(2); g_cpu.A &= 0xFF; FLAG_NZ(g_cpu.A); g_cpu.C=(g_cpu.A>>7)&1;
label_A6DE:;
    /* $A6DE: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x03); FLAG_NZ(g_cpu.X);
label_A6E0:;
    /* $A6E0: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_A6E1:;
    /* $A6E1: FF */ maybe_trigger_vblank(7); { uint16_t a=(0x802A + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_A6E4:;
    /* $A6E4: 12 */ maybe_trigger_vblank(2); /* ILLEGAL $12 — skip 1 */
label_A6E5:;
    /* $A6E5: FE */ maybe_trigger_vblank(7); { uint16_t a=(0x802C + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A6E8:;
    /* $A6E8: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0xFE); FLAG_NZ(g_cpu.A);
label_A6EA:;
    /* $A6EA: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A6EB:;
    /* $A6EB: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xFD + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A6ED:;
    /* $A6ED: FE */ maybe_trigger_vblank(7); { uint16_t a=(0x0396 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A6F0:;
    /* $A6F0: F5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFE + g_cpu.X) & 0xFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A6F2:;
    /* $A6F2: 86 */ maybe_trigger_vblank(3); nes_write(0x03, g_cpu.X);
label_A6F4:;
    /* $A6F4: 09 */ maybe_trigger_vblank(2); g_cpu.A |= 0xFD; FLAG_NZ(g_cpu.A);
label_A6F6:;
    /* $A6F6: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xA6F6); return;
}

void func_9DFD_b25(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9DFD_b25");
#endif
label_9DFD:;
    /* $9DFD: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x02 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_9DFF:;
    /* $9DFF: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x9DFF); return;
}

void func_8605_b25(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8605_b25");
#endif
label_8605:;
    /* $8605: 86 */ maybe_trigger_vblank(3); nes_write(0x84, g_cpu.X);
label_8607:;
    /* $8607: 86 */ maybe_trigger_vblank(3); nes_write(0x72, g_cpu.X);
label_8609:;
    /* $8609: 86 */ maybe_trigger_vblank(3); nes_write(0x68, g_cpu.X);
label_860B:;
    /* $860B: 86 */ maybe_trigger_vblank(3); nes_write(0x6D, g_cpu.X);
label_860D:;
    /* $860D: 86 */ maybe_trigger_vblank(3); nes_write(0x02, g_cpu.X);
label_860F:;
    /* $860F: F8 */ maybe_trigger_vblank(2); g_cpu.D = 1;
label_8610:;
    /* $8610: F8 */ maybe_trigger_vblank(2); g_cpu.D = 1;
label_8611:;
    /* $8611: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) goto label_8656;
label_8613:;
    /* $8613: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8613); return;
label_8614:;
    /* $8614: F8 */ maybe_trigger_vblank(2); g_cpu.D = 1;
label_8615:;
    /* $8615: C0 */ maybe_trigger_vblank(2); { int r=g_cpu.Y-0x43; g_cpu.C=(g_cpu.Y>=0x43)?1:0; FLAG_NZ(r&0xFF); }
label_8617:;
    /* $8617: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_8618:;
    /* $8618: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8618); return;
label_8619:;
    /* $8619: F8 */ maybe_trigger_vblank(2); g_cpu.D = 1;
label_861A:;
    /* $861A: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x061F), 25); return; }
label_861C:;
    /* $861C: F8 */ maybe_trigger_vblank(2); g_cpu.D = 1;
label_861D:;
    /* $861D: F8 */ maybe_trigger_vblank(2); g_cpu.D = 1;
label_861E:;
    /* $861E: C0 */ maybe_trigger_vblank(2); { int r=g_cpu.Y-0x03; g_cpu.C=(g_cpu.Y>=0x03)?1:0; FLAG_NZ(r&0xFF); }
label_8620:;
    /* $8620: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_8621:;
    /* $8621: F8 */ maybe_trigger_vblank(2); g_cpu.D = 1;
label_8622:;
    /* $8622: F8 */ maybe_trigger_vblank(2); g_cpu.D = 1;
label_8623:;
    /* $8623: D2 */ maybe_trigger_vblank(2); /* ILLEGAL $D2 — skip 1 */
label_8624:;
    /* $8624: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x00 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_8626:;
    /* $8626: F8 */ maybe_trigger_vblank(2); g_cpu.D = 1;
label_8627:;
    /* $8627: C2 */ maybe_trigger_vblank(2); /* NOP */
label_8629:;
    /* $8629: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_862A:;
    /* $862A: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x862A); return;
label_862B:;
    /* $862B: F8 */ maybe_trigger_vblank(2); g_cpu.D = 1;
label_862C:;
    /* $862C: D2 */ maybe_trigger_vblank(2); /* ILLEGAL $D2 — skip 1 */
label_862D:;
    /* $862D: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xF8 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_862F:;
    /* $862F: F8 */ maybe_trigger_vblank(2); g_cpu.D = 1;
label_8630:;
    /* $8630: C2 */ maybe_trigger_vblank(2); /* NOP */
label_8632:;
    /* $8632: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_8633:;
    /* $8633: F8 */ maybe_trigger_vblank(2); g_cpu.D = 1;
label_8634:;
    /* $8634: F8 */ maybe_trigger_vblank(2); g_cpu.D = 1;
label_8635:;
    /* $8635: D4 */ maybe_trigger_vblank(4); (void)nes_read((0x43 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8637:;
    /* $8637: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8637); return;
label_8638:;
    /* $8638: F8 */ maybe_trigger_vblank(2); g_cpu.D = 1;
label_8639:;
    /* $8639: C4 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x43); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_863B:;
    /* $863B: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_863C:;
    /* $863C: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x863C); return;
label_863D:;
    /* $863D: F8 */ maybe_trigger_vblank(2); g_cpu.D = 1;
label_863E:;
    /* $863E: D4 */ maybe_trigger_vblank(4); (void)nes_read((0x03 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8640:;
    /* $8640: F8 */ maybe_trigger_vblank(2); g_cpu.D = 1;
label_8641:;
    /* $8641: F8 */ maybe_trigger_vblank(2); g_cpu.D = 1;
label_8642:;
    /* $8642: C4 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x03); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8644:;
    /* $8644: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_8645:;
    /* $8645: FB */ maybe_trigger_vblank(7); { uint16_t a=(0xD6F8 + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_8648:;
    /* $8648: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x03 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_864A:;
    /* $864A: F8 */ maybe_trigger_vblank(2); g_cpu.D = 1;
label_864B:;
    /* $864B: C6 */ maybe_trigger_vblank(5); { uint16_t a=0x43; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_864D:;
    /* $864D: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_864E:;
    /* $864E: FD */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xD6F8 + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8651:;
    /* $8651: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xF5 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8653:;
    /* $8653: F8 */ maybe_trigger_vblank(2); g_cpu.D = 1;
label_8654:;
    /* $8654: C6 */ maybe_trigger_vblank(5); { uint16_t a=0x03; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8656:;
    /* $8656: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_8657:;
    /* $8657: FA */ maybe_trigger_vblank(2); /* NOP */
label_8658:;
    /* $8658: F8 */ maybe_trigger_vblank(2); g_cpu.D = 1;
label_8659:;
    /* $8659: D6 */ maybe_trigger_vblank(6); { uint16_t a=(0x41 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_865B:;
    /* $865B: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_865C:;
    /* $865C: F8 */ maybe_trigger_vblank(2); g_cpu.D = 1;
label_865D:;
    /* $865D: C6 */ maybe_trigger_vblank(5); { uint16_t a=0x41; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_865F:;
    /* $865F: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_8660:;
    /* $8660: FE */ maybe_trigger_vblank(7); { uint16_t a=(0xD6F8 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8663:;
    /* $8663: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0xF6 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8665:;
    /* $8665: F8 */ maybe_trigger_vblank(2); g_cpu.D = 1;
label_8666:;
    /* $8666: C6 */ maybe_trigger_vblank(5); { uint16_t a=0x01; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8668:;
    /* $8668: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0xFC + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_866A:;
    /* $866A: FC */ maybe_trigger_vblank(4); (void)nes_read((0x0125 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_866D:;
    /* $866D: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0xFC + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_866F:;
    /* $866F: F8 */ maybe_trigger_vblank(2); g_cpu.D = 1;
label_8670:;
    /* $8670: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_8671:;
    /* $8671: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x02 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8673:;
    /* $8673: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0xF8 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8675:;
    /* $8675: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_8676:;
    /* $8676: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xF7 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8678:;
    /* $8678: F8 */ maybe_trigger_vblank(2); g_cpu.D = 1;
label_8679:;
    /* $8679: E8 */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_867A:;
    /* $867A: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x02 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_867C:;
    /* $867C: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x867C); return;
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

void func_8247_b25(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8247_b25");
#endif
label_8247:;
    /* $8247: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x05 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_8249:;
    /* $8249: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x01CB), 25); return; }
label_824B:;
    /* $824B: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x08 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_824D:;
    /* $824D: 0B */ maybe_trigger_vblank(2); g_cpu.A &= 0xE6; FLAG_NZ(g_cpu.A); g_cpu.C=(g_cpu.A>>7)&1;
label_824F:;
    /* $824F: DA */ maybe_trigger_vblank(2); /* NOP */
label_8250:;
    /* $8250: C1 */ maybe_trigger_vblank(6); { uint8_t m=nes_read(nes_read16zp((0x13 + g_cpu.X) & 0xFF)); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8252:;
    /* $8252: E6 */ maybe_trigger_vblank(5); { uint16_t a=0xDA; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8254:;
    /* $8254: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0xF5 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8256:;
    /* $8256: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8256); return;
}

void func_824F_b25(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_824F_b25");
#endif
label_824F:;
    /* $824F: DA */ maybe_trigger_vblank(2); /* NOP */
label_8250:;
    /* $8250: C1 */ maybe_trigger_vblank(6); { uint8_t m=nes_read(nes_read16zp((0x13 + g_cpu.X) & 0xFF)); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8252:;
    /* $8252: E6 */ maybe_trigger_vblank(5); { uint16_t a=0xDA; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8254:;
    /* $8254: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0xF5 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8256:;
    /* $8256: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8256); return;
}

void func_825F_b25(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_825F_b25");
#endif
label_825F:;
    /* $825F: 92 */ maybe_trigger_vblank(2); /* ILLEGAL $92 — skip 1 */
label_8260:;
    /* $8260: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xF5 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8262:;
    /* $8262: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x01E4), 25); return; }
label_8264:;
    /* $8264: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x05 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8266:;
    /* $8266: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x01EC), 25); return; }
label_8268:;
    /* $8268: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xFD + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_826A:;
    /* $826A: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x01FC), 25); return; }
label_826C:;
    /* $826C: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x08 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_826E:;
    /* $826E: EF */ maybe_trigger_vblank(6); { uint16_t a=0xDAE6; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_8271:;
    /* $8271: 81 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0xE7 + g_cpu.X) & 0xFF), g_cpu.A);
label_8273:;
    /* $8273: E6 */ maybe_trigger_vblank(5); { uint16_t a=0xDA; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8275:;
    /* $8275: 41 */ maybe_trigger_vblank(6); g_cpu.A ^= nes_read(nes_read16zp((0x05 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8277:;
    /* $8277: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8277); return;
}

void func_823E_b25(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_823E_b25");
#endif
label_823E:;
    /* $823E: 82 */ maybe_trigger_vblank(2); /* NOP */
label_8240:;
    /* $8240: F5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xF0 + g_cpu.X) & 0xFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8242:;
    /* $8242: 84 */ maybe_trigger_vblank(3); nes_write(0x43, g_cpu.Y);
label_8244:;
    /* $8244: FD */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x90F0 + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8247:;
    /* $8247: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x05 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_8249:;
    /* $8249: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x01CB), 25); return; }
label_824B:;
    /* $824B: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x08 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_824D:;
    /* $824D: 0B */ maybe_trigger_vblank(2); g_cpu.A &= 0xE6; FLAG_NZ(g_cpu.A); g_cpu.C=(g_cpu.A>>7)&1;
label_824F:;
    /* $824F: DA */ maybe_trigger_vblank(2); /* NOP */
label_8250:;
    /* $8250: C1 */ maybe_trigger_vblank(6); { uint8_t m=nes_read(nes_read16zp((0x13 + g_cpu.X) & 0xFF)); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8252:;
    /* $8252: E6 */ maybe_trigger_vblank(5); { uint16_t a=0xDA; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8254:;
    /* $8254: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0xF5 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8256:;
    /* $8256: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8256); return;
}

void func_A93D_b25(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A93D_b25");
#endif
label_A93D:;
    /* $A93D: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x43); FLAG_NZ(g_cpu.X);
label_A93F:;
    /* $A93F: F3 */ maybe_trigger_vblank(8); { uint16_t a=(nes_read16zp(0xFE) + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_A941:;
    /* $A941: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A942:;
    /* $A942: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xF6 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_A944:;
    /* $A944: EE */ maybe_trigger_vblank(6); { uint16_t a=0x8008; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A947:;
    /* $A947: EE */ maybe_trigger_vblank(6); { uint16_t a=0x1EEE; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A94A:;
    /* $A94A: C0 */ maybe_trigger_vblank(2); { int r=g_cpu.Y-0xE6; g_cpu.C=(g_cpu.Y>=0xE6)?1:0; FLAG_NZ(r&0xFF); }
label_A94C:;
    /* $A94C: EE */ maybe_trigger_vblank(6); { uint16_t a=0xC02E; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A94F:;
    /* $A94F: E5 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0xFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A951:;
    /* $A951: B6 */ maybe_trigger_vblank(4); g_cpu.X = nes_read((0x43 + g_cpu.Y) & 0xFF); FLAG_NZ(g_cpu.X);
label_A953:;
    /* $A953: EE */ maybe_trigger_vblank(6); { uint16_t a=0x1CFE; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A956:;
    /* $A956: C0 */ maybe_trigger_vblank(2); { int r=g_cpu.Y-0xE6; g_cpu.C=(g_cpu.Y>=0xE6)?1:0; FLAG_NZ(r&0xFF); }
label_A958:;
    /* $A958: FE */ maybe_trigger_vblank(7); { uint16_t a=(0xC02C + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A95B:;
    /* $A95B: FB */ maybe_trigger_vblank(7); { uint16_t a=(0x96FE + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_A95E:;
    /* $A95E: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x03 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_A960:;
    /* $A960: FE */ maybe_trigger_vblank(7); { uint16_t a=(0x4386 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A963:;
    /* $A963: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_A964:;
    /* $A964: 0B */ maybe_trigger_vblank(2); g_cpu.A &= 0xFF; FLAG_NZ(g_cpu.A); g_cpu.C=(g_cpu.A>>7)&1;
label_A966:;
    /* $A966: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x03); FLAG_NZ(g_cpu.X);
label_A968:;
    /* $A968: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0xFE); FLAG_NZ(g_cpu.A);
label_A96A:;
    /* $A96A: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A96B:;
    /* $A96B: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x02 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A96D:;
    /* $A96D: EE */ maybe_trigger_vblank(6); { uint16_t a=0xC008; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A970:;
    /* $A970: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_A971:;
    /* $A971: EE */ maybe_trigger_vblank(6); { uint16_t a=0x801E; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A974:;
    /* $A974: 12 */ maybe_trigger_vblank(2); /* ILLEGAL $12 — skip 1 */
label_A975:;
    /* $A975: EE */ maybe_trigger_vblank(6); { uint16_t a=0x802E; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A978:;
    /* $A978: 13 */ maybe_trigger_vblank(8); { uint16_t a=(nes_read16zp(0xFF) + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A97A:;
    /* $A97A: B6 */ maybe_trigger_vblank(4); g_cpu.X = nes_read((0x03 + g_cpu.Y) & 0xFF); FLAG_NZ(g_cpu.X);
label_A97C:;
    /* $A97C: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_A97D:;
    /* $A97D: FE */ maybe_trigger_vblank(7); { uint16_t a=(0x801C + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A980:;
    /* $A980: 12 */ maybe_trigger_vblank(2); /* ILLEGAL $12 — skip 1 */
label_A981:;
    /* $A981: FE */ maybe_trigger_vblank(7); { uint16_t a=(0x802C + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A984:;
    /* $A984: FD */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x96FE + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A987:;
    /* $A987: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xF5 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A989:;
    /* $A989: FE */ maybe_trigger_vblank(7); { uint16_t a=(0x0386 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A98C:;
    /* $A98C: 0C */ maybe_trigger_vblank(4); (void)nes_read(0x00FD); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A98F:;
    /* $A98F: DC */ maybe_trigger_vblank(4); (void)nes_read((0xFE43 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A992:;
    /* $A992: 06 */ maybe_trigger_vblank(5); { uint16_t a=0x0C; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A994:;
    /* $A994: 80 */ maybe_trigger_vblank(2); /* NOP */
label_A996:;
    /* $A996: 06 */ maybe_trigger_vblank(5); { uint16_t a=0x1C; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A998:;
    /* $A998: 80 */ maybe_trigger_vblank(2); /* NOP */
label_A99A:;
    /* $A99A: 06 */ maybe_trigger_vblank(5); { uint16_t a=0x2C; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A99C:;
    /* $A99C: 80 */ maybe_trigger_vblank(2); /* NOP */
label_A99E:;
    /* $A99E: F6 */ maybe_trigger_vblank(6); { uint16_t a=(0x2E + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A9A0:;
    /* $A9A0: 80 */ maybe_trigger_vblank(2); /* NOP */
label_A9A2:;
    /* $A9A2: F6 */ maybe_trigger_vblank(6); { uint16_t a=(0x08 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A9A4:;
    /* $A9A4: C0 */ maybe_trigger_vblank(2); { int r=g_cpu.Y-0x06; g_cpu.C=(g_cpu.Y>=0x06)?1:0; FLAG_NZ(r&0xFF); }
label_A9A6:;
    /* $A9A6: F6 */ maybe_trigger_vblank(6); { uint16_t a=(0x1E + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A9A8:;
    /* $A9A8: 80 */ maybe_trigger_vblank(2); /* NOP */
label_A9AA:;
    /* $A9AA: FB */ maybe_trigger_vblank(7); { uint16_t a=(0x43D8 + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_A9AD:;
    /* $A9AD: F5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xF0 + g_cpu.X) & 0xFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A9AF:;
    /* $A9AF: CA */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_A9B0:;
    /* $A9B0: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xFD + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_A9B2:;
    /* $A9B2: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_A94C;
    }
label_A9B4:;
    /* $A9B4: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x05 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_A9B6:;
    /* $A9B6: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0940), 25); return; }
label_A9B8:;
    /* $A9B8: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xF5 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_A9BA:;
    /* $A9BA: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xA9BA); return;
}

void func_9955_b25(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9955_b25");
#endif
label_9955:;
    /* $9955: E0 */ maybe_trigger_vblank(2); { int r=g_cpu.X-0xD8; g_cpu.C=(g_cpu.X>=0xD8)?1:0; FLAG_NZ(r&0xFF); }
label_9957:;
    /* $9957: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x02 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_9959:;
    /* $9959: E0 */ maybe_trigger_vblank(2); { int r=g_cpu.X-0xE2; g_cpu.C=(g_cpu.X>=0xE2)?1:0; FLAG_NZ(r&0xFF); }
label_995B:;
    /* $995B: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xF2 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_995D:;
    /* $995D: E0 */ maybe_trigger_vblank(2); { int r=g_cpu.X-0x8A; g_cpu.C=(g_cpu.X>=0x8A)?1:0; FLAG_NZ(r&0xFF); }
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

void func_829A_b25(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_829A_b25");
#endif
label_829A:;
    /* $829A: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x05 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_829C:;
    /* $829C: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x829C); return;
}

void func_81CB_b25(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_81CB_b25");
#endif
label_81CB:;
    /* $81CB: DE */ maybe_trigger_vblank(7); { uint16_t a=(0x0001 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_81CE:;
    /* $81CE: E1 */ maybe_trigger_vblank(6); { uint8_t m=nes_read(nes_read16zp((0xDE + g_cpu.X) & 0xFF)); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_81D0:;
    /* $81D0: 41 */ maybe_trigger_vblank(6); g_cpu.A ^= nes_read(nes_read16zp((0x05 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_81D2:;
    /* $81D2: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x81D2); return;
}

void func_81E4_b25(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_81E4_b25");
#endif
label_81E4:;
    /* $81E4: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xF5 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_81E6:;
    /* $81E6: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0168), 25); return; }
label_81E8:;
    /* $81E8: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x08 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_81EA:;
    /* $81EA: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_81EB:;
    /* $81EB: E1 */ maybe_trigger_vblank(6); { uint8_t m=nes_read(nes_read16zp((0xDE + g_cpu.X) & 0xFF)); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_81ED:;
    /* $81ED: 41 */ maybe_trigger_vblank(6); g_cpu.A ^= nes_read(nes_read16zp((0xFA + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_81EF:;
    /* $81EF: E1 */ maybe_trigger_vblank(6); { uint8_t m=nes_read(nes_read16zp((0xDE + g_cpu.X) & 0xFF)); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_81F1:;
    /* $81F1: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0xF5 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_81F3:;
    /* $81F3: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x81F3); return;
}

void func_81EC_b25(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_81EC_b25");
#endif
label_81EC:;
    /* $81EC: DE */ maybe_trigger_vblank(7); { uint16_t a=(0xFA41 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_81EF:;
    /* $81EF: E1 */ maybe_trigger_vblank(6); { uint8_t m=nes_read(nes_read16zp((0xDE + g_cpu.X) & 0xFF)); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_81F1:;
    /* $81F1: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0xF5 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_81F3:;
    /* $81F3: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x81F3); return;
}

void func_81FC_b25(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_81FC_b25");
#endif
label_81FC:;
    /* $81FC: 94 */ maybe_trigger_vblank(4); nes_write((0x43 + g_cpu.X) & 0xFF, g_cpu.Y);
label_81FE:;
    /* $81FE: F5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xF0 + g_cpu.X) & 0xFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8200:;
    /* $8200: 84 */ maybe_trigger_vblank(3); nes_write(0x43, g_cpu.Y);
label_8202:;
    /* $8202: FD */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x90F0 + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8205:;
    /* $8205: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x05 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_8207:;
    /* $8207: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0189), 25); return; }
label_8209:;
    /* $8209: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x08 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_820B:;
    /* $820B: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_820C:;
    /* $820C: E1 */ maybe_trigger_vblank(6); { uint8_t m=nes_read(nes_read16zp((0xDC + g_cpu.X) & 0xFF)); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_820E:;
    /* $820E: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x00 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8210:;
    /* $8210: E1 */ maybe_trigger_vblank(6); { uint8_t m=nes_read(nes_read16zp((0xDC + g_cpu.X) & 0xFF)); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8212:;
    /* $8212: C1 */ maybe_trigger_vblank(6); { uint8_t m=nes_read(nes_read16zp((0x05 + g_cpu.X) & 0xFF)); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8214:;
    /* $8214: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8214); return;
}

void func_AE2F_b25(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AE2F_b25");
#endif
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

void func_8168_b25(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8168_b25");
#endif
label_8168:;
    /* $8168: CA */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_8169:;
    /* $8169: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xF5 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_816B:;
    /* $816B: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0139), 25); return; }
label_816D:;
    /* $816D: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xEA + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_816F:;
    /* $816F: FA */ maybe_trigger_vblank(2); /* NOP */
label_8170:;
    /* $8170: D8 */ maybe_trigger_vblank(2); g_cpu.D = 0;
label_8171:;
    /* $8171: 41 */ maybe_trigger_vblank(6); g_cpu.A ^= nes_read(nes_read16zp((0xF2 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8173:;
    /* $8173: FA */ maybe_trigger_vblank(2); /* NOP */
label_8174:;
    /* $8174: D8 */ maybe_trigger_vblank(2); g_cpu.D = 0;
label_8175:;
    /* $8175: 81 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x05 + g_cpu.X) & 0xFF), g_cpu.A);
label_8177:;
    /* $8177: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8177); return;
}

void func_8189_b25(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8189_b25");
#endif
label_8189:;
    /* $8189: 80 */ maybe_trigger_vblank(2); /* NOP */
label_818B:;
    /* $818B: FA */ maybe_trigger_vblank(2); /* NOP */
label_818C:;
    /* $818C: E4 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0xDC); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_818E:;
    /* $818E: 81 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0xF2 + g_cpu.X) & 0xFF), g_cpu.A);
label_8190:;
    /* $8190: E4 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0xDC); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8192:;
    /* $8192: 41 */ maybe_trigger_vblank(6); g_cpu.A ^= nes_read(nes_read16zp((0x05 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8194:;
    /* $8194: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8194); return;
}

void func_8028_b25(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8028_b25");
#endif
label_8028:;
    /* $8028: D0 */ maybe_trigger_vblank(2); if (!g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x1FAC), 25); return; }
label_802A:;
    /* $802A: F1 */ maybe_trigger_vblank(5); { uint8_t m=nes_read((nes_read16zp(0x82) + g_cpu.Y) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_802C:;
    /* $802C: 12 */ maybe_trigger_vblank(2); /* ILLEGAL $12 — skip 1 */
label_802D:;
    /* $802D: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x33 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_802F:;
    /* $802F: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x54 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_8031:;
    /* $8031: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x75 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_8033:;
    /* $8033: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x96 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_8035:;
    /* $8035: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0xB7 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_8037:;
    /* $8037: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0xD8 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_8039:;
    /* $8039: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0xFD + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_803B:;
    /* $803B: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x08 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_803D:;
    /* $803D: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0xF2); FLAG_NZ(g_cpu.A);
label_803F:;
    /* $803F: CC */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0xF503); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8042:;
    /* $8042: F2 */ maybe_trigger_vblank(2); /* ILLEGAL $F2 — skip 1 */
label_8043:;
    /* $8043: AC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read(0xFD03); FLAG_NZ(g_cpu.Y);
label_8046:;
    /* $8046: F2 */ maybe_trigger_vblank(2); /* ILLEGAL $F2 — skip 1 */
label_8047:;
    /* $8047: BC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0x0103 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_804A:;
    /* $804A: E7 */ maybe_trigger_vblank(5); { uint16_t a=0xDC; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_804C:;
    /* $804C: 81 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0xF9 + g_cpu.X) & 0xFF), g_cpu.A);
label_804E:;
    /* $804E: E7 */ maybe_trigger_vblank(5); { uint16_t a=0xDC; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_8050:;
    /* $8050: 41 */ maybe_trigger_vblank(6); g_cpu.A ^= nes_read(nes_read16zp((0x05 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8052:;
    /* $8052: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_8053:;
    /* $8053: CE */ maybe_trigger_vblank(6); { uint16_t a=0xFD03; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8056:;
    /* $8056: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_8057:;
    /* $8057: BE */ maybe_trigger_vblank(4); g_cpu.X = nes_read((0xF503 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.X);
label_805A:;
    /* $805A: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_805B:;
    /* $805B: AE */ maybe_trigger_vblank(4); g_cpu.X = nes_read(0x0803); FLAG_NZ(g_cpu.X);
label_805E:;
    /* $805E: F5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xF2 + g_cpu.X) & 0xFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8060:;
    /* $8060: CC */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x0543); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8063:;
    /* $8063: F2 */ maybe_trigger_vblank(2); /* ILLEGAL $F2 — skip 1 */
label_8064:;
    /* $8064: AC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read(0xFD43); FLAG_NZ(g_cpu.Y);
label_8067:;
    /* $8067: F2 */ maybe_trigger_vblank(2); /* ILLEGAL $F2 — skip 1 */
label_8068:;
    /* $8068: BC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0xF943 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_806B:;
    /* $806B: E7 */ maybe_trigger_vblank(5); { uint16_t a=0xDC; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_806D:;
    /* $806D: C1 */ maybe_trigger_vblank(6); { uint8_t m=nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_806F:;
    /* $806F: E7 */ maybe_trigger_vblank(5); { uint16_t a=0xDC; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_8071:;
    /* $8071: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0xF5 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8073:;
    /* $8073: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_8074:;
    /* $8074: CE */ maybe_trigger_vblank(6); { uint16_t a=0xFD43; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8077:;
    /* $8077: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_8078:;
    /* $8078: BE */ maybe_trigger_vblank(4); g_cpu.X = nes_read((0x0543 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.X);
label_807B:;
    /* $807B: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_807C:;
    /* $807C: AE */ maybe_trigger_vblank(4); g_cpu.X = nes_read(0x0843); FLAG_NZ(g_cpu.X);
label_807F:;
    /* $807F: 07 */ maybe_trigger_vblank(5); { uint16_t a=0xE0; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8081:;
    /* $8081: DE */ maybe_trigger_vblank(7); { uint16_t a=(0xFFC1 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8084:;
    /* $8084: E0 */ maybe_trigger_vblank(2); { int r=g_cpu.X-0xDE; g_cpu.C=(g_cpu.X>=0xDE)?1:0; FLAG_NZ(r&0xFF); }
label_8086:;
    /* $8086: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x05 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8088:;
    /* $8088: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8088); return;
}

void func_8139_b25(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8139_b25");
#endif
label_8139:;
    /* $8139: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x00BB), 25); return; }
label_813B:;
    /* $813B: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xF5 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_813D:;
    /* $813D: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x00F7), 25); return; }
label_813F:;
    /* $813F: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xFD + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_8141:;
    /* $8141: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x00D3), 25); return; }
label_8143:;
    /* $8143: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x08 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_8145:;
    /* $8145: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0x00); FLAG_NZ(g_cpu.A);
label_8147:;
    /* $8147: CA */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_8148:;
    /* $8148: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x05 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_814A:;
    /* $814A: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0118), 25); return; }
label_814C:;
    /* $814C: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x10 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_814E:;
    /* $814E: FA */ maybe_trigger_vblank(2); /* NOP */
label_814F:;
    /* $814F: D8 */ maybe_trigger_vblank(2); g_cpu.D = 0;
label_8150:;
    /* $8150: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x08 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8152:;
    /* $8152: FA */ maybe_trigger_vblank(2); /* NOP */
label_8153:;
    /* $8153: D8 */ maybe_trigger_vblank(2); g_cpu.D = 0;
label_8154:;
    /* $8154: C1 */ maybe_trigger_vblank(6); { uint8_t m=nes_read(nes_read16zp((0xF5 + g_cpu.X) & 0xFF)); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8156:;
    /* $8156: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8156); return;
}

void func_80BB_b25(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_80BB_b25");
#endif
label_80BB:;
    /* $80BB: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x05 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_80BD:;
    /* $80BD: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x003F), 25); return; }
label_80BF:;
    /* $80BF: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x08 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_80C1:;
    /* $80C1: 0B */ maybe_trigger_vblank(2); g_cpu.A &= 0xDF; FLAG_NZ(g_cpu.A); g_cpu.C=(g_cpu.A>>7)&1;
label_80C3:;
    /* $80C3: DE */ maybe_trigger_vblank(7); { uint16_t a=(0x03C1 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_80C6:;
    /* $80C6: DF */ maybe_trigger_vblank(7); { uint16_t a=(0x01DE + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_80C9:;
    /* $80C9: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0xFF); FLAG_NZ(g_cpu.A);
label_80CB:;
    /* $80CB: 88 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_80CC:;
    /* $80CC: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xFD + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_80CE:;
    /* $80CE: FF */ maybe_trigger_vblank(7); { uint16_t a=(0x0396 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_80D1:;
    /* $80D1: F5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFF + g_cpu.X) & 0xFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_80D3:;
    /* $80D3: 94 */ maybe_trigger_vblank(4); nes_write((0x03 + g_cpu.X) & 0xFF, g_cpu.Y);
label_80D5:;
    /* $80D5: F5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xEF + g_cpu.X) & 0xFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_80D7:;
    /* $80D7: 80 */ maybe_trigger_vblank(2); /* NOP */
label_80D9:;
    /* $80D9: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0xEF); FLAG_NZ(g_cpu.A);
label_80DB:;
    /* $80DB: B8 */ maybe_trigger_vblank(2); g_cpu.V = 0;
label_80DC:;
    /* $80DC: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xFD + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_80DE:;
    /* $80DE: EF */ maybe_trigger_vblank(6); { uint16_t a=0x0390; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_80E1:;
    /* $80E1: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_80E2:;
    /* $80E2: EF */ maybe_trigger_vblank(6); { uint16_t a=0xDEDF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_80E5:;
    /* $80E5: 81 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0xF7 + g_cpu.X) & 0xFF), g_cpu.A);
label_80E7:;
    /* $80E7: DF */ maybe_trigger_vblank(7); { uint16_t a=(0x41DE + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_80EA:;
    /* $80EA: F5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFF + g_cpu.X) & 0xFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_80EC:;
    /* $80EC: 88 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_80ED:;
    /* $80ED: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xFD + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_80EF:;
    /* $80EF: FF */ maybe_trigger_vblank(7); { uint16_t a=(0x4396 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_80F2:;
    /* $80F2: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0xFF); FLAG_NZ(g_cpu.A);
label_80F4:;
    /* $80F4: 94 */ maybe_trigger_vblank(4); nes_write((0x43 + g_cpu.X) & 0xFF, g_cpu.Y);
label_80F6:;
    /* $80F6: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0xEF); FLAG_NZ(g_cpu.A);
label_80F8:;
    /* $80F8: 80 */ maybe_trigger_vblank(2); /* NOP */
label_80FA:;
    /* $80FA: F5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xEF + g_cpu.X) & 0xFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_80FC:;
    /* $80FC: B8 */ maybe_trigger_vblank(2); g_cpu.V = 0;
label_80FD:;
    /* $80FD: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xFD + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_80FF:;
    /* $80FF: EF */ maybe_trigger_vblank(6); { uint16_t a=0x4390; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_8102:;
    /* $8102: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_8103:;
    /* $8103: 0F */ maybe_trigger_vblank(6); { uint16_t a=0xDCE2; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8106:;
    /* $8106: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x07 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8108:;
    /* $8108: E2 */ maybe_trigger_vblank(2); /* NOP */
label_810A:;
    /* $810A: C1 */ maybe_trigger_vblank(6); { uint8_t m=nes_read(nes_read16zp((0x05 + g_cpu.X) & 0xFF)); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_810C:;
    /* $810C: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x810C); return;
}

void func_80F7_b25(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_80F7_b25");
#endif
label_80F7:;
    /* $80F7: EF */ maybe_trigger_vblank(6); { uint16_t a=0x4380; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_80FA:;
    /* $80FA: F5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xEF + g_cpu.X) & 0xFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_80FC:;
    /* $80FC: B8 */ maybe_trigger_vblank(2); g_cpu.V = 0;
label_80FD:;
    /* $80FD: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xFD + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_80FF:;
    /* $80FF: EF */ maybe_trigger_vblank(6); { uint16_t a=0x4390; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_8102:;
    /* $8102: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_8103:;
    /* $8103: 0F */ maybe_trigger_vblank(6); { uint16_t a=0xDCE2; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8106:;
    /* $8106: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x07 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8108:;
    /* $8108: E2 */ maybe_trigger_vblank(2); /* NOP */
label_810A:;
    /* $810A: C1 */ maybe_trigger_vblank(6); { uint8_t m=nes_read(nes_read16zp((0x05 + g_cpu.X) & 0xFF)); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_810C:;
    /* $810C: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x810C); return;
}

void func_80D3_b25(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_80D3_b25");
#endif
label_80D3:;
    /* $80D3: 94 */ maybe_trigger_vblank(4); nes_write((0x03 + g_cpu.X) & 0xFF, g_cpu.Y);
label_80D5:;
    /* $80D5: F5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xEF + g_cpu.X) & 0xFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_80D7:;
    /* $80D7: 80 */ maybe_trigger_vblank(2); /* NOP */
label_80D9:;
    /* $80D9: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0xEF); FLAG_NZ(g_cpu.A);
label_80DB:;
    /* $80DB: B8 */ maybe_trigger_vblank(2); g_cpu.V = 0;
label_80DC:;
    /* $80DC: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xFD + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_80DE:;
    /* $80DE: EF */ maybe_trigger_vblank(6); { uint16_t a=0x0390; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_80E1:;
    /* $80E1: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_80E2:;
    /* $80E2: EF */ maybe_trigger_vblank(6); { uint16_t a=0xDEDF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_80E5:;
    /* $80E5: 81 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0xF7 + g_cpu.X) & 0xFF), g_cpu.A);
label_80E7:;
    /* $80E7: DF */ maybe_trigger_vblank(7); { uint16_t a=(0x41DE + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_80EA:;
    /* $80EA: F5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFF + g_cpu.X) & 0xFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_80EC:;
    /* $80EC: 88 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_80ED:;
    /* $80ED: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xFD + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_80EF:;
    /* $80EF: FF */ maybe_trigger_vblank(7); { uint16_t a=(0x4396 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_80F2:;
    /* $80F2: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0xFF); FLAG_NZ(g_cpu.A);
label_80F4:;
    /* $80F4: 94 */ maybe_trigger_vblank(4); nes_write((0x43 + g_cpu.X) & 0xFF, g_cpu.Y);
label_80F6:;
    /* $80F6: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0xEF); FLAG_NZ(g_cpu.A);
label_80F8:;
    /* $80F8: 80 */ maybe_trigger_vblank(2); /* NOP */
label_80FA:;
    /* $80FA: F5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xEF + g_cpu.X) & 0xFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_80FC:;
    /* $80FC: B8 */ maybe_trigger_vblank(2); g_cpu.V = 0;
label_80FD:;
    /* $80FD: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xFD + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_80FF:;
    /* $80FF: EF */ maybe_trigger_vblank(6); { uint16_t a=0x4390; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_8102:;
    /* $8102: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_8103:;
    /* $8103: 0F */ maybe_trigger_vblank(6); { uint16_t a=0xDCE2; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8106:;
    /* $8106: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x07 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8108:;
    /* $8108: E2 */ maybe_trigger_vblank(2); /* NOP */
label_810A:;
    /* $810A: C1 */ maybe_trigger_vblank(6); { uint8_t m=nes_read(nes_read16zp((0x05 + g_cpu.X) & 0xFF)); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_810C:;
    /* $810C: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x810C); return;
}

void func_8118_b25(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8118_b25");
#endif
label_8118:;
    /* $8118: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x009A), 25); return; }
label_811A:;
    /* $811A: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x05 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_811C:;
    /* $811C: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x00D6), 25); return; }
label_811E:;
    /* $811E: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xFD + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8120:;
    /* $8120: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x00B2), 25); return; }
label_8122:;
    /* $8122: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x08 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8124:;
    /* $8124: EB */ maybe_trigger_vblank(2); { uint8_t m=0xE2; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8126:;
    /* $8126: DC */ maybe_trigger_vblank(4); (void)nes_read((0xF341 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8129:;
    /* $8129: E2 */ maybe_trigger_vblank(2); /* NOP */
label_812B:;
    /* $812B: 81 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0xF5 + g_cpu.X) & 0xFF), g_cpu.A);
label_812D:;
    /* $812D: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x812D); return;
}

void func_803F_b25(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_803F_b25");
#endif
label_803F:;
    /* $803F: CC */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0xF503); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8042:;
    /* $8042: F2 */ maybe_trigger_vblank(2); /* ILLEGAL $F2 — skip 1 */
label_8043:;
    /* $8043: AC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read(0xFD03); FLAG_NZ(g_cpu.Y);
label_8046:;
    /* $8046: F2 */ maybe_trigger_vblank(2); /* ILLEGAL $F2 — skip 1 */
label_8047:;
    /* $8047: BC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0x0103 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_804A:;
    /* $804A: E7 */ maybe_trigger_vblank(5); { uint16_t a=0xDC; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_804C:;
    /* $804C: 81 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0xF9 + g_cpu.X) & 0xFF), g_cpu.A);
label_804E:;
    /* $804E: E7 */ maybe_trigger_vblank(5); { uint16_t a=0xDC; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_8050:;
    /* $8050: 41 */ maybe_trigger_vblank(6); g_cpu.A ^= nes_read(nes_read16zp((0x05 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8052:;
    /* $8052: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_8053:;
    /* $8053: CE */ maybe_trigger_vblank(6); { uint16_t a=0xFD03; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8056:;
    /* $8056: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_8057:;
    /* $8057: BE */ maybe_trigger_vblank(4); g_cpu.X = nes_read((0xF503 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.X);
label_805A:;
    /* $805A: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_805B:;
    /* $805B: AE */ maybe_trigger_vblank(4); g_cpu.X = nes_read(0x0803); FLAG_NZ(g_cpu.X);
label_805E:;
    /* $805E: F5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xF2 + g_cpu.X) & 0xFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8060:;
    /* $8060: CC */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x0543); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8063:;
    /* $8063: F2 */ maybe_trigger_vblank(2); /* ILLEGAL $F2 — skip 1 */
label_8064:;
    /* $8064: AC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read(0xFD43); FLAG_NZ(g_cpu.Y);
label_8067:;
    /* $8067: F2 */ maybe_trigger_vblank(2); /* ILLEGAL $F2 — skip 1 */
label_8068:;
    /* $8068: BC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0xF943 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_806B:;
    /* $806B: E7 */ maybe_trigger_vblank(5); { uint16_t a=0xDC; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_806D:;
    /* $806D: C1 */ maybe_trigger_vblank(6); { uint8_t m=nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_806F:;
    /* $806F: E7 */ maybe_trigger_vblank(5); { uint16_t a=0xDC; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_8071:;
    /* $8071: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0xF5 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8073:;
    /* $8073: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_8074:;
    /* $8074: CE */ maybe_trigger_vblank(6); { uint16_t a=0xFD43; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8077:;
    /* $8077: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_8078:;
    /* $8078: BE */ maybe_trigger_vblank(4); g_cpu.X = nes_read((0x0543 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.X);
label_807B:;
    /* $807B: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_807C:;
    /* $807C: AE */ maybe_trigger_vblank(4); g_cpu.X = nes_read(0x0843); FLAG_NZ(g_cpu.X);
label_807F:;
    /* $807F: 07 */ maybe_trigger_vblank(5); { uint16_t a=0xE0; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8081:;
    /* $8081: DE */ maybe_trigger_vblank(7); { uint16_t a=(0xFFC1 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8084:;
    /* $8084: E0 */ maybe_trigger_vblank(2); { int r=g_cpu.X-0xDE; g_cpu.C=(g_cpu.X>=0xDE)?1:0; FLAG_NZ(r&0xFF); }
label_8086:;
    /* $8086: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x05 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8088:;
    /* $8088: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8088); return;
}

void func_809A_b25(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_809A_b25");
#endif
label_809A:;
    /* $809A: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xF5 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_809C:;
    /* $809C: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x001E), 25); return; }
label_809E:;
    /* $809E: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x08 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_80A0:;
    /* $80A0: F3 */ maybe_trigger_vblank(8); { uint16_t a=(nes_read16zp(0xE0) + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_80A2:;
    /* $80A2: DE */ maybe_trigger_vblank(7); { uint16_t a=(0xFB01 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_80A5:;
    /* $80A5: E0 */ maybe_trigger_vblank(2); { int r=g_cpu.X-0xDE; g_cpu.C=(g_cpu.X>=0xDE)?1:0; FLAG_NZ(r&0xFF); }
label_80A7:;
    /* $80A7: 41 */ maybe_trigger_vblank(6); g_cpu.A ^= nes_read(nes_read16zp((0xF5 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_80A9:;
    /* $80A9: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x80A9); return;
}

void func_80D6_b25(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_80D6_b25");
#endif
label_80D6:;
    /* $80D6: EF */ maybe_trigger_vblank(6); { uint16_t a=0x0380; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_80D9:;
    /* $80D9: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0xEF); FLAG_NZ(g_cpu.A);
label_80DB:;
    /* $80DB: B8 */ maybe_trigger_vblank(2); g_cpu.V = 0;
label_80DC:;
    /* $80DC: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xFD + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_80DE:;
    /* $80DE: EF */ maybe_trigger_vblank(6); { uint16_t a=0x0390; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_80E1:;
    /* $80E1: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_80E2:;
    /* $80E2: EF */ maybe_trigger_vblank(6); { uint16_t a=0xDEDF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_80E5:;
    /* $80E5: 81 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0xF7 + g_cpu.X) & 0xFF), g_cpu.A);
label_80E7:;
    /* $80E7: DF */ maybe_trigger_vblank(7); { uint16_t a=(0x41DE + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_80EA:;
    /* $80EA: F5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFF + g_cpu.X) & 0xFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_80EC:;
    /* $80EC: 88 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_80ED:;
    /* $80ED: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xFD + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_80EF:;
    /* $80EF: FF */ maybe_trigger_vblank(7); { uint16_t a=(0x4396 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_80F2:;
    /* $80F2: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0xFF); FLAG_NZ(g_cpu.A);
label_80F4:;
    /* $80F4: 94 */ maybe_trigger_vblank(4); nes_write((0x43 + g_cpu.X) & 0xFF, g_cpu.Y);
label_80F6:;
    /* $80F6: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0xEF); FLAG_NZ(g_cpu.A);
label_80F8:;
    /* $80F8: 80 */ maybe_trigger_vblank(2); /* NOP */
label_80FA:;
    /* $80FA: F5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xEF + g_cpu.X) & 0xFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_80FC:;
    /* $80FC: B8 */ maybe_trigger_vblank(2); g_cpu.V = 0;
label_80FD:;
    /* $80FD: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xFD + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_80FF:;
    /* $80FF: EF */ maybe_trigger_vblank(6); { uint16_t a=0x4390; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_8102:;
    /* $8102: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_8103:;
    /* $8103: 0F */ maybe_trigger_vblank(6); { uint16_t a=0xDCE2; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8106:;
    /* $8106: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x07 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8108:;
    /* $8108: E2 */ maybe_trigger_vblank(2); /* NOP */
label_810A:;
    /* $810A: C1 */ maybe_trigger_vblank(6); { uint8_t m=nes_read(nes_read16zp((0x05 + g_cpu.X) & 0xFF)); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_810C:;
    /* $810C: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x810C); return;
}

void func_80B2_b25(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_80B2_b25");
#endif
label_80B2:;
    /* $80B2: 82 */ maybe_trigger_vblank(2); /* NOP */
label_80B4:;
    /* $80B4: F5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xF0 + g_cpu.X) & 0xFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_80B6:;
    /* $80B6: 84 */ maybe_trigger_vblank(3); nes_write(0x43, g_cpu.Y);
label_80B8:;
    /* $80B8: FD */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x90F0 + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_80BB:;
    /* $80BB: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x05 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_80BD:;
    /* $80BD: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x003F), 25); return; }
label_80BF:;
    /* $80BF: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x08 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_80C1:;
    /* $80C1: 0B */ maybe_trigger_vblank(2); g_cpu.A &= 0xDF; FLAG_NZ(g_cpu.A); g_cpu.C=(g_cpu.A>>7)&1;
label_80C3:;
    /* $80C3: DE */ maybe_trigger_vblank(7); { uint16_t a=(0x03C1 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_80C6:;
    /* $80C6: DF */ maybe_trigger_vblank(7); { uint16_t a=(0x01DE + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_80C9:;
    /* $80C9: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0xFF); FLAG_NZ(g_cpu.A);
label_80CB:;
    /* $80CB: 88 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_80CC:;
    /* $80CC: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xFD + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_80CE:;
    /* $80CE: FF */ maybe_trigger_vblank(7); { uint16_t a=(0x0396 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_80D1:;
    /* $80D1: F5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFF + g_cpu.X) & 0xFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_80D3:;
    /* $80D3: 94 */ maybe_trigger_vblank(4); nes_write((0x03 + g_cpu.X) & 0xFF, g_cpu.Y);
label_80D5:;
    /* $80D5: F5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xEF + g_cpu.X) & 0xFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_80D7:;
    /* $80D7: 80 */ maybe_trigger_vblank(2); /* NOP */
label_80D9:;
    /* $80D9: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0xEF); FLAG_NZ(g_cpu.A);
label_80DB:;
    /* $80DB: B8 */ maybe_trigger_vblank(2); g_cpu.V = 0;
label_80DC:;
    /* $80DC: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xFD + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_80DE:;
    /* $80DE: EF */ maybe_trigger_vblank(6); { uint16_t a=0x0390; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_80E1:;
    /* $80E1: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_80E2:;
    /* $80E2: EF */ maybe_trigger_vblank(6); { uint16_t a=0xDEDF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_80E5:;
    /* $80E5: 81 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0xF7 + g_cpu.X) & 0xFF), g_cpu.A);
label_80E7:;
    /* $80E7: DF */ maybe_trigger_vblank(7); { uint16_t a=(0x41DE + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_80EA:;
    /* $80EA: F5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xFF + g_cpu.X) & 0xFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_80EC:;
    /* $80EC: 88 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y-1)&0xFF; FLAG_NZ(g_cpu.Y);
label_80ED:;
    /* $80ED: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xFD + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_80EF:;
    /* $80EF: FF */ maybe_trigger_vblank(7); { uint16_t a=(0x4396 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_80F2:;
    /* $80F2: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0xFF); FLAG_NZ(g_cpu.A);
label_80F4:;
    /* $80F4: 94 */ maybe_trigger_vblank(4); nes_write((0x43 + g_cpu.X) & 0xFF, g_cpu.Y);
label_80F6:;
    /* $80F6: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0xEF); FLAG_NZ(g_cpu.A);
label_80F8:;
    /* $80F8: 80 */ maybe_trigger_vblank(2); /* NOP */
label_80FA:;
    /* $80FA: F5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xEF + g_cpu.X) & 0xFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_80FC:;
    /* $80FC: B8 */ maybe_trigger_vblank(2); g_cpu.V = 0;
label_80FD:;
    /* $80FD: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xFD + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_80FF:;
    /* $80FF: EF */ maybe_trigger_vblank(6); { uint16_t a=0x4390; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_8102:;
    /* $8102: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_8103:;
    /* $8103: 0F */ maybe_trigger_vblank(6); { uint16_t a=0xDCE2; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8106:;
    /* $8106: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x07 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8108:;
    /* $8108: E2 */ maybe_trigger_vblank(2); /* NOP */
label_810A:;
    /* $810A: C1 */ maybe_trigger_vblank(6); { uint8_t m=nes_read(nes_read16zp((0x05 + g_cpu.X) & 0xFF)); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_810C:;
    /* $810C: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x810C); return;
}

void func_801E_b25(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_801E_b25");
#endif
label_801E:;
    /* $801E: 2B */ maybe_trigger_vblank(2); g_cpu.A &= 0x82; FLAG_NZ(g_cpu.A); g_cpu.C=(g_cpu.A>>7)&1;
label_8020:;
    /* $8020: 4C */ maybe_trigger_vblank(3); maybe_trigger_vblank(2); call_by_address_tail(0x6D82, -1); return;
}

void func_BDE8_b25(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BDE8_b25");
#endif
label_BDE8:;
    /* $BDE8: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0x9E); FLAG_NZ(g_cpu.A);
label_BDEA:;
    /* $BDEA: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_BDEB:;
    /* $BDEB: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xBDEB); return;
}

void func_AD61_b25(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AD61_b25");
#endif
label_AD61:;
    /* $AD61: F4 */ maybe_trigger_vblank(4); (void)nes_read((0x06 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AD63:;
    /* $AD63: DE */ maybe_trigger_vblank(7); { uint16_t a=(0x04C3 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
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

void func_A961_b25(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A961_b25");
#endif
label_A961:;
    /* $A961: 86 */ maybe_trigger_vblank(3); nes_write(0x43, g_cpu.X);
label_A963:;
    /* $A963: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_A964:;
    /* $A964: 0B */ maybe_trigger_vblank(2); g_cpu.A &= 0xFF; FLAG_NZ(g_cpu.A); g_cpu.C=(g_cpu.A>>7)&1;
label_A966:;
    /* $A966: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x03); FLAG_NZ(g_cpu.X);
label_A968:;
    /* $A968: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0xFE); FLAG_NZ(g_cpu.A);
label_A96A:;
    /* $A96A: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A96B:;
    /* $A96B: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x02 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A96D:;
    /* $A96D: EE */ maybe_trigger_vblank(6); { uint16_t a=0xC008; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A970:;
    /* $A970: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_A971:;
    /* $A971: EE */ maybe_trigger_vblank(6); { uint16_t a=0x801E; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A974:;
    /* $A974: 12 */ maybe_trigger_vblank(2); /* ILLEGAL $12 — skip 1 */
label_A975:;
    /* $A975: EE */ maybe_trigger_vblank(6); { uint16_t a=0x802E; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A978:;
    /* $A978: 13 */ maybe_trigger_vblank(8); { uint16_t a=(nes_read16zp(0xFF) + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A97A:;
    /* $A97A: B6 */ maybe_trigger_vblank(4); g_cpu.X = nes_read((0x03 + g_cpu.Y) & 0xFF); FLAG_NZ(g_cpu.X);
label_A97C:;
    /* $A97C: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_A97D:;
    /* $A97D: FE */ maybe_trigger_vblank(7); { uint16_t a=(0x801C + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A980:;
    /* $A980: 12 */ maybe_trigger_vblank(2); /* ILLEGAL $12 — skip 1 */
label_A981:;
    /* $A981: FE */ maybe_trigger_vblank(7); { uint16_t a=(0x802C + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A984:;
    /* $A984: FD */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x96FE + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A987:;
    /* $A987: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xF5 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A989:;
    /* $A989: FE */ maybe_trigger_vblank(7); { uint16_t a=(0x0386 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A98C:;
    /* $A98C: 0C */ maybe_trigger_vblank(4); (void)nes_read(0x00FD); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A98F:;
    /* $A98F: DC */ maybe_trigger_vblank(4); (void)nes_read((0xFE43 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A992:;
    /* $A992: 06 */ maybe_trigger_vblank(5); { uint16_t a=0x0C; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A994:;
    /* $A994: 80 */ maybe_trigger_vblank(2); /* NOP */
label_A996:;
    /* $A996: 06 */ maybe_trigger_vblank(5); { uint16_t a=0x1C; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A998:;
    /* $A998: 80 */ maybe_trigger_vblank(2); /* NOP */
label_A99A:;
    /* $A99A: 06 */ maybe_trigger_vblank(5); { uint16_t a=0x2C; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A99C:;
    /* $A99C: 80 */ maybe_trigger_vblank(2); /* NOP */
label_A99E:;
    /* $A99E: F6 */ maybe_trigger_vblank(6); { uint16_t a=(0x2E + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A9A0:;
    /* $A9A0: 80 */ maybe_trigger_vblank(2); /* NOP */
label_A9A2:;
    /* $A9A2: F6 */ maybe_trigger_vblank(6); { uint16_t a=(0x08 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A9A4:;
    /* $A9A4: C0 */ maybe_trigger_vblank(2); { int r=g_cpu.Y-0x06; g_cpu.C=(g_cpu.Y>=0x06)?1:0; FLAG_NZ(r&0xFF); }
label_A9A6:;
    /* $A9A6: F6 */ maybe_trigger_vblank(6); { uint16_t a=(0x1E + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A9A8:;
    /* $A9A8: 80 */ maybe_trigger_vblank(2); /* NOP */
label_A9AA:;
    /* $A9AA: FB */ maybe_trigger_vblank(7); { uint16_t a=(0x43D8 + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_A9AD:;
    /* $A9AD: F5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xF0 + g_cpu.X) & 0xFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A9AF:;
    /* $A9AF: CA */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_A9B0:;
    /* $A9B0: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xFD + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_A9B2:;
    /* $A9B2: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x094C), 25); return; }
label_A9B4:;
    /* $A9B4: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x05 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_A9B6:;
    /* $A9B6: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0940), 25); return; }
label_A9B8:;
    /* $A9B8: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xF5 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_A9BA:;
    /* $A9BA: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xA9BA); return;
}

void func_870F_b25(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_870F_b25");
#endif
label_870F:;
    /* $870F: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x870F); return;
}

void func_A778_b25(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A778_b25");
#endif
label_A778:;
    /* $A778: 83 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0x04 + g_cpu.X) & 0xFF), g_cpu.A & g_cpu.X); /* SAX */
label_A77A:;
    /* $A77A: 06 */ maybe_trigger_vblank(5); { uint16_t a=0x08; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A77C:;
    /* $A77C: 40 */ maybe_trigger_vblank(6); /* RTI */ g_cpu.S++; { uint8_t p=g_ram[0x100+g_cpu.S]; g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1; g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
    g_cpu.S++; { uint8_t _rti_lo = g_ram[0x100+g_cpu.S];
    g_cpu.S++; uint8_t _rti_hi = g_ram[0x100+g_cpu.S];
    g_rti_target = (_rti_hi << 8) | _rti_lo; }
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_8153_b25(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8153_b25");
#endif
label_8153:;
    /* $8153: D8 */ maybe_trigger_vblank(2); g_cpu.D = 0;
label_8154:;
    /* $8154: C1 */ maybe_trigger_vblank(6); { uint8_t m=nes_read(nes_read16zp((0xF5 + g_cpu.X) & 0xFF)); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8156:;
    /* $8156: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8156); return;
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

void func_8040_b25(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8040_b25");
#endif
label_8040:;
    /* $8040: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xF5 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8042:;
    /* $8042: F2 */ maybe_trigger_vblank(2); /* ILLEGAL $F2 — skip 1 */
label_8043:;
    /* $8043: AC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read(0xFD03); FLAG_NZ(g_cpu.Y);
label_8046:;
    /* $8046: F2 */ maybe_trigger_vblank(2); /* ILLEGAL $F2 — skip 1 */
label_8047:;
    /* $8047: BC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0x0103 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_804A:;
    /* $804A: E7 */ maybe_trigger_vblank(5); { uint16_t a=0xDC; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_804C:;
    /* $804C: 81 */ maybe_trigger_vblank(6); nes_write(nes_read16zp((0xF9 + g_cpu.X) & 0xFF), g_cpu.A);
label_804E:;
    /* $804E: E7 */ maybe_trigger_vblank(5); { uint16_t a=0xDC; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_8050:;
    /* $8050: 41 */ maybe_trigger_vblank(6); g_cpu.A ^= nes_read(nes_read16zp((0x05 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8052:;
    /* $8052: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_8053:;
    /* $8053: CE */ maybe_trigger_vblank(6); { uint16_t a=0xFD03; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8056:;
    /* $8056: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_8057:;
    /* $8057: BE */ maybe_trigger_vblank(4); g_cpu.X = nes_read((0xF503 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.X);
label_805A:;
    /* $805A: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_805B:;
    /* $805B: AE */ maybe_trigger_vblank(4); g_cpu.X = nes_read(0x0803); FLAG_NZ(g_cpu.X);
label_805E:;
    /* $805E: F5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xF2 + g_cpu.X) & 0xFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_8060:;
    /* $8060: CC */ maybe_trigger_vblank(4); { uint8_t m=nes_read(0x0543); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8063:;
    /* $8063: F2 */ maybe_trigger_vblank(2); /* ILLEGAL $F2 — skip 1 */
label_8064:;
    /* $8064: AC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read(0xFD43); FLAG_NZ(g_cpu.Y);
label_8067:;
    /* $8067: F2 */ maybe_trigger_vblank(2); /* ILLEGAL $F2 — skip 1 */
label_8068:;
    /* $8068: BC */ maybe_trigger_vblank(4); g_cpu.Y = nes_read((0xF943 + g_cpu.X) & 0xFFFF); FLAG_NZ(g_cpu.Y);
label_806B:;
    /* $806B: E7 */ maybe_trigger_vblank(5); { uint16_t a=0xDC; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_806D:;
    /* $806D: C1 */ maybe_trigger_vblank(6); { uint8_t m=nes_read(nes_read16zp((0x01 + g_cpu.X) & 0xFF)); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_806F:;
    /* $806F: E7 */ maybe_trigger_vblank(5); { uint16_t a=0xDC; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_8071:;
    /* $8071: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0xF5 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8073:;
    /* $8073: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_8074:;
    /* $8074: CE */ maybe_trigger_vblank(6); { uint16_t a=0xFD43; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8077:;
    /* $8077: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_8078:;
    /* $8078: BE */ maybe_trigger_vblank(4); g_cpu.X = nes_read((0x0543 + g_cpu.Y) & 0xFFFF); FLAG_NZ(g_cpu.X);
label_807B:;
    /* $807B: 02 */ maybe_trigger_vblank(2); /* ILLEGAL $02 — skip 1 */
label_807C:;
    /* $807C: AE */ maybe_trigger_vblank(4); g_cpu.X = nes_read(0x0843); FLAG_NZ(g_cpu.X);
label_807F:;
    /* $807F: 07 */ maybe_trigger_vblank(5); { uint16_t a=0xE0; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8081:;
    /* $8081: DE */ maybe_trigger_vblank(7); { uint16_t a=(0xFFC1 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8084:;
    /* $8084: E0 */ maybe_trigger_vblank(2); { int r=g_cpu.X-0xDE; g_cpu.C=(g_cpu.X>=0xDE)?1:0; FLAG_NZ(r&0xFF); }
label_8086:;
    /* $8086: 01 */ maybe_trigger_vblank(6); g_cpu.A |= nes_read(nes_read16zp((0x05 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8088:;
    /* $8088: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8088); return;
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

void func_A94C_b25(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A94C_b25");
#endif
label_A94C:;
    /* $A94C: EE */ maybe_trigger_vblank(6); { uint16_t a=0xC02E; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A94F:;
    /* $A94F: E5 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0xFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A951:;
    /* $A951: B6 */ maybe_trigger_vblank(4); g_cpu.X = nes_read((0x43 + g_cpu.Y) & 0xFF); FLAG_NZ(g_cpu.X);
label_A953:;
    /* $A953: EE */ maybe_trigger_vblank(6); { uint16_t a=0x1CFE; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A956:;
    /* $A956: C0 */ maybe_trigger_vblank(2); { int r=g_cpu.Y-0xE6; g_cpu.C=(g_cpu.Y>=0xE6)?1:0; FLAG_NZ(r&0xFF); }
label_A958:;
    /* $A958: FE */ maybe_trigger_vblank(7); { uint16_t a=(0xC02C + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A95B:;
    /* $A95B: FB */ maybe_trigger_vblank(7); { uint16_t a=(0x96FE + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_A95E:;
    /* $A95E: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x03 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_A960:;
    /* $A960: FE */ maybe_trigger_vblank(7); { uint16_t a=(0x4386 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A963:;
    /* $A963: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_A964:;
    /* $A964: 0B */ maybe_trigger_vblank(2); g_cpu.A &= 0xFF; FLAG_NZ(g_cpu.A); g_cpu.C=(g_cpu.A>>7)&1;
label_A966:;
    /* $A966: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x03); FLAG_NZ(g_cpu.X);
label_A968:;
    /* $A968: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0xFE); FLAG_NZ(g_cpu.A);
label_A96A:;
    /* $A96A: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A96B:;
    /* $A96B: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x02 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A96D:;
    /* $A96D: EE */ maybe_trigger_vblank(6); { uint16_t a=0xC008; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A970:;
    /* $A970: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_A971:;
    /* $A971: EE */ maybe_trigger_vblank(6); { uint16_t a=0x801E; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A974:;
    /* $A974: 12 */ maybe_trigger_vblank(2); /* ILLEGAL $12 — skip 1 */
label_A975:;
    /* $A975: EE */ maybe_trigger_vblank(6); { uint16_t a=0x802E; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A978:;
    /* $A978: 13 */ maybe_trigger_vblank(8); { uint16_t a=(nes_read16zp(0xFF) + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A97A:;
    /* $A97A: B6 */ maybe_trigger_vblank(4); g_cpu.X = nes_read((0x03 + g_cpu.Y) & 0xFF); FLAG_NZ(g_cpu.X);
label_A97C:;
    /* $A97C: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_A97D:;
    /* $A97D: FE */ maybe_trigger_vblank(7); { uint16_t a=(0x801C + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A980:;
    /* $A980: 12 */ maybe_trigger_vblank(2); /* ILLEGAL $12 — skip 1 */
label_A981:;
    /* $A981: FE */ maybe_trigger_vblank(7); { uint16_t a=(0x802C + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A984:;
    /* $A984: FD */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x96FE + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A987:;
    /* $A987: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xF5 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A989:;
    /* $A989: FE */ maybe_trigger_vblank(7); { uint16_t a=(0x0386 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A98C:;
    /* $A98C: 0C */ maybe_trigger_vblank(4); (void)nes_read(0x00FD); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A98F:;
    /* $A98F: DC */ maybe_trigger_vblank(4); (void)nes_read((0xFE43 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A992:;
    /* $A992: 06 */ maybe_trigger_vblank(5); { uint16_t a=0x0C; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A994:;
    /* $A994: 80 */ maybe_trigger_vblank(2); /* NOP */
label_A996:;
    /* $A996: 06 */ maybe_trigger_vblank(5); { uint16_t a=0x1C; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A998:;
    /* $A998: 80 */ maybe_trigger_vblank(2); /* NOP */
label_A99A:;
    /* $A99A: 06 */ maybe_trigger_vblank(5); { uint16_t a=0x2C; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A99C:;
    /* $A99C: 80 */ maybe_trigger_vblank(2); /* NOP */
label_A99E:;
    /* $A99E: F6 */ maybe_trigger_vblank(6); { uint16_t a=(0x2E + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A9A0:;
    /* $A9A0: 80 */ maybe_trigger_vblank(2); /* NOP */
label_A9A2:;
    /* $A9A2: F6 */ maybe_trigger_vblank(6); { uint16_t a=(0x08 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A9A4:;
    /* $A9A4: C0 */ maybe_trigger_vblank(2); { int r=g_cpu.Y-0x06; g_cpu.C=(g_cpu.Y>=0x06)?1:0; FLAG_NZ(r&0xFF); }
label_A9A6:;
    /* $A9A6: F6 */ maybe_trigger_vblank(6); { uint16_t a=(0x1E + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A9A8:;
    /* $A9A8: 80 */ maybe_trigger_vblank(2); /* NOP */
label_A9AA:;
    /* $A9AA: FB */ maybe_trigger_vblank(7); { uint16_t a=(0x43D8 + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_A9AD:;
    /* $A9AD: F5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xF0 + g_cpu.X) & 0xFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A9AF:;
    /* $A9AF: CA */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_A9B0:;
    /* $A9B0: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xFD + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_A9B2:;
    /* $A9B2: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_A94C;
    }
label_A9B4:;
    /* $A9B4: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x05 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_A9B6:;
    /* $A9B6: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0940), 25); return; }
label_A9B8:;
    /* $A9B8: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xF5 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_A9BA:;
    /* $A9BA: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xA9BA); return;
}

void func_A940_b25(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A940_b25");
#endif
label_A940:;
    /* $A940: FE */ maybe_trigger_vblank(7); { uint16_t a=(0x43C8 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A943:;
    /* $A943: F6 */ maybe_trigger_vblank(6); { uint16_t a=(0xEE + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A945:;
    /* $A945: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_A946:;
    /* $A946: 80 */ maybe_trigger_vblank(2); /* NOP */
label_A948:;
    /* $A948: EE */ maybe_trigger_vblank(6); { uint16_t a=0xC01E; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A94B:;
    /* $A94B: E6 */ maybe_trigger_vblank(5); { uint16_t a=0xEE; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A94D:;
    /* $A94D: 2E */ maybe_trigger_vblank(6); { uint16_t a=0xE5C0; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A950:;
    /* $A950: FF */ maybe_trigger_vblank(7); { uint16_t a=(0x43B6 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_A953:;
    /* $A953: EE */ maybe_trigger_vblank(6); { uint16_t a=0x1CFE; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A956:;
    /* $A956: C0 */ maybe_trigger_vblank(2); { int r=g_cpu.Y-0xE6; g_cpu.C=(g_cpu.Y>=0xE6)?1:0; FLAG_NZ(r&0xFF); }
label_A958:;
    /* $A958: FE */ maybe_trigger_vblank(7); { uint16_t a=(0xC02C + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A95B:;
    /* $A95B: FB */ maybe_trigger_vblank(7); { uint16_t a=(0x96FE + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_A95E:;
    /* $A95E: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x03 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_A960:;
    /* $A960: FE */ maybe_trigger_vblank(7); { uint16_t a=(0x4386 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A963:;
    /* $A963: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_A964:;
    /* $A964: 0B */ maybe_trigger_vblank(2); g_cpu.A &= 0xFF; FLAG_NZ(g_cpu.A); g_cpu.C=(g_cpu.A>>7)&1;
label_A966:;
    /* $A966: A6 */ maybe_trigger_vblank(3); g_cpu.X = nes_read(0x03); FLAG_NZ(g_cpu.X);
label_A968:;
    /* $A968: 05 */ maybe_trigger_vblank(3); g_cpu.A |= nes_read(0xFE); FLAG_NZ(g_cpu.A);
label_A96A:;
    /* $A96A: C8 */ maybe_trigger_vblank(2); g_cpu.Y = (g_cpu.Y+1)&0xFF; FLAG_NZ(g_cpu.Y);
label_A96B:;
    /* $A96B: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x02 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A96D:;
    /* $A96D: EE */ maybe_trigger_vblank(6); { uint16_t a=0xC008; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A970:;
    /* $A970: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_A971:;
    /* $A971: EE */ maybe_trigger_vblank(6); { uint16_t a=0x801E; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A974:;
    /* $A974: 12 */ maybe_trigger_vblank(2); /* ILLEGAL $12 — skip 1 */
label_A975:;
    /* $A975: EE */ maybe_trigger_vblank(6); { uint16_t a=0x802E; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A978:;
    /* $A978: 13 */ maybe_trigger_vblank(8); { uint16_t a=(nes_read16zp(0xFF) + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A97A:;
    /* $A97A: B6 */ maybe_trigger_vblank(4); g_cpu.X = nes_read((0x03 + g_cpu.Y) & 0xFF); FLAG_NZ(g_cpu.X);
label_A97C:;
    /* $A97C: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_A97D:;
    /* $A97D: FE */ maybe_trigger_vblank(7); { uint16_t a=(0x801C + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A980:;
    /* $A980: 12 */ maybe_trigger_vblank(2); /* ILLEGAL $12 — skip 1 */
label_A981:;
    /* $A981: FE */ maybe_trigger_vblank(7); { uint16_t a=(0x802C + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A984:;
    /* $A984: FD */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x96FE + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A987:;
    /* $A987: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xF5 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A989:;
    /* $A989: FE */ maybe_trigger_vblank(7); { uint16_t a=(0x0386 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A98C:;
    /* $A98C: 0C */ maybe_trigger_vblank(4); (void)nes_read(0x00FD); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A98F:;
    /* $A98F: DC */ maybe_trigger_vblank(4); (void)nes_read((0xFE43 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A992:;
    /* $A992: 06 */ maybe_trigger_vblank(5); { uint16_t a=0x0C; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A994:;
    /* $A994: 80 */ maybe_trigger_vblank(2); /* NOP */
label_A996:;
    /* $A996: 06 */ maybe_trigger_vblank(5); { uint16_t a=0x1C; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A998:;
    /* $A998: 80 */ maybe_trigger_vblank(2); /* NOP */
label_A99A:;
    /* $A99A: 06 */ maybe_trigger_vblank(5); { uint16_t a=0x2C; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A99C:;
    /* $A99C: 80 */ maybe_trigger_vblank(2); /* NOP */
label_A99E:;
    /* $A99E: F6 */ maybe_trigger_vblank(6); { uint16_t a=(0x2E + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A9A0:;
    /* $A9A0: 80 */ maybe_trigger_vblank(2); /* NOP */
label_A9A2:;
    /* $A9A2: F6 */ maybe_trigger_vblank(6); { uint16_t a=(0x08 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A9A4:;
    /* $A9A4: C0 */ maybe_trigger_vblank(2); { int r=g_cpu.Y-0x06; g_cpu.C=(g_cpu.Y>=0x06)?1:0; FLAG_NZ(r&0xFF); }
label_A9A6:;
    /* $A9A6: F6 */ maybe_trigger_vblank(6); { uint16_t a=(0x1E + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A9A8:;
    /* $A9A8: 80 */ maybe_trigger_vblank(2); /* NOP */
label_A9AA:;
    /* $A9AA: FB */ maybe_trigger_vblank(7); { uint16_t a=(0x43D8 + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_A9AD:;
    /* $A9AD: F5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xF0 + g_cpu.X) & 0xFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A9AF:;
    /* $A9AF: CA */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_A9B0:;
    /* $A9B0: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xFD + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_A9B2:;
    /* $A9B2: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x094C), 25); return; }
label_A9B4:;
    /* $A9B4: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x05 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_A9B6:;
    /* $A9B6: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_A940;
    }
label_A9B8:;
    /* $A9B8: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xF5 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_A9BA:;
    /* $A9BA: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xA9BA); return;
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
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_A56F;
    }
label_A571:;
    /* $A571: B0 */ maybe_trigger_vblank(2); if (g_cpu.C) { call_by_address_tail((uint16_t)(g_code_window_base | 0x05B6), 25); return; }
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
    /* $A9E3: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x097D), 25); return; }
label_A9E5:;
    /* $A9E5: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xF3 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A9E7:;
    /* $A9E7: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0971), 25); return; }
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

void func_8C63_b25(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8C63_b25");
#endif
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
    /* $A2A9: 90 */ maybe_trigger_vblank(2); if (!g_cpu.C) { call_by_address_tail((uint16_t)(g_code_window_base | 0x02EE), 25); return; }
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

void func_A863_b25(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A863_b25");
#endif
label_A863:;
    /* $A863: E6 */ maybe_trigger_vblank(5); { uint16_t a=0x2C; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A865:;
    /* $A865: 40 */ maybe_trigger_vblank(6); /* RTI */ g_cpu.S++; { uint8_t p=g_ram[0x100+g_cpu.S]; g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1; g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
    g_cpu.S++; { uint8_t _rti_lo = g_ram[0x100+g_cpu.S];
    g_cpu.S++; uint8_t _rti_hi = g_ram[0x100+g_cpu.S];
    g_rti_target = (_rti_hi << 8) | _rti_lo; }
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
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
    /* $98CD: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x18AD), 25); return; }
label_98CF:;
    /* $98CF: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xFC + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_98D1:;
    /* $98D1: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x18AF), 25); return; }
label_98D3:;
    /* $98D3: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xFC + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_98D5:;
    /* $98D5: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x98D5); return;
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

void func_8DAD_b25(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8DAD_b25");
#endif
label_8DAD:;
    /* $8DAD: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x00 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_8DAF:;
    /* $8DAF: E0 */ maybe_trigger_vblank(2); { int r=g_cpu.X-0xB0; g_cpu.C=(g_cpu.X>=0xB0)?1:0; FLAG_NZ(r&0xFF); }
label_8DB1:;
    /* $8DB1: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xF8 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_8DB3:;
    /* $8DB3: E0 */ maybe_trigger_vblank(2); { int r=g_cpu.X-0xC0; g_cpu.C=(g_cpu.X>=0xC0)?1:0; FLAG_NZ(r&0xFF); }
label_8DB5:;
    /* $8DB5: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xF0 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_8DB7:;
    /* $8DB7: E0 */ maybe_trigger_vblank(2); { int r=g_cpu.X-0xD0; g_cpu.C=(g_cpu.X>=0xD0)?1:0; FLAG_NZ(r&0xFF); }
label_8DB9:;
    /* $8DB9: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xE8 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_8DBB:;
    /* $8DBB: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0D9F), 25); return; }
label_8DBD:;
    /* $8DBD: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xD2 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_8DBF:;
    /* $8DBF: 0E */ maybe_trigger_vblank(6); { uint16_t a=0x03EB; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8DC2:;
    /* $8DC2: D8 */ maybe_trigger_vblank(2); g_cpu.D = 0;
label_8DC3:;
    /* $8DC3: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xFB + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8DC5:;
    /* $8DC5: 23 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xE6 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_8DC7:;
    /* $8DC7: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xE1 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8DC9:;
    /* $8DC9: EF */ maybe_trigger_vblank(6); { uint16_t a=0x03B6; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_8DCC:;
    /* $8DCC: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0DBE), 25); return; }
label_8DCE:;
    /* $8DCE: C6 */ maybe_trigger_vblank(5); { uint16_t a=0x03; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8DD0:;
    /* $8DD0: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_8DD1:;
    /* $8DD1: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0DA9), 25); return; }
label_8DD3:;
    /* $8DD3: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x10 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8DD5:;
    /* $8DD5: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8DD5); return;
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

void func_A97D_b25(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A97D_b25");
#endif
label_A97D:;
    /* $A97D: FE */ maybe_trigger_vblank(7); { uint16_t a=(0x801C + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A980:;
    /* $A980: 12 */ maybe_trigger_vblank(2); /* ILLEGAL $12 — skip 1 */
label_A981:;
    /* $A981: FE */ maybe_trigger_vblank(7); { uint16_t a=(0x802C + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A984:;
    /* $A984: FD */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x96FE + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A987:;
    /* $A987: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xF5 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A989:;
    /* $A989: FE */ maybe_trigger_vblank(7); { uint16_t a=(0x0386 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A98C:;
    /* $A98C: 0C */ maybe_trigger_vblank(4); (void)nes_read(0x00FD); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A98F:;
    /* $A98F: DC */ maybe_trigger_vblank(4); (void)nes_read((0xFE43 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A992:;
    /* $A992: 06 */ maybe_trigger_vblank(5); { uint16_t a=0x0C; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A994:;
    /* $A994: 80 */ maybe_trigger_vblank(2); /* NOP */
label_A996:;
    /* $A996: 06 */ maybe_trigger_vblank(5); { uint16_t a=0x1C; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A998:;
    /* $A998: 80 */ maybe_trigger_vblank(2); /* NOP */
label_A99A:;
    /* $A99A: 06 */ maybe_trigger_vblank(5); { uint16_t a=0x2C; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A99C:;
    /* $A99C: 80 */ maybe_trigger_vblank(2); /* NOP */
label_A99E:;
    /* $A99E: F6 */ maybe_trigger_vblank(6); { uint16_t a=(0x2E + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A9A0:;
    /* $A9A0: 80 */ maybe_trigger_vblank(2); /* NOP */
label_A9A2:;
    /* $A9A2: F6 */ maybe_trigger_vblank(6); { uint16_t a=(0x08 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A9A4:;
    /* $A9A4: C0 */ maybe_trigger_vblank(2); { int r=g_cpu.Y-0x06; g_cpu.C=(g_cpu.Y>=0x06)?1:0; FLAG_NZ(r&0xFF); }
label_A9A6:;
    /* $A9A6: F6 */ maybe_trigger_vblank(6); { uint16_t a=(0x1E + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A9A8:;
    /* $A9A8: 80 */ maybe_trigger_vblank(2); /* NOP */
label_A9AA:;
    /* $A9AA: FB */ maybe_trigger_vblank(7); { uint16_t a=(0x43D8 + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_A9AD:;
    /* $A9AD: F5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xF0 + g_cpu.X) & 0xFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A9AF:;
    /* $A9AF: CA */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_A9B0:;
    /* $A9B0: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xFD + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_A9B2:;
    /* $A9B2: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x094C), 25); return; }
label_A9B4:;
    /* $A9B4: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x05 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_A9B6:;
    /* $A9B6: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0940), 25); return; }
label_A9B8:;
    /* $A9B8: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xF5 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_A9BA:;
    /* $A9BA: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xA9BA); return;
}

void func_A971_b25(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A971_b25");
#endif
label_A971:;
    /* $A971: EE */ maybe_trigger_vblank(6); { uint16_t a=0x801E; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A974:;
    /* $A974: 12 */ maybe_trigger_vblank(2); /* ILLEGAL $12 — skip 1 */
label_A975:;
    /* $A975: EE */ maybe_trigger_vblank(6); { uint16_t a=0x802E; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A978:;
    /* $A978: 13 */ maybe_trigger_vblank(8); { uint16_t a=(nes_read16zp(0xFF) + g_cpu.Y) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A97A:;
    /* $A97A: B6 */ maybe_trigger_vblank(4); g_cpu.X = nes_read((0x03 + g_cpu.Y) & 0xFF); FLAG_NZ(g_cpu.X);
label_A97C:;
    /* $A97C: 0A */ maybe_trigger_vblank(2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_A97D:;
    /* $A97D: FE */ maybe_trigger_vblank(7); { uint16_t a=(0x801C + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A980:;
    /* $A980: 12 */ maybe_trigger_vblank(2); /* ILLEGAL $12 — skip 1 */
label_A981:;
    /* $A981: FE */ maybe_trigger_vblank(7); { uint16_t a=(0x802C + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A984:;
    /* $A984: FD */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0x96FE + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A987:;
    /* $A987: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xF5 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A989:;
    /* $A989: FE */ maybe_trigger_vblank(7); { uint16_t a=(0x0386 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A98C:;
    /* $A98C: 0C */ maybe_trigger_vblank(4); (void)nes_read(0x00FD); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A98F:;
    /* $A98F: DC */ maybe_trigger_vblank(4); (void)nes_read((0xFE43 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A992:;
    /* $A992: 06 */ maybe_trigger_vblank(5); { uint16_t a=0x0C; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A994:;
    /* $A994: 80 */ maybe_trigger_vblank(2); /* NOP */
label_A996:;
    /* $A996: 06 */ maybe_trigger_vblank(5); { uint16_t a=0x1C; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A998:;
    /* $A998: 80 */ maybe_trigger_vblank(2); /* NOP */
label_A99A:;
    /* $A99A: 06 */ maybe_trigger_vblank(5); { uint16_t a=0x2C; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A99C:;
    /* $A99C: 80 */ maybe_trigger_vblank(2); /* NOP */
label_A99E:;
    /* $A99E: F6 */ maybe_trigger_vblank(6); { uint16_t a=(0x2E + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A9A0:;
    /* $A9A0: 80 */ maybe_trigger_vblank(2); /* NOP */
label_A9A2:;
    /* $A9A2: F6 */ maybe_trigger_vblank(6); { uint16_t a=(0x08 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A9A4:;
    /* $A9A4: C0 */ maybe_trigger_vblank(2); { int r=g_cpu.Y-0x06; g_cpu.C=(g_cpu.Y>=0x06)?1:0; FLAG_NZ(r&0xFF); }
label_A9A6:;
    /* $A9A6: F6 */ maybe_trigger_vblank(6); { uint16_t a=(0x1E + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A9A8:;
    /* $A9A8: 80 */ maybe_trigger_vblank(2); /* NOP */
label_A9AA:;
    /* $A9AA: FB */ maybe_trigger_vblank(7); { uint16_t a=(0x43D8 + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_A9AD:;
    /* $A9AD: F5 */ maybe_trigger_vblank(4); { uint8_t m=nes_read((0xF0 + g_cpu.X) & 0xFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A9AF:;
    /* $A9AF: CA */ maybe_trigger_vblank(2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_A9B0:;
    /* $A9B0: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xFD + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_A9B2:;
    /* $A9B2: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x094C), 25); return; }
label_A9B4:;
    /* $A9B4: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x05 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_A9B6:;
    /* $A9B6: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0940), 25); return; }
label_A9B8:;
    /* $A9B8: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xF5 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_A9BA:;
    /* $A9BA: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0xA9BA); return;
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
    /* $98C9: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) { call_by_address_tail((uint16_t)(g_code_window_base | 0x1879), 25); return; }
label_98CB:;
    /* $98CB: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x04 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_98CD:;
    /* $98CD: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_98AD;
    }
label_98CF:;
    /* $98CF: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xFC + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_98D1:;
    /* $98D1: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) {
    maybe_trigger_vblank(2);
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
    /* $98C9: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) { call_by_address_tail((uint16_t)(g_code_window_base | 0x1879), 25); return; }
label_98CB:;
    /* $98CB: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x04 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_98CD:;
    /* $98CD: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x18AD), 25); return; }
label_98CF:;
    /* $98CF: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xFC + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_98D1:;
    /* $98D1: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) {
    maybe_trigger_vblank(2);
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

void func_8D9F_b25(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8D9F_b25");
#endif
label_8D9F:;
    /* $8D9F: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8D9F); return;
}

void func_8DA9_b25(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8DA9_b25");
#endif
label_8DA9:;
    /* $8DA9: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x00 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_8DAB:;
    /* $8DAB: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0D8D), 25); return; }
label_8DAD:;
    /* $8DAD: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x00 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_8DAF:;
    /* $8DAF: E0 */ maybe_trigger_vblank(2); { int r=g_cpu.X-0xB0; g_cpu.C=(g_cpu.X>=0xB0)?1:0; FLAG_NZ(r&0xFF); }
label_8DB1:;
    /* $8DB1: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xF8 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_8DB3:;
    /* $8DB3: E0 */ maybe_trigger_vblank(2); { int r=g_cpu.X-0xC0; g_cpu.C=(g_cpu.X>=0xC0)?1:0; FLAG_NZ(r&0xFF); }
label_8DB5:;
    /* $8DB5: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xF0 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_8DB7:;
    /* $8DB7: E0 */ maybe_trigger_vblank(2); { int r=g_cpu.X-0xD0; g_cpu.C=(g_cpu.X>=0xD0)?1:0; FLAG_NZ(r&0xFF); }
label_8DB9:;
    /* $8DB9: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xE8 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_8DBB:;
    /* $8DBB: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0D9F), 25); return; }
label_8DBD:;
    /* $8DBD: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xD2 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_8DBF:;
    /* $8DBF: 0E */ maybe_trigger_vblank(6); { uint16_t a=0x03EB; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8DC2:;
    /* $8DC2: D8 */ maybe_trigger_vblank(2); g_cpu.D = 0;
label_8DC3:;
    /* $8DC3: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xFB + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8DC5:;
    /* $8DC5: 23 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xE6 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); g_cpu.A&=v; FLAG_NZ(g_cpu.A); }
label_8DC7:;
    /* $8DC7: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xE1 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8DC9:;
    /* $8DC9: EF */ maybe_trigger_vblank(6); { uint16_t a=0x03B6; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_8DCC:;
    /* $8DCC: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0DBE), 25); return; }
label_8DCE:;
    /* $8DCE: C6 */ maybe_trigger_vblank(5); { uint16_t a=0x03; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8DD0:;
    /* $8DD0: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_8DD1:;
    /* $8DD1: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) {
    maybe_trigger_vblank(2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8DA9;
    }
label_8DD3:;
    /* $8DD3: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x10 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8DD5:;
    /* $8DD5: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8DD5); return;
}

void func_9879_b25(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9879_b25");
#endif
label_9879:;
    /* $9879: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x10 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_987B:;
    /* $987B: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x987B); return;
}

void func_8D8D_b25(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8D8D_b25");
#endif
label_8D8D:;
    /* $8D8D: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x17 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_8D8F:;
    /* $8D8F: EF */ maybe_trigger_vblank(6); { uint16_t a=0x43B6; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_8D92:;
    /* $8D92: 08 */ maybe_trigger_vblank(3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_8D93:;
    /* $8D93: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0D5B), 25); return; }
label_8D95:;
    /* $8D95: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xF0 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_8D97:;
    /* $8D97: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0D6F), 25); return; }
label_8D99:;
    /* $8D99: 43 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xE8 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); g_cpu.A^=v; FLAG_NZ(g_cpu.A); }
label_8D9B:;
    /* $8D9B: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8D9B); return;
}

void func_8D5B_b25(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8D5B_b25");
#endif
label_8D5B:;
    /* $8D5B: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0x06 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8D5D:;
    /* $8D5D: 0F */ maybe_trigger_vblank(6); { uint16_t a=0x03D6; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8D60:;
    /* $8D60: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) { call_by_address_tail((uint16_t)(g_code_window_base | 0x0D61), 25); return; }
label_8D62:;
    /* $8D62: E4 */ maybe_trigger_vblank(3); { uint8_t m=nes_read(0x03); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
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
label_94C0:; return;
label_94C1:; return;
label_94C3:; return;
label_94C5:; return;
label_94C7:; return;
label_94C9:; return;
label_94CB:; return;
label_94CD:; return;
label_94CF:; return;
label_94D1:; return;
label_94D2:; return;
label_94D4:; return;
label_94D6:; return;
label_94D8:; return;
label_94DB:; return;
label_94DD:; return;
label_94E0:; return;
label_94E2:; return;
label_94E4:; return;
label_94E7:; return;
label_94E9:; return;
label_94EB:; return;
label_94ED:; return;
label_94EF:; return;
label_94F1:; return;
label_94F3:; return;
label_94F5:; return;
label_94F7:; return;
label_94F9:; return;
label_94FB:; return;
label_94FD:; return;
label_94FF:; return;
label_9501:; return;
label_9503:; return;
label_9504:; return;
label_9506:; return;
label_9508:; return;
label_950A:; return;
label_950C:; return;
label_950E:; return;
label_950F:; return;
label_9510:; return;
label_9512:; return;
label_9513:; return;
label_9514:; return;
label_9515:; return;
label_9516:; return;
label_9517:; return;
label_9519:; return;
label_951B:; return;
label_951D:; return;
label_951F:; return;
label_9521:; return;
label_9523:; return;
label_9525:; return;
label_9527:; return;
label_9528:; return;
label_952A:; return;
label_952C:; return;
label_952E:; return;
label_9531:; return;
label_9533:; return;
label_9536:; return;
label_9538:; return;
label_953A:; return;
label_953D:; return;
label_953F:; return;
label_9541:; return;
label_9543:; return;
label_9545:; return;
label_9547:; return;
label_9549:; return;
label_954B:; return;
label_954D:; return;
label_954F:; return;
label_9551:; return;
label_9553:; return;
label_9555:; return;
label_9556:; return;
label_9558:; return;
label_955A:; return;
label_955C:; return;
label_955D:; return;
label_955F:; return;
label_9560:; return;
label_9561:; return;
label_9563:; return;
label_9565:; return;
label_9568:; return;
label_9569:; return;
label_956A:; return;
label_956B:; return;
label_956D:; return;
label_956E:; return;
label_956F:; return;
label_9571:; return;
label_9572:; return;
label_9573:; return;
label_9575:; return;
label_9576:; return;
label_9578:; return;
label_957A:; return;
label_957C:; return;
label_957F:; return;
label_9581:; return;
label_9584:; return;
label_9587:; return;
label_9589:; return;
label_958C:; return;
label_958E:; return;
label_9590:; return;
label_9593:; return;
label_9595:; return;
label_9596:; return;
label_9598:; return;
label_9599:; return;
label_959A:; return;
label_959B:; return;
label_959D:; return;
label_959E:; return;
label_95A0:; return;
label_95A1:; return;
label_95A2:; return;
label_95A4:; return;
label_95A5:; return;
label_95A6:; return;
label_95A8:; return;
label_95AA:; return;
label_95AB:; return;
label_95AC:; return;
label_95AE:; return;
label_95AF:; return;
label_95B1:; return;
label_95B3:; return;
label_95B5:; return;
label_95B6:; return;
label_95B8:; return;
label_95BA:; return;
label_95BB:; return;
label_95BE:; return;
label_95BF:; return;
label_95C0:; return;
label_95C1:; return;
label_95C3:; return;
label_95C4:; return;
label_95C5:; return;
label_95C7:; return;
label_95C8:; return;
label_95C9:; return;
label_95CB:; return;
label_95CC:; return;
label_95CE:; return;
label_95D0:; return;
label_95D2:; return;
label_95D4:; return;
label_95D6:; return;
label_95D8:; return;
label_95DA:; return;
label_95DD:; return;
label_95DF:; return;
label_95E2:; return;
label_95E4:; return;
label_95E6:; return;
label_95E9:; return;
label_95EB:; return;
label_95EC:; return;
label_95EE:; return;
label_95F0:; return;
label_95F1:; return;
label_95F3:; return;
label_95F4:; return;
label_95F6:; return;
label_95F8:; return;
label_95FA:; return;
label_95FB:; return;
label_95FC:; return;
label_95FE:; return;
label_9600:; return;
label_9602:; return;
label_9604:; return;
label_9606:; return;
label_9608:; return;
label_9609:; return;
label_960B:; return;
label_960C:; return;
label_960D:; return;
label_960F:; return;
label_9611:; return;
label_9613:; return;
label_9615:; return;
label_9617:; return;
label_9619:; return;
label_961B:; return;
label_961D:; return;
label_961E:; return;
label_961F:; return;
label_9621:; return;
label_9622:; return;
label_9624:; return;
label_9625:; return;
label_9626:; return;
label_9628:; return;
label_962A:; return;
label_962C:; return;
label_962E:; return;
label_9630:; return;
label_9633:; return;
label_9635:; return;
label_9638:; return;
label_963A:; return;
label_963C:; return;
label_963F:; return;
label_9641:; return;
label_9643:; return;
label_9645:; return;
label_9647:; return;
label_9649:; return;
label_964B:; return;
label_964D:; return;
label_964F:; return;
label_9651:; return;
label_9653:; return;
label_9655:; return;
label_9657:; return;
label_9658:; return;
label_965A:; return;
label_965B:; return;
label_965D:; return;
label_965E:; return;
label_9660:; return;
label_9662:; return;
label_9664:; return;
label_9666:; return;
label_9667:; return;
label_9669:; return;
label_966B:; return;
label_966D:; return;
label_966F:; return;
label_9671:; return;
label_9673:; return;
label_9674:; return;
label_9675:; return;
label_9677:; return;
label_9678:; return;
label_967A:; return;
label_967C:; return;
label_967E:; return;
label_9681:; return;
label_9683:; return;
label_9686:; return;
label_9689:; return;
label_968B:; return;
label_968E:; return;
label_9690:; return;
label_9692:; return;
label_9695:; return;
label_9697:; return;
label_9699:; return;
label_969B:; return;
label_969D:; return;
label_969F:; return;
label_96A1:; return;
label_96A3:; return;
label_96A5:; return;
label_96A7:; return;
label_96A9:; return;
label_96AB:; return;
label_96AE:; return;
label_96B1:; return;
label_96B3:; return;
label_96B5:; return;
label_96B6:; return;
label_96B7:; return;
label_96B9:; return;
label_96BB:; return;
label_96BD:; return;
label_96BF:; return;
label_96C1:; return;
label_96C3:; return;
label_96C5:; return;
label_96C6:; return;
label_96C9:; return;
label_96CA:; return;
label_96CD:; return;
label_96CF:; return;
label_96D1:; return;
label_96D3:; return;
label_96D5:; return;
label_96D7:; return;
label_96D9:; return;
label_96DB:; return;
label_96DD:; return;
label_96DF:; return;
label_96E1:; return;
label_96E3:; return;
label_96E4:; return;
label_96E7:; return;
label_96E8:; return;
label_96EA:; return;
label_96EC:; return;
label_96EF:; return;
label_96F1:; return;
label_96F3:; return;
label_96F4:; return;
label_96F5:; return;
label_96F7:; return;
label_96F9:; return;
label_96FB:; return;
label_96FD:; return;
label_96FF:; return;
label_9701:; return;
label_9703:; return;
label_9704:; return;
label_9707:; return;
label_9708:; return;
label_970B:; return;
label_970D:; return;
label_970F:; return;
label_9711:; return;
label_9713:; return;
label_9715:; return;
label_9717:; return;
label_9719:; return;
label_971B:; return;
label_971D:; return;
label_971F:; return;
label_9721:; return;
label_9722:; return;
label_9725:; return;
label_9726:; return;
label_9728:; return;
label_972B:; return;
label_972D:; return;
label_972E:; return;
label_9731:; return;
label_9732:; return;
label_9735:; return;
label_9737:; return;
label_9739:; return;
label_973B:; return;
label_973D:; return;
label_973F:; return;
label_9741:; return;
label_9742:; return;
label_9745:; return;
label_9746:; return;
label_9749:; return;
label_974B:; return;
label_974D:; return;
label_974F:; return;
label_9751:; return;
label_9753:; return;
label_9755:; return;
label_9757:; return;
label_9759:; return;
label_975B:; return;
label_975D:; return;
label_975F:; return;
label_9760:; return;
label_9762:; return;
label_9764:; return;
label_9766:; return;
label_9769:; return;
label_976B:; return;
label_976C:; return;
label_976F:; return;
label_9770:; return;
label_9773:; return;
label_9775:; return;
label_9777:; return;
label_9779:; return;
label_977B:; return;
label_977D:; return;
label_977F:; return;
label_9780:; return;
label_9783:; return;
label_9784:; return;
label_9787:; return;
label_9789:; return;
label_978B:; return;
label_978D:; return;
label_978F:; return;
label_9791:; return;
label_9793:; return;
label_9795:; return;
label_9797:; return;
label_9799:; return;
label_979B:; return;
label_979D:; return;
label_979E:; return;
label_979F:; return;
label_97A1:; return;
label_97A2:; return;
label_97A4:; return;
label_97A6:; return;
label_97A9:; return;
label_97AA:; return;
label_97AD:; return;
label_97AF:; return;
label_97B1:; return;
label_97B3:; return;
label_97B5:; return;
label_97B7:; return;
label_97B9:; return;
label_97BB:; return;
label_97BD:; return;
label_97BF:; return;
label_97C1:; return;
label_97C2:; return;
label_97C5:; return;
label_97C6:; return;
label_97C9:; return;
label_97CB:; return;
label_97CD:; return;
label_97CF:; return;
label_97D1:; return;
label_97D3:; return;
label_97D5:; return;
label_97D7:; return;
label_97D9:; return;
label_97DB:; return;
label_97DD:; return;
label_97DF:; return;
label_97E0:; return;
label_97E2:; return;
label_97E4:; return;
label_97E7:; return;
label_97E8:; return;
label_97EA:; return;
label_97EB:; return;
label_97EC:; return;
label_97EF:; return;
label_97F0:; return;
label_97F3:; return;
label_97F5:; return;
label_97F7:; return;
label_97F9:; return;
label_97FB:; return;
label_97FD:; return;
label_97FF:; return;
label_9801:; return;
label_9803:; return;
label_9805:; return;
label_9807:; return;
label_9808:; return;
label_980B:; return;
label_980C:; return;
label_980F:; return;
label_9811:; return;
label_9813:; return;
label_9815:; return;
label_9817:; return;
label_9819:; return;
label_981B:; return;
label_981D:; return;
label_981F:; return;
label_9821:; return;
label_9823:; return;
label_9825:; return;
label_9826:; return;
label_9828:; return;
label_982A:; return;
label_982D:; return;
label_982E:; return;
label_9830:; return;
label_9832:; return;
label_9835:; return;
label_9836:; return;
label_9839:; return;
label_983B:; return;
label_983D:; return;
label_983F:; return;
label_9841:; return;
label_9843:; return;
label_9845:; return;
label_9847:; return;
label_9849:; return;
label_984B:; return;
label_984D:; return;
label_984E:; return;
label_9851:; return;
label_9852:; return;
label_9855:; return;
label_9857:; return;
label_9859:; return;
label_985B:; return;
label_985D:; return;
label_985F:; return;
label_9861:; return;
label_9863:; return;
label_9865:; return;
label_9867:; return;
label_9869:; return;
label_986B:; return;
label_986D:; return;
label_9870:; return;
label_9872:; return;
label_9874:; return;
label_9876:; return;
label_9877:; return;
label_9878:; return;
label_987B:; return;
label_987C:; return;
label_987F:; return;
label_9881:; return;
label_9883:; return;
label_9885:; return;
label_9887:; return;
label_9889:; return;
label_988B:; return;
label_988D:; return;
label_988F:; return;
label_9891:; return;
label_9893:; return;
label_9894:; return;
label_9897:; return;
label_9898:; return;
label_989B:; return;
label_989D:; return;
label_989F:; return;
label_98A1:; return;
label_98A3:; return;
label_98A5:; return;
label_98A7:; return;
label_98A9:; return;
label_98AB:; return;
label_98AD:; return;
label_98AF:; return;
label_98B1:; return;
label_98B3:; return;
label_98B6:; return;
label_98B7:; return;
label_98B9:; return;
label_98BA:; return;
label_98BC:; return;
label_98BE:; return;
label_98C1:; return;
label_98C3:; return;
label_98C5:; return;
label_98C6:; return;
label_98C7:; return;
label_98C9:; return;
label_98CB:; return;
label_98CD:; return;
label_98CF:; return;
label_98D1:; return;
label_98D3:; return;
label_98D5:; return;
label_98D6:; return;
label_98D9:; return;
label_98DA:; return;
label_98DD:; return;
label_98DF:; return;
label_98E1:; return;
label_98E3:; return;
label_98E5:; return;
label_98E7:; return;
label_98E9:; return;
label_98EB:; return;
label_98ED:; return;
label_98EF:; return;
label_98F0:; return;
label_98F2:; return;
label_98F4:; return;
label_98F6:; return;
label_98F7:; return;
label_98F8:; return;
label_98FB:; return;
label_98FD:; return;
label_98FF:; return;
label_9900:; return;
label_9901:; return;
label_9903:; return;
label_9905:; return;
label_9907:; return;
label_9909:; return;
label_990B:; return;
label_990D:; return;
label_990F:; return;
label_9910:; return;
label_9913:; return;
label_9914:; return;
label_9917:; return;
label_9919:; return;
label_991B:; return;
label_991D:; return;
label_991F:; return;
label_9921:; return;
label_9923:; return;
label_9925:; return;
label_9927:; return;
label_9929:; return;
label_992A:; return;
label_992C:; return;
label_992E:; return;
label_9930:; return;
label_9933:; return;
label_9935:; return;
label_9936:; return;
label_9939:; return;
label_993A:; return;
label_993D:; return;
label_993F:; return;
label_9941:; return;
label_9943:; return;
label_9945:; return;
label_9947:; return;
label_9949:; return;
label_994A:; return;
label_994D:; return;
label_994E:; return;
label_9951:; return;
label_9953:; return;
label_9955:; return;
label_9957:; return;
label_9959:; return;
label_995B:; return;
label_995D:; return;
label_995F:; return;
label_9961:; return;
label_9963:; return;
label_9965:; return;
label_9967:; return;
label_9968:; return;
label_996A:; return;
label_996C:; return;
label_996E:; return;
label_996F:; return;
label_9970:; return;
label_9973:; return;
label_9974:; return;
label_9977:; return;
label_9978:; return;
label_997B:; return;
label_997D:; return;
label_997F:; return;
label_9981:; return;
label_9983:; return;
label_9985:; return;
label_9987:; return;
label_9988:; return;
label_998B:; return;
label_998C:; return;
label_998F:; return;
label_9991:; return;
label_9993:; return;
label_9995:; return;
label_9997:; return;
label_9999:; return;
label_999B:; return;
label_999D:; return;
label_999F:; return;
label_99A1:; return;
label_99A3:; return;
label_99A5:; return;
label_99A6:; return;
label_99A8:; return;
label_99AA:; return;
label_99AC:; return;
label_99AD:; return;
label_99AF:; return;
label_99B1:; return;
label_99B2:; return;
label_99B5:; return;
label_99B6:; return;
label_99B9:; return;
label_99BB:; return;
label_99BD:; return;
label_99BF:; return;
label_99C1:; return;
label_99C3:; return;
label_99C5:; return;
label_99C7:; return;
label_99C9:; return;
label_99CB:; return;
label_99CD:; return;
label_99CF:; return;
label_99D1:; return;
label_99D3:; return;
label_99D5:; return;
label_99D7:; return;
label_99D9:; return;
label_99DA:; return;
label_99DC:; return;
label_99DE:; return;
label_99E0:; return;
label_99E2:; return;
label_99E3:; return;
label_99E5:; return;
label_99E7:; return;
label_99E8:; return;
label_99EB:; return;
label_99EC:; return;
label_99EF:; return;
label_99F1:; return;
label_99F3:; return;
label_99F5:; return;
label_99F7:; return;
label_99F9:; return;
label_99FB:; return;
label_99FD:; return;
label_99FF:; return;
label_9A01:; return;
label_9A03:; return;
label_9A05:; return;
label_9A07:; return;
label_9A09:; return;
label_9A0B:; return;
label_9A0D:; return;
label_9A0F:; return;
label_9A10:; return;
label_9A12:; return;
label_9A13:; return;
label_9A15:; return;
label_9A16:; return;
label_9A18:; return;
label_9A19:; return;
label_9A1B:; return;
label_9A1D:; return;
label_9A1E:; return;
label_9A21:; return;
label_9A22:; return;
label_9A25:; return;
label_9A27:; return;
label_9A29:; return;
label_9A2B:; return;
label_9A2D:; return;
label_9A2F:; return;
label_9A31:; return;
label_9A33:; return;
label_9A35:; return;
label_9A37:; return;
label_9A39:; return;
label_9A3B:; return;
label_9A3D:; return;
label_9A3F:; return;
label_9A41:; return;
label_9A43:; return;
label_9A45:; return;
label_9A48:; return;
label_9A49:; return;
label_9A4A:; return;
label_9A4C:; return;
label_9A4E:; return;
label_9A4F:; return;
label_9A51:; return;
label_9A53:; return;
label_9A54:; return;
label_9A57:; return;
label_9A58:; return;
label_9A5B:; return;
label_9A5D:; return;
label_9A5F:; return;
label_9A61:; return;
label_9A63:; return;
label_9A65:; return;
label_9A67:; return;
label_9A69:; return;
label_9A6B:; return;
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
label_9A80:; return;
label_9A82:; return;
label_9A84:; return;
label_9A87:; return;
label_9A89:; return;
label_9A8B:; return;
label_9A8D:; return;
label_9A8F:; return;
label_9A91:; return;
label_9A93:; return;
label_9A95:; return;
label_9A97:; return;
label_9A99:; return;
label_9A9B:; return;
label_9A9D:; return;
label_9A9F:; return;
label_9AA1:; return;
label_9AA3:; return;
label_9AA5:; return;
label_9AA7:; return;
label_9AA9:; return;
label_9AAB:; return;
label_9AAD:; return;
label_9AAF:; return;
label_9AB1:; return;
label_9AB3:; return;
label_9AB5:; return;
label_9AB7:; return;
label_9AB8:; return;
label_9AB9:; return;
label_9ABA:; return;
label_9ABB:; return;
label_9ABD:; return;
label_9ABE:; return;
label_9ABF:; return;
label_9AC1:; return;
label_9AC2:; return;
label_9AC3:; return;
label_9AC4:; return;
label_9AC5:; return;
label_9AC7:; return;
label_9AC8:; return;
label_9AC9:; return;
label_9ACB:; return;
label_9ACD:; return;
label_9ACF:; return;
label_9AD1:; return;
label_9AD3:; return;
label_9AD5:; return;
label_9AD7:; return;
label_9AD8:; return;
label_9AD9:; return;
label_9ADC:; return;
label_9ADE:; return;
label_9ADF:; return;
label_9AE0:; return;
label_9AE2:; return;
label_9AE4:; return;
label_9AE6:; return;
label_9AE7:; return;
label_9AE8:; return;
label_9AEA:; return;
label_9AEC:; return;
label_9AEE:; return;
label_9AF0:; return;
label_9AF2:; return;
label_9AF4:; return;
label_9AF7:; return;
label_9AF8:; return;
label_9AFA:; return;
label_9AFD:; return;
label_9AFF:; return;
label_9B00:; return;
label_9B01:; return;
label_9B03:; return;
label_9B05:; return;
label_9B08:; return;
label_9B0A:; return;
label_9B0C:; return;
label_9B0E:; return;
label_9B11:; return;
label_9B12:; return;
label_9B15:; return;
label_9B16:; return;
label_9B18:; return;
label_9B1A:; return;
label_9B1D:; return;
label_9B1F:; return;
label_9B20:; return;
label_9B22:; return;
label_9B25:; return;
label_9B27:; return;
label_9B29:; return;
label_9B2B:; return;
label_9B2D:; return;
label_9B2F:; return;
label_9B31:; return;
label_9B33:; return;
label_9B35:; return;
label_9B36:; return;
label_9B39:; return;
label_9B3B:; return;
label_9B3D:; return;
label_9B3F:; return;
label_9B42:; return;
label_9B44:; return;
label_9B47:; return;
label_9B48:; return;
label_9B4B:; return;
label_9B4C:; return;
label_9B4E:; return;
label_9B50:; return;
label_9B53:; return;
label_9B55:; return;
label_9B56:; return;
label_9B58:; return;
label_9B5B:; return;
label_9B5D:; return;
label_9B5F:; return;
label_9B61:; return;
label_9B63:; return;
label_9B65:; return;
label_9B67:; return;
label_9B69:; return;
label_9B6B:; return;
label_9B6C:; return;
label_9B6F:; return;
label_9B71:; return;
label_9B73:; return;
label_9B75:; return;
label_9B77:; return;
label_9B79:; return;
label_9B7B:; return;
label_9B7D:; return;
label_9B7F:; return;
label_9B81:; return;
label_9B83:; return;
label_9B85:; return;
label_9B87:; return;
label_9B89:; return;
label_9B8B:; return;
label_9B8D:; return;
label_9B8F:; return;
label_9B91:; return;
label_9B93:; return;
label_9B95:; return;
label_9B97:; return;
label_9B98:; return;
label_9B9A:; return;
label_9B9D:; return;
label_9B9F:; return;
label_9BA0:; return;
label_9BA2:; return;
label_9BA5:; return;
label_9BA7:; return;
label_9BA9:; return;
label_9BAB:; return;
label_9BAD:; return;
label_9BAF:; return;
label_9BB1:; return;
label_9BB3:; return;
label_9BB5:; return;
label_9BB7:; return;
label_9BB8:; return;
label_9BBA:; return;
label_9BBC:; return;
label_9BBE:; return;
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
label_9BD9:; return;
label_9BDB:; return;
label_9BDD:; return;
label_9BDF:; return;
label_9BE1:; return;
label_9BE3:; return;
label_9BE5:; return;
label_9BE7:; return;
label_9BE9:; return;
label_9BEA:; return;
label_9BEC:; return;
label_9BED:; return;
label_9BEE:; return;
label_9BF0:; return;
label_9BF1:; return;
label_9BF2:; return;
label_9BF4:; return;
label_9BF5:; return;
label_9BF7:; return;
label_9BF9:; return;
label_9BFB:; return;
label_9BFD:; return;
label_9BFF:; return;
label_9C01:; return;
label_9C03:; return;
label_9C05:; return;
label_9C07:; return;
label_9C09:; return;
label_9C0A:; return;
label_9C0C:; return;
label_9C0D:; return;
label_9C0F:; return;
label_9C11:; return;
label_9C12:; return;
label_9C14:; return;
label_9C15:; return;
label_9C17:; return;
label_9C19:; return;
label_9C1C:; return;
label_9C1E:; return;
label_9C21:; return;
label_9C23:; return;
label_9C25:; return;
label_9C27:; return;
label_9C29:; return;
label_9C2B:; return;
label_9C2C:; return;
label_9C2E:; return;
label_9C30:; return;
label_9C32:; return;
label_9C35:; return;
label_9C37:; return;
label_9C39:; return;
label_9C3B:; return;
label_9C3D:; return;
label_9C3F:; return;
label_9C41:; return;
label_9C43:; return;
label_9C44:; return;
label_9C45:; return;
label_9C47:; return;
label_9C48:; return;
label_9C4A:; return;
label_9C4D:; return;
label_9C4F:; return;
label_9C52:; return;
label_9C54:; return;
label_9C57:; return;
label_9C59:; return;
label_9C5B:; return;
label_9C5D:; return;
label_9C5F:; return;
label_9C61:; return;
label_9C62:; return;
label_9C64:; return;
label_9C66:; return;
label_9C68:; return;
}

void func_8D6F_b25(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8D6F_b25");
#endif
label_8D6F:;
    /* $8D6F: 03 */ maybe_trigger_vblank(8); { uint16_t a=nes_read16zp((0xF8 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8D71:;
    /* $8D71: EF */ maybe_trigger_vblank(6); { uint16_t a=0x03E0; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_8D74:;
    /* $8D74: F8 */ maybe_trigger_vblank(2); g_cpu.D = 1;
label_8D75:;
    /* $8D75: DF */ maybe_trigger_vblank(7); { uint16_t a=(0x03B0 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); g_cpu.C=(g_cpu.A>=v)?1:0; FLAG_NZ((uint8_t)(g_cpu.A-v)); }
label_8D78:;
    /* $8D78: 00 */ maybe_trigger_vblank(7); nes_brk_executed(0x8D78); return;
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
    /* $82D5: 10 */ maybe_trigger_vblank(2); if (!g_cpu.N) { call_by_address_tail((uint16_t)(g_code_window_base | 0x02D4), 25); return; }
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
    /* $9400: F0 */ maybe_trigger_vblank(2); if (g_cpu.Z) goto label_940C;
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
    maybe_trigger_vblank(2);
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

