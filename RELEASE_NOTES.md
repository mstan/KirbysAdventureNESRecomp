# Kirby's Adventure USA/NTSC cycle preview (unreleased)

The cycle CPU is now the default backend. The explicit legacy backend remains
available. Supply your matching USA ROM, headerless PRG+CHR CRC32 `D7794AFC`.
No ROM is included.

Widescreen (Experimental) remains disabled by default. Its cycle port
preserves Fit, 16:9, 21:9, 32:9, room-edge camera placement, original or
viewport enemy activation, extended metasprites, animated doorway stars and
Full speed. The original actor capacity and stationary flyer respawns remain
unchanged; see [WIDESCREEN.md](WIDESCREEN.md) for those limits.

Full speed adds CPU time while preserving audio rate and explicit frame waits.
Original NES slowdown remains available. Raw battery saves remain compatible
through the launcher SAVE import. Legacy binary save states use a different
format; cycle states require matching mod selections.

Six cold-start/gameplay configurations passed 4,550-frame native/interpreter
comparisons, complete state replay and hidden-window restoration. A copied
legacy battery save passed the enhanced cold-start route with no source save
changes. These checks do not cover every stage, boss or minigame. See
[CYCLE-MIGRATION.md](CYCLE-MIGRATION.md) for the validation record.

Arrow keys move, Z/X are A/B, Enter starts and Backslash selects. Escape opens
settings, Tab fast-forwards, F8/F9 save/load cycle states, F11 toggles
fullscreen and F12 takes a screenshot. Keyboard/gamepad bindings are available
in the menu.

Local packaging includes the built launcher assets and widescreen package,
with no ROMs, saves, settings or debug artifacts. The branch is unmerged and
the preview unpublished while title playtesting and migration review continue.
