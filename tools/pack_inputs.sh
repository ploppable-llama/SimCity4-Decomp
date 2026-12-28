#!/bin/sh
# Pack the build inputs that are not in git into one tar, to carry the project
# to another machine together with a clone of the repository.
#
#   sh tools/pack_inputs.sh <out.tar> [--caches]
#
# Run from anywhere; paths in the tar are relative to the repository root, so
# on the new machine:  tar -xf <out.tar> -C <repo root>
#
# Always packed (needed to build and to grade):
#   work/reference.exe            the target: SimCity 4 1.1.641 exe, DRM wrapper removed
#   reconstruction/scaffold/res/             icons from the original executable (scaffold/simcity4.rc)
# STLport (the 4.5.3 objects and the 4.6.0 library) is built by tools/build_stlport.py,
# which ./sc4 setup runs. The toolchain zips (icl60_ia32.zip, vs2003_vc71.zip, vc6.zip,
# vs2002_vc70.zip) come from the prerequisites submodule.
# With --caches, also the regenerable but slow-to-rebuild analysis caches under
# work (fndb scan, similarity, types, facts, permuter state dirs).
set -e
OUT=$1
[ -n "$OUT" ] || { echo "usage: $0 <out.tar> [--caches]"; exit 2; }
case "$OUT" in /*|[A-Za-z]:*) ;; *) OUT="$(pwd)/$OUT" ;; esac
ROOT=$(cd "$(dirname "$0")/.." && pwd)
cd "$ROOT"
set -- work/reference.exe reconstruction/scaffold/res \
  $( [ "$2" = "--caches" ] && echo work/fndb_scan work/sim work/types work/facts \
       work/gen work/starts work/alloc work/placecache.json work/asmdb.pkl \
       work/fndb_measures.pkl work/gx/features.pkl work/gx/literals.pkl work/prm/best )
missing=0
for p in "$@"; do [ -e "$p" ] || { echo "missing: $p"; missing=1; }; done
[ $missing = 0 ] || exit 1
tar -cf "$OUT" "$@"
echo "wrote $OUT ($(du -h "$OUT" | cut -f1))"
sha256sum work/reference.exe
