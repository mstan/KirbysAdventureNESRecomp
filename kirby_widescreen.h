#pragma once

void kirby_widescreen_init(void);
void kirby_widescreen_post_nmi(void);
void kirby_widescreen_enable(int enabled);
void kirby_widescreen_configure(const char *aspect);
void kirby_widescreen_enemies(const char *mode);
void kirby_widescreen_speed(const char *mode);
void kirby_widescreen_camera(const char *mode);
int kirby_widescreen_view_left(int native_cx, int width);
int kirby_widescreen_arg(const char *key, const char *value);
int kirby_widescreen_debug(const char *cmd, int id);
