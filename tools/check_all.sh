#!/bin/sh
# Compile-check every translation unit of the project, 2 workers.
ROOT=$(cd "$(dirname "$0")/.." && pwd)
cd "$ROOT" || exit 1
LIST=build/all_sources.txt
if [ ! -f "$LIST" ]; then
  python3 - "$LIST" <<'PY'
import re, sys, glob, os
cm = open('CMakeLists.txt').read()
src = []
for name in ('FRAMESRCS', 'EVENTSRCS', 'OBJECTSRCS'):
    m = re.search(r'set\(%s(.*?)\n\)' % name, cm, re.S)
    src += [x.strip() for x in m.group(1).split() if x.strip().endswith('.cpp')]
engine = """fonts.cpp lists.cpp
Chowdren/base/render.cpp Chowdren/base/run.cpp Chowdren/base/keyconv.cpp
Chowdren/base/image.cpp Chowdren/base/assetfile.cpp Chowdren/base/pools.cpp
Chowdren/base/font.cpp Chowdren/base/movement.cpp Chowdren/base/common.cpp
Chowdren/base/media.cpp Chowdren/base/fpslimit.cpp Chowdren/base/broadphase.cpp
Chowdren/base/profiler.cpp Chowdren/base/stringcommon.cpp
Chowdren/base/desktop/platform.cpp Chowdren/base/desktop/renderplatform.cpp
Chowdren/base/desktop/glslshader.cpp Chowdren/base/desktop/fbo.cpp""".split()
src += engine
src = [p for p in src if os.path.exists(p)]
open(sys.argv[1], 'w').write('\n'.join(src) + '\n')
PY
fi
xargs -a "$LIST" -P 2 -n 1 tools/compile_check.sh > build/check.log 2>&1
echo "done: $(grep -c '^ok' build/check.log) ok, $(grep -c '^FAIL' build/check.log) fail"
