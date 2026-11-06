<# Create a local USA/NTSC cycle preview zip. No publishing.
   powershell -File tools\make_release.ps1 -Rom "F:\ROMs\Kirby's Adventure.nes"
   powershell -File tools\make_release.ps1 -SkipBuild
#>
param([string]$Rom, [switch]$SkipBuild, [string]$BuildDir='build-cycle',
      [string]$ArchiveName='KirbysAdventureRecomp-USA-NTSC-cycle-preview-windows-x64.zip')
$ErrorActionPreference = 'Stop'
$root = [IO.Path]::GetFullPath((Split-Path -Parent $PSScriptRoot))
$build = if ([IO.Path]::IsPathRooted($BuildDir)) { $BuildDir } else { Join-Path $root $BuildDir }
$bin = if (Test-Path -LiteralPath (Join-Path $build 'Release/KirbysAdventureRecomp.exe')) { Join-Path $build 'Release' } else { $build }
$out = Join-Path $root 'release'
$cachePath = Join-Path $build 'CMakeCache.txt'
$cache = if (Test-Path -LiteralPath $cachePath) { Get-Content -LiteralPath $cachePath -Raw } else { '' }
function Get-CacheValue([string]$Name) {
    $match = [regex]::Match($cache, '(?m)^' + [regex]::Escape($Name) + ':[^=]+=(.*)\r?$')
    if ($match.Success) { return $match.Groups[1].Value.TrimEnd("`r") }
    return ''
}
function Invoke-HiddenBuild([string]$Executable, [string[]]$ToolArguments) {
    $quoted = foreach ($value in $ToolArguments) {
        $escaped = [regex]::Replace($value, '(\\*)"', '$1$1\"')
        $escaped = [regex]::Replace($escaped, '(\\+)$', '$1$1')
        '"' + $escaped + '"'
    }
    $info = New-Object Diagnostics.ProcessStartInfo
    $info.FileName = $Executable
    $info.Arguments = $quoted -join ' '
    $info.WorkingDirectory = $root
    $info.UseShellExecute = $false
    $info.CreateNoWindow = $true
    $info.WindowStyle = [Diagnostics.ProcessWindowStyle]::Hidden
    $info.RedirectStandardOutput = $true
    $info.RedirectStandardError = $true
    $process = New-Object Diagnostics.Process
    $process.StartInfo = $info
    try {
        $null = $process.Start()
        $stdout = $process.StandardOutput.ReadToEndAsync()
        $stderr = $process.StandardError.ReadToEndAsync()
        $process.WaitForExit()
        Write-Output $stdout.GetAwaiter().GetResult()
        Write-Output $stderr.GetAwaiter().GetResult()
        if ($process.ExitCode -ne 0) { throw "$Executable failed ($($process.ExitCode))" }
    } finally { $process.Dispose() }
}
if (-not $SkipBuild) {
    if (-not $Rom) { $Rom = Get-CacheValue 'NESRECOMP_ROM' }
    if (-not $Rom) { $Rom = Join-Path $root "Kirby's Adventure # NES.NES" }
    if (-not (Test-Path -LiteralPath $Rom -PathType Leaf)) { throw 'Missing USA ROM; supply -Rom.' }
    $Rom = (Resolve-Path -LiteralPath $Rom).Path
    $cmake = 'C:\Program Files\CMake\bin\cmake.exe'
    if (-not (Test-Path -LiteralPath $cmake)) { $cmake = (Get-Command cmake.exe -ErrorAction Stop).Source }
    Invoke-HiddenBuild $cmake @('-S', $root, '-B', $build, '-DNESRECOMP_BACKEND=cycle', "-DNESRECOMP_ROM=$Rom")
    Invoke-HiddenBuild $cmake @('--build', $build, '--config', 'Release')
    $cache = Get-Content -LiteralPath $cachePath -Raw
}
if ((Get-CacheValue 'NESRECOMP_BACKEND') -ne 'cycle') { throw 'Refusing to package a legacy build.' }
if ((Get-CacheValue 'NESRECOMP_ENABLE_TRACE') -ne 'OFF') { throw 'Refusing to package a diagnostic build.' }
if ([IO.Path]::GetFileName($ArchiveName) -ne $ArchiveName) { throw 'ArchiveName must be a filename.' }
foreach ($dependency in 'KirbysAdventureRecomp.exe', 'SDL2.dll', 'assets', 'mods\packages') {
    if (-not (Test-Path -LiteralPath (Join-Path $bin $dependency))) { throw "Missing release dependency: $dependency" }
}
$packages = Join-Path $bin 'mods\packages'
$manifests = @(Get-ChildItem -LiteralPath $packages -Filter manifest.toml -Recurse -File)
if ($manifests.Count -ne 1) { throw 'Expected only the experimental widescreen package.' }
$manifest = Get-Content -LiteralPath $manifests[0].FullName -Raw
if ($manifest -notmatch '(?m)^rom_crc32\s*=\s*"d7794afc"\s*$') { throw 'Package must target Kirby USA.' }
New-Item -ItemType Directory -Force -Path $out | Out-Null
$stage = Join-Path $out ('stage-' + [guid]::NewGuid().ToString('N'))
New-Item -ItemType Directory -Path $stage | Out-Null
try {
    foreach ($file in 'KirbysAdventureRecomp.exe', 'SDL2.dll') {
        Copy-Item -LiteralPath (Join-Path $bin $file) -Destination $stage
    }
    foreach ($dll in 'msvcp140.dll','vcruntime140.dll','vcruntime140_1.dll') {
        Copy-Item -LiteralPath (Join-Path $bin $dll) -Destination $stage
    }
    Copy-Item -LiteralPath (Join-Path $bin 'assets') -Recurse -Destination (Join-Path $stage 'assets')
    New-Item -ItemType Directory -Path (Join-Path $stage 'mods') | Out-Null
    Copy-Item -LiteralPath $packages -Recurse -Destination (Join-Path $stage 'mods\packages')
    foreach ($doc in 'WIDESCREEN.md', 'CYCLE-MIGRATION.md', 'RELEASE_NOTES.md', 'LICENSE', 'PERMISSIONS.md') {
        Copy-Item -LiteralPath (Join-Path $root $doc) -Destination $stage
    }
    $readme = @'
Kirby's Adventure - USA/NTSC cycle preview

No ROM is included. Choose your matching USA ROM on first launch.
Headerless PRG+CHR CRC32: d7794afc.

Arrow keys: D-pad. Z: A. X: B. Enter: Start. Backslash: Select.
Escape: menu/settings. Hold Tab: fast-forward. F8/F9: save/load cycle state.
F11: fullscreen. F12: screenshot. Gamepads and remapping are supported.
Existing raw 8 KiB battery saves remain usable through the launcher's SAVE
import. Legacy binary save states use a different format; carry progress
with battery saves. --no-save disables battery loading and persistence.

Widescreen (Experimental) starts disabled in Mods. It offers Fit, 16:9, 21:9
and 32:9, room-edge camera placement, original or viewport enemy activation,
and original slowdown or Full speed. Read WIDESCREEN.md for the existing
respawn and actor-capacity limits. This remains a development preview. Assisted
stage entries and boss encounters pass; full traversal, victories and minigames
require further qualification.
'@
    [IO.File]::WriteAllText((Join-Path $stage 'README.txt'), $readme, [Text.Encoding]::UTF8)
    $forbidden = @(Get-ChildItem -LiteralPath $stage -File -Recurse | Where-Object {
        $_.Extension -in '.nes', '.srm', '.sav', '.state', '.cycstate', '.log' -or
        $_.Name -in 'config.ini', 'keybinds.ini', 'debug.ini', 'rom.cfg', 'state.toml'
    })
    if ($forbidden.Count) { throw 'Player/debug data found in staging.' }
    $zip = Join-Path $out $ArchiveName
    if (Test-Path -LiteralPath $zip) { Remove-Item -LiteralPath $zip }
    Compress-Archive -Path (Join-Path $stage '*') -DestinationPath $zip
    Write-Host "Created local preview: $zip"
    Write-Host "SHA256: $((Get-FileHash -LiteralPath $zip -Algorithm SHA256).Hash)"
} finally {
    $stageAbsolute = [IO.Path]::GetFullPath($stage)
    $outPrefix = [IO.Path]::GetFullPath($out).TrimEnd('\') + '\'
    if (-not $stageAbsolute.StartsWith($outPrefix, [StringComparison]::OrdinalIgnoreCase)) { throw "Refusing cleanup outside release directory: $stageAbsolute" }
    Remove-Item -LiteralPath $stageAbsolute -Recurse -Force
}
