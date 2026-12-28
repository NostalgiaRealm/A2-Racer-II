# shop.sh orig|port nl|de rich|half|once OUT   buys everything in the garage and another car, then START, which saves; once: the result, HELP, STANDEN, START and a second launch
cd "/home/rick/Documents/Rebuilds/A2 Racer II (1998, PC)"; w=$1; e=$2; k=$3; o=$4; mkdir -p $o work/tmp; W=wait:1; J="wait:0.7 click:227,325 wait:0.9"; [ $k = half ] && J=wait:0.9
buy="click:80,145 wait:1.3"; for p in 290,300 415,300 540,300 290,400 415,400 540,400; do buy="$buy click:$p $J"; done
buy="$buy shot:garage click:80,325 $W click:593,443 wait:2.2 click:411,443 $J shot:showroom click:80,385 $W click:80,385 $W shot:main"; go="click:80,85 wait:2.5"
run() { # SAVE INI ARGS steps
if [ $w = orig ]; then cp $1 work/orig/$e/SLOTS.RAS; cp $([ $2 != - ] && echo $2 || echo work/saves/$e-game-orig.ini) work/orig/$e/Game.ini; cp work/saves/$e-menu.ini work/orig/$e/menu.ini; node work/orig.mjs $e menu.dat $o ${@:4}; cp work/orig/$e/SLOTS.RAS $o/after.ras
else cp $1 work/tmp/$e-$k.ras; i=; [ $2 != - ] && i=",$2"; T=70 SIZE=640x480 bash work/d.sh $o "edition=$e&save=work/tmp/$e-$k.ras$i,work/saves/$e-menu.ini&args=$3" ${@:4} 'eval:(()=>{const b=saved["SLOTS.RAS"];return btoa(String.fromCharCode(...b))})()' > $o/t; tail -1 $o/t | tr -d '"' | base64 -d > $o/after.ras; fi; }
if [ $k = once ]; then run work/saves/$e-half.ras work/saves/$e-won0.ini --after-race wait:3 shot:a click:593,26 wait:3 down:Escape wait:1.8 up:Escape wait:1 click:80,325 $W click:80,445 $W click:80,145 $W click:80,385 $W shot:b $go; cp $o/after.ras $o/one.ras
 cp $o/one.ras work/tmp/$e-one.ras; run work/tmp/$e-one.ras $([ $w = orig ] && echo work/saves/$e-game-orig.ini || echo -) --after-race wait:3 shot:c $go
else run work/saves/$e-$k.ras - --after-race wait:3 $buy $go; fi
