#pragma once
#include "cyc_presentation.h"
#include "cyc_mod.h"
#include "cyc_render.h"
#include "cyc_video.h"
#include "mod_function_hooks.h"
typedef struct { uint8_t A,X,Y,S,C,Z,I,D,V,N; uint16_t PC; } CPU6502State;
extern CPU6502State kirby_cycle_cpu;
#define g_cpu kirby_cycle_cpu
uint8_t *kirby_cycle_work_ram(void);
#define g_sram (kirby_cycle_work_ram())
uint8_t mapper_peek_prg(uint16_t addr);
int kirby_cycle_register_hook(const char *id,uint16_t addr,NESModFunctionEntryCallback cb);
int kirby_cycle_preload(void);
void kirby_cycle_init(void);
void kirby_cycle_sync(void);
int ppu_renderer_set_custom_render(CycCompositorFn fn,void *user);
void ppu_renderer_set_sprite_suppress(int (*fn)(int,int,int,void *),void *user);
int ppu_renderer_background_opaque(int x,int y);
void runtime_get_visible_frame_start(uint8_t *ctrl,uint8_t *x,uint8_t *y,void *unused1,void *unused2);
void kirby_widescreen_cycle_latch(void);
void kirby_ws_actors_cycle_latch(void);
int kirby_widescreen_cycle_save(uint8_t *buf,int cap);
int kirby_widescreen_cycle_load(const uint8_t *buf,int len);
int kirby_widescreen_cycle_validate(const uint8_t *buf,int len);
int kirby_ws_actors_cycle_validate(const uint8_t *buf,int len);
uint64_t kirby_ws_actors_cycle_updates(void);
