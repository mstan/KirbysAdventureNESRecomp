# Experimental widescreen

Kirby's Adventure (USA, ROM payload CRC32 `D7794AFC`) has an opt-in custom
renderer. Enable **Widescreen (Experimental)** in Mods, then choose **Fit
window**, **16:9**, **21:9**, or **32:9**. Stock play keeps the original renderer.

The status panel stays centered. Its gold background and horizontal trim
continue to both edges of the screen. The playfield uses the room's actual tile
map across the entire width, including tiles the original nametable has not
streamed yet. Complete sprites are captured before the game's horizontal OAM
clipping. This also avoids cutting a character into pieces at the old boundary.
Door stars use their original animation throughout the visible room, including
doors outside the native screen. This visual extension applies with either
enemy activation choice and does not change when a door can be entered.

**Camera > Stay inside room edges** stops the wider view at the left and
right room boundaries, allowing Kirby to stand
near the viewport edges. Rooms narrower than the viewport, including fixed
4:3 rooms, stay centered with equal padding. The HUD remains centered. Choose
**Centered on original camera** to restore the previous presentation.
This experiment is not included in v0.0.2.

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

**Game speed** defaults to **Full speed under enemy load (experimental)**
within the widescreen mod. Cycle builds add 256 blank scanlines of CPU time
before NMI while preserving the normal audio rate. Original actor routines,
sprite assembly and explicit frame waits still execute through the cycle CPU.
The explicit legacy backend instead runs the ordinary field actor pass as
host work; its intro/transition passes and explicit frame waits stay clocked.
**Original NES slowdown** retains the original timing budget while
keeping extended spawning enabled. This option does not change spawn records,
enemy behavior scripts, or the number of available actor slots.

This is an initial prototype, not a completed game-wide compatibility pass.
The original 18 actor slots remain, and ordinary room enemies share slots
9–15. Crowded views can therefore exhaust the native pool. Captured sprite
packets allow up to 512 sprite tiles. The cycle Full-speed option changes the
CPU timing budget; the Original option retains console timing. Bosses,
minigames, alternate level modes, and a full-game
route still need validation. Alternate field modes currently use the centered
stock frame. Only the current room's authored map is rendered.

Save states include the alternating sprite packets. Settings belong to Mods;
loading a state does not change the selected aspect or activation policy.
Experimental save-state formats can change between versions.
Cycle states also include the displayed packet, camera and playfield graphics
mapping captured before the HUD IRQ. They require matching aspect, camera,
activation and speed selections and refuse mismatches before changing the
running machine. Existing raw battery saves remain compatible; legacy binary
save states use a separate format.

## Command line

```powershell
.\KirbysAdventureRecomp.exe "Kirby's Adventure # NES.NES" --widescreen 32:9
.\KirbysAdventureRecomp.exe "Kirby's Adventure # NES.NES" --widescreen fit --widescreen-enemies classic
.\KirbysAdventureRecomp.exe "Kirby's Adventure # NES.NES" --widescreen 32:9 --widescreen-speed original
.\KirbysAdventureRecomp.exe "Kirby's Adventure # NES.NES" --widescreen 32:9 --widescreen-camera edges
.\KirbysAdventureRecomp.exe "Kirby's Adventure # NES.NES" --widescreen 32:9 --widescreen-camera centered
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
The doorway check at 8 KB bank `$38:$A342` (canonical `$8342`, PRG bank 28)
also supplies star metasprites for type `$10` doors outside the original
horizontal interval. It checks the current metatile and reads the original
`$A79C` animation table; the observer only appends host sprite packets. The
original doorway routine continues unchanged, including tile updates and
interaction. Once the door enters the native interval, ordinary metasprite
capture supplies its stars.
In the explicit legacy backend, the optional `$CCE5` wrapper accelerates only the normal `$E49F` field-loop
call (guest return operand `$E4A1`), using the engine's existing
`runtime_begin_unclocked` / `runtime_end_unclocked` API. Other call sites share
that actor routine with intro scripts that can wait for NMI. A `$C067` observer
also ends unclocked execution for any accelerated script that explicitly waits
for a frame. The wrapped original consumes the guest return address; the hook
does not pop it again. Successful state loads clear transient wrapper guards.
The cycle backend instead leaves that routine clocked and adds blank-line CPU
time. Its `$CCE5` observer measures ordinary field entries. The shared cycle
runtime keeps DMA arbitration alternating while the audio clock is paused,
allowing pending sample/sprite transfers to finish during that added time.

Validation uses isolated executables, saves, and TCP captures:

- `tools/widescreen_probe.py`: fresh boot, file selection, hub, first stage,
  scrolling, screenshots, RAM/SRAM/PPU captures, and full-machine hashes.
  `--battery <path>` tests startup with an isolated copy of an existing SRAM
  save; use this in addition to loading an in-game save state.
- `tools/compare_widescreen.py`: stock parity and diagnostic-renderer parity.
- `tools/widescreen_checks.py`: fixed aspects, both activation policies,
  save/restore determinism, and actual Mods state selection.
- `tools/widescreen_fit.py`: live resizing of the probe's own SDL window.
- `tools/widescreen_cadence.py`: actor updates per video frame from a crowded
  save, with extended spawning enabled in both timing modes.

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

HUD and timing follow-up (2026-09-11, `beads-2dw.7.4`): the owner's crowded
F1 scene completed 937 actor updates in 1,200 video frames with original
timing, and 1,200/1,200 with full-speed mode. Extended spawning remained on
in both cases. The original-speed option matched 1,204 full-machine hashes
from the prior build; only the HUD wings changed visually. Stock-off parity
again matched all 4,552 baseline hashes and nine screenshot/memory captures.
All six fixed-aspect/activation save-replay cases and four Mods-selection
cases passed, including the new original-speed option. This is evidence for
the tested scenes, not a guarantee for every boss or alternate game mode.

Startup regression (`beads-2dw.7.5`): accelerating intro actor passes could
freeze the game inside a frame wait. The wrapper now checks the ordinary
field call site, and an explicit script frame wait restores clocked execution.
The corrected build completes the 4,550-frame startup/hub/first-stage route
with both fresh SRAM and a copy of an existing battery save. The TRACE-OFF
player build also passes that cold-start route. F1 retains 1,200/1,200 updates,
and stock-off retains all 4,552 baseline hashes and nine matching captures.

Door-star follow-up (`beads-2dw.7.6`): the F1 door at room `$002D`, world
`(960,64)`, now shows stars from camera `(647,8)`. Its top-star pixels match
the native door across all 16 animation ticks. The 180-frame approach replay
retains all 184 recorded machine hashes and seven memory captures; pictures
match the previous build after native door rendering takes over. Stock-off
again matches 4,552 hashes and nine captures. Six aspect/activation save-replay
cases, four Mods cases, and the TRACE-OFF F1 screenshot smoke pass.

Camera anchoring (`beads-2dw.7.8`): at 32:9, the 1,024px F1 room anchors
its right edge at view origin 170; the 768px F2 room has equal 43px margins;
the 512px hub has equal 171px margins. First-stage entry anchors at origin 0.
These captures have no sampled native terrain differences. Centered mode
matches the previous build's hashes, pictures and memory in all three saved
scenes. Stock-off matches all 4,552 baseline hashes and nine captures. Six
aspect/activation save-replay cases, five Mods cases, five live Fit resize
steps, the cold-start route, and the TRACE-OFF F2 screenshot check pass.
