/* kirbys-adventure_full_bank13_part00.c — PRG bank 13 function bodies (sub-part 0).
 * STANDALONE translation unit — compiled independently (in
 * parallel with every other bank part/sub-part and the
 * umbrella kirbys-adventure_full.c). Do not compile as part of another TU or
 * edit directly; the source of truth is the recompiler's
 * code_generator.c. Renamed to drop the _partNN suffix if
 * this bank turned out to fit in a single sub-part. */

#include "kirbys-adventure_full_decls.h"

void func_9818_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9818_b13");
#endif
label_9818:;
    /* $9818: D0 */ nes_instruction_boundary(0x9818, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x181D), 13); return; }
label_981A:;
    /* $981A: 04 */ nes_instruction_boundary(0x981A, 3); (void)nes_read(0xFD); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_981C:;
    /* $981C: 10 */ nes_instruction_boundary(0x981C, 2); if (!g_cpu.N) { maybe_trigger_vblank(2); call_by_address_tail((uint16_t)(g_code_window_base + 0x17DE), 13); return; }
label_981E:;
    /* $981E: F5 */ nes_instruction_boundary(0x981E, 4); { uint8_t m=nes_read((0xFD + g_cpu.X) & 0xFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_9820:;
    /* $9820: 10 */ nes_instruction_boundary(0x9820, 2); if (!g_cpu.N) { maybe_trigger_vblank(2); call_by_address_tail((uint16_t)(g_code_window_base + 0x17A2), 13); return; }
label_9822:;
    /* $9822: FD */ nes_instruction_boundary(0x9822, 4); { uint8_t m=nes_read((0x0AFD + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_9825:;
    /* $9825: C0 */ nes_instruction_boundary(0x9825, 2); { int r=g_cpu.Y-0xD0; g_cpu.C=(g_cpu.Y>=0xD0)?1:0; FLAG_NZ(r&0xFF); }
label_9827:;
    /* $9827: 03 */ nes_instruction_boundary(0x9827, 8); { uint16_t a=nes_read16zp((0xF5 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_9829:;
    /* $9829: FD */ nes_instruction_boundary(0x9829, 4); { uint8_t m=nes_read((0x8010 + g_cpu.X) & 0xFFFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_982C:;
    /* $982C: 04 */ nes_instruction_boundary(0x982C, 3); (void)nes_read(0xFD); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_982E:;
    /* $982E: 10 */ nes_instruction_boundary(0x982E, 2); if (!g_cpu.N) { maybe_trigger_vblank(2); call_by_address_tail((uint16_t)(g_code_window_base + 0x17F0), 13); return; }
label_9830:;
    /* $9830: FC */ nes_instruction_boundary(0x9830, 4); (void)nes_read((0x0AFD + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9833:;
    /* $9833: 80 */ nes_instruction_boundary(0x9833, 2); /* NOP */
label_9835:;
    /* $9835: 02 */ nes_instruction_boundary(0x9835, 2); /* ILLEGAL $02 — skip 1 */
label_9836:;
    /* $9836: F8 */ nes_instruction_boundary(0x9836, 2); g_cpu.D = 1;
label_9837:;
    /* $9837: F7 */ nes_instruction_boundary(0x9837, 6); { uint16_t a=(0x20 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_9839:;
    /* $9839: 80 */ nes_instruction_boundary(0x9839, 2); /* NOP */
label_983B:;
    /* $983B: F7 */ nes_instruction_boundary(0x983B, 6); { uint16_t a=(0x34 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_983D:;
    /* $983D: 00 */ nes_instruction_boundary(0x983D, 7); nes_brk_executed(0x983D); return;
label_983E:; return;
label_9840:; return;
label_9841:; return;
label_9843:; return;
label_9845:; return;
label_9847:; return;
label_9848:; return;
label_984A:; return;
label_984B:; return;
label_984D:; return;
label_984E:; return;
label_984F:; return;
label_9851:; return;
label_9852:; return;
label_9854:; return;
label_9855:; return;
label_9857:; return;
label_9858:; return;
label_9859:; return;
label_985B:; return;
label_985C:; return;
label_985E:; return;
label_985F:; return;
label_9861:; return;
label_9862:; return;
label_9863:; return;
label_9865:; return;
label_9866:; return;
label_9868:; return;
label_9869:; return;
label_986B:; return;
label_986C:; return;
label_986D:; return;
label_986F:; return;
label_9870:; return;
label_9872:; return;
label_9873:; return;
label_9876:; return;
label_9877:; return;
label_987A:; return;
label_987C:; return;
label_987D:; return;
label_9880:; return;
label_9881:; return;
label_9884:; return;
label_9886:; return;
label_9887:; return;
label_9889:; return;
label_988A:; return;
label_988B:; return;
label_988D:; return;
label_988E:; return;
label_9890:; return;
label_9891:; return;
label_9893:; return;
label_9894:; return;
label_9895:; return;
label_9897:; return;
label_9898:; return;
label_989A:; return;
label_989B:; return;
label_989D:; return;
label_989E:; return;
label_989F:; return;
label_98A1:; return;
label_98A2:; return;
label_98A4:; return;
label_98A5:; return;
label_98A7:; return;
label_98A8:; return;
label_98A9:; return;
label_98AB:; return;
label_98AC:; return;
label_98AE:; return;
label_98AF:; return;
label_98B1:; return;
label_98B3:; return;
label_98B5:; return;
label_98B7:; return;
label_98B8:; return;
label_98B9:; return;
label_98BB:; return;
label_98BD:; return;
label_98BF:; return;
label_98C1:; return;
label_98C2:; return;
label_98C3:; return;
label_98C5:; return;
label_98C6:; return;
label_98C7:; return;
label_98C9:; return;
label_98CA:; return;
label_98CC:; return;
label_98CD:; return;
label_98CF:; return;
label_98D0:; return;
label_98D1:; return;
label_98D3:; return;
label_98D4:; return;
label_98D6:; return;
label_98D7:; return;
label_98D9:; return;
label_98DA:; return;
label_98DB:; return;
label_98DD:; return;
label_98DE:; return;
label_98E0:; return;
label_98E1:; return;
label_98E3:; return;
label_98E4:; return;
label_98E5:; return;
label_98E7:; return;
label_98E8:; return;
label_98EA:; return;
label_98EB:; return;
label_98ED:; return;
label_98EE:; return;
label_98EF:; return;
label_98F1:; return;
label_98F2:; return;
label_98F4:; return;
label_98F5:; return;
label_98F7:; return;
label_98F8:; return;
label_98F9:; return;
label_98FB:; return;
label_98FC:; return;
label_98FE:; return;
label_98FF:; return;
label_9901:; return;
label_9902:; return;
label_9903:; return;
label_9905:; return;
label_9907:; return;
label_9908:; return;
label_9909:; return;
label_990B:; return;
label_990D:; return;
label_990F:; return;
label_9910:; return;
label_9911:; return;
label_9912:; return;
label_9913:; return;
label_9914:; return;
label_9916:; return;
label_9918:; return;
label_991B:; return;
label_991C:; return;
label_991F:; return;
label_9922:; return;
label_9924:; return;
label_9927:; return;
label_9928:; return;
label_992B:; return;
label_992E:; return;
label_9930:; return;
label_9932:; return;
label_9933:; return;
label_9936:; return;
label_9937:; return;
label_993A:; return;
label_993C:; return;
label_993E:; return;
label_9941:; return;
label_9944:; return;
label_9945:; return;
label_9946:; return;
label_9948:; return;
label_994A:; return;
label_994B:; return;
label_994C:; return;
label_994F:; return;
label_9952:; return;
label_9953:; return;
label_9956:; return;
label_9959:; return;
label_995C:; return;
label_995F:; return;
label_9962:; return;
label_9964:; return;
label_9967:; return;
label_996A:; return;
label_996D:; return;
label_9970:; return;
label_9971:; return;
label_9974:; return;
label_9977:; return;
label_997A:; return;
label_997C:; return;
label_997D:; return;
label_9980:; return;
label_9981:; return;
label_9984:; return;
label_9987:; return;
label_998A:; return;
label_998D:; return;
label_9990:; return;
label_9993:; return;
label_9996:; return;
label_9999:; return;
label_999C:; return;
label_999D:; return;
label_99A0:; return;
label_99A3:; return;
label_99A6:; return;
label_99A9:; return;
label_99AC:; return;
label_99AE:; return;
label_99AF:; return;
label_99B2:; return;
label_99B5:; return;
label_99B8:; return;
label_99B9:; return;
label_99BC:; return;
label_99BF:; return;
label_99C2:; return;
label_99C5:; return;
label_99C8:; return;
label_99CA:; return;
label_99CD:; return;
label_99D0:; return;
label_99D1:; return;
label_99D4:; return;
label_99D6:; return;
label_99D8:; return;
label_99D9:; return;
label_99DC:; return;
label_99DD:; return;
label_99E0:; return;
label_99E2:; return;
label_99E4:; return;
label_99E7:; return;
label_99EA:; return;
label_99ED:; return;
label_99F0:; return;
label_99F3:; return;
label_99F6:; return;
label_99F8:; return;
label_99FA:; return;
label_99FC:; return;
label_99FE:; return;
label_9A01:; return;
label_9A03:; return;
label_9A04:; return;
label_9A05:; return;
label_9A07:; return;
label_9A08:; return;
label_9A09:; return;
label_9A0B:; return;
label_9A0C:; return;
label_9A0D:; return;
label_9A0F:; return;
label_9A10:; return;
label_9A11:; return;
label_9A13:; return;
label_9A14:; return;
label_9A16:; return;
label_9A17:; return;
label_9A18:; return;
label_9A19:; return;
label_9A1B:; return;
label_9A1D:; return;
label_9A1E:; return;
label_9A1F:; return;
label_9A21:; return;
label_9A22:; return;
label_9A23:; return;
label_9A25:; return;
label_9A26:; return;
label_9A27:; return;
label_9A29:; return;
label_9A2A:; return;
label_9A2B:; return;
label_9A2D:; return;
label_9A2E:; return;
label_9A30:; return;
label_9A31:; return;
label_9A32:; return;
label_9A33:; return;
label_9A35:; return;
label_9A36:; return;
label_9A37:; return;
label_9A39:; return;
label_9A3A:; return;
label_9A3B:; return;
label_9A3D:; return;
label_9A3E:; return;
label_9A40:; return;
label_9A41:; return;
label_9A43:; return;
label_9A44:; return;
label_9A45:; return;
label_9A47:; return;
label_9A48:; return;
label_9A4A:; return;
label_9A4B:; return;
label_9A4E:; return;
label_9A4F:; return;
label_9A52:; return;
label_9A54:; return;
label_9A55:; return;
label_9A57:; return;
label_9A58:; return;
label_9A59:; return;
label_9A5B:; return;
label_9A5C:; return;
label_9A5E:; return;
label_9A5F:; return;
label_9A61:; return;
label_9A62:; return;
label_9A63:; return;
label_9A65:; return;
label_9A66:; return;
label_9A68:; return;
label_9A6A:; return;
label_9A6B:; return;
label_9A6D:; return;
label_9A6F:; return;
label_9A70:; return;
label_9A71:; return;
label_9A73:; return;
label_9A74:; return;
label_9A77:; return;
label_9A7A:; return;
label_9A7B:; return;
label_9A7E:; return;
label_9A80:; return;
label_9A82:; return;
label_9A85:; return;
label_9A87:; return;
label_9A88:; return;
label_9A89:; return;
label_9A8B:; return;
label_9A8C:; return;
label_9A8E:; return;
label_9A90:; return;
label_9A92:; return;
label_9A94:; return;
label_9A95:; return;
label_9A97:; return;
label_9A99:; return;
label_9A9A:; return;
label_9A9B:; return;
label_9A9D:; return;
label_9A9E:; return;
label_9AA0:; return;
label_9AA3:; return;
label_9AA5:; return;
label_9AA7:; return;
label_9AA9:; return;
label_9AAB:; return;
label_9AAC:; return;
label_9AAD:; return;
label_9AAF:; return;
label_9AB0:; return;
label_9AB3:; return;
label_9AB6:; return;
label_9AB7:; return;
label_9ABA:; return;
label_9ABB:; return;
label_9ABD:; return;
label_9ABF:; return;
label_9AC1:; return;
label_9AC3:; return;
label_9AC5:; return;
label_9AC7:; return;
label_9AC8:; return;
label_9AC9:; return;
label_9ACB:; return;
label_9ACC:; return;
label_9ACD:; return;
label_9ACF:; return;
label_9AD1:; return;
label_9AD3:; return;
label_9AD5:; return;
label_9AD7:; return;
label_9AD8:; return;
label_9AD9:; return;
label_9ADB:; return;
label_9ADC:; return;
label_9ADD:; return;
label_9ADF:; return;
label_9AE1:; return;
label_9AE2:; return;
label_9AE4:; return;
label_9AE5:; return;
label_9AE6:; return;
label_9AE8:; return;
label_9AEB:; return;
label_9AED:; return;
label_9AEF:; return;
label_9AF1:; return;
label_9AF3:; return;
label_9AF4:; return;
label_9AF5:; return;
label_9AF7:; return;
label_9AF8:; return;
label_9AFB:; return;
label_9AFE:; return;
label_9AFF:; return;
label_9B02:; return;
label_9B03:; return;
label_9B05:; return;
label_9B07:; return;
label_9B09:; return;
label_9B0B:; return;
label_9B0D:; return;
label_9B0F:; return;
label_9B10:; return;
label_9B11:; return;
label_9B13:; return;
label_9B14:; return;
label_9B15:; return;
label_9B17:; return;
label_9B19:; return;
label_9B1B:; return;
label_9B1D:; return;
label_9B1F:; return;
label_9B21:; return;
label_9B23:; return;
label_9B25:; return;
label_9B27:; return;
label_9B29:; return;
label_9B2A:; return;
label_9B2B:; return;
label_9B2D:; return;
label_9B2E:; return;
label_9B30:; return;
label_9B32:; return;
label_9B33:; return;
label_9B35:; return;
label_9B37:; return;
label_9B38:; return;
label_9B39:; return;
label_9B3B:; return;
label_9B3C:; return;
label_9B3E:; return;
label_9B3F:; return;
label_9B42:; return;
label_9B43:; return;
label_9B46:; return;
label_9B48:; return;
label_9B4A:; return;
label_9B4C:; return;
label_9B4D:; return;
label_9B4F:; return;
label_9B50:; return;
label_9B51:; return;
label_9B53:; return;
label_9B54:; return;
label_9B56:; return;
label_9B58:; return;
label_9B5A:; return;
label_9B5C:; return;
label_9B5D:; return;
label_9B5F:; return;
label_9B61:; return;
label_9B62:; return;
label_9B63:; return;
label_9B65:; return;
label_9B66:; return;
label_9B69:; return;
label_9B6C:; return;
label_9B6F:; return;
label_9B72:; return;
label_9B75:; return;
label_9B78:; return;
label_9B7B:; return;
label_9B7E:; return;
label_9B81:; return;
label_9B84:; return;
label_9B86:; return;
label_9B89:; return;
label_9B8A:; return;
label_9B8B:; return;
label_9B8E:; return;
label_9B8F:; return;
label_9B92:; return;
label_9B94:; return;
label_9B96:; return;
label_9B97:; return;
label_9B98:; return;
label_9B9A:; return;
label_9B9C:; return;
label_9B9F:; return;
label_9BA0:; return;
label_9BA2:; return;
label_9BA4:; return;
label_9BA6:; return;
label_9BA9:; return;
label_9BAA:; return;
label_9BAC:; return;
label_9BAD:; return;
label_9BAE:; return;
label_9BB0:; return;
label_9BB1:; return;
label_9BB3:; return;
label_9BB4:; return;
label_9BB5:; return;
label_9BB7:; return;
label_9BB8:; return;
label_9BBA:; return;
label_9BBB:; return;
label_9BBD:; return;
label_9BBE:; return;
label_9BBF:; return;
label_9BC1:; return;
label_9BC2:; return;
label_9BC4:; return;
label_9BC5:; return;
label_9BC7:; return;
label_9BC8:; return;
label_9BC9:; return;
label_9BCB:; return;
label_9BCC:; return;
label_9BCE:; return;
label_9BCF:; return;
label_9BD1:; return;
label_9BD2:; return;
label_9BD3:; return;
label_9BD5:; return;
label_9BD6:; return;
label_9BD8:; return;
label_9BD9:; return;
label_9BDB:; return;
label_9BDC:; return;
label_9BDD:; return;
label_9BDF:; return;
label_9BE0:; return;
label_9BE2:; return;
label_9BE3:; return;
label_9BE5:; return;
label_9BE6:; return;
label_9BE7:; return;
label_9BE9:; return;
label_9BEA:; return;
label_9BEC:; return;
label_9BED:; return;
label_9BEF:; return;
label_9BF0:; return;
label_9BF1:; return;
label_9BF3:; return;
label_9BF4:; return;
label_9BF6:; return;
label_9BF7:; return;
label_9BF9:; return;
label_9BFA:; return;
label_9BFB:; return;
label_9BFD:; return;
label_9BFE:; return;
label_9C00:; return;
label_9C01:; return;
label_9C03:; return;
label_9C04:; return;
label_9C05:; return;
label_9C07:; return;
label_9C08:; return;
label_9C0A:; return;
label_9C0B:; return;
label_9C0D:; return;
label_9C0E:; return;
label_9C0F:; return;
label_9C11:; return;
label_9C12:; return;
label_9C14:; return;
label_9C15:; return;
label_9C17:; return;
label_9C18:; return;
label_9C19:; return;
label_9C1B:; return;
label_9C1C:; return;
label_9C1E:; return;
label_9C1F:; return;
label_9C21:; return;
label_9C22:; return;
label_9C23:; return;
label_9C25:; return;
label_9C26:; return;
label_9C28:; return;
label_9C29:; return;
label_9C2B:; return;
label_9C2C:; return;
label_9C2D:; return;
label_9C2F:; return;
label_9C30:; return;
label_9C32:; return;
label_9C33:; return;
label_9C35:; return;
label_9C36:; return;
label_9C37:; return;
label_9C39:; return;
label_9C3A:; return;
label_9C3C:; return;
label_9C3D:; return;
label_9C3F:; return;
label_9C40:; return;
label_9C41:; return;
label_9C43:; return;
label_9C44:; return;
label_9C46:; return;
label_9C47:; return;
label_9C49:; return;
label_9C4A:; return;
label_9C4B:; return;
label_9C4D:; return;
label_9C4E:; return;
label_9C50:; return;
label_9C51:; return;
label_9C53:; return;
label_9C54:; return;
label_9C55:; return;
label_9C57:; return;
label_9C58:; return;
label_9C5A:; return;
label_9C5D:; return;
label_9C5E:; return;
label_9C60:; return;
label_9C63:; return;
label_9C64:; return;
label_9C66:; return;
label_9C67:; return;
label_9C69:; return;
label_9C6A:; return;
label_9C6C:; return;
label_9C6D:; return;
label_9C6F:; return;
label_9C70:; return;
label_9C72:; return;
label_9C73:; return;
label_9C75:; return;
label_9C76:; return;
label_9C77:; return;
label_9C79:; return;
label_9C7A:; return;
label_9C7C:; return;
label_9C7D:; return;
label_9C7F:; return;
label_9C80:; return;
label_9C81:; return;
label_9C83:; return;
label_9C84:; return;
label_9C86:; return;
label_9C87:; return;
label_9C89:; return;
label_9C8B:; return;
label_9C8D:; return;
label_9C8F:; return;
label_9C90:; return;
label_9C91:; return;
label_9C93:; return;
label_9C95:; return;
label_9C97:; return;
label_9C99:; return;
label_9C9A:; return;
label_9C9B:; return;
label_9C9D:; return;
label_9C9E:; return;
label_9C9F:; return;
label_9CA1:; return;
label_9CA2:; return;
label_9CA4:; return;
label_9CA5:; return;
label_9CA7:; return;
label_9CA8:; return;
label_9CA9:; return;
label_9CAB:; return;
label_9CAC:; return;
label_9CAE:; return;
label_9CAF:; return;
label_9CB1:; return;
label_9CB2:; return;
label_9CB3:; return;
label_9CB5:; return;
label_9CB6:; return;
label_9CB8:; return;
label_9CB9:; return;
label_9CBB:; return;
label_9CBC:; return;
label_9CBD:; return;
label_9CBF:; return;
label_9CC0:; return;
label_9CC2:; return;
label_9CC3:; return;
label_9CC5:; return;
label_9CC6:; return;
label_9CC7:; return;
label_9CC9:; return;
label_9CCA:; return;
label_9CCB:; return;
label_9CCD:; return;
label_9CCE:; return;
label_9CD0:; return;
label_9CD1:; return;
label_9CD3:; return;
label_9CD4:; return;
label_9CD5:; return;
label_9CD7:; return;
label_9CD8:; return;
label_9CDA:; return;
label_9CDB:; return;
label_9CDD:; return;
label_9CDE:; return;
label_9CDF:; return;
label_9CE1:; return;
label_9CE2:; return;
label_9CE4:; return;
label_9CE5:; return;
label_9CE7:; return;
label_9CE9:; return;
label_9CEB:; return;
label_9CED:; return;
label_9CEE:; return;
label_9CEF:; return;
label_9CF1:; return;
label_9CF3:; return;
label_9CF5:; return;
label_9CF7:; return;
label_9CF8:; return;
label_9CF9:; return;
label_9CFB:; return;
label_9CFC:; return;
label_9CFD:; return;
label_9CFF:; return;
label_9D00:; return;
label_9D02:; return;
label_9D03:; return;
label_9D05:; return;
label_9D06:; return;
label_9D07:; return;
label_9D09:; return;
label_9D0A:; return;
label_9D0C:; return;
label_9D0D:; return;
label_9D0E:; return;
label_9D0F:; return;
label_9D10:; return;
label_9D11:; return;
label_9D12:; return;
label_9D13:; return;
label_9D14:; return;
label_9D16:; return;
label_9D17:; return;
label_9D18:; return;
label_9D19:; return;
label_9D1A:; return;
label_9D1B:; return;
label_9D1C:; return;
label_9D1D:; return;
label_9D1E:; return;
label_9D20:; return;
label_9D21:; return;
label_9D23:; return;
label_9D24:; return;
label_9D25:; return;
label_9D27:; return;
label_9D28:; return;
label_9D2A:; return;
label_9D2B:; return;
label_9D2D:; return;
label_9D2E:; return;
label_9D2F:; return;
label_9D31:; return;
label_9D32:; return;
label_9D34:; return;
label_9D35:; return;
label_9D37:; return;
label_9D38:; return;
label_9D39:; return;
label_9D3B:; return;
label_9D3C:; return;
label_9D3E:; return;
label_9D3F:; return;
label_9D41:; return;
label_9D42:; return;
label_9D43:; return;
label_9D45:; return;
label_9D46:; return;
label_9D48:; return;
label_9D49:; return;
label_9D4B:; return;
label_9D4C:; return;
label_9D4D:; return;
label_9D4F:; return;
label_9D50:; return;
label_9D52:; return;
label_9D53:; return;
label_9D55:; return;
label_9D56:; return;
label_9D57:; return;
label_9D59:; return;
label_9D5A:; return;
label_9D5C:; return;
label_9D5D:; return;
label_9D5F:; return;
label_9D60:; return;
label_9D61:; return;
label_9D63:; return;
label_9D64:; return;
label_9D66:; return;
label_9D67:; return;
label_9D69:; return;
label_9D6A:; return;
label_9D6B:; return;
label_9D6D:; return;
label_9D6E:; return;
label_9D70:; return;
label_9D71:; return;
label_9D73:; return;
label_9D74:; return;
label_9D75:; return;
label_9D77:; return;
label_9D78:; return;
label_9D79:; return;
label_9D7B:; return;
label_9D7E:; return;
label_9D7F:; return;
label_9D80:; return;
label_9D81:; return;
label_9D83:; return;
label_9D85:; return;
label_9D87:; return;
label_9D89:; return;
label_9D8A:; return;
label_9D8B:; return;
label_9D8D:; return;
label_9D8F:; return;
label_9D91:; return;
label_9D93:; return;
label_9D94:; return;
label_9D95:; return;
label_9D97:; return;
label_9D99:; return;
label_9D9B:; return;
label_9D9D:; return;
label_9D9E:; return;
label_9D9F:; return;
label_9DA1:; return;
label_9DA3:; return;
label_9DA5:; return;
label_9DA7:; return;
label_9DA8:; return;
label_9DA9:; return;
label_9DAB:; return;
label_9DAC:; return;
label_9DAD:; return;
label_9DAF:; return;
label_9DB0:; return;
label_9DB1:; return;
label_9DB2:; return;
label_9DB4:; return;
label_9DB6:; return;
label_9DB8:; return;
label_9DBA:; return;
label_9DBB:; return;
label_9DBD:; return;
label_9DBF:; return;
label_9DC1:; return;
label_9DC3:; return;
label_9DC4:; return;
label_9DC6:; return;
label_9DC8:; return;
label_9DCA:; return;
label_9DCC:; return;
label_9DCD:; return;
label_9DCE:; return;
label_9DD1:; return;
label_9DD2:; return;
label_9DD5:; return;
label_9DD6:; return;
label_9DD7:; return;
label_9DDA:; return;
label_9DDB:; return;
label_9DDE:; return;
label_9DDF:; return;
label_9DE0:; return;
label_9DE2:; return;
label_9DE3:; return;
label_9DE4:; return;
label_9DE6:; return;
label_9DE7:; return;
label_9DE8:; return;
label_9DE9:; return;
label_9DEA:; return;
label_9DEC:; return;
label_9DED:; return;
label_9DEF:; return;
label_9DF0:; return;
label_9DF1:; return;
label_9DF2:; return;
label_9DF3:; return;
label_9DF5:; return;
label_9DF6:; return;
label_9DF7:; return;
label_9DF9:; return;
label_9DFB:; return;
label_9DFE:; return;
label_9DFF:; return;
label_9E02:; return;
label_9E03:; return;
label_9E06:; return;
label_9E08:; return;
label_9E0B:; return;
label_9E0D:; return;
label_9E0E:; return;
label_9E11:; return;
label_9E12:; return;
label_9E14:; return;
label_9E16:; return;
label_9E18:; return;
label_9E1A:; return;
label_9E1C:; return;
label_9E1F:; return;
label_9E20:; return;
label_9E22:; return;
label_9E25:; return;
label_9E27:; return;
label_9E2A:; return;
label_9E2B:; return;
label_9E2C:; return;
label_9E2E:; return;
label_9E2F:; return;
label_9E31:; return;
label_9E33:; return;
label_9E35:; return;
label_9E37:; return;
label_9E39:; return;
label_9E3C:; return;
label_9E3D:; return;
label_9E3F:; return;
label_9E42:; return;
label_9E44:; return;
label_9E47:; return;
label_9E48:; return;
label_9E4B:; return;
label_9E4C:; return;
label_9E4E:; return;
label_9E50:; return;
label_9E52:; return;
label_9E54:; return;
label_9E56:; return;
label_9E59:; return;
label_9E5A:; return;
label_9E5C:; return;
label_9E5F:; return;
label_9E61:; return;
label_9E62:; return;
label_9E64:; return;
label_9E65:; return;
label_9E66:; return;
label_9E68:; return;
label_9E69:; return;
label_9E6C:; return;
label_9E6D:; return;
label_9E70:; return;
label_9E71:; return;
label_9E73:; return;
label_9E75:; return;
label_9E77:; return;
label_9E79:; return;
label_9E7B:; return;
label_9E7E:; return;
label_9E7F:; return;
label_9E81:; return;
label_9E84:; return;
label_9E86:; return;
label_9E87:; return;
label_9E88:; return;
label_9E8B:; return;
label_9E8C:; return;
label_9E8F:; return;
label_9E90:; return;
label_9E91:; return;
label_9E94:; return;
label_9E95:; return;
label_9E98:; return;
label_9E9B:; return;
label_9E9C:; return;
label_9E9E:; return;
label_9EA0:; return;
label_9EA2:; return;
label_9EA4:; return;
label_9EA7:; return;
label_9EA8:; return;
label_9EAB:; return;
label_9EAC:; return;
label_9EAE:; return;
label_9EAF:; return;
label_9EB2:; return;
label_9EB3:; return;
label_9EB5:; return;
label_9EB7:; return;
label_9EB9:; return;
label_9EBC:; return;
label_9EBD:; return;
label_9EC0:; return;
label_9EC1:; return;
label_9EC3:; return;
label_9EC4:; return;
label_9EC5:; return;
label_9EC6:; return;
label_9EC8:; return;
label_9ECA:; return;
label_9ECC:; return;
label_9ECE:; return;
label_9ED1:; return;
label_9ED2:; return;
label_9ED5:; return;
label_9ED6:; return;
label_9ED8:; return;
label_9ED9:; return;
label_9EDA:; return;
label_9EDB:; return;
label_9EDD:; return;
label_9EDF:; return;
label_9EE1:; return;
label_9EE3:; return;
label_9EE6:; return;
label_9EE7:; return;
label_9EEA:; return;
label_9EEB:; return;
label_9EED:; return;
label_9EEE:; return;
label_9EF1:; return;
label_9EF2:; return;
label_9EF4:; return;
label_9EF6:; return;
label_9EF8:; return;
label_9EFB:; return;
label_9EFC:; return;
label_9EFF:; return;
label_9F00:; return;
label_9F02:; return;
label_9F03:; return;
label_9F06:; return;
label_9F07:; return;
label_9F09:; return;
label_9F0B:; return;
label_9F0D:; return;
label_9F10:; return;
label_9F11:; return;
label_9F14:; return;
label_9F15:; return;
label_9F17:; return;
label_9F18:; return;
label_9F1A:; return;
label_9F1C:; return;
label_9F1E:; return;
label_9F20:; return;
label_9F22:; return;
label_9F25:; return;
label_9F26:; return;
label_9F29:; return;
label_9F2A:; return;
label_9F2C:; return;
label_9F2D:; return;
label_9F2E:; return;
label_9F2F:; return;
label_9F31:; return;
label_9F32:; return;
label_9F33:; return;
label_9F36:; return;
label_9F37:; return;
label_9F3A:; return;
label_9F3B:; return;
label_9F3D:; return;
label_9F3E:; return;
label_9F3F:; return;
label_9F40:; return;
label_9F41:; return;
label_9F42:; return;
label_9F43:; return;
label_9F44:; return;
label_9F47:; return;
label_9F48:; return;
label_9F4B:; return;
label_9F4C:; return;
label_9F4E:; return;
label_9F4F:; return;
label_9F50:; return;
label_9F51:; return;
label_9F53:; return;
label_9F54:; return;
label_9F55:; return;
label_9F58:; return;
label_9F59:; return;
label_9F5C:; return;
label_9F5D:; return;
label_9F5F:; return;
label_9F62:; return;
label_9F65:; return;
label_9F66:; return;
label_9F68:; return;
label_9F6A:; return;
label_9F6C:; return;
label_9F6E:; return;
label_9F71:; return;
label_9F72:; return;
label_9F75:; return;
label_9F76:; return;
label_9F78:; return;
label_9F79:; return;
label_9F7A:; return;
label_9F7B:; return;
label_9F7E:; return;
label_9F7F:; return;
label_9F81:; return;
label_9F83:; return;
label_9F86:; return;
label_9F87:; return;
label_9F8A:; return;
label_9F8B:; return;
label_9F8D:; return;
label_9F8E:; return;
label_9F90:; return;
label_9F93:; return;
label_9F94:; return;
label_9F96:; return;
label_9F98:; return;
label_9F9B:; return;
label_9F9C:; return;
label_9F9F:; return;
label_9FA0:; return;
label_9FA2:; return;
label_9FA3:; return;
label_9FA6:; return;
label_9FA7:; return;
label_9FA9:; return;
label_9FAB:; return;
label_9FAD:; return;
label_9FB0:; return;
label_9FB1:; return;
label_9FB4:; return;
label_9FB5:; return;
label_9FB7:; return;
label_9FB8:; return;
label_9FBA:; return;
label_9FBD:; return;
label_9FBE:; return;
label_9FC0:; return;
label_9FC2:; return;
label_9FC5:; return;
label_9FC6:; return;
label_9FC9:; return;
label_9FCA:; return;
label_9FCC:; return;
label_9FCD:; return;
label_9FCE:; return;
label_9FCF:; return;
label_9FD2:; return;
label_9FD3:; return;
label_9FD5:; return;
label_9FD7:; return;
label_9FDA:; return;
label_9FDB:; return;
label_9FDE:; return;
label_9FDF:; return;
label_9FE1:; return;
label_9FE2:; return;
label_9FE3:; return;
label_9FE4:; return;
label_9FE7:; return;
label_9FE8:; return;
label_9FEA:; return;
label_9FEB:; return;
label_9FEC:; return;
label_9FEE:; return;
label_9FF0:; return;
label_9FF2:; return;
label_9FF4:; return;
label_9FF7:; return;
label_9FF8:; return;
label_9FFB:; return;
label_9FFC:; return;
label_9FFD:; return;
label_9FFF:; return;
label_A000:; return;
label_A002:; return;
label_A004:; return;
label_A005:; return;
label_A007:; return;
label_A009:; return;
label_A00B:; return;
label_A00D:; return;
label_A00F:; return;
label_A011:; return;
label_A013:; return;
label_A015:; return;
label_A017:; return;
label_A019:; return;
label_A01B:; return;
label_A01D:; return;
label_A01F:; return;
label_A021:; return;
label_A023:; return;
label_A025:; return;
label_A027:; return;
label_A029:; return;
label_A02B:; return;
label_A02D:; return;
label_A02F:; return;
label_A031:; return;
label_A033:; return;
label_A035:; return;
label_A037:; return;
label_A039:; return;
label_A03B:; return;
label_A03D:; return;
label_A03F:; return;
label_A041:; return;
label_A043:; return;
label_A045:; return;
label_A047:; return;
label_A049:; return;
label_A04B:; return;
label_A04D:; return;
label_A04F:; return;
label_A051:; return;
label_A053:; return;
label_A055:; return;
label_A057:; return;
label_A059:; return;
label_A05B:; return;
label_A05D:; return;
label_A05F:; return;
label_A061:; return;
label_A063:; return;
label_A065:; return;
label_A067:; return;
label_A069:; return;
label_A06B:; return;
label_A06D:; return;
label_A06F:; return;
label_A071:; return;
label_A073:; return;
label_A075:; return;
label_A077:; return;
label_A079:; return;
label_A07B:; return;
label_A07D:; return;
label_A07F:; return;
label_A081:; return;
label_A083:; return;
label_A085:; return;
label_A087:; return;
label_A089:; return;
label_A08B:; return;
label_A08D:; return;
label_A08F:; return;
label_A091:; return;
label_A093:; return;
label_A095:; return;
label_A097:; return;
label_A099:; return;
label_A09B:; return;
label_A09D:; return;
label_A09F:; return;
label_A0A1:; return;
label_A0A3:; return;
label_A0A5:; return;
label_A0A7:; return;
label_A0A9:; return;
label_A0AB:; return;
label_A0AD:; return;
label_A0AF:; return;
label_A0B1:; return;
label_A0B3:; return;
label_A0B5:; return;
label_A0B7:; return;
label_A0B9:; return;
label_A0BB:; return;
label_A0BD:; return;
label_A0BF:; return;
label_A0C1:; return;
label_A0C3:; return;
label_A0C5:; return;
label_A0C6:; return;
label_A0C8:; return;
label_A0CB:; return;
label_A0CC:; return;
label_A0CD:; return;
label_A0CE:; return;
label_A0CF:; return;
label_A0D0:; return;
label_A0D2:; return;
label_A0D4:; return;
label_A0D6:; return;
label_A0D8:; return;
label_A0D9:; return;
label_A0DA:; return;
label_A0DB:; return;
label_A0DC:; return;
label_A0DE:; return;
label_A0E0:; return;
label_A0E3:; return;
label_A0E5:; return;
label_A0E7:; return;
label_A0E9:; return;
label_A0EB:; return;
label_A0ED:; return;
label_A0EF:; return;
label_A0F1:; return;
label_A0F3:; return;
label_A0F5:; return;
label_A0F7:; return;
label_A0F9:; return;
label_A0FB:; return;
label_A0FD:; return;
label_A0FE:; return;
label_A100:; return;
label_A102:; return;
label_A103:; return;
label_A104:; return;
label_A106:; return;
label_A107:; return;
label_A109:; return;
label_A10A:; return;
label_A10B:; return;
label_A10D:; return;
label_A10E:; return;
label_A110:; return;
label_A111:; return;
label_A113:; return;
label_A114:; return;
label_A115:; return;
label_A117:; return;
label_A119:; return;
label_A11B:; return;
label_A11C:; return;
label_A11D:; return;
label_A11F:; return;
label_A120:; return;
label_A122:; return;
label_A123:; return;
label_A125:; return;
label_A128:; return;
label_A12A:; return;
label_A12B:; return;
label_A12D:; return;
label_A12E:; return;
label_A12F:; return;
label_A131:; return;
label_A132:; return;
label_A134:; return;
label_A137:; return;
label_A138:; return;
label_A139:; return;
label_A13B:; return;
label_A13D:; return;
label_A13F:; return;
label_A140:; return;
label_A141:; return;
label_A143:; return;
label_A144:; return;
label_A145:; return;
label_A147:; return;
label_A149:; return;
label_A14B:; return;
label_A14D:; return;
label_A14F:; return;
label_A151:; return;
label_A153:; return;
label_A155:; return;
label_A157:; return;
label_A159:; return;
label_A15A:; return;
label_A15B:; return;
label_A15D:; return;
label_A15E:; return;
label_A15F:; return;
label_A161:; return;
label_A163:; return;
label_A165:; return;
label_A167:; return;
label_A169:; return;
label_A16B:; return;
label_A16D:; return;
label_A16F:; return;
label_A171:; return;
label_A173:; return;
label_A175:; return;
label_A177:; return;
label_A178:; return;
label_A179:; return;
label_A17B:; return;
label_A17C:; return;
label_A17E:; return;
label_A180:; return;
label_A183:; return;
label_A185:; return;
label_A187:; return;
label_A189:; return;
label_A18B:; return;
label_A18D:; return;
label_A18E:; return;
label_A18F:; return;
label_A191:; return;
label_A192:; return;
label_A194:; return;
label_A196:; return;
label_A197:; return;
label_A199:; return;
label_A19B:; return;
label_A19C:; return;
label_A19D:; return;
label_A19F:; return;
label_A1A0:; return;
label_A1A2:; return;
label_A1A4:; return;
label_A1A5:; return;
label_A1A7:; return;
label_A1A9:; return;
label_A1AA:; return;
label_A1AB:; return;
label_A1AD:; return;
label_A1AE:; return;
label_A1B0:; return;
label_A1B2:; return;
label_A1B3:; return;
label_A1B5:; return;
label_A1B7:; return;
label_A1B8:; return;
label_A1B9:; return;
label_A1BB:; return;
label_A1BC:; return;
label_A1BD:; return;
label_A1BF:; return;
label_A1C0:; return;
label_A1C1:; return;
label_A1C3:; return;
label_A1C5:; return;
label_A1C6:; return;
label_A1C7:; return;
label_A1C9:; return;
label_A1CA:; return;
label_A1CB:; return;
label_A1CD:; return;
label_A1CE:; return;
label_A1CF:; return;
label_A1D1:; return;
label_A1D3:; return;
label_A1D4:; return;
label_A1D5:; return;
label_A1D7:; return;
label_A1D8:; return;
label_A1D9:; return;
label_A1DB:; return;
label_A1DC:; return;
label_A1DD:; return;
label_A1DF:; return;
label_A1E1:; return;
label_A1E2:; return;
label_A1E3:; return;
label_A1E5:; return;
label_A1E6:; return;
label_A1E7:; return;
label_A1E9:; return;
label_A1EA:; return;
label_A1EB:; return;
label_A1ED:; return;
label_A1EF:; return;
label_A1F0:; return;
label_A1F1:; return;
label_A1F3:; return;
label_A1F4:; return;
label_A1F5:; return;
label_A1F7:; return;
label_A1F8:; return;
label_A1F9:; return;
label_A1FB:; return;
label_A1FD:; return;
label_A1FE:; return;
label_A1FF:; return;
label_A201:; return;
label_A202:; return;
label_A203:; return;
label_A205:; return;
label_A206:; return;
label_A207:; return;
label_A209:; return;
label_A20A:; return;
label_A20B:; return;
label_A20D:; return;
label_A20F:; return;
label_A210:; return;
label_A211:; return;
label_A213:; return;
label_A214:; return;
label_A215:; return;
label_A217:; return;
label_A218:; return;
label_A219:; return;
label_A21B:; return;
label_A21C:; return;
label_A21D:; return;
label_A21F:; return;
label_A221:; return;
label_A222:; return;
label_A223:; return;
label_A225:; return;
label_A226:; return;
label_A227:; return;
label_A229:; return;
label_A22A:; return;
label_A22B:; return;
label_A22D:; return;
label_A22E:; return;
label_A22F:; return;
label_A231:; return;
label_A233:; return;
label_A234:; return;
label_A235:; return;
label_A237:; return;
label_A238:; return;
label_A239:; return;
label_A23B:; return;
label_A23C:; return;
label_A23F:; return;
label_A242:; return;
label_A243:; return;
label_A246:; return;
label_A248:; return;
label_A24A:; return;
label_A24D:; return;
label_A250:; return;
label_A251:; return;
label_A254:; return;
label_A256:; return;
label_A258:; return;
label_A25B:; return;
label_A25D:; return;
label_A25E:; return;
label_A261:; return;
label_A263:; return;
label_A264:; return;
label_A265:; return;
label_A267:; return;
label_A268:; return;
label_A26B:; return;
label_A26D:; return;
label_A26E:; return;
label_A26F:; return;
label_A271:; return;
label_A272:; return;
label_A275:; return;
label_A277:; return;
label_A278:; return;
label_A279:; return;
label_A27B:; return;
label_A27C:; return;
label_A27F:; return;
label_A281:; return;
label_A283:; return;
label_A285:; return;
label_A287:; return;
label_A289:; return;
label_A28A:; return;
label_A28B:; return;
label_A28D:; return;
label_A28E:; return;
label_A290:; return;
label_A293:; return;
label_A295:; return;
label_A297:; return;
label_A298:; return;
label_A299:; return;
label_A29B:; return;
label_A29C:; return;
label_A29E:; return;
label_A2A0:; return;
label_A2A1:; return;
label_A2A3:; return;
label_A2A5:; return;
label_A2A6:; return;
label_A2A7:; return;
label_A2A9:; return;
label_A2AA:; return;
label_A2AC:; return;
label_A2AD:; return;
label_A2AF:; return;
label_A2B1:; return;
label_A2B3:; return;
label_A2B4:; return;
label_A2B5:; return;
label_A2B7:; return;
label_A2B8:; return;
label_A2BA:; return;
label_A2BC:; return;
label_A2BE:; return;
label_A2BF:; return;
label_A2C1:; return;
label_A2C2:; return;
label_A2C3:; return;
label_A2C5:; return;
label_A2C6:; return;
label_A2C8:; return;
label_A2C9:; return;
label_A2CC:; return;
label_A2CD:; return;
label_A2CF:; return;
label_A2D0:; return;
label_A2D1:; return;
label_A2D3:; return;
label_A2D4:; return;
label_A2D5:; return;
label_A2D7:; return;
label_A2D9:; return;
label_A2DA:; return;
label_A2DB:; return;
label_A2DD:; return;
label_A2DE:; return;
label_A2DF:; return;
label_A2E1:; return;
label_A2E2:; return;
label_A2E5:; return;
label_A2E7:; return;
label_A2E9:; return;
label_A2EB:; return;
label_A2EC:; return;
label_A2ED:; return;
label_A2EF:; return;
label_A2F0:; return;
label_A2F1:; return;
label_A2F3:; return;
label_A2F4:; return;
label_A2F5:; return;
label_A2F8:; return;
label_A2F9:; return;
label_A2FB:; return;
label_A2FD:; return;
label_A2FE:; return;
label_A301:; return;
label_A302:; return;
label_A303:; return;
label_A306:; return;
label_A307:; return;
label_A309:; return;
label_A30B:; return;
label_A30C:; return;
label_A30E:; return;
label_A311:; return;
label_A314:; return;
label_A315:; return;
label_A317:; return;
label_A319:; return;
label_A31A:; return;
label_A31B:; return;
label_A31D:; return;
label_A31E:; return;
label_A31F:; return;
label_A321:; return;
label_A322:; return;
label_A324:; return;
label_A326:; return;
label_A327:; return;
label_A329:; return;
label_A32B:; return;
label_A32C:; return;
label_A32D:; return;
label_A32F:; return;
label_A330:; return;
label_A331:; return;
label_A333:; return;
label_A334:; return;
label_A336:; return;
label_A338:; return;
label_A339:; return;
label_A33B:; return;
label_A33D:; return;
label_A33F:; return;
label_A341:; return;
label_A342:; return;
label_A343:; return;
label_A345:; return;
label_A346:; return;
label_A347:; return;
label_A349:; return;
label_A34B:; return;
label_A34D:; return;
label_A34F:; return;
label_A350:; return;
label_A351:; return;
label_A353:; return;
label_A354:; return;
label_A356:; return;
label_A358:; return;
label_A35A:; return;
label_A35B:; return;
label_A35D:; return;
label_A35E:; return;
label_A35F:; return;
label_A361:; return;
label_A362:; return;
label_A364:; return;
label_A365:; return;
label_A367:; return;
label_A369:; return;
label_A36B:; return;
label_A36C:; return;
label_A36D:; return;
label_A36F:; return;
label_A370:; return;
label_A372:; return;
label_A374:; return;
label_A375:; return;
label_A377:; return;
label_A379:; return;
label_A37A:; return;
label_A37B:; return;
label_A37D:; return;
label_A37E:; return;
label_A380:; return;
label_A382:; return;
label_A383:; return;
label_A385:; return;
label_A387:; return;
label_A388:; return;
label_A389:; return;
label_A38B:; return;
label_A38C:; return;
label_A38F:; return;
label_A391:; return;
label_A392:; return;
label_A393:; return;
label_A395:; return;
label_A396:; return;
label_A399:; return;
label_A39B:; return;
label_A39D:; return;
label_A39F:; return;
label_A3A0:; return;
label_A3A1:; return;
label_A3A3:; return;
label_A3A4:; return;
label_A3A7:; return;
label_A3A9:; return;
label_A3AB:; return;
label_A3AD:; return;
label_A3AE:; return;
label_A3AF:; return;
label_A3B1:; return;
label_A3B2:; return;
label_A3B4:; return;
label_A3B6:; return;
label_A3B9:; return;
label_A3BB:; return;
label_A3BC:; return;
label_A3BD:; return;
label_A3BF:; return;
label_A3C0:; return;
label_A3C2:; return;
label_A3C4:; return;
label_A3C7:; return;
label_A3CA:; return;
label_A3CB:; return;
label_A3CE:; return;
label_A3CF:; return;
label_A3D0:; return;
label_A3D2:; return;
label_A3D5:; return;
label_A3D8:; return;
label_A3D9:; return;
label_A3DC:; return;
label_A3DD:; return;
label_A3E0:; return;
label_A3E3:; return;
label_A3E6:; return;
label_A3E7:; return;
label_A3EA:; return;
label_A3EC:; return;
label_A3ED:; return;
label_A3EF:; return;
label_A3F1:; return;
label_A3F4:; return;
label_A3F5:; return;
label_A3F8:; return;
label_A3FA:; return;
label_A3FC:; return;
label_A3FF:; return;
label_A400:; return;
label_A403:; return;
label_A404:; return;
label_A407:; return;
label_A409:; return;
label_A40B:; return;
label_A40D:; return;
label_A40F:; return;
label_A411:; return;
label_A412:; return;
label_A415:; return;
label_A416:; return;
label_A419:; return;
label_A41B:; return;
label_A41D:; return;
label_A41F:; return;
label_A420:; return;
label_A423:; return;
label_A424:; return;
label_A427:; return;
label_A429:; return;
label_A42A:; return;
label_A42D:; return;
label_A42E:; return;
label_A431:; return;
label_A433:; return;
label_A435:; return;
label_A437:; return;
label_A439:; return;
label_A43B:; return;
label_A43D:; return;
label_A43F:; return;
label_A441:; return;
label_A442:; return;
label_A443:; return;
label_A445:; return;
label_A446:; return;
label_A448:; return;
label_A449:; return;
label_A44B:; return;
label_A44D:; return;
label_A44F:; return;
label_A451:; return;
label_A453:; return;
label_A454:; return;
label_A455:; return;
label_A457:; return;
label_A458:; return;
label_A45A:; return;
label_A45C:; return;
label_A45D:; return;
label_A45F:; return;
label_A460:; return;
label_A462:; return;
label_A463:; return;
label_A465:; return;
label_A466:; return;
label_A467:; return;
label_A469:; return;
label_A46A:; return;
label_A46C:; return;
label_A46D:; return;
label_A470:; return;
label_A472:; return;
label_A474:; return;
label_A475:; return;
label_A477:; return;
label_A478:; return;
label_A479:; return;
label_A47B:; return;
label_A47C:; return;
label_A47E:; return;
label_A480:; return;
label_A482:; return;
label_A483:; return;
label_A485:; return;
label_A486:; return;
label_A487:; return;
label_A489:; return;
label_A48A:; return;
label_A48C:; return;
label_A48D:; return;
label_A48F:; return;
label_A491:; return;
label_A493:; return;
label_A494:; return;
label_A495:; return;
label_A497:; return;
label_A498:; return;
label_A49A:; return;
label_A49B:; return;
label_A49D:; return;
label_A49F:; return;
label_A4A1:; return;
label_A4A3:; return;
label_A4A5:; return;
label_A4A6:; return;
label_A4A7:; return;
label_A4A9:; return;
label_A4AA:; return;
label_A4AC:; return;
label_A4AD:; return;
label_A4AF:; return;
label_A4B1:; return;
label_A4B3:; return;
label_A4B5:; return;
label_A4B7:; return;
label_A4B8:; return;
label_A4B9:; return;
label_A4BB:; return;
label_A4BC:; return;
label_A4BE:; return;
label_A4BF:; return;
label_A4C1:; return;
label_A4C3:; return;
label_A4C5:; return;
label_A4C7:; return;
label_A4C9:; return;
label_A4CB:; return;
label_A4CD:; return;
label_A4CF:; return;
label_A4D1:; return;
label_A4D2:; return;
label_A4D3:; return;
label_A4D5:; return;
label_A4D6:; return;
label_A4D8:; return;
label_A4DA:; return;
label_A4DB:; return;
label_A4DD:; return;
label_A4DF:; return;
label_A4E1:; return;
label_A4E3:; return;
label_A4E5:; return;
label_A4E7:; return;
label_A4E9:; return;
label_A4EB:; return;
label_A4EC:; return;
label_A4ED:; return;
label_A4EF:; return;
label_A4F0:; return;
label_A4F2:; return;
label_A4F4:; return;
label_A4F7:; return;
label_A4FA:; return;
label_A4FC:; return;
label_A4FD:; return;
label_A4FE:; return;
label_A501:; return;
label_A502:; return;
label_A504:; return;
label_A506:; return;
label_A509:; return;
label_A50C:; return;
label_A50F:; return;
label_A510:; return;
label_A512:; return;
label_A515:; return;
label_A517:; return;
label_A519:; return;
label_A51B:; return;
label_A51D:; return;
label_A51F:; return;
label_A522:; return;
label_A523:; return;
label_A525:; return;
label_A527:; return;
label_A529:; return;
label_A52A:; return;
label_A52B:; return;
label_A52D:; return;
label_A52E:; return;
label_A530:; return;
label_A531:; return;
label_A533:; return;
label_A535:; return;
label_A537:; return;
label_A539:; return;
label_A53C:; return;
label_A53E:; return;
label_A541:; return;
label_A543:; return;
label_A544:; return;
label_A545:; return;
label_A547:; return;
label_A548:; return;
label_A54A:; return;
label_A54D:; return;
label_A54E:; return;
label_A550:; return;
label_A551:; return;
label_A552:; return;
label_A554:; return;
label_A556:; return;
label_A558:; return;
label_A55A:; return;
label_A55D:; return;
label_A55F:; return;
label_A562:; return;
label_A564:; return;
label_A565:; return;
label_A567:; return;
label_A56A:; return;
label_A56D:; return;
label_A56F:; return;
label_A571:; return;
label_A573:; return;
label_A574:; return;
label_A576:; return;
label_A578:; return;
label_A57B:; return;
label_A57C:; return;
label_A57E:; return;
label_A580:; return;
label_A582:; return;
label_A584:; return;
label_A586:; return;
label_A588:; return;
label_A58A:; return;
label_A58C:; return;
label_A58F:; return;
label_A591:; return;
label_A594:; return;
label_A596:; return;
label_A597:; return;
label_A599:; return;
label_A59B:; return;
label_A59D:; return;
label_A59F:; return;
label_A5A1:; return;
label_A5A2:; return;
label_A5A3:; return;
label_A5A5:; return;
label_A5A6:; return;
label_A5A9:; return;
label_A5AB:; return;
label_A5AD:; return;
label_A5AF:; return;
label_A5B2:; return;
label_A5B5:; return;
label_A5B7:; return;
label_A5B9:; return;
label_A5BB:; return;
label_A5BC:; return;
label_A5BD:; return;
label_A5BF:; return;
label_A5C0:; return;
label_A5C2:; return;
label_A5C3:; return;
label_A5C5:; return;
label_A5C7:; return;
}

void func_A977_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A977_b13");
#endif
label_A977:;
    /* $A977: 8E */ nes_instruction_boundary(0xA977, 4); nes_write(0x8E70, g_cpu.X);
label_A97A:;
    /* $A97A: 82 */ nes_instruction_boundary(0xA97A, 2); /* NOP */
label_A97C:;
    /* $A97C: 94 */ nes_instruction_boundary(0xA97C, 4); nes_write((0x8E + g_cpu.X) & 0xFF, g_cpu.Y);
label_A97E:;
    /* $A97E: A6 */ nes_instruction_boundary(0xA97E, 3); g_cpu.X = nes_read(0x8E); FLAG_NZ(g_cpu.X);
label_A980:;
    /* $A980: B8 */ nes_instruction_boundary(0xA980, 2); g_cpu.V = 0;
label_A981:;
    /* $A981: 8E */ nes_instruction_boundary(0xA981, 4); nes_write(0x8ECA, g_cpu.X);
label_A984:;
    /* $A984: DC */ nes_instruction_boundary(0xA984, 4); (void)nes_read((0xEE8E + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A987:;
    /* $A987: 8E */ nes_instruction_boundary(0xA987, 4); nes_write(0x8F00, g_cpu.X);
label_A98A:;
    /* $A98A: 12 */ nes_instruction_boundary(0xA98A, 2); /* ILLEGAL $12 — skip 1 */
label_A98B:;
    /* $A98B: 8F */ nes_instruction_boundary(0xA98B, 4); nes_write(0x8F24, g_cpu.A & g_cpu.X); /* SAX */
label_A98E:;
    /* $A98E: 36 */ nes_instruction_boundary(0xA98E, 6); { uint16_t a=(0x8F + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A990:;
    /* $A990: 48 */ nes_instruction_boundary(0xA990, 3); g_ram[0x100 + g_cpu.S] = g_cpu.A; g_cpu.S--;
label_A991:;
    /* $A991: 8F */ nes_instruction_boundary(0xA991, 4); nes_write(0x8F5A, g_cpu.A & g_cpu.X); /* SAX */
label_A994:;
    /* $A994: 6C */ nes_instruction_boundary(0xA994, 5); { uint16_t _jt = nes_read16_jmpbug(0x7E8F); nes_cpu_instruction_boundary(_jt, 2); call_by_address_tail(_jt, -1); return; }
}

void func_80BE_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_80BE_b13");
#endif
label_80BE:;
    /* $80BE: 6A */ nes_instruction_boundary(0x80BE, 2); { uint8_t c=g_cpu.C; g_cpu.C=g_cpu.A&1; g_cpu.A=((g_cpu.A>>1)|(c<<7))&0xFF; FLAG_NZ(g_cpu.A); }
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

void func_8082_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8082_b13");
#endif
label_8082:;
    /* $8082: 6C */ nes_instruction_boundary(0x8082, 5); { uint16_t _jt = nes_read16_jmpbug(0x0486); nes_cpu_instruction_boundary(_jt, 2); call_by_address_tail(_jt, -1); return; }
}

void func_8086_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8086_b13");
#endif
label_8086:;
    /* $8086: 04 */ nes_instruction_boundary(0x8086, 3); (void)nes_read(0x86); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8088:;
    /* $8088: 0E */ nes_instruction_boundary(0x8088, 6); { uint16_t a=0x0E86; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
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

void func_8698_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8698_b13");
#endif
label_8698:;
    /* $8698: A2 */ nes_instruction_boundary(0x8698, 2); g_cpu.X = 0x81; FLAG_NZ(g_cpu.X);
label_869A:;
    /* $869A: C4 */ nes_instruction_boundary(0x869A, 3); { uint8_t m=nes_read(0x87); int r=g_cpu.Y-m; g_cpu.C=(g_cpu.Y>=m)?1:0; FLAG_NZ(r&0xFF); }
label_869C:;
    /* $869C: CE */ nes_instruction_boundary(0x869C, 6); { uint16_t a=0xD887; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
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

void func_80DA_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_80DA_b13");
#endif
label_80DA:;
    /* $80DA: E2 */ nes_instruction_boundary(0x80DA, 2); /* NOP */
label_80DC:;
    /* $80DC: EC */ nes_instruction_boundary(0x80DC, 4); { uint8_t m=nes_read(0xF685); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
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

void func_9E2F_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9E2F_b13");
#endif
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

void func_8067_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8067_b13");
#endif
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

void func_A067_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A067_b13");
#endif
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
    /* $A0C6: 90 */ nes_instruction_boundary(0xA0C6, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0050), 13); return; }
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

void func_A996_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A996_b13");
#endif
label_A996:;
    /* $A996: 7E */ nes_instruction_boundary(0xA996, 7); { uint16_t a=(0x908F + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A999:;
    /* $A999: 8F */ nes_instruction_boundary(0xA999, 4); nes_write(0x8FA2, g_cpu.A & g_cpu.X); /* SAX */
label_A99C:;
    /* $A99C: B4 */ nes_instruction_boundary(0xA99C, 4); g_cpu.Y = nes_read((0x8F + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.Y);
label_A99E:;
    /* $A99E: C6 */ nes_instruction_boundary(0xA99E, 5); { uint16_t a=0x8F; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A9A0:;
    /* $A9A0: D8 */ nes_instruction_boundary(0xA9A0, 2); g_cpu.D = 0;
label_A9A1:;
    /* $A9A1: 8F */ nes_instruction_boundary(0xA9A1, 4); nes_write(0x8FEA, g_cpu.A & g_cpu.X); /* SAX */
label_A9A4:;
    /* $A9A4: FC */ nes_instruction_boundary(0xA9A4, 4); (void)nes_read((0x0E8F + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A9A7:;
    /* $A9A7: 90 */ nes_instruction_boundary(0xA9A7, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A9C9; }
label_A9A9:;
    /* $A9A9: 90 */ nes_instruction_boundary(0xA9A9, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x09DD), 13); return; }
label_A9AB:;
    /* $A9AB: 90 */ nes_instruction_boundary(0xA9AB, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A9F1; }
label_A9AD:;
    /* $A9AD: 90 */ nes_instruction_boundary(0xA9AD, 2); if (!g_cpu.C) { maybe_trigger_vblank(2); goto label_AA05; }
label_A9AF:;
    /* $A9AF: 90 */ nes_instruction_boundary(0xA9AF, 2); if (!g_cpu.C) { maybe_trigger_vblank(2); goto label_AA19; }
label_A9B1:;
    /* $A9B1: 90 */ nes_instruction_boundary(0xA9B1, 2); if (!g_cpu.C) { maybe_trigger_vblank(2); goto label_AA2D; }
label_A9B3:;
    /* $A9B3: 90 */ nes_instruction_boundary(0xA9B3, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0941), 13); return; }
label_A9B5:;
    /* $A9B5: 90 */ nes_instruction_boundary(0xA9B5, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0955), 13); return; }
label_A9B7:;
    /* $A9B7: 90 */ nes_instruction_boundary(0xA9B7, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0969), 13); return; }
label_A9B9:;
    /* $A9B9: 90 */ nes_instruction_boundary(0xA9B9, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x094B), 13); return; }
label_A9BB:;
    /* $A9BB: 92 */ nes_instruction_boundary(0xA9BB, 2); /* ILLEGAL $92 — skip 1 */
label_A9BC:;
    /* $A9BC: A2 */ nes_instruction_boundary(0xA9BC, 2); g_cpu.X = 0x92; FLAG_NZ(g_cpu.X);
label_A9BE:;
    /* $A9BE: B4 */ nes_instruction_boundary(0xA9BE, 4); g_cpu.Y = nes_read((0x92 + g_cpu.X) & 0xFF); FLAG_NZ(g_cpu.Y);
label_A9C0:;
    /* $A9C0: C6 */ nes_instruction_boundary(0xA9C0, 5); { uint16_t a=0x92; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A9C2:;
    /* $A9C2: D8 */ nes_instruction_boundary(0xA9C2, 2); g_cpu.D = 0;
label_A9C3:;
    /* $A9C3: 92 */ nes_instruction_boundary(0xA9C3, 2); /* ILLEGAL $92 — skip 1 */
label_A9C4:;
    /* $A9C4: EA */ nes_instruction_boundary(0xA9C4, 2); /* NOP */
label_A9C5:;
    /* $A9C5: 92 */ nes_instruction_boundary(0xA9C5, 2); /* ILLEGAL $92 — skip 1 */
label_A9C6:;
    /* $A9C6: FC */ nes_instruction_boundary(0xA9C6, 4); (void)nes_read((0x0E92 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A9C9:;
    /* $A9C9: 93 */ nes_instruction_boundary(0xA9C9, 6); /* ILLEGAL $93 — skip 2 */
label_A9CB:;
    /* $A9CB: 92 */ nes_instruction_boundary(0xA9CB, 2); /* ILLEGAL $92 — skip 1 */
label_A9CC:;
    /* $A9CC: 56 */ nes_instruction_boundary(0xA9CC, 6); { uint16_t a=(0x92 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_A9CE:;
    /* $A9CE: 68 */ nes_instruction_boundary(0xA9CE, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A9CF:;
    /* $A9CF: 92 */ nes_instruction_boundary(0xA9CF, 2); /* ILLEGAL $92 — skip 1 */
label_A9D0:;
    /* $A9D0: 68 */ nes_instruction_boundary(0xA9D0, 4); g_cpu.S++; g_cpu.A = g_ram[0x100 + g_cpu.S]; FLAG_NZ(g_cpu.A);
label_A9D1:;
    /* $A9D1: 92 */ nes_instruction_boundary(0xA9D1, 2); /* ILLEGAL $92 — skip 1 */
label_A9D2:;
    /* $A9D2: 7E */ nes_instruction_boundary(0xA9D2, 7); { uint16_t a=(0x7E92 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A9D5:;
    /* $A9D5: 92 */ nes_instruction_boundary(0xA9D5, 2); /* ILLEGAL $92 — skip 1 */
label_A9D6:;
    /* $A9D6: 62 */ nes_instruction_boundary(0xA9D6, 2); /* ILLEGAL $62 — skip 1 */
label_A9D7:;
    /* $A9D7: 8D */ nes_instruction_boundary(0xA9D7, 4); nes_write(0x8D74, g_cpu.A);
label_A9DA:;
    /* $A9DA: C2 */ nes_instruction_boundary(0xA9DA, 2); /* NOP */
label_A9DC:;
    /* $A9DC: D4 */ nes_instruction_boundary(0xA9DC, 4); (void)nes_read((0x90 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A9DE:;
    /* $A9DE: E6 */ nes_instruction_boundary(0xA9DE, 5); { uint16_t a=0x90; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A9E0:;
    /* $A9E0: F8 */ nes_instruction_boundary(0xA9E0, 2); g_cpu.D = 1;
label_A9E1:;
    /* $A9E1: 90 */ nes_instruction_boundary(0xA9E1, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A9ED; }
label_A9E3:;
    /* $A9E3: 91 */ nes_instruction_boundary(0xA9E3, 6); nes_write((nes_read16zp(0x24) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_A9E5:;
    /* $A9E5: 91 */ nes_instruction_boundary(0xA9E5, 6); nes_write((nes_read16zp(0x3E) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_A9E7:;
    /* $A9E7: 91 */ nes_instruction_boundary(0xA9E7, 6); nes_write((nes_read16zp(0x60) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_A9E9:;
    /* $A9E9: 91 */ nes_instruction_boundary(0xA9E9, 6); nes_write((nes_read16zp(0x82) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_A9EB:;
    /* $A9EB: 91 */ nes_instruction_boundary(0xA9EB, 6); nes_write((nes_read16zp(0xA4) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_A9ED:;
    /* $A9ED: 91 */ nes_instruction_boundary(0xA9ED, 6); nes_write((nes_read16zp(0xC6) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_A9EF:;
    /* $A9EF: 91 */ nes_instruction_boundary(0xA9EF, 6); nes_write((nes_read16zp(0xE8) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_A9F1:;
    /* $A9F1: 91 */ nes_instruction_boundary(0xA9F1, 6); nes_write((nes_read16zp(0x0A) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_A9F3:;
    /* $A9F3: 92 */ nes_instruction_boundary(0xA9F3, 2); /* ILLEGAL $92 — skip 1 */
label_A9F4:;
    /* $A9F4: 2E */ nes_instruction_boundary(0xA9F4, 6); { uint16_t a=0x1C92; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A9F7:;
    /* $A9F7: 92 */ nes_instruction_boundary(0xA9F7, 2); /* ILLEGAL $92 — skip 1 */
label_A9F8:;
    /* $A9F8: 40 */ nes_instruction_boundary(0xA9F8, 6); /* RTI */ g_rti_source = 0xA9F8; g_rti_bank = 13; g_cpu.S++; { uint8_t p=g_ram[0x100+g_cpu.S]; g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1; g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
    g_cpu.S++; { uint8_t _rti_lo = g_ram[0x100+g_cpu.S];
    g_cpu.S++; uint8_t _rti_hi = g_ram[0x100+g_cpu.S];
    g_rti_target = (_rti_hi << 8) | _rti_lo; }
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_A9F9:;
    /* $A9F9: 92 */ nes_instruction_boundary(0xA9F9, 2); /* ILLEGAL $92 — skip 1 */
label_A9FA:;
    /* $A9FA: 96 */ nes_instruction_boundary(0xA9FA, 4); nes_write((0x04 + g_cpu.Y) & 0xFF, g_cpu.X);
label_A9FC:;
    /* $A9FC: F0 */ nes_instruction_boundary(0xA9FC, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x09FD), 13); return; }
label_A9FE:;
    /* $A9FE: 46 */ nes_instruction_boundary(0xA9FE, 5); { uint16_t a=0x01; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_AA00:;
    /* $AA00: E8 */ nes_instruction_boundary(0xAA00, 2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_AA01:;
    /* $AA01: FF */ nes_instruction_boundary(0xAA01, 7); { uint16_t a=(0xC146 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_AA04:;
    /* $AA04: 00 */ nes_instruction_boundary(0xAA04, 7); nes_brk_executed(0xAA04); return;
label_AA05:;
    /* $AA05: F7 */ nes_instruction_boundary(0xAA05, 6); { uint16_t a=(0x20 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_AA07:;
    /* $AA07: 40 */ nes_instruction_boundary(0xAA07, 6); /* RTI */ g_rti_source = 0xAA07; g_rti_bank = 13; g_cpu.S++; { uint8_t p=g_ram[0x100+g_cpu.S]; g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1; g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
    g_cpu.S++; { uint8_t _rti_lo = g_ram[0x100+g_cpu.S];
    g_cpu.S++; uint8_t _rti_hi = g_ram[0x100+g_cpu.S];
    g_rti_target = (_rti_hi << 8) | _rti_lo; }
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_AA08:;
    /* $AA08: F8 */ nes_instruction_boundary(0xAA08, 2); g_cpu.D = 1;
label_AA09:;
    /* $AA09: F7 */ nes_instruction_boundary(0xAA09, 6); { uint16_t a=(0x24 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_AA0B:;
    /* $AA0B: 40 */ nes_instruction_boundary(0xAA0B, 6); /* RTI */ g_rti_source = 0xAA0B; g_rti_bank = 13; g_cpu.S++; { uint8_t p=g_ram[0x100+g_cpu.S]; g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1; g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
    g_cpu.S++; { uint8_t _rti_lo = g_ram[0x100+g_cpu.S];
    g_cpu.S++; uint8_t _rti_hi = g_ram[0x100+g_cpu.S];
    g_rti_target = (_rti_hi << 8) | _rti_lo; }
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_AA0C:;
    /* $AA0C: 96 */ nes_instruction_boundary(0xAA0C, 4); nes_write((0x04 + g_cpu.Y) & 0xFF, g_cpu.X);
label_AA0E:;
    /* $AA0E: 08 */ nes_instruction_boundary(0xAA0E, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_AA0F:;
    /* $AA0F: FF */ nes_instruction_boundary(0xAA0F, 7); { uint16_t a=(0x4146 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_AA12:;
    /* $AA12: 10 */ nes_instruction_boundary(0xAA12, 2); if (!g_cpu.N) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0A13), 13); return; }
label_AA14:;
    /* $AA14: 46 */ nes_instruction_boundary(0xAA14, 5); { uint16_t a=0x81; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_AA16:;
    /* $AA16: F8 */ nes_instruction_boundary(0xAA16, 2); g_cpu.D = 1;
label_AA17:;
    /* $AA17: F7 */ nes_instruction_boundary(0xAA17, 6); { uint16_t a=(0x20 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_AA19:;
    /* $AA19: 00 */ nes_instruction_boundary(0xAA19, 7); nes_brk_executed(0xAA19); return;
label_AA1A:;
    /* $AA1A: 00 */ nes_instruction_boundary(0xAA1A, 7); nes_brk_executed(0xAA1A); return;
label_AA1B:;
    /* $AA1B: F7 */ nes_instruction_boundary(0xAA1B, 6); { uint16_t a=(0x24 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_AA1D:;
    /* $AA1D: 00 */ nes_instruction_boundary(0xAA1D, 7); nes_brk_executed(0xAA1D); return;
label_AA1E:;
    /* $AA1E: 96 */ nes_instruction_boundary(0xAA1E, 4); nes_write((0x04 + g_cpu.Y) & 0xFF, g_cpu.X);
label_AA20:;
    /* $AA20: 00 */ nes_instruction_boundary(0xAA20, 7); nes_brk_executed(0xAA20); return;
label_AA21:;
    /* $AA21: F7 */ nes_instruction_boundary(0xAA21, 6); { uint16_t a=(0x20 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_AA23:;
    /* $AA23: 40 */ nes_instruction_boundary(0xAA23, 6); /* RTI */ g_rti_source = 0xAA23; g_rti_bank = 13; g_cpu.S++; { uint8_t p=g_ram[0x100+g_cpu.S]; g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1; g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
    g_cpu.S++; { uint8_t _rti_lo = g_ram[0x100+g_cpu.S];
    g_cpu.S++; uint8_t _rti_hi = g_ram[0x100+g_cpu.S];
    g_rti_target = (_rti_hi << 8) | _rti_lo; }
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_AA24:;
    /* $AA24: F8 */ nes_instruction_boundary(0xAA24, 2); g_cpu.D = 1;
label_AA25:;
    /* $AA25: F7 */ nes_instruction_boundary(0xAA25, 6); { uint16_t a=(0x24 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_AA27:;
    /* $AA27: 40 */ nes_instruction_boundary(0xAA27, 6); /* RTI */ g_rti_source = 0xAA27; g_rti_bank = 13; g_cpu.S++; { uint8_t p=g_ram[0x100+g_cpu.S]; g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1; g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
    g_cpu.S++; { uint8_t _rti_lo = g_ram[0x100+g_cpu.S];
    g_cpu.S++; uint8_t _rti_hi = g_ram[0x100+g_cpu.S];
    g_rti_target = (_rti_hi << 8) | _rti_lo; }
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_AA28:;
    /* $AA28: F0 */ nes_instruction_boundary(0xAA28, 2); if (g_cpu.Z) {
    nes_instruction_boundary(0xAA1D, 1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_AA1D;
    }
label_AA2A:;
    /* $AA2A: 46 */ nes_instruction_boundary(0xAA2A, 5); { uint16_t a=0x81; uint8_t v=nes_read(a); g_cpu.C=v&1; v>>=1; nes_write(a,v); FLAG_NZ(v); }
label_AA2C:;
    /* $AA2C: E8 */ nes_instruction_boundary(0xAA2C, 2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_AA2D:;
    /* $AA2D: F3 */ nes_instruction_boundary(0xAA2D, 8); { uint16_t a=(nes_read16zp(0x46) + g_cpu.Y) & 0xFFFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_AA2F:;
    /* $AA2F: 41 */ nes_instruction_boundary(0xAA2F, 6); g_cpu.A ^= nes_read(nes_read16zp((0x96 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_AA31:;
    /* $AA31: 04 */ nes_instruction_boundary(0xAA31, 3); (void)nes_read(0xF8); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AA33:;
    /* $AA33: F7 */ nes_instruction_boundary(0xAA33, 6); { uint16_t a=(0x20 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_AA35:;
    /* $AA35: 00 */ nes_instruction_boundary(0xAA35, 7); nes_brk_executed(0xAA35); return;
label_AA36:; return;
label_AA37:; return;
label_AA39:; return;
label_AA3A:; return;
label_AA3B:; return;
label_AA3D:; return;
label_AA3F:; return;
label_AA41:; return;
label_AA43:; return;
label_AA45:; return;
label_AA47:; return;
label_AA48:; return;
label_AA49:; return;
label_AA4B:; return;
label_AA4C:; return;
label_AA4F:; return;
label_AA51:; return;
label_AA54:; return;
label_AA56:; return;
label_AA57:; return;
label_AA59:; return;
label_AA5A:; return;
label_AA5B:; return;
label_AA5D:; return;
label_AA5E:; return;
label_AA61:; return;
label_AA63:; return;
label_AA66:; return;
label_AA68:; return;
label_AA69:; return;
label_AA6B:; return;
label_AA6C:; return;
label_AA6D:; return;
label_AA6F:; return;
label_AA70:; return;
label_AA73:; return;
label_AA75:; return;
label_AA77:; return;
label_AA79:; return;
label_AA7B:; return;
label_AA7D:; return;
label_AA7E:; return;
label_AA7F:; return;
label_AA81:; return;
label_AA82:; return;
label_AA85:; return;
label_AA87:; return;
label_AA89:; return;
label_AA8B:; return;
label_AA8D:; return;
label_AA8F:; return;
label_AA91:; return;
label_AA93:; return;
label_AA95:; return;
label_AA97:; return;
label_AA98:; return;
label_AA99:; return;
label_AA9B:; return;
label_AA9C:; return;
label_AA9E:; return;
label_AAA1:; return;
label_AAA3:; return;
label_AAA5:; return;
label_AAA7:; return;
label_AAA9:; return;
label_AAAA:; return;
label_AAAB:; return;
label_AAAD:; return;
label_AAAE:; return;
label_AAB0:; return;
label_AAB3:; return;
label_AAB5:; return;
label_AAB7:; return;
label_AAB9:; return;
label_AABB:; return;
label_AABC:; return;
label_AABD:; return;
label_AABF:; return;
label_AAC0:; return;
label_AAC2:; return;
label_AAC5:; return;
label_AAC7:; return;
label_AAC9:; return;
label_AACB:; return;
label_AACD:; return;
label_AACE:; return;
label_AACF:; return;
label_AAD1:; return;
label_AAD2:; return;
label_AAD4:; return;
label_AAD7:; return;
label_AAD9:; return;
label_AADB:; return;
label_AADD:; return;
label_AADF:; return;
label_AAE0:; return;
label_AAE1:; return;
label_AAE3:; return;
label_AAE4:; return;
label_AAE6:; return;
label_AAE9:; return;
label_AAEB:; return;
label_AAED:; return;
label_AAEF:; return;
label_AAF1:; return;
label_AAF2:; return;
label_AAF3:; return;
label_AAF5:; return;
label_AAF6:; return;
label_AAF8:; return;
label_AAFB:; return;
label_AAFD:; return;
label_AAFE:; return;
label_AAFF:; return;
label_AB01:; return;
label_AB03:; return;
label_AB04:; return;
label_AB06:; return;
label_AB07:; return;
label_AB08:; return;
label_AB0A:; return;
label_AB0C:; return;
label_AB0D:; return;
label_AB0F:; return;
label_AB10:; return;
label_AB11:; return;
label_AB13:; return;
label_AB15:; return;
label_AB16:; return;
label_AB19:; return;
label_AB1A:; return;
label_AB1B:; return;
label_AB1D:; return;
label_AB1F:; return;
label_AB20:; return;
label_AB21:; return;
label_AB23:; return;
label_AB24:; return;
label_AB27:; return;
label_AB29:; return;
label_AB2A:; return;
label_AB2B:; return;
label_AB2D:; return;
label_AB2F:; return;
label_AB31:; return;
label_AB32:; return;
label_AB33:; return;
label_AB35:; return;
label_AB36:; return;
label_AB38:; return;
label_AB39:; return;
label_AB3B:; return;
label_AB3C:; return;
label_AB3D:; return;
label_AB3F:; return;
label_AB41:; return;
label_AB43:; return;
label_AB44:; return;
label_AB45:; return;
label_AB47:; return;
label_AB48:; return;
label_AB4B:; return;
label_AB4D:; return;
label_AB4E:; return;
label_AB4F:; return;
label_AB51:; return;
label_AB53:; return;
label_AB55:; return;
label_AB56:; return;
label_AB57:; return;
label_AB59:; return;
label_AB5A:; return;
label_AB5D:; return;
label_AB5F:; return;
label_AB60:; return;
label_AB61:; return;
label_AB63:; return;
label_AB65:; return;
label_AB67:; return;
label_AB68:; return;
label_AB69:; return;
label_AB6B:; return;
label_AB6C:; return;
label_AB6D:; return;
label_AB6F:; return;
label_AB70:; return;
label_AB73:; return;
label_AB75:; return;
label_AB76:; return;
label_AB77:; return;
label_AB79:; return;
label_AB7B:; return;
label_AB7D:; return;
label_AB7E:; return;
label_AB7F:; return;
label_AB81:; return;
label_AB82:; return;
label_AB83:; return;
label_AB85:; return;
label_AB86:; return;
label_AB88:; return;
label_AB89:; return;
label_AB8B:; return;
label_AB8C:; return;
label_AB8D:; return;
label_AB8F:; return;
label_AB91:; return;
label_AB93:; return;
label_AB94:; return;
label_AB95:; return;
label_AB97:; return;
label_AB98:; return;
label_AB99:; return;
label_AB9B:; return;
label_AB9C:; return;
label_AB9F:; return;
label_ABA1:; return;
label_ABA2:; return;
label_ABA3:; return;
label_ABA5:; return;
label_ABA7:; return;
label_ABA9:; return;
label_ABAA:; return;
label_ABAB:; return;
label_ABAD:; return;
label_ABAE:; return;
label_ABAF:; return;
label_ABB1:; return;
label_ABB2:; return;
label_ABB5:; return;
label_ABB7:; return;
label_ABB8:; return;
label_ABB9:; return;
label_ABBB:; return;
label_ABBD:; return;
label_ABC0:; return;
label_ABC1:; return;
label_ABC4:; return;
label_ABC5:; return;
label_ABC7:; return;
label_ABC9:; return;
label_ABCB:; return;
label_ABCD:; return;
label_ABCF:; return;
label_ABD2:; return;
label_ABD3:; return;
label_ABD6:; return;
label_ABD9:; return;
label_ABDB:; return;
label_ABDD:; return;
label_ABDF:; return;
label_ABE1:; return;
label_ABE3:; return;
label_ABE4:; return;
label_ABE6:; return;
label_ABE7:; return;
label_ABE9:; return;
label_ABEB:; return;
label_ABED:; return;
label_ABEF:; return;
label_ABF1:; return;
label_ABF2:; return;
label_ABF4:; return;
label_ABF5:; return;
label_ABF7:; return;
label_ABF9:; return;
label_ABFB:; return;
label_ABFD:; return;
label_ABFF:; return;
label_AC00:; return;
label_AC01:; return;
label_AC03:; return;
label_AC05:; return;
label_AC07:; return;
label_AC09:; return;
label_AC0B:; return;
label_AC0D:; return;
label_AC0E:; return;
label_AC0F:; return;
label_AC11:; return;
label_AC13:; return;
label_AC15:; return;
label_AC17:; return;
label_AC19:; return;
label_AC1B:; return;
label_AC1D:; return;
label_AC1F:; return;
label_AC21:; return;
label_AC23:; return;
label_AC24:; return;
label_AC25:; return;
label_AC27:; return;
label_AC28:; return;
label_AC2A:; return;
label_AC2D:; return;
label_AC2F:; return;
label_AC31:; return;
label_AC33:; return;
label_AC35:; return;
label_AC36:; return;
label_AC37:; return;
label_AC39:; return;
label_AC3A:; return;
label_AC3C:; return;
label_AC3E:; return;
label_AC3F:; return;
label_AC41:; return;
label_AC43:; return;
label_AC45:; return;
label_AC46:; return;
label_AC48:; return;
label_AC49:; return;
label_AC4A:; return;
label_AC4C:; return;
label_AC4E:; return;
label_AC50:; return;
label_AC51:; return;
label_AC53:; return;
label_AC55:; return;
label_AC57:; return;
label_AC58:; return;
label_AC5A:; return;
label_AC5B:; return;
label_AC5C:; return;
label_AC5E:; return;
label_AC60:; return;
label_AC62:; return;
label_AC64:; return;
label_AC66:; return;
label_AC68:; return;
label_AC69:; return;
label_AC6B:; return;
label_AC6C:; return;
label_AC6D:; return;
label_AC6F:; return;
label_AC70:; return;
label_AC72:; return;
label_AC75:; return;
label_AC77:; return;
label_AC78:; return;
label_AC7A:; return;
label_AC7B:; return;
label_AC7D:; return;
label_AC7E:; return;
label_AC7F:; return;
label_AC81:; return;
label_AC82:; return;
label_AC83:; return;
label_AC85:; return;
label_AC87:; return;
label_AC88:; return;
label_AC89:; return;
label_AC8B:; return;
label_AC8C:; return;
label_AC8D:; return;
label_AC8F:; return;
label_AC90:; return;
label_AC92:; return;
label_AC93:; return;
label_AC95:; return;
label_AC97:; return;
label_AC99:; return;
label_AC9B:; return;
label_AC9D:; return;
label_AC9E:; return;
label_AC9F:; return;
label_ACA1:; return;
label_ACA2:; return;
label_ACA3:; return;
label_ACA5:; return;
label_ACA6:; return;
label_ACA9:; return;
label_ACAB:; return;
label_ACAD:; return;
label_ACAF:; return;
label_ACB1:; return;
label_ACB3:; return;
label_ACB4:; return;
label_ACB6:; return;
label_ACB9:; return;
label_ACBB:; return;
label_ACBD:; return;
label_ACBF:; return;
label_ACC1:; return;
label_ACC2:; return;
label_ACC4:; return;
label_ACC7:; return;
label_ACC9:; return;
label_ACCB:; return;
label_ACCD:; return;
label_ACCF:; return;
label_ACD0:; return;
label_ACD1:; return;
label_ACD3:; return;
label_ACD4:; return;
label_ACD5:; return;
label_ACD7:; return;
label_ACD8:; return;
label_ACD9:; return;
label_ACDC:; return;
label_ACDD:; return;
label_ACE0:; return;
label_ACE1:; return;
label_ACE3:; return;
label_ACE5:; return;
label_ACE6:; return;
label_ACE7:; return;
label_ACE9:; return;
label_ACEA:; return;
label_ACED:; return;
label_ACEE:; return;
label_ACF0:; return;
label_ACF1:; return;
label_ACF3:; return;
label_ACF6:; return;
label_ACF7:; return;
label_ACF9:; return;
label_ACFB:; return;
label_ACFC:; return;
label_ACFE:; return;
label_AD01:; return;
label_AD03:; return;
label_AD05:; return;
label_AD07:; return;
label_AD09:; return;
label_AD0B:; return;
label_AD0D:; return;
label_AD0E:; return;
label_AD10:; return;
label_AD13:; return;
label_AD15:; return;
label_AD17:; return;
label_AD19:; return;
label_AD1B:; return;
label_AD1D:; return;
label_AD1F:; return;
label_AD20:; return;
label_AD21:; return;
label_AD23:; return;
label_AD24:; return;
label_AD26:; return;
label_AD27:; return;
label_AD29:; return;
label_AD2A:; return;
label_AD2B:; return;
label_AD2D:; return;
label_AD2F:; return;
label_AD31:; return;
label_AD32:; return;
label_AD33:; return;
label_AD35:; return;
label_AD36:; return;
label_AD38:; return;
label_AD39:; return;
label_AD3B:; return;
label_AD3D:; return;
label_AD3F:; return;
label_AD41:; return;
label_AD43:; return;
label_AD45:; return;
label_AD47:; return;
label_AD49:; return;
label_AD4B:; return;
label_AD4C:; return;
label_AD4D:; return;
label_AD4F:; return;
label_AD50:; return;
label_AD52:; return;
label_AD55:; return;
label_AD57:; return;
label_AD59:; return;
label_AD5B:; return;
label_AD5D:; return;
label_AD5E:; return;
label_AD5F:; return;
label_AD61:; return;
label_AD62:; return;
label_AD65:; return;
label_AD67:; return;
label_AD68:; return;
label_AD69:; return;
label_AD6B:; return;
label_AD6C:; return;
label_AD6F:; return;
label_AD71:; return;
label_AD73:; return;
label_AD75:; return;
label_AD77:; return;
label_AD79:; return;
label_AD7A:; return;
label_AD7B:; return;
label_AD7D:; return;
label_AD7E:; return;
label_AD81:; return;
label_AD83:; return;
label_AD85:; return;
label_AD87:; return;
label_AD89:; return;
label_AD8B:; return;
label_AD8C:; return;
label_AD8D:; return;
label_AD8F:; return;
label_AD90:; return;
label_AD91:; return;
label_AD93:; return;
label_AD95:; return;
label_AD97:; return;
label_AD99:; return;
label_AD9B:; return;
label_AD9D:; return;
label_AD9E:; return;
label_AD9F:; return;
label_ADA1:; return;
label_ADA2:; return;
label_ADA5:; return;
label_ADA7:; return;
label_ADA9:; return;
label_ADAB:; return;
label_ADAD:; return;
label_ADB0:; return;
label_ADB1:; return;
label_ADB4:; return;
label_ADB6:; return;
label_ADB7:; return;
label_ADB9:; return;
label_ADBB:; return;
label_ADBD:; return;
label_ADBF:; return;
label_ADC2:; return;
label_ADC3:; return;
label_ADC6:; return;
label_ADC8:; return;
label_ADCA:; return;
label_ADCD:; return;
label_ADCF:; return;
label_ADD1:; return;
label_ADD4:; return;
label_ADD5:; return;
label_ADD8:; return;
label_ADDA:; return;
label_ADDC:; return;
label_ADDF:; return;
label_ADE1:; return;
label_ADE3:; return;
label_ADE6:; return;
label_ADE7:; return;
label_ADEA:; return;
label_ADEC:; return;
label_ADED:; return;
label_ADEF:; return;
label_ADF1:; return;
label_ADF3:; return;
label_ADF5:; return;
label_ADF6:; return;
label_ADF9:; return;
label_ADFA:; return;
label_ADFD:; return;
label_ADFF:; return;
label_AE01:; return;
label_AE03:; return;
label_AE05:; return;
label_AE07:; return;
label_AE08:; return;
label_AE0B:; return;
label_AE0C:; return;
label_AE0F:; return;
label_AE12:; return;
label_AE14:; return;
label_AE15:; return;
label_AE17:; return;
label_AE19:; return;
label_AE1A:; return;
label_AE1D:; return;
label_AE1E:; return;
label_AE21:; return;
label_AE24:; return;
label_AE26:; return;
label_AE27:; return;
label_AE29:; return;
label_AE2B:; return;
label_AE2C:; return;
label_AE2F:; return;
label_AE30:; return;
label_AE33:; return;
label_AE35:; return;
label_AE37:; return;
label_AE39:; return;
label_AE3B:; return;
label_AE3D:; return;
label_AE3F:; return;
label_AE41:; return;
label_AE43:; return;
label_AE45:; return;
label_AE47:; return;
label_AE48:; return;
label_AE49:; return;
label_AE4B:; return;
label_AE4C:; return;
label_AE4E:; return;
label_AE50:; return;
label_AE51:; return;
label_AE53:; return;
label_AE55:; return;
label_AE57:; return;
label_AE59:; return;
label_AE5A:; return;
label_AE5B:; return;
label_AE5D:; return;
label_AE5E:; return;
label_AE60:; return;
label_AE63:; return;
label_AE65:; return;
label_AE68:; return;
label_AE69:; return;
label_AE6B:; return;
label_AE6C:; return;
label_AE6D:; return;
label_AE6F:; return;
label_AE70:; return;
label_AE72:; return;
label_AE74:; return;
label_AE76:; return;
label_AE78:; return;
label_AE7A:; return;
label_AE7B:; return;
label_AE7D:; return;
label_AE7E:; return;
label_AE7F:; return;
label_AE81:; return;
label_AE82:; return;
label_AE84:; return;
label_AE86:; return;
label_AE88:; return;
label_AE8A:; return;
label_AE8C:; return;
label_AE8D:; return;
label_AE8F:; return;
label_AE90:; return;
label_AE91:; return;
label_AE93:; return;
label_AE94:; return;
label_AE96:; return;
label_AE99:; return;
label_AE9B:; return;
label_AE9C:; return;
label_AE9E:; return;
label_AE9F:; return;
label_AEA1:; return;
label_AEA2:; return;
label_AEA3:; return;
label_AEA5:; return;
label_AEA6:; return;
label_AEA8:; return;
label_AEAA:; return;
label_AEAC:; return;
label_AEAF:; return;
label_AEB1:; return;
label_AEB3:; return;
label_AEB4:; return;
label_AEB5:; return;
label_AEB7:; return;
label_AEB8:; return;
label_AEBA:; return;
label_AEBC:; return;
label_AEBE:; return;
label_AEC0:; return;
label_AEC2:; return;
label_AEC3:; return;
label_AEC5:; return;
label_AEC6:; return;
label_AEC7:; return;
label_AEC9:; return;
label_AECA:; return;
label_AECC:; return;
label_AECD:; return;
label_AECF:; return;
label_AED0:; return;
label_AED1:; return;
label_AED3:; return;
label_AED4:; return;
label_AED5:; return;
label_AED7:; return;
label_AED9:; return;
label_AEDB:; return;
label_AEDD:; return;
label_AEDF:; return;
label_AEE1:; return;
label_AEE2:; return;
label_AEE3:; return;
label_AEE5:; return;
label_AEE6:; return;
label_AEE8:; return;
label_AEE9:; return;
label_AEEB:; return;
label_AEED:; return;
label_AEEF:; return;
label_AEF1:; return;
label_AEF3:; return;
label_AEF4:; return;
label_AEF5:; return;
label_AEF7:; return;
label_AEF8:; return;
label_AEFA:; return;
label_AEFB:; return;
label_AEFD:; return;
label_AEFF:; return;
label_AF01:; return;
label_AF03:; return;
label_AF05:; return;
label_AF06:; return;
label_AF07:; return;
label_AF09:; return;
label_AF0A:; return;
label_AF0B:; return;
label_AF0D:; return;
label_AF0F:; return;
label_AF11:; return;
label_AF13:; return;
label_AF15:; return;
label_AF17:; return;
label_AF18:; return;
label_AF19:; return;
label_AF1B:; return;
label_AF1C:; return;
label_AF1F:; return;
label_AF21:; return;
label_AF23:; return;
label_AF25:; return;
label_AF27:; return;
label_AF29:; return;
label_AF2A:; return;
label_AF2B:; return;
label_AF2D:; return;
label_AF2E:; return;
label_AF30:; return;
label_AF32:; return;
label_AF34:; return;
label_AF36:; return;
label_AF38:; return;
label_AF39:; return;
label_AF3B:; return;
label_AF3C:; return;
label_AF3D:; return;
label_AF3F:; return;
label_AF40:; return;
label_AF42:; return;
label_AF44:; return;
label_AF46:; return;
label_AF48:; return;
label_AF4A:; return;
label_AF4B:; return;
label_AF4D:; return;
label_AF4E:; return;
label_AF4F:; return;
label_AF51:; return;
label_AF52:; return;
label_AF55:; return;
label_AF57:; return;
label_AF59:; return;
label_AF5B:; return;
label_AF5D:; return;
label_AF5E:; return;
label_AF60:; return;
label_AF62:; return;
label_AF64:; return;
label_AF65:; return;
label_AF67:; return;
label_AF68:; return;
label_AF69:; return;
label_AF6B:; return;
label_AF6C:; return;
label_AF6E:; return;
label_AF70:; return;
label_AF72:; return;
label_AF74:; return;
label_AF76:; return;
label_AF77:; return;
label_AF79:; return;
label_AF7A:; return;
label_AF7B:; return;
label_AF7D:; return;
label_AF7E:; return;
label_AF80:; return;
label_AF83:; return;
label_AF85:; return;
label_AF88:; return;
label_AF89:; return;
label_AF8B:; return;
label_AF8C:; return;
label_AF8D:; return;
label_AF8F:; return;
label_AF90:; return;
label_AF92:; return;
label_AF94:; return;
label_AF96:; return;
label_AF98:; return;
label_AF9A:; return;
label_AF9B:; return;
label_AF9D:; return;
label_AF9E:; return;
label_AF9F:; return;
label_AFA1:; return;
label_AFA2:; return;
label_AFA4:; return;
label_AFA6:; return;
label_AFA7:; return;
label_AFA9:; return;
label_AFAB:; return;
label_AFAD:; return;
label_AFAF:; return;
label_AFB0:; return;
label_AFB1:; return;
label_AFB3:; return;
label_AFB4:; return;
label_AFB6:; return;
label_AFB7:; return;
label_AFB9:; return;
label_AFBB:; return;
label_AFBD:; return;
label_AFBF:; return;
label_AFC1:; return;
label_AFC2:; return;
label_AFC3:; return;
label_AFC5:; return;
label_AFC6:; return;
label_AFC8:; return;
label_AFCA:; return;
label_AFCC:; return;
label_AFCF:; return;
label_AFD1:; return;
label_AFD3:; return;
label_AFD4:; return;
label_AFD5:; return;
label_AFD7:; return;
label_AFD8:; return;
label_AFDA:; return;
label_AFDC:; return;
label_AFDE:; return;
label_AFE0:; return;
label_AFE2:; return;
label_AFE3:; return;
label_AFE5:; return;
label_AFE6:; return;
label_AFE7:; return;
label_AFE9:; return;
label_AFEA:; return;
label_AFEC:; return;
label_AFEE:; return;
label_AFF0:; return;
label_AFF3:; return;
label_AFF5:; return;
label_AFF7:; return;
label_AFF8:; return;
label_AFF9:; return;
label_AFFB:; return;
label_AFFC:; return;
label_AFFE:; return;
label_B000:; return;
label_B002:; return;
label_B004:; return;
label_B006:; return;
label_B007:; return;
label_B009:; return;
label_B00A:; return;
label_B00B:; return;
label_B00D:; return;
label_B00E:; return;
label_B010:; return;
label_B012:; return;
label_B013:; return;
label_B015:; return;
label_B017:; return;
label_B019:; return;
label_B01B:; return;
label_B01C:; return;
label_B01D:; return;
label_B01F:; return;
label_B020:; return;
label_B022:; return;
label_B023:; return;
label_B025:; return;
label_B027:; return;
label_B029:; return;
label_B02B:; return;
label_B02D:; return;
label_B02E:; return;
label_B02F:; return;
label_B031:; return;
label_B032:; return;
label_B034:; return;
label_B035:; return;
label_B037:; return;
label_B039:; return;
label_B03B:; return;
label_B03D:; return;
label_B03F:; return;
label_B041:; return;
label_B043:; return;
label_B045:; return;
label_B047:; return;
label_B049:; return;
label_B04B:; return;
label_B04D:; return;
label_B04F:; return;
label_B051:; return;
label_B053:; return;
label_B055:; return;
label_B057:; return;
label_B059:; return;
label_B05C:; return;
label_B05E:; return;
label_B060:; return;
label_B061:; return;
label_B063:; return;
label_B065:; return;
label_B067:; return;
label_B069:; return;
label_B06B:; return;
label_B06E:; return;
label_B070:; return;
label_B072:; return;
label_B073:; return;
label_B075:; return;
label_B077:; return;
label_B079:; return;
label_B07B:; return;
label_B07D:; return;
label_B07F:; return;
label_B081:; return;
label_B083:; return;
label_B085:; return;
label_B087:; return;
label_B089:; return;
label_B08B:; return;
label_B08D:; return;
label_B08F:; return;
label_B091:; return;
label_B093:; return;
label_B095:; return;
label_B097:; return;
label_B099:; return;
label_B09B:; return;
label_B09D:; return;
label_B09F:; return;
label_B0A1:; return;
label_B0A2:; return;
label_B0A3:; return;
label_B0A5:; return;
label_B0A6:; return;
label_B0A7:; return;
label_B0A9:; return;
label_B0AB:; return;
label_B0AD:; return;
label_B0AF:; return;
label_B0B1:; return;
label_B0B3:; return;
label_B0B4:; return;
label_B0B5:; return;
label_B0B7:; return;
label_B0B8:; return;
label_B0B9:; return;
label_B0BB:; return;
label_B0BD:; return;
label_B0BF:; return;
label_B0C1:; return;
label_B0C3:; return;
label_B0C5:; return;
label_B0C7:; return;
label_B0C8:; return;
label_B0C9:; return;
label_B0CB:; return;
label_B0CC:; return;
label_B0CF:; return;
label_B0D1:; return;
label_B0D2:; return;
label_B0D3:; return;
label_B0D5:; return;
label_B0D7:; return;
label_B0D9:; return;
label_B0DA:; return;
label_B0DB:; return;
label_B0DD:; return;
label_B0DE:; return;
label_B0E1:; return;
label_B0E3:; return;
label_B0E4:; return;
label_B0E5:; return;
label_B0E7:; return;
label_B0E9:; return;
label_B0EB:; return;
label_B0EC:; return;
label_B0ED:; return;
label_B0EF:; return;
label_B0F0:; return;
label_B0F3:; return;
label_B0F5:; return;
label_B0F6:; return;
label_B0F7:; return;
label_B0F9:; return;
label_B0FB:; return;
label_B0FD:; return;
label_B0FE:; return;
label_B0FF:; return;
label_B101:; return;
label_B102:; return;
label_B105:; return;
label_B107:; return;
label_B108:; return;
label_B109:; return;
label_B10B:; return;
label_B10D:; return;
label_B110:; return;
label_B111:; return;
label_B114:; return;
label_B115:; return;
label_B118:; return;
label_B119:; return;
label_B11C:; return;
label_B11D:; return;
label_B11F:; return;
label_B121:; return;
label_B123:; return;
label_B125:; return;
label_B127:; return;
label_B12A:; return;
label_B12B:; return;
label_B12E:; return;
label_B12F:; return;
label_B132:; return;
label_B133:; return;
label_B136:; return;
label_B138:; return;
label_B139:; return;
label_B13B:; return;
label_B13D:; return;
label_B13F:; return;
label_B140:; return;
label_B142:; return;
label_B145:; return;
label_B148:; return;
label_B14A:; return;
label_B14D:; return;
label_B150:; return;
label_B153:; return;
label_B154:; return;
label_B156:; return;
label_B159:; return;
label_B15B:; return;
label_B15D:; return;
label_B15F:; return;
label_B161:; return;
label_B162:; return;
label_B164:; return;
label_B167:; return;
label_B16A:; return;
label_B16C:; return;
label_B16F:; return;
label_B172:; return;
label_B175:; return;
label_B176:; return;
label_B178:; return;
label_B17B:; return;
label_B17D:; return;
label_B17F:; return;
label_B181:; return;
label_B183:; return;
label_B184:; return;
label_B186:; return;
label_B189:; return;
label_B18C:; return;
label_B18E:; return;
label_B191:; return;
label_B194:; return;
label_B197:; return;
label_B198:; return;
label_B19A:; return;
label_B19D:; return;
label_B19F:; return;
label_B1A1:; return;
label_B1A3:; return;
label_B1A5:; return;
label_B1A6:; return;
label_B1A8:; return;
label_B1AB:; return;
label_B1AE:; return;
label_B1B0:; return;
label_B1B3:; return;
label_B1B6:; return;
label_B1B9:; return;
label_B1BA:; return;
label_B1BC:; return;
label_B1BF:; return;
label_B1C1:; return;
label_B1C3:; return;
label_B1C5:; return;
label_B1C7:; return;
label_B1C8:; return;
label_B1CA:; return;
label_B1CD:; return;
label_B1CE:; return;
label_B1D1:; return;
label_B1D2:; return;
label_B1D5:; return;
label_B1D7:; return;
label_B1D8:; return;
label_B1DB:; return;
label_B1DC:; return;
label_B1DE:; return;
label_B1E1:; return;
label_B1E3:; return;
label_B1E5:; return;
label_B1E7:; return;
label_B1E9:; return;
label_B1EA:; return;
label_B1EC:; return;
label_B1EF:; return;
label_B1F0:; return;
label_B1F3:; return;
label_B1F4:; return;
label_B1F7:; return;
label_B1F9:; return;
label_B1FA:; return;
label_B1FD:; return;
label_B1FE:; return;
label_B200:; return;
label_B203:; return;
label_B205:; return;
label_B207:; return;
label_B209:; return;
label_B20B:; return;
label_B20D:; return;
label_B20F:; return;
label_B210:; return;
label_B211:; return;
label_B213:; return;
label_B214:; return;
label_B216:; return;
label_B218:; return;
label_B21B:; return;
label_B21D:; return;
label_B21F:; return;
label_B221:; return;
label_B222:; return;
label_B223:; return;
label_B225:; return;
label_B226:; return;
label_B228:; return;
label_B22A:; return;
label_B22D:; return;
label_B22F:; return;
label_B231:; return;
label_B233:; return;
label_B234:; return;
label_B235:; return;
label_B237:; return;
label_B238:; return;
label_B23A:; return;
label_B23C:; return;
label_B23F:; return;
label_B241:; return;
label_B243:; return;
label_B245:; return;
label_B246:; return;
label_B248:; return;
label_B24A:; return;
label_B24C:; return;
label_B24E:; return;
label_B250:; return;
label_B252:; return;
label_B255:; return;
label_B257:; return;
label_B259:; return;
label_B25B:; return;
label_B25D:; return;
label_B25F:; return;
label_B261:; return;
label_B263:; return;
label_B264:; return;
label_B265:; return;
label_B267:; return;
label_B268:; return;
label_B26B:; return;
label_B26D:; return;
label_B26F:; return;
label_B271:; return;
label_B273:; return;
label_B275:; return;
label_B276:; return;
label_B278:; return;
label_B279:; return;
label_B27A:; return;
label_B27D:; return;
label_B27E:; return;
label_B281:; return;
label_B282:; return;
label_B284:; return;
label_B287:; return;
label_B289:; return;
label_B28B:; return;
label_B28C:; return;
label_B28D:; return;
label_B28F:; return;
label_B290:; return;
label_B293:; return;
label_B295:; return;
label_B297:; return;
label_B299:; return;
label_B29B:; return;
label_B29D:; return;
label_B29E:; return;
label_B29F:; return;
label_B2A1:; return;
label_B2A2:; return;
label_B2A5:; return;
label_B2A7:; return;
label_B2A9:; return;
label_B2AB:; return;
label_B2AD:; return;
label_B2AF:; return;
label_B2B0:; return;
label_B2B1:; return;
label_B2B3:; return;
label_B2B4:; return;
label_B2B7:; return;
label_B2B8:; return;
label_B2B9:; return;
label_B2BB:; return;
label_B2BC:; return;
label_B2BD:; return;
label_B2BF:; return;
label_B2C1:; return;
label_B2C2:; return;
label_B2C3:; return;
label_B2C5:; return;
label_B2C6:; return;
label_B2C9:; return;
label_B2CA:; return;
label_B2CB:; return;
label_B2CD:; return;
label_B2CE:; return;
label_B2CF:; return;
label_B2D1:; return;
label_B2D3:; return;
label_B2D4:; return;
label_B2D5:; return;
label_B2D7:; return;
label_B2D8:; return;
label_B2DB:; return;
label_B2DD:; return;
label_B2DF:; return;
label_B2E0:; return;
label_B2E1:; return;
label_B2E3:; return;
label_B2E5:; return;
label_B2E6:; return;
label_B2E7:; return;
label_B2E9:; return;
label_B2EA:; return;
label_B2ED:; return;
label_B2EF:; return;
label_B2F1:; return;
label_B2F2:; return;
label_B2F3:; return;
label_B2F5:; return;
label_B2F7:; return;
label_B2F8:; return;
label_B2F9:; return;
label_B2FB:; return;
label_B2FC:; return;
label_B2FF:; return;
label_B300:; return;
label_B301:; return;
label_B303:; return;
label_B304:; return;
label_B305:; return;
label_B307:; return;
label_B309:; return;
label_B30A:; return;
label_B30B:; return;
label_B30D:; return;
label_B30E:; return;
label_B311:; return;
label_B312:; return;
label_B313:; return;
label_B315:; return;
label_B316:; return;
label_B317:; return;
label_B319:; return;
label_B31B:; return;
label_B31C:; return;
label_B31D:; return;
label_B31F:; return;
label_B320:; return;
label_B322:; return;
label_B324:; return;
label_B325:; return;
label_B327:; return;
label_B329:; return;
label_B32B:; return;
label_B32D:; return;
label_B32F:; return;
label_B331:; return;
label_B333:; return;
label_B335:; return;
label_B337:; return;
label_B339:; return;
label_B33B:; return;
label_B33D:; return;
label_B33F:; return;
label_B341:; return;
label_B343:; return;
label_B345:; return;
label_B347:; return;
label_B349:; return;
label_B34B:; return;
label_B34D:; return;
label_B34F:; return;
label_B351:; return;
label_B353:; return;
label_B355:; return;
label_B357:; return;
label_B359:; return;
label_B35B:; return;
label_B35D:; return;
label_B35F:; return;
label_B361:; return;
label_B363:; return;
label_B365:; return;
label_B367:; return;
label_B369:; return;
label_B36B:; return;
label_B36D:; return;
label_B36F:; return;
label_B371:; return;
label_B373:; return;
label_B375:; return;
label_B377:; return;
label_B379:; return;
label_B37B:; return;
label_B37D:; return;
label_B37F:; return;
label_B381:; return;
label_B383:; return;
label_B385:; return;
label_B387:; return;
label_B389:; return;
label_B38B:; return;
label_B38D:; return;
label_B38F:; return;
label_B391:; return;
label_B393:; return;
label_B395:; return;
label_B397:; return;
label_B399:; return;
label_B39A:; return;
label_B39C:; return;
label_B39D:; return;
label_B39E:; return;
label_B39F:; return;
label_B3A0:; return;
label_B3A3:; return;
label_B3A4:; return;
label_B3A6:; return;
label_B3A8:; return;
label_B3AA:; return;
label_B3AC:; return;
label_B3AD:; return;
label_B3AE:; return;
label_B3AF:; return;
label_B3B0:; return;
label_B3B3:; return;
label_B3B4:; return;
label_B3B5:; return;
label_B3B8:; return;
label_B3BA:; return;
label_B3BC:; return;
label_B3BD:; return;
label_B3C0:; return;
label_B3C3:; return;
label_B3C6:; return;
label_B3C8:; return;
label_B3CA:; return;
label_B3CC:; return;
label_B3CE:; return;
label_B3CF:; return;
label_B3D2:; return;
label_B3D5:; return;
label_B3D8:; return;
label_B3DA:; return;
label_B3DC:; return;
label_B3DF:; return;
label_B3E2:; return;
label_B3E5:; return;
label_B3E8:; return;
label_B3EA:; return;
label_B3EC:; return;
label_B3ED:; return;
label_B3F0:; return;
label_B3F3:; return;
label_B3F4:; return;
label_B3F6:; return;
label_B3F7:; return;
label_B3F8:; return;
label_B3FA:; return;
label_B3FC:; return;
label_B3FD:; return;
label_B3FE:; return;
label_B401:; return;
label_B402:; return;
label_B405:; return;
label_B407:; return;
label_B409:; return;
label_B40B:; return;
label_B40D:; return;
label_B40F:; return;
label_B411:; return;
label_B412:; return;
label_B413:; return;
label_B415:; return;
label_B416:; return;
label_B418:; return;
label_B419:; return;
label_B41B:; return;
label_B41D:; return;
label_B41F:; return;
label_B421:; return;
label_B423:; return;
label_B424:; return;
label_B425:; return;
label_B427:; return;
label_B428:; return;
label_B42A:; return;
label_B42B:; return;
label_B42D:; return;
label_B42E:; return;
label_B42F:; return;
label_B431:; return;
label_B432:; return;
label_B434:; return;
label_B435:; return;
label_B437:; return;
label_B439:; return;
label_B43B:; return;
label_B43D:; return;
label_B43F:; return;
label_B440:; return;
label_B441:; return;
label_B443:; return;
label_B444:; return;
label_B446:; return;
label_B447:; return;
label_B449:; return;
label_B44B:; return;
label_B44D:; return;
label_B44F:; return;
label_B451:; return;
label_B452:; return;
label_B453:; return;
label_B455:; return;
label_B456:; return;
label_B457:; return;
label_B459:; return;
label_B45B:; return;
label_B45C:; return;
label_B45D:; return;
label_B45F:; return;
label_B461:; return;
label_B463:; return;
label_B464:; return;
label_B465:; return;
label_B467:; return;
label_B468:; return;
label_B46B:; return;
label_B46D:; return;
label_B46E:; return;
label_B46F:; return;
label_B471:; return;
label_B473:; return;
label_B475:; return;
label_B476:; return;
label_B477:; return;
label_B479:; return;
label_B47A:; return;
label_B47D:; return;
label_B47F:; return;
label_B480:; return;
label_B483:; return;
label_B485:; return;
label_B487:; return;
label_B488:; return;
label_B489:; return;
label_B48B:; return;
label_B48C:; return;
label_B48F:; return;
label_B491:; return;
label_B492:; return;
label_B495:; return;
label_B497:; return;
label_B499:; return;
label_B49B:; return;
label_B49D:; return;
label_B49F:; return;
label_B4A1:; return;
label_B4A2:; return;
label_B4A3:; return;
label_B4A5:; return;
label_B4A6:; return;
label_B4A8:; return;
label_B4AA:; return;
label_B4AD:; return;
label_B4AF:; return;
label_B4B1:; return;
label_B4B3:; return;
label_B4B4:; return;
label_B4B5:; return;
label_B4B7:; return;
label_B4B8:; return;
label_B4BA:; return;
label_B4BC:; return;
label_B4BF:; return;
label_B4C1:; return;
label_B4C3:; return;
label_B4C5:; return;
label_B4C6:; return;
label_B4C7:; return;
label_B4C9:; return;
label_B4CA:; return;
label_B4CC:; return;
label_B4CE:; return;
label_B4D1:; return;
label_B4D3:; return;
label_B4D5:; return;
label_B4D7:; return;
label_B4D8:; return;
label_B4D9:; return;
label_B4DB:; return;
label_B4DC:; return;
label_B4DE:; return;
label_B4E0:; return;
label_B4E3:; return;
label_B4E5:; return;
label_B4E7:; return;
label_B4E9:; return;
label_B4EA:; return;
label_B4EB:; return;
label_B4ED:; return;
label_B4EE:; return;
label_B4F0:; return;
label_B4F2:; return;
label_B4F5:; return;
label_B4F7:; return;
label_B4F9:; return;
label_B4FB:; return;
label_B4FC:; return;
label_B4FD:; return;
label_B4FF:; return;
label_B500:; return;
label_B502:; return;
label_B505:; return;
label_B507:; return;
label_B509:; return;
label_B50B:; return;
label_B50D:; return;
label_B50E:; return;
label_B50F:; return;
label_B511:; return;
label_B512:; return;
label_B514:; return;
label_B517:; return;
label_B519:; return;
label_B51B:; return;
label_B51D:; return;
label_B51F:; return;
label_B520:; return;
label_B521:; return;
label_B523:; return;
label_B524:; return;
label_B525:; return;
label_B527:; return;
label_B529:; return;
label_B52A:; return;
label_B52B:; return;
label_B52D:; return;
label_B52E:; return;
label_B530:; return;
label_B532:; return;
label_B535:; return;
label_B537:; return;
label_B539:; return;
label_B53B:; return;
label_B53C:; return;
label_B53D:; return;
label_B53F:; return;
label_B540:; return;
label_B542:; return;
label_B544:; return;
label_B547:; return;
label_B549:; return;
label_B54B:; return;
label_B54D:; return;
label_B54E:; return;
label_B54F:; return;
label_B551:; return;
label_B552:; return;
label_B555:; return;
label_B557:; return;
label_B559:; return;
label_B55B:; return;
label_B55D:; return;
label_B55F:; return;
label_B560:; return;
label_B561:; return;
label_B563:; return;
label_B564:; return;
label_B566:; return;
label_B568:; return;
label_B56B:; return;
label_B56D:; return;
label_B56F:; return;
label_B571:; return;
label_B572:; return;
label_B573:; return;
label_B575:; return;
label_B576:; return;
label_B577:; return;
label_B579:; return;
label_B57A:; return;
label_B57D:; return;
label_B57F:; return;
label_B581:; return;
label_B583:; return;
label_B585:; return;
label_B587:; return;
label_B588:; return;
label_B589:; return;
label_B58B:; return;
label_B58C:; return;
label_B58D:; return;
label_B58F:; return;
label_B590:; return;
label_B593:; return;
label_B595:; return;
label_B597:; return;
label_B599:; return;
label_B59B:; return;
label_B59D:; return;
label_B59E:; return;
label_B59F:; return;
label_B5A1:; return;
label_B5A2:; return;
label_B5A3:; return;
label_B5A5:; return;
label_B5A6:; return;
label_B5A9:; return;
label_B5AB:; return;
label_B5AD:; return;
label_B5AF:; return;
label_B5B1:; return;
label_B5B3:; return;
label_B5B4:; return;
label_B5B5:; return;
label_B5B7:; return;
label_B5B8:; return;
label_B5B9:; return;
label_B5BB:; return;
label_B5BC:; return;
label_B5BF:; return;
label_B5C1:; return;
label_B5C3:; return;
label_B5C5:; return;
label_B5C7:; return;
label_B5CA:; return;
label_B5CB:; return;
label_B5CE:; return;
label_B5CF:; return;
label_B5D1:; return;
label_B5D3:; return;
label_B5D5:; return;
label_B5D7:; return;
label_B5D9:; return;
label_B5DC:; return;
label_B5DD:; return;
label_B5E0:; return;
label_B5E3:; return;
label_B5E5:; return;
label_B5E7:; return;
label_B5E9:; return;
label_B5EB:; return;
label_B5ED:; return;
label_B5EE:; return;
label_B5F0:; return;
label_B5F1:; return;
label_B5F3:; return;
label_B5F5:; return;
label_B5F7:; return;
label_B5F9:; return;
label_B5FB:; return;
label_B5FC:; return;
label_B5FE:; return;
label_B5FF:; return;
label_B601:; return;
label_B603:; return;
label_B605:; return;
label_B607:; return;
label_B609:; return;
label_B60A:; return;
label_B60C:; return;
label_B60D:; return;
label_B60F:; return;
label_B611:; return;
label_B613:; return;
label_B615:; return;
label_B617:; return;
label_B618:; return;
label_B61A:; return;
label_B61B:; return;
label_B61D:; return;
label_B61F:; return;
label_B621:; return;
label_B623:; return;
label_B625:; return;
label_B627:; return;
label_B629:; return;
label_B62B:; return;
label_B62D:; return;
label_B62E:; return;
label_B62F:; return;
label_B631:; return;
label_B632:; return;
label_B634:; return;
label_B635:; return;
label_B637:; return;
label_B639:; return;
label_B63B:; return;
label_B63D:; return;
label_B63F:; return;
label_B640:; return;
label_B641:; return;
label_B643:; return;
label_B644:; return;
label_B646:; return;
label_B648:; return;
label_B64A:; return;
label_B64D:; return;
label_B64F:; return;
label_B651:; return;
label_B652:; return;
label_B653:; return;
label_B655:; return;
label_B656:; return;
label_B658:; return;
label_B65A:; return;
label_B65C:; return;
label_B65F:; return;
label_B661:; return;
label_B663:; return;
label_B664:; return;
label_B665:; return;
label_B667:; return;
label_B668:; return;
label_B66A:; return;
label_B66D:; return;
label_B66F:; return;
label_B671:; return;
label_B673:; return;
label_B675:; return;
label_B676:; return;
label_B677:; return;
label_B679:; return;
label_B67A:; return;
label_B67C:; return;
label_B67F:; return;
label_B681:; return;
label_B683:; return;
label_B685:; return;
label_B687:; return;
label_B688:; return;
label_B689:; return;
label_B68B:; return;
label_B68C:; return;
label_B68D:; return;
label_B68F:; return;
label_B691:; return;
label_B692:; return;
label_B693:; return;
label_B695:; return;
label_B696:; return;
label_B697:; return;
label_B699:; return;
label_B69A:; return;
label_B69D:; return;
label_B69F:; return;
label_B6A0:; return;
label_B6A2:; return;
label_B6A3:; return;
label_B6A5:; return;
label_B6A7:; return;
label_B6A8:; return;
label_B6A9:; return;
label_B6AB:; return;
label_B6AC:; return;
label_B6AD:; return;
label_B6AF:; return;
label_B6B0:; return;
label_B6B3:; return;
label_B6B5:; return;
label_B6B6:; return;
label_B6B8:; return;
label_B6B9:; return;
label_B6BB:; return;
label_B6BD:; return;
label_B6BE:; return;
label_B6C0:; return;
label_B6C3:; return;
label_B6C4:; return;
label_B6C5:; return;
label_B6C7:; return;
label_B6C8:; return;
label_B6C9:; return;
label_B6CB:; return;
label_B6CD:; return;
label_B6CF:; return;
label_B6D0:; return;
label_B6D2:; return;
label_B6D5:; return;
label_B6D6:; return;
label_B6D7:; return;
label_B6D9:; return;
label_B6DA:; return;
label_B6DB:; return;
label_B6DD:; return;
label_B6DF:; return;
label_B6E1:; return;
label_B6E2:; return;
label_B6E3:; return;
label_B6E5:; return;
label_B6E6:; return;
label_B6E7:; return;
label_B6E9:; return;
label_B6EA:; return;
label_B6EB:; return;
label_B6EE:; return;
label_B6F0:; return;
label_B6F1:; return;
label_B6F3:; return;
label_B6F5:; return;
label_B6F7:; return;
label_B6F8:; return;
label_B6F9:; return;
label_B6FB:; return;
label_B6FC:; return;
label_B6FF:; return;
label_B700:; return;
label_B701:; return;
label_B704:; return;
label_B705:; return;
label_B708:; return;
label_B709:; return;
label_B70B:; return;
label_B70D:; return;
label_B70E:; return;
label_B70F:; return;
label_B711:; return;
label_B712:; return;
label_B714:; return;
label_B717:; return;
label_B71A:; return;
label_B71B:; return;
label_B71D:; return;
label_B71F:; return;
label_B720:; return;
label_B721:; return;
label_B723:; return;
label_B724:; return;
label_B726:; return;
label_B729:; return;
label_B72C:; return;
label_B72E:; return;
label_B731:; return;
label_B733:; return;
label_B735:; return;
label_B737:; return;
label_B739:; return;
label_B73A:; return;
label_B73B:; return;
label_B73D:; return;
label_B73E:; return;
label_B740:; return;
label_B742:; return;
label_B744:; return;
label_B746:; return;
label_B747:; return;
label_B749:; return;
label_B74B:; return;
label_B74C:; return;
label_B74D:; return;
label_B74F:; return;
label_B750:; return;
label_B752:; return;
label_B754:; return;
label_B785:; return;
label_B786:; return;
label_B788:; return;
label_B78A:; return;
label_B78C:; return;
label_B78F:; return;
label_B791:; return;
label_B793:; return;
label_B794:; return;
label_B795:; return;
label_B797:; return;
label_B798:; return;
label_B79A:; return;
label_B79D:; return;
label_B79F:; return;
label_B7A1:; return;
label_B7A3:; return;
label_B7A5:; return;
label_B7A6:; return;
label_B7A9:; return;
label_B7AA:; return;
label_B7AC:; return;
label_B7AE:; return;
label_B7B0:; return;
label_B7B2:; return;
label_B7B3:; return;
label_B7B5:; return;
label_B7B7:; return;
label_B7B8:; return;
label_B7BA:; return;
label_B7BB:; return;
label_B7BC:; return;
label_B7BF:; return;
label_B7C1:; return;
label_B7C2:; return;
label_B7C3:; return;
label_B7C5:; return;
label_B7C6:; return;
label_B7C9:; return;
label_B7CB:; return;
label_B7CC:; return;
label_B7CE:; return;
label_B7D1:; return;
label_B7D3:; return;
label_B7D4:; return;
label_B7D5:; return;
label_B7D7:; return;
label_B7D8:; return;
label_B7DB:; return;
label_B7DD:; return;
label_B7DE:; return;
label_B7E0:; return;
label_B7E3:; return;
label_B7E5:; return;
label_B7E6:; return;
label_B7E7:; return;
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
    /* $A0C6: 90 */ nes_instruction_boundary(0xA0C6, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0050), 13); return; }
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

void func_8808_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8808_b13");
#endif
label_8808:;
    /* $8808: 4C */ nes_instruction_boundary(0x8808, 3); nes_cpu_instruction_boundary(0x8000, 2); call_by_address_tail(0x8000, 13); return;
}

void func_8061_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8061_b13");
#endif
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

void func_A061_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A061_b13");
#endif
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
    /* $A0C6: 90 */ nes_instruction_boundary(0xA0C6, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0050), 13); return; }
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

void func_AB71_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AB71_b13");
#endif
label_AB71:;
    /* $AB71: E8 */ nes_instruction_boundary(0xAB71, 2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_AB72:;
    /* $AB72: 58 */ nes_instruction_boundary(0xAB72, 2); g_cpu.I = 0;
label_AB73:;
    /* $AB73: 01 */ nes_instruction_boundary(0xAB73, 6); g_cpu.A |= nes_read(nes_read16zp((0xF4 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_AB75:;
    /* $AB75: E8 */ nes_instruction_boundary(0xAB75, 2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_AB76:;
    /* $AB76: 58 */ nes_instruction_boundary(0xAB76, 2); g_cpu.I = 0;
label_AB77:;
    /* $AB77: 41 */ nes_instruction_boundary(0xAB77, 6); g_cpu.A ^= nes_read(nes_read16zp((0x8A + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_AB79:;
    /* $AB79: 05 */ nes_instruction_boundary(0xAB79, 3); g_cpu.A |= nes_read(0xF8); FLAG_NZ(g_cpu.A);
label_AB7B:;
    /* $AB7B: F7 */ nes_instruction_boundary(0xAB7B, 6); { uint16_t a=(0x06 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_AB7D:;
    /* $AB7D: 00 */ nes_instruction_boundary(0xAB7D, 7); nes_brk_executed(0xAB7D); return;
}

void func_8040_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8040_b13");
#endif
label_8040:;
    /* $8040: 30 */ nes_instruction_boundary(0x8040, 2); if (g_cpu.N) { maybe_trigger_vblank(2); call_by_address_tail((uint16_t)(g_code_window_base - 0x003C), 13); return; }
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

void func_A040_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A040_b13");
#endif
label_A040:;
    /* $A040: F8 */ nes_instruction_boundary(0xA040, 2); g_cpu.D = 1;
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
    /* $A0C6: 90 */ nes_instruction_boundary(0xA0C6, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0050), 13); return; }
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

void func_B8D5_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B8D5_b13");
#endif
label_B8D5:;
    /* $B8D5: 01 */ nes_instruction_boundary(0xB8D5, 6); g_cpu.A |= nes_read(nes_read16zp((0x60 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_B8D7:;
    /* $B8D7: C1 */ nes_instruction_boundary(0xB8D7, 6); { uint8_t m=nes_read(nes_read16zp((0xE8 + g_cpu.X) & 0xFF)); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_B8D9:;
    /* $B8D9: 04 */ nes_instruction_boundary(0xB8D9, 3); (void)nes_read(0x62); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_B8DB:;
    /* $B8DB: C1 */ nes_instruction_boundary(0xB8DB, 6); { uint8_t m=nes_read(nes_read16zp((0x96 + g_cpu.X) & 0xFF)); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_B8DD:;
    /* $B8DD: 04 */ nes_instruction_boundary(0xB8DD, 3); (void)nes_read(0xE8); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_B8DF:;
    /* $B8DF: F5 */ nes_instruction_boundary(0xB8DF, 4); { uint8_t m=nes_read((0x58 + g_cpu.X) & 0xFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B8E1:;
    /* $B8E1: 01 */ nes_instruction_boundary(0xB8E1, 6); g_cpu.A |= nes_read(nes_read16zp((0xF0 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_B8E3:;
    /* $B8E3: F5 */ nes_instruction_boundary(0xB8E3, 4); { uint8_t m=nes_read((0x5A + g_cpu.X) & 0xFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B8E5:;
    /* $B8E5: 01 */ nes_instruction_boundary(0xB8E5, 6); g_cpu.A |= nes_read(nes_read16zp((0x00 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_B8E7:;
    /* $B8E7: F7 */ nes_instruction_boundary(0xB8E7, 6); { uint16_t a=(0x0A + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B8E9:;
    /* $B8E9: 00 */ nes_instruction_boundary(0xB8E9, 7); nes_brk_executed(0xB8E9); return;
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

void func_96B9_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_96B9_b13");
#endif
label_96B9:;
    /* $96B9: 97 */ nes_instruction_boundary(0x96B9, 4); nes_write((0x7A + g_cpu.Y) & 0xFF, g_cpu.A & g_cpu.X); /* SAX */
label_96BB:;
    /* $96BB: 97 */ nes_instruction_boundary(0x96BB, 4); nes_write((0x84 + g_cpu.Y) & 0xFF, g_cpu.A & g_cpu.X); /* SAX */
label_96BD:;
    /* $96BD: 97 */ nes_instruction_boundary(0x96BD, 4); nes_write((0x8E + g_cpu.Y) & 0xFF, g_cpu.A & g_cpu.X); /* SAX */
label_96BF:;
    /* $96BF: 97 */ nes_instruction_boundary(0x96BF, 4); nes_write((0x98 + g_cpu.Y) & 0xFF, g_cpu.A & g_cpu.X); /* SAX */
label_96C1:;
    /* $96C1: 97 */ nes_instruction_boundary(0x96C1, 4); nes_write((0xA2 + g_cpu.Y) & 0xFF, g_cpu.A & g_cpu.X); /* SAX */
label_96C3:;
    /* $96C3: 97 */ nes_instruction_boundary(0x96C3, 4); nes_write((0xAC + g_cpu.Y) & 0xFF, g_cpu.A & g_cpu.X); /* SAX */
label_96C5:;
    /* $96C5: 97 */ nes_instruction_boundary(0x96C5, 4); nes_write((0xB6 + g_cpu.Y) & 0xFF, g_cpu.A & g_cpu.X); /* SAX */
label_96C7:;
    /* $96C7: 97 */ nes_instruction_boundary(0x96C7, 4); nes_write((0xC0 + g_cpu.Y) & 0xFF, g_cpu.A & g_cpu.X); /* SAX */
label_96C9:;
    /* $96C9: 97 */ nes_instruction_boundary(0x96C9, 4); nes_write((0xCA + g_cpu.Y) & 0xFF, g_cpu.A & g_cpu.X); /* SAX */
label_96CB:;
    /* $96CB: 97 */ nes_instruction_boundary(0x96CB, 4); nes_write((0xD4 + g_cpu.Y) & 0xFF, g_cpu.A & g_cpu.X); /* SAX */
label_96CD:;
    /* $96CD: 97 */ nes_instruction_boundary(0x96CD, 4); nes_write((0xDE + g_cpu.Y) & 0xFF, g_cpu.A & g_cpu.X); /* SAX */
label_96CF:;
    /* $96CF: 97 */ nes_instruction_boundary(0x96CF, 4); nes_write((0xE8 + g_cpu.Y) & 0xFF, g_cpu.A & g_cpu.X); /* SAX */
label_96D1:;
    /* $96D1: 97 */ nes_instruction_boundary(0x96D1, 4); nes_write((0xF2 + g_cpu.Y) & 0xFF, g_cpu.A & g_cpu.X); /* SAX */
label_96D3:;
    /* $96D3: 97 */ nes_instruction_boundary(0x96D3, 4); nes_write((0xFC + g_cpu.Y) & 0xFF, g_cpu.A & g_cpu.X); /* SAX */
label_96D5:;
    /* $96D5: 97 */ nes_instruction_boundary(0x96D5, 4); nes_write((0x0A + g_cpu.Y) & 0xFF, g_cpu.A & g_cpu.X); /* SAX */
label_96D7:;
    /* $96D7: 98 */ nes_instruction_boundary(0x96D7, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_96D8:;
    /* $96D8: 18 */ nes_instruction_boundary(0x96D8, 2); g_cpu.C = 0;
label_96D9:;
    /* $96D9: 98 */ nes_instruction_boundary(0x96D9, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_96DA:;
    /* $96DA: 26 */ nes_instruction_boundary(0x96DA, 5); { uint16_t a=0x98; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_96DC:;
    /* $96DC: 34 */ nes_instruction_boundary(0x96DC, 4); (void)nes_read((0x98 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_96DE:;
    /* $96DE: 3E */ nes_instruction_boundary(0x96DE, 7); { uint16_t a=(0x4898 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_96E1:;
    /* $96E1: 98 */ nes_instruction_boundary(0x96E1, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_96E2:;
    /* $96E2: 52 */ nes_instruction_boundary(0x96E2, 2); /* ILLEGAL $52 — skip 1 */
label_96E3:;
    /* $96E3: 98 */ nes_instruction_boundary(0x96E3, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_96E4:;
    /* $96E4: 5C */ nes_instruction_boundary(0x96E4, 4); (void)nes_read((0x6698 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_96E7:;
    /* $96E7: 98 */ nes_instruction_boundary(0x96E7, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_96E8:;
    /* $96E8: 70 */ nes_instruction_boundary(0x96E8, 2); if (g_cpu.V) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x1682), 13); return; }
label_96EA:;
    /* $96EA: 7A */ nes_instruction_boundary(0x96EA, 2); /* NOP */
label_96EB:;
    /* $96EB: 98 */ nes_instruction_boundary(0x96EB, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_96EC:;
    /* $96EC: 84 */ nes_instruction_boundary(0x96EC, 3); nes_write(0x98, g_cpu.Y);
label_96EE:;
    /* $96EE: 8E */ nes_instruction_boundary(0x96EE, 4); nes_write(0xB698, g_cpu.X);
label_96F1:;
    /* $96F1: 97 */ nes_instruction_boundary(0x96F1, 4); nes_write((0xAC + g_cpu.Y) & 0xFF, g_cpu.A & g_cpu.X); /* SAX */
label_96F3:;
    /* $96F3: 97 */ nes_instruction_boundary(0x96F3, 4); nes_write((0x98 + g_cpu.Y) & 0xFF, g_cpu.A & g_cpu.X); /* SAX */
label_96F5:;
    /* $96F5: 98 */ nes_instruction_boundary(0x96F5, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_96F6:;
    /* $96F6: A2 */ nes_instruction_boundary(0x96F6, 2); g_cpu.X = 0x98; FLAG_NZ(g_cpu.X);
label_96F8:;
    /* $96F8: AC */ nes_instruction_boundary(0x96F8, 4); g_cpu.Y = nes_read(0xB698); FLAG_NZ(g_cpu.Y);
label_96FB:;
    /* $96FB: 98 */ nes_instruction_boundary(0x96FB, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_96FC:;
    /* $96FC: C0 */ nes_instruction_boundary(0x96FC, 2); { int r=g_cpu.Y-0x98; g_cpu.C=(g_cpu.Y>=0x98)?1:0; FLAG_NZ(r&0xFF); }
label_96FE:;
    /* $96FE: CA */ nes_instruction_boundary(0x96FE, 2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_96FF:;
    /* $96FF: 98 */ nes_instruction_boundary(0x96FF, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_9700:;
    /* $9700: D4 */ nes_instruction_boundary(0x9700, 4); (void)nes_read((0x98 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9702:;
    /* $9702: DE */ nes_instruction_boundary(0x9702, 7); { uint16_t a=(0xE898 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9705:;
    /* $9705: 98 */ nes_instruction_boundary(0x9705, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_9706:;
    /* $9706: F2 */ nes_instruction_boundary(0x9706, 2); /* ILLEGAL $F2 — skip 1 */
label_9707:;
    /* $9707: 98 */ nes_instruction_boundary(0x9707, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_9708:;
    /* $9708: FC */ nes_instruction_boundary(0x9708, 4); (void)nes_read((0x0698 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_970B:;
    /* $970B: 99 */ nes_instruction_boundary(0x970B, 5); nes_write((0x02D0 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_970E:;
    /* $970E: 00 */ nes_instruction_boundary(0x970E, 7); nes_brk_executed(0x970E); return;
}

void func_96AF_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_96AF_b13");
#endif
label_96AF:;
    /* $96AF: 97 */ nes_instruction_boundary(0x96AF, 4); nes_write((0x48 + g_cpu.Y) & 0xFF, g_cpu.A & g_cpu.X); /* SAX */
label_96B1:;
    /* $96B1: 97 */ nes_instruction_boundary(0x96B1, 4); nes_write((0x52 + g_cpu.Y) & 0xFF, g_cpu.A & g_cpu.X); /* SAX */
label_96B3:;
    /* $96B3: 97 */ nes_instruction_boundary(0x96B3, 4); nes_write((0x5C + g_cpu.Y) & 0xFF, g_cpu.A & g_cpu.X); /* SAX */
label_96B5:;
    /* $96B5: 97 */ nes_instruction_boundary(0x96B5, 4); nes_write((0x66 + g_cpu.Y) & 0xFF, g_cpu.A & g_cpu.X); /* SAX */
label_96B7:;
    /* $96B7: 97 */ nes_instruction_boundary(0x96B7, 4); nes_write((0x70 + g_cpu.Y) & 0xFF, g_cpu.A & g_cpu.X); /* SAX */
label_96B9:;
    /* $96B9: 97 */ nes_instruction_boundary(0x96B9, 4); nes_write((0x7A + g_cpu.Y) & 0xFF, g_cpu.A & g_cpu.X); /* SAX */
label_96BB:;
    /* $96BB: 97 */ nes_instruction_boundary(0x96BB, 4); nes_write((0x84 + g_cpu.Y) & 0xFF, g_cpu.A & g_cpu.X); /* SAX */
label_96BD:;
    /* $96BD: 97 */ nes_instruction_boundary(0x96BD, 4); nes_write((0x8E + g_cpu.Y) & 0xFF, g_cpu.A & g_cpu.X); /* SAX */
label_96BF:;
    /* $96BF: 97 */ nes_instruction_boundary(0x96BF, 4); nes_write((0x98 + g_cpu.Y) & 0xFF, g_cpu.A & g_cpu.X); /* SAX */
label_96C1:;
    /* $96C1: 97 */ nes_instruction_boundary(0x96C1, 4); nes_write((0xA2 + g_cpu.Y) & 0xFF, g_cpu.A & g_cpu.X); /* SAX */
label_96C3:;
    /* $96C3: 97 */ nes_instruction_boundary(0x96C3, 4); nes_write((0xAC + g_cpu.Y) & 0xFF, g_cpu.A & g_cpu.X); /* SAX */
label_96C5:;
    /* $96C5: 97 */ nes_instruction_boundary(0x96C5, 4); nes_write((0xB6 + g_cpu.Y) & 0xFF, g_cpu.A & g_cpu.X); /* SAX */
label_96C7:;
    /* $96C7: 97 */ nes_instruction_boundary(0x96C7, 4); nes_write((0xC0 + g_cpu.Y) & 0xFF, g_cpu.A & g_cpu.X); /* SAX */
label_96C9:;
    /* $96C9: 97 */ nes_instruction_boundary(0x96C9, 4); nes_write((0xCA + g_cpu.Y) & 0xFF, g_cpu.A & g_cpu.X); /* SAX */
label_96CB:;
    /* $96CB: 97 */ nes_instruction_boundary(0x96CB, 4); nes_write((0xD4 + g_cpu.Y) & 0xFF, g_cpu.A & g_cpu.X); /* SAX */
label_96CD:;
    /* $96CD: 97 */ nes_instruction_boundary(0x96CD, 4); nes_write((0xDE + g_cpu.Y) & 0xFF, g_cpu.A & g_cpu.X); /* SAX */
label_96CF:;
    /* $96CF: 97 */ nes_instruction_boundary(0x96CF, 4); nes_write((0xE8 + g_cpu.Y) & 0xFF, g_cpu.A & g_cpu.X); /* SAX */
label_96D1:;
    /* $96D1: 97 */ nes_instruction_boundary(0x96D1, 4); nes_write((0xF2 + g_cpu.Y) & 0xFF, g_cpu.A & g_cpu.X); /* SAX */
label_96D3:;
    /* $96D3: 97 */ nes_instruction_boundary(0x96D3, 4); nes_write((0xFC + g_cpu.Y) & 0xFF, g_cpu.A & g_cpu.X); /* SAX */
label_96D5:;
    /* $96D5: 97 */ nes_instruction_boundary(0x96D5, 4); nes_write((0x0A + g_cpu.Y) & 0xFF, g_cpu.A & g_cpu.X); /* SAX */
label_96D7:;
    /* $96D7: 98 */ nes_instruction_boundary(0x96D7, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_96D8:;
    /* $96D8: 18 */ nes_instruction_boundary(0x96D8, 2); g_cpu.C = 0;
label_96D9:;
    /* $96D9: 98 */ nes_instruction_boundary(0x96D9, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_96DA:;
    /* $96DA: 26 */ nes_instruction_boundary(0x96DA, 5); { uint16_t a=0x98; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_96DC:;
    /* $96DC: 34 */ nes_instruction_boundary(0x96DC, 4); (void)nes_read((0x98 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_96DE:;
    /* $96DE: 3E */ nes_instruction_boundary(0x96DE, 7); { uint16_t a=(0x4898 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_96E1:;
    /* $96E1: 98 */ nes_instruction_boundary(0x96E1, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_96E2:;
    /* $96E2: 52 */ nes_instruction_boundary(0x96E2, 2); /* ILLEGAL $52 — skip 1 */
label_96E3:;
    /* $96E3: 98 */ nes_instruction_boundary(0x96E3, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_96E4:;
    /* $96E4: 5C */ nes_instruction_boundary(0x96E4, 4); (void)nes_read((0x6698 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_96E7:;
    /* $96E7: 98 */ nes_instruction_boundary(0x96E7, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_96E8:;
    /* $96E8: 70 */ nes_instruction_boundary(0x96E8, 2); if (g_cpu.V) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x1682), 13); return; }
label_96EA:;
    /* $96EA: 7A */ nes_instruction_boundary(0x96EA, 2); /* NOP */
label_96EB:;
    /* $96EB: 98 */ nes_instruction_boundary(0x96EB, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_96EC:;
    /* $96EC: 84 */ nes_instruction_boundary(0x96EC, 3); nes_write(0x98, g_cpu.Y);
label_96EE:;
    /* $96EE: 8E */ nes_instruction_boundary(0x96EE, 4); nes_write(0xB698, g_cpu.X);
label_96F1:;
    /* $96F1: 97 */ nes_instruction_boundary(0x96F1, 4); nes_write((0xAC + g_cpu.Y) & 0xFF, g_cpu.A & g_cpu.X); /* SAX */
label_96F3:;
    /* $96F3: 97 */ nes_instruction_boundary(0x96F3, 4); nes_write((0x98 + g_cpu.Y) & 0xFF, g_cpu.A & g_cpu.X); /* SAX */
label_96F5:;
    /* $96F5: 98 */ nes_instruction_boundary(0x96F5, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_96F6:;
    /* $96F6: A2 */ nes_instruction_boundary(0x96F6, 2); g_cpu.X = 0x98; FLAG_NZ(g_cpu.X);
label_96F8:;
    /* $96F8: AC */ nes_instruction_boundary(0x96F8, 4); g_cpu.Y = nes_read(0xB698); FLAG_NZ(g_cpu.Y);
label_96FB:;
    /* $96FB: 98 */ nes_instruction_boundary(0x96FB, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_96FC:;
    /* $96FC: C0 */ nes_instruction_boundary(0x96FC, 2); { int r=g_cpu.Y-0x98; g_cpu.C=(g_cpu.Y>=0x98)?1:0; FLAG_NZ(r&0xFF); }
label_96FE:;
    /* $96FE: CA */ nes_instruction_boundary(0x96FE, 2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_96FF:;
    /* $96FF: 98 */ nes_instruction_boundary(0x96FF, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_9700:;
    /* $9700: D4 */ nes_instruction_boundary(0x9700, 4); (void)nes_read((0x98 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9702:;
    /* $9702: DE */ nes_instruction_boundary(0x9702, 7); { uint16_t a=(0xE898 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9705:;
    /* $9705: 98 */ nes_instruction_boundary(0x9705, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_9706:;
    /* $9706: F2 */ nes_instruction_boundary(0x9706, 2); /* ILLEGAL $F2 — skip 1 */
label_9707:;
    /* $9707: 98 */ nes_instruction_boundary(0x9707, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_9708:;
    /* $9708: FC */ nes_instruction_boundary(0x9708, 4); (void)nes_read((0x0698 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_970B:;
    /* $970B: 99 */ nes_instruction_boundary(0x970B, 5); nes_write((0x02D0 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_970E:;
    /* $970E: 00 */ nes_instruction_boundary(0x970E, 7); nes_brk_executed(0x970E); return;
}

void func_96EE_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_96EE_b13");
#endif
label_96EE:;
    /* $96EE: 8E */ nes_instruction_boundary(0x96EE, 4); nes_write(0xB698, g_cpu.X);
label_96F1:;
    /* $96F1: 97 */ nes_instruction_boundary(0x96F1, 4); nes_write((0xAC + g_cpu.Y) & 0xFF, g_cpu.A & g_cpu.X); /* SAX */
label_96F3:;
    /* $96F3: 97 */ nes_instruction_boundary(0x96F3, 4); nes_write((0x98 + g_cpu.Y) & 0xFF, g_cpu.A & g_cpu.X); /* SAX */
label_96F5:;
    /* $96F5: 98 */ nes_instruction_boundary(0x96F5, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_96F6:;
    /* $96F6: A2 */ nes_instruction_boundary(0x96F6, 2); g_cpu.X = 0x98; FLAG_NZ(g_cpu.X);
label_96F8:;
    /* $96F8: AC */ nes_instruction_boundary(0x96F8, 4); g_cpu.Y = nes_read(0xB698); FLAG_NZ(g_cpu.Y);
label_96FB:;
    /* $96FB: 98 */ nes_instruction_boundary(0x96FB, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_96FC:;
    /* $96FC: C0 */ nes_instruction_boundary(0x96FC, 2); { int r=g_cpu.Y-0x98; g_cpu.C=(g_cpu.Y>=0x98)?1:0; FLAG_NZ(r&0xFF); }
label_96FE:;
    /* $96FE: CA */ nes_instruction_boundary(0x96FE, 2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_96FF:;
    /* $96FF: 98 */ nes_instruction_boundary(0x96FF, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_9700:;
    /* $9700: D4 */ nes_instruction_boundary(0x9700, 4); (void)nes_read((0x98 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9702:;
    /* $9702: DE */ nes_instruction_boundary(0x9702, 7); { uint16_t a=(0xE898 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9705:;
    /* $9705: 98 */ nes_instruction_boundary(0x9705, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_9706:;
    /* $9706: F2 */ nes_instruction_boundary(0x9706, 2); /* ILLEGAL $F2 — skip 1 */
label_9707:;
    /* $9707: 98 */ nes_instruction_boundary(0x9707, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_9708:;
    /* $9708: FC */ nes_instruction_boundary(0x9708, 4); (void)nes_read((0x0698 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_970B:;
    /* $970B: 99 */ nes_instruction_boundary(0x970B, 5); nes_write((0x02D0 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_970E:;
    /* $970E: 00 */ nes_instruction_boundary(0x970E, 7); nes_brk_executed(0x970E); return;
}

void func_B6EE_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B6EE_b13");
#endif
label_B6EE:;
    /* $B6EE: F0 */ nes_instruction_boundary(0xB6EE, 2); if (g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x16DD), 13); return; }
label_B6F0:;
    /* $B6F0: 60 */ nes_instruction_boundary(0xB6F0, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_B253_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B253_b13");
#endif
label_B253:;
    /* $B253: E8 */ nes_instruction_boundary(0xB253, 2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_B254:;
    /* $B254: 50 */ nes_instruction_boundary(0xB254, 2); if (!g_cpu.V) { maybe_trigger_vblank(1); goto label_B297; }
label_B256:;
    /* $B256: 7E */ nes_instruction_boundary(0xB256, 7); { uint16_t a=(0x0404 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B259:;
    /* $B259: 01 */ nes_instruction_boundary(0xB259, 6); g_cpu.A |= nes_read(nes_read16zp((0x50 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_B25B:;
    /* $B25B: 81 */ nes_instruction_boundary(0xB25B, 6); nes_write(nes_read16zp((0xFC + g_cpu.X) & 0xFF), g_cpu.A);
label_B25D:;
    /* $B25D: 01 */ nes_instruction_boundary(0xB25D, 6); g_cpu.A |= nes_read(nes_read16zp((0x50 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_B25F:;
    /* $B25F: 41 */ nes_instruction_boundary(0xB25F, 6); g_cpu.A ^= nes_read(nes_read16zp((0x00 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_B261:;
    /* $B261: F7 */ nes_instruction_boundary(0xB261, 6); { uint16_t a=(0x10 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B263:;
    /* $B263: 00 */ nes_instruction_boundary(0xB263, 7); nes_brk_executed(0xB263); return;
label_B264:;
    /* $B264: F8 */ nes_instruction_boundary(0xB264, 2); g_cpu.D = 1;
label_B265:;
    /* $B265: F7 */ nes_instruction_boundary(0xB265, 6); { uint16_t a=(0x00 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B267:;
    /* $B267: 00 */ nes_instruction_boundary(0xB267, 7); nes_brk_executed(0xB267); return;
label_B268:;
    /* $B268: 7E */ nes_instruction_boundary(0xB268, 7); { uint16_t a=(0x0405 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B26B:;
    /* $B26B: 03 */ nes_instruction_boundary(0xB26B, 8); { uint16_t a=nes_read16zp((0x50 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_B26D:;
    /* $B26D: 81 */ nes_instruction_boundary(0xB26D, 6); nes_write(nes_read16zp((0xFC + g_cpu.X) & 0xFF), g_cpu.A);
label_B26F:;
    /* $B26F: 03 */ nes_instruction_boundary(0xB26F, 8); { uint16_t a=nes_read16zp((0x50 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_B271:;
    /* $B271: 41 */ nes_instruction_boundary(0xB271, 6); g_cpu.A ^= nes_read(nes_read16zp((0x03 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_B273:;
    /* $B273: F7 */ nes_instruction_boundary(0xB273, 6); { uint16_t a=(0x02 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B275:;
    /* $B275: 40 */ nes_instruction_boundary(0xB275, 6); /* RTI */ g_rti_source = 0xB275; g_rti_bank = 13; g_cpu.S++; { uint8_t p=g_ram[0x100+g_cpu.S]; g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1; g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
    g_cpu.S++; { uint8_t _rti_lo = g_ram[0x100+g_cpu.S];
    g_cpu.S++; uint8_t _rti_hi = g_ram[0x100+g_cpu.S];
    g_rti_target = (_rti_hi << 8) | _rti_lo; }
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
label_B276:;
    /* $B276: F4 */ nes_instruction_boundary(0xB276, 4); (void)nes_read((0xF7 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_B278:;
    /* $B278: 02 */ nes_instruction_boundary(0xB278, 2); /* ILLEGAL $02 — skip 1 */
label_B279:;
    /* $B279: 00 */ nes_instruction_boundary(0xB279, 7); nes_brk_executed(0xB279); return;
label_B27A:;
    /* $B27A: FC */ nes_instruction_boundary(0xB27A, 4); (void)nes_read((0x12F7 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_B27D:;
    /* $B27D: 00 */ nes_instruction_boundary(0xB27D, 7); nes_brk_executed(0xB27D); return;
label_B27E:;
    /* $B27E: 7E */ nes_instruction_boundary(0xB27E, 7); { uint16_t a=(0x0404 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B281:;
    /* $B281: 00 */ nes_instruction_boundary(0xB281, 7); nes_brk_executed(0xB281); return;
label_B282:;
    /* $B282: 50 */ nes_instruction_boundary(0xB282, 2); if (!g_cpu.V) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x1205), 13); return; }
label_B284:;
    /* $B284: FC */ nes_instruction_boundary(0xB284, 4); (void)nes_read((0x5000 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_B287:;
    /* $B287: 41 */ nes_instruction_boundary(0xB287, 6); g_cpu.A ^= nes_read(nes_read16zp((0x00 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_B289:;
    /* $B289: F7 */ nes_instruction_boundary(0xB289, 6); { uint16_t a=(0x14 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B28B:;
    /* $B28B: 00 */ nes_instruction_boundary(0xB28B, 7); nes_brk_executed(0xB28B); return;
label_B28C:;
    /* $B28C: F8 */ nes_instruction_boundary(0xB28C, 2); g_cpu.D = 1;
label_B28D:;
    /* $B28D: F7 */ nes_instruction_boundary(0xB28D, 6); { uint16_t a=(0x04 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B28F:;
    /* $B28F: 00 */ nes_instruction_boundary(0xB28F, 7); nes_brk_executed(0xB28F); return;
label_B290:;
    /* $B290: 7E */ nes_instruction_boundary(0xB290, 7); { uint16_t a=(0xEE04 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B293:;
    /* $B293: 01 */ nes_instruction_boundary(0xB293, 6); g_cpu.A |= nes_read(nes_read16zp((0x52 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_B295:;
    /* $B295: C1 */ nes_instruction_boundary(0xB295, 6); { uint8_t m=nes_read(nes_read16zp((0xF6 + g_cpu.X) & 0xFF)); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_B297:;
    /* $B297: 01 */ nes_instruction_boundary(0xB297, 6); g_cpu.A |= nes_read(nes_read16zp((0x52 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_B299:;
    /* $B299: 01 */ nes_instruction_boundary(0xB299, 6); g_cpu.A |= nes_read(nes_read16zp((0x00 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_B29B:;
    /* $B29B: F7 */ nes_instruction_boundary(0xB29B, 6); { uint16_t a=(0x22 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B29D:;
    /* $B29D: 00 */ nes_instruction_boundary(0xB29D, 7); nes_brk_executed(0xB29D); return;
}

void func_AE13_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_AE13_b13");
#endif
label_AE13:;
    /* $AE13: ED */ nes_instruction_boundary(0xAE13, 4); { uint8_t m=nes_read(0x4152); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_AE16:;
    /* $AE16: 7E */ nes_instruction_boundary(0xAE16, 7); { uint16_t a=(0x0004 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_AE19:;
    /* $AE19: FA */ nes_instruction_boundary(0xAE19, 2); /* NOP */
label_AE1A:;
    /* $AE1A: 0C */ nes_instruction_boundary(0xAE1A, 4); (void)nes_read(0xF840); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AE1D:;
    /* $AE1D: FA */ nes_instruction_boundary(0xAE1D, 2); /* NOP */
label_AE1E:;
    /* $AE1E: 1C */ nes_instruction_boundary(0xAE1E, 4); (void)nes_read((0xF940 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AE21:;
    /* $AE21: ED */ nes_instruction_boundary(0xAE21, 4); { uint8_t m=nes_read(0xC152); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_AE24:;
    /* $AE24: 01 */ nes_instruction_boundary(0xAE24, 6); g_cpu.A |= nes_read(nes_read16zp((0xED + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_AE26:;
    /* $AE26: 52 */ nes_instruction_boundary(0xAE26, 2); /* ILLEGAL $52 — skip 1 */
label_AE27:;
    /* $AE27: 01 */ nes_instruction_boundary(0xAE27, 6); g_cpu.A |= nes_read(nes_read16zp((0x7E + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_AE29:;
    /* $AE29: 04 */ nes_instruction_boundary(0xAE29, 3); (void)nes_read(0x00); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_AE2B:;
    /* $AE2B: FA */ nes_instruction_boundary(0xAE2B, 2); /* NOP */
label_AE2C:;
    /* $AE2C: 0C */ nes_instruction_boundary(0xAE2C, 4); (void)nes_read(0xF840); /* NOP* (unofficial DOP/TOP read, result discarded) */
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

void func_808D_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_808D_b13");
#endif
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

void func_A08D_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A08D_b13");
#endif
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
    /* $A0C6: 90 */ nes_instruction_boundary(0xA0C6, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0050), 13); return; }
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

void func_9B22_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_9B22_b13");
#endif
label_9B22:;
    /* $9B22: F5 */ nes_instruction_boundary(0x9B22, 4); { uint8_t m=nes_read((0xE7 + g_cpu.X) & 0xFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_9B24:;
    /* $9B24: 4C */ nes_instruction_boundary(0x9B24, 3); nes_cpu_instruction_boundary(0xF801, 2); { uint16_t _swb = g_code_window_base; g_code_window_base = 0xE000; func_F801(); g_code_window_base = _swb; } return;
}

void func_A050_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A050_b13");
#endif
label_A050:;
    /* $A050: 70 */ nes_instruction_boundary(0xA050, 2); if (g_cpu.V) { maybe_trigger_vblank(2); call_by_address_tail((uint16_t)(g_code_window_base - 0x002B), 13); return; }
label_A052:;
    /* $A052: 7E */ nes_instruction_boundary(0xA052, 7); { uint16_t a=(0x7083 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); FLAG_NZ(v); }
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
    /* $A0C6: 90 */ nes_instruction_boundary(0xA0C6, 2); if (!g_cpu.C) {
    nes_instruction_boundary(0xA050, 1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_A050;
    }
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

void func_BE03_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BE03_b13");
#endif
label_BE03:;
    /* $BE03: 05 */ nes_instruction_boundary(0xBE03, 3); g_cpu.A |= nes_read(0xF2); FLAG_NZ(g_cpu.A);
label_BE05:;
    /* $BE05: F8 */ nes_instruction_boundary(0xBE05, 2); g_cpu.D = 1;
label_BE06:;
    /* $BE06: 4C */ nes_instruction_boundary(0xBE06, 3); nes_cpu_instruction_boundary(0x0200, 2); call_by_address_tail(0x0200, -1); return;
}

void func_B345_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B345_b13");
#endif
label_B345:;
    /* $B345: 95 */ nes_instruction_boundary(0xB345, 4); nes_write((0x5A + g_cpu.X) & 0xFF, g_cpu.A);
label_B347:;
    /* $B347: 95 */ nes_instruction_boundary(0xB347, 4); nes_write((0x6C + g_cpu.X) & 0xFF, g_cpu.A);
label_B349:;
    /* $B349: 95 */ nes_instruction_boundary(0xB349, 4); nes_write((0x82 + g_cpu.X) & 0xFF, g_cpu.A);
label_B34B:;
    /* $B34B: 95 */ nes_instruction_boundary(0xB34B, 4); nes_write((0x98 + g_cpu.X) & 0xFF, g_cpu.A);
label_B34D:;
    /* $B34D: 95 */ nes_instruction_boundary(0xB34D, 4); nes_write((0xAE + g_cpu.X) & 0xFF, g_cpu.A);
label_B34F:;
    /* $B34F: 95 */ nes_instruction_boundary(0xB34F, 4); nes_write((0xC4 + g_cpu.X) & 0xFF, g_cpu.A);
label_B351:;
    /* $B351: 95 */ nes_instruction_boundary(0xB351, 4); nes_write((0xD6 + g_cpu.X) & 0xFF, g_cpu.A);
label_B353:;
    /* $B353: 95 */ nes_instruction_boundary(0xB353, 4); nes_write((0xE8 + g_cpu.X) & 0xFF, g_cpu.A);
label_B355:;
    /* $B355: 95 */ nes_instruction_boundary(0xB355, 4); nes_write((0xF6 + g_cpu.X) & 0xFF, g_cpu.A);
label_B357:;
    /* $B357: 95 */ nes_instruction_boundary(0xB357, 4); nes_write((0x04 + g_cpu.X) & 0xFF, g_cpu.A);
label_B359:;
    /* $B359: 96 */ nes_instruction_boundary(0xB359, 4); nes_write((0x12 + g_cpu.Y) & 0xFF, g_cpu.X);
label_B35B:;
    /* $B35B: 96 */ nes_instruction_boundary(0xB35B, 4); nes_write((0x20 + g_cpu.Y) & 0xFF, g_cpu.X);
label_B35D:;
    /* $B35D: 96 */ nes_instruction_boundary(0xB35D, 4); nes_write((0x32 + g_cpu.Y) & 0xFF, g_cpu.X);
label_B35F:;
    /* $B35F: 96 */ nes_instruction_boundary(0xB35F, 4); nes_write((0x44 + g_cpu.Y) & 0xFF, g_cpu.X);
label_B361:;
    /* $B361: 96 */ nes_instruction_boundary(0xB361, 4); nes_write((0x56 + g_cpu.Y) & 0xFF, g_cpu.X);
label_B363:;
    /* $B363: 96 */ nes_instruction_boundary(0xB363, 4); nes_write((0x68 + g_cpu.Y) & 0xFF, g_cpu.X);
label_B365:;
    /* $B365: 96 */ nes_instruction_boundary(0xB365, 4); nes_write((0x7A + g_cpu.Y) & 0xFF, g_cpu.X);
label_B367:;
    /* $B367: 96 */ nes_instruction_boundary(0xB367, 4); nes_write((0x8C + g_cpu.Y) & 0xFF, g_cpu.X);
label_B369:;
    /* $B369: 96 */ nes_instruction_boundary(0xB369, 4); nes_write((0xA2 + g_cpu.Y) & 0xFF, g_cpu.X);
label_B36B:;
    /* $B36B: 96 */ nes_instruction_boundary(0xB36B, 4); nes_write((0xB8 + g_cpu.Y) & 0xFF, g_cpu.X);
label_B36D:;
    /* $B36D: 96 */ nes_instruction_boundary(0xB36D, 4); nes_write((0xCA + g_cpu.Y) & 0xFF, g_cpu.X);
label_B36F:;
    /* $B36F: 96 */ nes_instruction_boundary(0xB36F, 4); nes_write((0xDC + g_cpu.Y) & 0xFF, g_cpu.X);
label_B371:;
    /* $B371: 96 */ nes_instruction_boundary(0xB371, 4); nes_write((0xF2 + g_cpu.Y) & 0xFF, g_cpu.X);
label_B373:;
    /* $B373: 96 */ nes_instruction_boundary(0xB373, 4); nes_write((0x08 + g_cpu.Y) & 0xFF, g_cpu.X);
label_B375:;
    /* $B375: 97 */ nes_instruction_boundary(0xB375, 4); nes_write((0x1A + g_cpu.Y) & 0xFF, g_cpu.A & g_cpu.X); /* SAX */
label_B377:;
    /* $B377: 97 */ nes_instruction_boundary(0xB377, 4); nes_write((0x08 + g_cpu.Y) & 0xFF, g_cpu.A & g_cpu.X); /* SAX */
label_B379:;
    /* $B379: 97 */ nes_instruction_boundary(0xB379, 4); nes_write((0x1A + g_cpu.Y) & 0xFF, g_cpu.A & g_cpu.X); /* SAX */
label_B37B:;
    /* $B37B: 97 */ nes_instruction_boundary(0xB37B, 4); nes_write((0x2C + g_cpu.Y) & 0xFF, g_cpu.A & g_cpu.X); /* SAX */
label_B37D:;
    /* $B37D: 97 */ nes_instruction_boundary(0xB37D, 4); nes_write((0x3E + g_cpu.Y) & 0xFF, g_cpu.A & g_cpu.X); /* SAX */
label_B37F:;
    /* $B37F: 97 */ nes_instruction_boundary(0xB37F, 4); nes_write((0x2C + g_cpu.Y) & 0xFF, g_cpu.A & g_cpu.X); /* SAX */
label_B381:;
    /* $B381: 97 */ nes_instruction_boundary(0xB381, 4); nes_write((0x3E + g_cpu.Y) & 0xFF, g_cpu.A & g_cpu.X); /* SAX */
label_B383:;
    /* $B383: 97 */ nes_instruction_boundary(0xB383, 4); nes_write((0x50 + g_cpu.Y) & 0xFF, g_cpu.A & g_cpu.X); /* SAX */
label_B385:;
    /* $B385: 97 */ nes_instruction_boundary(0xB385, 4); nes_write((0x62 + g_cpu.Y) & 0xFF, g_cpu.A & g_cpu.X); /* SAX */
label_B387:;
    /* $B387: 97 */ nes_instruction_boundary(0xB387, 4); nes_write((0x74 + g_cpu.Y) & 0xFF, g_cpu.A & g_cpu.X); /* SAX */
label_B389:;
    /* $B389: 97 */ nes_instruction_boundary(0xB389, 4); nes_write((0xAA + g_cpu.Y) & 0xFF, g_cpu.A & g_cpu.X); /* SAX */
label_B38B:;
    /* $B38B: 97 */ nes_instruction_boundary(0xB38B, 4); nes_write((0x98 + g_cpu.Y) & 0xFF, g_cpu.A & g_cpu.X); /* SAX */
label_B38D:;
    /* $B38D: 97 */ nes_instruction_boundary(0xB38D, 4); nes_write((0x86 + g_cpu.Y) & 0xFF, g_cpu.A & g_cpu.X); /* SAX */
label_B38F:;
    /* $B38F: 97 */ nes_instruction_boundary(0xB38F, 4); nes_write((0xBC + g_cpu.Y) & 0xFF, g_cpu.A & g_cpu.X); /* SAX */
label_B391:;
    /* $B391: 97 */ nes_instruction_boundary(0xB391, 4); nes_write((0xCE + g_cpu.Y) & 0xFF, g_cpu.A & g_cpu.X); /* SAX */
label_B393:;
    /* $B393: 97 */ nes_instruction_boundary(0xB393, 4); nes_write((0xE0 + g_cpu.Y) & 0xFF, g_cpu.A & g_cpu.X); /* SAX */
label_B395:;
    /* $B395: 97 */ nes_instruction_boundary(0xB395, 4); nes_write((0xF2 + g_cpu.Y) & 0xFF, g_cpu.A & g_cpu.X); /* SAX */
label_B397:;
    /* $B397: 97 */ nes_instruction_boundary(0xB397, 4); nes_write((0x04 + g_cpu.Y) & 0xFF, g_cpu.A & g_cpu.X); /* SAX */
label_B399:;
    /* $B399: 98 */ nes_instruction_boundary(0xB399, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_B39A:;
    /* $B39A: 16 */ nes_instruction_boundary(0xB39A, 6); { uint16_t a=(0x98 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B39C:;
    /* $B39C: 28 */ nes_instruction_boundary(0xB39C, 4); { g_cpu.S++; uint8_t p = g_ram[0x100 + g_cpu.S];
  g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1;
  g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
label_B39D:;
    /* $B39D: 98 */ nes_instruction_boundary(0xB39D, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_B39E:;
    /* $B39E: 3A */ nes_instruction_boundary(0xB39E, 2); /* NOP */
label_B39F:;
    /* $B39F: 98 */ nes_instruction_boundary(0xB39F, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_B3A0:;
    /* $B3A0: 4C */ nes_instruction_boundary(0xB3A0, 3); nes_cpu_instruction_boundary(0x5E98, 2); call_by_address_tail(0x5E98, -1); return;
}

void func_928F_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_928F_b13");
#endif
label_928F:;
    /* $928F: E5 */ nes_instruction_boundary(0x928F, 3); { uint8_t m=nes_read(0x48); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_9291:;
    /* $9291: 41 */ nes_instruction_boundary(0x9291, 6); g_cpu.A ^= nes_read(nes_read16zp((0xF0 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9293:;
    /* $9293: E5 */ nes_instruction_boundary(0x9293, 3); { uint8_t m=nes_read(0x48); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_9295:;
    /* $9295: 01 */ nes_instruction_boundary(0x9295, 6); g_cpu.A |= nes_read(nes_read16zp((0x00 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_9297:;
    /* $9297: E5 */ nes_instruction_boundary(0x9297, 3); { uint8_t m=nes_read(0x5E); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_9299:;
    /* $9299: 41 */ nes_instruction_boundary(0x9299, 6); g_cpu.A ^= nes_read(nes_read16zp((0xF8 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_929B:;
    /* $929B: E5 */ nes_instruction_boundary(0x929B, 3); { uint8_t m=nes_read(0x5E); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_929D:;
    /* $929D: 01 */ nes_instruction_boundary(0x929D, 6); g_cpu.A |= nes_read(nes_read16zp((0x00 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_929F:;
    /* $929F: F7 */ nes_instruction_boundary(0x929F, 6); { uint16_t a=(0x22 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_92A1:;
    /* $92A1: 00 */ nes_instruction_boundary(0x92A1, 7); nes_brk_executed(0x92A1); return;
}

void func_B347_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B347_b13");
#endif
label_B347:;
    /* $B347: 95 */ nes_instruction_boundary(0xB347, 4); nes_write((0x6C + g_cpu.X) & 0xFF, g_cpu.A);
label_B349:;
    /* $B349: 95 */ nes_instruction_boundary(0xB349, 4); nes_write((0x82 + g_cpu.X) & 0xFF, g_cpu.A);
label_B34B:;
    /* $B34B: 95 */ nes_instruction_boundary(0xB34B, 4); nes_write((0x98 + g_cpu.X) & 0xFF, g_cpu.A);
label_B34D:;
    /* $B34D: 95 */ nes_instruction_boundary(0xB34D, 4); nes_write((0xAE + g_cpu.X) & 0xFF, g_cpu.A);
label_B34F:;
    /* $B34F: 95 */ nes_instruction_boundary(0xB34F, 4); nes_write((0xC4 + g_cpu.X) & 0xFF, g_cpu.A);
label_B351:;
    /* $B351: 95 */ nes_instruction_boundary(0xB351, 4); nes_write((0xD6 + g_cpu.X) & 0xFF, g_cpu.A);
label_B353:;
    /* $B353: 95 */ nes_instruction_boundary(0xB353, 4); nes_write((0xE8 + g_cpu.X) & 0xFF, g_cpu.A);
label_B355:;
    /* $B355: 95 */ nes_instruction_boundary(0xB355, 4); nes_write((0xF6 + g_cpu.X) & 0xFF, g_cpu.A);
label_B357:;
    /* $B357: 95 */ nes_instruction_boundary(0xB357, 4); nes_write((0x04 + g_cpu.X) & 0xFF, g_cpu.A);
label_B359:;
    /* $B359: 96 */ nes_instruction_boundary(0xB359, 4); nes_write((0x12 + g_cpu.Y) & 0xFF, g_cpu.X);
label_B35B:;
    /* $B35B: 96 */ nes_instruction_boundary(0xB35B, 4); nes_write((0x20 + g_cpu.Y) & 0xFF, g_cpu.X);
label_B35D:;
    /* $B35D: 96 */ nes_instruction_boundary(0xB35D, 4); nes_write((0x32 + g_cpu.Y) & 0xFF, g_cpu.X);
label_B35F:;
    /* $B35F: 96 */ nes_instruction_boundary(0xB35F, 4); nes_write((0x44 + g_cpu.Y) & 0xFF, g_cpu.X);
label_B361:;
    /* $B361: 96 */ nes_instruction_boundary(0xB361, 4); nes_write((0x56 + g_cpu.Y) & 0xFF, g_cpu.X);
label_B363:;
    /* $B363: 96 */ nes_instruction_boundary(0xB363, 4); nes_write((0x68 + g_cpu.Y) & 0xFF, g_cpu.X);
label_B365:;
    /* $B365: 96 */ nes_instruction_boundary(0xB365, 4); nes_write((0x7A + g_cpu.Y) & 0xFF, g_cpu.X);
label_B367:;
    /* $B367: 96 */ nes_instruction_boundary(0xB367, 4); nes_write((0x8C + g_cpu.Y) & 0xFF, g_cpu.X);
label_B369:;
    /* $B369: 96 */ nes_instruction_boundary(0xB369, 4); nes_write((0xA2 + g_cpu.Y) & 0xFF, g_cpu.X);
label_B36B:;
    /* $B36B: 96 */ nes_instruction_boundary(0xB36B, 4); nes_write((0xB8 + g_cpu.Y) & 0xFF, g_cpu.X);
label_B36D:;
    /* $B36D: 96 */ nes_instruction_boundary(0xB36D, 4); nes_write((0xCA + g_cpu.Y) & 0xFF, g_cpu.X);
label_B36F:;
    /* $B36F: 96 */ nes_instruction_boundary(0xB36F, 4); nes_write((0xDC + g_cpu.Y) & 0xFF, g_cpu.X);
label_B371:;
    /* $B371: 96 */ nes_instruction_boundary(0xB371, 4); nes_write((0xF2 + g_cpu.Y) & 0xFF, g_cpu.X);
label_B373:;
    /* $B373: 96 */ nes_instruction_boundary(0xB373, 4); nes_write((0x08 + g_cpu.Y) & 0xFF, g_cpu.X);
label_B375:;
    /* $B375: 97 */ nes_instruction_boundary(0xB375, 4); nes_write((0x1A + g_cpu.Y) & 0xFF, g_cpu.A & g_cpu.X); /* SAX */
label_B377:;
    /* $B377: 97 */ nes_instruction_boundary(0xB377, 4); nes_write((0x08 + g_cpu.Y) & 0xFF, g_cpu.A & g_cpu.X); /* SAX */
label_B379:;
    /* $B379: 97 */ nes_instruction_boundary(0xB379, 4); nes_write((0x1A + g_cpu.Y) & 0xFF, g_cpu.A & g_cpu.X); /* SAX */
label_B37B:;
    /* $B37B: 97 */ nes_instruction_boundary(0xB37B, 4); nes_write((0x2C + g_cpu.Y) & 0xFF, g_cpu.A & g_cpu.X); /* SAX */
label_B37D:;
    /* $B37D: 97 */ nes_instruction_boundary(0xB37D, 4); nes_write((0x3E + g_cpu.Y) & 0xFF, g_cpu.A & g_cpu.X); /* SAX */
label_B37F:;
    /* $B37F: 97 */ nes_instruction_boundary(0xB37F, 4); nes_write((0x2C + g_cpu.Y) & 0xFF, g_cpu.A & g_cpu.X); /* SAX */
label_B381:;
    /* $B381: 97 */ nes_instruction_boundary(0xB381, 4); nes_write((0x3E + g_cpu.Y) & 0xFF, g_cpu.A & g_cpu.X); /* SAX */
label_B383:;
    /* $B383: 97 */ nes_instruction_boundary(0xB383, 4); nes_write((0x50 + g_cpu.Y) & 0xFF, g_cpu.A & g_cpu.X); /* SAX */
label_B385:;
    /* $B385: 97 */ nes_instruction_boundary(0xB385, 4); nes_write((0x62 + g_cpu.Y) & 0xFF, g_cpu.A & g_cpu.X); /* SAX */
label_B387:;
    /* $B387: 97 */ nes_instruction_boundary(0xB387, 4); nes_write((0x74 + g_cpu.Y) & 0xFF, g_cpu.A & g_cpu.X); /* SAX */
label_B389:;
    /* $B389: 97 */ nes_instruction_boundary(0xB389, 4); nes_write((0xAA + g_cpu.Y) & 0xFF, g_cpu.A & g_cpu.X); /* SAX */
label_B38B:;
    /* $B38B: 97 */ nes_instruction_boundary(0xB38B, 4); nes_write((0x98 + g_cpu.Y) & 0xFF, g_cpu.A & g_cpu.X); /* SAX */
label_B38D:;
    /* $B38D: 97 */ nes_instruction_boundary(0xB38D, 4); nes_write((0x86 + g_cpu.Y) & 0xFF, g_cpu.A & g_cpu.X); /* SAX */
label_B38F:;
    /* $B38F: 97 */ nes_instruction_boundary(0xB38F, 4); nes_write((0xBC + g_cpu.Y) & 0xFF, g_cpu.A & g_cpu.X); /* SAX */
label_B391:;
    /* $B391: 97 */ nes_instruction_boundary(0xB391, 4); nes_write((0xCE + g_cpu.Y) & 0xFF, g_cpu.A & g_cpu.X); /* SAX */
label_B393:;
    /* $B393: 97 */ nes_instruction_boundary(0xB393, 4); nes_write((0xE0 + g_cpu.Y) & 0xFF, g_cpu.A & g_cpu.X); /* SAX */
label_B395:;
    /* $B395: 97 */ nes_instruction_boundary(0xB395, 4); nes_write((0xF2 + g_cpu.Y) & 0xFF, g_cpu.A & g_cpu.X); /* SAX */
label_B397:;
    /* $B397: 97 */ nes_instruction_boundary(0xB397, 4); nes_write((0x04 + g_cpu.Y) & 0xFF, g_cpu.A & g_cpu.X); /* SAX */
label_B399:;
    /* $B399: 98 */ nes_instruction_boundary(0xB399, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_B39A:;
    /* $B39A: 16 */ nes_instruction_boundary(0xB39A, 6); { uint16_t a=(0x98 + g_cpu.X) & 0xFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_B39C:;
    /* $B39C: 28 */ nes_instruction_boundary(0xB39C, 4); { g_cpu.S++; uint8_t p = g_ram[0x100 + g_cpu.S];
  g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1;
  g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
label_B39D:;
    /* $B39D: 98 */ nes_instruction_boundary(0xB39D, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_B39E:;
    /* $B39E: 3A */ nes_instruction_boundary(0xB39E, 2); /* NOP */
label_B39F:;
    /* $B39F: 98 */ nes_instruction_boundary(0xB39F, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_B3A0:;
    /* $B3A0: 4C */ nes_instruction_boundary(0xB3A0, 3); nes_cpu_instruction_boundary(0x5E98, 2); call_by_address_tail(0x5E98, -1); return;
}

void func_96D7_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_96D7_b13");
#endif
label_96D7:;
    /* $96D7: 98 */ nes_instruction_boundary(0x96D7, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_96D8:;
    /* $96D8: 18 */ nes_instruction_boundary(0x96D8, 2); g_cpu.C = 0;
label_96D9:;
    /* $96D9: 98 */ nes_instruction_boundary(0x96D9, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_96DA:;
    /* $96DA: 26 */ nes_instruction_boundary(0x96DA, 5); { uint16_t a=0x98; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_96DC:;
    /* $96DC: 34 */ nes_instruction_boundary(0x96DC, 4); (void)nes_read((0x98 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_96DE:;
    /* $96DE: 3E */ nes_instruction_boundary(0x96DE, 7); { uint16_t a=(0x4898 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_96E1:;
    /* $96E1: 98 */ nes_instruction_boundary(0x96E1, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_96E2:;
    /* $96E2: 52 */ nes_instruction_boundary(0x96E2, 2); /* ILLEGAL $52 — skip 1 */
label_96E3:;
    /* $96E3: 98 */ nes_instruction_boundary(0x96E3, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_96E4:;
    /* $96E4: 5C */ nes_instruction_boundary(0x96E4, 4); (void)nes_read((0x6698 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_96E7:;
    /* $96E7: 98 */ nes_instruction_boundary(0x96E7, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_96E8:;
    /* $96E8: 70 */ nes_instruction_boundary(0x96E8, 2); if (g_cpu.V) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x1682), 13); return; }
label_96EA:;
    /* $96EA: 7A */ nes_instruction_boundary(0x96EA, 2); /* NOP */
label_96EB:;
    /* $96EB: 98 */ nes_instruction_boundary(0x96EB, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_96EC:;
    /* $96EC: 84 */ nes_instruction_boundary(0x96EC, 3); nes_write(0x98, g_cpu.Y);
label_96EE:;
    /* $96EE: 8E */ nes_instruction_boundary(0x96EE, 4); nes_write(0xB698, g_cpu.X);
label_96F1:;
    /* $96F1: 97 */ nes_instruction_boundary(0x96F1, 4); nes_write((0xAC + g_cpu.Y) & 0xFF, g_cpu.A & g_cpu.X); /* SAX */
label_96F3:;
    /* $96F3: 97 */ nes_instruction_boundary(0x96F3, 4); nes_write((0x98 + g_cpu.Y) & 0xFF, g_cpu.A & g_cpu.X); /* SAX */
label_96F5:;
    /* $96F5: 98 */ nes_instruction_boundary(0x96F5, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_96F6:;
    /* $96F6: A2 */ nes_instruction_boundary(0x96F6, 2); g_cpu.X = 0x98; FLAG_NZ(g_cpu.X);
label_96F8:;
    /* $96F8: AC */ nes_instruction_boundary(0x96F8, 4); g_cpu.Y = nes_read(0xB698); FLAG_NZ(g_cpu.Y);
label_96FB:;
    /* $96FB: 98 */ nes_instruction_boundary(0x96FB, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_96FC:;
    /* $96FC: C0 */ nes_instruction_boundary(0x96FC, 2); { int r=g_cpu.Y-0x98; g_cpu.C=(g_cpu.Y>=0x98)?1:0; FLAG_NZ(r&0xFF); }
label_96FE:;
    /* $96FE: CA */ nes_instruction_boundary(0x96FE, 2); g_cpu.X = (g_cpu.X-1)&0xFF; FLAG_NZ(g_cpu.X);
label_96FF:;
    /* $96FF: 98 */ nes_instruction_boundary(0x96FF, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_9700:;
    /* $9700: D4 */ nes_instruction_boundary(0x9700, 4); (void)nes_read((0x98 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_9702:;
    /* $9702: DE */ nes_instruction_boundary(0x9702, 7); { uint16_t a=(0xE898 + g_cpu.X) & 0xFFFF; uint8_t v=(nes_read(a)-1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_9705:;
    /* $9705: 98 */ nes_instruction_boundary(0x9705, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_9706:;
    /* $9706: F2 */ nes_instruction_boundary(0x9706, 2); /* ILLEGAL $F2 — skip 1 */
label_9707:;
    /* $9707: 98 */ nes_instruction_boundary(0x9707, 2); g_cpu.A = g_cpu.Y; FLAG_NZ(g_cpu.A);
label_9708:;
    /* $9708: FC */ nes_instruction_boundary(0x9708, 4); (void)nes_read((0x0698 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_970B:;
    /* $970B: 99 */ nes_instruction_boundary(0x970B, 5); nes_write((0x02D0 + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_970E:;
    /* $970E: 00 */ nes_instruction_boundary(0x970E, 7); nes_brk_executed(0x970E); return;
}

void func_B6D7_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B6D7_b13");
#endif
label_B6D7:;
    /* $B6D7: 41 */ nes_instruction_boundary(0xB6D7, 6); g_cpu.A ^= nes_read(nes_read16zp((0x05 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_B6D9:;
    /* $B6D9: E8 */ nes_instruction_boundary(0xB6D9, 2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_B6DA:;
    /* $B6DA: 60 */ nes_instruction_boundary(0xB6DA, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A00A_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A00A_b13");
#endif
label_A00A:;
    /* $A00A: 66 */ nes_instruction_boundary(0xA00A, 5); { uint16_t a=0x81; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A00C:;
    /* $A00C: 7C */ nes_instruction_boundary(0xA00C, 4); (void)nes_read((0x9281 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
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
    /* $A0C6: 90 */ nes_instruction_boundary(0xA0C6, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0050), 13); return; }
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

void func_8050_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8050_b13");
#endif
label_8050:;
    /* $8050: 30 */ nes_instruction_boundary(0x8050, 2); if (g_cpu.N) { maybe_trigger_vblank(2); call_by_address_tail((uint16_t)(g_code_window_base - 0x002C), 13); return; }
label_8052:;
    /* $8052: 3A */ nes_instruction_boundary(0x8052, 2); /* NOP */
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

void func_A9DD_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A9DD_b13");
#endif
label_A9DD:;
    /* $A9DD: 90 */ nes_instruction_boundary(0xA9DD, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x09C5), 13); return; }
label_A9DF:;
    /* $A9DF: 90 */ nes_instruction_boundary(0xA9DF, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x09D9), 13); return; }
label_A9E1:;
    /* $A9E1: 90 */ nes_instruction_boundary(0xA9E1, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A9ED; }
label_A9E3:;
    /* $A9E3: 91 */ nes_instruction_boundary(0xA9E3, 6); nes_write((nes_read16zp(0x24) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_A9E5:;
    /* $A9E5: 91 */ nes_instruction_boundary(0xA9E5, 6); nes_write((nes_read16zp(0x3E) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_A9E7:;
    /* $A9E7: 91 */ nes_instruction_boundary(0xA9E7, 6); nes_write((nes_read16zp(0x60) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_A9E9:;
    /* $A9E9: 91 */ nes_instruction_boundary(0xA9E9, 6); nes_write((nes_read16zp(0x82) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_A9EB:;
    /* $A9EB: 91 */ nes_instruction_boundary(0xA9EB, 6); nes_write((nes_read16zp(0xA4) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_A9ED:;
    /* $A9ED: 91 */ nes_instruction_boundary(0xA9ED, 6); nes_write((nes_read16zp(0xC6) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_A9EF:;
    /* $A9EF: 91 */ nes_instruction_boundary(0xA9EF, 6); nes_write((nes_read16zp(0xE8) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_A9F1:;
    /* $A9F1: 91 */ nes_instruction_boundary(0xA9F1, 6); nes_write((nes_read16zp(0x0A) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_A9F3:;
    /* $A9F3: 92 */ nes_instruction_boundary(0xA9F3, 2); /* ILLEGAL $92 — skip 1 */
label_A9F4:;
    /* $A9F4: 2E */ nes_instruction_boundary(0xA9F4, 6); { uint16_t a=0x1C92; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A9F7:;
    /* $A9F7: 92 */ nes_instruction_boundary(0xA9F7, 2); /* ILLEGAL $92 — skip 1 */
label_A9F8:;
    /* $A9F8: 40 */ nes_instruction_boundary(0xA9F8, 6); /* RTI */ g_rti_source = 0xA9F8; g_rti_bank = 13; g_cpu.S++; { uint8_t p=g_ram[0x100+g_cpu.S]; g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1; g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
    g_cpu.S++; { uint8_t _rti_lo = g_ram[0x100+g_cpu.S];
    g_cpu.S++; uint8_t _rti_hi = g_ram[0x100+g_cpu.S];
    g_rti_target = (_rti_hi << 8) | _rti_lo; }
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_A941_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A941_b13");
#endif
label_A941:;
    /* $A941: 8C */ nes_instruction_boundary(0xA941, 4); nes_write(0x8CCA, g_cpu.Y);
label_A944:;
    /* $A944: E0 */ nes_instruction_boundary(0xA944, 2); { int r=g_cpu.X-0x8C; g_cpu.C=(g_cpu.X>=0x8C)?1:0; FLAG_NZ(r&0xFF); }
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
    /* $A958: 50 */ nes_instruction_boundary(0xA958, 2); if (!g_cpu.V) { maybe_trigger_vblank(2); call_by_address_tail((uint16_t)(g_code_window_base + 0x08E7), 13); return; }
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

void func_A969_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A969_b13");
#endif
label_A969:;
    /* $A969: 8D */ nes_instruction_boundary(0xA969, 4); nes_write(0x8DF2, g_cpu.A);
label_A96C:;
    /* $A96C: 04 */ nes_instruction_boundary(0xA96C, 3); (void)nes_read(0x8E); /* NOP* (unofficial DOP/TOP read, result discarded) */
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

void func_BD9C_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_BD9C_b13");
#endif
label_BD9C:;
    /* $BD9C: 01 */ nes_instruction_boundary(0xBD9C, 6); g_cpu.A |= nes_read(nes_read16zp((0xF7 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_BD9E:;
    /* $BD9E: 60 */ nes_instruction_boundary(0xBD9E, 6); { g_cpu.S++; uint8_t _rts_lo = g_ram[0x100 + g_cpu.S]; g_cpu.S++; uint8_t _rts_hi = g_ram[0x100 + g_cpu.S]; g_rts_target = (uint16_t)(((uint16_t)_rts_hi << 8) | _rts_lo); } /* pop JSR return address */

#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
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
    /* $A958: 50 */ nes_instruction_boundary(0xA958, 2); if (!g_cpu.V) { maybe_trigger_vblank(2); call_by_address_tail((uint16_t)(g_code_window_base + 0x08E7), 13); return; }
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

void func_8057_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8057_b13");
#endif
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

void func_A057_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A057_b13");
#endif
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
    /* $A0C6: 90 */ nes_instruction_boundary(0xA0C6, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0050), 13); return; }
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

void func_A9D9_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A9D9_b13");
#endif
label_A9D9:;
    /* $A9D9: 8D */ nes_instruction_boundary(0xA9D9, 4); nes_write(0x90C2, g_cpu.A);
label_A9DC:;
    /* $A9DC: D4 */ nes_instruction_boundary(0xA9DC, 4); (void)nes_read((0x90 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A9DE:;
    /* $A9DE: E6 */ nes_instruction_boundary(0xA9DE, 5); { uint16_t a=0x90; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A9E0:;
    /* $A9E0: F8 */ nes_instruction_boundary(0xA9E0, 2); g_cpu.D = 1;
label_A9E1:;
    /* $A9E1: 90 */ nes_instruction_boundary(0xA9E1, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_A9ED; }
label_A9E3:;
    /* $A9E3: 91 */ nes_instruction_boundary(0xA9E3, 6); nes_write((nes_read16zp(0x24) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_A9E5:;
    /* $A9E5: 91 */ nes_instruction_boundary(0xA9E5, 6); nes_write((nes_read16zp(0x3E) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_A9E7:;
    /* $A9E7: 91 */ nes_instruction_boundary(0xA9E7, 6); nes_write((nes_read16zp(0x60) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_A9E9:;
    /* $A9E9: 91 */ nes_instruction_boundary(0xA9E9, 6); nes_write((nes_read16zp(0x82) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_A9EB:;
    /* $A9EB: 91 */ nes_instruction_boundary(0xA9EB, 6); nes_write((nes_read16zp(0xA4) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_A9ED:;
    /* $A9ED: 91 */ nes_instruction_boundary(0xA9ED, 6); nes_write((nes_read16zp(0xC6) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_A9EF:;
    /* $A9EF: 91 */ nes_instruction_boundary(0xA9EF, 6); nes_write((nes_read16zp(0xE8) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_A9F1:;
    /* $A9F1: 91 */ nes_instruction_boundary(0xA9F1, 6); nes_write((nes_read16zp(0x0A) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_A9F3:;
    /* $A9F3: 92 */ nes_instruction_boundary(0xA9F3, 2); /* ILLEGAL $92 — skip 1 */
label_A9F4:;
    /* $A9F4: 2E */ nes_instruction_boundary(0xA9F4, 6); { uint16_t a=0x1C92; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=(v>>7)&1; v=((v<<1)|c)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A9F7:;
    /* $A9F7: 92 */ nes_instruction_boundary(0xA9F7, 2); /* ILLEGAL $92 — skip 1 */
label_A9F8:;
    /* $A9F8: 40 */ nes_instruction_boundary(0xA9F8, 6); /* RTI */ g_rti_source = 0xA9F8; g_rti_bank = 13; g_cpu.S++; { uint8_t p=g_ram[0x100+g_cpu.S]; g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1; g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
    g_cpu.S++; { uint8_t _rti_lo = g_ram[0x100+g_cpu.S];
    g_cpu.S++; uint8_t _rti_hi = g_ram[0x100+g_cpu.S];
    g_rti_target = (_rti_hi << 8) | _rti_lo; }
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_pop();
#endif
    return;
}

void func_80C8_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_80C8_b13");
#endif
label_80C8:;
    /* $80C8: AC */ nes_instruction_boundary(0x80C8, 4); g_cpu.Y = nes_read(0xBE84); FLAG_NZ(g_cpu.Y);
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

void func_A408_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_A408_b13");
#endif
label_A408:;
    /* $A408: 34 */ nes_instruction_boundary(0xA408, 4); (void)nes_read((0x41 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A40A:;
    /* $A40A: 7E */ nes_instruction_boundary(0xA40A, 7); { uint16_t a=(0x0103 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A40D:;
    /* $A40D: EB */ nes_instruction_boundary(0xA40D, 2); { uint8_t m=0x32; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A40F:;
    /* $A40F: 01 */ nes_instruction_boundary(0xA40F, 6); g_cpu.A |= nes_read(nes_read16zp((0xF8 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A411:;
    /* $A411: FA */ nes_instruction_boundary(0xA411, 2); /* NOP */
label_A412:;
    /* $A412: 0C */ nes_instruction_boundary(0xA412, 4); (void)nes_read(0x0000); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A415:;
    /* $A415: FA */ nes_instruction_boundary(0xA415, 2); /* NOP */
label_A416:;
    /* $A416: 1C */ nes_instruction_boundary(0xA416, 4); (void)nes_read((0x7E00 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A419:;
    /* $A419: 03 */ nes_instruction_boundary(0xA419, 8); { uint16_t a=nes_read16zp((0xF7 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A41B:;
    /* $A41B: EB */ nes_instruction_boundary(0xA41B, 2); { uint8_t m=0x32; int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_A41D:;
    /* $A41D: 41 */ nes_instruction_boundary(0xA41D, 6); g_cpu.A ^= nes_read(nes_read16zp((0x00 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A41F:;
    /* $A41F: FA */ nes_instruction_boundary(0xA41F, 2); /* NOP */
label_A420:;
    /* $A420: 0C */ nes_instruction_boundary(0xA420, 4); (void)nes_read(0xF840); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A423:;
    /* $A423: FA */ nes_instruction_boundary(0xA423, 2); /* NOP */
label_A424:;
    /* $A424: 1C */ nes_instruction_boundary(0xA424, 4); (void)nes_read((0x7E40 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A427:;
    /* $A427: 03 */ nes_instruction_boundary(0xA427, 8); { uint16_t a=nes_read16zp((0x00 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A429:;
    /* $A429: FA */ nes_instruction_boundary(0xA429, 2); /* NOP */
label_A42A:;
    /* $A42A: 0C */ nes_instruction_boundary(0xA42A, 4); (void)nes_read(0xF840); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A42D:;
    /* $A42D: FA */ nes_instruction_boundary(0xA42D, 2); /* NOP */
label_A42E:;
    /* $A42E: 1C */ nes_instruction_boundary(0xA42E, 4); (void)nes_read((0x0540 + g_cpu.X) & 0xFFFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A431:;
    /* $A431: F6 */ nes_instruction_boundary(0xA431, 6); { uint16_t a=(0x34 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_A433:;
    /* $A433: 01 */ nes_instruction_boundary(0xA433, 6); g_cpu.A |= nes_read(nes_read16zp((0x86 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_A435:;
    /* $A435: 04 */ nes_instruction_boundary(0xA435, 3); (void)nes_read(0xF6); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_A437:;
    /* $A437: 07 */ nes_instruction_boundary(0xA437, 5); { uint16_t a=0x28; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A439:;
    /* $A439: C1 */ nes_instruction_boundary(0xA439, 6); { uint8_t m=nes_read(nes_read16zp((0xEE + g_cpu.X) & 0xFF)); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A43B:;
    /* $A43B: 07 */ nes_instruction_boundary(0xA43B, 5); { uint16_t a=0x2A; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_A43D:;
    /* $A43D: C1 */ nes_instruction_boundary(0xA43D, 6); { uint8_t m=nes_read(nes_read16zp((0xF8 + g_cpu.X) & 0xFF)); int r=g_cpu.A-m; g_cpu.C=(g_cpu.A>=m)?1:0; FLAG_NZ(r&0xFF); }
label_A43F:;
    /* $A43F: F7 */ nes_instruction_boundary(0xA43F, 6); { uint16_t a=(0x30 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_A441:;
    /* $A441: 00 */ nes_instruction_boundary(0xA441, 7); nes_brk_executed(0xA441); return;
}

void func_8EF3_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_8EF3_b13");
#endif
label_8EF3:;
    /* $8EF3: 90 */ nes_instruction_boundary(0x8EF3, 2); if (!g_cpu.C) { maybe_trigger_vblank(2); goto label_8F37; }
label_8EF5:;
    /* $8EF5: 90 */ nes_instruction_boundary(0x8EF5, 2); if (!g_cpu.C) { maybe_trigger_vblank(2); goto label_8F4B; }
label_8EF7:;
    /* $8EF7: 90 */ nes_instruction_boundary(0x8EF7, 2); if (!g_cpu.C) { maybe_trigger_vblank(2); goto label_8F5F; }
label_8EF9:;
    /* $8EF9: 90 */ nes_instruction_boundary(0x8EF9, 2); if (!g_cpu.C) { maybe_trigger_vblank(2); goto label_8F73; }
label_8EFB:;
    /* $8EFB: 90 */ nes_instruction_boundary(0x8EFB, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0E83), 13); return; }
label_8EFD:;
    /* $8EFD: 90 */ nes_instruction_boundary(0x8EFD, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0E93), 13); return; }
label_8EFF:;
    /* $8EFF: 90 */ nes_instruction_boundary(0x8EFF, 2); if (!g_cpu.C) { maybe_trigger_vblank(2); call_by_address_tail((uint16_t)(g_code_window_base + 0x0E9F), 13); return; }
label_8F01:;
    /* $8F01: 90 */ nes_instruction_boundary(0x8F01, 2); if (!g_cpu.C) { maybe_trigger_vblank(2); call_by_address_tail((uint16_t)(g_code_window_base + 0x0EAB), 13); return; }
label_8F03:;
    /* $8F03: 90 */ nes_instruction_boundary(0x8F03, 2); if (!g_cpu.C) { maybe_trigger_vblank(2); call_by_address_tail((uint16_t)(g_code_window_base + 0x0EB7), 13); return; }
label_8F05:;
    /* $8F05: 90 */ nes_instruction_boundary(0x8F05, 2); if (!g_cpu.C) { maybe_trigger_vblank(2); call_by_address_tail((uint16_t)(g_code_window_base + 0x0EC3), 13); return; }
label_8F07:;
    /* $8F07: 90 */ nes_instruction_boundary(0x8F07, 2); if (!g_cpu.C) { maybe_trigger_vblank(2); call_by_address_tail((uint16_t)(g_code_window_base + 0x0ED3), 13); return; }
label_8F09:;
    /* $8F09: 90 */ nes_instruction_boundary(0x8F09, 2); if (!g_cpu.C) { maybe_trigger_vblank(2); call_by_address_tail((uint16_t)(g_code_window_base + 0x0EE3), 13); return; }
label_8F0B:;
    /* $8F0B: 90 */ nes_instruction_boundary(0x8F0B, 2); if (!g_cpu.C) {
    nes_instruction_boundary(0x8EF3, 2);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8EF3;
    }
label_8F0D:;
    /* $8F0D: 90 */ nes_instruction_boundary(0x8F0D, 2); if (!g_cpu.C) {
    nes_instruction_boundary(0x8F03, 1);
#ifdef WATCHDOG_ENABLED
    watchdog_check();
#endif
    goto label_8F03;
    }
label_8F0F:;
    /* $8F0F: 90 */ nes_instruction_boundary(0x8F0F, 2); if (!g_cpu.C) { maybe_trigger_vblank(1); goto label_8F17; }
label_8F11:;
    /* $8F11: 91 */ nes_instruction_boundary(0x8F11, 6); nes_write((nes_read16zp(0x18) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_8F13:;
    /* $8F13: 91 */ nes_instruction_boundary(0x8F13, 6); nes_write((nes_read16zp(0x4A) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_8F15:;
    /* $8F15: 91 */ nes_instruction_boundary(0x8F15, 6); nes_write((nes_read16zp(0x2A) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_8F17:;
    /* $8F17: 91 */ nes_instruction_boundary(0x8F17, 6); nes_write((nes_read16zp(0x5C) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_8F19:;
    /* $8F19: 91 */ nes_instruction_boundary(0x8F19, 6); nes_write((nes_read16zp(0x38) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_8F1B:;
    /* $8F1B: 91 */ nes_instruction_boundary(0x8F1B, 6); nes_write((nes_read16zp(0x6A) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_8F1D:;
    /* $8F1D: 91 */ nes_instruction_boundary(0x8F1D, 6); nes_write((nes_read16zp(0x7C) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_8F1F:;
    /* $8F1F: 91 */ nes_instruction_boundary(0x8F1F, 6); nes_write((nes_read16zp(0x8E) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_8F21:;
    /* $8F21: 91 */ nes_instruction_boundary(0x8F21, 6); nes_write((nes_read16zp(0x7C) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_8F23:;
    /* $8F23: 91 */ nes_instruction_boundary(0x8F23, 6); nes_write((nes_read16zp(0x8E) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_8F25:;
    /* $8F25: 91 */ nes_instruction_boundary(0x8F25, 6); nes_write((nes_read16zp(0xA0) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_8F27:;
    /* $8F27: 91 */ nes_instruction_boundary(0x8F27, 6); nes_write((nes_read16zp(0xAE) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_8F29:;
    /* $8F29: 91 */ nes_instruction_boundary(0x8F29, 6); nes_write((nes_read16zp(0xBC) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_8F2B:;
    /* $8F2B: 91 */ nes_instruction_boundary(0x8F2B, 6); nes_write((nes_read16zp(0xCA) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_8F2D:;
    /* $8F2D: 91 */ nes_instruction_boundary(0x8F2D, 6); nes_write((nes_read16zp(0xD8) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_8F2F:;
    /* $8F2F: 91 */ nes_instruction_boundary(0x8F2F, 6); nes_write((nes_read16zp(0xE2) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_8F31:;
    /* $8F31: 91 */ nes_instruction_boundary(0x8F31, 6); nes_write((nes_read16zp(0xEC) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_8F33:;
    /* $8F33: 91 */ nes_instruction_boundary(0x8F33, 6); nes_write((nes_read16zp(0xF6) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_8F35:;
    /* $8F35: 91 */ nes_instruction_boundary(0x8F35, 6); nes_write((nes_read16zp(0x00) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_8F37:;
    /* $8F37: 92 */ nes_instruction_boundary(0x8F37, 2); /* ILLEGAL $92 — skip 1 */
label_8F38:;
    /* $8F38: 0A */ nes_instruction_boundary(0x8F38, 2); g_cpu.C = (g_cpu.A>>7)&1; g_cpu.A = (g_cpu.A<<1)&0xFF; FLAG_NZ(g_cpu.A);
label_8F39:;
    /* $8F39: 92 */ nes_instruction_boundary(0x8F39, 2); /* ILLEGAL $92 — skip 1 */
label_8F3A:;
    /* $8F3A: 14 */ nes_instruction_boundary(0x8F3A, 4); (void)nes_read((0x92 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8F3C:;
    /* $8F3C: 14 */ nes_instruction_boundary(0x8F3C, 4); (void)nes_read((0x92 + g_cpu.X) & 0xFF); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_8F3E:;
    /* $8F3E: 1E */ nes_instruction_boundary(0x8F3E, 7); { uint16_t a=(0x1E92 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8F41:;
    /* $8F41: 92 */ nes_instruction_boundary(0x8F41, 2); /* ILLEGAL $92 — skip 1 */
label_8F42:;
    /* $8F42: 28 */ nes_instruction_boundary(0x8F42, 4); { g_cpu.S++; uint8_t p = g_ram[0x100 + g_cpu.S];
  g_cpu.N=(p>>7)&1; g_cpu.V=(p>>6)&1; g_cpu.D=(p>>3)&1;
  g_cpu.I=(p>>2)&1; g_cpu.Z=(p>>1)&1; g_cpu.C=p&1; }
label_8F43:;
    /* $8F43: 92 */ nes_instruction_boundary(0x8F43, 2); /* ILLEGAL $92 — skip 1 */
label_8F44:;
    /* $8F44: 3A */ nes_instruction_boundary(0x8F44, 2); /* NOP */
label_8F45:;
    /* $8F45: 92 */ nes_instruction_boundary(0x8F45, 2); /* ILLEGAL $92 — skip 1 */
label_8F46:;
    /* $8F46: 4C */ nes_instruction_boundary(0x8F46, 3); nes_cpu_instruction_boundary(0x5E92, 2); call_by_address_tail(0x5E92, -1); return;
label_8F4B:;
    /* $8F4B: 92 */ nes_instruction_boundary(0x8F4B, 2); /* ILLEGAL $92 — skip 1 */
label_8F4C:;
    /* $8F4C: 7E */ nes_instruction_boundary(0x8F4C, 7); { uint16_t a=(0x8C92 + g_cpu.X) & 0xFFFF; uint8_t v=nes_read(a); uint8_t c=g_cpu.C; g_cpu.C=v&1; v=((v>>1)|(c<<7))&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8F4F:;
    /* $8F4F: 92 */ nes_instruction_boundary(0x8F4F, 2); /* ILLEGAL $92 — skip 1 */
label_8F50:;
    /* $8F50: A6 */ nes_instruction_boundary(0x8F50, 3); g_cpu.X = nes_read(0x92); FLAG_NZ(g_cpu.X);
label_8F52:;
    /* $8F52: C0 */ nes_instruction_boundary(0x8F52, 2); { int r=g_cpu.Y-0x92; g_cpu.C=(g_cpu.Y>=0x92)?1:0; FLAG_NZ(r&0xFF); }
label_8F54:;
    /* $8F54: D2 */ nes_instruction_boundary(0x8F54, 2); /* ILLEGAL $D2 — skip 1 */
label_8F55:;
    /* $8F55: 92 */ nes_instruction_boundary(0x8F55, 2); /* ILLEGAL $92 — skip 1 */
label_8F56:;
    /* $8F56: E4 */ nes_instruction_boundary(0x8F56, 3); { uint8_t m=nes_read(0x92); int r=g_cpu.X-m; g_cpu.C=(g_cpu.X>=m)?1:0; FLAG_NZ(r&0xFF); }
label_8F58:;
    /* $8F58: F6 */ nes_instruction_boundary(0x8F58, 6); { uint16_t a=(0x92 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); FLAG_NZ(v); }
label_8F5A:;
    /* $8F5A: 08 */ nes_instruction_boundary(0x8F5A, 3); { uint8_t p = (g_cpu.N<<7)|(g_cpu.V<<6)|0x30|(g_cpu.D<<3)|(g_cpu.I<<2)|(g_cpu.Z<<1)|g_cpu.C;
  g_ram[0x100 + g_cpu.S] = p; g_cpu.S--; }
label_8F5B:;
    /* $8F5B: 93 */ nes_instruction_boundary(0x8F5B, 6); /* ILLEGAL $93 — skip 2 */
label_8F5D:;
    /* $8F5D: 93 */ nes_instruction_boundary(0x8F5D, 6); /* ILLEGAL $93 — skip 2 */
label_8F5F:;
    /* $8F5F: 93 */ nes_instruction_boundary(0x8F5F, 6); /* ILLEGAL $93 — skip 2 */
label_8F61:;
    /* $8F61: 93 */ nes_instruction_boundary(0x8F61, 6); /* ILLEGAL $93 — skip 2 */
label_8F63:;
    /* $8F63: 93 */ nes_instruction_boundary(0x8F63, 6); /* ILLEGAL $93 — skip 2 */
label_8F65:;
    /* $8F65: 93 */ nes_instruction_boundary(0x8F65, 6); /* ILLEGAL $93 — skip 2 */
label_8F67:;
    /* $8F67: 93 */ nes_instruction_boundary(0x8F67, 6); /* ILLEGAL $93 — skip 2 */
label_8F69:;
    /* $8F69: 93 */ nes_instruction_boundary(0x8F69, 6); /* ILLEGAL $93 — skip 2 */
label_8F6B:;
    /* $8F6B: 93 */ nes_instruction_boundary(0x8F6B, 6); /* ILLEGAL $93 — skip 2 */
label_8F6D:;
    /* $8F6D: 93 */ nes_instruction_boundary(0x8F6D, 6); /* ILLEGAL $93 — skip 2 */
label_8F6F:;
    /* $8F6F: 95 */ nes_instruction_boundary(0x8F6F, 4); nes_write((0xD8 + g_cpu.X) & 0xFF, g_cpu.A);
label_8F71:;
    /* $8F71: 95 */ nes_instruction_boundary(0x8F71, 4); nes_write((0xF2 + g_cpu.X) & 0xFF, g_cpu.A);
label_8F73:;
    /* $8F73: 95 */ nes_instruction_boundary(0x8F73, 4); nes_write((0x66 + g_cpu.X) & 0xFF, g_cpu.A);
label_8F75:;
    /* $8F75: 96 */ nes_instruction_boundary(0x8F75, 4); nes_write((0x04 + g_cpu.Y) & 0xFF, g_cpu.X);
label_8F77:;
    /* $8F77: 96 */ nes_instruction_boundary(0x8F77, 4); nes_write((0x54 + g_cpu.Y) & 0xFF, g_cpu.X);
label_8F79:;
    /* $8F79: 96 */ nes_instruction_boundary(0x8F79, 4); nes_write((0x16 + g_cpu.Y) & 0xFF, g_cpu.X);
label_8F7B:;
    /* $8F7B: 96 */ nes_instruction_boundary(0x8F7B, 4); nes_write((0x42 + g_cpu.Y) & 0xFF, g_cpu.X);
label_8F7D:;
    /* $8F7D: 96 */ nes_instruction_boundary(0x8F7D, 4); nes_write((0x28 + g_cpu.Y) & 0xFF, g_cpu.X);
label_8F7F:;
    /* $8F7F: 96 */ nes_instruction_boundary(0x8F7F, 4); nes_write((0x28 + g_cpu.Y) & 0xFF, g_cpu.X);
label_8F81:;
    /* $8F81: 96 */ nes_instruction_boundary(0x8F81, 4); nes_write((0x42 + g_cpu.Y) & 0xFF, g_cpu.X);
label_8F83:;
    /* $8F83: 96 */ nes_instruction_boundary(0x8F83, 4); nes_write((0x16 + g_cpu.Y) & 0xFF, g_cpu.X);
label_8F85:;
    /* $8F85: 96 */ nes_instruction_boundary(0x8F85, 4); nes_write((0x54 + g_cpu.Y) & 0xFF, g_cpu.X);
label_8F87:;
    /* $8F87: 96 */ nes_instruction_boundary(0x8F87, 4); nes_write((0x04 + g_cpu.Y) & 0xFF, g_cpu.X);
label_8F89:;
    /* $8F89: 96 */ nes_instruction_boundary(0x8F89, 4); nes_write((0x66 + g_cpu.Y) & 0xFF, g_cpu.X);
label_8F8B:;
    /* $8F8B: 96 */ nes_instruction_boundary(0x8F8B, 4); nes_write((0xF2 + g_cpu.Y) & 0xFF, g_cpu.X);
label_8F8D:;
    /* $8F8D: 95 */ nes_instruction_boundary(0x8F8D, 4); nes_write((0xE6 + g_cpu.X) & 0xFF, g_cpu.A);
label_8F8F:;
    /* $8F8F: 93 */ nes_instruction_boundary(0x8F8F, 6); /* ILLEGAL $93 — skip 2 */
label_8F91:;
    /* $8F91: 93 */ nes_instruction_boundary(0x8F91, 6); /* ILLEGAL $93 — skip 2 */
label_8F93:;
    /* $8F93: 93 */ nes_instruction_boundary(0x8F93, 6); /* ILLEGAL $93 — skip 2 */
label_8F95:;
    /* $8F95: 94 */ nes_instruction_boundary(0x8F95, 4); nes_write((0x0E + g_cpu.X) & 0xFF, g_cpu.Y);
label_8F97:;
    /* $8F97: 94 */ nes_instruction_boundary(0x8F97, 4); nes_write((0x18 + g_cpu.X) & 0xFF, g_cpu.Y);
label_8F99:;
    /* $8F99: 94 */ nes_instruction_boundary(0x8F99, 4); nes_write((0x22 + g_cpu.X) & 0xFF, g_cpu.Y);
label_8F9B:;
    /* $8F9B: 94 */ nes_instruction_boundary(0x8F9B, 4); nes_write((0x2C + g_cpu.X) & 0xFF, g_cpu.Y);
label_8F9D:;
    /* $8F9D: 94 */ nes_instruction_boundary(0x8F9D, 4); nes_write((0xC4 + g_cpu.X) & 0xFF, g_cpu.Y);
label_8F9F:;
    /* $8F9F: 93 */ nes_instruction_boundary(0x8F9F, 6); /* ILLEGAL $93 — skip 2 */
label_8FA1:;
    /* $8FA1: 93 */ nes_instruction_boundary(0x8FA1, 6); /* ILLEGAL $93 — skip 2 */
label_8FA3:;
    /* $8FA3: 93 */ nes_instruction_boundary(0x8FA3, 6); /* ILLEGAL $93 — skip 2 */
label_8FA5:;
    /* $8FA5: 93 */ nes_instruction_boundary(0x8FA5, 6); /* ILLEGAL $93 — skip 2 */
label_8FA7:;
    /* $8FA7: 93 */ nes_instruction_boundary(0x8FA7, 6); /* ILLEGAL $93 — skip 2 */
label_8FA9:;
    /* $8FA9: 93 */ nes_instruction_boundary(0x8FA9, 6); /* ILLEGAL $93 — skip 2 */
label_8FAB:;
    /* $8FAB: 91 */ nes_instruction_boundary(0x8FAB, 6); nes_write((nes_read16zp(0xCA) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_8FAD:;
    /* $8FAD: 91 */ nes_instruction_boundary(0x8FAD, 6); nes_write((nes_read16zp(0x36) + g_cpu.Y) & 0xFFFF, g_cpu.A);
label_8FAF:;
    /* $8FAF: 94 */ nes_instruction_boundary(0x8FAF, 4); nes_write((0x44 + g_cpu.X) & 0xFF, g_cpu.Y);
label_8FB1:;
    /* $8FB1: 94 */ nes_instruction_boundary(0x8FB1, 4); nes_write((0x52 + g_cpu.X) & 0xFF, g_cpu.Y);
label_8FB3:;
    /* $8FB3: 94 */ nes_instruction_boundary(0x8FB3, 4); nes_write((0x60 + g_cpu.X) & 0xFF, g_cpu.Y);
label_8FB5:;
    /* $8FB5: 94 */ nes_instruction_boundary(0x8FB5, 4); nes_write((0x6E + g_cpu.X) & 0xFF, g_cpu.Y);
label_8FB7:;
    /* $8FB7: 94 */ nes_instruction_boundary(0x8FB7, 4); nes_write((0x84 + g_cpu.X) & 0xFF, g_cpu.Y);
label_8FB9:;
    /* $8FB9: 94 */ nes_instruction_boundary(0x8FB9, 4); nes_write((0x9A + g_cpu.X) & 0xFF, g_cpu.Y);
label_8FBB:;
    /* $8FBB: 94 */ nes_instruction_boundary(0x8FBB, 4); nes_write((0xB8 + g_cpu.X) & 0xFF, g_cpu.Y);
label_8FBD:;
    /* $8FBD: 94 */ nes_instruction_boundary(0x8FBD, 4); nes_write((0xD6 + g_cpu.X) & 0xFF, g_cpu.Y);
label_8FBF:;
    /* $8FBF: 94 */ nes_instruction_boundary(0x8FBF, 4); nes_write((0xF4 + g_cpu.X) & 0xFF, g_cpu.Y);
label_8FC1:;
    /* $8FC1: 94 */ nes_instruction_boundary(0x8FC1, 4); nes_write((0x12 + g_cpu.X) & 0xFF, g_cpu.Y);
label_8FC3:;
    /* $8FC3: 95 */ nes_instruction_boundary(0x8FC3, 4); nes_write((0x30 + g_cpu.X) & 0xFF, g_cpu.A);
label_8FC5:;
    /* $8FC5: 95 */ nes_instruction_boundary(0x8FC5, 4); nes_write((0x4E + g_cpu.X) & 0xFF, g_cpu.A);
label_8FC7:;
    /* $8FC7: 95 */ nes_instruction_boundary(0x8FC7, 4); nes_write((0x60 + g_cpu.X) & 0xFF, g_cpu.A);
label_8FC9:;
    /* $8FC9: 95 */ nes_instruction_boundary(0x8FC9, 4); nes_write((0x72 + g_cpu.X) & 0xFF, g_cpu.A);
label_8FCB:;
    /* $8FCB: 95 */ nes_instruction_boundary(0x8FCB, 4); nes_write((0x84 + g_cpu.X) & 0xFF, g_cpu.A);
label_8FCD:;
    /* $8FCD: 95 */ nes_instruction_boundary(0x8FCD, 4); nes_write((0x9E + g_cpu.X) & 0xFF, g_cpu.A);
label_8FCF:;
    /* $8FCF: 95 */ nes_instruction_boundary(0x8FCF, 4); nes_write((0xB4 + g_cpu.X) & 0xFF, g_cpu.A);
label_8FD1:;
    /* $8FD1: 95 */ nes_instruction_boundary(0x8FD1, 4); nes_write((0xCA + g_cpu.X) & 0xFF, g_cpu.A);
label_8FD3:;
    /* $8FD3: 95 */ nes_instruction_boundary(0x8FD3, 4); nes_write((0x78 + g_cpu.X) & 0xFF, g_cpu.A);
label_8FD5:;
    /* $8FD5: 96 */ nes_instruction_boundary(0x8FD5, 4); nes_write((0x82 + g_cpu.Y) & 0xFF, g_cpu.X);
label_8FD7:;
    /* $8FD7: 96 */ nes_instruction_boundary(0x8FD7, 4); nes_write((0x8C + g_cpu.Y) & 0xFF, g_cpu.X);
label_8FD9:;
    /* $8FD9: 96 */ nes_instruction_boundary(0x8FD9, 4); nes_write((0x96 + g_cpu.Y) & 0xFF, g_cpu.X);
label_8FDB:;
    /* $8FDB: 96 */ nes_instruction_boundary(0x8FDB, 4); nes_write((0x86 + g_cpu.Y) & 0xFF, g_cpu.X);
label_8FDD:;
    /* $8FDD: 03 */ nes_instruction_boundary(0x8FDD, 8); { uint16_t a=nes_read16zp((0xF5 + g_cpu.X) & 0xFF); uint8_t v=nes_read(a); g_cpu.C=(v>>7)&1; v=(v<<1)&0xFF; nes_write(a,v); g_cpu.A|=v; FLAG_NZ(g_cpu.A); }
label_8FDF:;
    /* $8FDF: E8 */ nes_instruction_boundary(0x8FDF, 2); g_cpu.X = (g_cpu.X+1)&0xFF; FLAG_NZ(g_cpu.X);
label_8FE0:;
    /* $8FE0: 52 */ nes_instruction_boundary(0x8FE0, 2); /* ILLEGAL $52 — skip 1 */
label_8FE1:;
    /* $8FE1: 41 */ nes_instruction_boundary(0x8FE1, 6); g_cpu.A ^= nes_read(nes_read16zp((0x00 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_8FE3:;
    /* $8FE3: F7 */ nes_instruction_boundary(0x8FE3, 6); { uint16_t a=(0x12 + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_8FE5:;
    /* $8FE5: 00 */ nes_instruction_boundary(0x8FE5, 7); nes_brk_executed(0x8FE5); return;
}

void func_B892_b13(void) {
#ifdef RECOMP_STACK_TRACKING
    recomp_stack_push("func_B892_b13");
#endif
label_B892:;
    /* $B892: 4A */ nes_instruction_boundary(0xB892, 2); g_cpu.C = g_cpu.A&1; g_cpu.A >>= 1; FLAG_NZ(g_cpu.A);
label_B893:;
    /* $B893: 41 */ nes_instruction_boundary(0xB893, 6); g_cpu.A ^= nes_read(nes_read16zp((0x96 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_B895:;
    /* $B895: 04 */ nes_instruction_boundary(0xB895, 3); (void)nes_read(0xE8); /* NOP* (unofficial DOP/TOP read, result discarded) */
label_B897:;
    /* $B897: F5 */ nes_instruction_boundary(0xB897, 4); { uint8_t m=nes_read((0x58 + g_cpu.X) & 0xFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B899:;
    /* $B899: 01 */ nes_instruction_boundary(0xB899, 6); g_cpu.A |= nes_read(nes_read16zp((0xF0 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_B89B:;
    /* $B89B: F5 */ nes_instruction_boundary(0xB89B, 4); { uint8_t m=nes_read((0x5A + g_cpu.X) & 0xFF); int16_t r=g_cpu.A-m-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,m); g_cpu.A=r&0xFF; }
label_B89D:;
    /* $B89D: 01 */ nes_instruction_boundary(0xB89D, 6); g_cpu.A |= nes_read(nes_read16zp((0x00 + g_cpu.X) & 0xFF)); FLAG_NZ(g_cpu.A);
label_B89F:;
    /* $B89F: F7 */ nes_instruction_boundary(0xB89F, 6); { uint16_t a=(0x0A + g_cpu.X) & 0xFF; uint8_t v=(nes_read(a)+1)&0xFF; nes_write(a,v); int16_t r=g_cpu.A-v-(1-g_cpu.C); FLAG_NZC_SUB(r,g_cpu.A,v); g_cpu.A=r&0xFF; }
label_B8A1:;
    /* $B8A1: 00 */ nes_instruction_boundary(0xB8A1, 7); nes_brk_executed(0xB8A1); return;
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
    /* $86DE: D0 */ nes_instruction_boundary(0x86DE, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0662), 13); return; }
label_86E0:;
    /* $86E0: D0 */ nes_instruction_boundary(0x86E0, 2); if (!g_cpu.Z) { maybe_trigger_vblank(1); call_by_address_tail((uint16_t)(g_code_window_base + 0x0664), 13); return; }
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

