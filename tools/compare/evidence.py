# evidence.py   copies the pictures of the original and of the port into docs/evidence and writes docs/screens.json
import json, os, shutil, sys
from PIL import Image
S='/home/rick/.cache/claude-tmp/claude-1000/s/863198010104/scratchpad/'
R='/home/rick/Documents/Rebuilds/A2 Racer II (1998, PC)/'
shutil.rmtree(R+'docs/evidence/original/screens',ignore_errors=True); shutil.rmtree(R+'docs/evidence/port/screens',ignore_errors=True)
car=([432,128,172,100],'the turning car: another moment of its turn')
showcar=([440,300,164,116],'the turning car in the showroom: another moment of its turn')
up=([440,96,164,132],'the turning car behind the question: another moment of its turn')
mouse=lambda x,y,w=34,h=52:([x,y,w,h],'the mouse pointer stands elsewhere')
KMH='Deliberate: the port writes km/h; Autobahn Raser wrote km/s.'
RES='Deliberate: the port has the 3D card chosen, which is how it draws. The original starts at 320 x 200.'
MOVE='A moving 3D scene: compared by eye for camera, layout, texts, colors and artwork. The sky is chosen by the clock, and traffic and moment differ.'
HELP='The original darkens the screen slowly, so its picture was taken while it was still busy. Compared by eye.'
screens=[]; cases={k:[] for k in 'first-start every-menu settings in-game-menu quit failure result finished-game reward full-list longest-text control-states'.split()}
def add(ed,name,src,how,op,pp,ignore=(),difference=None,case=(),note=None):
    id=f'{ed}-{name}'
    for side,path in(('original',op),('port',pp)):
        out=R+f'docs/evidence/{side}/screens/{id}.png'; os.makedirs(os.path.dirname(out),exist_ok=True)
        im=Image.open(S+path).convert('RGB'); 
        if im.getcolors(256): im=im.quantize(256,dither=0) if False else im.convert('P',palette=Image.ADAPTIVE,colors=256)
        im.save(out,optimize=True)
        if im.mode=='P': assert im.convert('RGB').tobytes()==Image.open(S+path).convert('RGB').tobytes(),out
    e={'id':id,'source':src,'how':how,'reference':f'evidence/original/screens/{id}.png','port':f'evidence/port/screens/{id}.png','ignore':[{'box':b,'why':w} for b,w in ignore]}
    if difference: e['difference']=difference
    if note: e['note']=note
    screens.append(e)
    for c in case: cases[c].append(id)
def code(ed,name,src,how,evidence,case=()):
    screens.append({'id':f'{ed}-{name}','source':src,'how':how,'evidence':evidence,'ignore':[]})
    for c in case: cases[c].append(f'{ed}-{name}')
KIND={'full':'a save with nine players with the longest names; the first has everything and finished the career','half':'a save with one player before the fourth stage'}
MENU={ # name: (source, steps, ignore, cases)
 'main':('m_hoofdmenu.cpp','the main menu',[car],['every-menu']),
 'garage':('m_garage.cpp','GARAGE',[],['every-menu','control-states']),
 'repair':('m_garage.cpp, janeereq.cpp','GARAGE, click REPAREREN',[],['every-menu']),
 'part':('m_garage.cpp, janeereq.cpp','GARAGE, click MOTOR',[],['every-menu']),
 'buy':('m_showroom.cpp, janeereq.cpp','GARAGE, SHOWROOM, last car, KOPEN',[showcar],['every-menu']),
 'newq':('m_hoofdmenu.cpp, janeereq.cpp','NIEUWE SPELER',[up],['every-menu']),
 'list':('m_newplayer.cpp','NIEUWE SPELER, JA',[],['every-menu','full-list','longest-text']),
 'list3':('m_newplayer.cpp','NIEUWE SPELER, JA, select the fifth line',[],['full-list','control-states']),
 'delete':('m_newplayer.cpp, janeereq.cpp','the player list, fifth line, Verwijderen',[],['every-menu']),
 'quit':('m_hoofdmenu.cpp, janeereq.cpp','EINDE',[up],['every-menu','quit'])}
