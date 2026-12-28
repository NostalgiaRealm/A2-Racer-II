# new.sh nl|de OUT   original: a new player with the longest name, then EINDE, so the save is written
cd "/home/rick/Documents/Rebuilds/A2 Racer II (1998, PC)"; e=$1; o=$2; rm -f work/orig/$e/SLOTS.RAS work/orig/$e/options.ras
NOOPT=1 ARG=/FIRST node work/orig.mjs $e menu.dat $o wait:4 key:Escape wait:3.5 $([ $e = de ] && echo click:300,118 wait:0.8) type:WWWWWWWWWWWW wait:0.6 key:Return wait:1.6 key:Return wait:1.6 key:Return wait:1.6 shot:a click:80,445 wait:1.2 shot:b click:225,325 wait:2 key:Escape wait:2 shot:c
cp work/orig/$e/SLOTS.RAS $o/new.ras; cp work/orig/$e/options.ras $o/; cat work/orig/$e/menu.ini
