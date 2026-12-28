# finish.sh orig|port nl|de OUT   the half save's race with the finish just ahead
cd "/home/rick/Documents/Rebuilds/A2 Racer II (1998, PC)"; w=$1; e=$2; o=$3; k=${4:-half}; map=$([ $e = nl ] && echo etappe3 || echo Etappe3); near=work/near/$([ $e = de ] && echo de/)$map.pmp
sh=$(for i in 01 02 03 04 05 06 07 08 09 10 11 12 13 14 15 16 17 18 19 20 21 22 23 24 25 26 27 28 29 30; do echo shot:$i wait:0.7; done)
if [ $w = orig ]; then cp work/saves/$e-$k.ras work/orig/$e/SLOTS.RAS; cp work/saves/$e-game-orig.ini work/orig/$e/Game.ini; cp work/saves/$e-menu.ini work/orig/$e/menu.ini
 cp -p work/orig/$e/$map.pmp work/near/$e-keep.pmp; cp --remove-destination $near work/orig/$e/$map.pmp
 node work/orig.mjs $e $([ $e = nl ] && echo a2_II.exe || echo raser.exe) $o wait:8 click:300,430 wait:3 click:80,385 wait:4 click:80,85 wait:9 down:Up wait:3 ${PRE:-} $sh up:Up
 cp --remove-destination -p work/near/$e-keep.pmp work/orig/$e/$map.pmp
else [ $e = de ] && near=work/near/dep/etappe3.pmp; T=75 SIZE=640x480 bash work/d.sh $o "edition=$e&save=work/saves/$e-$k.ras,work/saves/$e-menu.ini,$near&args=--after-race" wait:2 click:80,85 wait:9 down:ArrowUp wait:3 $sh up:ArrowUp; fi
