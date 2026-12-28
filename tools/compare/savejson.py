# savejson.py SLOTS.RAS... > JSON; every player that is in use, by what the bytes mean
import json,struct,sys
def one(f):
    d=open(f,'rb').read(); size=len(d)//9; out=[]
    for s in range(9):
        p=d[s*size:(s+1)*size]; i=lambda a:struct.unpack_from('<i',p,a)[0]; t=lambda a,n:p[a:a+n].split(b'\0')[0].decode('latin1').upper()
        if not i(0): out.append(None) if any(p[0x58:]) else None; continue
        rows=[[t(0x58+r*14+1,9),p[0x58+r*14],i(0x58+r*14+10)] for r in range((size-0x58)//14)]
        out.append({'name':t(8,10),'car':i(0x12),'nextStage':i(0x16),'money':i(0x1e),**{k:i(0x23+4*n) for n,k in enumerate(['motor','tyres','damage','turbo','abs','gearbox'])},'keys':[i(0x3b+4*n) for n in range(6)],'device':p[0x22],'sensitivity':i(0x53),'tables':[rows[g:g+4] for g in range(0,len(rows),4)]})
    return out
if __name__=='__main__': json.dump(one(sys.argv[1]),sys.stdout,indent=1)
