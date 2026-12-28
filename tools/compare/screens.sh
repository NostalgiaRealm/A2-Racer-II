# screens.sh orig|port nl|de full|half OUT
cd "/home/rick/Documents/Rebuilds/A2 Racer II (1998, PC)"; w=$1; e=$2; k=$3; o=$4
W=wait:1.2; NO="click:415,325 wait:0.6"; P="move:320,470 wait:0.3"
st="$W $P shot:main"
st="$st click:80,325 $W $P shot:stand0"; n=7; [ $e = de ] && n=8
for i in $(seq 1 $n); do st="$st click:230,$((84+45*i)) wait:0.6 $P shot:stand$i"; done
st="$st click:80,445 $W click:80,145 $W $P shot:garage click:540,290 wait:0.8 $P shot:repair $NO click:290,290 wait:0.8 $P shot:part $NO click:80,325 $W $P shot:show0"
for i in 1 2 3 4 5; do st="$st click:593,443 wait:2.2 $P shot:show$i"; done
st="$st click:411,443 wait:0.8 $P shot:buy $NO click:80,385 $W click:80,385 $W click:80,385 wait:0.8 $P shot:newq click:227,325 $W $P shot:list click:300,226 wait:0.6 $P shot:list3 click:400,440 wait:0.8 $P shot:delete $NO click:80,445 $W click:80,445 wait:0.8 $P shot:quit"
if [ $w = orig ]; then cp work/saves/$e-$k.ras work/orig/$e/SLOTS.RAS; printf '[PLAYER]\r\nstart_budget=%s\r\nsave_game=0\r\n' $([ $e = nl ] && echo 35000 || echo 25000) > work/orig/$e/menu.ini
node work/orig.mjs $e menu.dat $o wait:4 $st
else T=80 SIZE=640x480 bash work/d.sh $o "edition=$e&save=work/saves/$e-$k.ras&args=--no-intro" wait:1.5 $([ $e ] && echo key:Enter wait:1.3) $st; fi
