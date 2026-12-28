#!/usr/bin/env bash
# Decompiles the programs in original-game-decompiled/original/ that the
# upstream decompilation does not cover (it covers v1.01). Nothing is run.
#   tools/decompile.sh [edition/program ...]      output: original-game-decompiled/programs/
# Two jobs at a time, together at most 9 GB, without swap.
set -uo pipefail
root="$(cd "$(dirname "${BASH_SOURCE[0]}")/.." && pwd)"; cd "$root/original-game-decompiled"
host=(); command -v distrobox-host-exec >/dev/null && host=(distrobox-host-exec)
"${host[@]}" systemctl --user set-property --runtime a2r2ghidra.slice MemoryMax=9G MemorySwapMax=0 || exit 1
# Ghidra refuses paths with a comma or a folder that starts with a dot, so its project, scripts and input go here
scratch="${A2R2_GHIDRA:-$(dirname "$root")/a2r2-ghidra-work}"
one() {
    local in="$1" out="$PWD/programs/$1" proj="$scratch/$1"
    [ -e "$out/summary.json" ] && { echo "skip $in"; return; }
    mkdir -p "$out" "$proj/scripts"; cp "$root"/tools/decomp/*.java "$proj/scripts/"; cp -f "original/$in" "$proj/$(basename "$in")"
    "${host[@]}" systemd-run --user --scope -q --slice=a2r2ghidra.slice env GHIDRA_HEADLESS_MAXMEM=3G \
        "$HOME/.local/bin/ghidra-headless" "$proj" analysis -import "$proj/$(basename "$in")" -overwrite \
        -scriptPath "$proj/scripts" -preScript ConfigureAnalysis.java deep -max-cpu 4 -analysisTimeoutPerFile 3600 \
        -postScript RecoverGaps.java "$out" 1 -postScript ExportModule.java "$out" 0 2 >"$proj/log.txt" 2>&1
    [ -e "$out/summary.json" ] && echo "ok $in" || echo "FAILED $in: $proj/log.txt"
}
jobs=("$@"); [ $# -gt 0 ] || mapfile -t jobs < <(cd original && ls -S */*)
for j in "${jobs[@]}"; do while [ "$(jobs -rp | wc -l)" -ge 2 ]; do wait -n; done; one "$j" & done; wait
