#include "kirby_widescreen.h"
#include "kirby_ws_actors.h"
#ifdef KIRBY_CYCLE
#include "cycle_bridge.h"
#else
#include "nes_runtime.h"
#endif
#include "nes_video.h"
#include "cyc_tcp.h"
#include <stdio.h>
#include <string.h>

/* USA D7794AFC: the original room loader expands 256x192 screen cells into
 * SRAM. $67F6 maps world cells to sixteen 16x12 metatile pages ($68C8 onward).
 * $7A00..$7DFF hold TL,TR,BL,BR tile definitions, $7E00 their palettes.
 * Fixed-bank $EF90/$F6FB and bank $12:$8000 are the original consumers. */
static int s_enabled, s_ready;
static int s_enemies=2; /* 0 renderer diagnostic, 1 original spawning, 2 early */
static int s_full_speed=1;
static int s_room_edges=1;
static NesAspectMode s_aspect = NES_ASPECT_FIT;
static uint8_t s_chr[8192], s_pal[32], s_ctrl;
static uint8_t s_oam[256];
static uint8_t s_sprite_mask[256*175];
static uint8_t s_opaque[NES_MAX_RENDER_WIDTH*240];
static int s_cx, s_cy, s_snapshot_valid;
static int s_view_left;
#ifdef KIRBY_CYCLE
static int s_display_cx,s_display_cy;
void kirby_widescreen_cycle_latch(void) {
    s_display_cx=g_ram[0xdd]|g_ram[0xde]<<8;
    s_display_cy=g_ram[0xe0]|g_ram[0xe1]<<8;
}
#endif
static uint64_t s_wide_frames, s_native_frames;
static unsigned s_samples, s_pixel_errors;
static int s_error_x0,s_error_y0,s_error_x1,s_error_y1;

