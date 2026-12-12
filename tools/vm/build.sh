#!/bin/sh
# Build on the VM, fetch the result and compare it with the reference image.
D=$(cd "$(dirname "$0")/.." && pwd)
"$D/tools/vm.sh" <<'BAT' | grep -v "^mksyms" | tail -40
@echo off
cd /d C:\SimCity4\SC4000Projects\Ep1
del "out\ReleaseSRT\SimCity 4.exe" 2>nul
call build.bat
BAT
rm -f "$D/work/built.exe"
scp -q -F E:/VirtualXP_Misc/.ssh/ssh_config "xp:C:/SimCity4/SC4000Projects/Ep1/out/ReleaseSRT/SimCity 4.exe" "$D/work/built.exe" 2>/dev/null &&
  "$D/venv/Scripts/python.exe" "$D/tools/pecmp.py" "$D/work/reference.exe" "$D/work/built.exe" "$D/work/functions.tsv" 2>/dev/null | grep -v " 0 differing" ||
  echo "NO EXE (build failed)"
