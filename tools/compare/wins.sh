# wins.sh orig|port nl|de OUT   a new player, first in every stage; the menu takes each result and writes the save
cd "/home/rick/Documents/Rebuilds/A2 Racer II (1998, PC)"; w=$1; e=$2; o=$3; mkdir -p $o; n=6; [ $e = de ] && n=8; cp ${FIRST:-work/saves/$e-first.ras} $o/s.ras
for i in $(seq 0 $n); do sed -e "s/^money=.*/money=$((40000+1000*i))\r/I" work/saves/$e-won0.ini > $o/g.ini
if [ $i = $n ]; then fin="wait:2 key:RET wait:2.5 down:Escape wait:0.25 up:Escape wait:3 click:415,325 wait:1 click:227,470"; [ $e = de ] && fin="wait:2 click:300,200 wait:2.5 down:Escape wait:0.25 up:Escape wait:1.5 key:RET wait:2"; else fin=wait:1.5; fi
if [ $w = orig ]; then cp $o/s.ras work/orig/$e/SLOTS.RAS; cp $o/g.ini work/orig/$e/Game.ini; cp work/saves/$e-menu.ini work/orig/$e/menu.ini
 node work/orig.mjs $e menu.dat $o/p$i wait:2.5 ${fin//RET/Return} shot:a click:80,85 wait:2.5; cp work/orig/$e/SLOTS.RAS $o/s.ras
else mkdir -p work/tmp; cp $o/s.ras work/tmp/$e-s.ras; cp $o/g.ini work/tmp/$e-g.ini; T=60 SIZE=640x480 bash work/d.sh $o/p$i "edition=$e&save=work/tmp/$e-s.ras,work/tmp/$e-g.ini,work/saves/$e-menu.ini&args=--after-race" wait:1.5 ${fin//RET/Enter} shot:a click:80,85 wait:2.5 'eval:(()=>{const b=saved["SLOTS.RAS"];return btoa(String.fromCharCode(...b))})()' > $o/t; tail -1 $o/t | tr -d '"' | base64 -d > $o/s.ras; fi
cp $o/s.ras $o/$i.ras; done
