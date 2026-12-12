#!/bin/sh
# Integrate a fully matching decompiled file into the project:
# check + bind symbols + place its COMDATs + record ranges, copy to src/,
# regenerate the scaffold, upload, build and compare.
# usage: integrate.sh <dec/file.cpp> <src name, e.g. Misc0043.cpp>
# ("// flags: o1" files go to src/o1/, which build.bat compiles with /O1)
D=$(cd "$(dirname "$0")/.." && pwd)
src=$1; name=$2
head -1 "$src" | grep -q "^// flags: o1" && name=o1/$name
out=$("$D/tools/dec.sh" "$src" --src "src/$name")  # (its own earlier ranges do not count as taken)
echo "$out" | grep -E "^(DIFF|SHORT|UNPLACED|TAKEN|==)"
if ! echo "$out" | grep -q "^== "; then echo "not integrated: compile failed"; echo "$out" | tail -20; exit 1; fi
if echo "$out" | grep -qE "^(DIFF|SHORT|UNPLACED|TAKEN)"; then echo "not integrated: fix or remove the differing functions"; exit 1; fi
stem=$(basename "$src"); stem=${stem%.*}
# re-integrating a file replaces its ranges
grep -v "  src/$name\$" "$D/reconstruction/decompiled.txt" > "$D/work/decompiled.tmp"; mv "$D/work/decompiled.tmp" "$D/reconstruction/decompiled.txt"
grep -v "  # src/$name\$" "$D/reconstruction/symbols_src.txt" > "$D/work/symsrc.tmp"; mv "$D/work/symsrc.tmp" "$D/reconstruction/symbols_src.txt"
"$D/venv/Scripts/python.exe" "$D/tools/check.py" "$D/work/$stem.obj" --bind "$D/reconstruction/symbols.txt" \
  --ranges "$D/reconstruction/decompiled.txt" --defs "$D/reconstruction/symbols_src.txt" --src "src/$name" --place "$D/reconstruction/place/src/$(basename "${name%.*}").map" \
  > "$D/work/integrate_check.log" 2>&1
grep -E "binding|CONFLICT|note|^PLACE|Error|Traceback" "$D/work/integrate_check.log"
if grep -q "Traceback" "$D/work/integrate_check.log"; then echo "not integrated: check.py failed (work/integrate_check.log)"; exit 1; fi
mkdir -p "$D/reconstruction/src/o1"; cp "$src" "$D/reconstruction/src/$name"
rm -rf "$D/reconstruction/scaffold/text"
"$D/venv/Scripts/python.exe" "$D/tools/gen_scaffold.py" "$D/work/reference.exe" "$D/work/functions_all.tsv" \
  "$D/reconstruction/scaffold" "$D/reconstruction/decompiled.txt" "$D/reconstruction/place/libs/ranges.txt" 2>&1 | grep -v "platform independent" > "$D/work/integrate_scaffold.log"
cat "$D/work/integrate_scaffold.log"
if grep -q "overlaps" "$D/work/integrate_scaffold.log"; then echo "not integrated: placed ranges overlap"; exit 1; fi
"$D/tools/vm.sh" <<'BAT' >/dev/null
@cd /d C:\SimCity4\SC4000Projects\Ep1
@rmdir /s /q scaffold\text out\ReleaseSRT\obj\text
BAT
"$D/tools/mkdrops.sh"
"$D/venv/Scripts/python.exe" "$D/tools/mkalias.py" "$D/reconstruction" >/dev/null 2>&1
scp -q -r -F E:/VirtualXP_Misc/.ssh/ssh_config "$D/reconstruction/scaffold" "$D/reconstruction/src" "$D/reconstruction/include" "$D/reconstruction/place" \
  "$D/reconstruction/symbols.txt" "$D/reconstruction/symbols_src.txt" "$D/reconstruction/symbols_placeholder.txt" "$D/reconstruction/decompiled.txt" "$D/reconstruction/build.bat" "$D/reconstruction/tools" xp:C:/SimCity4/SC4000Projects/Ep1/
"$D/tools/build.sh" 2>&1 | grep -v LNK4078 | tail -15
