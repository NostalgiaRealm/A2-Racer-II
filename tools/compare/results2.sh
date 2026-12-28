# results.sh orig|port nl|de last|half PLACE OUT  the menu after a finished race; both sides end with START, which saves
cd "/home/rick/Documents/Rebuilds/A2 Racer II (1998, PC)"; w=$1; e=$2; k=$3; p=$4; o=$5
[ $e = nl ] && film="shot:a key:RET wait:2.5 shot:film down:Escape wait:0.25 up:Escape wait:3.5 shot:main" || film="shot:film click:300,200 wait:2.5 shot:a key:RET wait:2 shot:main"
[ $w-$e = orig-nl ] && first=wait:4 || first=wait:2
st="$first $film click:80,445 wait:1.5 shot:quit key:Escape wait:1.5 shot:main2 click:80,325 wait:2 shot:standings click:80,445 wait:2 click:80,85 wait:4"
if [ $w = orig ]; then cp work/saves/$e-$k.ras work/orig/$e/SLOTS.RAS; cp work/saves/$e-won$p.ini work/orig/$e/Game.ini; cp work/saves/$e-menu.ini work/orig/$e/menu.ini
  node work/orig.mjs $e menu.dat $o ${st//RET/Return}; cp work/orig/$e/SLOTS.RAS $o/after.ras; cp work/orig/$e/Game.ini $o/after.ini; cp work/saves/$e-game-orig.ini work/orig/$e/Game.ini
else T=60 SIZE=640x480 bash work/d.sh $o "edition=$e&save=work/saves/$e-$k.ras,work/saves/$e-won$p.ini,work/saves/$e-menu.ini&args=--after-race" ${st//RET/Enter} 'eval:(()=>{const b=saved["SLOTS.RAS"];return btoa(String.fromCharCode(...b))})()' > $o.txt; tail -1 $o.txt | tr -d '"' | base64 -d > $o/after.ras; fi
