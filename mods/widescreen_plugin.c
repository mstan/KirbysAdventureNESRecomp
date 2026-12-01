#include "cyc_widescreen.h"
#include "mod_runtime.h"
#include "kirby_widescreen.h"
#include <stdio.h>

static void reset(void) { kirby_widescreen_enable(0); }
static void activate(void) {
    char aspect[32]="fit",enemies[32]="viewport",speed[32]="full",camera[32]="edges";
    nes_mod_option_value("nesrecomp.widescreen","widescreen",
                         "aspect",aspect,sizeof aspect);
    kirby_widescreen_configure(aspect);
    nes_mod_option_value("nesrecomp.widescreen","widescreen",
                         "enemy_activation",enemies,sizeof enemies);
    kirby_widescreen_enemies(enemies);
    nes_mod_option_value("nesrecomp.widescreen","widescreen",
                         "game_speed",speed,sizeof speed);
    kirby_widescreen_speed(speed);
    nes_mod_option_value("nesrecomp.widescreen","widescreen",
                         "camera",camera,sizeof camera);
    kirby_widescreen_camera(camera);
    kirby_widescreen_enable(1);
}
/* The engine owns the Widescreen mod (cyc_widescreen.h); this is the hook. */
static void apply(void *ctx, bool on, const char *aspect) { (void)ctx; (void)aspect; if (on) activate(); else reset(); }
static const CycWidescreen s_widescreen = { apply, NULL };
NES_MOD_CONSTRUCTOR(register_kirby_widescreen) {
    if (!cyc_widescreen_register(&s_widescreen))
        fprintf(stderr,"[Mods] Failed to register Kirby widescreen\n");
}
