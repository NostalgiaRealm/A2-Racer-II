import sys, numpy as np
from PIL import Image
from collections import deque
a=np.asarray(Image.open(sys.argv[1]).convert('RGB')).astype(int)
p=Image.open(sys.argv[2]).convert('RGB')
b=np.asarray(p if p.size==(640,480) else p.resize((640,480),0)).astype(int)
d=(abs(a-b).max(2)>40)
g=d.reshape(60,8,80,8).sum((1,3)); seen=set(); out=[]
for y,x in zip(*np.nonzero(g)):
    if (y,x) in seen: continue
    q=deque([(y,x)]); seen.add((y,x)); c=[]
    while q:
        v,u=q.popleft(); c.append((v,u))
        for j in (-1,0,1):
            for i in (-1,0,1):
                n=(v+j,u+i)
                if 0<=n[0]<60 and 0<=n[1]<80 and n not in seen and g[n]: seen.add(n); q.append(n)
    ys=[t[0] for t in c]; xs=[t[1] for t in c]; s=int(sum(g[t] for t in c))
    if s>8: out.append((int(min(xs))*8,int(min(ys))*8,int(max(xs)-min(xs)+1)*8,int(max(ys)-min(ys)+1)*8,s))
print(sys.argv[1].split('/')[-1], f'{100*d.mean():.2f}%', sorted(out,key=lambda o:-o[4])[:12])
