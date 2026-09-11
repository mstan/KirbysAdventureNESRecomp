# Experimental widescreen

Kirby's Adventure (USA, ROM payload CRC32 `D7794AFC`) has an opt-in custom
renderer. Enable **Widescreen (Experimental)** in Mods, then choose **Fit
window**, **16:9**, **21:9**, or **32:9**. Stock play keeps the original renderer.

The status panel remains centered. The playfield uses the room's actual tile
map across the entire width, including tiles the original nametable has not
streamed yet. Complete sprites are captured before the game's horizontal OAM
clipping. This also avoids cutting a character into pieces at the old boundary.

Enemy activation has two choices:

- **Load and move throughout the wide view:** call the original room loader
  for additional visible columns. Enemies start their original behavior early.
- **Preserve original 4:3 spawning:** retain the original loading thresholds.
  Once loaded, an actor can remain visible beyond the original screen edge.

The latter is not a frozen preview mode: enemies that have never loaded remain
absent until their original activation threshold. Early loading can change
difficulty because moving enemies can reach Kirby sooner.

Known behavior: early loading can repeatedly respawn flying enemies while
Kirby stands still. The wide loader retries visible spawn columns; when a
flyer finishes its original lifetime, its room record becomes eligible again.
The original loader normally scans columns as the camera moves. A stationary
1,920-frame comparison from the same first-stage save confirmed that flyers
kept returning with early loading and stayed gone with original 4:3 spawning.
This behavior is currently retained and tracked in `beads-2dw.7.3`. Select
**Preserve original 4:3 spawning** to avoid these extra respawns.

This is an initial prototype, not a completed game-wide compatibility pass.
The original 18 actor slots remain, and ordinary room enemies share slots
9–15. Crowded views can therefore exhaust the native pool. Captured sprite
packets allow up to 512 sprite tiles; this does not remove the guest CPU's
simulation budget. Bosses, minigames, alternate level modes, and a full-game
route still need validation. Alternate field modes currently use the centered
stock frame. Only the current room's authored map is rendered.

Save states include the alternating sprite packets. Settings belong to Mods;
loading a state does not change the selected aspect or activation policy.
Experimental save-state formats can change between versions.

## Command line

```powershell
.\KirbysAdventureRecomp.exe "Kirby's Adventure # NES.NES" --widescreen 32:9
.\KirbysAdventureRecomp.exe "Kirby's Adventure # NES.NES" --widescreen fit --widescreen-enemies classic
```

`--widescreen off` overrides an enabled saved mod selection. The diagnostic
`--widescreen-enemies native` disables actor changes and preserves the centered
native picture for parity comparisons; it is not exposed as a player option.

## Implementation and checks

The USA room loader expands 256×192 screen cells into SRAM. `$67EE/$67EF`
hold dimensions, `$67F6` maps cells to pages, and `$68C8 + 192 * page` contains
16×12 metatile IDs. `$7A00..$7DFF` hold their four tile quadrants; `$7E00`
holds palettes. The original `$EF90/$F6FB` and bank `$12:$8000` routines confirm
this layout. Camera Y is reduced modulo **192**, not the PPU nametable's 240.

The generic sprite emitters (`$DA89`, `$DB40`, `$DC29`, `$DCEC`, `$DDA3`,
`$DDD9`) supply complete signed sprite coordinates. `$DE03` starts a packet
for the current OAM write page; NMI's `$C3A2` table selects the opposite page
for presentation. `$D9BB` retains actors within the wider horizontal margin
while preserving vertical lifetime checks. Optional `$E6F3` observation calls
the original `$E945` column loader with scratch/CPU/mapper/timing preserved.
No engine source changes are required.

Validation uses isolated executables, saves, and TCP captures:

- `tools/widescreen_probe.py`: fresh boot, file selection, hub, first stage,
  scrolling, screenshots, RAM/SRAM/PPU captures, and full-machine hashes.
- `tools/compare_widescreen.py`: stock parity and diagnostic-renderer parity.
- `tools/widescreen_checks.py`: fixed aspects, both activation policies,
  save/restore determinism, and actual Mods state selection.
- `tools/widescreen_fit.py`: live resizing of the probe's own SDL window.

These tools require a TRACE-enabled build; player builds should use TRACE OFF.
`kirby_ws_state` and `kirby_ws_actors` expose bounded renderer diagnostics over
TCP. Terrain pixel comparisons exclude sprites, the status panel, and the
first 16 native pixels: the original game clips eight pixels and may recycle
the following tile column before it has fully scrolled away.

Work is tracked in central Beads under `beads-2dw.7` / `beads-2dw.7.1`.
Native capacity and broader behavior checks are tracked in `beads-2dw.7.2`.

Initial validation (2026-09-11): 4,552/4,552 stock full-machine hashes and
nine native screenshot/memory captures matched the untouched release baseline.
All six fixed-aspect/activation save-replay cases, all three Mods-selection
cases, and five live Fit resize steps passed. The TRACE-OFF player build also
loaded the test state and captured the hub successfully. These checks cover
the hub and first stage, not the full game.
