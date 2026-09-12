# Kirby's Adventure NESRecomp v0.0.2 - Experimental Widescreen

This Windows preview adds optional experimental widescreen to the native PC
recompilation of *Kirby's Adventure* for NES (USA, ROM payload CRC32 `D7794AFC`).

## Highlights

- **Widescreen (Experimental)** in the launcher's **Mods** section, disabled
  by default. Choose adaptive Fit, 16:9, 21:9, or 32:9.
- A custom renderer shows the room's authored terrain and complete sprites
  across the wider view. Stock play keeps the original renderer.
- Choose early enemy loading and movement throughout the viewport, or preserve
  the original 4:3 spawning thresholds.
- Full-speed mode reduces slowdown from crowded actor updates. Original NES
  slowdown remains available as a separate option.
- The native HUD border color fills the bottom wings, and door stars animate
  before the door reaches the original screen boundary.
- Includes the fix for a startup freeze in widescreen full-speed mode.

## Experimental limitations

Extended spawning can change difficulty and repeatedly respawn flyers while
Kirby stands still. This behavior is retained in this release. The native
actor pool is still limited; bosses, alternate modes, and the full game need
broader widescreen validation. See the included `WIDESCREEN.md` for details.
Save-state compatibility across experimental versions is not guaranteed.

Validation includes 4,552 matching stock-play machine hashes and nine matching
screen/memory captures, save/reload checks at all three fixed widescreen sizes,
Mods selection checks, and a production-build F1 door-star check. The crowded
F1 scene previously measured 1,200 actor updates per 1,200 video frames with
full-speed mode enabled.

## Install

Download `KirbysAdventureRecomp-windows-x64.zip`, extract it anywhere, and run
`KirbysAdventureRecomp.exe`.

No ROM is included. On first launch, select your legally obtained
*Kirby's Adventure* NES ROM. The selected path is remembered for later launches.

## Default controls

- D-Pad: arrow keys
- A / B: `Z` / `X`
- Start / Select: `Enter` / `\`
- Turbo: hold `Tab`
- Load save-state slots 1-12: `F1`-`F12`
- Save to slots 1-12: `Shift+F1`-`Shift+F12`
- Fullscreen: `F11` or `Alt+Enter`

Keyboard and gamepad bindings can be changed in the launcher or
`keybinds.ini`.

This remains a pre-1.0 preview. Please report any gameplay, audio, rendering,
or save-state differences from original hardware.
