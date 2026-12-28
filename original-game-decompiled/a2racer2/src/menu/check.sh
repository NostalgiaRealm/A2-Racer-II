#!/bin/sh
# Compile each module of src/menu/ (src/menu/*.cpp, sharing src/menu/menu.h) with the game's
# compiler and options (Visual C++ 5.0, cl /O2 /Ob2 /ML; docs/COMPILER.md) into
# .work/src/menu/<module>.obj, and compare every annotated function with menu.dat
# (tools/msvc/objmatch.py).     src/menu/check.sh [-v]
set -eu
cd "$(dirname "$0")/../.."
CFLAGS="/nologo /c /GX /O2 /Ob2 /ML"
top=$(pwd)
w=.work/src/menu; mkdir -p $w; rm -f $w/*
cp src/menu/*.h src/menu/*.cpp $w/
pfx=.work/toolchains/wineprefix-vc50
if [ ! -d $pfx/dosdevices ]; then
    mkdir -p $pfx
    WINEPREFIX="$top/$pfx" WINEDEBUG=-all WINEDLLOVERRIDES="mscoree,mshtml=" wineboot -i >/dev/null 2>&1
    WINEPREFIX="$top/$pfx" wineserver -w
fi
menu=$pfx/drive_c/work/A2racII/menu/Ned
mkdir -p $menu
[ -L $menu/prog ] || ln -sfn "$top/$w" $menu/prog
cd $w
export top CFLAGS
export WINEPREFIX="$top/$pfx" WINEDEBUG=-all
MSVC5_WIN=$(winepath -w "$top/.work/toolchains/vc50"); export MSVC5_WIN
ls -S *.cpp | xargs -P 3 -n 1 sh -c '
    f=$1; m=${f%.cpp}
    as=$(sed -n "s/^\/\/ COMPILED AS: *//p" "$f" | head -1 | tr -d "\r")
    [ -n "$as" ] || as="C:\\work\\A2racII\\menu\\Ned\\prog\\$f"
    with=$(sed -n "s/^\/\/ COMPILED WITH: *//p" "$f" | head -1 | tr -d "\r")
    [ -n "$with" ] || with="/O2 /Ob2"
    by=$(sed -n "s/^\/\/ COMPILED BY: *//p" "$f" | head -1 | tr -d "\r")
    [ -n "$by" ] && [ -f "$top/.work/toolchains/$by/bin/c2.exe" ] || by=vc50
    MSVC5=$by "$top/tools/msvc5.sh" cl $(printf "%s\n" "$CFLAGS" | sed "s#/O2 /Ob2#$with#") /Fo$m.obj "$as" > $m.out 2>&1 < /dev/null || true
' sh
for f in *.cpp; do
    m=${f%.cpp}
    grep -E ': (error|warning)' $m.out || true
    [ -f $m.obj ] || { echo "src/menu/check.sh: no object for src/menu/$f (see $w/$m.out)"; exit 1; }
done
cd "$top"
.work/venv/bin/python -I tools/msvc/objmatch.py menu src/menu $w/*.obj "$@"
