# msnd.sh orig|port nl|de OUT.wav   the menu's sounds: every screen, buying a part, a refused key, HELP
cd "/home/rick/Documents/Rebuilds/A2 Racer II (1998, PC)"; w=$1; e=$2; export REC=$3; o=${3%.wav}; W=wait:2.5
st="wait:3 click:80,145 $W click:290,300 wait:1 click:227,325 $W click:415,300 wait:1 click:227,325 $W click:540,300 wait:1 click:227,325 $W click:290,400 wait:1 click:227,325 $W click:415,400 wait:1 click:227,325 $W click:80,385 $W click:593,26 wait:14"
if [ $w = orig ]; then cp work/saves/$e-rich.ras work/orig/$e/SLOTS.RAS; cp work/saves/$e-game-orig.ini work/orig/$e/Game.ini; cp work/saves/$e-menu.ini work/orig/$e/menu.ini; node work/orig.mjs $e menu.dat $o $st
else T=80 SIZE=640x480 bash work/d.sh $o "edition=$e&save=work/saves/$e-rich.ras,work/saves/$e-menu.ini&args=--after-race" $st; fi
