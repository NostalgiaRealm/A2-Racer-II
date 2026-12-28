# wreck.sh orig|port nl|de OUT   97 % damage and into the rails
cd "/home/rick/Documents/Rebuilds/A2 Racer II (1998, PC)"; w=$1; e=$2; o=$3
sh=$(for i in $(seq -w 1 24); do echo shot:$i wait:0.8; done)
if [ $w = orig ]; then cp work/saves/$e-broken.ras work/orig/$e/SLOTS.RAS; cp work/saves/$e-game-orig.ini work/orig/$e/Game.ini; cp work/saves/$e-menu.ini work/orig/$e/menu.ini
 node work/orig.mjs $e $([ $e = nl ] && echo a2_II.exe || echo raser.exe) $o wait:8 click:300,430 wait:3 click:80,385 wait:4 click:80,85 wait:9 down:Up wait:3.5 down:Left wait:1.2 up:Left $sh up:Up key:Return wait:4 shot:menu
else T=75 SIZE=640x480 bash work/d.sh $o "edition=$e&save=work/saves/$e-broken.ras,work/saves/$e-menu.ini&args=--after-race" wait:2 click:80,85 wait:9 down:ArrowUp wait:3.5 down:ArrowLeft wait:1.2 up:ArrowLeft $sh up:ArrowUp key:Enter wait:4 shot:menu; fi
