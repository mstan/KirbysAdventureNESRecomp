# Kirby's Adventure NESRecomp v0.0.1 - Initial Preview

This is the first packaged Windows preview of the native PC recompilation of
*Kirby's Adventure* for NES.

## Highlights

- Native Windows gameplay with the shared recomp-ui launcher for ROM selection,
  display and audio settings, input configuration, and save management.
- Keyboard and DualShock-compatible controller support.
- Twelve save-state slots: `F1`-`F12` load and `Shift+F1`-`Shift+F12` save.
- Correct NTSC frame pacing, with hold-to-turbo on `Tab`.
- Battery-backed Kirby save data with wall-time-throttled persistence.
- Hardened native/interpreter handoffs and persistent fallback telemetry for
  uncommon execution paths.
- Fixes found during extended gameplay testing, including pause transitions,
  sprite and HUD ordering, warp-star and room transitions, miniboss encounters,
  minigames, and incorrect credits routing.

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
