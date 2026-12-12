#!/bin/sh
# Integrate a queue of matched files, one at a time. A file whose build is not
# IDENTICAL is backed out again (src copy, its decompiled.txt and
# symbols_src.txt lines, its place/src map, and the VM copies), so the project
# always ends in the last IDENTICAL state, and the queue goes on.
# usage: intq.sh <dec/file.cpp>:<src name> ...
# Writes a summary to work/intq.log; failed files' output to work/intq_<stem>.log.
D=$(cd "$(dirname "$0")/.." && pwd)
log="$D/work/intq.log"
: > "$log"
backout() {
  name=$1
  grep -v "  src/$name\$" "$D/reconstruction/decompiled.txt" > "$D/work/intq_d.tmp"; mv "$D/work/intq_d.tmp" "$D/reconstruction/decompiled.txt"
  grep -v "  # src/$name\$" "$D/reconstruction/symbols_src.txt" > "$D/work/intq_s.tmp"; mv "$D/work/intq_s.tmp" "$D/reconstruction/symbols_src.txt"
  map=$(basename "${name%.*}").map
  rm -f "$D/reconstruction/src/$name" "$D/reconstruction/place/src/$map"
  # bindings the failed file added (e.g. a name bound to the wrong copy)
  cp "$D/work/intq_symbols.bak" "$D/reconstruction/symbols.txt"
  win=$(echo "$name" | tr / '\\')
  printf '@cd /d C:\\SimCity4\\SC4000Projects\\Ep1\r\n@del src\\%s place\\src\\%s 2>nul\r\n' "$win" "$map" | "$D/tools/vm.sh" >/dev/null
}
for item in "$@"; do
  src=${item%%:*}; name=${item#*:}
  head -1 "$src" | grep -q "^// flags: o1" && full=o1/$name || full=$name
  stem=$(basename "$src"); stem=${stem%.*}
  cp "$D/reconstruction/symbols.txt" "$D/work/intq_symbols.bak"
  out=$("$D/tools/integrate.sh" "$src" "$name" 2>&1)
  # false library placements the failure reveals: exclude them and retry once
  if ! echo "$out" | grep -q "^IDENTICAL"; then
    echo "$out" > "$D/work/intq_$stem.log"
    excl=$("$D/venv/Scripts/python.exe" "$D/tools/libfalse.py" "$D/work/$stem.obj" "$D/work/intq_$stem.log" \
      "$D/reconstruction/place/libs/defined.txt" "$D/reconstruction/place/exclude.txt" 2>/dev/null)
    if [ -n "$excl" ]; then
      echo "$excl" >> "$D/reconstruction/place/exclude.txt"
      echo "EXCL  $stem: $(echo "$excl" | sed 's/ .*//' | tr '\n' ' ')" | tee -a "$log"
      "$D/tools/sync_place.sh" >/dev/null 2>&1
      out=$("$D/tools/integrate.sh" "$src" "$name" 2>&1)
    fi
  fi
  if echo "$out" | grep -q "^IDENTICAL"; then
    echo "OK    $stem -> src/$full ($(echo "$out" | grep '^== ' | head -1))" | tee -a "$log"
  else
    echo "$out" > "$D/work/intq_$stem.log"
    "$D/venv/Scripts/python.exe" "$D/tools/pecmp.py" "$D/work/reference.exe" "$D/work/built.exe" "$D/work/functions.tsv" 2>/dev/null \
      | grep -v " 0 differing" >> "$D/work/intq_$stem.log"
    # a file that never reached the copy step left nothing behind
    [ -f "$D/reconstruction/src/$full" ] && backout "$full"
    why=$(echo "$out" | grep -E "^(DIFF|SHORT|UNPLACED|TAKEN|not integrated)|BINDING CONFLICT|error|DIFFERENT|NO EXE" | head -3 | tr '\n' ' ' | cut -c1-300)
    echo "FAIL  $stem: $why" | tee -a "$log"
  fi
done
# after a back-out, regenerate the scaffold from the final ranges, upload and
# rebuild, so the VM project matches the last IDENTICAL state
if grep -q "^FAIL" "$log"; then
  rm -rf "$D/reconstruction/scaffold/text"
  "$D/venv/Scripts/python.exe" "$D/tools/gen_scaffold.py" "$D/work/reference.exe" "$D/work/functions_all.tsv" \
    "$D/reconstruction/scaffold" "$D/reconstruction/decompiled.txt" "$D/reconstruction/place/libs/ranges.txt" >/dev/null 2>&1
  "$D/tools/mkdrops.sh"
  "$D/venv/Scripts/python.exe" "$D/tools/mkalias.py" "$D/reconstruction" >/dev/null 2>&1
  printf '@cd /d C:\\SimCity4\\SC4000Projects\\Ep1\r\n@rmdir /s /q scaffold\\text out\\ReleaseSRT\\obj\\text\r\n' | "$D/tools/vm.sh" >/dev/null
  scp -q -r -F E:/VirtualXP_Misc/.ssh/ssh_config "$D/reconstruction/scaffold" "$D/reconstruction/src" "$D/reconstruction/include" "$D/reconstruction/place" \
    "$D/reconstruction/symbols.txt" "$D/reconstruction/symbols_src.txt" "$D/reconstruction/symbols_placeholder.txt" "$D/reconstruction/decompiled.txt" xp:C:/SimCity4/SC4000Projects/Ep1/
  "$D/tools/build.sh" 2>&1 | grep -E "^IDENTICAL|DIFFERENT|NO EXE" | sed 's/^/final build: /' | tee -a "$log"
fi
