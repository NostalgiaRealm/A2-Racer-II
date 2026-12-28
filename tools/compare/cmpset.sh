# cmpset.sh ORIG PORT
d=$(md5sum $1/*.png | awk '{print $1}' | sort | uniq -d | wc -l); [ $d = 0 ] || echo "REPEATED PICTURES in $1: $d"
for f in $1/*.png; do [ -f $2/$(basename $f) ] || { echo "$(basename $f) MISSING"; continue; }; python3 work/cmp.py $f $2/$(basename $f); done
