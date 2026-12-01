# Package the Windows release through the engine's packager. No publishing.
#   powershell -File tools\make_release.ps1 -Rom "F:\ROMs\Kirby's Adventure.nes"
#   powershell -File tools\make_release.ps1 -SkipBuild
param([string]$Rom, [string]$BuildDir='build-cycle', [string]$EngineRoot, [string]$RecompUi, [switch]$SkipBuild,
      [string]$ArchiveName='KirbysAdventureRecomp-USA-NTSC-windows-x64.zip')
$ErrorActionPreference='Stop'
$root=Split-Path -Parent $PSScriptRoot
if (-not $EngineRoot) { $EngineRoot=Join-Path $root 'nesrecomp' }
if (-not $Rom) {
    $images=@(Get-ChildItem -LiteralPath $root -File | Where-Object { $_.Extension -ieq '.nes' })
    if ($images.Count -eq 1) { $Rom=$images[0].FullName }
}
$extra=@{}
foreach ($doc in 'WIDESCREEN.md','RELEASE_NOTES.md','PERMISSIONS.md') { $extra[$doc]=Join-Path $root $doc }
& (Join-Path $EngineRoot 'tools/package_cycle_windows.ps1') -ProjectRoot $root -Target 'KirbysAdventureRecomp' -Title "Kirby's Adventure" -BuildDir $BuildDir -Rom $Rom -EngineRoot $EngineRoot -RecompUi $RecompUi -SkipBuild:$SkipBuild -ArchiveName $ArchiveName -AdditionalFiles $extra -GameNotes @'
Your matching USA ROM: headerless PRG+CHR CRC32 d7794afc.
Widescreen is on by default (Fit to screen); choose 16:9, 21:9 or 32:9 on the
Mods page, or turn it off for 4:3. WIDESCREEN.md lists its known limits.
Raw 8 KiB battery saves can be imported through the launcher's SAVE page.
'@
