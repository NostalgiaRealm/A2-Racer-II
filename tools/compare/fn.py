# fn.py ar|nl MAXCHARS name...   prints decompiled functions without the log calls
import re,sys
p={'ar':'autobahnraser-1.4/spel.dat','nl':'a2racer2-1.03/spel.dat','menu':'a2racer2-1.03/menu.dat','arm':'autobahnraser-1.4/menu.dat'}[sys.argv[1]]
s=open('original-game-decompiled/programs/'+p+'/decompiled.c',errors='replace').read(); by={re.search(r'==== (\S+)',x).group(1):x for x in re.split(r'(?=/\* ==== )',s)[1:]}
for n in sys.argv[3:]:
    if n.startswith('/'):
        for k,x in by.items():
            l=[l.strip()[:150] for l in x.split('\n') if re.search(n[1:],l)]
            if l: print(k,l[:4])
    else: print(re.sub(r'\n\s*FUN_00(4337ea|433516|433500|45be0a)[^;]*;','',by[n])[:int(sys.argv[2])])