MENU.update({f'show{i}':('m_showroom.cpp',f'GARAGE, SHOWROOM, car {i+1}',[showcar],['every-menu']) for i in range(6)})
for ed in 'nl','de':
    game='menu.dat 1.03' if ed=='nl' else 'menu.dat 1.4'
    n=8 if ed=='nl' else 9
    M=dict(MENU); M.update({f'stand{i}':('m_standings.cpp',f'STANDEN, tab {i+1}',[],['every-menu','full-list']) for i in range(n)})
    for k in 'full','half':
        for name,(src,how,ig,cs) in M.items():
            if not os.path.exists(S+f'o/o{ed}-{k}/{name}.png'): continue
            c=list(cs)
            if k=='full': c.append('finished-game')
            else: c=[x for x in c if x not in('full-list','longest-text')]
            add(ed,f'{name}-{k}',f'{src} ({game})',f'{KIND[k]}. {how}',f'o/o{ed}-{k}/{name}.png',f'o/p{ed}-{k}/{name}.png',ig,(KMH if ed=='de' and (name in('garage','part','repair','buy') or name[:4]=='show') else '')+(' Deliberate: BUDGET and SCHADE stay; the original loses both labels after a question.' if name=='part' else '') or None,c)
    m=lambda n,src,how,ig=(),df=None,c=(),note=None: add(ed,n,f'{src} ({game})',how,f'm2/orig-{ed}/{n}.png',f'm2/port-{ed}/{n}.png',ig,df,c,note)
    H='half save. '
    m('hover','menu buttons',H+'the pointer over the second button',[car],None,['control-states'])
    m('focus','menu buttons',H+'the Down key',[car],None,['control-states'])
    m('opt','m_opties.cpp',H+'OPTIES',(),RES,['every-menu','settings'])
    m('opt-changed','m_opties.cpp',H+'OPTIES: effects off, volume, 640 x 480, the easy level',(),None,['settings','control-states'])
    m('opt-back','m_opties.cpp',H+'OPTIES changed, Annuleren, OPTIES again',(),RES,['settings'])
    m('ctl','m_bediening.cpp',H+'BESTURING',(),None,['every-menu','settings'])
    m('ctl-joy','m_bediening.cpp',H+'BESTURING, the joystick',(),None,['settings','control-states'])
    m('ctl-sens','m_bediening.cpp',H+'BESTURING, the joystick, the sensitivity moved',(),None,['settings'])
    m('ctl-bind','m_bediening.cpp 0x402fb0',H+'BESTURING, Instellen: the first key is asked for',[([520,170,60,26],'the key blinks')],None,['settings','control-states'])
    m('ctl-bind1','m_bediening.cpp 0x402fb0',H+'BESTURING, Instellen, one key given',[([520,200,60,26],'the key blinks')],None,['settings'])
    m('ctl-bound','m_bediening.cpp',H+'BESTURING, six new keys',(),None,['settings'])
    pm=mouse(586,8,54,60)
    for h,src in(('opt-help','OPTIES'),('ctl-help','BESTURING'),('gar-help','GARAGE'),('stand-help','STANDEN')):
        m(h,'play_help 0x411f6f',H+src+', HELP, 3.6 s later',[pm],HELP if h in('opt-help',) or(ed,h)==('de','stand-help') else(KMH if (ed,h)==('de','gar-help') else None),['every-menu'])
    for i in range(1,5): m(f'help{i}','play_help 0x411f6f',H+f'HELP in the main menu, {0.6+3*i:.1f} s later',[car,pm],HELP if i<3 else None,['every-menu'])
    m('first','m_newplayer.cpp','no save, started with /FIRST as the launcher does',[mouse(316,236),mouse(316,460,40,20)],None,['first-start'])
    if ed=='de': m('name','m_newplayer.cpp','no save, click the first line',(),None,['first-start','every-menu'])
    m('name-long','m_newplayer.cpp','no save, twelve times W typed',(),'Deliberate: the port types over the whole default name at once and its cursor stands behind the last letter.' if ed=='de' else None,['longest-text'])
    for x,src,ig in(('np-show','m_showroom.cpp',[showcar]),('np-garage','m_garage.cpp',[]),('np-main','m_hoofdmenu.cpp',[car]),('np-ask','m_hoofdmenu.cpp',[up]),('np-list','m_newplayer.cpp',[])):
        m(x,src,'a new player with the longest name: '+x[3:],ig,KMH if ed=='de' and x in('np-show','np-garage') else None,['first-start'] if x!='np-ask' else ['every-menu'])
    for p,w in(('0','won'),('3','lost')):
        for x,src,ig,cs in(('film','win.smk / lose.smk',[],['reward','finished-game']),('standings','m_standings.cpp',[],['reward','finished-game']),('main','m_hoofdmenu.cpp',[car],['finished-game']),('main2','m_hoofdmenu.cpp',[car],['finished-game']),('quit','m_hoofdmenu.cpp',[up],['quit'])):
            if ed=='nl' and x in('main','quit'): continue # Escape out of the film also opens the question there
            add(ed,f'end-{w}-{x}',f'{src} ({game})',f'the career {w} after the last stage: {x}',f'r/o{ed}-{p}/{x}.png',f'r/p{ed}-{p}/{x}.png',ig,'The same film, some frames apart.' if x=='film' else None,cs)
    g='spel.dat 1.03' if ed=='nl' else 'spel.dat 1.4'
    r=lambda n,src,how,o,p,c=(): add(ed,n,f'{src} ({g})',how,o,p,(),MOVE,c)
    r('race-countdown','race camera and countdown','half save, START, the countdown',f'ev/race-o{ed}/81.png',f'ev/race-p{ed}/81.png')
    r('race-quit','the question while racing','Escape during the race',f'ev/race-o{ed}/quit.png',f'ev/race-p{ed}/quit.png',['quit','in-game-menu'])
    r('race-pause','the pause','P during the race',f'ev/race-o{ed}/pause.png',f'ev/race-p{ed}/pause.png',['in-game-menu'])
    if ed=='nl':
        add('nl','map','the loading map (spel.dat 1.03)','half save, START','ev/map-onl/05.png','ev/map-pnl/01.png',(),'The same map; the loading bar stands elsewhere, as the port loads faster.',[])
        r('finish-camera','camera 4, 0x415670','over the finish','fin/onl/08.png','ev/fin-pnl/09.png',['result'])
        r('finish-plate','0x419870, 0x4155d0','1.5 s after the finish. Places and amounts differ, as another race went before','fin/onl/12.png','ev/fin-pnl/13.png',['result'])
        r('time-over','0x4161f0, 0x416470','stand still after the start line until the checkpoint time is over','fail/onl/09.png','fail/pnl/10.png',['failure'])
        r('race-over','0x4161f0, 0x416470','the same, four seconds later','fail/onl/12.png','fail/pnl/14.png',['failure'])
        r('total-loss','0x4161f0, 0x415b30','97 % damage, then into the rails','ev/wreck-orig-nl/02.png','ev/wreck-port-nl/03.png',['failure'])
        code('nl','arrested','0x4161f0, language 42 GEARRESTEERD','the police stops the player','The same function and layout as nl-time-over and nl-total-loss with text 42 instead of 41 and 40, drawn by the same port code (main.c, game_over_msg). Not reached in the running original.',['failure'])
    else:
        code('de','map','FUN_0041dc10 and the [PROGRESS] part of Raser.ini','half save, START','The map is one picture from the archive with a red bar. Wine shows a black window while the original loads, so there is no picture of it.')
        r('finish-text','0x40bf30, 0x47ba54','over the finish: three texts one after another','ev/fin-ode/18.png','ev/fin-pde/20.png',['result'])
        r('finish-plate','0x40c530','7.5 s after the finish','ev/fin-ode/22.png','ev/fin-pde/25.png',['result'])
        r('breakdown','0x40ce90, 0x40cbe0, 0x40d120','97 % damage, then into the rails: the road service comes','ev/wreck-orig-de/05.png','ev/wreck-port-de/05.png',['failure'])
        code('de','time-over','0x4132e0, 0x40c9d0 ZEIT IST UM and SPIELENDE','the stage time runs out','Raser.ini [MAPS] gives every stage 10000 seconds, 2 hours and 46 minutes, so a player never sees it. The port has no time limit here.',['failure'])
        code('de','police','0x40d410, 0x40d660, texts at 0x47bd68','the police or a speed camera catches the player','The same plate function 0x40d120 as de-breakdown with other texts, drawn by the same port code (ar.c, MSG). Not reached in the running original.',['failure'])
