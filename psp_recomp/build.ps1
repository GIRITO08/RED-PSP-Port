param(
    [string]$OutDir = ""
)

$ErrorActionPreference = "Stop"
$RecompRoot = $PSScriptRoot
if ([string]::IsNullOrEmpty($RecompRoot)) {
    $RecompRoot = Split-Path -Parent $MyInvocation.MyCommand.Path
}
$ProjRoot = Split-Path -Parent $RecompRoot
if ([string]::IsNullOrEmpty($OutDir)) {
    $OutDir = Join-Path $RecompRoot "build"
}
$PSPDEV = Join-Path $ProjRoot "toolchain\pspdev"
$PSPSDK = "$PSPDEV\psp\sdk"
$env:PSPDEV = $PSPDEV
$env:PATH = "$PSPDEV\bin;$PSPDEV\psp\bin;$env:PATH"

$SrcRoot = Join-Path $RecompRoot "src"
New-Item -ItemType Directory -Force $OutDir | Out-Null

$SrcFiles = Get-ChildItem "$SrcRoot\*.c" | ForEach-Object { $_.FullName }
$Objs = @()

$CFlags = @(
    "-I$PSPSDK\include",
    "-I$PSPDEV\psp\include",
    "-I$SrcRoot",
    "-O3", "-ffast-math", "-fomit-frame-pointer", "-fno-strict-aliasing", "-G0", "-Wall", "-Wextra", "-Wno-unused-parameter",
    "-D_PSP_FW_VERSION=600"
)

foreach ($src in $SrcFiles) {
    $base = [System.IO.Path]::GetFileNameWithoutExtension($src)
    $obj = Join-Path $OutDir "$base.o"
    Write-Host "CC $base.c"
    & "$PSPDEV\bin\psp-gcc.exe" @CFlags -c $src -o $obj
    if ($LASTEXITCODE -ne 0) { throw "Compile failed: $src" }
    $Objs += $obj
}

