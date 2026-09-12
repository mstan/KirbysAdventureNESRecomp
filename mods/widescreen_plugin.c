#include "mod_runtime.h"
#include "kirby_widescreen.h"
#include <stdio.h>

static void reset(void) { kirby_widescreen_enable(0); }
static void activate(void) {
    char aspect[32]="fit",enemies[32]="viewport",speed[32]="full",camera[32]="edges";
    nes_mod_option_value("kirbys-adventure.enhancement.widescreen","widescreen",
                         "aspect",aspect,sizeof aspect);
    kirby_widescreen_configure(aspect);
    nes_mod_option_value("kirbys-adventure.enhancement.widescreen","widescreen",
                         "enemy_activation",enemies,sizeof enemies);
    kirby_widescreen_enemies(enemies);
    nes_mod_option_value("kirbys-adventure.enhancement.widescreen","widescreen",
                         "game_speed",speed,sizeof speed);
    kirby_widescreen_speed(speed);
    nes_mod_option_value("kirbys-adventure.enhancement.widescreen","widescreen",
                         "camera",camera,sizeof camera);
    kirby_widescreen_camera(camera);
    kirby_widescreen_enable(1);
}
NES_MOD_CONSTRUCTOR(register_kirby_widescreen) {
    if (!nes_mod_register_reset_callback(reset) ||
        !nes_mod_register_activation_plugin("kirbys-adventure.widescreen",activate))
        fprintf(stderr,"[Mods] Failed to register Kirby widescreen\n");
}
