; Ghidra listing for einstlgn.exe (x86:LE:32:default). Labels and types are tool-generated unless they came from the binary.
00400000  IMAGE_DOS_HEADER 
00400080  IMAGE_RICH_HEADER 
; undefined 8 bytes at 004000a8
004000b0  IMAGE_NT_HEADERS32 
004001a8  IMAGE_SECTION_HEADER 
004001d0  IMAGE_SECTION_HEADER 
004001f8  IMAGE_SECTION_HEADER 
00400220  IMAGE_SECTION_HEADER 
; undefined 440 bytes at 00400248

; ==== FUNCTION FUN_00401000 entry=00401000 sig=undefined4 __stdcall FUN_00401000(undefined4 * param_1, char * param_2, char * param_3)
00401000  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00401004  8b0d30704000         MOV ECX,dword ptr [0x00407030]
0040100a  85c0                 TEST EAX,EAX
0040100c  56                   PUSH ESI
0040100d  7462                 JZ 0x00401071
0040100f  8d1449               LEA EDX,[ECX + ECX*0x2]
00401012  6a63                 PUSH 0x63
00401014  8d3491               LEA ESI,[ECX + EDX*0x4]
00401017  8b10                 MOV EDX,dword ptr [EAX]
00401019  c1e605               SHL ESI,0x5
0040101c  8d8ef8994000         LEA ECX,[ESI + 0x4099f8]
00401022  8996f8994000         MOV dword ptr [ESI + 0x4099f8],EDX
00401028  8b5004               MOV EDX,dword ptr [EAX + 0x4]
0040102b  895104               MOV dword ptr [ECX + 0x4],EDX
0040102e  8b5008               MOV EDX,dword ptr [EAX + 0x8]
00401031  895108               MOV dword ptr [ECX + 0x8],EDX
00401034  8b400c               MOV EAX,dword ptr [EAX + 0xc]
00401037  8d96089a4000         LEA EDX,[ESI + 0x409a08]
0040103d  89410c               MOV dword ptr [ECX + 0xc],EAX
00401040  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
00401044  51                   PUSH ECX
00401045  52                   PUSH EDX
00401046  e8d5090000           CALL 0x00401a20
0040104b  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
0040104f  83c40c               ADD ESP,0xc
00401052  8d8ed09a4000         LEA ECX,[ESI + 0x409ad0]
00401058  6a63                 PUSH 0x63
0040105a  50                   PUSH EAX
0040105b  51                   PUSH ECX
0040105c  e8bf090000           CALL 0x00401a20
00401061  8b0d30704000         MOV ECX,dword ptr [0x00407030]
00401067  83c40c               ADD ESP,0xc
0040106a  41                   INC ECX
0040106b  890d30704000         MOV dword ptr [0x00407030],ECX
00401071  83f964               CMP ECX,0x64
00401074  7e0a                 JLE 0x00401080
00401076  c7053070400063000000 MOV dword ptr [0x00407030],0x63
00401080  b801000000           MOV EAX,0x1
00401085  5e                   POP ESI
00401086  c21000               RET 0x10
; undefined 7 bytes at 00401089

; ==== FUNCTION FUN_00401090 entry=00401090 sig=undefined4 __stdcall FUN_00401090(void)
00401090  56                   PUSH ESI
00401091  6a63                 PUSH 0x63
00401093  6834704000           PUSH 0x407034
00401098  68089a4000           PUSH 0x409a08
0040109d  e87e090000           CALL 0x00401a20
004010a2  83c40c               ADD ESP,0xc
004010a5  6a00                 PUSH 0x0
004010a7  6800104000           PUSH 0x401000
004010ac  e85f090000           CALL 0x00401a10
004010b1  a130704000           MOV EAX,[0x00407030]
004010b6  33f6                 XOR ESI,ESI
004010b8  85c0                 TEST EAX,EAX
004010ba  7e3f                 JLE 0x004010fb
004010bc  57                   PUSH EDI
004010bd  55                   PUSH EBP
004010be  8b2dcc604000         MOV EBP,dword ptr [0x004060cc]
004010c4  53                   PUSH EBX
004010c5  8b1dc8604000         MOV EBX,dword ptr [0x004060c8]
004010cb  bf089a4000           MOV EDI,0x409a08
004010d0  a1cc8b4100           MOV EAX,[0x00418bcc]
004010d5  57                   PUSH EDI
004010d6  6a00                 PUSH 0x0
004010d8  6843010000           PUSH 0x143
004010dd  680f040000           PUSH 0x40f
004010e2  50                   PUSH EAX
004010e3  ffd5                 CALL EBP
004010e5  50                   PUSH EAX
004010e6  ffd3                 CALL EBX
004010e8  a130704000           MOV EAX,[0x00407030]
004010ed  46                   INC ESI
004010ee  81c7a0010000         ADD EDI,0x1a0
004010f4  3bf0                 CMP ESI,EAX
004010f6  7cd8                 JL 0x004010d0
004010f8  5b                   POP EBX
004010f9  5d                   POP EBP
004010fa  5f                   POP EDI
004010fb  b801000000           MOV EAX,0x1
00401100  5e                   POP ESI
00401101  c3                   RET
; undefined 14 bytes at 00401102

; ==== FUNCTION FUN_00401110 entry=00401110 sig=undefined __cdecl FUN_00401110(char * param_1)
00401110  56                   PUSH ESI
00401111  57                   PUSH EDI
00401112  6818010000           PUSH 0x118
00401117  68988a4100           PUSH 0x418a98
0040111c  e88f480000           CALL 0x004059b0
00401121  bf988a4100           MOV EDI,0x418a98
00401126  83c9ff               OR ECX,0xffffffff
00401129  33c0                 XOR EAX,EAX
0040112b  83c408               ADD ESP,0x8
0040112e  f2ae                 SCASB.REPNE ES:EDI
00401130  f7d1                 NOT ECX
00401132  49                   DEC ECX
00401133  80b9978a41005c       CMP byte ptr [ECX + 0x418a97],0x5c
0040113a  742d                 JZ 0x00401169
0040113c  bf40704000           MOV EDI,0x407040
00401141  83c9ff               OR ECX,0xffffffff
00401144  33c0                 XOR EAX,EAX
00401146  f2ae                 SCASB.REPNE ES:EDI
00401148  f7d1                 NOT ECX
0040114a  2bf9                 SUB EDI,ECX
0040114c  8bf7                 MOV ESI,EDI
0040114e  8bd1                 MOV EDX,ECX
00401150  bf988a4100           MOV EDI,0x418a98
00401155  83c9ff               OR ECX,0xffffffff
00401158  f2ae                 SCASB.REPNE ES:EDI
0040115a  8bca                 MOV ECX,EDX
0040115c  4f                   DEC EDI
0040115d  c1e902               SHR ECX,0x2
00401160  f3a5                 MOVSD.REP ES:EDI,ESI
00401162  8bca                 MOV ECX,EDX
00401164  83e103               AND ECX,0x3
00401167  f3a4                 MOVSB.REP ES:EDI,ESI
00401169  8b7c240c             MOV EDI,dword ptr [ESP + 0xc]
0040116d  83c9ff               OR ECX,0xffffffff
00401170  33c0                 XOR EAX,EAX
00401172  f2ae                 SCASB.REPNE ES:EDI
00401174  f7d1                 NOT ECX
00401176  2bf9                 SUB EDI,ECX
00401178  8bf7                 MOV ESI,EDI
0040117a  8bd1                 MOV EDX,ECX
0040117c  bf988a4100           MOV EDI,0x418a98
00401181  83c9ff               OR ECX,0xffffffff
00401184  f2ae                 SCASB.REPNE ES:EDI
00401186  8bca                 MOV ECX,EDX
00401188  4f                   DEC EDI
00401189  c1e902               SHR ECX,0x2
0040118c  f3a5                 MOVSD.REP ES:EDI,ESI
0040118e  8bca                 MOV ECX,EDX
00401190  83e103               AND ECX,0x3
00401193  f3a4                 MOVSB.REP ES:EDI,ESI
00401195  5f                   POP EDI
00401196  c705c48b410001000000 MOV dword ptr [0x00418bc4],0x1
004011a0  5e                   POP ESI
004011a1  c3                   RET
; undefined 14 bytes at 004011a2

; ==== FUNCTION FUN_004011b0 entry=004011b0 sig=undefined __cdecl FUN_004011b0(LPCSTR param_1, LPCSTR param_2, LPCSTR param_3)
004011b0  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
004011b4  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
004011b8  8b542404             MOV EDX,dword ptr [ESP + 0x4]
004011bc  68988a4100           PUSH 0x418a98
004011c1  50                   PUSH EAX
004011c2  51                   PUSH ECX
004011c3  52                   PUSH EDX
004011c4  ff1514604000         CALL dword ptr [0x00406014]
004011ca  c3                   RET
; undefined 5 bytes at 004011cb

; ==== FUNCTION FUN_004011d0 entry=004011d0 sig=undefined __cdecl FUN_004011d0(LPCSTR param_1, LPCSTR param_2, uint param_3)
004011d0  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
004011d4  83ec24               SUB ESP,0x24
004011d7  8d442400             LEA EAX,[ESP]
004011db  6a0a                 PUSH 0xa
004011dd  50                   PUSH EAX
004011de  51                   PUSH ECX
004011df  e85c490000           CALL 0x00405b40
004011e4  8b442438             MOV EAX,dword ptr [ESP + 0x38]
004011e8  8b4c2434             MOV ECX,dword ptr [ESP + 0x34]
004011ec  83c40c               ADD ESP,0xc
004011ef  8d542400             LEA EDX,[ESP]
004011f3  68988a4100           PUSH 0x418a98
004011f8  52                   PUSH EDX
004011f9  50                   PUSH EAX
004011fa  51                   PUSH ECX
004011fb  ff1514604000         CALL dword ptr [0x00406014]
00401201  83c424               ADD ESP,0x24
00401204  c3                   RET
; undefined 11 bytes at 00401205

; ==== FUNCTION FUN_00401210 entry=00401210 sig=undefined __cdecl FUN_00401210(LPCSTR param_1, LPCSTR param_2)
00401210  8b442408             MOV EAX,dword ptr [ESP + 0x8]
00401214  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
00401218  68988a4100           PUSH 0x418a98
0040121d  6a00                 PUSH 0x0
0040121f  50                   PUSH EAX
00401220  51                   PUSH ECX
00401221  ff1510604000         CALL dword ptr [0x00406010]
00401227  c3                   RET
; undefined 8 bytes at 00401228

; ==== FUNCTION FUN_00401230 entry=00401230 sig=undefined __stdcall FUN_00401230(void)
00401230  a1d48b4100           MOV EAX,[0x00418bd4]
00401235  56                   PUSH ESI
00401236  85c0                 TEST EAX,EAX
00401238  740f                 JZ 0x00401249
0040123a  a1cc8b4100           MOV EAX,[0x00418bcc]
0040123f  6a01                 PUSH 0x1
00401241  6803040000           PUSH 0x403
00401246  50                   PUSH EAX
00401247  eb0e                 JMP 0x00401257
00401249  8b0dcc8b4100         MOV ECX,dword ptr [0x00418bcc]
0040124f  6a00                 PUSH 0x0
00401251  6803040000           PUSH 0x403
00401256  51                   PUSH ECX
00401257  8b3510614000         MOV ESI,dword ptr [0x00406110]
0040125d  ffd6                 CALL ESI
0040125f  a144704000           MOV EAX,[0x00407044]
00401264  85c0                 TEST EAX,EAX
00401266  7410                 JZ 0x00401278
00401268  8b15cc8b4100         MOV EDX,dword ptr [0x00418bcc]
0040126e  6a01                 PUSH 0x1
00401270  6801040000           PUSH 0x401
00401275  52                   PUSH EDX
00401276  eb0d                 JMP 0x00401285
00401278  a1cc8b4100           MOV EAX,[0x00418bcc]
0040127d  6a00                 PUSH 0x0
0040127f  6801040000           PUSH 0x401
00401284  50                   PUSH EAX
00401285  ffd6                 CALL ESI
00401287  a14c704000           MOV EAX,[0x0040704c]
0040128c  85c0                 TEST EAX,EAX
0040128e  7410                 JZ 0x004012a0
00401290  8b0dcc8b4100         MOV ECX,dword ptr [0x00418bcc]
00401296  6a01                 PUSH 0x1
00401298  6809040000           PUSH 0x409
0040129d  51                   PUSH ECX
0040129e  eb0e                 JMP 0x004012ae
004012a0  8b15cc8b4100         MOV EDX,dword ptr [0x00418bcc]
004012a6  6a00                 PUSH 0x0
004012a8  6809040000           PUSH 0x409
004012ad  52                   PUSH EDX
004012ae  ffd6                 CALL ESI
004012b0  a148704000           MOV EAX,[0x00407048]
004012b5  85c0                 TEST EAX,EAX
004012b7  7417                 JZ 0x004012d0
004012b9  a1cc8b4100           MOV EAX,[0x00418bcc]
004012be  6800040000           PUSH 0x400
004012c3  6800040000           PUSH 0x400
004012c8  68ff030000           PUSH 0x3ff
004012cd  50                   PUSH EAX
004012ce  eb16                 JMP 0x004012e6
004012d0  8b0dcc8b4100         MOV ECX,dword ptr [0x00418bcc]
004012d6  68ff030000           PUSH 0x3ff
004012db  6800040000           PUSH 0x400
004012e0  68ff030000           PUSH 0x3ff
004012e5  51                   PUSH ECX
004012e6  ff15d0604000         CALL dword ptr [0x004060d0]
004012ec  a150704000           MOV EAX,[0x00407050]
004012f1  85c0                 TEST EAX,EAX
004012f3  7410                 JZ 0x00401305
004012f5  8b15cc8b4100         MOV EDX,dword ptr [0x00418bcc]
004012fb  6a00                 PUSH 0x0
004012fd  680a040000           PUSH 0x40a
00401302  52                   PUSH EDX
00401303  eb0d                 JMP 0x00401312
00401305  a1cc8b4100           MOV EAX,[0x00418bcc]
0040130a  6a01                 PUSH 0x1
0040130c  680a040000           PUSH 0x40a
00401311  50                   PUSH EAX
00401312  ffd6                 CALL ESI
00401314  a154704000           MOV EAX,[0x00407054]
00401319  85c0                 TEST EAX,EAX
0040131b  7410                 JZ 0x0040132d
0040131d  8b0dcc8b4100         MOV ECX,dword ptr [0x00418bcc]
00401323  6a01                 PUSH 0x1
00401325  680b040000           PUSH 0x40b
0040132a  51                   PUSH ECX
0040132b  eb0e                 JMP 0x0040133b
0040132d  8b15cc8b4100         MOV EDX,dword ptr [0x00418bcc]
00401333  6a00                 PUSH 0x0
00401335  680b040000           PUSH 0x40b
0040133a  52                   PUSH EDX
0040133b  ffd6                 CALL ESI
0040133d  a158704000           MOV EAX,[0x00407058]
00401342  85c0                 TEST EAX,EAX
00401344  740f                 JZ 0x00401355
00401346  a1cc8b4100           MOV EAX,[0x00418bcc]
0040134b  6a01                 PUSH 0x1
0040134d  680c040000           PUSH 0x40c
00401352  50                   PUSH EAX
00401353  eb0e                 JMP 0x00401363
00401355  8b0dcc8b4100         MOV ECX,dword ptr [0x00418bcc]
0040135b  6a00                 PUSH 0x0
0040135d  680c040000           PUSH 0x40c
00401362  51                   PUSH ECX
00401363  ffd6                 CALL ESI
00401365  a1d88b4100           MOV EAX,[0x00418bd8]
0040136a  85c0                 TEST EAX,EAX
0040136c  7410                 JZ 0x0040137e
0040136e  8b15cc8b4100         MOV EDX,dword ptr [0x00418bcc]
00401374  6a01                 PUSH 0x1
00401376  680d040000           PUSH 0x40d
0040137b  52                   PUSH EDX
0040137c  eb0d                 JMP 0x0040138b
0040137e  a1cc8b4100           MOV EAX,[0x00418bcc]
00401383  6a00                 PUSH 0x0
00401385  680d040000           PUSH 0x40d
0040138a  50                   PUSH EAX
0040138b  ffd6                 CALL ESI
0040138d  8b0ddc8b4100         MOV ECX,dword ptr [0x00418bdc]
00401393  8b15cc8b4100         MOV EDX,dword ptr [0x00418bcc]
00401399  6a00                 PUSH 0x0
0040139b  51                   PUSH ECX
0040139c  684e010000           PUSH 0x14e
004013a1  680f040000           PUSH 0x40f
004013a6  52                   PUSH EDX
004013a7  ff15cc604000         CALL dword ptr [0x004060cc]
004013ad  50                   PUSH EAX
004013ae  ff15c8604000         CALL dword ptr [0x004060c8]
004013b4  5e                   POP ESI
004013b5  c3                   RET
; undefined 10 bytes at 004013b6

; ==== FUNCTION FUN_004013c0 entry=004013c0 sig=undefined __stdcall FUN_004013c0(void)
004013c0  68e0704000           PUSH 0x4070e0
004013c5  e846fdffff           CALL 0x00401110
004013ca  83c404               ADD ESP,0x4
004013cd  68d0704000           PUSH 0x4070d0
004013d2  68c8704000           PUSH 0x4070c8
004013d7  e834feffff           CALL 0x00401210
004013dc  83c408               ADD ESP,0x8
004013df  a3d48b4100           MOV [0x00418bd4],EAX
004013e4  68bc704000           PUSH 0x4070bc
004013e9  68c8704000           PUSH 0x4070c8
004013ee  e81dfeffff           CALL 0x00401210
004013f3  83c408               ADD ESP,0x8
004013f6  a344704000           MOV [0x00407044],EAX
004013fb  68b4704000           PUSH 0x4070b4
00401400  68c8704000           PUSH 0x4070c8
00401405  e806feffff           CALL 0x00401210
0040140a  83c408               ADD ESP,0x8
0040140d  a34c704000           MOV [0x0040704c],EAX
00401412  68b0704000           PUSH 0x4070b0
00401417  68c8704000           PUSH 0x4070c8
0040141c  e8effdffff           CALL 0x00401210
00401421  83c408               ADD ESP,0x8
00401424  a358704000           MOV [0x00407058],EAX
00401429  68a8704000           PUSH 0x4070a8
0040142e  68c8704000           PUSH 0x4070c8
00401433  e8d8fdffff           CALL 0x00401210
00401438  83c408               ADD ESP,0x8
0040143b  a3d88b4100           MOV [0x00418bd8],EAX
00401440  689c704000           PUSH 0x40709c
00401445  e8c6fcffff           CALL 0x00401110
0040144a  83c404               ADD ESP,0x4
0040144d  6894704000           PUSH 0x407094
00401452  688c704000           PUSH 0x40708c
00401457  e8b4fdffff           CALL 0x00401210
0040145c  83c408               ADD ESP,0x8
0040145f  a348704000           MOV [0x00407048],EAX
00401464  6888704000           PUSH 0x407088
00401469  6880704000           PUSH 0x407080
0040146e  e89dfdffff           CALL 0x00401210
00401473  83c408               ADD ESP,0x8
00401476  a350704000           MOV [0x00407050],EAX
0040147b  6878704000           PUSH 0x407078
00401480  686c704000           PUSH 0x40706c
00401485  e886fdffff           CALL 0x00401210
0040148a  83c408               ADD ESP,0x8
0040148d  a354704000           MOV [0x00407054],EAX
00401492  6864704000           PUSH 0x407064
00401497  685c704000           PUSH 0x40705c
0040149c  e86ffdffff           CALL 0x00401210
004014a1  83c408               ADD ESP,0x8
004014a4  a3dc8b4100           MOV [0x00418bdc],EAX
004014a9  e982fdffff           JMP 0x00401230
; undefined 2 bytes at 004014ae

; ==== FUNCTION FUN_004014b0 entry=004014b0 sig=undefined __stdcall FUN_004014b0(void)
004014b0  a1cc8b4100           MOV EAX,[0x00418bcc]
004014b5  81ec00020000         SUB ESP,0x200
004014bb  56                   PUSH ESI
004014bc  8b350c614000         MOV ESI,dword ptr [0x0040610c]
004014c2  6803040000           PUSH 0x403
004014c7  50                   PUSH EAX
004014c8  ffd6                 CALL ESI
004014ca  8b0dcc8b4100         MOV ECX,dword ptr [0x00418bcc]
004014d0  48                   DEC EAX
004014d1  f7d8                 NEG EAX
004014d3  1bc0                 SBB EAX,EAX
004014d5  6801040000           PUSH 0x401
004014da  40                   INC EAX
004014db  51                   PUSH ECX
004014dc  a3d48b4100           MOV [0x00418bd4],EAX
004014e1  ffd6                 CALL ESI
004014e3  8b15cc8b4100         MOV EDX,dword ptr [0x00418bcc]
004014e9  48                   DEC EAX
004014ea  f7d8                 NEG EAX
004014ec  1bc0                 SBB EAX,EAX
004014ee  6800040000           PUSH 0x400
004014f3  40                   INC EAX
004014f4  52                   PUSH EDX
004014f5  a344704000           MOV [0x00407044],EAX
004014fa  ffd6                 CALL ESI
004014fc  48                   DEC EAX
004014fd  6809040000           PUSH 0x409
00401502  f7d8                 NEG EAX
00401504  1bc0                 SBB EAX,EAX
00401506  40                   INC EAX
00401507  a348704000           MOV [0x00407048],EAX
0040150c  a1cc8b4100           MOV EAX,[0x00418bcc]
00401511  50                   PUSH EAX
00401512  ffd6                 CALL ESI
00401514  8b0dcc8b4100         MOV ECX,dword ptr [0x00418bcc]
0040151a  48                   DEC EAX
0040151b  f7d8                 NEG EAX
0040151d  1bc0                 SBB EAX,EAX
0040151f  680a040000           PUSH 0x40a
00401524  40                   INC EAX
00401525  51                   PUSH ECX
00401526  a34c704000           MOV [0x0040704c],EAX
0040152b  ffd6                 CALL ESI
0040152d  8b15cc8b4100         MOV EDX,dword ptr [0x00418bcc]
00401533  48                   DEC EAX
00401534  f7d8                 NEG EAX
00401536  1bc0                 SBB EAX,EAX
00401538  680b040000           PUSH 0x40b
0040153d  f7d8                 NEG EAX
0040153f  52                   PUSH EDX
00401540  a350704000           MOV [0x00407050],EAX
00401545  ffd6                 CALL ESI
00401547  48                   DEC EAX
00401548  680c040000           PUSH 0x40c
0040154d  f7d8                 NEG EAX
0040154f  1bc0                 SBB EAX,EAX
00401551  40                   INC EAX
00401552  a354704000           MOV [0x00407054],EAX
00401557  a1cc8b4100           MOV EAX,[0x00418bcc]
0040155c  50                   PUSH EAX
0040155d  ffd6                 CALL ESI
0040155f  8b0dcc8b4100         MOV ECX,dword ptr [0x00418bcc]
00401565  48                   DEC EAX
00401566  f7d8                 NEG EAX
00401568  1bc0                 SBB EAX,EAX
0040156a  680d040000           PUSH 0x40d
0040156f  40                   INC EAX
00401570  51                   PUSH ECX
00401571  a358704000           MOV [0x00407058],EAX
00401576  ffd6                 CALL ESI
00401578  8b15cc8b4100         MOV EDX,dword ptr [0x00418bcc]
0040157e  48                   DEC EAX
0040157f  f7d8                 NEG EAX
00401581  1bc0                 SBB EAX,EAX
00401583  6a00                 PUSH 0x0
00401585  6a00                 PUSH 0x0
00401587  40                   INC EAX
00401588  6847010000           PUSH 0x147
0040158d  680f040000           PUSH 0x40f
00401592  a3d88b4100           MOV [0x00418bd8],EAX
00401597  52                   PUSH EDX
00401598  ff15cc604000         CALL dword ptr [0x004060cc]
0040159e  50                   PUSH EAX
0040159f  ff15c8604000         CALL dword ptr [0x004060c8]
004015a5  68e0704000           PUSH 0x4070e0
004015aa  a3dc8b4100           MOV [0x00418bdc],EAX
004015af  e85cfbffff           CALL 0x00401110
004015b4  a1d48b4100           MOV EAX,[0x00418bd4]
004015b9  83c404               ADD ESP,0x4
004015bc  50                   PUSH EAX
004015bd  68d0704000           PUSH 0x4070d0
004015c2  68c8704000           PUSH 0x4070c8
004015c7  e804fcffff           CALL 0x004011d0
004015cc  8b0d44704000         MOV ECX,dword ptr [0x00407044]
004015d2  83c40c               ADD ESP,0xc
004015d5  51                   PUSH ECX
004015d6  68bc704000           PUSH 0x4070bc
004015db  68c8704000           PUSH 0x4070c8
004015e0  e8ebfbffff           CALL 0x004011d0
004015e5  8b154c704000         MOV EDX,dword ptr [0x0040704c]
004015eb  83c40c               ADD ESP,0xc
004015ee  52                   PUSH EDX
004015ef  68b4704000           PUSH 0x4070b4
004015f4  68c8704000           PUSH 0x4070c8
004015f9  e8d2fbffff           CALL 0x004011d0
004015fe  a158704000           MOV EAX,[0x00407058]
00401603  83c40c               ADD ESP,0xc
00401606  50                   PUSH EAX
00401607  68b0704000           PUSH 0x4070b0
0040160c  68c8704000           PUSH 0x4070c8
00401611  e8bafbffff           CALL 0x004011d0
00401616  8b0dd88b4100         MOV ECX,dword ptr [0x00418bd8]
0040161c  83c40c               ADD ESP,0xc
0040161f  51                   PUSH ECX
00401620  68a8704000           PUSH 0x4070a8
00401625  68c8704000           PUSH 0x4070c8
0040162a  e8a1fbffff           CALL 0x004011d0
0040162f  83c40c               ADD ESP,0xc
00401632  689c704000           PUSH 0x40709c
00401637  e8d4faffff           CALL 0x00401110
0040163c  8b1548704000         MOV EDX,dword ptr [0x00407048]
00401642  83c404               ADD ESP,0x4
00401645  52                   PUSH EDX
00401646  6894704000           PUSH 0x407094
0040164b  688c704000           PUSH 0x40708c
00401650  e87bfbffff           CALL 0x004011d0
00401655  a150704000           MOV EAX,[0x00407050]
0040165a  83c40c               ADD ESP,0xc
0040165d  50                   PUSH EAX
0040165e  6888704000           PUSH 0x407088
00401663  6880704000           PUSH 0x407080
00401668  e863fbffff           CALL 0x004011d0
0040166d  8b0d54704000         MOV ECX,dword ptr [0x00407054]
00401673  83c40c               ADD ESP,0xc
00401676  51                   PUSH ECX
00401677  6878704000           PUSH 0x407078
0040167c  686c704000           PUSH 0x40706c
00401681  e84afbffff           CALL 0x004011d0
00401686  8b15dc8b4100         MOV EDX,dword ptr [0x00418bdc]
0040168c  83c40c               ADD ESP,0xc
0040168f  52                   PUSH EDX
00401690  6864704000           PUSH 0x407064
00401695  685c704000           PUSH 0x40705c
0040169a  e831fbffff           CALL 0x004011d0
0040169f  a1dc8b4100           MOV EAX,[0x00418bdc]
004016a4  83c40c               ADD ESP,0xc
004016a7  8d0c40               LEA ECX,[EAX + EAX*0x2]
004016aa  8d1488               LEA EDX,[EAX + ECX*0x4]
004016ad  c1e205               SHL EDX,0x5
004016b0  81c2089a4000         ADD EDX,0x409a08
004016b6  52                   PUSH EDX
004016b7  6818714000           PUSH 0x407118
004016bc  685c704000           PUSH 0x40705c
004016c1  e8eafaffff           CALL 0x004011b0
004016c6  a1dc8b4100           MOV EAX,[0x00418bdc]
004016cb  83c40c               ADD ESP,0xc
004016ce  8d0c40               LEA ECX,[EAX + EAX*0x2]
004016d1  8d0488               LEA EAX,[EAX + ECX*0x4]
004016d4  c1e005               SHL EAX,0x5
004016d7  33d2                 XOR EDX,EDX
004016d9  8a90079a4000         MOV DL,byte ptr [EAX + 0x409a07]
004016df  52                   PUSH EDX
004016e0  33c9                 XOR ECX,ECX
004016e2  33d2                 XOR EDX,EDX
004016e4  8a88069a4000         MOV CL,byte ptr [EAX + 0x409a06]
004016ea  8a90059a4000         MOV DL,byte ptr [EAX + 0x409a05]
004016f0  51                   PUSH ECX
004016f1  33c9                 XOR ECX,ECX
004016f3  8a88049a4000         MOV CL,byte ptr [EAX + 0x409a04]
004016f9  52                   PUSH EDX
004016fa  33d2                 XOR EDX,EDX
004016fc  51                   PUSH ECX
004016fd  8a90039a4000         MOV DL,byte ptr [EAX + 0x409a03]
00401703  33c9                 XOR ECX,ECX
00401705  8a88029a4000         MOV CL,byte ptr [EAX + 0x409a02]
0040170b  52                   PUSH EDX
0040170c  33d2                 XOR EDX,EDX
0040170e  51                   PUSH ECX
0040170f  8a90019a4000         MOV DL,byte ptr [EAX + 0x409a01]
00401715  33c9                 XOR ECX,ECX
00401717  8a88009a4000         MOV CL,byte ptr [EAX + 0x409a00]
0040171d  52                   PUSH EDX
0040171e  33d2                 XOR EDX,EDX
00401720  51                   PUSH ECX
00401721  668b90fe994000       MOV DX,word ptr [EAX + 0x4099fe]
00401728  33c9                 XOR ECX,ECX
0040172a  668b88fc994000       MOV CX,word ptr [EAX + 0x4099fc]
00401731  52                   PUSH EDX
00401732  8b90f8994000         MOV EDX,dword ptr [EAX + 0x4099f8]
00401738  51                   PUSH ECX
00401739  52                   PUSH EDX
0040173a  8d442430             LEA EAX,[ESP + 0x30]
0040173e  68f4704000           PUSH 0x4070f4
00401743  50                   PUSH EAX
00401744  e857040000           CALL 0x00401ba0
00401749  83c434               ADD ESP,0x34
0040174c  8d4c2404             LEA ECX,[ESP + 0x4]
00401750  51                   PUSH ECX
00401751  68ec704000           PUSH 0x4070ec
00401756  685c704000           PUSH 0x40705c
0040175b  e850faffff           CALL 0x004011b0
00401760  83c40c               ADD ESP,0xc
00401763  5e                   POP ESI
00401764  81c400020000         ADD ESP,0x200
0040176a  c3                   RET
; undefined 5 bytes at 0040176b

; ==== FUNCTION FUN_00401770 entry=00401770 sig=undefined __stdcall FUN_00401770(void)
00401770  e81bf9ffff           CALL 0x00401090
00401775  e846fcffff           CALL 0x004013c0
0040177a  e9b1faffff           JMP 0x00401230
; undefined 1 bytes at 0040177f

; ==== FUNCTION FUN_00401780 entry=00401780 sig=undefined __stdcall FUN_00401780(void)
00401780  c3                   RET
; undefined 15 bytes at 00401781

; ==== FUNCTION FUN_00401790 entry=00401790 sig=undefined4 __stdcall FUN_00401790(HINSTANCE param_1, int param_2, undefined4 param_3, int param_4)
00401790  8b442408             MOV EAX,dword ptr [ESP + 0x8]
00401794  83ec4c               SUB ESP,0x4c
00401797  85c0                 TEST EAX,EAX
00401799  53                   PUSH EBX
0040179a  56                   PUSH ESI
0040179b  8b742458             MOV ESI,dword ptr [ESP + 0x58]
0040179f  57                   PUSH EDI
004017a0  8935d08b4100         MOV dword ptr [0x00418bd0],ESI
004017a6  0f859d000000         JNZ 0x00401849
004017ac  68007f0000           PUSH 0x7f00
004017b1  6a00                 PUSH 0x0
004017b3  c744243030000000     MOV dword ptr [ESP + 0x30],0x30
004017bb  c744245858714000     MOV dword ptr [ESP + 0x58],0x407158
004017c3  c744243403000000     MOV dword ptr [ESP + 0x34],0x3
004017cb  89742444             MOV dword ptr [ESP + 0x44],ESI
004017cf  c7442438d0184000     MOV dword ptr [ESP + 0x38],0x4018d0
004017d7  ff15e8604000         CALL dword ptr [0x004060e8]
004017dd  6a71                 PUSH 0x71
004017df  56                   PUSH ESI
004017e0  8944244c             MOV dword ptr [ESP + 0x4c],EAX
004017e4  ff15ec604000         CALL dword ptr [0x004060ec]
004017ea  6a01                 PUSH 0x1
004017ec  c744245000000000     MOV dword ptr [ESP + 0x50],0x0
004017f4  89442444             MOV dword ptr [ESP + 0x44],EAX
004017f8  ff1508604000         CALL dword ptr [0x00406008]
004017fe  c744243400000000     MOV dword ptr [ESP + 0x34],0x0
00401806  c74424381e000000     MOV dword ptr [ESP + 0x38],0x1e
0040180e  89442448             MOV dword ptr [ESP + 0x48],EAX
00401812  8d442428             LEA EAX,[ESP + 0x28]
00401816  50                   PUSH EAX
00401817  c744245800000000     MOV dword ptr [ESP + 0x58],0x0
0040181f  ff15f0604000         CALL dword ptr [0x004060f0]
00401825  6685c0               TEST AX,AX
00401828  751f                 JNZ 0x00401849
0040182a  6a30                 PUSH 0x30
0040182c  6844714000           PUSH 0x407144
00401831  6820714000           PUSH 0x407120
00401836  6a00                 PUSH 0x0
00401838  ff15f4604000         CALL dword ptr [0x004060f4]
0040183e  33c0                 XOR EAX,EAX
00401840  5f                   POP EDI
00401841  5e                   POP ESI
00401842  5b                   POP EBX
00401843  83c44c               ADD ESP,0x4c
00401846  c21000               RET 0x10
00401849  6a00                 PUSH 0x0
0040184b  6a00                 PUSH 0x0
0040184d  6a00                 PUSH 0x0
0040184f  6a65                 PUSH 0x65
00401851  56                   PUSH ESI
00401852  ff15f8604000         CALL dword ptr [0x004060f8]
00401858  a3cc8b4100           MOV [0x00418bcc],EAX
0040185d  e80effffff           CALL 0x00401770
00401862  8b4c2468             MOV ECX,dword ptr [ESP + 0x68]
00401866  8b15cc8b4100         MOV EDX,dword ptr [0x00418bcc]
0040186c  51                   PUSH ECX
0040186d  52                   PUSH EDX
0040186e  ff15fc604000         CALL dword ptr [0x004060fc]
00401874  8b3500614000         MOV ESI,dword ptr [0x00406100]
0040187a  8b3d04614000         MOV EDI,dword ptr [0x00406104]
00401880  8b1d08614000         MOV EBX,dword ptr [0x00406108]
00401886  6a01                 PUSH 0x1
00401888  6a00                 PUSH 0x0
0040188a  6a00                 PUSH 0x0
0040188c  8d442418             LEA EAX,[ESP + 0x18]
00401890  6a00                 PUSH 0x0
00401892  50                   PUSH EAX
00401893  ffd6                 CALL ESI
00401895  85c0                 TEST EAX,EAX
00401897  74ed                 JZ 0x00401886
00401899  837c241012           CMP dword ptr [ESP + 0x10],0x12
0040189e  7410                 JZ 0x004018b0
004018a0  8d4c240c             LEA ECX,[ESP + 0xc]
004018a4  51                   PUSH ECX
004018a5  ffd7                 CALL EDI
004018a7  8d54240c             LEA EDX,[ESP + 0xc]
004018ab  52                   PUSH EDX
004018ac  ffd3                 CALL EBX
004018ae  ebd6                 JMP 0x00401886
004018b0  e8cbfeffff           CALL 0x00401780
004018b5  8b442414             MOV EAX,dword ptr [ESP + 0x14]
004018b9  5f                   POP EDI
004018ba  5e                   POP ESI
004018bb  5b                   POP EBX
004018bc  83c44c               ADD ESP,0x4c
004018bf  c21000               RET 0x10
; undefined 14 bytes at 004018c2

; ==== FUNCTION FUN_004018d0 entry=004018d0 sig=LRESULT __stdcall FUN_004018d0(HWND param_1, uint param_2, uint param_3, LPARAM param_4)
004018d0  8b442408             MOV EAX,dword ptr [ESP + 0x8]
004018d4  83ec10               SUB ESP,0x10
004018d7  83f810               CMP EAX,0x10
004018da  774c                 JA 0x00401928
004018dc  7437                 JZ 0x00401915
004018de  8d48ff               LEA ECX,[EAX + -0x1]
004018e1  83f904               CMP ECX,0x4
004018e4  7754                 JA 0x0040193a
switchD_004018e6::switchD:
004018e6  ff248df4194000       JMP dword ptr [ECX*0x4 + 0x4019f4]
switchD_004018e6::caseD_3:
004018ed  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
004018f1  8d442400             LEA EAX,[ESP]
004018f5  50                   PUSH EAX
004018f6  51                   PUSH ECX
004018f7  ff15d4604000         CALL dword ptr [0x004060d4]
004018fd  33c0                 XOR EAX,EAX
004018ff  83c410               ADD ESP,0x10
00401902  c21000               RET 0x10
switchD_004018e6::caseD_2:
00401905  6a00                 PUSH 0x0
00401907  ff15d8604000         CALL dword ptr [0x004060d8]
0040190d  33c0                 XOR EAX,EAX
0040190f  83c410               ADD ESP,0x10
00401912  c21000               RET 0x10
00401915  8b542414             MOV EDX,dword ptr [ESP + 0x14]
00401919  52                   PUSH EDX
0040191a  ff15dc604000         CALL dword ptr [0x004060dc]
00401920  33c0                 XOR EAX,EAX
00401922  83c410               ADD ESP,0x10
00401925  c21000               RET 0x10
00401928  3d11010000           CMP EAX,0x111
0040192d  7427                 JZ 0x00401956
0040192f  3d01020000           CMP EAX,0x201
00401934  0f84af000000         JZ 0x004019e9
switchD_004018e6::caseD_4:
0040193a  8b4c2420             MOV ECX,dword ptr [ESP + 0x20]
0040193e  8b54241c             MOV EDX,dword ptr [ESP + 0x1c]
00401942  51                   PUSH ECX
00401943  52                   PUSH EDX
00401944  50                   PUSH EAX
00401945  8b442420             MOV EAX,dword ptr [ESP + 0x20]
00401949  50                   PUSH EAX
0040194a  ff15e0604000         CALL dword ptr [0x004060e0]
00401950  83c410               ADD ESP,0x10
00401953  c21000               RET 0x10
00401956  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
0040195a  25ffff0000           AND EAX,0xffff
0040195f  2df6030000           SUB EAX,0x3f6
00401964  746d                 JZ 0x004019d3
00401966  48                   DEC EAX
00401967  7451                 JZ 0x004019ba
00401969  48                   DEC EAX
0040196a  757d                 JNZ 0x004019e9
0040196c  b801000000           MOV EAX,0x1
00401971  c705d48b410000000000 MOV dword ptr [0x00418bd4],0x0
0040197b  a344704000           MOV [0x00407044],EAX
00401980  a348704000           MOV [0x00407048],EAX
00401985  a34c704000           MOV [0x0040704c],EAX
0040198a  a354704000           MOV [0x00407054],EAX
0040198f  a350704000           MOV [0x00407050],EAX
00401994  a358704000           MOV [0x00407058],EAX
00401999  c705d88b410000000000 MOV dword ptr [0x00418bd8],0x0
004019a3  e888f8ffff           CALL 0x00401230
004019a8  c705dc8b410000000000 MOV dword ptr [0x00418bdc],0x0
004019b2  33c0                 XOR EAX,EAX
004019b4  83c410               ADD ESP,0x10
004019b7  c21000               RET 0x10
004019ba  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
004019be  6a00                 PUSH 0x0
004019c0  6a00                 PUSH 0x0
004019c2  6a10                 PUSH 0x10
004019c4  51                   PUSH ECX
004019c5  ff15e4604000         CALL dword ptr [0x004060e4]
004019cb  33c0                 XOR EAX,EAX
004019cd  83c410               ADD ESP,0x10
004019d0  c21000               RET 0x10
004019d3  e8d8faffff           CALL 0x004014b0
004019d8  8b542414             MOV EDX,dword ptr [ESP + 0x14]
004019dc  6a00                 PUSH 0x0
004019de  6a00                 PUSH 0x0
004019e0  6a10                 PUSH 0x10
004019e2  52                   PUSH EDX
004019e3  ff15e4604000         CALL dword ptr [0x004060e4]
switchD_004018e6::caseD_1:
004019e9  33c0                 XOR EAX,EAX
004019eb  83c410               ADD ESP,0x10
004019ee  c21000               RET 0x10

; ==== FUNCTION FUN_004019f1 entry=004019f1 sig=undefined __stdcall FUN_004019f1(void)
004019f1  8d4900               LEA ECX,[ECX]
switchD_004018e6::switchdataD_004019f4:
004019f4  addr 004019e9
004019f8  addr 00401905
004019fc  addr 004018ed
00401a00  addr 0040193a
00401a04  addr 004019e9
; undefined 8 bytes at 00401a08

; ==== FUNCTION DDRAW.DLL::DirectDrawEnumerateA entry=00401a10 sig=undefined DirectDrawEnumerateA(void)
00401a10  ff2500604000         JMP dword ptr [0x00406000]
; undefined 10 bytes at 00401a16

; ==== FUNCTION _strncpy entry=00401a20 sig=char * __cdecl _strncpy(char * _Dest, char * _Source, size_t _Count)
00401a20  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
00401a24  57                   PUSH EDI
00401a25  85c9                 TEST ECX,ECX
00401a27  747a                 JZ 0x00401aa3
00401a29  56                   PUSH ESI
00401a2a  53                   PUSH EBX
00401a2b  8bd9                 MOV EBX,ECX
00401a2d  8b742414             MOV ESI,dword ptr [ESP + 0x14]
00401a31  f7c603000000         TEST ESI,0x3
00401a37  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
00401a3b  7507                 JNZ 0x00401a44
00401a3d  c1e902               SHR ECX,0x2
00401a40  756f                 JNZ 0x00401ab1
00401a42  eb21                 JMP 0x00401a65
00401a44  8a06                 MOV AL,byte ptr [ESI]
00401a46  46                   INC ESI
00401a47  8807                 MOV byte ptr [EDI],AL
00401a49  47                   INC EDI
00401a4a  49                   DEC ECX
00401a4b  7425                 JZ 0x00401a72
00401a4d  84c0                 TEST AL,AL
00401a4f  7429                 JZ 0x00401a7a
00401a51  f7c603000000         TEST ESI,0x3
00401a57  75eb                 JNZ 0x00401a44
00401a59  8bd9                 MOV EBX,ECX
00401a5b  c1e902               SHR ECX,0x2
00401a5e  7551                 JNZ 0x00401ab1
00401a60  83e303               AND EBX,0x3
00401a63  740d                 JZ 0x00401a72
00401a65  8a06                 MOV AL,byte ptr [ESI]
00401a67  46                   INC ESI
00401a68  8807                 MOV byte ptr [EDI],AL
00401a6a  47                   INC EDI
00401a6b  84c0                 TEST AL,AL
00401a6d  742f                 JZ 0x00401a9e
00401a6f  4b                   DEC EBX
00401a70  75f3                 JNZ 0x00401a65
00401a72  8b442410             MOV EAX,dword ptr [ESP + 0x10]
00401a76  5b                   POP EBX
00401a77  5e                   POP ESI
00401a78  5f                   POP EDI
00401a79  c3                   RET
00401a7a  f7c703000000         TEST EDI,0x3
00401a80  7412                 JZ 0x00401a94
00401a82  8807                 MOV byte ptr [EDI],AL
00401a84  47                   INC EDI
00401a85  49                   DEC ECX
00401a86  0f848a000000         JZ 0x00401b16
00401a8c  f7c703000000         TEST EDI,0x3
00401a92  75ee                 JNZ 0x00401a82
00401a94  8bd9                 MOV EBX,ECX
00401a96  c1e902               SHR ECX,0x2
00401a99  756c                 JNZ 0x00401b07
00401a9b  8807                 MOV byte ptr [EDI],AL
00401a9d  47                   INC EDI
00401a9e  4b                   DEC EBX
00401a9f  75fa                 JNZ 0x00401a9b
00401aa1  5b                   POP EBX
00401aa2  5e                   POP ESI
00401aa3  8b442408             MOV EAX,dword ptr [ESP + 0x8]
00401aa7  5f                   POP EDI
00401aa8  c3                   RET
00401aa9  8917                 MOV dword ptr [EDI],EDX
00401aab  83c704               ADD EDI,0x4
00401aae  49                   DEC ECX
00401aaf  74af                 JZ 0x00401a60
00401ab1  bafffefe7e           MOV EDX,0x7efefeff
00401ab6  8b06                 MOV EAX,dword ptr [ESI]
00401ab8  03d0                 ADD EDX,EAX
00401aba  83f0ff               XOR EAX,0xffffffff
00401abd  33c2                 XOR EAX,EDX
00401abf  8b16                 MOV EDX,dword ptr [ESI]
00401ac1  83c604               ADD ESI,0x4
00401ac4  a900010181           TEST EAX,0x81010100
00401ac9  74de                 JZ 0x00401aa9
00401acb  84d2                 TEST DL,DL
00401acd  742c                 JZ 0x00401afb
00401acf  84f6                 TEST DH,DH
00401ad1  741e                 JZ 0x00401af1
00401ad3  f7c20000ff00         TEST EDX,0xff0000
00401ad9  740c                 JZ 0x00401ae7
00401adb  f7c2000000ff         TEST EDX,0xff000000
00401ae1  75c6                 JNZ 0x00401aa9
00401ae3  8917                 MOV dword ptr [EDI],EDX
00401ae5  eb18                 JMP 0x00401aff
00401ae7  81e2ffff0000         AND EDX,0xffff
00401aed  8917                 MOV dword ptr [EDI],EDX
00401aef  eb0e                 JMP 0x00401aff
00401af1  81e2ff000000         AND EDX,0xff
00401af7  8917                 MOV dword ptr [EDI],EDX
00401af9  eb04                 JMP 0x00401aff
00401afb  33d2                 XOR EDX,EDX
00401afd  8917                 MOV dword ptr [EDI],EDX
00401aff  83c704               ADD EDI,0x4
00401b02  33c0                 XOR EAX,EAX
00401b04  49                   DEC ECX
00401b05  740a                 JZ 0x00401b11
00401b07  33c0                 XOR EAX,EAX
00401b09  8907                 MOV dword ptr [EDI],EAX
00401b0b  83c704               ADD EDI,0x4
00401b0e  49                   DEC ECX
00401b0f  75f8                 JNZ 0x00401b09
00401b11  83e303               AND EBX,0x3
00401b14  7585                 JNZ 0x00401a9b
00401b16  8b442410             MOV EAX,dword ptr [ESP + 0x10]
00401b1a  5b                   POP EBX
00401b1b  5e                   POP ESI
00401b1c  5f                   POP EDI
00401b1d  c3                   RET
; undefined 2 bytes at 00401b1e

; ==== FUNCTION FUN_00401b20 entry=00401b20 sig=uint * __cdecl FUN_00401b20(uint * param_1, char * param_2)
00401b20  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
00401b24  57                   PUSH EDI
00401b25  53                   PUSH EBX
00401b26  56                   PUSH ESI
00401b27  8a11                 MOV DL,byte ptr [ECX]
00401b29  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
00401b2d  84d2                 TEST DL,DL
00401b2f  7469                 JZ 0x00401b9a
00401b31  8a7101               MOV DH,byte ptr [ECX + 0x1]
00401b34  84f6                 TEST DH,DH
00401b36  744f                 JZ 0x00401b87
00401b38  8bf7                 MOV ESI,EDI
00401b3a  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
00401b3e  8a07                 MOV AL,byte ptr [EDI]
00401b40  46                   INC ESI
00401b41  38d0                 CMP AL,DL
00401b43  7415                 JZ 0x00401b5a
00401b45  84c0                 TEST AL,AL
00401b47  740b                 JZ 0x00401b54
00401b49  8a06                 MOV AL,byte ptr [ESI]
00401b4b  46                   INC ESI
00401b4c  38d0                 CMP AL,DL
00401b4e  740a                 JZ 0x00401b5a
00401b50  84c0                 TEST AL,AL
00401b52  75f5                 JNZ 0x00401b49
00401b54  5e                   POP ESI
00401b55  5b                   POP EBX
00401b56  5f                   POP EDI
00401b57  33c0                 XOR EAX,EAX
00401b59  c3                   RET
00401b5a  8a06                 MOV AL,byte ptr [ESI]
00401b5c  46                   INC ESI
00401b5d  38f0                 CMP AL,DH
00401b5f  75eb                 JNZ 0x00401b4c
00401b61  8d7eff               LEA EDI,[ESI + -0x1]
00401b64  8a6102               MOV AH,byte ptr [ECX + 0x2]
00401b67  84e4                 TEST AH,AH
00401b69  7428                 JZ 0x00401b93
00401b6b  8a06                 MOV AL,byte ptr [ESI]
00401b6d  83c602               ADD ESI,0x2
00401b70  38e0                 CMP AL,AH
00401b72  75c4                 JNZ 0x00401b38
00401b74  8a4103               MOV AL,byte ptr [ECX + 0x3]
00401b77  84c0                 TEST AL,AL
00401b79  7418                 JZ 0x00401b93
00401b7b  8a66ff               MOV AH,byte ptr [ESI + -0x1]
00401b7e  83c102               ADD ECX,0x2
00401b81  38e0                 CMP AL,AH
00401b83  74df                 JZ 0x00401b64
00401b85  ebb1                 JMP 0x00401b38
00401b87  33c0                 XOR EAX,EAX
00401b89  5e                   POP ESI
00401b8a  5b                   POP EBX
00401b8b  5f                   POP EDI
00401b8c  8ac2                 MOV AL,DL
00401b8e  e993020000           JMP 0x00401e26
00401b93  8d47ff               LEA EAX,[EDI + -0x1]
00401b96  5e                   POP ESI
00401b97  5b                   POP EBX
00401b98  5f                   POP EDI
00401b99  c3                   RET
00401b9a  8bc7                 MOV EAX,EDI
00401b9c  5e                   POP ESI
00401b9d  5b                   POP EBX
00401b9e  5f                   POP EDI
00401b9f  c3                   RET

; ==== FUNCTION FUN_00401ba0 entry=00401ba0 sig=int __cdecl FUN_00401ba0(undefined1 * param_1, char * param_2)
00401ba0  83ec20               SUB ESP,0x20
00401ba3  8b442424             MOV EAX,dword ptr [ESP + 0x24]
00401ba7  8b4c2428             MOV ECX,dword ptr [ESP + 0x28]
00401bab  89442408             MOV dword ptr [ESP + 0x8],EAX
00401baf  89442400             MOV dword ptr [ESP],EAX
00401bb3  8d44242c             LEA EAX,[ESP + 0x2c]
00401bb7  56                   PUSH ESI
00401bb8  50                   PUSH EAX
00401bb9  8d542408             LEA EDX,[ESP + 0x8]
00401bbd  51                   PUSH ECX
00401bbe  52                   PUSH EDX
00401bbf  c744241c42000000     MOV dword ptr [ESP + 0x1c],0x42
00401bc7  c7442414ffffff7f     MOV dword ptr [ESP + 0x14],0x7fffffff
00401bcf  e87c040000           CALL 0x00402050
00401bd4  8bf0                 MOV ESI,EAX
00401bd6  8b442414             MOV EAX,dword ptr [ESP + 0x14]
00401bda  83c40c               ADD ESP,0xc
00401bdd  48                   DEC EAX
00401bde  89442408             MOV dword ptr [ESP + 0x8],EAX
00401be2  780e                 JS 0x00401bf2
00401be4  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00401be8  c60000               MOV byte ptr [EAX],0x0
00401beb  8bc6                 MOV EAX,ESI
00401bed  5e                   POP ESI
00401bee  83c420               ADD ESP,0x20
00401bf1  c3                   RET
00401bf2  8d4c2404             LEA ECX,[ESP + 0x4]
00401bf6  51                   PUSH ECX
00401bf7  6a00                 PUSH 0x0
00401bf9  e822030000           CALL 0x00401f20
00401bfe  83c408               ADD ESP,0x8
00401c01  8bc6                 MOV EAX,ESI
00401c03  5e                   POP ESI
00401c04  83c420               ADD ESP,0x20
00401c07  c3                   RET
; undefined 8 bytes at 00401c08

; ==== FUNCTION entry entry=00401c10 sig=undefined __stdcall entry(void)
00401c10  55                   PUSH EBP
00401c11  8bec                 MOV EBP,ESP
00401c13  6aff                 PUSH -0x1
00401c15  6818614000           PUSH 0x406118
00401c1a  68683b4000           PUSH 0x403b68
00401c1f  64a100000000         MOV EAX,FS:[0x0]
00401c25  50                   PUSH EAX
00401c26  64892500000000       MOV dword ptr FS:[0x0],ESP
00401c2d  83c4a8               ADD ESP,-0x58
00401c30  53                   PUSH EBX
00401c31  56                   PUSH ESI
00401c32  57                   PUSH EDI
00401c33  8965e8               MOV dword ptr [EBP + -0x18],ESP
00401c36  ff1574604000         CALL dword ptr [0x00406074]
00401c3c  33d2                 XOR EDX,EDX
00401c3e  8ad4                 MOV DL,AH
00401c40  8915048c4100         MOV dword ptr [0x00418c04],EDX
00401c46  8bc8                 MOV ECX,EAX
00401c48  81e1ff000000         AND ECX,0xff
00401c4e  890d008c4100         MOV dword ptr [0x00418c00],ECX
00401c54  c1e108               SHL ECX,0x8
00401c57  03ca                 ADD ECX,EDX
00401c59  890dfc8b4100         MOV dword ptr [0x00418bfc],ECX
00401c5f  c1e810               SHR EAX,0x10
00401c62  a3f88b4100           MOV [0x00418bf8],EAX
00401c67  e8c41d0000           CALL 0x00403a30
00401c6c  85c0                 TEST EAX,EAX
00401c6e  750a                 JNZ 0x00401c7a
00401c70  6a1c                 PUSH 0x1c
00401c72  e869010000           CALL 0x00401de0
00401c77  83c404               ADD ESP,0x4
00401c7a  c745fc00000000       MOV dword ptr [EBP + -0x4],0x0
00401c81  e8aa1b0000           CALL 0x00403830
00401c86  e8951b0000           CALL 0x00403820
00401c8b  ff1570604000         CALL dword ptr [0x00406070]
00401c91  a3f4a04100           MOV [0x0041a0f4],EAX
00401c96  e845150000           CALL 0x004031e0
00401c9b  a3e08b4100           MOV [0x00418be0],EAX
00401ca0  85c0                 TEST EAX,EAX
00401ca2  7409                 JZ 0x00401cad
00401ca4  a1f4a04100           MOV EAX,[0x0041a0f4]
00401ca9  85c0                 TEST EAX,EAX
00401cab  750a                 JNZ 0x00401cb7
00401cad  6aff                 PUSH -0x1
00401caf  e88c0e0000           CALL 0x00402b40
00401cb4  83c404               ADD ESP,0x4
00401cb7  e874120000           CALL 0x00402f30
00401cbc  e87f110000           CALL 0x00402e40
00401cc1  e84a0e0000           CALL 0x00402b10
00401cc6  8b35f4a04100         MOV ESI,dword ptr [0x0041a0f4]
00401ccc  89759c               MOV dword ptr [EBP + -0x64],ESI
00401ccf  803e22               CMP byte ptr [ESI],0x22
00401cd2  0f85be000000         JNZ 0x00401d96
00401cd8  46                   INC ESI
00401cd9  89759c               MOV dword ptr [EBP + -0x64],ESI
00401cdc  8a06                 MOV AL,byte ptr [ESI]
00401cde  3c22                 CMP AL,0x22
00401ce0  741c                 JZ 0x00401cfe
00401ce2  84c0                 TEST AL,AL
00401ce4  7418                 JZ 0x00401cfe
00401ce6  25ff000000           AND EAX,0xff
00401ceb  50                   PUSH EAX
00401cec  e8ef100000           CALL 0x00402de0
00401cf1  83c404               ADD ESP,0x4
00401cf4  85c0                 TEST EAX,EAX
00401cf6  74e0                 JZ 0x00401cd8
00401cf8  46                   INC ESI
00401cf9  89759c               MOV dword ptr [EBP + -0x64],ESI
00401cfc  ebda                 JMP 0x00401cd8
00401cfe  803e22               CMP byte ptr [ESI],0x22
00401d01  7504                 JNZ 0x00401d07
00401d03  46                   INC ESI
00401d04  89759c               MOV dword ptr [EBP + -0x64],ESI
00401d07  8a06                 MOV AL,byte ptr [ESI]
00401d09  84c0                 TEST AL,AL
00401d0b  740a                 JZ 0x00401d17
00401d0d  3c20                 CMP AL,0x20
00401d0f  7706                 JA 0x00401d17
00401d11  46                   INC ESI
00401d12  89759c               MOV dword ptr [EBP + -0x64],ESI
00401d15  ebf0                 JMP 0x00401d07
00401d17  c745d000000000       MOV dword ptr [EBP + -0x30],0x0
00401d1e  8d45a4               LEA EAX,[EBP + -0x5c]
00401d21  50                   PUSH EAX
00401d22  ff156c604000         CALL dword ptr [0x0040606c]
00401d28  f645d001             TEST byte ptr [EBP + -0x30],0x1
00401d2c  740a                 JZ 0x00401d38
00401d2e  8b45d4               MOV EAX,dword ptr [EBP + -0x2c]
00401d31  25ffff0000           AND EAX,0xffff
00401d36  eb05                 JMP 0x00401d3d
00401d38  b80a000000           MOV EAX,0xa
00401d3d  50                   PUSH EAX
00401d3e  56                   PUSH ESI
00401d3f  6a00                 PUSH 0x0
00401d41  6a00                 PUSH 0x0
00401d43  ff1568604000         CALL dword ptr [0x00406068]
00401d49  50                   PUSH EAX
00401d4a  e841faffff           CALL 0x00401790
00401d4f  8945a0               MOV dword ptr [EBP + -0x60],EAX
00401d52  50                   PUSH EAX
00401d53  e8e80d0000           CALL 0x00402b40
00401d58  eb21                 JMP 0x00401d7b

; ==== FUNCTION FUN_00401d5a entry=00401d5a sig=undefined __stdcall FUN_00401d5a(void)
00401d5a  8b45ec               MOV EAX,dword ptr [EBP + -0x14]
00401d5d  8b08                 MOV ECX,dword ptr [EAX]
00401d5f  8b09                 MOV ECX,dword ptr [ECX]
00401d61  894d98               MOV dword ptr [EBP + -0x68],ECX
00401d64  50                   PUSH EAX
00401d65  51                   PUSH ECX
00401d66  e8e50e0000           CALL 0x00402c50
00401d6b  83c408               ADD ESP,0x8
00401d6e  c3                   RET

; ==== FUNCTION FUN_00401d6f entry=00401d6f sig=undefined __stdcall FUN_00401d6f(void)
00401d6f  8b65e8               MOV ESP,dword ptr [EBP + -0x18]
00401d72  8b5598               MOV EDX,dword ptr [EBP + -0x68]
00401d75  52                   PUSH EDX
00401d76  e8e50d0000           CALL 0x00402b60
00401d7b  83c404               ADD ESP,0x4
00401d7e  c745fcffffffff       MOV dword ptr [EBP + -0x4],0xffffffff
00401d85  8b4df0               MOV ECX,dword ptr [EBP + -0x10]
00401d88  64890d00000000       MOV dword ptr FS:[0x0],ECX
00401d8f  5f                   POP EDI
00401d90  5e                   POP ESI
00401d91  5b                   POP EBX
00401d92  8be5                 MOV ESP,EBP
00401d94  5d                   POP EBP
00401d95  c3                   RET
00401d96  803e20               CMP byte ptr [ESI],0x20
00401d99  0f8668ffffff         JBE 0x00401d07
00401d9f  46                   INC ESI
00401da0  89759c               MOV dword ptr [EBP + -0x64],ESI
00401da3  ebf1                 JMP 0x00401d96
; undefined 11 bytes at 00401da5

; ==== FUNCTION __amsg_exit entry=00401db0 sig=void __cdecl __amsg_exit(int param_1)
00401db0  833de88b410001       CMP dword ptr [0x00418be8],0x1
00401db7  7505                 JNZ 0x00401dbe
00401db9  e8821e0000           CALL 0x00403c40
00401dbe  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00401dc2  50                   PUSH EAX
00401dc3  e8b81e0000           CALL 0x00403c80
00401dc8  83c404               ADD ESP,0x4
00401dcb  68ff000000           PUSH 0xff
00401dd0  ff1560714000         CALL dword ptr [0x00407160]
00401dd6  83c404               ADD ESP,0x4
00401dd9  c3                   RET
; undefined 6 bytes at 00401dda

; ==== FUNCTION FUN_00401de0 entry=00401de0 sig=undefined __cdecl FUN_00401de0(undefined * param_1)
00401de0  833de88b410001       CMP dword ptr [0x00418be8],0x1
00401de7  7505                 JNZ 0x00401dee
00401de9  e8521e0000           CALL 0x00403c40
00401dee  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00401df2  50                   PUSH EAX
00401df3  e8881e0000           CALL 0x00403c80
00401df8  83c404               ADD ESP,0x4
00401dfb  68ff000000           PUSH 0xff
00401e00  ff1578604000         CALL dword ptr [0x00406078]
00401e06  c3                   RET
; undefined 9 bytes at 00401e07
00401e10  8d42ff               LEA EAX,[EDX + -0x1]
00401e13  5b                   POP EBX
00401e14  c3                   RET

; ==== FUNCTION FUN_00401e15 entry=00401e15 sig=undefined FUN_00401e15(void)
00401e15  2e8bc0               MOV EAX,EAX
00401e18  2e8bc0               MOV EAX,EAX
00401e1b  2e8bc0               MOV EAX,EAX
00401e1e  8bc0                 MOV EAX,EAX
00401e20  33c0                 XOR EAX,EAX
00401e22  8a442408             MOV AL,byte ptr [ESP + 0x8]
00401e26  53                   PUSH EBX
00401e27  8bd8                 MOV EBX,EAX
00401e29  c1e008               SHL EAX,0x8
00401e2c  8b542408             MOV EDX,dword ptr [ESP + 0x8]
00401e30  f7c203000000         TEST EDX,0x3
00401e36  7413                 JZ 0x00401e4b
00401e38  8a0a                 MOV CL,byte ptr [EDX]
00401e3a  42                   INC EDX
00401e3b  38d9                 CMP CL,BL
00401e3d  74d1                 JZ 0x00401e10
00401e3f  84c9                 TEST CL,CL
00401e41  7451                 JZ 0x00401e94
00401e43  f7c203000000         TEST EDX,0x3
00401e49  75ed                 JNZ 0x00401e38
00401e4b  0bd8                 OR EBX,EAX
00401e4d  57                   PUSH EDI
00401e4e  8bc3                 MOV EAX,EBX
00401e50  c1e310               SHL EBX,0x10
00401e53  56                   PUSH ESI
00401e54  0bd8                 OR EBX,EAX
00401e56  8b0a                 MOV ECX,dword ptr [EDX]
00401e58  bffffefe7e           MOV EDI,0x7efefeff
00401e5d  8bc1                 MOV EAX,ECX
00401e5f  8bf7                 MOV ESI,EDI
00401e61  33cb                 XOR ECX,EBX
00401e63  03f0                 ADD ESI,EAX
00401e65  03f9                 ADD EDI,ECX
00401e67  83f1ff               XOR ECX,0xffffffff
00401e6a  83f0ff               XOR EAX,0xffffffff
00401e6d  33cf                 XOR ECX,EDI
00401e6f  33c6                 XOR EAX,ESI
00401e71  83c204               ADD EDX,0x4
00401e74  81e100010181         AND ECX,0x81010100
00401e7a  751c                 JNZ 0x00401e98
00401e7c  2500010181           AND EAX,0x81010100
00401e81  74d3                 JZ 0x00401e56
00401e83  2500010101           AND EAX,0x1010100
00401e88  7508                 JNZ 0x00401e92
00401e8a  81e600000080         AND ESI,0x80000000
00401e90  75c4                 JNZ 0x00401e56
00401e92  5e                   POP ESI
00401e93  5f                   POP EDI
00401e94  5b                   POP EBX
00401e95  33c0                 XOR EAX,EAX
00401e97  c3                   RET
00401e98  8b42fc               MOV EAX,dword ptr [EDX + -0x4]
00401e9b  38d8                 CMP AL,BL
00401e9d  7436                 JZ 0x00401ed5
00401e9f  84c0                 TEST AL,AL
00401ea1  74ef                 JZ 0x00401e92
00401ea3  38dc                 CMP AH,BL
00401ea5  7427                 JZ 0x00401ece
00401ea7  84e4                 TEST AH,AH
00401ea9  74e7                 JZ 0x00401e92
00401eab  c1e810               SHR EAX,0x10
00401eae  38d8                 CMP AL,BL
00401eb0  7415                 JZ 0x00401ec7
00401eb2  84c0                 TEST AL,AL
00401eb4  74dc                 JZ 0x00401e92
00401eb6  38dc                 CMP AH,BL
00401eb8  7406                 JZ 0x00401ec0
00401eba  84e4                 TEST AH,AH
00401ebc  74d4                 JZ 0x00401e92
00401ebe  eb96                 JMP 0x00401e56
00401ec0  5e                   POP ESI
00401ec1  5f                   POP EDI
00401ec2  8d42ff               LEA EAX,[EDX + -0x1]
00401ec5  5b                   POP EBX
00401ec6  c3                   RET
00401ec7  8d42fe               LEA EAX,[EDX + -0x2]
00401eca  5e                   POP ESI
00401ecb  5f                   POP EDI
00401ecc  5b                   POP EBX
00401ecd  c3                   RET
00401ece  8d42fd               LEA EAX,[EDX + -0x3]
00401ed1  5e                   POP ESI
00401ed2  5f                   POP EDI
00401ed3  5b                   POP EBX
00401ed4  c3                   RET
00401ed5  8d42fc               LEA EAX,[EDX + -0x4]
00401ed8  5e                   POP ESI
00401ed9  5f                   POP EDI
00401eda  5b                   POP EBX
00401edb  c3                   RET

; ==== FUNCTION FUN_00401edc entry=00401edc sig=undefined FUN_00401edc(void)
00401edc  cc                   INT3

; ==== FUNCTION FUN_00401edd entry=00401edd sig=undefined FUN_00401edd(void)
00401edd  cc                   INT3

; ==== FUNCTION FUN_00401ede entry=00401ede sig=undefined FUN_00401ede(void)
00401ede  cc                   INT3

; ==== FUNCTION FUN_00401edf entry=00401edf sig=undefined FUN_00401edf(void)
00401edf  cc                   INT3

; ==== FUNCTION FUN_00401ee0 entry=00401ee0 sig=undefined FUN_00401ee0(void)
00401ee0  8b442408             MOV EAX,dword ptr [ESP + 0x8]
00401ee4  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
00401ee8  0bc8                 OR ECX,EAX
00401eea  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
00401eee  7509                 JNZ 0x00401ef9
00401ef0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00401ef4  f7e1                 MUL ECX
00401ef6  c21000               RET 0x10
00401ef9  53                   PUSH EBX
00401efa  f7e1                 MUL ECX
00401efc  8bd8                 MOV EBX,EAX
00401efe  8b442408             MOV EAX,dword ptr [ESP + 0x8]
00401f02  f7642414             MUL dword ptr [ESP + 0x14]
00401f06  03d8                 ADD EBX,EAX
00401f08  8b442408             MOV EAX,dword ptr [ESP + 0x8]
00401f0c  f7e1                 MUL ECX
00401f0e  03d3                 ADD EDX,EBX
00401f10  5b                   POP EBX
00401f11  c21000               RET 0x10

; ==== FUNCTION FUN_00401f14 entry=00401f14 sig=undefined FUN_00401f14(void)
00401f14  cc                   INT3

; ==== FUNCTION FUN_00401f15 entry=00401f15 sig=undefined FUN_00401f15(void)
00401f15  cc                   INT3

; ==== FUNCTION FUN_00401f16 entry=00401f16 sig=undefined FUN_00401f16(void)
00401f16  cc                   INT3

; ==== FUNCTION FUN_00401f17 entry=00401f17 sig=undefined FUN_00401f17(void)
00401f17  cc                   INT3

; ==== FUNCTION FUN_00401f18 entry=00401f18 sig=undefined FUN_00401f18(void)
00401f18  cc                   INT3

; ==== FUNCTION FUN_00401f19 entry=00401f19 sig=undefined FUN_00401f19(void)
00401f19  cc                   INT3

; ==== FUNCTION FUN_00401f1a entry=00401f1a sig=undefined FUN_00401f1a(void)
00401f1a  cc                   INT3

; ==== FUNCTION FUN_00401f1b entry=00401f1b sig=undefined FUN_00401f1b(void)
00401f1b  cc                   INT3

; ==== FUNCTION FUN_00401f1c entry=00401f1c sig=undefined FUN_00401f1c(void)
00401f1c  cc                   INT3

; ==== FUNCTION FUN_00401f1d entry=00401f1d sig=undefined FUN_00401f1d(void)
00401f1d  cc                   INT3

; ==== FUNCTION FUN_00401f1e entry=00401f1e sig=undefined FUN_00401f1e(void)
00401f1e  cc                   INT3

; ==== FUNCTION FUN_00401f1f entry=00401f1f sig=undefined FUN_00401f1f(void)
00401f1f  cc                   INT3

; ==== FUNCTION FUN_00401f20 entry=00401f20 sig=uint __cdecl FUN_00401f20(uint param_1, int * param_2)
00401f20  53                   PUSH EBX
00401f21  55                   PUSH EBP
00401f22  56                   PUSH ESI
00401f23  8b742414             MOV ESI,dword ptr [ESP + 0x14]
00401f27  57                   PUSH EDI
00401f28  8b460c               MOV EAX,dword ptr [ESI + 0xc]
00401f2b  8b6e10               MOV EBP,dword ptr [ESI + 0x10]
00401f2e  a882                 TEST AL,0x82
00401f30  0f840a010000         JZ 0x00402040
00401f36  a840                 TEST AL,0x40
00401f38  0f8502010000         JNZ 0x00402040
00401f3e  33db                 XOR EBX,EBX
00401f40  a801                 TEST AL,0x1
00401f42  7415                 JZ 0x00401f59
00401f44  a810                 TEST AL,0x10
00401f46  895e04               MOV dword ptr [ESI + 0x4],EBX
00401f49  0f84f1000000         JZ 0x00402040
00401f4f  8b4e08               MOV ECX,dword ptr [ESI + 0x8]
00401f52  24fe                 AND AL,0xfe
00401f54  890e                 MOV dword ptr [ESI],ECX
00401f56  89460c               MOV dword ptr [ESI + 0xc],EAX
00401f59  8b460c               MOV EAX,dword ptr [ESI + 0xc]
00401f5c  895e04               MOV dword ptr [ESI + 0x4],EBX
00401f5f  24ef                 AND AL,0xef
00401f61  0c02                 OR AL,0x2
00401f63  a90c010000           TEST EAX,0x10c
00401f68  89460c               MOV dword ptr [ESI + 0xc],EAX
00401f6b  7526                 JNZ 0x00401f93
00401f6d  81fee8754000         CMP ESI,0x4075e8
00401f73  7408                 JZ 0x00401f7d
00401f75  81fe08764000         CMP ESI,0x407608
00401f7b  750d                 JNZ 0x00401f8a
00401f7d  55                   PUSH EBP
00401f7e  e85d230000           CALL 0x004042e0
00401f83  83c404               ADD ESP,0x4
00401f86  85c0                 TEST EAX,EAX
00401f88  7509                 JNZ 0x00401f93
00401f8a  56                   PUSH ESI
00401f8b  e8f0220000           CALL 0x00404280
00401f90  83c404               ADD ESP,0x4
00401f93  f7460c08010000       TEST dword ptr [ESI + 0xc],0x108
00401f9a  746c                 JZ 0x00402008
00401f9c  8b4608               MOV EAX,dword ptr [ESI + 0x8]
00401f9f  8b3e                 MOV EDI,dword ptr [ESI]
00401fa1  8b4e18               MOV ECX,dword ptr [ESI + 0x18]
00401fa4  2bf8                 SUB EDI,EAX
00401fa6  8d5001               LEA EDX,[EAX + 0x1]
00401fa9  49                   DEC ECX
00401faa  3bfb                 CMP EDI,EBX
00401fac  8916                 MOV dword ptr [ESI],EDX
00401fae  894e04               MOV dword ptr [ESI + 0x4],ECX
00401fb1  7e18                 JLE 0x00401fcb
00401fb3  57                   PUSH EDI
00401fb4  50                   PUSH EAX
00401fb5  55                   PUSH EBP
00401fb6  e8a5200000           CALL 0x00404060
00401fbb  8b5608               MOV EDX,dword ptr [ESI + 0x8]
00401fbe  8bd8                 MOV EBX,EAX
00401fc0  8a442420             MOV AL,byte ptr [ESP + 0x20]
00401fc4  83c40c               ADD ESP,0xc
00401fc7  8802                 MOV byte ptr [EDX],AL
00401fc9  eb53                 JMP 0x0040201e
00401fcb  83fdff               CMP EBP,-0x1
00401fce  7416                 JZ 0x00401fe6
00401fd0  8bd5                 MOV EDX,EBP
00401fd2  8bc5                 MOV EAX,EBP
00401fd4  c1fa05               SAR EDX,0x5
00401fd7  83e01f               AND EAX,0x1f
00401fda  8b0c95e09f4100       MOV ECX,dword ptr [EDX*0x4 + 0x419fe0]
00401fe1  8d04c1               LEA EAX,[ECX + EAX*0x8]
00401fe4  eb05                 JMP 0x00401feb
00401fe6  b818754000           MOV EAX,0x407518
00401feb  f6400420             TEST byte ptr [EAX + 0x4],0x20
00401fef  740c                 JZ 0x00401ffd
00401ff1  6a02                 PUSH 0x2
00401ff3  53                   PUSH EBX
00401ff4  55                   PUSH EBP
00401ff5  e8a61f0000           CALL 0x00403fa0
00401ffa  83c40c               ADD ESP,0xc
00401ffd  8b5608               MOV EDX,dword ptr [ESI + 0x8]
00402000  8a442414             MOV AL,byte ptr [ESP + 0x14]
00402004  8802                 MOV byte ptr [EDX],AL
00402006  eb16                 JMP 0x0040201e
00402008  bf01000000           MOV EDI,0x1
0040200d  8d4c2414             LEA ECX,[ESP + 0x14]
00402011  57                   PUSH EDI
00402012  51                   PUSH ECX
00402013  55                   PUSH EBP
00402014  e847200000           CALL 0x00404060
00402019  83c40c               ADD ESP,0xc
0040201c  8bd8                 MOV EBX,EAX
0040201e  3bdf                 CMP EBX,EDI
00402020  7410                 JZ 0x00402032
00402022  8b460c               MOV EAX,dword ptr [ESI + 0xc]
00402025  0c20                 OR AL,0x20
00402027  89460c               MOV dword ptr [ESI + 0xc],EAX
0040202a  83c8ff               OR EAX,0xffffffff
0040202d  5f                   POP EDI
0040202e  5e                   POP ESI
0040202f  5d                   POP EBP
00402030  5b                   POP EBX
00402031  c3                   RET
00402032  8b442414             MOV EAX,dword ptr [ESP + 0x14]
00402036  25ff000000           AND EAX,0xff
0040203b  5f                   POP EDI
0040203c  5e                   POP ESI
0040203d  5d                   POP EBP
0040203e  5b                   POP EBX
0040203f  c3                   RET
00402040  0c20                 OR AL,0x20
00402042  5f                   POP EDI
00402043  89460c               MOV dword ptr [ESI + 0xc],EAX
00402046  5e                   POP ESI
00402047  5d                   POP EBP
00402048  83c8ff               OR EAX,0xffffffff
0040204b  5b                   POP EBX
0040204c  c3                   RET
; undefined 3 bytes at 0040204d

; ==== FUNCTION FUN_00402050 entry=00402050 sig=int __cdecl FUN_00402050(int * param_1, char * param_2, undefined4 * param_3)
00402050  81ec4c020000         SUB ESP,0x24c
00402056  53                   PUSH EBX
00402057  55                   PUSH EBP
00402058  56                   PUSH ESI
00402059  57                   PUSH EDI
0040205a  8bbc2464020000       MOV EDI,dword ptr [ESP + 0x264]
00402061  33c9                 XOR ECX,ECX
00402063  33ed                 XOR EBP,EBP
00402065  894c241c             MOV dword ptr [ESP + 0x1c],ECX
00402069  8a1f                 MOV BL,byte ptr [EDI]
0040206b  47                   INC EDI
0040206c  84db                 TEST BL,BL
0040206e  885c2440             MOV byte ptr [ESP + 0x40],BL
00402072  89bc2464020000       MOV dword ptr [ESP + 0x264],EDI
00402079  0f8428080000         JZ 0x004028a7
0040207f  8b742428             MOV ESI,dword ptr [ESP + 0x28]
00402083  eb08                 JMP 0x0040208d
00402085  8b742428             MOV ESI,dword ptr [ESP + 0x28]
00402089  8b4c243c             MOV ECX,dword ptr [ESP + 0x3c]
0040208d  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
00402091  33d2                 XOR EDX,EDX
00402093  3bc2                 CMP EAX,EDX
00402095  0f8c0c080000         JL 0x004028a7
0040209b  80fb20               CMP BL,0x20
0040209e  7c13                 JL 0x004020b3
004020a0  80fb78               CMP BL,0x78
004020a3  7f0e                 JG 0x004020b3
004020a5  0fbec3               MOVSX EAX,BL
004020a8  8a8008614000         MOV AL,byte ptr [EAX + 0x406108]
004020ae  83e00f               AND EAX,0xf
004020b1  eb02                 JMP 0x004020b5
004020b3  33c0                 XOR EAX,EAX
004020b5  0fbe84c128614000     MOVSX EAX,byte ptr [ECX + EAX*0x8 + 0x406128]
004020bd  c1f804               SAR EAX,0x4
004020c0  83f807               CMP EAX,0x7
004020c3  8944243c             MOV dword ptr [ESP + 0x3c],EAX
004020c7  0f87bd070000         JA 0x0040288a
switchD_004020cd::switchD:
004020cd  ff2485cc284000       JMP dword ptr [EAX*0x4 + 0x4028cc]
switchD_004020cd::caseD_1:
004020d4  89542444             MOV dword ptr [ESP + 0x44],EDX
004020d8  89542434             MOV dword ptr [ESP + 0x34],EDX
004020dc  89542428             MOV dword ptr [ESP + 0x28],EDX
004020e0  89542424             MOV dword ptr [ESP + 0x24],EDX
004020e4  89542410             MOV dword ptr [ESP + 0x10],EDX
004020e8  c7442418ffffffff     MOV dword ptr [ESP + 0x18],0xffffffff
004020f0  8954242c             MOV dword ptr [ESP + 0x2c],EDX
004020f4  e991070000           JMP 0x0040288a
switchD_004020cd::caseD_2:
004020f9  0fbec3               MOVSX EAX,BL
004020fc  83c0e0               ADD EAX,-0x20
004020ff  83f810               CMP EAX,0x10
00402102  0f8782070000         JA 0x0040288a
00402108  33c9                 XOR ECX,ECX
0040210a  8a8804294000         MOV CL,byte ptr [EAX + 0x402904]
switchD_00402110::switchD:
00402110  ff248dec284000       JMP dword ptr [ECX*0x4 + 0x4028ec]
switchD_00402110::caseD_2d:
00402117  8b442410             MOV EAX,dword ptr [ESP + 0x10]
0040211b  0c04                 OR AL,0x4
0040211d  89442410             MOV dword ptr [ESP + 0x10],EAX
00402121  e964070000           JMP 0x0040288a
switchD_00402110::caseD_2b:
00402126  8b442410             MOV EAX,dword ptr [ESP + 0x10]
0040212a  0c01                 OR AL,0x1
0040212c  89442410             MOV dword ptr [ESP + 0x10],EAX
00402130  e955070000           JMP 0x0040288a
switchD_00402110::caseD_20:
00402135  8b442410             MOV EAX,dword ptr [ESP + 0x10]
00402139  0c02                 OR AL,0x2
0040213b  89442410             MOV dword ptr [ESP + 0x10],EAX
0040213f  e946070000           JMP 0x0040288a
switchD_00402110::caseD_23:
00402144  8b442410             MOV EAX,dword ptr [ESP + 0x10]
00402148  0c80                 OR AL,0x80
0040214a  89442410             MOV dword ptr [ESP + 0x10],EAX
0040214e  e937070000           JMP 0x0040288a
switchD_00402110::caseD_30:
00402153  8b442410             MOV EAX,dword ptr [ESP + 0x10]
00402157  0c08                 OR AL,0x8
00402159  89442410             MOV dword ptr [ESP + 0x10],EAX
0040215d  e928070000           JMP 0x0040288a
switchD_004020cd::caseD_3:
00402162  80fb2a               CMP BL,0x2a
00402165  7532                 JNZ 0x00402199
00402167  8d942468020000       LEA EDX,[ESP + 0x268]
0040216e  52                   PUSH EDX
0040216f  e83c090000           CALL 0x00402ab0
00402174  83c404               ADD ESP,0x4
00402177  89442428             MOV dword ptr [ESP + 0x28],EAX
0040217b  85c0                 TEST EAX,EAX
0040217d  0f8d07070000         JGE 0x0040288a
00402183  8b542410             MOV EDX,dword ptr [ESP + 0x10]
00402187  83ca04               OR EDX,0x4
0040218a  f7d8                 NEG EAX
0040218c  89542410             MOV dword ptr [ESP + 0x10],EDX
00402190  89442428             MOV dword ptr [ESP + 0x28],EAX
00402194  e9f1060000           JMP 0x0040288a
00402199  0fbecb               MOVSX ECX,BL
0040219c  8d04b6               LEA EAX,[ESI + ESI*0x4]
0040219f  8d5441d0             LEA EDX,[ECX + EAX*0x2 + -0x30]
004021a3  89542428             MOV dword ptr [ESP + 0x28],EDX
004021a7  e9de060000           JMP 0x0040288a
switchD_004020cd::caseD_4:
004021ac  89542418             MOV dword ptr [ESP + 0x18],EDX
004021b0  e9d5060000           JMP 0x0040288a
switchD_004020cd::caseD_5:
004021b5  80fb2a               CMP BL,0x2a
004021b8  7529                 JNZ 0x004021e3
004021ba  8d842468020000       LEA EAX,[ESP + 0x268]
004021c1  50                   PUSH EAX
004021c2  e8e9080000           CALL 0x00402ab0
004021c7  83c404               ADD ESP,0x4
004021ca  89442418             MOV dword ptr [ESP + 0x18],EAX
004021ce  85c0                 TEST EAX,EAX
004021d0  0f8db4060000         JGE 0x0040288a
004021d6  c7442418ffffffff     MOV dword ptr [ESP + 0x18],0xffffffff
004021de  e9a7060000           JMP 0x0040288a
004021e3  8b442418             MOV EAX,dword ptr [ESP + 0x18]
004021e7  0fbed3               MOVSX EDX,BL
004021ea  8d0c80               LEA ECX,[EAX + EAX*0x4]
004021ed  8d444ad0             LEA EAX,[EDX + ECX*0x2 + -0x30]
004021f1  89442418             MOV dword ptr [ESP + 0x18],EAX
004021f5  e990060000           JMP 0x0040288a
switchD_004020cd::caseD_6:
004021fa  0fbec3               MOVSX EAX,BL
004021fd  83c0b7               ADD EAX,-0x49
00402200  83f82e               CMP EAX,0x2e
00402203  0f8781060000         JA 0x0040288a
00402209  33c9                 XOR ECX,ECX
0040220b  8a882c294000         MOV CL,byte ptr [EAX + 0x40292c]
switchD_00402211::switchD:
00402211  ff248d18294000       JMP dword ptr [ECX*0x4 + 0x402918]
switchD_00402211::caseD_6c:
00402218  8b442410             MOV EAX,dword ptr [ESP + 0x10]
0040221c  0c10                 OR AL,0x10
0040221e  89442410             MOV dword ptr [ESP + 0x10],EAX
00402222  e963060000           JMP 0x0040288a
switchD_00402211::caseD_49:
00402227  803f36               CMP byte ptr [EDI],0x36
0040222a  7520                 JNZ 0x0040224c
0040222c  807f0134             CMP byte ptr [EDI + 0x1],0x34
00402230  751a                 JNZ 0x0040224c
00402232  8b442410             MOV EAX,dword ptr [ESP + 0x10]
00402236  83c702               ADD EDI,0x2
00402239  80cc80               OR AH,0x80
0040223c  89bc2464020000       MOV dword ptr [ESP + 0x264],EDI
00402243  89442410             MOV dword ptr [ESP + 0x10],EAX
00402247  e93e060000           JMP 0x0040288a
0040224c  8954243c             MOV dword ptr [ESP + 0x3c],EDX
switchD_004020cd::caseD_0:
00402250  a170714000           MOV EAX,[0x00407170]
00402255  8954242c             MOV dword ptr [ESP + 0x2c],EDX
00402259  8b542440             MOV EDX,dword ptr [ESP + 0x40]
0040225d  81e2ff000000         AND EDX,0xff
00402263  f644500180           TEST byte ptr [EAX + EDX*0x2 + 0x1],0x80
00402268  7423                 JZ 0x0040228d
0040226a  8b942460020000       MOV EDX,dword ptr [ESP + 0x260]
00402271  8d4c241c             LEA ECX,[ESP + 0x1c]
00402275  0fbec3               MOVSX EAX,BL
00402278  51                   PUSH ECX
00402279  52                   PUSH EDX
0040227a  50                   PUSH EAX
0040227b  e860070000           CALL 0x004029e0
00402280  8a1f                 MOV BL,byte ptr [EDI]
00402282  83c40c               ADD ESP,0xc
00402285  47                   INC EDI
00402286  89bc2464020000       MOV dword ptr [ESP + 0x264],EDI
0040228d  8b942460020000       MOV EDX,dword ptr [ESP + 0x260]
00402294  8d4c241c             LEA ECX,[ESP + 0x1c]
00402298  0fbec3               MOVSX EAX,BL
0040229b  51                   PUSH ECX
0040229c  52                   PUSH EDX
0040229d  50                   PUSH EAX
0040229e  e83d070000           CALL 0x004029e0
004022a3  83c40c               ADD ESP,0xc
004022a6  e9df050000           JMP 0x0040288a
switchD_00402211::caseD_68:
004022ab  8b442410             MOV EAX,dword ptr [ESP + 0x10]
004022af  0c20                 OR AL,0x20
004022b1  89442410             MOV dword ptr [ESP + 0x10],EAX
004022b5  e9d0050000           JMP 0x0040288a
switchD_00402211::caseD_77:
004022ba  8b442410             MOV EAX,dword ptr [ESP + 0x10]
004022be  80cc08               OR AH,0x8
004022c1  89442410             MOV dword ptr [ESP + 0x10],EAX
004022c5  e9c0050000           JMP 0x0040288a
switchD_004020cd::caseD_7:
004022ca  0fbec3               MOVSX EAX,BL
004022cd  83c0bd               ADD EAX,-0x43
004022d0  83f835               CMP EAX,0x35
004022d3  0f8797040000         JA 0x00402770
004022d9  33c9                 XOR ECX,ECX
004022db  8a88a0294000         MOV CL,byte ptr [EAX + 0x4029a0]
switchD_004022e1::switchD:
004022e1  ff248d5c294000       JMP dword ptr [ECX*0x4 + 0x40295c]
switchD_004022e1::caseD_43:
004022e8  8b442410             MOV EAX,dword ptr [ESP + 0x10]
004022ec  a930080000           TEST EAX,0x830
004022f1  7507                 JNZ 0x004022fa
004022f3  80cc08               OR AH,0x8
004022f6  89442410             MOV dword ptr [ESP + 0x10],EAX
switchD_004022e1::caseD_63:
004022fa  f744241010080000     TEST dword ptr [ESP + 0x10],0x810
00402302  7439                 JZ 0x0040233d
00402304  8d942468020000       LEA EDX,[ESP + 0x268]
0040230b  52                   PUSH EDX
0040230c  e8df070000           CALL 0x00402af0
00402311  83c404               ADD ESP,0x4
00402314  50                   PUSH EAX
00402315  8d442460             LEA EAX,[ESP + 0x60]
00402319  50                   PUSH EAX
0040231a  e8d1200000           CALL 0x004043f0
0040231f  8be8                 MOV EBP,EAX
00402321  83c408               ADD ESP,0x8
00402324  85ed                 TEST EBP,EBP
00402326  7d2e                 JGE 0x00402356
00402328  8d54245c             LEA EDX,[ESP + 0x5c]
0040232c  c744243401000000     MOV dword ptr [ESP + 0x34],0x1
00402334  89542414             MOV dword ptr [ESP + 0x14],EDX
00402338  e933040000           JMP 0x00402770
0040233d  8d8c2468020000       LEA ECX,[ESP + 0x268]
00402344  51                   PUSH ECX
00402345  e866070000           CALL 0x00402ab0
0040234a  83c404               ADD ESP,0x4
0040234d  8844245c             MOV byte ptr [ESP + 0x5c],AL
00402351  bd01000000           MOV EBP,0x1
00402356  8d54245c             LEA EDX,[ESP + 0x5c]
0040235a  89542414             MOV dword ptr [ESP + 0x14],EDX
0040235e  e90d040000           JMP 0x00402770
switchD_004022e1::caseD_5a:
00402363  8d842468020000       LEA EAX,[ESP + 0x268]
0040236a  50                   PUSH EAX
0040236b  e840070000           CALL 0x00402ab0
00402370  83c404               ADD ESP,0x4
00402373  85c0                 TEST EAX,EAX
00402375  743a                 JZ 0x004023b1
00402377  8b4804               MOV ECX,dword ptr [EAX + 0x4]
0040237a  85c9                 TEST ECX,ECX
0040237c  7433                 JZ 0x004023b1
0040237e  8b542410             MOV EDX,dword ptr [ESP + 0x10]
00402382  f6c608               TEST DH,0x8
00402385  7416                 JZ 0x0040239d
00402387  0fbf28               MOVSX EBP,word ptr [EAX]
0040238a  894c2414             MOV dword ptr [ESP + 0x14],ECX
0040238e  c744242c01000000     MOV dword ptr [ESP + 0x2c],0x1
00402396  d1ed                 SHR EBP,0x1
00402398  e9d3030000           JMP 0x00402770
0040239d  0fbf28               MOVSX EBP,word ptr [EAX]
004023a0  c744242c00000000     MOV dword ptr [ESP + 0x2c],0x0
004023a8  894c2414             MOV dword ptr [ESP + 0x14],ECX
004023ac  e9bf030000           JMP 0x00402770
004023b1  8b3d90734000         MOV EDI,dword ptr [0x00407390]
004023b7  83c9ff               OR ECX,0xffffffff
004023ba  33c0                 XOR EAX,EAX
004023bc  897c2414             MOV dword ptr [ESP + 0x14],EDI
004023c0  f2ae                 SCASB.REPNE ES:EDI
004023c2  f7d1                 NOT ECX
004023c4  49                   DEC ECX
004023c5  8be9                 MOV EBP,ECX
004023c7  e9a4030000           JMP 0x00402770
switchD_004022e1::caseD_53:
004023cc  8b442410             MOV EAX,dword ptr [ESP + 0x10]
004023d0  a930080000           TEST EAX,0x830
004023d5  7507                 JNZ 0x004023de
004023d7  80cc08               OR AH,0x8
004023da  89442410             MOV dword ptr [ESP + 0x10],EAX
switchD_004022e1::caseD_73:
004023de  8b442418             MOV EAX,dword ptr [ESP + 0x18]
004023e2  beffffff7f           MOV ESI,0x7fffffff
004023e7  83f8ff               CMP EAX,-0x1
004023ea  7402                 JZ 0x004023ee
004023ec  8bf0                 MOV ESI,EAX
004023ee  8d8c2468020000       LEA ECX,[ESP + 0x268]
004023f5  51                   PUSH ECX
004023f6  e8b5060000           CALL 0x00402ab0
004023fb  8bc8                 MOV ECX,EAX
004023fd  8b442414             MOV EAX,dword ptr [ESP + 0x14]
00402401  83c404               ADD ESP,0x4
00402404  894c2414             MOV dword ptr [ESP + 0x14],ECX
00402408  a910080000           TEST EAX,0x810
0040240d  743a                 JZ 0x00402449
0040240f  85c9                 TEST ECX,ECX
00402411  750a                 JNZ 0x0040241d
00402413  8b0d94734000         MOV ECX,dword ptr [0x00407394]
00402419  894c2414             MOV dword ptr [ESP + 0x14],ECX
0040241d  8bd6                 MOV EDX,ESI
0040241f  4e                   DEC ESI
00402420  85d2                 TEST EDX,EDX
00402422  c744242c01000000     MOV dword ptr [ESP + 0x2c],0x1
0040242a  8bc1                 MOV EAX,ECX
0040242c  7410                 JZ 0x0040243e
0040242e  66833800             CMP word ptr [EAX],0x0
00402432  740a                 JZ 0x0040243e
00402434  83c002               ADD EAX,0x2
00402437  8bd6                 MOV EDX,ESI
00402439  4e                   DEC ESI
0040243a  85d2                 TEST EDX,EDX
0040243c  75f0                 JNZ 0x0040242e
0040243e  2bc1                 SUB EAX,ECX
00402440  d1f8                 SAR EAX,0x1
00402442  8be8                 MOV EBP,EAX
00402444  e927030000           JMP 0x00402770
00402449  85c9                 TEST ECX,ECX
0040244b  750a                 JNZ 0x00402457
0040244d  8b0d90734000         MOV ECX,dword ptr [0x00407390]
00402453  894c2414             MOV dword ptr [ESP + 0x14],ECX
00402457  8bd6                 MOV EDX,ESI
00402459  4e                   DEC ESI
0040245a  85d2                 TEST EDX,EDX
0040245c  8bc1                 MOV EAX,ECX
0040245e  740d                 JZ 0x0040246d
00402460  803800               CMP byte ptr [EAX],0x0
00402463  7408                 JZ 0x0040246d
00402465  40                   INC EAX
00402466  8bd6                 MOV EDX,ESI
00402468  4e                   DEC ESI
00402469  85d2                 TEST EDX,EDX
0040246b  75f3                 JNZ 0x00402460
0040246d  2bc1                 SUB EAX,ECX
0040246f  8be8                 MOV EBP,EAX
00402471  e9fa020000           JMP 0x00402770
switchD_004022e1::caseD_6e:
00402476  8d842468020000       LEA EAX,[ESP + 0x268]
0040247d  50                   PUSH EAX
0040247e  e82d060000           CALL 0x00402ab0
00402483  8a4c2414             MOV CL,byte ptr [ESP + 0x14]
00402487  83c404               ADD ESP,0x4
0040248a  f6c120               TEST CL,0x20
0040248d  7415                 JZ 0x004024a4
0040248f  668b4c241c           MOV CX,word ptr [ESP + 0x1c]
00402494  c744243401000000     MOV dword ptr [ESP + 0x34],0x1
0040249c  668908               MOV word ptr [EAX],CX
0040249f  e9cc020000           JMP 0x00402770
004024a4  8b54241c             MOV EDX,dword ptr [ESP + 0x1c]
004024a8  c744243401000000     MOV dword ptr [ESP + 0x34],0x1
004024b0  8910                 MOV dword ptr [EAX],EDX
004024b2  e9b9020000           JMP 0x00402770
switchD_004022e1::caseD_45:
004024b7  c744244401000000     MOV dword ptr [ESP + 0x44],0x1
004024bf  80c320               ADD BL,0x20
switchD_004022e1::caseD_65:
004024c2  8b542410             MOV EDX,dword ptr [ESP + 0x10]
004024c6  8d44245c             LEA EAX,[ESP + 0x5c]
004024ca  89442414             MOV dword ptr [ESP + 0x14],EAX
004024ce  8b442418             MOV EAX,dword ptr [ESP + 0x18]
004024d2  83ca40               OR EDX,0x40
004024d5  85c0                 TEST EAX,EAX
004024d7  89542410             MOV dword ptr [ESP + 0x10],EDX
004024db  7d0a                 JGE 0x004024e7
004024dd  c744241806000000     MOV dword ptr [ESP + 0x18],0x6
004024e5  eb0f                 JMP 0x004024f6
004024e7  750d                 JNZ 0x004024f6
004024e9  80fb67               CMP BL,0x67
004024ec  7508                 JNZ 0x004024f6
004024ee  c744241801000000     MOV dword ptr [ESP + 0x18],0x1
004024f6  8b842468020000       MOV EAX,dword ptr [ESP + 0x268]
004024fd  8b7c2418             MOV EDI,dword ptr [ESP + 0x18]
00402501  83c008               ADD EAX,0x8
00402504  89842468020000       MOV dword ptr [ESP + 0x268],EAX
0040250b  8b48f8               MOV ECX,dword ptr [EAX + -0x8]
0040250e  894c244c             MOV dword ptr [ESP + 0x4c],ECX
00402512  8b50fc               MOV EDX,dword ptr [EAX + -0x4]
00402515  8b442444             MOV EAX,dword ptr [ESP + 0x44]
00402519  89542450             MOV dword ptr [ESP + 0x50],EDX
0040251d  0fbecb               MOVSX ECX,BL
00402520  50                   PUSH EAX
00402521  57                   PUSH EDI
00402522  8d542464             LEA EDX,[ESP + 0x64]
00402526  51                   PUSH ECX
00402527  8d442458             LEA EAX,[ESP + 0x58]
0040252b  52                   PUSH EDX
0040252c  50                   PUSH EAX
0040252d  ff1548784000         CALL dword ptr [0x00407848]
00402533  8b742424             MOV ESI,dword ptr [ESP + 0x24]
00402537  83c414               ADD ESP,0x14
0040253a  81e680000000         AND ESI,0x80
00402540  7412                 JZ 0x00402554
00402542  85ff                 TEST EDI,EDI
00402544  750e                 JNZ 0x00402554
00402546  8d4c245c             LEA ECX,[ESP + 0x5c]
0040254a  51                   PUSH ECX
0040254b  ff1554784000         CALL dword ptr [0x00407854]
00402551  83c404               ADD ESP,0x4
00402554  80fb67               CMP BL,0x67
00402557  7512                 JNZ 0x0040256b
00402559  85f6                 TEST ESI,ESI
0040255b  750e                 JNZ 0x0040256b
0040255d  8d54245c             LEA EDX,[ESP + 0x5c]
00402561  52                   PUSH EDX
00402562  ff154c784000         CALL dword ptr [0x0040784c]
00402568  83c404               ADD ESP,0x4
0040256b  807c245c2d           CMP byte ptr [ESP + 0x5c],0x2d
00402570  7513                 JNZ 0x00402585
00402572  8b442410             MOV EAX,dword ptr [ESP + 0x10]
00402576  80cc01               OR AH,0x1
00402579  89442410             MOV dword ptr [ESP + 0x10],EAX
0040257d  8d44245d             LEA EAX,[ESP + 0x5d]
00402581  89442414             MOV dword ptr [ESP + 0x14],EAX
00402585  8b7c2414             MOV EDI,dword ptr [ESP + 0x14]
00402589  83c9ff               OR ECX,0xffffffff
0040258c  33c0                 XOR EAX,EAX
0040258e  f2ae                 SCASB.REPNE ES:EDI
00402590  f7d1                 NOT ECX
00402592  49                   DEC ECX
00402593  8be9                 MOV EBP,ECX
00402595  e9d6010000           JMP 0x00402770
switchD_004022e1::caseD_64:
0040259a  8b442410             MOV EAX,dword ptr [ESP + 0x10]
0040259e  c74424300a000000     MOV dword ptr [ESP + 0x30],0xa
004025a6  0c40                 OR AL,0x40
004025a8  89442410             MOV dword ptr [ESP + 0x10],EAX
004025ac  eb69                 JMP 0x00402617
switchD_004022e1::caseD_75:
004025ae  c74424300a000000     MOV dword ptr [ESP + 0x30],0xa
004025b6  eb5f                 JMP 0x00402617
switchD_004022e1::caseD_70:
004025b8  c744241808000000     MOV dword ptr [ESP + 0x18],0x8
switchD_004022e1::caseD_58:
004025c0  c744243807000000     MOV dword ptr [ESP + 0x38],0x7
004025c8  eb08                 JMP 0x004025d2
switchD_004022e1::caseD_78:
004025ca  c744243827000000     MOV dword ptr [ESP + 0x38],0x27
004025d2  8a442410             MOV AL,byte ptr [ESP + 0x10]
004025d6  c744243010000000     MOV dword ptr [ESP + 0x30],0x10
004025de  a880                 TEST AL,0x80
004025e0  7435                 JZ 0x00402617
004025e2  8a4c2438             MOV CL,byte ptr [ESP + 0x38]
004025e6  c644242230           MOV byte ptr [ESP + 0x22],0x30
004025eb  80c151               ADD CL,0x51
004025ee  c744242402000000     MOV dword ptr [ESP + 0x24],0x2
004025f6  884c2423             MOV byte ptr [ESP + 0x23],CL
004025fa  eb1b                 JMP 0x00402617
switchD_004022e1::caseD_6f:
004025fc  8a442410             MOV AL,byte ptr [ESP + 0x10]
00402600  c744243008000000     MOV dword ptr [ESP + 0x30],0x8
00402608  a880                 TEST AL,0x80
0040260a  740b                 JZ 0x00402617
0040260c  8b442410             MOV EAX,dword ptr [ESP + 0x10]
00402610  80cc02               OR AH,0x2
00402613  89442410             MOV dword ptr [ESP + 0x10],EAX
00402617  8b5c2410             MOV EBX,dword ptr [ESP + 0x10]
0040261b  f6c780               TEST BH,0x80
0040261e  7412                 JZ 0x00402632
00402620  8d942468020000       LEA EDX,[ESP + 0x268]
00402627  52                   PUSH EDX
00402628  e8a3040000           CALL 0x00402ad0
0040262d  83c404               ADD ESP,0x4
00402630  eb62                 JMP 0x00402694
00402632  f6c320               TEST BL,0x20
00402635  7433                 JZ 0x0040266a
00402637  f6c340               TEST BL,0x40
0040263a  7416                 JZ 0x00402652
0040263c  8d842468020000       LEA EAX,[ESP + 0x268]
00402643  50                   PUSH EAX
00402644  e867040000           CALL 0x00402ab0
00402649  0fbfc0               MOVSX EAX,AX
0040264c  83c404               ADD ESP,0x4
0040264f  99                   CDQ
00402650  eb42                 JMP 0x00402694
00402652  8d8c2468020000       LEA ECX,[ESP + 0x268]
00402659  51                   PUSH ECX
0040265a  e851040000           CALL 0x00402ab0
0040265f  83c404               ADD ESP,0x4
00402662  25ffff0000           AND EAX,0xffff
00402667  99                   CDQ
00402668  eb2a                 JMP 0x00402694
0040266a  f6c340               TEST BL,0x40
0040266d  7413                 JZ 0x00402682
0040266f  8d942468020000       LEA EDX,[ESP + 0x268]
00402676  52                   PUSH EDX
00402677  e834040000           CALL 0x00402ab0
0040267c  83c404               ADD ESP,0x4
0040267f  99                   CDQ
00402680  eb12                 JMP 0x00402694
00402682  8d842468020000       LEA EAX,[ESP + 0x268]
00402689  50                   PUSH EAX
0040268a  e821040000           CALL 0x00402ab0
0040268f  83c404               ADD ESP,0x4
00402692  33d2                 XOR EDX,EDX
00402694  f6c340               TEST BL,0x40
00402697  741e                 JZ 0x004026b7
00402699  85d2                 TEST EDX,EDX
0040269b  7f1a                 JG 0x004026b7
0040269d  7c04                 JL 0x004026a3
0040269f  85c0                 TEST EAX,EAX
004026a1  7314                 JNC 0x004026b7
004026a3  f7d8                 NEG EAX
004026a5  83d200               ADC EDX,0x0
004026a8  8bf0                 MOV ESI,EAX
004026aa  f7da                 NEG EDX
004026ac  80cf01               OR BH,0x1
004026af  8bfa                 MOV EDI,EDX
004026b1  895c2410             MOV dword ptr [ESP + 0x10],EBX
004026b5  eb04                 JMP 0x004026bb
004026b7  8bf0                 MOV ESI,EAX
004026b9  8bfa                 MOV EDI,EDX
004026bb  f6c780               TEST BH,0x80
004026be  7503                 JNZ 0x004026c3
004026c0  83e700               AND EDI,0x0
004026c3  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
004026c7  85c9                 TEST ECX,ECX
004026c9  7d07                 JGE 0x004026d2
004026cb  b901000000           MOV ECX,0x1
004026d0  eb07                 JMP 0x004026d9
004026d2  83e3f7               AND EBX,0xfffffff7
004026d5  895c2410             MOV dword ptr [ESP + 0x10],EBX
004026d9  8bd6                 MOV EDX,ESI
004026db  0bd7                 OR EDX,EDI
004026dd  7508                 JNZ 0x004026e7
004026df  c744242400000000     MOV dword ptr [ESP + 0x24],0x0
004026e7  8d84245b020000       LEA EAX,[ESP + 0x25b]
004026ee  89442414             MOV dword ptr [ESP + 0x14],EAX
004026f2  8bd1                 MOV EDX,ECX
004026f4  49                   DEC ECX
004026f5  85d2                 TEST EDX,EDX
004026f7  894c2418             MOV dword ptr [ESP + 0x18],ECX
004026fb  7f06                 JG 0x00402703
004026fd  8bce                 MOV ECX,ESI
004026ff  0bcf                 OR ECX,EDI
00402701  7444                 JZ 0x00402747
00402703  8b442430             MOV EAX,dword ptr [ESP + 0x30]
00402707  99                   CDQ
00402708  8be8                 MOV EBP,EAX
0040270a  52                   PUSH EDX
0040270b  55                   PUSH EBP
0040270c  57                   PUSH EDI
0040270d  56                   PUSH ESI
0040270e  89542468             MOV dword ptr [ESP + 0x68],EDX
00402712  e8c91d0000           CALL 0x004044e0
00402717  8b542458             MOV EDX,dword ptr [ESP + 0x58]
0040271b  8bd8                 MOV EBX,EAX
0040271d  52                   PUSH EDX
0040271e  55                   PUSH EBP
0040271f  57                   PUSH EDI
00402720  56                   PUSH ESI
00402721  83c330               ADD EBX,0x30
00402724  e8471d0000           CALL 0x00404470
00402729  83fb39               CMP EBX,0x39
0040272c  8bf0                 MOV ESI,EAX
0040272e  8bfa                 MOV EDI,EDX
00402730  7e04                 JLE 0x00402736
00402732  035c2438             ADD EBX,dword ptr [ESP + 0x38]
00402736  8b442414             MOV EAX,dword ptr [ESP + 0x14]
0040273a  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
0040273e  8818                 MOV byte ptr [EAX],BL
00402740  48                   DEC EAX
00402741  89442414             MOV dword ptr [ESP + 0x14],EAX
00402745  ebab                 JMP 0x004026f2
00402747  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
0040274b  8dac245b020000       LEA EBP,[ESP + 0x25b]
00402752  2be8                 SUB EBP,EAX
00402754  40                   INC EAX
00402755  f6c502               TEST CH,0x2
00402758  89442414             MOV dword ptr [ESP + 0x14],EAX
0040275c  7412                 JZ 0x00402770
0040275e  803830               CMP byte ptr [EAX],0x30
00402761  7504                 JNZ 0x00402767
00402763  85ed                 TEST EBP,EBP
00402765  7509                 JNZ 0x00402770
00402767  48                   DEC EAX
00402768  45                   INC EBP
00402769  89442414             MOV dword ptr [ESP + 0x14],EAX
0040276d  c60030               MOV byte ptr [EAX],0x30
switchD_004022e1::caseD_44:
00402770  8b442434             MOV EAX,dword ptr [ESP + 0x34]
00402774  85c0                 TEST EAX,EAX
00402776  0f850e010000         JNZ 0x0040288a
0040277c  8b5c2410             MOV EBX,dword ptr [ESP + 0x10]
00402780  f6c340               TEST BL,0x40
00402783  742a                 JZ 0x004027af
00402785  f6c701               TEST BH,0x1
00402788  7407                 JZ 0x00402791
0040278a  c64424222d           MOV byte ptr [ESP + 0x22],0x2d
0040278f  eb16                 JMP 0x004027a7
00402791  f6c301               TEST BL,0x1
00402794  7407                 JZ 0x0040279d
00402796  c64424222b           MOV byte ptr [ESP + 0x22],0x2b
0040279b  eb0a                 JMP 0x004027a7
0040279d  f6c302               TEST BL,0x2
004027a0  740d                 JZ 0x004027af
004027a2  c644242220           MOV byte ptr [ESP + 0x22],0x20
004027a7  c744242401000000     MOV dword ptr [ESP + 0x24],0x1
004027af  8b7c2428             MOV EDI,dword ptr [ESP + 0x28]
004027b3  8b542424             MOV EDX,dword ptr [ESP + 0x24]
004027b7  2bfa                 SUB EDI,EDX
004027b9  2bfd                 SUB EDI,EBP
004027bb  f6c30c               TEST BL,0xc
004027be  751a                 JNZ 0x004027da
004027c0  8bb42460020000       MOV ESI,dword ptr [ESP + 0x260]
004027c7  8d44241c             LEA EAX,[ESP + 0x1c]
004027cb  50                   PUSH EAX
004027cc  56                   PUSH ESI
004027cd  57                   PUSH EDI
004027ce  6a20                 PUSH 0x20
004027d0  e85b020000           CALL 0x00402a30
004027d5  83c410               ADD ESP,0x10
004027d8  eb07                 JMP 0x004027e1
004027da  8bb42460020000       MOV ESI,dword ptr [ESP + 0x260]
004027e1  8b542424             MOV EDX,dword ptr [ESP + 0x24]
004027e5  8d4c241c             LEA ECX,[ESP + 0x1c]
004027e9  51                   PUSH ECX
004027ea  56                   PUSH ESI
004027eb  8d44242a             LEA EAX,[ESP + 0x2a]
004027ef  52                   PUSH EDX
004027f0  50                   PUSH EAX
004027f1  e87a020000           CALL 0x00402a70
004027f6  83c410               ADD ESP,0x10
004027f9  f6c308               TEST BL,0x8
004027fc  7416                 JZ 0x00402814
004027fe  f6c304               TEST BL,0x4
00402801  7511                 JNZ 0x00402814
00402803  8d4c241c             LEA ECX,[ESP + 0x1c]
00402807  51                   PUSH ECX
00402808  56                   PUSH ESI
00402809  57                   PUSH EDI
0040280a  6a30                 PUSH 0x30
0040280c  e81f020000           CALL 0x00402a30
00402811  83c410               ADD ESP,0x10
00402814  8b44242c             MOV EAX,dword ptr [ESP + 0x2c]
00402818  85c0                 TEST EAX,EAX
0040281a  0f8496000000         JZ 0x004028b6
00402820  85ed                 TEST EBP,EBP
00402822  0f8e8e000000         JLE 0x004028b6
00402828  8b742414             MOV ESI,dword ptr [ESP + 0x14]
0040282c  8d5dff               LEA EBX,[EBP + -0x1]
0040282f  668b06               MOV AX,word ptr [ESI]
00402832  8d542448             LEA EDX,[ESP + 0x48]
00402836  50                   PUSH EAX
00402837  52                   PUSH EDX
00402838  83c602               ADD ESI,0x2
0040283b  e8b01b0000           CALL 0x004043f0
00402840  83c408               ADD ESP,0x8
00402843  85c0                 TEST EAX,EAX
00402845  7e22                 JLE 0x00402869
00402847  8b942460020000       MOV EDX,dword ptr [ESP + 0x260]
0040284e  8d4c241c             LEA ECX,[ESP + 0x1c]
00402852  51                   PUSH ECX
00402853  52                   PUSH EDX
00402854  50                   PUSH EAX
00402855  8d442454             LEA EAX,[ESP + 0x54]
00402859  50                   PUSH EAX
0040285a  e811020000           CALL 0x00402a70
0040285f  83c410               ADD ESP,0x10
00402862  8bcb                 MOV ECX,EBX
00402864  4b                   DEC EBX
00402865  85c9                 TEST ECX,ECX
00402867  75c6                 JNZ 0x0040282f
00402869  8b5c2410             MOV EBX,dword ptr [ESP + 0x10]
0040286d  f6c304               TEST BL,0x4
00402870  7418                 JZ 0x0040288a
00402872  8b942460020000       MOV EDX,dword ptr [ESP + 0x260]
00402879  8d4c241c             LEA ECX,[ESP + 0x1c]
0040287d  51                   PUSH ECX
0040287e  52                   PUSH EDX
0040287f  57                   PUSH EDI
00402880  6a20                 PUSH 0x20
00402882  e8a9010000           CALL 0x00402a30
00402887  83c410               ADD ESP,0x10
switchD_004020cd::default:
0040288a  8bbc2464020000       MOV EDI,dword ptr [ESP + 0x264]
00402891  8a1f                 MOV BL,byte ptr [EDI]
00402893  47                   INC EDI
00402894  84db                 TEST BL,BL
00402896  885c2440             MOV byte ptr [ESP + 0x40],BL
0040289a  89bc2464020000       MOV dword ptr [ESP + 0x264],EDI
004028a1  0f85def7ffff         JNZ 0x00402085
004028a7  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
004028ab  5f                   POP EDI
004028ac  5e                   POP ESI
004028ad  5d                   POP EBP
004028ae  5b                   POP EBX
004028af  81c44c020000         ADD ESP,0x24c
004028b5  c3                   RET
004028b6  8b442414             MOV EAX,dword ptr [ESP + 0x14]
004028ba  8d54241c             LEA EDX,[ESP + 0x1c]
004028be  52                   PUSH EDX
004028bf  56                   PUSH ESI
004028c0  55                   PUSH EBP
004028c1  50                   PUSH EAX
004028c2  e8a9010000           CALL 0x00402a70
004028c7  83c410               ADD ESP,0x10
004028ca  eba1                 JMP 0x0040286d
switchD_004020cd::switchdataD_004028cc:
004028cc  addr 00402250
004028d0  addr 004020d4
004028d4  addr 004020f9
004028d8  addr 00402162
004028dc  addr 004021ac
004028e0  addr 004021b5
004028e4  addr 004021fa
004028e8  addr 004022ca
switchD_00402110::switchdataD_004028ec:
004028ec  addr 00402135
004028f0  addr 00402144
004028f4  addr 00402126
004028f8  addr 00402117
004028fc  addr 00402153
00402900  addr 0040288a
switchD_00402110::switchdataD_00402904:
00402904  db 0h
00402905  db 5h
00402906  db 5h
00402907  db 1h
00402908  db 5h
00402909  db 5h
0040290a  db 5h
0040290b  db 5h
0040290c  db 5h
0040290d  db 5h
0040290e  db 5h
0040290f  db 2h
00402910  db 5h
00402911  db 3h
00402912  db 5h
00402913  db 5h
00402914  db 4h

; ==== FUNCTION FUN_00402915 entry=00402915 sig=undefined __fastcall FUN_00402915(undefined4 param_1, char * param_2, int * param_3, int * param_4)
00402915  8d4900               LEA ECX,[ECX]
switchD_00402211::switchdataD_00402918:
00402918  addr 00402227
0040291c  addr 004022ab
00402920  addr 00402218
00402924  addr 004022ba
00402928  addr 0040288a
switchD_00402211::switchdataD_0040292c:
0040292c  db 0h
0040292d  db 4h
0040292e  db 4h
0040292f  db 4h
00402930  db 4h
00402931  db 4h
00402932  db 4h
00402933  db 4h
00402934  db 4h
00402935  db 4h
00402936  db 4h
00402937  db 4h
00402938  db 4h
00402939  db 4h
0040293a  db 4h
0040293b  db 4h
0040293c  db 4h
0040293d  db 4h
0040293e  db 4h
0040293f  db 4h
00402940  db 4h
00402941  db 4h
00402942  db 4h
00402943  db 4h
00402944  db 4h
00402945  db 4h
00402946  db 4h
00402947  db 4h
00402948  db 4h
00402949  db 4h
0040294a  db 4h
0040294b  db 1h
0040294c  db 4h
0040294d  db 4h
0040294e  db 4h
0040294f  db 2h
00402950  db 4h
00402951  db 4h
00402952  db 4h
00402953  db 4h
00402954  db 4h
00402955  db 4h
00402956  db 4h
00402957  db 4h
00402958  db 4h
00402959  db 4h
0040295a  db 3h
; undefined 1 bytes at 0040295b
switchD_004022e1::switchdataD_0040295c:
0040295c  addr 004022e8
00402960  addr 004024b7
00402964  addr 004024b7
00402968  addr 004023cc
0040296c  addr 004025c0
00402970  addr 00402363
00402974  addr 004022fa
00402978  addr 0040259a
0040297c  addr 004024c2
00402980  addr 0040259a
00402984  addr 00402476
00402988  addr 004025fc
0040298c  addr 004025b8
00402990  addr 004023de
00402994  addr 004025ae
00402998  addr 004025ca
0040299c  addr 00402770
switchD_004022e1::switchdataD_004029a0:
004029a0  db 0h
004029a1  db 10h
004029a2  db 1h
004029a3  db 10h
004029a4  db 2h
004029a5  db 10h
004029a6  db 10h
004029a7  db 10h
004029a8  db 10h
004029a9  db 10h
004029aa  db 10h
004029ab  db 10h
004029ac  db 10h
004029ad  db 10h
004029ae  db 10h
004029af  db 10h
004029b0  db 3h
004029b1  db 10h
004029b2  db 10h
004029b3  db 10h
004029b4  db 10h
004029b5  db 4h
004029b6  db 10h
004029b7  db 5h
004029b8  db 10h
004029b9  db 10h
004029ba  db 10h
004029bb  db 10h
004029bc  db 10h
004029bd  db 10h
004029be  db 10h
004029bf  db 10h
004029c0  db 6h
004029c1  db 7h
004029c2  db 8h
004029c3  db 8h
004029c4  db 8h
004029c5  db 10h
004029c6  db 9h
004029c7  db 10h
004029c8  db 10h
004029c9  db 10h
004029ca  db 10h
004029cb  db Ah
004029cc  db Bh
004029cd  db Ch
004029ce  db 10h
004029cf  db 10h
004029d0  db Dh
004029d1  db 10h
004029d2  db Eh
004029d3  db 10h
004029d4  db 10h
004029d5  db Fh
; undefined 10 bytes at 004029d6

; ==== FUNCTION FUN_004029e0 entry=004029e0 sig=undefined __cdecl FUN_004029e0(uint param_1, int * param_2, int * param_3)
004029e0  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
004029e4  8b4104               MOV EAX,dword ptr [ECX + 0x4]
004029e7  48                   DEC EAX
004029e8  894104               MOV dword ptr [ECX + 0x4],EAX
004029eb  7814                 JS 0x00402a01
004029ed  8b11                 MOV EDX,dword ptr [ECX]
004029ef  8b442404             MOV EAX,dword ptr [ESP + 0x4]
004029f3  8802                 MOV byte ptr [EDX],AL
004029f5  8b11                 MOV EDX,dword ptr [ECX]
004029f7  25ff000000           AND EAX,0xff
004029fc  42                   INC EDX
004029fd  8911                 MOV dword ptr [ECX],EDX
004029ff  eb0e                 JMP 0x00402a0f
00402a01  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00402a05  51                   PUSH ECX
00402a06  50                   PUSH EAX
00402a07  e814f5ffff           CALL 0x00401f20
00402a0c  83c408               ADD ESP,0x8
00402a0f  83f8ff               CMP EAX,-0x1
00402a12  7507                 JNZ 0x00402a1b
00402a14  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
00402a18  8901                 MOV dword ptr [ECX],EAX
00402a1a  c3                   RET
00402a1b  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
00402a1f  ff00                 INC dword ptr [EAX]
00402a21  c3                   RET
; undefined 14 bytes at 00402a22

; ==== FUNCTION FUN_00402a30 entry=00402a30 sig=undefined __cdecl FUN_00402a30(uint param_1, int param_2, int * param_3, int * param_4)
00402a30  53                   PUSH EBX
00402a31  55                   PUSH EBP
00402a32  8b6c2410             MOV EBP,dword ptr [ESP + 0x10]
00402a36  56                   PUSH ESI
00402a37  8bc5                 MOV EAX,EBP
00402a39  4d                   DEC EBP
00402a3a  85c0                 TEST EAX,EAX
00402a3c  57                   PUSH EDI
00402a3d  7e25                 JLE 0x00402a64
00402a3f  8b742420             MOV ESI,dword ptr [ESP + 0x20]
00402a43  8b7c241c             MOV EDI,dword ptr [ESP + 0x1c]
00402a47  8b5c2414             MOV EBX,dword ptr [ESP + 0x14]
00402a4b  56                   PUSH ESI
00402a4c  57                   PUSH EDI
00402a4d  53                   PUSH EBX
00402a4e  e88dffffff           CALL 0x004029e0
00402a53  8b06                 MOV EAX,dword ptr [ESI]
00402a55  83c40c               ADD ESP,0xc
00402a58  83f8ff               CMP EAX,-0x1
00402a5b  7407                 JZ 0x00402a64
00402a5d  8bcd                 MOV ECX,EBP
00402a5f  4d                   DEC EBP
00402a60  85c9                 TEST ECX,ECX
00402a62  7fe7                 JG 0x00402a4b
00402a64  5f                   POP EDI
00402a65  5e                   POP ESI
00402a66  5d                   POP EBP
00402a67  5b                   POP EBX
00402a68  c3                   RET
; undefined 7 bytes at 00402a69

; ==== FUNCTION FUN_00402a70 entry=00402a70 sig=undefined __cdecl FUN_00402a70(char * param_1, int param_2, int * param_3, int * param_4)
00402a70  53                   PUSH EBX
00402a71  55                   PUSH EBP
00402a72  8b6c2410             MOV EBP,dword ptr [ESP + 0x10]
00402a76  56                   PUSH ESI
00402a77  8bc5                 MOV EAX,EBP
00402a79  4d                   DEC EBP
00402a7a  85c0                 TEST EAX,EAX
00402a7c  57                   PUSH EDI
00402a7d  7e29                 JLE 0x00402aa8
00402a7f  8b7c2420             MOV EDI,dword ptr [ESP + 0x20]
00402a83  8b5c241c             MOV EBX,dword ptr [ESP + 0x1c]
00402a87  8b742414             MOV ESI,dword ptr [ESP + 0x14]
00402a8b  0fbe06               MOVSX EAX,byte ptr [ESI]
00402a8e  57                   PUSH EDI
00402a8f  53                   PUSH EBX
00402a90  50                   PUSH EAX
00402a91  46                   INC ESI
00402a92  e849ffffff           CALL 0x004029e0
00402a97  8b07                 MOV EAX,dword ptr [EDI]
00402a99  83c40c               ADD ESP,0xc
00402a9c  83f8ff               CMP EAX,-0x1
00402a9f  7407                 JZ 0x00402aa8
00402aa1  8bcd                 MOV ECX,EBP
00402aa3  4d                   DEC EBP
00402aa4  85c9                 TEST ECX,ECX
00402aa6  7fe3                 JG 0x00402a8b
00402aa8  5f                   POP EDI
00402aa9  5e                   POP ESI
00402aaa  5d                   POP EBP
00402aab  5b                   POP EBX
00402aac  c3                   RET
; undefined 3 bytes at 00402aad

; ==== FUNCTION FUN_00402ab0 entry=00402ab0 sig=undefined4 __cdecl FUN_00402ab0(int * param_1)
00402ab0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00402ab4  8b08                 MOV ECX,dword ptr [EAX]
00402ab6  83c104               ADD ECX,0x4
00402ab9  8908                 MOV dword ptr [EAX],ECX
00402abb  8bc1                 MOV EAX,ECX
00402abd  8b40fc               MOV EAX,dword ptr [EAX + -0x4]
00402ac0  c3                   RET
; undefined 15 bytes at 00402ac1

; ==== FUNCTION FUN_00402ad0 entry=00402ad0 sig=undefined8 __cdecl FUN_00402ad0(int * param_1)
00402ad0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00402ad4  8b08                 MOV ECX,dword ptr [EAX]
00402ad6  83c108               ADD ECX,0x8
00402ad9  8908                 MOV dword ptr [EAX],ECX
00402adb  8b41f8               MOV EAX,dword ptr [ECX + -0x8]
00402ade  8b51fc               MOV EDX,dword ptr [ECX + -0x4]
00402ae1  c3                   RET
; undefined 14 bytes at 00402ae2

; ==== FUNCTION FUN_00402af0 entry=00402af0 sig=undefined4 __cdecl FUN_00402af0(undefined4 * param_1)
00402af0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00402af4  8b08                 MOV ECX,dword ptr [EAX]
00402af6  83c104               ADD ECX,0x4
00402af9  8908                 MOV dword ptr [EAX],ECX
00402afb  8bc1                 MOV EAX,ECX
00402afd  668b40fc             MOV AX,word ptr [EAX + -0x4]
00402b01  c3                   RET
; undefined 14 bytes at 00402b02

; ==== FUNCTION FUN_00402b10 entry=00402b10 sig=undefined __stdcall FUN_00402b10(void)
00402b10  a1f0a04100           MOV EAX,[0x0041a0f0]
00402b15  85c0                 TEST EAX,EAX
00402b17  7402                 JZ 0x00402b1b
00402b19  ffd0                 CALL EAX
00402b1b  6810704000           PUSH 0x407010
00402b20  6808704000           PUSH 0x407008
00402b25  e806010000           CALL 0x00402c30
00402b2a  83c408               ADD ESP,0x8
00402b2d  6804704000           PUSH 0x407004
00402b32  6800704000           PUSH 0x407000
00402b37  e8f4000000           CALL 0x00402c30
00402b3c  83c408               ADD ESP,0x8
00402b3f  c3                   RET

; ==== FUNCTION FUN_00402b40 entry=00402b40 sig=undefined __cdecl FUN_00402b40(UINT param_1)
00402b40  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00402b44  6a00                 PUSH 0x0
00402b46  6a00                 PUSH 0x0
00402b48  50                   PUSH EAX
00402b49  e832000000           CALL 0x00402b80
00402b4e  83c40c               ADD ESP,0xc
00402b51  c3                   RET
; undefined 14 bytes at 00402b52

; ==== FUNCTION __exit entry=00402b60 sig=noreturn void __cdecl __exit(int _Code)
00402b60  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00402b64  6a00                 PUSH 0x0
00402b66  6a01                 PUSH 0x1
00402b68  50                   PUSH EAX
00402b69  e812000000           CALL 0x00402b80
00402b6e  83c40c               ADD ESP,0xc
00402b71  c3                   RET
; undefined 14 bytes at 00402b72

; ==== FUNCTION FUN_00402b80 entry=00402b80 sig=undefined __cdecl FUN_00402b80(UINT param_1, int param_2, int param_3)
00402b80  a1348c4100           MOV EAX,[0x00418c34]
00402b85  53                   PUSH EBX
00402b86  55                   PUSH EBP
00402b87  8b6c240c             MOV EBP,dword ptr [ESP + 0xc]
00402b8b  83f801               CMP EAX,0x1
00402b8e  56                   PUSH ESI
00402b8f  750e                 JNZ 0x00402b9f
00402b91  55                   PUSH EBP
00402b92  ff1580604000         CALL dword ptr [0x00406080]
00402b98  50                   PUSH EAX
00402b99  ff157c604000         CALL dword ptr [0x0040607c]
00402b9f  8b442414             MOV EAX,dword ptr [ESP + 0x14]
00402ba3  8b5c2418             MOV EBX,dword ptr [ESP + 0x18]
00402ba7  85c0                 TEST EAX,EAX
00402ba9  c705308c410001000000 MOV dword ptr [0x00418c30],0x1
00402bb3  881d2c8c4100         MOV byte ptr [0x00418c2c],BL
00402bb9  753e                 JNZ 0x00402bf9
00402bbb  8b0deca04100         MOV ECX,dword ptr [0x0041a0ec]
00402bc1  85c9                 TEST ECX,ECX
00402bc3  7422                 JZ 0x00402be7
00402bc5  8b35e8a04100         MOV ESI,dword ptr [0x0041a0e8]
00402bcb  83ee04               SUB ESI,0x4
00402bce  3bf1                 CMP ESI,ECX
00402bd0  7215                 JC 0x00402be7
00402bd2  8b06                 MOV EAX,dword ptr [ESI]
00402bd4  85c0                 TEST EAX,EAX
00402bd6  7408                 JZ 0x00402be0
00402bd8  ffd0                 CALL EAX
00402bda  8b0deca04100         MOV ECX,dword ptr [0x0041a0ec]
00402be0  83ee04               SUB ESI,0x4
00402be3  3bf1                 CMP ESI,ECX
00402be5  73eb                 JNC 0x00402bd2
00402be7  681c704000           PUSH 0x40701c
00402bec  6814704000           PUSH 0x407014
00402bf1  e83a000000           CALL 0x00402c30
00402bf6  83c408               ADD ESP,0x8
00402bf9  6824704000           PUSH 0x407024
00402bfe  6820704000           PUSH 0x407020
00402c03  e828000000           CALL 0x00402c30
00402c08  83c408               ADD ESP,0x8
00402c0b  85db                 TEST EBX,EBX
00402c0d  7511                 JNZ 0x00402c20
00402c0f  55                   PUSH EBP
00402c10  c705348c410001000000 MOV dword ptr [0x00418c34],0x1
00402c1a  ff1578604000         CALL dword ptr [0x00406078]
00402c20  5e                   POP ESI
00402c21  5d                   POP EBP
00402c22  5b                   POP EBX
00402c23  c3                   RET
; undefined 12 bytes at 00402c24

; ==== FUNCTION FUN_00402c30 entry=00402c30 sig=undefined __cdecl FUN_00402c30(undefined4 * param_1, undefined4 * param_2)
00402c30  56                   PUSH ESI
00402c31  8b742408             MOV ESI,dword ptr [ESP + 0x8]
00402c35  57                   PUSH EDI
00402c36  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
00402c3a  3bf7                 CMP ESI,EDI
00402c3c  730f                 JNC 0x00402c4d
00402c3e  8b06                 MOV EAX,dword ptr [ESI]
00402c40  85c0                 TEST EAX,EAX
00402c42  7402                 JZ 0x00402c46
00402c44  ffd0                 CALL EAX
00402c46  83c604               ADD ESI,0x4
00402c49  3bf7                 CMP ESI,EDI
00402c4b  72f1                 JC 0x00402c3e
00402c4d  5f                   POP EDI
00402c4e  5e                   POP ESI
00402c4f  c3                   RET

; ==== FUNCTION FUN_00402c50 entry=00402c50 sig=LONG __cdecl FUN_00402c50(int param_1, _EXCEPTION_POINTERS * param_2)
00402c50  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00402c54  53                   PUSH EBX
00402c55  55                   PUSH EBP
00402c56  56                   PUSH ESI
00402c57  50                   PUSH EAX
00402c58  e833010000           CALL 0x00402d90
00402c5d  83c404               ADD ESP,0x4
00402c60  85c0                 TEST EAX,EAX
00402c62  0f8417010000         JZ 0x00402d7f
00402c68  8b5808               MOV EBX,dword ptr [EAX + 0x8]
00402c6b  85db                 TEST EBX,EBX
00402c6d  0f840c010000         JZ 0x00402d7f
00402c73  83fb05               CMP EBX,0x5
00402c76  7510                 JNZ 0x00402c88
00402c78  c7400800000000       MOV dword ptr [EAX + 0x8],0x0
00402c7f  b801000000           MOV EAX,0x1
00402c84  5e                   POP ESI
00402c85  5d                   POP EBP
00402c86  5b                   POP EBX
00402c87  c3                   RET
00402c88  83fb01               CMP EBX,0x1
00402c8b  7507                 JNZ 0x00402c94
00402c8d  83c8ff               OR EAX,0xffffffff
00402c90  5e                   POP ESI
00402c91  5d                   POP EBP
00402c92  5b                   POP EBX
00402c93  c3                   RET
00402c94  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
00402c98  8b2d388c4100         MOV EBP,dword ptr [0x00418c38]
00402c9e  890d388c4100         MOV dword ptr [0x00418c38],ECX
00402ca4  8b4804               MOV ECX,dword ptr [EAX + 0x4]
00402ca7  83f908               CMP ECX,0x8
00402caa  0f85b5000000         JNZ 0x00402d65
00402cb0  8b3510744000         MOV ESI,dword ptr [0x00407410]
00402cb6  8b1514744000         MOV EDX,dword ptr [0x00407414]
00402cbc  03d6                 ADD EDX,ESI
00402cbe  3bf2                 CMP ESI,EDX
00402cc0  7d18                 JGE 0x00402cda
00402cc2  8d0c76               LEA ECX,[ESI + ESI*0x2]
00402cc5  2bd6                 SUB EDX,ESI
00402cc7  8d0c8da0734000       LEA ECX,[ECX*0x4 + 0x4073a0]
00402cce  c70100000000         MOV dword ptr [ECX],0x0
00402cd4  83c10c               ADD ECX,0xc
00402cd7  4a                   DEC EDX
00402cd8  75f4                 JNZ 0x00402cce
00402cda  8b00                 MOV EAX,dword ptr [EAX]
00402cdc  8b0d1c744000         MOV ECX,dword ptr [0x0040741c]
00402ce2  3d8e0000c0           CMP EAX,0xc000008e
00402ce7  8bf1                 MOV ESI,ECX
00402ce9  7507                 JNZ 0x00402cf2
00402ceb  b983000000           MOV ECX,0x83
00402cf0  eb52                 JMP 0x00402d44
00402cf2  3d900000c0           CMP EAX,0xc0000090
00402cf7  7507                 JNZ 0x00402d00
00402cf9  b981000000           MOV ECX,0x81
00402cfe  eb44                 JMP 0x00402d44
00402d00  3d910000c0           CMP EAX,0xc0000091
00402d05  7507                 JNZ 0x00402d0e
00402d07  b984000000           MOV ECX,0x84
00402d0c  eb36                 JMP 0x00402d44
00402d0e  3d930000c0           CMP EAX,0xc0000093
00402d13  7507                 JNZ 0x00402d1c
00402d15  b985000000           MOV ECX,0x85
00402d1a  eb28                 JMP 0x00402d44
00402d1c  3d8d0000c0           CMP EAX,0xc000008d
00402d21  7507                 JNZ 0x00402d2a
00402d23  b982000000           MOV ECX,0x82
00402d28  eb1a                 JMP 0x00402d44
00402d2a  3d8f0000c0           CMP EAX,0xc000008f
00402d2f  7507                 JNZ 0x00402d38
00402d31  b986000000           MOV ECX,0x86
00402d36  eb0c                 JMP 0x00402d44
00402d38  3d920000c0           CMP EAX,0xc0000092
00402d3d  750b                 JNZ 0x00402d4a
00402d3f  b98a000000           MOV ECX,0x8a
00402d44  890d1c744000         MOV dword ptr [0x0040741c],ECX
00402d4a  51                   PUSH ECX
00402d4b  6a08                 PUSH 0x8
00402d4d  ffd3                 CALL EBX
00402d4f  83c408               ADD ESP,0x8
00402d52  89351c744000         MOV dword ptr [0x0040741c],ESI
00402d58  892d388c4100         MOV dword ptr [0x00418c38],EBP
00402d5e  83c8ff               OR EAX,0xffffffff
00402d61  5e                   POP ESI
00402d62  5d                   POP EBP
00402d63  5b                   POP EBX
00402d64  c3                   RET
00402d65  51                   PUSH ECX
00402d66  c7400800000000       MOV dword ptr [EAX + 0x8],0x0
00402d6d  ffd3                 CALL EBX
00402d6f  83c404               ADD ESP,0x4
00402d72  892d388c4100         MOV dword ptr [0x00418c38],EBP
00402d78  83c8ff               OR EAX,0xffffffff
00402d7b  5e                   POP ESI
00402d7c  5d                   POP EBP
00402d7d  5b                   POP EBX
00402d7e  c3                   RET
00402d7f  8b542414             MOV EDX,dword ptr [ESP + 0x14]
00402d83  52                   PUSH EDX
00402d84  ff1518604000         CALL dword ptr [0x00406018]
00402d8a  5e                   POP ESI
00402d8b  5d                   POP EBP
00402d8c  5b                   POP EBX
00402d8d  c3                   RET
; undefined 2 bytes at 00402d8e

; ==== FUNCTION FUN_00402d90 entry=00402d90 sig=int * __cdecl FUN_00402d90(int param_1)
00402d90  8b542404             MOV EDX,dword ptr [ESP + 0x4]
00402d94  8b0d98734000         MOV ECX,dword ptr [0x00407398]
00402d9a  56                   PUSH ESI
00402d9b  8b3518744000         MOV ESI,dword ptr [0x00407418]
00402da1  3bca                 CMP ECX,EDX
00402da3  b898734000           MOV EAX,0x407398
00402da8  7415                 JZ 0x00402dbf
00402daa  8d0c76               LEA ECX,[ESI + ESI*0x2]
00402dad  8d0c8d98734000       LEA ECX,[ECX*0x4 + 0x407398]
00402db4  83c00c               ADD EAX,0xc
00402db7  3bc1                 CMP EAX,ECX
00402db9  7304                 JNC 0x00402dbf
00402dbb  3910                 CMP dword ptr [EAX],EDX
00402dbd  75f5                 JNZ 0x00402db4
00402dbf  8d0c76               LEA ECX,[ESI + ESI*0x2]
00402dc2  8d0c8d98734000       LEA ECX,[ECX*0x4 + 0x407398]
00402dc9  3bc1                 CMP EAX,ECX
00402dcb  7304                 JNC 0x00402dd1
00402dcd  3910                 CMP dword ptr [EAX],EDX
00402dcf  7402                 JZ 0x00402dd3
00402dd1  33c0                 XOR EAX,EAX
00402dd3  5e                   POP ESI
00402dd4  c3                   RET
; undefined 11 bytes at 00402dd5

; ==== FUNCTION FUN_00402de0 entry=00402de0 sig=undefined __cdecl FUN_00402de0(uint param_1)
00402de0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00402de4  6a04                 PUSH 0x4
00402de6  6a00                 PUSH 0x0
00402de8  50                   PUSH EAX
00402de9  e812000000           CALL 0x00402e00
00402dee  83c40c               ADD ESP,0xc
00402df1  c3                   RET
; undefined 14 bytes at 00402df2

; ==== FUNCTION FUN_00402e00 entry=00402e00 sig=undefined4 __cdecl FUN_00402e00(uint param_1, uint param_2, byte param_3)
00402e00  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00402e04  8a4c240c             MOV CL,byte ptr [ESP + 0xc]
00402e08  25ff000000           AND EAX,0xff
00402e0d  8488518d4100         TEST byte ptr [EAX + 0x418d51],CL
00402e13  751f                 JNZ 0x00402e34
00402e15  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
00402e19  85c9                 TEST ECX,ECX
00402e1b  7410                 JZ 0x00402e2d
00402e1d  33d2                 XOR EDX,EDX
00402e1f  668b14457a714000     MOV DX,word ptr [EAX*0x2 + 0x40717a]
00402e27  8bc2                 MOV EAX,EDX
00402e29  23c1                 AND EAX,ECX
00402e2b  eb02                 JMP 0x00402e2f
00402e2d  33c0                 XOR EAX,EAX
00402e2f  85c0                 TEST EAX,EAX
00402e31  7501                 JNZ 0x00402e34
00402e33  c3                   RET
00402e34  b801000000           MOV EAX,0x1
00402e39  c3                   RET
; undefined 6 bytes at 00402e3a

; ==== FUNCTION FUN_00402e40 entry=00402e40 sig=undefined __stdcall FUN_00402e40(void)
00402e40  51                   PUSH ECX
00402e41  8b15e08b4100         MOV EDX,dword ptr [0x00418be0]
00402e47  53                   PUSH EBX
00402e48  55                   PUSH EBP
00402e49  56                   PUSH ESI
00402e4a  8a02                 MOV AL,byte ptr [EDX]
00402e4c  33f6                 XOR ESI,ESI
00402e4e  84c0                 TEST AL,AL
00402e50  57                   PUSH EDI
00402e51  741d                 JZ 0x00402e70
00402e53  3c3d                 CMP AL,0x3d
00402e55  7401                 JZ 0x00402e58
00402e57  46                   INC ESI
00402e58  8bfa                 MOV EDI,EDX
00402e5a  83c9ff               OR ECX,0xffffffff
00402e5d  33c0                 XOR EAX,EAX
00402e5f  f2ae                 SCASB.REPNE ES:EDI
00402e61  f7d1                 NOT ECX
00402e63  49                   DEC ECX
00402e64  8a440a01             MOV AL,byte ptr [EDX + ECX*0x1 + 0x1]
00402e68  8d540a01             LEA EDX,[EDX + ECX*0x1 + 0x1]
00402e6c  84c0                 TEST AL,AL
00402e6e  75e3                 JNZ 0x00402e53
00402e70  8d04b504000000       LEA EAX,[ESI*0x4 + 0x4]
00402e77  50                   PUSH EAX
00402e78  e833170000           CALL 0x004045b0
00402e7d  8bf0                 MOV ESI,EAX
00402e7f  83c404               ADD ESP,0x4
00402e82  85f6                 TEST ESI,ESI
00402e84  89742410             MOV dword ptr [ESP + 0x10],ESI
00402e88  8935148c4100         MOV dword ptr [0x00418c14],ESI
00402e8e  750a                 JNZ 0x00402e9a
00402e90  6a09                 PUSH 0x9
00402e92  e819efffff           CALL 0x00401db0
00402e97  83c404               ADD ESP,0x4
00402e9a  8b2de08b4100         MOV EBP,dword ptr [0x00418be0]
00402ea0  8a5500               MOV DL,byte ptr [EBP]
00402ea3  84d2                 TEST DL,DL
00402ea5  7463                 JZ 0x00402f0a
00402ea7  8bfd                 MOV EDI,EBP
00402ea9  83c9ff               OR ECX,0xffffffff
00402eac  33c0                 XOR EAX,EAX
00402eae  f2ae                 SCASB.REPNE ES:EDI
00402eb0  f7d1                 NOT ECX
00402eb2  49                   DEC ECX
00402eb3  8bd9                 MOV EBX,ECX
00402eb5  43                   INC EBX
00402eb6  80fa3d               CMP DL,0x3d
00402eb9  7445                 JZ 0x00402f00
00402ebb  53                   PUSH EBX
00402ebc  e8ef160000           CALL 0x004045b0
00402ec1  83c404               ADD ESP,0x4
00402ec4  8906                 MOV dword ptr [ESI],EAX
00402ec6  85c0                 TEST EAX,EAX
00402ec8  750a                 JNZ 0x00402ed4
00402eca  6a09                 PUSH 0x9
00402ecc  e8dfeeffff           CALL 0x00401db0
00402ed1  83c404               ADD ESP,0x4
00402ed4  8bfd                 MOV EDI,EBP
00402ed6  83c9ff               OR ECX,0xffffffff
00402ed9  33c0                 XOR EAX,EAX
00402edb  f2ae                 SCASB.REPNE ES:EDI
00402edd  8b442410             MOV EAX,dword ptr [ESP + 0x10]
00402ee1  f7d1                 NOT ECX
00402ee3  2bf9                 SUB EDI,ECX
00402ee5  8bd1                 MOV EDX,ECX
00402ee7  8bf7                 MOV ESI,EDI
00402ee9  8b38                 MOV EDI,dword ptr [EAX]
00402eeb  c1e902               SHR ECX,0x2
00402eee  f3a5                 MOVSD.REP ES:EDI,ESI
00402ef0  8bca                 MOV ECX,EDX
00402ef2  83e103               AND ECX,0x3
00402ef5  83c004               ADD EAX,0x4
00402ef8  f3a4                 MOVSB.REP ES:EDI,ESI
00402efa  89442410             MOV dword ptr [ESP + 0x10],EAX
00402efe  8bf0                 MOV ESI,EAX
00402f00  8a541d00             MOV DL,byte ptr [EBP + EBX*0x1]
00402f04  03eb                 ADD EBP,EBX
00402f06  84d2                 TEST DL,DL
00402f08  759d                 JNZ 0x00402ea7
00402f0a  a1e08b4100           MOV EAX,[0x00418be0]
00402f0f  50                   PUSH EAX
00402f10  e84b160000           CALL 0x00404560
00402f15  83c404               ADD ESP,0x4
00402f18  c705e08b410000000000 MOV dword ptr [0x00418be0],0x0
00402f22  c70600000000         MOV dword ptr [ESI],0x0
00402f28  5f                   POP EDI
00402f29  5e                   POP ESI
00402f2a  5d                   POP EBP
00402f2b  5b                   POP EBX
00402f2c  59                   POP ECX
00402f2d  c3                   RET
; undefined 2 bytes at 00402f2e

; ==== FUNCTION FUN_00402f30 entry=00402f30 sig=undefined __stdcall FUN_00402f30(void)
00402f30  83ec08               SUB ESP,0x8
00402f33  56                   PUSH ESI
00402f34  57                   PUSH EDI
00402f35  6804010000           PUSH 0x104
00402f3a  68408c4100           PUSH 0x418c40
00402f3f  6a00                 PUSH 0x0
00402f41  ff1588604000         CALL dword ptr [0x00406088]
00402f47  8b3df4a04100         MOV EDI,dword ptr [0x0041a0f4]
00402f4d  c705248c4100408c4100 MOV dword ptr [0x00418c24],0x418c40
00402f57  803f00               CMP byte ptr [EDI],0x0
00402f5a  7505                 JNZ 0x00402f61
00402f5c  bf408c4100           MOV EDI,0x418c40
00402f61  8d44240c             LEA EAX,[ESP + 0xc]
00402f65  8d4c2408             LEA ECX,[ESP + 0x8]
00402f69  50                   PUSH EAX
00402f6a  51                   PUSH ECX
00402f6b  6a00                 PUSH 0x0
00402f6d  6a00                 PUSH 0x0
00402f6f  57                   PUSH EDI
00402f70  e85b000000           CALL 0x00402fd0
00402f75  8b542420             MOV EDX,dword ptr [ESP + 0x20]
00402f79  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
00402f7d  83c414               ADD ESP,0x14
00402f80  8d0c82               LEA ECX,[EDX + EAX*0x4]
00402f83  51                   PUSH ECX
00402f84  e827160000           CALL 0x004045b0
00402f89  8bf0                 MOV ESI,EAX
00402f8b  83c404               ADD ESP,0x4
00402f8e  85f6                 TEST ESI,ESI
00402f90  750a                 JNZ 0x00402f9c
00402f92  6a08                 PUSH 0x8
00402f94  e817eeffff           CALL 0x00401db0
00402f99  83c404               ADD ESP,0x4
00402f9c  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
00402fa0  8d54240c             LEA EDX,[ESP + 0xc]
00402fa4  52                   PUSH EDX
00402fa5  8d44240c             LEA EAX,[ESP + 0xc]
00402fa9  8d148e               LEA EDX,[ESI + ECX*0x4]
00402fac  50                   PUSH EAX
00402fad  52                   PUSH EDX
00402fae  56                   PUSH ESI
00402faf  57                   PUSH EDI
00402fb0  e81b000000           CALL 0x00402fd0
00402fb5  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
00402fb9  83c414               ADD ESP,0x14
00402fbc  48                   DEC EAX
00402fbd  89350c8c4100         MOV dword ptr [0x00418c0c],ESI
00402fc3  5f                   POP EDI
00402fc4  a3088c4100           MOV [0x00418c08],EAX
00402fc9  5e                   POP ESI
00402fca  83c408               ADD ESP,0x8
00402fcd  c3                   RET
; undefined 2 bytes at 00402fce

; ==== FUNCTION FUN_00402fd0 entry=00402fd0 sig=undefined __cdecl FUN_00402fd0(byte * param_1, undefined4 * param_2, byte * param_3, int * param_4, int * param_5)
00402fd0  8b442410             MOV EAX,dword ptr [ESP + 0x10]
00402fd4  53                   PUSH EBX
00402fd5  55                   PUSH EBP
00402fd6  8b6c2410             MOV EBP,dword ptr [ESP + 0x10]
00402fda  56                   PUSH ESI
00402fdb  8b742418             MOV ESI,dword ptr [ESP + 0x18]
00402fdf  57                   PUSH EDI
00402fe0  8b7c2424             MOV EDI,dword ptr [ESP + 0x24]
00402fe4  85ed                 TEST EBP,EBP
00402fe6  c70700000000         MOV dword ptr [EDI],0x0
00402fec  c70001000000         MOV dword ptr [EAX],0x1
00402ff2  8b442414             MOV EAX,dword ptr [ESP + 0x14]
00402ff6  bb04000000           MOV EBX,0x4
00402ffb  7409                 JZ 0x00403006
00402ffd  897500               MOV dword ptr [EBP],ESI
00403000  03eb                 ADD EBP,EBX
00403002  896c2418             MOV dword ptr [ESP + 0x18],EBP
00403006  803822               CMP byte ptr [EAX],0x22
00403009  7556                 JNZ 0x00403061
0040300b  8a4801               MOV CL,byte ptr [EAX + 0x1]
0040300e  40                   INC EAX
0040300f  80f922               CMP CL,0x22
00403012  7438                 JZ 0x0040304c
00403014  84c9                 TEST CL,CL
00403016  7434                 JZ 0x0040304c
00403018  81e1ff000000         AND ECX,0xff
0040301e  8499518d4100         TEST byte ptr [ECX + 0x418d51],BL
00403024  740f                 JZ 0x00403035
00403026  8b17                 MOV EDX,dword ptr [EDI]
00403028  42                   INC EDX
00403029  85f6                 TEST ESI,ESI
0040302b  8917                 MOV dword ptr [EDI],EDX
0040302d  7406                 JZ 0x00403035
0040302f  8a08                 MOV CL,byte ptr [EAX]
00403031  880e                 MOV byte ptr [ESI],CL
00403033  46                   INC ESI
00403034  40                   INC EAX
00403035  8b17                 MOV EDX,dword ptr [EDI]
00403037  42                   INC EDX
00403038  85f6                 TEST ESI,ESI
0040303a  8917                 MOV dword ptr [EDI],EDX
0040303c  7405                 JZ 0x00403043
0040303e  8a10                 MOV DL,byte ptr [EAX]
00403040  8816                 MOV byte ptr [ESI],DL
00403042  46                   INC ESI
00403043  8a4801               MOV CL,byte ptr [EAX + 0x1]
00403046  40                   INC EAX
00403047  80f922               CMP CL,0x22
0040304a  75c8                 JNZ 0x00403014
0040304c  8b17                 MOV EDX,dword ptr [EDI]
0040304e  42                   INC EDX
0040304f  85f6                 TEST ESI,ESI
00403051  8917                 MOV dword ptr [EDI],EDX
00403053  7404                 JZ 0x00403059
00403055  c60600               MOV byte ptr [ESI],0x0
00403058  46                   INC ESI
00403059  803822               CMP byte ptr [EAX],0x22
0040305c  7556                 JNZ 0x004030b4
0040305e  40                   INC EAX
0040305f  eb53                 JMP 0x004030b4
00403061  8b17                 MOV EDX,dword ptr [EDI]
00403063  42                   INC EDX
00403064  85f6                 TEST ESI,ESI
00403066  8917                 MOV dword ptr [EDI],EDX
00403068  7405                 JZ 0x0040306f
0040306a  8a08                 MOV CL,byte ptr [EAX]
0040306c  880e                 MOV byte ptr [ESI],CL
0040306e  46                   INC ESI
0040306f  8a08                 MOV CL,byte ptr [EAX]
00403071  40                   INC EAX
00403072  884c2424             MOV byte ptr [ESP + 0x24],CL
00403076  8b542424             MOV EDX,dword ptr [ESP + 0x24]
0040307a  81e2ff000000         AND EDX,0xff
00403080  849a518d4100         TEST byte ptr [EDX + 0x418d51],BL
00403086  740f                 JZ 0x00403097
00403088  8b17                 MOV EDX,dword ptr [EDI]
0040308a  42                   INC EDX
0040308b  85f6                 TEST ESI,ESI
0040308d  8917                 MOV dword ptr [EDI],EDX
0040308f  7405                 JZ 0x00403096
00403091  8a10                 MOV DL,byte ptr [EAX]
00403093  8816                 MOV byte ptr [ESI],DL
00403095  46                   INC ESI
00403096  40                   INC EAX
00403097  80f920               CMP CL,0x20
0040309a  7409                 JZ 0x004030a5
0040309c  84c9                 TEST CL,CL
0040309e  7409                 JZ 0x004030a9
004030a0  80f909               CMP CL,0x9
004030a3  75bc                 JNZ 0x00403061
004030a5  84c9                 TEST CL,CL
004030a7  7503                 JNZ 0x004030ac
004030a9  48                   DEC EAX
004030aa  eb08                 JMP 0x004030b4
004030ac  85f6                 TEST ESI,ESI
004030ae  7404                 JZ 0x004030b4
004030b0  c646ff00             MOV byte ptr [ESI + -0x1],0x0
004030b4  33d2                 XOR EDX,EDX
004030b6  89542424             MOV dword ptr [ESP + 0x24],EDX
004030ba  803800               CMP byte ptr [EAX],0x0
004030bd  0f8403010000         JZ 0x004031c6
004030c3  8a08                 MOV CL,byte ptr [EAX]
004030c5  80f920               CMP CL,0x20
004030c8  7405                 JZ 0x004030cf
004030ca  80f909               CMP CL,0x9
004030cd  7503                 JNZ 0x004030d2
004030cf  40                   INC EAX
004030d0  ebf1                 JMP 0x004030c3
004030d2  803800               CMP byte ptr [EAX],0x0
004030d5  0f84eb000000         JZ 0x004031c6
004030db  85ed                 TEST EBP,EBP
004030dd  7409                 JZ 0x004030e8
004030df  897500               MOV dword ptr [EBP],ESI
004030e2  03eb                 ADD EBP,EBX
004030e4  896c2418             MOV dword ptr [ESP + 0x18],EBP
004030e8  8b4c2420             MOV ECX,dword ptr [ESP + 0x20]
004030ec  ff01                 INC dword ptr [ECX]
004030ee  8a18                 MOV BL,byte ptr [EAX]
004030f0  33c9                 XOR ECX,ECX
004030f2  80fb5c               CMP BL,0x5c
004030f5  bd01000000           MOV EBP,0x1
004030fa  750a                 JNZ 0x00403106
004030fc  8a5801               MOV BL,byte ptr [EAX + 0x1]
004030ff  40                   INC EAX
00403100  41                   INC ECX
00403101  80fb5c               CMP BL,0x5c
00403104  74f6                 JZ 0x004030fc
00403106  803822               CMP byte ptr [EAX],0x22
00403109  7525                 JNZ 0x00403130
0040310b  f6c101               TEST CL,0x1
0040310e  751e                 JNZ 0x0040312e
00403110  85d2                 TEST EDX,EDX
00403112  7409                 JZ 0x0040311d
00403114  80780122             CMP byte ptr [EAX + 0x1],0x22
00403118  7503                 JNZ 0x0040311d
0040311a  40                   INC EAX
0040311b  eb02                 JMP 0x0040311f
0040311d  33ed                 XOR EBP,EBP
0040311f  8b5c2424             MOV EBX,dword ptr [ESP + 0x24]
00403123  33d2                 XOR EDX,EDX
00403125  85db                 TEST EBX,EBX
00403127  0f94c2               SETZ DL
0040312a  89542424             MOV dword ptr [ESP + 0x24],EDX
0040312e  d1e9                 SHR ECX,0x1
00403130  8bd9                 MOV EBX,ECX
00403132  49                   DEC ECX
00403133  85db                 TEST EBX,EBX
00403135  7411                 JZ 0x00403148
00403137  41                   INC ECX
00403138  85f6                 TEST ESI,ESI
0040313a  7404                 JZ 0x00403140
0040313c  c6065c               MOV byte ptr [ESI],0x5c
0040313f  46                   INC ESI
00403140  8b1f                 MOV EBX,dword ptr [EDI]
00403142  43                   INC EBX
00403143  49                   DEC ECX
00403144  891f                 MOV dword ptr [EDI],EBX
00403146  75f0                 JNZ 0x00403138
00403148  8a08                 MOV CL,byte ptr [EAX]
0040314a  84c9                 TEST CL,CL
0040314c  745d                 JZ 0x004031ab
0040314e  85d2                 TEST EDX,EDX
00403150  750a                 JNZ 0x0040315c
00403152  80f920               CMP CL,0x20
00403155  7454                 JZ 0x004031ab
00403157  80f909               CMP CL,0x9
0040315a  744f                 JZ 0x004031ab
0040315c  85ed                 TEST EBP,EBP
0040315e  7445                 JZ 0x004031a5
00403160  85f6                 TEST ESI,ESI
00403162  742a                 JZ 0x0040318e
00403164  8bd9                 MOV EBX,ECX
00403166  81e3ff000000         AND EBX,0xff
0040316c  f683518d410004       TEST byte ptr [EBX + 0x418d51],0x4
00403173  7409                 JZ 0x0040317e
00403175  880e                 MOV byte ptr [ESI],CL
00403177  8b0f                 MOV ECX,dword ptr [EDI]
00403179  46                   INC ESI
0040317a  40                   INC EAX
0040317b  41                   INC ECX
0040317c  890f                 MOV dword ptr [EDI],ECX
0040317e  8a08                 MOV CL,byte ptr [EAX]
00403180  880e                 MOV byte ptr [ESI],CL
00403182  8b0f                 MOV ECX,dword ptr [EDI]
00403184  46                   INC ESI
00403185  41                   INC ECX
00403186  890f                 MOV dword ptr [EDI],ECX
00403188  40                   INC EAX
00403189  e960ffffff           JMP 0x004030ee
0040318e  81e1ff000000         AND ECX,0xff
00403194  f681518d410004       TEST byte ptr [ECX + 0x418d51],0x4
0040319b  7406                 JZ 0x004031a3
0040319d  8b0f                 MOV ECX,dword ptr [EDI]
0040319f  40                   INC EAX
004031a0  41                   INC ECX
004031a1  890f                 MOV dword ptr [EDI],ECX
004031a3  ff07                 INC dword ptr [EDI]
004031a5  40                   INC EAX
004031a6  e943ffffff           JMP 0x004030ee
004031ab  85f6                 TEST ESI,ESI
004031ad  7404                 JZ 0x004031b3
004031af  c60600               MOV byte ptr [ESI],0x0
004031b2  46                   INC ESI
004031b3  8b0f                 MOV ECX,dword ptr [EDI]
004031b5  8b6c2418             MOV EBP,dword ptr [ESP + 0x18]
004031b9  41                   INC ECX
004031ba  bb04000000           MOV EBX,0x4
004031bf  890f                 MOV dword ptr [EDI],ECX
004031c1  e9f4feffff           JMP 0x004030ba
004031c6  85ed                 TEST EBP,EBP
004031c8  7407                 JZ 0x004031d1
004031ca  c7450000000000       MOV dword ptr [EBP],0x0
004031d1  8b442420             MOV EAX,dword ptr [ESP + 0x20]
004031d5  5f                   POP EDI
004031d6  5e                   POP ESI
004031d7  5d                   POP EBP
004031d8  8b08                 MOV ECX,dword ptr [EAX]
004031da  5b                   POP EBX
004031db  41                   INC ECX
004031dc  8908                 MOV dword ptr [EAX],ECX
004031de  c3                   RET
; undefined 1 bytes at 004031df

; ==== FUNCTION FUN_004031e0 entry=004031e0 sig=LPSTR __stdcall FUN_004031e0(void)
004031e0  a1488d4100           MOV EAX,[0x00418d48]
004031e5  53                   PUSH EBX
004031e6  55                   PUSH EBP
004031e7  8b2d1c604000         MOV EBP,dword ptr [0x0040601c]
004031ed  56                   PUSH ESI
004031ee  33f6                 XOR ESI,ESI
004031f0  33db                 XOR EBX,EBX
004031f2  57                   PUSH EDI
004031f3  8b3d9c604000         MOV EDI,dword ptr [0x0040609c]
004031f9  85c0                 TEST EAX,EAX
004031fb  7525                 JNZ 0x00403222
004031fd  ffd7                 CALL EDI
004031ff  8bf0                 MOV ESI,EAX
00403201  85f6                 TEST ESI,ESI
00403203  7407                 JZ 0x0040320c
00403205  b801000000           MOV EAX,0x1
0040320a  eb11                 JMP 0x0040321d
0040320c  ffd5                 CALL EBP
0040320e  8bd8                 MOV EBX,EAX
00403210  85db                 TEST EBX,EBX
00403212  0f8417010000         JZ 0x0040332f
00403218  b802000000           MOV EAX,0x2
0040321d  a3488d4100           MOV [0x00418d48],EAX
00403222  83f801               CMP EAX,0x1
00403225  0f8597000000         JNZ 0x004032c2
0040322b  85f6                 TEST ESI,ESI
0040322d  750c                 JNZ 0x0040323b
0040322f  ffd7                 CALL EDI
00403231  8bf0                 MOV ESI,EAX
00403233  85f6                 TEST ESI,ESI
00403235  0f84f4000000         JZ 0x0040332f
0040323b  66833e00             CMP word ptr [ESI],0x0
0040323f  8bc6                 MOV EAX,ESI
00403241  7412                 JZ 0x00403255
00403243  83c002               ADD EAX,0x2
00403246  66833800             CMP word ptr [EAX],0x0
0040324a  75f7                 JNZ 0x00403243
0040324c  83c002               ADD EAX,0x2
0040324f  66833800             CMP word ptr [EAX],0x0
00403253  75ee                 JNZ 0x00403243
00403255  2bc6                 SUB EAX,ESI
00403257  6a00                 PUSH 0x0
00403259  d1f8                 SAR EAX,0x1
0040325b  40                   INC EAX
0040325c  6a00                 PUSH 0x0
0040325e  8be8                 MOV EBP,EAX
00403260  6a00                 PUSH 0x0
00403262  6a00                 PUSH 0x0
00403264  55                   PUSH EBP
00403265  56                   PUSH ESI
00403266  6a00                 PUSH 0x0
00403268  6a00                 PUSH 0x0
0040326a  ff15a0604000         CALL dword ptr [0x004060a0]
00403270  8bf8                 MOV EDI,EAX
00403272  85ff                 TEST EDI,EDI
00403274  743e                 JZ 0x004032b4
00403276  57                   PUSH EDI
00403277  e834130000           CALL 0x004045b0
0040327c  8bd8                 MOV EBX,EAX
0040327e  83c404               ADD ESP,0x4
00403281  85db                 TEST EBX,EBX
00403283  742f                 JZ 0x004032b4
00403285  6a00                 PUSH 0x0
00403287  6a00                 PUSH 0x0
00403289  57                   PUSH EDI
0040328a  53                   PUSH EBX
0040328b  55                   PUSH EBP
0040328c  56                   PUSH ESI
0040328d  6a00                 PUSH 0x0
0040328f  6a00                 PUSH 0x0
00403291  ff15a0604000         CALL dword ptr [0x004060a0]
00403297  85c0                 TEST EAX,EAX
00403299  750b                 JNZ 0x004032a6
0040329b  53                   PUSH EBX
0040329c  e8bf120000           CALL 0x00404560
004032a1  83c404               ADD ESP,0x4
004032a4  33db                 XOR EBX,EBX
004032a6  56                   PUSH ESI
004032a7  ff1520604000         CALL dword ptr [0x00406020]
004032ad  8bc3                 MOV EAX,EBX
004032af  5f                   POP EDI
004032b0  5e                   POP ESI
004032b1  5d                   POP EBP
004032b2  5b                   POP EBX
004032b3  c3                   RET
004032b4  56                   PUSH ESI
004032b5  ff1520604000         CALL dword ptr [0x00406020]
004032bb  33c0                 XOR EAX,EAX
004032bd  5f                   POP EDI
004032be  5e                   POP ESI
004032bf  5d                   POP EBP
004032c0  5b                   POP EBX
004032c1  c3                   RET
004032c2  83f802               CMP EAX,0x2
004032c5  7568                 JNZ 0x0040332f
004032c7  85db                 TEST EBX,EBX
004032c9  7508                 JNZ 0x004032d3
004032cb  ffd5                 CALL EBP
004032cd  8bd8                 MOV EBX,EAX
004032cf  85db                 TEST EBX,EBX
004032d1  745c                 JZ 0x0040332f
004032d3  8a0b                 MOV CL,byte ptr [EBX]
004032d5  8bc3                 MOV EAX,EBX
004032d7  84c9                 TEST CL,CL
004032d9  7410                 JZ 0x004032eb
004032db  8a4801               MOV CL,byte ptr [EAX + 0x1]
004032de  40                   INC EAX
004032df  84c9                 TEST CL,CL
004032e1  75f8                 JNZ 0x004032db
004032e3  8a4801               MOV CL,byte ptr [EAX + 0x1]
004032e6  40                   INC EAX
004032e7  84c9                 TEST CL,CL
004032e9  75f0                 JNZ 0x004032db
004032eb  2bc3                 SUB EAX,EBX
004032ed  40                   INC EAX
004032ee  8bf0                 MOV ESI,EAX
004032f0  56                   PUSH ESI
004032f1  e8ba120000           CALL 0x004045b0
004032f6  8be8                 MOV EBP,EAX
004032f8  83c404               ADD ESP,0x4
004032fb  85ed                 TEST EBP,EBP
004032fd  750e                 JNZ 0x0040330d
004032ff  53                   PUSH EBX
00403300  ff158c604000         CALL dword ptr [0x0040608c]
00403306  33c0                 XOR EAX,EAX
00403308  5f                   POP EDI
00403309  5e                   POP ESI
0040330a  5d                   POP EBP
0040330b  5b                   POP EBX
0040330c  c3                   RET
0040330d  8bce                 MOV ECX,ESI
0040330f  8bf3                 MOV ESI,EBX
00403311  8bc1                 MOV EAX,ECX
00403313  8bfd                 MOV EDI,EBP
00403315  c1e902               SHR ECX,0x2
00403318  f3a5                 MOVSD.REP ES:EDI,ESI
0040331a  8bc8                 MOV ECX,EAX
0040331c  53                   PUSH EBX
0040331d  83e103               AND ECX,0x3
00403320  f3a4                 MOVSB.REP ES:EDI,ESI
00403322  ff158c604000         CALL dword ptr [0x0040608c]
00403328  8bc5                 MOV EAX,EBP
0040332a  5f                   POP EDI
0040332b  5e                   POP ESI
0040332c  5d                   POP EBP
0040332d  5b                   POP EBX
0040332e  c3                   RET
0040332f  5f                   POP EDI
00403330  5e                   POP ESI
00403331  5d                   POP EBP
00403332  33c0                 XOR EAX,EAX
00403334  5b                   POP EBX
00403335  c3                   RET
; undefined 10 bytes at 00403336

; ==== FUNCTION FUN_00403340 entry=00403340 sig=undefined4 __cdecl FUN_00403340(int param_1)
00403340  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00403344  83ec14               SUB ESP,0x14
00403347  53                   PUSH EBX
00403348  55                   PUSH EBP
00403349  56                   PUSH ESI
0040334a  57                   PUSH EDI
0040334b  50                   PUSH EAX
0040334c  e8ff010000           CALL 0x00403550
00403351  8bc8                 MOV ECX,EAX
00403353  a1588f4100           MOV EAX,[0x00418f58]
00403358  83c404               ADD ESP,0x4
0040335b  3bc8                 CMP ECX,EAX
0040335d  894c2428             MOV dword ptr [ESP + 0x28],ECX
00403361  750a                 JNZ 0x0040336d
00403363  33c0                 XOR EAX,EAX
00403365  5f                   POP EDI
00403366  5e                   POP ESI
00403367  5d                   POP EBP
00403368  5b                   POP EBX
00403369  83c414               ADD ESP,0x14
0040336c  c3                   RET
0040336d  85c9                 TEST ECX,ECX
0040336f  7514                 JNZ 0x00403385
00403371  e88a020000           CALL 0x00403600
00403376  e8c5020000           CALL 0x00403640
0040337b  33c0                 XOR EAX,EAX
0040337d  5f                   POP EDI
0040337e  5e                   POP ESI
0040337f  5d                   POP EBP
00403380  5b                   POP EBX
00403381  83c414               ADD ESP,0x14
00403384  c3                   RET
00403385  33d2                 XOR EDX,EDX
00403387  b828744000           MOV EAX,0x407428
0040338c  3908                 CMP dword ptr [EAX],ECX
0040338e  0f8407010000         JZ 0x0040349b
00403394  83c030               ADD EAX,0x30
00403397  42                   INC EDX
00403398  3d18754000           CMP EAX,0x407518
0040339d  72ed                 JC 0x0040338c
0040339f  8d542410             LEA EDX,[ESP + 0x10]
004033a3  52                   PUSH EDX
004033a4  51                   PUSH ECX
004033a5  ff15a4604000         CALL dword ptr [0x004060a4]
004033ab  be01000000           MOV ESI,0x1
004033b0  3bc6                 CMP EAX,ESI
004033b2  0f85bb000000         JNZ 0x00403473
004033b8  b940000000           MOV ECX,0x40
004033bd  33c0                 XOR EAX,EAX
004033bf  bf508d4100           MOV EDI,0x418d50
004033c4  f3ab                 STOSD.REP ES:EDI
004033c6  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
004033ca  aa                   STOSB ES:EDI
004033cb  8b7c2428             MOV EDI,dword ptr [ESP + 0x28]
004033cf  33c0                 XOR EAX,EAX
004033d1  3bce                 CMP ECX,ESI
004033d3  893d588f4100         MOV dword ptr [0x00418f58],EDI
004033d9  a35c8f4100           MOV [0x00418f5c],EAX
004033de  766e                 JBE 0x0040344e
004033e0  8a442416             MOV AL,byte ptr [ESP + 0x16]
004033e4  84c0                 TEST AL,AL
004033e6  7437                 JZ 0x0040341f
004033e8  8d542417             LEA EDX,[ESP + 0x17]
004033ec  8a0a                 MOV CL,byte ptr [EDX]
004033ee  84c9                 TEST CL,CL
004033f0  742d                 JZ 0x0040341f
004033f2  33c0                 XOR EAX,EAX
004033f4  81e1ff000000         AND ECX,0xff
004033fa  8a42ff               MOV AL,byte ptr [EDX + -0x1]
004033fd  3bc1                 CMP EAX,ECX
004033ff  7714                 JA 0x00403415
00403401  8a98518d4100         MOV BL,byte ptr [EAX + 0x418d51]
00403407  80cb04               OR BL,0x4
0040340a  8898518d4100         MOV byte ptr [EAX + 0x418d51],BL
00403410  40                   INC EAX
00403411  3bc1                 CMP EAX,ECX
00403413  76ec                 JBE 0x00403401
00403415  8a4201               MOV AL,byte ptr [EDX + 0x1]
00403418  83c202               ADD EDX,0x2
0040341b  84c0                 TEST AL,AL
0040341d  75cd                 JNZ 0x004033ec
0040341f  8bc6                 MOV EAX,ESI
00403421  8a98518d4100         MOV BL,byte ptr [EAX + 0x418d51]
00403427  80cb08               OR BL,0x8
0040342a  8898518d4100         MOV byte ptr [EAX + 0x418d51],BL
00403430  40                   INC EAX
00403431  3dff000000           CMP EAX,0xff
00403436  72e9                 JC 0x00403421
00403438  57                   PUSH EDI
00403439  e862010000           CALL 0x004035a0
0040343e  83c404               ADD ESP,0x4
00403441  a35c8f4100           MOV [0x00418f5c],EAX
00403446  8935e4a04100         MOV dword ptr [0x0041a0e4],ESI
0040344c  eb05                 JMP 0x00403453
0040344e  a3e4a04100           MOV [0x0041a0e4],EAX
00403453  33c0                 XOR EAX,EAX
00403455  a3608f4100           MOV [0x00418f60],EAX
0040345a  a3648f4100           MOV [0x00418f64],EAX
0040345f  a3688f4100           MOV [0x00418f68],EAX
00403464  e8d7010000           CALL 0x00403640
00403469  33c0                 XOR EAX,EAX
0040346b  5f                   POP EDI
0040346c  5e                   POP ESI
0040346d  5d                   POP EBP
0040346e  5b                   POP EBX
0040346f  83c414               ADD ESP,0x14
00403472  c3                   RET
00403473  a16c8f4100           MOV EAX,[0x00418f6c]
00403478  85c0                 TEST EAX,EAX
0040347a  7414                 JZ 0x00403490
0040347c  e87f010000           CALL 0x00403600
00403481  e8ba010000           CALL 0x00403640
00403486  33c0                 XOR EAX,EAX
00403488  5f                   POP EDI
00403489  5e                   POP ESI
0040348a  5d                   POP EBP
0040348b  5b                   POP EBX
0040348c  83c414               ADD ESP,0x14
0040348f  c3                   RET
00403490  83c8ff               OR EAX,0xffffffff
00403493  5f                   POP EDI
00403494  5e                   POP ESI
00403495  5d                   POP EBP
00403496  5b                   POP EBX
00403497  83c414               ADD ESP,0x14
0040349a  c3                   RET
0040349b  b940000000           MOV ECX,0x40
004034a0  33c0                 XOR EAX,EAX
004034a2  bf508d4100           MOV EDI,0x418d50
004034a7  8d1c52               LEA EBX,[EDX + EDX*0x2]
004034aa  f3ab                 STOSD.REP ES:EDI
004034ac  aa                   STOSB ES:EDI
004034ad  33ff                 XOR EDI,EDI
004034af  c1e304               SHL EBX,0x4
004034b2  8dab38744000         LEA EBP,[EBX + 0x407438]
004034b8  8a4500               MOV AL,byte ptr [EBP]
004034bb  8bf5                 MOV ESI,EBP
004034bd  84c0                 TEST AL,AL
004034bf  7430                 JZ 0x004034f1
004034c1  8a4e01               MOV CL,byte ptr [ESI + 0x1]
004034c4  84c9                 TEST CL,CL
004034c6  7429                 JZ 0x004034f1
004034c8  33c0                 XOR EAX,EAX
004034ca  81e1ff000000         AND ECX,0xff
004034d0  8a06                 MOV AL,byte ptr [ESI]
004034d2  3bc1                 CMP EAX,ECX
004034d4  7711                 JA 0x004034e7
004034d6  8a9720744000         MOV DL,byte ptr [EDI + 0x407420]
004034dc  0890518d4100         OR byte ptr [EAX + 0x418d51],DL
004034e2  40                   INC EAX
004034e3  3bc1                 CMP EAX,ECX
004034e5  76f5                 JBE 0x004034dc
004034e7  8a4602               MOV AL,byte ptr [ESI + 0x2]
004034ea  83c602               ADD ESI,0x2
004034ed  84c0                 TEST AL,AL
004034ef  75d0                 JNZ 0x004034c1
004034f1  47                   INC EDI
004034f2  83c508               ADD EBP,0x8
004034f5  83ff04               CMP EDI,0x4
004034f8  72be                 JC 0x004034b8
004034fa  8b442428             MOV EAX,dword ptr [ESP + 0x28]
004034fe  c705e4a0410001000000 MOV dword ptr [0x0041a0e4],0x1
00403508  50                   PUSH EAX
00403509  a3588f4100           MOV [0x00418f58],EAX
0040350e  e88d000000           CALL 0x004035a0
00403513  8b8b2c744000         MOV ECX,dword ptr [EBX + 0x40742c]
00403519  8b9330744000         MOV EDX,dword ptr [EBX + 0x407430]
0040351f  a35c8f4100           MOV [0x00418f5c],EAX
00403524  8d832c744000         LEA EAX,[EBX + 0x40742c]
0040352a  83c404               ADD ESP,0x4
0040352d  890d608f4100         MOV dword ptr [0x00418f60],ECX
00403533  8b4008               MOV EAX,dword ptr [EAX + 0x8]
00403536  8915648f4100         MOV dword ptr [0x00418f64],EDX
0040353c  a3688f4100           MOV [0x00418f68],EAX
00403541  e8fa000000           CALL 0x00403640
00403546  5f                   POP EDI
00403547  5e                   POP ESI
00403548  5d                   POP EBP
00403549  33c0                 XOR EAX,EAX
0040354b  5b                   POP EBX
0040354c  83c414               ADD ESP,0x14
0040354f  c3                   RET

; ==== FUNCTION FUN_00403550 entry=00403550 sig=int __cdecl FUN_00403550(int param_1)
00403550  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00403554  c7056c8f410000000000 MOV dword ptr [0x00418f6c],0x0
0040355e  83f8fe               CMP EAX,-0x2
00403561  7510                 JNZ 0x00403573
00403563  c7056c8f410001000000 MOV dword ptr [0x00418f6c],0x1
0040356d  ff25ac604000         JMP dword ptr [0x004060ac]
00403573  83f8fd               CMP EAX,-0x3
00403576  7510                 JNZ 0x00403588
00403578  c7056c8f410001000000 MOV dword ptr [0x00418f6c],0x1
00403582  ff2584604000         JMP dword ptr [0x00406084]
00403588  83f8fc               CMP EAX,-0x4
0040358b  750f                 JNZ 0x0040359c
0040358d  a1988f4100           MOV EAX,[0x00418f98]
00403592  c7056c8f410001000000 MOV dword ptr [0x00418f6c],0x1
0040359c  c3                   RET
; undefined 3 bytes at 0040359d

; ==== FUNCTION FUN_004035a0 entry=004035a0 sig=undefined4 __cdecl FUN_004035a0(undefined4 param_1)
004035a0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
004035a4  055cfcffff           ADD EAX,0xfffffc5c
004035a9  83f812               CMP EAX,0x12
004035ac  7727                 JA 0x004035d5
004035ae  33c9                 XOR ECX,ECX
004035b0  8a88ec354000         MOV CL,byte ptr [EAX + 0x4035ec]
switchD_004035b6::switchD:
004035b6  ff248dd8354000       JMP dword ptr [ECX*0x4 + 0x4035d8]
switchD_004035b6::caseD_3a4:
004035bd  b811040000           MOV EAX,0x411
004035c2  c3                   RET
switchD_004035b6::caseD_3a8:
004035c3  b804080000           MOV EAX,0x804
004035c8  c3                   RET
switchD_004035b6::caseD_3b5:
004035c9  b812040000           MOV EAX,0x412
004035ce  c3                   RET
switchD_004035b6::caseD_3b6:
004035cf  b804040000           MOV EAX,0x404
004035d4  c3                   RET
switchD_004035b6::caseD_3a5:
004035d5  33c0                 XOR EAX,EAX
004035d7  c3                   RET
switchD_004035b6::switchdataD_004035d8:
004035d8  addr 004035bd
004035dc  addr 004035c3
004035e0  addr 004035c9
004035e4  addr 004035cf
004035e8  addr 004035d5
switchD_004035b6::switchdataD_004035ec:
004035ec  db 0h
004035ed  db 4h
004035ee  db 4h
004035ef  db 4h
004035f0  db 1h
004035f1  db 4h
004035f2  db 4h
004035f3  db 4h
004035f4  db 4h
004035f5  db 4h
004035f6  db 4h
004035f7  db 4h
004035f8  db 4h
004035f9  db 4h
004035fa  db 4h
004035fb  db 4h
004035fc  db 4h
004035fd  db 2h
004035fe  db 3h
; undefined 1 bytes at 004035ff

; ==== FUNCTION FUN_00403600 entry=00403600 sig=undefined __stdcall FUN_00403600(void)
00403600  57                   PUSH EDI
00403601  b940000000           MOV ECX,0x40
00403606  33c0                 XOR EAX,EAX
00403608  bf508d4100           MOV EDI,0x418d50
0040360d  f3ab                 STOSD.REP ES:EDI
0040360f  aa                   STOSB ES:EDI
00403610  33c0                 XOR EAX,EAX
00403612  5f                   POP EDI
00403613  a3588f4100           MOV [0x00418f58],EAX
00403618  a3e4a04100           MOV [0x0041a0e4],EAX
0040361d  a35c8f4100           MOV [0x00418f5c],EAX
00403622  a3608f4100           MOV [0x00418f60],EAX
00403627  a3648f4100           MOV [0x00418f64],EAX
0040362c  a3688f4100           MOV [0x00418f68],EAX
00403631  c3                   RET
; undefined 14 bytes at 00403632

; ==== FUNCTION FUN_00403640 entry=00403640 sig=undefined __stdcall FUN_00403640(void)
00403640  8b0d588f4100         MOV ECX,dword ptr [0x00418f58]
00403646  81ec14050000         SUB ESP,0x514
0040364c  8d442400             LEA EAX,[ESP]
00403650  53                   PUSH EBX
00403651  50                   PUSH EAX
00403652  51                   PUSH ECX
00403653  ff15a4604000         CALL dword ptr [0x004060a4]
00403659  83f801               CMP EAX,0x1
0040365c  0f8552010000         JNZ 0x004037b4
00403662  57                   PUSH EDI
00403663  56                   PUSH ESI
00403664  33c0                 XOR EAX,EAX
00403666  88440420             MOV byte ptr [ESP + EAX*0x1 + 0x20],AL
0040366a  40                   INC EAX
0040366b  3d00010000           CMP EAX,0x100
00403670  72f4                 JC 0x00403666
00403672  8a442412             MOV AL,byte ptr [ESP + 0x12]
00403676  c644242020           MOV byte ptr [ESP + 0x20],0x20
0040367b  84c0                 TEST AL,AL
0040367d  7435                 JZ 0x004036b4
0040367f  8d542413             LEA EDX,[ESP + 0x13]
00403683  33c9                 XOR ECX,ECX
00403685  25ff000000           AND EAX,0xff
0040368a  8a0a                 MOV CL,byte ptr [EDX]
0040368c  3bc1                 CMP EAX,ECX
0040368e  771a                 JA 0x004036aa
00403690  2bc8                 SUB ECX,EAX
00403692  8d7c0420             LEA EDI,[ESP + EAX*0x1 + 0x20]
00403696  41                   INC ECX
00403697  b820202020           MOV EAX,0x20202020
0040369c  8bf1                 MOV ESI,ECX
0040369e  c1e902               SHR ECX,0x2
004036a1  f3ab                 STOSD.REP ES:EDI
004036a3  8bce                 MOV ECX,ESI
004036a5  83e103               AND ECX,0x3
004036a8  f3aa                 STOSB.REP ES:EDI
004036aa  8a4201               MOV AL,byte ptr [EDX + 0x1]
004036ad  83c202               ADD EDX,0x2
004036b0  84c0                 TEST AL,AL
004036b2  75cf                 JNZ 0x00403683
004036b4  8b155c8f4100         MOV EDX,dword ptr [0x00418f5c]
004036ba  a1588f4100           MOV EAX,[0x00418f58]
004036bf  6a00                 PUSH 0x0
004036c1  52                   PUSH EDX
004036c2  8d8c2428030000       LEA ECX,[ESP + 0x328]
004036c9  50                   PUSH EAX
004036ca  51                   PUSH ECX
004036cb  8d542430             LEA EDX,[ESP + 0x30]
004036cf  6800010000           PUSH 0x100
004036d4  52                   PUSH EDX
004036d5  6a01                 PUSH 0x1
004036d7  e884070000           CALL 0x00403e60
004036dc  a1588f4100           MOV EAX,[0x00418f58]
004036e1  83c41c               ADD ESP,0x1c
004036e4  8d8c2420010000       LEA ECX,[ESP + 0x120]
004036eb  8d542420             LEA EDX,[ESP + 0x20]
004036ef  6a00                 PUSH 0x0
004036f1  50                   PUSH EAX
004036f2  a15c8f4100           MOV EAX,[0x00418f5c]
004036f7  6800010000           PUSH 0x100
004036fc  51                   PUSH ECX
004036fd  6800010000           PUSH 0x100
00403702  52                   PUSH EDX
00403703  6800010000           PUSH 0x100
00403708  50                   PUSH EAX
00403709  e8520f0000           CALL 0x00404660
0040370e  8b0d588f4100         MOV ECX,dword ptr [0x00418f58]
00403714  83c420               ADD ESP,0x20
00403717  8d942420020000       LEA EDX,[ESP + 0x220]
0040371e  8d442420             LEA EAX,[ESP + 0x20]
00403722  6a00                 PUSH 0x0
00403724  51                   PUSH ECX
00403725  8b0d5c8f4100         MOV ECX,dword ptr [0x00418f5c]
0040372b  6800010000           PUSH 0x100
00403730  52                   PUSH EDX
00403731  6800010000           PUSH 0x100
00403736  50                   PUSH EAX
00403737  6800020000           PUSH 0x200
0040373c  51                   PUSH ECX
0040373d  e81e0f0000           CALL 0x00404660
00403742  83c420               ADD ESP,0x20
00403745  33c0                 XOR EAX,EAX
00403747  8d942420030000       LEA EDX,[ESP + 0x320]
0040374e  b310                 MOV BL,0x10
00403750  668b0a               MOV CX,word ptr [EDX]
00403753  f6c101               TEST CL,0x1
00403756  741d                 JZ 0x00403775
00403758  8a88518d4100         MOV CL,byte ptr [EAX + 0x418d51]
0040375e  0acb                 OR CL,BL
00403760  8888518d4100         MOV byte ptr [EAX + 0x418d51],CL
00403766  8a8c0420010000       MOV CL,byte ptr [ESP + EAX*0x1 + 0x120]
0040376d  8888588e4100         MOV byte ptr [EAX + 0x418e58],CL
00403773  eb2a                 JMP 0x0040379f
00403775  f6c102               TEST CL,0x2
00403778  741e                 JZ 0x00403798
0040377a  8a88518d4100         MOV CL,byte ptr [EAX + 0x418d51]
00403780  80c920               OR CL,0x20
00403783  8888518d4100         MOV byte ptr [EAX + 0x418d51],CL
00403789  8a8c0420020000       MOV CL,byte ptr [ESP + EAX*0x1 + 0x220]
00403790  8888588e4100         MOV byte ptr [EAX + 0x418e58],CL
00403796  eb07                 JMP 0x0040379f
00403798  c680588e410000       MOV byte ptr [EAX + 0x418e58],0x0
0040379f  40                   INC EAX
004037a0  83c202               ADD EDX,0x2
004037a3  3d00010000           CMP EAX,0x100
004037a8  72a6                 JC 0x00403750
004037aa  5e                   POP ESI
004037ab  5f                   POP EDI
004037ac  5b                   POP EBX
004037ad  81c414050000         ADD ESP,0x514
004037b3  c3                   RET
004037b4  33c0                 XOR EAX,EAX
004037b6  b310                 MOV BL,0x10
004037b8  83f841               CMP EAX,0x41
004037bb  7220                 JC 0x004037dd
004037bd  83f85a               CMP EAX,0x5a
004037c0  771b                 JA 0x004037dd
004037c2  8a90518d4100         MOV DL,byte ptr [EAX + 0x418d51]
004037c8  0ad3                 OR DL,BL
004037ca  8890518d4100         MOV byte ptr [EAX + 0x418d51],DL
004037d0  8ad0                 MOV DL,AL
004037d2  80c220               ADD DL,0x20
004037d5  8890588e4100         MOV byte ptr [EAX + 0x418e58],DL
004037db  eb2d                 JMP 0x0040380a
004037dd  83f861               CMP EAX,0x61
004037e0  7221                 JC 0x00403803
004037e2  83f87a               CMP EAX,0x7a
004037e5  771c                 JA 0x00403803
004037e7  8a88518d4100         MOV CL,byte ptr [EAX + 0x418d51]
004037ed  80c920               OR CL,0x20
004037f0  8888518d4100         MOV byte ptr [EAX + 0x418d51],CL
004037f6  8ac8                 MOV CL,AL
004037f8  80e920               SUB CL,0x20
004037fb  8888588e4100         MOV byte ptr [EAX + 0x418e58],CL
00403801  eb07                 JMP 0x0040380a
00403803  c680588e410000       MOV byte ptr [EAX + 0x418e58],0x0
0040380a  40                   INC EAX
0040380b  3d00010000           CMP EAX,0x100
00403810  72a6                 JC 0x004037b8
00403812  5b                   POP EBX
00403813  81c414050000         ADD ESP,0x514
00403819  c3                   RET
; undefined 6 bytes at 0040381a

; ==== FUNCTION FUN_00403820 entry=00403820 sig=undefined __stdcall FUN_00403820(void)
00403820  6afd                 PUSH -0x3
00403822  e819fbffff           CALL 0x00403340
00403827  83c404               ADD ESP,0x4
0040382a  c3                   RET
; undefined 5 bytes at 0040382b

; ==== FUNCTION FUN_00403830 entry=00403830 sig=undefined __stdcall FUN_00403830(void)
00403830  83ec48               SUB ESP,0x48
00403833  53                   PUSH EBX
00403834  55                   PUSH EBP
00403835  56                   PUSH ESI
00403836  57                   PUSH EDI
00403837  6800010000           PUSH 0x100
0040383c  e86f0d0000           CALL 0x004045b0
00403841  8bf0                 MOV ESI,EAX
00403843  83c404               ADD ESP,0x4
00403846  85f6                 TEST ESI,ESI
00403848  750a                 JNZ 0x00403854
0040384a  6a1b                 PUSH 0x1b
0040384c  e85fe5ffff           CALL 0x00401db0
00403851  83c404               ADD ESP,0x4
00403854  8d8600010000         LEA EAX,[ESI + 0x100]
0040385a  8935e09f4100         MOV dword ptr [0x00419fe0],ESI
00403860  3bf0                 CMP ESI,EAX
00403862  c705e0a0410020000000 MOV dword ptr [0x0041a0e0],0x20
0040386c  b30a                 MOV BL,0xa
0040386e  7320                 JNC 0x00403890
00403870  c6460400             MOV byte ptr [ESI + 0x4],0x0
00403874  c706ffffffff         MOV dword ptr [ESI],0xffffffff
0040387a  885e05               MOV byte ptr [ESI + 0x5],BL
0040387d  8b0de09f4100         MOV ECX,dword ptr [0x00419fe0]
00403883  83c608               ADD ESI,0x8
00403886  81c100010000         ADD ECX,0x100
0040388c  3bf1                 CMP ESI,ECX
0040388e  72e0                 JC 0x00403870
00403890  8d542414             LEA EDX,[ESP + 0x14]
00403894  52                   PUSH EDX
00403895  ff156c604000         CALL dword ptr [0x0040606c]
0040389b  66837c244600         CMP word ptr [ESP + 0x46],0x0
004038a1  0f84f2000000         JZ 0x00403999
004038a7  8b442448             MOV EAX,dword ptr [ESP + 0x48]
004038ab  85c0                 TEST EAX,EAX
004038ad  0f84e6000000         JZ 0x00403999
004038b3  8b08                 MOV ECX,dword ptr [EAX]
004038b5  8d7804               LEA EDI,[EAX + 0x4]
004038b8  81f900080000         CMP ECX,0x800
004038be  894c2410             MOV dword ptr [ESP + 0x10],ECX
004038c2  8d2c0f               LEA EBP,[EDI + ECX*0x1]
004038c5  7c08                 JL 0x004038cf
004038c7  c744241000080000     MOV dword ptr [ESP + 0x10],0x800
004038cf  8b442410             MOV EAX,dword ptr [ESP + 0x10]
004038d3  8b0de0a04100         MOV ECX,dword ptr [0x0041a0e0]
004038d9  3bc8                 CMP ECX,EAX
004038db  7d69                 JGE 0x00403946
004038dd  bee49f4100           MOV ESI,0x419fe4
004038e2  6800010000           PUSH 0x100
004038e7  e8c40c0000           CALL 0x004045b0
004038ec  83c404               ADD ESP,0x4
004038ef  85c0                 TEST EAX,EAX
004038f1  7449                 JZ 0x0040393c
004038f3  8b0de0a04100         MOV ECX,dword ptr [0x0041a0e0]
004038f9  8906                 MOV dword ptr [ESI],EAX
004038fb  83c120               ADD ECX,0x20
004038fe  890de0a04100         MOV dword ptr [0x0041a0e0],ECX
00403904  8d8800010000         LEA ECX,[EAX + 0x100]
0040390a  3bc1                 CMP EAX,ECX
0040390c  731c                 JNC 0x0040392a
0040390e  c6400400             MOV byte ptr [EAX + 0x4],0x0
00403912  c700ffffffff         MOV dword ptr [EAX],0xffffffff
00403918  885805               MOV byte ptr [EAX + 0x5],BL
0040391b  8b16                 MOV EDX,dword ptr [ESI]
0040391d  83c008               ADD EAX,0x8
00403920  81c200010000         ADD EDX,0x100
00403926  3bc2                 CMP EAX,EDX
00403928  72e4                 JC 0x0040390e
0040392a  a1e0a04100           MOV EAX,[0x0041a0e0]
0040392f  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
00403933  83c604               ADD ESI,0x4
00403936  3bc1                 CMP EAX,ECX
00403938  7ca8                 JL 0x004038e2
0040393a  eb0a                 JMP 0x00403946
0040393c  8b0de0a04100         MOV ECX,dword ptr [0x0041a0e0]
00403942  894c2410             MOV dword ptr [ESP + 0x10],ECX
00403946  8b442410             MOV EAX,dword ptr [ESP + 0x10]
0040394a  33f6                 XOR ESI,ESI
0040394c  85c0                 TEST EAX,EAX
0040394e  7e49                 JLE 0x00403999
00403950  8b4d00               MOV ECX,dword ptr [EBP]
00403953  83f9ff               CMP ECX,-0x1
00403956  7434                 JZ 0x0040398c
00403958  8a07                 MOV AL,byte ptr [EDI]
0040395a  a801                 TEST AL,0x1
0040395c  742e                 JZ 0x0040398c
0040395e  a808                 TEST AL,0x8
00403960  750b                 JNZ 0x0040396d
00403962  51                   PUSH ECX
00403963  ff15a8604000         CALL dword ptr [0x004060a8]
00403969  85c0                 TEST EAX,EAX
0040396b  741f                 JZ 0x0040398c
0040396d  8bd6                 MOV EDX,ESI
0040396f  8bc6                 MOV EAX,ESI
00403971  c1fa05               SAR EDX,0x5
00403974  83e01f               AND EAX,0x1f
00403977  8b0c95e09f4100       MOV ECX,dword ptr [EDX*0x4 + 0x419fe0]
0040397e  8b5500               MOV EDX,dword ptr [EBP]
00403981  8914c1               MOV dword ptr [ECX + EAX*0x8],EDX
00403984  8d04c1               LEA EAX,[ECX + EAX*0x8]
00403987  8a0f                 MOV CL,byte ptr [EDI]
00403989  884804               MOV byte ptr [EAX + 0x4],CL
0040398c  8b442410             MOV EAX,dword ptr [ESP + 0x10]
00403990  46                   INC ESI
00403991  47                   INC EDI
00403992  83c504               ADD EBP,0x4
00403995  3bf0                 CMP ESI,EAX
00403997  7cb7                 JL 0x00403950
00403999  8b2db0604000         MOV EBP,dword ptr [0x004060b0]
0040399f  33db                 XOR EBX,EBX
004039a1  8b15e09f4100         MOV EDX,dword ptr [0x00419fe0]
004039a7  8b04da               MOV EAX,dword ptr [EDX + EBX*0x8]
004039aa  8d34da               LEA ESI,[EDX + EBX*0x8]
004039ad  83f8ff               CMP EAX,-0x1
004039b0  7554                 JNZ 0x00403a06
004039b2  85db                 TEST EBX,EBX
004039b4  c6460481             MOV byte ptr [ESI + 0x4],0x81
004039b8  7507                 JNZ 0x004039c1
004039ba  b8f6ffffff           MOV EAX,0xfffffff6
004039bf  eb0a                 JMP 0x004039cb
004039c1  8bc3                 MOV EAX,EBX
004039c3  48                   DEC EAX
004039c4  f7d8                 NEG EAX
004039c6  1bc0                 SBB EAX,EAX
004039c8  83c0f5               ADD EAX,-0xb
004039cb  50                   PUSH EAX
004039cc  ffd5                 CALL EBP
004039ce  8bf8                 MOV EDI,EAX
004039d0  83ffff               CMP EDI,-0x1
004039d3  742a                 JZ 0x004039ff
004039d5  57                   PUSH EDI
004039d6  ff15a8604000         CALL dword ptr [0x004060a8]
004039dc  85c0                 TEST EAX,EAX
004039de  741f                 JZ 0x004039ff
004039e0  25ff000000           AND EAX,0xff
004039e5  893e                 MOV dword ptr [ESI],EDI
004039e7  83f802               CMP EAX,0x2
004039ea  7507                 JNZ 0x004039f3
004039ec  8a4604               MOV AL,byte ptr [ESI + 0x4]
004039ef  0c40                 OR AL,0x40
004039f1  eb18                 JMP 0x00403a0b
004039f3  83f803               CMP EAX,0x3
004039f6  7516                 JNZ 0x00403a0e
004039f8  8a4604               MOV AL,byte ptr [ESI + 0x4]
004039fb  0c08                 OR AL,0x8
004039fd  eb0c                 JMP 0x00403a0b
004039ff  8a4604               MOV AL,byte ptr [ESI + 0x4]
00403a02  0c40                 OR AL,0x40
00403a04  eb05                 JMP 0x00403a0b
00403a06  8a4604               MOV AL,byte ptr [ESI + 0x4]
00403a09  0c80                 OR AL,0x80
00403a0b  884604               MOV byte ptr [ESI + 0x4],AL
00403a0e  43                   INC EBX
00403a0f  83fb03               CMP EBX,0x3
00403a12  7c8d                 JL 0x004039a1
00403a14  a1e0a04100           MOV EAX,[0x0041a0e0]
00403a19  50                   PUSH EAX
00403a1a  ff1598604000         CALL dword ptr [0x00406098]
00403a20  5f                   POP EDI
00403a21  5e                   POP ESI
00403a22  5d                   POP EBP
00403a23  5b                   POP EBX
00403a24  83c448               ADD ESP,0x48
00403a27  c3                   RET
; undefined 8 bytes at 00403a28

; ==== FUNCTION FUN_00403a30 entry=00403a30 sig=undefined4 __stdcall FUN_00403a30(void)
00403a30  6a00                 PUSH 0x0
00403a32  6800100000           PUSH 0x1000
00403a37  6a01                 PUSH 0x1
00403a39  ff15bc604000         CALL dword ptr [0x004060bc]
00403a3f  85c0                 TEST EAX,EAX
00403a41  a3c49f4100           MOV [0x00419fc4],EAX
00403a46  7501                 JNZ 0x00403a49
00403a48  c3                   RET
00403a49  e8720e0000           CALL 0x004048c0
00403a4e  85c0                 TEST EAX,EAX
00403a50  750f                 JNZ 0x00403a61
00403a52  a1c49f4100           MOV EAX,[0x00419fc4]
00403a57  50                   PUSH EAX
00403a58  ff15b8604000         CALL dword ptr [0x004060b8]
00403a5e  33c0                 XOR EAX,EAX
00403a60  c3                   RET
00403a61  b801000000           MOV EAX,0x1
00403a66  c3                   RET
; undefined 9 bytes at 00403a67

; ==== FUNCTION __global_unwind2 entry=00403a70 sig=undefined __cdecl __global_unwind2(PVOID param_1)
00403a70  55                   PUSH EBP
00403a71  8bec                 MOV EBP,ESP
00403a73  53                   PUSH EBX
00403a74  56                   PUSH ESI
00403a75  57                   PUSH EDI
00403a76  55                   PUSH EBP
00403a77  6a00                 PUSH 0x0
00403a79  6a00                 PUSH 0x0
00403a7b  68883a4000           PUSH 0x403a88
00403a80  ff7508               PUSH dword ptr [EBP + 0x8]
00403a83  e8181f0000           CALL 0x004059a0
00403a88  5d                   POP EBP
00403a89  5f                   POP EDI
00403a8a  5e                   POP ESI
00403a8b  5b                   POP EBX
00403a8c  8be5                 MOV ESP,EBP
00403a8e  5d                   POP EBP
00403a8f  c3                   RET

; ==== FUNCTION FUN_00403a90 entry=00403a90 sig=undefined4 __cdecl FUN_00403a90(int param_1, undefined4 param_2, undefined4 param_3, undefined4 * param_4)
00403a90  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
00403a94  f7410406000000       TEST dword ptr [ECX + 0x4],0x6
00403a9b  b801000000           MOV EAX,0x1
00403aa0  740f                 JZ 0x00403ab1
00403aa2  8b442408             MOV EAX,dword ptr [ESP + 0x8]
00403aa6  8b542410             MOV EDX,dword ptr [ESP + 0x10]
00403aaa  8902                 MOV dword ptr [EDX],EAX
00403aac  b803000000           MOV EAX,0x3
00403ab1  c3                   RET

; ==== FUNCTION __local_unwind2 entry=00403ab2 sig=undefined __cdecl __local_unwind2(int param_1, int param_2)
00403ab2  53                   PUSH EBX
00403ab3  56                   PUSH ESI
00403ab4  57                   PUSH EDI
00403ab5  8b442410             MOV EAX,dword ptr [ESP + 0x10]
00403ab9  50                   PUSH EAX
00403aba  6afe                 PUSH -0x2
00403abc  68903a4000           PUSH 0x403a90
00403ac1  64ff3500000000       PUSH dword ptr FS:[0x0]
00403ac8  64892500000000       MOV dword ptr FS:[0x0],ESP
00403acf  8b442420             MOV EAX,dword ptr [ESP + 0x20]
00403ad3  8b5808               MOV EBX,dword ptr [EAX + 0x8]
00403ad6  8b700c               MOV ESI,dword ptr [EAX + 0xc]
00403ad9  83feff               CMP ESI,-0x1
00403adc  742e                 JZ 0x00403b0c
00403ade  3b742424             CMP ESI,dword ptr [ESP + 0x24]
00403ae2  7428                 JZ 0x00403b0c
00403ae4  8d3476               LEA ESI,[ESI + ESI*0x2]
00403ae7  8b0cb3               MOV ECX,dword ptr [EBX + ESI*0x4]
00403aea  894c2408             MOV dword ptr [ESP + 0x8],ECX
00403aee  89480c               MOV dword ptr [EAX + 0xc],ECX
00403af1  837cb30400           CMP dword ptr [EBX + ESI*0x4 + 0x4],0x0
00403af6  7512                 JNZ 0x00403b0a
00403af8  6801010000           PUSH 0x101
00403afd  8b44b308             MOV EAX,dword ptr [EBX + ESI*0x4 + 0x8]
00403b01  e840000000           CALL 0x00403b46
00403b06  ff54b308             CALL dword ptr [EBX + ESI*0x4 + 0x8]
00403b0a  ebc3                 JMP 0x00403acf
00403b0c  648f0500000000       POP dword ptr FS:[0x0]
00403b13  83c40c               ADD ESP,0xc
00403b16  5f                   POP EDI
00403b17  5e                   POP ESI
00403b18  5b                   POP EBX
00403b19  c3                   RET

; ==== FUNCTION FUN_00403b1a entry=00403b1a sig=undefined4 __stdcall FUN_00403b1a(void)
00403b1a  33c0                 XOR EAX,EAX
00403b1c  648b0d00000000       MOV ECX,dword ptr FS:[0x0]
00403b23  817904903a4000       CMP dword ptr [ECX + 0x4],0x403a90
00403b2a  7510                 JNZ 0x00403b3c
00403b2c  8b510c               MOV EDX,dword ptr [ECX + 0xc]
00403b2f  8b520c               MOV EDX,dword ptr [EDX + 0xc]
00403b32  395108               CMP dword ptr [ECX + 0x8],EDX
00403b35  7505                 JNZ 0x00403b3c
00403b37  b801000000           MOV EAX,0x1
00403b3c  c3                   RET

; ==== FUNCTION FUN_00403b3d entry=00403b3d sig=undefined FUN_00403b3d(void)
00403b3d  53                   PUSH EBX
00403b3e  51                   PUSH ECX
00403b3f  bb24754000           MOV EBX,0x407524
00403b44  eb0a                 JMP 0x00403b50

; ==== FUNCTION FUN_00403b46 entry=00403b46 sig=undefined __stdcall FUN_00403b46(void)
00403b46  53                   PUSH EBX
00403b47  51                   PUSH ECX
00403b48  bb24754000           MOV EBX,0x407524
00403b4d  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
00403b50  894b08               MOV dword ptr [EBX + 0x8],ECX
00403b53  894304               MOV dword ptr [EBX + 0x4],EAX
00403b56  896b0c               MOV dword ptr [EBX + 0xc],EBP
00403b59  59                   POP ECX
00403b5a  5b                   POP EBX
00403b5b  c20400               RET 0x4
; undefined 10 bytes at 00403b5e

; ==== FUNCTION FUN_00403b68 entry=00403b68 sig=undefined4 __cdecl FUN_00403b68(int param_1, PVOID param_2, undefined4 param_3)
00403b68  55                   PUSH EBP
00403b69  8bec                 MOV EBP,ESP
00403b6b  83ec08               SUB ESP,0x8
00403b6e  53                   PUSH EBX
00403b6f  56                   PUSH ESI
00403b70  57                   PUSH EDI
00403b71  55                   PUSH EBP
00403b72  fc                   CLD
00403b73  8b5d0c               MOV EBX,dword ptr [EBP + 0xc]
00403b76  8b4508               MOV EAX,dword ptr [EBP + 0x8]
00403b79  f7400406000000       TEST dword ptr [EAX + 0x4],0x6
00403b80  0f8582000000         JNZ 0x00403c08
00403b86  8945f8               MOV dword ptr [EBP + -0x8],EAX
00403b89  8b4510               MOV EAX,dword ptr [EBP + 0x10]
00403b8c  8945fc               MOV dword ptr [EBP + -0x4],EAX
00403b8f  8d45f8               LEA EAX,[EBP + -0x8]
00403b92  8943fc               MOV dword ptr [EBX + -0x4],EAX
00403b95  8b730c               MOV ESI,dword ptr [EBX + 0xc]
00403b98  8b7b08               MOV EDI,dword ptr [EBX + 0x8]
00403b9b  83feff               CMP ESI,-0x1
00403b9e  7461                 JZ 0x00403c01
00403ba0  8d0c76               LEA ECX,[ESI + ESI*0x2]
00403ba3  837c8f0400           CMP dword ptr [EDI + ECX*0x4 + 0x4],0x0
00403ba8  7445                 JZ 0x00403bef
00403baa  56                   PUSH ESI
00403bab  55                   PUSH EBP
00403bac  8d6b10               LEA EBP,[EBX + 0x10]
00403baf  ff548f04             CALL dword ptr [EDI + ECX*0x4 + 0x4]
00403bb3  5d                   POP EBP
00403bb4  5e                   POP ESI
00403bb5  8b5d0c               MOV EBX,dword ptr [EBP + 0xc]
00403bb8  0bc0                 OR EAX,EAX
00403bba  7433                 JZ 0x00403bef
00403bbc  783c                 JS 0x00403bfa
00403bbe  8b7b08               MOV EDI,dword ptr [EBX + 0x8]
00403bc1  53                   PUSH EBX
00403bc2  e8a9feffff           CALL 0x00403a70
00403bc7  83c404               ADD ESP,0x4
00403bca  8d6b10               LEA EBP,[EBX + 0x10]
00403bcd  56                   PUSH ESI
00403bce  53                   PUSH EBX
00403bcf  e8defeffff           CALL 0x00403ab2
00403bd4  83c408               ADD ESP,0x8
00403bd7  8d0c76               LEA ECX,[ESI + ESI*0x2]
00403bda  6a01                 PUSH 0x1
00403bdc  8b448f08             MOV EAX,dword ptr [EDI + ECX*0x4 + 0x8]
00403be0  e861ffffff           CALL 0x00403b46
00403be5  8b048f               MOV EAX,dword ptr [EDI + ECX*0x4]
00403be8  89430c               MOV dword ptr [EBX + 0xc],EAX
00403beb  ff548f08             CALL dword ptr [EDI + ECX*0x4 + 0x8]
00403bef  8b7b08               MOV EDI,dword ptr [EBX + 0x8]
00403bf2  8d0c76               LEA ECX,[ESI + ESI*0x2]
00403bf5  8b348f               MOV ESI,dword ptr [EDI + ECX*0x4]
00403bf8  eba1                 JMP 0x00403b9b
00403bfa  b800000000           MOV EAX,0x0
00403bff  eb1c                 JMP 0x00403c1d
00403c01  b801000000           MOV EAX,0x1
00403c06  eb15                 JMP 0x00403c1d
00403c08  55                   PUSH EBP
00403c09  8d6b10               LEA EBP,[EBX + 0x10]
00403c0c  6aff                 PUSH -0x1
00403c0e  53                   PUSH EBX
00403c0f  e89efeffff           CALL 0x00403ab2
00403c14  83c408               ADD ESP,0x8
00403c17  5d                   POP EBP
00403c18  b801000000           MOV EAX,0x1
00403c1d  5d                   POP EBP
00403c1e  5f                   POP EDI
00403c1f  5e                   POP ESI
00403c20  5b                   POP EBX
00403c21  8be5                 MOV ESP,EBP
00403c23  5d                   POP EBP
00403c24  c3                   RET

; ==== FUNCTION FUN_00403c25 entry=00403c25 sig=undefined __stdcall FUN_00403c25(int param_1)
00403c25  55                   PUSH EBP
00403c26  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
00403c2a  8b29                 MOV EBP,dword ptr [ECX]
00403c2c  8b411c               MOV EAX,dword ptr [ECX + 0x1c]
00403c2f  50                   PUSH EAX
00403c30  8b4118               MOV EAX,dword ptr [ECX + 0x18]
00403c33  50                   PUSH EAX
00403c34  e879feffff           CALL 0x00403ab2
00403c39  83c408               ADD ESP,0x8
00403c3c  5d                   POP EBP
00403c3d  c20400               RET 0x4

; ==== FUNCTION FUN_00403c40 entry=00403c40 sig=undefined __stdcall FUN_00403c40(void)
00403c40  a1e88b4100           MOV EAX,[0x00418be8]
00403c45  83f801               CMP EAX,0x1
00403c48  740d                 JZ 0x00403c57
00403c4a  85c0                 TEST EAX,EAX
00403c4c  752e                 JNZ 0x00403c7c
00403c4e  833d6471400001       CMP dword ptr [0x00407164],0x1
00403c55  7525                 JNZ 0x00403c7c
00403c57  68fc000000           PUSH 0xfc
00403c5c  e81f000000           CALL 0x00403c80
00403c61  a1708f4100           MOV EAX,[0x00418f70]
00403c66  83c404               ADD ESP,0x4
00403c69  85c0                 TEST EAX,EAX
00403c6b  7402                 JZ 0x00403c6f
00403c6d  ffd0                 CALL EAX
00403c6f  68ff000000           PUSH 0xff
00403c74  e807000000           CALL 0x00403c80
00403c79  83c404               ADD ESP,0x4
00403c7c  c3                   RET
; undefined 3 bytes at 00403c7d

; ==== FUNCTION FUN_00403c80 entry=00403c80 sig=undefined __cdecl FUN_00403c80(undefined * param_1)
00403c80  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
00403c84  81eca8010000         SUB ESP,0x1a8
00403c8a  b838754000           MOV EAX,0x407538
00403c8f  53                   PUSH EBX
00403c90  55                   PUSH EBP
00403c91  56                   PUSH ESI
00403c92  57                   PUSH EDI
00403c93  33ed                 XOR EBP,EBP
00403c95  3b08                 CMP ECX,dword ptr [EAX]
00403c97  740b                 JZ 0x00403ca4
00403c99  83c008               ADD EAX,0x8
00403c9c  45                   INC EBP
00403c9d  3dc8754000           CMP EAX,0x4075c8
00403ca2  72f1                 JC 0x00403c95
00403ca4  3b0ced38754000       CMP ECX,dword ptr [EBP*0x8 + 0x407538]
00403cab  0f859a010000         JNZ 0x00403e4b
00403cb1  a1e88b4100           MOV EAX,[0x00418be8]
00403cb6  83f801               CMP EAX,0x1
00403cb9  0f844e010000         JZ 0x00403e0d
00403cbf  85c0                 TEST EAX,EAX
00403cc1  750d                 JNZ 0x00403cd0
00403cc3  833d6471400001       CMP dword ptr [0x00407164],0x1
00403cca  0f843d010000         JZ 0x00403e0d
00403cd0  81f9fc000000         CMP ECX,0xfc
00403cd6  0f846f010000         JZ 0x00403e4b
00403cdc  8d8424b4000000       LEA EAX,[ESP + 0xb4]
00403ce3  6804010000           PUSH 0x104
00403ce8  50                   PUSH EAX
00403ce9  6a00                 PUSH 0x0
00403ceb  ff1588604000         CALL dword ptr [0x00406088]
00403cf1  85c0                 TEST EAX,EAX
00403cf3  7516                 JNZ 0x00403d0b
00403cf5  b905000000           MOV ECX,0x5
00403cfa  be74644000           MOV ESI,0x406474
00403cff  8dbc24b4000000       LEA EDI,[ESP + 0xb4]
00403d06  f3a5                 MOVSD.REP ES:EDI,ESI
00403d08  66a5                 MOVSW ES:EDI,ESI
00403d0a  a4                   MOVSB ES:EDI,ESI
00403d0b  8dbc24b4000000       LEA EDI,[ESP + 0xb4]
00403d12  83c9ff               OR ECX,0xffffffff
00403d15  33c0                 XOR EAX,EAX
00403d17  8d9c24b4000000       LEA EBX,[ESP + 0xb4]
00403d1e  f2ae                 SCASB.REPNE ES:EDI
00403d20  f7d1                 NOT ECX
00403d22  83f93c               CMP ECX,0x3c
00403d25  762d                 JBE 0x00403d54
00403d27  8dbc24b4000000       LEA EDI,[ESP + 0xb4]
00403d2e  83c9ff               OR ECX,0xffffffff
00403d31  f2ae                 SCASB.REPNE ES:EDI
00403d33  f7d1                 NOT ECX
00403d35  49                   DEC ECX
00403d36  6a03                 PUSH 0x3
00403d38  8bd9                 MOV EBX,ECX
00403d3a  8d8c24b8000000       LEA ECX,[ESP + 0xb8]
00403d41  83e93b               SUB ECX,0x3b
00403d44  6870644000           PUSH 0x406470
00403d49  03d9                 ADD EBX,ECX
00403d4b  53                   PUSH EBX
00403d4c  e8cfdcffff           CALL 0x00401a20
00403d51  83c40c               ADD ESP,0xc
00403d54  b906000000           MOV ECX,0x6
00403d59  be54644000           MOV ESI,0x406454
00403d5e  8d7c2414             LEA EDI,[ESP + 0x14]
00403d62  33c0                 XOR EAX,EAX
00403d64  f3a5                 MOVSD.REP ES:EDI,ESI
00403d66  66a5                 MOVSW ES:EDI,ESI
00403d68  83c9ff               OR ECX,0xffffffff
00403d6b  8bfb                 MOV EDI,EBX
00403d6d  f2ae                 SCASB.REPNE ES:EDI
00403d6f  f7d1                 NOT ECX
00403d71  2bf9                 SUB EDI,ECX
00403d73  8d542414             LEA EDX,[ESP + 0x14]
00403d77  8bd9                 MOV EBX,ECX
00403d79  8bf7                 MOV ESI,EDI
00403d7b  83c9ff               OR ECX,0xffffffff
00403d7e  8bfa                 MOV EDI,EDX
00403d80  f2ae                 SCASB.REPNE ES:EDI
00403d82  8bcb                 MOV ECX,EBX
00403d84  4f                   DEC EDI
00403d85  c1e902               SHR ECX,0x2
00403d88  f3a5                 MOVSD.REP ES:EDI,ESI
00403d8a  8bcb                 MOV ECX,EBX
00403d8c  8d542414             LEA EDX,[ESP + 0x14]
00403d90  83e103               AND ECX,0x3
00403d93  6810200100           PUSH 0x12010
00403d98  f3a4                 MOVSB.REP ES:EDI,ESI
00403d9a  bf50644000           MOV EDI,0x406450
00403d9f  83c9ff               OR ECX,0xffffffff
00403da2  f2ae                 SCASB.REPNE ES:EDI
00403da4  f7d1                 NOT ECX
00403da6  2bf9                 SUB EDI,ECX
00403da8  6828644000           PUSH 0x406428
00403dad  8bf7                 MOV ESI,EDI
00403daf  8bd9                 MOV EBX,ECX
00403db1  8bfa                 MOV EDI,EDX
00403db3  83c9ff               OR ECX,0xffffffff
00403db6  f2ae                 SCASB.REPNE ES:EDI
00403db8  8bcb                 MOV ECX,EBX
00403dba  4f                   DEC EDI
00403dbb  c1e902               SHR ECX,0x2
00403dbe  f3a5                 MOVSD.REP ES:EDI,ESI
00403dc0  8bcb                 MOV ECX,EBX
00403dc2  8d54241c             LEA EDX,[ESP + 0x1c]
00403dc6  83e103               AND ECX,0x3
00403dc9  f3a4                 MOVSB.REP ES:EDI,ESI
00403dcb  8b3ced3c754000       MOV EDI,dword ptr [EBP*0x8 + 0x40753c]
00403dd2  83c9ff               OR ECX,0xffffffff
00403dd5  f2ae                 SCASB.REPNE ES:EDI
00403dd7  f7d1                 NOT ECX
00403dd9  2bf9                 SUB EDI,ECX
00403ddb  8bf7                 MOV ESI,EDI
00403ddd  8bd9                 MOV EBX,ECX
00403ddf  8bfa                 MOV EDI,EDX
00403de1  83c9ff               OR ECX,0xffffffff
00403de4  f2ae                 SCASB.REPNE ES:EDI
00403de6  8bcb                 MOV ECX,EBX
00403de8  4f                   DEC EDI
00403de9  c1e902               SHR ECX,0x2
00403dec  f3a5                 MOVSD.REP ES:EDI,ESI
00403dee  8bcb                 MOV ECX,EBX
00403df0  8d44241c             LEA EAX,[ESP + 0x1c]
00403df4  83e103               AND ECX,0x3
00403df7  50                   PUSH EAX
00403df8  f3a4                 MOVSB.REP ES:EDI,ESI
00403dfa  e8e1110000           CALL 0x00404fe0
00403dff  83c40c               ADD ESP,0xc
00403e02  5f                   POP EDI
00403e03  5e                   POP ESI
00403e04  5d                   POP EBP
00403e05  5b                   POP EBX
00403e06  81c4a8010000         ADD ESP,0x1a8
00403e0c  c3                   RET
00403e0d  a1e09f4100           MOV EAX,[0x00419fe0]
00403e12  85c0                 TEST EAX,EAX
00403e14  7408                 JZ 0x00403e1e
00403e16  8b7010               MOV ESI,dword ptr [EAX + 0x10]
00403e19  83feff               CMP ESI,-0x1
00403e1c  750a                 JNZ 0x00403e28
00403e1e  6af4                 PUSH -0xc
00403e20  ff15b0604000         CALL dword ptr [0x004060b0]
00403e26  8bf0                 MOV ESI,EAX
00403e28  8b14ed3c754000       MOV EDX,dword ptr [EBP*0x8 + 0x40753c]
00403e2f  8d4c2410             LEA ECX,[ESP + 0x10]
00403e33  6a00                 PUSH 0x0
00403e35  51                   PUSH ECX
00403e36  8bfa                 MOV EDI,EDX
00403e38  83c9ff               OR ECX,0xffffffff
00403e3b  33c0                 XOR EAX,EAX
00403e3d  f2ae                 SCASB.REPNE ES:EDI
00403e3f  f7d1                 NOT ECX
00403e41  49                   DEC ECX
00403e42  51                   PUSH ECX
00403e43  52                   PUSH EDX
00403e44  56                   PUSH ESI
00403e45  ff1594604000         CALL dword ptr [0x00406094]
00403e4b  5f                   POP EDI
00403e4c  5e                   POP ESI
00403e4d  5d                   POP EBP
00403e4e  5b                   POP EBX
00403e4f  81c4a8010000         ADD ESP,0x1a8
00403e55  c3                   RET
; undefined 10 bytes at 00403e56

; ==== FUNCTION FUN_00403e60 entry=00403e60 sig=BOOL __cdecl FUN_00403e60(DWORD param_1, LPCSTR param_2, int param_3, LPWORD param_4, UINT param_5, LCID param_6, int param_7)
00403e60  51                   PUSH ECX
00403e61  a1788f4100           MOV EAX,[0x00418f78]
00403e66  53                   PUSH EBX
00403e67  55                   PUSH EBP
00403e68  56                   PUSH ESI
00403e69  8b3564604000         MOV ESI,dword ptr [0x00406064]
00403e6f  57                   PUSH EDI
00403e70  33ff                 XOR EDI,EDI
00403e72  3bc7                 CMP EAX,EDI
00403e74  7526                 JNZ 0x00403e9c
00403e76  8d442412             LEA EAX,[ESP + 0x12]
00403e7a  50                   PUSH EAX
00403e7b  6a01                 PUSH 0x1
00403e7d  6890644000           PUSH 0x406490
00403e82  6a01                 PUSH 0x1
00403e84  ff1560604000         CALL dword ptr [0x00406060]
00403e8a  85c0                 TEST EAX,EAX
00403e8c  0f84da000000         JZ 0x00403f6c
00403e92  b801000000           MOV EAX,0x1
00403e97  a3788f4100           MOV [0x00418f78],EAX
00403e9c  83f802               CMP EAX,0x2
00403e9f  752a                 JNZ 0x00403ecb
00403ea1  8b44242c             MOV EAX,dword ptr [ESP + 0x2c]
00403ea5  3bc7                 CMP EAX,EDI
00403ea7  7505                 JNZ 0x00403eae
00403ea9  a1888f4100           MOV EAX,[0x00418f88]
00403eae  8b542424             MOV EDX,dword ptr [ESP + 0x24]
00403eb2  8b4c2420             MOV ECX,dword ptr [ESP + 0x20]
00403eb6  52                   PUSH EDX
00403eb7  8b542420             MOV EDX,dword ptr [ESP + 0x20]
00403ebb  51                   PUSH ECX
00403ebc  8b4c2420             MOV ECX,dword ptr [ESP + 0x20]
00403ec0  52                   PUSH EDX
00403ec1  51                   PUSH ECX
00403ec2  50                   PUSH EAX
00403ec3  ffd6                 CALL ESI
00403ec5  5f                   POP EDI
00403ec6  5e                   POP ESI
00403ec7  5d                   POP EBP
00403ec8  5b                   POP EBX
00403ec9  59                   POP ECX
00403eca  c3                   RET
00403ecb  83f801               CMP EAX,0x1
00403ece  0f8592000000         JNZ 0x00403f66
00403ed4  8b5c2428             MOV EBX,dword ptr [ESP + 0x28]
00403ed8  897c242c             MOV dword ptr [ESP + 0x2c],EDI
00403edc  3bdf                 CMP EBX,EDI
00403ede  7506                 JNZ 0x00403ee6
00403ee0  8b1d988f4100         MOV EBX,dword ptr [0x00418f98]
00403ee6  8b442430             MOV EAX,dword ptr [ESP + 0x30]
00403eea  8b6c2420             MOV EBP,dword ptr [ESP + 0x20]
00403eee  8b54241c             MOV EDX,dword ptr [ESP + 0x1c]
00403ef2  57                   PUSH EDI
00403ef3  f7d8                 NEG EAX
00403ef5  1bc0                 SBB EAX,EAX
00403ef7  57                   PUSH EDI
00403ef8  83e008               AND EAX,0x8
00403efb  55                   PUSH EBP
00403efc  40                   INC EAX
00403efd  52                   PUSH EDX
00403efe  50                   PUSH EAX
00403eff  53                   PUSH EBX
00403f00  ff1590604000         CALL dword ptr [0x00406090]
00403f06  8bf0                 MOV ESI,EAX
00403f08  85f6                 TEST ESI,ESI
00403f0a  744b                 JZ 0x00403f57
00403f0c  56                   PUSH ESI
00403f0d  6a02                 PUSH 0x2
00403f0f  e89c140000           CALL 0x004053b0
00403f14  8bf8                 MOV EDI,EAX
00403f16  83c408               ADD ESP,0x8
00403f19  85ff                 TEST EDI,EDI
00403f1b  743a                 JZ 0x00403f57
00403f1d  8b4c241c             MOV ECX,dword ptr [ESP + 0x1c]
00403f21  56                   PUSH ESI
00403f22  57                   PUSH EDI
00403f23  55                   PUSH EBP
00403f24  51                   PUSH ECX
00403f25  6a01                 PUSH 0x1
00403f27  53                   PUSH EBX
00403f28  ff1590604000         CALL dword ptr [0x00406090]
00403f2e  85c0                 TEST EAX,EAX
00403f30  7425                 JZ 0x00403f57
00403f32  8b542424             MOV EDX,dword ptr [ESP + 0x24]
00403f36  52                   PUSH EDX
00403f37  50                   PUSH EAX
00403f38  8b442420             MOV EAX,dword ptr [ESP + 0x20]
00403f3c  57                   PUSH EDI
00403f3d  50                   PUSH EAX
00403f3e  ff1560604000         CALL dword ptr [0x00406060]
00403f44  57                   PUSH EDI
00403f45  8bf0                 MOV ESI,EAX
00403f47  e814060000           CALL 0x00404560
00403f4c  83c404               ADD ESP,0x4
00403f4f  8bc6                 MOV EAX,ESI
00403f51  5f                   POP EDI
00403f52  5e                   POP ESI
00403f53  5d                   POP EBP
00403f54  5b                   POP EBX
00403f55  59                   POP ECX
00403f56  c3                   RET
00403f57  8b74242c             MOV ESI,dword ptr [ESP + 0x2c]
00403f5b  57                   PUSH EDI
00403f5c  e8ff050000           CALL 0x00404560
00403f61  83c404               ADD ESP,0x4
00403f64  8bc6                 MOV EAX,ESI
00403f66  5f                   POP EDI
00403f67  5e                   POP ESI
00403f68  5d                   POP EBP
00403f69  5b                   POP EBX
00403f6a  59                   POP ECX
00403f6b  c3                   RET
00403f6c  8d4c2412             LEA ECX,[ESP + 0x12]
00403f70  51                   PUSH ECX
00403f71  6a01                 PUSH 0x1
00403f73  688c644000           PUSH 0x40648c
00403f78  6a01                 PUSH 0x1
00403f7a  57                   PUSH EDI
00403f7b  ffd6                 CALL ESI
00403f7d  85c0                 TEST EAX,EAX
00403f7f  740f                 JZ 0x00403f90
00403f81  b802000000           MOV EAX,0x2
00403f86  a3788f4100           MOV [0x00418f78],EAX
00403f8b  e90cffffff           JMP 0x00403e9c
00403f90  5f                   POP EDI
00403f91  5e                   POP ESI
00403f92  5d                   POP EBP
00403f93  33c0                 XOR EAX,EAX
00403f95  5b                   POP EBX
00403f96  59                   POP ECX
00403f97  c3                   RET
; undefined 8 bytes at 00403f98

; ==== FUNCTION FUN_00403fa0 entry=00403fa0 sig=DWORD __cdecl FUN_00403fa0(uint param_1, LONG param_2, DWORD param_3)
00403fa0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00403fa4  8b0de0a04100         MOV ECX,dword ptr [0x0041a0e0]
00403faa  53                   PUSH EBX
00403fab  56                   PUSH ESI
00403fac  3bc1                 CMP EAX,ECX
00403fae  57                   PUSH EDI
00403faf  0f838d000000         JNC 0x00404042
00403fb5  8bc8                 MOV ECX,EAX
00403fb7  8bf0                 MOV ESI,EAX
00403fb9  c1f905               SAR ECX,0x5
00403fbc  83e61f               AND ESI,0x1f
00403fbf  8b148de09f4100       MOV EDX,dword ptr [ECX*0x4 + 0x419fe0]
00403fc6  8d1c8de09f4100       LEA EBX,[ECX*0x4 + 0x419fe0]
00403fcd  c1e603               SHL ESI,0x3
00403fd0  f644320401           TEST byte ptr [EDX + ESI*0x1 + 0x4],0x1
00403fd5  746b                 JZ 0x00404042
00403fd7  50                   PUSH EAX
00403fd8  e883150000           CALL 0x00405560
00403fdd  83c404               ADD ESP,0x4
00403fe0  83f8ff               CMP EAX,-0x1
00403fe3  7510                 JNZ 0x00403ff5
00403fe5  c705ec8b410009000000 MOV dword ptr [0x00418bec],0x9
00403fef  0bc0                 OR EAX,EAX
00403ff1  5f                   POP EDI
00403ff2  5e                   POP ESI
00403ff3  5b                   POP EBX
00403ff4  c3                   RET
00403ff5  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
00403ff9  8b542414             MOV EDX,dword ptr [ESP + 0x14]
00403ffd  51                   PUSH ECX
00403ffe  6a00                 PUSH 0x0
00404000  52                   PUSH EDX
00404001  50                   PUSH EAX
00404002  ff1558604000         CALL dword ptr [0x00406058]
00404008  8bf8                 MOV EDI,EAX
0040400a  83ffff               CMP EDI,-0x1
0040400d  7508                 JNZ 0x00404017
0040400f  ff155c604000         CALL dword ptr [0x0040605c]
00404015  eb02                 JMP 0x00404019
00404017  33c0                 XOR EAX,EAX
00404019  85c0                 TEST EAX,EAX
0040401b  7410                 JZ 0x0040402d
0040401d  50                   PUSH EAX
0040401e  e82d140000           CALL 0x00405450
00404023  83c404               ADD ESP,0x4
00404026  83c8ff               OR EAX,0xffffffff
00404029  5f                   POP EDI
0040402a  5e                   POP ESI
0040402b  5b                   POP EBX
0040402c  c3                   RET
0040402d  8b03                 MOV EAX,dword ptr [EBX]
0040402f  8a4c3004             MOV CL,byte ptr [EAX + ESI*0x1 + 0x4]
00404033  8d443004             LEA EAX,[EAX + ESI*0x1 + 0x4]
00404037  80e1fd               AND CL,0xfd
0040403a  8808                 MOV byte ptr [EAX],CL
0040403c  8bc7                 MOV EAX,EDI
0040403e  5f                   POP EDI
0040403f  5e                   POP ESI
00404040  5b                   POP EBX
00404041  c3                   RET
00404042  5f                   POP EDI
00404043  5e                   POP ESI
00404044  c705ec8b410009000000 MOV dword ptr [0x00418bec],0x9
0040404e  c705f08b410000000000 MOV dword ptr [0x00418bf0],0x0
00404058  83c8ff               OR EAX,0xffffffff
0040405b  5b                   POP EBX
0040405c  c3                   RET
; undefined 3 bytes at 0040405d

; ==== FUNCTION FUN_00404060 entry=00404060 sig=int __cdecl FUN_00404060(uint param_1, char * param_2, uint param_3)
00404060  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00404064  8b0de0a04100         MOV ECX,dword ptr [0x0041a0e0]
0040406a  81ec1c040000         SUB ESP,0x41c
00404070  3bc1                 CMP EAX,ECX
00404072  53                   PUSH EBX
00404073  55                   PUSH EBP
00404074  56                   PUSH ESI
00404075  57                   PUSH EDI
00404076  0f8391010000         JNC 0x0040420d
0040407c  8bc8                 MOV ECX,EAX
0040407e  8bf0                 MOV ESI,EAX
00404080  c1f905               SAR ECX,0x5
00404083  83e61f               AND ESI,0x1f
00404086  8b148de09f4100       MOV EDX,dword ptr [ECX*0x4 + 0x419fe0]
0040408d  8d3c8de09f4100       LEA EDI,[ECX*0x4 + 0x419fe0]
00404094  c1e603               SHL ESI,0x3
00404097  897c2424             MOV dword ptr [ESP + 0x24],EDI
0040409b  89742414             MOV dword ptr [ESP + 0x14],ESI
0040409f  8a4c1604             MOV CL,byte ptr [ESI + EDX*0x1 + 0x4]
004040a3  f6c101               TEST CL,0x1
004040a6  0f8461010000         JZ 0x0040420d
004040ac  8b9c2438040000       MOV EBX,dword ptr [ESP + 0x438]
004040b3  33ed                 XOR EBP,EBP
004040b5  3bdd                 CMP EBX,EBP
004040b7  896c2410             MOV dword ptr [ESP + 0x10],EBP
004040bb  896c2420             MOV dword ptr [ESP + 0x20],EBP
004040bf  750d                 JNZ 0x004040ce
004040c1  33c0                 XOR EAX,EAX
004040c3  5f                   POP EDI
004040c4  5e                   POP ESI
004040c5  5d                   POP EBP
004040c6  5b                   POP EBX
004040c7  81c41c040000         ADD ESP,0x41c
004040cd  c3                   RET
004040ce  f6c120               TEST CL,0x20
004040d1  740c                 JZ 0x004040df
004040d3  6a02                 PUSH 0x2
004040d5  55                   PUSH EBP
004040d6  50                   PUSH EAX
004040d7  e8c4feffff           CALL 0x00403fa0
004040dc  83c40c               ADD ESP,0xc
004040df  8b07                 MOV EAX,dword ptr [EDI]
004040e1  03c6                 ADD EAX,ESI
004040e3  f6400480             TEST byte ptr [EAX + 0x4],0x80
004040e7  0f8451010000         JZ 0x0040423e
004040ed  8bac2434040000       MOV EBP,dword ptr [ESP + 0x434]
004040f4  c744241800000000     MOV dword ptr [ESP + 0x18],0x0
004040fc  85db                 TEST EBX,EBX
004040fe  8bfd                 MOV EDI,EBP
00404100  0f8683000000         JBE 0x00404189
00404106  8d442428             LEA EAX,[ESP + 0x28]
0040410a  8bcf                 MOV ECX,EDI
0040410c  2bcd                 SUB ECX,EBP
0040410e  3bcb                 CMP ECX,EBX
00404110  7328                 JNC 0x0040413a
00404112  8a0f                 MOV CL,byte ptr [EDI]
00404114  47                   INC EDI
00404115  80f90a               CMP CL,0xa
00404118  750d                 JNZ 0x00404127
0040411a  8b742420             MOV ESI,dword ptr [ESP + 0x20]
0040411e  c6000d               MOV byte ptr [EAX],0xd
00404121  46                   INC ESI
00404122  40                   INC EAX
00404123  89742420             MOV dword ptr [ESP + 0x20],ESI
00404127  8808                 MOV byte ptr [EAX],CL
00404129  40                   INC EAX
0040412a  8bd0                 MOV EDX,EAX
0040412c  8d4c2428             LEA ECX,[ESP + 0x28]
00404130  2bd1                 SUB EDX,ECX
00404132  81fa00040000         CMP EDX,0x400
00404138  7cd0                 JL 0x0040410a
0040413a  8bf0                 MOV ESI,EAX
0040413c  8d542428             LEA EDX,[ESP + 0x28]
00404140  8d44241c             LEA EAX,[ESP + 0x1c]
00404144  2bf2                 SUB ESI,EDX
00404146  8b542424             MOV EDX,dword ptr [ESP + 0x24]
0040414a  6a00                 PUSH 0x0
0040414c  50                   PUSH EAX
0040414d  8d4c2430             LEA ECX,[ESP + 0x30]
00404151  8b02                 MOV EAX,dword ptr [EDX]
00404153  56                   PUSH ESI
00404154  51                   PUSH ECX
00404155  8b4c2424             MOV ECX,dword ptr [ESP + 0x24]
00404159  8b1401               MOV EDX,dword ptr [ECX + EAX*0x1]
0040415c  52                   PUSH EDX
0040415d  ff1594604000         CALL dword ptr [0x00406094]
00404163  85c0                 TEST EAX,EAX
00404165  0f84c4000000         JZ 0x0040422f
0040416b  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
0040416f  8b542410             MOV EDX,dword ptr [ESP + 0x10]
00404173  03d0                 ADD EDX,EAX
00404175  3bc6                 CMP EAX,ESI
00404177  89542410             MOV dword ptr [ESP + 0x10],EDX
0040417b  7c08                 JL 0x00404185
0040417d  8bc7                 MOV EAX,EDI
0040417f  2bc5                 SUB EAX,EBP
00404181  3bc3                 CMP EAX,EBX
00404183  7281                 JC 0x00404106
00404185  8b742414             MOV ESI,dword ptr [ESP + 0x14]
00404189  8b442410             MOV EAX,dword ptr [ESP + 0x10]
0040418d  85c0                 TEST EAX,EAX
0040418f  756d                 JNZ 0x004041fe
00404191  8b442418             MOV EAX,dword ptr [ESP + 0x18]
00404195  85c0                 TEST EAX,EAX
00404197  7439                 JZ 0x004041d2
00404199  83f805               CMP EAX,0x5
0040419c  751d                 JNZ 0x004041bb
0040419e  a3f08b4100           MOV [0x00418bf0],EAX
004041a3  c705ec8b410009000000 MOV dword ptr [0x00418bec],0x9
004041ad  83c8ff               OR EAX,0xffffffff
004041b0  5f                   POP EDI
004041b1  5e                   POP ESI
004041b2  5d                   POP EBP
004041b3  5b                   POP EBX
004041b4  81c41c040000         ADD ESP,0x41c
004041ba  c3                   RET
004041bb  50                   PUSH EAX
004041bc  e88f120000           CALL 0x00405450
004041c1  83c404               ADD ESP,0x4
004041c4  83c8ff               OR EAX,0xffffffff
004041c7  5f                   POP EDI
004041c8  5e                   POP ESI
004041c9  5d                   POP EBP
004041ca  5b                   POP EBX
004041cb  81c41c040000         ADD ESP,0x41c
004041d1  c3                   RET
004041d2  8b4c2424             MOV ECX,dword ptr [ESP + 0x24]
004041d6  8b11                 MOV EDX,dword ptr [ECX]
004041d8  f644160440           TEST byte ptr [ESI + EDX*0x1 + 0x4],0x40
004041dd  7413                 JZ 0x004041f2
004041df  807d001a             CMP byte ptr [EBP],0x1a
004041e3  750d                 JNZ 0x004041f2
004041e5  33c0                 XOR EAX,EAX
004041e7  5f                   POP EDI
004041e8  5e                   POP ESI
004041e9  5d                   POP EBP
004041ea  5b                   POP EBX
004041eb  81c41c040000         ADD ESP,0x41c
004041f1  c3                   RET
004041f2  c705ec8b41001c000000 MOV dword ptr [0x00418bec],0x1c
004041fc  eb19                 JMP 0x00404217
004041fe  2b442420             SUB EAX,dword ptr [ESP + 0x20]
00404202  5f                   POP EDI
00404203  5e                   POP ESI
00404204  5d                   POP EBP
00404205  5b                   POP EBX
00404206  81c41c040000         ADD ESP,0x41c
0040420c  c3                   RET
0040420d  c705ec8b410009000000 MOV dword ptr [0x00418bec],0x9
00404217  5f                   POP EDI
00404218  5e                   POP ESI
00404219  5d                   POP EBP
0040421a  c705f08b410000000000 MOV dword ptr [0x00418bf0],0x0
00404224  83c8ff               OR EAX,0xffffffff
00404227  5b                   POP EBX
00404228  81c41c040000         ADD ESP,0x41c
0040422e  c3                   RET
0040422f  ff155c604000         CALL dword ptr [0x0040605c]
00404235  89442418             MOV dword ptr [ESP + 0x18],EAX
00404239  e947ffffff           JMP 0x00404185
0040423e  8b10                 MOV EDX,dword ptr [EAX]
00404240  8d4c241c             LEA ECX,[ESP + 0x1c]
00404244  55                   PUSH EBP
00404245  8bac2438040000       MOV EBP,dword ptr [ESP + 0x438]
0040424c  51                   PUSH ECX
0040424d  53                   PUSH EBX
0040424e  55                   PUSH EBP
0040424f  52                   PUSH EDX
00404250  ff1594604000         CALL dword ptr [0x00406094]
00404256  85c0                 TEST EAX,EAX
00404258  7415                 JZ 0x0040426f
0040425a  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
0040425e  c744241800000000     MOV dword ptr [ESP + 0x18],0x0
00404266  89442410             MOV dword ptr [ESP + 0x10],EAX
0040426a  e91affffff           JMP 0x00404189
0040426f  ff155c604000         CALL dword ptr [0x0040605c]
00404275  89442418             MOV dword ptr [ESP + 0x18],EAX
00404279  e90bffffff           JMP 0x00404189
; undefined 2 bytes at 0040427e

; ==== FUNCTION FUN_00404280 entry=00404280 sig=undefined __cdecl FUN_00404280(int * param_1)
00404280  a17c8f4100           MOV EAX,[0x00418f7c]
00404285  6800100000           PUSH 0x1000
0040428a  40                   INC EAX
0040428b  a37c8f4100           MOV [0x00418f7c],EAX
00404290  e81b030000           CALL 0x004045b0
00404295  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
00404299  83c404               ADD ESP,0x4
0040429c  85c0                 TEST EAX,EAX
0040429e  894108               MOV dword ptr [ECX + 0x8],EAX
004042a1  8b410c               MOV EAX,dword ptr [ECX + 0xc]
004042a4  7419                 JZ 0x004042bf
004042a6  8b5108               MOV EDX,dword ptr [ECX + 0x8]
004042a9  0c08                 OR AL,0x8
004042ab  89410c               MOV dword ptr [ECX + 0xc],EAX
004042ae  c7411800100000       MOV dword ptr [ECX + 0x18],0x1000
004042b5  8911                 MOV dword ptr [ECX],EDX
004042b7  c7410400000000       MOV dword ptr [ECX + 0x4],0x0
004042be  c3                   RET
004042bf  0c04                 OR AL,0x4
004042c1  c7411802000000       MOV dword ptr [ECX + 0x18],0x2
004042c8  89410c               MOV dword ptr [ECX + 0xc],EAX
004042cb  8d4114               LEA EAX,[ECX + 0x14]
004042ce  8bd0                 MOV EDX,EAX
004042d0  894108               MOV dword ptr [ECX + 0x8],EAX
004042d3  8911                 MOV dword ptr [ECX],EDX
004042d5  c7410400000000       MOV dword ptr [ECX + 0x4],0x0
004042dc  c3                   RET
; undefined 3 bytes at 004042dd

; ==== FUNCTION FUN_004042e0 entry=004042e0 sig=byte __cdecl FUN_004042e0(uint param_1)
004042e0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
004042e4  8b0de0a04100         MOV ECX,dword ptr [0x0041a0e0]
004042ea  3bc1                 CMP EAX,ECX
004042ec  7203                 JC 0x004042f1
004042ee  33c0                 XOR EAX,EAX
004042f0  c3                   RET
004042f1  8bc8                 MOV ECX,EAX
004042f3  83e01f               AND EAX,0x1f
004042f6  c1f905               SAR ECX,0x5
004042f9  8b148de09f4100       MOV EDX,dword ptr [ECX*0x4 + 0x419fe0]
00404300  8a44c204             MOV AL,byte ptr [EDX + EAX*0x8 + 0x4]
00404304  83e040               AND EAX,0x40
00404307  c3                   RET
; undefined 8 bytes at 00404308

; ==== FUNCTION FUN_00404310 entry=00404310 sig=undefined __stdcall FUN_00404310(void)
00404310  a1c09f4100           MOV EAX,[0x00419fc0]
00404315  56                   PUSH ESI
00404316  85c0                 TEST EAX,EAX
00404318  7507                 JNZ 0x00404321
0040431a  b800020000           MOV EAX,0x200
0040431f  eb0a                 JMP 0x0040432b
00404321  83f814               CMP EAX,0x14
00404324  7d0a                 JGE 0x00404330
00404326  b814000000           MOV EAX,0x14
0040432b  a3c09f4100           MOV [0x00419fc0],EAX
00404330  6a04                 PUSH 0x4
00404332  50                   PUSH EAX
00404333  e878100000           CALL 0x004053b0
00404338  83c408               ADD ESP,0x8
0040433b  a3bc8f4100           MOV [0x00418fbc],EAX
00404340  85c0                 TEST EAX,EAX
00404342  752e                 JNZ 0x00404372
00404344  6a04                 PUSH 0x4
00404346  6a14                 PUSH 0x14
00404348  c705c09f410014000000 MOV dword ptr [0x00419fc0],0x14
00404352  e859100000           CALL 0x004053b0
00404357  83c408               ADD ESP,0x8
0040435a  a3bc8f4100           MOV [0x00418fbc],EAX
0040435f  85c0                 TEST EAX,EAX
00404361  750f                 JNZ 0x00404372
00404363  6a1a                 PUSH 0x1a
00404365  e846daffff           CALL 0x00401db0
0040436a  a1bc8f4100           MOV EAX,[0x00418fbc]
0040436f  83c404               ADD ESP,0x4
00404372  33d2                 XOR EDX,EDX
00404374  b9c8754000           MOV ECX,0x4075c8
00404379  eb05                 JMP 0x00404380
0040437b  a1bc8f4100           MOV EAX,[0x00418fbc]
00404380  890c10               MOV dword ptr [EAX + EDX*0x1],ECX
00404383  83c120               ADD ECX,0x20
00404386  83c204               ADD EDX,0x4
00404389  81f948784000         CMP ECX,0x407848
0040438f  7cea                 JL 0x0040437b
00404391  33c0                 XOR EAX,EAX
00404393  bad8754000           MOV EDX,0x4075d8
00404398  8bc8                 MOV ECX,EAX
0040439a  8bf0                 MOV ESI,EAX
0040439c  c1f905               SAR ECX,0x5
0040439f  83e61f               AND ESI,0x1f
004043a2  8b0c8de09f4100       MOV ECX,dword ptr [ECX*0x4 + 0x419fe0]
004043a9  8b0cf1               MOV ECX,dword ptr [ECX + ESI*0x8]
004043ac  83f9ff               CMP ECX,-0x1
004043af  7404                 JZ 0x004043b5
004043b1  85c9                 TEST ECX,ECX
004043b3  7506                 JNZ 0x004043bb
004043b5  c702ffffffff         MOV dword ptr [EDX],0xffffffff
004043bb  83c220               ADD EDX,0x20
004043be  40                   INC EAX
004043bf  81fa38764000         CMP EDX,0x407638
004043c5  7cd1                 JL 0x00404398
004043c7  5e                   POP ESI
004043c8  c3                   RET

; ==== FUNCTION FUN_004043c9 entry=004043c9 sig=undefined FUN_004043c9(void)
004043c9  90                   NOP
004043ca  90                   NOP
004043cb  90                   NOP
004043cc  90                   NOP
004043cd  90                   NOP
004043ce  90                   NOP
004043cf  90                   NOP
004043d0  e80b130000           CALL 0x004056e0
004043d5  a02c8c4100           MOV AL,[0x00418c2c]
004043da  84c0                 TEST AL,AL
004043dc  7405                 JZ 0x004043e3
004043de  e9cd110000           JMP 0x004055b0
004043e3  c3                   RET

; ==== FUNCTION FUN_004043e4 entry=004043e4 sig=undefined FUN_004043e4(void)
004043e4  90                   NOP
004043e5  90                   NOP
004043e6  90                   NOP
004043e7  90                   NOP
004043e8  90                   NOP
004043e9  90                   NOP
004043ea  90                   NOP
004043eb  90                   NOP
004043ec  90                   NOP
004043ed  90                   NOP
004043ee  90                   NOP
004043ef  90                   NOP

; ==== FUNCTION FUN_004043f0 entry=004043f0 sig=int __cdecl FUN_004043f0(LPSTR param_1, WCHAR param_2)
004043f0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
004043f4  85c0                 TEST EAX,EAX
004043f6  7501                 JNZ 0x004043f9
004043f8  c3                   RET
004043f9  8b0d888f4100         MOV ECX,dword ptr [0x00418f88]
004043ff  85c9                 TEST ECX,ECX
00404401  7514                 JNZ 0x00404417
00404403  668b4c2408           MOV CX,word ptr [ESP + 0x8]
00404408  6681f9ff00           CMP CX,0xff
0040440d  7744                 JA 0x00404453
0040440f  8808                 MOV byte ptr [EAX],CL
00404411  b801000000           MOV EAX,0x1
00404416  c3                   RET
00404417  8b157c734000         MOV EDX,dword ptr [0x0040737c]
0040441d  8d4c2404             LEA ECX,[ESP + 0x4]
00404421  51                   PUSH ECX
00404422  8b0d988f4100         MOV ECX,dword ptr [0x00418f98]
00404428  6a00                 PUSH 0x0
0040442a  52                   PUSH EDX
0040442b  50                   PUSH EAX
0040442c  8d442418             LEA EAX,[ESP + 0x18]
00404430  6a01                 PUSH 0x1
00404432  50                   PUSH EAX
00404433  6820020000           PUSH 0x220
00404438  51                   PUSH ECX
00404439  c744242400000000     MOV dword ptr [ESP + 0x24],0x0
00404441  ff15a0604000         CALL dword ptr [0x004060a0]
00404447  85c0                 TEST EAX,EAX
00404449  7408                 JZ 0x00404453
0040444b  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
0040444f  85c9                 TEST ECX,ECX
00404451  740d                 JZ 0x00404460
00404453  c705ec8b41002a000000 MOV dword ptr [0x00418bec],0x2a
0040445d  83c8ff               OR EAX,0xffffffff
00404460  c3                   RET
; undefined 15 bytes at 00404461

; ==== FUNCTION __aulldiv entry=00404470 sig=undefined8 __stdcall __aulldiv(uint param_1, uint param_2, uint param_3, uint param_4)
00404470  53                   PUSH EBX
00404471  56                   PUSH ESI
00404472  8b442418             MOV EAX,dword ptr [ESP + 0x18]
00404476  0bc0                 OR EAX,EAX
00404478  7518                 JNZ 0x00404492
0040447a  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
0040447e  8b442410             MOV EAX,dword ptr [ESP + 0x10]
00404482  33d2                 XOR EDX,EDX
00404484  f7f1                 DIV ECX
00404486  8bd8                 MOV EBX,EAX
00404488  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
0040448c  f7f1                 DIV ECX
0040448e  8bd3                 MOV EDX,EBX
00404490  eb41                 JMP 0x004044d3
00404492  8bc8                 MOV ECX,EAX
00404494  8b5c2414             MOV EBX,dword ptr [ESP + 0x14]
00404498  8b542410             MOV EDX,dword ptr [ESP + 0x10]
0040449c  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
004044a0  d1e9                 SHR ECX,0x1
004044a2  d1db                 RCR EBX,0x1
004044a4  d1ea                 SHR EDX,0x1
004044a6  d1d8                 RCR EAX,0x1
004044a8  0bc9                 OR ECX,ECX
004044aa  75f4                 JNZ 0x004044a0
004044ac  f7f3                 DIV EBX
004044ae  8bf0                 MOV ESI,EAX
004044b0  f7642418             MUL dword ptr [ESP + 0x18]
004044b4  8bc8                 MOV ECX,EAX
004044b6  8b442414             MOV EAX,dword ptr [ESP + 0x14]
004044ba  f7e6                 MUL ESI
004044bc  03d1                 ADD EDX,ECX
004044be  720e                 JC 0x004044ce
004044c0  3b542410             CMP EDX,dword ptr [ESP + 0x10]
004044c4  7708                 JA 0x004044ce
004044c6  7207                 JC 0x004044cf
004044c8  3b44240c             CMP EAX,dword ptr [ESP + 0xc]
004044cc  7601                 JBE 0x004044cf
004044ce  4e                   DEC ESI
004044cf  33d2                 XOR EDX,EDX
004044d1  8bc6                 MOV EAX,ESI
004044d3  5e                   POP ESI
004044d4  5b                   POP EBX
004044d5  c21000               RET 0x10
; undefined 8 bytes at 004044d8

; ==== FUNCTION __aullrem entry=004044e0 sig=undefined8 __stdcall __aullrem(uint param_1, uint param_2, uint param_3, uint param_4)
004044e0  53                   PUSH EBX
004044e1  8b442414             MOV EAX,dword ptr [ESP + 0x14]
004044e5  0bc0                 OR EAX,EAX
004044e7  7518                 JNZ 0x00404501
004044e9  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
004044ed  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
004044f1  33d2                 XOR EDX,EDX
004044f3  f7f1                 DIV ECX
004044f5  8b442408             MOV EAX,dword ptr [ESP + 0x8]
004044f9  f7f1                 DIV ECX
004044fb  8bc2                 MOV EAX,EDX
004044fd  33d2                 XOR EDX,EDX
004044ff  eb50                 JMP 0x00404551
00404501  8bc8                 MOV ECX,EAX
00404503  8b5c2410             MOV EBX,dword ptr [ESP + 0x10]
00404507  8b54240c             MOV EDX,dword ptr [ESP + 0xc]
0040450b  8b442408             MOV EAX,dword ptr [ESP + 0x8]
0040450f  d1e9                 SHR ECX,0x1
00404511  d1db                 RCR EBX,0x1
00404513  d1ea                 SHR EDX,0x1
00404515  d1d8                 RCR EAX,0x1
00404517  0bc9                 OR ECX,ECX
00404519  75f4                 JNZ 0x0040450f
0040451b  f7f3                 DIV EBX
0040451d  8bc8                 MOV ECX,EAX
0040451f  f7642414             MUL dword ptr [ESP + 0x14]
00404523  91                   XCHG EAX,ECX
00404524  f7642410             MUL dword ptr [ESP + 0x10]
00404528  03d1                 ADD EDX,ECX
0040452a  720e                 JC 0x0040453a
0040452c  3b54240c             CMP EDX,dword ptr [ESP + 0xc]
00404530  7708                 JA 0x0040453a
00404532  720e                 JC 0x00404542
00404534  3b442408             CMP EAX,dword ptr [ESP + 0x8]
00404538  7608                 JBE 0x00404542
0040453a  2b442410             SUB EAX,dword ptr [ESP + 0x10]
0040453e  1b542414             SBB EDX,dword ptr [ESP + 0x14]
00404542  2b442408             SUB EAX,dword ptr [ESP + 0x8]
00404546  1b54240c             SBB EDX,dword ptr [ESP + 0xc]
0040454a  f7da                 NEG EDX
0040454c  f7d8                 NEG EAX
0040454e  83da00               SBB EDX,0x0
00404551  5b                   POP EBX
00404552  c21000               RET 0x10
; undefined 11 bytes at 00404555

; ==== FUNCTION FUN_00404560 entry=00404560 sig=undefined __cdecl FUN_00404560(undefined * param_1)
00404560  51                   PUSH ECX
00404561  56                   PUSH ESI
00404562  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
00404566  85f6                 TEST ESI,ESI
00404568  743d                 JZ 0x004045a7
0040456a  8d44240c             LEA EAX,[ESP + 0xc]
0040456e  8d4c2404             LEA ECX,[ESP + 0x4]
00404572  50                   PUSH EAX
00404573  51                   PUSH ECX
00404574  56                   PUSH ESI
00404575  e8e6050000           CALL 0x00404b60
0040457a  83c40c               ADD ESP,0xc
0040457d  85c0                 TEST EAX,EAX
0040457f  7416                 JZ 0x00404597
00404581  8b54240c             MOV EDX,dword ptr [ESP + 0xc]
00404585  50                   PUSH EAX
00404586  8b442408             MOV EAX,dword ptr [ESP + 0x8]
0040458a  52                   PUSH EDX
0040458b  50                   PUSH EAX
0040458c  e82f060000           CALL 0x00404bc0
00404591  83c40c               ADD ESP,0xc
00404594  5e                   POP ESI
00404595  59                   POP ECX
00404596  c3                   RET
00404597  8b0dc49f4100         MOV ECX,dword ptr [0x00419fc4]
0040459d  56                   PUSH ESI
0040459e  6a00                 PUSH 0x0
004045a0  51                   PUSH ECX
004045a1  ff1554604000         CALL dword ptr [0x00406054]
004045a7  5e                   POP ESI
004045a8  59                   POP ECX
004045a9  c3                   RET
; undefined 6 bytes at 004045aa

; ==== FUNCTION FUN_004045b0 entry=004045b0 sig=undefined __cdecl FUN_004045b0(uint param_1)
004045b0  a1b48f4100           MOV EAX,[0x00418fb4]
004045b5  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
004045b9  50                   PUSH EAX
004045ba  51                   PUSH ECX
004045bb  e810000000           CALL 0x004045d0
004045c0  83c408               ADD ESP,0x8
004045c3  c3                   RET
; undefined 12 bytes at 004045c4

; ==== FUNCTION FUN_004045d0 entry=004045d0 sig=int __cdecl FUN_004045d0(uint param_1, int param_2)
004045d0  56                   PUSH ESI
004045d1  8b742408             MOV ESI,dword ptr [ESP + 0x8]
004045d5  83fee0               CMP ESI,-0x20
004045d8  57                   PUSH EDI
004045d9  7734                 JA 0x0040460f
004045db  85f6                 TEST ESI,ESI
004045dd  7505                 JNZ 0x004045e4
004045df  be01000000           MOV ESI,0x1
004045e4  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
004045e8  83fee0               CMP ESI,-0x20
004045eb  770b                 JA 0x004045f8
004045ed  56                   PUSH ESI
004045ee  e82d000000           CALL 0x00404620
004045f3  83c404               ADD ESP,0x4
004045f6  eb02                 JMP 0x004045fa
004045f8  33c0                 XOR EAX,EAX
004045fa  85c0                 TEST EAX,EAX
004045fc  7513                 JNZ 0x00404611
004045fe  85ff                 TEST EDI,EDI
00404600  740f                 JZ 0x00404611
00404602  56                   PUSH ESI
00404603  e878110000           CALL 0x00405780
00404608  83c404               ADD ESP,0x4
0040460b  85c0                 TEST EAX,EAX
0040460d  75d9                 JNZ 0x004045e8
0040460f  33c0                 XOR EAX,EAX
00404611  5f                   POP EDI
00404612  5e                   POP ESI
00404613  c3                   RET
; undefined 12 bytes at 00404614

; ==== FUNCTION FUN_00404620 entry=00404620 sig=undefined __cdecl FUN_00404620(int param_1)
00404620  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00404624  56                   PUSH ESI
00404625  8d700f               LEA ESI,[EAX + 0xf]
00404628  a184984000           MOV EAX,[0x00409884]
0040462d  83e6f0               AND ESI,0xfffffff0
00404630  3bf0                 CMP ESI,EAX
00404632  7712                 JA 0x00404646
00404634  8bce                 MOV ECX,ESI
00404636  c1e904               SHR ECX,0x4
00404639  51                   PUSH ECX
0040463a  e8e1050000           CALL 0x00404c20
0040463f  83c404               ADD ESP,0x4
00404642  85c0                 TEST EAX,EAX
00404644  7510                 JNZ 0x00404656
00404646  8b15c49f4100         MOV EDX,dword ptr [0x00419fc4]
0040464c  56                   PUSH ESI
0040464d  6a00                 PUSH 0x0
0040464f  52                   PUSH EDX
00404650  ff1550604000         CALL dword ptr [0x00406050]
00404656  5e                   POP ESI
00404657  c3                   RET
; undefined 8 bytes at 00404658

; ==== FUNCTION FUN_00404660 entry=00404660 sig=int __cdecl FUN_00404660(LCID param_1, uint param_2, char * param_3, LPCWSTR param_4, LPWSTR param_5, int param_6, UINT param_7, int param_8)
00404660  a1a08f4100           MOV EAX,[0x00418fa0]
00404665  53                   PUSH EBX
00404666  8b1d4c604000         MOV EBX,dword ptr [0x0040604c]
0040466c  55                   PUSH EBP
0040466d  56                   PUSH ESI
0040466e  57                   PUSH EDI
0040466f  85c0                 TEST EAX,EAX
00404671  7549                 JNZ 0x004046bc
00404673  6a00                 PUSH 0x0
00404675  6a00                 PUSH 0x0
00404677  6a01                 PUSH 0x1
00404679  6890644000           PUSH 0x406490
0040467e  6800010000           PUSH 0x100
00404683  6a00                 PUSH 0x0
00404685  ff1548604000         CALL dword ptr [0x00406048]
0040468b  85c0                 TEST EAX,EAX
0040468d  7407                 JZ 0x00404696
0040468f  b801000000           MOV EAX,0x1
00404694  eb21                 JMP 0x004046b7
00404696  6a00                 PUSH 0x0
00404698  6a00                 PUSH 0x0
0040469a  6a01                 PUSH 0x1
0040469c  688c644000           PUSH 0x40648c
004046a1  6800010000           PUSH 0x100
004046a6  6a00                 PUSH 0x0
004046a8  ffd3                 CALL EBX
004046aa  85c0                 TEST EAX,EAX
004046ac  0f84cc010000         JZ 0x0040487e
004046b2  b802000000           MOV EAX,0x2
004046b7  a3a08f4100           MOV [0x00418fa0],EAX
004046bc  8b742420             MOV ESI,dword ptr [ESP + 0x20]
004046c0  85f6                 TEST ESI,ESI
004046c2  7e17                 JLE 0x004046db
004046c4  8b7c241c             MOV EDI,dword ptr [ESP + 0x1c]
004046c8  56                   PUSH ESI
004046c9  57                   PUSH EDI
004046ca  e8c1010000           CALL 0x00404890
004046cf  8bf0                 MOV ESI,EAX
004046d1  a1a08f4100           MOV EAX,[0x00418fa0]
004046d6  83c408               ADD ESP,0x8
004046d9  eb04                 JMP 0x004046df
004046db  8b7c241c             MOV EDI,dword ptr [ESP + 0x1c]
004046df  83f802               CMP EAX,0x2
004046e2  751d                 JNZ 0x00404701
004046e4  8b442428             MOV EAX,dword ptr [ESP + 0x28]
004046e8  8b4c2424             MOV ECX,dword ptr [ESP + 0x24]
004046ec  8b542418             MOV EDX,dword ptr [ESP + 0x18]
004046f0  50                   PUSH EAX
004046f1  8b442418             MOV EAX,dword ptr [ESP + 0x18]
004046f5  51                   PUSH ECX
004046f6  56                   PUSH ESI
004046f7  57                   PUSH EDI
004046f8  52                   PUSH EDX
004046f9  50                   PUSH EAX
004046fa  ffd3                 CALL EBX
004046fc  5f                   POP EDI
004046fd  5e                   POP ESI
004046fe  5d                   POP EBP
004046ff  5b                   POP EBX
00404700  c3                   RET
00404701  83f801               CMP EAX,0x1
00404704  0f85dd000000         JNZ 0x004047e7
0040470a  8b6c242c             MOV EBP,dword ptr [ESP + 0x2c]
0040470e  c744242000000000     MOV dword ptr [ESP + 0x20],0x0
00404716  85ed                 TEST EBP,EBP
00404718  750c                 JNZ 0x00404726
0040471a  8b0d988f4100         MOV ECX,dword ptr [0x00418f98]
00404720  894c242c             MOV dword ptr [ESP + 0x2c],ECX
00404724  8be9                 MOV EBP,ECX
00404726  8b542430             MOV EDX,dword ptr [ESP + 0x30]
0040472a  6a00                 PUSH 0x0
0040472c  f7da                 NEG EDX
0040472e  1bd2                 SBB EDX,EDX
00404730  6a00                 PUSH 0x0
00404732  83e208               AND EDX,0x8
00404735  56                   PUSH ESI
00404736  42                   INC EDX
00404737  57                   PUSH EDI
00404738  52                   PUSH EDX
00404739  55                   PUSH EBP
0040473a  ff1590604000         CALL dword ptr [0x00406090]
00404740  8bf8                 MOV EDI,EAX
00404742  85ff                 TEST EDI,EDI
00404744  7505                 JNZ 0x0040474b
00404746  5f                   POP EDI
00404747  5e                   POP ESI
00404748  5d                   POP EBP
00404749  5b                   POP EBX
0040474a  c3                   RET
0040474b  8d043f               LEA EAX,[EDI + EDI*0x1]
0040474e  50                   PUSH EAX
0040474f  e85cfeffff           CALL 0x004045b0
00404754  8bd8                 MOV EBX,EAX
00404756  83c404               ADD ESP,0x4
00404759  85db                 TEST EBX,EBX
0040475b  7505                 JNZ 0x00404762
0040475d  5f                   POP EDI
0040475e  5e                   POP ESI
0040475f  5d                   POP EBP
00404760  5b                   POP EBX
00404761  c3                   RET
00404762  8b4c241c             MOV ECX,dword ptr [ESP + 0x1c]
00404766  57                   PUSH EDI
00404767  53                   PUSH EBX
00404768  56                   PUSH ESI
00404769  51                   PUSH ECX
0040476a  6a01                 PUSH 0x1
0040476c  55                   PUSH EBP
0040476d  ff1590604000         CALL dword ptr [0x00406090]
00404773  85c0                 TEST EAX,EAX
00404775  0f84ed000000         JZ 0x00404868
0040477b  8b6c2418             MOV EBP,dword ptr [ESP + 0x18]
0040477f  8b542414             MOV EDX,dword ptr [ESP + 0x14]
00404783  6a00                 PUSH 0x0
00404785  6a00                 PUSH 0x0
00404787  57                   PUSH EDI
00404788  53                   PUSH EBX
00404789  55                   PUSH EBP
0040478a  52                   PUSH EDX
0040478b  ff1548604000         CALL dword ptr [0x00406048]
00404791  8bf0                 MOV ESI,EAX
00404793  85f6                 TEST ESI,ESI
00404795  0f84cd000000         JZ 0x00404868
0040479b  f7c500040000         TEST EBP,0x400
004047a1  7449                 JZ 0x004047ec
004047a3  8b442428             MOV EAX,dword ptr [ESP + 0x28]
004047a7  85c0                 TEST EAX,EAX
004047a9  7424                 JZ 0x004047cf
004047ab  3bf0                 CMP ESI,EAX
004047ad  0f8fb5000000         JG 0x00404868
004047b3  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
004047b7  50                   PUSH EAX
004047b8  8b442428             MOV EAX,dword ptr [ESP + 0x28]
004047bc  50                   PUSH EAX
004047bd  57                   PUSH EDI
004047be  53                   PUSH EBX
004047bf  55                   PUSH EBP
004047c0  51                   PUSH ECX
004047c1  ff1548604000         CALL dword ptr [0x00406048]
004047c7  85c0                 TEST EAX,EAX
004047c9  0f8499000000         JZ 0x00404868
004047cf  53                   PUSH EBX
004047d0  e88bfdffff           CALL 0x00404560
004047d5  8b542424             MOV EDX,dword ptr [ESP + 0x24]
004047d9  83c404               ADD ESP,0x4
004047dc  52                   PUSH EDX
004047dd  e87efdffff           CALL 0x00404560
004047e2  83c404               ADD ESP,0x4
004047e5  8bc6                 MOV EAX,ESI
004047e7  5f                   POP EDI
004047e8  5e                   POP ESI
004047e9  5d                   POP EBP
004047ea  5b                   POP EBX
004047eb  c3                   RET
004047ec  8d1436               LEA EDX,[ESI + ESI*0x1]
004047ef  52                   PUSH EDX
004047f0  e8bbfdffff           CALL 0x004045b0
004047f5  83c404               ADD ESP,0x4
004047f8  89442420             MOV dword ptr [ESP + 0x20],EAX
004047fc  85c0                 TEST EAX,EAX
004047fe  7468                 JZ 0x00404868
00404800  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
00404804  56                   PUSH ESI
00404805  50                   PUSH EAX
00404806  57                   PUSH EDI
00404807  53                   PUSH EBX
00404808  55                   PUSH EBP
00404809  51                   PUSH ECX
0040480a  ff1548604000         CALL dword ptr [0x00406048]
00404810  85c0                 TEST EAX,EAX
00404812  7454                 JZ 0x00404868
00404814  8b442428             MOV EAX,dword ptr [ESP + 0x28]
00404818  6a00                 PUSH 0x0
0040481a  85c0                 TEST EAX,EAX
0040481c  6a00                 PUSH 0x0
0040481e  7522                 JNZ 0x00404842
00404820  8b542428             MOV EDX,dword ptr [ESP + 0x28]
00404824  8b442434             MOV EAX,dword ptr [ESP + 0x34]
00404828  6a00                 PUSH 0x0
0040482a  6a00                 PUSH 0x0
0040482c  56                   PUSH ESI
0040482d  52                   PUSH EDX
0040482e  6820020000           PUSH 0x220
00404833  50                   PUSH EAX
00404834  ff15a0604000         CALL dword ptr [0x004060a0]
0040483a  8bf0                 MOV ESI,EAX
0040483c  85f6                 TEST ESI,ESI
0040483e  7428                 JZ 0x00404868
00404840  eb8d                 JMP 0x004047cf
00404842  8b4c242c             MOV ECX,dword ptr [ESP + 0x2c]
00404846  8b542428             MOV EDX,dword ptr [ESP + 0x28]
0040484a  50                   PUSH EAX
0040484b  8b442438             MOV EAX,dword ptr [ESP + 0x38]
0040484f  51                   PUSH ECX
00404850  56                   PUSH ESI
00404851  52                   PUSH EDX
00404852  6820020000           PUSH 0x220
00404857  50                   PUSH EAX
00404858  ff15a0604000         CALL dword ptr [0x004060a0]
0040485e  8bf0                 MOV ESI,EAX
00404860  85f6                 TEST ESI,ESI
00404862  0f8567ffffff         JNZ 0x004047cf
00404868  53                   PUSH EBX
00404869  e8f2fcffff           CALL 0x00404560
0040486e  8b4c2424             MOV ECX,dword ptr [ESP + 0x24]
00404872  83c404               ADD ESP,0x4
00404875  51                   PUSH ECX
00404876  e8e5fcffff           CALL 0x00404560
0040487b  83c404               ADD ESP,0x4
0040487e  5f                   POP EDI
0040487f  5e                   POP ESI
00404880  5d                   POP EBP
00404881  33c0                 XOR EAX,EAX
00404883  5b                   POP EBX
00404884  c3                   RET
; undefined 11 bytes at 00404885

; ==== FUNCTION FUN_00404890 entry=00404890 sig=int __cdecl FUN_00404890(char * param_1, int param_2)
00404890  8b542408             MOV EDX,dword ptr [ESP + 0x8]
00404894  56                   PUSH ESI
00404895  8b742408             MOV ESI,dword ptr [ESP + 0x8]
00404899  85d2                 TEST EDX,EDX
0040489b  57                   PUSH EDI
0040489c  8bc6                 MOV EAX,ESI
0040489e  8d4aff               LEA ECX,[EDX + -0x1]
004048a1  740d                 JZ 0x004048b0
004048a3  803800               CMP byte ptr [EAX],0x0
004048a6  7408                 JZ 0x004048b0
004048a8  40                   INC EAX
004048a9  8bf9                 MOV EDI,ECX
004048ab  49                   DEC ECX
004048ac  85ff                 TEST EDI,EDI
004048ae  75f3                 JNZ 0x004048a3
004048b0  803800               CMP byte ptr [EAX],0x0
004048b3  7505                 JNZ 0x004048ba
004048b5  2bc6                 SUB EAX,ESI
004048b7  5f                   POP EDI
004048b8  5e                   POP ESI
004048b9  c3                   RET
004048ba  5f                   POP EDI
004048bb  5e                   POP ESI
004048bc  8bc2                 MOV EAX,EDX
004048be  c3                   RET
; undefined 1 bytes at 004048bf

; ==== FUNCTION FUN_004048c0 entry=004048c0 sig=undefined * * __stdcall FUN_004048c0(void)
004048c0  a170784000           MOV EAX,[0x00407870]
004048c5  55                   PUSH EBP
004048c6  56                   PUSH ESI
004048c7  83f8ff               CMP EAX,-0x1
004048ca  57                   PUSH EDI
004048cb  7507                 JNZ 0x004048d4
004048cd  bd60784000           MOV EBP,0x407860
004048d2  eb1d                 JMP 0x004048f1
004048d4  a1c49f4100           MOV EAX,[0x00419fc4]
004048d9  6820200000           PUSH 0x2020
004048de  6a00                 PUSH 0x0
004048e0  50                   PUSH EAX
004048e1  ff1550604000         CALL dword ptr [0x00406050]
004048e7  8be8                 MOV EBP,EAX
004048e9  85ed                 TEST EBP,EBP
004048eb  0f842b010000         JZ 0x00404a1c
004048f1  8b3d44604000         MOV EDI,dword ptr [0x00406044]
004048f7  6a04                 PUSH 0x4
004048f9  6800200000           PUSH 0x2000
004048fe  6800004000           PUSH 0x400000
00404903  6a00                 PUSH 0x0
00404905  ffd7                 CALL EDI
00404907  8bf0                 MOV ESI,EAX
00404909  85f6                 TEST ESI,ESI
0040490b  0f84f4000000         JZ 0x00404a05
00404911  6a04                 PUSH 0x4
00404913  6800100000           PUSH 0x1000
00404918  6800000100           PUSH 0x10000
0040491d  56                   PUSH ESI
0040491e  ffd7                 CALL EDI
00404920  85c0                 TEST EAX,EAX
00404922  0f84cf000000         JZ 0x004049f7
00404928  81fd60784000         CMP EBP,0x407860
0040492e  7528                 JNZ 0x00404958
00404930  a160784000           MOV EAX,[0x00407860]
00404935  85c0                 TEST EAX,EAX
00404937  750a                 JNZ 0x00404943
00404939  c7056078400060784000 MOV dword ptr [0x00407860],0x407860
00404943  a164784000           MOV EAX,[0x00407864]
00404948  85c0                 TEST EAX,EAX
0040494a  7527                 JNZ 0x00404973
0040494c  c7056478400060784000 MOV dword ptr [0x00407864],0x407860
00404956  eb1b                 JMP 0x00404973
00404958  c7450060784000       MOV dword ptr [EBP],0x407860
0040495f  8b0d64784000         MOV ECX,dword ptr [0x00407864]
00404965  894d04               MOV dword ptr [EBP + 0x4],ECX
00404968  892d64784000         MOV dword ptr [0x00407864],EBP
0040496e  8b5504               MOV EDX,dword ptr [EBP + 0x4]
00404971  892a                 MOV dword ptr [EDX],EBP
00404973  8d8600004000         LEA EAX,[ESI + 0x400000]
00404979  8d4d18               LEA ECX,[EBP + 0x18]
0040497c  8d9598000000         LEA EDX,[EBP + 0x98]
00404982  894514               MOV dword ptr [EBP + 0x14],EAX
00404985  897510               MOV dword ptr [EBP + 0x10],ESI
00404988  894d08               MOV dword ptr [EBP + 0x8],ECX
0040498b  89550c               MOV dword ptr [EBP + 0xc],EDX
0040498e  33c0                 XOR EAX,EAX
00404990  bff1000000           MOV EDI,0xf1
00404995  33d2                 XOR EDX,EDX
00404997  83f810               CMP EAX,0x10
0040499a  0f9dc2               SETGE DL
0040499d  4a                   DEC EDX
0040499e  83c108               ADD ECX,0x8
004049a1  23d7                 AND EDX,EDI
004049a3  4a                   DEC EDX
004049a4  40                   INC EAX
004049a5  8951f8               MOV dword ptr [ECX + -0x8],EDX
004049a8  8979fc               MOV dword ptr [ECX + -0x4],EDI
004049ab  3d00040000           CMP EAX,0x400
004049b0  7ce3                 JL 0x00404995
004049b2  b900400000           MOV ECX,0x4000
004049b7  33c0                 XOR EAX,EAX
004049b9  8bfe                 MOV EDI,ESI
004049bb  f3ab                 STOSD.REP ES:EDI
004049bd  8b4510               MOV EAX,dword ptr [EBP + 0x10]
004049c0  0500000100           ADD EAX,0x10000
004049c5  3bf0                 CMP ESI,EAX
004049c7  7328                 JNC 0x004049f1
004049c9  b9f0000000           MOV ECX,0xf0
004049ce  b0ff                 MOV AL,0xff
004049d0  8d5608               LEA EDX,[ESI + 0x8]
004049d3  894e04               MOV dword ptr [ESI + 0x4],ECX
004049d6  8916                 MOV dword ptr [ESI],EDX
004049d8  8886f8000000         MOV byte ptr [ESI + 0xf8],AL
004049de  8b5510               MOV EDX,dword ptr [EBP + 0x10]
004049e1  81c600100000         ADD ESI,0x1000
004049e7  81c200000100         ADD EDX,0x10000
004049ed  3bf2                 CMP ESI,EDX
004049ef  72df                 JC 0x004049d0
004049f1  8bc5                 MOV EAX,EBP
004049f3  5f                   POP EDI
004049f4  5e                   POP ESI
004049f5  5d                   POP EBP
004049f6  c3                   RET
004049f7  6800800000           PUSH 0x8000
004049fc  6a00                 PUSH 0x0
004049fe  56                   PUSH ESI
004049ff  ff15b4604000         CALL dword ptr [0x004060b4]
00404a05  81fd60784000         CMP EBP,0x407860
00404a0b  740f                 JZ 0x00404a1c
00404a0d  a1c49f4100           MOV EAX,[0x00419fc4]
00404a12  55                   PUSH EBP
00404a13  6a00                 PUSH 0x0
00404a15  50                   PUSH EAX
00404a16  ff1554604000         CALL dword ptr [0x00406054]
00404a1c  5f                   POP EDI
00404a1d  5e                   POP ESI
00404a1e  33c0                 XOR EAX,EAX
00404a20  5d                   POP EBP
00404a21  c3                   RET
; undefined 14 bytes at 00404a22

; ==== FUNCTION FUN_00404a30 entry=00404a30 sig=undefined __cdecl FUN_00404a30(undefined * * param_1)
00404a30  56                   PUSH ESI
00404a31  8b742408             MOV ESI,dword ptr [ESP + 0x8]
00404a35  6800800000           PUSH 0x8000
00404a3a  6a00                 PUSH 0x0
00404a3c  8b4610               MOV EAX,dword ptr [ESI + 0x10]
00404a3f  50                   PUSH EAX
00404a40  ff15b4604000         CALL dword ptr [0x004060b4]
00404a46  393580984000         CMP dword ptr [0x00409880],ESI
00404a4c  7509                 JNZ 0x00404a57
00404a4e  8b4e04               MOV ECX,dword ptr [ESI + 0x4]
00404a51  890d80984000         MOV dword ptr [0x00409880],ECX
00404a57  81fe60784000         CMP ESI,0x407860
00404a5d  7420                 JZ 0x00404a7f
00404a5f  8b5604               MOV EDX,dword ptr [ESI + 0x4]
00404a62  8b06                 MOV EAX,dword ptr [ESI]
00404a64  56                   PUSH ESI
00404a65  6a00                 PUSH 0x0
00404a67  8902                 MOV dword ptr [EDX],EAX
00404a69  8b0e                 MOV ECX,dword ptr [ESI]
00404a6b  8b5604               MOV EDX,dword ptr [ESI + 0x4]
00404a6e  895104               MOV dword ptr [ECX + 0x4],EDX
00404a71  a1c49f4100           MOV EAX,[0x00419fc4]
00404a76  50                   PUSH EAX
00404a77  ff1554604000         CALL dword ptr [0x00406054]
00404a7d  5e                   POP ESI
00404a7e  c3                   RET
00404a7f  c70570784000ffffffff MOV dword ptr [0x00407870],0xffffffff
00404a89  5e                   POP ESI
00404a8a  c3                   RET
; undefined 5 bytes at 00404a8b

; ==== FUNCTION FUN_00404a90 entry=00404a90 sig=undefined __cdecl FUN_00404a90(int param_1)
00404a90  53                   PUSH EBX
00404a91  55                   PUSH EBP
00404a92  56                   PUSH ESI
00404a93  57                   PUSH EDI
00404a94  8b3d64784000         MOV EDI,dword ptr [0x00407864]
00404a9a  837f10ff             CMP dword ptr [EDI + 0x10],-0x1
00404a9e  0f84a0000000         JZ 0x00404b44
00404aa4  33ed                 XOR EBP,EBP
00404aa6  8db710200000         LEA ESI,[EDI + 0x2010]
00404aac  bb00f03f00           MOV EBX,0x3ff000
00404ab1  813ef0000000         CMP dword ptr [ESI],0xf0
00404ab7  7547                 JNZ 0x00404b00
00404ab9  8b4710               MOV EAX,dword ptr [EDI + 0x10]
00404abc  6800400000           PUSH 0x4000
00404ac1  03c3                 ADD EAX,EBX
00404ac3  6800100000           PUSH 0x1000
00404ac8  50                   PUSH EAX
00404ac9  ff15b4604000         CALL dword ptr [0x004060b4]
00404acf  85c0                 TEST EAX,EAX
00404ad1  742d                 JZ 0x00404b00
00404ad3  c706ffffffff         MOV dword ptr [ESI],0xffffffff
00404ad9  8b15a48f4100         MOV EDX,dword ptr [0x00418fa4]
00404adf  4a                   DEC EDX
00404ae0  8915a48f4100         MOV dword ptr [0x00418fa4],EDX
00404ae6  8b470c               MOV EAX,dword ptr [EDI + 0xc]
00404ae9  85c0                 TEST EAX,EAX
00404aeb  7404                 JZ 0x00404af1
00404aed  3bc6                 CMP EAX,ESI
00404aef  7603                 JBE 0x00404af4
00404af1  89770c               MOV dword ptr [EDI + 0xc],ESI
00404af4  8b442414             MOV EAX,dword ptr [ESP + 0x14]
00404af8  45                   INC EBP
00404af9  48                   DEC EAX
00404afa  89442414             MOV dword ptr [ESP + 0x14],EAX
00404afe  740d                 JZ 0x00404b0d
00404b00  81eb00100000         SUB EBX,0x1000
00404b06  83ee08               SUB ESI,0x8
00404b09  85db                 TEST EBX,EBX
00404b0b  7da4                 JGE 0x00404ab1
00404b0d  8bd7                 MOV EDX,EDI
00404b0f  8b7f04               MOV EDI,dword ptr [EDI + 0x4]
00404b12  85ed                 TEST EBP,EBP
00404b14  742e                 JZ 0x00404b44
00404b16  837a18ff             CMP dword ptr [EDX + 0x18],-0x1
00404b1a  7528                 JNZ 0x00404b44
00404b1c  b801000000           MOV EAX,0x1
00404b21  8d4a20               LEA ECX,[EDX + 0x20]
00404b24  8339ff               CMP dword ptr [ECX],-0x1
00404b27  750b                 JNZ 0x00404b34
00404b29  40                   INC EAX
00404b2a  83c108               ADD ECX,0x8
00404b2d  3d00040000           CMP EAX,0x400
00404b32  7cf0                 JL 0x00404b24
00404b34  3d00040000           CMP EAX,0x400
00404b39  7509                 JNZ 0x00404b44
00404b3b  52                   PUSH EDX
00404b3c  e8effeffff           CALL 0x00404a30
00404b41  83c404               ADD ESP,0x4
00404b44  3b3d64784000         CMP EDI,dword ptr [0x00407864]
00404b4a  740c                 JZ 0x00404b58
00404b4c  8b442414             MOV EAX,dword ptr [ESP + 0x14]
00404b50  85c0                 TEST EAX,EAX
00404b52  0f8f42ffffff         JG 0x00404a9a
00404b58  5f                   POP EDI
00404b59  5e                   POP ESI
00404b5a  5d                   POP EBP
00404b5b  5b                   POP EBX
00404b5c  c3                   RET
; undefined 3 bytes at 00404b5d

; ==== FUNCTION FUN_00404b60 entry=00404b60 sig=int __cdecl FUN_00404b60(undefined * param_1, undefined4 * param_2, uint * param_3)
00404b60  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
00404b64  b860784000           MOV EAX,0x407860
00404b69  3b4810               CMP ECX,dword ptr [EAX + 0x10]
00404b6c  7605                 JBE 0x00404b73
00404b6e  3b4814               CMP ECX,dword ptr [EAX + 0x14]
00404b71  720b                 JC 0x00404b7e
00404b73  8b00                 MOV EAX,dword ptr [EAX]
00404b75  3d60784000           CMP EAX,0x407860
00404b7a  743a                 JZ 0x00404bb6
00404b7c  ebeb                 JMP 0x00404b69
00404b7e  f6c10f               TEST CL,0xf
00404b81  7533                 JNZ 0x00404bb6
00404b83  8bd1                 MOV EDX,ECX
00404b85  81e2ff0f0000         AND EDX,0xfff
00404b8b  81fa00010000         CMP EDX,0x100
00404b91  7223                 JC 0x00404bb6
00404b93  8b542408             MOV EDX,dword ptr [ESP + 0x8]
00404b97  8902                 MOV dword ptr [EDX],EAX
00404b99  8b54240c             MOV EDX,dword ptr [ESP + 0xc]
00404b9d  8bc1                 MOV EAX,ECX
00404b9f  2500f0ffff           AND EAX,0xfffff000
00404ba4  2bc8                 SUB ECX,EAX
00404ba6  8902                 MOV dword ptr [EDX],EAX
00404ba8  81e900010000         SUB ECX,0x100
00404bae  c1f904               SAR ECX,0x4
00404bb1  8d440108             LEA EAX,[ECX + EAX*0x1 + 0x8]
00404bb5  c3                   RET
00404bb6  33c0                 XOR EAX,EAX
00404bb8  c3                   RET
; undefined 7 bytes at 00404bb9

; ==== FUNCTION FUN_00404bc0 entry=00404bc0 sig=undefined __cdecl FUN_00404bc0(int param_1, int param_2, byte * param_3)
00404bc0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00404bc4  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
00404bc8  56                   PUSH ESI
00404bc9  33d2                 XOR EDX,EDX
00404bcb  2b4810               SUB ECX,dword ptr [EAX + 0x10]
00404bce  c1f90c               SAR ECX,0xc
00404bd1  8b74c818             MOV ESI,dword ptr [EAX + ECX*0x8 + 0x18]
00404bd5  8d44c818             LEA EAX,[EAX + ECX*0x8 + 0x18]
00404bd9  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
00404bdd  8a11                 MOV DL,byte ptr [ECX]
00404bdf  03f2                 ADD ESI,EDX
00404be1  8930                 MOV dword ptr [EAX],ESI
00404be3  c60100               MOV byte ptr [ECX],0x0
00404be6  8b08                 MOV ECX,dword ptr [EAX]
00404be8  c74004f1000000       MOV dword ptr [EAX + 0x4],0xf1
00404bef  81f9f0000000         CMP ECX,0xf0
00404bf5  751a                 JNZ 0x00404c11
00404bf7  a1a48f4100           MOV EAX,[0x00418fa4]
00404bfc  40                   INC EAX
00404bfd  83f820               CMP EAX,0x20
00404c00  a3a48f4100           MOV [0x00418fa4],EAX
00404c05  750a                 JNZ 0x00404c11
00404c07  6a10                 PUSH 0x10
00404c09  e882feffff           CALL 0x00404a90
00404c0e  83c404               ADD ESP,0x4
00404c11  5e                   POP ESI
00404c12  c3                   RET
; undefined 13 bytes at 00404c13

; ==== FUNCTION FUN_00404c20 entry=00404c20 sig=int * __cdecl FUN_00404c20(uint param_1)
00404c20  51                   PUSH ECX
00404c21  8b0d80984000         MOV ECX,dword ptr [0x00409880]
00404c27  53                   PUSH EBX
00404c28  8b5c240c             MOV EBX,dword ptr [ESP + 0xc]
00404c2c  55                   PUSH EBP
00404c2d  56                   PUSH ESI
00404c2e  57                   PUSH EDI
00404c2f  894c2410             MOV dword ptr [ESP + 0x10],ECX
00404c33  8b4110               MOV EAX,dword ptr [ECX + 0x10]
00404c36  83f8ff               CMP EAX,-0x1
00404c39  0f8485000000         JZ 0x00404cc4
00404c3f  8b7908               MOV EDI,dword ptr [ECX + 0x8]
00404c42  8da918200000         LEA EBP,[ECX + 0x2018]
00404c48  8bf7                 MOV ESI,EDI
00404c4a  2bf1                 SUB ESI,ECX
00404c4c  83ee18               SUB ESI,0x18
00404c4f  c1fe03               SAR ESI,0x3
00404c52  c1e60c               SHL ESI,0xc
00404c55  03f0                 ADD ESI,EAX
00404c57  3bfd                 CMP EDI,EBP
00404c59  732e                 JNC 0x00404c89
00404c5b  8b07                 MOV EAX,dword ptr [EDI]
00404c5d  3bc3                 CMP EAX,EBX
00404c5f  7c1b                 JL 0x00404c7c
00404c61  395f04               CMP dword ptr [EDI + 0x4],EBX
00404c64  7616                 JBE 0x00404c7c
00404c66  53                   PUSH EBX
00404c67  50                   PUSH EAX
00404c68  56                   PUSH ESI
00404c69  e8f2010000           CALL 0x00404e60
00404c6e  83c40c               ADD ESP,0xc
00404c71  85c0                 TEST EAX,EAX
00404c73  7563                 JNZ 0x00404cd8
00404c75  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
00404c79  895f04               MOV dword ptr [EDI + 0x4],EBX
00404c7c  83c708               ADD EDI,0x8
00404c7f  81c600100000         ADD ESI,0x1000
00404c85  3bfd                 CMP EDI,EBP
00404c87  72d2                 JC 0x00404c5b
00404c89  8b6908               MOV EBP,dword ptr [ECX + 0x8]
00404c8c  8b7910               MOV EDI,dword ptr [ECX + 0x10]
00404c8f  8d7118               LEA ESI,[ECX + 0x18]
00404c92  3bf5                 CMP ESI,EBP
00404c94  732e                 JNC 0x00404cc4
00404c96  8b06                 MOV EAX,dword ptr [ESI]
00404c98  3bc3                 CMP EAX,EBX
00404c9a  7c1b                 JL 0x00404cb7
00404c9c  395e04               CMP dword ptr [ESI + 0x4],EBX
00404c9f  7616                 JBE 0x00404cb7
00404ca1  53                   PUSH EBX
00404ca2  50                   PUSH EAX
00404ca3  57                   PUSH EDI
00404ca4  e8b7010000           CALL 0x00404e60
00404ca9  83c40c               ADD ESP,0xc
00404cac  85c0                 TEST EAX,EAX
00404cae  7541                 JNZ 0x00404cf1
00404cb0  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
00404cb4  895e04               MOV dword ptr [ESI + 0x4],EBX
00404cb7  83c608               ADD ESI,0x8
00404cba  81c700100000         ADD EDI,0x1000
00404cc0  3bf5                 CMP ESI,EBP
00404cc2  72d2                 JC 0x00404c96
00404cc4  8b09                 MOV ECX,dword ptr [ECX]
00404cc6  a180984000           MOV EAX,[0x00409880]
00404ccb  3bc8                 CMP ECX,EAX
00404ccd  894c2410             MOV dword ptr [ESP + 0x10],ECX
00404cd1  7437                 JZ 0x00404d0a
00404cd3  e95bffffff           JMP 0x00404c33
00404cd8  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
00404cdc  890d80984000         MOV dword ptr [0x00409880],ECX
00404ce2  8b17                 MOV EDX,dword ptr [EDI]
00404ce4  2bd3                 SUB EDX,EBX
00404ce6  8917                 MOV dword ptr [EDI],EDX
00404ce8  897908               MOV dword ptr [ECX + 0x8],EDI
00404ceb  5f                   POP EDI
00404cec  5e                   POP ESI
00404ced  5d                   POP EBP
00404cee  5b                   POP EBX
00404cef  59                   POP ECX
00404cf0  c3                   RET
00404cf1  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
00404cf5  890d80984000         MOV dword ptr [0x00409880],ECX
00404cfb  8b16                 MOV EDX,dword ptr [ESI]
00404cfd  2bd3                 SUB EDX,EBX
00404cff  8916                 MOV dword ptr [ESI],EDX
00404d01  897108               MOV dword ptr [ECX + 0x8],ESI
00404d04  5f                   POP EDI
00404d05  5e                   POP ESI
00404d06  5d                   POP EBP
00404d07  5b                   POP EBX
00404d08  59                   POP ECX
00404d09  c3                   RET
00404d0a  bd60784000           MOV EBP,0x407860
00404d0f  83c9ff               OR ECX,0xffffffff
00404d12  394d10               CMP dword ptr [EBP + 0x10],ECX
00404d15  7407                 JZ 0x00404d1e
00404d17  8b450c               MOV EAX,dword ptr [EBP + 0xc]
00404d1a  85c0                 TEST EAX,EAX
00404d1c  7511                 JNZ 0x00404d2f
00404d1e  8b6d00               MOV EBP,dword ptr [EBP]
00404d21  81fd60784000         CMP EBP,0x407860
00404d27  0f84e0000000         JZ 0x00404e0d
00404d2d  ebe3                 JMP 0x00404d12
00404d2f  8b450c               MOV EAX,dword ptr [EBP + 0xc]
00404d32  8b7510               MOV ESI,dword ptr [EBP + 0x10]
00404d35  8bf8                 MOV EDI,EAX
00404d37  89442418             MOV dword ptr [ESP + 0x18],EAX
00404d3b  2bfd                 SUB EDI,EBP
00404d3d  8b10                 MOV EDX,dword ptr [EAX]
00404d3f  83ef18               SUB EDI,0x18
00404d42  c1ff03               SAR EDI,0x3
00404d45  c1e70c               SHL EDI,0xc
00404d48  03fe                 ADD EDI,ESI
00404d4a  33f6                 XOR ESI,ESI
00404d4c  3bd1                 CMP EDX,ECX
00404d4e  7510                 JNZ 0x00404d60
00404d50  83fe10               CMP ESI,0x10
00404d53  7d0b                 JGE 0x00404d60
00404d55  8b5008               MOV EDX,dword ptr [EAX + 0x8]
00404d58  83c008               ADD EAX,0x8
00404d5b  46                   INC ESI
00404d5c  3bd1                 CMP EDX,ECX
00404d5e  74f0                 JZ 0x00404d50
00404d60  8bc6                 MOV EAX,ESI
00404d62  6a04                 PUSH 0x4
00404d64  c1e00c               SHL EAX,0xc
00404d67  6800100000           PUSH 0x1000
00404d6c  50                   PUSH EAX
00404d6d  57                   PUSH EDI
00404d6e  89442420             MOV dword ptr [ESP + 0x20],EAX
00404d72  ff1544604000         CALL dword ptr [0x00406044]
00404d78  3bc7                 CMP EAX,EDI
00404d7a  0f85cb000000         JNZ 0x00404e4b
00404d80  8b542418             MOV EDX,dword ptr [ESP + 0x18]
00404d84  8b442410             MOV EAX,dword ptr [ESP + 0x10]
00404d88  33c9                 XOR ECX,ECX
00404d8a  85f6                 TEST ESI,ESI
00404d8c  8bca                 MOV ECX,EDX
00404d8e  7e32                 JLE 0x00404dc2
00404d90  8d4704               LEA EAX,[EDI + 0x4]
00404d93  8d5004               LEA EDX,[EAX + 0x4]
00404d96  c700f0000000         MOV dword ptr [EAX],0xf0
00404d9c  8950fc               MOV dword ptr [EAX + -0x4],EDX
00404d9f  c680f4000000ff       MOV byte ptr [EAX + 0xf4],0xff
00404da6  c701f0000000         MOV dword ptr [ECX],0xf0
00404dac  c74104f1000000       MOV dword ptr [ECX + 0x4],0xf1
00404db3  0500100000           ADD EAX,0x1000
00404db8  83c108               ADD ECX,0x8
00404dbb  4e                   DEC ESI
00404dbc  75d5                 JNZ 0x00404d93
00404dbe  8b542418             MOV EDX,dword ptr [ESP + 0x18]
00404dc2  8d8518200000         LEA EAX,[EBP + 0x2018]
00404dc8  892d80984000         MOV dword ptr [0x00409880],EBP
00404dce  3bc8                 CMP ECX,EAX
00404dd0  730e                 JNC 0x00404de0
00404dd2  8339ff               CMP dword ptr [ECX],-0x1
00404dd5  7407                 JZ 0x00404dde
00404dd7  83c108               ADD ECX,0x8
00404dda  3bc8                 CMP ECX,EAX
00404ddc  72f4                 JC 0x00404dd2
00404dde  3bc8                 CMP ECX,EAX
00404de0  1bc0                 SBB EAX,EAX
00404de2  23c1                 AND EAX,ECX
00404de4  89450c               MOV dword ptr [EBP + 0xc],EAX
00404de7  885f08               MOV byte ptr [EDI + 0x8],BL
00404dea  895508               MOV dword ptr [EBP + 0x8],EDX
00404ded  8b0a                 MOV ECX,dword ptr [EDX]
00404def  2bcb                 SUB ECX,EBX
00404df1  890a                 MOV dword ptr [EDX],ECX
00404df3  8b4704               MOV EAX,dword ptr [EDI + 0x4]
00404df6  2bc3                 SUB EAX,EBX
00404df8  8d4c1f08             LEA ECX,[EDI + EBX*0x1 + 0x8]
00404dfc  894704               MOV dword ptr [EDI + 0x4],EAX
00404dff  890f                 MOV dword ptr [EDI],ECX
00404e01  8d8700010000         LEA EAX,[EDI + 0x100]
00404e07  5f                   POP EDI
00404e08  5e                   POP ESI
00404e09  5d                   POP EBP
00404e0a  5b                   POP EBX
00404e0b  59                   POP ECX
00404e0c  c3                   RET
00404e0d  e8aefaffff           CALL 0x004048c0
00404e12  85c0                 TEST EAX,EAX
00404e14  7435                 JZ 0x00404e4b
00404e16  8b4810               MOV ECX,dword ptr [EAX + 0x10]
00404e19  885908               MOV byte ptr [ECX + 0x8],BL
00404e1c  8d541908             LEA EDX,[ECX + EBX*0x1 + 0x8]
00404e20  a380984000           MOV [0x00409880],EAX
00404e25  8911                 MOV dword ptr [ECX],EDX
00404e27  baf0000000           MOV EDX,0xf0
00404e2c  2bd3                 SUB EDX,EBX
00404e2e  81e3ff000000         AND EBX,0xff
00404e34  895104               MOV dword ptr [ECX + 0x4],EDX
00404e37  8b5018               MOV EDX,dword ptr [EAX + 0x18]
00404e3a  2bd3                 SUB EDX,EBX
00404e3c  895018               MOV dword ptr [EAX + 0x18],EDX
00404e3f  8d8100010000         LEA EAX,[ECX + 0x100]
00404e45  5f                   POP EDI
00404e46  5e                   POP ESI
00404e47  5d                   POP EBP
00404e48  5b                   POP EBX
00404e49  59                   POP ECX
00404e4a  c3                   RET
00404e4b  5f                   POP EDI
00404e4c  5e                   POP ESI
00404e4d  5d                   POP EBP
00404e4e  33c0                 XOR EAX,EAX
00404e50  5b                   POP EBX
00404e51  59                   POP ECX
00404e52  c3                   RET
; undefined 13 bytes at 00404e53

; ==== FUNCTION FUN_00404e60 entry=00404e60 sig=int __cdecl FUN_00404e60(int * param_1, uint param_2, uint param_3)
00404e60  8b54240c             MOV EDX,dword ptr [ESP + 0xc]
00404e64  53                   PUSH EBX
00404e65  55                   PUSH EBP
00404e66  56                   PUSH ESI
00404e67  57                   PUSH EDI
00404e68  8b7c2414             MOV EDI,dword ptr [ESP + 0x14]
00404e6c  8b4704               MOV EAX,dword ptr [EDI + 0x4]
00404e6f  8b0f                 MOV ECX,dword ptr [EDI]
00404e71  3bc2                 CMP EAX,EDX
00404e73  894c2414             MOV dword ptr [ESP + 0x14],ECX
00404e77  8bf1                 MOV ESI,ECX
00404e79  8d9ff8000000         LEA EBX,[EDI + 0xf8]
00404e7f  723a                 JC 0x00404ebb
00404e81  8d0411               LEA EAX,[ECX + EDX*0x1]
00404e84  8811                 MOV byte ptr [ECX],DL
00404e86  3bc3                 CMP EAX,EBX
00404e88  7310                 JNC 0x00404e9a
00404e8a  8b37                 MOV ESI,dword ptr [EDI]
00404e8c  8b4704               MOV EAX,dword ptr [EDI + 0x4]
00404e8f  03f2                 ADD ESI,EDX
00404e91  2bc2                 SUB EAX,EDX
00404e93  8937                 MOV dword ptr [EDI],ESI
00404e95  894704               MOV dword ptr [EDI + 0x4],EAX
00404e98  eb0c                 JMP 0x00404ea6
00404e9a  8d5708               LEA EDX,[EDI + 0x8]
00404e9d  c7470400000000       MOV dword ptr [EDI + 0x4],0x0
00404ea4  8917                 MOV dword ptr [EDI],EDX
00404ea6  8d047f               LEA EAX,[EDI + EDI*0x2]
00404ea9  8d0480               LEA EAX,[EAX + EAX*0x4]
00404eac  8bd0                 MOV EDX,EAX
00404eae  8d4108               LEA EAX,[ECX + 0x8]
00404eb1  c1e004               SHL EAX,0x4
00404eb4  2bc2                 SUB EAX,EDX
00404eb6  5f                   POP EDI
00404eb7  5e                   POP ESI
00404eb8  5d                   POP EBP
00404eb9  5b                   POP EBX
00404eba  c3                   RET
00404ebb  03c1                 ADD EAX,ECX
00404ebd  803800               CMP byte ptr [EAX],0x0
00404ec0  7402                 JZ 0x00404ec4
00404ec2  8bf0                 MOV ESI,EAX
00404ec4  8d0416               LEA EAX,[ESI + EDX*0x1]
00404ec7  3bc3                 CMP EAX,EBX
00404ec9  8b5c2418             MOV EBX,dword ptr [ESP + 0x18]
00404ecd  7375                 JNC 0x00404f44
00404ecf  8a06                 MOV AL,byte ptr [ESI]
00404ed1  84c0                 TEST AL,AL
00404ed3  753c                 JNZ 0x00404f11
00404ed5  807e0100             CMP byte ptr [ESI + 0x1],0x0
00404ed9  8d4601               LEA EAX,[ESI + 0x1]
00404edc  b901000000           MOV ECX,0x1
00404ee1  7507                 JNZ 0x00404eea
00404ee3  40                   INC EAX
00404ee4  41                   INC ECX
00404ee5  803800               CMP byte ptr [EAX],0x0
00404ee8  74f9                 JZ 0x00404ee3
00404eea  3bca                 CMP ECX,EDX
00404eec  7339                 JNC 0x00404f27
00404eee  8b6c2414             MOV EBP,dword ptr [ESP + 0x14]
00404ef2  3bf5                 CMP ESI,EBP
00404ef4  7509                 JNZ 0x00404eff
00404ef6  894f04               MOV dword ptr [EDI + 0x4],ECX
00404ef9  8bf0                 MOV ESI,EAX
00404efb  8bcd                 MOV ECX,EBP
00404efd  eb19                 JMP 0x00404f18
00404eff  2bd9                 SUB EBX,ECX
00404f01  3bda                 CMP EBX,EDX
00404f03  0f82c2000000         JC 0x00404fcb
00404f09  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
00404f0d  8bf0                 MOV ESI,EAX
00404f0f  eb07                 JMP 0x00404f18
00404f11  25ff000000           AND EAX,0xff
00404f16  03f0                 ADD ESI,EAX
00404f18  8d2c16               LEA EBP,[ESI + EDX*0x1]
00404f1b  8d87f8000000         LEA EAX,[EDI + 0xf8]
00404f21  3be8                 CMP EBP,EAX
00404f23  72aa                 JC 0x00404ecf
00404f25  eb1d                 JMP 0x00404f44
00404f27  8d0416               LEA EAX,[ESI + EDX*0x1]
00404f2a  8d9ff8000000         LEA EBX,[EDI + 0xf8]
00404f30  3bc3                 CMP EAX,EBX
00404f32  7309                 JNC 0x00404f3d
00404f34  2bca                 SUB ECX,EDX
00404f36  8907                 MOV dword ptr [EDI],EAX
00404f38  894f04               MOV dword ptr [EDI + 0x4],ECX
00404f3b  eb79                 JMP 0x00404fb6
00404f3d  8d4f08               LEA ECX,[EDI + 0x8]
00404f40  890f                 MOV dword ptr [EDI],ECX
00404f42  eb6b                 JMP 0x00404faf
00404f44  8d6f08               LEA EBP,[EDI + 0x8]
00404f47  8bf5                 MOV ESI,EBP
00404f49  3bf1                 CMP ESI,ECX
00404f4b  737e                 JNC 0x00404fcb
00404f4d  8d0c16               LEA ECX,[ESI + EDX*0x1]
00404f50  8d87f8000000         LEA EAX,[EDI + 0xf8]
00404f56  3bc8                 CMP ECX,EAX
00404f58  7371                 JNC 0x00404fcb
00404f5a  8a06                 MOV AL,byte ptr [ESI]
00404f5c  84c0                 TEST AL,AL
00404f5e  7523                 JNZ 0x00404f83
00404f60  807e0100             CMP byte ptr [ESI + 0x1],0x0
00404f64  8d4601               LEA EAX,[ESI + 0x1]
00404f67  b901000000           MOV ECX,0x1
00404f6c  7507                 JNZ 0x00404f75
00404f6e  40                   INC EAX
00404f6f  41                   INC ECX
00404f70  803800               CMP byte ptr [EAX],0x0
00404f73  74f9                 JZ 0x00404f6e
00404f75  3bca                 CMP ECX,EDX
00404f77  731e                 JNC 0x00404f97
00404f79  2bd9                 SUB EBX,ECX
00404f7b  3bda                 CMP EBX,EDX
00404f7d  724c                 JC 0x00404fcb
00404f7f  8bf0                 MOV ESI,EAX
00404f81  eb07                 JMP 0x00404f8a
00404f83  25ff000000           AND EAX,0xff
00404f88  03f0                 ADD ESI,EAX
00404f8a  3b742414             CMP ESI,dword ptr [ESP + 0x14]
00404f8e  72bd                 JC 0x00404f4d
00404f90  33c0                 XOR EAX,EAX
00404f92  5f                   POP EDI
00404f93  5e                   POP ESI
00404f94  5d                   POP EBP
00404f95  5b                   POP EBX
00404f96  c3                   RET
00404f97  8d0416               LEA EAX,[ESI + EDX*0x1]
00404f9a  8d9ff8000000         LEA EBX,[EDI + 0xf8]
00404fa0  3bc3                 CMP EAX,EBX
00404fa2  7309                 JNC 0x00404fad
00404fa4  2bca                 SUB ECX,EDX
00404fa6  8907                 MOV dword ptr [EDI],EAX
00404fa8  894f04               MOV dword ptr [EDI + 0x4],ECX
00404fab  eb09                 JMP 0x00404fb6
00404fad  892f                 MOV dword ptr [EDI],EBP
00404faf  c7470400000000       MOV dword ptr [EDI + 0x4],0x0
00404fb6  8d047f               LEA EAX,[EDI + EDI*0x2]
00404fb9  8816                 MOV byte ptr [ESI],DL
00404fbb  8d1480               LEA EDX,[EAX + EAX*0x4]
00404fbe  8d4608               LEA EAX,[ESI + 0x8]
00404fc1  c1e004               SHL EAX,0x4
00404fc4  2bc2                 SUB EAX,EDX
00404fc6  5f                   POP EDI
00404fc7  5e                   POP ESI
00404fc8  5d                   POP EBP
00404fc9  5b                   POP EBX
00404fca  c3                   RET
00404fcb  5f                   POP EDI
00404fcc  5e                   POP ESI
00404fcd  5d                   POP EBP
00404fce  33c0                 XOR EAX,EAX
00404fd0  5b                   POP EBX
00404fd1  c3                   RET
; undefined 14 bytes at 00404fd2

; ==== FUNCTION FUN_00404fe0 entry=00404fe0 sig=int __cdecl FUN_00404fe0(undefined4 param_1, undefined4 param_2, undefined4 param_3)
00404fe0  a1a88f4100           MOV EAX,[0x00418fa8]
00404fe5  53                   PUSH EBX
00404fe6  33db                 XOR EBX,EBX
00404fe8  56                   PUSH ESI
00404fe9  85c0                 TEST EAX,EAX
00404feb  57                   PUSH EDI
00404fec  7542                 JNZ 0x00405030
00404fee  68c4644000           PUSH 0x4064c4
00404ff3  ff153c604000         CALL dword ptr [0x0040603c]
00404ff9  8bf0                 MOV ESI,EAX
00404ffb  85f6                 TEST ESI,ESI
00404ffd  746a                 JZ 0x00405069
00404fff  8b3d40604000         MOV EDI,dword ptr [0x00406040]
00405005  68b8644000           PUSH 0x4064b8
0040500a  56                   PUSH ESI
0040500b  ffd7                 CALL EDI
0040500d  85c0                 TEST EAX,EAX
0040500f  a3a88f4100           MOV [0x00418fa8],EAX
00405014  7453                 JZ 0x00405069
00405016  68a8644000           PUSH 0x4064a8
0040501b  56                   PUSH ESI
0040501c  ffd7                 CALL EDI
0040501e  6894644000           PUSH 0x406494
00405023  56                   PUSH ESI
00405024  a3ac8f4100           MOV [0x00418fac],EAX
00405029  ffd7                 CALL EDI
0040502b  a3b08f4100           MOV [0x00418fb0],EAX
00405030  a1ac8f4100           MOV EAX,[0x00418fac]
00405035  85c0                 TEST EAX,EAX
00405037  7404                 JZ 0x0040503d
00405039  ffd0                 CALL EAX
0040503b  8bd8                 MOV EBX,EAX
0040503d  85db                 TEST EBX,EBX
0040503f  740e                 JZ 0x0040504f
00405041  a1b08f4100           MOV EAX,[0x00418fb0]
00405046  85c0                 TEST EAX,EAX
00405048  7405                 JZ 0x0040504f
0040504a  53                   PUSH EBX
0040504b  ffd0                 CALL EAX
0040504d  8bd8                 MOV EBX,EAX
0040504f  8b442418             MOV EAX,dword ptr [ESP + 0x18]
00405053  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
00405057  8b542410             MOV EDX,dword ptr [ESP + 0x10]
0040505b  50                   PUSH EAX
0040505c  51                   PUSH ECX
0040505d  52                   PUSH EDX
0040505e  53                   PUSH EBX
0040505f  ff15a88f4100         CALL dword ptr [0x00418fa8]
00405065  5f                   POP EDI
00405066  5e                   POP ESI
00405067  5b                   POP EBX
00405068  c3                   RET
00405069  5f                   POP EDI
0040506a  5e                   POP ESI
0040506b  33c0                 XOR EAX,EAX
0040506d  5b                   POP EBX
0040506e  c3                   RET
; undefined 1 bytes at 0040506f

; ==== FUNCTION FUN_00405070 entry=00405070 sig=undefined4 * __cdecl FUN_00405070(undefined4 * param_1, undefined4 * param_2, uint param_3)
00405070  55                   PUSH EBP
00405071  8bec                 MOV EBP,ESP
00405073  57                   PUSH EDI
00405074  56                   PUSH ESI
00405075  8b750c               MOV ESI,dword ptr [EBP + 0xc]
00405078  8b4d10               MOV ECX,dword ptr [EBP + 0x10]
0040507b  8b7d08               MOV EDI,dword ptr [EBP + 0x8]
0040507e  8bc1                 MOV EAX,ECX
00405080  8bd1                 MOV EDX,ECX
00405082  03c6                 ADD EAX,ESI
00405084  3bfe                 CMP EDI,ESI
00405086  7608                 JBE 0x00405090
00405088  3bf8                 CMP EDI,EAX
0040508a  0f8278010000         JC 0x00405208
00405090  f7c703000000         TEST EDI,0x3
00405096  7514                 JNZ 0x004050ac
00405098  c1e902               SHR ECX,0x2
0040509b  83e203               AND EDX,0x3
0040509e  83f908               CMP ECX,0x8
004050a1  7229                 JC 0x004050cc
004050a3  f3a5                 MOVSD.REP ES:EDI,ESI
switchD_004050a5::switchD:
004050a5  ff2495b8514000       JMP dword ptr [EDX*0x4 + 0x4051b8]
004050ac  8bc7                 MOV EAX,EDI
004050ae  ba03000000           MOV EDX,0x3
004050b3  83e904               SUB ECX,0x4
004050b6  720c                 JC 0x004050c4
switchD_004050c4::default:
004050b8  83e003               AND EAX,0x3
004050bb  03c8                 ADD ECX,EAX
switchD_004050bd::switchD:
004050bd  ff2485d0504000       JMP dword ptr [EAX*0x4 + 0x4050d0]
switchD_004050c4::switchD:
004050c4  ff248dc8514000       JMP dword ptr [ECX*0x4 + 0x4051c8]
; undefined 1 bytes at 004050cb
switchD_004050cc::switchD:
004050cc  ff248d4c514000       JMP dword ptr [ECX*0x4 + 0x40514c]
; undefined 1 bytes at 004050d3
switchD_004050bd::switchdataD_004050d4:
004050d4  addr 004050e0
004050d8  addr 0040510c
004050dc  addr 00405130
switchD_004050bd::caseD_1:
004050e0  23d1                 AND EDX,ECX
004050e2  8a06                 MOV AL,byte ptr [ESI]
004050e4  8807                 MOV byte ptr [EDI],AL
004050e6  8a4601               MOV AL,byte ptr [ESI + 0x1]
004050e9  884701               MOV byte ptr [EDI + 0x1],AL
004050ec  8a4602               MOV AL,byte ptr [ESI + 0x2]
004050ef  c1e902               SHR ECX,0x2
004050f2  884702               MOV byte ptr [EDI + 0x2],AL
004050f5  83c603               ADD ESI,0x3
004050f8  83c703               ADD EDI,0x3
004050fb  83f908               CMP ECX,0x8
004050fe  72cc                 JC 0x004050cc
00405100  f3a5                 MOVSD.REP ES:EDI,ESI
switchD_00405102::switchD:
00405102  ff2495b8514000       JMP dword ptr [EDX*0x4 + 0x4051b8]

; ==== FUNCTION FUN_00405109 entry=00405109 sig=undefined __fastcall FUN_00405109(uint param_1, uint param_2)
00405109  2e8bc0               MOV EAX,EAX
switchD_004050bd::caseD_2:
0040510c  23d1                 AND EDX,ECX
0040510e  8a06                 MOV AL,byte ptr [ESI]
00405110  8807                 MOV byte ptr [EDI],AL
00405112  8a4601               MOV AL,byte ptr [ESI + 0x1]
00405115  c1e902               SHR ECX,0x2
00405118  884701               MOV byte ptr [EDI + 0x1],AL
0040511b  83c602               ADD ESI,0x2
0040511e  83c702               ADD EDI,0x2
00405121  83f908               CMP ECX,0x8
00405124  72a6                 JC 0x004050cc
00405126  f3a5                 MOVSD.REP ES:EDI,ESI
switchD_00405128::switchD:
00405128  ff2495b8514000       JMP dword ptr [EDX*0x4 + 0x4051b8]
; undefined 1 bytes at 0040512f

; ==== FUNCTION switchD_004050bd::caseD_3 entry=00405130 sig=undefined caseD_3(void)
00405130  23d1                 AND EDX,ECX
00405132  8a06                 MOV AL,byte ptr [ESI]
00405134  8807                 MOV byte ptr [EDI],AL
00405136  46                   INC ESI
00405137  c1e902               SHR ECX,0x2
0040513a  47                   INC EDI
0040513b  83f908               CMP ECX,0x8
0040513e  728c                 JC 0x004050cc
00405140  f3a5                 MOVSD.REP ES:EDI,ESI
switchD_00405142::switchD:
00405142  ff2495b8514000       JMP dword ptr [EDX*0x4 + 0x4051b8]

; ==== FUNCTION FUN_00405149 entry=00405149 sig=undefined __fastcall FUN_00405149(int param_1, int param_2)
00405149  2e8bc0               MOV EAX,EAX
switchD_004050cc::switchdataD_0040514c:
0040514c  addr 004051af
00405150  addr 0040519c
00405154  addr 00405194
00405158  addr 0040518c
0040515c  addr 00405184
00405160  addr 0040517c
00405164  addr 00405174
00405168  addr 0040516c
switchD_004050cc::caseD_7:
0040516c  8b448ee4             MOV EAX,dword ptr [ESI + ECX*0x4 + -0x1c]
00405170  89448fe4             MOV dword ptr [EDI + ECX*0x4 + -0x1c],EAX
switchD_004050cc::caseD_6:
00405174  8b448ee8             MOV EAX,dword ptr [ESI + ECX*0x4 + -0x18]
00405178  89448fe8             MOV dword ptr [EDI + ECX*0x4 + -0x18],EAX
switchD_004050cc::caseD_5:
0040517c  8b448eec             MOV EAX,dword ptr [ESI + ECX*0x4 + -0x14]
00405180  89448fec             MOV dword ptr [EDI + ECX*0x4 + -0x14],EAX
switchD_004050cc::caseD_4:
00405184  8b448ef0             MOV EAX,dword ptr [ESI + ECX*0x4 + -0x10]
00405188  89448ff0             MOV dword ptr [EDI + ECX*0x4 + -0x10],EAX
switchD_004050cc::caseD_3:
0040518c  8b448ef4             MOV EAX,dword ptr [ESI + ECX*0x4 + -0xc]
00405190  89448ff4             MOV dword ptr [EDI + ECX*0x4 + -0xc],EAX
switchD_004050cc::caseD_2:
00405194  8b448ef8             MOV EAX,dword ptr [ESI + ECX*0x4 + -0x8]
00405198  89448ff8             MOV dword ptr [EDI + ECX*0x4 + -0x8],EAX
switchD_004050cc::caseD_1:
0040519c  8b448efc             MOV EAX,dword ptr [ESI + ECX*0x4 + -0x4]
004051a0  89448ffc             MOV dword ptr [EDI + ECX*0x4 + -0x4],EAX
004051a4  8d048d00000000       LEA EAX,[ECX*0x4 + 0x0]
004051ab  03f0                 ADD ESI,EAX
004051ad  03f8                 ADD EDI,EAX
switchD_004050cc::caseD_0:
004051af  ff2495b8514000       JMP dword ptr [EDX*0x4 + 0x4051b8]

; ==== FUNCTION FUN_004051b6 entry=004051b6 sig=int __fastcall FUN_004051b6(int param_1, undefined4 param_2)
004051b6  8bc0                 MOV EAX,EAX
switchD_004050a5::switchdataD_004051b8:
004051b8  addr 004051c8
004051bc  addr 004051d0
004051c0  addr 004051dc
004051c4  addr 004051f0

; ==== FUNCTION switchD_004050a5::caseD_0 entry=004051c8 sig=undefined4 __stdcall caseD_0(void)
004051c8  8b4508               MOV EAX,dword ptr [EBP + 0x8]
004051cb  5e                   POP ESI
004051cc  5f                   POP EDI
004051cd  c9                   LEAVE
004051ce  c3                   RET
; undefined 1 bytes at 004051cf
switchD_004050a5::caseD_1:
004051d0  8a06                 MOV AL,byte ptr [ESI]
004051d2  8807                 MOV byte ptr [EDI],AL
004051d4  8b4508               MOV EAX,dword ptr [EBP + 0x8]
004051d7  5e                   POP ESI
004051d8  5f                   POP EDI
004051d9  c9                   LEAVE
004051da  c3                   RET
; undefined 1 bytes at 004051db
switchD_004050a5::caseD_2:
004051dc  8a06                 MOV AL,byte ptr [ESI]
004051de  8807                 MOV byte ptr [EDI],AL
004051e0  8a4601               MOV AL,byte ptr [ESI + 0x1]
004051e3  884701               MOV byte ptr [EDI + 0x1],AL
004051e6  8b4508               MOV EAX,dword ptr [EBP + 0x8]
004051e9  5e                   POP ESI
004051ea  5f                   POP EDI
004051eb  c9                   LEAVE
004051ec  c3                   RET

; ==== FUNCTION FUN_004051ed entry=004051ed sig=undefined4 __stdcall FUN_004051ed(void)
004051ed  2e8bc0               MOV EAX,EAX
switchD_004050a5::caseD_3:
004051f0  8a06                 MOV AL,byte ptr [ESI]
004051f2  8807                 MOV byte ptr [EDI],AL
004051f4  8a4601               MOV AL,byte ptr [ESI + 0x1]
004051f7  884701               MOV byte ptr [EDI + 0x1],AL
004051fa  8a4602               MOV AL,byte ptr [ESI + 0x2]
004051fd  884702               MOV byte ptr [EDI + 0x2],AL
00405200  8b4508               MOV EAX,dword ptr [EBP + 0x8]
00405203  5e                   POP ESI
00405204  5f                   POP EDI
00405205  c9                   LEAVE
00405206  c3                   RET
; undefined 1 bytes at 00405207
00405208  8d7431fc             LEA ESI,[ECX + ESI*0x1 + -0x4]
0040520c  8d7c39fc             LEA EDI,[ECX + EDI*0x1 + -0x4]
00405210  f7c703000000         TEST EDI,0x3
00405216  7524                 JNZ 0x0040523c
00405218  c1e902               SHR ECX,0x2
0040521b  83e203               AND EDX,0x3
0040521e  83f908               CMP ECX,0x8
00405221  720d                 JC 0x00405230
00405223  fd                   STD
00405224  f3a5                 MOVSD.REP ES:EDI,ESI
00405226  fc                   CLD
switchD_00405227::switchD:
00405227  ff249550534000       JMP dword ptr [EDX*0x4 + 0x405350]

; ==== FUNCTION FUN_0040522e entry=0040522e sig=undefined __fastcall FUN_0040522e(int param_1)
0040522e  8bc0                 MOV EAX,EAX
00405230  f7d9                 NEG ECX
switchD_00405232::switchD:
00405232  ff248d00534000       JMP dword ptr [ECX*0x4 + 0x405300]

; ==== FUNCTION FUN_00405239 entry=00405239 sig=undefined4 __fastcall FUN_00405239(int param_1)
00405239  2e8bc0               MOV EAX,EAX
0040523c  8bc7                 MOV EAX,EDI
0040523e  ba03000000           MOV EDX,0x3
00405243  83f904               CMP ECX,0x4
00405246  720c                 JC 0x00405254
switchD_00405254::default:
00405248  83e003               AND EAX,0x3
0040524b  2bc8                 SUB ECX,EAX
switchD_0040524d::switchD:
0040524d  ff248558524000       JMP dword ptr [EAX*0x4 + 0x405258]
switchD_00405254::switchD:
00405254  ff248d50534000       JMP dword ptr [ECX*0x4 + 0x405350]
; undefined 1 bytes at 0040525b
switchD_0040524d::switchdataD_0040525c:
0040525c  addr 00405268
00405260  addr 00405288
00405264  addr 004052b0
switchD_0040524d::caseD_1:
00405268  8a4603               MOV AL,byte ptr [ESI + 0x3]
0040526b  23d1                 AND EDX,ECX
0040526d  884703               MOV byte ptr [EDI + 0x3],AL
00405270  4e                   DEC ESI
00405271  c1e902               SHR ECX,0x2
00405274  4f                   DEC EDI
00405275  83f908               CMP ECX,0x8
00405278  72b6                 JC 0x00405230
0040527a  fd                   STD
0040527b  f3a5                 MOVSD.REP ES:EDI,ESI
0040527d  fc                   CLD
switchD_0040527e::switchD:
0040527e  ff249550534000       JMP dword ptr [EDX*0x4 + 0x405350]

; ==== FUNCTION FUN_00405285 entry=00405285 sig=undefined __fastcall FUN_00405285(uint param_1, uint param_2)
00405285  2e8bc0               MOV EAX,EAX
switchD_0040524d::caseD_2:
00405288  8a4603               MOV AL,byte ptr [ESI + 0x3]
0040528b  23d1                 AND EDX,ECX
0040528d  884703               MOV byte ptr [EDI + 0x3],AL
00405290  8a4602               MOV AL,byte ptr [ESI + 0x2]
00405293  c1e902               SHR ECX,0x2
00405296  884702               MOV byte ptr [EDI + 0x2],AL
00405299  83ee02               SUB ESI,0x2
0040529c  83ef02               SUB EDI,0x2
0040529f  83f908               CMP ECX,0x8
004052a2  728c                 JC 0x00405230
004052a4  fd                   STD
004052a5  f3a5                 MOVSD.REP ES:EDI,ESI
004052a7  fc                   CLD
switchD_004052a8::switchD:
004052a8  ff249550534000       JMP dword ptr [EDX*0x4 + 0x405350]
; undefined 1 bytes at 004052af

; ==== FUNCTION switchD_0040524d::caseD_3 entry=004052b0 sig=undefined caseD_3(void)
004052b0  8a4603               MOV AL,byte ptr [ESI + 0x3]
004052b3  23d1                 AND EDX,ECX
004052b5  884703               MOV byte ptr [EDI + 0x3],AL
004052b8  8a4602               MOV AL,byte ptr [ESI + 0x2]
004052bb  884702               MOV byte ptr [EDI + 0x2],AL
004052be  8a4601               MOV AL,byte ptr [ESI + 0x1]
004052c1  c1e902               SHR ECX,0x2
004052c4  884701               MOV byte ptr [EDI + 0x1],AL
004052c7  83ee03               SUB ESI,0x3
004052ca  83ef03               SUB EDI,0x3
004052cd  83f908               CMP ECX,0x8
004052d0  0f825affffff         JC 0x00405230
004052d6  fd                   STD
004052d7  f3a5                 MOVSD.REP ES:EDI,ESI
004052d9  fc                   CLD
switchD_004052da::switchD:
004052da  ff249550534000       JMP dword ptr [EDX*0x4 + 0x405350]

; ==== FUNCTION FUN_004052e1 entry=004052e1 sig=undefined __fastcall FUN_004052e1(undefined4 param_1, int param_2)
004052e1  2e8bc0               MOV EAX,EAX
switchD_00405232::switchdataD_004052e4:
004052e4  addr 00405304
004052e8  addr 0040530c
004052ec  addr 00405314
004052f0  addr 0040531c
004052f4  addr 00405324
004052f8  addr 0040532c
004052fc  addr 00405334
00405300  addr 00405347
switchD_00405232::caseD_7:
00405304  8b448e1c             MOV EAX,dword ptr [ESI + ECX*0x4 + 0x1c]
00405308  89448f1c             MOV dword ptr [EDI + ECX*0x4 + 0x1c],EAX
switchD_00405232::caseD_6:
0040530c  8b448e18             MOV EAX,dword ptr [ESI + ECX*0x4 + 0x18]
00405310  89448f18             MOV dword ptr [EDI + ECX*0x4 + 0x18],EAX
switchD_00405232::caseD_5:
00405314  8b448e14             MOV EAX,dword ptr [ESI + ECX*0x4 + 0x14]
00405318  89448f14             MOV dword ptr [EDI + ECX*0x4 + 0x14],EAX
switchD_00405232::caseD_4:
0040531c  8b448e10             MOV EAX,dword ptr [ESI + ECX*0x4 + 0x10]
00405320  89448f10             MOV dword ptr [EDI + ECX*0x4 + 0x10],EAX
switchD_00405232::caseD_3:
00405324  8b448e0c             MOV EAX,dword ptr [ESI + ECX*0x4 + 0xc]
00405328  89448f0c             MOV dword ptr [EDI + ECX*0x4 + 0xc],EAX
switchD_00405232::caseD_2:
0040532c  8b448e08             MOV EAX,dword ptr [ESI + ECX*0x4 + 0x8]
00405330  89448f08             MOV dword ptr [EDI + ECX*0x4 + 0x8],EAX
switchD_00405232::caseD_1:
00405334  8b448e04             MOV EAX,dword ptr [ESI + ECX*0x4 + 0x4]
00405338  89448f04             MOV dword ptr [EDI + ECX*0x4 + 0x4],EAX
0040533c  8d048d00000000       LEA EAX,[ECX*0x4 + 0x0]
00405343  03f0                 ADD ESI,EAX
00405345  03f8                 ADD EDI,EAX
switchD_00405232::caseD_0:
00405347  ff249550534000       JMP dword ptr [EDX*0x4 + 0x405350]

; ==== FUNCTION FUN_0040534e entry=0040534e sig=int __fastcall FUN_0040534e(undefined4 param_1, int param_2)
0040534e  8bc0                 MOV EAX,EAX
switchD_00405227::switchdataD_00405350:
00405350  addr 00405360
00405354  addr 00405368
00405358  addr 00405378
0040535c  addr 0040538c

; ==== FUNCTION switchD_00405227::caseD_0 entry=00405360 sig=undefined4 __stdcall caseD_0(void)
00405360  8b4508               MOV EAX,dword ptr [EBP + 0x8]
00405363  5e                   POP ESI
00405364  5f                   POP EDI
00405365  c9                   LEAVE
00405366  c3                   RET
; undefined 1 bytes at 00405367
switchD_00405227::caseD_1:
00405368  8a4603               MOV AL,byte ptr [ESI + 0x3]
0040536b  884703               MOV byte ptr [EDI + 0x3],AL
0040536e  8b4508               MOV EAX,dword ptr [EBP + 0x8]
00405371  5e                   POP ESI
00405372  5f                   POP EDI
00405373  c9                   LEAVE
00405374  c3                   RET

; ==== FUNCTION FUN_00405375 entry=00405375 sig=undefined4 __stdcall FUN_00405375(void)
00405375  2e8bc0               MOV EAX,EAX
switchD_00405227::caseD_2:
00405378  8a4603               MOV AL,byte ptr [ESI + 0x3]
0040537b  884703               MOV byte ptr [EDI + 0x3],AL
0040537e  8a4602               MOV AL,byte ptr [ESI + 0x2]
00405381  884702               MOV byte ptr [EDI + 0x2],AL
00405384  8b4508               MOV EAX,dword ptr [EBP + 0x8]
00405387  5e                   POP ESI
00405388  5f                   POP EDI
00405389  c9                   LEAVE
0040538a  c3                   RET
; undefined 1 bytes at 0040538b
switchD_00405227::caseD_3:
0040538c  8a4603               MOV AL,byte ptr [ESI + 0x3]
0040538f  884703               MOV byte ptr [EDI + 0x3],AL
00405392  8a4602               MOV AL,byte ptr [ESI + 0x2]
00405395  884702               MOV byte ptr [EDI + 0x2],AL
00405398  8a4601               MOV AL,byte ptr [ESI + 0x1]
0040539b  884701               MOV byte ptr [EDI + 0x1],AL
0040539e  8b4508               MOV EAX,dword ptr [EBP + 0x8]
004053a1  5e                   POP ESI
004053a2  5f                   POP EDI
004053a3  c9                   LEAVE
004053a4  c3                   RET
; undefined 11 bytes at 004053a5

; ==== FUNCTION FUN_004053b0 entry=004053b0 sig=int * __cdecl FUN_004053b0(int param_1, int param_2)
004053b0  53                   PUSH EBX
004053b1  55                   PUSH EBP
004053b2  56                   PUSH ESI
004053b3  8b742414             MOV ESI,dword ptr [ESP + 0x14]
004053b7  0faf742410           IMUL ESI,dword ptr [ESP + 0x10]
004053bc  83fee0               CMP ESI,-0x20
004053bf  57                   PUSH EDI
004053c0  7711                 JA 0x004053d3
004053c2  85f6                 TEST ESI,ESI
004053c4  7608                 JBE 0x004053ce
004053c6  83c60f               ADD ESI,0xf
004053c9  83e6f0               AND ESI,0xfffffff0
004053cc  eb05                 JMP 0x004053d3
004053ce  be10000000           MOV ESI,0x10
004053d3  8b1d50604000         MOV EBX,dword ptr [0x00406050]
004053d9  33d2                 XOR EDX,EDX
004053db  83fee0               CMP ESI,-0x20
004053de  7742                 JA 0x00405422
004053e0  3b3584984000         CMP ESI,dword ptr [0x00409884]
004053e6  7728                 JA 0x00405410
004053e8  8bc6                 MOV EAX,ESI
004053ea  c1e804               SHR EAX,0x4
004053ed  50                   PUSH EAX
004053ee  e82df8ffff           CALL 0x00404c20
004053f3  8bd0                 MOV EDX,EAX
004053f5  83c404               ADD ESP,0x4
004053f8  85d2                 TEST EDX,EDX
004053fa  7418                 JZ 0x00405414
004053fc  8bce                 MOV ECX,ESI
004053fe  33c0                 XOR EAX,EAX
00405400  8be9                 MOV EBP,ECX
00405402  8bfa                 MOV EDI,EDX
00405404  c1e902               SHR ECX,0x2
00405407  f3ab                 STOSD.REP ES:EDI
00405409  8bcd                 MOV ECX,EBP
0040540b  83e103               AND ECX,0x3
0040540e  f3aa                 STOSB.REP ES:EDI
00405410  85d2                 TEST EDX,EDX
00405412  752d                 JNZ 0x00405441
00405414  8b0dc49f4100         MOV ECX,dword ptr [0x00419fc4]
0040541a  56                   PUSH ESI
0040541b  6a08                 PUSH 0x8
0040541d  51                   PUSH ECX
0040541e  ffd3                 CALL EBX
00405420  8bd0                 MOV EDX,EAX
00405422  85d2                 TEST EDX,EDX
00405424  751b                 JNZ 0x00405441
00405426  a1b48f4100           MOV EAX,[0x00418fb4]
0040542b  85c0                 TEST EAX,EAX
0040542d  7412                 JZ 0x00405441
0040542f  56                   PUSH ESI
00405430  e84b030000           CALL 0x00405780
00405435  83c404               ADD ESP,0x4
00405438  85c0                 TEST EAX,EAX
0040543a  759d                 JNZ 0x004053d9
0040543c  5f                   POP EDI
0040543d  5e                   POP ESI
0040543e  5d                   POP EBP
0040543f  5b                   POP EBX
00405440  c3                   RET
00405441  5f                   POP EDI
00405442  5e                   POP ESI
00405443  5d                   POP EBP
00405444  8bc2                 MOV EAX,EDX
00405446  5b                   POP EBX
00405447  c3                   RET
; undefined 8 bytes at 00405448

; ==== FUNCTION FUN_00405450 entry=00405450 sig=undefined __cdecl FUN_00405450(uint param_1)
00405450  8b542404             MOV EDX,dword ptr [ESP + 0x4]
00405454  8915f08b4100         MOV dword ptr [0x00418bf0],EDX
0040545a  33c9                 XOR ECX,ECX
0040545c  b890984000           MOV EAX,0x409890
00405461  3b10                 CMP EDX,dword ptr [EAX]
00405463  7445                 JZ 0x004054aa
00405465  83c008               ADD EAX,0x8
00405468  41                   INC ECX
00405469  3df8994000           CMP EAX,0x4099f8
0040546e  72f1                 JC 0x00405461
00405470  83fa13               CMP EDX,0x13
00405473  7210                 JC 0x00405485
00405475  83fa24               CMP EDX,0x24
00405478  770b                 JA 0x00405485
0040547a  c705ec8b41000d000000 MOV dword ptr [0x00418bec],0xd
00405484  c3                   RET
00405485  81fabc000000         CMP EDX,0xbc
0040548b  7212                 JC 0x0040549f
0040548d  81faca000000         CMP EDX,0xca
00405493  c705ec8b410008000000 MOV dword ptr [0x00418bec],0x8
0040549d  760a                 JBE 0x004054a9
0040549f  c705ec8b410016000000 MOV dword ptr [0x00418bec],0x16
004054a9  c3                   RET
004054aa  8b04cd94984000       MOV EAX,dword ptr [ECX*0x8 + 0x409894]
004054b1  a3ec8b4100           MOV [0x00418bec],EAX
004054b6  c3                   RET
; undefined 9 bytes at 004054b7

; ==== FUNCTION FUN_004054c0 entry=004054c0 sig=undefined4 __cdecl FUN_004054c0(uint param_1)
004054c0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
004054c4  8b0de0a04100         MOV ECX,dword ptr [0x0041a0e0]
004054ca  53                   PUSH EBX
004054cb  56                   PUSH ESI
004054cc  3bc1                 CMP EAX,ECX
004054ce  57                   PUSH EDI
004054cf  7368                 JNC 0x00405539
004054d1  8bc8                 MOV ECX,EAX
004054d3  8bf0                 MOV ESI,EAX
004054d5  c1f905               SAR ECX,0x5
004054d8  83e61f               AND ESI,0x1f
004054db  8b148de09f4100       MOV EDX,dword ptr [ECX*0x4 + 0x419fe0]
004054e2  8d3c8de09f4100       LEA EDI,[ECX*0x4 + 0x419fe0]
004054e9  c1e603               SHL ESI,0x3
004054ec  8a5c3204             MOV BL,byte ptr [EDX + ESI*0x1 + 0x4]
004054f0  8d0c32               LEA ECX,[EDX + ESI*0x1]
004054f3  ba01000000           MOV EDX,0x1
004054f8  84da                 TEST DL,BL
004054fa  743d                 JZ 0x00405539
004054fc  8339ff               CMP dword ptr [ECX],-0x1
004054ff  7438                 JZ 0x00405539
00405501  391564714000         CMP dword ptr [0x00407164],EDX
00405507  7521                 JNZ 0x0040552a
00405509  83e800               SUB EAX,0x0
0040550c  7412                 JZ 0x00405520
0040550e  48                   DEC EAX
0040550f  7409                 JZ 0x0040551a
00405511  48                   DEC EAX
00405512  7516                 JNZ 0x0040552a
00405514  6a00                 PUSH 0x0
00405516  6af4                 PUSH -0xc
00405518  eb0a                 JMP 0x00405524
0040551a  6a00                 PUSH 0x0
0040551c  6af5                 PUSH -0xb
0040551e  eb04                 JMP 0x00405524
00405520  6a00                 PUSH 0x0
00405522  6af6                 PUSH -0xa
00405524  ff1538604000         CALL dword ptr [0x00406038]
0040552a  8b07                 MOV EAX,dword ptr [EDI]
0040552c  c70430ffffffff       MOV dword ptr [EAX + ESI*0x1],0xffffffff
00405533  33c0                 XOR EAX,EAX
00405535  5f                   POP EDI
00405536  5e                   POP ESI
00405537  5b                   POP EBX
00405538  c3                   RET
00405539  5f                   POP EDI
0040553a  5e                   POP ESI
0040553b  c705ec8b410009000000 MOV dword ptr [0x00418bec],0x9
00405545  c705f08b410000000000 MOV dword ptr [0x00418bf0],0x0
0040554f  83c8ff               OR EAX,0xffffffff
00405552  5b                   POP EBX
00405553  c3                   RET
; undefined 12 bytes at 00405554

; ==== FUNCTION FUN_00405560 entry=00405560 sig=undefined4 __cdecl FUN_00405560(uint param_1)
00405560  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00405564  8b0de0a04100         MOV ECX,dword ptr [0x0041a0e0]
0040556a  3bc1                 CMP EAX,ECX
0040556c  731e                 JNC 0x0040558c
0040556e  8bc8                 MOV ECX,EAX
00405570  83e01f               AND EAX,0x1f
00405573  c1f905               SAR ECX,0x5
00405576  8b148de09f4100       MOV EDX,dword ptr [ECX*0x4 + 0x419fe0]
0040557d  8a4cc204             MOV CL,byte ptr [EDX + EAX*0x8 + 0x4]
00405581  f6c101               TEST CL,0x1
00405584  8d04c2               LEA EAX,[EDX + EAX*0x8]
00405587  7403                 JZ 0x0040558c
00405589  8b00                 MOV EAX,dword ptr [EAX]
0040558b  c3                   RET
0040558c  c705ec8b410009000000 MOV dword ptr [0x00418bec],0x9
00405596  c705f08b410000000000 MOV dword ptr [0x00418bf0],0x0
004055a0  83c8ff               OR EAX,0xffffffff
004055a3  c3                   RET
; undefined 12 bytes at 004055a4

; ==== FUNCTION FUN_004055b0 entry=004055b0 sig=int __stdcall FUN_004055b0(void)
004055b0  a1c09f4100           MOV EAX,[0x00419fc0]
004055b5  56                   PUSH ESI
004055b6  57                   PUSH EDI
004055b7  be03000000           MOV ESI,0x3
004055bc  33ff                 XOR EDI,EDI
004055be  3bc6                 CMP EAX,ESI
004055c0  7e51                 JLE 0x00405613
004055c2  53                   PUSH EBX
004055c3  b383                 MOV BL,0x83
004055c5  a1bc8f4100           MOV EAX,[0x00418fbc]
004055ca  8b04b0               MOV EAX,dword ptr [EAX + ESI*0x4]
004055cd  85c0                 TEST EAX,EAX
004055cf  7437                 JZ 0x00405608
004055d1  84580c               TEST byte ptr [EAX + 0xc],BL
004055d4  740f                 JZ 0x004055e5
004055d6  50                   PUSH EAX
004055d7  e8c4010000           CALL 0x004057a0
004055dc  83c404               ADD ESP,0x4
004055df  83f8ff               CMP EAX,-0x1
004055e2  7401                 JZ 0x004055e5
004055e4  47                   INC EDI
004055e5  83fe14               CMP ESI,0x14
004055e8  7c1e                 JL 0x00405608
004055ea  8b0dbc8f4100         MOV ECX,dword ptr [0x00418fbc]
004055f0  8b14b1               MOV EDX,dword ptr [ECX + ESI*0x4]
004055f3  52                   PUSH EDX
004055f4  e867efffff           CALL 0x00404560
004055f9  a1bc8f4100           MOV EAX,[0x00418fbc]
004055fe  83c404               ADD ESP,0x4
00405601  c704b000000000       MOV dword ptr [EAX + ESI*0x4],0x0
00405608  a1c09f4100           MOV EAX,[0x00419fc0]
0040560d  46                   INC ESI
0040560e  3bf0                 CMP ESI,EAX
00405610  7cb3                 JL 0x004055c5
00405612  5b                   POP EBX
00405613  8bc7                 MOV EAX,EDI
00405615  5f                   POP EDI
00405616  5e                   POP ESI
00405617  c3                   RET

; ==== FUNCTION FUN_00405618 entry=00405618 sig=undefined FUN_00405618(void)
00405618  90                   NOP
00405619  90                   NOP
0040561a  90                   NOP
0040561b  90                   NOP
0040561c  90                   NOP
0040561d  90                   NOP
0040561e  90                   NOP
0040561f  90                   NOP

; ==== FUNCTION FUN_00405620 entry=00405620 sig=int __cdecl FUN_00405620(int * param_1)
00405620  56                   PUSH ESI
00405621  8b742408             MOV ESI,dword ptr [ESP + 0x8]
00405625  85f6                 TEST ESI,ESI
00405627  750b                 JNZ 0x00405634
00405629  56                   PUSH ESI
0040562a  e8c1000000           CALL 0x004056f0
0040562f  83c404               ADD ESP,0x4
00405632  5e                   POP ESI
00405633  c3                   RET
00405634  56                   PUSH ESI
00405635  e836000000           CALL 0x00405670
0040563a  83c404               ADD ESP,0x4
0040563d  85c0                 TEST EAX,EAX
0040563f  7405                 JZ 0x00405646
00405641  83c8ff               OR EAX,0xffffffff
00405644  5e                   POP ESI
00405645  c3                   RET
00405646  8b460c               MOV EAX,dword ptr [ESI + 0xc]
00405649  f6c440               TEST AH,0x40
0040564c  7412                 JZ 0x00405660
0040564e  8b4610               MOV EAX,dword ptr [ESI + 0x10]
00405651  50                   PUSH EAX
00405652  e8c9010000           CALL 0x00405820
00405657  83c404               ADD ESP,0x4
0040565a  f7d8                 NEG EAX
0040565c  1bc0                 SBB EAX,EAX
0040565e  5e                   POP ESI
0040565f  c3                   RET
00405660  33c0                 XOR EAX,EAX
00405662  5e                   POP ESI
00405663  c3                   RET

; ==== FUNCTION FUN_00405664 entry=00405664 sig=undefined FUN_00405664(void)
00405664  90                   NOP
00405665  90                   NOP
00405666  90                   NOP
00405667  90                   NOP
00405668  90                   NOP
00405669  90                   NOP
0040566a  90                   NOP
0040566b  90                   NOP
0040566c  90                   NOP
0040566d  90                   NOP
0040566e  90                   NOP
0040566f  90                   NOP

; ==== FUNCTION FUN_00405670 entry=00405670 sig=undefined4 __cdecl FUN_00405670(int * param_1)
00405670  53                   PUSH EBX
00405671  56                   PUSH ESI
00405672  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
00405676  33db                 XOR EBX,EBX
00405678  57                   PUSH EDI
00405679  8b460c               MOV EAX,dword ptr [ESI + 0xc]
0040567c  8bc8                 MOV ECX,EAX
0040567e  83e103               AND ECX,0x3
00405681  80f902               CMP CL,0x2
00405684  7546                 JNZ 0x004056cc
00405686  a908010000           TEST EAX,0x108
0040568b  743f                 JZ 0x004056cc
0040568d  8b4608               MOV EAX,dword ptr [ESI + 0x8]
00405690  8b3e                 MOV EDI,dword ptr [ESI]
00405692  2bf8                 SUB EDI,EAX
00405694  85ff                 TEST EDI,EDI
00405696  7e34                 JLE 0x004056cc
00405698  8b5610               MOV EDX,dword ptr [ESI + 0x10]
0040569b  57                   PUSH EDI
0040569c  50                   PUSH EAX
0040569d  52                   PUSH EDX
0040569e  e8bde9ffff           CALL 0x00404060
004056a3  83c40c               ADD ESP,0xc
004056a6  3bc7                 CMP EAX,EDI
004056a8  8b460c               MOV EAX,dword ptr [ESI + 0xc]
004056ab  7517                 JNZ 0x004056c4
004056ad  a880                 TEST AL,0x80
004056af  741b                 JZ 0x004056cc
004056b1  24fd                 AND AL,0xfd
004056b3  895e04               MOV dword ptr [ESI + 0x4],EBX
004056b6  89460c               MOV dword ptr [ESI + 0xc],EAX
004056b9  8b4608               MOV EAX,dword ptr [ESI + 0x8]
004056bc  8906                 MOV dword ptr [ESI],EAX
004056be  8bc3                 MOV EAX,EBX
004056c0  5f                   POP EDI
004056c1  5e                   POP ESI
004056c2  5b                   POP EBX
004056c3  c3                   RET
004056c4  0c20                 OR AL,0x20
004056c6  83cbff               OR EBX,0xffffffff
004056c9  89460c               MOV dword ptr [ESI + 0xc],EAX
004056cc  8b4608               MOV EAX,dword ptr [ESI + 0x8]
004056cf  c7460400000000       MOV dword ptr [ESI + 0x4],0x0
004056d6  8906                 MOV dword ptr [ESI],EAX
004056d8  5f                   POP EDI
004056d9  8bc3                 MOV EAX,EBX
004056db  5e                   POP ESI
004056dc  5b                   POP EBX
004056dd  c3                   RET
; undefined 2 bytes at 004056de

; ==== FUNCTION FUN_004056e0 entry=004056e0 sig=undefined __stdcall FUN_004056e0(void)
004056e0  6a01                 PUSH 0x1

; ==== FUNCTION FUN_004056e2 entry=004056e2 sig=undefined FUN_004056e2(void)
004056e2  e809000000           CALL 0x004056f0
004056e7  83c404               ADD ESP,0x4
004056ea  c3                   RET

; ==== FUNCTION FUN_004056eb entry=004056eb sig=undefined FUN_004056eb(void)
004056eb  90                   NOP
004056ec  90                   NOP
004056ed  90                   NOP
004056ee  90                   NOP
004056ef  90                   NOP

; ==== FUNCTION FUN_004056f0 entry=004056f0 sig=int __stdcall FUN_004056f0(int param_1)
004056f0  a1c09f4100           MOV EAX,[0x00419fc0]

; ==== FUNCTION FUN_004056f5 entry=004056f5 sig=undefined FUN_004056f5(void)
004056f5  53                   PUSH EBX
004056f6  8b5c2408             MOV EBX,dword ptr [ESP + 0x8]
004056fa  55                   PUSH EBP
004056fb  56                   PUSH ESI
004056fc  57                   PUSH EDI
004056fd  33ed                 XOR EBP,EBP
004056ff  33ff                 XOR EDI,EDI
00405701  33f6                 XOR ESI,ESI
00405703  85c0                 TEST EAX,EAX
00405705  7e4d                 JLE 0x00405754
00405707  a1bc8f4100           MOV EAX,[0x00418fbc]
0040570c  8b04b0               MOV EAX,dword ptr [EAX + ESI*0x4]
0040570f  85c0                 TEST EAX,EAX
00405711  7437                 JZ 0x0040574a
00405713  8b480c               MOV ECX,dword ptr [EAX + 0xc]
00405716  f6c183               TEST CL,0x83
00405719  742f                 JZ 0x0040574a
0040571b  83fb01               CMP EBX,0x1
0040571e  7511                 JNZ 0x00405731
00405720  50                   PUSH EAX
00405721  e8fafeffff           CALL 0x00405620
00405726  83c404               ADD ESP,0x4
00405729  83f8ff               CMP EAX,-0x1
0040572c  741c                 JZ 0x0040574a
0040572e  45                   INC EBP
0040572f  eb19                 JMP 0x0040574a
00405731  85db                 TEST EBX,EBX
00405733  7515                 JNZ 0x0040574a
00405735  f6c102               TEST CL,0x2
00405738  7410                 JZ 0x0040574a
0040573a  50                   PUSH EAX
0040573b  e8e0feffff           CALL 0x00405620
00405740  83c404               ADD ESP,0x4
00405743  83f8ff               CMP EAX,-0x1
00405746  7502                 JNZ 0x0040574a
00405748  0bf8                 OR EDI,EAX
0040574a  a1c09f4100           MOV EAX,[0x00419fc0]
0040574f  46                   INC ESI
00405750  3bf0                 CMP ESI,EAX
00405752  7cb3                 JL 0x00405707
00405754  83fb01               CMP EBX,0x1
00405757  8bc5                 MOV EAX,EBP
00405759  7402                 JZ 0x0040575d
0040575b  8bc7                 MOV EAX,EDI
0040575d  5f                   POP EDI
0040575e  5e                   POP ESI
0040575f  5d                   POP EBP
00405760  5b                   POP EBX
00405761  c3                   RET

; ==== FUNCTION FUN_00405762 entry=00405762 sig=undefined FUN_00405762(void)
00405762  90                   NOP
00405763  90                   NOP
00405764  90                   NOP
00405765  90                   NOP
00405766  90                   NOP
00405767  90                   NOP
00405768  90                   NOP
00405769  90                   NOP
0040576a  90                   NOP
0040576b  90                   NOP
0040576c  90                   NOP
0040576d  90                   NOP
0040576e  90                   NOP
0040576f  90                   NOP

; ==== FUNCTION FUN_00405770 entry=00405770 sig=undefined __stdcall FUN_00405770(void)
00405770  6a02                 PUSH 0x2
00405772  e839c6ffff           CALL 0x00401db0
00405777  83c404               ADD ESP,0x4
0040577a  c3                   RET
; undefined 5 bytes at 0040577b

; ==== FUNCTION FUN_00405780 entry=00405780 sig=undefined4 __cdecl FUN_00405780(undefined4 param_1)
00405780  a1b88f4100           MOV EAX,[0x00418fb8]
00405785  85c0                 TEST EAX,EAX
00405787  7414                 JZ 0x0040579d
00405789  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
0040578d  51                   PUSH ECX
0040578e  ffd0                 CALL EAX
00405790  83c404               ADD ESP,0x4
00405793  85c0                 TEST EAX,EAX
00405795  7406                 JZ 0x0040579d
00405797  b801000000           MOV EAX,0x1
0040579c  c3                   RET
0040579d  33c0                 XOR EAX,EAX
0040579f  c3                   RET

; ==== FUNCTION FUN_004057a0 entry=004057a0 sig=undefined4 __cdecl FUN_004057a0(int * param_1)
004057a0  56                   PUSH ESI
004057a1  8b742408             MOV ESI,dword ptr [ESP + 0x8]
004057a5  57                   PUSH EDI
004057a6  83cfff               OR EDI,0xffffffff
004057a9  8b460c               MOV EAX,dword ptr [ESI + 0xc]
004057ac  a840                 TEST AL,0x40
004057ae  740d                 JZ 0x004057bd
004057b0  c7460c00000000       MOV dword ptr [ESI + 0xc],0x0
004057b7  83c8ff               OR EAX,0xffffffff
004057ba  5f                   POP EDI
004057bb  5e                   POP ESI
004057bc  c3                   RET
004057bd  a883                 TEST AL,0x83
004057bf  744a                 JZ 0x0040580b
004057c1  56                   PUSH ESI
004057c2  e8a9feffff           CALL 0x00405670
004057c7  83c404               ADD ESP,0x4
004057ca  8bf8                 MOV EDI,EAX
004057cc  56                   PUSH ESI
004057cd  e88e010000           CALL 0x00405960
004057d2  8b4610               MOV EAX,dword ptr [ESI + 0x10]
004057d5  83c404               ADD ESP,0x4
004057d8  50                   PUSH EAX
004057d9  e8a2000000           CALL 0x00405880
004057de  83c404               ADD ESP,0x4
004057e1  85c0                 TEST EAX,EAX
004057e3  7d0f                 JGE 0x004057f4
004057e5  83cfff               OR EDI,0xffffffff
004057e8  c7460c00000000       MOV dword ptr [ESI + 0xc],0x0
004057ef  8bc7                 MOV EAX,EDI
004057f1  5f                   POP EDI
004057f2  5e                   POP ESI
004057f3  c3                   RET
004057f4  8b461c               MOV EAX,dword ptr [ESI + 0x1c]
004057f7  85c0                 TEST EAX,EAX
004057f9  7410                 JZ 0x0040580b
004057fb  50                   PUSH EAX
004057fc  e85fedffff           CALL 0x00404560
00405801  83c404               ADD ESP,0x4
00405804  c7461c00000000       MOV dword ptr [ESI + 0x1c],0x0
0040580b  8bc7                 MOV EAX,EDI
0040580d  c7460c00000000       MOV dword ptr [ESI + 0xc],0x0
00405814  5f                   POP EDI
00405815  5e                   POP ESI
00405816  c3                   RET
; undefined 9 bytes at 00405817

; ==== FUNCTION FUN_00405820 entry=00405820 sig=undefined4 __cdecl FUN_00405820(uint param_1)
00405820  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00405824  8b0de0a04100         MOV ECX,dword ptr [0x0041a0e0]
0040582a  3bc1                 CMP EAX,ECX
0040582c  733f                 JNC 0x0040586d
0040582e  8bc8                 MOV ECX,EAX
00405830  8bd0                 MOV EDX,EAX
00405832  c1f905               SAR ECX,0x5
00405835  83e21f               AND EDX,0x1f
00405838  8b0c8de09f4100       MOV ECX,dword ptr [ECX*0x4 + 0x419fe0]
0040583f  f644d10401           TEST byte ptr [ECX + EDX*0x8 + 0x4],0x1
00405844  7427                 JZ 0x0040586d
00405846  50                   PUSH EAX
00405847  e814fdffff           CALL 0x00405560
0040584c  83c404               ADD ESP,0x4
0040584f  50                   PUSH EAX
00405850  ff1534604000         CALL dword ptr [0x00406034]
00405856  85c0                 TEST EAX,EAX
00405858  7508                 JNZ 0x00405862
0040585a  ff155c604000         CALL dword ptr [0x0040605c]
00405860  eb02                 JMP 0x00405864
00405862  33c0                 XOR EAX,EAX
00405864  85c0                 TEST EAX,EAX
00405866  7412                 JZ 0x0040587a
00405868  a3f08b4100           MOV [0x00418bf0],EAX
0040586d  c705ec8b410009000000 MOV dword ptr [0x00418bec],0x9
00405877  83c8ff               OR EAX,0xffffffff
0040587a  c3                   RET

; ==== FUNCTION FUN_0040587b entry=0040587b sig=undefined FUN_0040587b(void)
0040587b  90                   NOP
0040587c  90                   NOP
0040587d  90                   NOP
0040587e  90                   NOP
0040587f  90                   NOP

; ==== FUNCTION FUN_00405880 entry=00405880 sig=undefined4 __cdecl FUN_00405880(uint param_1)
00405880  a1e0a04100           MOV EAX,[0x0041a0e0]
00405885  53                   PUSH EBX
00405886  55                   PUSH EBP
00405887  56                   PUSH ESI
00405888  8b742410             MOV ESI,dword ptr [ESP + 0x10]
0040588c  57                   PUSH EDI
0040588d  3bf0                 CMP ESI,EAX
0040588f  0f83a1000000         JNC 0x00405936
00405895  8bc6                 MOV EAX,ESI
00405897  8bfe                 MOV EDI,ESI
00405899  c1f805               SAR EAX,0x5
0040589c  83e71f               AND EDI,0x1f
0040589f  8b0c85e09f4100       MOV ECX,dword ptr [EAX*0x4 + 0x419fe0]
004058a6  8d2c85e09f4100       LEA EBP,[EAX*0x4 + 0x419fe0]
004058ad  c1e703               SHL EDI,0x3
004058b0  f644390401           TEST byte ptr [ECX + EDI*0x1 + 0x4],0x1
004058b5  747f                 JZ 0x00405936
004058b7  56                   PUSH ESI
004058b8  e8a3fcffff           CALL 0x00405560
004058bd  83c404               ADD ESP,0x4
004058c0  83f8ff               CMP EAX,-0x1
004058c3  7442                 JZ 0x00405907
004058c5  83fe01               CMP ESI,0x1
004058c8  7405                 JZ 0x004058cf
004058ca  83fe02               CMP ESI,0x2
004058cd  751a                 JNZ 0x004058e9
004058cf  6a02                 PUSH 0x2
004058d1  e88afcffff           CALL 0x00405560
004058d6  83c404               ADD ESP,0x4
004058d9  8bd8                 MOV EBX,EAX
004058db  6a01                 PUSH 0x1
004058dd  e87efcffff           CALL 0x00405560
004058e2  83c404               ADD ESP,0x4
004058e5  3bc3                 CMP EAX,EBX
004058e7  741e                 JZ 0x00405907
004058e9  56                   PUSH ESI
004058ea  e871fcffff           CALL 0x00405560
004058ef  83c404               ADD ESP,0x4
004058f2  50                   PUSH EAX
004058f3  ff1530604000         CALL dword ptr [0x00406030]
004058f9  85c0                 TEST EAX,EAX
004058fb  750a                 JNZ 0x00405907
004058fd  ff155c604000         CALL dword ptr [0x0040605c]
00405903  8bd8                 MOV EBX,EAX
00405905  eb02                 JMP 0x00405909
00405907  33db                 XOR EBX,EBX
00405909  56                   PUSH ESI
0040590a  e8b1fbffff           CALL 0x004054c0
0040590f  8b5500               MOV EDX,dword ptr [EBP]
00405912  83c404               ADD ESP,0x4
00405915  85db                 TEST EBX,EBX
00405917  c6443a0400           MOV byte ptr [EDX + EDI*0x1 + 0x4],0x0
0040591c  7411                 JZ 0x0040592f
0040591e  53                   PUSH EBX
0040591f  e82cfbffff           CALL 0x00405450
00405924  83c404               ADD ESP,0x4
00405927  83c8ff               OR EAX,0xffffffff
0040592a  5f                   POP EDI
0040592b  5e                   POP ESI
0040592c  5d                   POP EBP
0040592d  5b                   POP EBX
0040592e  c3                   RET
0040592f  33c0                 XOR EAX,EAX
00405931  5f                   POP EDI
00405932  5e                   POP ESI
00405933  5d                   POP EBP
00405934  5b                   POP EBX
00405935  c3                   RET
00405936  5f                   POP EDI
00405937  5e                   POP ESI
00405938  5d                   POP EBP
00405939  c705ec8b410009000000 MOV dword ptr [0x00418bec],0x9
00405943  c705f08b410000000000 MOV dword ptr [0x00418bf0],0x0
0040594d  83c8ff               OR EAX,0xffffffff
00405950  5b                   POP EBX
00405951  c3                   RET
; undefined 14 bytes at 00405952

; ==== FUNCTION FUN_00405960 entry=00405960 sig=undefined __cdecl FUN_00405960(undefined4 * param_1)
00405960  56                   PUSH ESI
00405961  8b742408             MOV ESI,dword ptr [ESP + 0x8]
00405965  8b460c               MOV EAX,dword ptr [ESI + 0xc]
00405968  a883                 TEST AL,0x83
0040596a  7425                 JZ 0x00405991
0040596c  a808                 TEST AL,0x8
0040596e  7421                 JZ 0x00405991
00405970  8b4608               MOV EAX,dword ptr [ESI + 0x8]
00405973  50                   PUSH EAX
00405974  e8e7ebffff           CALL 0x00404560
00405979  8b460c               MOV EAX,dword ptr [ESI + 0xc]
0040597c  83c404               ADD ESP,0x4
0040597f  25f7fbffff           AND EAX,0xfffffbf7
00405984  89460c               MOV dword ptr [ESI + 0xc],EAX
00405987  33c0                 XOR EAX,EAX
00405989  8906                 MOV dword ptr [ESI],EAX
0040598b  894608               MOV dword ptr [ESI + 0x8],EAX
0040598e  894604               MOV dword ptr [ESI + 0x4],EAX
00405991  5e                   POP ESI
00405992  c3                   RET
; undefined 13 bytes at 00405993

; ==== FUNCTION KERNEL32.DLL::RtlUnwind entry=004059a0 sig=void __stdcall RtlUnwind(PVOID TargetFrame, PVOID TargetIp, PEXCEPTION_RECORD ExceptionRecord, PVOID ReturnValue)
004059a0  ff25c0604000         JMP dword ptr [0x004060c0]
; undefined 10 bytes at 004059a6

; ==== FUNCTION FUN_004059b0 entry=004059b0 sig=undefined __cdecl FUN_004059b0(char * param_1, uint param_2)
004059b0  8b442408             MOV EAX,dword ptr [ESP + 0x8]
004059b4  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
004059b8  50                   PUSH EAX
004059b9  51                   PUSH ECX
004059ba  6a00                 PUSH 0x0
004059bc  e80f000000           CALL 0x004059d0
004059c1  83c40c               ADD ESP,0xc
004059c4  c3                   RET
; undefined 11 bytes at 004059c5

; ==== FUNCTION FUN_004059d0 entry=004059d0 sig=char * __cdecl FUN_004059d0(uint param_1, char * param_2, uint param_3)
004059d0  81ec0c010000         SUB ESP,0x10c
004059d6  53                   PUSH EBX
004059d7  8b9c2414010000       MOV EBX,dword ptr [ESP + 0x114]
004059de  56                   PUSH ESI
004059df  57                   PUSH EDI
004059e0  85db                 TEST EBX,EBX
004059e2  745d                 JZ 0x00405a41
004059e4  53                   PUSH EBX
004059e5  e816010000           CALL 0x00405b00
004059ea  83c404               ADD ESP,0x4
004059ed  85c0                 TEST EAX,EAX
004059ef  751e                 JNZ 0x00405a0f
004059f1  c705f08b41000f000000 MOV dword ptr [0x00418bf0],0xf
004059fb  c705ec8b41000d000000 MOV dword ptr [0x00418bec],0xd
00405a05  5f                   POP EDI
00405a06  5e                   POP ESI
00405a07  5b                   POP EBX
00405a08  81c40c010000         ADD ESP,0x10c
00405a0e  c3                   RET
00405a0f  8d442410             LEA EAX,[ESP + 0x10]
00405a13  8d4c2414             LEA ECX,[ESP + 0x14]
00405a17  50                   PUSH EAX
00405a18  51                   PUSH ECX
00405a19  8d542414             LEA EDX,[ESP + 0x14]
00405a1d  80c340               ADD BL,0x40
00405a20  6804010000           PUSH 0x104
00405a25  52                   PUSH EDX
00405a26  885c241c             MOV byte ptr [ESP + 0x1c],BL
00405a2a  c644241d3a           MOV byte ptr [ESP + 0x1d],0x3a
00405a2f  c644241e2e           MOV byte ptr [ESP + 0x1e],0x2e
00405a34  c644241f00           MOV byte ptr [ESP + 0x1f],0x0
00405a39  ff1528604000         CALL dword ptr [0x00406028]
00405a3f  eb10                 JMP 0x00405a51
00405a41  8d442414             LEA EAX,[ESP + 0x14]
00405a45  50                   PUSH EAX
00405a46  6804010000           PUSH 0x104
00405a4b  ff152c604000         CALL dword ptr [0x0040602c]
00405a51  85c0                 TEST EAX,EAX
00405a53  0f848e000000         JZ 0x00405ae7
00405a59  40                   INC EAX
00405a5a  3d04010000           CMP EAX,0x104
00405a5f  0f8782000000         JA 0x00405ae7
00405a65  8b942420010000       MOV EDX,dword ptr [ESP + 0x120]
00405a6c  8b8c2424010000       MOV ECX,dword ptr [ESP + 0x124]
00405a73  85d2                 TEST EDX,EDX
00405a75  7529                 JNZ 0x00405aa0
00405a77  3bc1                 CMP EAX,ECX
00405a79  7f02                 JG 0x00405a7d
00405a7b  8bc1                 MOV EAX,ECX
00405a7d  50                   PUSH EAX
00405a7e  e82debffff           CALL 0x004045b0
00405a83  8bd0                 MOV EDX,EAX
00405a85  83c404               ADD ESP,0x4
00405a88  85d2                 TEST EDX,EDX
00405a8a  752e                 JNZ 0x00405aba
00405a8c  c705ec8b41000c000000 MOV dword ptr [0x00418bec],0xc
00405a96  5f                   POP EDI
00405a97  5e                   POP ESI
00405a98  5b                   POP EBX
00405a99  81c40c010000         ADD ESP,0x10c
00405a9f  c3                   RET
00405aa0  3bc1                 CMP EAX,ECX
00405aa2  7e16                 JLE 0x00405aba
00405aa4  c705ec8b410022000000 MOV dword ptr [0x00418bec],0x22
00405aae  33c0                 XOR EAX,EAX
00405ab0  5f                   POP EDI
00405ab1  5e                   POP ESI
00405ab2  5b                   POP EBX
00405ab3  81c40c010000         ADD ESP,0x10c
00405ab9  c3                   RET
00405aba  8d7c2414             LEA EDI,[ESP + 0x14]
00405abe  83c9ff               OR ECX,0xffffffff
00405ac1  33c0                 XOR EAX,EAX
00405ac3  f2ae                 SCASB.REPNE ES:EDI
00405ac5  f7d1                 NOT ECX
00405ac7  2bf9                 SUB EDI,ECX
00405ac9  8bf7                 MOV ESI,EDI
00405acb  8bd9                 MOV EBX,ECX
00405acd  8bfa                 MOV EDI,EDX
00405acf  8bc7                 MOV EAX,EDI
00405ad1  c1e902               SHR ECX,0x2
00405ad4  f3a5                 MOVSD.REP ES:EDI,ESI
00405ad6  8bcb                 MOV ECX,EBX
00405ad8  83e103               AND ECX,0x3
00405adb  f3a4                 MOVSB.REP ES:EDI,ESI
00405add  5f                   POP EDI
00405ade  5e                   POP ESI
00405adf  5b                   POP EBX
00405ae0  81c40c010000         ADD ESP,0x10c
00405ae6  c3                   RET
00405ae7  5f                   POP EDI
00405ae8  5e                   POP ESI
00405ae9  33c0                 XOR EAX,EAX
00405aeb  5b                   POP EBX
00405aec  81c40c010000         ADD ESP,0x10c
00405af2  c3                   RET
; undefined 13 bytes at 00405af3

; ==== FUNCTION FUN_00405b00 entry=00405b00 sig=undefined4 __cdecl FUN_00405b00(uint param_1)
00405b00  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00405b04  85c0                 TEST EAX,EAX
00405b06  7506                 JNZ 0x00405b0e
00405b08  b801000000           MOV EAX,0x1
00405b0d  c3                   RET
00405b0e  0440                 ADD AL,0x40
00405b10  c64424053a           MOV byte ptr [ESP + 0x5],0x3a
00405b15  88442404             MOV byte ptr [ESP + 0x4],AL
00405b19  8d442404             LEA EAX,[ESP + 0x4]
00405b1d  50                   PUSH EAX
00405b1e  c644240a5c           MOV byte ptr [ESP + 0xa],0x5c
00405b23  c644240b00           MOV byte ptr [ESP + 0xb],0x0
00405b28  ff1524604000         CALL dword ptr [0x00406024]
00405b2e  85c0                 TEST EAX,EAX
00405b30  740b                 JZ 0x00405b3d
00405b32  83f801               CMP EAX,0x1
00405b35  7406                 JZ 0x00405b3d
00405b37  b801000000           MOV EAX,0x1
00405b3c  c3                   RET
00405b3d  33c0                 XOR EAX,EAX
00405b3f  c3                   RET

; ==== FUNCTION FUN_00405b40 entry=00405b40 sig=char * __cdecl FUN_00405b40(uint param_1, char * param_2, uint param_3)
00405b40  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
00405b44  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00405b48  83f90a               CMP ECX,0xa
00405b4b  56                   PUSH ESI
00405b4c  751a                 JNZ 0x00405b68
00405b4e  85c0                 TEST EAX,EAX
00405b50  7d16                 JGE 0x00405b68
00405b52  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
00405b56  6a01                 PUSH 0x1
00405b58  6a0a                 PUSH 0xa
00405b5a  56                   PUSH ESI
00405b5b  50                   PUSH EAX
00405b5c  e81f000000           CALL 0x00405b80
00405b61  83c410               ADD ESP,0x10
00405b64  8bc6                 MOV EAX,ESI
00405b66  5e                   POP ESI
00405b67  c3                   RET
00405b68  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
00405b6c  6a00                 PUSH 0x0
00405b6e  51                   PUSH ECX
00405b6f  56                   PUSH ESI
00405b70  50                   PUSH EAX
00405b71  e80a000000           CALL 0x00405b80
00405b76  83c410               ADD ESP,0x10
00405b79  8bc6                 MOV EAX,ESI
00405b7b  5e                   POP ESI
00405b7c  c3                   RET
; undefined 3 bytes at 00405b7d

; ==== FUNCTION FUN_00405b80 entry=00405b80 sig=undefined __cdecl FUN_00405b80(uint param_1, char * param_2, uint param_3, int param_4)
00405b80  8b442410             MOV EAX,dword ptr [ESP + 0x10]
00405b84  53                   PUSH EBX
00405b85  55                   PUSH EBP
00405b86  56                   PUSH ESI
00405b87  8b742414             MOV ESI,dword ptr [ESP + 0x14]
00405b8b  57                   PUSH EDI
00405b8c  85c0                 TEST EAX,EAX
00405b8e  740c                 JZ 0x00405b9c
00405b90  8b7c2414             MOV EDI,dword ptr [ESP + 0x14]
00405b94  c6062d               MOV byte ptr [ESI],0x2d
00405b97  46                   INC ESI
00405b98  f7df                 NEG EDI
00405b9a  eb04                 JMP 0x00405ba0
00405b9c  8b7c2414             MOV EDI,dword ptr [ESP + 0x14]
00405ba0  8b6c241c             MOV EBP,dword ptr [ESP + 0x1c]
00405ba4  8bde                 MOV EBX,ESI
00405ba6  8bc7                 MOV EAX,EDI
00405ba8  33d2                 XOR EDX,EDX
00405baa  f7f5                 DIV EBP
00405bac  8bc7                 MOV EAX,EDI
00405bae  8bca                 MOV ECX,EDX
00405bb0  33d2                 XOR EDX,EDX
00405bb2  f7f5                 DIV EBP
00405bb4  83f909               CMP ECX,0x9
00405bb7  8bf8                 MOV EDI,EAX
00405bb9  7605                 JBE 0x00405bc0
00405bbb  80c157               ADD CL,0x57
00405bbe  eb03                 JMP 0x00405bc3
00405bc0  80c130               ADD CL,0x30
00405bc3  880e                 MOV byte ptr [ESI],CL
00405bc5  46                   INC ESI
00405bc6  85ff                 TEST EDI,EDI
00405bc8  77dc                 JA 0x00405ba6
00405bca  c60600               MOV byte ptr [ESI],0x0
00405bcd  4e                   DEC ESI
00405bce  8a0b                 MOV CL,byte ptr [EBX]
00405bd0  8a06                 MOV AL,byte ptr [ESI]
00405bd2  880e                 MOV byte ptr [ESI],CL
00405bd4  8803                 MOV byte ptr [EBX],AL
00405bd6  4e                   DEC ESI
00405bd7  43                   INC EBX
00405bd8  3bde                 CMP EBX,ESI
00405bda  72f2                 JC 0x00405bce
00405bdc  5f                   POP EDI
00405bdd  5e                   POP ESI
00405bde  5d                   POP EBP
00405bdf  5b                   POP EBX
00405be0  c3                   RET
; undefined 31 bytes at 00405be1
00406000  addr 0000664c
; undefined 4 bytes at 00406004
00406008  addr 00006804
; undefined 4 bytes at 0040600c
00406010  addr 0000668c
00406014  addr 0000666e
00406018  addr 0000689c
0040601c  addr 00006918
00406020  addr 000068fe
00406024  addr 00006b02
00406028  addr 00006aee
0040602c  addr 00006ad6
00406030  addr 00006ac8
00406034  addr 00006ab4
00406038  addr 00006aa4
0040603c  addr 00006a94
00406040  addr 00006a82
00406044  addr 00006a72
00406048  addr 00006a62
0040604c  addr 00006a52
00406050  addr 00006a46
00406054  addr 00006a3a
00406058  addr 00006a28
0040605c  addr 00006a18
00406060  addr 00006a06
00406064  addr 000069f4
00406068  addr 00006820
0040606c  addr 00006834
00406070  addr 00006846
00406074  addr 00006858
00406078  addr 00006866
0040607c  addr 00006874
00406080  addr 00006888
00406084  addr 0000696c
00406088  addr 000068b8
0040608c  addr 000068ce
00406090  addr 000068e8
00406094  addr 000069e8
00406098  addr 00006982
0040609c  addr 00006930
004060a0  addr 0000694a
004060a4  addr 00006960
004060a8  addr 000069a4
004060ac  addr 00006976
004060b0  addr 00006994
004060b4  addr 000069ce
004060b8  addr 000069b2
004060bc  addr 000069c0
004060c0  addr 000069dc
; undefined 4 bytes at 004060c4
004060c8  addr 000066b2
004060cc  addr 000066c2
004060d0  addr 000066d0
004060d4  addr 000067e8
004060d8  addr 000067d6
004060dc  addr 000067c6
004060e0  addr 000067b4
004060e4  addr 000067a4
004060e8  addr 00006796
004060ec  addr 0000678a
004060f0  addr 00006776
004060f4  addr 00006768
004060f8  addr 00006752
004060fc  addr 00006744
00406100  addr 00006734
00406104  addr 00006720
00406108  addr 0000670c
0040610c  addr 000066f6
00406110  addr 000066e4
; undefined 8 bytes at 00406114
0040611c  addr 00401d5a
00406120  addr 00401d6f
; undefined 96 bytes at 00406124
00406184  undefined2 0028h
00406186  unicode u"null)"
; undefined 2 bytes at 00406192
00406194  undefined1 28h
00406195  ds "null)"
; undefined 1 bytes at 0040619b
0040619c  ds "runtime error "
; undefined 4 bytes at 004061ac
004061b0  ds "TLOSS error\r\n"
004061c0  ds "SING error\r\n"
004061d0  ds "DOMAIN error\r\n"
004061e0  ds "R6028\r\n- unable to initialize heap\r\n"
00406208  ds "R6027\r\n- not enough space for lowio initialization\r\n"
00406240  ds "R6026\r\n- not enough space for stdio initialization\r\n"
00406278  ds "R6025\r\n- pure virtual function call\r\n"
004062a0  ds "R6024\r\n- not enough space for _onexit/atexit table\r\n"
004062d8  ds "R6019\r\n- unable to open console device\r\n"
00406304  ds "R6018\r\n- unexpected heap error\r\n"
00406328  ds "R6017\r\n- unexpected multithread lock error\r\n"
00406358  ds "R6016\r\n- not enough space for thread data\r\n"
00406384  ds "\r\nabnormal program termination\r\n"
004063a8  ds "R6009\r\n- not enough space for environment\r\n"
004063d4  ds "R6008\r\n- not enough space for arguments\r\n"
00406400  ds "R6002\r\n- floating point not loaded\r\n"
00406428  ds "Microsoft Visual C++ Runtime Library"
; undefined 3 bytes at 0040644d
00406450  undefined4 00000A0Ah
00406454  ds "Runtime Error!\n\nProgram: "
; undefined 4 bytes at 00406470
00406474  ds "<program name unknown>"
; undefined 8 bytes at 0040648c
00406494  ds "GetLastActivePopup"
; undefined 1 bytes at 004064a7
004064a8  ds "GetActiveWindow"
004064b8  ds "MessageBoxA"
004064c4  ds "user32.dll"
; undefined 1 bytes at 004064cf
004064d0  ddw 6534h
004064d4  ddw 0h
004064d8  ddw 0h
004064dc  ddw 6664h
004064e0  ddw 6000h
004064e4  ddw 6544h
004064e8  ddw 0h
004064ec  ddw 0h
004064f0  ddw 66A4h
004064f4  ddw 6010h
004064f8  ddw 65FCh
004064fc  ddw 0h
00406500  ddw 0h
00406504  ddw 67F8h
00406508  ddw 60C8h
0040650c  ddw 653Ch
00406510  ddw 0h
00406514  ddw 0h
00406518  ddw 6816h
0040651c  ddw 6008h
; undefined 20 bytes at 00406520
00406534  ddw 664Ch
; undefined 4 bytes at 00406538
0040653c  ddw 6804h
; undefined 4 bytes at 00406540
00406544  ddw 668Ch
00406548  ddw 666Eh
0040654c  ddw 689Ch
00406550  ddw 6918h
00406554  ddw 68FEh
00406558  ddw 6B02h
0040655c  ddw 6AEEh
00406560  ddw 6AD6h
00406564  ddw 6AC8h
00406568  ddw 6AB4h
0040656c  ddw 6AA4h
00406570  ddw 6A94h
00406574  ddw 6A82h
00406578  ddw 6A72h
0040657c  ddw 6A62h
00406580  ddw 6A52h
00406584  ddw 6A46h
00406588  ddw 6A3Ah
0040658c  ddw 6A28h
00406590  ddw 6A18h
00406594  ddw 6A06h
00406598  ddw 69F4h
0040659c  ddw 6820h
004065a0  ddw 6834h
004065a4  ddw 6846h
004065a8  ddw 6858h
004065ac  ddw 6866h
004065b0  ddw 6874h
004065b4  ddw 6888h
004065b8  ddw 696Ch
004065bc  ddw 68B8h
004065c0  ddw 68CEh
004065c4  ddw 68E8h
004065c8  ddw 69E8h
004065cc  ddw 6982h
004065d0  ddw 6930h
004065d4  ddw 694Ah
004065d8  ddw 6960h
004065dc  ddw 69A4h
004065e0  ddw 6976h
004065e4  ddw 6994h
004065e8  ddw 69CEh
004065ec  ddw 69B2h
004065f0  ddw 69C0h
004065f4  ddw 69DCh
; undefined 4 bytes at 004065f8
004065fc  ddw 66B2h
00406600  ddw 66C2h
00406604  ddw 66D0h
00406608  ddw 67E8h
0040660c  ddw 67D6h
00406610  ddw 67C6h
00406614  ddw 67B4h
00406618  ddw 67A4h
0040661c  ddw 6796h
00406620  ddw 678Ah
00406624  ddw 6776h
00406628  ddw 6768h
0040662c  ddw 6752h
00406630  ddw 6744h
00406634  ddw 6734h
00406638  ddw 6720h
0040663c  ddw 670Ch
00406640  ddw 66F6h
00406644  ddw 66E4h
; undefined 4 bytes at 00406648
0040664c  dw 7h
0040664e  ds "DirectDrawEnumerateA"
; undefined 1 bytes at 00406663
00406664  ds "DDRAW.dll"
0040666e  dw 27Fh
00406670  ds "WritePrivateProfileStringA"
; undefined 1 bytes at 0040668b
0040668c  dw 10Ch
0040668e  ds "GetPrivateProfileIntA"
004066a4  ds "KERNEL32.dll"
; undefined 1 bytes at 004066b1
004066b2  dw 1DAh
004066b4  ds "SendMessageA"
; undefined 1 bytes at 004066c1
004066c2  dw F3h
004066c4  ds "GetDlgItem"
; undefined 1 bytes at 004066cf
004066d0  dw 32h
004066d2  ds "CheckRadioButton"
; undefined 1 bytes at 004066e3
004066e4  dw 2Fh
004066e6  ds "CheckDlgButton"
; undefined 1 bytes at 004066f5
004066f6  dw 162h
004066f8  ds "IsDlgButtonChecked"
; undefined 1 bytes at 0040670b
0040670c  dw 90h
0040670e  ds "DispatchMessageA"
; undefined 1 bytes at 0040671f
00406720  dw 245h
00406722  ds "TranslateMessage"
; undefined 1 bytes at 00406733
00406734  dw 1AFh
00406736  ds "PeekMessageA"
; undefined 1 bytes at 00406743
00406744  dw 22Dh
00406746  ds "ShowWindow"
; undefined 1 bytes at 00406751
00406752  dw 4Bh
00406754  ds "CreateDialogParamA"
; undefined 1 bytes at 00406767
00406768  dw 195h
0040676a  ds "MessageBoxA"
00406776  dw 1BFh
00406778  ds "RegisterClassExA"
; undefined 1 bytes at 00406789
0040678a  dw 176h
0040678c  ds "LoadIconA"
00406796  dw 172h
00406798  ds "LoadCursorA"
004067a4  dw 1B1h
004067a6  ds "PostMessageA"
; undefined 1 bytes at 004067b3
004067b4  dw 80h
004067b6  ds "DefWindowProcA"
; undefined 1 bytes at 004067c5
004067c6  dw 8Ah
004067c8  ds "DestroyWindow"
004067d6  dw 1B3h
004067d8  ds "PostQuitMessage"
004067e8  dw 13Dh
004067ea  ds "GetWindowRect"
004067f8  ds "USER32.dll"
; undefined 1 bytes at 00406803
00406804  dw FAh
00406806  ds "GetStockObject"
; undefined 1 bytes at 00406815
00406816  ds "GDI32.dll"
00406820  dw FEh
00406822  ds "GetModuleHandleA"
; undefined 1 bytes at 00406833
00406834  dw 128h
00406836  ds "GetStartupInfoA"
00406846  dw AAh
00406848  ds "GetCommandLineA"
00406858  dw 14Ch
0040685a  ds "GetVersion"
; undefined 1 bytes at 00406865
00406866  dw 6Bh
00406868  ds "ExitProcess"
00406874  dw 246h
00406876  ds "TerminateProcess"
; undefined 1 bytes at 00406887
00406888  dw D3h
0040688a  ds "GetCurrentProcess"
0040689c  dw 250h
0040689e  ds "UnhandledExceptionFilter"
; undefined 1 bytes at 004068b7
004068b8  dw FCh
004068ba  ds "GetModuleFileNameA"
; undefined 1 bytes at 004068cd
004068ce  dw 96h
004068d0  ds "FreeEnvironmentStringsA"
004068e8  dw 1ABh
004068ea  ds "MultiByteToWideChar"
004068fe  dw 97h
00406900  ds "FreeEnvironmentStringsW"
00406918  dw E1h
0040691a  ds "GetEnvironmentStrings"
00406930  dw E3h
00406932  ds "GetEnvironmentStringsW"
; undefined 1 bytes at 00406949
0040694a  dw 26Eh
0040694c  ds "WideCharToMultiByte"
00406960  dw A3h
00406962  ds "GetCPInfo"
0040696c  dw 9Dh
0040696e  ds "GetACP"
; undefined 1 bytes at 00406975
00406976  dw 109h
00406978  ds "GetOEMCP"
; undefined 1 bytes at 00406981
00406982  dw 21Bh
00406984  ds "SetHandleCount"
; undefined 1 bytes at 00406993
00406994  dw 12Ah
00406996  ds "GetStdHandle"
; undefined 1 bytes at 004069a3
004069a4  dw EFh
004069a6  ds "GetFileType"
004069b2  dw 16Ch
004069b4  ds "HeapDestroy"
004069c0  dw 16Ah
004069c2  ds "HeapCreate"
; undefined 1 bytes at 004069cd
004069ce  dw 25Eh
004069d0  ds "VirtualFree"
004069dc  dw 1E5h
004069de  ds "RtlUnwind"
004069e8  dw 27Bh
004069ea  ds "WriteFile"
004069f4  dw 12Bh
004069f6  ds "GetStringTypeA"
; undefined 1 bytes at 00406a05
00406a06  dw 12Eh
00406a08  ds "GetStringTypeW"
; undefined 1 bytes at 00406a17
00406a18  dw F4h
00406a1a  ds "GetLastError"
; undefined 1 bytes at 00406a27
00406a28  dw 219h
00406a2a  ds "SetFilePointer"
; undefined 1 bytes at 00406a39
00406a3a  dw 16Eh
00406a3c  ds "HeapFree"
; undefined 1 bytes at 00406a45
00406a46  dw 168h
00406a48  ds "HeapAlloc"
00406a52  dw 18Dh
00406a54  ds "LCMapStringA"
; undefined 1 bytes at 00406a61
00406a62  dw 18Eh
00406a64  ds "LCMapStringW"
; undefined 1 bytes at 00406a71
00406a72  dw 25Bh
00406a74  ds "VirtualAlloc"
; undefined 1 bytes at 00406a81
00406a82  dw 116h
00406a84  ds "GetProcAddress"
; undefined 1 bytes at 00406a93
00406a94  dw 190h
00406a96  ds "LoadLibraryA"
; undefined 1 bytes at 00406aa3
00406aa4  dw 229h
00406aa6  ds "SetStdHandle"
; undefined 1 bytes at 00406ab3
00406ab4  dw 8Eh
00406ab6  ds "FlushFileBuffers"
; undefined 1 bytes at 00406ac7
00406ac8  dw 18h
00406aca  ds "CloseHandle"
00406ad6  dw D1h
00406ad8  ds "GetCurrentDirectoryA"
; undefined 1 bytes at 00406aed
00406aee  dw F0h
00406af0  ds "GetFullPathNameA"
; undefined 1 bytes at 00406b01
00406b02  dw DFh
00406b04  ds "GetDriveTypeA"
; undefined 286 bytes at 00406b12
00407030  undefined4 00000001h
00407034  ds "Automatisch"
00407040  undefined1 5Ch
00407041  undefined1 00h
; undefined 2 bytes at 00407042
00407044  undefined4 00000001h
00407048  undefined4 00000001h
0040704c  undefined4 00000001h
00407050  undefined4 00000001h
00407054  undefined4 00000001h
00407058  undefined4 00000001h
0040705c  ds "DIRECTX"
00407064  ds "index"
; undefined 2 bytes at 0040706a
0040706c  ds "HELPDESK"
; undefined 3 bytes at 00407075
00407078  ds "movies"
; undefined 1 bytes at 0040707f
00407080  ds "SOUND"
; undefined 6 bytes at 00407086
0040708c  ds "PROGRAM"
00407094  ds "focus"
; undefined 2 bytes at 0040709a
0040709c  ds "raser.ini"
; undefined 2 bytes at 004070a6
004070a8  ds "waitvbl"
; undefined 4 bytes at 004070b0
004070b4  ds "3dsound"
004070bc  ds "texturecopy"
004070c8  ds "OPTIONS"
004070d0  ds "resizetexture"
; undefined 2 bytes at 004070de
004070e0  ds "game.ini"
; undefined 11 bytes at 004070e9
004070f4  ds "%d,%d,%d,%d,%d,%d,%d,%d,%d,%d,%d"
; undefined 11 bytes at 00407115
00407120  ds "WinMain(): RegisterClass() failed"
; undefined 2 bytes at 00407142
00407144  ds "Err! -7 CCWINMAP"
; undefined 3 bytes at 00407155
00407158  ds "3DS2N64"
00407160  addr 00402b60
00407164  undefined4 00000002h
; undefined 8 bytes at 00407168
00407170  addr 0040717a
00407174  addr 0040717a
; undefined 516 bytes at 00407178
0040737c  undefined4 00000001h
; undefined 16 bytes at 00407380
00407390  addr 00406194
00407394  addr 00406184
00407398  undefined4 C0000005h
; undefined 8 bytes at 0040739c
004073a4  undefined4 C000001Dh
; undefined 8 bytes at 004073a8
004073b0  undefined4 C0000096h
; undefined 16 bytes at 004073b4
004073c4  undefined4 00000000h
; undefined 8 bytes at 004073c8
004073d0  undefined4 00000000h
; undefined 60 bytes at 004073d4
00407410  undefined4 00000003h
00407414  undefined4 00000007h
00407418  undefined4 0000000Ah
0040741c  undefined4 0000008Ch
00407420  undefined1 01h
00407421  undefined1 02h
; undefined 6 bytes at 00407422
00407428  undefined4 000003A4h
; undefined 44 bytes at 0040742c
00407458  undefined4 000003A8h
0040745c  undefined4 A3DAA3C1h
00407460  undefined4 00000020h
00407464  undefined4 00000000h
00407468  undefined1 00h
00407469  undefined1 00h
0040746a  undefined1 00h
; undefined 5 bytes at 0040746b
00407470  undefined1 00h
00407471  undefined1 00h
00407472  undefined1 00h
00407473  undefined1 00h
; undefined 168 bytes at 00407474
0040751c  undefined1 00h
; undefined 11 bytes at 0040751d
00407528  undefined4 00000000h
0040752c  undefined4 00000000h
00407530  undefined4 00000000h
; undefined 4 bytes at 00407534
00407538  undefined4 00000002h
; undefined 4 bytes at 0040753c
00407540  undefined4 00000008h
; undefined 4 bytes at 00407544
00407548  undefined4 00000009h
0040754c  addr 004063a8
; undefined 120 bytes at 00407550
004075c8  addr 00418fc0
; undefined 12 bytes at 004075cc
004075d8  undefined4 00000000h
; undefined 28 bytes at 004075dc
004075f8  undefined4 00000001h
; undefined 588 bytes at 004075fc
00407848  addr 00405770
0040784c  addr 00405770
00407850  addr 00405770
00407854  addr 00405770
00407858  addr 00405770
0040785c  addr 00405770
00407860  addr 00407860
00407864  addr 00407860
00407868  addr 00407878
0040786c  addr 00407878
00407870  undefined4 FFFFFFFFh
00407874  undefined4 FFFFFFFFh
00407878  undefined4 000000F0h
0040787c  undefined4 000000F1h
00407880  undefined4 00000000h
00407884  undefined4 00000000h
00407888  undefined4 00000000h
; undefined 8156 bytes at 0040788c
00409868  undefined4 00000000h
; undefined 4 bytes at 0040986c
00409870  undefined4 00000000h
; undefined 12 bytes at 00409874
00409880  addr 00407860
00409884  undefined4 000001E0h
; undefined 8 bytes at 00409888
00409890  undefined4 00000001h
; undefined 4 bytes at 00409894
00409898  undefined4 00000002h
0040989c  undefined4 00000002h
; undefined 760 bytes at 004098a0
00409b98  undefined4 00000000h
00409b9c  undefined4 00000000h
00409ba0  undefined4 00000000h
00409ba4  undefined4 00000000h
; undefined 61168 bytes at 00409ba8
00418a98  undefined4 00000000h
00418a9c  undefined1 00h
00418a9d  undefined1 00h
; undefined 302 bytes at 00418a9e
00418bcc  undefined4 00000000h
; undefined 4 bytes at 00418bd0
00418bd4  undefined4 00000000h
00418bd8  undefined4 00000000h
00418bdc  undefined4 00000000h
00418be0  undefined4 00000000h
; undefined 4 bytes at 00418be4
00418be8  undefined4 00000000h
; undefined 64 bytes at 00418bec
00418c2c  undefined1 00h
; undefined 7 bytes at 00418c2d
00418c34  undefined4 00000000h
00418c38  undefined4 00000000h
; undefined 268 bytes at 00418c3c
00418d48  undefined4 00000000h
; undefined 4 bytes at 00418d4c
00418d50  undefined4 00000000h
00418d54  undefined1 00h
; undefined 259 bytes at 00418d55
00418e58  undefined1 00h
00418e59  undefined1 00h
; undefined 254 bytes at 00418e5a
00418f58  undefined4 00000000h
00418f5c  undefined4 00000000h
; undefined 12 bytes at 00418f60
00418f6c  undefined4 00000000h
00418f70  undefined4 00000000h
; undefined 4 bytes at 00418f74
00418f78  undefined4 00000000h
00418f7c  undefined4 00000000h
; undefined 8 bytes at 00418f80
00418f88  undefined4 00000000h
; undefined 12 bytes at 00418f8c
00418f98  undefined4 00000000h
; undefined 4 bytes at 00418f9c
00418fa0  undefined4 00000000h
00418fa4  undefined4 00000000h
00418fa8  undefined4 00000000h
00418fac  undefined4 00000000h
00418fb0  undefined4 00000000h
00418fb4  undefined4 00000000h
00418fb8  undefined4 00000000h
00418fbc  undefined4 00000000h
; undefined 4096 bytes at 00418fc0
00419fc0  undefined4 00000000h
00419fc4  undefined4 00000000h
; undefined 24 bytes at 00419fc8
00419fe0  undefined4 00000000h
00419fe4  undefined4 00000000h
; undefined 248 bytes at 00419fe8
0041a0e0  undefined4 00000000h
; undefined 4 bytes at 0041a0e4
0041a0e8  undefined4 00000000h
0041a0ec  undefined4 00000000h
0041a0f0  undefined4 00000000h
0041a0f4  undefined4 00000000h
0041b000  IMAGE_RESOURCE_DIRECTORY 
0041b010  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0041b018  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0041b020  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0041b028  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0041b030  IMAGE_RESOURCE_DIRECTORY 
0041b040  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0041b048  IMAGE_RESOURCE_DIRECTORY 
0041b058  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0041b060  IMAGE_RESOURCE_DIRECTORY 
0041b070  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0041b078  IMAGE_RESOURCE_DIRECTORY 
0041b088  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0041b090  IMAGE_RESOURCE_DIRECTORY 
0041b0a0  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0041b0a8  IMAGE_RESOURCE_DIRECTORY 
0041b0b8  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0041b0c0  IMAGE_RESOURCE_DIRECTORY 
0041b0d0  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0041b0d8  IMAGE_RESOURCE_DIRECTORY 
0041b0e8  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0041b0f0  IMAGE_RESOURCE_DATA_ENTRY 
0041b100  IMAGE_RESOURCE_DATA_ENTRY 
0041b110  IMAGE_RESOURCE_DATA_ENTRY 
0041b120  IMAGE_RESOURCE_DATA_ENTRY 
Rsrc_Dialog_65_413:
0041b130  DialogRes <Dialog-Resource>
; undefined 4 bytes at 0041b5ec
Rsrc_Bitmap_6e_413:
0041b5f0  BitmapRes <Bitmap-Image>
Rsrc_Icon_1_413:
00421bc0  IconRes <Icon-Image>
Rsrc_GroupIcon_71_413:
00421ea8  GroupIconRes <GroupIcon-Resource>
; undefined 324 bytes at 00421ebc
ExceptionList:
ffdff000  void * 00000000
StackBase:
ffdff004  void * 00000000
StackLimit:
ffdff008  void * 00000000
SubSystemTib:
ffdff00c  void * 00000000
FiberData:
ffdff010  void * 00000000
ArbitraryUserPointer:
ffdff014  void * 00000000
Self:
ffdff018  void * ffdff000
EnvironmentPointer:
ffdff01c  void * 00000000
ClientId:
ffdff020  CLIENT_ID 
ActiveRpcHandle:
ffdff028  void * 00000000
ThreadLocalStoragePointer:
ffdff02c  void * 00000000
ProcessEnvironmentBlock:
ffdff030  void * 00000000
LastErrorValue:
ffdff034  ddw 0h
CountOfOwnedCriticalSections:
ffdff038  ddw 0h
CsrClientThread:
ffdff03c  void * 00000000
Win32ThreadInfo:
ffdff040  void * 00000000
User32Reserved:
ffdff044  ddw[26] 
UserReserved:
ffdff0ac  ddw[5] 
WOW32Reserved:
ffdff0c0  void * 00000000
CurrentLocale:
ffdff0c4  ddw 0h
FpSoftwareStatusRegister:
ffdff0c8  ddw 0h
SystemReserved1:
ffdff0cc  void *[54] 
ExceptionCode:
ffdff1a4  ddw 0h
ActivationContextStackPointer:
ffdff1a8  void * 00000000
SpareBytes:
ffdff1ac  uchar[36] ""
TxFsContext:
ffdff1d0  ddw 0h
GdiTebBatch:
ffdff1d4  ddw 0h
; undefined 1244 bytes at ffdff1d8
RealClientId:
ffdff6b4  CLIENT_ID 
GdiCachedProcessHandle:
ffdff6bc  void * 00000000
GdiClientPID:
ffdff6c0  ddw 0h
GdiCLientTID:
ffdff6c4  ddw 0h
GdiThreadLocalInfo:
ffdff6c8  void * 00000000
Win32ClientInfo:
ffdff6cc  void *[62] 
glDispatchTable:
ffdff7c4  void *[233] 
glReserved1:
ffdffb68  void *[29] 
glReserved2:
ffdffbdc  void * 00000000
glSectionInfo:
ffdffbe0  void * 00000000
glSection:
ffdffbe4  void * 00000000
glTable:
ffdffbe8  void * 00000000
glCurrentRC:
ffdffbec  void * 00000000
glContext:
ffdffbf0  void * 00000000
LastStatusValue:
ffdffbf4  ddw 0h
; undefined 8 bytes at ffdffbf8
StaticUnicodeBuffer:
ffdffc00  wchar16[261] u""
; undefined 2 bytes at ffdffe0a
DeallocationStack:
ffdffe0c  void * 00000000
TlsSlots:
ffdffe10  void *[64] 
TlsLinks.Flink:
ffdfff10  void * 00000000
TlsLinks.Blink:
ffdfff14  void * 00000000
Vdm:
ffdfff18  void * 00000000
ReservedForNtRpc:
ffdfff1c  void * 00000000
DbgSsReserved:
ffdfff20  void *[2] 
HardErrorMode:
ffdfff28  ddw 0h
Instrumentation:
ffdfff2c  void *[9] 
ActivityId:
ffdfff50  GUID 00000000-0000-0000-0000-000000000000
SubProcessTag:
ffdfff60  void * 00000000
EtwLocalData:
ffdfff64  void * 00000000
EtwTraceData:
ffdfff68  void * 00000000
WinSockData:
ffdfff6c  void * 00000000
GdiBatchCount:
ffdfff70  ddw 0h
IdealProcessorValue:
ffdfff74  ddw 0h
GuaranteedStackBytes:
ffdfff78  ddw 0h
ReservedForPerf:
ffdfff7c  void * 00000000
ReservedForOle:
ffdfff80  void * 00000000
WaitingOnLoaderLock:
ffdfff84  ddw 0h
SavedPriorityState:
ffdfff88  void * 00000000
SoftPatchPtr1:
ffdfff8c  void * 00000000
ThreadPoolData:
ffdfff90  void * 00000000
TlsExpansionSlots:
ffdfff94  void * 00000000
MuiGeneration:
ffdfff98  ddw 0h
IsImpersonating:
ffdfff9c  ddw 0h
NlsCache:
ffdfffa0  void * 00000000
pShimData:
ffdfffa4  void * 00000000
HeapVirtualAffinity:
ffdfffa8  ddw 0h
CurrentTransactionHandle:
ffdfffac  void * 00000000
ActiveFrame:
ffdfffb0  void * 00000000
FlsData:
ffdfffb4  void * 00000000
PreferredLanguages:
ffdfffb8  void * 00000000
UserPrefLanguages:
ffdfffbc  void * 00000000
MergedPrefLanguages:
ffdfffc0  void * 00000000
MuiImpersonation:
ffdfffc4  ddw 0h
CrossTebFlags:
ffdfffc8  ushort 0h
SameTebFlags:
ffdfffca  ushort 0h
TxnScopeEnterCallback:
ffdfffcc  void * 00000000
TxnScopeExitCallback:
ffdfffd0  void * 00000000
TxnScopeContext:
ffdfffd4  void * 00000000
LockCount:
ffdfffd8  ddw 0h
; undefined 4 bytes at ffdfffdc
ResourceRetValue:
ffdfffe0  void * 00000000
; undefined 28 bytes at ffdfffe4