$GenDir = Join-Path $SrcRoot "gen"
if (Test-Path $GenDir) {
    $GenCFlags = @(
        "-I`"$PSPSDK\include`"",
        "-I`"$PSPDEV\psp\include`"",
        "-I`"$SrcRoot`"",
        "-I`"$GenDir`"",
        "-Os", "-ffast-math", "-fomit-frame-pointer", "-fno-strict-aliasing", "-G0", "-Wno-unused-variable", "-Wno-unused-label", "-Wno-unused-parameter", "-Wno-stringop-overflow",
        "-D_PSP_FW_VERSION=600"
    )
    $HdrTime = (Get-Item "$SrcRoot\recomp_helpers.h").LastWriteTime
    $GenFiles = Get-ChildItem "$GenDir\*.c" | Sort-Object Name
    $NeedCompile = @()
    foreach ($gf in $GenFiles) {
        $base = [System.IO.Path]::GetFileNameWithoutExtension($gf.FullName)
        $obj = Join-Path $OutDir "$base.o"
        $Objs += $obj
        if (!(Test-Path $obj) -or ($gf.LastWriteTime -gt (Get-Item $obj).LastWriteTime) -or ($HdrTime -gt (Get-Item $obj).LastWriteTime)) {
            $NeedCompile += [PSCustomObject]@{ Src = $gf.FullName; Obj = $obj; Base = $base }
        }
    }
    if ($NeedCompile.Count -gt 0) {
        Write-Host "Compiling $($NeedCompile.Count) gen/*.c files with -O2 (6 parallel workers)..."
        $MaxJobs = 6
        $Running = @()
        foreach ($item in $NeedCompile) {
            while ($Running.Count -ge $MaxJobs) {
                $done = $Running | Where-Object { $_.Proc.HasExited }
                if ($done) {
                    foreach ($d in $done) {
                        if ($d.Proc.ExitCode -ne 0) { throw "Compile failed: $($d.Item.Src)" }
                        Write-Host "  OK gen/$($d.Item.Base).c"
                    }
                    $Running = @($Running | Where-Object { !$_.Proc.HasExited })
                } else {
                    Start-Sleep -Milliseconds 150
                }
            }
            $optFlag = if ($item.Base -eq "recomp_hot") { "-O3" } else { "-Os" }
            $argArr = ($GenCFlags | ForEach-Object { if ($_ -eq "-Os") { $optFlag } else { $_ } }) + @("-c", "`"$($item.Src)`"", "-o", "`"$($item.Obj)`"")
            $proc = Start-Process -FilePath "$PSPDEV\bin\psp-gcc.exe" -ArgumentList $argArr -NoNewWindow -PassThru
            $null = $proc.Handle
            $Running += [PSCustomObject]@{ Proc = $proc; Item = $item }
        }
        while ($Running.Count -gt 0) {
            $done = $Running | Where-Object { $_.Proc.HasExited }
            if ($done) {
                foreach ($d in $done) {
                    if ($d.Proc.ExitCode -ne 0) { throw "Compile failed: $($d.Item.Src)" }
                    Write-Host "  OK gen/$($d.Item.Base).c"
                }
                $Running = @($Running | Where-Object { !$_.Proc.HasExited })
            } else {
                Start-Sleep -Milliseconds 150
            }
        }
    }
}

$Elf = Join-Path $OutDir "re_s3e.elf"
$Prx = Join-Path $OutDir "re_s3e.prx"
$Sfo = Join-Path $OutDir "PARAM.SFO"
$Eboot = Join-Path $OutDir "EBOOT.PBP"

Write-Host "LD re_s3e.elf (64MB User PRX)"
& "$PSPDEV\bin\psp-gcc.exe" `
    -L"$PSPSDK\lib" -L"$PSPDEV\psp\lib" `
    "-specs=$PSPSDK\lib\prxspecs" "-Wl,-q,-T$PSPSDK\lib\linkfile.prx" "-Wl,-zmax-page-size=128" `
    @Objs "$PSPSDK\lib\prxexports.o" `
    -lpspgum -lpspgu -lpspaudio -lpsprtc -lpsppower -lpspdebug -lpspdisplay -lpspge -lpspctrl -lpsputility -lm `
    -o $Elf
if ($LASTEXITCODE -ne 0) { throw "Link failed" }

& "$PSPDEV\bin\psp-fixup-imports.exe" $Elf
if ($LASTEXITCODE -ne 0) { throw "psp-fixup-imports failed" }

& "$PSPDEV\bin\psp-prxgen.exe" $Elf $Prx
if ($LASTEXITCODE -ne 0) { throw "psp-prxgen failed" }

& "$PSPDEV\bin\mksfoex.exe" -d MEMSIZE=1 "Resident Evil: Degeneration PSP Edition" $Sfo
if ($LASTEXITCODE -ne 0) { throw "mksfoex failed" }

$Icon = Join-Path $ProjRoot "img\ICON0.PNG"
$Pic1 = Join-Path $ProjRoot "img\PIC1.PNG"
$Snd0 = Join-Path $ProjRoot "img\SND0.at3"
if (!(Test-Path $Icon)) { $Icon = "NULL" }
if (!(Test-Path $Pic1)) { $Pic1 = "NULL" }
if (!(Test-Path $Snd0)) { $Snd0 = "NULL" }
& "$PSPDEV\bin\pack-pbp.exe" $Eboot $Sfo $Icon NULL NULL $Pic1 $Snd0 $Prx NULL
if ($LASTEXITCODE -ne 0) { throw "pack-pbp failed" }

$RelEboot = Join-Path $ProjRoot "release\RE_DEGENERATION\EBOOT.PBP"
if (Test-Path (Split-Path -Parent $RelEboot)) {
    Copy-Item -Path $Eboot -Destination $RelEboot -Force
}

$sz = (Get-Item $Eboot).Length
Write-Host "SUCCESS! Built $Eboot ($sz bytes) -> $RelEboot"
