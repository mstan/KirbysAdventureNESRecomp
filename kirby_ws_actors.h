#pragma once
#include <stdint.h>
void kirby_ws_actors_configure(int enabled, int early);
void kirby_ws_actors_full_speed(int enabled);
void kirby_ws_actors_post_nmi(int cx, int cy);
void kirby_ws_actors_draw(uint32_t *out, int width, int x0, int cx, int cy,
                          const uint8_t *chr, const uint8_t *pal, const uint8_t *opaque);
int kirby_ws_actors_debug(const char *cmd, int id);
