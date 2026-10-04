#include "kirby_ws_actors.h"
#include "kirby_widescreen.h"
#ifdef KIRBY_CYCLE
#include "cycle_bridge.h"
#define nes_mod_register_function_entry_plugin kirby_cycle_register_hook
#else
#include "nes_runtime.h"
#include "mapper.h"
#endif
#include "mod_runtime.h"
#include "mod_function_hooks.h"
#include "mod_savestate.h"
#include "debug_server.h"
#include <stdio.h>
#include <string.h>
#include <stdlib.h>

/* Capture the game's complete metasprites before the 8-bit OAM clipping and
 * 64-sprite wrap. Simulation and collision stay in the original actor code.
 * Sprite packets follow Kirby's alternating $0200/$0300 DMA pages. */
#define MAX_SPRITES 512
typedef struct { int16_t x,y; uint8_t tile,attr; uint32_t order; } Sprite;
typedef struct {
    uint16_t count;
    Sprite sprite[MAX_SPRITES];
    uint8_t owned[64], oam[256];
} Packet;
typedef struct {
    uint32_t version;
    Packet page[2], front;
#ifdef KIRBY_CYCLE
    Packet display;
    uint32_t options, ready;
    uint64_t updates;
#endif
    uint64_t captured, extended, spawn_scans;
} ActorsState;
static ActorsState s;
static int s_enabled, s_early=1, s_frame_ready, s_busy;
static int s_full_speed, s_update_busy, s_update_unclocked;
#ifndef KIRBY_CYCLE
extern uint16_t g_rts_target;
extern int g_recomp_stack_top;
#endif

