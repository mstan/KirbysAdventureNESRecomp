/*
 * extras.c — Kirby's Adventure game-specific runner hooks
 * Implements game_extras.h and wires the optional custom widescreen renderer.
 *
 * Kirby is brought up against the Phase-1 multi-tier interpreter fallback: the
 * AOT recompiler covers what it can statically resolve, and everything it misses
 * is executed by nes_interp_dispatch() instead of freezing.
 */
#include "game_extras.h"
#include "nes_runtime.h"
#include "debug_server.h"
#include "ppu_dot.h"
#include "kirby_widescreen.h"
#include <stdio.h>
#include <string.h>

/* Globals expected by the runner framework (debug_server.c externs the watchdog
 * trio; main_runner.c assigns g_rom_path_for_extras). */
const char *g_rom_path_for_extras = NULL;
int         g_watchdog_triggered  = 0;
uint32_t    g_watchdog_frame      = 0;
const char *g_watchdog_stack_dump = "";
extern uint16_t g_rts_target;

/* CRC32 of the ROM excluding the 16-byte iNES header (verified convention:
 * matches the value DrMario stores for its own ROM). Kirby's Adventure (USA). */
uint32_t game_get_expected_crc32(void) { return 0xD7794AFCu; }

const char *game_get_name(void) { return "Kirby's Adventure"; }

void game_on_init(void) {
    /* Kirby's NMI prepares OAM/PPU state for the next frame; rendering before
     * that handler preserves the just-finished frame and keeps attract CHR
     * updates from leaking into the visible gameplay strip. */
    ppu_dot_set_pre_nmi_render_enabled(0);
    debug_server_init(4370);
    kirby_widescreen_init();
}

void game_on_frame(uint64_t frame_count) { (void)frame_count; }

void game_post_nmi(uint64_t frame_count) { (void)frame_count; kirby_widescreen_post_nmi(); }

int game_handle_arg(const char *key, const char *val) {
    return kirby_widescreen_arg(key,val);
}

const char *game_arg_usage(void) { return "  --widescreen fit|16:9|21:9|32:9|off  Experimental custom renderer\n"; }

void game_run_nmi(void) {
    if (g_ppuctrl & 0x80)
        func_NMI();
}

void game_run_main(void) { func_RESET(); }

int game_dispatch_override(uint16_t addr) { (void)addr; return 0; }

static void kirby_flag_nz(uint8_t v) {
    g_cpu.N = (v >> 7) & 1;
    g_cpu.Z = (v == 0);
}

static void kirby_rts_pop(void) {
    g_cpu.S++;
    uint8_t lo = g_ram[0x100 + g_cpu.S];
    g_cpu.S++;
    uint8_t hi = g_ram[0x100 + g_cpu.S];
    g_rts_target = (uint16_t)(((uint16_t)hi << 8) | lo);
}

void func_F6C8(void) {
    g_cpu.Y = nes_read(0x00);
    kirby_flag_nz(g_cpu.Y);
    g_cpu.Y = (uint8_t)(g_cpu.Y + 1);
    kirby_flag_nz(g_cpu.Y);
    g_cpu.A = g_cpu.Y;
    kirby_flag_nz(g_cpu.A);
    g_cpu.A &= 0x0F;
    kirby_flag_nz(g_cpu.A);
    if (g_cpu.A == 0) {
        g_cpu.X = nes_read(0x4B);
        kirby_flag_nz(g_cpu.X);
        g_cpu.X = (uint8_t)(g_cpu.X + 1);
        kirby_flag_nz(g_cpu.X);
        {
            uint8_t m = nes_read(0x67EE);
            int r = (int)g_cpu.X - (int)m;
            g_cpu.C = (g_cpu.X >= m) ? 1 : 0;
            kirby_flag_nz((uint8_t)r);
        }
        if (g_cpu.C) {
            g_cpu.A = nes_read(0x78D1);
            kirby_flag_nz(g_cpu.A);
            g_cpu.Y = g_cpu.A;
            kirby_flag_nz(g_cpu.Y);
            kirby_rts_pop();
            return;
        }
        g_cpu.X = nes_read(0x10);
        kirby_flag_nz(g_cpu.X);
        g_cpu.X = (uint8_t)(g_cpu.X + 1);
        kirby_flag_nz(g_cpu.X);
        g_cpu.A = nes_read((uint16_t)(0x67F6 + g_cpu.X));
        kirby_flag_nz(g_cpu.A);
        g_cpu.X = g_cpu.A;
        kirby_flag_nz(g_cpu.X);
        g_cpu.A = nes_read((uint16_t)(0xED55 + g_cpu.X));
        kirby_flag_nz(g_cpu.A);
        nes_write(0x16, g_cpu.A);
        g_cpu.A = nes_read((uint16_t)(0xED65 + g_cpu.X));
        kirby_flag_nz(g_cpu.A);
        nes_write(0x17, g_cpu.A);
        g_cpu.A = g_cpu.Y;
        kirby_flag_nz(g_cpu.A);
        g_cpu.C = 1;
        {
            uint8_t old_a = g_cpu.A;
            int16_t r = (int16_t)old_a - 0x10;
            g_cpu.A = (uint8_t)r;
            g_cpu.C = (r >= 0) ? 1 : 0;
            g_cpu.V = (((old_a ^ 0x10) & (old_a ^ g_cpu.A) & 0x80) != 0);
            kirby_flag_nz(g_cpu.A);
        }
        g_cpu.Y = g_cpu.A;
        kirby_flag_nz(g_cpu.Y);
    }
    (void)call_by_address(0xF756);
}

uint8_t game_ram_read_hook(uint16_t pc, uint16_t addr, uint8_t val) {
    (void)pc; (void)addr;
    return val;
}

void game_fill_frame_record(void *record) { (void)record; }

int game_handle_debug_cmd(const char *cmd, int id, const char *json) {
    (void)json;
    return kirby_widescreen_debug(cmd,id);
}

void game_post_render(uint32_t *framebuf) { (void)framebuf; }
