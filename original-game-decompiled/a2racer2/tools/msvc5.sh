#!/bin/sh
# Run a Visual C++ 5.0 (RTM) tool under Wine: the toolchain spel.dat and menu.dat were built with.
#   tools/msvc5.sh CL /nologo /c /O2 /ML FOO.CPP
#   tools/msvc5.sh LINK ...      (also DUMPBIN, LIB, EDITBIN)
# MSVC5=vc50sp1 in the environment takes the compiler of Service Pack 1, with the same headers and libraries.
# Runs in the current directory. Set-up: docs/COMPILER.md.
set -eu
top=$(cd "$(dirname "$0")/.." && pwd)
tc=$top/.work/toolchains
[ -x "$(command -v wine)" ] || { echo "msvc5.sh: wine not found" >&2; exit 1; }
[ -f "$tc/vc50/bin/CL.EXE" ] || { echo "msvc5.sh: no $tc/vc50 (see docs/COMPILER.md)" >&2; exit 1; }
tool=$(echo "$1" | tr a-z A-Z); shift
export WINEPREFIX=$tc/wineprefix-vc50 WINEDEBUG=-all WINEDLLOVERRIDES="mscoree,mshtml="
v=${MSVC5_WIN:-$(winepath -w "$tc/vc50")}   # check.sh looks it up once for all its files
bin=$tc/vc50/bin/$tool.EXE
if [ "${MSVC5:-vc50}" != vc50 ]; then
    bin=$tc/$MSVC5/bin/$(echo "$tool" | tr A-Z a-z).exe
    [ -f "$bin" ] || { echo "msvc5.sh: no $bin (see docs/COMPILER.md)" >&2; exit 1; }
fi
INCLUDE="$v\\include" LIB="$v\\lib" exec wine "$bin" "$@"
