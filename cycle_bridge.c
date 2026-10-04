/* Existing game code sees the cycle machine's data and a register view;
 * no function-level CPU runtime is linked. Speculative spawns restore all
 * hardware before committing only the original loader's memory effects. */
#include "cycle_bridge.h"
#include "cycle_sites.h"
#include "kirby_widescreen.h"
#include "hw_internal.h"
#include "cpu6502.h"
#include "mod_runtime.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
CPU6502State kirby_cycle_cpu;
static CycCompositorFn s_compositor;
static void *s_user;
static void regs_read(void) {
    g_cpu.A=cpu.a;g_cpu.X=cpu.x;g_cpu.Y=cpu.y;g_cpu.S=cpu.s;g_cpu.PC=cpu.pc;
    g_cpu.C=cpu.c;g_cpu.Z=cpu.z;g_cpu.I=cpu.i;g_cpu.D=cpu.d;g_cpu.V=cpu.v;g_cpu.N=cpu.n;
}
static void regs_write(void) {
    cpu.a=g_cpu.A;cpu.x=g_cpu.X;cpu.y=g_cpu.Y;cpu.s=g_cpu.S;
    cpu.c=g_cpu.C;cpu.z=g_cpu.Z;cpu.i=g_cpu.I;cpu.d=g_cpu.D;cpu.v=g_cpu.V;cpu.n=g_cpu.N;
}
uint8_t *kirby_cycle_work_ram(void) { return hw_cart.wram; }
uint8_t mapper_peek_prg(uint16_t addr) { return cyc_mod_peek(addr); }
void kirby_cycle_sync(void) { cyc_presentation_sync(); regs_read(); }
typedef struct {NESModFunctionEntryCallback cb;uint16_t addr;} Entry;
static Entry s_entries[16];static unsigned s_count;
static int hook(unsigned i,uint16_t addr) {
    (void)addr;regs_read();int result=s_entries[i].cb(s_entries[i].addr);regs_write();return result;
}
#define HOOK(n) static int hook##n(uint16_t addr){return hook(n,addr);}
HOOK(0) HOOK(1) HOOK(2) HOOK(3) HOOK(4) HOOK(5) HOOK(6) HOOK(7)
HOOK(8) HOOK(9) HOOK(10) HOOK(11) HOOK(12) HOOK(13) HOOK(14) HOOK(15)
int kirby_cycle_register_hook(const char *id,uint16_t addr,NESModFunctionEntryCallback cb) {
    static NESModFunctionEntryCallback const callbacks[]={hook0,hook1,hook2,hook3,hook4,hook5,hook6,hook7,hook8,hook9,hook10,hook11,hook12,hook13,hook14,hook15};
    if(s_count>=16)return 0;unsigned i=s_count++;s_entries[i]=(Entry){cb,addr};
    uint16_t mapped=addr==0x8342?0xa342:addr;
    return nes_mod_register_function_entry_plugin(id,mapped,callbacks[i]);
}
int kirby_cycle_preload(void) {
    uint8_t before_ram[2048],before_work[8192],ram[2048],work[8192];
    memcpy(before_ram,g_ram,sizeof before_ram);memcpy(before_work,g_sram,sizeof before_work);
    if(!cyc_mod_isolate_begin())return 0;
    int cx=g_ram[0xdd]|g_ram[0xde]<<8,cy=g_ram[0xe0]|g_ram[0xe1]<<8;
    int left=kirby_widescreen_view_left(cx,g_render_width)-16,right=left+g_render_width+32;
    if(left<0)left=0;if(right>g_sram[0x7ee]*256)right=g_sram[0x7ee]*256;
    int scans=0,ok=1;
    for(int x=left&~15;x<right;x+=16) {
        if(x>=cx && x<cx+256)continue;
        cyc_mod_poke(0x11,(uint8_t)(x+8));cyc_mod_poke(0x4b,(uint8_t)(x>>8));
        cyc_mod_poke(0x12,(uint8_t)cy);cyc_mod_poke(0x4c,(uint8_t)(cy>>8));
        CycModRegs r;cyc_mod_regs(&r);r.s=0xfd;
        if(!cyc_mod_call(0xe945,&r)){ok=0;break;}scans++;
    }
    memcpy(ram,g_ram,sizeof ram);memcpy(work,g_sram,sizeof work);
    cyc_mod_isolate_end();
    if(ok) {
        /* Scratch/stack and loader arguments belong to the ordinary call. */
        memcpy(ram,before_ram,0x70);memcpy(ram+0x100,before_ram+0x100,256);
        memcpy(work+0x23,before_work+0x23,15);
        for(unsigned i=0;i<sizeof ram;i++)if(ram[i]!=before_ram[i])cyc_mod_poke((uint16_t)i,ram[i]);
        for(unsigned i=0;i<sizeof work;i++)if(work[i]!=before_work[i])cyc_mod_poke((uint16_t)(0x6000+i),work[i]);
    }
    regs_read();return ok?scans:0;
}
static int compositor(uint32_t *out,int w,int h,int x0,const uint32_t *native,void *user) {
    (void)user;kirby_cycle_sync();return s_compositor?s_compositor(out,w,h,x0,native,s_user):0;
}
int ppu_renderer_set_custom_render(CycCompositorFn fn,void *user) {
    s_compositor=fn;s_user=user;cyc_render_set_compositor(fn?compositor:NULL,NULL);return 1;
}
void ppu_renderer_set_sprite_suppress(int (*fn)(int,int,int,void *),void *user) {(void)fn;(void)user;}
int ppu_renderer_background_opaque(int x,int y) { return cyc_frame_bg_opaque()[y*256+x]; }
void runtime_get_visible_frame_start(uint8_t *ctrl,uint8_t *x,uint8_t *y,void *a,void *b) {
    (void)a;(void)b;*ctrl=cyc_frame_lines()[0].ctrl;
    *x=(uint8_t)cyc_render_line_scroll_x(0);*y=(uint8_t)cyc_render_line_scroll_y(0);
}
static int nmi(uint16_t addr) {
    (void)addr;kirby_widescreen_cycle_latch();kirby_ws_actors_cycle_latch();return 0;
}
static int irq(uint16_t addr) {
    (void)addr;kirby_cycle_sync();kirby_widescreen_post_nmi();return 0;
}
void kirby_cycle_init(void) {
    kirby_cycle_sync();nes_mod_set_function_hook_enabled("kirby.cycle.nmi",1);
    nes_mod_set_function_hook_enabled("kirby.cycle.irq",1);
}
NES_MOD_CONSTRUCTOR(register_cycle_helpers) {
    kirby_cycle_register_hook("kirby.cycle.nmi",KIRBY_CYCLE_NMI,nmi);
    kirby_cycle_register_hook("kirby.cycle.irq",KIRBY_CYCLE_IRQ,irq);
}
