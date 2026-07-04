# Kirby's Adventure — NES static recompilation

A native build of *Kirby's Adventure* (NES, MMC3 / mapper 4) produced by the
[nesrecomp](https://github.com/mstan/nesrecomp) static 6502→C recompiler. This
repo holds only the per-game inputs and the recompiler's generated output; the
shared recompiler/runner framework is consumed from `nesrecomp/` (cloned and
pinned by `setup`, see below).

> **You must supply your own ROM.** No copyrighted Nintendo data is distributed
> here — the ROM, its extracted PRG/CHR bank dumps, SRAM saves, and the Ghidra
> workspace are all `.gitignore`d. Drop your legally-obtained
> `Kirby's Adventure # NES.NES` into the project root before building.

## Repository contents

| Path | Tracked | Purpose |
|------|---------|---------|
| `game.toml` | ✅ | Recompiler config: mapper idioms, dispatch tables, trampolines, seeded functions |
| `extras.c` / `extras.h` | ✅ | Per-game runtime hooks (`game_extras.h` interface) |
| `recomp_stack.c` / `.h` | ✅ | Stack-tracking helpers |
| `CMakeLists.txt` | ✅ | Build wiring; enforces the `nesrecomp.pin` version check |
| `nesrecomp.pin` | ✅ | Pinned nesrecomp commit (the build fails on drift) |
| `setup.bat` / `setup.sh` | ✅ | Clone + pin `nesrecomp`, junction `nestopia-core` |
| `generated/` | ✅ | Recompiler output (`*_full.c`, `*_dispatch.c`, `*_coverage.txt`) — committed for reproducibility |
| `*_auto_entries.csv`, `*_finder_audit.csv` | ✅ | Function-finder audit output |
| `Kirby's Adventure # NES.NES`, `banks/`, `ghidra/` | ❌ ignored | Copyrighted ROM data and RE workspace — supply locally |
| `build_debug/`, `*.log`, saves | ❌ ignored | Build/run artifacts |

## Build

```bat
:: 1. Fetch the pinned recompiler framework (first time only)
setup.bat

:: 2. Configure + build (Visual Studio 2022 toolchain)
cmake -S . -B build_debug
cmake --build build_debug

:: 3. Run (headless smoke, or windowed)
build_debug\KirbysAdventureRecomp.exe "Kirby's Adventure # NES.NES" --smoke 120
```

Regenerating after a `game.toml` change requires the recompiler binary:

```bat
nesrecomp\build_recomp\NESRecomp.exe "Kirby's Adventure # NES.NES" --game game.toml
```

## Status

Boot bring-up in progress against the nesrecomp Phase-1 multi-tier
interpreter-fallback worktree. See the framework's `DEVELOPMENT.md` for the
current MMC3 dispatch cascade state.

---

<p align="center">
  <sub><b>R.A.I.D. — Retro AI Development</b> · a Discord for AI-assisted retro reverse-engineering, decomp &amp; recomp</sub>
</p>

<p align="center">
  <a href="https://discord.gg/Ad9BwSzctP"><img src=".github/raid-discord.png" alt="Join the Retro AI Development (R.A.I.D.) Discord" width="200"></a>
</p>
