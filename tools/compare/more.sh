# more.sh orig|port nl|de OUT   options, controls, help, hover (half save), then the first start with the longest name
cd "/home/rick/Documents/Rebuilds/A2 Racer II (1998, PC)"; w=$1; e=$2; o=$3
W=wait:1.3; P="move:320,470 wait:0.3"; M="click:80,445 $W"; [ $w = orig ] && R=Return || R=Enter
H="click:592,22 wait:3.6"; X="down:Escape wait:1.6 up:Escape wait:0.8"
st="$W move:80,145 wait:0.4 shot:hover key:Down wait:0.4 $P shot:focus"
st="$st click:80,265 $W $P shot:opt click:264,146 wait:0.3 click:420,146 wait:0.3 click:264,349 wait:0.3 click:265,440 wait:0.4 $P shot:opt-changed $H shot:opt-help $X $M click:80,265 $W $P shot:opt-back $M"
st="$st click:80,205 $W $P shot:ctl click:245,280 wait:0.4 $P shot:ctl-joy click:300,405 wait:0.4 $P shot:ctl-sens click:245,190 wait:0.4 click:515,156 wait:0.5 $P shot:ctl-bind key:a wait:0.4 shot:ctl-bind1 key:b wait:0.3 key:c wait:0.3 key:d wait:0.3 key:e wait:0.3 key:f wait:0.5 $P shot:ctl-bound $H shot:ctl-help $X $M"
st="$st $H shot:help1 wait:3 shot:help2 wait:3 shot:help3 wait:3 shot:help4 $X shot:help-off"
st="$st click:80,145 $W $H shot:gar-help $X $M click:80,325 $W $H shot:stand-help $X click:80,445 $W click:80,385 $W key:n wait:0.8 click:80,445 $W"
nw="wait:1 shot:first $([ $e = de ] && echo click:300,118 wait:0.8) $P shot:name type:WWWWWWWWWWWW wait:0.6 $P shot:name-long key:$R wait:1.6 $P shot:np-show key:$R wait:1.6 $P shot:np-garage key:$R wait:1.6 $P shot:np-main click:80,385 $W $P shot:np-ask click:225,325 $W $P shot:np-list"
if [ $w = orig ]; then
 cp work/saves/$e-half.ras work/orig/$e/SLOTS.RAS; rm -f work/orig/$e/options.ras; printf "[PLAYER]\r\nstart_budget=%s\r\nsave_game=0\r\n" $([ $e = nl ] && echo 35000 || echo 25000) > work/orig/$e/menu.ini; NOOPT=1 node work/orig.mjs $e menu.dat $o wait:4 $st
 rm -f work/orig/$e/SLOTS.RAS; sed -i s/save_game=0/save_game=2/ work/orig/$e/menu.ini; NOOPT=1 ARG=/FIRST node work/orig.mjs $e menu.dat $o wait:4 key:Escape wait:2.5 $nw; cp work/orig/$e/SLOTS.RAS $o/new.ras; cp work/orig/$e/options.ras $o/ 2>/dev/null
else SIZE=640x480 T=125 bash work/d.sh $o "edition=$e&save=work/saves/$e-half.ras&args=--no-intro" wait:2.5 key:Enter wait:1.3 ${st//key:Down/key:ArrowDown} &
 SIZE=640x480 T=60 bash work/d.sh $o/n "edition=$e&args=--no-intro" wait:2 click:320,470 wait:1 $nw 'eval:(()=>{const b=saved["SLOTS.RAS"];return btoa(String.fromCharCode(...b))})()' > $o.txt; wait; tail -1 $o.txt | tr -d '"' | base64 -d > $o/new.ras; cp $o/n/*.png $o/; fi
