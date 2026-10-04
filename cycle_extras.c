#include "cyc_host_extras.h"
#include "cyc_tcp.h"
#include "cycle_bridge.h"
#include "kirby_widescreen.h"
#include "mod_runtime.h"
#include "mod_savestate.h"
#include "cyc_ring.h"
#include <stdarg.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
static void power_on(void *ctx) {(void)ctx;kirby_cycle_init();kirby_widescreen_init();}
static FILE *s_stats;
static uint8_t s_before_tick;
static void close_stats(void) {if(s_stats)fclose(s_stats);s_stats=NULL;}
static void frame_begin(void *ctx) {(void)ctx;kirby_cycle_sync();s_before_tick=cyc_mod_peek(0x603d);}
static void frame_end(void *ctx) {
    (void)ctx;kirby_cycle_sync();
    if(s_stats)fprintf(s_stats,"%u,%llu,%llu,%u\n",cyc_ring_frame,
        (unsigned long long)kirby_ws_actors_cycle_updates(),
        (unsigned long long)(uint8_t)(cyc_mod_peek(0x603d)-s_before_tick),cyc_extra_scanlines());
}
static bool option(void *ctx,const char *name,const char *value) {
    (void)ctx;
    if(!strcmp(name,"--kirby-frame-stats")) {
        s_stats=fopen(value,"w");if(!s_stats)return false;
        fputs("frame,observed_field_entries,updates,extra_scanlines\n",s_stats);atexit(close_stats);return true;
    }
    if(!strcmp(name,"--widescreen")) {
        NesAspectMode mode;if(strcmp(value,"off") && (!nes_video_aspect_from_name(value,&mode)||mode==NES_ASPECT_STOCK))return false;
    } else if(!strcmp(name,"--widescreen-enemies")) {
        if(strcmp(value,"native")&&strcmp(value,"classic")&&strcmp(value,"viewport"))return false;
    } else if(!strcmp(name,"--widescreen-speed")) {
        if(strcmp(value,"full")&&strcmp(value,"original"))return false;
    } else if(!strcmp(name,"--widescreen-camera")) {
        if(strcmp(value,"edges")&&strcmp(value,"centered"))return false;
    } else return false;
    return kirby_widescreen_arg(name,value)!=0;
}
/* Retain existing game's diagnostic JSON, exposed through the cycle server. */
void debug_server_send_fmt(const char *format,...) {
    char raw[2048];va_list args;va_start(args,format);vsnprintf(raw,sizeof raw,format,args);va_end(args);
    int id=0;if(sscanf(raw,"{\"id\":%d",&id)!=1)return;
    char *fields=strchr(raw,',');char *end=strrchr(raw,'}');if(!fields||!end)return;
    *end=0;cyc_tcp_ok(id,fields+1);
}
static void tcp_state(int id,const char *line) {(void)line;kirby_cycle_sync();kirby_widescreen_debug("kirby_ws_state",id);}
static void tcp_actors(int id,const char *line) {(void)line;kirby_cycle_sync();kirby_widescreen_debug("kirby_ws_actors",id);}
static void tcp_setup(void *ctx) {
    (void)ctx;cyc_tcp_register("kirby_ws_state","widescreen terrain and camera diagnostics",tcp_state);
    cyc_tcp_register("kirby_ws_actors","captured sprites and viewport spawning",tcp_actors);
}
NES_MOD_CONSTRUCTOR(register_cycle_states) {
    nes_mod_register_savestate_hook("kirby.cycle.renderer.v1",kirby_widescreen_cycle_save,kirby_widescreen_cycle_load);
    nes_mod_register_savestate_validator("kirby.cycle.renderer.v1",kirby_widescreen_cycle_validate);
}
const CycHostExtras *cyc_host_extras(void) {
    static const CycHostOption options[]={
        {"--widescreen",true,"fit|16:9|21:9|32:9|off"},
        {"--widescreen-enemies",true,"viewport|classic|native"},
        {"--widescreen-speed",true,"full|original"},
        {"--widescreen-camera",true,"edges|centered"}
        ,{"--kirby-frame-stats",true,"FILE: count original field actor passes"}
    };
    static const CycHostExtras extras={.power_on=power_on,.frame_begin=frame_begin,.frame_end=frame_end,.option=option,
        .options=options,.option_count=sizeof options/sizeof options[0],.tcp_setup=tcp_setup};return &extras;
}
