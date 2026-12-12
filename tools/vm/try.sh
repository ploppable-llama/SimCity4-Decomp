#!/bin/sh
# usage: try.sh <source.c|cpp> "<flags1>" ["<flags2>" ...]
# Compiles the file on the VM once per flag set and byte-matches each object
# against the reference image.
D=$(cd "$(dirname "$0")/.." && pwd)
src=$1; shift
base=$(basename "$src")
scp -q -F E:/VirtualXP_Misc/.ssh/ssh_config "$src" xp:C:/SimCity4/try/$base 2>/dev/null || {
  "$D/tools/vm.sh" <<<'@mkdir C:\SimCity4\try' >/dev/null; scp -q -F E:/VirtualXP_Misc/.ssh/ssh_config "$src" xp:C:/SimCity4/try/$base; }
i=0; job="@echo off
call \"C:\Program Files\Microsoft Visual Studio .NET 2003\Common7\Tools\vsvars32.bat\" >nul
cd /d C:\SimCity4\try"
for f in "$@"; do
  job="$job
cl /nologo /c $f /Fov$i.obj $base"
  i=$((i+1))
done
echo "$job" | "$D/tools/vm.sh"
i=0
for f in "$@"; do
  scp -q -F E:/VirtualXP_Misc/.ssh/ssh_config xp:C:/SimCity4/try/v$i.obj "$D/work/try_v$i.obj" 2>/dev/null
  echo "== $f"
  "$D/venv/Scripts/python.exe" "$D/tools/objmatch.py" "$D/work/reference.exe" "$D/work/try_v$i.obj" 2>/dev/null
  i=$((i+1))
done
