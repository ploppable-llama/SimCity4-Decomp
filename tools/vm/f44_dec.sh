#!/bin/sh
# Compile one decompiled source file on the VM (project flags and headers) and
# check every function in it against the original.
# usage: dec.sh <file.cpp> [check.py options]
# A file whose first line is "// flags: o1" is compiled with flags_o1.rsp (the
# framework libraries, 0x870000-0x9E0000, were built with /O1), else flags.rsp.
# "eh" among the flags ("// flags: o1 eh", "// flags: eh") adds /EHsc, for
# functions the original compiled with C++ exception handling (__EH_prolog).
D=$(cd "$(dirname "$0")/.." && pwd)
src=$1; shift
base=$(basename "$src"); stem=${base%.*}
rsp=flags.rsp; head -1 "$src" | grep -q "^// flags: o1" && rsp=flags_o1.rsp
extra=; head -1 "$src" | grep -qE "^// flags:.*[[:space:]]eh([[:space:]]|$)" && extra=/EHsc
scp -q -F E:/VirtualXP_Misc/.ssh/ssh_config "$D"/reconstruction/include/*.h xp:C:/SimCity4/try/include/ 2>/dev/null  # (its own copy: a build may be reading the project's)
scp -q -F E:/VirtualXP_Misc/.ssh/ssh_config "$src" "xp:C:/SimCity4/try/$base" || exit 1
cat "$D/tools/dec_template.bat" | sed "s/@STEM@/$stem/g; s/@BASE@/$base/g; s/@RSP@/$rsp/g; s|@EXTRA@|$extra|g" | "$D/tools/vm.sh"
scp -q -F E:/VirtualXP_Misc/.ssh/ssh_config "xp:C:/SimCity4/try/$stem.obj" "$D/work/$stem.obj" || exit 1
"$D/venv/Scripts/python.exe" "$D/tools/f44_check.py" "$D/work/$stem.obj" --hints "$src" "$@" 2>&1 | grep -v "platform independent"
