# soundtable.py DIR ED ORIG PORT name...   match and gain of each sample in both recordings; JSON on the last line
import subprocess,sys,json,os,numpy as np
from concurrent.futures import ThreadPoolExecutor
def load(f): return np.frombuffer(subprocess.run(['distrobox-host-exec','ffmpeg','-v','error','-i',f,'-ac','1','-ar','8000','-f','f32le','-'],capture_output=True).stdout,np.float32)
def corr(x,t):
    if len(t)<80: return (0,0,0)
    n=1<<int(np.ceil(np.log2(len(x)+len(t)))); t=t-t.mean(); c=np.fft.irfft(np.fft.rfft(x,n)*np.conj(np.fft.rfft(t,n)),n)[:len(x)-len(t)]
    cs=np.concatenate([[0],np.cumsum(x.astype(np.float64)**2)]); e=np.sqrt(cs[len(t):len(t)+len(c)]-cs[:len(c)]+1e-3); r=c/(e*np.sqrt((t**2).sum())+1e-9); i=int(r.argmax()); return round(i/8000,1),round(float(r[i]),2),round(float(c[i]/(t**2).sum()),2)
D,ed,o,p,*names=sys.argv[1:]; O,P=load(o),load(p); out={}
def one(n):
    f=f'{D}/{ed}/{n}.wav'
    if not os.path.exists(f): return n,None
    t=load(f)[:8000*6]; return n,(corr(O,t),corr(P,t))
with ThreadPoolExecutor(6) as ex:
    for n,r in ex.map(one,names): print(f'{n:10}', *(r or ['-'])); out[n]=r
print(json.dumps(out))
