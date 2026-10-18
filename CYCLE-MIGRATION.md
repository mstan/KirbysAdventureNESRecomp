# Cycle CPU migration

The default CMake backend is `cycle`, targeting Kirby's Adventure USA/NTSC,
headerless PRG+CHR CRC32 `D7794AFC`. Supply the ROM with `NESRECOMP_ROM`;
native cycle code is generated during the build. The explicit
`NESRECOMP_BACKEND=legacy` option retains the older function-level backend
and its checked-in generated sources.

```powershell
cmake -S . -B build-cycle -G "Visual Studio 17 2022" -A x64 -DNESRECOMP_ROM="F:/ROMs/Kirby's Adventure.nes"
cmake --build build-cycle --config Release
```

The existing default-off experimental mod remains available: Fit, 16:9,
21:9, 32:9, room-edge/centered camera, original/viewport enemy activation,
and original/full speed. Original spawning and stationary flyer respawn
policy retain their previous behavior and limits. No actor-pool expansion
or full-game widescreen audit is claimed by this migration.

## Ported features

The compositor reads the cycle machine's live room data. NMI entry latches
the completed sprite packet and camera before OAM DMA. The gameplay IRQ
starts in a verified RAM trampoline at `$0029`; a guarded observer captures
the playfield CHR/palette and actual line-zero scroll before the HUD switch.
This keeps the later HUD graphics mapping out of the widened playfield.

Existing sprite emitters remain clocked ROM routines. Their observers retain
complete signed metasprites, and the widened-lifetime handler uses the
cycle host's handled RTS. Door stars retain original eligibility and animation.
Wider column loads call the original `$E945` through an isolated cycle scope.
The scope restores CPU, mapper and hardware before committing memory effects,
with scratch/stack/loader arguments preserved.

Full speed uses the shared MMC3 extra-CPU-time facility with 256 added blank
scanlines before NMI. Audio clocks pause through those extra lines. Actor
routines and explicit frame waits remain clocked, so the old unclocked
startup-wrapper hazard cannot arise. Original speed selects zero extra lines.
This enhancement changes the timing budget; stock playback retains console
timing. `--kirby-frame-stats FILE` measures the ROM's completed actor passes
from its `$603D` counter, incremented at `$CD72`.

The shared runtime also fixes DMA arbitration during the extra-line audio
pause. A frozen DMA put phase previously held two pending sample transfers
for the whole added interval. With the fix, the crowded 1,200-frame check
completed 1,200 actor passes, with unchanged audio sample count. The same
fixture with zero added lines completed 600 passes. Native/interpreter
execution and extended-budget state replay matched exactly.

Cycle states serialize alternating and displayed sprite packets, camera,
playfield mappings and presentation flags. Pure validators refuse corrupt
records or incompatible aspect/camera/activation/speed selections before
changing the machine. Legacy binary states use another format. Raw 8 KiB
battery saves remain compatible through the launcher SAVE import; previews
use `--no-save` to avoid changing owner progress.

## Validation

A real 4,550-frame cold-start/hub/first-stage route passed stock, diagnostic
widescreen, 16:9 original spawning, 32:9 original spawning, 32:9 viewport
spawning and 32:9 full speed. Native and interpreter matched machine hashes,
final pictures and complete saved states for all six cases. Stock and the
presentation-only diagnostic also matched the standalone cycle interpreter.
Stock native coverage was approximately 100 percent on this route.

Each mode reproduced the final 300 frames in a fresh process, including all
machine hashes, the final complete state and final picture. Hidden SDL
windows reproduced the saved pictures exactly with zero sampled interior
terrain errors. Incompatible mod options were refused without changing a
before/after whole-machine state.

A copied legacy SRAM capture passed the same 4,550-frame full-speed cold
start with identical native/interpreter hashes, pictures and persisted bytes.
Its source file was unchanged. An explicit save under `--no-save` was neither
loaded nor overwritten, and the fresh stock route still matched exactly.
The explicit legacy backend compiled successfully.

`python tools/cycle_probe.py --exe build-cycle/Release/KirbysAdventureRecomp.exe
--rom "F:/ROMs/Kirby's Adventure.nes" --out cycle-evidence/probe` reproduces
the six cold-start modes, state replay and full-speed/audio cadence checks.
The probe disables battery loading/persistence and never opens a game window.

These checks cover a short first-stage route, not every level, boss,
minigame or alternate field mode. See WIDESCREEN.md for existing feature
limits. The owner briefly played both stock and adaptive widescreen cycle previews on
2026-10-04 and reported “Both pass.” Umbrella integration remains pending;
this branch has not been merged or released.

`tools/make_release.ps1` builds/stages a local USA/NTSC cycle archive under
`release/`. It includes built launcher assets and the disabled experimental
mod, excludes ROMs/settings/progress, and never publishes releases.


The October 2026 coverage pass also exercises seven world hubs, 24 carryable
abilities, all 39 regular stage entries and all seven world-boss encounters.
Stage and boss entries select authored hub doors and let the original ROM
establish checkpoints, boss context, room data and actors. Whispy's route
descends through the tree's original gaps. These assisted encounters do not
establish boss victories or a complete playthrough; Sleep acquisition,
minigames and later ending sequences remain outside this set.

The 39 stage entries, seven boss encounters and one additional upper-tree
approach match native/interpreter hashes, screenshots and complete states.
After adding 9,463 observed ROM instruction starts, all 47 routes replay
exactly against their earlier native and interpreter results on engine
`0498965` (based on `2b4fcdb`). The earlier hub/ability set contributed another
4,115 starts. The USA-only build also derives its guarded 12-byte RAM IRQ
thunk from the supplied ROM, with live operands; no copied ROM bytes are
stored in the repository.