static int ram16(int a) { return g_ram[a] | (g_ram[a+1]<<8); }
static int sr(int a) { return g_sram[a-0x6000]; }
static int gameplay(void) {
    /* Basic room-data validity; the compositor also requires the field's
     * status-panel IRQ, since room data can survive a return to a menu. */
    return g_ram[0x51e]==1 && sr(0x6600)==1 && !memcmp(g_ram+0x517,"KIRBY",5) && sr(0x67ee)>0 && sr(0x67ef)>0 &&
           sr(0x67ee)*sr(0x67ef)<=128 && sr(0x67ed)==sr(0x67ee)*sr(0x67ef);
}
int kirby_widescreen_view_left(int native_cx, int width) {
    int left=native_cx-(width-256)/2;
    if (!s_enabled || !s_room_edges || s_enemies==0 || width<=256 || !gameplay()) return left;
    int room_width=sr(0x67ee)*256;
    /* Center a room that cannot fill the viewport, including fixed 256px
     * rooms. Larger rooms stop at either edge without moving the guest camera. */
    if (room_width<=width) return (room_width-width)/2;
    if (left<0) return 0;
    if (left>room_width-width) return room_width-width;
    return left;
}
static int terrain(int wx, int wy, uint8_t *tile, uint8_t *palette) {
    int columns=sr(0x67ee), rows=sr(0x67ef);
    if (wx<0 || wy<0 || wx>=columns*256 || wy>=rows*192) return 0;
    int cell=(wy/192)*columns+wx/256;
    if (g_ram[0x51e]>=2) cell+=columns;
    if (cell>=128) return 0;
    int page=sr(0x67f6+cell);
    if (page>=16) return 0;
    int addr=0x68c8+page*192+(wy%192)/16*16+(wx%256)/16;
    int metatile=sr(addr);
    *tile=(uint8_t)sr(0x7a00+(((wy/8)&1)*2+((wx/8)&1))*256+metatile);
    *palette=(uint8_t)(sr(0x7e00+metatile)&3);
    return 1;
}
static uint32_t pixel(int wx, int wy, uint8_t *opaque) {
    uint8_t tile,pal;
    int c=0;
    if (terrain(wx,wy,&tile,&pal)) {
        int off=((s_ctrl&16)?4096:0)+tile*16+(wy&7), bit=7-(wx&7);
        c=((s_chr[off]>>bit)&1)|(((s_chr[off+8]>>bit)&1)<<1);
        if (c) c+=pal*4;
    }
    *opaque=(uint8_t)(c!=0);
    return g_nes_palette[s_pal[c]&63];
}
static int render(uint32_t *out, int width, int height, int x0,
                  const uint32_t *native, void *user) {
    (void)user;
    if (!s_enabled || !s_snapshot_valid || !gameplay() || !(g_ppumask&8)) {
        s_native_frames++; return 0;
    }
    memset(s_sprite_mask,0,sizeof s_sprite_mask);
    for (int i=0;i<64;i++) {
        int ox=s_oam[i*4+3], oy=s_oam[i*4]+1;
        for (int y=oy;y<oy+((s_ctrl&32)?16:8) && y<175;y++)
            for (int x=ox;x<ox+8 && x<256;x++) s_sprite_mask[y*256+x]=1;
    }
    s_samples=s_pixel_errors=0;
    s_error_x0=256; s_error_y0=240; s_error_x1=s_error_y1=-1;
    s_view_left=kirby_widescreen_view_left(s_cx,width);
    /* The last field line (175) precedes the status panel at row 176.
     * Keep that panel centered. Paint the room across the whole playfield:
     * the native nametable recycles its left column before it scrolls away. */
    for (int y=0;y<height;y++) {
        if (y>=176) {
            /* The first eight pixels are clipped to the playfield backdrop.
             * Extend the first visible panel column, including the horizontal
             * trim and any palette changes, underneath the centered HUD. */
            const uint32_t *row=native+y*256;
            uint32_t *dst=out+y*width;
            for (int x=0;x<x0+8;x++) dst[x]=row[8];
            memcpy(dst+x0+8,row+8,248*sizeof(*dst));
            for (int x=x0+256;x<width;x++) dst[x]=row[255];
            continue;
        }
        for (int x=0;x<width;x++) {
            s_opaque[y*width+x]=0;
            uint32_t color=pixel(s_view_left+x,s_cy+y,&s_opaque[y*width+x]);
            out[y*width+x]=color;
            int nx=s_view_left+x-s_cx;
            if (y>=8 && y<168 && nx>=16 && nx<248 && !s_sprite_mask[y*256+nx]) {
                s_samples++;
                if (native[y*256+nx]!=color) {
                    s_pixel_errors++;
                    if (nx<s_error_x0) s_error_x0=nx;
                    if (nx>s_error_x1) s_error_x1=nx;
                    if (y<s_error_y0) s_error_y0=y;
                    if (y>s_error_y1) s_error_y1=y;
                }
            }
        }
        if (y>=175 || s_enemies==0) {
            memcpy(out+y*width+x0,native+y*256,256*sizeof(uint32_t));
            for (int x=0;x<256;x++) s_opaque[y*width+x0+x]=(uint8_t)ppu_renderer_background_opaque(x,y);
        }
    }
    kirby_ws_actors_draw(out,width,0,s_view_left,s_cy,s_chr,s_pal,s_opaque);
    s_wide_frames++;
    return 1;
}
static void apply(void) {
    if (!s_ready) return;
    if (s_enabled) {
        if (!ppu_renderer_set_custom_render(render,NULL)) s_enabled=0;
    } else ppu_renderer_set_custom_render(NULL,NULL);
    nes_video_set_aspect_mode(s_enabled?s_aspect:NES_ASPECT_STOCK);
    kirby_ws_actors_configure(s_enabled && s_enemies!=0,s_enemies==2);
    kirby_ws_actors_full_speed(s_enabled && s_enemies!=0 && s_full_speed);
}
void kirby_widescreen_enable(int enabled) {
    s_enabled=enabled!=0;
    if (!s_enabled) { s_aspect=NES_ASPECT_FIT; s_enemies=2; s_full_speed=1; s_room_edges=1; }
    apply();
}
void kirby_widescreen_configure(const char *aspect) {
    NesAspectMode mode;
    if (nes_video_aspect_from_name(aspect,&mode) && mode!=NES_ASPECT_STOCK) s_aspect=mode;
    apply();
}
void kirby_widescreen_enemies(const char *mode) {
    s_enemies=mode && !strcmp(mode,"native")?0:mode && !strcmp(mode,"classic")?1:2;
    apply();
}
void kirby_widescreen_speed(const char *mode) {
    s_full_speed=mode && !strcmp(mode,"original")?0:1;
    apply();
}
void kirby_widescreen_camera(const char *mode) {
    s_room_edges=!mode || strcmp(mode,"centered");
}
void kirby_widescreen_init(void) { s_ready=1; apply(); }
void kirby_widescreen_post_nmi(void) {
    s_snapshot_valid=0;
    if (!s_enabled || !gameplay()) { kirby_ws_actors_post_nmi(0,0); return; }
#ifdef KIRBY_CYCLE
    uint8_t sx=0,sy=0;
#else
    uint8_t sx=g_ppuscroll_x, sy=g_ppuscroll_y;
#endif
    s_ctrl=g_ppuctrl;
    runtime_get_visible_frame_start(&s_ctrl,&sx,&sy,NULL,NULL);
    int cx=ram16(0xdd), cy=ram16(0xe0);
#ifdef KIRBY_CYCLE
    cx=s_display_cx;cy=s_display_cy;
#endif
    s_cx=cx+((sx-cx+128)&255)-128;
    /* $C3DD uploads $EA, the camera remainder from $ECF1 (division by 192).
     * The status panel occupies the rest of the physical nametable. */
    int dy=(sy-cy)%192;
    if (dy>96) dy-=192;
    if (dy< -96) dy+=192;
    s_cy=cy+dy;
    memcpy(s_chr,g_chr_ram,sizeof s_chr);
    memcpy(s_pal,g_ppu_pal,sizeof s_pal);
    memcpy(s_oam,g_ppu_oam,sizeof s_oam);
    s_snapshot_valid=1;
    kirby_ws_actors_post_nmi(s_cx,s_cy);
}
#ifdef KIRBY_CYCLE
typedef struct {
    uint32_t version,options,valid;
    int32_t cx,cy,display_cx,display_cy;
    uint8_t chr[8192],pal[32],oam[256],ctrl;
} RenderState;
static uint32_t cycle_options(void) {
    return (uint32_t)(s_enabled | s_room_edges<<1 | s_full_speed<<2 | s_enemies<<3 | s_aspect<<8);
}
int kirby_widescreen_cycle_save(uint8_t *buf,int cap) {
    if(!s_enabled)return 0;if(cap<(int)sizeof(RenderState))return -1;
    RenderState state={0};state.version=1;state.options=cycle_options();state.valid=(uint32_t)s_snapshot_valid;
    state.cx=s_cx;state.cy=s_cy;state.display_cx=s_display_cx;state.display_cy=s_display_cy;
    memcpy(state.chr,s_chr,sizeof s_chr);memcpy(state.pal,s_pal,sizeof s_pal);
    memcpy(state.oam,s_oam,sizeof s_oam);state.ctrl=s_ctrl;memcpy(buf,&state,sizeof state);return sizeof state;
}
int kirby_widescreen_cycle_validate(const uint8_t *buf,int len) {
    if(!len)return !s_enabled;if(len!=(int)sizeof(RenderState))return 0;
    RenderState state;memcpy(&state,buf,sizeof state);
    return state.version==1 && state.options==cycle_options() && state.valid<=1;
}
int kirby_widescreen_cycle_load(const uint8_t *buf,int len) {
    if(!kirby_widescreen_cycle_validate(buf,len))return 0;
    if(!len){s_snapshot_valid=0;return 1;}
    RenderState state;memcpy(&state,buf,sizeof state);
    s_cx=state.cx;s_cy=state.cy;s_display_cx=state.display_cx;s_display_cy=state.display_cy;
    s_snapshot_valid=(int)state.valid;memcpy(s_chr,state.chr,sizeof s_chr);
    memcpy(s_pal,state.pal,sizeof s_pal);memcpy(s_oam,state.oam,sizeof s_oam);s_ctrl=state.ctrl;return 1;
}
#endif
int kirby_widescreen_arg(const char *key, const char *value) {
    if (!strcmp(key,"--widescreen-camera") && value) {
        if (strcmp(value,"edges") && strcmp(value,"centered"))
            fprintf(stderr,"[Widescreen] expected edges or centered camera\n");
        else kirby_widescreen_camera(value);
        return 1;
    }
    if (!strcmp(key,"--widescreen-speed") && value) {
        if (strcmp(value,"original") && strcmp(value,"full"))
            fprintf(stderr,"[Widescreen] expected full or original speed\n");
        else kirby_widescreen_speed(value);
        return 1;
    }
    if (!strcmp(key,"--widescreen-enemies") && value) {
        if (strcmp(value,"native") && strcmp(value,"classic") && strcmp(value,"viewport"))
            fprintf(stderr,"[Widescreen] expected classic or viewport (native for renderer diagnostics)\n");
        else kirby_widescreen_enemies(value);
        return 1;
    }
    if (strcmp(key,"--widescreen") || !value) return 0;
    if (!strcmp(value,"off")) kirby_widescreen_enable(0);
    else {
        NesAspectMode mode;
        if (!nes_video_aspect_from_name(value,&mode) || mode==NES_ASPECT_STOCK) {
            fprintf(stderr,"[Widescreen] expected fit,16:9,21:9,32:9,off\n");
            kirby_widescreen_enable(0);
        } else { kirby_widescreen_configure(value); kirby_widescreen_enable(1); }
    }
    return 1;
}
int kirby_widescreen_debug(const char *cmd, int id) {
    if (kirby_ws_actors_debug(cmd,id)) return 1;
    if (strcmp(cmd,"kirby_ws_state")) return 0;
    /* Counters come from one completed render. TCP pauses before rendering
     * the next frame, so comparing live PPU state here would mix two frames. */
    cyc_tcp_reply_fmt("{\"id\":%d,\"enabled\":%d,\"width\":%d,\"camera\":[%d,%d],"
        "\"room_edges\":%d,\"view_left\":%d,"
        "\"room\":[%d,%d],\"room_screens\":[%d,%d],\"wide_frames\":%llu,"
        "\"native_frames\":%llu,\"samples\":%u,\"pixel_errors\":%u,\"error_bounds\":[%d,%d,%d,%d]}",
        id,s_enabled,g_render_width,s_cx,s_cy,s_room_edges,s_view_left,g_ram[0x55f],g_ram[0x55e],
        sr(0x67ee),sr(0x67ef),(unsigned long long)s_wide_frames,
        (unsigned long long)s_native_frames,s_samples,s_pixel_errors,s_error_x0,s_error_y0,s_error_x1,s_error_y1);
    return 1;
}
