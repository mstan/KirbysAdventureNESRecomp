# Kirby's Adventure — NES static recompilation

> _This recompilation is a **byproduct of developing
> [nesrecomp](https://github.com/mstan/nesrecomp)** — the games are the proving ground, the framework is the goal.
> **These are in-development previews, not finished ports — expect rough
> edges**, and depth will keep landing over months, not days. My time for any
> one title is limited, so I ask for your patience. Contributions are welcome —
> testing, issues, and PRs to the game or framework all help and will
> accelerate this game's polish. More on the why at:
> [Recomp + AI: 5 Months Later »](https://1379.tech/recomp-ai-5-months-later/)_

A native build of *Kirby's Adventure* (NES, MMC3 / mapper 4) produced by the
[nesrecomp](https://github.com/mstan/nesrecomp) static 6502→C recompiler. This
repo holds only the per-game inputs and the recompiler's generated output; the
shared recompiler/runner framework and launcher are consumed from the pinned
`nesrecomp/` and `recomp-ui/` submodules.

> **You must supply your own ROM.** No copyrighted Nintendo data is distributed
> here — the ROM, its extracted PRG/CHR bank dumps, SRAM saves, and the Ghidra
> workspace are all `.gitignore`d. Drop your legally-obtained
> `Kirby's Adventure # NES.NES` into the project root before building.

## Experimental widescreen

An opt-in **Widescreen (Experimental)** mod uses a custom room renderer with
adaptive Fit, 16:9, 21:9, and 32:9 options. Choose original 4:3 enemy spawning
or early loading and movement across the wide view. Full-speed mode adds CPU
time to reduce crowded-scene slowdown, and the native HUD backdrop fills the
bottom wings. Stock play retains the original renderer. This is an initial
prototype; native actor limits and
broader level validation remain. See [WIDESCREEN.md](WIDESCREEN.md).

## Repository contents

| Path | Tracked | Purpose |
|------|---------|---------|
| `game.toml` | ✅ | Recompiler config: mapper idioms, dispatch tables, trampolines, seeded functions |
| `extras.c` / `extras.h` | ✅ | Per-game runtime hooks (`game_extras.h` interface) |
| `recomp_stack.c` / `.h` | ✅ | Stack-tracking helpers |
| `CMakeLists.txt` | ✅ | Build wiring against the framework submodule |
| `nesrecomp/` | ✅ | Pinned nesrecomp submodule |
| `recomp-ui/` | ✅ | Pinned shared pre-boot launcher submodule |
| `setup.bat` / `setup.sh` | ✅ | Initialize the pinned framework and launcher submodules |
| `game-cycle.toml`, `cyc_seeds.txt` | ✅ | Verified cycle hook sites and native coverage seeds |
| `cycle_bridge.c`, `cycle_extras.c` | ✅ | Cycle adapter, isolated loader and presentation/save hooks |
| `generated/` | ✅ | Recompiler output (`*_full.c`, `*_dispatch.c`, `*_coverage.txt`) — committed for reproducibility |
| `*_auto_entries.csv`, `*_finder_audit.csv` | ✅ | Function-finder audit output |
| `Kirby's Adventure # NES.NES`, `banks/`, `ghidra/` | ❌ ignored | Copyrighted ROM data and RE workspace — supply locally |
| `build_debug/`, `*.log`, saves | ❌ ignored | Build/run artifacts |

## Build

```bat
:: 1. Fetch the pinned recompiler framework (first time only)
setup.bat

:: 2. Configure + build (Visual Studio 2022 toolchain)
cmake -S . -B build-cycle -G "Visual Studio 17 2022" -A x64 -DNESRECOMP_ROM="F:/ROMs/Kirby's Adventure.nes"
cmake --build build-cycle --config Release

:: 3. Run normally: opens the recomp-ui launcher
build-cycle\Release\KirbysAdventureRecomp.exe

:: Direct ROM arguments bypass the launcher for development/automation
build-cycle\Release\KirbysAdventureRecomp.exe "Kirby's Adventure # NES.NES" --frames 120 --no-save
```

The default backend is now the cycle CPU, including interpreter fallback for
code absent from native coverage. Widescreen, spawning, door stars, room-edge
camera placement and full-speed gameplay have cycle ports. See
[CYCLE-MIGRATION.md](CYCLE-MIGRATION.md) for checks and progress migration.
Use `-DNESRECOMP_BACKEND=legacy` in a separate build directory to explicitly
retain the earlier function-level backend and checked-in generated sources.

The launcher provides ROM selection and verification, display/audio settings,
Player 1 input configuration, SRAM import/clear, and the option to skip the
launcher on later boots. Pass `--launcher` to force it open again.

Cycle generation runs during the CMake build from the supplied USA ROM.
The following command describes explicit legacy regeneration after a
`game.toml` change:

```bat
nesrecomp\build_recomp\NESRecomp.exe "Kirby's Adventure # NES.NES" --game game.toml
```

## Status

`powershell -File tools/make_release.ps1` creates a local USA/NTSC cycle
archive from the configured ROM, or use `-Rom` to specify its path.
`-SkipBuild` packages an existing cycle Release build. The tool includes
built launcher assets and mod packages, excludes ROMs and player data, and
does not publish a release.

The initial preview has passed full boot-to-attract regression coverage and
interactive gameplay validation across the areas exercised so far. NESRecomp's
native/interpreter handoffs remain available for uncommon paths, with persistent
fallback telemetry to make newly discovered paths actionable. This is still a
pre-1.0 recompilation; please report any remaining gameplay or rendering
differences.

## License

For this project's code covered by the [PolyForm Noncommercial License](LICENSE),
[PERMISSIONS.md](PERMISSIONS.md) grants standing permission for voluntary
donations, sponsorships, and advertising revenue, including support for broader
development initiatives. Payment must not buy access to the software, games
built with it, or their updates, features, or game content, including early access.

Matthew Stanley has authority from the relevant copyright holders to grant
these permissions for the project's PolyForm-covered code. Third-party
components and code explicitly licensed under other terms retain those terms.

PolyForm Noncommercial 1.0.0 — see [`LICENSE`](LICENSE). Third-party
components retain their own licenses.

---

<p align="center">
  <sub><b>R.A.I.D. — Retro AI Development</b> · a Discord for AI-assisted retro reverse-engineering, decomp &amp; recomp</sub>
</p>

<p align="center">
  <a href="https://discord.gg/Ad9BwSzctP"><img src=".github/raid-discord.png" alt="Join the Retro AI Development (R.A.I.D.) Discord" width="200"></a>
</p>
