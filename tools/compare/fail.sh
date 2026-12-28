# fail.sh orig|port nl|de OUT [KIND]   stand still from the start: time over (nl), then on to the menu
cd "/home/rick/Documents/Rebuilds/A2 Racer II (1998, PC)"; w=$1; e=$2; o=$3; k=${4:-half}
sh=$(for i in 01 02 03 04 05 06 07 08 09 10 11 12 13 14 15 16; do echo shot:$i wait:1.2; done)
if [ $w = orig ]; then cp work/saves/$e-$k.ras work/orig/$e/SLOTS.RAS; cp work/saves/$e-game-orig.ini work/orig/$e/Game.ini; cp work/saves/$e-menu.ini work/orig/$e/menu.ini
 node work/orig.mjs $e $([ $e = nl ] && echo a2_II.exe || echo raser.exe) $o wait:9 click:300,430 wait:4 click:80,385 wait:4 click:80,85 wait:9 down:Up wait:3 up:Up wait:23 $sh key:Return wait:3 shot:17 wait:3 shot:18 key:Return wait:4 shot:19
else T=110 SIZE=640x480 bash work/d.sh $o "edition=$e&save=work/saves/$e-$k.ras,work/saves/$e-menu.ini&args=--after-race" wait:2 click:80,85 wait:9 down:ArrowUp wait:3 up:ArrowUp wait:23 $sh key:Enter wait:3 shot:17 wait:3 shot:18 key:Enter wait:4 shot:19; fi