static int sr(int a) { return g_sram[a-0x6000]; }
static int word(int a) { return g_ram[a]|(g_ram[a+1]<<8); }
static uint8_t peek(uint16_t a) {
    if (a<0x2000) return g_ram[a&0x7ff];
    if (a>=0x6000 && a<0x8000) return g_sram[a-0x6000];
    return mapper_peek_prg(a);
}
static int field(void) { return g_ram[0x51e]==1 && sr(0x6600)==1 && sr(0x67ed)>0 && sr(0x67ed)<=128; }
static int update_actors(uint16_t addr) {
#ifdef KIRBY_CYCLE
    (void)addr;
    uint8_t sp=(uint8_t)(g_cpu.S+1);
    uint16_t caller=(uint16_t)(g_ram[0x100+sp]|g_ram[0x100+(uint8_t)(sp+1)]<<8);
    if(field() && caller==0xe4a1)s.updates++;
    return 0;
#else
    if (!s_full_speed || s_update_busy || !field()) return 0;
    uint8_t sp=(uint8_t)(g_cpu.S+1);
    uint16_t caller=(uint16_t)(g_ram[0x100+sp] |
                              (g_ram[0x100+(uint8_t)(sp+1)]<<8));
    /* Only $E49F is the ordinary field-loop call. Intro/transition calls
     * ($E5A8/$E5F9) also use $CCE5, with scripts that can wait for NMI even
     * while the room-data predicate is true. Those passes must stay clocked. */
    if (caller!=0xe4a1) return 0;
    /* $CCE5 walks the existing actor/script lists once and emits their OAM.
     * Execute that pass as host work unless a script requests a frame wait.
     * Keep the original game loop's
     * $C067 wait, NMI, music and input cadence clocked. The inner original
     * routine consumes the caller's guest RTS; the outer hook must not pop it
     * again. Recursion guard permits that inner call through the same entry. */
    s_update_busy=s_update_unclocked=1;
    runtime_begin_unclocked();
    call_by_address(addr);
    if (s_update_unclocked) runtime_end_unclocked();
    s_update_busy=s_update_unclocked=0;
    return 1;
#endif
}
static int clock_frame_wait(uint16_t addr) {
    (void)addr;
    /* A field script may itself request an explicit $C067 frame wait. Give
     * the remainder of that pass normal time, so its NMI can actually arrive.
     * Do not re-enter unclocked mode after the wait: a load there may unwind
     * the native wrapper stack, and snapshots must have balanced clocks. */
#ifndef KIRBY_CYCLE
    if (s_update_busy && s_update_unclocked) {
        runtime_end_unclocked();
        s_update_unclocked=0;
    }
#endif
    return 0;
}
void kirby_ws_actors_full_speed(int enabled) {
    s_full_speed=enabled!=0;
#ifdef KIRBY_CYCLE
    /* Extra blank-line CPU time retains clocked guest execution and explicit
     * waits, avoiding the legacy unclocked actor wrapper's startup hazard. */
    cyc_set_extra_scanlines(s_full_speed?256u:0u);
    nes_mod_set_function_hook_enabled("kirby.wide.full-speed",s_enabled);
#else
    nes_mod_set_function_hook_enabled("kirby.wide.full-speed",s_full_speed);
#endif
    nes_mod_set_function_hook_enabled("kirby.wide.frame-wait",s_full_speed);
}
static void rts(void) {
#ifndef KIRBY_CYCLE
    uint8_t lo=g_ram[0x100+(uint8_t)++g_cpu.S];
    uint8_t hi=g_ram[0x100+(uint8_t)++g_cpu.S];
    g_rts_target=(uint16_t)(lo|(hi<<8));
#endif
    /* A handled cycle entry synthesizes its RTS in cyc_hooks.c. */
}
static int clear_packet(uint16_t addr) {
    (void)addr;
    memset(&s.page[sr(0x603d)&1],0,sizeof(Packet));
    return 0;
}
static int capture(uint16_t addr) {
    if (!field()) return 0;
    Packet *p=&s.page[sr(0x603d)&1];
    uint16_t ptr=(uint16_t)(g_cpu.A|(g_cpu.X<<8));
    uint8_t flip=addr==0xdb40?g_cpu.Y:0;
    int reverse=addr==0xdcec;
    int masked=addr==0xdc29 || (addr==0xdda3 && g_ram[0x5f2]);
    uint8_t attr_and=masked?(addr==0xdda3?0xfc:g_ram[0x1a6]):0xff;
    uint8_t attr_or=masked?(addr==0xdda3?1:g_ram[0x1a7]):0;
    if (addr==0xdda3 || addr==0xddd9) ptr++; /* leading CHR bank byte */
    unsigned count=peek(ptr++), slot=g_ram[reverse?0x69:0x68]/4;
    int rx=(int16_t)word(0x6a), ry=(int16_t)word(0x6c);
    for (unsigned i=0;i<count;i++) {
        int dx=(int8_t)peek(ptr++),dy=(int8_t)peek(ptr++);
        uint8_t tile=peek(ptr++)^1, attr=((peek(ptr++)^flip)&attr_and)|attr_or;
        if (flip&64) dx=(int8_t)(-dx-8);
        if (flip&128) dy=(int8_t)(-dy-16);
        int x=rx+dx,y=ry+dy;
        if (p->count<MAX_SPRITES && x>=-1024 && x<1280 && y>=-16 && y<192) {
            Sprite *sp=&p->sprite[p->count++];
            sp->x=(int16_t)(word(0xdd)+x); sp->y=(int16_t)(word(0xe0)+y+1);
            sp->tile=tile; sp->attr=attr;
            sp->order=(slot&63)*512+p->count;
            s.captured++;
            if (x<0 || x>=256) s.extended++;
        }
        /* Both original emitters allocate an OAM slot only after the complete
         * signed coordinate passes their high-byte tests. */
        if (x>=0 && x<256 && y>=0 && y<256) {
            slot&=63;
            p->owned[slot]=1;
            p->oam[slot*4]=(uint8_t)y; p->oam[slot*4+1]=tile;
            p->oam[slot*4+2]=attr; p->oam[slot*4+3]=(uint8_t)x;
            slot+=reverse?-1:1;
        }
    }
    return 0;
}
static int door_stars(uint16_t addr) {
    (void)addr;
    /* Observe 8KB bank $38:$A342 (canonical $8342 in PRG bank 28), before
     * the separate doorway pass clips X to [-128,256). Type $10 uses the
     * animated star metasprites at $A79C. This is a draw supplement only:
     * the original door pass still owns eligibility, interaction and OAM. */
    if (!field() || g_ram[0x49]!=0x38 || g_ram[0]!=0x10) return 0;
    int x=word(0x6a)-word(0xdd),y=word(0x6c)-word(0xe0);
    int left=kirby_widescreen_view_left(word(0xdd),g_render_width)-word(0xdd);
    if (g_render_width<=256 || (x>=-128 && x<256) || x<left-32 ||
        x>=left+g_render_width+32 || y<0 || y>=256) return 0;
    /* Mirror $A350/$A342's current metatile check, including doors whose
     * tile has changed. Do not infer availability just from the room record. */
    int cell=g_ram[1],xy=g_ram[2];
    if (cell>=sr(0x67ed)) return 0;
    uint16_t map=(uint16_t)(peek(0xed55+cell)|(peek(0xed65+cell)<<8));
    uint8_t tile=peek(map+((xy>>4)|((xy&15)<<4)));
    int kind=sr(0x7f00+tile);
    if (kind!=0x28 && kind!=0x58) return 0;
    int frame=sr(0x603d)&0x0e;
    uint16_t ptr=(uint16_t)(peek(0xa79c+frame)|(peek(0xa79d+frame)<<8));
    Packet *p=&s.page[sr(0x603d)&1];
    unsigned count=peek(ptr++),slot=g_ram[0x69]/4;
    for (unsigned i=0;i<count && p->count<MAX_SPRITES;i++) {
        int dx=(int8_t)peek(ptr++),dy=(int8_t)peek(ptr++);
        Sprite *sp=&p->sprite[p->count++];
        sp->x=(int16_t)(word(0x6a)+dx);
        sp->y=(int16_t)(word(0x6c)+dy+1);
        sp->tile=peek(ptr++)^1; sp->attr=peek(ptr++);
        sp->order=(slot&63)*512+p->count;
        slot--;
        s.captured++; s.extended++;
    }
    return 0;
}
static int retain(uint16_t addr) {
    (void)addr;
    if (!field()) return 0;
    int i=g_cpu.X;
    if (i>=18) return 0;
    int x=(sr(0x6074+i)|(sr(0x6086+i)<<8))-word(0xdd);
    int y=(sr(0x6098+i)|(sr(0x60aa+i)<<8))-word(0xe0);
    int left=kirby_widescreen_view_left(word(0xdd),g_render_width)-word(0xdd);
    /* Inside the original [-16,272) interval, execute the original routine,
     * including its register/flag effects. Keep its vertical lifetime. */
    if (g_render_width<=256 || (x>=-16 && x<272) || x<left-16 || x>=left+g_render_width+16 || y< -16 || y>=208)
        return 0;
    g_ram[0x6a]=(uint8_t)x; g_ram[0x6b]=(uint8_t)(x>>8);
    g_ram[0x6c]=(uint8_t)y; g_ram[0x6d]=(uint8_t)(y>>8);
    g_cpu.A=(uint8_t)(y>>8); g_cpu.Y=(uint8_t)y;
    int cmp=g_cpu.Y-(y<0?0xf0:0xd0);
    g_cpu.C=cmp>=0; g_cpu.Z=(cmp&255)==0; g_cpu.N=(cmp>>7)&1;
    rts();
    return 1;
}
static int preload(uint16_t addr) {
    (void)addr;
    if (!s_early || s_busy || !field() || g_render_width<=256 || (sr(0x603d)&7)) return 0;
#ifdef KIRBY_CYCLE
    s_busy=1;s.spawn_scans+=kirby_cycle_preload();s_busy=0;return 0;
#else
    /* Original $E945 scans one 16-pixel column and initializes authored
     * residents through $E9BB/$CBA2. Preserve scratch/CPU/mapper/timing, while
     * retaining the actual actor allocation and room spawn bookkeeping. */
    uint8_t runtime[2048], zp[0x70], stack[256], args[15];
    int len=runtime_get_state_blob(runtime,sizeof runtime);
    if (len<=0) return 0;
    CPU6502State cpu=g_cpu;
    MapperState mapper; mapper_get_state(&mapper);
    int bail=g_bail_active,top=g_recomp_stack_top;
    uint16_t old_rts=g_rts_target;
    memcpy(zp,g_ram,sizeof zp); memcpy(stack,g_ram+0x100,sizeof stack);
    memcpy(args,g_sram+0x23,sizeof args);
    s_busy=1; runtime_begin_unclocked();
    int cx=word(0xdd),cy=word(0xe0);
    int left=kirby_widescreen_view_left(cx,g_render_width)-16;
    int right=left+g_render_width+32;
    if (left<0) left=0;
    if (right>sr(0x67ee)*256) right=sr(0x67ee)*256;
    for (int x=left&~15;x<right;x+=16) {
        if (x>=cx && x<cx+256) continue;
        g_ram[0x11]=(uint8_t)(x+8); g_ram[0x4b]=(uint8_t)(x>>8);
        g_ram[0x12]=(uint8_t)cy; g_ram[0x4c]=(uint8_t)(cy>>8);
        g_cpu.S=0xfd; g_ram[0x1fe]=0xfe; g_ram[0x1ff]=0xff; g_bail_active=0;
        call_by_address(0xe945);
        s.spawn_scans++;
    }
    runtime_end_unclocked();
    memcpy(g_ram,zp,sizeof zp); memcpy(g_ram+0x100,stack,sizeof stack);
    memcpy(g_sram+0x23,args,sizeof args);
    mapper_set_state(&mapper); runtime_set_state_blob(runtime,len);
    g_cpu=cpu; g_bail_active=bail; g_recomp_stack_top=top; g_rts_target=old_rts;
    s_busy=0;
    return 0;
#endif
}
static int suppress(int slot,int x,int y,void *user) {
    (void)x; (void)y; (void)user;
    return s_frame_ready && s.front.owned[slot] &&
           !memcmp(s.front.oam+slot*4,g_ppu_oam+slot*4,4);
}
void kirby_ws_actors_configure(int enabled,int early) {
    s_enabled=enabled; s_early=early; s_frame_ready=0;
    nes_mod_set_function_hook_enabled("kirby.wide.clear",enabled);
    nes_mod_set_function_hook_enabled("kirby.wide.sprite",enabled);
    nes_mod_set_function_hook_enabled("kirby.wide.sprite-flip",enabled);
    nes_mod_set_function_hook_enabled("kirby.wide.sprite-mask",enabled);
    nes_mod_set_function_hook_enabled("kirby.wide.sprite-back",enabled);
    nes_mod_set_function_hook_enabled("kirby.wide.kirby",enabled);
    nes_mod_set_function_hook_enabled("kirby.wide.sprite-bank",enabled);
    nes_mod_set_function_hook_enabled("kirby.wide.door-stars",enabled);
    nes_mod_set_function_hook_enabled("kirby.wide.retain",enabled);
    nes_mod_set_function_hook_enabled("kirby.wide.preload",enabled);
    ppu_renderer_set_sprite_suppress(enabled?suppress:NULL,NULL);
    if (!enabled) { memset(&s,0,sizeof s); s.version=2; }
}
static int sprite_order(const void *a,const void *b) {
    const Sprite *sa=a,*sb=b;
    return (sa->order>sb->order)-(sa->order<sb->order);
}
void kirby_ws_actors_post_nmi(int cx,int cy) {
    s_frame_ready=s_enabled && field() && g_render_width>256;
    if (!s_frame_ready) return;
    /* $C3A2 contains 3,2: DMA presents the page finished before INC $603D. */
#ifdef KIRBY_CYCLE
    s.front=s.display;
#else
    s.front=s.page[(sr(0x603d)^1)&1];
#endif
    /* Preserve raw OAM emitted by uncommon game routines, retaining its
     * original priority among the complete captured metasprites. */
    for (int slot=0;slot<64 && s.front.count<MAX_SPRITES;slot++) {
        const uint8_t *o=g_ppu_oam+slot*4;
        if (o[0]>=0xef || (s.front.owned[slot] && !memcmp(s.front.oam+slot*4,o,4))) continue;
        Sprite *sp=&s.front.sprite[s.front.count++];
        sp->x=(int16_t)(cx+o[3]); sp->y=(int16_t)(cy+o[0]+1);
        sp->tile=o[1]; sp->attr=o[2]; sp->order=slot*512;
    }
    qsort(s.front.sprite,s.front.count,sizeof(Sprite),sprite_order);
}
#ifdef KIRBY_CYCLE
void kirby_ws_actors_cycle_latch(void) {
    /* Before NMI increments the alternating page index and uploads its DMA. */
    if(s_enabled && field())s.display=s.page[sr(0x603d)&1];
    else memset(&s.display,0,sizeof s.display);
}
uint64_t kirby_ws_actors_cycle_updates(void) { return s.updates; }
#endif
void kirby_ws_actors_draw(uint32_t *out,int width,int x0,int cx,int cy,
                          const uint8_t *chr,const uint8_t *pal,const uint8_t *opaque) {
    if (!s_frame_ready) return;
    for (int i=s.front.count-1;i>=0;i--) {
        const Sprite *sp=&s.front.sprite[i];
        int x=sp->x-cx+x0,y=sp->y-cy;
        for (int row=0;row<16;row++) {
            int py=y+row;
            if (py<0 || py>=175) continue;
            int r=(sp->attr&128)?15-row:row;
            int off=((sp->tile&1)?4096:0)+((sp->tile&254)+(r/8))*16+(r&7);
            for (int col=0;col<8;col++) {
                int px=x+col;
                if (px<0 || px>=width) continue;
                int bit=(sp->attr&64)?col:7-col;
                int c=((chr[off]>>bit)&1)|(((chr[off+8]>>bit)&1)<<1);
                if (!c || ((sp->attr&32) && opaque[py*width+px])) continue;
                out[py*width+px]=g_nes_palette[pal[16+(sp->attr&3)*4+c]&63];
            }
        }
    }
}
int kirby_ws_actors_debug(const char *cmd,int id) {
    if (strcmp(cmd,"kirby_ws_actors")) return 0;
    int live=0;
    for (int i=0;i<18;i++) if (sr(0x6128+i)<128) live++;
    debug_server_send_fmt("{\"id\":%d,\"early\":%d,\"full_speed\":%d,\"active_native_slots\":%d,"
        "\"sprites\":%u,\"captured\":%llu,\"extended\":%llu,\"spawn_scans\":%llu}",
        id,s_early,s_full_speed,live,s.front.count,(unsigned long long)s.captured,
        (unsigned long long)s.extended,(unsigned long long)s.spawn_scans);
    return 1;
}
static int save(uint8_t *data,int cap) {
    if (cap<(int)sizeof s) return -1;
#ifdef KIRBY_CYCLE
    if(!s_enabled)return 0;
    s.version=3;s.options=(s_enabled?1u:0u)|(s_early?2u:0u)|(s_full_speed?4u:0u);
    s.ready=(uint32_t)s_frame_ready;memcpy(data,&s,sizeof s);return sizeof s;
#else
    s.version=2; memcpy(data,&s,sizeof s); return sizeof s;
#endif
}
#ifdef KIRBY_CYCLE
int kirby_ws_actors_cycle_validate(const uint8_t *data,int len) {
    if(!len)return !s_enabled;
    if(len!=(int)sizeof s)return 0;
    ActorsState state;memcpy(&state,data,sizeof state);
    unsigned options=(s_enabled?1u:0u)|(s_early?2u:0u)|(s_full_speed?4u:0u);
    if(state.version!=3 || state.options!=options || state.ready>1)return 0;
    const Packet *packets[]={&state.page[0],&state.page[1],&state.front,&state.display};
    for(unsigned p=0;p<4;p++) {
        if(packets[p]->count>MAX_SPRITES)return 0;
        for(unsigned slot=0;slot<64;slot++)if(packets[p]->owned[slot]>1)return 0;
    }
    return 1;
}
#endif
static int load(const uint8_t *data,int len) {
#ifdef KIRBY_CYCLE
    if(!kirby_ws_actors_cycle_validate(data,len))return 0;
    if(len)memcpy(&s,data,sizeof s);else memset(&s,0,sizeof s);
    s_frame_ready=(int)s.ready;s_busy=s_update_busy=s_update_unclocked=0;return 1;
#else
    /* Frame callbacks never execute during an unclocked pass. A successful
     * load from a clocked script wait discards the old native wrapper stack. */
    if (!len) { memset(&s,0,sizeof s); s.version=2; s_frame_ready=0; s_update_busy=s_update_unclocked=0; kirby_widescreen_post_nmi(); return 1; }
    uint32_t version;
    if (len!=sizeof s) return 0;
    memcpy(&version,data,sizeof version);
    if (version!=2) return 0;
    memcpy(&s,data,sizeof s);
    if (s.page[0].count>MAX_SPRITES || s.page[1].count>MAX_SPRITES || s.front.count>MAX_SPRITES) {
        memset(&s,0,sizeof s); s.version=2; s_frame_ready=0; return 0;
    }
    s_frame_ready=0;
    s_update_busy=s_update_unclocked=0;
    kirby_widescreen_post_nmi();
    return 1;
#endif
}
NES_MOD_CONSTRUCTOR(register_kirby_actors) {
    if (!nes_mod_register_function_entry_plugin("kirby.wide.clear",0xde03,clear_packet) ||
        !nes_mod_register_function_entry_plugin("kirby.wide.sprite",0xda89,capture) ||
        !nes_mod_register_function_entry_plugin("kirby.wide.sprite-flip",0xdb40,capture) ||
        !nes_mod_register_function_entry_plugin("kirby.wide.sprite-mask",0xdc29,capture) ||
        !nes_mod_register_function_entry_plugin("kirby.wide.sprite-back",0xdcec,capture) ||
        !nes_mod_register_function_entry_plugin("kirby.wide.kirby",0xdda3,capture) ||
        !nes_mod_register_function_entry_plugin("kirby.wide.sprite-bank",0xddd9,capture) ||
        !nes_mod_register_function_entry_plugin("kirby.wide.door-stars",0x8342,door_stars) ||
        !nes_mod_register_function_entry_plugin("kirby.wide.retain",0xd9bb,retain) ||
        !nes_mod_register_function_entry_plugin("kirby.wide.preload",0xe6f3,preload) ||
        !nes_mod_register_function_entry_plugin("kirby.wide.full-speed",0xcce5,update_actors) ||
        !nes_mod_register_function_entry_plugin("kirby.wide.frame-wait",0xc067,clock_frame_wait) ||
        !nes_mod_register_savestate_hook("kirby.wide.actors",save,load))
        fprintf(stderr,"[Widescreen] Failed to register Kirby actor hooks\n");
#ifdef KIRBY_CYCLE
    if(!nes_mod_register_savestate_validator("kirby.wide.actors",kirby_ws_actors_cycle_validate))
        fprintf(stderr,"[Widescreen] Failed to register Kirby actor state validator\n");
#endif
}
