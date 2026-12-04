#!/bin/sh
# Syntax-only compile check for Chowdren/Freedom Planet sources.
#
# The CI sandbox has no SDL2/OpenGL/OpenAL development packages, so this script
# uses header trees fetched into build/ (SDL2 sources + Khronos registry) and
# checks the portable GL code path (-DCHOWDREN_USE_GL).
#
# Usage: tools/compile_check.sh file1.cpp [file2.cpp ...]
ROOT=$(cd "$(dirname "$0")/.." && pwd)
cd "$ROOT" || exit 1
FLAGS="-std=c++98 -fsyntax-only -DCHOWDREN_USE_GL -DCHOWDREN_IS_DESKTOP -w
 -I. -IChowdren/base -IChowdren/base/include -IChowdren/base/desktop
 -IChowdren/base/include/desktop -Ibuild/sdlinc -Ibuild/glinc -IChowdren/base/include/desktop/AL -IChowdren/base/include/staticlibs"
rc=0
for f in "$@"; do
  out=$(g++ $FLAGS "$f" 2>&1 | head -6)
  if [ -n "$out" ]; then
    printf "FAIL %s\n%s\n" "$f" "$out"
    rc=1
  else
    printf "ok   %s\n" "$f"
  fi
done
exit $rc
