; Ghidra listing for instlng.exe (x86:LE:32:default). Labels and types are tool-generated unless they came from the binary.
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
00401004  8b0d30804000         MOV ECX,dword ptr [0x00408030]
0040100a  85c0                 TEST EAX,EAX
0040100c  56                   PUSH ESI
0040100d  7462                 JZ 0x00401071
0040100f  8d1449               LEA EDX,[ECX + ECX*0x2]
00401012  6a63                 PUSH 0x63
00401014  8d3491               LEA ESI,[ECX + EDX*0x4]
00401017  8b10                 MOV EDX,dword ptr [EAX]
00401019  c1e605               SHL ESI,0x5
0040101c  8d8e38aa4000         LEA ECX,[ESI + 0x40aa38]
00401022  899638aa4000         MOV dword ptr [ESI + 0x40aa38],EDX
00401028  8b5004               MOV EDX,dword ptr [EAX + 0x4]
0040102b  895104               MOV dword ptr [ECX + 0x4],EDX
0040102e  8b5008               MOV EDX,dword ptr [EAX + 0x8]
00401031  895108               MOV dword ptr [ECX + 0x8],EDX
00401034  8b400c               MOV EAX,dword ptr [EAX + 0xc]
00401037  8d9648aa4000         LEA EDX,[ESI + 0x40aa48]
0040103d  89410c               MOV dword ptr [ECX + 0xc],EAX
00401040  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
00401044  51                   PUSH ECX
00401045  52                   PUSH EDX
00401046  e8c50f0000           CALL 0x00402010
0040104b  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
0040104f  83c40c               ADD ESP,0xc
00401052  8d8e10ab4000         LEA ECX,[ESI + 0x40ab10]
00401058  6a63                 PUSH 0x63
0040105a  50                   PUSH EAX
0040105b  51                   PUSH ECX
0040105c  e8af0f0000           CALL 0x00402010
00401061  8b0d30804000         MOV ECX,dword ptr [0x00408030]
00401067  83c40c               ADD ESP,0xc
0040106a  41                   INC ECX
0040106b  890d30804000         MOV dword ptr [0x00408030],ECX
00401071  83f964               CMP ECX,0x64
00401074  7e0a                 JLE 0x00401080
00401076  c7053080400063000000 MOV dword ptr [0x00408030],0x63
00401080  b801000000           MOV EAX,0x1
00401085  5e                   POP ESI
00401086  c21000               RET 0x10
; undefined 7 bytes at 00401089

; ==== FUNCTION FUN_00401090 entry=00401090 sig=undefined4 __stdcall FUN_00401090(void)
00401090  56                   PUSH ESI
00401091  6a63                 PUSH 0x63
00401093  6834804000           PUSH 0x408034
00401098  6848aa4000           PUSH 0x40aa48
0040109d  e86e0f0000           CALL 0x00402010
004010a2  83c40c               ADD ESP,0xc
004010a5  6a00                 PUSH 0x0
004010a7  6800104000           PUSH 0x401000
004010ac  e84f0f0000           CALL 0x00402000
004010b1  a130804000           MOV EAX,[0x00408030]
004010b6  33f6                 XOR ESI,ESI
004010b8  85c0                 TEST EAX,EAX
004010ba  7e3f                 JLE 0x004010fb
004010bc  57                   PUSH EDI
004010bd  55                   PUSH EBP
004010be  8b2dd0704000         MOV EBP,dword ptr [0x004070d0]
004010c4  53                   PUSH EBX
004010c5  8b1dcc704000         MOV EBX,dword ptr [0x004070cc]
004010cb  bf48aa4000           MOV EDI,0x40aa48
004010d0  a10c9c4100           MOV EAX,[0x00419c0c]
004010d5  57                   PUSH EDI
004010d6  6a00                 PUSH 0x0
004010d8  6843010000           PUSH 0x143
004010dd  680f040000           PUSH 0x40f
004010e2  50                   PUSH EAX
004010e3  ffd5                 CALL EBP
004010e5  50                   PUSH EAX
004010e6  ffd3                 CALL EBX
004010e8  a130804000           MOV EAX,[0x00408030]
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
00401117  68d89a4100           PUSH 0x419ad8
0040111c  e87f4e0000           CALL 0x00405fa0
00401121  bfd89a4100           MOV EDI,0x419ad8
00401126  83c9ff               OR ECX,0xffffffff
00401129  33c0                 XOR EAX,EAX
0040112b  83c408               ADD ESP,0x8
0040112e  f2ae                 SCASB.REPNE ES:EDI
00401130  f7d1                 NOT ECX
00401132  49                   DEC ECX
00401133  80b9d79a41005c       CMP byte ptr [ECX + 0x419ad7],0x5c
0040113a  742d                 JZ 0x00401169
0040113c  bf40804000           MOV EDI,0x408040
00401141  83c9ff               OR ECX,0xffffffff
00401144  33c0                 XOR EAX,EAX
00401146  f2ae                 SCASB.REPNE ES:EDI
00401148  f7d1                 NOT ECX
0040114a  2bf9                 SUB EDI,ECX
0040114c  8bf7                 MOV ESI,EDI
0040114e  8bd1                 MOV EDX,ECX
00401150  bfd89a4100           MOV EDI,0x419ad8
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
0040117c  bfd89a4100           MOV EDI,0x419ad8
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
00401196  c705049c410001000000 MOV dword ptr [0x00419c04],0x1
004011a0  5e                   POP ESI
004011a1  c3                   RET
; undefined 14 bytes at 004011a2

; ==== FUNCTION FUN_004011b0 entry=004011b0 sig=undefined __cdecl FUN_004011b0(LPCSTR param_1, LPCSTR param_2, LPCSTR param_3)
004011b0  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
004011b4  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
004011b8  8b542404             MOV EDX,dword ptr [ESP + 0x4]
004011bc  68d89a4100           PUSH 0x419ad8
004011c1  50                   PUSH EAX
004011c2  51                   PUSH ECX
004011c3  52                   PUSH EDX
004011c4  ff1518704000         CALL dword ptr [0x00407018]
004011ca  c3                   RET
; undefined 5 bytes at 004011cb

; ==== FUNCTION FUN_004011d0 entry=004011d0 sig=undefined __cdecl FUN_004011d0(LPCSTR param_1, LPCSTR param_2, uint param_3)
004011d0  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
004011d4  83ec24               SUB ESP,0x24
004011d7  8d442400             LEA EAX,[ESP]
004011db  6a0a                 PUSH 0xa
004011dd  50                   PUSH EAX
004011de  51                   PUSH ECX
004011df  e84c4f0000           CALL 0x00406130
004011e4  8b442438             MOV EAX,dword ptr [ESP + 0x38]
004011e8  8b4c2434             MOV ECX,dword ptr [ESP + 0x34]
004011ec  83c40c               ADD ESP,0xc
004011ef  8d542400             LEA EDX,[ESP]
004011f3  68d89a4100           PUSH 0x419ad8
004011f8  52                   PUSH EDX
004011f9  50                   PUSH EAX
004011fa  51                   PUSH ECX
004011fb  ff1518704000         CALL dword ptr [0x00407018]
00401201  83c424               ADD ESP,0x24
00401204  c3                   RET
; undefined 11 bytes at 00401205

; ==== FUNCTION FUN_00401210 entry=00401210 sig=undefined __cdecl FUN_00401210(LPCSTR param_1, LPCSTR param_2)
00401210  8b442408             MOV EAX,dword ptr [ESP + 0x8]
00401214  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
00401218  68d89a4100           PUSH 0x419ad8
0040121d  6a00                 PUSH 0x0
0040121f  50                   PUSH EAX
00401220  51                   PUSH ECX
00401221  ff1514704000         CALL dword ptr [0x00407014]
00401227  c3                   RET
; undefined 8 bytes at 00401228

; ==== FUNCTION FUN_00401230 entry=00401230 sig=undefined __stdcall FUN_00401230(void)
00401230  a1189c4100           MOV EAX,[0x00419c18]
00401235  56                   PUSH ESI
00401236  85c0                 TEST EAX,EAX
00401238  740f                 JZ 0x00401249
0040123a  a10c9c4100           MOV EAX,[0x00419c0c]
0040123f  6a01                 PUSH 0x1
00401241  6803040000           PUSH 0x403
00401246  50                   PUSH EAX
00401247  eb0e                 JMP 0x00401257
00401249  8b0d0c9c4100         MOV ECX,dword ptr [0x00419c0c]
0040124f  6a00                 PUSH 0x0
00401251  6803040000           PUSH 0x403
00401256  51                   PUSH ECX
00401257  8b35dc704000         MOV ESI,dword ptr [0x004070dc]
0040125d  ffd6                 CALL ESI
0040125f  a144804000           MOV EAX,[0x00408044]
00401264  85c0                 TEST EAX,EAX
00401266  7410                 JZ 0x00401278
00401268  8b150c9c4100         MOV EDX,dword ptr [0x00419c0c]
0040126e  6a01                 PUSH 0x1
00401270  6801040000           PUSH 0x401
00401275  52                   PUSH EDX
00401276  eb0d                 JMP 0x00401285
00401278  a10c9c4100           MOV EAX,[0x00419c0c]
0040127d  6a00                 PUSH 0x0
0040127f  6801040000           PUSH 0x401
00401284  50                   PUSH EAX
00401285  ffd6                 CALL ESI
00401287  a14c804000           MOV EAX,[0x0040804c]
0040128c  85c0                 TEST EAX,EAX
0040128e  7410                 JZ 0x004012a0
00401290  8b0d0c9c4100         MOV ECX,dword ptr [0x00419c0c]
00401296  6a01                 PUSH 0x1
00401298  6809040000           PUSH 0x409
0040129d  51                   PUSH ECX
0040129e  eb0e                 JMP 0x004012ae
004012a0  8b150c9c4100         MOV EDX,dword ptr [0x00419c0c]
004012a6  6a00                 PUSH 0x0
004012a8  6809040000           PUSH 0x409
004012ad  52                   PUSH EDX
004012ae  ffd6                 CALL ESI
004012b0  a148804000           MOV EAX,[0x00408048]
004012b5  85c0                 TEST EAX,EAX
004012b7  7417                 JZ 0x004012d0
004012b9  a10c9c4100           MOV EAX,[0x00419c0c]
004012be  6800040000           PUSH 0x400
004012c3  6800040000           PUSH 0x400
004012c8  68ff030000           PUSH 0x3ff
004012cd  50                   PUSH EAX
004012ce  eb16                 JMP 0x004012e6
004012d0  8b0d0c9c4100         MOV ECX,dword ptr [0x00419c0c]
004012d6  68ff030000           PUSH 0x3ff
004012db  6800040000           PUSH 0x400
004012e0  68ff030000           PUSH 0x3ff
004012e5  51                   PUSH ECX
004012e6  ff15d4704000         CALL dword ptr [0x004070d4]
004012ec  a150804000           MOV EAX,[0x00408050]
004012f1  85c0                 TEST EAX,EAX
004012f3  7410                 JZ 0x00401305
004012f5  8b150c9c4100         MOV EDX,dword ptr [0x00419c0c]
004012fb  6a00                 PUSH 0x0
004012fd  680a040000           PUSH 0x40a
00401302  52                   PUSH EDX
00401303  eb0d                 JMP 0x00401312
00401305  a10c9c4100           MOV EAX,[0x00419c0c]
0040130a  6a01                 PUSH 0x1
0040130c  680a040000           PUSH 0x40a
00401311  50                   PUSH EAX
00401312  ffd6                 CALL ESI
00401314  a158804000           MOV EAX,[0x00408058]
00401319  85c0                 TEST EAX,EAX
0040131b  7410                 JZ 0x0040132d
0040131d  8b0d0c9c4100         MOV ECX,dword ptr [0x00419c0c]
00401323  6a01                 PUSH 0x1
00401325  680b040000           PUSH 0x40b
0040132a  51                   PUSH ECX
0040132b  eb0e                 JMP 0x0040133b
0040132d  8b150c9c4100         MOV EDX,dword ptr [0x00419c0c]
00401333  6a00                 PUSH 0x0
00401335  680b040000           PUSH 0x40b
0040133a  52                   PUSH EDX
0040133b  ffd6                 CALL ESI
0040133d  a154804000           MOV EAX,[0x00408054]
00401342  85c0                 TEST EAX,EAX
00401344  740f                 JZ 0x00401355
00401346  a10c9c4100           MOV EAX,[0x00419c0c]
0040134b  6a01                 PUSH 0x1
0040134d  680e040000           PUSH 0x40e
00401352  50                   PUSH EAX
00401353  eb0e                 JMP 0x00401363
00401355  8b0d0c9c4100         MOV ECX,dword ptr [0x00419c0c]
0040135b  6a00                 PUSH 0x0
0040135d  680e040000           PUSH 0x40e
00401362  51                   PUSH ECX
00401363  ffd6                 CALL ESI
00401365  a15c804000           MOV EAX,[0x0040805c]
0040136a  85c0                 TEST EAX,EAX
0040136c  7410                 JZ 0x0040137e
0040136e  8b150c9c4100         MOV EDX,dword ptr [0x00419c0c]
00401374  6a01                 PUSH 0x1
00401376  680c040000           PUSH 0x40c
0040137b  52                   PUSH EDX
0040137c  eb0d                 JMP 0x0040138b
0040137e  a10c9c4100           MOV EAX,[0x00419c0c]
00401383  6a00                 PUSH 0x0
00401385  680c040000           PUSH 0x40c
0040138a  50                   PUSH EAX
0040138b  ffd6                 CALL ESI
0040138d  a11c9c4100           MOV EAX,[0x00419c1c]
00401392  85c0                 TEST EAX,EAX
00401394  7410                 JZ 0x004013a6
00401396  8b0d0c9c4100         MOV ECX,dword ptr [0x00419c0c]
0040139c  6a01                 PUSH 0x1
0040139e  680d040000           PUSH 0x40d
004013a3  51                   PUSH ECX
004013a4  eb0e                 JMP 0x004013b4
004013a6  8b150c9c4100         MOV EDX,dword ptr [0x00419c0c]
004013ac  6a00                 PUSH 0x0
004013ae  680d040000           PUSH 0x40d
004013b3  52                   PUSH EDX
004013b4  ffd6                 CALL ESI
004013b6  a164804000           MOV EAX,[0x00408064]
004013bb  85c0                 TEST EAX,EAX
004013bd  740f                 JZ 0x004013ce
004013bf  a10c9c4100           MOV EAX,[0x00419c0c]
004013c4  6a01                 PUSH 0x1
004013c6  6815040000           PUSH 0x415
004013cb  50                   PUSH EAX
004013cc  eb0e                 JMP 0x004013dc
004013ce  8b0d0c9c4100         MOV ECX,dword ptr [0x00419c0c]
004013d4  6a00                 PUSH 0x0
004013d6  6815040000           PUSH 0x415
004013db  51                   PUSH ECX
004013dc  ffd6                 CALL ESI
004013de  a160804000           MOV EAX,[0x00408060]
004013e3  6a00                 PUSH 0x0
004013e5  85c0                 TEST EAX,EAX
004013e7  741d                 JZ 0x00401406
004013e9  8b150c9c4100         MOV EDX,dword ptr [0x00419c0c]
004013ef  6816040000           PUSH 0x416
004013f4  52                   PUSH EDX
004013f5  ffd6                 CALL ESI
004013f7  a10c9c4100           MOV EAX,[0x00419c0c]
004013fc  6a01                 PUSH 0x1
004013fe  6817040000           PUSH 0x417
00401403  50                   PUSH EAX
00401404  eb1c                 JMP 0x00401422
00401406  8b0d0c9c4100         MOV ECX,dword ptr [0x00419c0c]
0040140c  6817040000           PUSH 0x417
00401411  51                   PUSH ECX
00401412  ffd6                 CALL ESI
00401414  8b150c9c4100         MOV EDX,dword ptr [0x00419c0c]
0040141a  6a01                 PUSH 0x1
0040141c  6816040000           PUSH 0x416
00401421  52                   PUSH EDX
00401422  ffd6                 CALL ESI
00401424  a1209c4100           MOV EAX,[0x00419c20]
00401429  8b0d0c9c4100         MOV ECX,dword ptr [0x00419c0c]
0040142f  6a00                 PUSH 0x0
00401431  50                   PUSH EAX
00401432  684e010000           PUSH 0x14e
00401437  680f040000           PUSH 0x40f
0040143c  51                   PUSH ECX
0040143d  ff15d0704000         CALL dword ptr [0x004070d0]
00401443  50                   PUSH EAX
00401444  ff15cc704000         CALL dword ptr [0x004070cc]
0040144a  5e                   POP ESI
0040144b  c3                   RET
; undefined 4 bytes at 0040144c

; ==== FUNCTION FUN_00401450 entry=00401450 sig=undefined __stdcall FUN_00401450(void)
00401450  680c814000           PUSH 0x40810c
00401455  e8b6fcffff           CALL 0x00401110
0040145a  83c404               ADD ESP,0x4
0040145d  68fc804000           PUSH 0x4080fc
00401462  68f4804000           PUSH 0x4080f4
00401467  e8a4fdffff           CALL 0x00401210
0040146c  83c408               ADD ESP,0x8
0040146f  a3189c4100           MOV [0x00419c18],EAX
00401474  68e8804000           PUSH 0x4080e8
00401479  68f4804000           PUSH 0x4080f4
0040147e  e88dfdffff           CALL 0x00401210
00401483  83c408               ADD ESP,0x8
00401486  a344804000           MOV [0x00408044],EAX
0040148b  68e0804000           PUSH 0x4080e0
00401490  68f4804000           PUSH 0x4080f4
00401495  e876fdffff           CALL 0x00401210
0040149a  83c408               ADD ESP,0x8
0040149d  a34c804000           MOV [0x0040804c],EAX
004014a2  68dc804000           PUSH 0x4080dc
004014a7  68f4804000           PUSH 0x4080f4
004014ac  e85ffdffff           CALL 0x00401210
004014b1  83c408               ADD ESP,0x8
004014b4  a35c804000           MOV [0x0040805c],EAX
004014b9  68d4804000           PUSH 0x4080d4
004014be  68f4804000           PUSH 0x4080f4
004014c3  e848fdffff           CALL 0x00401210
004014c8  83c408               ADD ESP,0x8
004014cb  a31c9c4100           MOV [0x00419c1c],EAX
004014d0  68cc804000           PUSH 0x4080cc
004014d5  68c0804000           PUSH 0x4080c0
004014da  e831fdffff           CALL 0x00401210
004014df  83c408               ADD ESP,0x8
004014e2  a360804000           MOV [0x00408060],EAX
004014e7  68b0804000           PUSH 0x4080b0
004014ec  68c0804000           PUSH 0x4080c0
004014f1  e81afdffff           CALL 0x00401210
004014f6  83c408               ADD ESP,0x8
004014f9  a364804000           MOV [0x00408064],EAX
004014fe  68a4804000           PUSH 0x4080a4
00401503  e808fcffff           CALL 0x00401110
00401508  83c404               ADD ESP,0x4
0040150b  689c804000           PUSH 0x40809c
00401510  6894804000           PUSH 0x408094
00401515  e8f6fcffff           CALL 0x00401210
0040151a  83c408               ADD ESP,0x8
0040151d  a348804000           MOV [0x00408048],EAX
00401522  6890804000           PUSH 0x408090
00401527  6888804000           PUSH 0x408088
0040152c  e8dffcffff           CALL 0x00401210
00401531  83c408               ADD ESP,0x8
00401534  a350804000           MOV [0x00408050],EAX
00401539  6880804000           PUSH 0x408080
0040153e  6878804000           PUSH 0x408078
00401543  e8c8fcffff           CALL 0x00401210
00401548  83c408               ADD ESP,0x8
0040154b  a358804000           MOV [0x00408058],EAX
00401550  6890804000           PUSH 0x408090
00401555  6878804000           PUSH 0x408078
0040155a  e8b1fcffff           CALL 0x00401210
0040155f  83c408               ADD ESP,0x8
00401562  a354804000           MOV [0x00408054],EAX
00401567  6870804000           PUSH 0x408070
0040156c  6868804000           PUSH 0x408068
00401571  e89afcffff           CALL 0x00401210
00401576  83c408               ADD ESP,0x8
00401579  a3209c4100           MOV [0x00419c20],EAX
0040157e  e9adfcffff           JMP 0x00401230
; undefined 13 bytes at 00401583

; ==== FUNCTION FUN_00401590 entry=00401590 sig=undefined __stdcall FUN_00401590(void)
00401590  a10c9c4100           MOV EAX,[0x00419c0c]
00401595  81ec00020000         SUB ESP,0x200
0040159b  56                   PUSH ESI
0040159c  8b3510714000         MOV ESI,dword ptr [0x00407110]
004015a2  6803040000           PUSH 0x403
004015a7  50                   PUSH EAX
004015a8  ffd6                 CALL ESI
004015aa  8b0d0c9c4100         MOV ECX,dword ptr [0x00419c0c]
004015b0  48                   DEC EAX
004015b1  f7d8                 NEG EAX
004015b3  1bc0                 SBB EAX,EAX
004015b5  6801040000           PUSH 0x401
004015ba  40                   INC EAX
004015bb  51                   PUSH ECX
004015bc  a3189c4100           MOV [0x00419c18],EAX
004015c1  ffd6                 CALL ESI
004015c3  8b150c9c4100         MOV EDX,dword ptr [0x00419c0c]
004015c9  48                   DEC EAX
004015ca  f7d8                 NEG EAX
004015cc  1bc0                 SBB EAX,EAX
004015ce  6800040000           PUSH 0x400
004015d3  40                   INC EAX
004015d4  52                   PUSH EDX
004015d5  a344804000           MOV [0x00408044],EAX
004015da  ffd6                 CALL ESI
004015dc  48                   DEC EAX
004015dd  6809040000           PUSH 0x409
004015e2  f7d8                 NEG EAX
004015e4  1bc0                 SBB EAX,EAX
004015e6  40                   INC EAX
004015e7  a348804000           MOV [0x00408048],EAX
004015ec  a10c9c4100           MOV EAX,[0x00419c0c]
004015f1  50                   PUSH EAX
004015f2  ffd6                 CALL ESI
004015f4  8b0d0c9c4100         MOV ECX,dword ptr [0x00419c0c]
004015fa  48                   DEC EAX
004015fb  f7d8                 NEG EAX
004015fd  1bc0                 SBB EAX,EAX
004015ff  680a040000           PUSH 0x40a
00401604  40                   INC EAX
00401605  51                   PUSH ECX
00401606  a34c804000           MOV [0x0040804c],EAX
0040160b  ffd6                 CALL ESI
0040160d  8b150c9c4100         MOV EDX,dword ptr [0x00419c0c]
00401613  48                   DEC EAX
00401614  f7d8                 NEG EAX
00401616  1bc0                 SBB EAX,EAX
00401618  680b040000           PUSH 0x40b
0040161d  f7d8                 NEG EAX
0040161f  52                   PUSH EDX
00401620  a350804000           MOV [0x00408050],EAX
00401625  ffd6                 CALL ESI
00401627  48                   DEC EAX
00401628  680e040000           PUSH 0x40e
0040162d  f7d8                 NEG EAX
0040162f  1bc0                 SBB EAX,EAX
00401631  40                   INC EAX
00401632  a358804000           MOV [0x00408058],EAX
00401637  a10c9c4100           MOV EAX,[0x00419c0c]
0040163c  50                   PUSH EAX
0040163d  ffd6                 CALL ESI
0040163f  8b0d0c9c4100         MOV ECX,dword ptr [0x00419c0c]
00401645  48                   DEC EAX
00401646  f7d8                 NEG EAX
00401648  1bc0                 SBB EAX,EAX
0040164a  680c040000           PUSH 0x40c
0040164f  40                   INC EAX
00401650  51                   PUSH ECX
00401651  a354804000           MOV [0x00408054],EAX
00401656  ffd6                 CALL ESI
00401658  8b150c9c4100         MOV EDX,dword ptr [0x00419c0c]
0040165e  48                   DEC EAX
0040165f  f7d8                 NEG EAX
00401661  1bc0                 SBB EAX,EAX
00401663  680d040000           PUSH 0x40d
00401668  40                   INC EAX
00401669  52                   PUSH EDX
0040166a  a35c804000           MOV [0x0040805c],EAX
0040166f  ffd6                 CALL ESI
00401671  48                   DEC EAX
00401672  f7d8                 NEG EAX
00401674  1bc0                 SBB EAX,EAX
00401676  6815040000           PUSH 0x415
0040167b  40                   INC EAX
0040167c  a31c9c4100           MOV [0x00419c1c],EAX
00401681  a10c9c4100           MOV EAX,[0x00419c0c]
00401686  50                   PUSH EAX
00401687  ffd6                 CALL ESI
00401689  8b0d0c9c4100         MOV ECX,dword ptr [0x00419c0c]
0040168f  48                   DEC EAX
00401690  f7d8                 NEG EAX
00401692  1bc0                 SBB EAX,EAX
00401694  6816040000           PUSH 0x416
00401699  40                   INC EAX
0040169a  51                   PUSH ECX
0040169b  a364804000           MOV [0x00408064],EAX
004016a0  ffd6                 CALL ESI
004016a2  8b150c9c4100         MOV EDX,dword ptr [0x00419c0c]
004016a8  48                   DEC EAX
004016a9  f7d8                 NEG EAX
004016ab  6a00                 PUSH 0x0
004016ad  6a00                 PUSH 0x0
004016af  1bc0                 SBB EAX,EAX
004016b1  6847010000           PUSH 0x147
004016b6  f7d8                 NEG EAX
004016b8  680f040000           PUSH 0x40f
004016bd  52                   PUSH EDX
004016be  a360804000           MOV [0x00408060],EAX
004016c3  ff15d0704000         CALL dword ptr [0x004070d0]
004016c9  50                   PUSH EAX
004016ca  ff15cc704000         CALL dword ptr [0x004070cc]
004016d0  680c814000           PUSH 0x40810c
004016d5  a3209c4100           MOV [0x00419c20],EAX
004016da  e831faffff           CALL 0x00401110
004016df  a1189c4100           MOV EAX,[0x00419c18]
004016e4  83c404               ADD ESP,0x4
004016e7  50                   PUSH EAX
004016e8  68fc804000           PUSH 0x4080fc
004016ed  68f4804000           PUSH 0x4080f4
004016f2  e8d9faffff           CALL 0x004011d0
004016f7  8b0d44804000         MOV ECX,dword ptr [0x00408044]
004016fd  83c40c               ADD ESP,0xc
00401700  51                   PUSH ECX
00401701  68e8804000           PUSH 0x4080e8
00401706  68f4804000           PUSH 0x4080f4
0040170b  e8c0faffff           CALL 0x004011d0
00401710  8b154c804000         MOV EDX,dword ptr [0x0040804c]
00401716  83c40c               ADD ESP,0xc
00401719  52                   PUSH EDX
0040171a  68e0804000           PUSH 0x4080e0
0040171f  68f4804000           PUSH 0x4080f4
00401724  e8a7faffff           CALL 0x004011d0
00401729  a15c804000           MOV EAX,[0x0040805c]
0040172e  83c40c               ADD ESP,0xc
00401731  50                   PUSH EAX
00401732  68dc804000           PUSH 0x4080dc
00401737  68f4804000           PUSH 0x4080f4
0040173c  e88ffaffff           CALL 0x004011d0
00401741  8b0d1c9c4100         MOV ECX,dword ptr [0x00419c1c]
00401747  83c40c               ADD ESP,0xc
0040174a  51                   PUSH ECX
0040174b  68d4804000           PUSH 0x4080d4
00401750  68f4804000           PUSH 0x4080f4
00401755  e876faffff           CALL 0x004011d0
0040175a  8b1560804000         MOV EDX,dword ptr [0x00408060]
00401760  83c40c               ADD ESP,0xc
00401763  52                   PUSH EDX
00401764  68cc804000           PUSH 0x4080cc
00401769  68c0804000           PUSH 0x4080c0
0040176e  e85dfaffff           CALL 0x004011d0
00401773  a164804000           MOV EAX,[0x00408064]
00401778  83c40c               ADD ESP,0xc
0040177b  50                   PUSH EAX
0040177c  68b0804000           PUSH 0x4080b0
00401781  68c0804000           PUSH 0x4080c0
00401786  e845faffff           CALL 0x004011d0
0040178b  83c40c               ADD ESP,0xc
0040178e  68a4804000           PUSH 0x4080a4
00401793  e878f9ffff           CALL 0x00401110
00401798  8b0d48804000         MOV ECX,dword ptr [0x00408048]
0040179e  83c404               ADD ESP,0x4
004017a1  51                   PUSH ECX
004017a2  689c804000           PUSH 0x40809c
004017a7  6894804000           PUSH 0x408094
004017ac  e81ffaffff           CALL 0x004011d0
004017b1  8b1550804000         MOV EDX,dword ptr [0x00408050]
004017b7  83c40c               ADD ESP,0xc
004017ba  52                   PUSH EDX
004017bb  6890804000           PUSH 0x408090
004017c0  6888804000           PUSH 0x408088
004017c5  e806faffff           CALL 0x004011d0
004017ca  a154804000           MOV EAX,[0x00408054]
004017cf  83c40c               ADD ESP,0xc
004017d2  50                   PUSH EAX
004017d3  6890804000           PUSH 0x408090
004017d8  6878804000           PUSH 0x408078
004017dd  e8eef9ffff           CALL 0x004011d0
004017e2  8b0d58804000         MOV ECX,dword ptr [0x00408058]
004017e8  83c40c               ADD ESP,0xc
004017eb  51                   PUSH ECX
004017ec  6880804000           PUSH 0x408080
004017f1  6878804000           PUSH 0x408078
004017f6  e8d5f9ffff           CALL 0x004011d0
004017fb  8b15209c4100         MOV EDX,dword ptr [0x00419c20]
00401801  83c40c               ADD ESP,0xc
00401804  52                   PUSH EDX
00401805  6870804000           PUSH 0x408070
0040180a  6868804000           PUSH 0x408068
0040180f  e8bcf9ffff           CALL 0x004011d0
00401814  a1209c4100           MOV EAX,[0x00419c20]
00401819  83c40c               ADD ESP,0xc
0040181c  8d0c40               LEA ECX,[EAX + EAX*0x2]
0040181f  8d1488               LEA EDX,[EAX + ECX*0x4]
00401822  c1e205               SHL EDX,0x5
00401825  81c248aa4000         ADD EDX,0x40aa48
0040182b  52                   PUSH EDX
0040182c  6844814000           PUSH 0x408144
00401831  6868804000           PUSH 0x408068
00401836  e875f9ffff           CALL 0x004011b0
0040183b  a1209c4100           MOV EAX,[0x00419c20]
00401840  33d2                 XOR EDX,EDX
00401842  83c40c               ADD ESP,0xc
00401845  8d0c40               LEA ECX,[EAX + EAX*0x2]
00401848  8d0488               LEA EAX,[EAX + ECX*0x4]
0040184b  33c9                 XOR ECX,ECX
0040184d  c1e005               SHL EAX,0x5
00401850  8a9047aa4000         MOV DL,byte ptr [EAX + 0x40aa47]
00401856  8a8846aa4000         MOV CL,byte ptr [EAX + 0x40aa46]
0040185c  52                   PUSH EDX
0040185d  33d2                 XOR EDX,EDX
0040185f  8a9045aa4000         MOV DL,byte ptr [EAX + 0x40aa45]
00401865  51                   PUSH ECX
00401866  33c9                 XOR ECX,ECX
00401868  52                   PUSH EDX
00401869  8a8844aa4000         MOV CL,byte ptr [EAX + 0x40aa44]
0040186f  33d2                 XOR EDX,EDX
00401871  8a9043aa4000         MOV DL,byte ptr [EAX + 0x40aa43]
00401877  51                   PUSH ECX
00401878  33c9                 XOR ECX,ECX
0040187a  52                   PUSH EDX
0040187b  8a8842aa4000         MOV CL,byte ptr [EAX + 0x40aa42]
00401881  33d2                 XOR EDX,EDX
00401883  8a9041aa4000         MOV DL,byte ptr [EAX + 0x40aa41]
00401889  51                   PUSH ECX
0040188a  33c9                 XOR ECX,ECX
0040188c  52                   PUSH EDX
0040188d  8a8840aa4000         MOV CL,byte ptr [EAX + 0x40aa40]
00401893  33d2                 XOR EDX,EDX
00401895  668b903eaa4000       MOV DX,word ptr [EAX + 0x40aa3e]
0040189c  51                   PUSH ECX
0040189d  33c9                 XOR ECX,ECX
0040189f  52                   PUSH EDX
004018a0  668b883caa4000       MOV CX,word ptr [EAX + 0x40aa3c]
004018a7  8b9038aa4000         MOV EDX,dword ptr [EAX + 0x40aa38]
004018ad  51                   PUSH ECX
004018ae  52                   PUSH EDX
004018af  8d442430             LEA EAX,[ESP + 0x30]
004018b3  6820814000           PUSH 0x408120
004018b8  50                   PUSH EAX
004018b9  e8d2080000           CALL 0x00402190
004018be  83c434               ADD ESP,0x34
004018c1  8d4c2404             LEA ECX,[ESP + 0x4]
004018c5  51                   PUSH ECX
004018c6  6818814000           PUSH 0x408118
004018cb  6868804000           PUSH 0x408068
004018d0  e8dbf8ffff           CALL 0x004011b0
004018d5  83c40c               ADD ESP,0xc
004018d8  5e                   POP ESI
004018d9  81c400020000         ADD ESP,0x200
004018df  c3                   RET

; ==== FUNCTION FUN_004018e0 entry=004018e0 sig=bool __stdcall FUN_004018e0(void)
004018e0  a10c9c4100           MOV EAX,[0x00419c0c]
004018e5  6a65                 PUSH 0x65
004018e7  50                   PUSH EAX
004018e8  684c814000           PUSH 0x40814c
004018ed  6800000050           PUSH 0x50000000
004018f2  ff1500704000         CALL dword ptr [0x00407000]
004018f8  33c9                 XOR ECX,ECX
004018fa  a3109c4100           MOV [0x00419c10],EAX
004018ff  85c0                 TEST EAX,EAX
00401901  0f95c1               SETNZ CL
00401904  8bc1                 MOV EAX,ECX
00401906  c3                   RET
; undefined 9 bytes at 00401907

; ==== FUNCTION FUN_00401910 entry=00401910 sig=undefined __stdcall FUN_00401910(void)
00401910  e8cbffffff           CALL 0x004018e0
00401915  e876f7ffff           CALL 0x00401090
0040191a  e831fbffff           CALL 0x00401450
0040191f  e90cf9ffff           JMP 0x00401230
; undefined 12 bytes at 00401924

; ==== FUNCTION FUN_00401930 entry=00401930 sig=undefined __stdcall FUN_00401930(void)
00401930  c3                   RET
; undefined 15 bytes at 00401931

; ==== FUNCTION FUN_00401940 entry=00401940 sig=undefined4 __stdcall FUN_00401940(HINSTANCE param_1, int param_2, undefined4 param_3, int param_4)
00401940  8b442408             MOV EAX,dword ptr [ESP + 0x8]
00401944  83ec4c               SUB ESP,0x4c
00401947  85c0                 TEST EAX,EAX
00401949  53                   PUSH EBX
0040194a  56                   PUSH ESI
0040194b  8b742458             MOV ESI,dword ptr [ESP + 0x58]
0040194f  57                   PUSH EDI
00401950  8935149c4100         MOV dword ptr [0x00419c14],ESI
00401956  0f8599000000         JNZ 0x004019f5
0040195c  68007f0000           PUSH 0x7f00
00401961  6a00                 PUSH 0x0
00401963  c744243030000000     MOV dword ptr [ESP + 0x30],0x30
0040196b  c744245890814000     MOV dword ptr [ESP + 0x58],0x408190
00401973  c744243403000000     MOV dword ptr [ESP + 0x34],0x3
0040197b  89742444             MOV dword ptr [ESP + 0x44],ESI
0040197f  c7442438801a4000     MOV dword ptr [ESP + 0x38],0x401a80
00401987  ff15ec704000         CALL dword ptr [0x004070ec]
0040198d  6a71                 PUSH 0x71
0040198f  56                   PUSH ESI
00401990  8944244c             MOV dword ptr [ESP + 0x4c],EAX
00401994  ff15fc704000         CALL dword ptr [0x004070fc]
0040199a  c744244c00000000     MOV dword ptr [ESP + 0x4c],0x0
004019a2  c744244805000000     MOV dword ptr [ESP + 0x48],0x5
004019aa  89442440             MOV dword ptr [ESP + 0x40],EAX
004019ae  8d442428             LEA EAX,[ESP + 0x28]
004019b2  50                   PUSH EAX
004019b3  c744243800000000     MOV dword ptr [ESP + 0x38],0x0
004019bb  c744243c1e000000     MOV dword ptr [ESP + 0x3c],0x1e
004019c3  c744245800000000     MOV dword ptr [ESP + 0x58],0x0
004019cb  ff1500714000         CALL dword ptr [0x00407100]
004019d1  6685c0               TEST AX,AX
004019d4  751f                 JNZ 0x004019f5
004019d6  6a30                 PUSH 0x30
004019d8  687c814000           PUSH 0x40817c
004019dd  6858814000           PUSH 0x408158
004019e2  6a00                 PUSH 0x0
004019e4  ff15f8704000         CALL dword ptr [0x004070f8]
004019ea  33c0                 XOR EAX,EAX
004019ec  5f                   POP EDI
004019ed  5e                   POP ESI
004019ee  5b                   POP EBX
004019ef  83c44c               ADD ESP,0x4c
004019f2  c21000               RET 0x10
004019f5  ff1504704000         CALL dword ptr [0x00407004]
004019fb  6a00                 PUSH 0x0
004019fd  6a00                 PUSH 0x0
004019ff  6a00                 PUSH 0x0
00401a01  6a65                 PUSH 0x65
00401a03  56                   PUSH ESI
00401a04  ff1508714000         CALL dword ptr [0x00407108]
00401a0a  a30c9c4100           MOV [0x00419c0c],EAX
00401a0f  e8fcfeffff           CALL 0x00401910
00401a14  8b4c2468             MOV ECX,dword ptr [ESP + 0x68]
00401a18  8b150c9c4100         MOV EDX,dword ptr [0x00419c0c]
00401a1e  51                   PUSH ECX
00401a1f  52                   PUSH EDX
00401a20  ff150c714000         CALL dword ptr [0x0040710c]
00401a26  8b3504714000         MOV ESI,dword ptr [0x00407104]
00401a2c  8b3d14714000         MOV EDI,dword ptr [0x00407114]
00401a32  8b1d18714000         MOV EBX,dword ptr [0x00407118]
00401a38  6a01                 PUSH 0x1
00401a3a  6a00                 PUSH 0x0
00401a3c  6a00                 PUSH 0x0
00401a3e  8d442418             LEA EAX,[ESP + 0x18]
00401a42  6a00                 PUSH 0x0
00401a44  50                   PUSH EAX
00401a45  ffd6                 CALL ESI
00401a47  85c0                 TEST EAX,EAX
00401a49  74ed                 JZ 0x00401a38
00401a4b  837c241012           CMP dword ptr [ESP + 0x10],0x12
00401a50  7410                 JZ 0x00401a62
00401a52  8d4c240c             LEA ECX,[ESP + 0xc]
00401a56  51                   PUSH ECX
00401a57  ffd7                 CALL EDI
00401a59  8d54240c             LEA EDX,[ESP + 0xc]
00401a5d  52                   PUSH EDX
00401a5e  ffd3                 CALL EBX
00401a60  ebd6                 JMP 0x00401a38
00401a62  e8c9feffff           CALL 0x00401930
00401a67  8b442414             MOV EAX,dword ptr [ESP + 0x14]
00401a6b  5f                   POP EDI
00401a6c  5e                   POP ESI
00401a6d  5b                   POP EBX
00401a6e  83c44c               ADD ESP,0x4c
00401a71  c21000               RET 0x10
; undefined 12 bytes at 00401a74

; ==== FUNCTION FUN_00401a80 entry=00401a80 sig=LRESULT __stdcall FUN_00401a80(HWND param_1, uint param_2, uint param_3, LPARAM param_4)
00401a80  8b442408             MOV EAX,dword ptr [ESP + 0x8]
00401a84  81ec90000000         SUB ESP,0x90
00401a8a  83f810               CMP EAX,0x10
00401a8d  775e                 JA 0x00401aed
00401a8f  7443                 JZ 0x00401ad4
00401a91  8d48ff               LEA ECX,[EAX + -0x1]
00401a94  83f904               CMP ECX,0x4
00401a97  7766                 JA 0x00401aff
switchD_00401a99::switchD:
00401a99  ff248d741f4000       JMP dword ptr [ECX*0x4 + 0x401f74]
switchD_00401a99::caseD_3:
00401aa0  8b8c2494000000       MOV ECX,dword ptr [ESP + 0x94]
00401aa7  8d842480000000       LEA EAX,[ESP + 0x80]
00401aae  50                   PUSH EAX
00401aaf  51                   PUSH ECX
00401ab0  ff15d8704000         CALL dword ptr [0x004070d8]
00401ab6  33c0                 XOR EAX,EAX
00401ab8  81c490000000         ADD ESP,0x90
00401abe  c21000               RET 0x10
switchD_00401a99::caseD_2:
00401ac1  6a00                 PUSH 0x0
00401ac3  ff15e4704000         CALL dword ptr [0x004070e4]
00401ac9  33c0                 XOR EAX,EAX
00401acb  81c490000000         ADD ESP,0x90
00401ad1  c21000               RET 0x10
00401ad4  8b942494000000       MOV EDX,dword ptr [ESP + 0x94]
00401adb  52                   PUSH EDX
00401adc  ff15e8704000         CALL dword ptr [0x004070e8]
00401ae2  33c0                 XOR EAX,EAX
00401ae4  81c490000000         ADD ESP,0x90
00401aea  c21000               RET 0x10
00401aed  3d11010000           CMP EAX,0x111
00401af2  7433                 JZ 0x00401b27
00401af4  3d01020000           CMP EAX,0x201
00401af9  0f8467040000         JZ 0x00401f66
switchD_00401a99::caseD_4:
00401aff  8b8c24a0000000       MOV ECX,dword ptr [ESP + 0xa0]
00401b06  8b94249c000000       MOV EDX,dword ptr [ESP + 0x9c]
00401b0d  51                   PUSH ECX
00401b0e  52                   PUSH EDX
00401b0f  50                   PUSH EAX
00401b10  8b8424a0000000       MOV EAX,dword ptr [ESP + 0xa0]
00401b17  50                   PUSH EAX
00401b18  ff15e0704000         CALL dword ptr [0x004070e0]
00401b1e  81c490000000         ADD ESP,0x90
00401b24  c21000               RET 0x10
00401b27  8b8c249c000000       MOV ECX,dword ptr [ESP + 0x9c]
00401b2e  81e1ffff0000         AND ECX,0xffff
00401b34  8d810afcffff         LEA EAX,[ECX + 0xfffffc0a]
00401b3a  83f821               CMP EAX,0x21
00401b3d  0f8723040000         JA 0x00401f66
00401b43  33d2                 XOR EDX,EDX
00401b45  8a90d01f4000         MOV DL,byte ptr [EAX + 0x401fd0]
switchD_00401b4b::switchD:
00401b4b  ff2495881f4000       JMP dword ptr [EDX*0x4 + 0x401f88]
switchD_00401b4b::caseD_3ff:
00401b52  8b0d149c4100         MOV ECX,dword ptr [0x00419c14]
00401b58  8d442400             LEA EAX,[ESP]
00401b5c  6880000000           PUSH 0x80
00401b61  50                   PUSH EAX
00401b62  68ff030000           PUSH 0x3ff
00401b67  51                   PUSH ECX
00401b68  ff15f0704000         CALL dword ptr [0x004070f0]
00401b6e  a1109c4100           MOV EAX,[0x00419c10]
00401b73  8d542400             LEA EDX,[ESP]
00401b77  52                   PUSH EDX
00401b78  6a00                 PUSH 0x0
00401b7a  6801040000           PUSH 0x401
00401b7f  50                   PUSH EAX
00401b80  ff15cc704000         CALL dword ptr [0x004070cc]
00401b86  33c0                 XOR EAX,EAX
00401b88  81c490000000         ADD ESP,0x90
00401b8e  c21000               RET 0x10
switchD_00401b4b::caseD_400:
00401b91  8b15149c4100         MOV EDX,dword ptr [0x00419c14]
00401b97  8d4c2400             LEA ECX,[ESP]
00401b9b  6880000000           PUSH 0x80
00401ba0  51                   PUSH ECX
00401ba1  6800040000           PUSH 0x400
00401ba6  52                   PUSH EDX
00401ba7  ff15f0704000         CALL dword ptr [0x004070f0]
00401bad  8b0d109c4100         MOV ECX,dword ptr [0x00419c10]
00401bb3  8d442400             LEA EAX,[ESP]
00401bb7  50                   PUSH EAX
00401bb8  6a00                 PUSH 0x0
00401bba  6801040000           PUSH 0x401
00401bbf  51                   PUSH ECX
00401bc0  ff15cc704000         CALL dword ptr [0x004070cc]
00401bc6  33c0                 XOR EAX,EAX
00401bc8  81c490000000         ADD ESP,0x90
00401bce  c21000               RET 0x10
switchD_00401b4b::caseD_40b:
00401bd1  a1149c4100           MOV EAX,[0x00419c14]
00401bd6  8d542400             LEA EDX,[ESP]
00401bda  6880000000           PUSH 0x80
00401bdf  52                   PUSH EDX
00401be0  680b040000           PUSH 0x40b
00401be5  50                   PUSH EAX
00401be6  ff15f0704000         CALL dword ptr [0x004070f0]
00401bec  8b15109c4100         MOV EDX,dword ptr [0x00419c10]
00401bf2  8d4c2400             LEA ECX,[ESP]
00401bf6  51                   PUSH ECX
00401bf7  6a00                 PUSH 0x0
00401bf9  6801040000           PUSH 0x401
00401bfe  52                   PUSH EDX
00401bff  ff15cc704000         CALL dword ptr [0x004070cc]
00401c05  33c0                 XOR EAX,EAX
00401c07  81c490000000         ADD ESP,0x90
00401c0d  c21000               RET 0x10
switchD_00401b4b::caseD_40e:
00401c10  8b0d149c4100         MOV ECX,dword ptr [0x00419c14]
00401c16  8d442400             LEA EAX,[ESP]
00401c1a  6880000000           PUSH 0x80
00401c1f  50                   PUSH EAX
00401c20  680e040000           PUSH 0x40e
00401c25  51                   PUSH ECX
00401c26  ff15f0704000         CALL dword ptr [0x004070f0]
00401c2c  a1109c4100           MOV EAX,[0x00419c10]
00401c31  8d542400             LEA EDX,[ESP]
00401c35  52                   PUSH EDX
00401c36  6a00                 PUSH 0x0
00401c38  6801040000           PUSH 0x401
00401c3d  50                   PUSH EAX
00401c3e  ff15cc704000         CALL dword ptr [0x004070cc]
00401c44  33c0                 XOR EAX,EAX
00401c46  81c490000000         ADD ESP,0x90
00401c4c  c21000               RET 0x10
switchD_00401b4b::caseD_401:
00401c4f  8b15149c4100         MOV EDX,dword ptr [0x00419c14]
00401c55  8d4c2400             LEA ECX,[ESP]
00401c59  6880000000           PUSH 0x80
00401c5e  51                   PUSH ECX
00401c5f  6801040000           PUSH 0x401
00401c64  52                   PUSH EDX
00401c65  ff15f0704000         CALL dword ptr [0x004070f0]
00401c6b  8b0d109c4100         MOV ECX,dword ptr [0x00419c10]
00401c71  8d442400             LEA EAX,[ESP]
00401c75  50                   PUSH EAX
00401c76  6a00                 PUSH 0x0
00401c78  6801040000           PUSH 0x401
00401c7d  51                   PUSH ECX
00401c7e  ff15cc704000         CALL dword ptr [0x004070cc]
00401c84  33c0                 XOR EAX,EAX
00401c86  81c490000000         ADD ESP,0x90
00401c8c  c21000               RET 0x10
switchD_00401b4b::caseD_403:
00401c8f  a1149c4100           MOV EAX,[0x00419c14]
00401c94  8d542400             LEA EDX,[ESP]
00401c98  6880000000           PUSH 0x80
00401c9d  52                   PUSH EDX
00401c9e  6803040000           PUSH 0x403
00401ca3  50                   PUSH EAX
00401ca4  ff15f0704000         CALL dword ptr [0x004070f0]
00401caa  8b15109c4100         MOV EDX,dword ptr [0x00419c10]
00401cb0  8d4c2400             LEA ECX,[ESP]
00401cb4  51                   PUSH ECX
00401cb5  6a00                 PUSH 0x0
00401cb7  6801040000           PUSH 0x401
00401cbc  52                   PUSH EDX
00401cbd  ff15cc704000         CALL dword ptr [0x004070cc]
00401cc3  33c0                 XOR EAX,EAX
00401cc5  81c490000000         ADD ESP,0x90
00401ccb  c21000               RET 0x10
switchD_00401b4b::caseD_409:
00401cce  8b0d149c4100         MOV ECX,dword ptr [0x00419c14]
00401cd4  8d442400             LEA EAX,[ESP]
00401cd8  6880000000           PUSH 0x80
00401cdd  50                   PUSH EAX
00401cde  6809040000           PUSH 0x409
00401ce3  51                   PUSH ECX
00401ce4  ff15f0704000         CALL dword ptr [0x004070f0]
00401cea  a1109c4100           MOV EAX,[0x00419c10]
00401cef  8d542400             LEA EDX,[ESP]
00401cf3  52                   PUSH EDX
00401cf4  6a00                 PUSH 0x0
00401cf6  6801040000           PUSH 0x401
00401cfb  50                   PUSH EAX
00401cfc  ff15cc704000         CALL dword ptr [0x004070cc]
00401d02  33c0                 XOR EAX,EAX
00401d04  81c490000000         ADD ESP,0x90
00401d0a  c21000               RET 0x10
switchD_00401b4b::caseD_40a:
00401d0d  8b15149c4100         MOV EDX,dword ptr [0x00419c14]
00401d13  8d4c2400             LEA ECX,[ESP]
00401d17  6880000000           PUSH 0x80
00401d1c  51                   PUSH ECX
00401d1d  680a040000           PUSH 0x40a
00401d22  52                   PUSH EDX
00401d23  ff15f0704000         CALL dword ptr [0x004070f0]
00401d29  8b0d109c4100         MOV ECX,dword ptr [0x00419c10]
00401d2f  8d442400             LEA EAX,[ESP]
00401d33  50                   PUSH EAX
00401d34  6a00                 PUSH 0x0
00401d36  6801040000           PUSH 0x401
00401d3b  51                   PUSH ECX
00401d3c  ff15cc704000         CALL dword ptr [0x004070cc]
00401d42  33c0                 XOR EAX,EAX
00401d44  81c490000000         ADD ESP,0x90
00401d4a  c21000               RET 0x10
switchD_00401b4b::caseD_40c:
00401d4d  a1149c4100           MOV EAX,[0x00419c14]
00401d52  8d542400             LEA EDX,[ESP]
00401d56  6880000000           PUSH 0x80
00401d5b  52                   PUSH EDX
00401d5c  680c040000           PUSH 0x40c
00401d61  50                   PUSH EAX
00401d62  ff15f0704000         CALL dword ptr [0x004070f0]
00401d68  8b15109c4100         MOV EDX,dword ptr [0x00419c10]
00401d6e  8d4c2400             LEA ECX,[ESP]
00401d72  51                   PUSH ECX
00401d73  6a00                 PUSH 0x0
00401d75  6801040000           PUSH 0x401
00401d7a  52                   PUSH EDX
00401d7b  ff15cc704000         CALL dword ptr [0x004070cc]
00401d81  33c0                 XOR EAX,EAX
00401d83  81c490000000         ADD ESP,0x90
00401d89  c21000               RET 0x10
switchD_00401b4b::caseD_40d:
00401d8c  8b0d149c4100         MOV ECX,dword ptr [0x00419c14]
00401d92  8d442400             LEA EAX,[ESP]
00401d96  6880000000           PUSH 0x80
00401d9b  50                   PUSH EAX
00401d9c  680d040000           PUSH 0x40d
00401da1  51                   PUSH ECX
00401da2  ff15f0704000         CALL dword ptr [0x004070f0]
00401da8  a1109c4100           MOV EAX,[0x00419c10]
00401dad  8d542400             LEA EDX,[ESP]
00401db1  52                   PUSH EDX
00401db2  6a00                 PUSH 0x0
00401db4  6801040000           PUSH 0x401
00401db9  50                   PUSH EAX
00401dba  ff15cc704000         CALL dword ptr [0x004070cc]
00401dc0  33c0                 XOR EAX,EAX
00401dc2  81c490000000         ADD ESP,0x90
00401dc8  c21000               RET 0x10
switchD_00401b4b::caseD_415:
00401dcb  8b15149c4100         MOV EDX,dword ptr [0x00419c14]
00401dd1  8d4c2400             LEA ECX,[ESP]
00401dd5  6880000000           PUSH 0x80
00401dda  51                   PUSH ECX
00401ddb  6815040000           PUSH 0x415
00401de0  52                   PUSH EDX
00401de1  ff15f0704000         CALL dword ptr [0x004070f0]
00401de7  8b0d109c4100         MOV ECX,dword ptr [0x00419c10]
00401ded  8d442400             LEA EAX,[ESP]
00401df1  50                   PUSH EAX
00401df2  6a00                 PUSH 0x0
00401df4  6801040000           PUSH 0x401
00401df9  51                   PUSH ECX
00401dfa  ff15cc704000         CALL dword ptr [0x004070cc]
00401e00  33c0                 XOR EAX,EAX
00401e02  81c490000000         ADD ESP,0x90
00401e08  c21000               RET 0x10
switchD_00401b4b::caseD_40f:
00401e0b  a1149c4100           MOV EAX,[0x00419c14]
00401e10  8d542400             LEA EDX,[ESP]
00401e14  6880000000           PUSH 0x80
00401e19  52                   PUSH EDX
00401e1a  680f040000           PUSH 0x40f
00401e1f  50                   PUSH EAX
00401e20  ff15f0704000         CALL dword ptr [0x004070f0]
00401e26  8b15109c4100         MOV EDX,dword ptr [0x00419c10]
00401e2c  8d4c2400             LEA ECX,[ESP]
00401e30  51                   PUSH ECX
00401e31  6a00                 PUSH 0x0
00401e33  6801040000           PUSH 0x401
00401e38  52                   PUSH EDX
00401e39  ff15cc704000         CALL dword ptr [0x004070cc]
00401e3f  33c0                 XOR EAX,EAX
00401e41  81c490000000         ADD ESP,0x90
00401e47  c21000               RET 0x10
switchD_00401b4b::caseD_416:
00401e4a  8b0d149c4100         MOV ECX,dword ptr [0x00419c14]
00401e50  8d442400             LEA EAX,[ESP]
00401e54  6880000000           PUSH 0x80
00401e59  50                   PUSH EAX
00401e5a  6816040000           PUSH 0x416
00401e5f  51                   PUSH ECX
00401e60  ff15f0704000         CALL dword ptr [0x004070f0]
00401e66  a1109c4100           MOV EAX,[0x00419c10]
00401e6b  8d542400             LEA EDX,[ESP]
00401e6f  52                   PUSH EDX
00401e70  6a00                 PUSH 0x0
00401e72  6801040000           PUSH 0x401
00401e77  50                   PUSH EAX
00401e78  ff15cc704000         CALL dword ptr [0x004070cc]
00401e7e  33c0                 XOR EAX,EAX
00401e80  81c490000000         ADD ESP,0x90
00401e86  c21000               RET 0x10
switchD_00401b4b::caseD_417:
00401e89  8b15149c4100         MOV EDX,dword ptr [0x00419c14]
00401e8f  8d4c2400             LEA ECX,[ESP]
00401e93  6880000000           PUSH 0x80
00401e98  51                   PUSH ECX
00401e99  6817040000           PUSH 0x417
00401e9e  52                   PUSH EDX
00401e9f  ff15f0704000         CALL dword ptr [0x004070f0]
00401ea5  8b0d109c4100         MOV ECX,dword ptr [0x00419c10]
00401eab  8d442400             LEA EAX,[ESP]
00401eaf  50                   PUSH EAX
00401eb0  6a00                 PUSH 0x0
00401eb2  6801040000           PUSH 0x401
00401eb7  51                   PUSH ECX
00401eb8  ff15cc704000         CALL dword ptr [0x004070cc]
00401ebe  33c0                 XOR EAX,EAX
00401ec0  81c490000000         ADD ESP,0x90
00401ec6  c21000               RET 0x10
switchD_00401b4b::caseD_3f8:
00401ec9  b801000000           MOV EAX,0x1
00401ece  c705189c410000000000 MOV dword ptr [0x00419c18],0x0
00401ed8  a344804000           MOV [0x00408044],EAX
00401edd  a348804000           MOV [0x00408048],EAX
00401ee2  a34c804000           MOV [0x0040804c],EAX
00401ee7  a354804000           MOV [0x00408054],EAX
00401eec  a358804000           MOV [0x00408058],EAX
00401ef1  a350804000           MOV [0x00408050],EAX
00401ef6  c7055c80400000000000 MOV dword ptr [0x0040805c],0x0
00401f00  c7051c9c410000000000 MOV dword ptr [0x00419c1c],0x0
00401f0a  a364804000           MOV [0x00408064],EAX
00401f0f  a360804000           MOV [0x00408060],EAX
00401f14  e817f3ffff           CALL 0x00401230
00401f19  c705209c410000000000 MOV dword ptr [0x00419c20],0x0
00401f23  33c0                 XOR EAX,EAX
00401f25  81c490000000         ADD ESP,0x90
00401f2b  c21000               RET 0x10
switchD_00401b4b::caseD_3f6:
00401f2e  e85df6ffff           CALL 0x00401590
00401f33  8b942494000000       MOV EDX,dword ptr [ESP + 0x94]
00401f3a  6a00                 PUSH 0x0
00401f3c  6a00                 PUSH 0x0
00401f3e  6a10                 PUSH 0x10
00401f40  52                   PUSH EDX
00401f41  ff15f4704000         CALL dword ptr [0x004070f4]
00401f47  33c0                 XOR EAX,EAX
00401f49  81c490000000         ADD ESP,0x90
00401f4f  c21000               RET 0x10
switchD_00401b4b::caseD_3f7:
00401f52  8b842494000000       MOV EAX,dword ptr [ESP + 0x94]
00401f59  6a00                 PUSH 0x0
00401f5b  6a00                 PUSH 0x0
00401f5d  6a10                 PUSH 0x10
00401f5f  50                   PUSH EAX
00401f60  ff15f4704000         CALL dword ptr [0x004070f4]
switchD_00401a99::caseD_1:
00401f66  33c0                 XOR EAX,EAX
00401f68  81c490000000         ADD ESP,0x90
00401f6e  c21000               RET 0x10

; ==== FUNCTION FUN_00401f71 entry=00401f71 sig=undefined __fastcall FUN_00401f71(undefined4 param_1, uint * param_2, undefined4 param_3, undefined2 param_4)
00401f71  8d4900               LEA ECX,[ECX]
switchD_00401a99::switchdataD_00401f74:
00401f74  addr 00401f66
00401f78  addr 00401ac1
00401f7c  addr 00401aa0
00401f80  addr 00401aff
00401f84  addr 00401f66
switchD_00401b4b::switchdataD_00401f88:
00401f88  addr 00401f2e
00401f8c  addr 00401f52
00401f90  addr 00401ec9
00401f94  addr 00401b52
00401f98  addr 00401b91
00401f9c  addr 00401c4f
00401fa0  addr 00401c8f
00401fa4  addr 00401cce
00401fa8  addr 00401d0d
00401fac  addr 00401bd1
00401fb0  addr 00401d4d
00401fb4  addr 00401d8c
00401fb8  addr 00401c10
00401fbc  addr 00401e0b
00401fc0  addr 00401dcb
00401fc4  addr 00401e4a
00401fc8  addr 00401e89
00401fcc  addr 00401f66
switchD_00401b4b::switchdataD_00401fd0:
00401fd0  db 0h
00401fd1  db 1h
00401fd2  db 2h
00401fd3  db 11h
00401fd4  db 11h
00401fd5  db 11h
00401fd6  db 11h
00401fd7  db 11h
00401fd8  db 11h
00401fd9  db 3h
00401fda  db 4h
00401fdb  db 5h
00401fdc  db 11h
00401fdd  db 6h
00401fde  db 11h
00401fdf  db 11h
00401fe0  db 11h
00401fe1  db 11h
00401fe2  db 11h
00401fe3  db 7h
00401fe4  db 8h
00401fe5  db 9h
00401fe6  db Ah
00401fe7  db Bh
00401fe8  db Ch
00401fe9  db Dh
00401fea  db 11h
00401feb  db 11h
00401fec  db 11h
00401fed  db 11h
00401fee  db 11h
00401fef  db Eh
00401ff0  db Fh
00401ff1  db 10h
; undefined 14 bytes at 00401ff2

; ==== FUNCTION DDRAW.DLL::DirectDrawEnumerateA entry=00402000 sig=undefined DirectDrawEnumerateA(void)
00402000  ff250c704000         JMP dword ptr [0x0040700c]
; undefined 10 bytes at 00402006

; ==== FUNCTION _strncpy entry=00402010 sig=char * __cdecl _strncpy(char * _Dest, char * _Source, size_t _Count)
00402010  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
00402014  57                   PUSH EDI
00402015  85c9                 TEST ECX,ECX
00402017  747a                 JZ 0x00402093
00402019  56                   PUSH ESI
0040201a  53                   PUSH EBX
0040201b  8bd9                 MOV EBX,ECX
0040201d  8b742414             MOV ESI,dword ptr [ESP + 0x14]
00402021  f7c603000000         TEST ESI,0x3
00402027  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
0040202b  7507                 JNZ 0x00402034
0040202d  c1e902               SHR ECX,0x2
00402030  756f                 JNZ 0x004020a1
00402032  eb21                 JMP 0x00402055
00402034  8a06                 MOV AL,byte ptr [ESI]
00402036  46                   INC ESI
00402037  8807                 MOV byte ptr [EDI],AL
00402039  47                   INC EDI
0040203a  49                   DEC ECX
0040203b  7425                 JZ 0x00402062
0040203d  84c0                 TEST AL,AL
0040203f  7429                 JZ 0x0040206a
00402041  f7c603000000         TEST ESI,0x3
00402047  75eb                 JNZ 0x00402034
00402049  8bd9                 MOV EBX,ECX
0040204b  c1e902               SHR ECX,0x2
0040204e  7551                 JNZ 0x004020a1
00402050  83e303               AND EBX,0x3
00402053  740d                 JZ 0x00402062
00402055  8a06                 MOV AL,byte ptr [ESI]
00402057  46                   INC ESI
00402058  8807                 MOV byte ptr [EDI],AL
0040205a  47                   INC EDI
0040205b  84c0                 TEST AL,AL
0040205d  742f                 JZ 0x0040208e
0040205f  4b                   DEC EBX
00402060  75f3                 JNZ 0x00402055
00402062  8b442410             MOV EAX,dword ptr [ESP + 0x10]
00402066  5b                   POP EBX
00402067  5e                   POP ESI
00402068  5f                   POP EDI
00402069  c3                   RET
0040206a  f7c703000000         TEST EDI,0x3
00402070  7412                 JZ 0x00402084
00402072  8807                 MOV byte ptr [EDI],AL
00402074  47                   INC EDI
00402075  49                   DEC ECX
00402076  0f848a000000         JZ 0x00402106
0040207c  f7c703000000         TEST EDI,0x3
00402082  75ee                 JNZ 0x00402072
00402084  8bd9                 MOV EBX,ECX
00402086  c1e902               SHR ECX,0x2
00402089  756c                 JNZ 0x004020f7
0040208b  8807                 MOV byte ptr [EDI],AL
0040208d  47                   INC EDI
0040208e  4b                   DEC EBX
0040208f  75fa                 JNZ 0x0040208b
00402091  5b                   POP EBX
00402092  5e                   POP ESI
00402093  8b442408             MOV EAX,dword ptr [ESP + 0x8]
00402097  5f                   POP EDI
00402098  c3                   RET
00402099  8917                 MOV dword ptr [EDI],EDX
0040209b  83c704               ADD EDI,0x4
0040209e  49                   DEC ECX
0040209f  74af                 JZ 0x00402050
004020a1  bafffefe7e           MOV EDX,0x7efefeff
004020a6  8b06                 MOV EAX,dword ptr [ESI]
004020a8  03d0                 ADD EDX,EAX
004020aa  83f0ff               XOR EAX,0xffffffff
004020ad  33c2                 XOR EAX,EDX
004020af  8b16                 MOV EDX,dword ptr [ESI]
004020b1  83c604               ADD ESI,0x4
004020b4  a900010181           TEST EAX,0x81010100
004020b9  74de                 JZ 0x00402099
004020bb  84d2                 TEST DL,DL
004020bd  742c                 JZ 0x004020eb
004020bf  84f6                 TEST DH,DH
004020c1  741e                 JZ 0x004020e1
004020c3  f7c20000ff00         TEST EDX,0xff0000
004020c9  740c                 JZ 0x004020d7
004020cb  f7c2000000ff         TEST EDX,0xff000000
004020d1  75c6                 JNZ 0x00402099
004020d3  8917                 MOV dword ptr [EDI],EDX
004020d5  eb18                 JMP 0x004020ef
004020d7  81e2ffff0000         AND EDX,0xffff
004020dd  8917                 MOV dword ptr [EDI],EDX
004020df  eb0e                 JMP 0x004020ef
004020e1  81e2ff000000         AND EDX,0xff
004020e7  8917                 MOV dword ptr [EDI],EDX
004020e9  eb04                 JMP 0x004020ef
004020eb  33d2                 XOR EDX,EDX
004020ed  8917                 MOV dword ptr [EDI],EDX
004020ef  83c704               ADD EDI,0x4
004020f2  33c0                 XOR EAX,EAX
004020f4  49                   DEC ECX
004020f5  740a                 JZ 0x00402101
004020f7  33c0                 XOR EAX,EAX
004020f9  8907                 MOV dword ptr [EDI],EAX
004020fb  83c704               ADD EDI,0x4
004020fe  49                   DEC ECX
004020ff  75f8                 JNZ 0x004020f9
00402101  83e303               AND EBX,0x3
00402104  7585                 JNZ 0x0040208b
00402106  8b442410             MOV EAX,dword ptr [ESP + 0x10]
0040210a  5b                   POP EBX
0040210b  5e                   POP ESI
0040210c  5f                   POP EDI
0040210d  c3                   RET
; undefined 2 bytes at 0040210e

; ==== FUNCTION FUN_00402110 entry=00402110 sig=uint * __cdecl FUN_00402110(uint * param_1, char * param_2)
00402110  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
00402114  57                   PUSH EDI
00402115  53                   PUSH EBX
00402116  56                   PUSH ESI
00402117  8a11                 MOV DL,byte ptr [ECX]
00402119  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
0040211d  84d2                 TEST DL,DL
0040211f  7469                 JZ 0x0040218a
00402121  8a7101               MOV DH,byte ptr [ECX + 0x1]
00402124  84f6                 TEST DH,DH
00402126  744f                 JZ 0x00402177
00402128  8bf7                 MOV ESI,EDI
0040212a  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
0040212e  8a07                 MOV AL,byte ptr [EDI]
00402130  46                   INC ESI
00402131  38d0                 CMP AL,DL
00402133  7415                 JZ 0x0040214a
00402135  84c0                 TEST AL,AL
00402137  740b                 JZ 0x00402144
00402139  8a06                 MOV AL,byte ptr [ESI]
0040213b  46                   INC ESI
0040213c  38d0                 CMP AL,DL
0040213e  740a                 JZ 0x0040214a
00402140  84c0                 TEST AL,AL
00402142  75f5                 JNZ 0x00402139
00402144  5e                   POP ESI
00402145  5b                   POP EBX
00402146  5f                   POP EDI
00402147  33c0                 XOR EAX,EAX
00402149  c3                   RET
0040214a  8a06                 MOV AL,byte ptr [ESI]
0040214c  46                   INC ESI
0040214d  38f0                 CMP AL,DH
0040214f  75eb                 JNZ 0x0040213c
00402151  8d7eff               LEA EDI,[ESI + -0x1]
00402154  8a6102               MOV AH,byte ptr [ECX + 0x2]
00402157  84e4                 TEST AH,AH
00402159  7428                 JZ 0x00402183
0040215b  8a06                 MOV AL,byte ptr [ESI]
0040215d  83c602               ADD ESI,0x2
00402160  38e0                 CMP AL,AH
00402162  75c4                 JNZ 0x00402128
00402164  8a4103               MOV AL,byte ptr [ECX + 0x3]
00402167  84c0                 TEST AL,AL
00402169  7418                 JZ 0x00402183
0040216b  8a66ff               MOV AH,byte ptr [ESI + -0x1]
0040216e  83c102               ADD ECX,0x2
00402171  38e0                 CMP AL,AH
00402173  74df                 JZ 0x00402154
00402175  ebb1                 JMP 0x00402128
00402177  33c0                 XOR EAX,EAX
00402179  5e                   POP ESI
0040217a  5b                   POP EBX
0040217b  5f                   POP EDI
0040217c  8ac2                 MOV AL,DL
0040217e  e993020000           JMP 0x00402416
00402183  8d47ff               LEA EAX,[EDI + -0x1]
00402186  5e                   POP ESI
00402187  5b                   POP EBX
00402188  5f                   POP EDI
00402189  c3                   RET
0040218a  8bc7                 MOV EAX,EDI
0040218c  5e                   POP ESI
0040218d  5b                   POP EBX
0040218e  5f                   POP EDI
0040218f  c3                   RET

; ==== FUNCTION FUN_00402190 entry=00402190 sig=int __cdecl FUN_00402190(undefined1 * param_1, char * param_2)
00402190  83ec20               SUB ESP,0x20
00402193  8b442424             MOV EAX,dword ptr [ESP + 0x24]
00402197  8b4c2428             MOV ECX,dword ptr [ESP + 0x28]
0040219b  89442408             MOV dword ptr [ESP + 0x8],EAX
0040219f  89442400             MOV dword ptr [ESP],EAX
004021a3  8d44242c             LEA EAX,[ESP + 0x2c]
004021a7  56                   PUSH ESI
004021a8  50                   PUSH EAX
004021a9  8d542408             LEA EDX,[ESP + 0x8]
004021ad  51                   PUSH ECX
004021ae  52                   PUSH EDX
004021af  c744241c42000000     MOV dword ptr [ESP + 0x1c],0x42
004021b7  c7442414ffffff7f     MOV dword ptr [ESP + 0x14],0x7fffffff
004021bf  e87c040000           CALL 0x00402640
004021c4  8bf0                 MOV ESI,EAX
004021c6  8b442414             MOV EAX,dword ptr [ESP + 0x14]
004021ca  83c40c               ADD ESP,0xc
004021cd  48                   DEC EAX
004021ce  89442408             MOV dword ptr [ESP + 0x8],EAX
004021d2  780e                 JS 0x004021e2
004021d4  8b442404             MOV EAX,dword ptr [ESP + 0x4]
004021d8  c60000               MOV byte ptr [EAX],0x0
004021db  8bc6                 MOV EAX,ESI
004021dd  5e                   POP ESI
004021de  83c420               ADD ESP,0x20
004021e1  c3                   RET
004021e2  8d4c2404             LEA ECX,[ESP + 0x4]
004021e6  51                   PUSH ECX
004021e7  6a00                 PUSH 0x0
004021e9  e822030000           CALL 0x00402510
004021ee  83c408               ADD ESP,0x8
004021f1  8bc6                 MOV EAX,ESI
004021f3  5e                   POP ESI
004021f4  83c420               ADD ESP,0x20
004021f7  c3                   RET
; undefined 8 bytes at 004021f8

; ==== FUNCTION entry entry=00402200 sig=undefined __stdcall entry(void)
00402200  55                   PUSH EBP
00402201  8bec                 MOV EBP,ESP
00402203  6aff                 PUSH -0x1
00402205  6820714000           PUSH 0x407120
0040220a  6858414000           PUSH 0x404158
0040220f  64a100000000         MOV EAX,FS:[0x0]
00402215  50                   PUSH EAX
00402216  64892500000000       MOV dword ptr FS:[0x0],ESP
0040221d  83c4a8               ADD ESP,-0x58
00402220  53                   PUSH EBX
00402221  56                   PUSH ESI
00402222  57                   PUSH EDI
00402223  8965e8               MOV dword ptr [EBP + -0x18],ESP
00402226  ff157c704000         CALL dword ptr [0x0040707c]
0040222c  33d2                 XOR EDX,EDX
0040222e  8ad4                 MOV DL,AH
00402230  8915489c4100         MOV dword ptr [0x00419c48],EDX
00402236  8bc8                 MOV ECX,EAX
00402238  81e1ff000000         AND ECX,0xff
0040223e  890d449c4100         MOV dword ptr [0x00419c44],ECX
00402244  c1e108               SHL ECX,0x8
00402247  03ca                 ADD ECX,EDX
00402249  890d409c4100         MOV dword ptr [0x00419c40],ECX
0040224f  c1e810               SHR EAX,0x10
00402252  a33c9c4100           MOV [0x00419c3c],EAX
00402257  e8c41d0000           CALL 0x00404020
0040225c  85c0                 TEST EAX,EAX
0040225e  750a                 JNZ 0x0040226a
00402260  6a1c                 PUSH 0x1c
00402262  e869010000           CALL 0x004023d0
00402267  83c404               ADD ESP,0x4
0040226a  c745fc00000000       MOV dword ptr [EBP + -0x4],0x0
00402271  e8aa1b0000           CALL 0x00403e20
00402276  e8951b0000           CALL 0x00403e10
0040227b  ff1578704000         CALL dword ptr [0x00407078]
00402281  a334b14100           MOV [0x0041b134],EAX
00402286  e845150000           CALL 0x004037d0
0040228b  a3249c4100           MOV [0x00419c24],EAX
00402290  85c0                 TEST EAX,EAX
00402292  7409                 JZ 0x0040229d
00402294  a134b14100           MOV EAX,[0x0041b134]
00402299  85c0                 TEST EAX,EAX
0040229b  750a                 JNZ 0x004022a7
0040229d  6aff                 PUSH -0x1
0040229f  e88c0e0000           CALL 0x00403130
004022a4  83c404               ADD ESP,0x4
004022a7  e874120000           CALL 0x00403520
004022ac  e87f110000           CALL 0x00403430
004022b1  e84a0e0000           CALL 0x00403100
004022b6  8b3534b14100         MOV ESI,dword ptr [0x0041b134]
004022bc  89759c               MOV dword ptr [EBP + -0x64],ESI
004022bf  803e22               CMP byte ptr [ESI],0x22
004022c2  0f85be000000         JNZ 0x00402386
004022c8  46                   INC ESI
004022c9  89759c               MOV dword ptr [EBP + -0x64],ESI
004022cc  8a06                 MOV AL,byte ptr [ESI]
004022ce  3c22                 CMP AL,0x22
004022d0  741c                 JZ 0x004022ee
004022d2  84c0                 TEST AL,AL
004022d4  7418                 JZ 0x004022ee
004022d6  25ff000000           AND EAX,0xff
004022db  50                   PUSH EAX
004022dc  e8ef100000           CALL 0x004033d0
004022e1  83c404               ADD ESP,0x4
004022e4  85c0                 TEST EAX,EAX
004022e6  74e0                 JZ 0x004022c8
004022e8  46                   INC ESI
004022e9  89759c               MOV dword ptr [EBP + -0x64],ESI
004022ec  ebda                 JMP 0x004022c8
004022ee  803e22               CMP byte ptr [ESI],0x22
004022f1  7504                 JNZ 0x004022f7
004022f3  46                   INC ESI
004022f4  89759c               MOV dword ptr [EBP + -0x64],ESI
004022f7  8a06                 MOV AL,byte ptr [ESI]
004022f9  84c0                 TEST AL,AL
004022fb  740a                 JZ 0x00402307
004022fd  3c20                 CMP AL,0x20
004022ff  7706                 JA 0x00402307
00402301  46                   INC ESI
00402302  89759c               MOV dword ptr [EBP + -0x64],ESI
00402305  ebf0                 JMP 0x004022f7
00402307  c745d000000000       MOV dword ptr [EBP + -0x30],0x0
0040230e  8d45a4               LEA EAX,[EBP + -0x5c]
00402311  50                   PUSH EAX
00402312  ff1574704000         CALL dword ptr [0x00407074]
00402318  f645d001             TEST byte ptr [EBP + -0x30],0x1
0040231c  740a                 JZ 0x00402328
0040231e  8b45d4               MOV EAX,dword ptr [EBP + -0x2c]
00402321  25ffff0000           AND EAX,0xffff
00402326  eb05                 JMP 0x0040232d
00402328  b80a000000           MOV EAX,0xa
0040232d  50                   PUSH EAX
0040232e  56                   PUSH ESI
0040232f  6a00                 PUSH 0x0
00402331  6a00                 PUSH 0x0
00402333  ff1570704000         CALL dword ptr [0x00407070]
00402339  50                   PUSH EAX
0040233a  e801f6ffff           CALL 0x00401940
0040233f  8945a0               MOV dword ptr [EBP + -0x60],EAX
00402342  50                   PUSH EAX
00402343  e8e80d0000           CALL 0x00403130
00402348  eb21                 JMP 0x0040236b

; ==== FUNCTION FUN_0040234a entry=0040234a sig=undefined __stdcall FUN_0040234a(void)
0040234a  8b45ec               MOV EAX,dword ptr [EBP + -0x14]
0040234d  8b08                 MOV ECX,dword ptr [EAX]
0040234f  8b09                 MOV ECX,dword ptr [ECX]
00402351  894d98               MOV dword ptr [EBP + -0x68],ECX
00402354  50                   PUSH EAX
00402355  51                   PUSH ECX
00402356  e8e50e0000           CALL 0x00403240
0040235b  83c408               ADD ESP,0x8
0040235e  c3                   RET

; ==== FUNCTION FUN_0040235f entry=0040235f sig=undefined FUN_0040235f(void)
0040235f  8b65e8               MOV ESP,dword ptr [EBP + -0x18]
00402362  8b5598               MOV EDX,dword ptr [EBP + -0x68]
00402365  52                   PUSH EDX
00402366  e8e50d0000           CALL 0x00403150
0040236b  83c404               ADD ESP,0x4
0040236e  c745fcffffffff       MOV dword ptr [EBP + -0x4],0xffffffff
00402375  8b4df0               MOV ECX,dword ptr [EBP + -0x10]
00402378  64890d00000000       MOV dword ptr FS:[0x0],ECX
0040237f  5f                   POP EDI
00402380  5e                   POP ESI
00402381  5b                   POP EBX
00402382  8be5                 MOV ESP,EBP
00402384  5d                   POP EBP
00402385  c3                   RET
00402386  803e20               CMP byte ptr [ESI],0x20
00402389  0f8668ffffff         JBE 0x004022f7
0040238f  46                   INC ESI
00402390  89759c               MOV dword ptr [EBP + -0x64],ESI
00402393  ebf1                 JMP 0x00402386
; undefined 11 bytes at 00402395

; ==== FUNCTION __amsg_exit entry=004023a0 sig=void __cdecl __amsg_exit(int param_1)
004023a0  833d2c9c410001       CMP dword ptr [0x00419c2c],0x1
004023a7  7505                 JNZ 0x004023ae
004023a9  e8821e0000           CALL 0x00404230
004023ae  8b442404             MOV EAX,dword ptr [ESP + 0x4]
004023b2  50                   PUSH EAX
004023b3  e8b81e0000           CALL 0x00404270
004023b8  83c404               ADD ESP,0x4
004023bb  68ff000000           PUSH 0xff
004023c0  ff15a0814000         CALL dword ptr [0x004081a0]
004023c6  83c404               ADD ESP,0x4
004023c9  c3                   RET
; undefined 6 bytes at 004023ca

; ==== FUNCTION FUN_004023d0 entry=004023d0 sig=undefined __cdecl FUN_004023d0(undefined * param_1)
004023d0  833d2c9c410001       CMP dword ptr [0x00419c2c],0x1
004023d7  7505                 JNZ 0x004023de
004023d9  e8521e0000           CALL 0x00404230
004023de  8b442404             MOV EAX,dword ptr [ESP + 0x4]
004023e2  50                   PUSH EAX
004023e3  e8881e0000           CALL 0x00404270
004023e8  83c404               ADD ESP,0x4
004023eb  68ff000000           PUSH 0xff
004023f0  ff1580704000         CALL dword ptr [0x00407080]
004023f6  c3                   RET
; undefined 9 bytes at 004023f7
00402400  8d42ff               LEA EAX,[EDX + -0x1]
00402403  5b                   POP EBX
00402404  c3                   RET

; ==== FUNCTION FUN_00402405 entry=00402405 sig=undefined FUN_00402405(void)
00402405  2e8bc0               MOV EAX,EAX
00402408  2e8bc0               MOV EAX,EAX
0040240b  2e8bc0               MOV EAX,EAX
0040240e  8bc0                 MOV EAX,EAX
00402410  33c0                 XOR EAX,EAX
00402412  8a442408             MOV AL,byte ptr [ESP + 0x8]

; ==== FUNCTION FUN_00402416 entry=00402416 sig=uint * __cdecl FUN_00402416(uint * param_1)
00402416  53                   PUSH EBX
00402417  8bd8                 MOV EBX,EAX
00402419  c1e008               SHL EAX,0x8
0040241c  8b542408             MOV EDX,dword ptr [ESP + 0x8]
00402420  f7c203000000         TEST EDX,0x3
00402426  7413                 JZ 0x0040243b
00402428  8a0a                 MOV CL,byte ptr [EDX]
0040242a  42                   INC EDX
0040242b  38d9                 CMP CL,BL
0040242d  74d1                 JZ 0x00402400
0040242f  84c9                 TEST CL,CL
00402431  7451                 JZ 0x00402484
00402433  f7c203000000         TEST EDX,0x3
00402439  75ed                 JNZ 0x00402428
0040243b  0bd8                 OR EBX,EAX
0040243d  57                   PUSH EDI
0040243e  8bc3                 MOV EAX,EBX
00402440  c1e310               SHL EBX,0x10
00402443  56                   PUSH ESI
00402444  0bd8                 OR EBX,EAX
00402446  8b0a                 MOV ECX,dword ptr [EDX]
00402448  bffffefe7e           MOV EDI,0x7efefeff
0040244d  8bc1                 MOV EAX,ECX
0040244f  8bf7                 MOV ESI,EDI
00402451  33cb                 XOR ECX,EBX
00402453  03f0                 ADD ESI,EAX
00402455  03f9                 ADD EDI,ECX
00402457  83f1ff               XOR ECX,0xffffffff
0040245a  83f0ff               XOR EAX,0xffffffff
0040245d  33cf                 XOR ECX,EDI
0040245f  33c6                 XOR EAX,ESI
00402461  83c204               ADD EDX,0x4
00402464  81e100010181         AND ECX,0x81010100
0040246a  751c                 JNZ 0x00402488
0040246c  2500010181           AND EAX,0x81010100
00402471  74d3                 JZ 0x00402446
00402473  2500010101           AND EAX,0x1010100
00402478  7508                 JNZ 0x00402482
0040247a  81e600000080         AND ESI,0x80000000
00402480  75c4                 JNZ 0x00402446
00402482  5e                   POP ESI
00402483  5f                   POP EDI
00402484  5b                   POP EBX
00402485  33c0                 XOR EAX,EAX
00402487  c3                   RET
00402488  8b42fc               MOV EAX,dword ptr [EDX + -0x4]
0040248b  38d8                 CMP AL,BL
0040248d  7436                 JZ 0x004024c5
0040248f  84c0                 TEST AL,AL
00402491  74ef                 JZ 0x00402482
00402493  38dc                 CMP AH,BL
00402495  7427                 JZ 0x004024be
00402497  84e4                 TEST AH,AH
00402499  74e7                 JZ 0x00402482
0040249b  c1e810               SHR EAX,0x10
0040249e  38d8                 CMP AL,BL
004024a0  7415                 JZ 0x004024b7
004024a2  84c0                 TEST AL,AL
004024a4  74dc                 JZ 0x00402482
004024a6  38dc                 CMP AH,BL
004024a8  7406                 JZ 0x004024b0
004024aa  84e4                 TEST AH,AH
004024ac  74d4                 JZ 0x00402482
004024ae  eb96                 JMP 0x00402446
004024b0  5e                   POP ESI
004024b1  5f                   POP EDI
004024b2  8d42ff               LEA EAX,[EDX + -0x1]
004024b5  5b                   POP EBX
004024b6  c3                   RET
004024b7  8d42fe               LEA EAX,[EDX + -0x2]
004024ba  5e                   POP ESI
004024bb  5f                   POP EDI
004024bc  5b                   POP EBX
004024bd  c3                   RET
004024be  8d42fd               LEA EAX,[EDX + -0x3]
004024c1  5e                   POP ESI
004024c2  5f                   POP EDI
004024c3  5b                   POP EBX
004024c4  c3                   RET
004024c5  8d42fc               LEA EAX,[EDX + -0x4]
004024c8  5e                   POP ESI
004024c9  5f                   POP EDI
004024ca  5b                   POP EBX
004024cb  c3                   RET

; ==== FUNCTION FUN_004024cc entry=004024cc sig=undefined FUN_004024cc(void)
004024cc  cc                   INT3

; ==== FUNCTION FUN_004024cd entry=004024cd sig=undefined FUN_004024cd(void)
004024cd  cc                   INT3

; ==== FUNCTION FUN_004024ce entry=004024ce sig=undefined FUN_004024ce(void)
004024ce  cc                   INT3

; ==== FUNCTION FUN_004024cf entry=004024cf sig=undefined FUN_004024cf(void)
004024cf  cc                   INT3

; ==== FUNCTION FUN_004024d0 entry=004024d0 sig=undefined FUN_004024d0(void)
004024d0  8b442408             MOV EAX,dword ptr [ESP + 0x8]
004024d4  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
004024d8  0bc8                 OR ECX,EAX
004024da  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
004024de  7509                 JNZ 0x004024e9
004024e0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
004024e4  f7e1                 MUL ECX
004024e6  c21000               RET 0x10
004024e9  53                   PUSH EBX
004024ea  f7e1                 MUL ECX
004024ec  8bd8                 MOV EBX,EAX
004024ee  8b442408             MOV EAX,dword ptr [ESP + 0x8]
004024f2  f7642414             MUL dword ptr [ESP + 0x14]
004024f6  03d8                 ADD EBX,EAX
004024f8  8b442408             MOV EAX,dword ptr [ESP + 0x8]
004024fc  f7e1                 MUL ECX
004024fe  03d3                 ADD EDX,EBX
00402500  5b                   POP EBX
00402501  c21000               RET 0x10

; ==== FUNCTION FUN_00402504 entry=00402504 sig=undefined FUN_00402504(void)
00402504  cc                   INT3

; ==== FUNCTION FUN_00402505 entry=00402505 sig=undefined FUN_00402505(void)
00402505  cc                   INT3

; ==== FUNCTION FUN_00402506 entry=00402506 sig=undefined FUN_00402506(void)
00402506  cc                   INT3

; ==== FUNCTION FUN_00402507 entry=00402507 sig=undefined FUN_00402507(void)
00402507  cc                   INT3

; ==== FUNCTION FUN_00402508 entry=00402508 sig=undefined FUN_00402508(void)
00402508  cc                   INT3

; ==== FUNCTION FUN_00402509 entry=00402509 sig=undefined FUN_00402509(void)
00402509  cc                   INT3

; ==== FUNCTION FUN_0040250a entry=0040250a sig=undefined FUN_0040250a(void)
0040250a  cc                   INT3

; ==== FUNCTION FUN_0040250b entry=0040250b sig=undefined FUN_0040250b(void)
0040250b  cc                   INT3

; ==== FUNCTION FUN_0040250c entry=0040250c sig=undefined FUN_0040250c(void)
0040250c  cc                   INT3

; ==== FUNCTION FUN_0040250d entry=0040250d sig=undefined FUN_0040250d(void)
0040250d  cc                   INT3

; ==== FUNCTION FUN_0040250e entry=0040250e sig=undefined FUN_0040250e(void)
0040250e  cc                   INT3

; ==== FUNCTION FUN_0040250f entry=0040250f sig=undefined FUN_0040250f(void)
0040250f  cc                   INT3

; ==== FUNCTION FUN_00402510 entry=00402510 sig=uint __cdecl FUN_00402510(uint param_1, int * param_2)
00402510  53                   PUSH EBX
00402511  55                   PUSH EBP
00402512  56                   PUSH ESI
00402513  8b742414             MOV ESI,dword ptr [ESP + 0x14]
00402517  57                   PUSH EDI
00402518  8b460c               MOV EAX,dword ptr [ESI + 0xc]
0040251b  8b6e10               MOV EBP,dword ptr [ESI + 0x10]
0040251e  a882                 TEST AL,0x82
00402520  0f840a010000         JZ 0x00402630
00402526  a840                 TEST AL,0x40
00402528  0f8502010000         JNZ 0x00402630
0040252e  33db                 XOR EBX,EBX
00402530  a801                 TEST AL,0x1
00402532  7415                 JZ 0x00402549
00402534  a810                 TEST AL,0x10
00402536  895e04               MOV dword ptr [ESI + 0x4],EBX
00402539  0f84f1000000         JZ 0x00402630
0040253f  8b4e08               MOV ECX,dword ptr [ESI + 0x8]
00402542  24fe                 AND AL,0xfe
00402544  890e                 MOV dword ptr [ESI],ECX
00402546  89460c               MOV dword ptr [ESI + 0xc],EAX
00402549  8b460c               MOV EAX,dword ptr [ESI + 0xc]
0040254c  895e04               MOV dword ptr [ESI + 0x4],EBX
0040254f  24ef                 AND AL,0xef
00402551  0c02                 OR AL,0x2
00402553  a90c010000           TEST EAX,0x10c
00402558  89460c               MOV dword ptr [ESI + 0xc],EAX
0040255b  7526                 JNZ 0x00402583
0040255d  81fe28864000         CMP ESI,0x408628
00402563  7408                 JZ 0x0040256d
00402565  81fe48864000         CMP ESI,0x408648
0040256b  750d                 JNZ 0x0040257a
0040256d  55                   PUSH EBP
0040256e  e85d230000           CALL 0x004048d0
00402573  83c404               ADD ESP,0x4
00402576  85c0                 TEST EAX,EAX
00402578  7509                 JNZ 0x00402583
0040257a  56                   PUSH ESI
0040257b  e8f0220000           CALL 0x00404870
00402580  83c404               ADD ESP,0x4
00402583  f7460c08010000       TEST dword ptr [ESI + 0xc],0x108
0040258a  746c                 JZ 0x004025f8
0040258c  8b4608               MOV EAX,dword ptr [ESI + 0x8]
0040258f  8b3e                 MOV EDI,dword ptr [ESI]
00402591  8b4e18               MOV ECX,dword ptr [ESI + 0x18]
00402594  2bf8                 SUB EDI,EAX
00402596  8d5001               LEA EDX,[EAX + 0x1]
00402599  49                   DEC ECX
0040259a  3bfb                 CMP EDI,EBX
0040259c  8916                 MOV dword ptr [ESI],EDX
0040259e  894e04               MOV dword ptr [ESI + 0x4],ECX
004025a1  7e18                 JLE 0x004025bb
004025a3  57                   PUSH EDI
004025a4  50                   PUSH EAX
004025a5  55                   PUSH EBP
004025a6  e8a5200000           CALL 0x00404650
004025ab  8b5608               MOV EDX,dword ptr [ESI + 0x8]
004025ae  8bd8                 MOV EBX,EAX
004025b0  8a442420             MOV AL,byte ptr [ESP + 0x20]
004025b4  83c40c               ADD ESP,0xc
004025b7  8802                 MOV byte ptr [EDX],AL
004025b9  eb53                 JMP 0x0040260e
004025bb  83fdff               CMP EBP,-0x1
004025be  7416                 JZ 0x004025d6
004025c0  8bd5                 MOV EDX,EBP
004025c2  8bc5                 MOV EAX,EBP
004025c4  c1fa05               SAR EDX,0x5
004025c7  83e01f               AND EAX,0x1f
004025ca  8b0c9520b04100       MOV ECX,dword ptr [EDX*0x4 + 0x41b020]
004025d1  8d04c1               LEA EAX,[ECX + EAX*0x8]
004025d4  eb05                 JMP 0x004025db
004025d6  b858854000           MOV EAX,0x408558
004025db  f6400420             TEST byte ptr [EAX + 0x4],0x20
004025df  740c                 JZ 0x004025ed
004025e1  6a02                 PUSH 0x2
004025e3  53                   PUSH EBX
004025e4  55                   PUSH EBP
004025e5  e8a61f0000           CALL 0x00404590
004025ea  83c40c               ADD ESP,0xc
004025ed  8b5608               MOV EDX,dword ptr [ESI + 0x8]
004025f0  8a442414             MOV AL,byte ptr [ESP + 0x14]
004025f4  8802                 MOV byte ptr [EDX],AL
004025f6  eb16                 JMP 0x0040260e
004025f8  bf01000000           MOV EDI,0x1
004025fd  8d4c2414             LEA ECX,[ESP + 0x14]
00402601  57                   PUSH EDI
00402602  51                   PUSH ECX
00402603  55                   PUSH EBP
00402604  e847200000           CALL 0x00404650
00402609  83c40c               ADD ESP,0xc
0040260c  8bd8                 MOV EBX,EAX
0040260e  3bdf                 CMP EBX,EDI
00402610  7410                 JZ 0x00402622
00402612  8b460c               MOV EAX,dword ptr [ESI + 0xc]
00402615  0c20                 OR AL,0x20
00402617  89460c               MOV dword ptr [ESI + 0xc],EAX
0040261a  83c8ff               OR EAX,0xffffffff
0040261d  5f                   POP EDI
0040261e  5e                   POP ESI
0040261f  5d                   POP EBP
00402620  5b                   POP EBX
00402621  c3                   RET
00402622  8b442414             MOV EAX,dword ptr [ESP + 0x14]
00402626  25ff000000           AND EAX,0xff
0040262b  5f                   POP EDI
0040262c  5e                   POP ESI
0040262d  5d                   POP EBP
0040262e  5b                   POP EBX
0040262f  c3                   RET
00402630  0c20                 OR AL,0x20
00402632  5f                   POP EDI
00402633  89460c               MOV dword ptr [ESI + 0xc],EAX
00402636  5e                   POP ESI
00402637  5d                   POP EBP
00402638  83c8ff               OR EAX,0xffffffff
0040263b  5b                   POP EBX
0040263c  c3                   RET
; undefined 3 bytes at 0040263d

; ==== FUNCTION FUN_00402640 entry=00402640 sig=int __cdecl FUN_00402640(int * param_1, char * param_2, undefined4 * param_3)
00402640  81ec4c020000         SUB ESP,0x24c
00402646  53                   PUSH EBX
00402647  55                   PUSH EBP
00402648  56                   PUSH ESI
00402649  57                   PUSH EDI
0040264a  8bbc2464020000       MOV EDI,dword ptr [ESP + 0x264]
00402651  33c9                 XOR ECX,ECX
00402653  33ed                 XOR EBP,EBP
00402655  894c241c             MOV dword ptr [ESP + 0x1c],ECX
00402659  8a1f                 MOV BL,byte ptr [EDI]
0040265b  47                   INC EDI
0040265c  84db                 TEST BL,BL
0040265e  885c2440             MOV byte ptr [ESP + 0x40],BL
00402662  89bc2464020000       MOV dword ptr [ESP + 0x264],EDI
00402669  0f8428080000         JZ 0x00402e97
0040266f  8b742428             MOV ESI,dword ptr [ESP + 0x28]
00402673  eb08                 JMP 0x0040267d
00402675  8b742428             MOV ESI,dword ptr [ESP + 0x28]
00402679  8b4c243c             MOV ECX,dword ptr [ESP + 0x3c]
0040267d  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
00402681  33d2                 XOR EDX,EDX
00402683  3bc2                 CMP EAX,EDX
00402685  0f8c0c080000         JL 0x00402e97
0040268b  80fb20               CMP BL,0x20
0040268e  7c13                 JL 0x004026a3
00402690  80fb78               CMP BL,0x78
00402693  7f0e                 JG 0x004026a3
00402695  0fbec3               MOVSX EAX,BL
00402698  8a8010714000         MOV AL,byte ptr [EAX + 0x407110]
0040269e  83e00f               AND EAX,0xf
004026a1  eb02                 JMP 0x004026a5
004026a3  33c0                 XOR EAX,EAX
004026a5  0fbe84c130714000     MOVSX EAX,byte ptr [ECX + EAX*0x8 + 0x407130]
004026ad  c1f804               SAR EAX,0x4
004026b0  83f807               CMP EAX,0x7
004026b3  8944243c             MOV dword ptr [ESP + 0x3c],EAX
004026b7  0f87bd070000         JA 0x00402e7a
switchD_004026bd::switchD:
004026bd  ff2485bc2e4000       JMP dword ptr [EAX*0x4 + 0x402ebc]
switchD_004026bd::caseD_1:
004026c4  89542444             MOV dword ptr [ESP + 0x44],EDX
004026c8  89542434             MOV dword ptr [ESP + 0x34],EDX
004026cc  89542428             MOV dword ptr [ESP + 0x28],EDX
004026d0  89542424             MOV dword ptr [ESP + 0x24],EDX
004026d4  89542410             MOV dword ptr [ESP + 0x10],EDX
004026d8  c7442418ffffffff     MOV dword ptr [ESP + 0x18],0xffffffff
004026e0  8954242c             MOV dword ptr [ESP + 0x2c],EDX
004026e4  e991070000           JMP 0x00402e7a
switchD_004026bd::caseD_2:
004026e9  0fbec3               MOVSX EAX,BL
004026ec  83c0e0               ADD EAX,-0x20
004026ef  83f810               CMP EAX,0x10
004026f2  0f8782070000         JA 0x00402e7a
004026f8  33c9                 XOR ECX,ECX
004026fa  8a88f42e4000         MOV CL,byte ptr [EAX + 0x402ef4]
switchD_00402700::switchD:
00402700  ff248ddc2e4000       JMP dword ptr [ECX*0x4 + 0x402edc]
switchD_00402700::caseD_2d:
00402707  8b442410             MOV EAX,dword ptr [ESP + 0x10]
0040270b  0c04                 OR AL,0x4
0040270d  89442410             MOV dword ptr [ESP + 0x10],EAX
00402711  e964070000           JMP 0x00402e7a
switchD_00402700::caseD_2b:
00402716  8b442410             MOV EAX,dword ptr [ESP + 0x10]
0040271a  0c01                 OR AL,0x1
0040271c  89442410             MOV dword ptr [ESP + 0x10],EAX
00402720  e955070000           JMP 0x00402e7a
switchD_00402700::caseD_20:
00402725  8b442410             MOV EAX,dword ptr [ESP + 0x10]
00402729  0c02                 OR AL,0x2
0040272b  89442410             MOV dword ptr [ESP + 0x10],EAX
0040272f  e946070000           JMP 0x00402e7a
switchD_00402700::caseD_23:
00402734  8b442410             MOV EAX,dword ptr [ESP + 0x10]
00402738  0c80                 OR AL,0x80
0040273a  89442410             MOV dword ptr [ESP + 0x10],EAX
0040273e  e937070000           JMP 0x00402e7a
switchD_00402700::caseD_30:
00402743  8b442410             MOV EAX,dword ptr [ESP + 0x10]
00402747  0c08                 OR AL,0x8
00402749  89442410             MOV dword ptr [ESP + 0x10],EAX
0040274d  e928070000           JMP 0x00402e7a
switchD_004026bd::caseD_3:
00402752  80fb2a               CMP BL,0x2a
00402755  7532                 JNZ 0x00402789
00402757  8d942468020000       LEA EDX,[ESP + 0x268]
0040275e  52                   PUSH EDX
0040275f  e83c090000           CALL 0x004030a0
00402764  83c404               ADD ESP,0x4
00402767  89442428             MOV dword ptr [ESP + 0x28],EAX
0040276b  85c0                 TEST EAX,EAX
0040276d  0f8d07070000         JGE 0x00402e7a
00402773  8b542410             MOV EDX,dword ptr [ESP + 0x10]
00402777  83ca04               OR EDX,0x4
0040277a  f7d8                 NEG EAX
0040277c  89542410             MOV dword ptr [ESP + 0x10],EDX
00402780  89442428             MOV dword ptr [ESP + 0x28],EAX
00402784  e9f1060000           JMP 0x00402e7a
00402789  0fbecb               MOVSX ECX,BL
0040278c  8d04b6               LEA EAX,[ESI + ESI*0x4]
0040278f  8d5441d0             LEA EDX,[ECX + EAX*0x2 + -0x30]
00402793  89542428             MOV dword ptr [ESP + 0x28],EDX
00402797  e9de060000           JMP 0x00402e7a
switchD_004026bd::caseD_4:
0040279c  89542418             MOV dword ptr [ESP + 0x18],EDX
004027a0  e9d5060000           JMP 0x00402e7a
switchD_004026bd::caseD_5:
004027a5  80fb2a               CMP BL,0x2a
004027a8  7529                 JNZ 0x004027d3
004027aa  8d842468020000       LEA EAX,[ESP + 0x268]
004027b1  50                   PUSH EAX
004027b2  e8e9080000           CALL 0x004030a0
004027b7  83c404               ADD ESP,0x4
004027ba  89442418             MOV dword ptr [ESP + 0x18],EAX
004027be  85c0                 TEST EAX,EAX
004027c0  0f8db4060000         JGE 0x00402e7a
004027c6  c7442418ffffffff     MOV dword ptr [ESP + 0x18],0xffffffff
004027ce  e9a7060000           JMP 0x00402e7a
004027d3  8b442418             MOV EAX,dword ptr [ESP + 0x18]
004027d7  0fbed3               MOVSX EDX,BL
004027da  8d0c80               LEA ECX,[EAX + EAX*0x4]
004027dd  8d444ad0             LEA EAX,[EDX + ECX*0x2 + -0x30]
004027e1  89442418             MOV dword ptr [ESP + 0x18],EAX
004027e5  e990060000           JMP 0x00402e7a
switchD_004026bd::caseD_6:
004027ea  0fbec3               MOVSX EAX,BL
004027ed  83c0b7               ADD EAX,-0x49
004027f0  83f82e               CMP EAX,0x2e
004027f3  0f8781060000         JA 0x00402e7a
004027f9  33c9                 XOR ECX,ECX
004027fb  8a881c2f4000         MOV CL,byte ptr [EAX + 0x402f1c]
switchD_00402801::switchD:
00402801  ff248d082f4000       JMP dword ptr [ECX*0x4 + 0x402f08]
switchD_00402801::caseD_6c:
00402808  8b442410             MOV EAX,dword ptr [ESP + 0x10]
0040280c  0c10                 OR AL,0x10
0040280e  89442410             MOV dword ptr [ESP + 0x10],EAX
00402812  e963060000           JMP 0x00402e7a
switchD_00402801::caseD_49:
00402817  803f36               CMP byte ptr [EDI],0x36
0040281a  7520                 JNZ 0x0040283c
0040281c  807f0134             CMP byte ptr [EDI + 0x1],0x34
00402820  751a                 JNZ 0x0040283c
00402822  8b442410             MOV EAX,dword ptr [ESP + 0x10]
00402826  83c702               ADD EDI,0x2
00402829  80cc80               OR AH,0x80
0040282c  89bc2464020000       MOV dword ptr [ESP + 0x264],EDI
00402833  89442410             MOV dword ptr [ESP + 0x10],EAX
00402837  e93e060000           JMP 0x00402e7a
0040283c  8954243c             MOV dword ptr [ESP + 0x3c],EDX
switchD_004026bd::caseD_0:
00402840  a1b0814000           MOV EAX,[0x004081b0]
00402845  8954242c             MOV dword ptr [ESP + 0x2c],EDX
00402849  8b542440             MOV EDX,dword ptr [ESP + 0x40]
0040284d  81e2ff000000         AND EDX,0xff
00402853  f644500180           TEST byte ptr [EAX + EDX*0x2 + 0x1],0x80
00402858  7423                 JZ 0x0040287d
0040285a  8b942460020000       MOV EDX,dword ptr [ESP + 0x260]
00402861  8d4c241c             LEA ECX,[ESP + 0x1c]
00402865  0fbec3               MOVSX EAX,BL
00402868  51                   PUSH ECX
00402869  52                   PUSH EDX
0040286a  50                   PUSH EAX
0040286b  e860070000           CALL 0x00402fd0
00402870  8a1f                 MOV BL,byte ptr [EDI]
00402872  83c40c               ADD ESP,0xc
00402875  47                   INC EDI
00402876  89bc2464020000       MOV dword ptr [ESP + 0x264],EDI
0040287d  8b942460020000       MOV EDX,dword ptr [ESP + 0x260]
00402884  8d4c241c             LEA ECX,[ESP + 0x1c]
00402888  0fbec3               MOVSX EAX,BL
0040288b  51                   PUSH ECX
0040288c  52                   PUSH EDX
0040288d  50                   PUSH EAX
0040288e  e83d070000           CALL 0x00402fd0
00402893  83c40c               ADD ESP,0xc
00402896  e9df050000           JMP 0x00402e7a
switchD_00402801::caseD_68:
0040289b  8b442410             MOV EAX,dword ptr [ESP + 0x10]
0040289f  0c20                 OR AL,0x20
004028a1  89442410             MOV dword ptr [ESP + 0x10],EAX
004028a5  e9d0050000           JMP 0x00402e7a
switchD_00402801::caseD_77:
004028aa  8b442410             MOV EAX,dword ptr [ESP + 0x10]
004028ae  80cc08               OR AH,0x8
004028b1  89442410             MOV dword ptr [ESP + 0x10],EAX
004028b5  e9c0050000           JMP 0x00402e7a
switchD_004026bd::caseD_7:
004028ba  0fbec3               MOVSX EAX,BL
004028bd  83c0bd               ADD EAX,-0x43
004028c0  83f835               CMP EAX,0x35
004028c3  0f8797040000         JA 0x00402d60
004028c9  33c9                 XOR ECX,ECX
004028cb  8a88902f4000         MOV CL,byte ptr [EAX + 0x402f90]
switchD_004028d1::switchD:
004028d1  ff248d4c2f4000       JMP dword ptr [ECX*0x4 + 0x402f4c]
switchD_004028d1::caseD_43:
004028d8  8b442410             MOV EAX,dword ptr [ESP + 0x10]
004028dc  a930080000           TEST EAX,0x830
004028e1  7507                 JNZ 0x004028ea
004028e3  80cc08               OR AH,0x8
004028e6  89442410             MOV dword ptr [ESP + 0x10],EAX
switchD_004028d1::caseD_63:
004028ea  f744241010080000     TEST dword ptr [ESP + 0x10],0x810
004028f2  7439                 JZ 0x0040292d
004028f4  8d942468020000       LEA EDX,[ESP + 0x268]
004028fb  52                   PUSH EDX
004028fc  e8df070000           CALL 0x004030e0
00402901  83c404               ADD ESP,0x4
00402904  50                   PUSH EAX
00402905  8d442460             LEA EAX,[ESP + 0x60]
00402909  50                   PUSH EAX
0040290a  e8d1200000           CALL 0x004049e0
0040290f  8be8                 MOV EBP,EAX
00402911  83c408               ADD ESP,0x8
00402914  85ed                 TEST EBP,EBP
00402916  7d2e                 JGE 0x00402946
00402918  8d54245c             LEA EDX,[ESP + 0x5c]
0040291c  c744243401000000     MOV dword ptr [ESP + 0x34],0x1
00402924  89542414             MOV dword ptr [ESP + 0x14],EDX
00402928  e933040000           JMP 0x00402d60
0040292d  8d8c2468020000       LEA ECX,[ESP + 0x268]
00402934  51                   PUSH ECX
00402935  e866070000           CALL 0x004030a0
0040293a  83c404               ADD ESP,0x4
0040293d  8844245c             MOV byte ptr [ESP + 0x5c],AL
00402941  bd01000000           MOV EBP,0x1
00402946  8d54245c             LEA EDX,[ESP + 0x5c]
0040294a  89542414             MOV dword ptr [ESP + 0x14],EDX
0040294e  e90d040000           JMP 0x00402d60
switchD_004028d1::caseD_5a:
00402953  8d842468020000       LEA EAX,[ESP + 0x268]
0040295a  50                   PUSH EAX
0040295b  e840070000           CALL 0x004030a0
00402960  83c404               ADD ESP,0x4
00402963  85c0                 TEST EAX,EAX
00402965  743a                 JZ 0x004029a1
00402967  8b4804               MOV ECX,dword ptr [EAX + 0x4]
0040296a  85c9                 TEST ECX,ECX
0040296c  7433                 JZ 0x004029a1
0040296e  8b542410             MOV EDX,dword ptr [ESP + 0x10]
00402972  f6c608               TEST DH,0x8
00402975  7416                 JZ 0x0040298d
00402977  0fbf28               MOVSX EBP,word ptr [EAX]
0040297a  894c2414             MOV dword ptr [ESP + 0x14],ECX
0040297e  c744242c01000000     MOV dword ptr [ESP + 0x2c],0x1
00402986  d1ed                 SHR EBP,0x1
00402988  e9d3030000           JMP 0x00402d60
0040298d  0fbf28               MOVSX EBP,word ptr [EAX]
00402990  c744242c00000000     MOV dword ptr [ESP + 0x2c],0x0
00402998  894c2414             MOV dword ptr [ESP + 0x14],ECX
0040299c  e9bf030000           JMP 0x00402d60
004029a1  8b3dd0834000         MOV EDI,dword ptr [0x004083d0]
004029a7  83c9ff               OR ECX,0xffffffff
004029aa  33c0                 XOR EAX,EAX
004029ac  897c2414             MOV dword ptr [ESP + 0x14],EDI
004029b0  f2ae                 SCASB.REPNE ES:EDI
004029b2  f7d1                 NOT ECX
004029b4  49                   DEC ECX
004029b5  8be9                 MOV EBP,ECX
004029b7  e9a4030000           JMP 0x00402d60
switchD_004028d1::caseD_53:
004029bc  8b442410             MOV EAX,dword ptr [ESP + 0x10]
004029c0  a930080000           TEST EAX,0x830
004029c5  7507                 JNZ 0x004029ce
004029c7  80cc08               OR AH,0x8
004029ca  89442410             MOV dword ptr [ESP + 0x10],EAX
switchD_004028d1::caseD_73:
004029ce  8b442418             MOV EAX,dword ptr [ESP + 0x18]
004029d2  beffffff7f           MOV ESI,0x7fffffff
004029d7  83f8ff               CMP EAX,-0x1
004029da  7402                 JZ 0x004029de
004029dc  8bf0                 MOV ESI,EAX
004029de  8d8c2468020000       LEA ECX,[ESP + 0x268]
004029e5  51                   PUSH ECX
004029e6  e8b5060000           CALL 0x004030a0
004029eb  8bc8                 MOV ECX,EAX
004029ed  8b442414             MOV EAX,dword ptr [ESP + 0x14]
004029f1  83c404               ADD ESP,0x4
004029f4  894c2414             MOV dword ptr [ESP + 0x14],ECX
004029f8  a910080000           TEST EAX,0x810
004029fd  743a                 JZ 0x00402a39
004029ff  85c9                 TEST ECX,ECX
00402a01  750a                 JNZ 0x00402a0d
00402a03  8b0dd4834000         MOV ECX,dword ptr [0x004083d4]
00402a09  894c2414             MOV dword ptr [ESP + 0x14],ECX
00402a0d  8bd6                 MOV EDX,ESI
00402a0f  4e                   DEC ESI
00402a10  85d2                 TEST EDX,EDX
00402a12  c744242c01000000     MOV dword ptr [ESP + 0x2c],0x1
00402a1a  8bc1                 MOV EAX,ECX
00402a1c  7410                 JZ 0x00402a2e
00402a1e  66833800             CMP word ptr [EAX],0x0
00402a22  740a                 JZ 0x00402a2e
00402a24  83c002               ADD EAX,0x2
00402a27  8bd6                 MOV EDX,ESI
00402a29  4e                   DEC ESI
00402a2a  85d2                 TEST EDX,EDX
00402a2c  75f0                 JNZ 0x00402a1e
00402a2e  2bc1                 SUB EAX,ECX
00402a30  d1f8                 SAR EAX,0x1
00402a32  8be8                 MOV EBP,EAX
00402a34  e927030000           JMP 0x00402d60
00402a39  85c9                 TEST ECX,ECX
00402a3b  750a                 JNZ 0x00402a47
00402a3d  8b0dd0834000         MOV ECX,dword ptr [0x004083d0]
00402a43  894c2414             MOV dword ptr [ESP + 0x14],ECX
00402a47  8bd6                 MOV EDX,ESI
00402a49  4e                   DEC ESI
00402a4a  85d2                 TEST EDX,EDX
00402a4c  8bc1                 MOV EAX,ECX
00402a4e  740d                 JZ 0x00402a5d
00402a50  803800               CMP byte ptr [EAX],0x0
00402a53  7408                 JZ 0x00402a5d
00402a55  40                   INC EAX
00402a56  8bd6                 MOV EDX,ESI
00402a58  4e                   DEC ESI
00402a59  85d2                 TEST EDX,EDX
00402a5b  75f3                 JNZ 0x00402a50
00402a5d  2bc1                 SUB EAX,ECX
00402a5f  8be8                 MOV EBP,EAX
00402a61  e9fa020000           JMP 0x00402d60
switchD_004028d1::caseD_6e:
00402a66  8d842468020000       LEA EAX,[ESP + 0x268]
00402a6d  50                   PUSH EAX
00402a6e  e82d060000           CALL 0x004030a0
00402a73  8a4c2414             MOV CL,byte ptr [ESP + 0x14]
00402a77  83c404               ADD ESP,0x4
00402a7a  f6c120               TEST CL,0x20
00402a7d  7415                 JZ 0x00402a94
00402a7f  668b4c241c           MOV CX,word ptr [ESP + 0x1c]
00402a84  c744243401000000     MOV dword ptr [ESP + 0x34],0x1
00402a8c  668908               MOV word ptr [EAX],CX
00402a8f  e9cc020000           JMP 0x00402d60
00402a94  8b54241c             MOV EDX,dword ptr [ESP + 0x1c]
00402a98  c744243401000000     MOV dword ptr [ESP + 0x34],0x1
00402aa0  8910                 MOV dword ptr [EAX],EDX
00402aa2  e9b9020000           JMP 0x00402d60
switchD_004028d1::caseD_45:
00402aa7  c744244401000000     MOV dword ptr [ESP + 0x44],0x1
00402aaf  80c320               ADD BL,0x20
switchD_004028d1::caseD_65:
00402ab2  8b542410             MOV EDX,dword ptr [ESP + 0x10]
00402ab6  8d44245c             LEA EAX,[ESP + 0x5c]
00402aba  89442414             MOV dword ptr [ESP + 0x14],EAX
00402abe  8b442418             MOV EAX,dword ptr [ESP + 0x18]
00402ac2  83ca40               OR EDX,0x40
00402ac5  85c0                 TEST EAX,EAX
00402ac7  89542410             MOV dword ptr [ESP + 0x10],EDX
00402acb  7d0a                 JGE 0x00402ad7
00402acd  c744241806000000     MOV dword ptr [ESP + 0x18],0x6
00402ad5  eb0f                 JMP 0x00402ae6
00402ad7  750d                 JNZ 0x00402ae6
00402ad9  80fb67               CMP BL,0x67
00402adc  7508                 JNZ 0x00402ae6
00402ade  c744241801000000     MOV dword ptr [ESP + 0x18],0x1
00402ae6  8b842468020000       MOV EAX,dword ptr [ESP + 0x268]
00402aed  8b7c2418             MOV EDI,dword ptr [ESP + 0x18]
00402af1  83c008               ADD EAX,0x8
00402af4  89842468020000       MOV dword ptr [ESP + 0x268],EAX
00402afb  8b48f8               MOV ECX,dword ptr [EAX + -0x8]
00402afe  894c244c             MOV dword ptr [ESP + 0x4c],ECX
00402b02  8b50fc               MOV EDX,dword ptr [EAX + -0x4]
00402b05  8b442444             MOV EAX,dword ptr [ESP + 0x44]
00402b09  89542450             MOV dword ptr [ESP + 0x50],EDX
00402b0d  0fbecb               MOVSX ECX,BL
00402b10  50                   PUSH EAX
00402b11  57                   PUSH EDI
00402b12  8d542464             LEA EDX,[ESP + 0x64]
00402b16  51                   PUSH ECX
00402b17  8d442458             LEA EAX,[ESP + 0x58]
00402b1b  52                   PUSH EDX
00402b1c  50                   PUSH EAX
00402b1d  ff1588884000         CALL dword ptr [0x00408888]
00402b23  8b742424             MOV ESI,dword ptr [ESP + 0x24]
00402b27  83c414               ADD ESP,0x14
00402b2a  81e680000000         AND ESI,0x80
00402b30  7412                 JZ 0x00402b44
00402b32  85ff                 TEST EDI,EDI
00402b34  750e                 JNZ 0x00402b44
00402b36  8d4c245c             LEA ECX,[ESP + 0x5c]
00402b3a  51                   PUSH ECX
00402b3b  ff1594884000         CALL dword ptr [0x00408894]
00402b41  83c404               ADD ESP,0x4
00402b44  80fb67               CMP BL,0x67
00402b47  7512                 JNZ 0x00402b5b
00402b49  85f6                 TEST ESI,ESI
00402b4b  750e                 JNZ 0x00402b5b
00402b4d  8d54245c             LEA EDX,[ESP + 0x5c]
00402b51  52                   PUSH EDX
00402b52  ff158c884000         CALL dword ptr [0x0040888c]
00402b58  83c404               ADD ESP,0x4
00402b5b  807c245c2d           CMP byte ptr [ESP + 0x5c],0x2d
00402b60  7513                 JNZ 0x00402b75
00402b62  8b442410             MOV EAX,dword ptr [ESP + 0x10]
00402b66  80cc01               OR AH,0x1
00402b69  89442410             MOV dword ptr [ESP + 0x10],EAX
00402b6d  8d44245d             LEA EAX,[ESP + 0x5d]
00402b71  89442414             MOV dword ptr [ESP + 0x14],EAX
00402b75  8b7c2414             MOV EDI,dword ptr [ESP + 0x14]
00402b79  83c9ff               OR ECX,0xffffffff
00402b7c  33c0                 XOR EAX,EAX
00402b7e  f2ae                 SCASB.REPNE ES:EDI
00402b80  f7d1                 NOT ECX
00402b82  49                   DEC ECX
00402b83  8be9                 MOV EBP,ECX
00402b85  e9d6010000           JMP 0x00402d60
switchD_004028d1::caseD_64:
00402b8a  8b442410             MOV EAX,dword ptr [ESP + 0x10]
00402b8e  c74424300a000000     MOV dword ptr [ESP + 0x30],0xa
00402b96  0c40                 OR AL,0x40
00402b98  89442410             MOV dword ptr [ESP + 0x10],EAX
00402b9c  eb69                 JMP 0x00402c07
switchD_004028d1::caseD_75:
00402b9e  c74424300a000000     MOV dword ptr [ESP + 0x30],0xa
00402ba6  eb5f                 JMP 0x00402c07
switchD_004028d1::caseD_70:
00402ba8  c744241808000000     MOV dword ptr [ESP + 0x18],0x8
switchD_004028d1::caseD_58:
00402bb0  c744243807000000     MOV dword ptr [ESP + 0x38],0x7
00402bb8  eb08                 JMP 0x00402bc2
switchD_004028d1::caseD_78:
00402bba  c744243827000000     MOV dword ptr [ESP + 0x38],0x27
00402bc2  8a442410             MOV AL,byte ptr [ESP + 0x10]
00402bc6  c744243010000000     MOV dword ptr [ESP + 0x30],0x10
00402bce  a880                 TEST AL,0x80
00402bd0  7435                 JZ 0x00402c07
00402bd2  8a4c2438             MOV CL,byte ptr [ESP + 0x38]
00402bd6  c644242230           MOV byte ptr [ESP + 0x22],0x30
00402bdb  80c151               ADD CL,0x51
00402bde  c744242402000000     MOV dword ptr [ESP + 0x24],0x2
00402be6  884c2423             MOV byte ptr [ESP + 0x23],CL
00402bea  eb1b                 JMP 0x00402c07
switchD_004028d1::caseD_6f:
00402bec  8a442410             MOV AL,byte ptr [ESP + 0x10]
00402bf0  c744243008000000     MOV dword ptr [ESP + 0x30],0x8
00402bf8  a880                 TEST AL,0x80
00402bfa  740b                 JZ 0x00402c07
00402bfc  8b442410             MOV EAX,dword ptr [ESP + 0x10]
00402c00  80cc02               OR AH,0x2
00402c03  89442410             MOV dword ptr [ESP + 0x10],EAX
00402c07  8b5c2410             MOV EBX,dword ptr [ESP + 0x10]
00402c0b  f6c780               TEST BH,0x80
00402c0e  7412                 JZ 0x00402c22
00402c10  8d942468020000       LEA EDX,[ESP + 0x268]
00402c17  52                   PUSH EDX
00402c18  e8a3040000           CALL 0x004030c0
00402c1d  83c404               ADD ESP,0x4
00402c20  eb62                 JMP 0x00402c84
00402c22  f6c320               TEST BL,0x20
00402c25  7433                 JZ 0x00402c5a
00402c27  f6c340               TEST BL,0x40
00402c2a  7416                 JZ 0x00402c42
00402c2c  8d842468020000       LEA EAX,[ESP + 0x268]
00402c33  50                   PUSH EAX
00402c34  e867040000           CALL 0x004030a0
00402c39  0fbfc0               MOVSX EAX,AX
00402c3c  83c404               ADD ESP,0x4
00402c3f  99                   CDQ
00402c40  eb42                 JMP 0x00402c84
00402c42  8d8c2468020000       LEA ECX,[ESP + 0x268]
00402c49  51                   PUSH ECX
00402c4a  e851040000           CALL 0x004030a0
00402c4f  83c404               ADD ESP,0x4
00402c52  25ffff0000           AND EAX,0xffff
00402c57  99                   CDQ
00402c58  eb2a                 JMP 0x00402c84
00402c5a  f6c340               TEST BL,0x40
00402c5d  7413                 JZ 0x00402c72
00402c5f  8d942468020000       LEA EDX,[ESP + 0x268]
00402c66  52                   PUSH EDX
00402c67  e834040000           CALL 0x004030a0
00402c6c  83c404               ADD ESP,0x4
00402c6f  99                   CDQ
00402c70  eb12                 JMP 0x00402c84
00402c72  8d842468020000       LEA EAX,[ESP + 0x268]
00402c79  50                   PUSH EAX
00402c7a  e821040000           CALL 0x004030a0
00402c7f  83c404               ADD ESP,0x4
00402c82  33d2                 XOR EDX,EDX
00402c84  f6c340               TEST BL,0x40
00402c87  741e                 JZ 0x00402ca7
00402c89  85d2                 TEST EDX,EDX
00402c8b  7f1a                 JG 0x00402ca7
00402c8d  7c04                 JL 0x00402c93
00402c8f  85c0                 TEST EAX,EAX
00402c91  7314                 JNC 0x00402ca7
00402c93  f7d8                 NEG EAX
00402c95  83d200               ADC EDX,0x0
00402c98  8bf0                 MOV ESI,EAX
00402c9a  f7da                 NEG EDX
00402c9c  80cf01               OR BH,0x1
00402c9f  8bfa                 MOV EDI,EDX
00402ca1  895c2410             MOV dword ptr [ESP + 0x10],EBX
00402ca5  eb04                 JMP 0x00402cab
00402ca7  8bf0                 MOV ESI,EAX
00402ca9  8bfa                 MOV EDI,EDX
00402cab  f6c780               TEST BH,0x80
00402cae  7503                 JNZ 0x00402cb3
00402cb0  83e700               AND EDI,0x0
00402cb3  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
00402cb7  85c9                 TEST ECX,ECX
00402cb9  7d07                 JGE 0x00402cc2
00402cbb  b901000000           MOV ECX,0x1
00402cc0  eb07                 JMP 0x00402cc9
00402cc2  83e3f7               AND EBX,0xfffffff7
00402cc5  895c2410             MOV dword ptr [ESP + 0x10],EBX
00402cc9  8bd6                 MOV EDX,ESI
00402ccb  0bd7                 OR EDX,EDI
00402ccd  7508                 JNZ 0x00402cd7
00402ccf  c744242400000000     MOV dword ptr [ESP + 0x24],0x0
00402cd7  8d84245b020000       LEA EAX,[ESP + 0x25b]
00402cde  89442414             MOV dword ptr [ESP + 0x14],EAX
00402ce2  8bd1                 MOV EDX,ECX
00402ce4  49                   DEC ECX
00402ce5  85d2                 TEST EDX,EDX
00402ce7  894c2418             MOV dword ptr [ESP + 0x18],ECX
00402ceb  7f06                 JG 0x00402cf3
00402ced  8bce                 MOV ECX,ESI
00402cef  0bcf                 OR ECX,EDI
00402cf1  7444                 JZ 0x00402d37
00402cf3  8b442430             MOV EAX,dword ptr [ESP + 0x30]
00402cf7  99                   CDQ
00402cf8  8be8                 MOV EBP,EAX
00402cfa  52                   PUSH EDX
00402cfb  55                   PUSH EBP
00402cfc  57                   PUSH EDI
00402cfd  56                   PUSH ESI
00402cfe  89542468             MOV dword ptr [ESP + 0x68],EDX
00402d02  e8c91d0000           CALL 0x00404ad0
00402d07  8b542458             MOV EDX,dword ptr [ESP + 0x58]
00402d0b  8bd8                 MOV EBX,EAX
00402d0d  52                   PUSH EDX
00402d0e  55                   PUSH EBP
00402d0f  57                   PUSH EDI
00402d10  56                   PUSH ESI
00402d11  83c330               ADD EBX,0x30
00402d14  e8471d0000           CALL 0x00404a60
00402d19  83fb39               CMP EBX,0x39
00402d1c  8bf0                 MOV ESI,EAX
00402d1e  8bfa                 MOV EDI,EDX
00402d20  7e04                 JLE 0x00402d26
00402d22  035c2438             ADD EBX,dword ptr [ESP + 0x38]
00402d26  8b442414             MOV EAX,dword ptr [ESP + 0x14]
00402d2a  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
00402d2e  8818                 MOV byte ptr [EAX],BL
00402d30  48                   DEC EAX
00402d31  89442414             MOV dword ptr [ESP + 0x14],EAX
00402d35  ebab                 JMP 0x00402ce2
00402d37  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
00402d3b  8dac245b020000       LEA EBP,[ESP + 0x25b]
00402d42  2be8                 SUB EBP,EAX
00402d44  40                   INC EAX
00402d45  f6c502               TEST CH,0x2
00402d48  89442414             MOV dword ptr [ESP + 0x14],EAX
00402d4c  7412                 JZ 0x00402d60
00402d4e  803830               CMP byte ptr [EAX],0x30
00402d51  7504                 JNZ 0x00402d57
00402d53  85ed                 TEST EBP,EBP
00402d55  7509                 JNZ 0x00402d60
00402d57  48                   DEC EAX
00402d58  45                   INC EBP
00402d59  89442414             MOV dword ptr [ESP + 0x14],EAX
00402d5d  c60030               MOV byte ptr [EAX],0x30
switchD_004028d1::caseD_44:
00402d60  8b442434             MOV EAX,dword ptr [ESP + 0x34]
00402d64  85c0                 TEST EAX,EAX
00402d66  0f850e010000         JNZ 0x00402e7a
00402d6c  8b5c2410             MOV EBX,dword ptr [ESP + 0x10]
00402d70  f6c340               TEST BL,0x40
00402d73  742a                 JZ 0x00402d9f
00402d75  f6c701               TEST BH,0x1
00402d78  7407                 JZ 0x00402d81
00402d7a  c64424222d           MOV byte ptr [ESP + 0x22],0x2d
00402d7f  eb16                 JMP 0x00402d97
00402d81  f6c301               TEST BL,0x1
00402d84  7407                 JZ 0x00402d8d
00402d86  c64424222b           MOV byte ptr [ESP + 0x22],0x2b
00402d8b  eb0a                 JMP 0x00402d97
00402d8d  f6c302               TEST BL,0x2
00402d90  740d                 JZ 0x00402d9f
00402d92  c644242220           MOV byte ptr [ESP + 0x22],0x20
00402d97  c744242401000000     MOV dword ptr [ESP + 0x24],0x1
00402d9f  8b7c2428             MOV EDI,dword ptr [ESP + 0x28]
00402da3  8b542424             MOV EDX,dword ptr [ESP + 0x24]
00402da7  2bfa                 SUB EDI,EDX
00402da9  2bfd                 SUB EDI,EBP
00402dab  f6c30c               TEST BL,0xc
00402dae  751a                 JNZ 0x00402dca
00402db0  8bb42460020000       MOV ESI,dword ptr [ESP + 0x260]
00402db7  8d44241c             LEA EAX,[ESP + 0x1c]
00402dbb  50                   PUSH EAX
00402dbc  56                   PUSH ESI
00402dbd  57                   PUSH EDI
00402dbe  6a20                 PUSH 0x20
00402dc0  e85b020000           CALL 0x00403020
00402dc5  83c410               ADD ESP,0x10
00402dc8  eb07                 JMP 0x00402dd1
00402dca  8bb42460020000       MOV ESI,dword ptr [ESP + 0x260]
00402dd1  8b542424             MOV EDX,dword ptr [ESP + 0x24]
00402dd5  8d4c241c             LEA ECX,[ESP + 0x1c]
00402dd9  51                   PUSH ECX
00402dda  56                   PUSH ESI
00402ddb  8d44242a             LEA EAX,[ESP + 0x2a]
00402ddf  52                   PUSH EDX
00402de0  50                   PUSH EAX
00402de1  e87a020000           CALL 0x00403060
00402de6  83c410               ADD ESP,0x10
00402de9  f6c308               TEST BL,0x8
00402dec  7416                 JZ 0x00402e04
00402dee  f6c304               TEST BL,0x4
00402df1  7511                 JNZ 0x00402e04
00402df3  8d4c241c             LEA ECX,[ESP + 0x1c]
00402df7  51                   PUSH ECX
00402df8  56                   PUSH ESI
00402df9  57                   PUSH EDI
00402dfa  6a30                 PUSH 0x30
00402dfc  e81f020000           CALL 0x00403020
00402e01  83c410               ADD ESP,0x10
00402e04  8b44242c             MOV EAX,dword ptr [ESP + 0x2c]
00402e08  85c0                 TEST EAX,EAX
00402e0a  0f8496000000         JZ 0x00402ea6
00402e10  85ed                 TEST EBP,EBP
00402e12  0f8e8e000000         JLE 0x00402ea6
00402e18  8b742414             MOV ESI,dword ptr [ESP + 0x14]
00402e1c  8d5dff               LEA EBX,[EBP + -0x1]
00402e1f  668b06               MOV AX,word ptr [ESI]
00402e22  8d542448             LEA EDX,[ESP + 0x48]
00402e26  50                   PUSH EAX
00402e27  52                   PUSH EDX
00402e28  83c602               ADD ESI,0x2
00402e2b  e8b01b0000           CALL 0x004049e0
00402e30  83c408               ADD ESP,0x8
00402e33  85c0                 TEST EAX,EAX
00402e35  7e22                 JLE 0x00402e59
00402e37  8b942460020000       MOV EDX,dword ptr [ESP + 0x260]
00402e3e  8d4c241c             LEA ECX,[ESP + 0x1c]
00402e42  51                   PUSH ECX
00402e43  52                   PUSH EDX
00402e44  50                   PUSH EAX
00402e45  8d442454             LEA EAX,[ESP + 0x54]
00402e49  50                   PUSH EAX
00402e4a  e811020000           CALL 0x00403060
00402e4f  83c410               ADD ESP,0x10
00402e52  8bcb                 MOV ECX,EBX
00402e54  4b                   DEC EBX
00402e55  85c9                 TEST ECX,ECX
00402e57  75c6                 JNZ 0x00402e1f
00402e59  8b5c2410             MOV EBX,dword ptr [ESP + 0x10]
00402e5d  f6c304               TEST BL,0x4
00402e60  7418                 JZ 0x00402e7a
00402e62  8b942460020000       MOV EDX,dword ptr [ESP + 0x260]
00402e69  8d4c241c             LEA ECX,[ESP + 0x1c]
00402e6d  51                   PUSH ECX
00402e6e  52                   PUSH EDX
00402e6f  57                   PUSH EDI
00402e70  6a20                 PUSH 0x20
00402e72  e8a9010000           CALL 0x00403020
00402e77  83c410               ADD ESP,0x10
switchD_004026bd::default:
00402e7a  8bbc2464020000       MOV EDI,dword ptr [ESP + 0x264]
00402e81  8a1f                 MOV BL,byte ptr [EDI]
00402e83  47                   INC EDI
00402e84  84db                 TEST BL,BL
00402e86  885c2440             MOV byte ptr [ESP + 0x40],BL
00402e8a  89bc2464020000       MOV dword ptr [ESP + 0x264],EDI
00402e91  0f85def7ffff         JNZ 0x00402675
00402e97  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
00402e9b  5f                   POP EDI
00402e9c  5e                   POP ESI
00402e9d  5d                   POP EBP
00402e9e  5b                   POP EBX
00402e9f  81c44c020000         ADD ESP,0x24c
00402ea5  c3                   RET
00402ea6  8b442414             MOV EAX,dword ptr [ESP + 0x14]
00402eaa  8d54241c             LEA EDX,[ESP + 0x1c]
00402eae  52                   PUSH EDX
00402eaf  56                   PUSH ESI
00402eb0  55                   PUSH EBP
00402eb1  50                   PUSH EAX
00402eb2  e8a9010000           CALL 0x00403060
00402eb7  83c410               ADD ESP,0x10
00402eba  eba1                 JMP 0x00402e5d
switchD_004026bd::switchdataD_00402ebc:
00402ebc  addr 00402840
00402ec0  addr 004026c4
00402ec4  addr 004026e9
00402ec8  addr 00402752
00402ecc  addr 0040279c
00402ed0  addr 004027a5
00402ed4  addr 004027ea
00402ed8  addr 004028ba
switchD_00402700::switchdataD_00402edc:
00402edc  addr 00402725
00402ee0  addr 00402734
00402ee4  addr 00402716
00402ee8  addr 00402707
00402eec  addr 00402743
00402ef0  addr 00402e7a
switchD_00402700::switchdataD_00402ef4:
00402ef4  db 0h
00402ef5  db 5h
00402ef6  db 5h
00402ef7  db 1h
00402ef8  db 5h
00402ef9  db 5h
00402efa  db 5h
00402efb  db 5h
00402efc  db 5h
00402efd  db 5h
00402efe  db 5h
00402eff  db 2h
00402f00  db 5h
00402f01  db 3h
00402f02  db 5h
00402f03  db 5h
00402f04  db 4h

; ==== FUNCTION FUN_00402f05 entry=00402f05 sig=undefined __fastcall FUN_00402f05(undefined4 param_1, int param_2)
00402f05  8d4900               LEA ECX,[ECX]
switchD_00402801::switchdataD_00402f08:
00402f08  addr 00402817
00402f0c  addr 0040289b
00402f10  addr 00402808
00402f14  addr 004028aa
00402f18  addr 00402e7a
switchD_00402801::switchdataD_00402f1c:
00402f1c  db 0h
00402f1d  db 4h
00402f1e  db 4h
00402f1f  db 4h
00402f20  db 4h
00402f21  db 4h
00402f22  db 4h
00402f23  db 4h
00402f24  db 4h
00402f25  db 4h
00402f26  db 4h
00402f27  db 4h
00402f28  db 4h
00402f29  db 4h
00402f2a  db 4h
00402f2b  db 4h
00402f2c  db 4h
00402f2d  db 4h
00402f2e  db 4h
00402f2f  db 4h
00402f30  db 4h
00402f31  db 4h
00402f32  db 4h
00402f33  db 4h
00402f34  db 4h
00402f35  db 4h
00402f36  db 4h
00402f37  db 4h
00402f38  db 4h
00402f39  db 4h
00402f3a  db 4h
00402f3b  db 1h
00402f3c  db 4h
00402f3d  db 4h
00402f3e  db 4h
00402f3f  db 2h
00402f40  db 4h
00402f41  db 4h
00402f42  db 4h
00402f43  db 4h
00402f44  db 4h
00402f45  db 4h
00402f46  db 4h
00402f47  db 4h
00402f48  db 4h
00402f49  db 4h
00402f4a  db 3h
; undefined 1 bytes at 00402f4b
switchD_004028d1::switchdataD_00402f4c:
00402f4c  addr 004028d8
00402f50  addr 00402aa7
00402f54  addr 00402aa7
00402f58  addr 004029bc
00402f5c  addr 00402bb0
00402f60  addr 00402953
00402f64  addr 004028ea
00402f68  addr 00402b8a
00402f6c  addr 00402ab2
00402f70  addr 00402b8a
00402f74  addr 00402a66
00402f78  addr 00402bec
00402f7c  addr 00402ba8
00402f80  addr 004029ce
00402f84  addr 00402b9e
00402f88  addr 00402bba
00402f8c  addr 00402d60
switchD_004028d1::switchdataD_00402f90:
00402f90  db 0h
00402f91  db 10h
00402f92  db 1h
00402f93  db 10h
00402f94  db 2h
00402f95  db 10h
00402f96  db 10h
00402f97  db 10h
00402f98  db 10h
00402f99  db 10h
00402f9a  db 10h
00402f9b  db 10h
00402f9c  db 10h
00402f9d  db 10h
00402f9e  db 10h
00402f9f  db 10h
00402fa0  db 3h
00402fa1  db 10h
00402fa2  db 10h
00402fa3  db 10h
00402fa4  db 10h
00402fa5  db 4h
00402fa6  db 10h
00402fa7  db 5h
00402fa8  db 10h
00402fa9  db 10h
00402faa  db 10h
00402fab  db 10h
00402fac  db 10h
00402fad  db 10h
00402fae  db 10h
00402faf  db 10h
00402fb0  db 6h
00402fb1  db 7h
00402fb2  db 8h
00402fb3  db 8h
00402fb4  db 8h
00402fb5  db 10h
00402fb6  db 9h
00402fb7  db 10h
00402fb8  db 10h
00402fb9  db 10h
00402fba  db 10h
00402fbb  db Ah
00402fbc  db Bh
00402fbd  db Ch
00402fbe  db 10h
00402fbf  db 10h
00402fc0  db Dh
00402fc1  db 10h
00402fc2  db Eh
00402fc3  db 10h
00402fc4  db 10h
00402fc5  db Fh
; undefined 10 bytes at 00402fc6

; ==== FUNCTION FUN_00402fd0 entry=00402fd0 sig=undefined __cdecl FUN_00402fd0(uint param_1, int * param_2, int * param_3)
00402fd0  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
00402fd4  8b4104               MOV EAX,dword ptr [ECX + 0x4]
00402fd7  48                   DEC EAX
00402fd8  894104               MOV dword ptr [ECX + 0x4],EAX
00402fdb  7814                 JS 0x00402ff1
00402fdd  8b11                 MOV EDX,dword ptr [ECX]
00402fdf  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00402fe3  8802                 MOV byte ptr [EDX],AL
00402fe5  8b11                 MOV EDX,dword ptr [ECX]
00402fe7  25ff000000           AND EAX,0xff
00402fec  42                   INC EDX
00402fed  8911                 MOV dword ptr [ECX],EDX
00402fef  eb0e                 JMP 0x00402fff
00402ff1  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00402ff5  51                   PUSH ECX
00402ff6  50                   PUSH EAX
00402ff7  e814f5ffff           CALL 0x00402510
00402ffc  83c408               ADD ESP,0x8
00402fff  83f8ff               CMP EAX,-0x1
00403002  7507                 JNZ 0x0040300b
00403004  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
00403008  8901                 MOV dword ptr [ECX],EAX
0040300a  c3                   RET
0040300b  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
0040300f  ff00                 INC dword ptr [EAX]
00403011  c3                   RET
; undefined 14 bytes at 00403012

; ==== FUNCTION FUN_00403020 entry=00403020 sig=undefined __cdecl FUN_00403020(uint param_1, int param_2, int * param_3, int * param_4)
00403020  53                   PUSH EBX
00403021  55                   PUSH EBP
00403022  8b6c2410             MOV EBP,dword ptr [ESP + 0x10]
00403026  56                   PUSH ESI
00403027  8bc5                 MOV EAX,EBP
00403029  4d                   DEC EBP
0040302a  85c0                 TEST EAX,EAX
0040302c  57                   PUSH EDI
0040302d  7e25                 JLE 0x00403054
0040302f  8b742420             MOV ESI,dword ptr [ESP + 0x20]
00403033  8b7c241c             MOV EDI,dword ptr [ESP + 0x1c]
00403037  8b5c2414             MOV EBX,dword ptr [ESP + 0x14]
0040303b  56                   PUSH ESI
0040303c  57                   PUSH EDI
0040303d  53                   PUSH EBX
0040303e  e88dffffff           CALL 0x00402fd0
00403043  8b06                 MOV EAX,dword ptr [ESI]
00403045  83c40c               ADD ESP,0xc
00403048  83f8ff               CMP EAX,-0x1
0040304b  7407                 JZ 0x00403054
0040304d  8bcd                 MOV ECX,EBP
0040304f  4d                   DEC EBP
00403050  85c9                 TEST ECX,ECX
00403052  7fe7                 JG 0x0040303b
00403054  5f                   POP EDI
00403055  5e                   POP ESI
00403056  5d                   POP EBP
00403057  5b                   POP EBX
00403058  c3                   RET
; undefined 7 bytes at 00403059

; ==== FUNCTION FUN_00403060 entry=00403060 sig=undefined __cdecl FUN_00403060(char * param_1, int param_2, int * param_3, int * param_4)
00403060  53                   PUSH EBX
00403061  55                   PUSH EBP
00403062  8b6c2410             MOV EBP,dword ptr [ESP + 0x10]
00403066  56                   PUSH ESI
00403067  8bc5                 MOV EAX,EBP
00403069  4d                   DEC EBP
0040306a  85c0                 TEST EAX,EAX
0040306c  57                   PUSH EDI
0040306d  7e29                 JLE 0x00403098
0040306f  8b7c2420             MOV EDI,dword ptr [ESP + 0x20]
00403073  8b5c241c             MOV EBX,dword ptr [ESP + 0x1c]
00403077  8b742414             MOV ESI,dword ptr [ESP + 0x14]
0040307b  0fbe06               MOVSX EAX,byte ptr [ESI]
0040307e  57                   PUSH EDI
0040307f  53                   PUSH EBX
00403080  50                   PUSH EAX
00403081  46                   INC ESI
00403082  e849ffffff           CALL 0x00402fd0
00403087  8b07                 MOV EAX,dword ptr [EDI]
00403089  83c40c               ADD ESP,0xc
0040308c  83f8ff               CMP EAX,-0x1
0040308f  7407                 JZ 0x00403098
00403091  8bcd                 MOV ECX,EBP
00403093  4d                   DEC EBP
00403094  85c9                 TEST ECX,ECX
00403096  7fe3                 JG 0x0040307b
00403098  5f                   POP EDI
00403099  5e                   POP ESI
0040309a  5d                   POP EBP
0040309b  5b                   POP EBX
0040309c  c3                   RET
; undefined 3 bytes at 0040309d

; ==== FUNCTION FUN_004030a0 entry=004030a0 sig=undefined4 __cdecl FUN_004030a0(int * param_1)
004030a0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
004030a4  8b08                 MOV ECX,dword ptr [EAX]
004030a6  83c104               ADD ECX,0x4
004030a9  8908                 MOV dword ptr [EAX],ECX
004030ab  8bc1                 MOV EAX,ECX
004030ad  8b40fc               MOV EAX,dword ptr [EAX + -0x4]
004030b0  c3                   RET
; undefined 15 bytes at 004030b1

; ==== FUNCTION FUN_004030c0 entry=004030c0 sig=undefined8 __cdecl FUN_004030c0(int * param_1)
004030c0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
004030c4  8b08                 MOV ECX,dword ptr [EAX]
004030c6  83c108               ADD ECX,0x8
004030c9  8908                 MOV dword ptr [EAX],ECX
004030cb  8b41f8               MOV EAX,dword ptr [ECX + -0x8]
004030ce  8b51fc               MOV EDX,dword ptr [ECX + -0x4]
004030d1  c3                   RET
; undefined 14 bytes at 004030d2

; ==== FUNCTION FUN_004030e0 entry=004030e0 sig=undefined4 __cdecl FUN_004030e0(undefined4 * param_1)
004030e0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
004030e4  8b08                 MOV ECX,dword ptr [EAX]
004030e6  83c104               ADD ECX,0x4
004030e9  8908                 MOV dword ptr [EAX],ECX
004030eb  8bc1                 MOV EAX,ECX
004030ed  668b40fc             MOV AX,word ptr [EAX + -0x4]
004030f1  c3                   RET
; undefined 14 bytes at 004030f2

; ==== FUNCTION FUN_00403100 entry=00403100 sig=undefined __stdcall FUN_00403100(void)
00403100  a130b14100           MOV EAX,[0x0041b130]
00403105  85c0                 TEST EAX,EAX
00403107  7402                 JZ 0x0040310b
00403109  ffd0                 CALL EAX
0040310b  6810804000           PUSH 0x408010
00403110  6808804000           PUSH 0x408008
00403115  e806010000           CALL 0x00403220
0040311a  83c408               ADD ESP,0x8
0040311d  6804804000           PUSH 0x408004
00403122  6800804000           PUSH 0x408000
00403127  e8f4000000           CALL 0x00403220
0040312c  83c408               ADD ESP,0x8
0040312f  c3                   RET

; ==== FUNCTION FUN_00403130 entry=00403130 sig=undefined __cdecl FUN_00403130(UINT param_1)
00403130  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00403134  6a00                 PUSH 0x0
00403136  6a00                 PUSH 0x0
00403138  50                   PUSH EAX
00403139  e832000000           CALL 0x00403170
0040313e  83c40c               ADD ESP,0xc
00403141  c3                   RET
; undefined 14 bytes at 00403142

; ==== FUNCTION __exit entry=00403150 sig=noreturn void __cdecl __exit(int _Code)
00403150  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00403154  6a00                 PUSH 0x0
00403156  6a01                 PUSH 0x1
00403158  50                   PUSH EAX
00403159  e812000000           CALL 0x00403170
0040315e  83c40c               ADD ESP,0xc
00403161  c3                   RET
; undefined 14 bytes at 00403162

; ==== FUNCTION FUN_00403170 entry=00403170 sig=undefined __cdecl FUN_00403170(UINT param_1, int param_2, int param_3)
00403170  a1789c4100           MOV EAX,[0x00419c78]
00403175  53                   PUSH EBX
00403176  55                   PUSH EBP
00403177  8b6c240c             MOV EBP,dword ptr [ESP + 0xc]
0040317b  83f801               CMP EAX,0x1
0040317e  56                   PUSH ESI
0040317f  750e                 JNZ 0x0040318f
00403181  55                   PUSH EBP
00403182  ff151c704000         CALL dword ptr [0x0040701c]
00403188  50                   PUSH EAX
00403189  ff1584704000         CALL dword ptr [0x00407084]
0040318f  8b442414             MOV EAX,dword ptr [ESP + 0x14]
00403193  8b5c2418             MOV EBX,dword ptr [ESP + 0x18]
00403197  85c0                 TEST EAX,EAX
00403199  c705749c410001000000 MOV dword ptr [0x00419c74],0x1
004031a3  881d709c4100         MOV byte ptr [0x00419c70],BL
004031a9  753e                 JNZ 0x004031e9
004031ab  8b0d2cb14100         MOV ECX,dword ptr [0x0041b12c]
004031b1  85c9                 TEST ECX,ECX
004031b3  7422                 JZ 0x004031d7
004031b5  8b3528b14100         MOV ESI,dword ptr [0x0041b128]
004031bb  83ee04               SUB ESI,0x4
004031be  3bf1                 CMP ESI,ECX
004031c0  7215                 JC 0x004031d7
004031c2  8b06                 MOV EAX,dword ptr [ESI]
004031c4  85c0                 TEST EAX,EAX
004031c6  7408                 JZ 0x004031d0
004031c8  ffd0                 CALL EAX
004031ca  8b0d2cb14100         MOV ECX,dword ptr [0x0041b12c]
004031d0  83ee04               SUB ESI,0x4
004031d3  3bf1                 CMP ESI,ECX
004031d5  73eb                 JNC 0x004031c2
004031d7  681c804000           PUSH 0x40801c
004031dc  6814804000           PUSH 0x408014
004031e1  e83a000000           CALL 0x00403220
004031e6  83c408               ADD ESP,0x8
004031e9  6824804000           PUSH 0x408024
004031ee  6820804000           PUSH 0x408020
004031f3  e828000000           CALL 0x00403220
004031f8  83c408               ADD ESP,0x8
004031fb  85db                 TEST EBX,EBX
004031fd  7511                 JNZ 0x00403210
004031ff  55                   PUSH EBP
00403200  c705789c410001000000 MOV dword ptr [0x00419c78],0x1
0040320a  ff1580704000         CALL dword ptr [0x00407080]
00403210  5e                   POP ESI
00403211  5d                   POP EBP
00403212  5b                   POP EBX
00403213  c3                   RET
; undefined 12 bytes at 00403214

; ==== FUNCTION FUN_00403220 entry=00403220 sig=undefined __cdecl FUN_00403220(undefined4 * param_1, undefined4 * param_2)
00403220  56                   PUSH ESI
00403221  8b742408             MOV ESI,dword ptr [ESP + 0x8]
00403225  57                   PUSH EDI
00403226  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
0040322a  3bf7                 CMP ESI,EDI
0040322c  730f                 JNC 0x0040323d
0040322e  8b06                 MOV EAX,dword ptr [ESI]
00403230  85c0                 TEST EAX,EAX
00403232  7402                 JZ 0x00403236
00403234  ffd0                 CALL EAX
00403236  83c604               ADD ESI,0x4
00403239  3bf7                 CMP ESI,EDI
0040323b  72f1                 JC 0x0040322e
0040323d  5f                   POP EDI
0040323e  5e                   POP ESI
0040323f  c3                   RET

; ==== FUNCTION FUN_00403240 entry=00403240 sig=LONG __cdecl FUN_00403240(int param_1, _EXCEPTION_POINTERS * param_2)
00403240  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00403244  53                   PUSH EBX
00403245  55                   PUSH EBP
00403246  56                   PUSH ESI
00403247  50                   PUSH EAX
00403248  e833010000           CALL 0x00403380
0040324d  83c404               ADD ESP,0x4
00403250  85c0                 TEST EAX,EAX
00403252  0f8417010000         JZ 0x0040336f
00403258  8b5808               MOV EBX,dword ptr [EAX + 0x8]
0040325b  85db                 TEST EBX,EBX
0040325d  0f840c010000         JZ 0x0040336f
00403263  83fb05               CMP EBX,0x5
00403266  7510                 JNZ 0x00403278
00403268  c7400800000000       MOV dword ptr [EAX + 0x8],0x0
0040326f  b801000000           MOV EAX,0x1
00403274  5e                   POP ESI
00403275  5d                   POP EBP
00403276  5b                   POP EBX
00403277  c3                   RET
00403278  83fb01               CMP EBX,0x1
0040327b  7507                 JNZ 0x00403284
0040327d  83c8ff               OR EAX,0xffffffff
00403280  5e                   POP ESI
00403281  5d                   POP EBP
00403282  5b                   POP EBX
00403283  c3                   RET
00403284  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
00403288  8b2d7c9c4100         MOV EBP,dword ptr [0x00419c7c]
0040328e  890d7c9c4100         MOV dword ptr [0x00419c7c],ECX
00403294  8b4804               MOV ECX,dword ptr [EAX + 0x4]
00403297  83f908               CMP ECX,0x8
0040329a  0f85b5000000         JNZ 0x00403355
004032a0  8b3550844000         MOV ESI,dword ptr [0x00408450]
004032a6  8b1554844000         MOV EDX,dword ptr [0x00408454]
004032ac  03d6                 ADD EDX,ESI
004032ae  3bf2                 CMP ESI,EDX
004032b0  7d18                 JGE 0x004032ca
004032b2  8d0c76               LEA ECX,[ESI + ESI*0x2]
004032b5  2bd6                 SUB EDX,ESI
004032b7  8d0c8de0834000       LEA ECX,[ECX*0x4 + 0x4083e0]
004032be  c70100000000         MOV dword ptr [ECX],0x0
004032c4  83c10c               ADD ECX,0xc
004032c7  4a                   DEC EDX
004032c8  75f4                 JNZ 0x004032be
004032ca  8b00                 MOV EAX,dword ptr [EAX]
004032cc  8b0d5c844000         MOV ECX,dword ptr [0x0040845c]
004032d2  3d8e0000c0           CMP EAX,0xc000008e
004032d7  8bf1                 MOV ESI,ECX
004032d9  7507                 JNZ 0x004032e2
004032db  b983000000           MOV ECX,0x83
004032e0  eb52                 JMP 0x00403334
004032e2  3d900000c0           CMP EAX,0xc0000090
004032e7  7507                 JNZ 0x004032f0
004032e9  b981000000           MOV ECX,0x81
004032ee  eb44                 JMP 0x00403334
004032f0  3d910000c0           CMP EAX,0xc0000091
004032f5  7507                 JNZ 0x004032fe
004032f7  b984000000           MOV ECX,0x84
004032fc  eb36                 JMP 0x00403334
004032fe  3d930000c0           CMP EAX,0xc0000093
00403303  7507                 JNZ 0x0040330c
00403305  b985000000           MOV ECX,0x85
0040330a  eb28                 JMP 0x00403334
0040330c  3d8d0000c0           CMP EAX,0xc000008d
00403311  7507                 JNZ 0x0040331a
00403313  b982000000           MOV ECX,0x82
00403318  eb1a                 JMP 0x00403334
0040331a  3d8f0000c0           CMP EAX,0xc000008f
0040331f  7507                 JNZ 0x00403328
00403321  b986000000           MOV ECX,0x86
00403326  eb0c                 JMP 0x00403334
00403328  3d920000c0           CMP EAX,0xc0000092
0040332d  750b                 JNZ 0x0040333a
0040332f  b98a000000           MOV ECX,0x8a
00403334  890d5c844000         MOV dword ptr [0x0040845c],ECX
0040333a  51                   PUSH ECX
0040333b  6a08                 PUSH 0x8
0040333d  ffd3                 CALL EBX
0040333f  83c408               ADD ESP,0x8
00403342  89355c844000         MOV dword ptr [0x0040845c],ESI
00403348  892d7c9c4100         MOV dword ptr [0x00419c7c],EBP
0040334e  83c8ff               OR EAX,0xffffffff
00403351  5e                   POP ESI
00403352  5d                   POP EBP
00403353  5b                   POP EBX
00403354  c3                   RET
00403355  51                   PUSH ECX
00403356  c7400800000000       MOV dword ptr [EAX + 0x8],0x0
0040335d  ffd3                 CALL EBX
0040335f  83c404               ADD ESP,0x4
00403362  892d7c9c4100         MOV dword ptr [0x00419c7c],EBP
00403368  83c8ff               OR EAX,0xffffffff
0040336b  5e                   POP ESI
0040336c  5d                   POP EBP
0040336d  5b                   POP EBX
0040336e  c3                   RET
0040336f  8b542414             MOV EDX,dword ptr [ESP + 0x14]
00403373  52                   PUSH EDX
00403374  ff158c704000         CALL dword ptr [0x0040708c]
0040337a  5e                   POP ESI
0040337b  5d                   POP EBP
0040337c  5b                   POP EBX
0040337d  c3                   RET
; undefined 2 bytes at 0040337e

; ==== FUNCTION FUN_00403380 entry=00403380 sig=int * __cdecl FUN_00403380(int param_1)
00403380  8b542404             MOV EDX,dword ptr [ESP + 0x4]
00403384  8b0dd8834000         MOV ECX,dword ptr [0x004083d8]
0040338a  56                   PUSH ESI
0040338b  8b3558844000         MOV ESI,dword ptr [0x00408458]
00403391  3bca                 CMP ECX,EDX
00403393  b8d8834000           MOV EAX,0x4083d8
00403398  7415                 JZ 0x004033af
0040339a  8d0c76               LEA ECX,[ESI + ESI*0x2]
0040339d  8d0c8dd8834000       LEA ECX,[ECX*0x4 + 0x4083d8]
004033a4  83c00c               ADD EAX,0xc
004033a7  3bc1                 CMP EAX,ECX
004033a9  7304                 JNC 0x004033af
004033ab  3910                 CMP dword ptr [EAX],EDX
004033ad  75f5                 JNZ 0x004033a4
004033af  8d0c76               LEA ECX,[ESI + ESI*0x2]
004033b2  8d0c8dd8834000       LEA ECX,[ECX*0x4 + 0x4083d8]
004033b9  3bc1                 CMP EAX,ECX
004033bb  7304                 JNC 0x004033c1
004033bd  3910                 CMP dword ptr [EAX],EDX
004033bf  7402                 JZ 0x004033c3
004033c1  33c0                 XOR EAX,EAX
004033c3  5e                   POP ESI
004033c4  c3                   RET
; undefined 11 bytes at 004033c5

; ==== FUNCTION FUN_004033d0 entry=004033d0 sig=undefined __cdecl FUN_004033d0(uint param_1)
004033d0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
004033d4  6a04                 PUSH 0x4
004033d6  6a00                 PUSH 0x0
004033d8  50                   PUSH EAX
004033d9  e812000000           CALL 0x004033f0
004033de  83c40c               ADD ESP,0xc
004033e1  c3                   RET
; undefined 14 bytes at 004033e2

; ==== FUNCTION FUN_004033f0 entry=004033f0 sig=undefined4 __cdecl FUN_004033f0(uint param_1, uint param_2, byte param_3)
004033f0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
004033f4  8a4c240c             MOV CL,byte ptr [ESP + 0xc]
004033f8  25ff000000           AND EAX,0xff
004033fd  8488919d4100         TEST byte ptr [EAX + 0x419d91],CL
00403403  751f                 JNZ 0x00403424
00403405  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
00403409  85c9                 TEST ECX,ECX
0040340b  7410                 JZ 0x0040341d
0040340d  33d2                 XOR EDX,EDX
0040340f  668b1445ba814000     MOV DX,word ptr [EAX*0x2 + 0x4081ba]
00403417  8bc2                 MOV EAX,EDX
00403419  23c1                 AND EAX,ECX
0040341b  eb02                 JMP 0x0040341f
0040341d  33c0                 XOR EAX,EAX
0040341f  85c0                 TEST EAX,EAX
00403421  7501                 JNZ 0x00403424
00403423  c3                   RET
00403424  b801000000           MOV EAX,0x1
00403429  c3                   RET
; undefined 6 bytes at 0040342a

; ==== FUNCTION FUN_00403430 entry=00403430 sig=undefined __stdcall FUN_00403430(void)
00403430  51                   PUSH ECX
00403431  8b15249c4100         MOV EDX,dword ptr [0x00419c24]
00403437  53                   PUSH EBX
00403438  55                   PUSH EBP
00403439  56                   PUSH ESI
0040343a  8a02                 MOV AL,byte ptr [EDX]
0040343c  33f6                 XOR ESI,ESI
0040343e  84c0                 TEST AL,AL
00403440  57                   PUSH EDI
00403441  741d                 JZ 0x00403460
00403443  3c3d                 CMP AL,0x3d
00403445  7401                 JZ 0x00403448
00403447  46                   INC ESI
00403448  8bfa                 MOV EDI,EDX
0040344a  83c9ff               OR ECX,0xffffffff
0040344d  33c0                 XOR EAX,EAX
0040344f  f2ae                 SCASB.REPNE ES:EDI
00403451  f7d1                 NOT ECX
00403453  49                   DEC ECX
00403454  8a440a01             MOV AL,byte ptr [EDX + ECX*0x1 + 0x1]
00403458  8d540a01             LEA EDX,[EDX + ECX*0x1 + 0x1]
0040345c  84c0                 TEST AL,AL
0040345e  75e3                 JNZ 0x00403443
00403460  8d04b504000000       LEA EAX,[ESI*0x4 + 0x4]
00403467  50                   PUSH EAX
00403468  e833170000           CALL 0x00404ba0
0040346d  8bf0                 MOV ESI,EAX
0040346f  83c404               ADD ESP,0x4
00403472  85f6                 TEST ESI,ESI
00403474  89742410             MOV dword ptr [ESP + 0x10],ESI
00403478  8935589c4100         MOV dword ptr [0x00419c58],ESI
0040347e  750a                 JNZ 0x0040348a
00403480  6a09                 PUSH 0x9
00403482  e819efffff           CALL 0x004023a0
00403487  83c404               ADD ESP,0x4
0040348a  8b2d249c4100         MOV EBP,dword ptr [0x00419c24]
00403490  8a5500               MOV DL,byte ptr [EBP]
00403493  84d2                 TEST DL,DL
00403495  7463                 JZ 0x004034fa
00403497  8bfd                 MOV EDI,EBP
00403499  83c9ff               OR ECX,0xffffffff
0040349c  33c0                 XOR EAX,EAX
0040349e  f2ae                 SCASB.REPNE ES:EDI
004034a0  f7d1                 NOT ECX
004034a2  49                   DEC ECX
004034a3  8bd9                 MOV EBX,ECX
004034a5  43                   INC EBX
004034a6  80fa3d               CMP DL,0x3d
004034a9  7445                 JZ 0x004034f0
004034ab  53                   PUSH EBX
004034ac  e8ef160000           CALL 0x00404ba0
004034b1  83c404               ADD ESP,0x4
004034b4  8906                 MOV dword ptr [ESI],EAX
004034b6  85c0                 TEST EAX,EAX
004034b8  750a                 JNZ 0x004034c4
004034ba  6a09                 PUSH 0x9
004034bc  e8dfeeffff           CALL 0x004023a0
004034c1  83c404               ADD ESP,0x4
004034c4  8bfd                 MOV EDI,EBP
004034c6  83c9ff               OR ECX,0xffffffff
004034c9  33c0                 XOR EAX,EAX
004034cb  f2ae                 SCASB.REPNE ES:EDI
004034cd  8b442410             MOV EAX,dword ptr [ESP + 0x10]
004034d1  f7d1                 NOT ECX
004034d3  2bf9                 SUB EDI,ECX
004034d5  8bd1                 MOV EDX,ECX
004034d7  8bf7                 MOV ESI,EDI
004034d9  8b38                 MOV EDI,dword ptr [EAX]
004034db  c1e902               SHR ECX,0x2
004034de  f3a5                 MOVSD.REP ES:EDI,ESI
004034e0  8bca                 MOV ECX,EDX
004034e2  83e103               AND ECX,0x3
004034e5  83c004               ADD EAX,0x4
004034e8  f3a4                 MOVSB.REP ES:EDI,ESI
004034ea  89442410             MOV dword ptr [ESP + 0x10],EAX
004034ee  8bf0                 MOV ESI,EAX
004034f0  8a541d00             MOV DL,byte ptr [EBP + EBX*0x1]
004034f4  03eb                 ADD EBP,EBX
004034f6  84d2                 TEST DL,DL
004034f8  759d                 JNZ 0x00403497
004034fa  a1249c4100           MOV EAX,[0x00419c24]
004034ff  50                   PUSH EAX
00403500  e84b160000           CALL 0x00404b50
00403505  83c404               ADD ESP,0x4
00403508  c705249c410000000000 MOV dword ptr [0x00419c24],0x0
00403512  c70600000000         MOV dword ptr [ESI],0x0
00403518  5f                   POP EDI
00403519  5e                   POP ESI
0040351a  5d                   POP EBP
0040351b  5b                   POP EBX
0040351c  59                   POP ECX
0040351d  c3                   RET
; undefined 2 bytes at 0040351e

; ==== FUNCTION FUN_00403520 entry=00403520 sig=undefined __stdcall FUN_00403520(void)
00403520  83ec08               SUB ESP,0x8
00403523  56                   PUSH ESI
00403524  57                   PUSH EDI
00403525  6804010000           PUSH 0x104
0040352a  68809c4100           PUSH 0x419c80
0040352f  6a00                 PUSH 0x0
00403531  ff1590704000         CALL dword ptr [0x00407090]
00403537  8b3d34b14100         MOV EDI,dword ptr [0x0041b134]
0040353d  c705689c4100809c4100 MOV dword ptr [0x00419c68],0x419c80
00403547  803f00               CMP byte ptr [EDI],0x0
0040354a  7505                 JNZ 0x00403551
0040354c  bf809c4100           MOV EDI,0x419c80
00403551  8d44240c             LEA EAX,[ESP + 0xc]
00403555  8d4c2408             LEA ECX,[ESP + 0x8]
00403559  50                   PUSH EAX
0040355a  51                   PUSH ECX
0040355b  6a00                 PUSH 0x0
0040355d  6a00                 PUSH 0x0
0040355f  57                   PUSH EDI
00403560  e85b000000           CALL 0x004035c0
00403565  8b542420             MOV EDX,dword ptr [ESP + 0x20]
00403569  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
0040356d  83c414               ADD ESP,0x14
00403570  8d0c82               LEA ECX,[EDX + EAX*0x4]
00403573  51                   PUSH ECX
00403574  e827160000           CALL 0x00404ba0
00403579  8bf0                 MOV ESI,EAX
0040357b  83c404               ADD ESP,0x4
0040357e  85f6                 TEST ESI,ESI
00403580  750a                 JNZ 0x0040358c
00403582  6a08                 PUSH 0x8
00403584  e817eeffff           CALL 0x004023a0
00403589  83c404               ADD ESP,0x4
0040358c  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
00403590  8d54240c             LEA EDX,[ESP + 0xc]
00403594  52                   PUSH EDX
00403595  8d44240c             LEA EAX,[ESP + 0xc]
00403599  8d148e               LEA EDX,[ESI + ECX*0x4]
0040359c  50                   PUSH EAX
0040359d  52                   PUSH EDX
0040359e  56                   PUSH ESI
0040359f  57                   PUSH EDI
004035a0  e81b000000           CALL 0x004035c0
004035a5  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
004035a9  83c414               ADD ESP,0x14
004035ac  48                   DEC EAX
004035ad  8935509c4100         MOV dword ptr [0x00419c50],ESI
004035b3  5f                   POP EDI
004035b4  a34c9c4100           MOV [0x00419c4c],EAX
004035b9  5e                   POP ESI
004035ba  83c408               ADD ESP,0x8
004035bd  c3                   RET
; undefined 2 bytes at 004035be

; ==== FUNCTION FUN_004035c0 entry=004035c0 sig=undefined __cdecl FUN_004035c0(byte * param_1, undefined4 * param_2, byte * param_3, int * param_4, int * param_5)
004035c0  8b442410             MOV EAX,dword ptr [ESP + 0x10]
004035c4  53                   PUSH EBX
004035c5  55                   PUSH EBP
004035c6  8b6c2410             MOV EBP,dword ptr [ESP + 0x10]
004035ca  56                   PUSH ESI
004035cb  8b742418             MOV ESI,dword ptr [ESP + 0x18]
004035cf  57                   PUSH EDI
004035d0  8b7c2424             MOV EDI,dword ptr [ESP + 0x24]
004035d4  85ed                 TEST EBP,EBP
004035d6  c70700000000         MOV dword ptr [EDI],0x0
004035dc  c70001000000         MOV dword ptr [EAX],0x1
004035e2  8b442414             MOV EAX,dword ptr [ESP + 0x14]
004035e6  bb04000000           MOV EBX,0x4
004035eb  7409                 JZ 0x004035f6
004035ed  897500               MOV dword ptr [EBP],ESI
004035f0  03eb                 ADD EBP,EBX
004035f2  896c2418             MOV dword ptr [ESP + 0x18],EBP
004035f6  803822               CMP byte ptr [EAX],0x22
004035f9  7556                 JNZ 0x00403651
004035fb  8a4801               MOV CL,byte ptr [EAX + 0x1]
004035fe  40                   INC EAX
004035ff  80f922               CMP CL,0x22
00403602  7438                 JZ 0x0040363c
00403604  84c9                 TEST CL,CL
00403606  7434                 JZ 0x0040363c
00403608  81e1ff000000         AND ECX,0xff
0040360e  8499919d4100         TEST byte ptr [ECX + 0x419d91],BL
00403614  740f                 JZ 0x00403625
00403616  8b17                 MOV EDX,dword ptr [EDI]
00403618  42                   INC EDX
00403619  85f6                 TEST ESI,ESI
0040361b  8917                 MOV dword ptr [EDI],EDX
0040361d  7406                 JZ 0x00403625
0040361f  8a08                 MOV CL,byte ptr [EAX]
00403621  880e                 MOV byte ptr [ESI],CL
00403623  46                   INC ESI
00403624  40                   INC EAX
00403625  8b17                 MOV EDX,dword ptr [EDI]
00403627  42                   INC EDX
00403628  85f6                 TEST ESI,ESI
0040362a  8917                 MOV dword ptr [EDI],EDX
0040362c  7405                 JZ 0x00403633
0040362e  8a10                 MOV DL,byte ptr [EAX]
00403630  8816                 MOV byte ptr [ESI],DL
00403632  46                   INC ESI
00403633  8a4801               MOV CL,byte ptr [EAX + 0x1]
00403636  40                   INC EAX
00403637  80f922               CMP CL,0x22
0040363a  75c8                 JNZ 0x00403604
0040363c  8b17                 MOV EDX,dword ptr [EDI]
0040363e  42                   INC EDX
0040363f  85f6                 TEST ESI,ESI
00403641  8917                 MOV dword ptr [EDI],EDX
00403643  7404                 JZ 0x00403649
00403645  c60600               MOV byte ptr [ESI],0x0
00403648  46                   INC ESI
00403649  803822               CMP byte ptr [EAX],0x22
0040364c  7556                 JNZ 0x004036a4
0040364e  40                   INC EAX
0040364f  eb53                 JMP 0x004036a4
00403651  8b17                 MOV EDX,dword ptr [EDI]
00403653  42                   INC EDX
00403654  85f6                 TEST ESI,ESI
00403656  8917                 MOV dword ptr [EDI],EDX
00403658  7405                 JZ 0x0040365f
0040365a  8a08                 MOV CL,byte ptr [EAX]
0040365c  880e                 MOV byte ptr [ESI],CL
0040365e  46                   INC ESI
0040365f  8a08                 MOV CL,byte ptr [EAX]
00403661  40                   INC EAX
00403662  884c2424             MOV byte ptr [ESP + 0x24],CL
00403666  8b542424             MOV EDX,dword ptr [ESP + 0x24]
0040366a  81e2ff000000         AND EDX,0xff
00403670  849a919d4100         TEST byte ptr [EDX + 0x419d91],BL
00403676  740f                 JZ 0x00403687
00403678  8b17                 MOV EDX,dword ptr [EDI]
0040367a  42                   INC EDX
0040367b  85f6                 TEST ESI,ESI
0040367d  8917                 MOV dword ptr [EDI],EDX
0040367f  7405                 JZ 0x00403686
00403681  8a10                 MOV DL,byte ptr [EAX]
00403683  8816                 MOV byte ptr [ESI],DL
00403685  46                   INC ESI
00403686  40                   INC EAX
00403687  80f920               CMP CL,0x20
0040368a  7409                 JZ 0x00403695
0040368c  84c9                 TEST CL,CL
0040368e  7409                 JZ 0x00403699
00403690  80f909               CMP CL,0x9
00403693  75bc                 JNZ 0x00403651
00403695  84c9                 TEST CL,CL
00403697  7503                 JNZ 0x0040369c
00403699  48                   DEC EAX
0040369a  eb08                 JMP 0x004036a4
0040369c  85f6                 TEST ESI,ESI
0040369e  7404                 JZ 0x004036a4
004036a0  c646ff00             MOV byte ptr [ESI + -0x1],0x0
004036a4  33d2                 XOR EDX,EDX
004036a6  89542424             MOV dword ptr [ESP + 0x24],EDX
004036aa  803800               CMP byte ptr [EAX],0x0
004036ad  0f8403010000         JZ 0x004037b6
004036b3  8a08                 MOV CL,byte ptr [EAX]
004036b5  80f920               CMP CL,0x20
004036b8  7405                 JZ 0x004036bf
004036ba  80f909               CMP CL,0x9
004036bd  7503                 JNZ 0x004036c2
004036bf  40                   INC EAX
004036c0  ebf1                 JMP 0x004036b3
004036c2  803800               CMP byte ptr [EAX],0x0
004036c5  0f84eb000000         JZ 0x004037b6
004036cb  85ed                 TEST EBP,EBP
004036cd  7409                 JZ 0x004036d8
004036cf  897500               MOV dword ptr [EBP],ESI
004036d2  03eb                 ADD EBP,EBX
004036d4  896c2418             MOV dword ptr [ESP + 0x18],EBP
004036d8  8b4c2420             MOV ECX,dword ptr [ESP + 0x20]
004036dc  ff01                 INC dword ptr [ECX]
004036de  8a18                 MOV BL,byte ptr [EAX]
004036e0  33c9                 XOR ECX,ECX
004036e2  80fb5c               CMP BL,0x5c
004036e5  bd01000000           MOV EBP,0x1
004036ea  750a                 JNZ 0x004036f6
004036ec  8a5801               MOV BL,byte ptr [EAX + 0x1]
004036ef  40                   INC EAX
004036f0  41                   INC ECX
004036f1  80fb5c               CMP BL,0x5c
004036f4  74f6                 JZ 0x004036ec
004036f6  803822               CMP byte ptr [EAX],0x22
004036f9  7525                 JNZ 0x00403720
004036fb  f6c101               TEST CL,0x1
004036fe  751e                 JNZ 0x0040371e
00403700  85d2                 TEST EDX,EDX
00403702  7409                 JZ 0x0040370d
00403704  80780122             CMP byte ptr [EAX + 0x1],0x22
00403708  7503                 JNZ 0x0040370d
0040370a  40                   INC EAX
0040370b  eb02                 JMP 0x0040370f
0040370d  33ed                 XOR EBP,EBP
0040370f  8b5c2424             MOV EBX,dword ptr [ESP + 0x24]
00403713  33d2                 XOR EDX,EDX
00403715  85db                 TEST EBX,EBX
00403717  0f94c2               SETZ DL
0040371a  89542424             MOV dword ptr [ESP + 0x24],EDX
0040371e  d1e9                 SHR ECX,0x1
00403720  8bd9                 MOV EBX,ECX
00403722  49                   DEC ECX
00403723  85db                 TEST EBX,EBX
00403725  7411                 JZ 0x00403738
00403727  41                   INC ECX
00403728  85f6                 TEST ESI,ESI
0040372a  7404                 JZ 0x00403730
0040372c  c6065c               MOV byte ptr [ESI],0x5c
0040372f  46                   INC ESI
00403730  8b1f                 MOV EBX,dword ptr [EDI]
00403732  43                   INC EBX
00403733  49                   DEC ECX
00403734  891f                 MOV dword ptr [EDI],EBX
00403736  75f0                 JNZ 0x00403728
00403738  8a08                 MOV CL,byte ptr [EAX]
0040373a  84c9                 TEST CL,CL
0040373c  745d                 JZ 0x0040379b
0040373e  85d2                 TEST EDX,EDX
00403740  750a                 JNZ 0x0040374c
00403742  80f920               CMP CL,0x20
00403745  7454                 JZ 0x0040379b
00403747  80f909               CMP CL,0x9
0040374a  744f                 JZ 0x0040379b
0040374c  85ed                 TEST EBP,EBP
0040374e  7445                 JZ 0x00403795
00403750  85f6                 TEST ESI,ESI
00403752  742a                 JZ 0x0040377e
00403754  8bd9                 MOV EBX,ECX
00403756  81e3ff000000         AND EBX,0xff
0040375c  f683919d410004       TEST byte ptr [EBX + 0x419d91],0x4
00403763  7409                 JZ 0x0040376e
00403765  880e                 MOV byte ptr [ESI],CL
00403767  8b0f                 MOV ECX,dword ptr [EDI]
00403769  46                   INC ESI
0040376a  40                   INC EAX
0040376b  41                   INC ECX
0040376c  890f                 MOV dword ptr [EDI],ECX
0040376e  8a08                 MOV CL,byte ptr [EAX]
00403770  880e                 MOV byte ptr [ESI],CL
00403772  8b0f                 MOV ECX,dword ptr [EDI]
00403774  46                   INC ESI
00403775  41                   INC ECX
00403776  890f                 MOV dword ptr [EDI],ECX
00403778  40                   INC EAX
00403779  e960ffffff           JMP 0x004036de
0040377e  81e1ff000000         AND ECX,0xff
00403784  f681919d410004       TEST byte ptr [ECX + 0x419d91],0x4
0040378b  7406                 JZ 0x00403793
0040378d  8b0f                 MOV ECX,dword ptr [EDI]
0040378f  40                   INC EAX
00403790  41                   INC ECX
00403791  890f                 MOV dword ptr [EDI],ECX
00403793  ff07                 INC dword ptr [EDI]
00403795  40                   INC EAX
00403796  e943ffffff           JMP 0x004036de
0040379b  85f6                 TEST ESI,ESI
0040379d  7404                 JZ 0x004037a3
0040379f  c60600               MOV byte ptr [ESI],0x0
004037a2  46                   INC ESI
004037a3  8b0f                 MOV ECX,dword ptr [EDI]
004037a5  8b6c2418             MOV EBP,dword ptr [ESP + 0x18]
004037a9  41                   INC ECX
004037aa  bb04000000           MOV EBX,0x4
004037af  890f                 MOV dword ptr [EDI],ECX
004037b1  e9f4feffff           JMP 0x004036aa
004037b6  85ed                 TEST EBP,EBP
004037b8  7407                 JZ 0x004037c1
004037ba  c7450000000000       MOV dword ptr [EBP],0x0
004037c1  8b442420             MOV EAX,dword ptr [ESP + 0x20]
004037c5  5f                   POP EDI
004037c6  5e                   POP ESI
004037c7  5d                   POP EBP
004037c8  8b08                 MOV ECX,dword ptr [EAX]
004037ca  5b                   POP EBX
004037cb  41                   INC ECX
004037cc  8908                 MOV dword ptr [EAX],ECX
004037ce  c3                   RET
; undefined 1 bytes at 004037cf

; ==== FUNCTION FUN_004037d0 entry=004037d0 sig=LPSTR __stdcall FUN_004037d0(void)
004037d0  a1889d4100           MOV EAX,[0x00419d88]
004037d5  53                   PUSH EBX
004037d6  55                   PUSH EBP
004037d7  8b2d24704000         MOV EBP,dword ptr [0x00407024]
004037dd  56                   PUSH ESI
004037de  33f6                 XOR ESI,ESI
004037e0  33db                 XOR EBX,EBX
004037e2  57                   PUSH EDI
004037e3  8b3da4704000         MOV EDI,dword ptr [0x004070a4]
004037e9  85c0                 TEST EAX,EAX
004037eb  7525                 JNZ 0x00403812
004037ed  ffd7                 CALL EDI
004037ef  8bf0                 MOV ESI,EAX
004037f1  85f6                 TEST ESI,ESI
004037f3  7407                 JZ 0x004037fc
004037f5  b801000000           MOV EAX,0x1
004037fa  eb11                 JMP 0x0040380d
004037fc  ffd5                 CALL EBP
004037fe  8bd8                 MOV EBX,EAX
00403800  85db                 TEST EBX,EBX
00403802  0f8417010000         JZ 0x0040391f
00403808  b802000000           MOV EAX,0x2
0040380d  a3889d4100           MOV [0x00419d88],EAX
00403812  83f801               CMP EAX,0x1
00403815  0f8597000000         JNZ 0x004038b2
0040381b  85f6                 TEST ESI,ESI
0040381d  750c                 JNZ 0x0040382b
0040381f  ffd7                 CALL EDI
00403821  8bf0                 MOV ESI,EAX
00403823  85f6                 TEST ESI,ESI
00403825  0f84f4000000         JZ 0x0040391f
0040382b  66833e00             CMP word ptr [ESI],0x0
0040382f  8bc6                 MOV EAX,ESI
00403831  7412                 JZ 0x00403845
00403833  83c002               ADD EAX,0x2
00403836  66833800             CMP word ptr [EAX],0x0
0040383a  75f7                 JNZ 0x00403833
0040383c  83c002               ADD EAX,0x2
0040383f  66833800             CMP word ptr [EAX],0x0
00403843  75ee                 JNZ 0x00403833
00403845  2bc6                 SUB EAX,ESI
00403847  6a00                 PUSH 0x0
00403849  d1f8                 SAR EAX,0x1
0040384b  40                   INC EAX
0040384c  6a00                 PUSH 0x0
0040384e  8be8                 MOV EBP,EAX
00403850  6a00                 PUSH 0x0
00403852  6a00                 PUSH 0x0
00403854  55                   PUSH EBP
00403855  56                   PUSH ESI
00403856  6a00                 PUSH 0x0
00403858  6a00                 PUSH 0x0
0040385a  ff15a8704000         CALL dword ptr [0x004070a8]
00403860  8bf8                 MOV EDI,EAX
00403862  85ff                 TEST EDI,EDI
00403864  743e                 JZ 0x004038a4
00403866  57                   PUSH EDI
00403867  e834130000           CALL 0x00404ba0
0040386c  8bd8                 MOV EBX,EAX
0040386e  83c404               ADD ESP,0x4
00403871  85db                 TEST EBX,EBX
00403873  742f                 JZ 0x004038a4
00403875  6a00                 PUSH 0x0
00403877  6a00                 PUSH 0x0
00403879  57                   PUSH EDI
0040387a  53                   PUSH EBX
0040387b  55                   PUSH EBP
0040387c  56                   PUSH ESI
0040387d  6a00                 PUSH 0x0
0040387f  6a00                 PUSH 0x0
00403881  ff15a8704000         CALL dword ptr [0x004070a8]
00403887  85c0                 TEST EAX,EAX
00403889  750b                 JNZ 0x00403896
0040388b  53                   PUSH EBX
0040388c  e8bf120000           CALL 0x00404b50
00403891  83c404               ADD ESP,0x4
00403894  33db                 XOR EBX,EBX
00403896  56                   PUSH ESI
00403897  ff1520704000         CALL dword ptr [0x00407020]
0040389d  8bc3                 MOV EAX,EBX
0040389f  5f                   POP EDI
004038a0  5e                   POP ESI
004038a1  5d                   POP EBP
004038a2  5b                   POP EBX
004038a3  c3                   RET
004038a4  56                   PUSH ESI
004038a5  ff1520704000         CALL dword ptr [0x00407020]
004038ab  33c0                 XOR EAX,EAX
004038ad  5f                   POP EDI
004038ae  5e                   POP ESI
004038af  5d                   POP EBP
004038b0  5b                   POP EBX
004038b1  c3                   RET
004038b2  83f802               CMP EAX,0x2
004038b5  7568                 JNZ 0x0040391f
004038b7  85db                 TEST EBX,EBX
004038b9  7508                 JNZ 0x004038c3
004038bb  ffd5                 CALL EBP
004038bd  8bd8                 MOV EBX,EAX
004038bf  85db                 TEST EBX,EBX
004038c1  745c                 JZ 0x0040391f
004038c3  8a0b                 MOV CL,byte ptr [EBX]
004038c5  8bc3                 MOV EAX,EBX
004038c7  84c9                 TEST CL,CL
004038c9  7410                 JZ 0x004038db
004038cb  8a4801               MOV CL,byte ptr [EAX + 0x1]
004038ce  40                   INC EAX
004038cf  84c9                 TEST CL,CL
004038d1  75f8                 JNZ 0x004038cb
004038d3  8a4801               MOV CL,byte ptr [EAX + 0x1]
004038d6  40                   INC EAX
004038d7  84c9                 TEST CL,CL
004038d9  75f0                 JNZ 0x004038cb
004038db  2bc3                 SUB EAX,EBX
004038dd  40                   INC EAX
004038de  8bf0                 MOV ESI,EAX
004038e0  56                   PUSH ESI
004038e1  e8ba120000           CALL 0x00404ba0
004038e6  8be8                 MOV EBP,EAX
004038e8  83c404               ADD ESP,0x4
004038eb  85ed                 TEST EBP,EBP
004038ed  750e                 JNZ 0x004038fd
004038ef  53                   PUSH EBX
004038f0  ff1594704000         CALL dword ptr [0x00407094]
004038f6  33c0                 XOR EAX,EAX
004038f8  5f                   POP EDI
004038f9  5e                   POP ESI
004038fa  5d                   POP EBP
004038fb  5b                   POP EBX
004038fc  c3                   RET
004038fd  8bce                 MOV ECX,ESI
004038ff  8bf3                 MOV ESI,EBX
00403901  8bc1                 MOV EAX,ECX
00403903  8bfd                 MOV EDI,EBP
00403905  c1e902               SHR ECX,0x2
00403908  f3a5                 MOVSD.REP ES:EDI,ESI
0040390a  8bc8                 MOV ECX,EAX
0040390c  53                   PUSH EBX
0040390d  83e103               AND ECX,0x3
00403910  f3a4                 MOVSB.REP ES:EDI,ESI
00403912  ff1594704000         CALL dword ptr [0x00407094]
00403918  8bc5                 MOV EAX,EBP
0040391a  5f                   POP EDI
0040391b  5e                   POP ESI
0040391c  5d                   POP EBP
0040391d  5b                   POP EBX
0040391e  c3                   RET
0040391f  5f                   POP EDI
00403920  5e                   POP ESI
00403921  5d                   POP EBP
00403922  33c0                 XOR EAX,EAX
00403924  5b                   POP EBX
00403925  c3                   RET
; undefined 10 bytes at 00403926

; ==== FUNCTION FUN_00403930 entry=00403930 sig=undefined4 __cdecl FUN_00403930(int param_1)
00403930  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00403934  83ec14               SUB ESP,0x14
00403937  53                   PUSH EBX
00403938  55                   PUSH EBP
00403939  56                   PUSH ESI
0040393a  57                   PUSH EDI
0040393b  50                   PUSH EAX
0040393c  e8ff010000           CALL 0x00403b40
00403941  8bc8                 MOV ECX,EAX
00403943  a1989f4100           MOV EAX,[0x00419f98]
00403948  83c404               ADD ESP,0x4
0040394b  3bc8                 CMP ECX,EAX
0040394d  894c2428             MOV dword ptr [ESP + 0x28],ECX
00403951  750a                 JNZ 0x0040395d
00403953  33c0                 XOR EAX,EAX
00403955  5f                   POP EDI
00403956  5e                   POP ESI
00403957  5d                   POP EBP
00403958  5b                   POP EBX
00403959  83c414               ADD ESP,0x14
0040395c  c3                   RET
0040395d  85c9                 TEST ECX,ECX
0040395f  7514                 JNZ 0x00403975
00403961  e88a020000           CALL 0x00403bf0
00403966  e8c5020000           CALL 0x00403c30
0040396b  33c0                 XOR EAX,EAX
0040396d  5f                   POP EDI
0040396e  5e                   POP ESI
0040396f  5d                   POP EBP
00403970  5b                   POP EBX
00403971  83c414               ADD ESP,0x14
00403974  c3                   RET
00403975  33d2                 XOR EDX,EDX
00403977  b868844000           MOV EAX,0x408468
0040397c  3908                 CMP dword ptr [EAX],ECX
0040397e  0f8407010000         JZ 0x00403a8b
00403984  83c030               ADD EAX,0x30
00403987  42                   INC EDX
00403988  3d58854000           CMP EAX,0x408558
0040398d  72ed                 JC 0x0040397c
0040398f  8d542410             LEA EDX,[ESP + 0x10]
00403993  52                   PUSH EDX
00403994  51                   PUSH ECX
00403995  ff1588704000         CALL dword ptr [0x00407088]
0040399b  be01000000           MOV ESI,0x1
004039a0  3bc6                 CMP EAX,ESI
004039a2  0f85bb000000         JNZ 0x00403a63
004039a8  b940000000           MOV ECX,0x40
004039ad  33c0                 XOR EAX,EAX
004039af  bf909d4100           MOV EDI,0x419d90
004039b4  f3ab                 STOSD.REP ES:EDI
004039b6  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
004039ba  aa                   STOSB ES:EDI
004039bb  8b7c2428             MOV EDI,dword ptr [ESP + 0x28]
004039bf  33c0                 XOR EAX,EAX
004039c1  3bce                 CMP ECX,ESI
004039c3  893d989f4100         MOV dword ptr [0x00419f98],EDI
004039c9  a39c9f4100           MOV [0x00419f9c],EAX
004039ce  766e                 JBE 0x00403a3e
004039d0  8a442416             MOV AL,byte ptr [ESP + 0x16]
004039d4  84c0                 TEST AL,AL
004039d6  7437                 JZ 0x00403a0f
004039d8  8d542417             LEA EDX,[ESP + 0x17]
004039dc  8a0a                 MOV CL,byte ptr [EDX]
004039de  84c9                 TEST CL,CL
004039e0  742d                 JZ 0x00403a0f
004039e2  33c0                 XOR EAX,EAX
004039e4  81e1ff000000         AND ECX,0xff
004039ea  8a42ff               MOV AL,byte ptr [EDX + -0x1]
004039ed  3bc1                 CMP EAX,ECX
004039ef  7714                 JA 0x00403a05
004039f1  8a98919d4100         MOV BL,byte ptr [EAX + 0x419d91]
004039f7  80cb04               OR BL,0x4
004039fa  8898919d4100         MOV byte ptr [EAX + 0x419d91],BL
00403a00  40                   INC EAX
00403a01  3bc1                 CMP EAX,ECX
00403a03  76ec                 JBE 0x004039f1
00403a05  8a4201               MOV AL,byte ptr [EDX + 0x1]
00403a08  83c202               ADD EDX,0x2
00403a0b  84c0                 TEST AL,AL
00403a0d  75cd                 JNZ 0x004039dc
00403a0f  8bc6                 MOV EAX,ESI
00403a11  8a98919d4100         MOV BL,byte ptr [EAX + 0x419d91]
00403a17  80cb08               OR BL,0x8
00403a1a  8898919d4100         MOV byte ptr [EAX + 0x419d91],BL
00403a20  40                   INC EAX
00403a21  3dff000000           CMP EAX,0xff
00403a26  72e9                 JC 0x00403a11
00403a28  57                   PUSH EDI
00403a29  e862010000           CALL 0x00403b90
00403a2e  83c404               ADD ESP,0x4
00403a31  a39c9f4100           MOV [0x00419f9c],EAX
00403a36  893524b14100         MOV dword ptr [0x0041b124],ESI
00403a3c  eb05                 JMP 0x00403a43
00403a3e  a324b14100           MOV [0x0041b124],EAX
00403a43  33c0                 XOR EAX,EAX
00403a45  a3a09f4100           MOV [0x00419fa0],EAX
00403a4a  a3a49f4100           MOV [0x00419fa4],EAX
00403a4f  a3a89f4100           MOV [0x00419fa8],EAX
00403a54  e8d7010000           CALL 0x00403c30
00403a59  33c0                 XOR EAX,EAX
00403a5b  5f                   POP EDI
00403a5c  5e                   POP ESI
00403a5d  5d                   POP EBP
00403a5e  5b                   POP EBX
00403a5f  83c414               ADD ESP,0x14
00403a62  c3                   RET
00403a63  a1ac9f4100           MOV EAX,[0x00419fac]
00403a68  85c0                 TEST EAX,EAX
00403a6a  7414                 JZ 0x00403a80
00403a6c  e87f010000           CALL 0x00403bf0
00403a71  e8ba010000           CALL 0x00403c30
00403a76  33c0                 XOR EAX,EAX
00403a78  5f                   POP EDI
00403a79  5e                   POP ESI
00403a7a  5d                   POP EBP
00403a7b  5b                   POP EBX
00403a7c  83c414               ADD ESP,0x14
00403a7f  c3                   RET
00403a80  83c8ff               OR EAX,0xffffffff
00403a83  5f                   POP EDI
00403a84  5e                   POP ESI
00403a85  5d                   POP EBP
00403a86  5b                   POP EBX
00403a87  83c414               ADD ESP,0x14
00403a8a  c3                   RET
00403a8b  b940000000           MOV ECX,0x40
00403a90  33c0                 XOR EAX,EAX
00403a92  bf909d4100           MOV EDI,0x419d90
00403a97  8d1c52               LEA EBX,[EDX + EDX*0x2]
00403a9a  f3ab                 STOSD.REP ES:EDI
00403a9c  aa                   STOSB ES:EDI
00403a9d  33ff                 XOR EDI,EDI
00403a9f  c1e304               SHL EBX,0x4
00403aa2  8dab78844000         LEA EBP,[EBX + 0x408478]
00403aa8  8a4500               MOV AL,byte ptr [EBP]
00403aab  8bf5                 MOV ESI,EBP
00403aad  84c0                 TEST AL,AL
00403aaf  7430                 JZ 0x00403ae1
00403ab1  8a4e01               MOV CL,byte ptr [ESI + 0x1]
00403ab4  84c9                 TEST CL,CL
00403ab6  7429                 JZ 0x00403ae1
00403ab8  33c0                 XOR EAX,EAX
00403aba  81e1ff000000         AND ECX,0xff
00403ac0  8a06                 MOV AL,byte ptr [ESI]
00403ac2  3bc1                 CMP EAX,ECX
00403ac4  7711                 JA 0x00403ad7
00403ac6  8a9760844000         MOV DL,byte ptr [EDI + 0x408460]
00403acc  0890919d4100         OR byte ptr [EAX + 0x419d91],DL
00403ad2  40                   INC EAX
00403ad3  3bc1                 CMP EAX,ECX
00403ad5  76f5                 JBE 0x00403acc
00403ad7  8a4602               MOV AL,byte ptr [ESI + 0x2]
00403ada  83c602               ADD ESI,0x2
00403add  84c0                 TEST AL,AL
00403adf  75d0                 JNZ 0x00403ab1
00403ae1  47                   INC EDI
00403ae2  83c508               ADD EBP,0x8
00403ae5  83ff04               CMP EDI,0x4
00403ae8  72be                 JC 0x00403aa8
00403aea  8b442428             MOV EAX,dword ptr [ESP + 0x28]
00403aee  c70524b1410001000000 MOV dword ptr [0x0041b124],0x1
00403af8  50                   PUSH EAX
00403af9  a3989f4100           MOV [0x00419f98],EAX
00403afe  e88d000000           CALL 0x00403b90
00403b03  8b8b6c844000         MOV ECX,dword ptr [EBX + 0x40846c]
00403b09  8b9370844000         MOV EDX,dword ptr [EBX + 0x408470]
00403b0f  a39c9f4100           MOV [0x00419f9c],EAX
00403b14  8d836c844000         LEA EAX,[EBX + 0x40846c]
00403b1a  83c404               ADD ESP,0x4
00403b1d  890da09f4100         MOV dword ptr [0x00419fa0],ECX
00403b23  8b4008               MOV EAX,dword ptr [EAX + 0x8]
00403b26  8915a49f4100         MOV dword ptr [0x00419fa4],EDX
00403b2c  a3a89f4100           MOV [0x00419fa8],EAX
00403b31  e8fa000000           CALL 0x00403c30
00403b36  5f                   POP EDI
00403b37  5e                   POP ESI
00403b38  5d                   POP EBP
00403b39  33c0                 XOR EAX,EAX
00403b3b  5b                   POP EBX
00403b3c  83c414               ADD ESP,0x14
00403b3f  c3                   RET

; ==== FUNCTION FUN_00403b40 entry=00403b40 sig=int __cdecl FUN_00403b40(int param_1)
00403b40  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00403b44  c705ac9f410000000000 MOV dword ptr [0x00419fac],0x0
00403b4e  83f8fe               CMP EAX,-0x2
00403b51  7510                 JNZ 0x00403b63
00403b53  c705ac9f410001000000 MOV dword ptr [0x00419fac],0x1
00403b5d  ff25a0704000         JMP dword ptr [0x004070a0]
00403b63  83f8fd               CMP EAX,-0x3
00403b66  7510                 JNZ 0x00403b78
00403b68  c705ac9f410001000000 MOV dword ptr [0x00419fac],0x1
00403b72  ff25ac704000         JMP dword ptr [0x004070ac]
00403b78  83f8fc               CMP EAX,-0x4
00403b7b  750f                 JNZ 0x00403b8c
00403b7d  a1d89f4100           MOV EAX,[0x00419fd8]
00403b82  c705ac9f410001000000 MOV dword ptr [0x00419fac],0x1
00403b8c  c3                   RET
; undefined 3 bytes at 00403b8d

; ==== FUNCTION FUN_00403b90 entry=00403b90 sig=undefined4 __cdecl FUN_00403b90(undefined4 param_1)
00403b90  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00403b94  055cfcffff           ADD EAX,0xfffffc5c
00403b99  83f812               CMP EAX,0x12
00403b9c  7727                 JA 0x00403bc5
00403b9e  33c9                 XOR ECX,ECX
00403ba0  8a88dc3b4000         MOV CL,byte ptr [EAX + 0x403bdc]
switchD_00403ba6::switchD:
00403ba6  ff248dc83b4000       JMP dword ptr [ECX*0x4 + 0x403bc8]
switchD_00403ba6::caseD_3a4:
00403bad  b811040000           MOV EAX,0x411
00403bb2  c3                   RET
switchD_00403ba6::caseD_3a8:
00403bb3  b804080000           MOV EAX,0x804
00403bb8  c3                   RET
switchD_00403ba6::caseD_3b5:
00403bb9  b812040000           MOV EAX,0x412
00403bbe  c3                   RET
switchD_00403ba6::caseD_3b6:
00403bbf  b804040000           MOV EAX,0x404
00403bc4  c3                   RET
switchD_00403ba6::caseD_3a5:
00403bc5  33c0                 XOR EAX,EAX
00403bc7  c3                   RET
switchD_00403ba6::switchdataD_00403bc8:
00403bc8  addr 00403bad
00403bcc  addr 00403bb3
00403bd0  addr 00403bb9
00403bd4  addr 00403bbf
00403bd8  addr 00403bc5
switchD_00403ba6::switchdataD_00403bdc:
00403bdc  db 0h
00403bdd  db 4h
00403bde  db 4h
00403bdf  db 4h
00403be0  db 1h
00403be1  db 4h
00403be2  db 4h
00403be3  db 4h
00403be4  db 4h
00403be5  db 4h
00403be6  db 4h
00403be7  db 4h
00403be8  db 4h
00403be9  db 4h
00403bea  db 4h
00403beb  db 4h
00403bec  db 4h
00403bed  db 2h
00403bee  db 3h
; undefined 1 bytes at 00403bef

; ==== FUNCTION FUN_00403bf0 entry=00403bf0 sig=undefined __stdcall FUN_00403bf0(void)
00403bf0  57                   PUSH EDI
00403bf1  b940000000           MOV ECX,0x40
00403bf6  33c0                 XOR EAX,EAX
00403bf8  bf909d4100           MOV EDI,0x419d90
00403bfd  f3ab                 STOSD.REP ES:EDI
00403bff  aa                   STOSB ES:EDI
00403c00  33c0                 XOR EAX,EAX
00403c02  5f                   POP EDI
00403c03  a3989f4100           MOV [0x00419f98],EAX
00403c08  a324b14100           MOV [0x0041b124],EAX
00403c0d  a39c9f4100           MOV [0x00419f9c],EAX
00403c12  a3a09f4100           MOV [0x00419fa0],EAX
00403c17  a3a49f4100           MOV [0x00419fa4],EAX
00403c1c  a3a89f4100           MOV [0x00419fa8],EAX
00403c21  c3                   RET
; undefined 14 bytes at 00403c22

; ==== FUNCTION FUN_00403c30 entry=00403c30 sig=undefined __stdcall FUN_00403c30(void)
00403c30  8b0d989f4100         MOV ECX,dword ptr [0x00419f98]
00403c36  81ec14050000         SUB ESP,0x514
00403c3c  8d442400             LEA EAX,[ESP]
00403c40  53                   PUSH EBX
00403c41  50                   PUSH EAX
00403c42  51                   PUSH ECX
00403c43  ff1588704000         CALL dword ptr [0x00407088]
00403c49  83f801               CMP EAX,0x1
00403c4c  0f8552010000         JNZ 0x00403da4
00403c52  57                   PUSH EDI
00403c53  56                   PUSH ESI
00403c54  33c0                 XOR EAX,EAX
00403c56  88440420             MOV byte ptr [ESP + EAX*0x1 + 0x20],AL
00403c5a  40                   INC EAX
00403c5b  3d00010000           CMP EAX,0x100
00403c60  72f4                 JC 0x00403c56
00403c62  8a442412             MOV AL,byte ptr [ESP + 0x12]
00403c66  c644242020           MOV byte ptr [ESP + 0x20],0x20
00403c6b  84c0                 TEST AL,AL
00403c6d  7435                 JZ 0x00403ca4
00403c6f  8d542413             LEA EDX,[ESP + 0x13]
00403c73  33c9                 XOR ECX,ECX
00403c75  25ff000000           AND EAX,0xff
00403c7a  8a0a                 MOV CL,byte ptr [EDX]
00403c7c  3bc1                 CMP EAX,ECX
00403c7e  771a                 JA 0x00403c9a
00403c80  2bc8                 SUB ECX,EAX
00403c82  8d7c0420             LEA EDI,[ESP + EAX*0x1 + 0x20]
00403c86  41                   INC ECX
00403c87  b820202020           MOV EAX,0x20202020
00403c8c  8bf1                 MOV ESI,ECX
00403c8e  c1e902               SHR ECX,0x2
00403c91  f3ab                 STOSD.REP ES:EDI
00403c93  8bce                 MOV ECX,ESI
00403c95  83e103               AND ECX,0x3
00403c98  f3aa                 STOSB.REP ES:EDI
00403c9a  8a4201               MOV AL,byte ptr [EDX + 0x1]
00403c9d  83c202               ADD EDX,0x2
00403ca0  84c0                 TEST AL,AL
00403ca2  75cf                 JNZ 0x00403c73
00403ca4  8b159c9f4100         MOV EDX,dword ptr [0x00419f9c]
00403caa  a1989f4100           MOV EAX,[0x00419f98]
00403caf  6a00                 PUSH 0x0
00403cb1  52                   PUSH EDX
00403cb2  8d8c2428030000       LEA ECX,[ESP + 0x328]
00403cb9  50                   PUSH EAX
00403cba  51                   PUSH ECX
00403cbb  8d542430             LEA EDX,[ESP + 0x30]
00403cbf  6800010000           PUSH 0x100
00403cc4  52                   PUSH EDX
00403cc5  6a01                 PUSH 0x1
00403cc7  e884070000           CALL 0x00404450
00403ccc  a1989f4100           MOV EAX,[0x00419f98]
00403cd1  83c41c               ADD ESP,0x1c
00403cd4  8d8c2420010000       LEA ECX,[ESP + 0x120]
00403cdb  8d542420             LEA EDX,[ESP + 0x20]
00403cdf  6a00                 PUSH 0x0
00403ce1  50                   PUSH EAX
00403ce2  a19c9f4100           MOV EAX,[0x00419f9c]
00403ce7  6800010000           PUSH 0x100
00403cec  51                   PUSH ECX
00403ced  6800010000           PUSH 0x100
00403cf2  52                   PUSH EDX
00403cf3  6800010000           PUSH 0x100
00403cf8  50                   PUSH EAX
00403cf9  e8520f0000           CALL 0x00404c50
00403cfe  8b0d989f4100         MOV ECX,dword ptr [0x00419f98]
00403d04  83c420               ADD ESP,0x20
00403d07  8d942420020000       LEA EDX,[ESP + 0x220]
00403d0e  8d442420             LEA EAX,[ESP + 0x20]
00403d12  6a00                 PUSH 0x0
00403d14  51                   PUSH ECX
00403d15  8b0d9c9f4100         MOV ECX,dword ptr [0x00419f9c]
00403d1b  6800010000           PUSH 0x100
00403d20  52                   PUSH EDX
00403d21  6800010000           PUSH 0x100
00403d26  50                   PUSH EAX
00403d27  6800020000           PUSH 0x200
00403d2c  51                   PUSH ECX
00403d2d  e81e0f0000           CALL 0x00404c50
00403d32  83c420               ADD ESP,0x20
00403d35  33c0                 XOR EAX,EAX
00403d37  8d942420030000       LEA EDX,[ESP + 0x320]
00403d3e  b310                 MOV BL,0x10
00403d40  668b0a               MOV CX,word ptr [EDX]
00403d43  f6c101               TEST CL,0x1
00403d46  741d                 JZ 0x00403d65
00403d48  8a88919d4100         MOV CL,byte ptr [EAX + 0x419d91]
00403d4e  0acb                 OR CL,BL
00403d50  8888919d4100         MOV byte ptr [EAX + 0x419d91],CL
00403d56  8a8c0420010000       MOV CL,byte ptr [ESP + EAX*0x1 + 0x120]
00403d5d  8888989e4100         MOV byte ptr [EAX + 0x419e98],CL
00403d63  eb2a                 JMP 0x00403d8f
00403d65  f6c102               TEST CL,0x2
00403d68  741e                 JZ 0x00403d88
00403d6a  8a88919d4100         MOV CL,byte ptr [EAX + 0x419d91]
00403d70  80c920               OR CL,0x20
00403d73  8888919d4100         MOV byte ptr [EAX + 0x419d91],CL
00403d79  8a8c0420020000       MOV CL,byte ptr [ESP + EAX*0x1 + 0x220]
00403d80  8888989e4100         MOV byte ptr [EAX + 0x419e98],CL
00403d86  eb07                 JMP 0x00403d8f
00403d88  c680989e410000       MOV byte ptr [EAX + 0x419e98],0x0
00403d8f  40                   INC EAX
00403d90  83c202               ADD EDX,0x2
00403d93  3d00010000           CMP EAX,0x100
00403d98  72a6                 JC 0x00403d40
00403d9a  5e                   POP ESI
00403d9b  5f                   POP EDI
00403d9c  5b                   POP EBX
00403d9d  81c414050000         ADD ESP,0x514
00403da3  c3                   RET
00403da4  33c0                 XOR EAX,EAX
00403da6  b310                 MOV BL,0x10
00403da8  83f841               CMP EAX,0x41
00403dab  7220                 JC 0x00403dcd
00403dad  83f85a               CMP EAX,0x5a
00403db0  771b                 JA 0x00403dcd
00403db2  8a90919d4100         MOV DL,byte ptr [EAX + 0x419d91]
00403db8  0ad3                 OR DL,BL
00403dba  8890919d4100         MOV byte ptr [EAX + 0x419d91],DL
00403dc0  8ad0                 MOV DL,AL
00403dc2  80c220               ADD DL,0x20
00403dc5  8890989e4100         MOV byte ptr [EAX + 0x419e98],DL
00403dcb  eb2d                 JMP 0x00403dfa
00403dcd  83f861               CMP EAX,0x61
00403dd0  7221                 JC 0x00403df3
00403dd2  83f87a               CMP EAX,0x7a
00403dd5  771c                 JA 0x00403df3
00403dd7  8a88919d4100         MOV CL,byte ptr [EAX + 0x419d91]
00403ddd  80c920               OR CL,0x20
00403de0  8888919d4100         MOV byte ptr [EAX + 0x419d91],CL
00403de6  8ac8                 MOV CL,AL
00403de8  80e920               SUB CL,0x20
00403deb  8888989e4100         MOV byte ptr [EAX + 0x419e98],CL
00403df1  eb07                 JMP 0x00403dfa
00403df3  c680989e410000       MOV byte ptr [EAX + 0x419e98],0x0
00403dfa  40                   INC EAX
00403dfb  3d00010000           CMP EAX,0x100
00403e00  72a6                 JC 0x00403da8
00403e02  5b                   POP EBX
00403e03  81c414050000         ADD ESP,0x514
00403e09  c3                   RET
; undefined 6 bytes at 00403e0a

; ==== FUNCTION FUN_00403e10 entry=00403e10 sig=undefined __stdcall FUN_00403e10(void)
00403e10  6afd                 PUSH -0x3
00403e12  e819fbffff           CALL 0x00403930
00403e17  83c404               ADD ESP,0x4
00403e1a  c3                   RET
; undefined 5 bytes at 00403e1b

; ==== FUNCTION FUN_00403e20 entry=00403e20 sig=undefined __stdcall FUN_00403e20(void)
00403e20  83ec48               SUB ESP,0x48
00403e23  53                   PUSH EBX
00403e24  55                   PUSH EBP
00403e25  56                   PUSH ESI
00403e26  57                   PUSH EDI
00403e27  6800010000           PUSH 0x100
00403e2c  e86f0d0000           CALL 0x00404ba0
00403e31  8bf0                 MOV ESI,EAX
00403e33  83c404               ADD ESP,0x4
00403e36  85f6                 TEST ESI,ESI
00403e38  750a                 JNZ 0x00403e44
00403e3a  6a1b                 PUSH 0x1b
00403e3c  e85fe5ffff           CALL 0x004023a0
00403e41  83c404               ADD ESP,0x4
00403e44  8d8600010000         LEA EAX,[ESI + 0x100]
00403e4a  893520b04100         MOV dword ptr [0x0041b020],ESI
00403e50  3bf0                 CMP ESI,EAX
00403e52  c70520b1410020000000 MOV dword ptr [0x0041b120],0x20
00403e5c  b30a                 MOV BL,0xa
00403e5e  7320                 JNC 0x00403e80
00403e60  c6460400             MOV byte ptr [ESI + 0x4],0x0
00403e64  c706ffffffff         MOV dword ptr [ESI],0xffffffff
00403e6a  885e05               MOV byte ptr [ESI + 0x5],BL
00403e6d  8b0d20b04100         MOV ECX,dword ptr [0x0041b020]
00403e73  83c608               ADD ESI,0x8
00403e76  81c100010000         ADD ECX,0x100
00403e7c  3bf1                 CMP ESI,ECX
00403e7e  72e0                 JC 0x00403e60
00403e80  8d542414             LEA EDX,[ESP + 0x14]
00403e84  52                   PUSH EDX
00403e85  ff1574704000         CALL dword ptr [0x00407074]
00403e8b  66837c244600         CMP word ptr [ESP + 0x46],0x0
00403e91  0f84f2000000         JZ 0x00403f89
00403e97  8b442448             MOV EAX,dword ptr [ESP + 0x48]
00403e9b  85c0                 TEST EAX,EAX
00403e9d  0f84e6000000         JZ 0x00403f89
00403ea3  8b08                 MOV ECX,dword ptr [EAX]
00403ea5  8d7804               LEA EDI,[EAX + 0x4]
00403ea8  81f900080000         CMP ECX,0x800
00403eae  894c2410             MOV dword ptr [ESP + 0x10],ECX
00403eb2  8d2c0f               LEA EBP,[EDI + ECX*0x1]
00403eb5  7c08                 JL 0x00403ebf
00403eb7  c744241000080000     MOV dword ptr [ESP + 0x10],0x800
00403ebf  8b442410             MOV EAX,dword ptr [ESP + 0x10]
00403ec3  8b0d20b14100         MOV ECX,dword ptr [0x0041b120]
00403ec9  3bc8                 CMP ECX,EAX
00403ecb  7d69                 JGE 0x00403f36
00403ecd  be24b04100           MOV ESI,0x41b024
00403ed2  6800010000           PUSH 0x100
00403ed7  e8c40c0000           CALL 0x00404ba0
00403edc  83c404               ADD ESP,0x4
00403edf  85c0                 TEST EAX,EAX
00403ee1  7449                 JZ 0x00403f2c
00403ee3  8b0d20b14100         MOV ECX,dword ptr [0x0041b120]
00403ee9  8906                 MOV dword ptr [ESI],EAX
00403eeb  83c120               ADD ECX,0x20
00403eee  890d20b14100         MOV dword ptr [0x0041b120],ECX
00403ef4  8d8800010000         LEA ECX,[EAX + 0x100]
00403efa  3bc1                 CMP EAX,ECX
00403efc  731c                 JNC 0x00403f1a
00403efe  c6400400             MOV byte ptr [EAX + 0x4],0x0
00403f02  c700ffffffff         MOV dword ptr [EAX],0xffffffff
00403f08  885805               MOV byte ptr [EAX + 0x5],BL
00403f0b  8b16                 MOV EDX,dword ptr [ESI]
00403f0d  83c008               ADD EAX,0x8
00403f10  81c200010000         ADD EDX,0x100
00403f16  3bc2                 CMP EAX,EDX
00403f18  72e4                 JC 0x00403efe
00403f1a  a120b14100           MOV EAX,[0x0041b120]
00403f1f  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
00403f23  83c604               ADD ESI,0x4
00403f26  3bc1                 CMP EAX,ECX
00403f28  7ca8                 JL 0x00403ed2
00403f2a  eb0a                 JMP 0x00403f36
00403f2c  8b0d20b14100         MOV ECX,dword ptr [0x0041b120]
00403f32  894c2410             MOV dword ptr [ESP + 0x10],ECX
00403f36  8b442410             MOV EAX,dword ptr [ESP + 0x10]
00403f3a  33f6                 XOR ESI,ESI
00403f3c  85c0                 TEST EAX,EAX
00403f3e  7e49                 JLE 0x00403f89
00403f40  8b4d00               MOV ECX,dword ptr [EBP]
00403f43  83f9ff               CMP ECX,-0x1
00403f46  7434                 JZ 0x00403f7c
00403f48  8a07                 MOV AL,byte ptr [EDI]
00403f4a  a801                 TEST AL,0x1
00403f4c  742e                 JZ 0x00403f7c
00403f4e  a808                 TEST AL,0x8
00403f50  750b                 JNZ 0x00403f5d
00403f52  51                   PUSH ECX
00403f53  ff15bc704000         CALL dword ptr [0x004070bc]
00403f59  85c0                 TEST EAX,EAX
00403f5b  741f                 JZ 0x00403f7c
00403f5d  8bd6                 MOV EDX,ESI
00403f5f  8bc6                 MOV EAX,ESI
00403f61  c1fa05               SAR EDX,0x5
00403f64  83e01f               AND EAX,0x1f
00403f67  8b0c9520b04100       MOV ECX,dword ptr [EDX*0x4 + 0x41b020]
00403f6e  8b5500               MOV EDX,dword ptr [EBP]
00403f71  8914c1               MOV dword ptr [ECX + EAX*0x8],EDX
00403f74  8d04c1               LEA EAX,[ECX + EAX*0x8]
00403f77  8a0f                 MOV CL,byte ptr [EDI]
00403f79  884804               MOV byte ptr [EAX + 0x4],CL
00403f7c  8b442410             MOV EAX,dword ptr [ESP + 0x10]
00403f80  46                   INC ESI
00403f81  47                   INC EDI
00403f82  83c504               ADD EBP,0x4
00403f85  3bf0                 CMP ESI,EAX
00403f87  7cb7                 JL 0x00403f40
00403f89  8b2db8704000         MOV EBP,dword ptr [0x004070b8]
00403f8f  33db                 XOR EBX,EBX
00403f91  8b1520b04100         MOV EDX,dword ptr [0x0041b020]
00403f97  8b04da               MOV EAX,dword ptr [EDX + EBX*0x8]
00403f9a  8d34da               LEA ESI,[EDX + EBX*0x8]
00403f9d  83f8ff               CMP EAX,-0x1
00403fa0  7554                 JNZ 0x00403ff6
00403fa2  85db                 TEST EBX,EBX
00403fa4  c6460481             MOV byte ptr [ESI + 0x4],0x81
00403fa8  7507                 JNZ 0x00403fb1
00403faa  b8f6ffffff           MOV EAX,0xfffffff6
00403faf  eb0a                 JMP 0x00403fbb
00403fb1  8bc3                 MOV EAX,EBX
00403fb3  48                   DEC EAX
00403fb4  f7d8                 NEG EAX
00403fb6  1bc0                 SBB EAX,EAX
00403fb8  83c0f5               ADD EAX,-0xb
00403fbb  50                   PUSH EAX
00403fbc  ffd5                 CALL EBP
00403fbe  8bf8                 MOV EDI,EAX
00403fc0  83ffff               CMP EDI,-0x1
00403fc3  742a                 JZ 0x00403fef
00403fc5  57                   PUSH EDI
00403fc6  ff15bc704000         CALL dword ptr [0x004070bc]
00403fcc  85c0                 TEST EAX,EAX
00403fce  741f                 JZ 0x00403fef
00403fd0  25ff000000           AND EAX,0xff
00403fd5  893e                 MOV dword ptr [ESI],EDI
00403fd7  83f802               CMP EAX,0x2
00403fda  7507                 JNZ 0x00403fe3
00403fdc  8a4604               MOV AL,byte ptr [ESI + 0x4]
00403fdf  0c40                 OR AL,0x40
00403fe1  eb18                 JMP 0x00403ffb
00403fe3  83f803               CMP EAX,0x3
00403fe6  7516                 JNZ 0x00403ffe
00403fe8  8a4604               MOV AL,byte ptr [ESI + 0x4]
00403feb  0c08                 OR AL,0x8
00403fed  eb0c                 JMP 0x00403ffb
00403fef  8a4604               MOV AL,byte ptr [ESI + 0x4]
00403ff2  0c40                 OR AL,0x40
00403ff4  eb05                 JMP 0x00403ffb
00403ff6  8a4604               MOV AL,byte ptr [ESI + 0x4]
00403ff9  0c80                 OR AL,0x80
00403ffb  884604               MOV byte ptr [ESI + 0x4],AL
00403ffe  43                   INC EBX
00403fff  83fb03               CMP EBX,0x3
00404002  7c8d                 JL 0x00403f91
00404004  a120b14100           MOV EAX,[0x0041b120]
00404009  50                   PUSH EAX
0040400a  ff159c704000         CALL dword ptr [0x0040709c]
00404010  5f                   POP EDI
00404011  5e                   POP ESI
00404012  5d                   POP EBP
00404013  5b                   POP EBX
00404014  83c448               ADD ESP,0x48
00404017  c3                   RET
; undefined 8 bytes at 00404018

; ==== FUNCTION FUN_00404020 entry=00404020 sig=undefined4 __stdcall FUN_00404020(void)
00404020  6a00                 PUSH 0x0
00404022  6800100000           PUSH 0x1000
00404027  6a01                 PUSH 0x1
00404029  ff15c4704000         CALL dword ptr [0x004070c4]
0040402f  85c0                 TEST EAX,EAX
00404031  a304b04100           MOV [0x0041b004],EAX
00404036  7501                 JNZ 0x00404039
00404038  c3                   RET
00404039  e8720e0000           CALL 0x00404eb0
0040403e  85c0                 TEST EAX,EAX
00404040  750f                 JNZ 0x00404051
00404042  a104b04100           MOV EAX,[0x0041b004]
00404047  50                   PUSH EAX
00404048  ff15c0704000         CALL dword ptr [0x004070c0]
0040404e  33c0                 XOR EAX,EAX
00404050  c3                   RET
00404051  b801000000           MOV EAX,0x1
00404056  c3                   RET
; undefined 9 bytes at 00404057

; ==== FUNCTION __global_unwind2 entry=00404060 sig=undefined __cdecl __global_unwind2(PVOID param_1)
00404060  55                   PUSH EBP
00404061  8bec                 MOV EBP,ESP
00404063  53                   PUSH EBX
00404064  56                   PUSH ESI
00404065  57                   PUSH EDI
00404066  55                   PUSH EBP
00404067  6a00                 PUSH 0x0
00404069  6a00                 PUSH 0x0
0040406b  6878404000           PUSH 0x404078
00404070  ff7508               PUSH dword ptr [EBP + 0x8]
00404073  e8181f0000           CALL 0x00405f90
00404078  5d                   POP EBP
00404079  5f                   POP EDI
0040407a  5e                   POP ESI
0040407b  5b                   POP EBX
0040407c  8be5                 MOV ESP,EBP
0040407e  5d                   POP EBP
0040407f  c3                   RET

; ==== FUNCTION FUN_00404080 entry=00404080 sig=undefined4 __cdecl FUN_00404080(int param_1, undefined4 param_2, undefined4 param_3, undefined4 * param_4)
00404080  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
00404084  f7410406000000       TEST dword ptr [ECX + 0x4],0x6
0040408b  b801000000           MOV EAX,0x1
00404090  740f                 JZ 0x004040a1
00404092  8b442408             MOV EAX,dword ptr [ESP + 0x8]
00404096  8b542410             MOV EDX,dword ptr [ESP + 0x10]
0040409a  8902                 MOV dword ptr [EDX],EAX
0040409c  b803000000           MOV EAX,0x3
004040a1  c3                   RET

; ==== FUNCTION __local_unwind2 entry=004040a2 sig=undefined __cdecl __local_unwind2(int param_1, int param_2)
004040a2  53                   PUSH EBX
004040a3  56                   PUSH ESI
004040a4  57                   PUSH EDI
004040a5  8b442410             MOV EAX,dword ptr [ESP + 0x10]
004040a9  50                   PUSH EAX
004040aa  6afe                 PUSH -0x2
004040ac  6880404000           PUSH 0x404080
004040b1  64ff3500000000       PUSH dword ptr FS:[0x0]
004040b8  64892500000000       MOV dword ptr FS:[0x0],ESP
004040bf  8b442420             MOV EAX,dword ptr [ESP + 0x20]
004040c3  8b5808               MOV EBX,dword ptr [EAX + 0x8]
004040c6  8b700c               MOV ESI,dword ptr [EAX + 0xc]
004040c9  83feff               CMP ESI,-0x1
004040cc  742e                 JZ 0x004040fc
004040ce  3b742424             CMP ESI,dword ptr [ESP + 0x24]
004040d2  7428                 JZ 0x004040fc
004040d4  8d3476               LEA ESI,[ESI + ESI*0x2]
004040d7  8b0cb3               MOV ECX,dword ptr [EBX + ESI*0x4]
004040da  894c2408             MOV dword ptr [ESP + 0x8],ECX
004040de  89480c               MOV dword ptr [EAX + 0xc],ECX
004040e1  837cb30400           CMP dword ptr [EBX + ESI*0x4 + 0x4],0x0
004040e6  7512                 JNZ 0x004040fa
004040e8  6801010000           PUSH 0x101
004040ed  8b44b308             MOV EAX,dword ptr [EBX + ESI*0x4 + 0x8]
004040f1  e840000000           CALL 0x00404136
004040f6  ff54b308             CALL dword ptr [EBX + ESI*0x4 + 0x8]
004040fa  ebc3                 JMP 0x004040bf
004040fc  648f0500000000       POP dword ptr FS:[0x0]
00404103  83c40c               ADD ESP,0xc
00404106  5f                   POP EDI
00404107  5e                   POP ESI
00404108  5b                   POP EBX
00404109  c3                   RET

; ==== FUNCTION FUN_0040410a entry=0040410a sig=undefined4 __stdcall FUN_0040410a(void)
0040410a  33c0                 XOR EAX,EAX
0040410c  648b0d00000000       MOV ECX,dword ptr FS:[0x0]
00404113  81790480404000       CMP dword ptr [ECX + 0x4],0x404080
0040411a  7510                 JNZ 0x0040412c
0040411c  8b510c               MOV EDX,dword ptr [ECX + 0xc]
0040411f  8b520c               MOV EDX,dword ptr [EDX + 0xc]
00404122  395108               CMP dword ptr [ECX + 0x8],EDX
00404125  7505                 JNZ 0x0040412c
00404127  b801000000           MOV EAX,0x1
0040412c  c3                   RET

; ==== FUNCTION FUN_0040412d entry=0040412d sig=undefined FUN_0040412d(void)
0040412d  53                   PUSH EBX
0040412e  51                   PUSH ECX
0040412f  bb64854000           MOV EBX,0x408564
00404134  eb0a                 JMP 0x00404140

; ==== FUNCTION FUN_00404136 entry=00404136 sig=undefined __stdcall FUN_00404136(void)
00404136  53                   PUSH EBX
00404137  51                   PUSH ECX
00404138  bb64854000           MOV EBX,0x408564
0040413d  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
00404140  894b08               MOV dword ptr [EBX + 0x8],ECX
00404143  894304               MOV dword ptr [EBX + 0x4],EAX
00404146  896b0c               MOV dword ptr [EBX + 0xc],EBP
00404149  59                   POP ECX
0040414a  5b                   POP EBX
0040414b  c20400               RET 0x4
; undefined 10 bytes at 0040414e

; ==== FUNCTION FUN_00404158 entry=00404158 sig=undefined4 __cdecl FUN_00404158(int param_1, PVOID param_2, undefined4 param_3)
00404158  55                   PUSH EBP
00404159  8bec                 MOV EBP,ESP
0040415b  83ec08               SUB ESP,0x8
0040415e  53                   PUSH EBX
0040415f  56                   PUSH ESI
00404160  57                   PUSH EDI
00404161  55                   PUSH EBP
00404162  fc                   CLD
00404163  8b5d0c               MOV EBX,dword ptr [EBP + 0xc]
00404166  8b4508               MOV EAX,dword ptr [EBP + 0x8]
00404169  f7400406000000       TEST dword ptr [EAX + 0x4],0x6
00404170  0f8582000000         JNZ 0x004041f8
00404176  8945f8               MOV dword ptr [EBP + -0x8],EAX
00404179  8b4510               MOV EAX,dword ptr [EBP + 0x10]
0040417c  8945fc               MOV dword ptr [EBP + -0x4],EAX
0040417f  8d45f8               LEA EAX,[EBP + -0x8]
00404182  8943fc               MOV dword ptr [EBX + -0x4],EAX
00404185  8b730c               MOV ESI,dword ptr [EBX + 0xc]
00404188  8b7b08               MOV EDI,dword ptr [EBX + 0x8]
0040418b  83feff               CMP ESI,-0x1
0040418e  7461                 JZ 0x004041f1
00404190  8d0c76               LEA ECX,[ESI + ESI*0x2]
00404193  837c8f0400           CMP dword ptr [EDI + ECX*0x4 + 0x4],0x0
00404198  7445                 JZ 0x004041df
0040419a  56                   PUSH ESI
0040419b  55                   PUSH EBP
0040419c  8d6b10               LEA EBP,[EBX + 0x10]
0040419f  ff548f04             CALL dword ptr [EDI + ECX*0x4 + 0x4]
004041a3  5d                   POP EBP
004041a4  5e                   POP ESI
004041a5  8b5d0c               MOV EBX,dword ptr [EBP + 0xc]
004041a8  0bc0                 OR EAX,EAX
004041aa  7433                 JZ 0x004041df
004041ac  783c                 JS 0x004041ea
004041ae  8b7b08               MOV EDI,dword ptr [EBX + 0x8]
004041b1  53                   PUSH EBX
004041b2  e8a9feffff           CALL 0x00404060
004041b7  83c404               ADD ESP,0x4
004041ba  8d6b10               LEA EBP,[EBX + 0x10]
004041bd  56                   PUSH ESI
004041be  53                   PUSH EBX
004041bf  e8defeffff           CALL 0x004040a2
004041c4  83c408               ADD ESP,0x8
004041c7  8d0c76               LEA ECX,[ESI + ESI*0x2]
004041ca  6a01                 PUSH 0x1
004041cc  8b448f08             MOV EAX,dword ptr [EDI + ECX*0x4 + 0x8]
004041d0  e861ffffff           CALL 0x00404136
004041d5  8b048f               MOV EAX,dword ptr [EDI + ECX*0x4]
004041d8  89430c               MOV dword ptr [EBX + 0xc],EAX
004041db  ff548f08             CALL dword ptr [EDI + ECX*0x4 + 0x8]
004041df  8b7b08               MOV EDI,dword ptr [EBX + 0x8]
004041e2  8d0c76               LEA ECX,[ESI + ESI*0x2]
004041e5  8b348f               MOV ESI,dword ptr [EDI + ECX*0x4]
004041e8  eba1                 JMP 0x0040418b
004041ea  b800000000           MOV EAX,0x0
004041ef  eb1c                 JMP 0x0040420d
004041f1  b801000000           MOV EAX,0x1
004041f6  eb15                 JMP 0x0040420d
004041f8  55                   PUSH EBP
004041f9  8d6b10               LEA EBP,[EBX + 0x10]
004041fc  6aff                 PUSH -0x1
004041fe  53                   PUSH EBX
004041ff  e89efeffff           CALL 0x004040a2
00404204  83c408               ADD ESP,0x8
00404207  5d                   POP EBP
00404208  b801000000           MOV EAX,0x1
0040420d  5d                   POP EBP
0040420e  5f                   POP EDI
0040420f  5e                   POP ESI
00404210  5b                   POP EBX
00404211  8be5                 MOV ESP,EBP
00404213  5d                   POP EBP
00404214  c3                   RET

; ==== FUNCTION FUN_00404215 entry=00404215 sig=undefined __stdcall FUN_00404215(int param_1)
00404215  55                   PUSH EBP
00404216  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
0040421a  8b29                 MOV EBP,dword ptr [ECX]
0040421c  8b411c               MOV EAX,dword ptr [ECX + 0x1c]
0040421f  50                   PUSH EAX
00404220  8b4118               MOV EAX,dword ptr [ECX + 0x18]
00404223  50                   PUSH EAX
00404224  e879feffff           CALL 0x004040a2
00404229  83c408               ADD ESP,0x8
0040422c  5d                   POP EBP
0040422d  c20400               RET 0x4

; ==== FUNCTION FUN_00404230 entry=00404230 sig=undefined __stdcall FUN_00404230(void)
00404230  a12c9c4100           MOV EAX,[0x00419c2c]
00404235  83f801               CMP EAX,0x1
00404238  740d                 JZ 0x00404247
0040423a  85c0                 TEST EAX,EAX
0040423c  752e                 JNZ 0x0040426c
0040423e  833da481400001       CMP dword ptr [0x004081a4],0x1
00404245  7525                 JNZ 0x0040426c
00404247  68fc000000           PUSH 0xfc
0040424c  e81f000000           CALL 0x00404270
00404251  a1b09f4100           MOV EAX,[0x00419fb0]
00404256  83c404               ADD ESP,0x4
00404259  85c0                 TEST EAX,EAX
0040425b  7402                 JZ 0x0040425f
0040425d  ffd0                 CALL EAX
0040425f  68ff000000           PUSH 0xff
00404264  e807000000           CALL 0x00404270
00404269  83c404               ADD ESP,0x4
0040426c  c3                   RET
; undefined 3 bytes at 0040426d

; ==== FUNCTION FUN_00404270 entry=00404270 sig=undefined __cdecl FUN_00404270(undefined * param_1)
00404270  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
00404274  81eca8010000         SUB ESP,0x1a8
0040427a  b878854000           MOV EAX,0x408578
0040427f  53                   PUSH EBX
00404280  55                   PUSH EBP
00404281  56                   PUSH ESI
00404282  57                   PUSH EDI
00404283  33ed                 XOR EBP,EBP
00404285  3b08                 CMP ECX,dword ptr [EAX]
00404287  740b                 JZ 0x00404294
00404289  83c008               ADD EAX,0x8
0040428c  45                   INC EBP
0040428d  3d08864000           CMP EAX,0x408608
00404292  72f1                 JC 0x00404285
00404294  3b0ced78854000       CMP ECX,dword ptr [EBP*0x8 + 0x408578]
0040429b  0f859a010000         JNZ 0x0040443b
004042a1  a12c9c4100           MOV EAX,[0x00419c2c]
004042a6  83f801               CMP EAX,0x1
004042a9  0f844e010000         JZ 0x004043fd
004042af  85c0                 TEST EAX,EAX
004042b1  750d                 JNZ 0x004042c0
004042b3  833da481400001       CMP dword ptr [0x004081a4],0x1
004042ba  0f843d010000         JZ 0x004043fd
004042c0  81f9fc000000         CMP ECX,0xfc
004042c6  0f846f010000         JZ 0x0040443b
004042cc  8d8424b4000000       LEA EAX,[ESP + 0xb4]
004042d3  6804010000           PUSH 0x104
004042d8  50                   PUSH EAX
004042d9  6a00                 PUSH 0x0
004042db  ff1590704000         CALL dword ptr [0x00407090]
004042e1  85c0                 TEST EAX,EAX
004042e3  7516                 JNZ 0x004042fb
004042e5  b905000000           MOV ECX,0x5
004042ea  be7c744000           MOV ESI,0x40747c
004042ef  8dbc24b4000000       LEA EDI,[ESP + 0xb4]
004042f6  f3a5                 MOVSD.REP ES:EDI,ESI
004042f8  66a5                 MOVSW ES:EDI,ESI
004042fa  a4                   MOVSB ES:EDI,ESI
004042fb  8dbc24b4000000       LEA EDI,[ESP + 0xb4]
00404302  83c9ff               OR ECX,0xffffffff
00404305  33c0                 XOR EAX,EAX
00404307  8d9c24b4000000       LEA EBX,[ESP + 0xb4]
0040430e  f2ae                 SCASB.REPNE ES:EDI
00404310  f7d1                 NOT ECX
00404312  83f93c               CMP ECX,0x3c
00404315  762d                 JBE 0x00404344
00404317  8dbc24b4000000       LEA EDI,[ESP + 0xb4]
0040431e  83c9ff               OR ECX,0xffffffff
00404321  f2ae                 SCASB.REPNE ES:EDI
00404323  f7d1                 NOT ECX
00404325  49                   DEC ECX
00404326  6a03                 PUSH 0x3
00404328  8bd9                 MOV EBX,ECX
0040432a  8d8c24b8000000       LEA ECX,[ESP + 0xb8]
00404331  83e93b               SUB ECX,0x3b
00404334  6878744000           PUSH 0x407478
00404339  03d9                 ADD EBX,ECX
0040433b  53                   PUSH EBX
0040433c  e8cfdcffff           CALL 0x00402010
00404341  83c40c               ADD ESP,0xc
00404344  b906000000           MOV ECX,0x6
00404349  be5c744000           MOV ESI,0x40745c
0040434e  8d7c2414             LEA EDI,[ESP + 0x14]
00404352  33c0                 XOR EAX,EAX
00404354  f3a5                 MOVSD.REP ES:EDI,ESI
00404356  66a5                 MOVSW ES:EDI,ESI
00404358  83c9ff               OR ECX,0xffffffff
0040435b  8bfb                 MOV EDI,EBX
0040435d  f2ae                 SCASB.REPNE ES:EDI
0040435f  f7d1                 NOT ECX
00404361  2bf9                 SUB EDI,ECX
00404363  8d542414             LEA EDX,[ESP + 0x14]
00404367  8bd9                 MOV EBX,ECX
00404369  8bf7                 MOV ESI,EDI
0040436b  83c9ff               OR ECX,0xffffffff
0040436e  8bfa                 MOV EDI,EDX
00404370  f2ae                 SCASB.REPNE ES:EDI
00404372  8bcb                 MOV ECX,EBX
00404374  4f                   DEC EDI
00404375  c1e902               SHR ECX,0x2
00404378  f3a5                 MOVSD.REP ES:EDI,ESI
0040437a  8bcb                 MOV ECX,EBX
0040437c  8d542414             LEA EDX,[ESP + 0x14]
00404380  83e103               AND ECX,0x3
00404383  6810200100           PUSH 0x12010
00404388  f3a4                 MOVSB.REP ES:EDI,ESI
0040438a  bf58744000           MOV EDI,0x407458
0040438f  83c9ff               OR ECX,0xffffffff
00404392  f2ae                 SCASB.REPNE ES:EDI
00404394  f7d1                 NOT ECX
00404396  2bf9                 SUB EDI,ECX
00404398  6830744000           PUSH 0x407430
0040439d  8bf7                 MOV ESI,EDI
0040439f  8bd9                 MOV EBX,ECX
004043a1  8bfa                 MOV EDI,EDX
004043a3  83c9ff               OR ECX,0xffffffff
004043a6  f2ae                 SCASB.REPNE ES:EDI
004043a8  8bcb                 MOV ECX,EBX
004043aa  4f                   DEC EDI
004043ab  c1e902               SHR ECX,0x2
004043ae  f3a5                 MOVSD.REP ES:EDI,ESI
004043b0  8bcb                 MOV ECX,EBX
004043b2  8d54241c             LEA EDX,[ESP + 0x1c]
004043b6  83e103               AND ECX,0x3
004043b9  f3a4                 MOVSB.REP ES:EDI,ESI
004043bb  8b3ced7c854000       MOV EDI,dword ptr [EBP*0x8 + 0x40857c]
004043c2  83c9ff               OR ECX,0xffffffff
004043c5  f2ae                 SCASB.REPNE ES:EDI
004043c7  f7d1                 NOT ECX
004043c9  2bf9                 SUB EDI,ECX
004043cb  8bf7                 MOV ESI,EDI
004043cd  8bd9                 MOV EBX,ECX
004043cf  8bfa                 MOV EDI,EDX
004043d1  83c9ff               OR ECX,0xffffffff
004043d4  f2ae                 SCASB.REPNE ES:EDI
004043d6  8bcb                 MOV ECX,EBX
004043d8  4f                   DEC EDI
004043d9  c1e902               SHR ECX,0x2
004043dc  f3a5                 MOVSD.REP ES:EDI,ESI
004043de  8bcb                 MOV ECX,EBX
004043e0  8d44241c             LEA EAX,[ESP + 0x1c]
004043e4  83e103               AND ECX,0x3
004043e7  50                   PUSH EAX
004043e8  f3a4                 MOVSB.REP ES:EDI,ESI
004043ea  e8e1110000           CALL 0x004055d0
004043ef  83c40c               ADD ESP,0xc
004043f2  5f                   POP EDI
004043f3  5e                   POP ESI
004043f4  5d                   POP EBP
004043f5  5b                   POP EBX
004043f6  81c4a8010000         ADD ESP,0x1a8
004043fc  c3                   RET
004043fd  a120b04100           MOV EAX,[0x0041b020]
00404402  85c0                 TEST EAX,EAX
00404404  7408                 JZ 0x0040440e
00404406  8b7010               MOV ESI,dword ptr [EAX + 0x10]
00404409  83feff               CMP ESI,-0x1
0040440c  750a                 JNZ 0x00404418
0040440e  6af4                 PUSH -0xc
00404410  ff15b8704000         CALL dword ptr [0x004070b8]
00404416  8bf0                 MOV ESI,EAX
00404418  8b14ed7c854000       MOV EDX,dword ptr [EBP*0x8 + 0x40857c]
0040441f  8d4c2410             LEA ECX,[ESP + 0x10]
00404423  6a00                 PUSH 0x0
00404425  51                   PUSH ECX
00404426  8bfa                 MOV EDI,EDX
00404428  83c9ff               OR ECX,0xffffffff
0040442b  33c0                 XOR EAX,EAX
0040442d  f2ae                 SCASB.REPNE ES:EDI
0040442f  f7d1                 NOT ECX
00404431  49                   DEC ECX
00404432  51                   PUSH ECX
00404433  52                   PUSH EDX
00404434  56                   PUSH ESI
00404435  ff1568704000         CALL dword ptr [0x00407068]
0040443b  5f                   POP EDI
0040443c  5e                   POP ESI
0040443d  5d                   POP EBP
0040443e  5b                   POP EBX
0040443f  81c4a8010000         ADD ESP,0x1a8
00404445  c3                   RET
; undefined 10 bytes at 00404446

; ==== FUNCTION FUN_00404450 entry=00404450 sig=BOOL __cdecl FUN_00404450(DWORD param_1, LPCSTR param_2, int param_3, LPWORD param_4, UINT param_5, LCID param_6, int param_7)
00404450  51                   PUSH ECX
00404451  a1b89f4100           MOV EAX,[0x00419fb8]
00404456  53                   PUSH EBX
00404457  55                   PUSH EBP
00404458  56                   PUSH ESI
00404459  8b3564704000         MOV ESI,dword ptr [0x00407064]
0040445f  57                   PUSH EDI
00404460  33ff                 XOR EDI,EDI
00404462  3bc7                 CMP EAX,EDI
00404464  7526                 JNZ 0x0040448c
00404466  8d442412             LEA EAX,[ESP + 0x12]
0040446a  50                   PUSH EAX
0040446b  6a01                 PUSH 0x1
0040446d  6898744000           PUSH 0x407498
00404472  6a01                 PUSH 0x1
00404474  ff156c704000         CALL dword ptr [0x0040706c]
0040447a  85c0                 TEST EAX,EAX
0040447c  0f84da000000         JZ 0x0040455c
00404482  b801000000           MOV EAX,0x1
00404487  a3b89f4100           MOV [0x00419fb8],EAX
0040448c  83f802               CMP EAX,0x2
0040448f  752a                 JNZ 0x004044bb
00404491  8b44242c             MOV EAX,dword ptr [ESP + 0x2c]
00404495  3bc7                 CMP EAX,EDI
00404497  7505                 JNZ 0x0040449e
00404499  a1c89f4100           MOV EAX,[0x00419fc8]
0040449e  8b542424             MOV EDX,dword ptr [ESP + 0x24]
004044a2  8b4c2420             MOV ECX,dword ptr [ESP + 0x20]
004044a6  52                   PUSH EDX
004044a7  8b542420             MOV EDX,dword ptr [ESP + 0x20]
004044ab  51                   PUSH ECX
004044ac  8b4c2420             MOV ECX,dword ptr [ESP + 0x20]
004044b0  52                   PUSH EDX
004044b1  51                   PUSH ECX
004044b2  50                   PUSH EAX
004044b3  ffd6                 CALL ESI
004044b5  5f                   POP EDI
004044b6  5e                   POP ESI
004044b7  5d                   POP EBP
004044b8  5b                   POP EBX
004044b9  59                   POP ECX
004044ba  c3                   RET
004044bb  83f801               CMP EAX,0x1
004044be  0f8592000000         JNZ 0x00404556
004044c4  8b5c2428             MOV EBX,dword ptr [ESP + 0x28]
004044c8  897c242c             MOV dword ptr [ESP + 0x2c],EDI
004044cc  3bdf                 CMP EBX,EDI
004044ce  7506                 JNZ 0x004044d6
004044d0  8b1dd89f4100         MOV EBX,dword ptr [0x00419fd8]
004044d6  8b442430             MOV EAX,dword ptr [ESP + 0x30]
004044da  8b6c2420             MOV EBP,dword ptr [ESP + 0x20]
004044de  8b54241c             MOV EDX,dword ptr [ESP + 0x1c]
004044e2  57                   PUSH EDI
004044e3  f7d8                 NEG EAX
004044e5  1bc0                 SBB EAX,EAX
004044e7  57                   PUSH EDI
004044e8  83e008               AND EAX,0x8
004044eb  55                   PUSH EBP
004044ec  40                   INC EAX
004044ed  52                   PUSH EDX
004044ee  50                   PUSH EAX
004044ef  53                   PUSH EBX
004044f0  ff1598704000         CALL dword ptr [0x00407098]
004044f6  8bf0                 MOV ESI,EAX
004044f8  85f6                 TEST ESI,ESI
004044fa  744b                 JZ 0x00404547
004044fc  56                   PUSH ESI
004044fd  6a02                 PUSH 0x2
004044ff  e89c140000           CALL 0x004059a0
00404504  8bf8                 MOV EDI,EAX
00404506  83c408               ADD ESP,0x8
00404509  85ff                 TEST EDI,EDI
0040450b  743a                 JZ 0x00404547
0040450d  8b4c241c             MOV ECX,dword ptr [ESP + 0x1c]
00404511  56                   PUSH ESI
00404512  57                   PUSH EDI
00404513  55                   PUSH EBP
00404514  51                   PUSH ECX
00404515  6a01                 PUSH 0x1
00404517  53                   PUSH EBX
00404518  ff1598704000         CALL dword ptr [0x00407098]
0040451e  85c0                 TEST EAX,EAX
00404520  7425                 JZ 0x00404547
00404522  8b542424             MOV EDX,dword ptr [ESP + 0x24]
00404526  52                   PUSH EDX
00404527  50                   PUSH EAX
00404528  8b442420             MOV EAX,dword ptr [ESP + 0x20]
0040452c  57                   PUSH EDI
0040452d  50                   PUSH EAX
0040452e  ff156c704000         CALL dword ptr [0x0040706c]
00404534  57                   PUSH EDI
00404535  8bf0                 MOV ESI,EAX
00404537  e814060000           CALL 0x00404b50
0040453c  83c404               ADD ESP,0x4
0040453f  8bc6                 MOV EAX,ESI
00404541  5f                   POP EDI
00404542  5e                   POP ESI
00404543  5d                   POP EBP
00404544  5b                   POP EBX
00404545  59                   POP ECX
00404546  c3                   RET
00404547  8b74242c             MOV ESI,dword ptr [ESP + 0x2c]
0040454b  57                   PUSH EDI
0040454c  e8ff050000           CALL 0x00404b50
00404551  83c404               ADD ESP,0x4
00404554  8bc6                 MOV EAX,ESI
00404556  5f                   POP EDI
00404557  5e                   POP ESI
00404558  5d                   POP EBP
00404559  5b                   POP EBX
0040455a  59                   POP ECX
0040455b  c3                   RET
0040455c  8d4c2412             LEA ECX,[ESP + 0x12]
00404560  51                   PUSH ECX
00404561  6a01                 PUSH 0x1
00404563  6894744000           PUSH 0x407494
00404568  6a01                 PUSH 0x1
0040456a  57                   PUSH EDI
0040456b  ffd6                 CALL ESI
0040456d  85c0                 TEST EAX,EAX
0040456f  740f                 JZ 0x00404580
00404571  b802000000           MOV EAX,0x2
00404576  a3b89f4100           MOV [0x00419fb8],EAX
0040457b  e90cffffff           JMP 0x0040448c
00404580  5f                   POP EDI
00404581  5e                   POP ESI
00404582  5d                   POP EBP
00404583  33c0                 XOR EAX,EAX
00404585  5b                   POP EBX
00404586  59                   POP ECX
00404587  c3                   RET
; undefined 8 bytes at 00404588

; ==== FUNCTION FUN_00404590 entry=00404590 sig=DWORD __cdecl FUN_00404590(uint param_1, LONG param_2, DWORD param_3)
00404590  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00404594  8b0d20b14100         MOV ECX,dword ptr [0x0041b120]
0040459a  53                   PUSH EBX
0040459b  56                   PUSH ESI
0040459c  3bc1                 CMP EAX,ECX
0040459e  57                   PUSH EDI
0040459f  0f838d000000         JNC 0x00404632
004045a5  8bc8                 MOV ECX,EAX
004045a7  8bf0                 MOV ESI,EAX
004045a9  c1f905               SAR ECX,0x5
004045ac  83e61f               AND ESI,0x1f
004045af  8b148d20b04100       MOV EDX,dword ptr [ECX*0x4 + 0x41b020]
004045b6  8d1c8d20b04100       LEA EBX,[ECX*0x4 + 0x41b020]
004045bd  c1e603               SHL ESI,0x3
004045c0  f644320401           TEST byte ptr [EDX + ESI*0x1 + 0x4],0x1
004045c5  746b                 JZ 0x00404632
004045c7  50                   PUSH EAX
004045c8  e883150000           CALL 0x00405b50
004045cd  83c404               ADD ESP,0x4
004045d0  83f8ff               CMP EAX,-0x1
004045d3  7510                 JNZ 0x004045e5
004045d5  c705309c410009000000 MOV dword ptr [0x00419c30],0x9
004045df  0bc0                 OR EAX,EAX
004045e1  5f                   POP EDI
004045e2  5e                   POP ESI
004045e3  5b                   POP EBX
004045e4  c3                   RET
004045e5  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
004045e9  8b542414             MOV EDX,dword ptr [ESP + 0x14]
004045ed  51                   PUSH ECX
004045ee  6a00                 PUSH 0x0
004045f0  52                   PUSH EDX
004045f1  50                   PUSH EAX
004045f2  ff1558704000         CALL dword ptr [0x00407058]
004045f8  8bf8                 MOV EDI,EAX
004045fa  83ffff               CMP EDI,-0x1
004045fd  7508                 JNZ 0x00404607
004045ff  ff155c704000         CALL dword ptr [0x0040705c]
00404605  eb02                 JMP 0x00404609
00404607  33c0                 XOR EAX,EAX
00404609  85c0                 TEST EAX,EAX
0040460b  7410                 JZ 0x0040461d
0040460d  50                   PUSH EAX
0040460e  e82d140000           CALL 0x00405a40
00404613  83c404               ADD ESP,0x4
00404616  83c8ff               OR EAX,0xffffffff
00404619  5f                   POP EDI
0040461a  5e                   POP ESI
0040461b  5b                   POP EBX
0040461c  c3                   RET
0040461d  8b03                 MOV EAX,dword ptr [EBX]
0040461f  8a4c3004             MOV CL,byte ptr [EAX + ESI*0x1 + 0x4]
00404623  8d443004             LEA EAX,[EAX + ESI*0x1 + 0x4]
00404627  80e1fd               AND CL,0xfd
0040462a  8808                 MOV byte ptr [EAX],CL
0040462c  8bc7                 MOV EAX,EDI
0040462e  5f                   POP EDI
0040462f  5e                   POP ESI
00404630  5b                   POP EBX
00404631  c3                   RET
00404632  5f                   POP EDI
00404633  5e                   POP ESI
00404634  c705309c410009000000 MOV dword ptr [0x00419c30],0x9
0040463e  c705349c410000000000 MOV dword ptr [0x00419c34],0x0
00404648  83c8ff               OR EAX,0xffffffff
0040464b  5b                   POP EBX
0040464c  c3                   RET
; undefined 3 bytes at 0040464d

; ==== FUNCTION FUN_00404650 entry=00404650 sig=int __cdecl FUN_00404650(uint param_1, char * param_2, uint param_3)
00404650  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00404654  8b0d20b14100         MOV ECX,dword ptr [0x0041b120]
0040465a  81ec1c040000         SUB ESP,0x41c
00404660  3bc1                 CMP EAX,ECX
00404662  53                   PUSH EBX
00404663  55                   PUSH EBP
00404664  56                   PUSH ESI
00404665  57                   PUSH EDI
00404666  0f8391010000         JNC 0x004047fd
0040466c  8bc8                 MOV ECX,EAX
0040466e  8bf0                 MOV ESI,EAX
00404670  c1f905               SAR ECX,0x5
00404673  83e61f               AND ESI,0x1f
00404676  8b148d20b04100       MOV EDX,dword ptr [ECX*0x4 + 0x41b020]
0040467d  8d3c8d20b04100       LEA EDI,[ECX*0x4 + 0x41b020]
00404684  c1e603               SHL ESI,0x3
00404687  897c2424             MOV dword ptr [ESP + 0x24],EDI
0040468b  89742414             MOV dword ptr [ESP + 0x14],ESI
0040468f  8a4c1604             MOV CL,byte ptr [ESI + EDX*0x1 + 0x4]
00404693  f6c101               TEST CL,0x1
00404696  0f8461010000         JZ 0x004047fd
0040469c  8b9c2438040000       MOV EBX,dword ptr [ESP + 0x438]
004046a3  33ed                 XOR EBP,EBP
004046a5  3bdd                 CMP EBX,EBP
004046a7  896c2410             MOV dword ptr [ESP + 0x10],EBP
004046ab  896c2420             MOV dword ptr [ESP + 0x20],EBP
004046af  750d                 JNZ 0x004046be
004046b1  33c0                 XOR EAX,EAX
004046b3  5f                   POP EDI
004046b4  5e                   POP ESI
004046b5  5d                   POP EBP
004046b6  5b                   POP EBX
004046b7  81c41c040000         ADD ESP,0x41c
004046bd  c3                   RET
004046be  f6c120               TEST CL,0x20
004046c1  740c                 JZ 0x004046cf
004046c3  6a02                 PUSH 0x2
004046c5  55                   PUSH EBP
004046c6  50                   PUSH EAX
004046c7  e8c4feffff           CALL 0x00404590
004046cc  83c40c               ADD ESP,0xc
004046cf  8b07                 MOV EAX,dword ptr [EDI]
004046d1  03c6                 ADD EAX,ESI
004046d3  f6400480             TEST byte ptr [EAX + 0x4],0x80
004046d7  0f8451010000         JZ 0x0040482e
004046dd  8bac2434040000       MOV EBP,dword ptr [ESP + 0x434]
004046e4  c744241800000000     MOV dword ptr [ESP + 0x18],0x0
004046ec  85db                 TEST EBX,EBX
004046ee  8bfd                 MOV EDI,EBP
004046f0  0f8683000000         JBE 0x00404779
004046f6  8d442428             LEA EAX,[ESP + 0x28]
004046fa  8bcf                 MOV ECX,EDI
004046fc  2bcd                 SUB ECX,EBP
004046fe  3bcb                 CMP ECX,EBX
00404700  7328                 JNC 0x0040472a
00404702  8a0f                 MOV CL,byte ptr [EDI]
00404704  47                   INC EDI
00404705  80f90a               CMP CL,0xa
00404708  750d                 JNZ 0x00404717
0040470a  8b742420             MOV ESI,dword ptr [ESP + 0x20]
0040470e  c6000d               MOV byte ptr [EAX],0xd
00404711  46                   INC ESI
00404712  40                   INC EAX
00404713  89742420             MOV dword ptr [ESP + 0x20],ESI
00404717  8808                 MOV byte ptr [EAX],CL
00404719  40                   INC EAX
0040471a  8bd0                 MOV EDX,EAX
0040471c  8d4c2428             LEA ECX,[ESP + 0x28]
00404720  2bd1                 SUB EDX,ECX
00404722  81fa00040000         CMP EDX,0x400
00404728  7cd0                 JL 0x004046fa
0040472a  8bf0                 MOV ESI,EAX
0040472c  8d542428             LEA EDX,[ESP + 0x28]
00404730  8d44241c             LEA EAX,[ESP + 0x1c]
00404734  2bf2                 SUB ESI,EDX
00404736  8b542424             MOV EDX,dword ptr [ESP + 0x24]
0040473a  6a00                 PUSH 0x0
0040473c  50                   PUSH EAX
0040473d  8d4c2430             LEA ECX,[ESP + 0x30]
00404741  8b02                 MOV EAX,dword ptr [EDX]
00404743  56                   PUSH ESI
00404744  51                   PUSH ECX
00404745  8b4c2424             MOV ECX,dword ptr [ESP + 0x24]
00404749  8b1401               MOV EDX,dword ptr [ECX + EAX*0x1]
0040474c  52                   PUSH EDX
0040474d  ff1568704000         CALL dword ptr [0x00407068]
00404753  85c0                 TEST EAX,EAX
00404755  0f84c4000000         JZ 0x0040481f
0040475b  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
0040475f  8b542410             MOV EDX,dword ptr [ESP + 0x10]
00404763  03d0                 ADD EDX,EAX
00404765  3bc6                 CMP EAX,ESI
00404767  89542410             MOV dword ptr [ESP + 0x10],EDX
0040476b  7c08                 JL 0x00404775
0040476d  8bc7                 MOV EAX,EDI
0040476f  2bc5                 SUB EAX,EBP
00404771  3bc3                 CMP EAX,EBX
00404773  7281                 JC 0x004046f6
00404775  8b742414             MOV ESI,dword ptr [ESP + 0x14]
00404779  8b442410             MOV EAX,dword ptr [ESP + 0x10]
0040477d  85c0                 TEST EAX,EAX
0040477f  756d                 JNZ 0x004047ee
00404781  8b442418             MOV EAX,dword ptr [ESP + 0x18]
00404785  85c0                 TEST EAX,EAX
00404787  7439                 JZ 0x004047c2
00404789  83f805               CMP EAX,0x5
0040478c  751d                 JNZ 0x004047ab
0040478e  a3349c4100           MOV [0x00419c34],EAX
00404793  c705309c410009000000 MOV dword ptr [0x00419c30],0x9
0040479d  83c8ff               OR EAX,0xffffffff
004047a0  5f                   POP EDI
004047a1  5e                   POP ESI
004047a2  5d                   POP EBP
004047a3  5b                   POP EBX
004047a4  81c41c040000         ADD ESP,0x41c
004047aa  c3                   RET
004047ab  50                   PUSH EAX
004047ac  e88f120000           CALL 0x00405a40
004047b1  83c404               ADD ESP,0x4
004047b4  83c8ff               OR EAX,0xffffffff
004047b7  5f                   POP EDI
004047b8  5e                   POP ESI
004047b9  5d                   POP EBP
004047ba  5b                   POP EBX
004047bb  81c41c040000         ADD ESP,0x41c
004047c1  c3                   RET
004047c2  8b4c2424             MOV ECX,dword ptr [ESP + 0x24]
004047c6  8b11                 MOV EDX,dword ptr [ECX]
004047c8  f644160440           TEST byte ptr [ESI + EDX*0x1 + 0x4],0x40
004047cd  7413                 JZ 0x004047e2
004047cf  807d001a             CMP byte ptr [EBP],0x1a
004047d3  750d                 JNZ 0x004047e2
004047d5  33c0                 XOR EAX,EAX
004047d7  5f                   POP EDI
004047d8  5e                   POP ESI
004047d9  5d                   POP EBP
004047da  5b                   POP EBX
004047db  81c41c040000         ADD ESP,0x41c
004047e1  c3                   RET
004047e2  c705309c41001c000000 MOV dword ptr [0x00419c30],0x1c
004047ec  eb19                 JMP 0x00404807
004047ee  2b442420             SUB EAX,dword ptr [ESP + 0x20]
004047f2  5f                   POP EDI
004047f3  5e                   POP ESI
004047f4  5d                   POP EBP
004047f5  5b                   POP EBX
004047f6  81c41c040000         ADD ESP,0x41c
004047fc  c3                   RET
004047fd  c705309c410009000000 MOV dword ptr [0x00419c30],0x9
00404807  5f                   POP EDI
00404808  5e                   POP ESI
00404809  5d                   POP EBP
0040480a  c705349c410000000000 MOV dword ptr [0x00419c34],0x0
00404814  83c8ff               OR EAX,0xffffffff
00404817  5b                   POP EBX
00404818  81c41c040000         ADD ESP,0x41c
0040481e  c3                   RET
0040481f  ff155c704000         CALL dword ptr [0x0040705c]
00404825  89442418             MOV dword ptr [ESP + 0x18],EAX
00404829  e947ffffff           JMP 0x00404775
0040482e  8b10                 MOV EDX,dword ptr [EAX]
00404830  8d4c241c             LEA ECX,[ESP + 0x1c]
00404834  55                   PUSH EBP
00404835  8bac2438040000       MOV EBP,dword ptr [ESP + 0x438]
0040483c  51                   PUSH ECX
0040483d  53                   PUSH EBX
0040483e  55                   PUSH EBP
0040483f  52                   PUSH EDX
00404840  ff1568704000         CALL dword ptr [0x00407068]
00404846  85c0                 TEST EAX,EAX
00404848  7415                 JZ 0x0040485f
0040484a  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
0040484e  c744241800000000     MOV dword ptr [ESP + 0x18],0x0
00404856  89442410             MOV dword ptr [ESP + 0x10],EAX
0040485a  e91affffff           JMP 0x00404779
0040485f  ff155c704000         CALL dword ptr [0x0040705c]
00404865  89442418             MOV dword ptr [ESP + 0x18],EAX
00404869  e90bffffff           JMP 0x00404779
; undefined 2 bytes at 0040486e

; ==== FUNCTION FUN_00404870 entry=00404870 sig=undefined __cdecl FUN_00404870(int * param_1)
00404870  a1bc9f4100           MOV EAX,[0x00419fbc]
00404875  6800100000           PUSH 0x1000
0040487a  40                   INC EAX
0040487b  a3bc9f4100           MOV [0x00419fbc],EAX
00404880  e81b030000           CALL 0x00404ba0
00404885  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
00404889  83c404               ADD ESP,0x4
0040488c  85c0                 TEST EAX,EAX
0040488e  894108               MOV dword ptr [ECX + 0x8],EAX
00404891  8b410c               MOV EAX,dword ptr [ECX + 0xc]
00404894  7419                 JZ 0x004048af
00404896  8b5108               MOV EDX,dword ptr [ECX + 0x8]
00404899  0c08                 OR AL,0x8
0040489b  89410c               MOV dword ptr [ECX + 0xc],EAX
0040489e  c7411800100000       MOV dword ptr [ECX + 0x18],0x1000
004048a5  8911                 MOV dword ptr [ECX],EDX
004048a7  c7410400000000       MOV dword ptr [ECX + 0x4],0x0
004048ae  c3                   RET
004048af  0c04                 OR AL,0x4
004048b1  c7411802000000       MOV dword ptr [ECX + 0x18],0x2
004048b8  89410c               MOV dword ptr [ECX + 0xc],EAX
004048bb  8d4114               LEA EAX,[ECX + 0x14]
004048be  8bd0                 MOV EDX,EAX
004048c0  894108               MOV dword ptr [ECX + 0x8],EAX
004048c3  8911                 MOV dword ptr [ECX],EDX
004048c5  c7410400000000       MOV dword ptr [ECX + 0x4],0x0
004048cc  c3                   RET
; undefined 3 bytes at 004048cd

; ==== FUNCTION FUN_004048d0 entry=004048d0 sig=byte __cdecl FUN_004048d0(uint param_1)
004048d0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
004048d4  8b0d20b14100         MOV ECX,dword ptr [0x0041b120]
004048da  3bc1                 CMP EAX,ECX
004048dc  7203                 JC 0x004048e1
004048de  33c0                 XOR EAX,EAX
004048e0  c3                   RET
004048e1  8bc8                 MOV ECX,EAX
004048e3  83e01f               AND EAX,0x1f
004048e6  c1f905               SAR ECX,0x5
004048e9  8b148d20b04100       MOV EDX,dword ptr [ECX*0x4 + 0x41b020]
004048f0  8a44c204             MOV AL,byte ptr [EDX + EAX*0x8 + 0x4]
004048f4  83e040               AND EAX,0x40
004048f7  c3                   RET
; undefined 8 bytes at 004048f8

; ==== FUNCTION FUN_00404900 entry=00404900 sig=undefined __stdcall FUN_00404900(void)
00404900  a100b04100           MOV EAX,[0x0041b000]
00404905  56                   PUSH ESI
00404906  85c0                 TEST EAX,EAX
00404908  7507                 JNZ 0x00404911
0040490a  b800020000           MOV EAX,0x200
0040490f  eb0a                 JMP 0x0040491b
00404911  83f814               CMP EAX,0x14
00404914  7d0a                 JGE 0x00404920
00404916  b814000000           MOV EAX,0x14
0040491b  a300b04100           MOV [0x0041b000],EAX
00404920  6a04                 PUSH 0x4
00404922  50                   PUSH EAX
00404923  e878100000           CALL 0x004059a0
00404928  83c408               ADD ESP,0x8
0040492b  a3fc9f4100           MOV [0x00419ffc],EAX
00404930  85c0                 TEST EAX,EAX
00404932  752e                 JNZ 0x00404962
00404934  6a04                 PUSH 0x4
00404936  6a14                 PUSH 0x14
00404938  c70500b0410014000000 MOV dword ptr [0x0041b000],0x14
00404942  e859100000           CALL 0x004059a0
00404947  83c408               ADD ESP,0x8
0040494a  a3fc9f4100           MOV [0x00419ffc],EAX
0040494f  85c0                 TEST EAX,EAX
00404951  750f                 JNZ 0x00404962
00404953  6a1a                 PUSH 0x1a
00404955  e846daffff           CALL 0x004023a0
0040495a  a1fc9f4100           MOV EAX,[0x00419ffc]
0040495f  83c404               ADD ESP,0x4
00404962  33d2                 XOR EDX,EDX
00404964  b908864000           MOV ECX,0x408608
00404969  eb05                 JMP 0x00404970
0040496b  a1fc9f4100           MOV EAX,[0x00419ffc]
00404970  890c10               MOV dword ptr [EAX + EDX*0x1],ECX
00404973  83c120               ADD ECX,0x20
00404976  83c204               ADD EDX,0x4
00404979  81f988884000         CMP ECX,0x408888
0040497f  7cea                 JL 0x0040496b
00404981  33c0                 XOR EAX,EAX
00404983  ba18864000           MOV EDX,0x408618
00404988  8bc8                 MOV ECX,EAX
0040498a  8bf0                 MOV ESI,EAX
0040498c  c1f905               SAR ECX,0x5
0040498f  83e61f               AND ESI,0x1f
00404992  8b0c8d20b04100       MOV ECX,dword ptr [ECX*0x4 + 0x41b020]
00404999  8b0cf1               MOV ECX,dword ptr [ECX + ESI*0x8]
0040499c  83f9ff               CMP ECX,-0x1
0040499f  7404                 JZ 0x004049a5
004049a1  85c9                 TEST ECX,ECX
004049a3  7506                 JNZ 0x004049ab
004049a5  c702ffffffff         MOV dword ptr [EDX],0xffffffff
004049ab  83c220               ADD EDX,0x20
004049ae  40                   INC EAX
004049af  81fa78864000         CMP EDX,0x408678
004049b5  7cd1                 JL 0x00404988
004049b7  5e                   POP ESI
004049b8  c3                   RET

; ==== FUNCTION FUN_004049b9 entry=004049b9 sig=undefined FUN_004049b9(void)
004049b9  90                   NOP
004049ba  90                   NOP
004049bb  90                   NOP
004049bc  90                   NOP
004049bd  90                   NOP
004049be  90                   NOP
004049bf  90                   NOP
004049c0  e80b130000           CALL 0x00405cd0
004049c5  a0709c4100           MOV AL,[0x00419c70]
004049ca  84c0                 TEST AL,AL
004049cc  7405                 JZ 0x004049d3
004049ce  e9cd110000           JMP 0x00405ba0
004049d3  c3                   RET

; ==== FUNCTION FUN_004049d4 entry=004049d4 sig=undefined FUN_004049d4(void)
004049d4  90                   NOP
004049d5  90                   NOP
004049d6  90                   NOP
004049d7  90                   NOP
004049d8  90                   NOP
004049d9  90                   NOP
004049da  90                   NOP
004049db  90                   NOP
004049dc  90                   NOP
004049dd  90                   NOP
004049de  90                   NOP
004049df  90                   NOP

; ==== FUNCTION FUN_004049e0 entry=004049e0 sig=int __cdecl FUN_004049e0(LPSTR param_1, WCHAR param_2)
004049e0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
004049e4  85c0                 TEST EAX,EAX
004049e6  7501                 JNZ 0x004049e9
004049e8  c3                   RET
004049e9  8b0dc89f4100         MOV ECX,dword ptr [0x00419fc8]
004049ef  85c9                 TEST ECX,ECX
004049f1  7514                 JNZ 0x00404a07
004049f3  668b4c2408           MOV CX,word ptr [ESP + 0x8]
004049f8  6681f9ff00           CMP CX,0xff
004049fd  7744                 JA 0x00404a43
004049ff  8808                 MOV byte ptr [EAX],CL
00404a01  b801000000           MOV EAX,0x1
00404a06  c3                   RET
00404a07  8b15bc834000         MOV EDX,dword ptr [0x004083bc]
00404a0d  8d4c2404             LEA ECX,[ESP + 0x4]
00404a11  51                   PUSH ECX
00404a12  8b0dd89f4100         MOV ECX,dword ptr [0x00419fd8]
00404a18  6a00                 PUSH 0x0
00404a1a  52                   PUSH EDX
00404a1b  50                   PUSH EAX
00404a1c  8d442418             LEA EAX,[ESP + 0x18]
00404a20  6a01                 PUSH 0x1
00404a22  50                   PUSH EAX
00404a23  6820020000           PUSH 0x220
00404a28  51                   PUSH ECX
00404a29  c744242400000000     MOV dword ptr [ESP + 0x24],0x0
00404a31  ff15a8704000         CALL dword ptr [0x004070a8]
00404a37  85c0                 TEST EAX,EAX
00404a39  7408                 JZ 0x00404a43
00404a3b  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
00404a3f  85c9                 TEST ECX,ECX
00404a41  740d                 JZ 0x00404a50
00404a43  c705309c41002a000000 MOV dword ptr [0x00419c30],0x2a
00404a4d  83c8ff               OR EAX,0xffffffff
00404a50  c3                   RET
; undefined 15 bytes at 00404a51

; ==== FUNCTION __aulldiv entry=00404a60 sig=undefined8 __stdcall __aulldiv(uint param_1, uint param_2, uint param_3, uint param_4)
00404a60  53                   PUSH EBX
00404a61  56                   PUSH ESI
00404a62  8b442418             MOV EAX,dword ptr [ESP + 0x18]
00404a66  0bc0                 OR EAX,EAX
00404a68  7518                 JNZ 0x00404a82
00404a6a  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
00404a6e  8b442410             MOV EAX,dword ptr [ESP + 0x10]
00404a72  33d2                 XOR EDX,EDX
00404a74  f7f1                 DIV ECX
00404a76  8bd8                 MOV EBX,EAX
00404a78  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
00404a7c  f7f1                 DIV ECX
00404a7e  8bd3                 MOV EDX,EBX
00404a80  eb41                 JMP 0x00404ac3
00404a82  8bc8                 MOV ECX,EAX
00404a84  8b5c2414             MOV EBX,dword ptr [ESP + 0x14]
00404a88  8b542410             MOV EDX,dword ptr [ESP + 0x10]
00404a8c  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
00404a90  d1e9                 SHR ECX,0x1
00404a92  d1db                 RCR EBX,0x1
00404a94  d1ea                 SHR EDX,0x1
00404a96  d1d8                 RCR EAX,0x1
00404a98  0bc9                 OR ECX,ECX
00404a9a  75f4                 JNZ 0x00404a90
00404a9c  f7f3                 DIV EBX
00404a9e  8bf0                 MOV ESI,EAX
00404aa0  f7642418             MUL dword ptr [ESP + 0x18]
00404aa4  8bc8                 MOV ECX,EAX
00404aa6  8b442414             MOV EAX,dword ptr [ESP + 0x14]
00404aaa  f7e6                 MUL ESI
00404aac  03d1                 ADD EDX,ECX
00404aae  720e                 JC 0x00404abe
00404ab0  3b542410             CMP EDX,dword ptr [ESP + 0x10]
00404ab4  7708                 JA 0x00404abe
00404ab6  7207                 JC 0x00404abf
00404ab8  3b44240c             CMP EAX,dword ptr [ESP + 0xc]
00404abc  7601                 JBE 0x00404abf
00404abe  4e                   DEC ESI
00404abf  33d2                 XOR EDX,EDX
00404ac1  8bc6                 MOV EAX,ESI
00404ac3  5e                   POP ESI
00404ac4  5b                   POP EBX
00404ac5  c21000               RET 0x10
; undefined 8 bytes at 00404ac8

; ==== FUNCTION __aullrem entry=00404ad0 sig=undefined8 __stdcall __aullrem(uint param_1, uint param_2, uint param_3, uint param_4)
00404ad0  53                   PUSH EBX
00404ad1  8b442414             MOV EAX,dword ptr [ESP + 0x14]
00404ad5  0bc0                 OR EAX,EAX
00404ad7  7518                 JNZ 0x00404af1
00404ad9  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
00404add  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
00404ae1  33d2                 XOR EDX,EDX
00404ae3  f7f1                 DIV ECX
00404ae5  8b442408             MOV EAX,dword ptr [ESP + 0x8]
00404ae9  f7f1                 DIV ECX
00404aeb  8bc2                 MOV EAX,EDX
00404aed  33d2                 XOR EDX,EDX
00404aef  eb50                 JMP 0x00404b41
00404af1  8bc8                 MOV ECX,EAX
00404af3  8b5c2410             MOV EBX,dword ptr [ESP + 0x10]
00404af7  8b54240c             MOV EDX,dword ptr [ESP + 0xc]
00404afb  8b442408             MOV EAX,dword ptr [ESP + 0x8]
00404aff  d1e9                 SHR ECX,0x1
00404b01  d1db                 RCR EBX,0x1
00404b03  d1ea                 SHR EDX,0x1
00404b05  d1d8                 RCR EAX,0x1
00404b07  0bc9                 OR ECX,ECX
00404b09  75f4                 JNZ 0x00404aff
00404b0b  f7f3                 DIV EBX
00404b0d  8bc8                 MOV ECX,EAX
00404b0f  f7642414             MUL dword ptr [ESP + 0x14]
00404b13  91                   XCHG EAX,ECX
00404b14  f7642410             MUL dword ptr [ESP + 0x10]
00404b18  03d1                 ADD EDX,ECX
00404b1a  720e                 JC 0x00404b2a
00404b1c  3b54240c             CMP EDX,dword ptr [ESP + 0xc]
00404b20  7708                 JA 0x00404b2a
00404b22  720e                 JC 0x00404b32
00404b24  3b442408             CMP EAX,dword ptr [ESP + 0x8]
00404b28  7608                 JBE 0x00404b32
00404b2a  2b442410             SUB EAX,dword ptr [ESP + 0x10]
00404b2e  1b542414             SBB EDX,dword ptr [ESP + 0x14]
00404b32  2b442408             SUB EAX,dword ptr [ESP + 0x8]
00404b36  1b54240c             SBB EDX,dword ptr [ESP + 0xc]
00404b3a  f7da                 NEG EDX
00404b3c  f7d8                 NEG EAX
00404b3e  83da00               SBB EDX,0x0
00404b41  5b                   POP EBX
00404b42  c21000               RET 0x10
; undefined 11 bytes at 00404b45

; ==== FUNCTION FUN_00404b50 entry=00404b50 sig=undefined __cdecl FUN_00404b50(undefined * param_1)
00404b50  51                   PUSH ECX
00404b51  56                   PUSH ESI
00404b52  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
00404b56  85f6                 TEST ESI,ESI
00404b58  743d                 JZ 0x00404b97
00404b5a  8d44240c             LEA EAX,[ESP + 0xc]
00404b5e  8d4c2404             LEA ECX,[ESP + 0x4]
00404b62  50                   PUSH EAX
00404b63  51                   PUSH ECX
00404b64  56                   PUSH ESI
00404b65  e8e6050000           CALL 0x00405150
00404b6a  83c40c               ADD ESP,0xc
00404b6d  85c0                 TEST EAX,EAX
00404b6f  7416                 JZ 0x00404b87
00404b71  8b54240c             MOV EDX,dword ptr [ESP + 0xc]
00404b75  50                   PUSH EAX
00404b76  8b442408             MOV EAX,dword ptr [ESP + 0x8]
00404b7a  52                   PUSH EDX
00404b7b  50                   PUSH EAX
00404b7c  e82f060000           CALL 0x004051b0
00404b81  83c40c               ADD ESP,0xc
00404b84  5e                   POP ESI
00404b85  59                   POP ECX
00404b86  c3                   RET
00404b87  8b0d04b04100         MOV ECX,dword ptr [0x0041b004]
00404b8d  56                   PUSH ESI
00404b8e  6a00                 PUSH 0x0
00404b90  51                   PUSH ECX
00404b91  ff1560704000         CALL dword ptr [0x00407060]
00404b97  5e                   POP ESI
00404b98  59                   POP ECX
00404b99  c3                   RET
; undefined 6 bytes at 00404b9a

; ==== FUNCTION FUN_00404ba0 entry=00404ba0 sig=undefined __cdecl FUN_00404ba0(uint param_1)
00404ba0  a1f49f4100           MOV EAX,[0x00419ff4]
00404ba5  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
00404ba9  50                   PUSH EAX
00404baa  51                   PUSH ECX
00404bab  e810000000           CALL 0x00404bc0
00404bb0  83c408               ADD ESP,0x8
00404bb3  c3                   RET
; undefined 12 bytes at 00404bb4

; ==== FUNCTION FUN_00404bc0 entry=00404bc0 sig=int __cdecl FUN_00404bc0(uint param_1, int param_2)
00404bc0  56                   PUSH ESI
00404bc1  8b742408             MOV ESI,dword ptr [ESP + 0x8]
00404bc5  83fee0               CMP ESI,-0x20
00404bc8  57                   PUSH EDI
00404bc9  7734                 JA 0x00404bff
00404bcb  85f6                 TEST ESI,ESI
00404bcd  7505                 JNZ 0x00404bd4
00404bcf  be01000000           MOV ESI,0x1
00404bd4  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
00404bd8  83fee0               CMP ESI,-0x20
00404bdb  770b                 JA 0x00404be8
00404bdd  56                   PUSH ESI
00404bde  e82d000000           CALL 0x00404c10
00404be3  83c404               ADD ESP,0x4
00404be6  eb02                 JMP 0x00404bea
00404be8  33c0                 XOR EAX,EAX
00404bea  85c0                 TEST EAX,EAX
00404bec  7513                 JNZ 0x00404c01
00404bee  85ff                 TEST EDI,EDI
00404bf0  740f                 JZ 0x00404c01
00404bf2  56                   PUSH ESI
00404bf3  e878110000           CALL 0x00405d70
00404bf8  83c404               ADD ESP,0x4
00404bfb  85c0                 TEST EAX,EAX
00404bfd  75d9                 JNZ 0x00404bd8
00404bff  33c0                 XOR EAX,EAX
00404c01  5f                   POP EDI
00404c02  5e                   POP ESI
00404c03  c3                   RET
; undefined 12 bytes at 00404c04

; ==== FUNCTION FUN_00404c10 entry=00404c10 sig=undefined __cdecl FUN_00404c10(int param_1)
00404c10  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00404c14  56                   PUSH ESI
00404c15  8d700f               LEA ESI,[EAX + 0xf]
00404c18  a1c4a84000           MOV EAX,[0x0040a8c4]
00404c1d  83e6f0               AND ESI,0xfffffff0
00404c20  3bf0                 CMP ESI,EAX
00404c22  7712                 JA 0x00404c36
00404c24  8bce                 MOV ECX,ESI
00404c26  c1e904               SHR ECX,0x4
00404c29  51                   PUSH ECX
00404c2a  e8e1050000           CALL 0x00405210
00404c2f  83c404               ADD ESP,0x4
00404c32  85c0                 TEST EAX,EAX
00404c34  7510                 JNZ 0x00404c46
00404c36  8b1504b04100         MOV EDX,dword ptr [0x0041b004]
00404c3c  56                   PUSH ESI
00404c3d  6a00                 PUSH 0x0
00404c3f  52                   PUSH EDX
00404c40  ff1550704000         CALL dword ptr [0x00407050]
00404c46  5e                   POP ESI
00404c47  c3                   RET
; undefined 8 bytes at 00404c48

; ==== FUNCTION FUN_00404c50 entry=00404c50 sig=int __cdecl FUN_00404c50(LCID param_1, uint param_2, char * param_3, LPCWSTR param_4, LPWSTR param_5, int param_6, UINT param_7, int param_8)
00404c50  a1e09f4100           MOV EAX,[0x00419fe0]
00404c55  53                   PUSH EBX
00404c56  8b1d4c704000         MOV EBX,dword ptr [0x0040704c]
00404c5c  55                   PUSH EBP
00404c5d  56                   PUSH ESI
00404c5e  57                   PUSH EDI
00404c5f  85c0                 TEST EAX,EAX
00404c61  7549                 JNZ 0x00404cac
00404c63  6a00                 PUSH 0x0
00404c65  6a00                 PUSH 0x0
00404c67  6a01                 PUSH 0x1
00404c69  6898744000           PUSH 0x407498
00404c6e  6800010000           PUSH 0x100
00404c73  6a00                 PUSH 0x0
00404c75  ff1554704000         CALL dword ptr [0x00407054]
00404c7b  85c0                 TEST EAX,EAX
00404c7d  7407                 JZ 0x00404c86
00404c7f  b801000000           MOV EAX,0x1
00404c84  eb21                 JMP 0x00404ca7
00404c86  6a00                 PUSH 0x0
00404c88  6a00                 PUSH 0x0
00404c8a  6a01                 PUSH 0x1
00404c8c  6894744000           PUSH 0x407494
00404c91  6800010000           PUSH 0x100
00404c96  6a00                 PUSH 0x0
00404c98  ffd3                 CALL EBX
00404c9a  85c0                 TEST EAX,EAX
00404c9c  0f84cc010000         JZ 0x00404e6e
00404ca2  b802000000           MOV EAX,0x2
00404ca7  a3e09f4100           MOV [0x00419fe0],EAX
00404cac  8b742420             MOV ESI,dword ptr [ESP + 0x20]
00404cb0  85f6                 TEST ESI,ESI
00404cb2  7e17                 JLE 0x00404ccb
00404cb4  8b7c241c             MOV EDI,dword ptr [ESP + 0x1c]
00404cb8  56                   PUSH ESI
00404cb9  57                   PUSH EDI
00404cba  e8c1010000           CALL 0x00404e80
00404cbf  8bf0                 MOV ESI,EAX
00404cc1  a1e09f4100           MOV EAX,[0x00419fe0]
00404cc6  83c408               ADD ESP,0x8
00404cc9  eb04                 JMP 0x00404ccf
00404ccb  8b7c241c             MOV EDI,dword ptr [ESP + 0x1c]
00404ccf  83f802               CMP EAX,0x2
00404cd2  751d                 JNZ 0x00404cf1
00404cd4  8b442428             MOV EAX,dword ptr [ESP + 0x28]
00404cd8  8b4c2424             MOV ECX,dword ptr [ESP + 0x24]
00404cdc  8b542418             MOV EDX,dword ptr [ESP + 0x18]
00404ce0  50                   PUSH EAX
00404ce1  8b442418             MOV EAX,dword ptr [ESP + 0x18]
00404ce5  51                   PUSH ECX
00404ce6  56                   PUSH ESI
00404ce7  57                   PUSH EDI
00404ce8  52                   PUSH EDX
00404ce9  50                   PUSH EAX
00404cea  ffd3                 CALL EBX
00404cec  5f                   POP EDI
00404ced  5e                   POP ESI
00404cee  5d                   POP EBP
00404cef  5b                   POP EBX
00404cf0  c3                   RET
00404cf1  83f801               CMP EAX,0x1
00404cf4  0f85dd000000         JNZ 0x00404dd7
00404cfa  8b6c242c             MOV EBP,dword ptr [ESP + 0x2c]
00404cfe  c744242000000000     MOV dword ptr [ESP + 0x20],0x0
00404d06  85ed                 TEST EBP,EBP
00404d08  750c                 JNZ 0x00404d16
00404d0a  8b0dd89f4100         MOV ECX,dword ptr [0x00419fd8]
00404d10  894c242c             MOV dword ptr [ESP + 0x2c],ECX
00404d14  8be9                 MOV EBP,ECX
00404d16  8b542430             MOV EDX,dword ptr [ESP + 0x30]
00404d1a  6a00                 PUSH 0x0
00404d1c  f7da                 NEG EDX
00404d1e  1bd2                 SBB EDX,EDX
00404d20  6a00                 PUSH 0x0
00404d22  83e208               AND EDX,0x8
00404d25  56                   PUSH ESI
00404d26  42                   INC EDX
00404d27  57                   PUSH EDI
00404d28  52                   PUSH EDX
00404d29  55                   PUSH EBP
00404d2a  ff1598704000         CALL dword ptr [0x00407098]
00404d30  8bf8                 MOV EDI,EAX
00404d32  85ff                 TEST EDI,EDI
00404d34  7505                 JNZ 0x00404d3b
00404d36  5f                   POP EDI
00404d37  5e                   POP ESI
00404d38  5d                   POP EBP
00404d39  5b                   POP EBX
00404d3a  c3                   RET
00404d3b  8d043f               LEA EAX,[EDI + EDI*0x1]
00404d3e  50                   PUSH EAX
00404d3f  e85cfeffff           CALL 0x00404ba0
00404d44  8bd8                 MOV EBX,EAX
00404d46  83c404               ADD ESP,0x4
00404d49  85db                 TEST EBX,EBX
00404d4b  7505                 JNZ 0x00404d52
00404d4d  5f                   POP EDI
00404d4e  5e                   POP ESI
00404d4f  5d                   POP EBP
00404d50  5b                   POP EBX
00404d51  c3                   RET
00404d52  8b4c241c             MOV ECX,dword ptr [ESP + 0x1c]
00404d56  57                   PUSH EDI
00404d57  53                   PUSH EBX
00404d58  56                   PUSH ESI
00404d59  51                   PUSH ECX
00404d5a  6a01                 PUSH 0x1
00404d5c  55                   PUSH EBP
00404d5d  ff1598704000         CALL dword ptr [0x00407098]
00404d63  85c0                 TEST EAX,EAX
00404d65  0f84ed000000         JZ 0x00404e58
00404d6b  8b6c2418             MOV EBP,dword ptr [ESP + 0x18]
00404d6f  8b542414             MOV EDX,dword ptr [ESP + 0x14]
00404d73  6a00                 PUSH 0x0
00404d75  6a00                 PUSH 0x0
00404d77  57                   PUSH EDI
00404d78  53                   PUSH EBX
00404d79  55                   PUSH EBP
00404d7a  52                   PUSH EDX
00404d7b  ff1554704000         CALL dword ptr [0x00407054]
00404d81  8bf0                 MOV ESI,EAX
00404d83  85f6                 TEST ESI,ESI
00404d85  0f84cd000000         JZ 0x00404e58
00404d8b  f7c500040000         TEST EBP,0x400
00404d91  7449                 JZ 0x00404ddc
00404d93  8b442428             MOV EAX,dword ptr [ESP + 0x28]
00404d97  85c0                 TEST EAX,EAX
00404d99  7424                 JZ 0x00404dbf
00404d9b  3bf0                 CMP ESI,EAX
00404d9d  0f8fb5000000         JG 0x00404e58
00404da3  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
00404da7  50                   PUSH EAX
00404da8  8b442428             MOV EAX,dword ptr [ESP + 0x28]
00404dac  50                   PUSH EAX
00404dad  57                   PUSH EDI
00404dae  53                   PUSH EBX
00404daf  55                   PUSH EBP
00404db0  51                   PUSH ECX
00404db1  ff1554704000         CALL dword ptr [0x00407054]
00404db7  85c0                 TEST EAX,EAX
00404db9  0f8499000000         JZ 0x00404e58
00404dbf  53                   PUSH EBX
00404dc0  e88bfdffff           CALL 0x00404b50
00404dc5  8b542424             MOV EDX,dword ptr [ESP + 0x24]
00404dc9  83c404               ADD ESP,0x4
00404dcc  52                   PUSH EDX
00404dcd  e87efdffff           CALL 0x00404b50
00404dd2  83c404               ADD ESP,0x4
00404dd5  8bc6                 MOV EAX,ESI
00404dd7  5f                   POP EDI
00404dd8  5e                   POP ESI
00404dd9  5d                   POP EBP
00404dda  5b                   POP EBX
00404ddb  c3                   RET
00404ddc  8d1436               LEA EDX,[ESI + ESI*0x1]
00404ddf  52                   PUSH EDX
00404de0  e8bbfdffff           CALL 0x00404ba0
00404de5  83c404               ADD ESP,0x4
00404de8  89442420             MOV dword ptr [ESP + 0x20],EAX
00404dec  85c0                 TEST EAX,EAX
00404dee  7468                 JZ 0x00404e58
00404df0  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
00404df4  56                   PUSH ESI
00404df5  50                   PUSH EAX
00404df6  57                   PUSH EDI
00404df7  53                   PUSH EBX
00404df8  55                   PUSH EBP
00404df9  51                   PUSH ECX
00404dfa  ff1554704000         CALL dword ptr [0x00407054]
00404e00  85c0                 TEST EAX,EAX
00404e02  7454                 JZ 0x00404e58
00404e04  8b442428             MOV EAX,dword ptr [ESP + 0x28]
00404e08  6a00                 PUSH 0x0
00404e0a  85c0                 TEST EAX,EAX
00404e0c  6a00                 PUSH 0x0
00404e0e  7522                 JNZ 0x00404e32
00404e10  8b542428             MOV EDX,dword ptr [ESP + 0x28]
00404e14  8b442434             MOV EAX,dword ptr [ESP + 0x34]
00404e18  6a00                 PUSH 0x0
00404e1a  6a00                 PUSH 0x0
00404e1c  56                   PUSH ESI
00404e1d  52                   PUSH EDX
00404e1e  6820020000           PUSH 0x220
00404e23  50                   PUSH EAX
00404e24  ff15a8704000         CALL dword ptr [0x004070a8]
00404e2a  8bf0                 MOV ESI,EAX
00404e2c  85f6                 TEST ESI,ESI
00404e2e  7428                 JZ 0x00404e58
00404e30  eb8d                 JMP 0x00404dbf
00404e32  8b4c242c             MOV ECX,dword ptr [ESP + 0x2c]
00404e36  8b542428             MOV EDX,dword ptr [ESP + 0x28]
00404e3a  50                   PUSH EAX
00404e3b  8b442438             MOV EAX,dword ptr [ESP + 0x38]
00404e3f  51                   PUSH ECX
00404e40  56                   PUSH ESI
00404e41  52                   PUSH EDX
00404e42  6820020000           PUSH 0x220
00404e47  50                   PUSH EAX
00404e48  ff15a8704000         CALL dword ptr [0x004070a8]
00404e4e  8bf0                 MOV ESI,EAX
00404e50  85f6                 TEST ESI,ESI
00404e52  0f8567ffffff         JNZ 0x00404dbf
00404e58  53                   PUSH EBX
00404e59  e8f2fcffff           CALL 0x00404b50
00404e5e  8b4c2424             MOV ECX,dword ptr [ESP + 0x24]
00404e62  83c404               ADD ESP,0x4
00404e65  51                   PUSH ECX
00404e66  e8e5fcffff           CALL 0x00404b50
00404e6b  83c404               ADD ESP,0x4
00404e6e  5f                   POP EDI
00404e6f  5e                   POP ESI
00404e70  5d                   POP EBP
00404e71  33c0                 XOR EAX,EAX
00404e73  5b                   POP EBX
00404e74  c3                   RET
; undefined 11 bytes at 00404e75

; ==== FUNCTION FUN_00404e80 entry=00404e80 sig=int __cdecl FUN_00404e80(char * param_1, int param_2)
00404e80  8b542408             MOV EDX,dword ptr [ESP + 0x8]
00404e84  56                   PUSH ESI
00404e85  8b742408             MOV ESI,dword ptr [ESP + 0x8]
00404e89  85d2                 TEST EDX,EDX
00404e8b  57                   PUSH EDI
00404e8c  8bc6                 MOV EAX,ESI
00404e8e  8d4aff               LEA ECX,[EDX + -0x1]
00404e91  740d                 JZ 0x00404ea0
00404e93  803800               CMP byte ptr [EAX],0x0
00404e96  7408                 JZ 0x00404ea0
00404e98  40                   INC EAX
00404e99  8bf9                 MOV EDI,ECX
00404e9b  49                   DEC ECX
00404e9c  85ff                 TEST EDI,EDI
00404e9e  75f3                 JNZ 0x00404e93
00404ea0  803800               CMP byte ptr [EAX],0x0
00404ea3  7505                 JNZ 0x00404eaa
00404ea5  2bc6                 SUB EAX,ESI
00404ea7  5f                   POP EDI
00404ea8  5e                   POP ESI
00404ea9  c3                   RET
00404eaa  5f                   POP EDI
00404eab  5e                   POP ESI
00404eac  8bc2                 MOV EAX,EDX
00404eae  c3                   RET
; undefined 1 bytes at 00404eaf

; ==== FUNCTION FUN_00404eb0 entry=00404eb0 sig=undefined * * __stdcall FUN_00404eb0(void)
00404eb0  a1b0884000           MOV EAX,[0x004088b0]
00404eb5  55                   PUSH EBP
00404eb6  56                   PUSH ESI
00404eb7  83f8ff               CMP EAX,-0x1
00404eba  57                   PUSH EDI
00404ebb  7507                 JNZ 0x00404ec4
00404ebd  bda0884000           MOV EBP,0x4088a0
00404ec2  eb1d                 JMP 0x00404ee1
00404ec4  a104b04100           MOV EAX,[0x0041b004]
00404ec9  6820200000           PUSH 0x2020
00404ece  6a00                 PUSH 0x0
00404ed0  50                   PUSH EAX
00404ed1  ff1550704000         CALL dword ptr [0x00407050]
00404ed7  8be8                 MOV EBP,EAX
00404ed9  85ed                 TEST EBP,EBP
00404edb  0f842b010000         JZ 0x0040500c
00404ee1  8b3d44704000         MOV EDI,dword ptr [0x00407044]
00404ee7  6a04                 PUSH 0x4
00404ee9  6800200000           PUSH 0x2000
00404eee  6800004000           PUSH 0x400000
00404ef3  6a00                 PUSH 0x0
00404ef5  ffd7                 CALL EDI
00404ef7  8bf0                 MOV ESI,EAX
00404ef9  85f6                 TEST ESI,ESI
00404efb  0f84f4000000         JZ 0x00404ff5
00404f01  6a04                 PUSH 0x4
00404f03  6800100000           PUSH 0x1000
00404f08  6800000100           PUSH 0x10000
00404f0d  56                   PUSH ESI
00404f0e  ffd7                 CALL EDI
00404f10  85c0                 TEST EAX,EAX
00404f12  0f84cf000000         JZ 0x00404fe7
00404f18  81fda0884000         CMP EBP,0x4088a0
00404f1e  7528                 JNZ 0x00404f48
00404f20  a1a0884000           MOV EAX,[0x004088a0]
00404f25  85c0                 TEST EAX,EAX
00404f27  750a                 JNZ 0x00404f33
00404f29  c705a0884000a0884000 MOV dword ptr [0x004088a0],0x4088a0
00404f33  a1a4884000           MOV EAX,[0x004088a4]
00404f38  85c0                 TEST EAX,EAX
00404f3a  7527                 JNZ 0x00404f63
00404f3c  c705a4884000a0884000 MOV dword ptr [0x004088a4],0x4088a0
00404f46  eb1b                 JMP 0x00404f63
00404f48  c74500a0884000       MOV dword ptr [EBP],0x4088a0
00404f4f  8b0da4884000         MOV ECX,dword ptr [0x004088a4]
00404f55  894d04               MOV dword ptr [EBP + 0x4],ECX
00404f58  892da4884000         MOV dword ptr [0x004088a4],EBP
00404f5e  8b5504               MOV EDX,dword ptr [EBP + 0x4]
00404f61  892a                 MOV dword ptr [EDX],EBP
00404f63  8d8600004000         LEA EAX,[ESI + 0x400000]
00404f69  8d4d18               LEA ECX,[EBP + 0x18]
00404f6c  8d9598000000         LEA EDX,[EBP + 0x98]
00404f72  894514               MOV dword ptr [EBP + 0x14],EAX
00404f75  897510               MOV dword ptr [EBP + 0x10],ESI
00404f78  894d08               MOV dword ptr [EBP + 0x8],ECX
00404f7b  89550c               MOV dword ptr [EBP + 0xc],EDX
00404f7e  33c0                 XOR EAX,EAX
00404f80  bff1000000           MOV EDI,0xf1
00404f85  33d2                 XOR EDX,EDX
00404f87  83f810               CMP EAX,0x10
00404f8a  0f9dc2               SETGE DL
00404f8d  4a                   DEC EDX
00404f8e  83c108               ADD ECX,0x8
00404f91  23d7                 AND EDX,EDI
00404f93  4a                   DEC EDX
00404f94  40                   INC EAX
00404f95  8951f8               MOV dword ptr [ECX + -0x8],EDX
00404f98  8979fc               MOV dword ptr [ECX + -0x4],EDI
00404f9b  3d00040000           CMP EAX,0x400
00404fa0  7ce3                 JL 0x00404f85
00404fa2  b900400000           MOV ECX,0x4000
00404fa7  33c0                 XOR EAX,EAX
00404fa9  8bfe                 MOV EDI,ESI
00404fab  f3ab                 STOSD.REP ES:EDI
00404fad  8b4510               MOV EAX,dword ptr [EBP + 0x10]
00404fb0  0500000100           ADD EAX,0x10000
00404fb5  3bf0                 CMP ESI,EAX
00404fb7  7328                 JNC 0x00404fe1
00404fb9  b9f0000000           MOV ECX,0xf0
00404fbe  b0ff                 MOV AL,0xff
00404fc0  8d5608               LEA EDX,[ESI + 0x8]
00404fc3  894e04               MOV dword ptr [ESI + 0x4],ECX
00404fc6  8916                 MOV dword ptr [ESI],EDX
00404fc8  8886f8000000         MOV byte ptr [ESI + 0xf8],AL
00404fce  8b5510               MOV EDX,dword ptr [EBP + 0x10]
00404fd1  81c600100000         ADD ESI,0x1000
00404fd7  81c200000100         ADD EDX,0x10000
00404fdd  3bf2                 CMP ESI,EDX
00404fdf  72df                 JC 0x00404fc0
00404fe1  8bc5                 MOV EAX,EBP
00404fe3  5f                   POP EDI
00404fe4  5e                   POP ESI
00404fe5  5d                   POP EBP
00404fe6  c3                   RET
00404fe7  6800800000           PUSH 0x8000
00404fec  6a00                 PUSH 0x0
00404fee  56                   PUSH ESI
00404fef  ff15b0704000         CALL dword ptr [0x004070b0]
00404ff5  81fda0884000         CMP EBP,0x4088a0
00404ffb  740f                 JZ 0x0040500c
00404ffd  a104b04100           MOV EAX,[0x0041b004]
00405002  55                   PUSH EBP
00405003  6a00                 PUSH 0x0
00405005  50                   PUSH EAX
00405006  ff1560704000         CALL dword ptr [0x00407060]
0040500c  5f                   POP EDI
0040500d  5e                   POP ESI
0040500e  33c0                 XOR EAX,EAX
00405010  5d                   POP EBP
00405011  c3                   RET
; undefined 14 bytes at 00405012

; ==== FUNCTION FUN_00405020 entry=00405020 sig=undefined __cdecl FUN_00405020(undefined * * param_1)
00405020  56                   PUSH ESI
00405021  8b742408             MOV ESI,dword ptr [ESP + 0x8]
00405025  6800800000           PUSH 0x8000
0040502a  6a00                 PUSH 0x0
0040502c  8b4610               MOV EAX,dword ptr [ESI + 0x10]
0040502f  50                   PUSH EAX
00405030  ff15b0704000         CALL dword ptr [0x004070b0]
00405036  3935c0a84000         CMP dword ptr [0x0040a8c0],ESI
0040503c  7509                 JNZ 0x00405047
0040503e  8b4e04               MOV ECX,dword ptr [ESI + 0x4]
00405041  890dc0a84000         MOV dword ptr [0x0040a8c0],ECX
00405047  81fea0884000         CMP ESI,0x4088a0
0040504d  7420                 JZ 0x0040506f
0040504f  8b5604               MOV EDX,dword ptr [ESI + 0x4]
00405052  8b06                 MOV EAX,dword ptr [ESI]
00405054  56                   PUSH ESI
00405055  6a00                 PUSH 0x0
00405057  8902                 MOV dword ptr [EDX],EAX
00405059  8b0e                 MOV ECX,dword ptr [ESI]
0040505b  8b5604               MOV EDX,dword ptr [ESI + 0x4]
0040505e  895104               MOV dword ptr [ECX + 0x4],EDX
00405061  a104b04100           MOV EAX,[0x0041b004]
00405066  50                   PUSH EAX
00405067  ff1560704000         CALL dword ptr [0x00407060]
0040506d  5e                   POP ESI
0040506e  c3                   RET
0040506f  c705b0884000ffffffff MOV dword ptr [0x004088b0],0xffffffff
00405079  5e                   POP ESI
0040507a  c3                   RET
; undefined 5 bytes at 0040507b

; ==== FUNCTION FUN_00405080 entry=00405080 sig=undefined __cdecl FUN_00405080(int param_1)
00405080  53                   PUSH EBX
00405081  55                   PUSH EBP
00405082  56                   PUSH ESI
00405083  57                   PUSH EDI
00405084  8b3da4884000         MOV EDI,dword ptr [0x004088a4]
0040508a  837f10ff             CMP dword ptr [EDI + 0x10],-0x1
0040508e  0f84a0000000         JZ 0x00405134
00405094  33ed                 XOR EBP,EBP
00405096  8db710200000         LEA ESI,[EDI + 0x2010]
0040509c  bb00f03f00           MOV EBX,0x3ff000
004050a1  813ef0000000         CMP dword ptr [ESI],0xf0
004050a7  7547                 JNZ 0x004050f0
004050a9  8b4710               MOV EAX,dword ptr [EDI + 0x10]
004050ac  6800400000           PUSH 0x4000
004050b1  03c3                 ADD EAX,EBX
004050b3  6800100000           PUSH 0x1000
004050b8  50                   PUSH EAX
004050b9  ff15b0704000         CALL dword ptr [0x004070b0]
004050bf  85c0                 TEST EAX,EAX
004050c1  742d                 JZ 0x004050f0
004050c3  c706ffffffff         MOV dword ptr [ESI],0xffffffff
004050c9  8b15e49f4100         MOV EDX,dword ptr [0x00419fe4]
004050cf  4a                   DEC EDX
004050d0  8915e49f4100         MOV dword ptr [0x00419fe4],EDX
004050d6  8b470c               MOV EAX,dword ptr [EDI + 0xc]
004050d9  85c0                 TEST EAX,EAX
004050db  7404                 JZ 0x004050e1
004050dd  3bc6                 CMP EAX,ESI
004050df  7603                 JBE 0x004050e4
004050e1  89770c               MOV dword ptr [EDI + 0xc],ESI
004050e4  8b442414             MOV EAX,dword ptr [ESP + 0x14]
004050e8  45                   INC EBP
004050e9  48                   DEC EAX
004050ea  89442414             MOV dword ptr [ESP + 0x14],EAX
004050ee  740d                 JZ 0x004050fd
004050f0  81eb00100000         SUB EBX,0x1000
004050f6  83ee08               SUB ESI,0x8
004050f9  85db                 TEST EBX,EBX
004050fb  7da4                 JGE 0x004050a1
004050fd  8bd7                 MOV EDX,EDI
004050ff  8b7f04               MOV EDI,dword ptr [EDI + 0x4]
00405102  85ed                 TEST EBP,EBP
00405104  742e                 JZ 0x00405134
00405106  837a18ff             CMP dword ptr [EDX + 0x18],-0x1
0040510a  7528                 JNZ 0x00405134
0040510c  b801000000           MOV EAX,0x1
00405111  8d4a20               LEA ECX,[EDX + 0x20]
00405114  8339ff               CMP dword ptr [ECX],-0x1
00405117  750b                 JNZ 0x00405124
00405119  40                   INC EAX
0040511a  83c108               ADD ECX,0x8
0040511d  3d00040000           CMP EAX,0x400
00405122  7cf0                 JL 0x00405114
00405124  3d00040000           CMP EAX,0x400
00405129  7509                 JNZ 0x00405134
0040512b  52                   PUSH EDX
0040512c  e8effeffff           CALL 0x00405020
00405131  83c404               ADD ESP,0x4
00405134  3b3da4884000         CMP EDI,dword ptr [0x004088a4]
0040513a  740c                 JZ 0x00405148
0040513c  8b442414             MOV EAX,dword ptr [ESP + 0x14]
00405140  85c0                 TEST EAX,EAX
00405142  0f8f42ffffff         JG 0x0040508a
00405148  5f                   POP EDI
00405149  5e                   POP ESI
0040514a  5d                   POP EBP
0040514b  5b                   POP EBX
0040514c  c3                   RET
; undefined 3 bytes at 0040514d

; ==== FUNCTION FUN_00405150 entry=00405150 sig=int __cdecl FUN_00405150(undefined * param_1, undefined4 * param_2, uint * param_3)
00405150  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
00405154  b8a0884000           MOV EAX,0x4088a0
00405159  3b4810               CMP ECX,dword ptr [EAX + 0x10]
0040515c  7605                 JBE 0x00405163
0040515e  3b4814               CMP ECX,dword ptr [EAX + 0x14]
00405161  720b                 JC 0x0040516e
00405163  8b00                 MOV EAX,dword ptr [EAX]
00405165  3da0884000           CMP EAX,0x4088a0
0040516a  743a                 JZ 0x004051a6
0040516c  ebeb                 JMP 0x00405159
0040516e  f6c10f               TEST CL,0xf
00405171  7533                 JNZ 0x004051a6
00405173  8bd1                 MOV EDX,ECX
00405175  81e2ff0f0000         AND EDX,0xfff
0040517b  81fa00010000         CMP EDX,0x100
00405181  7223                 JC 0x004051a6
00405183  8b542408             MOV EDX,dword ptr [ESP + 0x8]
00405187  8902                 MOV dword ptr [EDX],EAX
00405189  8b54240c             MOV EDX,dword ptr [ESP + 0xc]
0040518d  8bc1                 MOV EAX,ECX
0040518f  2500f0ffff           AND EAX,0xfffff000
00405194  2bc8                 SUB ECX,EAX
00405196  8902                 MOV dword ptr [EDX],EAX
00405198  81e900010000         SUB ECX,0x100
0040519e  c1f904               SAR ECX,0x4
004051a1  8d440108             LEA EAX,[ECX + EAX*0x1 + 0x8]
004051a5  c3                   RET
004051a6  33c0                 XOR EAX,EAX
004051a8  c3                   RET
; undefined 7 bytes at 004051a9

; ==== FUNCTION FUN_004051b0 entry=004051b0 sig=undefined __cdecl FUN_004051b0(int param_1, int param_2, byte * param_3)
004051b0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
004051b4  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
004051b8  56                   PUSH ESI
004051b9  33d2                 XOR EDX,EDX
004051bb  2b4810               SUB ECX,dword ptr [EAX + 0x10]
004051be  c1f90c               SAR ECX,0xc
004051c1  8b74c818             MOV ESI,dword ptr [EAX + ECX*0x8 + 0x18]
004051c5  8d44c818             LEA EAX,[EAX + ECX*0x8 + 0x18]
004051c9  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
004051cd  8a11                 MOV DL,byte ptr [ECX]
004051cf  03f2                 ADD ESI,EDX
004051d1  8930                 MOV dword ptr [EAX],ESI
004051d3  c60100               MOV byte ptr [ECX],0x0
004051d6  8b08                 MOV ECX,dword ptr [EAX]
004051d8  c74004f1000000       MOV dword ptr [EAX + 0x4],0xf1
004051df  81f9f0000000         CMP ECX,0xf0
004051e5  751a                 JNZ 0x00405201
004051e7  a1e49f4100           MOV EAX,[0x00419fe4]
004051ec  40                   INC EAX
004051ed  83f820               CMP EAX,0x20
004051f0  a3e49f4100           MOV [0x00419fe4],EAX
004051f5  750a                 JNZ 0x00405201
004051f7  6a10                 PUSH 0x10
004051f9  e882feffff           CALL 0x00405080
004051fe  83c404               ADD ESP,0x4
00405201  5e                   POP ESI
00405202  c3                   RET
; undefined 13 bytes at 00405203

; ==== FUNCTION FUN_00405210 entry=00405210 sig=int * __cdecl FUN_00405210(uint param_1)
00405210  51                   PUSH ECX
00405211  8b0dc0a84000         MOV ECX,dword ptr [0x0040a8c0]
00405217  53                   PUSH EBX
00405218  8b5c240c             MOV EBX,dword ptr [ESP + 0xc]
0040521c  55                   PUSH EBP
0040521d  56                   PUSH ESI
0040521e  57                   PUSH EDI
0040521f  894c2410             MOV dword ptr [ESP + 0x10],ECX
00405223  8b4110               MOV EAX,dword ptr [ECX + 0x10]
00405226  83f8ff               CMP EAX,-0x1
00405229  0f8485000000         JZ 0x004052b4
0040522f  8b7908               MOV EDI,dword ptr [ECX + 0x8]
00405232  8da918200000         LEA EBP,[ECX + 0x2018]
00405238  8bf7                 MOV ESI,EDI
0040523a  2bf1                 SUB ESI,ECX
0040523c  83ee18               SUB ESI,0x18
0040523f  c1fe03               SAR ESI,0x3
00405242  c1e60c               SHL ESI,0xc
00405245  03f0                 ADD ESI,EAX
00405247  3bfd                 CMP EDI,EBP
00405249  732e                 JNC 0x00405279
0040524b  8b07                 MOV EAX,dword ptr [EDI]
0040524d  3bc3                 CMP EAX,EBX
0040524f  7c1b                 JL 0x0040526c
00405251  395f04               CMP dword ptr [EDI + 0x4],EBX
00405254  7616                 JBE 0x0040526c
00405256  53                   PUSH EBX
00405257  50                   PUSH EAX
00405258  56                   PUSH ESI
00405259  e8f2010000           CALL 0x00405450
0040525e  83c40c               ADD ESP,0xc
00405261  85c0                 TEST EAX,EAX
00405263  7563                 JNZ 0x004052c8
00405265  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
00405269  895f04               MOV dword ptr [EDI + 0x4],EBX
0040526c  83c708               ADD EDI,0x8
0040526f  81c600100000         ADD ESI,0x1000
00405275  3bfd                 CMP EDI,EBP
00405277  72d2                 JC 0x0040524b
00405279  8b6908               MOV EBP,dword ptr [ECX + 0x8]
0040527c  8b7910               MOV EDI,dword ptr [ECX + 0x10]
0040527f  8d7118               LEA ESI,[ECX + 0x18]
00405282  3bf5                 CMP ESI,EBP
00405284  732e                 JNC 0x004052b4
00405286  8b06                 MOV EAX,dword ptr [ESI]
00405288  3bc3                 CMP EAX,EBX
0040528a  7c1b                 JL 0x004052a7
0040528c  395e04               CMP dword ptr [ESI + 0x4],EBX
0040528f  7616                 JBE 0x004052a7
00405291  53                   PUSH EBX
00405292  50                   PUSH EAX
00405293  57                   PUSH EDI
00405294  e8b7010000           CALL 0x00405450
00405299  83c40c               ADD ESP,0xc
0040529c  85c0                 TEST EAX,EAX
0040529e  7541                 JNZ 0x004052e1
004052a0  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
004052a4  895e04               MOV dword ptr [ESI + 0x4],EBX
004052a7  83c608               ADD ESI,0x8
004052aa  81c700100000         ADD EDI,0x1000
004052b0  3bf5                 CMP ESI,EBP
004052b2  72d2                 JC 0x00405286
004052b4  8b09                 MOV ECX,dword ptr [ECX]
004052b6  a1c0a84000           MOV EAX,[0x0040a8c0]
004052bb  3bc8                 CMP ECX,EAX
004052bd  894c2410             MOV dword ptr [ESP + 0x10],ECX
004052c1  7437                 JZ 0x004052fa
004052c3  e95bffffff           JMP 0x00405223
004052c8  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
004052cc  890dc0a84000         MOV dword ptr [0x0040a8c0],ECX
004052d2  8b17                 MOV EDX,dword ptr [EDI]
004052d4  2bd3                 SUB EDX,EBX
004052d6  8917                 MOV dword ptr [EDI],EDX
004052d8  897908               MOV dword ptr [ECX + 0x8],EDI
004052db  5f                   POP EDI
004052dc  5e                   POP ESI
004052dd  5d                   POP EBP
004052de  5b                   POP EBX
004052df  59                   POP ECX
004052e0  c3                   RET
004052e1  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
004052e5  890dc0a84000         MOV dword ptr [0x0040a8c0],ECX
004052eb  8b16                 MOV EDX,dword ptr [ESI]
004052ed  2bd3                 SUB EDX,EBX
004052ef  8916                 MOV dword ptr [ESI],EDX
004052f1  897108               MOV dword ptr [ECX + 0x8],ESI
004052f4  5f                   POP EDI
004052f5  5e                   POP ESI
004052f6  5d                   POP EBP
004052f7  5b                   POP EBX
004052f8  59                   POP ECX
004052f9  c3                   RET
004052fa  bda0884000           MOV EBP,0x4088a0
004052ff  83c9ff               OR ECX,0xffffffff
00405302  394d10               CMP dword ptr [EBP + 0x10],ECX
00405305  7407                 JZ 0x0040530e
00405307  8b450c               MOV EAX,dword ptr [EBP + 0xc]
0040530a  85c0                 TEST EAX,EAX
0040530c  7511                 JNZ 0x0040531f
0040530e  8b6d00               MOV EBP,dword ptr [EBP]
00405311  81fda0884000         CMP EBP,0x4088a0
00405317  0f84e0000000         JZ 0x004053fd
0040531d  ebe3                 JMP 0x00405302
0040531f  8b450c               MOV EAX,dword ptr [EBP + 0xc]
00405322  8b7510               MOV ESI,dword ptr [EBP + 0x10]
00405325  8bf8                 MOV EDI,EAX
00405327  89442418             MOV dword ptr [ESP + 0x18],EAX
0040532b  2bfd                 SUB EDI,EBP
0040532d  8b10                 MOV EDX,dword ptr [EAX]
0040532f  83ef18               SUB EDI,0x18
00405332  c1ff03               SAR EDI,0x3
00405335  c1e70c               SHL EDI,0xc
00405338  03fe                 ADD EDI,ESI
0040533a  33f6                 XOR ESI,ESI
0040533c  3bd1                 CMP EDX,ECX
0040533e  7510                 JNZ 0x00405350
00405340  83fe10               CMP ESI,0x10
00405343  7d0b                 JGE 0x00405350
00405345  8b5008               MOV EDX,dword ptr [EAX + 0x8]
00405348  83c008               ADD EAX,0x8
0040534b  46                   INC ESI
0040534c  3bd1                 CMP EDX,ECX
0040534e  74f0                 JZ 0x00405340
00405350  8bc6                 MOV EAX,ESI
00405352  6a04                 PUSH 0x4
00405354  c1e00c               SHL EAX,0xc
00405357  6800100000           PUSH 0x1000
0040535c  50                   PUSH EAX
0040535d  57                   PUSH EDI
0040535e  89442420             MOV dword ptr [ESP + 0x20],EAX
00405362  ff1544704000         CALL dword ptr [0x00407044]
00405368  3bc7                 CMP EAX,EDI
0040536a  0f85cb000000         JNZ 0x0040543b
00405370  8b542418             MOV EDX,dword ptr [ESP + 0x18]
00405374  8b442410             MOV EAX,dword ptr [ESP + 0x10]
00405378  33c9                 XOR ECX,ECX
0040537a  85f6                 TEST ESI,ESI
0040537c  8bca                 MOV ECX,EDX
0040537e  7e32                 JLE 0x004053b2
00405380  8d4704               LEA EAX,[EDI + 0x4]
00405383  8d5004               LEA EDX,[EAX + 0x4]
00405386  c700f0000000         MOV dword ptr [EAX],0xf0
0040538c  8950fc               MOV dword ptr [EAX + -0x4],EDX
0040538f  c680f4000000ff       MOV byte ptr [EAX + 0xf4],0xff
00405396  c701f0000000         MOV dword ptr [ECX],0xf0
0040539c  c74104f1000000       MOV dword ptr [ECX + 0x4],0xf1
004053a3  0500100000           ADD EAX,0x1000
004053a8  83c108               ADD ECX,0x8
004053ab  4e                   DEC ESI
004053ac  75d5                 JNZ 0x00405383
004053ae  8b542418             MOV EDX,dword ptr [ESP + 0x18]
004053b2  8d8518200000         LEA EAX,[EBP + 0x2018]
004053b8  892dc0a84000         MOV dword ptr [0x0040a8c0],EBP
004053be  3bc8                 CMP ECX,EAX
004053c0  730e                 JNC 0x004053d0
004053c2  8339ff               CMP dword ptr [ECX],-0x1
004053c5  7407                 JZ 0x004053ce
004053c7  83c108               ADD ECX,0x8
004053ca  3bc8                 CMP ECX,EAX
004053cc  72f4                 JC 0x004053c2
004053ce  3bc8                 CMP ECX,EAX
004053d0  1bc0                 SBB EAX,EAX
004053d2  23c1                 AND EAX,ECX
004053d4  89450c               MOV dword ptr [EBP + 0xc],EAX
004053d7  885f08               MOV byte ptr [EDI + 0x8],BL
004053da  895508               MOV dword ptr [EBP + 0x8],EDX
004053dd  8b0a                 MOV ECX,dword ptr [EDX]
004053df  2bcb                 SUB ECX,EBX
004053e1  890a                 MOV dword ptr [EDX],ECX
004053e3  8b4704               MOV EAX,dword ptr [EDI + 0x4]
004053e6  2bc3                 SUB EAX,EBX
004053e8  8d4c1f08             LEA ECX,[EDI + EBX*0x1 + 0x8]
004053ec  894704               MOV dword ptr [EDI + 0x4],EAX
004053ef  890f                 MOV dword ptr [EDI],ECX
004053f1  8d8700010000         LEA EAX,[EDI + 0x100]
004053f7  5f                   POP EDI
004053f8  5e                   POP ESI
004053f9  5d                   POP EBP
004053fa  5b                   POP EBX
004053fb  59                   POP ECX
004053fc  c3                   RET
004053fd  e8aefaffff           CALL 0x00404eb0
00405402  85c0                 TEST EAX,EAX
00405404  7435                 JZ 0x0040543b
00405406  8b4810               MOV ECX,dword ptr [EAX + 0x10]
00405409  885908               MOV byte ptr [ECX + 0x8],BL
0040540c  8d541908             LEA EDX,[ECX + EBX*0x1 + 0x8]
00405410  a3c0a84000           MOV [0x0040a8c0],EAX
00405415  8911                 MOV dword ptr [ECX],EDX
00405417  baf0000000           MOV EDX,0xf0
0040541c  2bd3                 SUB EDX,EBX
0040541e  81e3ff000000         AND EBX,0xff
00405424  895104               MOV dword ptr [ECX + 0x4],EDX
00405427  8b5018               MOV EDX,dword ptr [EAX + 0x18]
0040542a  2bd3                 SUB EDX,EBX
0040542c  895018               MOV dword ptr [EAX + 0x18],EDX
0040542f  8d8100010000         LEA EAX,[ECX + 0x100]
00405435  5f                   POP EDI
00405436  5e                   POP ESI
00405437  5d                   POP EBP
00405438  5b                   POP EBX
00405439  59                   POP ECX
0040543a  c3                   RET
0040543b  5f                   POP EDI
0040543c  5e                   POP ESI
0040543d  5d                   POP EBP
0040543e  33c0                 XOR EAX,EAX
00405440  5b                   POP EBX
00405441  59                   POP ECX
00405442  c3                   RET
; undefined 13 bytes at 00405443

; ==== FUNCTION FUN_00405450 entry=00405450 sig=int __cdecl FUN_00405450(int * param_1, uint param_2, uint param_3)
00405450  8b54240c             MOV EDX,dword ptr [ESP + 0xc]
00405454  53                   PUSH EBX
00405455  55                   PUSH EBP
00405456  56                   PUSH ESI
00405457  57                   PUSH EDI
00405458  8b7c2414             MOV EDI,dword ptr [ESP + 0x14]
0040545c  8b4704               MOV EAX,dword ptr [EDI + 0x4]
0040545f  8b0f                 MOV ECX,dword ptr [EDI]
00405461  3bc2                 CMP EAX,EDX
00405463  894c2414             MOV dword ptr [ESP + 0x14],ECX
00405467  8bf1                 MOV ESI,ECX
00405469  8d9ff8000000         LEA EBX,[EDI + 0xf8]
0040546f  723a                 JC 0x004054ab
00405471  8d0411               LEA EAX,[ECX + EDX*0x1]
00405474  8811                 MOV byte ptr [ECX],DL
00405476  3bc3                 CMP EAX,EBX
00405478  7310                 JNC 0x0040548a
0040547a  8b37                 MOV ESI,dword ptr [EDI]
0040547c  8b4704               MOV EAX,dword ptr [EDI + 0x4]
0040547f  03f2                 ADD ESI,EDX
00405481  2bc2                 SUB EAX,EDX
00405483  8937                 MOV dword ptr [EDI],ESI
00405485  894704               MOV dword ptr [EDI + 0x4],EAX
00405488  eb0c                 JMP 0x00405496
0040548a  8d5708               LEA EDX,[EDI + 0x8]
0040548d  c7470400000000       MOV dword ptr [EDI + 0x4],0x0
00405494  8917                 MOV dword ptr [EDI],EDX
00405496  8d047f               LEA EAX,[EDI + EDI*0x2]
00405499  8d0480               LEA EAX,[EAX + EAX*0x4]
0040549c  8bd0                 MOV EDX,EAX
0040549e  8d4108               LEA EAX,[ECX + 0x8]
004054a1  c1e004               SHL EAX,0x4
004054a4  2bc2                 SUB EAX,EDX
004054a6  5f                   POP EDI
004054a7  5e                   POP ESI
004054a8  5d                   POP EBP
004054a9  5b                   POP EBX
004054aa  c3                   RET
004054ab  03c1                 ADD EAX,ECX
004054ad  803800               CMP byte ptr [EAX],0x0
004054b0  7402                 JZ 0x004054b4
004054b2  8bf0                 MOV ESI,EAX
004054b4  8d0416               LEA EAX,[ESI + EDX*0x1]
004054b7  3bc3                 CMP EAX,EBX
004054b9  8b5c2418             MOV EBX,dword ptr [ESP + 0x18]
004054bd  7375                 JNC 0x00405534
004054bf  8a06                 MOV AL,byte ptr [ESI]
004054c1  84c0                 TEST AL,AL
004054c3  753c                 JNZ 0x00405501
004054c5  807e0100             CMP byte ptr [ESI + 0x1],0x0
004054c9  8d4601               LEA EAX,[ESI + 0x1]
004054cc  b901000000           MOV ECX,0x1
004054d1  7507                 JNZ 0x004054da
004054d3  40                   INC EAX
004054d4  41                   INC ECX
004054d5  803800               CMP byte ptr [EAX],0x0
004054d8  74f9                 JZ 0x004054d3
004054da  3bca                 CMP ECX,EDX
004054dc  7339                 JNC 0x00405517
004054de  8b6c2414             MOV EBP,dword ptr [ESP + 0x14]
004054e2  3bf5                 CMP ESI,EBP
004054e4  7509                 JNZ 0x004054ef
004054e6  894f04               MOV dword ptr [EDI + 0x4],ECX
004054e9  8bf0                 MOV ESI,EAX
004054eb  8bcd                 MOV ECX,EBP
004054ed  eb19                 JMP 0x00405508
004054ef  2bd9                 SUB EBX,ECX
004054f1  3bda                 CMP EBX,EDX
004054f3  0f82c2000000         JC 0x004055bb
004054f9  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
004054fd  8bf0                 MOV ESI,EAX
004054ff  eb07                 JMP 0x00405508
00405501  25ff000000           AND EAX,0xff
00405506  03f0                 ADD ESI,EAX
00405508  8d2c16               LEA EBP,[ESI + EDX*0x1]
0040550b  8d87f8000000         LEA EAX,[EDI + 0xf8]
00405511  3be8                 CMP EBP,EAX
00405513  72aa                 JC 0x004054bf
00405515  eb1d                 JMP 0x00405534
00405517  8d0416               LEA EAX,[ESI + EDX*0x1]
0040551a  8d9ff8000000         LEA EBX,[EDI + 0xf8]
00405520  3bc3                 CMP EAX,EBX
00405522  7309                 JNC 0x0040552d
00405524  2bca                 SUB ECX,EDX
00405526  8907                 MOV dword ptr [EDI],EAX
00405528  894f04               MOV dword ptr [EDI + 0x4],ECX
0040552b  eb79                 JMP 0x004055a6
0040552d  8d4f08               LEA ECX,[EDI + 0x8]
00405530  890f                 MOV dword ptr [EDI],ECX
00405532  eb6b                 JMP 0x0040559f
00405534  8d6f08               LEA EBP,[EDI + 0x8]
00405537  8bf5                 MOV ESI,EBP
00405539  3bf1                 CMP ESI,ECX
0040553b  737e                 JNC 0x004055bb
0040553d  8d0c16               LEA ECX,[ESI + EDX*0x1]
00405540  8d87f8000000         LEA EAX,[EDI + 0xf8]
00405546  3bc8                 CMP ECX,EAX
00405548  7371                 JNC 0x004055bb
0040554a  8a06                 MOV AL,byte ptr [ESI]
0040554c  84c0                 TEST AL,AL
0040554e  7523                 JNZ 0x00405573
00405550  807e0100             CMP byte ptr [ESI + 0x1],0x0
00405554  8d4601               LEA EAX,[ESI + 0x1]
00405557  b901000000           MOV ECX,0x1
0040555c  7507                 JNZ 0x00405565
0040555e  40                   INC EAX
0040555f  41                   INC ECX
00405560  803800               CMP byte ptr [EAX],0x0
00405563  74f9                 JZ 0x0040555e
00405565  3bca                 CMP ECX,EDX
00405567  731e                 JNC 0x00405587
00405569  2bd9                 SUB EBX,ECX
0040556b  3bda                 CMP EBX,EDX
0040556d  724c                 JC 0x004055bb
0040556f  8bf0                 MOV ESI,EAX
00405571  eb07                 JMP 0x0040557a
00405573  25ff000000           AND EAX,0xff
00405578  03f0                 ADD ESI,EAX
0040557a  3b742414             CMP ESI,dword ptr [ESP + 0x14]
0040557e  72bd                 JC 0x0040553d
00405580  33c0                 XOR EAX,EAX
00405582  5f                   POP EDI
00405583  5e                   POP ESI
00405584  5d                   POP EBP
00405585  5b                   POP EBX
00405586  c3                   RET
00405587  8d0416               LEA EAX,[ESI + EDX*0x1]
0040558a  8d9ff8000000         LEA EBX,[EDI + 0xf8]
00405590  3bc3                 CMP EAX,EBX
00405592  7309                 JNC 0x0040559d
00405594  2bca                 SUB ECX,EDX
00405596  8907                 MOV dword ptr [EDI],EAX
00405598  894f04               MOV dword ptr [EDI + 0x4],ECX
0040559b  eb09                 JMP 0x004055a6
0040559d  892f                 MOV dword ptr [EDI],EBP
0040559f  c7470400000000       MOV dword ptr [EDI + 0x4],0x0
004055a6  8d047f               LEA EAX,[EDI + EDI*0x2]
004055a9  8816                 MOV byte ptr [ESI],DL
004055ab  8d1480               LEA EDX,[EAX + EAX*0x4]
004055ae  8d4608               LEA EAX,[ESI + 0x8]
004055b1  c1e004               SHL EAX,0x4
004055b4  2bc2                 SUB EAX,EDX
004055b6  5f                   POP EDI
004055b7  5e                   POP ESI
004055b8  5d                   POP EBP
004055b9  5b                   POP EBX
004055ba  c3                   RET
004055bb  5f                   POP EDI
004055bc  5e                   POP ESI
004055bd  5d                   POP EBP
004055be  33c0                 XOR EAX,EAX
004055c0  5b                   POP EBX
004055c1  c3                   RET
; undefined 14 bytes at 004055c2

; ==== FUNCTION FUN_004055d0 entry=004055d0 sig=int __cdecl FUN_004055d0(undefined4 param_1, undefined4 param_2, undefined4 param_3)
004055d0  a1e89f4100           MOV EAX,[0x00419fe8]
004055d5  53                   PUSH EBX
004055d6  33db                 XOR EBX,EBX
004055d8  56                   PUSH ESI
004055d9  85c0                 TEST EAX,EAX
004055db  57                   PUSH EDI
004055dc  7542                 JNZ 0x00405620
004055de  68cc744000           PUSH 0x4074cc
004055e3  ff1548704000         CALL dword ptr [0x00407048]
004055e9  8bf0                 MOV ESI,EAX
004055eb  85f6                 TEST ESI,ESI
004055ed  746a                 JZ 0x00405659
004055ef  8b3d40704000         MOV EDI,dword ptr [0x00407040]
004055f5  68c0744000           PUSH 0x4074c0
004055fa  56                   PUSH ESI
004055fb  ffd7                 CALL EDI
004055fd  85c0                 TEST EAX,EAX
004055ff  a3e89f4100           MOV [0x00419fe8],EAX
00405604  7453                 JZ 0x00405659
00405606  68b0744000           PUSH 0x4074b0
0040560b  56                   PUSH ESI
0040560c  ffd7                 CALL EDI
0040560e  689c744000           PUSH 0x40749c
00405613  56                   PUSH ESI
00405614  a3ec9f4100           MOV [0x00419fec],EAX
00405619  ffd7                 CALL EDI
0040561b  a3f09f4100           MOV [0x00419ff0],EAX
00405620  a1ec9f4100           MOV EAX,[0x00419fec]
00405625  85c0                 TEST EAX,EAX
00405627  7404                 JZ 0x0040562d
00405629  ffd0                 CALL EAX
0040562b  8bd8                 MOV EBX,EAX
0040562d  85db                 TEST EBX,EBX
0040562f  740e                 JZ 0x0040563f
00405631  a1f09f4100           MOV EAX,[0x00419ff0]
00405636  85c0                 TEST EAX,EAX
00405638  7405                 JZ 0x0040563f
0040563a  53                   PUSH EBX
0040563b  ffd0                 CALL EAX
0040563d  8bd8                 MOV EBX,EAX
0040563f  8b442418             MOV EAX,dword ptr [ESP + 0x18]
00405643  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
00405647  8b542410             MOV EDX,dword ptr [ESP + 0x10]
0040564b  50                   PUSH EAX
0040564c  51                   PUSH ECX
0040564d  52                   PUSH EDX
0040564e  53                   PUSH EBX
0040564f  ff15e89f4100         CALL dword ptr [0x00419fe8]
00405655  5f                   POP EDI
00405656  5e                   POP ESI
00405657  5b                   POP EBX
00405658  c3                   RET
00405659  5f                   POP EDI
0040565a  5e                   POP ESI
0040565b  33c0                 XOR EAX,EAX
0040565d  5b                   POP EBX
0040565e  c3                   RET
; undefined 1 bytes at 0040565f

; ==== FUNCTION FUN_00405660 entry=00405660 sig=undefined4 * __cdecl FUN_00405660(undefined4 * param_1, undefined4 * param_2, uint param_3)
00405660  55                   PUSH EBP
00405661  8bec                 MOV EBP,ESP
00405663  57                   PUSH EDI
00405664  56                   PUSH ESI
00405665  8b750c               MOV ESI,dword ptr [EBP + 0xc]
00405668  8b4d10               MOV ECX,dword ptr [EBP + 0x10]
0040566b  8b7d08               MOV EDI,dword ptr [EBP + 0x8]
0040566e  8bc1                 MOV EAX,ECX
00405670  8bd1                 MOV EDX,ECX
00405672  03c6                 ADD EAX,ESI
00405674  3bfe                 CMP EDI,ESI
00405676  7608                 JBE 0x00405680
00405678  3bf8                 CMP EDI,EAX
0040567a  0f8278010000         JC 0x004057f8
00405680  f7c703000000         TEST EDI,0x3
00405686  7514                 JNZ 0x0040569c
00405688  c1e902               SHR ECX,0x2
0040568b  83e203               AND EDX,0x3
0040568e  83f908               CMP ECX,0x8
00405691  7229                 JC 0x004056bc
00405693  f3a5                 MOVSD.REP ES:EDI,ESI
switchD_00405695::switchD:
00405695  ff2495a8574000       JMP dword ptr [EDX*0x4 + 0x4057a8]
0040569c  8bc7                 MOV EAX,EDI
0040569e  ba03000000           MOV EDX,0x3
004056a3  83e904               SUB ECX,0x4
004056a6  720c                 JC 0x004056b4
switchD_004056b4::default:
004056a8  83e003               AND EAX,0x3
004056ab  03c8                 ADD ECX,EAX
switchD_004056ad::switchD:
004056ad  ff2485c0564000       JMP dword ptr [EAX*0x4 + 0x4056c0]
switchD_004056b4::switchD:
004056b4  ff248db8574000       JMP dword ptr [ECX*0x4 + 0x4057b8]
; undefined 1 bytes at 004056bb
switchD_004056bc::switchD:
004056bc  ff248d3c574000       JMP dword ptr [ECX*0x4 + 0x40573c]
; undefined 1 bytes at 004056c3
switchD_004056ad::switchdataD_004056c4:
004056c4  addr 004056d0
004056c8  addr 004056fc
004056cc  addr 00405720
switchD_004056ad::caseD_1:
004056d0  23d1                 AND EDX,ECX
004056d2  8a06                 MOV AL,byte ptr [ESI]
004056d4  8807                 MOV byte ptr [EDI],AL
004056d6  8a4601               MOV AL,byte ptr [ESI + 0x1]
004056d9  884701               MOV byte ptr [EDI + 0x1],AL
004056dc  8a4602               MOV AL,byte ptr [ESI + 0x2]
004056df  c1e902               SHR ECX,0x2
004056e2  884702               MOV byte ptr [EDI + 0x2],AL
004056e5  83c603               ADD ESI,0x3
004056e8  83c703               ADD EDI,0x3
004056eb  83f908               CMP ECX,0x8
004056ee  72cc                 JC 0x004056bc
004056f0  f3a5                 MOVSD.REP ES:EDI,ESI
switchD_004056f2::switchD:
004056f2  ff2495a8574000       JMP dword ptr [EDX*0x4 + 0x4057a8]

; ==== FUNCTION FUN_004056f9 entry=004056f9 sig=undefined __fastcall FUN_004056f9(uint param_1, uint param_2)
004056f9  2e8bc0               MOV EAX,EAX
switchD_004056ad::caseD_2:
004056fc  23d1                 AND EDX,ECX
004056fe  8a06                 MOV AL,byte ptr [ESI]
00405700  8807                 MOV byte ptr [EDI],AL
00405702  8a4601               MOV AL,byte ptr [ESI + 0x1]
00405705  c1e902               SHR ECX,0x2
00405708  884701               MOV byte ptr [EDI + 0x1],AL
0040570b  83c602               ADD ESI,0x2
0040570e  83c702               ADD EDI,0x2
00405711  83f908               CMP ECX,0x8
00405714  72a6                 JC 0x004056bc
00405716  f3a5                 MOVSD.REP ES:EDI,ESI
switchD_00405718::switchD:
00405718  ff2495a8574000       JMP dword ptr [EDX*0x4 + 0x4057a8]
; undefined 1 bytes at 0040571f

; ==== FUNCTION switchD_004056ad::caseD_3 entry=00405720 sig=undefined caseD_3(void)
00405720  23d1                 AND EDX,ECX
00405722  8a06                 MOV AL,byte ptr [ESI]
00405724  8807                 MOV byte ptr [EDI],AL
00405726  46                   INC ESI
00405727  c1e902               SHR ECX,0x2
0040572a  47                   INC EDI
0040572b  83f908               CMP ECX,0x8
0040572e  728c                 JC 0x004056bc
00405730  f3a5                 MOVSD.REP ES:EDI,ESI
switchD_00405732::switchD:
00405732  ff2495a8574000       JMP dword ptr [EDX*0x4 + 0x4057a8]

; ==== FUNCTION FUN_00405739 entry=00405739 sig=undefined __fastcall FUN_00405739(undefined4 param_1, int param_2)
00405739  2e8bc0               MOV EAX,EAX
switchD_004056bc::switchdataD_0040573c:
0040573c  addr 0040579f
00405740  addr 0040578c
00405744  addr 00405784
00405748  addr 0040577c
0040574c  addr 00405774
00405750  addr 0040576c
00405754  addr 00405764
00405758  addr 0040575c
switchD_004056bc::caseD_7:
0040575c  8b448ee4             MOV EAX,dword ptr [ESI + ECX*0x4 + -0x1c]
00405760  89448fe4             MOV dword ptr [EDI + ECX*0x4 + -0x1c],EAX
switchD_004056bc::caseD_6:
00405764  8b448ee8             MOV EAX,dword ptr [ESI + ECX*0x4 + -0x18]
00405768  89448fe8             MOV dword ptr [EDI + ECX*0x4 + -0x18],EAX
switchD_004056bc::caseD_5:
0040576c  8b448eec             MOV EAX,dword ptr [ESI + ECX*0x4 + -0x14]
00405770  89448fec             MOV dword ptr [EDI + ECX*0x4 + -0x14],EAX
switchD_004056bc::caseD_4:
00405774  8b448ef0             MOV EAX,dword ptr [ESI + ECX*0x4 + -0x10]
00405778  89448ff0             MOV dword ptr [EDI + ECX*0x4 + -0x10],EAX
switchD_004056bc::caseD_3:
0040577c  8b448ef4             MOV EAX,dword ptr [ESI + ECX*0x4 + -0xc]
00405780  89448ff4             MOV dword ptr [EDI + ECX*0x4 + -0xc],EAX
switchD_004056bc::caseD_2:
00405784  8b448ef8             MOV EAX,dword ptr [ESI + ECX*0x4 + -0x8]
00405788  89448ff8             MOV dword ptr [EDI + ECX*0x4 + -0x8],EAX
switchD_004056bc::caseD_1:
0040578c  8b448efc             MOV EAX,dword ptr [ESI + ECX*0x4 + -0x4]
00405790  89448ffc             MOV dword ptr [EDI + ECX*0x4 + -0x4],EAX
00405794  8d048d00000000       LEA EAX,[ECX*0x4 + 0x0]
0040579b  03f0                 ADD ESI,EAX
0040579d  03f8                 ADD EDI,EAX
switchD_004056bc::caseD_0:
0040579f  ff2495a8574000       JMP dword ptr [EDX*0x4 + 0x4057a8]

; ==== FUNCTION FUN_004057a6 entry=004057a6 sig=int __fastcall FUN_004057a6(char param_1)
004057a6  8bc0                 MOV EAX,EAX
switchD_00405695::switchdataD_004057a8:
004057a8  addr 004057b8
004057ac  addr 004057c0
004057b0  addr 004057cc
004057b4  addr 004057e0

; ==== FUNCTION switchD_00405695::caseD_0 entry=004057b8 sig=undefined4 __stdcall caseD_0(void)
004057b8  8b4508               MOV EAX,dword ptr [EBP + 0x8]
004057bb  5e                   POP ESI
004057bc  5f                   POP EDI
004057bd  c9                   LEAVE
004057be  c3                   RET
; undefined 1 bytes at 004057bf
switchD_00405695::caseD_1:
004057c0  8a06                 MOV AL,byte ptr [ESI]
004057c2  8807                 MOV byte ptr [EDI],AL
004057c4  8b4508               MOV EAX,dword ptr [EBP + 0x8]
004057c7  5e                   POP ESI
004057c8  5f                   POP EDI
004057c9  c9                   LEAVE
004057ca  c3                   RET
; undefined 1 bytes at 004057cb
switchD_00405695::caseD_2:
004057cc  8a06                 MOV AL,byte ptr [ESI]
004057ce  8807                 MOV byte ptr [EDI],AL
004057d0  8a4601               MOV AL,byte ptr [ESI + 0x1]
004057d3  884701               MOV byte ptr [EDI + 0x1],AL
004057d6  8b4508               MOV EAX,dword ptr [EBP + 0x8]
004057d9  5e                   POP ESI
004057da  5f                   POP EDI
004057db  c9                   LEAVE
004057dc  c3                   RET

; ==== FUNCTION FUN_004057dd entry=004057dd sig=undefined4 __stdcall FUN_004057dd(void)
004057dd  2e8bc0               MOV EAX,EAX
switchD_00405695::caseD_3:
004057e0  8a06                 MOV AL,byte ptr [ESI]
004057e2  8807                 MOV byte ptr [EDI],AL
004057e4  8a4601               MOV AL,byte ptr [ESI + 0x1]
004057e7  884701               MOV byte ptr [EDI + 0x1],AL
004057ea  8a4602               MOV AL,byte ptr [ESI + 0x2]
004057ed  884702               MOV byte ptr [EDI + 0x2],AL
004057f0  8b4508               MOV EAX,dword ptr [EBP + 0x8]
004057f3  5e                   POP ESI
004057f4  5f                   POP EDI
004057f5  c9                   LEAVE
004057f6  c3                   RET
; undefined 1 bytes at 004057f7
004057f8  8d7431fc             LEA ESI,[ECX + ESI*0x1 + -0x4]
004057fc  8d7c39fc             LEA EDI,[ECX + EDI*0x1 + -0x4]
00405800  f7c703000000         TEST EDI,0x3
00405806  7524                 JNZ 0x0040582c
00405808  c1e902               SHR ECX,0x2
0040580b  83e203               AND EDX,0x3
0040580e  83f908               CMP ECX,0x8
00405811  720d                 JC 0x00405820
00405813  fd                   STD
00405814  f3a5                 MOVSD.REP ES:EDI,ESI
00405816  fc                   CLD
switchD_00405817::switchD:
00405817  ff249540594000       JMP dword ptr [EDX*0x4 + 0x405940]

; ==== FUNCTION FUN_0040581e entry=0040581e sig=undefined __fastcall FUN_0040581e(int param_1)
0040581e  8bc0                 MOV EAX,EAX
00405820  f7d9                 NEG ECX
switchD_00405822::switchD:
00405822  ff248df0584000       JMP dword ptr [ECX*0x4 + 0x4058f0]

; ==== FUNCTION FUN_00405829 entry=00405829 sig=undefined4 __fastcall FUN_00405829(int param_1)
00405829  2e8bc0               MOV EAX,EAX
0040582c  8bc7                 MOV EAX,EDI
0040582e  ba03000000           MOV EDX,0x3
00405833  83f904               CMP ECX,0x4
00405836  720c                 JC 0x00405844
switchD_00405844::default:
00405838  83e003               AND EAX,0x3
0040583b  2bc8                 SUB ECX,EAX
switchD_0040583d::switchD:
0040583d  ff248548584000       JMP dword ptr [EAX*0x4 + 0x405848]
switchD_00405844::switchD:
00405844  ff248d40594000       JMP dword ptr [ECX*0x4 + 0x405940]
; undefined 1 bytes at 0040584b
switchD_0040583d::switchdataD_0040584c:
0040584c  addr 00405858
00405850  addr 00405878
00405854  addr 004058a0
switchD_0040583d::caseD_1:
00405858  8a4603               MOV AL,byte ptr [ESI + 0x3]
0040585b  23d1                 AND EDX,ECX
0040585d  884703               MOV byte ptr [EDI + 0x3],AL
00405860  4e                   DEC ESI
00405861  c1e902               SHR ECX,0x2
00405864  4f                   DEC EDI
00405865  83f908               CMP ECX,0x8
00405868  72b6                 JC 0x00405820
0040586a  fd                   STD
0040586b  f3a5                 MOVSD.REP ES:EDI,ESI
0040586d  fc                   CLD
switchD_0040586e::switchD:
0040586e  ff249540594000       JMP dword ptr [EDX*0x4 + 0x405940]

; ==== FUNCTION FUN_00405875 entry=00405875 sig=undefined __fastcall FUN_00405875(uint param_1, uint param_2)
00405875  2e8bc0               MOV EAX,EAX
switchD_0040583d::caseD_2:
00405878  8a4603               MOV AL,byte ptr [ESI + 0x3]
0040587b  23d1                 AND EDX,ECX
0040587d  884703               MOV byte ptr [EDI + 0x3],AL
00405880  8a4602               MOV AL,byte ptr [ESI + 0x2]
00405883  c1e902               SHR ECX,0x2
00405886  884702               MOV byte ptr [EDI + 0x2],AL
00405889  83ee02               SUB ESI,0x2
0040588c  83ef02               SUB EDI,0x2
0040588f  83f908               CMP ECX,0x8
00405892  728c                 JC 0x00405820
00405894  fd                   STD
00405895  f3a5                 MOVSD.REP ES:EDI,ESI
00405897  fc                   CLD
switchD_00405898::switchD:
00405898  ff249540594000       JMP dword ptr [EDX*0x4 + 0x405940]
; undefined 1 bytes at 0040589f

; ==== FUNCTION switchD_0040583d::caseD_3 entry=004058a0 sig=undefined caseD_3(void)
004058a0  8a4603               MOV AL,byte ptr [ESI + 0x3]
004058a3  23d1                 AND EDX,ECX
004058a5  884703               MOV byte ptr [EDI + 0x3],AL
004058a8  8a4602               MOV AL,byte ptr [ESI + 0x2]
004058ab  884702               MOV byte ptr [EDI + 0x2],AL
004058ae  8a4601               MOV AL,byte ptr [ESI + 0x1]
004058b1  c1e902               SHR ECX,0x2
004058b4  884701               MOV byte ptr [EDI + 0x1],AL
004058b7  83ee03               SUB ESI,0x3
004058ba  83ef03               SUB EDI,0x3
004058bd  83f908               CMP ECX,0x8
004058c0  0f825affffff         JC 0x00405820
004058c6  fd                   STD
004058c7  f3a5                 MOVSD.REP ES:EDI,ESI
004058c9  fc                   CLD
switchD_004058ca::switchD:
004058ca  ff249540594000       JMP dword ptr [EDX*0x4 + 0x405940]

; ==== FUNCTION FUN_004058d1 entry=004058d1 sig=undefined __stdcall FUN_004058d1(void)
004058d1  2e8bc0               MOV EAX,EAX
switchD_00405822::switchdataD_004058d4:
004058d4  addr 004058f4
004058d8  addr 004058fc
004058dc  addr 00405904
004058e0  addr 0040590c
004058e4  addr 00405914
004058e8  addr 0040591c
004058ec  addr 00405924
004058f0  addr 00405937
switchD_00405822::caseD_7:
004058f4  8b448e1c             MOV EAX,dword ptr [ESI + ECX*0x4 + 0x1c]
004058f8  89448f1c             MOV dword ptr [EDI + ECX*0x4 + 0x1c],EAX
switchD_00405822::caseD_6:
004058fc  8b448e18             MOV EAX,dword ptr [ESI + ECX*0x4 + 0x18]
00405900  89448f18             MOV dword ptr [EDI + ECX*0x4 + 0x18],EAX
switchD_00405822::caseD_5:
00405904  8b448e14             MOV EAX,dword ptr [ESI + ECX*0x4 + 0x14]
00405908  89448f14             MOV dword ptr [EDI + ECX*0x4 + 0x14],EAX
switchD_00405822::caseD_4:
0040590c  8b448e10             MOV EAX,dword ptr [ESI + ECX*0x4 + 0x10]
00405910  89448f10             MOV dword ptr [EDI + ECX*0x4 + 0x10],EAX
switchD_00405822::caseD_3:
00405914  8b448e0c             MOV EAX,dword ptr [ESI + ECX*0x4 + 0xc]
00405918  89448f0c             MOV dword ptr [EDI + ECX*0x4 + 0xc],EAX
switchD_00405822::caseD_2:
0040591c  8b448e08             MOV EAX,dword ptr [ESI + ECX*0x4 + 0x8]
00405920  89448f08             MOV dword ptr [EDI + ECX*0x4 + 0x8],EAX
switchD_00405822::caseD_1:
00405924  8b448e04             MOV EAX,dword ptr [ESI + ECX*0x4 + 0x4]
00405928  89448f04             MOV dword ptr [EDI + ECX*0x4 + 0x4],EAX
0040592c  8d048d00000000       LEA EAX,[ECX*0x4 + 0x0]
00405933  03f0                 ADD ESI,EAX
00405935  03f8                 ADD EDI,EAX
switchD_00405822::caseD_0:
00405937  ff249540594000       JMP dword ptr [EDX*0x4 + 0x405940]

; ==== FUNCTION FUN_0040593e entry=0040593e sig=int __stdcall FUN_0040593e(void)
0040593e  8bc0                 MOV EAX,EAX
switchD_00405817::switchdataD_00405940:
00405940  addr 00405950
00405944  addr 00405958
00405948  addr 00405968
0040594c  addr 0040597c

; ==== FUNCTION switchD_00405817::caseD_0 entry=00405950 sig=undefined4 __stdcall caseD_0(void)
00405950  8b4508               MOV EAX,dword ptr [EBP + 0x8]
00405953  5e                   POP ESI
00405954  5f                   POP EDI
00405955  c9                   LEAVE
00405956  c3                   RET
; undefined 1 bytes at 00405957
switchD_00405817::caseD_1:
00405958  8a4603               MOV AL,byte ptr [ESI + 0x3]
0040595b  884703               MOV byte ptr [EDI + 0x3],AL
0040595e  8b4508               MOV EAX,dword ptr [EBP + 0x8]
00405961  5e                   POP ESI
00405962  5f                   POP EDI
00405963  c9                   LEAVE
00405964  c3                   RET

; ==== FUNCTION FUN_00405965 entry=00405965 sig=undefined4 __stdcall FUN_00405965(void)
00405965  2e8bc0               MOV EAX,EAX
switchD_00405817::caseD_2:
00405968  8a4603               MOV AL,byte ptr [ESI + 0x3]
0040596b  884703               MOV byte ptr [EDI + 0x3],AL
0040596e  8a4602               MOV AL,byte ptr [ESI + 0x2]
00405971  884702               MOV byte ptr [EDI + 0x2],AL
00405974  8b4508               MOV EAX,dword ptr [EBP + 0x8]
00405977  5e                   POP ESI
00405978  5f                   POP EDI
00405979  c9                   LEAVE
0040597a  c3                   RET
; undefined 1 bytes at 0040597b
switchD_00405817::caseD_3:
0040597c  8a4603               MOV AL,byte ptr [ESI + 0x3]
0040597f  884703               MOV byte ptr [EDI + 0x3],AL
00405982  8a4602               MOV AL,byte ptr [ESI + 0x2]
00405985  884702               MOV byte ptr [EDI + 0x2],AL
00405988  8a4601               MOV AL,byte ptr [ESI + 0x1]
0040598b  884701               MOV byte ptr [EDI + 0x1],AL
0040598e  8b4508               MOV EAX,dword ptr [EBP + 0x8]
00405991  5e                   POP ESI
00405992  5f                   POP EDI
00405993  c9                   LEAVE
00405994  c3                   RET
; undefined 11 bytes at 00405995

; ==== FUNCTION FUN_004059a0 entry=004059a0 sig=int * __cdecl FUN_004059a0(int param_1, int param_2)
004059a0  53                   PUSH EBX
004059a1  55                   PUSH EBP
004059a2  56                   PUSH ESI
004059a3  8b742414             MOV ESI,dword ptr [ESP + 0x14]
004059a7  0faf742410           IMUL ESI,dword ptr [ESP + 0x10]
004059ac  83fee0               CMP ESI,-0x20
004059af  57                   PUSH EDI
004059b0  7711                 JA 0x004059c3
004059b2  85f6                 TEST ESI,ESI
004059b4  7608                 JBE 0x004059be
004059b6  83c60f               ADD ESI,0xf
004059b9  83e6f0               AND ESI,0xfffffff0
004059bc  eb05                 JMP 0x004059c3
004059be  be10000000           MOV ESI,0x10
004059c3  8b1d50704000         MOV EBX,dword ptr [0x00407050]
004059c9  33d2                 XOR EDX,EDX
004059cb  83fee0               CMP ESI,-0x20
004059ce  7742                 JA 0x00405a12
004059d0  3b35c4a84000         CMP ESI,dword ptr [0x0040a8c4]
004059d6  7728                 JA 0x00405a00
004059d8  8bc6                 MOV EAX,ESI
004059da  c1e804               SHR EAX,0x4
004059dd  50                   PUSH EAX
004059de  e82df8ffff           CALL 0x00405210
004059e3  8bd0                 MOV EDX,EAX
004059e5  83c404               ADD ESP,0x4
004059e8  85d2                 TEST EDX,EDX
004059ea  7418                 JZ 0x00405a04
004059ec  8bce                 MOV ECX,ESI
004059ee  33c0                 XOR EAX,EAX
004059f0  8be9                 MOV EBP,ECX
004059f2  8bfa                 MOV EDI,EDX
004059f4  c1e902               SHR ECX,0x2
004059f7  f3ab                 STOSD.REP ES:EDI
004059f9  8bcd                 MOV ECX,EBP
004059fb  83e103               AND ECX,0x3
004059fe  f3aa                 STOSB.REP ES:EDI
00405a00  85d2                 TEST EDX,EDX
00405a02  752d                 JNZ 0x00405a31
00405a04  8b0d04b04100         MOV ECX,dword ptr [0x0041b004]
00405a0a  56                   PUSH ESI
00405a0b  6a08                 PUSH 0x8
00405a0d  51                   PUSH ECX
00405a0e  ffd3                 CALL EBX
00405a10  8bd0                 MOV EDX,EAX
00405a12  85d2                 TEST EDX,EDX
00405a14  751b                 JNZ 0x00405a31
00405a16  a1f49f4100           MOV EAX,[0x00419ff4]
00405a1b  85c0                 TEST EAX,EAX
00405a1d  7412                 JZ 0x00405a31
00405a1f  56                   PUSH ESI
00405a20  e84b030000           CALL 0x00405d70
00405a25  83c404               ADD ESP,0x4
00405a28  85c0                 TEST EAX,EAX
00405a2a  759d                 JNZ 0x004059c9
00405a2c  5f                   POP EDI
00405a2d  5e                   POP ESI
00405a2e  5d                   POP EBP
00405a2f  5b                   POP EBX
00405a30  c3                   RET
00405a31  5f                   POP EDI
00405a32  5e                   POP ESI
00405a33  5d                   POP EBP
00405a34  8bc2                 MOV EAX,EDX
00405a36  5b                   POP EBX
00405a37  c3                   RET
; undefined 8 bytes at 00405a38

; ==== FUNCTION FUN_00405a40 entry=00405a40 sig=undefined __cdecl FUN_00405a40(uint param_1)
00405a40  8b542404             MOV EDX,dword ptr [ESP + 0x4]
00405a44  8915349c4100         MOV dword ptr [0x00419c34],EDX
00405a4a  33c9                 XOR ECX,ECX
00405a4c  b8d0a84000           MOV EAX,0x40a8d0
00405a51  3b10                 CMP EDX,dword ptr [EAX]
00405a53  7445                 JZ 0x00405a9a
00405a55  83c008               ADD EAX,0x8
00405a58  41                   INC ECX
00405a59  3d38aa4000           CMP EAX,0x40aa38
00405a5e  72f1                 JC 0x00405a51
00405a60  83fa13               CMP EDX,0x13
00405a63  7210                 JC 0x00405a75
00405a65  83fa24               CMP EDX,0x24
00405a68  770b                 JA 0x00405a75
00405a6a  c705309c41000d000000 MOV dword ptr [0x00419c30],0xd
00405a74  c3                   RET
00405a75  81fabc000000         CMP EDX,0xbc
00405a7b  7212                 JC 0x00405a8f
00405a7d  81faca000000         CMP EDX,0xca
00405a83  c705309c410008000000 MOV dword ptr [0x00419c30],0x8
00405a8d  760a                 JBE 0x00405a99
00405a8f  c705309c410016000000 MOV dword ptr [0x00419c30],0x16
00405a99  c3                   RET
00405a9a  8b04cdd4a84000       MOV EAX,dword ptr [ECX*0x8 + 0x40a8d4]
00405aa1  a3309c4100           MOV [0x00419c30],EAX
00405aa6  c3                   RET
; undefined 9 bytes at 00405aa7

; ==== FUNCTION FUN_00405ab0 entry=00405ab0 sig=undefined4 __cdecl FUN_00405ab0(uint param_1)
00405ab0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00405ab4  8b0d20b14100         MOV ECX,dword ptr [0x0041b120]
00405aba  53                   PUSH EBX
00405abb  56                   PUSH ESI
00405abc  3bc1                 CMP EAX,ECX
00405abe  57                   PUSH EDI
00405abf  7368                 JNC 0x00405b29
00405ac1  8bc8                 MOV ECX,EAX
00405ac3  8bf0                 MOV ESI,EAX
00405ac5  c1f905               SAR ECX,0x5
00405ac8  83e61f               AND ESI,0x1f
00405acb  8b148d20b04100       MOV EDX,dword ptr [ECX*0x4 + 0x41b020]
00405ad2  8d3c8d20b04100       LEA EDI,[ECX*0x4 + 0x41b020]
00405ad9  c1e603               SHL ESI,0x3
00405adc  8a5c3204             MOV BL,byte ptr [EDX + ESI*0x1 + 0x4]
00405ae0  8d0c32               LEA ECX,[EDX + ESI*0x1]
00405ae3  ba01000000           MOV EDX,0x1
00405ae8  84da                 TEST DL,BL
00405aea  743d                 JZ 0x00405b29
00405aec  8339ff               CMP dword ptr [ECX],-0x1
00405aef  7438                 JZ 0x00405b29
00405af1  3915a4814000         CMP dword ptr [0x004081a4],EDX
00405af7  7521                 JNZ 0x00405b1a
00405af9  83e800               SUB EAX,0x0
00405afc  7412                 JZ 0x00405b10
00405afe  48                   DEC EAX
00405aff  7409                 JZ 0x00405b0a
00405b01  48                   DEC EAX
00405b02  7516                 JNZ 0x00405b1a
00405b04  6a00                 PUSH 0x0
00405b06  6af4                 PUSH -0xc
00405b08  eb0a                 JMP 0x00405b14
00405b0a  6a00                 PUSH 0x0
00405b0c  6af5                 PUSH -0xb
00405b0e  eb04                 JMP 0x00405b14
00405b10  6a00                 PUSH 0x0
00405b12  6af6                 PUSH -0xa
00405b14  ff1538704000         CALL dword ptr [0x00407038]
00405b1a  8b07                 MOV EAX,dword ptr [EDI]
00405b1c  c70430ffffffff       MOV dword ptr [EAX + ESI*0x1],0xffffffff
00405b23  33c0                 XOR EAX,EAX
00405b25  5f                   POP EDI
00405b26  5e                   POP ESI
00405b27  5b                   POP EBX
00405b28  c3                   RET
00405b29  5f                   POP EDI
00405b2a  5e                   POP ESI
00405b2b  c705309c410009000000 MOV dword ptr [0x00419c30],0x9
00405b35  c705349c410000000000 MOV dword ptr [0x00419c34],0x0
00405b3f  83c8ff               OR EAX,0xffffffff
00405b42  5b                   POP EBX
00405b43  c3                   RET
; undefined 12 bytes at 00405b44

; ==== FUNCTION FUN_00405b50 entry=00405b50 sig=undefined4 __cdecl FUN_00405b50(uint param_1)
00405b50  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00405b54  8b0d20b14100         MOV ECX,dword ptr [0x0041b120]
00405b5a  3bc1                 CMP EAX,ECX
00405b5c  731e                 JNC 0x00405b7c
00405b5e  8bc8                 MOV ECX,EAX
00405b60  83e01f               AND EAX,0x1f
00405b63  c1f905               SAR ECX,0x5
00405b66  8b148d20b04100       MOV EDX,dword ptr [ECX*0x4 + 0x41b020]
00405b6d  8a4cc204             MOV CL,byte ptr [EDX + EAX*0x8 + 0x4]
00405b71  f6c101               TEST CL,0x1
00405b74  8d04c2               LEA EAX,[EDX + EAX*0x8]
00405b77  7403                 JZ 0x00405b7c
00405b79  8b00                 MOV EAX,dword ptr [EAX]
00405b7b  c3                   RET
00405b7c  c705309c410009000000 MOV dword ptr [0x00419c30],0x9
00405b86  c705349c410000000000 MOV dword ptr [0x00419c34],0x0
00405b90  83c8ff               OR EAX,0xffffffff
00405b93  c3                   RET
; undefined 12 bytes at 00405b94

; ==== FUNCTION FUN_00405ba0 entry=00405ba0 sig=int __stdcall FUN_00405ba0(void)
00405ba0  a100b04100           MOV EAX,[0x0041b000]
00405ba5  56                   PUSH ESI
00405ba6  57                   PUSH EDI
00405ba7  be03000000           MOV ESI,0x3
00405bac  33ff                 XOR EDI,EDI
00405bae  3bc6                 CMP EAX,ESI
00405bb0  7e51                 JLE 0x00405c03
00405bb2  53                   PUSH EBX
00405bb3  b383                 MOV BL,0x83
00405bb5  a1fc9f4100           MOV EAX,[0x00419ffc]
00405bba  8b04b0               MOV EAX,dword ptr [EAX + ESI*0x4]
00405bbd  85c0                 TEST EAX,EAX
00405bbf  7437                 JZ 0x00405bf8
00405bc1  84580c               TEST byte ptr [EAX + 0xc],BL
00405bc4  740f                 JZ 0x00405bd5
00405bc6  50                   PUSH EAX
00405bc7  e8c4010000           CALL 0x00405d90
00405bcc  83c404               ADD ESP,0x4
00405bcf  83f8ff               CMP EAX,-0x1
00405bd2  7401                 JZ 0x00405bd5
00405bd4  47                   INC EDI
00405bd5  83fe14               CMP ESI,0x14
00405bd8  7c1e                 JL 0x00405bf8
00405bda  8b0dfc9f4100         MOV ECX,dword ptr [0x00419ffc]
00405be0  8b14b1               MOV EDX,dword ptr [ECX + ESI*0x4]
00405be3  52                   PUSH EDX
00405be4  e867efffff           CALL 0x00404b50
00405be9  a1fc9f4100           MOV EAX,[0x00419ffc]
00405bee  83c404               ADD ESP,0x4
00405bf1  c704b000000000       MOV dword ptr [EAX + ESI*0x4],0x0
00405bf8  a100b04100           MOV EAX,[0x0041b000]
00405bfd  46                   INC ESI
00405bfe  3bf0                 CMP ESI,EAX
00405c00  7cb3                 JL 0x00405bb5
00405c02  5b                   POP EBX
00405c03  8bc7                 MOV EAX,EDI
00405c05  5f                   POP EDI
00405c06  5e                   POP ESI
00405c07  c3                   RET

; ==== FUNCTION FUN_00405c08 entry=00405c08 sig=undefined FUN_00405c08(void)
00405c08  90                   NOP
00405c09  90                   NOP
00405c0a  90                   NOP
00405c0b  90                   NOP
00405c0c  90                   NOP
00405c0d  90                   NOP
00405c0e  90                   NOP
00405c0f  90                   NOP

; ==== FUNCTION FUN_00405c10 entry=00405c10 sig=int __cdecl FUN_00405c10(int * param_1)
00405c10  56                   PUSH ESI
00405c11  8b742408             MOV ESI,dword ptr [ESP + 0x8]
00405c15  85f6                 TEST ESI,ESI
00405c17  750b                 JNZ 0x00405c24
00405c19  56                   PUSH ESI
00405c1a  e8c1000000           CALL 0x00405ce0
00405c1f  83c404               ADD ESP,0x4
00405c22  5e                   POP ESI
00405c23  c3                   RET
00405c24  56                   PUSH ESI
00405c25  e836000000           CALL 0x00405c60
00405c2a  83c404               ADD ESP,0x4
00405c2d  85c0                 TEST EAX,EAX
00405c2f  7405                 JZ 0x00405c36
00405c31  83c8ff               OR EAX,0xffffffff
00405c34  5e                   POP ESI
00405c35  c3                   RET
00405c36  8b460c               MOV EAX,dword ptr [ESI + 0xc]
00405c39  f6c440               TEST AH,0x40
00405c3c  7412                 JZ 0x00405c50
00405c3e  8b4610               MOV EAX,dword ptr [ESI + 0x10]
00405c41  50                   PUSH EAX
00405c42  e8c9010000           CALL 0x00405e10
00405c47  83c404               ADD ESP,0x4
00405c4a  f7d8                 NEG EAX
00405c4c  1bc0                 SBB EAX,EAX
00405c4e  5e                   POP ESI
00405c4f  c3                   RET
00405c50  33c0                 XOR EAX,EAX
00405c52  5e                   POP ESI
00405c53  c3                   RET

; ==== FUNCTION FUN_00405c54 entry=00405c54 sig=undefined FUN_00405c54(void)
00405c54  90                   NOP
00405c55  90                   NOP
00405c56  90                   NOP
00405c57  90                   NOP
00405c58  90                   NOP
00405c59  90                   NOP
00405c5a  90                   NOP
00405c5b  90                   NOP
00405c5c  90                   NOP
00405c5d  90                   NOP
00405c5e  90                   NOP
00405c5f  90                   NOP

; ==== FUNCTION FUN_00405c60 entry=00405c60 sig=undefined4 __cdecl FUN_00405c60(int * param_1)
00405c60  53                   PUSH EBX
00405c61  56                   PUSH ESI
00405c62  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
00405c66  33db                 XOR EBX,EBX
00405c68  57                   PUSH EDI
00405c69  8b460c               MOV EAX,dword ptr [ESI + 0xc]
00405c6c  8bc8                 MOV ECX,EAX
00405c6e  83e103               AND ECX,0x3
00405c71  80f902               CMP CL,0x2
00405c74  7546                 JNZ 0x00405cbc
00405c76  a908010000           TEST EAX,0x108
00405c7b  743f                 JZ 0x00405cbc
00405c7d  8b4608               MOV EAX,dword ptr [ESI + 0x8]
00405c80  8b3e                 MOV EDI,dword ptr [ESI]
00405c82  2bf8                 SUB EDI,EAX
00405c84  85ff                 TEST EDI,EDI
00405c86  7e34                 JLE 0x00405cbc
00405c88  8b5610               MOV EDX,dword ptr [ESI + 0x10]
00405c8b  57                   PUSH EDI
00405c8c  50                   PUSH EAX
00405c8d  52                   PUSH EDX
00405c8e  e8bde9ffff           CALL 0x00404650
00405c93  83c40c               ADD ESP,0xc
00405c96  3bc7                 CMP EAX,EDI
00405c98  8b460c               MOV EAX,dword ptr [ESI + 0xc]
00405c9b  7517                 JNZ 0x00405cb4
00405c9d  a880                 TEST AL,0x80
00405c9f  741b                 JZ 0x00405cbc
00405ca1  24fd                 AND AL,0xfd
00405ca3  895e04               MOV dword ptr [ESI + 0x4],EBX
00405ca6  89460c               MOV dword ptr [ESI + 0xc],EAX
00405ca9  8b4608               MOV EAX,dword ptr [ESI + 0x8]
00405cac  8906                 MOV dword ptr [ESI],EAX
00405cae  8bc3                 MOV EAX,EBX
00405cb0  5f                   POP EDI
00405cb1  5e                   POP ESI
00405cb2  5b                   POP EBX
00405cb3  c3                   RET
00405cb4  0c20                 OR AL,0x20
00405cb6  83cbff               OR EBX,0xffffffff
00405cb9  89460c               MOV dword ptr [ESI + 0xc],EAX
00405cbc  8b4608               MOV EAX,dword ptr [ESI + 0x8]
00405cbf  c7460400000000       MOV dword ptr [ESI + 0x4],0x0
00405cc6  8906                 MOV dword ptr [ESI],EAX
00405cc8  5f                   POP EDI
00405cc9  8bc3                 MOV EAX,EBX
00405ccb  5e                   POP ESI
00405ccc  5b                   POP EBX
00405ccd  c3                   RET
; undefined 2 bytes at 00405cce

; ==== FUNCTION FUN_00405cd0 entry=00405cd0 sig=undefined __stdcall FUN_00405cd0(void)
00405cd0  6a01                 PUSH 0x1

; ==== FUNCTION FUN_00405cd2 entry=00405cd2 sig=undefined FUN_00405cd2(void)
00405cd2  e809000000           CALL 0x00405ce0
00405cd7  83c404               ADD ESP,0x4
00405cda  c3                   RET

; ==== FUNCTION FUN_00405cdb entry=00405cdb sig=undefined FUN_00405cdb(void)
00405cdb  90                   NOP
00405cdc  90                   NOP
00405cdd  90                   NOP
00405cde  90                   NOP
00405cdf  90                   NOP

; ==== FUNCTION FUN_00405ce0 entry=00405ce0 sig=int __stdcall FUN_00405ce0(int param_1)
00405ce0  a100b04100           MOV EAX,[0x0041b000]

; ==== FUNCTION FUN_00405ce5 entry=00405ce5 sig=undefined FUN_00405ce5(void)
00405ce5  53                   PUSH EBX
00405ce6  8b5c2408             MOV EBX,dword ptr [ESP + 0x8]
00405cea  55                   PUSH EBP
00405ceb  56                   PUSH ESI
00405cec  57                   PUSH EDI
00405ced  33ed                 XOR EBP,EBP
00405cef  33ff                 XOR EDI,EDI
00405cf1  33f6                 XOR ESI,ESI
00405cf3  85c0                 TEST EAX,EAX
00405cf5  7e4d                 JLE 0x00405d44
00405cf7  a1fc9f4100           MOV EAX,[0x00419ffc]
00405cfc  8b04b0               MOV EAX,dword ptr [EAX + ESI*0x4]
00405cff  85c0                 TEST EAX,EAX
00405d01  7437                 JZ 0x00405d3a
00405d03  8b480c               MOV ECX,dword ptr [EAX + 0xc]
00405d06  f6c183               TEST CL,0x83
00405d09  742f                 JZ 0x00405d3a
00405d0b  83fb01               CMP EBX,0x1
00405d0e  7511                 JNZ 0x00405d21
00405d10  50                   PUSH EAX
00405d11  e8fafeffff           CALL 0x00405c10
00405d16  83c404               ADD ESP,0x4
00405d19  83f8ff               CMP EAX,-0x1
00405d1c  741c                 JZ 0x00405d3a
00405d1e  45                   INC EBP
00405d1f  eb19                 JMP 0x00405d3a
00405d21  85db                 TEST EBX,EBX
00405d23  7515                 JNZ 0x00405d3a
00405d25  f6c102               TEST CL,0x2
00405d28  7410                 JZ 0x00405d3a
00405d2a  50                   PUSH EAX
00405d2b  e8e0feffff           CALL 0x00405c10
00405d30  83c404               ADD ESP,0x4
00405d33  83f8ff               CMP EAX,-0x1
00405d36  7502                 JNZ 0x00405d3a
00405d38  0bf8                 OR EDI,EAX
00405d3a  a100b04100           MOV EAX,[0x0041b000]
00405d3f  46                   INC ESI
00405d40  3bf0                 CMP ESI,EAX
00405d42  7cb3                 JL 0x00405cf7
00405d44  83fb01               CMP EBX,0x1
00405d47  8bc5                 MOV EAX,EBP
00405d49  7402                 JZ 0x00405d4d
00405d4b  8bc7                 MOV EAX,EDI
00405d4d  5f                   POP EDI
00405d4e  5e                   POP ESI
00405d4f  5d                   POP EBP
00405d50  5b                   POP EBX
00405d51  c3                   RET

; ==== FUNCTION FUN_00405d52 entry=00405d52 sig=undefined FUN_00405d52(void)
00405d52  90                   NOP
00405d53  90                   NOP
00405d54  90                   NOP
00405d55  90                   NOP
00405d56  90                   NOP
00405d57  90                   NOP
00405d58  90                   NOP
00405d59  90                   NOP
00405d5a  90                   NOP
00405d5b  90                   NOP
00405d5c  90                   NOP
00405d5d  90                   NOP
00405d5e  90                   NOP
00405d5f  90                   NOP

; ==== FUNCTION FUN_00405d60 entry=00405d60 sig=undefined __stdcall FUN_00405d60(void)
00405d60  6a02                 PUSH 0x2
00405d62  e839c6ffff           CALL 0x004023a0
00405d67  83c404               ADD ESP,0x4
00405d6a  c3                   RET
; undefined 5 bytes at 00405d6b

; ==== FUNCTION FUN_00405d70 entry=00405d70 sig=undefined4 __cdecl FUN_00405d70(undefined4 param_1)
00405d70  a1f89f4100           MOV EAX,[0x00419ff8]
00405d75  85c0                 TEST EAX,EAX
00405d77  7414                 JZ 0x00405d8d
00405d79  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
00405d7d  51                   PUSH ECX
00405d7e  ffd0                 CALL EAX
00405d80  83c404               ADD ESP,0x4
00405d83  85c0                 TEST EAX,EAX
00405d85  7406                 JZ 0x00405d8d
00405d87  b801000000           MOV EAX,0x1
00405d8c  c3                   RET
00405d8d  33c0                 XOR EAX,EAX
00405d8f  c3                   RET

; ==== FUNCTION FUN_00405d90 entry=00405d90 sig=undefined4 __cdecl FUN_00405d90(int * param_1)
00405d90  56                   PUSH ESI
00405d91  8b742408             MOV ESI,dword ptr [ESP + 0x8]
00405d95  57                   PUSH EDI
00405d96  83cfff               OR EDI,0xffffffff
00405d99  8b460c               MOV EAX,dword ptr [ESI + 0xc]
00405d9c  a840                 TEST AL,0x40
00405d9e  740d                 JZ 0x00405dad
00405da0  c7460c00000000       MOV dword ptr [ESI + 0xc],0x0
00405da7  83c8ff               OR EAX,0xffffffff
00405daa  5f                   POP EDI
00405dab  5e                   POP ESI
00405dac  c3                   RET
00405dad  a883                 TEST AL,0x83
00405daf  744a                 JZ 0x00405dfb
00405db1  56                   PUSH ESI
00405db2  e8a9feffff           CALL 0x00405c60
00405db7  83c404               ADD ESP,0x4
00405dba  8bf8                 MOV EDI,EAX
00405dbc  56                   PUSH ESI
00405dbd  e88e010000           CALL 0x00405f50
00405dc2  8b4610               MOV EAX,dword ptr [ESI + 0x10]
00405dc5  83c404               ADD ESP,0x4
00405dc8  50                   PUSH EAX
00405dc9  e8a2000000           CALL 0x00405e70
00405dce  83c404               ADD ESP,0x4
00405dd1  85c0                 TEST EAX,EAX
00405dd3  7d0f                 JGE 0x00405de4
00405dd5  83cfff               OR EDI,0xffffffff
00405dd8  c7460c00000000       MOV dword ptr [ESI + 0xc],0x0
00405ddf  8bc7                 MOV EAX,EDI
00405de1  5f                   POP EDI
00405de2  5e                   POP ESI
00405de3  c3                   RET
00405de4  8b461c               MOV EAX,dword ptr [ESI + 0x1c]
00405de7  85c0                 TEST EAX,EAX
00405de9  7410                 JZ 0x00405dfb
00405deb  50                   PUSH EAX
00405dec  e85fedffff           CALL 0x00404b50
00405df1  83c404               ADD ESP,0x4
00405df4  c7461c00000000       MOV dword ptr [ESI + 0x1c],0x0
00405dfb  8bc7                 MOV EAX,EDI
00405dfd  c7460c00000000       MOV dword ptr [ESI + 0xc],0x0
00405e04  5f                   POP EDI
00405e05  5e                   POP ESI
00405e06  c3                   RET
; undefined 9 bytes at 00405e07

; ==== FUNCTION FUN_00405e10 entry=00405e10 sig=undefined4 __cdecl FUN_00405e10(uint param_1)
00405e10  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00405e14  8b0d20b14100         MOV ECX,dword ptr [0x0041b120]
00405e1a  3bc1                 CMP EAX,ECX
00405e1c  733f                 JNC 0x00405e5d
00405e1e  8bc8                 MOV ECX,EAX
00405e20  8bd0                 MOV EDX,EAX
00405e22  c1f905               SAR ECX,0x5
00405e25  83e21f               AND EDX,0x1f
00405e28  8b0c8d20b04100       MOV ECX,dword ptr [ECX*0x4 + 0x41b020]
00405e2f  f644d10401           TEST byte ptr [ECX + EDX*0x8 + 0x4],0x1
00405e34  7427                 JZ 0x00405e5d
00405e36  50                   PUSH EAX
00405e37  e814fdffff           CALL 0x00405b50
00405e3c  83c404               ADD ESP,0x4
00405e3f  50                   PUSH EAX
00405e40  ff1534704000         CALL dword ptr [0x00407034]
00405e46  85c0                 TEST EAX,EAX
00405e48  7508                 JNZ 0x00405e52
00405e4a  ff155c704000         CALL dword ptr [0x0040705c]
00405e50  eb02                 JMP 0x00405e54
00405e52  33c0                 XOR EAX,EAX
00405e54  85c0                 TEST EAX,EAX
00405e56  7412                 JZ 0x00405e6a
00405e58  a3349c4100           MOV [0x00419c34],EAX
00405e5d  c705309c410009000000 MOV dword ptr [0x00419c30],0x9
00405e67  83c8ff               OR EAX,0xffffffff
00405e6a  c3                   RET

; ==== FUNCTION FUN_00405e6b entry=00405e6b sig=undefined FUN_00405e6b(void)
00405e6b  90                   NOP
00405e6c  90                   NOP
00405e6d  90                   NOP
00405e6e  90                   NOP
00405e6f  90                   NOP

; ==== FUNCTION FUN_00405e70 entry=00405e70 sig=undefined4 __cdecl FUN_00405e70(uint param_1)
00405e70  a120b14100           MOV EAX,[0x0041b120]
00405e75  53                   PUSH EBX
00405e76  55                   PUSH EBP
00405e77  56                   PUSH ESI
00405e78  8b742410             MOV ESI,dword ptr [ESP + 0x10]
00405e7c  57                   PUSH EDI
00405e7d  3bf0                 CMP ESI,EAX
00405e7f  0f83a1000000         JNC 0x00405f26
00405e85  8bc6                 MOV EAX,ESI
00405e87  8bfe                 MOV EDI,ESI
00405e89  c1f805               SAR EAX,0x5
00405e8c  83e71f               AND EDI,0x1f
00405e8f  8b0c8520b04100       MOV ECX,dword ptr [EAX*0x4 + 0x41b020]
00405e96  8d2c8520b04100       LEA EBP,[EAX*0x4 + 0x41b020]
00405e9d  c1e703               SHL EDI,0x3
00405ea0  f644390401           TEST byte ptr [ECX + EDI*0x1 + 0x4],0x1
00405ea5  747f                 JZ 0x00405f26
00405ea7  56                   PUSH ESI
00405ea8  e8a3fcffff           CALL 0x00405b50
00405ead  83c404               ADD ESP,0x4
00405eb0  83f8ff               CMP EAX,-0x1
00405eb3  7442                 JZ 0x00405ef7
00405eb5  83fe01               CMP ESI,0x1
00405eb8  7405                 JZ 0x00405ebf
00405eba  83fe02               CMP ESI,0x2
00405ebd  751a                 JNZ 0x00405ed9
00405ebf  6a02                 PUSH 0x2
00405ec1  e88afcffff           CALL 0x00405b50
00405ec6  83c404               ADD ESP,0x4
00405ec9  8bd8                 MOV EBX,EAX
00405ecb  6a01                 PUSH 0x1
00405ecd  e87efcffff           CALL 0x00405b50
00405ed2  83c404               ADD ESP,0x4
00405ed5  3bc3                 CMP EAX,EBX
00405ed7  741e                 JZ 0x00405ef7
00405ed9  56                   PUSH ESI
00405eda  e871fcffff           CALL 0x00405b50
00405edf  83c404               ADD ESP,0x4
00405ee2  50                   PUSH EAX
00405ee3  ff153c704000         CALL dword ptr [0x0040703c]
00405ee9  85c0                 TEST EAX,EAX
00405eeb  750a                 JNZ 0x00405ef7
00405eed  ff155c704000         CALL dword ptr [0x0040705c]
00405ef3  8bd8                 MOV EBX,EAX
00405ef5  eb02                 JMP 0x00405ef9
00405ef7  33db                 XOR EBX,EBX
00405ef9  56                   PUSH ESI
00405efa  e8b1fbffff           CALL 0x00405ab0
00405eff  8b5500               MOV EDX,dword ptr [EBP]
00405f02  83c404               ADD ESP,0x4
00405f05  85db                 TEST EBX,EBX
00405f07  c6443a0400           MOV byte ptr [EDX + EDI*0x1 + 0x4],0x0
00405f0c  7411                 JZ 0x00405f1f
00405f0e  53                   PUSH EBX
00405f0f  e82cfbffff           CALL 0x00405a40
00405f14  83c404               ADD ESP,0x4
00405f17  83c8ff               OR EAX,0xffffffff
00405f1a  5f                   POP EDI
00405f1b  5e                   POP ESI
00405f1c  5d                   POP EBP
00405f1d  5b                   POP EBX
00405f1e  c3                   RET
00405f1f  33c0                 XOR EAX,EAX
00405f21  5f                   POP EDI
00405f22  5e                   POP ESI
00405f23  5d                   POP EBP
00405f24  5b                   POP EBX
00405f25  c3                   RET
00405f26  5f                   POP EDI
00405f27  5e                   POP ESI
00405f28  5d                   POP EBP
00405f29  c705309c410009000000 MOV dword ptr [0x00419c30],0x9
00405f33  c705349c410000000000 MOV dword ptr [0x00419c34],0x0
00405f3d  83c8ff               OR EAX,0xffffffff
00405f40  5b                   POP EBX
00405f41  c3                   RET
; undefined 14 bytes at 00405f42

; ==== FUNCTION FUN_00405f50 entry=00405f50 sig=undefined __cdecl FUN_00405f50(undefined4 * param_1)
00405f50  56                   PUSH ESI
00405f51  8b742408             MOV ESI,dword ptr [ESP + 0x8]
00405f55  8b460c               MOV EAX,dword ptr [ESI + 0xc]
00405f58  a883                 TEST AL,0x83
00405f5a  7425                 JZ 0x00405f81
00405f5c  a808                 TEST AL,0x8
00405f5e  7421                 JZ 0x00405f81
00405f60  8b4608               MOV EAX,dword ptr [ESI + 0x8]
00405f63  50                   PUSH EAX
00405f64  e8e7ebffff           CALL 0x00404b50
00405f69  8b460c               MOV EAX,dword ptr [ESI + 0xc]
00405f6c  83c404               ADD ESP,0x4
00405f6f  25f7fbffff           AND EAX,0xfffffbf7
00405f74  89460c               MOV dword ptr [ESI + 0xc],EAX
00405f77  33c0                 XOR EAX,EAX
00405f79  8906                 MOV dword ptr [ESI],EAX
00405f7b  894608               MOV dword ptr [ESI + 0x8],EAX
00405f7e  894604               MOV dword ptr [ESI + 0x4],EAX
00405f81  5e                   POP ESI
00405f82  c3                   RET
; undefined 13 bytes at 00405f83

; ==== FUNCTION KERNEL32.DLL::RtlUnwind entry=00405f90 sig=void __stdcall RtlUnwind(PVOID TargetFrame, PVOID TargetIp, PEXCEPTION_RECORD ExceptionRecord, PVOID ReturnValue)
00405f90  ff25b4704000         JMP dword ptr [0x004070b4]
; undefined 10 bytes at 00405f96

; ==== FUNCTION FUN_00405fa0 entry=00405fa0 sig=undefined __cdecl FUN_00405fa0(char * param_1, uint param_2)
00405fa0  8b442408             MOV EAX,dword ptr [ESP + 0x8]
00405fa4  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
00405fa8  50                   PUSH EAX
00405fa9  51                   PUSH ECX
00405faa  6a00                 PUSH 0x0
00405fac  e80f000000           CALL 0x00405fc0
00405fb1  83c40c               ADD ESP,0xc
00405fb4  c3                   RET
; undefined 11 bytes at 00405fb5

; ==== FUNCTION FUN_00405fc0 entry=00405fc0 sig=char * __cdecl FUN_00405fc0(uint param_1, char * param_2, uint param_3)
00405fc0  81ec0c010000         SUB ESP,0x10c
00405fc6  53                   PUSH EBX
00405fc7  8b9c2414010000       MOV EBX,dword ptr [ESP + 0x114]
00405fce  56                   PUSH ESI
00405fcf  57                   PUSH EDI
00405fd0  85db                 TEST EBX,EBX
00405fd2  745d                 JZ 0x00406031
00405fd4  53                   PUSH EBX
00405fd5  e816010000           CALL 0x004060f0
00405fda  83c404               ADD ESP,0x4
00405fdd  85c0                 TEST EAX,EAX
00405fdf  751e                 JNZ 0x00405fff
00405fe1  c705349c41000f000000 MOV dword ptr [0x00419c34],0xf
00405feb  c705309c41000d000000 MOV dword ptr [0x00419c30],0xd
00405ff5  5f                   POP EDI
00405ff6  5e                   POP ESI
00405ff7  5b                   POP EBX
00405ff8  81c40c010000         ADD ESP,0x10c
00405ffe  c3                   RET
00405fff  8d442410             LEA EAX,[ESP + 0x10]
00406003  8d4c2414             LEA ECX,[ESP + 0x14]
00406007  50                   PUSH EAX
00406008  51                   PUSH ECX
00406009  8d542414             LEA EDX,[ESP + 0x14]
0040600d  80c340               ADD BL,0x40
00406010  6804010000           PUSH 0x104
00406015  52                   PUSH EDX
00406016  885c241c             MOV byte ptr [ESP + 0x1c],BL
0040601a  c644241d3a           MOV byte ptr [ESP + 0x1d],0x3a
0040601f  c644241e2e           MOV byte ptr [ESP + 0x1e],0x2e
00406024  c644241f00           MOV byte ptr [ESP + 0x1f],0x0
00406029  ff1528704000         CALL dword ptr [0x00407028]
0040602f  eb10                 JMP 0x00406041
00406031  8d442414             LEA EAX,[ESP + 0x14]
00406035  50                   PUSH EAX
00406036  6804010000           PUSH 0x104
0040603b  ff152c704000         CALL dword ptr [0x0040702c]
00406041  85c0                 TEST EAX,EAX
00406043  0f848e000000         JZ 0x004060d7
00406049  40                   INC EAX
0040604a  3d04010000           CMP EAX,0x104
0040604f  0f8782000000         JA 0x004060d7
00406055  8b942420010000       MOV EDX,dword ptr [ESP + 0x120]
0040605c  8b8c2424010000       MOV ECX,dword ptr [ESP + 0x124]
00406063  85d2                 TEST EDX,EDX
00406065  7529                 JNZ 0x00406090
00406067  3bc1                 CMP EAX,ECX
00406069  7f02                 JG 0x0040606d
0040606b  8bc1                 MOV EAX,ECX
0040606d  50                   PUSH EAX
0040606e  e82debffff           CALL 0x00404ba0
00406073  8bd0                 MOV EDX,EAX
00406075  83c404               ADD ESP,0x4
00406078  85d2                 TEST EDX,EDX
0040607a  752e                 JNZ 0x004060aa
0040607c  c705309c41000c000000 MOV dword ptr [0x00419c30],0xc
00406086  5f                   POP EDI
00406087  5e                   POP ESI
00406088  5b                   POP EBX
00406089  81c40c010000         ADD ESP,0x10c
0040608f  c3                   RET
00406090  3bc1                 CMP EAX,ECX
00406092  7e16                 JLE 0x004060aa
00406094  c705309c410022000000 MOV dword ptr [0x00419c30],0x22
0040609e  33c0                 XOR EAX,EAX
004060a0  5f                   POP EDI
004060a1  5e                   POP ESI
004060a2  5b                   POP EBX
004060a3  81c40c010000         ADD ESP,0x10c
004060a9  c3                   RET
004060aa  8d7c2414             LEA EDI,[ESP + 0x14]
004060ae  83c9ff               OR ECX,0xffffffff
004060b1  33c0                 XOR EAX,EAX
004060b3  f2ae                 SCASB.REPNE ES:EDI
004060b5  f7d1                 NOT ECX
004060b7  2bf9                 SUB EDI,ECX
004060b9  8bf7                 MOV ESI,EDI
004060bb  8bd9                 MOV EBX,ECX
004060bd  8bfa                 MOV EDI,EDX
004060bf  8bc7                 MOV EAX,EDI
004060c1  c1e902               SHR ECX,0x2
004060c4  f3a5                 MOVSD.REP ES:EDI,ESI
004060c6  8bcb                 MOV ECX,EBX
004060c8  83e103               AND ECX,0x3
004060cb  f3a4                 MOVSB.REP ES:EDI,ESI
004060cd  5f                   POP EDI
004060ce  5e                   POP ESI
004060cf  5b                   POP EBX
004060d0  81c40c010000         ADD ESP,0x10c
004060d6  c3                   RET
004060d7  5f                   POP EDI
004060d8  5e                   POP ESI
004060d9  33c0                 XOR EAX,EAX
004060db  5b                   POP EBX
004060dc  81c40c010000         ADD ESP,0x10c
004060e2  c3                   RET
; undefined 13 bytes at 004060e3

; ==== FUNCTION FUN_004060f0 entry=004060f0 sig=undefined4 __cdecl FUN_004060f0(uint param_1)
004060f0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
004060f4  85c0                 TEST EAX,EAX
004060f6  7506                 JNZ 0x004060fe
004060f8  b801000000           MOV EAX,0x1
004060fd  c3                   RET
004060fe  0440                 ADD AL,0x40
00406100  c64424053a           MOV byte ptr [ESP + 0x5],0x3a
00406105  88442404             MOV byte ptr [ESP + 0x4],AL
00406109  8d442404             LEA EAX,[ESP + 0x4]
0040610d  50                   PUSH EAX
0040610e  c644240a5c           MOV byte ptr [ESP + 0xa],0x5c
00406113  c644240b00           MOV byte ptr [ESP + 0xb],0x0
00406118  ff1530704000         CALL dword ptr [0x00407030]
0040611e  85c0                 TEST EAX,EAX
00406120  740b                 JZ 0x0040612d
00406122  83f801               CMP EAX,0x1
00406125  7406                 JZ 0x0040612d
00406127  b801000000           MOV EAX,0x1
0040612c  c3                   RET
0040612d  33c0                 XOR EAX,EAX
0040612f  c3                   RET

; ==== FUNCTION FUN_00406130 entry=00406130 sig=char * __cdecl FUN_00406130(uint param_1, char * param_2, uint param_3)
00406130  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
00406134  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00406138  83f90a               CMP ECX,0xa
0040613b  56                   PUSH ESI
0040613c  751a                 JNZ 0x00406158
0040613e  85c0                 TEST EAX,EAX
00406140  7d16                 JGE 0x00406158
00406142  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
00406146  6a01                 PUSH 0x1
00406148  6a0a                 PUSH 0xa
0040614a  56                   PUSH ESI
0040614b  50                   PUSH EAX
0040614c  e81f000000           CALL 0x00406170
00406151  83c410               ADD ESP,0x10
00406154  8bc6                 MOV EAX,ESI
00406156  5e                   POP ESI
00406157  c3                   RET
00406158  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
0040615c  6a00                 PUSH 0x0
0040615e  51                   PUSH ECX
0040615f  56                   PUSH ESI
00406160  50                   PUSH EAX
00406161  e80a000000           CALL 0x00406170
00406166  83c410               ADD ESP,0x10
00406169  8bc6                 MOV EAX,ESI
0040616b  5e                   POP ESI
0040616c  c3                   RET
; undefined 3 bytes at 0040616d

; ==== FUNCTION FUN_00406170 entry=00406170 sig=undefined __cdecl FUN_00406170(uint param_1, char * param_2, uint param_3, int param_4)
00406170  8b442410             MOV EAX,dword ptr [ESP + 0x10]
00406174  53                   PUSH EBX
00406175  55                   PUSH EBP
00406176  56                   PUSH ESI
00406177  8b742414             MOV ESI,dword ptr [ESP + 0x14]
0040617b  57                   PUSH EDI
0040617c  85c0                 TEST EAX,EAX
0040617e  740c                 JZ 0x0040618c
00406180  8b7c2414             MOV EDI,dword ptr [ESP + 0x14]
00406184  c6062d               MOV byte ptr [ESI],0x2d
00406187  46                   INC ESI
00406188  f7df                 NEG EDI
0040618a  eb04                 JMP 0x00406190
0040618c  8b7c2414             MOV EDI,dword ptr [ESP + 0x14]
00406190  8b6c241c             MOV EBP,dword ptr [ESP + 0x1c]
00406194  8bde                 MOV EBX,ESI
00406196  8bc7                 MOV EAX,EDI
00406198  33d2                 XOR EDX,EDX
0040619a  f7f5                 DIV EBP
0040619c  8bc7                 MOV EAX,EDI
0040619e  8bca                 MOV ECX,EDX
004061a0  33d2                 XOR EDX,EDX
004061a2  f7f5                 DIV EBP
004061a4  83f909               CMP ECX,0x9
004061a7  8bf8                 MOV EDI,EAX
004061a9  7605                 JBE 0x004061b0
004061ab  80c157               ADD CL,0x57
004061ae  eb03                 JMP 0x004061b3
004061b0  80c130               ADD CL,0x30
004061b3  880e                 MOV byte ptr [ESI],CL
004061b5  46                   INC ESI
004061b6  85ff                 TEST EDI,EDI
004061b8  77dc                 JA 0x00406196
004061ba  c60600               MOV byte ptr [ESI],0x0
004061bd  4e                   DEC ESI
004061be  8a0b                 MOV CL,byte ptr [EBX]
004061c0  8a06                 MOV AL,byte ptr [ESI]
004061c2  880e                 MOV byte ptr [ESI],CL
004061c4  8803                 MOV byte ptr [EBX],AL
004061c6  4e                   DEC ESI
004061c7  43                   INC EBX
004061c8  3bde                 CMP EBX,ESI
004061ca  72f2                 JC 0x004061be
004061cc  5f                   POP EDI
004061cd  5e                   POP ESI
004061ce  5d                   POP EBP
004061cf  5b                   POP EBX
004061d0  c3                   RET
; undefined 47 bytes at 004061d1
00407000  addr 80000006
00407004  addr 80000011
; undefined 4 bytes at 00407008
0040700c  addr 0000765c
; undefined 4 bytes at 00407010
00407014  addr 0000769c
00407018  addr 0000767e
0040701c  addr 00007898
00407020  addr 0000790e
00407024  addr 00007928
00407028  addr 00007afe
0040702c  addr 00007ae6
00407030  addr 00007b12
00407034  addr 00007ac4
00407038  addr 00007ab4
0040703c  addr 00007ad8
00407040  addr 00007a92
00407044  addr 00007a82
00407048  addr 00007aa4
0040704c  addr 00007a62
00407050  addr 00007a56
00407054  addr 00007a72
00407058  addr 00007a38
0040705c  addr 00007a28
00407060  addr 00007a4a
00407064  addr 00007a04
00407068  addr 000079f8
0040706c  addr 00007a16
00407070  addr 00007830
00407074  addr 00007844
00407078  addr 00007856
0040707c  addr 00007868
00407080  addr 00007876
00407084  addr 00007884
00407088  addr 00007970
0040708c  addr 000078ac
00407090  addr 000078c8
00407094  addr 000078de
00407098  addr 000078f8
0040709c  addr 00007992
004070a0  addr 00007986
004070a4  addr 00007940
004070a8  addr 0000795a
004070ac  addr 0000797c
004070b0  addr 000079de
004070b4  addr 000079ec
004070b8  addr 000079a4
004070bc  addr 000079b4
004070c0  addr 000079c2
004070c4  addr 000079d0
; undefined 4 bytes at 004070c8
004070cc  addr 000076c2
004070d0  addr 000076d2
004070d4  addr 000076e0
004070d8  addr 00007806
004070dc  addr 000076f4
004070e0  addr 000077d2
004070e4  addr 000077f4
004070e8  addr 000077e4
004070ec  addr 000077a6
004070f0  addr 000077c4
004070f4  addr 000077b4
004070f8  addr 00007778
004070fc  addr 0000779a
00407100  addr 00007786
00407104  addr 00007744
00407108  addr 00007762
0040710c  addr 00007754
00407110  addr 00007706
00407114  addr 00007730
00407118  addr 0000771c
; undefined 112 bytes at 0040711c
0040718c  undefined2 0028h
0040718e  unicode u"null)"
; undefined 2 bytes at 0040719a
0040719c  undefined1 28h
0040719d  ds "null)"
; undefined 1 bytes at 004071a3
004071a4  ds "runtime error "
; undefined 4 bytes at 004071b4
004071b8  ds "TLOSS error\r\n"
004071c8  ds "SING error\r\n"
004071d8  ds "DOMAIN error\r\n"
004071e8  ds "R6028\r\n- unable to initialize heap\r\n"
00407210  ds "R6027\r\n- not enough space for lowio initialization\r\n"
00407248  ds "R6026\r\n- not enough space for stdio initialization\r\n"
00407280  ds "R6025\r\n- pure virtual function call\r\n"
004072a8  ds "R6024\r\n- not enough space for _onexit/atexit table\r\n"
004072e0  ds "R6019\r\n- unable to open console device\r\n"
0040730c  ds "R6018\r\n- unexpected heap error\r\n"
00407330  ds "R6017\r\n- unexpected multithread lock error\r\n"
00407360  ds "R6016\r\n- not enough space for thread data\r\n"
0040738c  ds "\r\nabnormal program termination\r\n"
004073b0  ds "R6009\r\n- not enough space for environment\r\n"
004073dc  ds "R6008\r\n- not enough space for arguments\r\n"
00407408  ds "R6002\r\n- floating point not loaded\r\n"
00407430  ds "Microsoft Visual C++ Runtime Library"
; undefined 3 bytes at 00407455
00407458  undefined4 00000A0Ah
0040745c  ds "Runtime Error!\n\nProgram: "
; undefined 4 bytes at 00407478
0040747c  ds "<program name unknown>"
; undefined 8 bytes at 00407494
0040749c  ds "GetLastActivePopup"
; undefined 1 bytes at 004074af
004074b0  ds "GetActiveWindow"
004074c0  ds "MessageBoxA"
004074cc  ds "user32.dll"
; undefined 1 bytes at 004074d7
004074d8  ddw 7548h
004074dc  ddw 0h
004074e0  ddw 0h
004074e4  ddw 7674h
004074e8  ddw 700Ch
004074ec  ddw 7550h
004074f0  ddw 0h
004074f4  ddw 0h
004074f8  ddw 76B4h
004074fc  ddw 7014h
00407500  ddw 7608h
00407504  ddw 0h
00407508  ddw 0h
0040750c  ddw 7816h
00407510  ddw 70CCh
00407514  ddw 753Ch
00407518  ddw 0h
0040751c  ddw 0h
00407520  ddw 7822h
00407524  ddw 7000h
; undefined 20 bytes at 00407528
0040753c  ddw 80000006h
00407540  ddw 80000011h
; undefined 4 bytes at 00407544
00407548  ddw 765Ch
; undefined 4 bytes at 0040754c
00407550  ddw 769Ch
00407554  ddw 767Eh
00407558  ddw 7898h
0040755c  ddw 790Eh
00407560  ddw 7928h
00407564  ddw 7AFEh
00407568  ddw 7AE6h
0040756c  ddw 7B12h
00407570  ddw 7AC4h
00407574  ddw 7AB4h
00407578  ddw 7AD8h
0040757c  ddw 7A92h
00407580  ddw 7A82h
00407584  ddw 7AA4h
00407588  ddw 7A62h
0040758c  ddw 7A56h
00407590  ddw 7A72h
00407594  ddw 7A38h
00407598  ddw 7A28h
0040759c  ddw 7A4Ah
004075a0  ddw 7A04h
004075a4  ddw 79F8h
004075a8  ddw 7A16h
004075ac  ddw 7830h
004075b0  ddw 7844h
004075b4  ddw 7856h
004075b8  ddw 7868h
004075bc  ddw 7876h
004075c0  ddw 7884h
004075c4  ddw 7970h
004075c8  ddw 78ACh
004075cc  ddw 78C8h
004075d0  ddw 78DEh
004075d4  ddw 78F8h
004075d8  ddw 7992h
004075dc  ddw 7986h
004075e0  ddw 7940h
004075e4  ddw 795Ah
004075e8  ddw 797Ch
004075ec  ddw 79DEh
004075f0  ddw 79ECh
004075f4  ddw 79A4h
004075f8  ddw 79B4h
004075fc  ddw 79C2h
00407600  ddw 79D0h
; undefined 4 bytes at 00407604
00407608  ddw 76C2h
0040760c  ddw 76D2h
00407610  ddw 76E0h
00407614  ddw 7806h
00407618  ddw 76F4h
0040761c  ddw 77D2h
00407620  ddw 77F4h
00407624  ddw 77E4h
00407628  ddw 77A6h
0040762c  ddw 77C4h
00407630  ddw 77B4h
00407634  ddw 7778h
00407638  ddw 779Ah
0040763c  ddw 7786h
00407640  ddw 7744h
00407644  ddw 7762h
00407648  ddw 7754h
0040764c  ddw 7706h
00407650  ddw 7730h
00407654  ddw 771Ch
; undefined 4 bytes at 00407658
0040765c  dw 7h
0040765e  ds "DirectDrawEnumerateA"
; undefined 1 bytes at 00407673
00407674  ds "DDRAW.dll"
0040767e  dw 27Fh
00407680  ds "WritePrivateProfileStringA"
; undefined 1 bytes at 0040769b
0040769c  dw 10Ch
0040769e  ds "GetPrivateProfileIntA"
004076b4  ds "KERNEL32.dll"
; undefined 1 bytes at 004076c1
004076c2  dw 1DAh
004076c4  ds "SendMessageA"
; undefined 1 bytes at 004076d1
004076d2  dw F3h
004076d4  ds "GetDlgItem"
; undefined 1 bytes at 004076df
004076e0  dw 32h
004076e2  ds "CheckRadioButton"
; undefined 1 bytes at 004076f3
004076f4  dw 2Fh
004076f6  ds "CheckDlgButton"
; undefined 1 bytes at 00407705
00407706  dw 162h
00407708  ds "IsDlgButtonChecked"
; undefined 1 bytes at 0040771b
0040771c  dw 90h
0040771e  ds "DispatchMessageA"
; undefined 1 bytes at 0040772f
00407730  dw 245h
00407732  ds "TranslateMessage"
; undefined 1 bytes at 00407743
00407744  dw 1AFh
00407746  ds "PeekMessageA"
; undefined 1 bytes at 00407753
00407754  dw 22Dh
00407756  ds "ShowWindow"
; undefined 1 bytes at 00407761
00407762  dw 4Bh
00407764  ds "CreateDialogParamA"
; undefined 1 bytes at 00407777
00407778  dw 195h
0040777a  ds "MessageBoxA"
00407786  dw 1BFh
00407788  ds "RegisterClassExA"
; undefined 1 bytes at 00407799
0040779a  dw 176h
0040779c  ds "LoadIconA"
004077a6  dw 172h
004077a8  ds "LoadCursorA"
004077b4  dw 1B1h
004077b6  ds "PostMessageA"
; undefined 1 bytes at 004077c3
004077c4  dw 183h
004077c6  ds "LoadStringA"
004077d2  dw 80h
004077d4  ds "DefWindowProcA"
; undefined 1 bytes at 004077e3
004077e4  dw 8Ah
004077e6  ds "DestroyWindow"
004077f4  dw 1B3h
004077f6  ds "PostQuitMessage"
00407806  dw 13Dh
00407808  ds "GetWindowRect"
00407816  ds "USER32.dll"
; undefined 1 bytes at 00407821
00407822  ds "COMCTL32.dll"
; undefined 1 bytes at 0040782f
00407830  dw FEh
00407832  ds "GetModuleHandleA"
; undefined 1 bytes at 00407843
00407844  dw 128h
00407846  ds "GetStartupInfoA"
00407856  dw AAh
00407858  ds "GetCommandLineA"
00407868  dw 14Ch
0040786a  ds "GetVersion"
; undefined 1 bytes at 00407875
00407876  dw 6Bh
00407878  ds "ExitProcess"
00407884  dw 246h
00407886  ds "TerminateProcess"
; undefined 1 bytes at 00407897
00407898  dw D3h
0040789a  ds "GetCurrentProcess"
004078ac  dw 250h
004078ae  ds "UnhandledExceptionFilter"
; undefined 1 bytes at 004078c7
004078c8  dw FCh
004078ca  ds "GetModuleFileNameA"
; undefined 1 bytes at 004078dd
004078de  dw 96h
004078e0  ds "FreeEnvironmentStringsA"
004078f8  dw 1ABh
004078fa  ds "MultiByteToWideChar"
0040790e  dw 97h
00407910  ds "FreeEnvironmentStringsW"
00407928  dw E1h
0040792a  ds "GetEnvironmentStrings"
00407940  dw E3h
00407942  ds "GetEnvironmentStringsW"
; undefined 1 bytes at 00407959
0040795a  dw 26Eh
0040795c  ds "WideCharToMultiByte"
00407970  dw A3h
00407972  ds "GetCPInfo"
0040797c  dw 9Dh
0040797e  ds "GetACP"
; undefined 1 bytes at 00407985
00407986  dw 109h
00407988  ds "GetOEMCP"
; undefined 1 bytes at 00407991
00407992  dw 21Bh
00407994  ds "SetHandleCount"
; undefined 1 bytes at 004079a3
004079a4  dw 12Ah
004079a6  ds "GetStdHandle"
; undefined 1 bytes at 004079b3
004079b4  dw EFh
004079b6  ds "GetFileType"
004079c2  dw 16Ch
004079c4  ds "HeapDestroy"
004079d0  dw 16Ah
004079d2  ds "HeapCreate"
; undefined 1 bytes at 004079dd
004079de  dw 25Eh
004079e0  ds "VirtualFree"
004079ec  dw 1E5h
004079ee  ds "RtlUnwind"
004079f8  dw 27Bh
004079fa  ds "WriteFile"
00407a04  dw 12Bh
00407a06  ds "GetStringTypeA"
; undefined 1 bytes at 00407a15
00407a16  dw 12Eh
00407a18  ds "GetStringTypeW"
; undefined 1 bytes at 00407a27
00407a28  dw F4h
00407a2a  ds "GetLastError"
; undefined 1 bytes at 00407a37
00407a38  dw 219h
00407a3a  ds "SetFilePointer"
; undefined 1 bytes at 00407a49
00407a4a  dw 16Eh
00407a4c  ds "HeapFree"
; undefined 1 bytes at 00407a55
00407a56  dw 168h
00407a58  ds "HeapAlloc"
00407a62  dw 18Dh
00407a64  ds "LCMapStringA"
; undefined 1 bytes at 00407a71
00407a72  dw 18Eh
00407a74  ds "LCMapStringW"
; undefined 1 bytes at 00407a81
00407a82  dw 25Bh
00407a84  ds "VirtualAlloc"
; undefined 1 bytes at 00407a91
00407a92  dw 116h
00407a94  ds "GetProcAddress"
; undefined 1 bytes at 00407aa3
00407aa4  dw 190h
00407aa6  ds "LoadLibraryA"
; undefined 1 bytes at 00407ab3
00407ab4  dw 229h
00407ab6  ds "SetStdHandle"
; undefined 1 bytes at 00407ac3
00407ac4  dw 8Eh
00407ac6  ds "FlushFileBuffers"
; undefined 1 bytes at 00407ad7
00407ad8  dw 18h
00407ada  ds "CloseHandle"
00407ae6  dw D1h
00407ae8  ds "GetCurrentDirectoryA"
; undefined 1 bytes at 00407afd
00407afe  dw F0h
00407b00  ds "GetFullPathNameA"
; undefined 1 bytes at 00407b11
00407b12  dw DFh
00407b14  ds "GetDriveTypeA"
; undefined 270 bytes at 00407b22
00408030  undefined4 00000001h
00408034  ds "Automatisch"
00408040  undefined1 5Ch
00408041  undefined1 00h
; undefined 2 bytes at 00408042
00408044  undefined4 00000001h
00408048  undefined4 00000001h
0040804c  undefined4 00000001h
00408050  undefined4 00000001h
00408054  undefined4 00000001h
00408058  undefined4 00000001h
0040805c  undefined4 00000001h
00408060  undefined4 00000001h
00408064  undefined4 00000001h
00408068  ds "DIRECTX"
00408070  ds "index"
; undefined 2 bytes at 00408076
00408078  ds "MOVIES"
; undefined 9 bytes at 0040807f
00408088  ds "SOUND"
; undefined 6 bytes at 0040808e
00408094  ds "PROGRAM"
0040809c  ds "focus"
; undefined 2 bytes at 004080a2
004080a4  ds "raser.ini"
; undefined 2 bytes at 004080ae
004080b0  ds "alpha_blending"
; undefined 1 bytes at 004080bf
004080c0  ds "GFX OPTIONS"
004080cc  ds "gamma"
; undefined 2 bytes at 004080d2
004080d4  ds "waitvbl"
; undefined 4 bytes at 004080dc
004080e0  ds "3dsound"
004080e8  ds "texturecopy"
004080f4  ds "OPTIONS"
004080fc  ds "resizetexture"
; undefined 2 bytes at 0040810a
0040810c  ds "game.ini"
; undefined 11 bytes at 00408115
00408120  ds "%d,%d,%d,%d,%d,%d,%d,%d,%d,%d,%d"
; undefined 11 bytes at 00408141
0040814c  ds "Help tekst"
; undefined 1 bytes at 00408157
00408158  ds "WinMain(): RegisterClass() failed"
; undefined 2 bytes at 0040817a
0040817c  ds "Err! -7 CCWINMAP"
; undefined 3 bytes at 0040818d
00408190  ds "3DS2N64"
; undefined 8 bytes at 00408198
004081a0  addr 00403150
004081a4  undefined4 00000002h
; undefined 8 bytes at 004081a8
004081b0  addr 004081ba
; undefined 520 bytes at 004081b4
004083bc  undefined4 00000001h
; undefined 16 bytes at 004083c0
004083d0  addr 0040719c
004083d4  addr 0040718c
004083d8  undefined4 C0000005h
; undefined 8 bytes at 004083dc
004083e4  undefined4 C000001Dh
; undefined 8 bytes at 004083e8
004083f0  undefined4 C0000096h
; undefined 16 bytes at 004083f4
00408404  undefined4 00000000h
; undefined 8 bytes at 00408408
00408410  undefined4 00000000h
; undefined 60 bytes at 00408414
00408450  undefined4 00000003h
00408454  undefined4 00000007h
00408458  undefined4 0000000Ah
0040845c  undefined4 0000008Ch
00408460  undefined1 01h
00408461  undefined1 02h
; undefined 6 bytes at 00408462
00408468  undefined4 000003A4h
; undefined 44 bytes at 0040846c
00408498  undefined4 000003A8h
0040849c  undefined4 A3DAA3C1h
004084a0  undefined4 00000020h
004084a4  undefined4 00000000h
004084a8  undefined1 00h
004084a9  undefined1 00h
004084aa  undefined1 00h
; undefined 5 bytes at 004084ab
004084b0  undefined1 00h
004084b1  undefined1 00h
004084b2  undefined1 00h
004084b3  undefined1 00h
; undefined 168 bytes at 004084b4
0040855c  undefined1 00h
; undefined 11 bytes at 0040855d
00408568  undefined4 00000000h
0040856c  undefined4 00000000h
00408570  undefined4 00000000h
; undefined 4 bytes at 00408574
00408578  undefined4 00000002h
; undefined 4 bytes at 0040857c
00408580  undefined4 00000008h
; undefined 4 bytes at 00408584
00408588  undefined4 00000009h
0040858c  addr 004073b0
; undefined 120 bytes at 00408590
00408608  addr 0041a000
; undefined 12 bytes at 0040860c
00408618  undefined4 00000000h
; undefined 28 bytes at 0040861c
00408638  undefined4 00000001h
; undefined 588 bytes at 0040863c
00408888  addr 00405d60
0040888c  addr 00405d60
; undefined 4 bytes at 00408890
00408894  addr 00405d60
00408898  addr 00405d60
0040889c  addr 00405d60
004088a0  addr 004088a0
004088a4  addr 004088a0
004088a8  addr 004088b8
004088ac  addr 004088b8
004088b0  undefined4 FFFFFFFFh
004088b4  undefined4 FFFFFFFFh
004088b8  undefined4 000000F0h
004088bc  undefined4 000000F1h
004088c0  undefined4 00000000h
004088c4  undefined4 00000000h
004088c8  undefined4 00000000h
; undefined 8156 bytes at 004088cc
0040a8a8  undefined4 00000000h
; undefined 4 bytes at 0040a8ac
0040a8b0  undefined4 00000000h
; undefined 12 bytes at 0040a8b4
0040a8c0  addr 004088a0
0040a8c4  undefined4 000001E0h
; undefined 8 bytes at 0040a8c8
0040a8d0  undefined4 00000001h
; undefined 4 bytes at 0040a8d4
0040a8d8  undefined4 00000002h
0040a8dc  undefined4 00000002h
; undefined 760 bytes at 0040a8e0
0040abd8  undefined4 00000000h
0040abdc  undefined4 00000000h
0040abe0  undefined4 00000000h
0040abe4  undefined4 00000000h
; undefined 61168 bytes at 0040abe8
00419ad8  undefined4 00000000h
00419adc  undefined1 00h
00419add  undefined1 00h
; undefined 302 bytes at 00419ade
00419c0c  undefined4 00000000h
00419c10  undefined4 00000000h
00419c14  undefined4 00000000h
00419c18  undefined4 00000000h
00419c1c  undefined4 00000000h
00419c20  undefined4 00000000h
00419c24  undefined4 00000000h
; undefined 4 bytes at 00419c28
00419c2c  undefined4 00000000h
; undefined 64 bytes at 00419c30
00419c70  undefined1 00h
; undefined 7 bytes at 00419c71
00419c78  undefined4 00000000h
00419c7c  undefined4 00000000h
; undefined 264 bytes at 00419c80
00419d88  undefined4 00000000h
; undefined 4 bytes at 00419d8c
00419d90  undefined4 00000000h
00419d94  undefined1 00h
; undefined 259 bytes at 00419d95
00419e98  undefined1 00h
00419e99  undefined1 00h
; undefined 254 bytes at 00419e9a
00419f98  undefined4 00000000h
00419f9c  undefined4 00000000h
; undefined 12 bytes at 00419fa0
00419fac  undefined4 00000000h
00419fb0  undefined4 00000000h
; undefined 4 bytes at 00419fb4
00419fb8  undefined4 00000000h
00419fbc  undefined4 00000000h
; undefined 8 bytes at 00419fc0
00419fc8  undefined4 00000000h
; undefined 12 bytes at 00419fcc
00419fd8  undefined4 00000000h
; undefined 4 bytes at 00419fdc
00419fe0  undefined4 00000000h
00419fe4  undefined4 00000000h
00419fe8  undefined4 00000000h
00419fec  undefined4 00000000h
00419ff0  undefined4 00000000h
00419ff4  undefined4 00000000h
00419ff8  undefined4 00000000h
00419ffc  undefined4 00000000h
; undefined 4096 bytes at 0041a000
0041b000  undefined4 00000000h
0041b004  undefined4 00000000h
; undefined 24 bytes at 0041b008
0041b020  undefined4 00000000h
0041b024  undefined4 00000000h
; undefined 248 bytes at 0041b028
0041b120  undefined4 00000000h
; undefined 4 bytes at 0041b124
0041b128  undefined4 00000000h
0041b12c  undefined4 00000000h
0041b130  undefined4 00000000h
0041b134  undefined4 00000000h
0041c000  IMAGE_RESOURCE_DIRECTORY 
0041c010  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0041c018  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0041c020  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0041c028  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0041c030  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0041c038  IMAGE_RESOURCE_DIRECTORY 
0041c048  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0041c050  IMAGE_RESOURCE_DIRECTORY 
0041c060  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0041c068  IMAGE_RESOURCE_DIRECTORY 
0041c078  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0041c080  IMAGE_RESOURCE_DIRECTORY 
0041c090  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0041c098  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0041c0a0  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0041c0a8  IMAGE_RESOURCE_DIRECTORY 
0041c0b8  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0041c0c0  IMAGE_RESOURCE_DIRECTORY 
0041c0d0  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0041c0d8  IMAGE_RESOURCE_DIRECTORY 
0041c0e8  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0041c0f0  IMAGE_RESOURCE_DIRECTORY 
0041c100  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0041c108  IMAGE_RESOURCE_DIRECTORY 
0041c118  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0041c120  IMAGE_RESOURCE_DIRECTORY 
0041c130  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0041c138  IMAGE_RESOURCE_DIRECTORY 
0041c148  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0041c150  IMAGE_RESOURCE_DIRECTORY 
0041c160  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0041c168  IMAGE_RESOURCE_DATA_ENTRY 
0041c178  IMAGE_RESOURCE_DATA_ENTRY 
0041c188  IMAGE_RESOURCE_DATA_ENTRY 
0041c198  IMAGE_RESOURCE_DATA_ENTRY 
0041c1a8  IMAGE_RESOURCE_DATA_ENTRY 
0041c1b8  IMAGE_RESOURCE_DATA_ENTRY 
0041c1c8  IMAGE_RESOURCE_DATA_ENTRY 
; undefined 8 bytes at 0041c1d8
Rsrc_Dialog_65_413:
0041c1e0  DialogRes <Dialog-Resource>
; undefined 6 bytes at 0041c792
Rsrc_Icon_1_413:
0041c798  IconRes <Icon-Image>
Rsrc_GroupIcon_71_413:
0041ca80  GroupIconRes <GroupIcon-Resource>
; undefined 4 bytes at 0041ca94
Rsrc_Bitmap_6e_413:
0041ca98  BitmapRes <Bitmap-Image>
Rsrc_StringTable_41_409:
004233b0  p_unicode u"Gebruik het systeemgeheugen voor het tonen van video."
0042341c  p_unicode u"Texture animaties gebruiken"
00423454  p_unicode u""
00423456  p_unicode u"Texture grootte varieëren "
0042348c  p_unicode u""
0042348e  p_unicode u""
00423490  p_unicode u""
00423492  p_unicode u""
00423494  p_unicode u""
00423496  p_unicode u"Geluid met 3D-effecten gebruiken"
004234d8  p_unicode u"Geen geluid afspelen"
00423502  p_unicode u"Animaties beeldvullend afspelen"
00423542  p_unicode u"Misteffecten gebruiken"
00423570  p_unicode u"Schermvernieuwing snelheid aan monitor aanpassen of niet"
004235e2  p_unicode u"Animaties afspelen"
00423608  p_unicode u"Kies welk stuurprogramma gebruikt moet worden"
; undefined 4 bytes at 00423664
Rsrc_StringTable_40_409:
00423668  p_unicode u""
0042366a  p_unicode u""
0042366c  p_unicode u""
0042366e  p_unicode u""
00423670  p_unicode u""
00423672  p_unicode u""
00423674  p_unicode u"Instellingen opslaan en venster sluiten"
004236c4  p_unicode u"Venster verlaten zonder de instellingen te wijzigen."
0042372e  p_unicode u"Gebruik standaard instellingen"
0042376c  p_unicode u""
0042376e  p_unicode u""
00423770  p_unicode u""
00423772  p_unicode u""
00423774  p_unicode u""
00423776  p_unicode u""
00423778  p_unicode u"Gebruik het videogeheugen voor het tonen van video."
Rsrc_StringTable_42_409:
004237e0  p_unicode u""
004237e2  p_unicode u""
004237e4  p_unicode u""
004237e6  p_unicode u""
004237e8  p_unicode u""
004237ea  p_unicode u"Transparantie aanzetten"
0042381a  p_unicode u"Helder beeld."
00423836  p_unicode u"Minder helder beeld."
00423860  p_unicode u""
00423862  p_unicode u""
00423864  p_unicode u""
00423866  p_unicode u""
00423868  p_unicode u""
0042386a  p_unicode u""
0042386c  p_unicode u""
0042386e  p_unicode u""
; undefined 400 bytes at 00423870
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