BEH=[]
def beh(id,src,how,o,p,case,difference=None):
    for side,v in(('original',o),('port',p)):
        f=R+f'docs/evidence/{side}/behavior/{id}.json'; os.makedirs(os.path.dirname(f),exist_ok=True); json.dump(v,open(f,'w'),indent=1,ensure_ascii=False)
    e={'id':id,'source':src,'how':how,'reference':f'evidence/original/behavior/{id}.json','port':f'evidence/port/behavior/{id}.json'}
    if difference: e['difference']=difference
    BEH.append(e)
    for c in case: bc.setdefault(c,[]).append(id)
bc={'old-save':{'none':'1.0.0 is the first release of this port'}}
sys.path.insert(0,R+'work'); from savejson import one
import re,glob,struct
for ed in 'nl','de':
    g='1.03' if ed=='nl' else '1.4'
    beh(f'{ed}-new-player',f'm_newplayer.cpp, menu.dat {g}','a new player types twelve times W, takes the first car and leaves through the garage; the save is read by its meaning',one(S+f'n-{ed}/new.ras'),one(S+f'm2/port-{ed}/new.ras'),['new-save','player-name'])
    w='w2' if ed=='nl' else 'w'
    n=7 if ed=='nl' else 9
    beh(f'{ed}-every-win',f'menu.dat {g}, results of Game.ini (0x401ff0, 0x409870)','a new player is first in every stage in order; the menu takes each result, the save is read after each one',{f'after stage {i+1}':one(S+f'{w}-orig-{ed}/{i}.ras')[0] for i in range(n)},{f'after stage {i+1}':one(S+f'{w}-port-{ed}/{i}.ras')[0] for i in range(n)},['every-win'])
    beh(f'{ed}-given-once',f'menu.dat {g} 0x401ff0','a result with 123456 is taken; HELP, STANDEN and GARAGE and back, START; then a second start of the game',{k:one(S+f'sh-orig-{ed}-once/{f}.ras')[0] for k,f in(('first','one'),('again','after'))},{k:one(S+f'sh-port-{ed}-once/{f}.ras')[0] for k,f in(('first','one'),('again','after'))},['given-once'])
    beh(f'{ed}-shop-rich',f'm_garage.cpp 0x4046f0, m_showroom.cpp, menu.dat {g}','with 300000: every part, the repair, then another car',one(S+f'sh-orig-{ed}-rich/after.ras')[0],one(S+f'sh-port-{ed}-rich/after.ras')[0],['shop-and-locks'])
    beh(f'{ed}-shop-poor',f'm_garage.cpp 0x4046f0, m_showroom.cpp, menu.dat {g}','with 1600: the same clicks, nothing can be bought',one(S+f'sh-orig-{ed}-half/after.ras')[0],one(S+f'sh-port-{ed}-half/after.ras')[0],['shop-and-locks'])
    r,m=(json.load(open(S+f'snd/{k}-{ed}.json')) for k in('race','menu'))
    lv=lambda q,i,s=5:{re.sub(r'^../','',k):{'heard':v[i][1]>.2,'level':round(round(v[i][2]*s)/s,2)} for k,v in q.items()}
    beh(f'{ed}-sounds-menu',f'menu.dat {g} 0x40a180, 0x40a1d0, 0x411f6f','both recorded without speakers: GARAGE, five parts bought, HELP; each sample is searched in the recording, its level rounded to 0.2',lv(m,0),lv(m,1),['sounds'])
    beh(f'{ed}-sounds-race',f'spel.dat {g} '+('0x4286a0' if ed=='nl' else '0x418f70, 0x418fe0'),'both recorded without speakers: the countdown (levels rounded to 0.25: song and engine sound through it)'+(' and the song' if ed=='de' else ''),lv(r,0,4),lv(r,1,4),['sounds'])
    names=set()
    for ind in glob.glob(R+f'work/orig/{ed}/*.[Ii][Nn][Dd]'):
        for q in re.findall(rb'[A-Za-z0-9_]+\.(?:wav)',open(ind,'rb').read(),re.I): names.add(q.decode().lower()[:-4])
    prog=b''.join(open(R+f'work/orig/{ed}/{x}','rb').read().lower() for x in('menu.dat','spel.dat')); ini=open(R+f'work/orig/{ed}/Raser.ini','rb').read().lower() if ed=='de' else b''
    srcs=''.join(open(f).read().lower() for f in glob.glob(R+'port/src/**/*.c',recursive=True))
    ps=set(re.findall(r'"([a-z0-9_]+)(?:\.wav)?"',srcs))
    beh(f'{ed}-sound-files',f'the sample tables of menu.dat and spel.dat {g}','every sound in the archives: does the program name it',{q:(q+'.wav').encode() in prog or ('='+q).encode() in ini for q in sorted(names)},{q:q in ps or ('='+q).encode() in ini for q in sorted(names)},['unused-files'])
B='evidence/original/behavior/'; P='evidence/port/behavior/'
old=json.load(open(R+'docs/screens.json')) if os.path.exists(R+'docs/screens.json') else {}
d={'reference':'A2 Racer II 1.03 and Autobahn Raser 1.4 in Wine 11, 640x480, 3D card, on a hidden display','port':'the port at 640x480 in Chromium through tools/dev.html, without the page’s added buttons','gamma':1,'screens':screens,
 'replaced':old.get('replaced',[]),'behavior':BEH,'cases':{**old.get('cases',{}),**cases,**bc},'outside':old.get('outside',[])}
json.dump(d,open(R+'docs/screens.json','w'),indent=1,ensure_ascii=False); print(len(screens))
