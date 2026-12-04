#!/bin/sh
ROOT=$(cd "$(dirname "$0")/.." && pwd)
cd "$ROOT" || exit 1
cat > build/sample_sources.txt <<'LIST'
fonts.cpp
lists.cpp
frame1_1.cpp
frame88_1.cpp
Chowdren/base/render.cpp
Chowdren/base/run.cpp
Chowdren/base/keyconv.cpp
Chowdren/base/image.cpp
Chowdren/base/assetfile.cpp
Chowdren/base/pools.cpp
Chowdren/base/font.cpp
Chowdren/base/movement.cpp
Chowdren/base/common.cpp
Chowdren/base/media.cpp
Chowdren/base/fpslimit.cpp
Chowdren/base/broadphase.cpp
Chowdren/base/profiler.cpp
Chowdren/base/stringcommon.cpp
Chowdren/base/desktop/platform.cpp
Chowdren/base/desktop/renderplatform.cpp
Chowdren/base/desktop/glslshader.cpp
Chowdren/base/desktop/fbo.cpp
events_1.cpp
events_2.cpp
events_100.cpp
events_200.cpp
events_264.cpp
events_265.cpp
objects1.cpp
objects5.cpp
objects20.cpp
objects42.cpp
LIST
xargs -a build/sample_sources.txt -P 2 -n 1 tools/compile_check.sh > build/check.log 2>&1
echo "done: $(grep -c '^ok' build/check.log) ok, $(grep -c '^FAIL' build/check.log) fail"
