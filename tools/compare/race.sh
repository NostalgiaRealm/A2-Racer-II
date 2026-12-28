# race.sh orig|port nl|de full|half|last OUT   the same race steps in the original and in the port
cd "/home/rick/Documents/Rebuilds/A2 Racer II (1998, PC)"; w=$1; e=$2; k=$3; o=$4; st="$([ $w = orig ] && echo "wait:8 click:300,430 wait:3 shot:list click:80,385 wait:4" || echo wait:2) shot:30 click:80,85 wait:0.8 shot:map wait:6 shot:81 wait:2 shot:82 down:UPKEY wait:4 shot:84 key:Escape wait:1 shot:quit key:n wait:1 shot:87 key:p wait:1 shot:pause key:p wait:1 shot:89 up:UPKEY"
if [ $w = orig ]; then cp work/saves/$e-$k.ras work/orig/$e/SLOTS.RAS; cp work/saves/$e-game-orig.ini work/orig/$e/Game.ini; cp work/saves/$e-menu.ini work/orig/$e/menu.ini
  node work/orig.mjs $e $([ $e = nl ] && echo a2_II.exe || echo raser.exe) $o ${st//UPKEY/Up}
else T=60 SIZE=640x480 bash work/d.sh $o "edition=$e&save=work/saves/$e-$k.ras,work/saves/$e-menu.ini&args=--after-race" ${st//UPKEY/ArrowUp}; fi
