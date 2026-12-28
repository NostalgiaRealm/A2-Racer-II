#!/bin/sh
# Builds the game program for the page: build/engine/a2racer2.{js,wasm}.
#   tools/build-engine.sh     needs Emscripten 7.0.5 (source toolchain/emsdk/emsdk_env.sh)
# MEMORY_CHECK=1 makes build/engine-check, which stops at any access outside a table.
set -e
ROOT=$(cd "$(dirname "$0")/.." && pwd)
PORT=$ROOT/port
OUT=${OUT:-$ROOT/build/engine${MEMORY_CHECK:+-check}}
[ -z "$MEMORY_CHECK" ] || CFLAGS="-O1 -g2 -fsanitize=address,bounds,shift,integer-divide-by-zero,null"
mkdir -p "$OUT"
cd "$PORT"
# the source lists of a2core, a2view and a2menu in CMakeLists.txt
sources() {
    sed -n "/add_$1($2/,/)/p" CMakeLists.txt | tr -d ' ' | grep '\.c$'
}
SRC=$( (sources library a2core; sources executable a2view; sources executable a2menu) | sort -u)
# shellcheck disable=SC2086
emcc ${CFLAGS:--O2} -DA2_WEB -std=gnu99 -msimd128 \
    -Iweb/platform -Isrc -Isrc/menu \
    $SRC web/platform/ffgl.c web/platform/platform.c \
    --js-library web/platform/host.js \
    -sMODULARIZE=1 -sEXPORT_ES6=1 -sENVIRONMENT=web \
    -sMIN_WEBGL_VERSION=2 -sMAX_WEBGL_VERSION=2 \
    -sASYNCIFY -sASYNCIFY_STACK_SIZE=65536 \
    -sSTACK_SIZE=2MB -sALLOW_MEMORY_GROWTH=1 -sINITIAL_MEMORY=64MB -sMAXIMUM_MEMORY=1GB \
    -sFORCE_FILESYSTEM=1 -sINVOKE_RUN=0 -sEXIT_RUNTIME=0 \
    -sEXPORTED_RUNTIME_METHODS=callMain,FS,HEAPU8,HEAPF32 \
    -o "$OUT/a2racer2.js"
ls -l "$OUT"
