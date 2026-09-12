<#
make_release.ps1 -- build the Windows release zip for KirbysAdventureNESRecomp.

Ships ONE windows zip (never a bare exe -- the exe needs SDL2.dll and the
launcher assets):

  KirbysAdventureRecomp-windows-x64.zip
      KirbysAdventureRecomp.exe + SDL2.dll + assets/ + mods/ + README.txt + WIDESCREEN.md

Builds build_release\ via build_all.bat when present, otherwise with a clean
Release CMake/Ninja configuration, then stages and zips. The zip lands in
release\ (gitignored) and never contains debug.ini, config.ini, a ROM, saves,
or logs.

Publish AFTER smoke-testing the zip from a scratch directory:

  gh release create vX.Y.Z release\KirbysAdventureRecomp-windows-x64.zip `
      --title "vX.Y.Z -- <headline>" --notes-file RELEASE_NOTES.md

Usage: powershell -File tools\make_release.ps1 [-SkipBuild]
#>
param(
  [switch]$SkipBuild
)
$ErrorActionPreference = 'Stop'
$root = Split-Path -Parent $PSScriptRoot
$bin  = Join-Path $root 'build_release'
$out  = Join-Path $root 'release'
New-Item -ItemType Directory -Force $out | Out-Null

if (-not $SkipBuild) {
  $buildAll = Join-Path $root 'build_all.bat'
  if (Test-Path $buildAll) {
    & cmd /c $buildAll
    if ($LASTEXITCODE -ne 0) { throw "build_all.bat failed ($LASTEXITCODE)" }
  } else {
    $ninja = (Get-Command ninja -ErrorAction Stop).Source
    $cmake = Join-Path (Split-Path -Parent $ninja) 'cmake.exe'
    if (-not (Test-Path $cmake)) {
      $cmake = (Get-Command cmake -ErrorAction Stop).Source
    }
    & $cmake -S $root -B $bin -G Ninja -DCMAKE_BUILD_TYPE=Release
    if ($LASTEXITCODE -ne 0) { throw "CMake configure failed ($LASTEXITCODE)" }
    & $cmake --build $bin --parallel
    if ($LASTEXITCODE -ne 0) { throw "CMake build failed ($LASTEXITCODE)" }
  }
}

$exe = Join-Path $bin 'KirbysAdventureRecomp.exe'
if (-not (Test-Path $exe)) { throw "missing $exe -- build the game first (build_all.bat, or cmake --build build_release)" }
$sdl = Join-Path $bin 'SDL2.dll'
if (-not (Test-Path $sdl)) { throw "missing $sdl -- the release cannot run without SDL2" }
$assets = Join-Path $bin 'assets'
if (-not (Test-Path $assets)) { throw "missing $assets -- the launcher UI assets were not staged by the build" }
$mods = Join-Path $root 'mods/preloaded'
if (-not (Test-Path -LiteralPath (Join-Path $mods 'packages/kirbys-adventure.enhancement.widescreen/1.0.0/manifest.toml'))) {
  throw 'missing the experimental widescreen mod manifest'
}

$readme = @'
Kirby's Adventure - Static Recompilation
================================

A native PC build of Kirby's Adventure, produced by statically recompiling the NES
ROM's 6502 code to C with the NESRecomp framework (github.com/mstan/nesrecomp).

No ROM is included. On first launch, select your legally-obtained Kirby's Adventure
ROM. The path is remembered for future launches.

Controls: arrow keys = D-Pad, Z = A, X = B, Enter = Start, \ = Select.
Hold Tab for turbo. F1-F12 load save-state slots 1-12; Shift+F1-F12 save to
those slots. F11 / Alt+Enter toggles fullscreen. Gamepads are supported;
bindings are configurable in keybinds.ini, which is generated on first launch.

Widescreen is optional and experimental. Enable Widescreen (Experimental) in
Mods and choose Fit, 16:9, 21:9, or 32:9. Enemy activation can preserve the
original 4:3 spawning or load and move enemies throughout the wide view.
See WIDESCREEN.md for current limitations. Widescreen defaults to disabled.
'@

$stage = [IO.Path]::GetFullPath((Join-Path $out 'stage'))
$releaseRoot = [IO.Path]::GetFullPath($out) + [IO.Path]::DirectorySeparatorChar
if (-not $stage.StartsWith($releaseRoot, [StringComparison]::OrdinalIgnoreCase)) {
  throw "staging path escaped the release directory: $stage"
}
if (Test-Path -LiteralPath $stage) {
  if ((Get-Item -LiteralPath $stage).Attributes -band [IO.FileAttributes]::ReparsePoint) {
    throw "refusing to remove a linked staging directory: $stage"
  }
  Remove-Item -LiteralPath $stage -Recurse -Force
}
New-Item -ItemType Directory -Force $stage | Out-Null

Copy-Item $exe $stage
Copy-Item $sdl $stage
# Generate fresh default bindings on first launch; never ship player settings.
Copy-Item -Recurse $assets (Join-Path $stage 'assets')
# Ship the source package, never a player's mods/state.toml selection.
Copy-Item -LiteralPath $mods -Recurse -Destination (Join-Path $stage 'mods')
Copy-Item -LiteralPath (Join-Path $root 'WIDESCREEN.md') -Destination $stage
Copy-Item -LiteralPath (Join-Path $root 'RELEASE_NOTES.md') -Destination $stage
Copy-Item -LiteralPath (Join-Path $root 'LICENSE') -Destination $stage

$readme | Out-File -Encoding ascii (Join-Path $stage 'README.txt')

# Belt-and-braces: never ship debug/dev artifacts, a ROM, saves, or logs.
foreach ($banned in 'debug.ini', 'config.ini', 'rom.cfg', 'dispatch_misses.log') {
  $p = Join-Path $stage $banned
  if (Test-Path $p) { Remove-Item $p }
}
Get-ChildItem $stage -Recurse -Include '*.nes','*.NES','*.srm','*.sav' -ErrorAction SilentlyContinue | Remove-Item -Force

$zip = Join-Path $out 'KirbysAdventureRecomp-windows-x64.zip'
if (Test-Path $zip) { Remove-Item $zip }
Compress-Archive -Path (Join-Path $stage '*') -DestinationPath $zip
Remove-Item -LiteralPath $stage -Recurse -Force
$hash = (Get-FileHash -Algorithm SHA256 $zip).Hash.ToLowerInvariant()
Write-Host "staged $zip"
Write-Host "sha256 $hash"
