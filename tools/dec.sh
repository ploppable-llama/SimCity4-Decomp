#!/bin/sh
# Compile one decompiled source file in the build container (project flags and
# headers) and check every function in it against the original.
# usage: dec.sh <file.cpp> [check.py options]
# A file whose first line is "// flags: o1" is compiled with flags_o1.rsp (the
# framework libraries, 0x870000-0x9E0000, were built with /O1), else flags.rsp.
# "eh" among the flags ("// flags: o1 eh", "// flags: eh") adds /EHsc, for
# functions the original compiled with C++ exception handling (__EH_prolog).
# The XP-VM original of this script is preserved in tools/vm/.
D=$(cd "$(dirname "$0")/.." && pwd)
R=$D/buildroot   # the build tree: the only folder mounted in the container
src=$1; shift
base=$(basename "$src"); stem=${base%.*}
# the file name and, for vc6pp/vc70/icl, its first line end up in a cmd.exe command: validate them first
"$D/venv/Scripts/python.exe" "$D/tools/flagcheck.py" "$src" || exit 1
rsp=flags.rsp; head -1 "$src" | grep -q "^// flags: o1" && rsp=flags_o1.rsp
# "// flags: od": built without optimization (/Od, flags_od.rsp) - not the same
# as #pragma optimize("", off) inside an /O1 file, which allocates stack slots
# differently (found on the /Od STLport helpers at 0x9DC810-0x9DD650)
head -1 "$src" | grep -qE "^// flags:.*[[:space:]]od([[:space:]]|$)" && rsp=flags_od.rsp
extra=; head -1 "$src" | grep -qE "^// flags:.*[[:space:]]eh([[:space:]]|$)" && extra=/EHsc
# (its own copy: a build may be reading the project's; only when the headers
# changed, since parallel runs rewriting them gave spurious C2011 errors)
# (include/stl, the project's copies of STLport headers, too: the build tree has the new ones only after the next build)
stamp=$(cat "$D"/reconstruction/include/*.h "$D"/reconstruction/include/models/*.h "$D"/reconstruction/include/stl/*.h "$D"/reconstruction/include/config/*.h 2>/dev/null | md5sum | cut -c1-32)
if [ "$(cat "$D/work/.dec_inc_stamp" 2>/dev/null)" != "$stamp" ]; then
  mkdir -p "$R"/try/include/models "$R"/try/include/stl "$R"/try/include/config
  cp "$D"/reconstruction/include/*.h "$R"/try/include/ &&
    cp "$D"/reconstruction/include/models/*.h "$R"/try/include/models/ &&
    cp "$D"/reconstruction/include/stl/*.h "$R"/try/include/stl/ &&
    cp "$D"/reconstruction/include/config/*.h "$R"/try/include/config/ &&
    echo "$stamp" > "$D/work/.dec_inc_stamp"
fi
cp "$src" "$R/try/$base" || exit 1
# "// flags: icl [options]": Intel C++ 6.0 (icl /O2 /MT plus the options), for
# code the original built with icl (e.g. the Miles Sound System)
tmpl=dec_template.bat
if head -1 "$src" | grep -qE "^// flags:.*[[:space:]]icl([[:space:]]|$)"; then
  tmpl=dec_template_icl.bat
  extra=$(head -1 "$src" | sed 's/^\/\/ flags://' | tr ' ' '\n' | grep '^/' | tr '\n' ' ')
fi
# "// flags: vc6pp [options]" (29 Dec): Visual C++ 6.0 with the back end of its Processor Pack (c2.dll build 9044,
# buildroot/ThirdParty/VC6 and VC6PP), the sound code's compiler. (Plain "vc6" went on 31 Dec: the original has no such code)
if head -1 "$src" | grep -qE "^// flags:.*[[:space:]]vc6pp([[:space:]]|$)"; then
  if [ ! -f "$R/ThirdParty/VC6PP/BIN/C2.DLL" ] || [ ! -f "$R/ThirdParty/VC6/BIN/CL.EXE" ]; then
    echo "error: buildroot/ThirdParty/VC6PP (Visual C++ 6 Processor Pack) or VC6 is missing: run ./sc4 setup"
    exit 1
  fi
  tmpl=dec_template_vc6pp.bat
  extra=$(head -1 "$src" | sed 's/^\/\/ flags://' | tr ' ' '\n' | grep '^/' | tr '\n' ' ')
  [ -n "$extra" ] || extra="/Og /Oi /Ot /Oy /Ob1 /Gs /GF /MT /Zl"
fi
# "// flags: vc70 [options]" (28 Dec): Visual C++ .NET 2002 (cl 13.00.9466, buildroot/ThirdParty/VC70)
# plus the options (default /O2 /G5 /MT /Zl without /Gy, as build.bat's :vc70src), STLport's compiler
if head -1 "$src" | grep -qE "^// flags:.*[[:space:]]vc70([[:space:]]|$)"; then
  if [ ! -f "$R/ThirdParty/VC70/Vc7/bin/cl.exe" ]; then
    echo "error: buildroot/ThirdParty/VC70 (Visual C++ .NET 2002) is missing: run ./sc4 setup"
    exit 1
  fi
  tmpl=dec_template_vc70.bat
  extra=$(head -1 "$src" | sed 's/^\/\/ flags://' | tr ' ' '\n' | grep '^/' | tr '\n' ' ')
  [ -n "$extra" ] || extra="/G5 /Og /Oi /Ot /Oy /Ob1 /Gs /GF /MT /Zl"
fi
# dec_template*.bat run verbatim in the container: C:\SimCity4 is buildroot/.
job="job_dec_$$.bat"
jobw='C:\SimCity4\try\'"$job"
sed "s/@STEM@/$stem/g; s/@BASE@/$base/g; s/@RSP@/$rsp/g; s|@EXTRA@|$extra|g" \
  "$D/tools/$tmpl" > "$R/try/$job"
"$D/tools/cbox.sh" run cmd /c "$jobw"
rm -f "$R/try/$job"
# (no rc check: the template's findstr returns 1 when cl's only output line,
# the source filename, is filtered out - a successful compile. A failed one
# leaves no obj, which the cp below catches, like the VM's scp did)
cp "$R/try/$stem.obj" "$D/work/$stem.obj" || exit 1
"$D/venv/Scripts/python.exe" "$D/tools/check.py" "$D/work/$stem.obj" --hints "$src" "$@" 2>&1 | grep -v "platform independent"
