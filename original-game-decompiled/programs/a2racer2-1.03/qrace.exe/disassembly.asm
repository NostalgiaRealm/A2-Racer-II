; Ghidra listing for qrace.exe (x86:LE:32:default). Labels and types are tool-generated unless they came from the binary.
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
00401004  8b0d20604000         MOV ECX,dword ptr [0x00406020]
0040100a  85c0                 TEST EAX,EAX
0040100c  56                   PUSH ESI
0040100d  7462                 JZ 0x00401071
0040100f  8d1449               LEA EDX,[ECX + ECX*0x2]
00401012  6a63                 PUSH 0x63
00401014  8d3491               LEA ESI,[ECX + EDX*0x4]
00401017  8b10                 MOV EDX,dword ptr [EAX]
00401019  c1e605               SHL ESI,0x5
0040101c  8d8ef0864000         LEA ECX,[ESI + 0x4086f0]
00401022  8996f0864000         MOV dword ptr [ESI + 0x4086f0],EDX
00401028  8b5004               MOV EDX,dword ptr [EAX + 0x4]
0040102b  895104               MOV dword ptr [ECX + 0x4],EDX
0040102e  8b5008               MOV EDX,dword ptr [EAX + 0x8]
00401031  895108               MOV dword ptr [ECX + 0x8],EDX
00401034  8b400c               MOV EAX,dword ptr [EAX + 0xc]
00401037  8d9600874000         LEA EDX,[ESI + 0x408700]
0040103d  89410c               MOV dword ptr [ECX + 0xc],EAX
00401040  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
00401044  51                   PUSH ECX
00401045  52                   PUSH EDX
00401046  e815080000           CALL 0x00401860
0040104b  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
0040104f  83c40c               ADD ESP,0xc
00401052  8d8ec8874000         LEA ECX,[ESI + 0x4087c8]
00401058  6a63                 PUSH 0x63
0040105a  50                   PUSH EAX
0040105b  51                   PUSH ECX
0040105c  e8ff070000           CALL 0x00401860
00401061  8b0d20604000         MOV ECX,dword ptr [0x00406020]
00401067  83c40c               ADD ESP,0xc
0040106a  41                   INC ECX
0040106b  890d20604000         MOV dword ptr [0x00406020],ECX
00401071  83f964               CMP ECX,0x64
00401074  7e0a                 JLE 0x00401080
00401076  c7052060400063000000 MOV dword ptr [0x00406020],0x63
00401080  b801000000           MOV EAX,0x1
00401085  5e                   POP ESI
00401086  c21000               RET 0x10
; undefined 7 bytes at 00401089

; ==== FUNCTION FUN_00401090 entry=00401090 sig=undefined4 __stdcall FUN_00401090(void)
00401090  56                   PUSH ESI
00401091  6a63                 PUSH 0x63
00401093  6824604000           PUSH 0x406024
00401098  6800874000           PUSH 0x408700
0040109d  e8be070000           CALL 0x00401860
004010a2  83c40c               ADD ESP,0xc
004010a5  6a00                 PUSH 0x0
004010a7  6800104000           PUSH 0x401000
004010ac  e89f070000           CALL 0x00401850
004010b1  a120604000           MOV EAX,[0x00406020]
004010b6  33f6                 XOR ESI,ESI
004010b8  85c0                 TEST EAX,EAX
004010ba  7e3f                 JLE 0x004010fb
004010bc  57                   PUSH EDI
004010bd  55                   PUSH EBP
004010be  8b2dbc504000         MOV EBP,dword ptr [0x004050bc]
004010c4  53                   PUSH EBX
004010c5  8b1db8504000         MOV EBX,dword ptr [0x004050b8]
004010cb  bf00874000           MOV EDI,0x408700
004010d0  a1c8784100           MOV EAX,[0x004178c8]
004010d5  57                   PUSH EDI
004010d6  6a00                 PUSH 0x0
004010d8  6843010000           PUSH 0x143
004010dd  680f040000           PUSH 0x40f
004010e2  50                   PUSH EAX
004010e3  ffd5                 CALL EBP
004010e5  50                   PUSH EAX
004010e6  ffd3                 CALL EBX
004010e8  a120604000           MOV EAX,[0x00406020]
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
00401117  6890774100           PUSH 0x417790
0040111c  e87f2f0000           CALL 0x004040a0
00401121  bf90774100           MOV EDI,0x417790
00401126  83c9ff               OR ECX,0xffffffff
00401129  33c0                 XOR EAX,EAX
0040112b  83c408               ADD ESP,0x8
0040112e  f2ae                 SCASB.REPNE ES:EDI
00401130  f7d1                 NOT ECX
00401132  49                   DEC ECX
00401133  80b98f7741005c       CMP byte ptr [ECX + 0x41778f],0x5c
0040113a  742d                 JZ 0x00401169
0040113c  bf30604000           MOV EDI,0x406030
00401141  83c9ff               OR ECX,0xffffffff
00401144  33c0                 XOR EAX,EAX
00401146  f2ae                 SCASB.REPNE ES:EDI
00401148  f7d1                 NOT ECX
0040114a  2bf9                 SUB EDI,ECX
0040114c  8bf7                 MOV ESI,EDI
0040114e  8bd1                 MOV EDX,ECX
00401150  bf90774100           MOV EDI,0x417790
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
0040117c  bf90774100           MOV EDI,0x417790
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
00401196  c705bc78410001000000 MOV dword ptr [0x004178bc],0x1
004011a0  5e                   POP ESI
004011a1  c3                   RET
; undefined 14 bytes at 004011a2

; ==== FUNCTION FUN_004011b0 entry=004011b0 sig=undefined __cdecl FUN_004011b0(LPCSTR param_1, LPCSTR param_2, uint param_3)
004011b0  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
004011b4  83ec24               SUB ESP,0x24
004011b7  8d442400             LEA EAX,[ESP]
004011bb  6a0a                 PUSH 0xa
004011bd  50                   PUSH EAX
004011be  51                   PUSH ECX
004011bf  e86c300000           CALL 0x00404230
004011c4  8b442438             MOV EAX,dword ptr [ESP + 0x38]
004011c8  8b4c2434             MOV ECX,dword ptr [ESP + 0x34]
004011cc  83c40c               ADD ESP,0xc
004011cf  8d542400             LEA EDX,[ESP]
004011d3  6890774100           PUSH 0x417790
004011d8  52                   PUSH EDX
004011d9  50                   PUSH EAX
004011da  51                   PUSH ECX
004011db  ff1518504000         CALL dword ptr [0x00405018]
004011e1  83c424               ADD ESP,0x24
004011e4  c3                   RET
; undefined 11 bytes at 004011e5

; ==== FUNCTION FUN_004011f0 entry=004011f0 sig=undefined __cdecl FUN_004011f0(LPCSTR param_1, LPCSTR param_2)
004011f0  8b442408             MOV EAX,dword ptr [ESP + 0x8]
004011f4  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
004011f8  6890774100           PUSH 0x417790
004011fd  6a00                 PUSH 0x0
004011ff  50                   PUSH EAX
00401200  51                   PUSH ECX
00401201  ff1514504000         CALL dword ptr [0x00405014]
00401207  c3                   RET
; undefined 8 bytes at 00401208

; ==== FUNCTION FUN_00401210 entry=00401210 sig=undefined __stdcall FUN_00401210(void)
00401210  53                   PUSH EBX
00401211  8b1dbc504000         MOV EBX,dword ptr [0x004050bc]
00401217  56                   PUSH ESI
00401218  57                   PUSH EDI
00401219  8b3db8504000         MOV EDI,dword ptr [0x004050b8]
0040121f  bea8604000           MOV ESI,0x4060a8
00401224  a1c8784100           MOV EAX,[0x004178c8]
00401229  56                   PUSH ESI
0040122a  6a00                 PUSH 0x0
0040122c  6843010000           PUSH 0x143
00401231  6810040000           PUSH 0x410
00401236  50                   PUSH EAX
00401237  ffd3                 CALL EBX
00401239  50                   PUSH EAX
0040123a  ffd7                 CALL EDI
0040123c  83c620               ADD ESI,0x20
0040123f  81fe88614000         CMP ESI,0x406188
00401245  7cdd                 JL 0x00401224
00401247  be38604000           MOV ESI,0x406038
0040124c  8b0dc8784100         MOV ECX,dword ptr [0x004178c8]
00401252  56                   PUSH ESI
00401253  6a00                 PUSH 0x0
00401255  6843010000           PUSH 0x143
0040125a  6811040000           PUSH 0x411
0040125f  51                   PUSH ECX
00401260  ffd3                 CALL EBX
00401262  50                   PUSH EAX
00401263  ffd7                 CALL EDI
00401265  83c610               ADD ESI,0x10
00401268  81fea8604000         CMP ESI,0x4060a8
0040126e  7cdc                 JL 0x0040124c
00401270  5f                   POP EDI
00401271  5e                   POP ESI
00401272  5b                   POP EBX
00401273  c3                   RET
; undefined 12 bytes at 00401274

; ==== FUNCTION FUN_00401280 entry=00401280 sig=undefined __stdcall FUN_00401280(void)
00401280  a1cc784100           MOV EAX,[0x004178cc]
00401285  8b0dc8784100         MOV ECX,dword ptr [0x004178c8]
0040128b  56                   PUSH ESI
0040128c  8b35bc504000         MOV ESI,dword ptr [0x004050bc]
00401292  57                   PUSH EDI
00401293  6a00                 PUSH 0x0
00401295  50                   PUSH EAX
00401296  684e010000           PUSH 0x14e
0040129b  6810040000           PUSH 0x410
004012a0  51                   PUSH ECX
004012a1  ffd6                 CALL ESI
004012a3  8b3db8504000         MOV EDI,dword ptr [0x004050b8]
004012a9  50                   PUSH EAX
004012aa  ffd7                 CALL EDI
004012ac  8b15c4784100         MOV EDX,dword ptr [0x004178c4]
004012b2  a1c8784100           MOV EAX,[0x004178c8]
004012b7  6a00                 PUSH 0x0
004012b9  52                   PUSH EDX
004012ba  684e010000           PUSH 0x14e
004012bf  6811040000           PUSH 0x411
004012c4  50                   PUSH EAX
004012c5  ffd6                 CALL ESI
004012c7  50                   PUSH EAX
004012c8  ffd7                 CALL EDI
004012ca  5f                   POP EDI
004012cb  5e                   POP ESI
004012cc  c3                   RET
; undefined 3 bytes at 004012cd

; ==== FUNCTION FUN_004012d0 entry=004012d0 sig=undefined __stdcall FUN_004012d0(void)
004012d0  68a4614000           PUSH 0x4061a4
004012d5  e836feffff           CALL 0x00401110
004012da  83c404               ADD ESP,0x4
004012dd  689c614000           PUSH 0x40619c
004012e2  6894614000           PUSH 0x406194
004012e7  e804ffffff           CALL 0x004011f0
004012ec  83c408               ADD ESP,0x8
004012ef  a3cc784100           MOV [0x004178cc],EAX
004012f4  6890614000           PUSH 0x406190
004012f9  6888614000           PUSH 0x406188
004012fe  e8edfeffff           CALL 0x004011f0
00401303  83c408               ADD ESP,0x8
00401306  a3c4784100           MOV [0x004178c4],EAX
0040130b  e970ffffff           JMP 0x00401280

; ==== FUNCTION FUN_00401310 entry=00401310 sig=undefined __stdcall FUN_00401310(void)
00401310  a1c8784100           MOV EAX,[0x004178c8]
00401315  56                   PUSH ESI
00401316  8b35bc504000         MOV ESI,dword ptr [0x004050bc]
0040131c  57                   PUSH EDI
0040131d  6a00                 PUSH 0x0
0040131f  6a00                 PUSH 0x0
00401321  6847010000           PUSH 0x147
00401326  6810040000           PUSH 0x410
0040132b  50                   PUSH EAX
0040132c  ffd6                 CALL ESI
0040132e  8b3db8504000         MOV EDI,dword ptr [0x004050b8]
00401334  50                   PUSH EAX
00401335  ffd7                 CALL EDI
00401337  8b0dc8784100         MOV ECX,dword ptr [0x004178c8]
0040133d  6a00                 PUSH 0x0
0040133f  6a00                 PUSH 0x0
00401341  6847010000           PUSH 0x147
00401346  6811040000           PUSH 0x411
0040134b  51                   PUSH ECX
0040134c  a3cc784100           MOV [0x004178cc],EAX
00401351  ffd6                 CALL ESI
00401353  50                   PUSH EAX
00401354  ffd7                 CALL EDI
00401356  68a4614000           PUSH 0x4061a4
0040135b  a3c4784100           MOV [0x004178c4],EAX
00401360  e8abfdffff           CALL 0x00401110
00401365  8b15cc784100         MOV EDX,dword ptr [0x004178cc]
0040136b  83c404               ADD ESP,0x4
0040136e  52                   PUSH EDX
0040136f  689c614000           PUSH 0x40619c
00401374  6894614000           PUSH 0x406194
00401379  e832feffff           CALL 0x004011b0
0040137e  a1c4784100           MOV EAX,[0x004178c4]
00401383  83c40c               ADD ESP,0xc
00401386  50                   PUSH EAX
00401387  6890614000           PUSH 0x406190
0040138c  6888614000           PUSH 0x406188
00401391  e81afeffff           CALL 0x004011b0
00401396  83c40c               ADD ESP,0xc
00401399  6a00                 PUSH 0x0
0040139b  68e4614000           PUSH 0x4061e4
004013a0  6888614000           PUSH 0x406188
004013a5  e806feffff           CALL 0x004011b0
004013aa  83c40c               ADD ESP,0xc
004013ad  6a00                 PUSH 0x0
004013af  68dc614000           PUSH 0x4061dc
004013b4  6888614000           PUSH 0x406188
004013b9  e8f2fdffff           CALL 0x004011b0
004013be  83c40c               ADD ESP,0xc
004013c1  6a01                 PUSH 0x1
004013c3  68d4614000           PUSH 0x4061d4
004013c8  6888614000           PUSH 0x406188
004013cd  e8defdffff           CALL 0x004011b0
004013d2  83c40c               ADD ESP,0xc
004013d5  6a01                 PUSH 0x1
004013d7  68cc614000           PUSH 0x4061cc
004013dc  6888614000           PUSH 0x406188
004013e1  e8cafdffff           CALL 0x004011b0
004013e6  83c40c               ADD ESP,0xc
004013e9  6a01                 PUSH 0x1
004013eb  68c8614000           PUSH 0x4061c8
004013f0  6888614000           PUSH 0x406188
004013f5  e8b6fdffff           CALL 0x004011b0
004013fa  83c40c               ADD ESP,0xc
004013fd  6a01                 PUSH 0x1
004013ff  68c0614000           PUSH 0x4061c0
00401404  6888614000           PUSH 0x406188
00401409  e8a2fdffff           CALL 0x004011b0
0040140e  83c40c               ADD ESP,0xc
00401411  6a01                 PUSH 0x1
00401413  68b0614000           PUSH 0x4061b0
00401418  6888614000           PUSH 0x406188
0040141d  e88efdffff           CALL 0x004011b0
00401422  83c40c               ADD ESP,0xc
00401425  5f                   POP EDI
00401426  5e                   POP ESI
00401427  c3                   RET
; undefined 8 bytes at 00401428

; ==== FUNCTION FUN_00401430 entry=00401430 sig=undefined __stdcall FUN_00401430(void)
00401430  e85bfcffff           CALL 0x00401090
00401435  e8d6fdffff           CALL 0x00401210
0040143a  e891feffff           CALL 0x004012d0
0040143f  e93cfeffff           JMP 0x00401280
; undefined 12 bytes at 00401444

; ==== FUNCTION FUN_00401450 entry=00401450 sig=undefined __stdcall FUN_00401450(void)
00401450  c3                   RET
; undefined 15 bytes at 00401451

; ==== FUNCTION FUN_00401460 entry=00401460 sig=undefined4 __stdcall FUN_00401460(HINSTANCE param_1, int param_2, undefined4 param_3, int param_4)
00401460  8b442408             MOV EAX,dword ptr [ESP + 0x8]
00401464  83ec4c               SUB ESP,0x4c
00401467  85c0                 TEST EAX,EAX
00401469  53                   PUSH EBX
0040146a  56                   PUSH ESI
0040146b  8b742458             MOV ESI,dword ptr [ESP + 0x58]
0040146f  57                   PUSH EDI
00401470  8935d0784100         MOV dword ptr [0x004178d0],ESI
00401476  0f8599000000         JNZ 0x00401515
0040147c  68007f0000           PUSH 0x7f00
00401481  6a00                 PUSH 0x0
00401483  c744243030000000     MOV dword ptr [ESP + 0x30],0x30
0040148b  c744245824624000     MOV dword ptr [ESP + 0x58],0x406224
00401493  c744243403000000     MOV dword ptr [ESP + 0x34],0x3
0040149b  89742444             MOV dword ptr [ESP + 0x44],ESI
0040149f  c7442438a0164000     MOV dword ptr [ESP + 0x38],0x4016a0
004014a7  ff15e0504000         CALL dword ptr [0x004050e0]
004014ad  6a71                 PUSH 0x71
004014af  56                   PUSH ESI
004014b0  8944244c             MOV dword ptr [ESP + 0x4c],EAX
004014b4  ff15d8504000         CALL dword ptr [0x004050d8]
004014ba  c744244c00000000     MOV dword ptr [ESP + 0x4c],0x0
004014c2  c744244805000000     MOV dword ptr [ESP + 0x48],0x5
004014ca  89442440             MOV dword ptr [ESP + 0x40],EAX
004014ce  8d442428             LEA EAX,[ESP + 0x28]
004014d2  50                   PUSH EAX
004014d3  c744243800000000     MOV dword ptr [ESP + 0x38],0x0
004014db  c744243c1e000000     MOV dword ptr [ESP + 0x3c],0x1e
004014e3  c744245800000000     MOV dword ptr [ESP + 0x58],0x0
004014eb  ff15e8504000         CALL dword ptr [0x004050e8]
004014f1  6685c0               TEST AX,AX
004014f4  751f                 JNZ 0x00401515
004014f6  6a30                 PUSH 0x30
004014f8  6810624000           PUSH 0x406210
004014fd  68ec614000           PUSH 0x4061ec
00401502  6a00                 PUSH 0x0
00401504  ff15ec504000         CALL dword ptr [0x004050ec]
0040150a  33c0                 XOR EAX,EAX
0040150c  5f                   POP EDI
0040150d  5e                   POP ESI
0040150e  5b                   POP EBX
0040150f  83c44c               ADD ESP,0x4c
00401512  c21000               RET 0x10
00401515  ff1500504000         CALL dword ptr [0x00405000]
0040151b  6a00                 PUSH 0x0
0040151d  6a00                 PUSH 0x0
0040151f  6a00                 PUSH 0x0
00401521  6a65                 PUSH 0x65
00401523  56                   PUSH ESI
00401524  ff15e4504000         CALL dword ptr [0x004050e4]
0040152a  a3c8784100           MOV [0x004178c8],EAX
0040152f  e8fcfeffff           CALL 0x00401430
00401534  8b4c2468             MOV ECX,dword ptr [ESP + 0x68]
00401538  8b15c8784100         MOV EDX,dword ptr [0x004178c8]
0040153e  51                   PUSH ECX
0040153f  52                   PUSH EDX
00401540  ff15f4504000         CALL dword ptr [0x004050f4]
00401546  8b35f8504000         MOV ESI,dword ptr [0x004050f8]
0040154c  8b3df0504000         MOV EDI,dword ptr [0x004050f0]
00401552  8b1dc0504000         MOV EBX,dword ptr [0x004050c0]
00401558  6a01                 PUSH 0x1
0040155a  6a00                 PUSH 0x0
0040155c  6a00                 PUSH 0x0
0040155e  8d442418             LEA EAX,[ESP + 0x18]
00401562  6a00                 PUSH 0x0
00401564  50                   PUSH EAX
00401565  ffd6                 CALL ESI
00401567  85c0                 TEST EAX,EAX
00401569  74ed                 JZ 0x00401558
0040156b  837c241012           CMP dword ptr [ESP + 0x10],0x12
00401570  7410                 JZ 0x00401582
00401572  8d4c240c             LEA ECX,[ESP + 0xc]
00401576  51                   PUSH ECX
00401577  ffd7                 CALL EDI
00401579  8d54240c             LEA EDX,[ESP + 0xc]
0040157d  52                   PUSH EDX
0040157e  ffd3                 CALL EBX
00401580  ebd6                 JMP 0x00401558
00401582  e8c9feffff           CALL 0x00401450
00401587  8b442414             MOV EAX,dword ptr [ESP + 0x14]
0040158b  5f                   POP EDI
0040158c  5e                   POP ESI
0040158d  5b                   POP EBX
0040158e  83c44c               ADD ESP,0x4c
00401591  c21000               RET 0x10
; undefined 12 bytes at 00401594

; ==== FUNCTION FUN_004015a0 entry=004015a0 sig=undefined __stdcall FUN_004015a0(void)
004015a0  81eccc000000         SUB ESP,0xcc
004015a6  8b0dd0784100         MOV ECX,dword ptr [0x004178d0]
004015ac  53                   PUSH EBX
004015ad  8b1ddc504000         MOV EBX,dword ptr [0x004050dc]
004015b3  55                   PUSH EBP
004015b4  56                   PUSH ESI
004015b5  57                   PUSH EDI
004015b6  8d84248c000000       LEA EAX,[ESP + 0x8c]
004015bd  6a28                 PUSH 0x28
004015bf  50                   PUSH EAX
004015c0  6a01                 PUSH 0x1
004015c2  51                   PUSH ECX
004015c3  ffd3                 CALL EBX
004015c5  a1d0784100           MOV EAX,[0x004178d0]
004015ca  8d542454             LEA EDX,[ESP + 0x54]
004015ce  6a28                 PUSH 0x28
004015d0  52                   PUSH EDX
004015d1  6a02                 PUSH 0x2
004015d3  50                   PUSH EAX
004015d4  ffd3                 CALL EBX
004015d6  bf2c624000           MOV EDI,0x40622c
004015db  83c9ff               OR ECX,0xffffffff
004015de  33c0                 XOR EAX,EAX
004015e0  8d542454             LEA EDX,[ESP + 0x54]
004015e4  f2ae                 SCASB.REPNE ES:EDI
004015e6  f7d1                 NOT ECX
004015e8  2bf9                 SUB EDI,ECX
004015ea  6a28                 PUSH 0x28
004015ec  8bf7                 MOV ESI,EDI
004015ee  8be9                 MOV EBP,ECX
004015f0  8bfa                 MOV EDI,EDX
004015f2  83c9ff               OR ECX,0xffffffff
004015f5  f2ae                 SCASB.REPNE ES:EDI
004015f7  8bcd                 MOV ECX,EBP
004015f9  4f                   DEC EDI
004015fa  c1e902               SHR ECX,0x2
004015fd  f3a5                 MOVSD.REP ES:EDI,ESI
004015ff  8bcd                 MOV ECX,EBP
00401601  8d8424b8000000       LEA EAX,[ESP + 0xb8]
00401608  83e103               AND ECX,0x3
0040160b  50                   PUSH EAX
0040160c  f3a4                 MOVSB.REP ES:EDI,ESI
0040160e  8b0dd0784100         MOV ECX,dword ptr [0x004178d0]
00401614  6a03                 PUSH 0x3
00401616  51                   PUSH ECX
00401617  ffd3                 CALL EBX
00401619  8d54247c             LEA EDX,[ESP + 0x7c]
0040161d  8d4c2410             LEA ECX,[ESP + 0x10]
00401621  33c0                 XOR EAX,EAX
00401623  52                   PUSH EDX
00401624  51                   PUSH ECX
00401625  50                   PUSH EAX
00401626  50                   PUSH EAX
00401627  6880020000           PUSH 0x280
0040162c  50                   PUSH EAX
0040162d  50                   PUSH EAX
0040162e  50                   PUSH EAX
0040162f  8d542474             LEA EDX,[ESP + 0x74]
00401633  50                   PUSH EAX
00401634  52                   PUSH EDX
00401635  c744243844000000     MOV dword ptr [ESP + 0x38],0x44
0040163d  89442440             MOV dword ptr [ESP + 0x40],EAX
00401641  8944243c             MOV dword ptr [ESP + 0x3c],EAX
00401645  89442444             MOV dword ptr [ESP + 0x44],EAX
00401649  89442448             MOV dword ptr [ESP + 0x48],EAX
0040164d  8944244c             MOV dword ptr [ESP + 0x4c],EAX
00401651  89442450             MOV dword ptr [ESP + 0x50],EAX
00401655  89442454             MOV dword ptr [ESP + 0x54],EAX
00401659  89442458             MOV dword ptr [ESP + 0x58],EAX
0040165d  8944245c             MOV dword ptr [ESP + 0x5c],EAX
00401661  89442460             MOV dword ptr [ESP + 0x60],EAX
00401665  89442464             MOV dword ptr [ESP + 0x64],EAX
00401669  6689442468           MOV word ptr [ESP + 0x68],AX
0040166e  668944246a           MOV word ptr [ESP + 0x6a],AX
00401673  8944246c             MOV dword ptr [ESP + 0x6c],EAX
00401677  89442470             MOV dword ptr [ESP + 0x70],EAX
0040167b  89442474             MOV dword ptr [ESP + 0x74],EAX
0040167f  89442478             MOV dword ptr [ESP + 0x78],EAX
00401683  ff1510504000         CALL dword ptr [0x00405010]
00401689  5f                   POP EDI
0040168a  5e                   POP ESI
0040168b  5d                   POP EBP
0040168c  5b                   POP EBX
0040168d  81c4cc000000         ADD ESP,0xcc
00401693  c3                   RET
; undefined 12 bytes at 00401694

; ==== FUNCTION FUN_004016a0 entry=004016a0 sig=LRESULT __stdcall FUN_004016a0(HWND param_1, uint param_2, uint param_3, LPARAM param_4)
004016a0  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
004016a4  83ec10               SUB ESP,0x10
004016a7  83f910               CMP ECX,0x10
004016aa  0f8783000000         JA 0x00401733
004016b0  746e                 JZ 0x00401720
004016b2  8d41ff               LEA EAX,[ECX + -0x1]
004016b5  83f804               CMP EAX,0x4
004016b8  0f8792000000         JA 0x00401750
switchD_004016be::switchD:
004016be  ff24853c184000       JMP dword ptr [EAX*0x4 + 0x40183c]
switchD_004016be::caseD_1:
004016c5  8b442414             MOV EAX,dword ptr [ESP + 0x14]
004016c9  6814040000           PUSH 0x414
004016ce  50                   PUSH EAX
004016cf  ff15bc504000         CALL dword ptr [0x004050bc]
004016d5  85c0                 TEST EAX,EAX
004016d7  0f8456010000         JZ 0x00401833
004016dd  6800006300           PUSH 0x630000
004016e2  6a00                 PUSH 0x0
004016e4  6806040000           PUSH 0x406
004016e9  50                   PUSH EAX
004016ea  ff15b8504000         CALL dword ptr [0x004050b8]
004016f0  33c0                 XOR EAX,EAX
004016f2  83c410               ADD ESP,0x10
004016f5  c21000               RET 0x10
switchD_004016be::caseD_3:
004016f8  8b542414             MOV EDX,dword ptr [ESP + 0x14]
004016fc  8d4c2400             LEA ECX,[ESP]
00401700  51                   PUSH ECX
00401701  52                   PUSH EDX
00401702  ff15c8504000         CALL dword ptr [0x004050c8]
00401708  33c0                 XOR EAX,EAX
0040170a  83c410               ADD ESP,0x10
0040170d  c21000               RET 0x10
switchD_004016be::caseD_2:
00401710  6a00                 PUSH 0x0
00401712  ff15c4504000         CALL dword ptr [0x004050c4]
00401718  33c0                 XOR EAX,EAX
0040171a  83c410               ADD ESP,0x10
0040171d  c21000               RET 0x10
00401720  8b442414             MOV EAX,dword ptr [ESP + 0x14]
00401724  50                   PUSH EAX
00401725  ff15d0504000         CALL dword ptr [0x004050d0]
0040172b  33c0                 XOR EAX,EAX
0040172d  83c410               ADD ESP,0x10
00401730  c21000               RET 0x10
00401733  8bc1                 MOV EAX,ECX
00401735  2d01010000           SUB EAX,0x101
0040173a  0f848c000000         JZ 0x004017cc
00401740  83e810               SUB EAX,0x10
00401743  7427                 JZ 0x0040176c
00401745  2df0000000           SUB EAX,0xf0
0040174a  0f84e3000000         JZ 0x00401833
switchD_004016be::caseD_4:
00401750  8b542420             MOV EDX,dword ptr [ESP + 0x20]
00401754  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
00401758  52                   PUSH EDX
00401759  50                   PUSH EAX
0040175a  51                   PUSH ECX
0040175b  8b4c2420             MOV ECX,dword ptr [ESP + 0x20]
0040175f  51                   PUSH ECX
00401760  ff15d4504000         CALL dword ptr [0x004050d4]
00401766  83c410               ADD ESP,0x10
00401769  c21000               RET 0x10
0040176c  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
00401770  25ffff0000           AND EAX,0xffff
00401775  2df6030000           SUB EAX,0x3f6
0040177a  7420                 JZ 0x0040179c
0040177c  48                   DEC EAX
0040177d  0f85b0000000         JNZ 0x00401833
00401783  8b542414             MOV EDX,dword ptr [ESP + 0x14]
00401787  6a00                 PUSH 0x0
00401789  6a00                 PUSH 0x0
0040178b  6a10                 PUSH 0x10
0040178d  52                   PUSH EDX
0040178e  ff15cc504000         CALL dword ptr [0x004050cc]
00401794  33c0                 XOR EAX,EAX
00401796  83c410               ADD ESP,0x10
00401799  c21000               RET 0x10
0040179c  e86ffbffff           CALL 0x00401310
004017a1  e8fafdffff           CALL 0x004015a0
004017a6  85c0                 TEST EAX,EAX
004017a8  0f8585000000         JNZ 0x00401833
004017ae  50                   PUSH EAX
004017af  8b442418             MOV EAX,dword ptr [ESP + 0x18]
004017b3  6850624000           PUSH 0x406250
004017b8  6834624000           PUSH 0x406234
004017bd  50                   PUSH EAX
004017be  ff15ec504000         CALL dword ptr [0x004050ec]
004017c4  33c0                 XOR EAX,EAX
004017c6  83c410               ADD ESP,0x10
004017c9  c21000               RET 0x10
004017cc  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
004017d0  83f80d               CMP EAX,0xd
004017d3  743a                 JZ 0x0040180f
004017d5  83f81b               CMP EAX,0x1b
004017d8  741c                 JZ 0x004017f6
004017da  8b4c2420             MOV ECX,dword ptr [ESP + 0x20]
004017de  8b542414             MOV EDX,dword ptr [ESP + 0x14]
004017e2  51                   PUSH ECX
004017e3  50                   PUSH EAX
004017e4  6801010000           PUSH 0x101
004017e9  52                   PUSH EDX
004017ea  ff15d4504000         CALL dword ptr [0x004050d4]
004017f0  83c410               ADD ESP,0x10
004017f3  c21000               RET 0x10
004017f6  8b442414             MOV EAX,dword ptr [ESP + 0x14]
004017fa  6a00                 PUSH 0x0
004017fc  6a00                 PUSH 0x0
004017fe  6a10                 PUSH 0x10
00401800  50                   PUSH EAX
00401801  ff15cc504000         CALL dword ptr [0x004050cc]
00401807  33c0                 XOR EAX,EAX
00401809  83c410               ADD ESP,0x10
0040180c  c21000               RET 0x10
0040180f  e8fcfaffff           CALL 0x00401310
00401814  e887fdffff           CALL 0x004015a0
00401819  85c0                 TEST EAX,EAX
0040181b  7516                 JNZ 0x00401833
0040181d  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
00401821  50                   PUSH EAX
00401822  6850624000           PUSH 0x406250
00401827  6834624000           PUSH 0x406234
0040182c  51                   PUSH ECX
0040182d  ff15ec504000         CALL dword ptr [0x004050ec]
switchD_004016be::caseD_5:
00401833  33c0                 XOR EAX,EAX
00401835  83c410               ADD ESP,0x10
00401838  c21000               RET 0x10
; undefined 1 bytes at 0040183b
switchD_004016be::switchdataD_0040183c:
0040183c  addr 004016c5
00401840  addr 00401710
00401844  addr 004016f8
00401848  addr 00401750
0040184c  addr 00401833

; ==== FUNCTION DDRAW.DLL::DirectDrawEnumerateA entry=00401850 sig=undefined DirectDrawEnumerateA(void)
00401850  ff2508504000         JMP dword ptr [0x00405008]
; undefined 10 bytes at 00401856

; ==== FUNCTION _strncpy entry=00401860 sig=char * __cdecl _strncpy(char * _Dest, char * _Source, size_t _Count)
00401860  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
00401864  57                   PUSH EDI
00401865  85c9                 TEST ECX,ECX
00401867  747a                 JZ 0x004018e3
00401869  56                   PUSH ESI
0040186a  53                   PUSH EBX
0040186b  8bd9                 MOV EBX,ECX
0040186d  8b742414             MOV ESI,dword ptr [ESP + 0x14]
00401871  f7c603000000         TEST ESI,0x3
00401877  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
0040187b  7507                 JNZ 0x00401884
0040187d  c1e902               SHR ECX,0x2
00401880  756f                 JNZ 0x004018f1
00401882  eb21                 JMP 0x004018a5
00401884  8a06                 MOV AL,byte ptr [ESI]
00401886  46                   INC ESI
00401887  8807                 MOV byte ptr [EDI],AL
00401889  47                   INC EDI
0040188a  49                   DEC ECX
0040188b  7425                 JZ 0x004018b2
0040188d  84c0                 TEST AL,AL
0040188f  7429                 JZ 0x004018ba
00401891  f7c603000000         TEST ESI,0x3
00401897  75eb                 JNZ 0x00401884
00401899  8bd9                 MOV EBX,ECX
0040189b  c1e902               SHR ECX,0x2
0040189e  7551                 JNZ 0x004018f1
004018a0  83e303               AND EBX,0x3
004018a3  740d                 JZ 0x004018b2
004018a5  8a06                 MOV AL,byte ptr [ESI]
004018a7  46                   INC ESI
004018a8  8807                 MOV byte ptr [EDI],AL
004018aa  47                   INC EDI
004018ab  84c0                 TEST AL,AL
004018ad  742f                 JZ 0x004018de
004018af  4b                   DEC EBX
004018b0  75f3                 JNZ 0x004018a5
004018b2  8b442410             MOV EAX,dword ptr [ESP + 0x10]
004018b6  5b                   POP EBX
004018b7  5e                   POP ESI
004018b8  5f                   POP EDI
004018b9  c3                   RET
004018ba  f7c703000000         TEST EDI,0x3
004018c0  7412                 JZ 0x004018d4
004018c2  8807                 MOV byte ptr [EDI],AL
004018c4  47                   INC EDI
004018c5  49                   DEC ECX
004018c6  0f848a000000         JZ 0x00401956
004018cc  f7c703000000         TEST EDI,0x3
004018d2  75ee                 JNZ 0x004018c2
004018d4  8bd9                 MOV EBX,ECX
004018d6  c1e902               SHR ECX,0x2
004018d9  756c                 JNZ 0x00401947
004018db  8807                 MOV byte ptr [EDI],AL
004018dd  47                   INC EDI
004018de  4b                   DEC EBX
004018df  75fa                 JNZ 0x004018db
004018e1  5b                   POP EBX
004018e2  5e                   POP ESI
004018e3  8b442408             MOV EAX,dword ptr [ESP + 0x8]
004018e7  5f                   POP EDI
004018e8  c3                   RET
004018e9  8917                 MOV dword ptr [EDI],EDX
004018eb  83c704               ADD EDI,0x4
004018ee  49                   DEC ECX
004018ef  74af                 JZ 0x004018a0
004018f1  bafffefe7e           MOV EDX,0x7efefeff
004018f6  8b06                 MOV EAX,dword ptr [ESI]
004018f8  03d0                 ADD EDX,EAX
004018fa  83f0ff               XOR EAX,0xffffffff
004018fd  33c2                 XOR EAX,EDX
004018ff  8b16                 MOV EDX,dword ptr [ESI]
00401901  83c604               ADD ESI,0x4
00401904  a900010181           TEST EAX,0x81010100
00401909  74de                 JZ 0x004018e9
0040190b  84d2                 TEST DL,DL
0040190d  742c                 JZ 0x0040193b
0040190f  84f6                 TEST DH,DH
00401911  741e                 JZ 0x00401931
00401913  f7c20000ff00         TEST EDX,0xff0000
00401919  740c                 JZ 0x00401927
0040191b  f7c2000000ff         TEST EDX,0xff000000
00401921  75c6                 JNZ 0x004018e9
00401923  8917                 MOV dword ptr [EDI],EDX
00401925  eb18                 JMP 0x0040193f
00401927  81e2ffff0000         AND EDX,0xffff
0040192d  8917                 MOV dword ptr [EDI],EDX
0040192f  eb0e                 JMP 0x0040193f
00401931  81e2ff000000         AND EDX,0xff
00401937  8917                 MOV dword ptr [EDI],EDX
00401939  eb04                 JMP 0x0040193f
0040193b  33d2                 XOR EDX,EDX
0040193d  8917                 MOV dword ptr [EDI],EDX
0040193f  83c704               ADD EDI,0x4
00401942  33c0                 XOR EAX,EAX
00401944  49                   DEC ECX
00401945  740a                 JZ 0x00401951
00401947  33c0                 XOR EAX,EAX
00401949  8907                 MOV dword ptr [EDI],EAX
0040194b  83c704               ADD EDI,0x4
0040194e  49                   DEC ECX
0040194f  75f8                 JNZ 0x00401949
00401951  83e303               AND EBX,0x3
00401954  7585                 JNZ 0x004018db
00401956  8b442410             MOV EAX,dword ptr [ESP + 0x10]
0040195a  5b                   POP EBX
0040195b  5e                   POP ESI
0040195c  5f                   POP EDI
0040195d  c3                   RET
; undefined 2 bytes at 0040195e

; ==== FUNCTION FUN_00401960 entry=00401960 sig=uint * __cdecl FUN_00401960(uint * param_1, char * param_2)
00401960  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
00401964  57                   PUSH EDI
00401965  53                   PUSH EBX
00401966  56                   PUSH ESI
00401967  8a11                 MOV DL,byte ptr [ECX]
00401969  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
0040196d  84d2                 TEST DL,DL
0040196f  7469                 JZ 0x004019da
00401971  8a7101               MOV DH,byte ptr [ECX + 0x1]
00401974  84f6                 TEST DH,DH
00401976  744f                 JZ 0x004019c7
00401978  8bf7                 MOV ESI,EDI
0040197a  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
0040197e  8a07                 MOV AL,byte ptr [EDI]
00401980  46                   INC ESI
00401981  38d0                 CMP AL,DL
00401983  7415                 JZ 0x0040199a
00401985  84c0                 TEST AL,AL
00401987  740b                 JZ 0x00401994
00401989  8a06                 MOV AL,byte ptr [ESI]
0040198b  46                   INC ESI
0040198c  38d0                 CMP AL,DL
0040198e  740a                 JZ 0x0040199a
00401990  84c0                 TEST AL,AL
00401992  75f5                 JNZ 0x00401989
00401994  5e                   POP ESI
00401995  5b                   POP EBX
00401996  5f                   POP EDI
00401997  33c0                 XOR EAX,EAX
00401999  c3                   RET
0040199a  8a06                 MOV AL,byte ptr [ESI]
0040199c  46                   INC ESI
0040199d  38f0                 CMP AL,DH
0040199f  75eb                 JNZ 0x0040198c
004019a1  8d7eff               LEA EDI,[ESI + -0x1]
004019a4  8a6102               MOV AH,byte ptr [ECX + 0x2]
004019a7  84e4                 TEST AH,AH
004019a9  7428                 JZ 0x004019d3
004019ab  8a06                 MOV AL,byte ptr [ESI]
004019ad  83c602               ADD ESI,0x2
004019b0  38e0                 CMP AL,AH
004019b2  75c4                 JNZ 0x00401978
004019b4  8a4103               MOV AL,byte ptr [ECX + 0x3]
004019b7  84c0                 TEST AL,AL
004019b9  7418                 JZ 0x004019d3
004019bb  8a66ff               MOV AH,byte ptr [ESI + -0x1]
004019be  83c102               ADD ECX,0x2
004019c1  38e0                 CMP AL,AH
004019c3  74df                 JZ 0x004019a4
004019c5  ebb1                 JMP 0x00401978
004019c7  33c0                 XOR EAX,EAX
004019c9  5e                   POP ESI
004019ca  5b                   POP EBX
004019cb  5f                   POP EDI
004019cc  8ac2                 MOV AL,DL
004019ce  e923020000           JMP 0x00401bf6
004019d3  8d47ff               LEA EAX,[EDI + -0x1]
004019d6  5e                   POP ESI
004019d7  5b                   POP EBX
004019d8  5f                   POP EDI
004019d9  c3                   RET
004019da  8bc7                 MOV EAX,EDI
004019dc  5e                   POP ESI
004019dd  5b                   POP EBX
004019de  5f                   POP EDI
004019df  c3                   RET

; ==== FUNCTION entry entry=004019e0 sig=undefined __stdcall entry(void)
004019e0  55                   PUSH EBP
004019e1  8bec                 MOV EBP,ESP
004019e3  6aff                 PUSH -0x1
004019e5  6800514000           PUSH 0x405100
004019ea  68482d4000           PUSH 0x402d48
004019ef  64a100000000         MOV EAX,FS:[0x0]
004019f5  50                   PUSH EAX
004019f6  64892500000000       MOV dword ptr FS:[0x0],ESP
004019fd  83c4a8               ADD ESP,-0x58
00401a00  53                   PUSH EBX
00401a01  56                   PUSH ESI
00401a02  57                   PUSH EDI
00401a03  8965e8               MOV dword ptr [EBP + -0x18],ESP
00401a06  ff1570504000         CALL dword ptr [0x00405070]
00401a0c  33d2                 XOR EDX,EDX
00401a0e  8ad4                 MOV DL,AH
00401a10  8915f8784100         MOV dword ptr [0x004178f8],EDX
00401a16  8bc8                 MOV ECX,EAX
00401a18  81e1ff000000         AND ECX,0xff
00401a1e  890df4784100         MOV dword ptr [0x004178f4],ECX
00401a24  c1e108               SHL ECX,0x8
00401a27  03ca                 ADD ECX,EDX
00401a29  890df0784100         MOV dword ptr [0x004178f0],ECX
00401a2f  c1e810               SHR EAX,0x10
00401a32  a3ec784100           MOV [0x004178ec],EAX
00401a37  e8d4110000           CALL 0x00402c10
00401a3c  85c0                 TEST EAX,EAX
00401a3e  750a                 JNZ 0x00401a4a
00401a40  6a1c                 PUSH 0x1c
00401a42  e869010000           CALL 0x00401bb0
00401a47  83c404               ADD ESP,0x4
00401a4a  c745fc00000000       MOV dword ptr [EBP + -0x4],0x0
00401a51  e8ba0f0000           CALL 0x00402a10
00401a56  e8a50f0000           CALL 0x00402a00
00401a5b  ff156c504000         CALL dword ptr [0x0040506c]
00401a61  a3d47d4100           MOV [0x00417dd4],EAX
00401a66  e855090000           CALL 0x004023c0
00401a6b  a3d4784100           MOV [0x004178d4],EAX
00401a70  85c0                 TEST EAX,EAX
00401a72  7409                 JZ 0x00401a7d
00401a74  a1d47d4100           MOV EAX,[0x00417dd4]
00401a79  85c0                 TEST EAX,EAX
00401a7b  750a                 JNZ 0x00401a87
00401a7d  6aff                 PUSH -0x1
00401a7f  e89c020000           CALL 0x00401d20
00401a84  83c404               ADD ESP,0x4
00401a87  e884060000           CALL 0x00402110
00401a8c  e88f050000           CALL 0x00402020
00401a91  e85a020000           CALL 0x00401cf0
00401a96  8b35d47d4100         MOV ESI,dword ptr [0x00417dd4]
00401a9c  89759c               MOV dword ptr [EBP + -0x64],ESI
00401a9f  803e22               CMP byte ptr [ESI],0x22
00401aa2  0f85be000000         JNZ 0x00401b66
00401aa8  46                   INC ESI
00401aa9  89759c               MOV dword ptr [EBP + -0x64],ESI
00401aac  8a06                 MOV AL,byte ptr [ESI]
00401aae  3c22                 CMP AL,0x22
00401ab0  741c                 JZ 0x00401ace
00401ab2  84c0                 TEST AL,AL
00401ab4  7418                 JZ 0x00401ace
00401ab6  25ff000000           AND EAX,0xff
00401abb  50                   PUSH EAX
00401abc  e8ff040000           CALL 0x00401fc0
00401ac1  83c404               ADD ESP,0x4
00401ac4  85c0                 TEST EAX,EAX
00401ac6  74e0                 JZ 0x00401aa8
00401ac8  46                   INC ESI
00401ac9  89759c               MOV dword ptr [EBP + -0x64],ESI
00401acc  ebda                 JMP 0x00401aa8
00401ace  803e22               CMP byte ptr [ESI],0x22
00401ad1  7504                 JNZ 0x00401ad7
00401ad3  46                   INC ESI
00401ad4  89759c               MOV dword ptr [EBP + -0x64],ESI
00401ad7  8a06                 MOV AL,byte ptr [ESI]
00401ad9  84c0                 TEST AL,AL
00401adb  740a                 JZ 0x00401ae7
00401add  3c20                 CMP AL,0x20
00401adf  7706                 JA 0x00401ae7
00401ae1  46                   INC ESI
00401ae2  89759c               MOV dword ptr [EBP + -0x64],ESI
00401ae5  ebf0                 JMP 0x00401ad7
00401ae7  c745d000000000       MOV dword ptr [EBP + -0x30],0x0
00401aee  8d45a4               LEA EAX,[EBP + -0x5c]
00401af1  50                   PUSH EAX
00401af2  ff1568504000         CALL dword ptr [0x00405068]
00401af8  f645d001             TEST byte ptr [EBP + -0x30],0x1
00401afc  740a                 JZ 0x00401b08
00401afe  8b45d4               MOV EAX,dword ptr [EBP + -0x2c]
00401b01  25ffff0000           AND EAX,0xffff
00401b06  eb05                 JMP 0x00401b0d
00401b08  b80a000000           MOV EAX,0xa
00401b0d  50                   PUSH EAX
00401b0e  56                   PUSH ESI
00401b0f  6a00                 PUSH 0x0
00401b11  6a00                 PUSH 0x0
00401b13  ff1564504000         CALL dword ptr [0x00405064]
00401b19  50                   PUSH EAX
00401b1a  e841f9ffff           CALL 0x00401460
00401b1f  8945a0               MOV dword ptr [EBP + -0x60],EAX
00401b22  50                   PUSH EAX
00401b23  e8f8010000           CALL 0x00401d20
00401b28  eb21                 JMP 0x00401b4b

; ==== FUNCTION FUN_00401b2a entry=00401b2a sig=undefined __stdcall FUN_00401b2a(void)
00401b2a  8b45ec               MOV EAX,dword ptr [EBP + -0x14]
00401b2d  8b08                 MOV ECX,dword ptr [EAX]
00401b2f  8b09                 MOV ECX,dword ptr [ECX]
00401b31  894d98               MOV dword ptr [EBP + -0x68],ECX
00401b34  50                   PUSH EAX
00401b35  51                   PUSH ECX
00401b36  e8f5020000           CALL 0x00401e30
00401b3b  83c408               ADD ESP,0x8
00401b3e  c3                   RET

; ==== FUNCTION FUN_00401b3f entry=00401b3f sig=undefined __stdcall FUN_00401b3f(void)
00401b3f  8b65e8               MOV ESP,dword ptr [EBP + -0x18]
00401b42  8b5598               MOV EDX,dword ptr [EBP + -0x68]
00401b45  52                   PUSH EDX
00401b46  e8f5010000           CALL 0x00401d40
00401b4b  83c404               ADD ESP,0x4
00401b4e  c745fcffffffff       MOV dword ptr [EBP + -0x4],0xffffffff
00401b55  8b4df0               MOV ECX,dword ptr [EBP + -0x10]
00401b58  64890d00000000       MOV dword ptr FS:[0x0],ECX
00401b5f  5f                   POP EDI
00401b60  5e                   POP ESI
00401b61  5b                   POP EBX
00401b62  8be5                 MOV ESP,EBP
00401b64  5d                   POP EBP
00401b65  c3                   RET
00401b66  803e20               CMP byte ptr [ESI],0x20
00401b69  0f8668ffffff         JBE 0x00401ad7
00401b6f  46                   INC ESI
00401b70  89759c               MOV dword ptr [EBP + -0x64],ESI
00401b73  ebf1                 JMP 0x00401b66
; undefined 11 bytes at 00401b75

; ==== FUNCTION __amsg_exit entry=00401b80 sig=void __cdecl __amsg_exit(int param_1)
00401b80  833ddc78410001       CMP dword ptr [0x004178dc],0x1
00401b87  7505                 JNZ 0x00401b8e
00401b89  e892120000           CALL 0x00402e20
00401b8e  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00401b92  50                   PUSH EAX
00401b93  e8c8120000           CALL 0x00402e60
00401b98  83c404               ADD ESP,0x4
00401b9b  68ff000000           PUSH 0xff
00401ba0  ff1560624000         CALL dword ptr [0x00406260]
00401ba6  83c404               ADD ESP,0x4
00401ba9  c3                   RET
; undefined 6 bytes at 00401baa

; ==== FUNCTION FUN_00401bb0 entry=00401bb0 sig=undefined __cdecl FUN_00401bb0(undefined * param_1)
00401bb0  833ddc78410001       CMP dword ptr [0x004178dc],0x1
00401bb7  7505                 JNZ 0x00401bbe
00401bb9  e862120000           CALL 0x00402e20
00401bbe  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00401bc2  50                   PUSH EAX
00401bc3  e898120000           CALL 0x00402e60
00401bc8  83c404               ADD ESP,0x4
00401bcb  68ff000000           PUSH 0xff
00401bd0  ff1574504000         CALL dword ptr [0x00405074]
00401bd6  c3                   RET
; undefined 9 bytes at 00401bd7
00401be0  8d42ff               LEA EAX,[EDX + -0x1]
00401be3  5b                   POP EBX
00401be4  c3                   RET

; ==== FUNCTION FUN_00401be5 entry=00401be5 sig=undefined FUN_00401be5(void)
00401be5  2e8bc0               MOV EAX,EAX
00401be8  2e8bc0               MOV EAX,EAX
00401beb  2e8bc0               MOV EAX,EAX
00401bee  8bc0                 MOV EAX,EAX
00401bf0  33c0                 XOR EAX,EAX
00401bf2  8a442408             MOV AL,byte ptr [ESP + 0x8]
00401bf6  53                   PUSH EBX
00401bf7  8bd8                 MOV EBX,EAX
00401bf9  c1e008               SHL EAX,0x8
00401bfc  8b542408             MOV EDX,dword ptr [ESP + 0x8]
00401c00  f7c203000000         TEST EDX,0x3
00401c06  7413                 JZ 0x00401c1b
00401c08  8a0a                 MOV CL,byte ptr [EDX]
00401c0a  42                   INC EDX
00401c0b  38d9                 CMP CL,BL
00401c0d  74d1                 JZ 0x00401be0
00401c0f  84c9                 TEST CL,CL
00401c11  7451                 JZ 0x00401c64
00401c13  f7c203000000         TEST EDX,0x3
00401c19  75ed                 JNZ 0x00401c08
00401c1b  0bd8                 OR EBX,EAX
00401c1d  57                   PUSH EDI
00401c1e  8bc3                 MOV EAX,EBX
00401c20  c1e310               SHL EBX,0x10
00401c23  56                   PUSH ESI
00401c24  0bd8                 OR EBX,EAX
00401c26  8b0a                 MOV ECX,dword ptr [EDX]
00401c28  bffffefe7e           MOV EDI,0x7efefeff
00401c2d  8bc1                 MOV EAX,ECX
00401c2f  8bf7                 MOV ESI,EDI
00401c31  33cb                 XOR ECX,EBX
00401c33  03f0                 ADD ESI,EAX
00401c35  03f9                 ADD EDI,ECX
00401c37  83f1ff               XOR ECX,0xffffffff
00401c3a  83f0ff               XOR EAX,0xffffffff
00401c3d  33cf                 XOR ECX,EDI
00401c3f  33c6                 XOR EAX,ESI
00401c41  83c204               ADD EDX,0x4
00401c44  81e100010181         AND ECX,0x81010100
00401c4a  751c                 JNZ 0x00401c68
00401c4c  2500010181           AND EAX,0x81010100
00401c51  74d3                 JZ 0x00401c26
00401c53  2500010101           AND EAX,0x1010100
00401c58  7508                 JNZ 0x00401c62
00401c5a  81e600000080         AND ESI,0x80000000
00401c60  75c4                 JNZ 0x00401c26
00401c62  5e                   POP ESI
00401c63  5f                   POP EDI
00401c64  5b                   POP EBX
00401c65  33c0                 XOR EAX,EAX
00401c67  c3                   RET
00401c68  8b42fc               MOV EAX,dword ptr [EDX + -0x4]
00401c6b  38d8                 CMP AL,BL
00401c6d  7436                 JZ 0x00401ca5
00401c6f  84c0                 TEST AL,AL
00401c71  74ef                 JZ 0x00401c62
00401c73  38dc                 CMP AH,BL
00401c75  7427                 JZ 0x00401c9e
00401c77  84e4                 TEST AH,AH
00401c79  74e7                 JZ 0x00401c62
00401c7b  c1e810               SHR EAX,0x10
00401c7e  38d8                 CMP AL,BL
00401c80  7415                 JZ 0x00401c97
00401c82  84c0                 TEST AL,AL
00401c84  74dc                 JZ 0x00401c62
00401c86  38dc                 CMP AH,BL
00401c88  7406                 JZ 0x00401c90
00401c8a  84e4                 TEST AH,AH
00401c8c  74d4                 JZ 0x00401c62
00401c8e  eb96                 JMP 0x00401c26
00401c90  5e                   POP ESI
00401c91  5f                   POP EDI
00401c92  8d42ff               LEA EAX,[EDX + -0x1]
00401c95  5b                   POP EBX
00401c96  c3                   RET
00401c97  8d42fe               LEA EAX,[EDX + -0x2]
00401c9a  5e                   POP ESI
00401c9b  5f                   POP EDI
00401c9c  5b                   POP EBX
00401c9d  c3                   RET
00401c9e  8d42fd               LEA EAX,[EDX + -0x3]
00401ca1  5e                   POP ESI
00401ca2  5f                   POP EDI
00401ca3  5b                   POP EBX
00401ca4  c3                   RET
00401ca5  8d42fc               LEA EAX,[EDX + -0x4]
00401ca8  5e                   POP ESI
00401ca9  5f                   POP EDI
00401caa  5b                   POP EBX
00401cab  c3                   RET

; ==== FUNCTION FUN_00401cac entry=00401cac sig=undefined FUN_00401cac(void)
00401cac  cc                   INT3

; ==== FUNCTION FUN_00401cad entry=00401cad sig=undefined FUN_00401cad(void)
00401cad  cc                   INT3

; ==== FUNCTION FUN_00401cae entry=00401cae sig=undefined FUN_00401cae(void)
00401cae  cc                   INT3

; ==== FUNCTION FUN_00401caf entry=00401caf sig=undefined FUN_00401caf(void)
00401caf  cc                   INT3

; ==== FUNCTION FUN_00401cb0 entry=00401cb0 sig=undefined FUN_00401cb0(void)
00401cb0  8b442408             MOV EAX,dword ptr [ESP + 0x8]
00401cb4  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
00401cb8  0bc8                 OR ECX,EAX
00401cba  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
00401cbe  7509                 JNZ 0x00401cc9
00401cc0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00401cc4  f7e1                 MUL ECX
00401cc6  c21000               RET 0x10
00401cc9  53                   PUSH EBX
00401cca  f7e1                 MUL ECX
00401ccc  8bd8                 MOV EBX,EAX
00401cce  8b442408             MOV EAX,dword ptr [ESP + 0x8]
00401cd2  f7642414             MUL dword ptr [ESP + 0x14]
00401cd6  03d8                 ADD EBX,EAX
00401cd8  8b442408             MOV EAX,dword ptr [ESP + 0x8]
00401cdc  f7e1                 MUL ECX
00401cde  03d3                 ADD EDX,EBX
00401ce0  5b                   POP EBX
00401ce1  c21000               RET 0x10

; ==== FUNCTION FUN_00401ce4 entry=00401ce4 sig=undefined FUN_00401ce4(void)
00401ce4  cc                   INT3

; ==== FUNCTION FUN_00401ce5 entry=00401ce5 sig=undefined FUN_00401ce5(void)
00401ce5  cc                   INT3

; ==== FUNCTION FUN_00401ce6 entry=00401ce6 sig=undefined FUN_00401ce6(void)
00401ce6  cc                   INT3

; ==== FUNCTION FUN_00401ce7 entry=00401ce7 sig=undefined FUN_00401ce7(void)
00401ce7  cc                   INT3

; ==== FUNCTION FUN_00401ce8 entry=00401ce8 sig=undefined FUN_00401ce8(void)
00401ce8  cc                   INT3

; ==== FUNCTION FUN_00401ce9 entry=00401ce9 sig=undefined FUN_00401ce9(void)
00401ce9  cc                   INT3

; ==== FUNCTION FUN_00401cea entry=00401cea sig=undefined FUN_00401cea(void)
00401cea  cc                   INT3

; ==== FUNCTION FUN_00401ceb entry=00401ceb sig=undefined FUN_00401ceb(void)
00401ceb  cc                   INT3

; ==== FUNCTION FUN_00401cec entry=00401cec sig=undefined FUN_00401cec(void)
00401cec  cc                   INT3

; ==== FUNCTION FUN_00401ced entry=00401ced sig=undefined FUN_00401ced(void)
00401ced  cc                   INT3

; ==== FUNCTION FUN_00401cee entry=00401cee sig=undefined FUN_00401cee(void)
00401cee  cc                   INT3

; ==== FUNCTION FUN_00401cef entry=00401cef sig=undefined FUN_00401cef(void)
00401cef  cc                   INT3

; ==== FUNCTION FUN_00401cf0 entry=00401cf0 sig=undefined __stdcall FUN_00401cf0(void)
00401cf0  a1d07d4100           MOV EAX,[0x00417dd0]
00401cf5  85c0                 TEST EAX,EAX
00401cf7  7402                 JZ 0x00401cfb
00401cf9  ffd0                 CALL EAX
00401cfb  680c604000           PUSH 0x40600c
00401d00  6808604000           PUSH 0x406008
00401d05  e806010000           CALL 0x00401e10
00401d0a  83c408               ADD ESP,0x8
00401d0d  6804604000           PUSH 0x406004
00401d12  6800604000           PUSH 0x406000
00401d17  e8f4000000           CALL 0x00401e10
00401d1c  83c408               ADD ESP,0x8
00401d1f  c3                   RET

; ==== FUNCTION FUN_00401d20 entry=00401d20 sig=undefined __cdecl FUN_00401d20(UINT param_1)
00401d20  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00401d24  6a00                 PUSH 0x0
00401d26  6a00                 PUSH 0x0
00401d28  50                   PUSH EAX
00401d29  e832000000           CALL 0x00401d60
00401d2e  83c40c               ADD ESP,0xc
00401d31  c3                   RET
; undefined 14 bytes at 00401d32

; ==== FUNCTION __exit entry=00401d40 sig=noreturn void __cdecl __exit(int _Code)
00401d40  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00401d44  6a00                 PUSH 0x0
00401d46  6a01                 PUSH 0x1
00401d48  50                   PUSH EAX
00401d49  e812000000           CALL 0x00401d60
00401d4e  83c40c               ADD ESP,0xc
00401d51  c3                   RET
; undefined 14 bytes at 00401d52

; ==== FUNCTION FUN_00401d60 entry=00401d60 sig=undefined __cdecl FUN_00401d60(UINT param_1, int param_2, int param_3)
00401d60  a128794100           MOV EAX,[0x00417928]
00401d65  53                   PUSH EBX
00401d66  55                   PUSH EBP
00401d67  8b6c240c             MOV EBP,dword ptr [ESP + 0xc]
00401d6b  83f801               CMP EAX,0x1
00401d6e  56                   PUSH ESI
00401d6f  750e                 JNZ 0x00401d7f
00401d71  55                   PUSH EBP
00401d72  ff157c504000         CALL dword ptr [0x0040507c]
00401d78  50                   PUSH EAX
00401d79  ff151c504000         CALL dword ptr [0x0040501c]
00401d7f  8b442414             MOV EAX,dword ptr [ESP + 0x14]
00401d83  8b5c2418             MOV EBX,dword ptr [ESP + 0x18]
00401d87  85c0                 TEST EAX,EAX
00401d89  c7052479410001000000 MOV dword ptr [0x00417924],0x1
00401d93  881d20794100         MOV byte ptr [0x00417920],BL
00401d99  753e                 JNZ 0x00401dd9
00401d9b  8b0dcc7d4100         MOV ECX,dword ptr [0x00417dcc]
00401da1  85c9                 TEST ECX,ECX
00401da3  7422                 JZ 0x00401dc7
00401da5  8b35c87d4100         MOV ESI,dword ptr [0x00417dc8]
00401dab  83ee04               SUB ESI,0x4
00401dae  3bf1                 CMP ESI,ECX
00401db0  7215                 JC 0x00401dc7
00401db2  8b06                 MOV EAX,dword ptr [ESI]
00401db4  85c0                 TEST EAX,EAX
00401db6  7408                 JZ 0x00401dc0
00401db8  ffd0                 CALL EAX
00401dba  8b0dcc7d4100         MOV ECX,dword ptr [0x00417dcc]
00401dc0  83ee04               SUB ESI,0x4
00401dc3  3bf1                 CMP ESI,ECX
00401dc5  73eb                 JNC 0x00401db2
00401dc7  6814604000           PUSH 0x406014
00401dcc  6810604000           PUSH 0x406010
00401dd1  e83a000000           CALL 0x00401e10
00401dd6  83c408               ADD ESP,0x8
00401dd9  681c604000           PUSH 0x40601c
00401dde  6818604000           PUSH 0x406018
00401de3  e828000000           CALL 0x00401e10
00401de8  83c408               ADD ESP,0x8
00401deb  85db                 TEST EBX,EBX
00401ded  7511                 JNZ 0x00401e00
00401def  55                   PUSH EBP
00401df0  c7052879410001000000 MOV dword ptr [0x00417928],0x1
00401dfa  ff1574504000         CALL dword ptr [0x00405074]
00401e00  5e                   POP ESI
00401e01  5d                   POP EBP
00401e02  5b                   POP EBX
00401e03  c3                   RET
; undefined 12 bytes at 00401e04

; ==== FUNCTION FUN_00401e10 entry=00401e10 sig=undefined __cdecl FUN_00401e10(undefined4 * param_1, undefined4 * param_2)
00401e10  56                   PUSH ESI
00401e11  8b742408             MOV ESI,dword ptr [ESP + 0x8]
00401e15  57                   PUSH EDI
00401e16  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
00401e1a  3bf7                 CMP ESI,EDI
00401e1c  730f                 JNC 0x00401e2d
00401e1e  8b06                 MOV EAX,dword ptr [ESI]
00401e20  85c0                 TEST EAX,EAX
00401e22  7402                 JZ 0x00401e26
00401e24  ffd0                 CALL EAX
00401e26  83c604               ADD ESI,0x4
00401e29  3bf7                 CMP ESI,EDI
00401e2b  72f1                 JC 0x00401e1e
00401e2d  5f                   POP EDI
00401e2e  5e                   POP ESI
00401e2f  c3                   RET

; ==== FUNCTION FUN_00401e30 entry=00401e30 sig=LONG __cdecl FUN_00401e30(int param_1, _EXCEPTION_POINTERS * param_2)
00401e30  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00401e34  53                   PUSH EBX
00401e35  55                   PUSH EBP
00401e36  56                   PUSH ESI
00401e37  50                   PUSH EAX
00401e38  e833010000           CALL 0x00401f70
00401e3d  83c404               ADD ESP,0x4
00401e40  85c0                 TEST EAX,EAX
00401e42  0f8417010000         JZ 0x00401f5f
00401e48  8b5808               MOV EBX,dword ptr [EAX + 0x8]
00401e4b  85db                 TEST EBX,EBX
00401e4d  0f840c010000         JZ 0x00401f5f
00401e53  83fb05               CMP EBX,0x5
00401e56  7510                 JNZ 0x00401e68
00401e58  c7400800000000       MOV dword ptr [EAX + 0x8],0x0
00401e5f  b801000000           MOV EAX,0x1
00401e64  5e                   POP ESI
00401e65  5d                   POP EBP
00401e66  5b                   POP EBX
00401e67  c3                   RET
00401e68  83fb01               CMP EBX,0x1
00401e6b  7507                 JNZ 0x00401e74
00401e6d  83c8ff               OR EAX,0xffffffff
00401e70  5e                   POP ESI
00401e71  5d                   POP EBP
00401e72  5b                   POP EBX
00401e73  c3                   RET
00401e74  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
00401e78  8b2d2c794100         MOV EBP,dword ptr [0x0041792c]
00401e7e  890d2c794100         MOV dword ptr [0x0041792c],ECX
00401e84  8b4804               MOV ECX,dword ptr [EAX + 0x4]
00401e87  83f908               CMP ECX,0x8
00401e8a  0f85b5000000         JNZ 0x00401f45
00401e90  8b3508654000         MOV ESI,dword ptr [0x00406508]
00401e96  8b150c654000         MOV EDX,dword ptr [0x0040650c]
00401e9c  03d6                 ADD EDX,ESI
00401e9e  3bf2                 CMP ESI,EDX
00401ea0  7d18                 JGE 0x00401eba
00401ea2  8d0c76               LEA ECX,[ESI + ESI*0x2]
00401ea5  2bd6                 SUB EDX,ESI
00401ea7  8d0c8d98644000       LEA ECX,[ECX*0x4 + 0x406498]
00401eae  c70100000000         MOV dword ptr [ECX],0x0
00401eb4  83c10c               ADD ECX,0xc
00401eb7  4a                   DEC EDX
00401eb8  75f4                 JNZ 0x00401eae
00401eba  8b00                 MOV EAX,dword ptr [EAX]
00401ebc  8b0d14654000         MOV ECX,dword ptr [0x00406514]
00401ec2  3d8e0000c0           CMP EAX,0xc000008e
00401ec7  8bf1                 MOV ESI,ECX
00401ec9  7507                 JNZ 0x00401ed2
00401ecb  b983000000           MOV ECX,0x83
00401ed0  eb52                 JMP 0x00401f24
00401ed2  3d900000c0           CMP EAX,0xc0000090
00401ed7  7507                 JNZ 0x00401ee0
00401ed9  b981000000           MOV ECX,0x81
00401ede  eb44                 JMP 0x00401f24
00401ee0  3d910000c0           CMP EAX,0xc0000091
00401ee5  7507                 JNZ 0x00401eee
00401ee7  b984000000           MOV ECX,0x84
00401eec  eb36                 JMP 0x00401f24
00401eee  3d930000c0           CMP EAX,0xc0000093
00401ef3  7507                 JNZ 0x00401efc
00401ef5  b985000000           MOV ECX,0x85
00401efa  eb28                 JMP 0x00401f24
00401efc  3d8d0000c0           CMP EAX,0xc000008d
00401f01  7507                 JNZ 0x00401f0a
00401f03  b982000000           MOV ECX,0x82
00401f08  eb1a                 JMP 0x00401f24
00401f0a  3d8f0000c0           CMP EAX,0xc000008f
00401f0f  7507                 JNZ 0x00401f18
00401f11  b986000000           MOV ECX,0x86
00401f16  eb0c                 JMP 0x00401f24
00401f18  3d920000c0           CMP EAX,0xc0000092
00401f1d  750b                 JNZ 0x00401f2a
00401f1f  b98a000000           MOV ECX,0x8a
00401f24  890d14654000         MOV dword ptr [0x00406514],ECX
00401f2a  51                   PUSH ECX
00401f2b  6a08                 PUSH 0x8
00401f2d  ffd3                 CALL EBX
00401f2f  83c408               ADD ESP,0x8
00401f32  893514654000         MOV dword ptr [0x00406514],ESI
00401f38  892d2c794100         MOV dword ptr [0x0041792c],EBP
00401f3e  83c8ff               OR EAX,0xffffffff
00401f41  5e                   POP ESI
00401f42  5d                   POP EBP
00401f43  5b                   POP EBX
00401f44  c3                   RET
00401f45  51                   PUSH ECX
00401f46  c7400800000000       MOV dword ptr [EAX + 0x8],0x0
00401f4d  ffd3                 CALL EBX
00401f4f  83c404               ADD ESP,0x4
00401f52  892d2c794100         MOV dword ptr [0x0041792c],EBP
00401f58  83c8ff               OR EAX,0xffffffff
00401f5b  5e                   POP ESI
00401f5c  5d                   POP EBP
00401f5d  5b                   POP EBX
00401f5e  c3                   RET
00401f5f  8b542414             MOV EDX,dword ptr [ESP + 0x14]
00401f63  52                   PUSH EDX
00401f64  ff1580504000         CALL dword ptr [0x00405080]
00401f6a  5e                   POP ESI
00401f6b  5d                   POP EBP
00401f6c  5b                   POP EBX
00401f6d  c3                   RET
; undefined 2 bytes at 00401f6e

; ==== FUNCTION FUN_00401f70 entry=00401f70 sig=int * __cdecl FUN_00401f70(int param_1)
00401f70  8b542404             MOV EDX,dword ptr [ESP + 0x4]
00401f74  8b0d90644000         MOV ECX,dword ptr [0x00406490]
00401f7a  56                   PUSH ESI
00401f7b  8b3510654000         MOV ESI,dword ptr [0x00406510]
00401f81  3bca                 CMP ECX,EDX
00401f83  b890644000           MOV EAX,0x406490
00401f88  7415                 JZ 0x00401f9f
00401f8a  8d0c76               LEA ECX,[ESI + ESI*0x2]
00401f8d  8d0c8d90644000       LEA ECX,[ECX*0x4 + 0x406490]
00401f94  83c00c               ADD EAX,0xc
00401f97  3bc1                 CMP EAX,ECX
00401f99  7304                 JNC 0x00401f9f
00401f9b  3910                 CMP dword ptr [EAX],EDX
00401f9d  75f5                 JNZ 0x00401f94
00401f9f  8d0c76               LEA ECX,[ESI + ESI*0x2]
00401fa2  8d0c8d90644000       LEA ECX,[ECX*0x4 + 0x406490]
00401fa9  3bc1                 CMP EAX,ECX
00401fab  7304                 JNC 0x00401fb1
00401fad  3910                 CMP dword ptr [EAX],EDX
00401faf  7402                 JZ 0x00401fb3
00401fb1  33c0                 XOR EAX,EAX
00401fb3  5e                   POP ESI
00401fb4  c3                   RET
; undefined 11 bytes at 00401fb5

; ==== FUNCTION FUN_00401fc0 entry=00401fc0 sig=undefined __cdecl FUN_00401fc0(uint param_1)
00401fc0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00401fc4  6a04                 PUSH 0x4
00401fc6  6a00                 PUSH 0x0
00401fc8  50                   PUSH EAX
00401fc9  e812000000           CALL 0x00401fe0
00401fce  83c40c               ADD ESP,0xc
00401fd1  c3                   RET
; undefined 14 bytes at 00401fd2

; ==== FUNCTION FUN_00401fe0 entry=00401fe0 sig=undefined4 __cdecl FUN_00401fe0(uint param_1, uint param_2, byte param_3)
00401fe0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00401fe4  8a4c240c             MOV CL,byte ptr [ESP + 0xc]
00401fe8  25ff000000           AND EAX,0xff
00401fed  8488417a4100         TEST byte ptr [EAX + 0x417a41],CL
00401ff3  751f                 JNZ 0x00402014
00401ff5  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
00401ff9  85c9                 TEST ECX,ECX
00401ffb  7410                 JZ 0x0040200d
00401ffd  33d2                 XOR EDX,EDX
00401fff  668b14457a624000     MOV DX,word ptr [EAX*0x2 + 0x40627a]
00402007  8bc2                 MOV EAX,EDX
00402009  23c1                 AND EAX,ECX
0040200b  eb02                 JMP 0x0040200f
0040200d  33c0                 XOR EAX,EAX
0040200f  85c0                 TEST EAX,EAX
00402011  7501                 JNZ 0x00402014
00402013  c3                   RET
00402014  b801000000           MOV EAX,0x1
00402019  c3                   RET
; undefined 6 bytes at 0040201a

; ==== FUNCTION FUN_00402020 entry=00402020 sig=undefined __stdcall FUN_00402020(void)
00402020  51                   PUSH ECX
00402021  8b15d4784100         MOV EDX,dword ptr [0x004178d4]
00402027  53                   PUSH EBX
00402028  55                   PUSH EBP
00402029  56                   PUSH ESI
0040202a  8a02                 MOV AL,byte ptr [EDX]
0040202c  33f6                 XOR ESI,ESI
0040202e  84c0                 TEST AL,AL
00402030  57                   PUSH EDI
00402031  741d                 JZ 0x00402050
00402033  3c3d                 CMP AL,0x3d
00402035  7401                 JZ 0x00402038
00402037  46                   INC ESI
00402038  8bfa                 MOV EDI,EDX
0040203a  83c9ff               OR ECX,0xffffffff
0040203d  33c0                 XOR EAX,EAX
0040203f  f2ae                 SCASB.REPNE ES:EDI
00402041  f7d1                 NOT ECX
00402043  49                   DEC ECX
00402044  8a440a01             MOV AL,byte ptr [EDX + ECX*0x1 + 0x1]
00402048  8d540a01             LEA EDX,[EDX + ECX*0x1 + 0x1]
0040204c  84c0                 TEST AL,AL
0040204e  75e3                 JNZ 0x00402033
00402050  8d04b504000000       LEA EAX,[ESI*0x4 + 0x4]
00402057  50                   PUSH EAX
00402058  e873110000           CALL 0x004031d0
0040205d  8bf0                 MOV ESI,EAX
0040205f  83c404               ADD ESP,0x4
00402062  85f6                 TEST ESI,ESI
00402064  89742410             MOV dword ptr [ESP + 0x10],ESI
00402068  893508794100         MOV dword ptr [0x00417908],ESI
0040206e  750a                 JNZ 0x0040207a
00402070  6a09                 PUSH 0x9
00402072  e809fbffff           CALL 0x00401b80
00402077  83c404               ADD ESP,0x4
0040207a  8b2dd4784100         MOV EBP,dword ptr [0x004178d4]
00402080  8a5500               MOV DL,byte ptr [EBP]
00402083  84d2                 TEST DL,DL
00402085  7463                 JZ 0x004020ea
00402087  8bfd                 MOV EDI,EBP
00402089  83c9ff               OR ECX,0xffffffff
0040208c  33c0                 XOR EAX,EAX
0040208e  f2ae                 SCASB.REPNE ES:EDI
00402090  f7d1                 NOT ECX
00402092  49                   DEC ECX
00402093  8bd9                 MOV EBX,ECX
00402095  43                   INC EBX
00402096  80fa3d               CMP DL,0x3d
00402099  7445                 JZ 0x004020e0
0040209b  53                   PUSH EBX
0040209c  e82f110000           CALL 0x004031d0
004020a1  83c404               ADD ESP,0x4
004020a4  8906                 MOV dword ptr [ESI],EAX
004020a6  85c0                 TEST EAX,EAX
004020a8  750a                 JNZ 0x004020b4
004020aa  6a09                 PUSH 0x9
004020ac  e8cffaffff           CALL 0x00401b80
004020b1  83c404               ADD ESP,0x4
004020b4  8bfd                 MOV EDI,EBP
004020b6  83c9ff               OR ECX,0xffffffff
004020b9  33c0                 XOR EAX,EAX
004020bb  f2ae                 SCASB.REPNE ES:EDI
004020bd  8b442410             MOV EAX,dword ptr [ESP + 0x10]
004020c1  f7d1                 NOT ECX
004020c3  2bf9                 SUB EDI,ECX
004020c5  8bd1                 MOV EDX,ECX
004020c7  8bf7                 MOV ESI,EDI
004020c9  8b38                 MOV EDI,dword ptr [EAX]
004020cb  c1e902               SHR ECX,0x2
004020ce  f3a5                 MOVSD.REP ES:EDI,ESI
004020d0  8bca                 MOV ECX,EDX
004020d2  83e103               AND ECX,0x3
004020d5  83c004               ADD EAX,0x4
004020d8  f3a4                 MOVSB.REP ES:EDI,ESI
004020da  89442410             MOV dword ptr [ESP + 0x10],EAX
004020de  8bf0                 MOV ESI,EAX
004020e0  8a541d00             MOV DL,byte ptr [EBP + EBX*0x1]
004020e4  03eb                 ADD EBP,EBX
004020e6  84d2                 TEST DL,DL
004020e8  759d                 JNZ 0x00402087
004020ea  a1d4784100           MOV EAX,[0x004178d4]
004020ef  50                   PUSH EAX
004020f0  e88b100000           CALL 0x00403180
004020f5  83c404               ADD ESP,0x4
004020f8  c705d478410000000000 MOV dword ptr [0x004178d4],0x0
00402102  c70600000000         MOV dword ptr [ESI],0x0
00402108  5f                   POP EDI
00402109  5e                   POP ESI
0040210a  5d                   POP EBP
0040210b  5b                   POP EBX
0040210c  59                   POP ECX
0040210d  c3                   RET
; undefined 2 bytes at 0040210e

; ==== FUNCTION FUN_00402110 entry=00402110 sig=undefined __stdcall FUN_00402110(void)
00402110  83ec08               SUB ESP,0x8
00402113  56                   PUSH ESI
00402114  57                   PUSH EDI
00402115  6804010000           PUSH 0x104
0040211a  6830794100           PUSH 0x417930
0040211f  6a00                 PUSH 0x0
00402121  ff1584504000         CALL dword ptr [0x00405084]
00402127  8b3dd47d4100         MOV EDI,dword ptr [0x00417dd4]
0040212d  c7051879410030794100 MOV dword ptr [0x00417918],0x417930
00402137  803f00               CMP byte ptr [EDI],0x0
0040213a  7505                 JNZ 0x00402141
0040213c  bf30794100           MOV EDI,0x417930
00402141  8d44240c             LEA EAX,[ESP + 0xc]
00402145  8d4c2408             LEA ECX,[ESP + 0x8]
00402149  50                   PUSH EAX
0040214a  51                   PUSH ECX
0040214b  6a00                 PUSH 0x0
0040214d  6a00                 PUSH 0x0
0040214f  57                   PUSH EDI
00402150  e85b000000           CALL 0x004021b0
00402155  8b542420             MOV EDX,dword ptr [ESP + 0x20]
00402159  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
0040215d  83c414               ADD ESP,0x14
00402160  8d0c82               LEA ECX,[EDX + EAX*0x4]
00402163  51                   PUSH ECX
00402164  e867100000           CALL 0x004031d0
00402169  8bf0                 MOV ESI,EAX
0040216b  83c404               ADD ESP,0x4
0040216e  85f6                 TEST ESI,ESI
00402170  750a                 JNZ 0x0040217c
00402172  6a08                 PUSH 0x8
00402174  e807faffff           CALL 0x00401b80
00402179  83c404               ADD ESP,0x4
0040217c  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
00402180  8d54240c             LEA EDX,[ESP + 0xc]
00402184  52                   PUSH EDX
00402185  8d44240c             LEA EAX,[ESP + 0xc]
00402189  8d148e               LEA EDX,[ESI + ECX*0x4]
0040218c  50                   PUSH EAX
0040218d  52                   PUSH EDX
0040218e  56                   PUSH ESI
0040218f  57                   PUSH EDI
00402190  e81b000000           CALL 0x004021b0
00402195  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
00402199  83c414               ADD ESP,0x14
0040219c  48                   DEC EAX
0040219d  893500794100         MOV dword ptr [0x00417900],ESI
004021a3  5f                   POP EDI
004021a4  a3fc784100           MOV [0x004178fc],EAX
004021a9  5e                   POP ESI
004021aa  83c408               ADD ESP,0x8
004021ad  c3                   RET
; undefined 2 bytes at 004021ae

; ==== FUNCTION FUN_004021b0 entry=004021b0 sig=undefined __cdecl FUN_004021b0(byte * param_1, undefined4 * param_2, byte * param_3, int * param_4, int * param_5)
004021b0  8b442410             MOV EAX,dword ptr [ESP + 0x10]
004021b4  53                   PUSH EBX
004021b5  55                   PUSH EBP
004021b6  8b6c2410             MOV EBP,dword ptr [ESP + 0x10]
004021ba  56                   PUSH ESI
004021bb  8b742418             MOV ESI,dword ptr [ESP + 0x18]
004021bf  57                   PUSH EDI
004021c0  8b7c2424             MOV EDI,dword ptr [ESP + 0x24]
004021c4  85ed                 TEST EBP,EBP
004021c6  c70700000000         MOV dword ptr [EDI],0x0
004021cc  c70001000000         MOV dword ptr [EAX],0x1
004021d2  8b442414             MOV EAX,dword ptr [ESP + 0x14]
004021d6  bb04000000           MOV EBX,0x4
004021db  7409                 JZ 0x004021e6
004021dd  897500               MOV dword ptr [EBP],ESI
004021e0  03eb                 ADD EBP,EBX
004021e2  896c2418             MOV dword ptr [ESP + 0x18],EBP
004021e6  803822               CMP byte ptr [EAX],0x22
004021e9  7556                 JNZ 0x00402241
004021eb  8a4801               MOV CL,byte ptr [EAX + 0x1]
004021ee  40                   INC EAX
004021ef  80f922               CMP CL,0x22
004021f2  7438                 JZ 0x0040222c
004021f4  84c9                 TEST CL,CL
004021f6  7434                 JZ 0x0040222c
004021f8  81e1ff000000         AND ECX,0xff
004021fe  8499417a4100         TEST byte ptr [ECX + 0x417a41],BL
00402204  740f                 JZ 0x00402215
00402206  8b17                 MOV EDX,dword ptr [EDI]
00402208  42                   INC EDX
00402209  85f6                 TEST ESI,ESI
0040220b  8917                 MOV dword ptr [EDI],EDX
0040220d  7406                 JZ 0x00402215
0040220f  8a08                 MOV CL,byte ptr [EAX]
00402211  880e                 MOV byte ptr [ESI],CL
00402213  46                   INC ESI
00402214  40                   INC EAX
00402215  8b17                 MOV EDX,dword ptr [EDI]
00402217  42                   INC EDX
00402218  85f6                 TEST ESI,ESI
0040221a  8917                 MOV dword ptr [EDI],EDX
0040221c  7405                 JZ 0x00402223
0040221e  8a10                 MOV DL,byte ptr [EAX]
00402220  8816                 MOV byte ptr [ESI],DL
00402222  46                   INC ESI
00402223  8a4801               MOV CL,byte ptr [EAX + 0x1]
00402226  40                   INC EAX
00402227  80f922               CMP CL,0x22
0040222a  75c8                 JNZ 0x004021f4
0040222c  8b17                 MOV EDX,dword ptr [EDI]
0040222e  42                   INC EDX
0040222f  85f6                 TEST ESI,ESI
00402231  8917                 MOV dword ptr [EDI],EDX
00402233  7404                 JZ 0x00402239
00402235  c60600               MOV byte ptr [ESI],0x0
00402238  46                   INC ESI
00402239  803822               CMP byte ptr [EAX],0x22
0040223c  7556                 JNZ 0x00402294
0040223e  40                   INC EAX
0040223f  eb53                 JMP 0x00402294
00402241  8b17                 MOV EDX,dword ptr [EDI]
00402243  42                   INC EDX
00402244  85f6                 TEST ESI,ESI
00402246  8917                 MOV dword ptr [EDI],EDX
00402248  7405                 JZ 0x0040224f
0040224a  8a08                 MOV CL,byte ptr [EAX]
0040224c  880e                 MOV byte ptr [ESI],CL
0040224e  46                   INC ESI
0040224f  8a08                 MOV CL,byte ptr [EAX]
00402251  40                   INC EAX
00402252  884c2424             MOV byte ptr [ESP + 0x24],CL
00402256  8b542424             MOV EDX,dword ptr [ESP + 0x24]
0040225a  81e2ff000000         AND EDX,0xff
00402260  849a417a4100         TEST byte ptr [EDX + 0x417a41],BL
00402266  740f                 JZ 0x00402277
00402268  8b17                 MOV EDX,dword ptr [EDI]
0040226a  42                   INC EDX
0040226b  85f6                 TEST ESI,ESI
0040226d  8917                 MOV dword ptr [EDI],EDX
0040226f  7405                 JZ 0x00402276
00402271  8a10                 MOV DL,byte ptr [EAX]
00402273  8816                 MOV byte ptr [ESI],DL
00402275  46                   INC ESI
00402276  40                   INC EAX
00402277  80f920               CMP CL,0x20
0040227a  7409                 JZ 0x00402285
0040227c  84c9                 TEST CL,CL
0040227e  7409                 JZ 0x00402289
00402280  80f909               CMP CL,0x9
00402283  75bc                 JNZ 0x00402241
00402285  84c9                 TEST CL,CL
00402287  7503                 JNZ 0x0040228c
00402289  48                   DEC EAX
0040228a  eb08                 JMP 0x00402294
0040228c  85f6                 TEST ESI,ESI
0040228e  7404                 JZ 0x00402294
00402290  c646ff00             MOV byte ptr [ESI + -0x1],0x0
00402294  33d2                 XOR EDX,EDX
00402296  89542424             MOV dword ptr [ESP + 0x24],EDX
0040229a  803800               CMP byte ptr [EAX],0x0
0040229d  0f8403010000         JZ 0x004023a6
004022a3  8a08                 MOV CL,byte ptr [EAX]
004022a5  80f920               CMP CL,0x20
004022a8  7405                 JZ 0x004022af
004022aa  80f909               CMP CL,0x9
004022ad  7503                 JNZ 0x004022b2
004022af  40                   INC EAX
004022b0  ebf1                 JMP 0x004022a3
004022b2  803800               CMP byte ptr [EAX],0x0
004022b5  0f84eb000000         JZ 0x004023a6
004022bb  85ed                 TEST EBP,EBP
004022bd  7409                 JZ 0x004022c8
004022bf  897500               MOV dword ptr [EBP],ESI
004022c2  03eb                 ADD EBP,EBX
004022c4  896c2418             MOV dword ptr [ESP + 0x18],EBP
004022c8  8b4c2420             MOV ECX,dword ptr [ESP + 0x20]
004022cc  ff01                 INC dword ptr [ECX]
004022ce  8a18                 MOV BL,byte ptr [EAX]
004022d0  33c9                 XOR ECX,ECX
004022d2  80fb5c               CMP BL,0x5c
004022d5  bd01000000           MOV EBP,0x1
004022da  750a                 JNZ 0x004022e6
004022dc  8a5801               MOV BL,byte ptr [EAX + 0x1]
004022df  40                   INC EAX
004022e0  41                   INC ECX
004022e1  80fb5c               CMP BL,0x5c
004022e4  74f6                 JZ 0x004022dc
004022e6  803822               CMP byte ptr [EAX],0x22
004022e9  7525                 JNZ 0x00402310
004022eb  f6c101               TEST CL,0x1
004022ee  751e                 JNZ 0x0040230e
004022f0  85d2                 TEST EDX,EDX
004022f2  7409                 JZ 0x004022fd
004022f4  80780122             CMP byte ptr [EAX + 0x1],0x22
004022f8  7503                 JNZ 0x004022fd
004022fa  40                   INC EAX
004022fb  eb02                 JMP 0x004022ff
004022fd  33ed                 XOR EBP,EBP
004022ff  8b5c2424             MOV EBX,dword ptr [ESP + 0x24]
00402303  33d2                 XOR EDX,EDX
00402305  85db                 TEST EBX,EBX
00402307  0f94c2               SETZ DL
0040230a  89542424             MOV dword ptr [ESP + 0x24],EDX
0040230e  d1e9                 SHR ECX,0x1
00402310  8bd9                 MOV EBX,ECX
00402312  49                   DEC ECX
00402313  85db                 TEST EBX,EBX
00402315  7411                 JZ 0x00402328
00402317  41                   INC ECX
00402318  85f6                 TEST ESI,ESI
0040231a  7404                 JZ 0x00402320
0040231c  c6065c               MOV byte ptr [ESI],0x5c
0040231f  46                   INC ESI
00402320  8b1f                 MOV EBX,dword ptr [EDI]
00402322  43                   INC EBX
00402323  49                   DEC ECX
00402324  891f                 MOV dword ptr [EDI],EBX
00402326  75f0                 JNZ 0x00402318
00402328  8a08                 MOV CL,byte ptr [EAX]
0040232a  84c9                 TEST CL,CL
0040232c  745d                 JZ 0x0040238b
0040232e  85d2                 TEST EDX,EDX
00402330  750a                 JNZ 0x0040233c
00402332  80f920               CMP CL,0x20
00402335  7454                 JZ 0x0040238b
00402337  80f909               CMP CL,0x9
0040233a  744f                 JZ 0x0040238b
0040233c  85ed                 TEST EBP,EBP
0040233e  7445                 JZ 0x00402385
00402340  85f6                 TEST ESI,ESI
00402342  742a                 JZ 0x0040236e
00402344  8bd9                 MOV EBX,ECX
00402346  81e3ff000000         AND EBX,0xff
0040234c  f683417a410004       TEST byte ptr [EBX + 0x417a41],0x4
00402353  7409                 JZ 0x0040235e
00402355  880e                 MOV byte ptr [ESI],CL
00402357  8b0f                 MOV ECX,dword ptr [EDI]
00402359  46                   INC ESI
0040235a  40                   INC EAX
0040235b  41                   INC ECX
0040235c  890f                 MOV dword ptr [EDI],ECX
0040235e  8a08                 MOV CL,byte ptr [EAX]
00402360  880e                 MOV byte ptr [ESI],CL
00402362  8b0f                 MOV ECX,dword ptr [EDI]
00402364  46                   INC ESI
00402365  41                   INC ECX
00402366  890f                 MOV dword ptr [EDI],ECX
00402368  40                   INC EAX
00402369  e960ffffff           JMP 0x004022ce
0040236e  81e1ff000000         AND ECX,0xff
00402374  f681417a410004       TEST byte ptr [ECX + 0x417a41],0x4
0040237b  7406                 JZ 0x00402383
0040237d  8b0f                 MOV ECX,dword ptr [EDI]
0040237f  40                   INC EAX
00402380  41                   INC ECX
00402381  890f                 MOV dword ptr [EDI],ECX
00402383  ff07                 INC dword ptr [EDI]
00402385  40                   INC EAX
00402386  e943ffffff           JMP 0x004022ce
0040238b  85f6                 TEST ESI,ESI
0040238d  7404                 JZ 0x00402393
0040238f  c60600               MOV byte ptr [ESI],0x0
00402392  46                   INC ESI
00402393  8b0f                 MOV ECX,dword ptr [EDI]
00402395  8b6c2418             MOV EBP,dword ptr [ESP + 0x18]
00402399  41                   INC ECX
0040239a  bb04000000           MOV EBX,0x4
0040239f  890f                 MOV dword ptr [EDI],ECX
004023a1  e9f4feffff           JMP 0x0040229a
004023a6  85ed                 TEST EBP,EBP
004023a8  7407                 JZ 0x004023b1
004023aa  c7450000000000       MOV dword ptr [EBP],0x0
004023b1  8b442420             MOV EAX,dword ptr [ESP + 0x20]
004023b5  5f                   POP EDI
004023b6  5e                   POP ESI
004023b7  5d                   POP EBP
004023b8  8b08                 MOV ECX,dword ptr [EAX]
004023ba  5b                   POP EBX
004023bb  41                   INC ECX
004023bc  8908                 MOV dword ptr [EAX],ECX
004023be  c3                   RET
; undefined 1 bytes at 004023bf

; ==== FUNCTION FUN_004023c0 entry=004023c0 sig=LPSTR __stdcall FUN_004023c0(void)
004023c0  a1387a4100           MOV EAX,[0x00417a38]
004023c5  53                   PUSH EBX
004023c6  55                   PUSH EBP
004023c7  8b2d94504000         MOV EBP,dword ptr [0x00405094]
004023cd  56                   PUSH ESI
004023ce  33f6                 XOR ESI,ESI
004023d0  33db                 XOR EBX,EBX
004023d2  57                   PUSH EDI
004023d3  8b3d98504000         MOV EDI,dword ptr [0x00405098]
004023d9  85c0                 TEST EAX,EAX
004023db  7525                 JNZ 0x00402402
004023dd  ffd7                 CALL EDI
004023df  8bf0                 MOV ESI,EAX
004023e1  85f6                 TEST ESI,ESI
004023e3  7407                 JZ 0x004023ec
004023e5  b801000000           MOV EAX,0x1
004023ea  eb11                 JMP 0x004023fd
004023ec  ffd5                 CALL EBP
004023ee  8bd8                 MOV EBX,EAX
004023f0  85db                 TEST EBX,EBX
004023f2  0f8417010000         JZ 0x0040250f
004023f8  b802000000           MOV EAX,0x2
004023fd  a3387a4100           MOV [0x00417a38],EAX
00402402  83f801               CMP EAX,0x1
00402405  0f8597000000         JNZ 0x004024a2
0040240b  85f6                 TEST ESI,ESI
0040240d  750c                 JNZ 0x0040241b
0040240f  ffd7                 CALL EDI
00402411  8bf0                 MOV ESI,EAX
00402413  85f6                 TEST ESI,ESI
00402415  0f84f4000000         JZ 0x0040250f
0040241b  66833e00             CMP word ptr [ESI],0x0
0040241f  8bc6                 MOV EAX,ESI
00402421  7412                 JZ 0x00402435
00402423  83c002               ADD EAX,0x2
00402426  66833800             CMP word ptr [EAX],0x0
0040242a  75f7                 JNZ 0x00402423
0040242c  83c002               ADD EAX,0x2
0040242f  66833800             CMP word ptr [EAX],0x0
00402433  75ee                 JNZ 0x00402423
00402435  2bc6                 SUB EAX,ESI
00402437  6a00                 PUSH 0x0
00402439  d1f8                 SAR EAX,0x1
0040243b  40                   INC EAX
0040243c  6a00                 PUSH 0x0
0040243e  8be8                 MOV EBP,EAX
00402440  6a00                 PUSH 0x0
00402442  6a00                 PUSH 0x0
00402444  55                   PUSH EBP
00402445  56                   PUSH ESI
00402446  6a00                 PUSH 0x0
00402448  6a00                 PUSH 0x0
0040244a  ff1578504000         CALL dword ptr [0x00405078]
00402450  8bf8                 MOV EDI,EAX
00402452  85ff                 TEST EDI,EDI
00402454  743e                 JZ 0x00402494
00402456  57                   PUSH EDI
00402457  e8740d0000           CALL 0x004031d0
0040245c  8bd8                 MOV EBX,EAX
0040245e  83c404               ADD ESP,0x4
00402461  85db                 TEST EBX,EBX
00402463  742f                 JZ 0x00402494
00402465  6a00                 PUSH 0x0
00402467  6a00                 PUSH 0x0
00402469  57                   PUSH EDI
0040246a  53                   PUSH EBX
0040246b  55                   PUSH EBP
0040246c  56                   PUSH ESI
0040246d  6a00                 PUSH 0x0
0040246f  6a00                 PUSH 0x0
00402471  ff1578504000         CALL dword ptr [0x00405078]
00402477  85c0                 TEST EAX,EAX
00402479  750b                 JNZ 0x00402486
0040247b  53                   PUSH EBX
0040247c  e8ff0c0000           CALL 0x00403180
00402481  83c404               ADD ESP,0x4
00402484  33db                 XOR EBX,EBX
00402486  56                   PUSH ESI
00402487  ff1524504000         CALL dword ptr [0x00405024]
0040248d  8bc3                 MOV EAX,EBX
0040248f  5f                   POP EDI
00402490  5e                   POP ESI
00402491  5d                   POP EBP
00402492  5b                   POP EBX
00402493  c3                   RET
00402494  56                   PUSH ESI
00402495  ff1524504000         CALL dword ptr [0x00405024]
0040249b  33c0                 XOR EAX,EAX
0040249d  5f                   POP EDI
0040249e  5e                   POP ESI
0040249f  5d                   POP EBP
004024a0  5b                   POP EBX
004024a1  c3                   RET
004024a2  83f802               CMP EAX,0x2
004024a5  7568                 JNZ 0x0040250f
004024a7  85db                 TEST EBX,EBX
004024a9  7508                 JNZ 0x004024b3
004024ab  ffd5                 CALL EBP
004024ad  8bd8                 MOV EBX,EAX
004024af  85db                 TEST EBX,EBX
004024b1  745c                 JZ 0x0040250f
004024b3  8a0b                 MOV CL,byte ptr [EBX]
004024b5  8bc3                 MOV EAX,EBX
004024b7  84c9                 TEST CL,CL
004024b9  7410                 JZ 0x004024cb
004024bb  8a4801               MOV CL,byte ptr [EAX + 0x1]
004024be  40                   INC EAX
004024bf  84c9                 TEST CL,CL
004024c1  75f8                 JNZ 0x004024bb
004024c3  8a4801               MOV CL,byte ptr [EAX + 0x1]
004024c6  40                   INC EAX
004024c7  84c9                 TEST CL,CL
004024c9  75f0                 JNZ 0x004024bb
004024cb  2bc3                 SUB EAX,EBX
004024cd  40                   INC EAX
004024ce  8bf0                 MOV ESI,EAX
004024d0  56                   PUSH ESI
004024d1  e8fa0c0000           CALL 0x004031d0
004024d6  8be8                 MOV EBP,EAX
004024d8  83c404               ADD ESP,0x4
004024db  85ed                 TEST EBP,EBP
004024dd  750e                 JNZ 0x004024ed
004024df  53                   PUSH EBX
004024e0  ff1588504000         CALL dword ptr [0x00405088]
004024e6  33c0                 XOR EAX,EAX
004024e8  5f                   POP EDI
004024e9  5e                   POP ESI
004024ea  5d                   POP EBP
004024eb  5b                   POP EBX
004024ec  c3                   RET
004024ed  8bce                 MOV ECX,ESI
004024ef  8bf3                 MOV ESI,EBX
004024f1  8bc1                 MOV EAX,ECX
004024f3  8bfd                 MOV EDI,EBP
004024f5  c1e902               SHR ECX,0x2
004024f8  f3a5                 MOVSD.REP ES:EDI,ESI
004024fa  8bc8                 MOV ECX,EAX
004024fc  53                   PUSH EBX
004024fd  83e103               AND ECX,0x3
00402500  f3a4                 MOVSB.REP ES:EDI,ESI
00402502  ff1588504000         CALL dword ptr [0x00405088]
00402508  8bc5                 MOV EAX,EBP
0040250a  5f                   POP EDI
0040250b  5e                   POP ESI
0040250c  5d                   POP EBP
0040250d  5b                   POP EBX
0040250e  c3                   RET
0040250f  5f                   POP EDI
00402510  5e                   POP ESI
00402511  5d                   POP EBP
00402512  33c0                 XOR EAX,EAX
00402514  5b                   POP EBX
00402515  c3                   RET
; undefined 10 bytes at 00402516

; ==== FUNCTION FUN_00402520 entry=00402520 sig=undefined4 __cdecl FUN_00402520(int param_1)
00402520  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00402524  83ec14               SUB ESP,0x14
00402527  53                   PUSH EBX
00402528  55                   PUSH EBP
00402529  56                   PUSH ESI
0040252a  57                   PUSH EDI
0040252b  50                   PUSH EAX
0040252c  e8ff010000           CALL 0x00402730
00402531  8bc8                 MOV ECX,EAX
00402533  a1487c4100           MOV EAX,[0x00417c48]
00402538  83c404               ADD ESP,0x4
0040253b  3bc8                 CMP ECX,EAX
0040253d  894c2428             MOV dword ptr [ESP + 0x28],ECX
00402541  750a                 JNZ 0x0040254d
00402543  33c0                 XOR EAX,EAX
00402545  5f                   POP EDI
00402546  5e                   POP ESI
00402547  5d                   POP EBP
00402548  5b                   POP EBX
00402549  83c414               ADD ESP,0x14
0040254c  c3                   RET
0040254d  85c9                 TEST ECX,ECX
0040254f  7514                 JNZ 0x00402565
00402551  e88a020000           CALL 0x004027e0
00402556  e8c5020000           CALL 0x00402820
0040255b  33c0                 XOR EAX,EAX
0040255d  5f                   POP EDI
0040255e  5e                   POP ESI
0040255f  5d                   POP EBP
00402560  5b                   POP EBX
00402561  83c414               ADD ESP,0x14
00402564  c3                   RET
00402565  33d2                 XOR EDX,EDX
00402567  b820654000           MOV EAX,0x406520
0040256c  3908                 CMP dword ptr [EAX],ECX
0040256e  0f8407010000         JZ 0x0040267b
00402574  83c030               ADD EAX,0x30
00402577  42                   INC EDX
00402578  3d10664000           CMP EAX,0x406610
0040257d  72ed                 JC 0x0040256c
0040257f  8d542410             LEA EDX,[ESP + 0x10]
00402583  52                   PUSH EDX
00402584  51                   PUSH ECX
00402585  ff15a0504000         CALL dword ptr [0x004050a0]
0040258b  be01000000           MOV ESI,0x1
00402590  3bc6                 CMP EAX,ESI
00402592  0f85bb000000         JNZ 0x00402653
00402598  b940000000           MOV ECX,0x40
0040259d  33c0                 XOR EAX,EAX
0040259f  bf407a4100           MOV EDI,0x417a40
004025a4  f3ab                 STOSD.REP ES:EDI
004025a6  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
004025aa  aa                   STOSB ES:EDI
004025ab  8b7c2428             MOV EDI,dword ptr [ESP + 0x28]
004025af  33c0                 XOR EAX,EAX
004025b1  3bce                 CMP ECX,ESI
004025b3  893d487c4100         MOV dword ptr [0x00417c48],EDI
004025b9  a34c7c4100           MOV [0x00417c4c],EAX
004025be  766e                 JBE 0x0040262e
004025c0  8a442416             MOV AL,byte ptr [ESP + 0x16]
004025c4  84c0                 TEST AL,AL
004025c6  7437                 JZ 0x004025ff
004025c8  8d542417             LEA EDX,[ESP + 0x17]
004025cc  8a0a                 MOV CL,byte ptr [EDX]
004025ce  84c9                 TEST CL,CL
004025d0  742d                 JZ 0x004025ff
004025d2  33c0                 XOR EAX,EAX
004025d4  81e1ff000000         AND ECX,0xff
004025da  8a42ff               MOV AL,byte ptr [EDX + -0x1]
004025dd  3bc1                 CMP EAX,ECX
004025df  7714                 JA 0x004025f5
004025e1  8a98417a4100         MOV BL,byte ptr [EAX + 0x417a41]
004025e7  80cb04               OR BL,0x4
004025ea  8898417a4100         MOV byte ptr [EAX + 0x417a41],BL
004025f0  40                   INC EAX
004025f1  3bc1                 CMP EAX,ECX
004025f3  76ec                 JBE 0x004025e1
004025f5  8a4201               MOV AL,byte ptr [EDX + 0x1]
004025f8  83c202               ADD EDX,0x2
004025fb  84c0                 TEST AL,AL
004025fd  75cd                 JNZ 0x004025cc
004025ff  8bc6                 MOV EAX,ESI
00402601  8a98417a4100         MOV BL,byte ptr [EAX + 0x417a41]
00402607  80cb08               OR BL,0x8
0040260a  8898417a4100         MOV byte ptr [EAX + 0x417a41],BL
00402610  40                   INC EAX
00402611  3dff000000           CMP EAX,0xff
00402616  72e9                 JC 0x00402601
00402618  57                   PUSH EDI
00402619  e862010000           CALL 0x00402780
0040261e  83c404               ADD ESP,0x4
00402621  a34c7c4100           MOV [0x00417c4c],EAX
00402626  8935c47d4100         MOV dword ptr [0x00417dc4],ESI
0040262c  eb05                 JMP 0x00402633
0040262e  a3c47d4100           MOV [0x00417dc4],EAX
00402633  33c0                 XOR EAX,EAX
00402635  a3507c4100           MOV [0x00417c50],EAX
0040263a  a3547c4100           MOV [0x00417c54],EAX
0040263f  a3587c4100           MOV [0x00417c58],EAX
00402644  e8d7010000           CALL 0x00402820
00402649  33c0                 XOR EAX,EAX
0040264b  5f                   POP EDI
0040264c  5e                   POP ESI
0040264d  5d                   POP EBP
0040264e  5b                   POP EBX
0040264f  83c414               ADD ESP,0x14
00402652  c3                   RET
00402653  a15c7c4100           MOV EAX,[0x00417c5c]
00402658  85c0                 TEST EAX,EAX
0040265a  7414                 JZ 0x00402670
0040265c  e87f010000           CALL 0x004027e0
00402661  e8ba010000           CALL 0x00402820
00402666  33c0                 XOR EAX,EAX
00402668  5f                   POP EDI
00402669  5e                   POP ESI
0040266a  5d                   POP EBP
0040266b  5b                   POP EBX
0040266c  83c414               ADD ESP,0x14
0040266f  c3                   RET
00402670  83c8ff               OR EAX,0xffffffff
00402673  5f                   POP EDI
00402674  5e                   POP ESI
00402675  5d                   POP EBP
00402676  5b                   POP EBX
00402677  83c414               ADD ESP,0x14
0040267a  c3                   RET
0040267b  b940000000           MOV ECX,0x40
00402680  33c0                 XOR EAX,EAX
00402682  bf407a4100           MOV EDI,0x417a40
00402687  8d1c52               LEA EBX,[EDX + EDX*0x2]
0040268a  f3ab                 STOSD.REP ES:EDI
0040268c  aa                   STOSB ES:EDI
0040268d  33ff                 XOR EDI,EDI
0040268f  c1e304               SHL EBX,0x4
00402692  8dab30654000         LEA EBP,[EBX + 0x406530]
00402698  8a4500               MOV AL,byte ptr [EBP]
0040269b  8bf5                 MOV ESI,EBP
0040269d  84c0                 TEST AL,AL
0040269f  7430                 JZ 0x004026d1
004026a1  8a4e01               MOV CL,byte ptr [ESI + 0x1]
004026a4  84c9                 TEST CL,CL
004026a6  7429                 JZ 0x004026d1
004026a8  33c0                 XOR EAX,EAX
004026aa  81e1ff000000         AND ECX,0xff
004026b0  8a06                 MOV AL,byte ptr [ESI]
004026b2  3bc1                 CMP EAX,ECX
004026b4  7711                 JA 0x004026c7
004026b6  8a9718654000         MOV DL,byte ptr [EDI + 0x406518]
004026bc  0890417a4100         OR byte ptr [EAX + 0x417a41],DL
004026c2  40                   INC EAX
004026c3  3bc1                 CMP EAX,ECX
004026c5  76f5                 JBE 0x004026bc
004026c7  8a4602               MOV AL,byte ptr [ESI + 0x2]
004026ca  83c602               ADD ESI,0x2
004026cd  84c0                 TEST AL,AL
004026cf  75d0                 JNZ 0x004026a1
004026d1  47                   INC EDI
004026d2  83c508               ADD EBP,0x8
004026d5  83ff04               CMP EDI,0x4
004026d8  72be                 JC 0x00402698
004026da  8b442428             MOV EAX,dword ptr [ESP + 0x28]
004026de  c705c47d410001000000 MOV dword ptr [0x00417dc4],0x1
004026e8  50                   PUSH EAX
004026e9  a3487c4100           MOV [0x00417c48],EAX
004026ee  e88d000000           CALL 0x00402780
004026f3  8b8b24654000         MOV ECX,dword ptr [EBX + 0x406524]
004026f9  8b9328654000         MOV EDX,dword ptr [EBX + 0x406528]
004026ff  a34c7c4100           MOV [0x00417c4c],EAX
00402704  8d8324654000         LEA EAX,[EBX + 0x406524]
0040270a  83c404               ADD ESP,0x4
0040270d  890d507c4100         MOV dword ptr [0x00417c50],ECX
00402713  8b4008               MOV EAX,dword ptr [EAX + 0x8]
00402716  8915547c4100         MOV dword ptr [0x00417c54],EDX
0040271c  a3587c4100           MOV [0x00417c58],EAX
00402721  e8fa000000           CALL 0x00402820
00402726  5f                   POP EDI
00402727  5e                   POP ESI
00402728  5d                   POP EBP
00402729  33c0                 XOR EAX,EAX
0040272b  5b                   POP EBX
0040272c  83c414               ADD ESP,0x14
0040272f  c3                   RET

; ==== FUNCTION FUN_00402730 entry=00402730 sig=int __cdecl FUN_00402730(int param_1)
00402730  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00402734  c7055c7c410000000000 MOV dword ptr [0x00417c5c],0x0
0040273e  83f8fe               CMP EAX,-0x2
00402741  7510                 JNZ 0x00402753
00402743  c7055c7c410001000000 MOV dword ptr [0x00417c5c],0x1
0040274d  ff2590504000         JMP dword ptr [0x00405090]
00402753  83f8fd               CMP EAX,-0x3
00402756  7510                 JNZ 0x00402768
00402758  c7055c7c410001000000 MOV dword ptr [0x00417c5c],0x1
00402762  ff258c504000         JMP dword ptr [0x0040508c]
00402768  83f8fc               CMP EAX,-0x4
0040276b  750f                 JNZ 0x0040277c
0040276d  a1887c4100           MOV EAX,[0x00417c88]
00402772  c7055c7c410001000000 MOV dword ptr [0x00417c5c],0x1
0040277c  c3                   RET
; undefined 3 bytes at 0040277d

; ==== FUNCTION FUN_00402780 entry=00402780 sig=undefined4 __cdecl FUN_00402780(undefined4 param_1)
00402780  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00402784  055cfcffff           ADD EAX,0xfffffc5c
00402789  83f812               CMP EAX,0x12
0040278c  7727                 JA 0x004027b5
0040278e  33c9                 XOR ECX,ECX
00402790  8a88cc274000         MOV CL,byte ptr [EAX + 0x4027cc]
switchD_00402796::switchD:
00402796  ff248db8274000       JMP dword ptr [ECX*0x4 + 0x4027b8]
switchD_00402796::caseD_3a4:
0040279d  b811040000           MOV EAX,0x411
004027a2  c3                   RET
switchD_00402796::caseD_3a8:
004027a3  b804080000           MOV EAX,0x804
004027a8  c3                   RET
switchD_00402796::caseD_3b5:
004027a9  b812040000           MOV EAX,0x412
004027ae  c3                   RET
switchD_00402796::caseD_3b6:
004027af  b804040000           MOV EAX,0x404
004027b4  c3                   RET
switchD_00402796::caseD_3a5:
004027b5  33c0                 XOR EAX,EAX
004027b7  c3                   RET
switchD_00402796::switchdataD_004027b8:
004027b8  addr 0040279d
004027bc  addr 004027a3
004027c0  addr 004027a9
004027c4  addr 004027af
004027c8  addr 004027b5
switchD_00402796::switchdataD_004027cc:
004027cc  db 0h
004027cd  db 4h
004027ce  db 4h
004027cf  db 4h
004027d0  db 1h
004027d1  db 4h
004027d2  db 4h
004027d3  db 4h
004027d4  db 4h
004027d5  db 4h
004027d6  db 4h
004027d7  db 4h
004027d8  db 4h
004027d9  db 4h
004027da  db 4h
004027db  db 4h
004027dc  db 4h
004027dd  db 2h
004027de  db 3h
; undefined 1 bytes at 004027df

; ==== FUNCTION FUN_004027e0 entry=004027e0 sig=undefined __stdcall FUN_004027e0(void)
004027e0  57                   PUSH EDI
004027e1  b940000000           MOV ECX,0x40
004027e6  33c0                 XOR EAX,EAX
004027e8  bf407a4100           MOV EDI,0x417a40
004027ed  f3ab                 STOSD.REP ES:EDI
004027ef  aa                   STOSB ES:EDI
004027f0  33c0                 XOR EAX,EAX
004027f2  5f                   POP EDI
004027f3  a3487c4100           MOV [0x00417c48],EAX
004027f8  a3c47d4100           MOV [0x00417dc4],EAX
004027fd  a34c7c4100           MOV [0x00417c4c],EAX
00402802  a3507c4100           MOV [0x00417c50],EAX
00402807  a3547c4100           MOV [0x00417c54],EAX
0040280c  a3587c4100           MOV [0x00417c58],EAX
00402811  c3                   RET
; undefined 14 bytes at 00402812

; ==== FUNCTION FUN_00402820 entry=00402820 sig=undefined __stdcall FUN_00402820(void)
00402820  8b0d487c4100         MOV ECX,dword ptr [0x00417c48]
00402826  81ec14050000         SUB ESP,0x514
0040282c  8d442400             LEA EAX,[ESP]
00402830  53                   PUSH EBX
00402831  50                   PUSH EAX
00402832  51                   PUSH ECX
00402833  ff15a0504000         CALL dword ptr [0x004050a0]
00402839  83f801               CMP EAX,0x1
0040283c  0f8552010000         JNZ 0x00402994
00402842  57                   PUSH EDI
00402843  56                   PUSH ESI
00402844  33c0                 XOR EAX,EAX
00402846  88440420             MOV byte ptr [ESP + EAX*0x1 + 0x20],AL
0040284a  40                   INC EAX
0040284b  3d00010000           CMP EAX,0x100
00402850  72f4                 JC 0x00402846
00402852  8a442412             MOV AL,byte ptr [ESP + 0x12]
00402856  c644242020           MOV byte ptr [ESP + 0x20],0x20
0040285b  84c0                 TEST AL,AL
0040285d  7435                 JZ 0x00402894
0040285f  8d542413             LEA EDX,[ESP + 0x13]
00402863  33c9                 XOR ECX,ECX
00402865  25ff000000           AND EAX,0xff
0040286a  8a0a                 MOV CL,byte ptr [EDX]
0040286c  3bc1                 CMP EAX,ECX
0040286e  771a                 JA 0x0040288a
00402870  2bc8                 SUB ECX,EAX
00402872  8d7c0420             LEA EDI,[ESP + EAX*0x1 + 0x20]
00402876  41                   INC ECX
00402877  b820202020           MOV EAX,0x20202020
0040287c  8bf1                 MOV ESI,ECX
0040287e  c1e902               SHR ECX,0x2
00402881  f3ab                 STOSD.REP ES:EDI
00402883  8bce                 MOV ECX,ESI
00402885  83e103               AND ECX,0x3
00402888  f3aa                 STOSB.REP ES:EDI
0040288a  8a4201               MOV AL,byte ptr [EDX + 0x1]
0040288d  83c202               ADD EDX,0x2
00402890  84c0                 TEST AL,AL
00402892  75cf                 JNZ 0x00402863
00402894  8b154c7c4100         MOV EDX,dword ptr [0x00417c4c]
0040289a  a1487c4100           MOV EAX,[0x00417c48]
0040289f  6a00                 PUSH 0x0
004028a1  52                   PUSH EDX
004028a2  8d8c2428030000       LEA ECX,[ESP + 0x328]
004028a9  50                   PUSH EAX
004028aa  51                   PUSH ECX
004028ab  8d542430             LEA EDX,[ESP + 0x30]
004028af  6800010000           PUSH 0x100
004028b4  52                   PUSH EDX
004028b5  6a01                 PUSH 0x1
004028b7  e884070000           CALL 0x00403040
004028bc  a1487c4100           MOV EAX,[0x00417c48]
004028c1  83c41c               ADD ESP,0x1c
004028c4  8d8c2420010000       LEA ECX,[ESP + 0x120]
004028cb  8d542420             LEA EDX,[ESP + 0x20]
004028cf  6a00                 PUSH 0x0
004028d1  50                   PUSH EAX
004028d2  a14c7c4100           MOV EAX,[0x00417c4c]
004028d7  6800010000           PUSH 0x100
004028dc  51                   PUSH ECX
004028dd  6800010000           PUSH 0x100
004028e2  52                   PUSH EDX
004028e3  6800010000           PUSH 0x100
004028e8  50                   PUSH EAX
004028e9  e892090000           CALL 0x00403280
004028ee  8b0d487c4100         MOV ECX,dword ptr [0x00417c48]
004028f4  83c420               ADD ESP,0x20
004028f7  8d942420020000       LEA EDX,[ESP + 0x220]
004028fe  8d442420             LEA EAX,[ESP + 0x20]
00402902  6a00                 PUSH 0x0
00402904  51                   PUSH ECX
00402905  8b0d4c7c4100         MOV ECX,dword ptr [0x00417c4c]
0040290b  6800010000           PUSH 0x100
00402910  52                   PUSH EDX
00402911  6800010000           PUSH 0x100
00402916  50                   PUSH EAX
00402917  6800020000           PUSH 0x200
0040291c  51                   PUSH ECX
0040291d  e85e090000           CALL 0x00403280
00402922  83c420               ADD ESP,0x20
00402925  33c0                 XOR EAX,EAX
00402927  8d942420030000       LEA EDX,[ESP + 0x320]
0040292e  b310                 MOV BL,0x10
00402930  668b0a               MOV CX,word ptr [EDX]
00402933  f6c101               TEST CL,0x1
00402936  741d                 JZ 0x00402955
00402938  8a88417a4100         MOV CL,byte ptr [EAX + 0x417a41]
0040293e  0acb                 OR CL,BL
00402940  8888417a4100         MOV byte ptr [EAX + 0x417a41],CL
00402946  8a8c0420010000       MOV CL,byte ptr [ESP + EAX*0x1 + 0x120]
0040294d  8888487b4100         MOV byte ptr [EAX + 0x417b48],CL
00402953  eb2a                 JMP 0x0040297f
00402955  f6c102               TEST CL,0x2
00402958  741e                 JZ 0x00402978
0040295a  8a88417a4100         MOV CL,byte ptr [EAX + 0x417a41]
00402960  80c920               OR CL,0x20
00402963  8888417a4100         MOV byte ptr [EAX + 0x417a41],CL
00402969  8a8c0420020000       MOV CL,byte ptr [ESP + EAX*0x1 + 0x220]
00402970  8888487b4100         MOV byte ptr [EAX + 0x417b48],CL
00402976  eb07                 JMP 0x0040297f
00402978  c680487b410000       MOV byte ptr [EAX + 0x417b48],0x0
0040297f  40                   INC EAX
00402980  83c202               ADD EDX,0x2
00402983  3d00010000           CMP EAX,0x100
00402988  72a6                 JC 0x00402930
0040298a  5e                   POP ESI
0040298b  5f                   POP EDI
0040298c  5b                   POP EBX
0040298d  81c414050000         ADD ESP,0x514
00402993  c3                   RET
00402994  33c0                 XOR EAX,EAX
00402996  b310                 MOV BL,0x10
00402998  83f841               CMP EAX,0x41
0040299b  7220                 JC 0x004029bd
0040299d  83f85a               CMP EAX,0x5a
004029a0  771b                 JA 0x004029bd
004029a2  8a90417a4100         MOV DL,byte ptr [EAX + 0x417a41]
004029a8  0ad3                 OR DL,BL
004029aa  8890417a4100         MOV byte ptr [EAX + 0x417a41],DL
004029b0  8ad0                 MOV DL,AL
004029b2  80c220               ADD DL,0x20
004029b5  8890487b4100         MOV byte ptr [EAX + 0x417b48],DL
004029bb  eb2d                 JMP 0x004029ea
004029bd  83f861               CMP EAX,0x61
004029c0  7221                 JC 0x004029e3
004029c2  83f87a               CMP EAX,0x7a
004029c5  771c                 JA 0x004029e3
004029c7  8a88417a4100         MOV CL,byte ptr [EAX + 0x417a41]
004029cd  80c920               OR CL,0x20
004029d0  8888417a4100         MOV byte ptr [EAX + 0x417a41],CL
004029d6  8ac8                 MOV CL,AL
004029d8  80e920               SUB CL,0x20
004029db  8888487b4100         MOV byte ptr [EAX + 0x417b48],CL
004029e1  eb07                 JMP 0x004029ea
004029e3  c680487b410000       MOV byte ptr [EAX + 0x417b48],0x0
004029ea  40                   INC EAX
004029eb  3d00010000           CMP EAX,0x100
004029f0  72a6                 JC 0x00402998
004029f2  5b                   POP EBX
004029f3  81c414050000         ADD ESP,0x514
004029f9  c3                   RET
; undefined 6 bytes at 004029fa

; ==== FUNCTION FUN_00402a00 entry=00402a00 sig=undefined __stdcall FUN_00402a00(void)
00402a00  6afd                 PUSH -0x3
00402a02  e819fbffff           CALL 0x00402520
00402a07  83c404               ADD ESP,0x4
00402a0a  c3                   RET
; undefined 5 bytes at 00402a0b

; ==== FUNCTION FUN_00402a10 entry=00402a10 sig=undefined __stdcall FUN_00402a10(void)
00402a10  83ec48               SUB ESP,0x48
00402a13  53                   PUSH EBX
00402a14  55                   PUSH EBP
00402a15  56                   PUSH ESI
00402a16  57                   PUSH EDI
00402a17  6800010000           PUSH 0x100
00402a1c  e8af070000           CALL 0x004031d0
00402a21  8bf0                 MOV ESI,EAX
00402a23  83c404               ADD ESP,0x4
00402a26  85f6                 TEST ESI,ESI
00402a28  750a                 JNZ 0x00402a34
00402a2a  6a1b                 PUSH 0x1b
00402a2c  e84ff1ffff           CALL 0x00401b80
00402a31  83c404               ADD ESP,0x4
00402a34  8d8600010000         LEA EAX,[ESI + 0x100]
00402a3a  8935c07c4100         MOV dword ptr [0x00417cc0],ESI
00402a40  3bf0                 CMP ESI,EAX
00402a42  c705c07d410020000000 MOV dword ptr [0x00417dc0],0x20
00402a4c  b30a                 MOV BL,0xa
00402a4e  7320                 JNC 0x00402a70
00402a50  c6460400             MOV byte ptr [ESI + 0x4],0x0
00402a54  c706ffffffff         MOV dword ptr [ESI],0xffffffff
00402a5a  885e05               MOV byte ptr [ESI + 0x5],BL
00402a5d  8b0dc07c4100         MOV ECX,dword ptr [0x00417cc0]
00402a63  83c608               ADD ESI,0x8
00402a66  81c100010000         ADD ECX,0x100
00402a6c  3bf1                 CMP ESI,ECX
00402a6e  72e0                 JC 0x00402a50
00402a70  8d542414             LEA EDX,[ESP + 0x14]
00402a74  52                   PUSH EDX
00402a75  ff1568504000         CALL dword ptr [0x00405068]
00402a7b  66837c244600         CMP word ptr [ESP + 0x46],0x0
00402a81  0f84f2000000         JZ 0x00402b79
00402a87  8b442448             MOV EAX,dword ptr [ESP + 0x48]
00402a8b  85c0                 TEST EAX,EAX
00402a8d  0f84e6000000         JZ 0x00402b79
00402a93  8b08                 MOV ECX,dword ptr [EAX]
00402a95  8d7804               LEA EDI,[EAX + 0x4]
00402a98  81f900080000         CMP ECX,0x800
00402a9e  894c2410             MOV dword ptr [ESP + 0x10],ECX
00402aa2  8d2c0f               LEA EBP,[EDI + ECX*0x1]
00402aa5  7c08                 JL 0x00402aaf
00402aa7  c744241000080000     MOV dword ptr [ESP + 0x10],0x800
00402aaf  8b442410             MOV EAX,dword ptr [ESP + 0x10]
00402ab3  8b0dc07d4100         MOV ECX,dword ptr [0x00417dc0]
00402ab9  3bc8                 CMP ECX,EAX
00402abb  7d69                 JGE 0x00402b26
00402abd  bec47c4100           MOV ESI,0x417cc4
00402ac2  6800010000           PUSH 0x100
00402ac7  e804070000           CALL 0x004031d0
00402acc  83c404               ADD ESP,0x4
00402acf  85c0                 TEST EAX,EAX
00402ad1  7449                 JZ 0x00402b1c
00402ad3  8b0dc07d4100         MOV ECX,dword ptr [0x00417dc0]
00402ad9  8906                 MOV dword ptr [ESI],EAX
00402adb  83c120               ADD ECX,0x20
00402ade  890dc07d4100         MOV dword ptr [0x00417dc0],ECX
00402ae4  8d8800010000         LEA ECX,[EAX + 0x100]
00402aea  3bc1                 CMP EAX,ECX
00402aec  731c                 JNC 0x00402b0a
00402aee  c6400400             MOV byte ptr [EAX + 0x4],0x0
00402af2  c700ffffffff         MOV dword ptr [EAX],0xffffffff
00402af8  885805               MOV byte ptr [EAX + 0x5],BL
00402afb  8b16                 MOV EDX,dword ptr [ESI]
00402afd  83c008               ADD EAX,0x8
00402b00  81c200010000         ADD EDX,0x100
00402b06  3bc2                 CMP EAX,EDX
00402b08  72e4                 JC 0x00402aee
00402b0a  a1c07d4100           MOV EAX,[0x00417dc0]
00402b0f  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
00402b13  83c604               ADD ESI,0x4
00402b16  3bc1                 CMP EAX,ECX
00402b18  7ca8                 JL 0x00402ac2
00402b1a  eb0a                 JMP 0x00402b26
00402b1c  8b0dc07d4100         MOV ECX,dword ptr [0x00417dc0]
00402b22  894c2410             MOV dword ptr [ESP + 0x10],ECX
00402b26  8b442410             MOV EAX,dword ptr [ESP + 0x10]
00402b2a  33f6                 XOR ESI,ESI
00402b2c  85c0                 TEST EAX,EAX
00402b2e  7e49                 JLE 0x00402b79
00402b30  8b4d00               MOV ECX,dword ptr [EBP]
00402b33  83f9ff               CMP ECX,-0x1
00402b36  7434                 JZ 0x00402b6c
00402b38  8a07                 MOV AL,byte ptr [EDI]
00402b3a  a801                 TEST AL,0x1
00402b3c  742e                 JZ 0x00402b6c
00402b3e  a808                 TEST AL,0x8
00402b40  750b                 JNZ 0x00402b4d
00402b42  51                   PUSH ECX
00402b43  ff15a8504000         CALL dword ptr [0x004050a8]
00402b49  85c0                 TEST EAX,EAX
00402b4b  741f                 JZ 0x00402b6c
00402b4d  8bd6                 MOV EDX,ESI
00402b4f  8bc6                 MOV EAX,ESI
00402b51  c1fa05               SAR EDX,0x5
00402b54  83e01f               AND EAX,0x1f
00402b57  8b0c95c07c4100       MOV ECX,dword ptr [EDX*0x4 + 0x417cc0]
00402b5e  8b5500               MOV EDX,dword ptr [EBP]
00402b61  8914c1               MOV dword ptr [ECX + EAX*0x8],EDX
00402b64  8d04c1               LEA EAX,[ECX + EAX*0x8]
00402b67  8a0f                 MOV CL,byte ptr [EDI]
00402b69  884804               MOV byte ptr [EAX + 0x4],CL
00402b6c  8b442410             MOV EAX,dword ptr [ESP + 0x10]
00402b70  46                   INC ESI
00402b71  47                   INC EDI
00402b72  83c504               ADD EBP,0x4
00402b75  3bf0                 CMP ESI,EAX
00402b77  7cb7                 JL 0x00402b30
00402b79  8b2dac504000         MOV EBP,dword ptr [0x004050ac]
00402b7f  33db                 XOR EBX,EBX
00402b81  8b15c07c4100         MOV EDX,dword ptr [0x00417cc0]
00402b87  8b04da               MOV EAX,dword ptr [EDX + EBX*0x8]
00402b8a  8d34da               LEA ESI,[EDX + EBX*0x8]
00402b8d  83f8ff               CMP EAX,-0x1
00402b90  7554                 JNZ 0x00402be6
00402b92  85db                 TEST EBX,EBX
00402b94  c6460481             MOV byte ptr [ESI + 0x4],0x81
00402b98  7507                 JNZ 0x00402ba1
00402b9a  b8f6ffffff           MOV EAX,0xfffffff6
00402b9f  eb0a                 JMP 0x00402bab
00402ba1  8bc3                 MOV EAX,EBX
00402ba3  48                   DEC EAX
00402ba4  f7d8                 NEG EAX
00402ba6  1bc0                 SBB EAX,EAX
00402ba8  83c0f5               ADD EAX,-0xb
00402bab  50                   PUSH EAX
00402bac  ffd5                 CALL EBP
00402bae  8bf8                 MOV EDI,EAX
00402bb0  83ffff               CMP EDI,-0x1
00402bb3  742a                 JZ 0x00402bdf
00402bb5  57                   PUSH EDI
00402bb6  ff15a8504000         CALL dword ptr [0x004050a8]
00402bbc  85c0                 TEST EAX,EAX
00402bbe  741f                 JZ 0x00402bdf
00402bc0  25ff000000           AND EAX,0xff
00402bc5  893e                 MOV dword ptr [ESI],EDI
00402bc7  83f802               CMP EAX,0x2
00402bca  7507                 JNZ 0x00402bd3
00402bcc  8a4604               MOV AL,byte ptr [ESI + 0x4]
00402bcf  0c40                 OR AL,0x40
00402bd1  eb18                 JMP 0x00402beb
00402bd3  83f803               CMP EAX,0x3
00402bd6  7516                 JNZ 0x00402bee
00402bd8  8a4604               MOV AL,byte ptr [ESI + 0x4]
00402bdb  0c08                 OR AL,0x8
00402bdd  eb0c                 JMP 0x00402beb
00402bdf  8a4604               MOV AL,byte ptr [ESI + 0x4]
00402be2  0c40                 OR AL,0x40
00402be4  eb05                 JMP 0x00402beb
00402be6  8a4604               MOV AL,byte ptr [ESI + 0x4]
00402be9  0c80                 OR AL,0x80
00402beb  884604               MOV byte ptr [ESI + 0x4],AL
00402bee  43                   INC EBX
00402bef  83fb03               CMP EBX,0x3
00402bf2  7c8d                 JL 0x00402b81
00402bf4  a1c07d4100           MOV EAX,[0x00417dc0]
00402bf9  50                   PUSH EAX
00402bfa  ff159c504000         CALL dword ptr [0x0040509c]
00402c00  5f                   POP EDI
00402c01  5e                   POP ESI
00402c02  5d                   POP EBP
00402c03  5b                   POP EBX
00402c04  83c448               ADD ESP,0x48
00402c07  c3                   RET
; undefined 8 bytes at 00402c08

; ==== FUNCTION FUN_00402c10 entry=00402c10 sig=undefined4 __stdcall FUN_00402c10(void)
00402c10  6a00                 PUSH 0x0
00402c12  6800100000           PUSH 0x1000
00402c17  6a01                 PUSH 0x1
00402c19  ff15b0504000         CALL dword ptr [0x004050b0]
00402c1f  85c0                 TEST EAX,EAX
00402c21  a3ac7c4100           MOV [0x00417cac],EAX
00402c26  7501                 JNZ 0x00402c29
00402c28  c3                   RET
00402c29  e8b2080000           CALL 0x004034e0
00402c2e  85c0                 TEST EAX,EAX
00402c30  750f                 JNZ 0x00402c41
00402c32  a1ac7c4100           MOV EAX,[0x00417cac]
00402c37  50                   PUSH EAX
00402c38  ff15a4504000         CALL dword ptr [0x004050a4]
00402c3e  33c0                 XOR EAX,EAX
00402c40  c3                   RET
00402c41  b801000000           MOV EAX,0x1
00402c46  c3                   RET
; undefined 9 bytes at 00402c47

; ==== FUNCTION __global_unwind2 entry=00402c50 sig=undefined __cdecl __global_unwind2(PVOID param_1)
00402c50  55                   PUSH EBP
00402c51  8bec                 MOV EBP,ESP
00402c53  53                   PUSH EBX
00402c54  56                   PUSH ESI
00402c55  57                   PUSH EDI
00402c56  55                   PUSH EBP
00402c57  6a00                 PUSH 0x0
00402c59  6a00                 PUSH 0x0
00402c5b  68682c4000           PUSH 0x402c68
00402c60  ff7508               PUSH dword ptr [EBP + 0x8]
00402c63  e828140000           CALL 0x00404090
00402c68  5d                   POP EBP
00402c69  5f                   POP EDI
00402c6a  5e                   POP ESI
00402c6b  5b                   POP EBX
00402c6c  8be5                 MOV ESP,EBP
00402c6e  5d                   POP EBP
00402c6f  c3                   RET

; ==== FUNCTION FUN_00402c70 entry=00402c70 sig=undefined4 __cdecl FUN_00402c70(int param_1, undefined4 param_2, undefined4 param_3, undefined4 * param_4)
00402c70  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
00402c74  f7410406000000       TEST dword ptr [ECX + 0x4],0x6
00402c7b  b801000000           MOV EAX,0x1
00402c80  740f                 JZ 0x00402c91
00402c82  8b442408             MOV EAX,dword ptr [ESP + 0x8]
00402c86  8b542410             MOV EDX,dword ptr [ESP + 0x10]
00402c8a  8902                 MOV dword ptr [EDX],EAX
00402c8c  b803000000           MOV EAX,0x3
00402c91  c3                   RET

; ==== FUNCTION __local_unwind2 entry=00402c92 sig=undefined __cdecl __local_unwind2(int param_1, int param_2)
00402c92  53                   PUSH EBX
00402c93  56                   PUSH ESI
00402c94  57                   PUSH EDI
00402c95  8b442410             MOV EAX,dword ptr [ESP + 0x10]
00402c99  50                   PUSH EAX
00402c9a  6afe                 PUSH -0x2
00402c9c  68702c4000           PUSH 0x402c70
00402ca1  64ff3500000000       PUSH dword ptr FS:[0x0]
00402ca8  64892500000000       MOV dword ptr FS:[0x0],ESP
00402caf  8b442420             MOV EAX,dword ptr [ESP + 0x20]
00402cb3  8b5808               MOV EBX,dword ptr [EAX + 0x8]
00402cb6  8b700c               MOV ESI,dword ptr [EAX + 0xc]
00402cb9  83feff               CMP ESI,-0x1
00402cbc  742e                 JZ 0x00402cec
00402cbe  3b742424             CMP ESI,dword ptr [ESP + 0x24]
00402cc2  7428                 JZ 0x00402cec
00402cc4  8d3476               LEA ESI,[ESI + ESI*0x2]
00402cc7  8b0cb3               MOV ECX,dword ptr [EBX + ESI*0x4]
00402cca  894c2408             MOV dword ptr [ESP + 0x8],ECX
00402cce  89480c               MOV dword ptr [EAX + 0xc],ECX
00402cd1  837cb30400           CMP dword ptr [EBX + ESI*0x4 + 0x4],0x0
00402cd6  7512                 JNZ 0x00402cea
00402cd8  6801010000           PUSH 0x101
00402cdd  8b44b308             MOV EAX,dword ptr [EBX + ESI*0x4 + 0x8]
00402ce1  e840000000           CALL 0x00402d26
00402ce6  ff54b308             CALL dword ptr [EBX + ESI*0x4 + 0x8]
00402cea  ebc3                 JMP 0x00402caf
00402cec  648f0500000000       POP dword ptr FS:[0x0]
00402cf3  83c40c               ADD ESP,0xc
00402cf6  5f                   POP EDI
00402cf7  5e                   POP ESI
00402cf8  5b                   POP EBX
00402cf9  c3                   RET

; ==== FUNCTION FUN_00402cfa entry=00402cfa sig=undefined FUN_00402cfa(void)
00402cfa  33c0                 XOR EAX,EAX
00402cfc  648b0d00000000       MOV ECX,dword ptr FS:[0x0]
00402d03  817904702c4000       CMP dword ptr [ECX + 0x4],0x402c70
00402d0a  7510                 JNZ 0x00402d1c
00402d0c  8b510c               MOV EDX,dword ptr [ECX + 0xc]
00402d0f  8b520c               MOV EDX,dword ptr [EDX + 0xc]
00402d12  395108               CMP dword ptr [ECX + 0x8],EDX
00402d15  7505                 JNZ 0x00402d1c
00402d17  b801000000           MOV EAX,0x1
00402d1c  c3                   RET

; ==== FUNCTION FUN_00402d1d entry=00402d1d sig=undefined FUN_00402d1d(void)
00402d1d  53                   PUSH EBX
00402d1e  51                   PUSH ECX
00402d1f  bb1c664000           MOV EBX,0x40661c
00402d24  eb0a                 JMP 0x00402d30

; ==== FUNCTION FUN_00402d26 entry=00402d26 sig=undefined __stdcall FUN_00402d26(void)
00402d26  53                   PUSH EBX
00402d27  51                   PUSH ECX
00402d28  bb1c664000           MOV EBX,0x40661c
00402d2d  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
00402d30  894b08               MOV dword ptr [EBX + 0x8],ECX
00402d33  894304               MOV dword ptr [EBX + 0x4],EAX
00402d36  896b0c               MOV dword ptr [EBX + 0xc],EBP
00402d39  59                   POP ECX
00402d3a  5b                   POP EBX
00402d3b  c20400               RET 0x4
; undefined 10 bytes at 00402d3e

; ==== FUNCTION FUN_00402d48 entry=00402d48 sig=undefined4 __cdecl FUN_00402d48(int param_1, PVOID param_2, undefined4 param_3)
00402d48  55                   PUSH EBP
00402d49  8bec                 MOV EBP,ESP
00402d4b  83ec08               SUB ESP,0x8
00402d4e  53                   PUSH EBX
00402d4f  56                   PUSH ESI
00402d50  57                   PUSH EDI
00402d51  55                   PUSH EBP
00402d52  fc                   CLD
00402d53  8b5d0c               MOV EBX,dword ptr [EBP + 0xc]
00402d56  8b4508               MOV EAX,dword ptr [EBP + 0x8]
00402d59  f7400406000000       TEST dword ptr [EAX + 0x4],0x6
00402d60  0f8582000000         JNZ 0x00402de8
00402d66  8945f8               MOV dword ptr [EBP + -0x8],EAX
00402d69  8b4510               MOV EAX,dword ptr [EBP + 0x10]
00402d6c  8945fc               MOV dword ptr [EBP + -0x4],EAX
00402d6f  8d45f8               LEA EAX,[EBP + -0x8]
00402d72  8943fc               MOV dword ptr [EBX + -0x4],EAX
00402d75  8b730c               MOV ESI,dword ptr [EBX + 0xc]
00402d78  8b7b08               MOV EDI,dword ptr [EBX + 0x8]
00402d7b  83feff               CMP ESI,-0x1
00402d7e  7461                 JZ 0x00402de1
00402d80  8d0c76               LEA ECX,[ESI + ESI*0x2]
00402d83  837c8f0400           CMP dword ptr [EDI + ECX*0x4 + 0x4],0x0
00402d88  7445                 JZ 0x00402dcf
00402d8a  56                   PUSH ESI
00402d8b  55                   PUSH EBP
00402d8c  8d6b10               LEA EBP,[EBX + 0x10]
00402d8f  ff548f04             CALL dword ptr [EDI + ECX*0x4 + 0x4]
00402d93  5d                   POP EBP
00402d94  5e                   POP ESI
00402d95  8b5d0c               MOV EBX,dword ptr [EBP + 0xc]
00402d98  0bc0                 OR EAX,EAX
00402d9a  7433                 JZ 0x00402dcf
00402d9c  783c                 JS 0x00402dda
00402d9e  8b7b08               MOV EDI,dword ptr [EBX + 0x8]
00402da1  53                   PUSH EBX
00402da2  e8a9feffff           CALL 0x00402c50
00402da7  83c404               ADD ESP,0x4
00402daa  8d6b10               LEA EBP,[EBX + 0x10]
00402dad  56                   PUSH ESI
00402dae  53                   PUSH EBX
00402daf  e8defeffff           CALL 0x00402c92
00402db4  83c408               ADD ESP,0x8
00402db7  8d0c76               LEA ECX,[ESI + ESI*0x2]
00402dba  6a01                 PUSH 0x1
00402dbc  8b448f08             MOV EAX,dword ptr [EDI + ECX*0x4 + 0x8]
00402dc0  e861ffffff           CALL 0x00402d26
00402dc5  8b048f               MOV EAX,dword ptr [EDI + ECX*0x4]
00402dc8  89430c               MOV dword ptr [EBX + 0xc],EAX
00402dcb  ff548f08             CALL dword ptr [EDI + ECX*0x4 + 0x8]
00402dcf  8b7b08               MOV EDI,dword ptr [EBX + 0x8]
00402dd2  8d0c76               LEA ECX,[ESI + ESI*0x2]
00402dd5  8b348f               MOV ESI,dword ptr [EDI + ECX*0x4]
00402dd8  eba1                 JMP 0x00402d7b
00402dda  b800000000           MOV EAX,0x0
00402ddf  eb1c                 JMP 0x00402dfd
00402de1  b801000000           MOV EAX,0x1
00402de6  eb15                 JMP 0x00402dfd
00402de8  55                   PUSH EBP
00402de9  8d6b10               LEA EBP,[EBX + 0x10]
00402dec  6aff                 PUSH -0x1
00402dee  53                   PUSH EBX
00402def  e89efeffff           CALL 0x00402c92
00402df4  83c408               ADD ESP,0x8
00402df7  5d                   POP EBP
00402df8  b801000000           MOV EAX,0x1
00402dfd  5d                   POP EBP
00402dfe  5f                   POP EDI
00402dff  5e                   POP ESI
00402e00  5b                   POP EBX
00402e01  8be5                 MOV ESP,EBP
00402e03  5d                   POP EBP
00402e04  c3                   RET

; ==== FUNCTION FUN_00402e05 entry=00402e05 sig=undefined __stdcall FUN_00402e05(int param_1)
00402e05  55                   PUSH EBP
00402e06  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
00402e0a  8b29                 MOV EBP,dword ptr [ECX]
00402e0c  8b411c               MOV EAX,dword ptr [ECX + 0x1c]
00402e0f  50                   PUSH EAX
00402e10  8b4118               MOV EAX,dword ptr [ECX + 0x18]
00402e13  50                   PUSH EAX
00402e14  e879feffff           CALL 0x00402c92
00402e19  83c408               ADD ESP,0x8
00402e1c  5d                   POP EBP
00402e1d  c20400               RET 0x4

; ==== FUNCTION FUN_00402e20 entry=00402e20 sig=undefined __stdcall FUN_00402e20(void)
00402e20  a1dc784100           MOV EAX,[0x004178dc]
00402e25  83f801               CMP EAX,0x1
00402e28  740d                 JZ 0x00402e37
00402e2a  85c0                 TEST EAX,EAX
00402e2c  752e                 JNZ 0x00402e5c
00402e2e  833d6462400001       CMP dword ptr [0x00406264],0x1
00402e35  7525                 JNZ 0x00402e5c
00402e37  68fc000000           PUSH 0xfc
00402e3c  e81f000000           CALL 0x00402e60
00402e41  a1607c4100           MOV EAX,[0x00417c60]
00402e46  83c404               ADD ESP,0x4
00402e49  85c0                 TEST EAX,EAX
00402e4b  7402                 JZ 0x00402e4f
00402e4d  ffd0                 CALL EAX
00402e4f  68ff000000           PUSH 0xff
00402e54  e807000000           CALL 0x00402e60
00402e59  83c404               ADD ESP,0x4
00402e5c  c3                   RET
; undefined 3 bytes at 00402e5d

; ==== FUNCTION FUN_00402e60 entry=00402e60 sig=undefined __cdecl FUN_00402e60(undefined * param_1)
00402e60  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
00402e64  81eca8010000         SUB ESP,0x1a8
00402e6a  b830664000           MOV EAX,0x406630
00402e6f  53                   PUSH EBX
00402e70  55                   PUSH EBP
00402e71  56                   PUSH ESI
00402e72  57                   PUSH EDI
00402e73  33ed                 XOR EBP,EBP
00402e75  3b08                 CMP ECX,dword ptr [EAX]
00402e77  740b                 JZ 0x00402e84
00402e79  83c008               ADD EAX,0x8
00402e7c  45                   INC EBP
00402e7d  3dc0664000           CMP EAX,0x4066c0
00402e82  72f1                 JC 0x00402e75
00402e84  3b0ced30664000       CMP ECX,dword ptr [EBP*0x8 + 0x406630]
00402e8b  0f859a010000         JNZ 0x0040302b
00402e91  a1dc784100           MOV EAX,[0x004178dc]
00402e96  83f801               CMP EAX,0x1
00402e99  0f844e010000         JZ 0x00402fed
00402e9f  85c0                 TEST EAX,EAX
00402ea1  750d                 JNZ 0x00402eb0
00402ea3  833d6462400001       CMP dword ptr [0x00406264],0x1
00402eaa  0f843d010000         JZ 0x00402fed
00402eb0  81f9fc000000         CMP ECX,0xfc
00402eb6  0f846f010000         JZ 0x0040302b
00402ebc  8d8424b4000000       LEA EAX,[ESP + 0xb4]
00402ec3  6804010000           PUSH 0x104
00402ec8  50                   PUSH EAX
00402ec9  6a00                 PUSH 0x0
00402ecb  ff1584504000         CALL dword ptr [0x00405084]
00402ed1  85c0                 TEST EAX,EAX
00402ed3  7516                 JNZ 0x00402eeb
00402ed5  b905000000           MOV ECX,0x5
00402eda  bee4534000           MOV ESI,0x4053e4
00402edf  8dbc24b4000000       LEA EDI,[ESP + 0xb4]
00402ee6  f3a5                 MOVSD.REP ES:EDI,ESI
00402ee8  66a5                 MOVSW ES:EDI,ESI
00402eea  a4                   MOVSB ES:EDI,ESI
00402eeb  8dbc24b4000000       LEA EDI,[ESP + 0xb4]
00402ef2  83c9ff               OR ECX,0xffffffff
00402ef5  33c0                 XOR EAX,EAX
00402ef7  8d9c24b4000000       LEA EBX,[ESP + 0xb4]
00402efe  f2ae                 SCASB.REPNE ES:EDI
00402f00  f7d1                 NOT ECX
00402f02  83f93c               CMP ECX,0x3c
00402f05  762d                 JBE 0x00402f34
00402f07  8dbc24b4000000       LEA EDI,[ESP + 0xb4]
00402f0e  83c9ff               OR ECX,0xffffffff
00402f11  f2ae                 SCASB.REPNE ES:EDI
00402f13  f7d1                 NOT ECX
00402f15  49                   DEC ECX
00402f16  6a03                 PUSH 0x3
00402f18  8bd9                 MOV EBX,ECX
00402f1a  8d8c24b8000000       LEA ECX,[ESP + 0xb8]
00402f21  83e93b               SUB ECX,0x3b
00402f24  68e0534000           PUSH 0x4053e0
00402f29  03d9                 ADD EBX,ECX
00402f2b  53                   PUSH EBX
00402f2c  e82fe9ffff           CALL 0x00401860
00402f31  83c40c               ADD ESP,0xc
00402f34  b906000000           MOV ECX,0x6
00402f39  bec4534000           MOV ESI,0x4053c4
00402f3e  8d7c2414             LEA EDI,[ESP + 0x14]
00402f42  33c0                 XOR EAX,EAX
00402f44  f3a5                 MOVSD.REP ES:EDI,ESI
00402f46  66a5                 MOVSW ES:EDI,ESI
00402f48  83c9ff               OR ECX,0xffffffff
00402f4b  8bfb                 MOV EDI,EBX
00402f4d  f2ae                 SCASB.REPNE ES:EDI
00402f4f  f7d1                 NOT ECX
00402f51  2bf9                 SUB EDI,ECX
00402f53  8d542414             LEA EDX,[ESP + 0x14]
00402f57  8bd9                 MOV EBX,ECX
00402f59  8bf7                 MOV ESI,EDI
00402f5b  83c9ff               OR ECX,0xffffffff
00402f5e  8bfa                 MOV EDI,EDX
00402f60  f2ae                 SCASB.REPNE ES:EDI
00402f62  8bcb                 MOV ECX,EBX
00402f64  4f                   DEC EDI
00402f65  c1e902               SHR ECX,0x2
00402f68  f3a5                 MOVSD.REP ES:EDI,ESI
00402f6a  8bcb                 MOV ECX,EBX
00402f6c  8d542414             LEA EDX,[ESP + 0x14]
00402f70  83e103               AND ECX,0x3
00402f73  6810200100           PUSH 0x12010
00402f78  f3a4                 MOVSB.REP ES:EDI,ESI
00402f7a  bfc0534000           MOV EDI,0x4053c0
00402f7f  83c9ff               OR ECX,0xffffffff
00402f82  f2ae                 SCASB.REPNE ES:EDI
00402f84  f7d1                 NOT ECX
00402f86  2bf9                 SUB EDI,ECX
00402f88  6898534000           PUSH 0x405398
00402f8d  8bf7                 MOV ESI,EDI
00402f8f  8bd9                 MOV EBX,ECX
00402f91  8bfa                 MOV EDI,EDX
00402f93  83c9ff               OR ECX,0xffffffff
00402f96  f2ae                 SCASB.REPNE ES:EDI
00402f98  8bcb                 MOV ECX,EBX
00402f9a  4f                   DEC EDI
00402f9b  c1e902               SHR ECX,0x2
00402f9e  f3a5                 MOVSD.REP ES:EDI,ESI
00402fa0  8bcb                 MOV ECX,EBX
00402fa2  8d54241c             LEA EDX,[ESP + 0x1c]
00402fa6  83e103               AND ECX,0x3
00402fa9  f3a4                 MOVSB.REP ES:EDI,ESI
00402fab  8b3ced34664000       MOV EDI,dword ptr [EBP*0x8 + 0x406634]
00402fb2  83c9ff               OR ECX,0xffffffff
00402fb5  f2ae                 SCASB.REPNE ES:EDI
00402fb7  f7d1                 NOT ECX
00402fb9  2bf9                 SUB EDI,ECX
00402fbb  8bf7                 MOV ESI,EDI
00402fbd  8bd9                 MOV EBX,ECX
00402fbf  8bfa                 MOV EDI,EDX
00402fc1  83c9ff               OR ECX,0xffffffff
00402fc4  f2ae                 SCASB.REPNE ES:EDI
00402fc6  8bcb                 MOV ECX,EBX
00402fc8  4f                   DEC EDI
00402fc9  c1e902               SHR ECX,0x2
00402fcc  f3a5                 MOVSD.REP ES:EDI,ESI
00402fce  8bcb                 MOV ECX,EBX
00402fd0  8d44241c             LEA EAX,[ESP + 0x1c]
00402fd4  83e103               AND ECX,0x3
00402fd7  50                   PUSH EAX
00402fd8  f3a4                 MOVSB.REP ES:EDI,ESI
00402fda  e8210c0000           CALL 0x00403c00
00402fdf  83c40c               ADD ESP,0xc
00402fe2  5f                   POP EDI
00402fe3  5e                   POP ESI
00402fe4  5d                   POP EBP
00402fe5  5b                   POP EBX
00402fe6  81c4a8010000         ADD ESP,0x1a8
00402fec  c3                   RET
00402fed  a1c07c4100           MOV EAX,[0x00417cc0]
00402ff2  85c0                 TEST EAX,EAX
00402ff4  7408                 JZ 0x00402ffe
00402ff6  8b7010               MOV ESI,dword ptr [EAX + 0x10]
00402ff9  83feff               CMP ESI,-0x1
00402ffc  750a                 JNZ 0x00403008
00402ffe  6af4                 PUSH -0xc
00403000  ff15ac504000         CALL dword ptr [0x004050ac]
00403006  8bf0                 MOV ESI,EAX
00403008  8b14ed34664000       MOV EDX,dword ptr [EBP*0x8 + 0x406634]
0040300f  8d4c2410             LEA ECX,[ESP + 0x10]
00403013  6a00                 PUSH 0x0
00403015  51                   PUSH ECX
00403016  8bfa                 MOV EDI,EDX
00403018  83c9ff               OR ECX,0xffffffff
0040301b  33c0                 XOR EAX,EAX
0040301d  f2ae                 SCASB.REPNE ES:EDI
0040301f  f7d1                 NOT ECX
00403021  49                   DEC ECX
00403022  51                   PUSH ECX
00403023  52                   PUSH EDX
00403024  56                   PUSH ESI
00403025  ff1560504000         CALL dword ptr [0x00405060]
0040302b  5f                   POP EDI
0040302c  5e                   POP ESI
0040302d  5d                   POP EBP
0040302e  5b                   POP EBX
0040302f  81c4a8010000         ADD ESP,0x1a8
00403035  c3                   RET
; undefined 10 bytes at 00403036

; ==== FUNCTION FUN_00403040 entry=00403040 sig=BOOL __cdecl FUN_00403040(DWORD param_1, LPCSTR param_2, int param_3, LPWORD param_4, UINT param_5, LCID param_6, int param_7)
00403040  51                   PUSH ECX
00403041  a1687c4100           MOV EAX,[0x00417c68]
00403046  53                   PUSH EBX
00403047  55                   PUSH EBP
00403048  56                   PUSH ESI
00403049  8b3550504000         MOV ESI,dword ptr [0x00405050]
0040304f  57                   PUSH EDI
00403050  33ff                 XOR EDI,EDI
00403052  3bc7                 CMP EAX,EDI
00403054  7526                 JNZ 0x0040307c
00403056  8d442412             LEA EAX,[ESP + 0x12]
0040305a  50                   PUSH EAX
0040305b  6a01                 PUSH 0x1
0040305d  6800544000           PUSH 0x405400
00403062  6a01                 PUSH 0x1
00403064  ff154c504000         CALL dword ptr [0x0040504c]
0040306a  85c0                 TEST EAX,EAX
0040306c  0f84da000000         JZ 0x0040314c
00403072  b801000000           MOV EAX,0x1
00403077  a3687c4100           MOV [0x00417c68],EAX
0040307c  83f802               CMP EAX,0x2
0040307f  752a                 JNZ 0x004030ab
00403081  8b44242c             MOV EAX,dword ptr [ESP + 0x2c]
00403085  3bc7                 CMP EAX,EDI
00403087  7505                 JNZ 0x0040308e
00403089  a1787c4100           MOV EAX,[0x00417c78]
0040308e  8b542424             MOV EDX,dword ptr [ESP + 0x24]
00403092  8b4c2420             MOV ECX,dword ptr [ESP + 0x20]
00403096  52                   PUSH EDX
00403097  8b542420             MOV EDX,dword ptr [ESP + 0x20]
0040309b  51                   PUSH ECX
0040309c  8b4c2420             MOV ECX,dword ptr [ESP + 0x20]
004030a0  52                   PUSH EDX
004030a1  51                   PUSH ECX
004030a2  50                   PUSH EAX
004030a3  ffd6                 CALL ESI
004030a5  5f                   POP EDI
004030a6  5e                   POP ESI
004030a7  5d                   POP EBP
004030a8  5b                   POP EBX
004030a9  59                   POP ECX
004030aa  c3                   RET
004030ab  83f801               CMP EAX,0x1
004030ae  0f8592000000         JNZ 0x00403146
004030b4  8b5c2428             MOV EBX,dword ptr [ESP + 0x28]
004030b8  897c242c             MOV dword ptr [ESP + 0x2c],EDI
004030bc  3bdf                 CMP EBX,EDI
004030be  7506                 JNZ 0x004030c6
004030c0  8b1d887c4100         MOV EBX,dword ptr [0x00417c88]
004030c6  8b442430             MOV EAX,dword ptr [ESP + 0x30]
004030ca  8b6c2420             MOV EBP,dword ptr [ESP + 0x20]
004030ce  8b54241c             MOV EDX,dword ptr [ESP + 0x1c]
004030d2  57                   PUSH EDI
004030d3  f7d8                 NEG EAX
004030d5  1bc0                 SBB EAX,EAX
004030d7  57                   PUSH EDI
004030d8  83e008               AND EAX,0x8
004030db  55                   PUSH EBP
004030dc  40                   INC EAX
004030dd  52                   PUSH EDX
004030de  50                   PUSH EAX
004030df  53                   PUSH EBX
004030e0  ff1520504000         CALL dword ptr [0x00405020]
004030e6  8bf0                 MOV ESI,EAX
004030e8  85f6                 TEST ESI,ESI
004030ea  744b                 JZ 0x00403137
004030ec  56                   PUSH ESI
004030ed  6a02                 PUSH 0x2
004030ef  e8dc0e0000           CALL 0x00403fd0
004030f4  8bf8                 MOV EDI,EAX
004030f6  83c408               ADD ESP,0x8
004030f9  85ff                 TEST EDI,EDI
004030fb  743a                 JZ 0x00403137
004030fd  8b4c241c             MOV ECX,dword ptr [ESP + 0x1c]
00403101  56                   PUSH ESI
00403102  57                   PUSH EDI
00403103  55                   PUSH EBP
00403104  51                   PUSH ECX
00403105  6a01                 PUSH 0x1
00403107  53                   PUSH EBX
00403108  ff1520504000         CALL dword ptr [0x00405020]
0040310e  85c0                 TEST EAX,EAX
00403110  7425                 JZ 0x00403137
00403112  8b542424             MOV EDX,dword ptr [ESP + 0x24]
00403116  52                   PUSH EDX
00403117  50                   PUSH EAX
00403118  8b442420             MOV EAX,dword ptr [ESP + 0x20]
0040311c  57                   PUSH EDI
0040311d  50                   PUSH EAX
0040311e  ff154c504000         CALL dword ptr [0x0040504c]
00403124  57                   PUSH EDI
00403125  8bf0                 MOV ESI,EAX
00403127  e854000000           CALL 0x00403180
0040312c  83c404               ADD ESP,0x4
0040312f  8bc6                 MOV EAX,ESI
00403131  5f                   POP EDI
00403132  5e                   POP ESI
00403133  5d                   POP EBP
00403134  5b                   POP EBX
00403135  59                   POP ECX
00403136  c3                   RET
00403137  8b74242c             MOV ESI,dword ptr [ESP + 0x2c]
0040313b  57                   PUSH EDI
0040313c  e83f000000           CALL 0x00403180
00403141  83c404               ADD ESP,0x4
00403144  8bc6                 MOV EAX,ESI
00403146  5f                   POP EDI
00403147  5e                   POP ESI
00403148  5d                   POP EBP
00403149  5b                   POP EBX
0040314a  59                   POP ECX
0040314b  c3                   RET
0040314c  8d4c2412             LEA ECX,[ESP + 0x12]
00403150  51                   PUSH ECX
00403151  6a01                 PUSH 0x1
00403153  68fc534000           PUSH 0x4053fc
00403158  6a01                 PUSH 0x1
0040315a  57                   PUSH EDI
0040315b  ffd6                 CALL ESI
0040315d  85c0                 TEST EAX,EAX
0040315f  740f                 JZ 0x00403170
00403161  b802000000           MOV EAX,0x2
00403166  a3687c4100           MOV [0x00417c68],EAX
0040316b  e90cffffff           JMP 0x0040307c
00403170  5f                   POP EDI
00403171  5e                   POP ESI
00403172  5d                   POP EBP
00403173  33c0                 XOR EAX,EAX
00403175  5b                   POP EBX
00403176  59                   POP ECX
00403177  c3                   RET
; undefined 8 bytes at 00403178

; ==== FUNCTION FUN_00403180 entry=00403180 sig=undefined __cdecl FUN_00403180(undefined * param_1)
00403180  51                   PUSH ECX
00403181  56                   PUSH ESI
00403182  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
00403186  85f6                 TEST ESI,ESI
00403188  743d                 JZ 0x004031c7
0040318a  8d44240c             LEA EAX,[ESP + 0xc]
0040318e  8d4c2404             LEA ECX,[ESP + 0x4]
00403192  50                   PUSH EAX
00403193  51                   PUSH ECX
00403194  56                   PUSH ESI
00403195  e8e6050000           CALL 0x00403780
0040319a  83c40c               ADD ESP,0xc
0040319d  85c0                 TEST EAX,EAX
0040319f  7416                 JZ 0x004031b7
004031a1  8b54240c             MOV EDX,dword ptr [ESP + 0xc]
004031a5  50                   PUSH EAX
004031a6  8b442408             MOV EAX,dword ptr [ESP + 0x8]
004031aa  52                   PUSH EDX
004031ab  50                   PUSH EAX
004031ac  e82f060000           CALL 0x004037e0
004031b1  83c40c               ADD ESP,0xc
004031b4  5e                   POP ESI
004031b5  59                   POP ECX
004031b6  c3                   RET
004031b7  8b0dac7c4100         MOV ECX,dword ptr [0x00417cac]
004031bd  56                   PUSH ESI
004031be  6a00                 PUSH 0x0
004031c0  51                   PUSH ECX
004031c1  ff1554504000         CALL dword ptr [0x00405054]
004031c7  5e                   POP ESI
004031c8  59                   POP ECX
004031c9  c3                   RET
; undefined 6 bytes at 004031ca

; ==== FUNCTION FUN_004031d0 entry=004031d0 sig=undefined __cdecl FUN_004031d0(uint param_1)
004031d0  a1a47c4100           MOV EAX,[0x00417ca4]
004031d5  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
004031d9  50                   PUSH EAX
004031da  51                   PUSH ECX
004031db  e810000000           CALL 0x004031f0
004031e0  83c408               ADD ESP,0x8
004031e3  c3                   RET
; undefined 12 bytes at 004031e4

; ==== FUNCTION FUN_004031f0 entry=004031f0 sig=int __cdecl FUN_004031f0(uint param_1, int param_2)
004031f0  56                   PUSH ESI
004031f1  8b742408             MOV ESI,dword ptr [ESP + 0x8]
004031f5  83fee0               CMP ESI,-0x20
004031f8  57                   PUSH EDI
004031f9  7734                 JA 0x0040322f
004031fb  85f6                 TEST ESI,ESI
004031fd  7505                 JNZ 0x00403204
004031ff  be01000000           MOV ESI,0x1
00403204  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
00403208  83fee0               CMP ESI,-0x20
0040320b  770b                 JA 0x00403218
0040320d  56                   PUSH ESI
0040320e  e82d000000           CALL 0x00403240
00403213  83c404               ADD ESP,0x4
00403216  eb02                 JMP 0x0040321a
00403218  33c0                 XOR EAX,EAX
0040321a  85c0                 TEST EAX,EAX
0040321c  7513                 JNZ 0x00403231
0040321e  85ff                 TEST EDI,EDI
00403220  740f                 JZ 0x00403231
00403222  56                   PUSH ESI
00403223  e8480e0000           CALL 0x00404070
00403228  83c404               ADD ESP,0x4
0040322b  85c0                 TEST EAX,EAX
0040322d  75d9                 JNZ 0x00403208
0040322f  33c0                 XOR EAX,EAX
00403231  5f                   POP EDI
00403232  5e                   POP ESI
00403233  c3                   RET
; undefined 12 bytes at 00403234

; ==== FUNCTION FUN_00403240 entry=00403240 sig=undefined __cdecl FUN_00403240(int param_1)
00403240  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00403244  56                   PUSH ESI
00403245  8d700f               LEA ESI,[EAX + 0xf]
00403248  a1e4864000           MOV EAX,[0x004086e4]
0040324d  83e6f0               AND ESI,0xfffffff0
00403250  3bf0                 CMP ESI,EAX
00403252  7712                 JA 0x00403266
00403254  8bce                 MOV ECX,ESI
00403256  c1e904               SHR ECX,0x4
00403259  51                   PUSH ECX
0040325a  e8e1050000           CALL 0x00403840
0040325f  83c404               ADD ESP,0x4
00403262  85c0                 TEST EAX,EAX
00403264  7510                 JNZ 0x00403276
00403266  8b15ac7c4100         MOV EDX,dword ptr [0x00417cac]
0040326c  56                   PUSH ESI
0040326d  6a00                 PUSH 0x0
0040326f  52                   PUSH EDX
00403270  ff1544504000         CALL dword ptr [0x00405044]
00403276  5e                   POP ESI
00403277  c3                   RET
; undefined 8 bytes at 00403278

; ==== FUNCTION FUN_00403280 entry=00403280 sig=int __cdecl FUN_00403280(LCID param_1, uint param_2, char * param_3, LPCWSTR param_4, LPWSTR param_5, int param_6, UINT param_7, int param_8)
00403280  a1907c4100           MOV EAX,[0x00417c90]
00403285  53                   PUSH EBX
00403286  8b1d40504000         MOV EBX,dword ptr [0x00405040]
0040328c  55                   PUSH EBP
0040328d  56                   PUSH ESI
0040328e  57                   PUSH EDI
0040328f  85c0                 TEST EAX,EAX
00403291  7549                 JNZ 0x004032dc
00403293  6a00                 PUSH 0x0
00403295  6a00                 PUSH 0x0
00403297  6a01                 PUSH 0x1
00403299  6800544000           PUSH 0x405400
0040329e  6800010000           PUSH 0x100
004032a3  6a00                 PUSH 0x0
004032a5  ff1548504000         CALL dword ptr [0x00405048]
004032ab  85c0                 TEST EAX,EAX
004032ad  7407                 JZ 0x004032b6
004032af  b801000000           MOV EAX,0x1
004032b4  eb21                 JMP 0x004032d7
004032b6  6a00                 PUSH 0x0
004032b8  6a00                 PUSH 0x0
004032ba  6a01                 PUSH 0x1
004032bc  68fc534000           PUSH 0x4053fc
004032c1  6800010000           PUSH 0x100
004032c6  6a00                 PUSH 0x0
004032c8  ffd3                 CALL EBX
004032ca  85c0                 TEST EAX,EAX
004032cc  0f84cc010000         JZ 0x0040349e
004032d2  b802000000           MOV EAX,0x2
004032d7  a3907c4100           MOV [0x00417c90],EAX
004032dc  8b742420             MOV ESI,dword ptr [ESP + 0x20]
004032e0  85f6                 TEST ESI,ESI
004032e2  7e17                 JLE 0x004032fb
004032e4  8b7c241c             MOV EDI,dword ptr [ESP + 0x1c]
004032e8  56                   PUSH ESI
004032e9  57                   PUSH EDI
004032ea  e8c1010000           CALL 0x004034b0
004032ef  8bf0                 MOV ESI,EAX
004032f1  a1907c4100           MOV EAX,[0x00417c90]
004032f6  83c408               ADD ESP,0x8
004032f9  eb04                 JMP 0x004032ff
004032fb  8b7c241c             MOV EDI,dword ptr [ESP + 0x1c]
004032ff  83f802               CMP EAX,0x2
00403302  751d                 JNZ 0x00403321
00403304  8b442428             MOV EAX,dword ptr [ESP + 0x28]
00403308  8b4c2424             MOV ECX,dword ptr [ESP + 0x24]
0040330c  8b542418             MOV EDX,dword ptr [ESP + 0x18]
00403310  50                   PUSH EAX
00403311  8b442418             MOV EAX,dword ptr [ESP + 0x18]
00403315  51                   PUSH ECX
00403316  56                   PUSH ESI
00403317  57                   PUSH EDI
00403318  52                   PUSH EDX
00403319  50                   PUSH EAX
0040331a  ffd3                 CALL EBX
0040331c  5f                   POP EDI
0040331d  5e                   POP ESI
0040331e  5d                   POP EBP
0040331f  5b                   POP EBX
00403320  c3                   RET
00403321  83f801               CMP EAX,0x1
00403324  0f85dd000000         JNZ 0x00403407
0040332a  8b6c242c             MOV EBP,dword ptr [ESP + 0x2c]
0040332e  c744242000000000     MOV dword ptr [ESP + 0x20],0x0
00403336  85ed                 TEST EBP,EBP
00403338  750c                 JNZ 0x00403346
0040333a  8b0d887c4100         MOV ECX,dword ptr [0x00417c88]
00403340  894c242c             MOV dword ptr [ESP + 0x2c],ECX
00403344  8be9                 MOV EBP,ECX
00403346  8b542430             MOV EDX,dword ptr [ESP + 0x30]
0040334a  6a00                 PUSH 0x0
0040334c  f7da                 NEG EDX
0040334e  1bd2                 SBB EDX,EDX
00403350  6a00                 PUSH 0x0
00403352  83e208               AND EDX,0x8
00403355  56                   PUSH ESI
00403356  42                   INC EDX
00403357  57                   PUSH EDI
00403358  52                   PUSH EDX
00403359  55                   PUSH EBP
0040335a  ff1520504000         CALL dword ptr [0x00405020]
00403360  8bf8                 MOV EDI,EAX
00403362  85ff                 TEST EDI,EDI
00403364  7505                 JNZ 0x0040336b
00403366  5f                   POP EDI
00403367  5e                   POP ESI
00403368  5d                   POP EBP
00403369  5b                   POP EBX
0040336a  c3                   RET
0040336b  8d043f               LEA EAX,[EDI + EDI*0x1]
0040336e  50                   PUSH EAX
0040336f  e85cfeffff           CALL 0x004031d0
00403374  8bd8                 MOV EBX,EAX
00403376  83c404               ADD ESP,0x4
00403379  85db                 TEST EBX,EBX
0040337b  7505                 JNZ 0x00403382
0040337d  5f                   POP EDI
0040337e  5e                   POP ESI
0040337f  5d                   POP EBP
00403380  5b                   POP EBX
00403381  c3                   RET
00403382  8b4c241c             MOV ECX,dword ptr [ESP + 0x1c]
00403386  57                   PUSH EDI
00403387  53                   PUSH EBX
00403388  56                   PUSH ESI
00403389  51                   PUSH ECX
0040338a  6a01                 PUSH 0x1
0040338c  55                   PUSH EBP
0040338d  ff1520504000         CALL dword ptr [0x00405020]
00403393  85c0                 TEST EAX,EAX
00403395  0f84ed000000         JZ 0x00403488
0040339b  8b6c2418             MOV EBP,dword ptr [ESP + 0x18]
0040339f  8b542414             MOV EDX,dword ptr [ESP + 0x14]
004033a3  6a00                 PUSH 0x0
004033a5  6a00                 PUSH 0x0
004033a7  57                   PUSH EDI
004033a8  53                   PUSH EBX
004033a9  55                   PUSH EBP
004033aa  52                   PUSH EDX
004033ab  ff1548504000         CALL dword ptr [0x00405048]
004033b1  8bf0                 MOV ESI,EAX
004033b3  85f6                 TEST ESI,ESI
004033b5  0f84cd000000         JZ 0x00403488
004033bb  f7c500040000         TEST EBP,0x400
004033c1  7449                 JZ 0x0040340c
004033c3  8b442428             MOV EAX,dword ptr [ESP + 0x28]
004033c7  85c0                 TEST EAX,EAX
004033c9  7424                 JZ 0x004033ef
004033cb  3bf0                 CMP ESI,EAX
004033cd  0f8fb5000000         JG 0x00403488
004033d3  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
004033d7  50                   PUSH EAX
004033d8  8b442428             MOV EAX,dword ptr [ESP + 0x28]
004033dc  50                   PUSH EAX
004033dd  57                   PUSH EDI
004033de  53                   PUSH EBX
004033df  55                   PUSH EBP
004033e0  51                   PUSH ECX
004033e1  ff1548504000         CALL dword ptr [0x00405048]
004033e7  85c0                 TEST EAX,EAX
004033e9  0f8499000000         JZ 0x00403488
004033ef  53                   PUSH EBX
004033f0  e88bfdffff           CALL 0x00403180
004033f5  8b542424             MOV EDX,dword ptr [ESP + 0x24]
004033f9  83c404               ADD ESP,0x4
004033fc  52                   PUSH EDX
004033fd  e87efdffff           CALL 0x00403180
00403402  83c404               ADD ESP,0x4
00403405  8bc6                 MOV EAX,ESI
00403407  5f                   POP EDI
00403408  5e                   POP ESI
00403409  5d                   POP EBP
0040340a  5b                   POP EBX
0040340b  c3                   RET
0040340c  8d1436               LEA EDX,[ESI + ESI*0x1]
0040340f  52                   PUSH EDX
00403410  e8bbfdffff           CALL 0x004031d0
00403415  83c404               ADD ESP,0x4
00403418  89442420             MOV dword ptr [ESP + 0x20],EAX
0040341c  85c0                 TEST EAX,EAX
0040341e  7468                 JZ 0x00403488
00403420  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
00403424  56                   PUSH ESI
00403425  50                   PUSH EAX
00403426  57                   PUSH EDI
00403427  53                   PUSH EBX
00403428  55                   PUSH EBP
00403429  51                   PUSH ECX
0040342a  ff1548504000         CALL dword ptr [0x00405048]
00403430  85c0                 TEST EAX,EAX
00403432  7454                 JZ 0x00403488
00403434  8b442428             MOV EAX,dword ptr [ESP + 0x28]
00403438  6a00                 PUSH 0x0
0040343a  85c0                 TEST EAX,EAX
0040343c  6a00                 PUSH 0x0
0040343e  7522                 JNZ 0x00403462
00403440  8b542428             MOV EDX,dword ptr [ESP + 0x28]
00403444  8b442434             MOV EAX,dword ptr [ESP + 0x34]
00403448  6a00                 PUSH 0x0
0040344a  6a00                 PUSH 0x0
0040344c  56                   PUSH ESI
0040344d  52                   PUSH EDX
0040344e  6820020000           PUSH 0x220
00403453  50                   PUSH EAX
00403454  ff1578504000         CALL dword ptr [0x00405078]
0040345a  8bf0                 MOV ESI,EAX
0040345c  85f6                 TEST ESI,ESI
0040345e  7428                 JZ 0x00403488
00403460  eb8d                 JMP 0x004033ef
00403462  8b4c242c             MOV ECX,dword ptr [ESP + 0x2c]
00403466  8b542428             MOV EDX,dword ptr [ESP + 0x28]
0040346a  50                   PUSH EAX
0040346b  8b442438             MOV EAX,dword ptr [ESP + 0x38]
0040346f  51                   PUSH ECX
00403470  56                   PUSH ESI
00403471  52                   PUSH EDX
00403472  6820020000           PUSH 0x220
00403477  50                   PUSH EAX
00403478  ff1578504000         CALL dword ptr [0x00405078]
0040347e  8bf0                 MOV ESI,EAX
00403480  85f6                 TEST ESI,ESI
00403482  0f8567ffffff         JNZ 0x004033ef
00403488  53                   PUSH EBX
00403489  e8f2fcffff           CALL 0x00403180
0040348e  8b4c2424             MOV ECX,dword ptr [ESP + 0x24]
00403492  83c404               ADD ESP,0x4
00403495  51                   PUSH ECX
00403496  e8e5fcffff           CALL 0x00403180
0040349b  83c404               ADD ESP,0x4
0040349e  5f                   POP EDI
0040349f  5e                   POP ESI
004034a0  5d                   POP EBP
004034a1  33c0                 XOR EAX,EAX
004034a3  5b                   POP EBX
004034a4  c3                   RET
; undefined 11 bytes at 004034a5

; ==== FUNCTION FUN_004034b0 entry=004034b0 sig=int __cdecl FUN_004034b0(char * param_1, int param_2)
004034b0  8b542408             MOV EDX,dword ptr [ESP + 0x8]
004034b4  56                   PUSH ESI
004034b5  8b742408             MOV ESI,dword ptr [ESP + 0x8]
004034b9  85d2                 TEST EDX,EDX
004034bb  57                   PUSH EDI
004034bc  8bc6                 MOV EAX,ESI
004034be  8d4aff               LEA ECX,[EDX + -0x1]
004034c1  740d                 JZ 0x004034d0
004034c3  803800               CMP byte ptr [EAX],0x0
004034c6  7408                 JZ 0x004034d0
004034c8  40                   INC EAX
004034c9  8bf9                 MOV EDI,ECX
004034cb  49                   DEC ECX
004034cc  85ff                 TEST EDI,EDI
004034ce  75f3                 JNZ 0x004034c3
004034d0  803800               CMP byte ptr [EAX],0x0
004034d3  7505                 JNZ 0x004034da
004034d5  2bc6                 SUB EAX,ESI
004034d7  5f                   POP EDI
004034d8  5e                   POP ESI
004034d9  c3                   RET
004034da  5f                   POP EDI
004034db  5e                   POP ESI
004034dc  8bc2                 MOV EAX,EDX
004034de  c3                   RET
; undefined 1 bytes at 004034df

; ==== FUNCTION FUN_004034e0 entry=004034e0 sig=undefined * * __stdcall FUN_004034e0(void)
004034e0  a1d0664000           MOV EAX,[0x004066d0]
004034e5  55                   PUSH EBP
004034e6  56                   PUSH ESI
004034e7  83f8ff               CMP EAX,-0x1
004034ea  57                   PUSH EDI
004034eb  7507                 JNZ 0x004034f4
004034ed  bdc0664000           MOV EBP,0x4066c0
004034f2  eb1d                 JMP 0x00403511
004034f4  a1ac7c4100           MOV EAX,[0x00417cac]
004034f9  6820200000           PUSH 0x2020
004034fe  6a00                 PUSH 0x0
00403500  50                   PUSH EAX
00403501  ff1544504000         CALL dword ptr [0x00405044]
00403507  8be8                 MOV EBP,EAX
00403509  85ed                 TEST EBP,EBP
0040350b  0f842b010000         JZ 0x0040363c
00403511  8b3d38504000         MOV EDI,dword ptr [0x00405038]
00403517  6a04                 PUSH 0x4
00403519  6800200000           PUSH 0x2000
0040351e  6800004000           PUSH 0x400000
00403523  6a00                 PUSH 0x0
00403525  ffd7                 CALL EDI
00403527  8bf0                 MOV ESI,EAX
00403529  85f6                 TEST ESI,ESI
0040352b  0f84f4000000         JZ 0x00403625
00403531  6a04                 PUSH 0x4
00403533  6800100000           PUSH 0x1000
00403538  6800000100           PUSH 0x10000
0040353d  56                   PUSH ESI
0040353e  ffd7                 CALL EDI
00403540  85c0                 TEST EAX,EAX
00403542  0f84cf000000         JZ 0x00403617
00403548  81fdc0664000         CMP EBP,0x4066c0
0040354e  7528                 JNZ 0x00403578
00403550  a1c0664000           MOV EAX,[0x004066c0]
00403555  85c0                 TEST EAX,EAX
00403557  750a                 JNZ 0x00403563
00403559  c705c0664000c0664000 MOV dword ptr [0x004066c0],0x4066c0
00403563  a1c4664000           MOV EAX,[0x004066c4]
00403568  85c0                 TEST EAX,EAX
0040356a  7527                 JNZ 0x00403593
0040356c  c705c4664000c0664000 MOV dword ptr [0x004066c4],0x4066c0
00403576  eb1b                 JMP 0x00403593
00403578  c74500c0664000       MOV dword ptr [EBP],0x4066c0
0040357f  8b0dc4664000         MOV ECX,dword ptr [0x004066c4]
00403585  894d04               MOV dword ptr [EBP + 0x4],ECX
00403588  892dc4664000         MOV dword ptr [0x004066c4],EBP
0040358e  8b5504               MOV EDX,dword ptr [EBP + 0x4]
00403591  892a                 MOV dword ptr [EDX],EBP
00403593  8d8600004000         LEA EAX,[ESI + 0x400000]
00403599  8d4d18               LEA ECX,[EBP + 0x18]
0040359c  8d9598000000         LEA EDX,[EBP + 0x98]
004035a2  894514               MOV dword ptr [EBP + 0x14],EAX
004035a5  897510               MOV dword ptr [EBP + 0x10],ESI
004035a8  894d08               MOV dword ptr [EBP + 0x8],ECX
004035ab  89550c               MOV dword ptr [EBP + 0xc],EDX
004035ae  33c0                 XOR EAX,EAX
004035b0  bff1000000           MOV EDI,0xf1
004035b5  33d2                 XOR EDX,EDX
004035b7  83f810               CMP EAX,0x10
004035ba  0f9dc2               SETGE DL
004035bd  4a                   DEC EDX
004035be  83c108               ADD ECX,0x8
004035c1  23d7                 AND EDX,EDI
004035c3  4a                   DEC EDX
004035c4  40                   INC EAX
004035c5  8951f8               MOV dword ptr [ECX + -0x8],EDX
004035c8  8979fc               MOV dword ptr [ECX + -0x4],EDI
004035cb  3d00040000           CMP EAX,0x400
004035d0  7ce3                 JL 0x004035b5
004035d2  b900400000           MOV ECX,0x4000
004035d7  33c0                 XOR EAX,EAX
004035d9  8bfe                 MOV EDI,ESI
004035db  f3ab                 STOSD.REP ES:EDI
004035dd  8b4510               MOV EAX,dword ptr [EBP + 0x10]
004035e0  0500000100           ADD EAX,0x10000
004035e5  3bf0                 CMP ESI,EAX
004035e7  7328                 JNC 0x00403611
004035e9  b9f0000000           MOV ECX,0xf0
004035ee  b0ff                 MOV AL,0xff
004035f0  8d5608               LEA EDX,[ESI + 0x8]
004035f3  894e04               MOV dword ptr [ESI + 0x4],ECX
004035f6  8916                 MOV dword ptr [ESI],EDX
004035f8  8886f8000000         MOV byte ptr [ESI + 0xf8],AL
004035fe  8b5510               MOV EDX,dword ptr [EBP + 0x10]
00403601  81c600100000         ADD ESI,0x1000
00403607  81c200000100         ADD EDX,0x10000
0040360d  3bf2                 CMP ESI,EDX
0040360f  72df                 JC 0x004035f0
00403611  8bc5                 MOV EAX,EBP
00403613  5f                   POP EDI
00403614  5e                   POP ESI
00403615  5d                   POP EBP
00403616  c3                   RET
00403617  6800800000           PUSH 0x8000
0040361c  6a00                 PUSH 0x0
0040361e  56                   PUSH ESI
0040361f  ff155c504000         CALL dword ptr [0x0040505c]
00403625  81fdc0664000         CMP EBP,0x4066c0
0040362b  740f                 JZ 0x0040363c
0040362d  a1ac7c4100           MOV EAX,[0x00417cac]
00403632  55                   PUSH EBP
00403633  6a00                 PUSH 0x0
00403635  50                   PUSH EAX
00403636  ff1554504000         CALL dword ptr [0x00405054]
0040363c  5f                   POP EDI
0040363d  5e                   POP ESI
0040363e  33c0                 XOR EAX,EAX
00403640  5d                   POP EBP
00403641  c3                   RET
; undefined 14 bytes at 00403642

; ==== FUNCTION FUN_00403650 entry=00403650 sig=undefined __cdecl FUN_00403650(undefined * * param_1)
00403650  56                   PUSH ESI
00403651  8b742408             MOV ESI,dword ptr [ESP + 0x8]
00403655  6800800000           PUSH 0x8000
0040365a  6a00                 PUSH 0x0
0040365c  8b4610               MOV EAX,dword ptr [ESI + 0x10]
0040365f  50                   PUSH EAX
00403660  ff155c504000         CALL dword ptr [0x0040505c]
00403666  3935e0864000         CMP dword ptr [0x004086e0],ESI
0040366c  7509                 JNZ 0x00403677
0040366e  8b4e04               MOV ECX,dword ptr [ESI + 0x4]
00403671  890de0864000         MOV dword ptr [0x004086e0],ECX
00403677  81fec0664000         CMP ESI,0x4066c0
0040367d  7420                 JZ 0x0040369f
0040367f  8b5604               MOV EDX,dword ptr [ESI + 0x4]
00403682  8b06                 MOV EAX,dword ptr [ESI]
00403684  56                   PUSH ESI
00403685  6a00                 PUSH 0x0
00403687  8902                 MOV dword ptr [EDX],EAX
00403689  8b0e                 MOV ECX,dword ptr [ESI]
0040368b  8b5604               MOV EDX,dword ptr [ESI + 0x4]
0040368e  895104               MOV dword ptr [ECX + 0x4],EDX
00403691  a1ac7c4100           MOV EAX,[0x00417cac]
00403696  50                   PUSH EAX
00403697  ff1554504000         CALL dword ptr [0x00405054]
0040369d  5e                   POP ESI
0040369e  c3                   RET
0040369f  c705d0664000ffffffff MOV dword ptr [0x004066d0],0xffffffff
004036a9  5e                   POP ESI
004036aa  c3                   RET
; undefined 5 bytes at 004036ab

; ==== FUNCTION FUN_004036b0 entry=004036b0 sig=undefined __cdecl FUN_004036b0(int param_1)
004036b0  53                   PUSH EBX
004036b1  55                   PUSH EBP
004036b2  56                   PUSH ESI
004036b3  57                   PUSH EDI
004036b4  8b3dc4664000         MOV EDI,dword ptr [0x004066c4]
004036ba  837f10ff             CMP dword ptr [EDI + 0x10],-0x1
004036be  0f84a0000000         JZ 0x00403764
004036c4  33ed                 XOR EBP,EBP
004036c6  8db710200000         LEA ESI,[EDI + 0x2010]
004036cc  bb00f03f00           MOV EBX,0x3ff000
004036d1  813ef0000000         CMP dword ptr [ESI],0xf0
004036d7  7547                 JNZ 0x00403720
004036d9  8b4710               MOV EAX,dword ptr [EDI + 0x10]
004036dc  6800400000           PUSH 0x4000
004036e1  03c3                 ADD EAX,EBX
004036e3  6800100000           PUSH 0x1000
004036e8  50                   PUSH EAX
004036e9  ff155c504000         CALL dword ptr [0x0040505c]
004036ef  85c0                 TEST EAX,EAX
004036f1  742d                 JZ 0x00403720
004036f3  c706ffffffff         MOV dword ptr [ESI],0xffffffff
004036f9  8b15947c4100         MOV EDX,dword ptr [0x00417c94]
004036ff  4a                   DEC EDX
00403700  8915947c4100         MOV dword ptr [0x00417c94],EDX
00403706  8b470c               MOV EAX,dword ptr [EDI + 0xc]
00403709  85c0                 TEST EAX,EAX
0040370b  7404                 JZ 0x00403711
0040370d  3bc6                 CMP EAX,ESI
0040370f  7603                 JBE 0x00403714
00403711  89770c               MOV dword ptr [EDI + 0xc],ESI
00403714  8b442414             MOV EAX,dword ptr [ESP + 0x14]
00403718  45                   INC EBP
00403719  48                   DEC EAX
0040371a  89442414             MOV dword ptr [ESP + 0x14],EAX
0040371e  740d                 JZ 0x0040372d
00403720  81eb00100000         SUB EBX,0x1000
00403726  83ee08               SUB ESI,0x8
00403729  85db                 TEST EBX,EBX
0040372b  7da4                 JGE 0x004036d1
0040372d  8bd7                 MOV EDX,EDI
0040372f  8b7f04               MOV EDI,dword ptr [EDI + 0x4]
00403732  85ed                 TEST EBP,EBP
00403734  742e                 JZ 0x00403764
00403736  837a18ff             CMP dword ptr [EDX + 0x18],-0x1
0040373a  7528                 JNZ 0x00403764
0040373c  b801000000           MOV EAX,0x1
00403741  8d4a20               LEA ECX,[EDX + 0x20]
00403744  8339ff               CMP dword ptr [ECX],-0x1
00403747  750b                 JNZ 0x00403754
00403749  40                   INC EAX
0040374a  83c108               ADD ECX,0x8
0040374d  3d00040000           CMP EAX,0x400
00403752  7cf0                 JL 0x00403744
00403754  3d00040000           CMP EAX,0x400
00403759  7509                 JNZ 0x00403764
0040375b  52                   PUSH EDX
0040375c  e8effeffff           CALL 0x00403650
00403761  83c404               ADD ESP,0x4
00403764  3b3dc4664000         CMP EDI,dword ptr [0x004066c4]
0040376a  740c                 JZ 0x00403778
0040376c  8b442414             MOV EAX,dword ptr [ESP + 0x14]
00403770  85c0                 TEST EAX,EAX
00403772  0f8f42ffffff         JG 0x004036ba
00403778  5f                   POP EDI
00403779  5e                   POP ESI
0040377a  5d                   POP EBP
0040377b  5b                   POP EBX
0040377c  c3                   RET
; undefined 3 bytes at 0040377d

; ==== FUNCTION FUN_00403780 entry=00403780 sig=int __cdecl FUN_00403780(undefined * param_1, undefined4 * param_2, uint * param_3)
00403780  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
00403784  b8c0664000           MOV EAX,0x4066c0
00403789  3b4810               CMP ECX,dword ptr [EAX + 0x10]
0040378c  7605                 JBE 0x00403793
0040378e  3b4814               CMP ECX,dword ptr [EAX + 0x14]
00403791  720b                 JC 0x0040379e
00403793  8b00                 MOV EAX,dword ptr [EAX]
00403795  3dc0664000           CMP EAX,0x4066c0
0040379a  743a                 JZ 0x004037d6
0040379c  ebeb                 JMP 0x00403789
0040379e  f6c10f               TEST CL,0xf
004037a1  7533                 JNZ 0x004037d6
004037a3  8bd1                 MOV EDX,ECX
004037a5  81e2ff0f0000         AND EDX,0xfff
004037ab  81fa00010000         CMP EDX,0x100
004037b1  7223                 JC 0x004037d6
004037b3  8b542408             MOV EDX,dword ptr [ESP + 0x8]
004037b7  8902                 MOV dword ptr [EDX],EAX
004037b9  8b54240c             MOV EDX,dword ptr [ESP + 0xc]
004037bd  8bc1                 MOV EAX,ECX
004037bf  2500f0ffff           AND EAX,0xfffff000
004037c4  2bc8                 SUB ECX,EAX
004037c6  8902                 MOV dword ptr [EDX],EAX
004037c8  81e900010000         SUB ECX,0x100
004037ce  c1f904               SAR ECX,0x4
004037d1  8d440108             LEA EAX,[ECX + EAX*0x1 + 0x8]
004037d5  c3                   RET
004037d6  33c0                 XOR EAX,EAX
004037d8  c3                   RET
; undefined 7 bytes at 004037d9

; ==== FUNCTION FUN_004037e0 entry=004037e0 sig=undefined __cdecl FUN_004037e0(int param_1, int param_2, byte * param_3)
004037e0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
004037e4  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
004037e8  56                   PUSH ESI
004037e9  33d2                 XOR EDX,EDX
004037eb  2b4810               SUB ECX,dword ptr [EAX + 0x10]
004037ee  c1f90c               SAR ECX,0xc
004037f1  8b74c818             MOV ESI,dword ptr [EAX + ECX*0x8 + 0x18]
004037f5  8d44c818             LEA EAX,[EAX + ECX*0x8 + 0x18]
004037f9  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
004037fd  8a11                 MOV DL,byte ptr [ECX]
004037ff  03f2                 ADD ESI,EDX
00403801  8930                 MOV dword ptr [EAX],ESI
00403803  c60100               MOV byte ptr [ECX],0x0
00403806  8b08                 MOV ECX,dword ptr [EAX]
00403808  c74004f1000000       MOV dword ptr [EAX + 0x4],0xf1
0040380f  81f9f0000000         CMP ECX,0xf0
00403815  751a                 JNZ 0x00403831
00403817  a1947c4100           MOV EAX,[0x00417c94]
0040381c  40                   INC EAX
0040381d  83f820               CMP EAX,0x20
00403820  a3947c4100           MOV [0x00417c94],EAX
00403825  750a                 JNZ 0x00403831
00403827  6a10                 PUSH 0x10
00403829  e882feffff           CALL 0x004036b0
0040382e  83c404               ADD ESP,0x4
00403831  5e                   POP ESI
00403832  c3                   RET
; undefined 13 bytes at 00403833

; ==== FUNCTION FUN_00403840 entry=00403840 sig=int * __cdecl FUN_00403840(uint param_1)
00403840  51                   PUSH ECX
00403841  8b0de0864000         MOV ECX,dword ptr [0x004086e0]
00403847  53                   PUSH EBX
00403848  8b5c240c             MOV EBX,dword ptr [ESP + 0xc]
0040384c  55                   PUSH EBP
0040384d  56                   PUSH ESI
0040384e  57                   PUSH EDI
0040384f  894c2410             MOV dword ptr [ESP + 0x10],ECX
00403853  8b4110               MOV EAX,dword ptr [ECX + 0x10]
00403856  83f8ff               CMP EAX,-0x1
00403859  0f8485000000         JZ 0x004038e4
0040385f  8b7908               MOV EDI,dword ptr [ECX + 0x8]
00403862  8da918200000         LEA EBP,[ECX + 0x2018]
00403868  8bf7                 MOV ESI,EDI
0040386a  2bf1                 SUB ESI,ECX
0040386c  83ee18               SUB ESI,0x18
0040386f  c1fe03               SAR ESI,0x3
00403872  c1e60c               SHL ESI,0xc
00403875  03f0                 ADD ESI,EAX
00403877  3bfd                 CMP EDI,EBP
00403879  732e                 JNC 0x004038a9
0040387b  8b07                 MOV EAX,dword ptr [EDI]
0040387d  3bc3                 CMP EAX,EBX
0040387f  7c1b                 JL 0x0040389c
00403881  395f04               CMP dword ptr [EDI + 0x4],EBX
00403884  7616                 JBE 0x0040389c
00403886  53                   PUSH EBX
00403887  50                   PUSH EAX
00403888  56                   PUSH ESI
00403889  e8f2010000           CALL 0x00403a80
0040388e  83c40c               ADD ESP,0xc
00403891  85c0                 TEST EAX,EAX
00403893  7563                 JNZ 0x004038f8
00403895  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
00403899  895f04               MOV dword ptr [EDI + 0x4],EBX
0040389c  83c708               ADD EDI,0x8
0040389f  81c600100000         ADD ESI,0x1000
004038a5  3bfd                 CMP EDI,EBP
004038a7  72d2                 JC 0x0040387b
004038a9  8b6908               MOV EBP,dword ptr [ECX + 0x8]
004038ac  8b7910               MOV EDI,dword ptr [ECX + 0x10]
004038af  8d7118               LEA ESI,[ECX + 0x18]
004038b2  3bf5                 CMP ESI,EBP
004038b4  732e                 JNC 0x004038e4
004038b6  8b06                 MOV EAX,dword ptr [ESI]
004038b8  3bc3                 CMP EAX,EBX
004038ba  7c1b                 JL 0x004038d7
004038bc  395e04               CMP dword ptr [ESI + 0x4],EBX
004038bf  7616                 JBE 0x004038d7
004038c1  53                   PUSH EBX
004038c2  50                   PUSH EAX
004038c3  57                   PUSH EDI
004038c4  e8b7010000           CALL 0x00403a80
004038c9  83c40c               ADD ESP,0xc
004038cc  85c0                 TEST EAX,EAX
004038ce  7541                 JNZ 0x00403911
004038d0  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
004038d4  895e04               MOV dword ptr [ESI + 0x4],EBX
004038d7  83c608               ADD ESI,0x8
004038da  81c700100000         ADD EDI,0x1000
004038e0  3bf5                 CMP ESI,EBP
004038e2  72d2                 JC 0x004038b6
004038e4  8b09                 MOV ECX,dword ptr [ECX]
004038e6  a1e0864000           MOV EAX,[0x004086e0]
004038eb  3bc8                 CMP ECX,EAX
004038ed  894c2410             MOV dword ptr [ESP + 0x10],ECX
004038f1  7437                 JZ 0x0040392a
004038f3  e95bffffff           JMP 0x00403853
004038f8  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
004038fc  890de0864000         MOV dword ptr [0x004086e0],ECX
00403902  8b17                 MOV EDX,dword ptr [EDI]
00403904  2bd3                 SUB EDX,EBX
00403906  8917                 MOV dword ptr [EDI],EDX
00403908  897908               MOV dword ptr [ECX + 0x8],EDI
0040390b  5f                   POP EDI
0040390c  5e                   POP ESI
0040390d  5d                   POP EBP
0040390e  5b                   POP EBX
0040390f  59                   POP ECX
00403910  c3                   RET
00403911  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
00403915  890de0864000         MOV dword ptr [0x004086e0],ECX
0040391b  8b16                 MOV EDX,dword ptr [ESI]
0040391d  2bd3                 SUB EDX,EBX
0040391f  8916                 MOV dword ptr [ESI],EDX
00403921  897108               MOV dword ptr [ECX + 0x8],ESI
00403924  5f                   POP EDI
00403925  5e                   POP ESI
00403926  5d                   POP EBP
00403927  5b                   POP EBX
00403928  59                   POP ECX
00403929  c3                   RET
0040392a  bdc0664000           MOV EBP,0x4066c0
0040392f  83c9ff               OR ECX,0xffffffff
00403932  394d10               CMP dword ptr [EBP + 0x10],ECX
00403935  7407                 JZ 0x0040393e
00403937  8b450c               MOV EAX,dword ptr [EBP + 0xc]
0040393a  85c0                 TEST EAX,EAX
0040393c  7511                 JNZ 0x0040394f
0040393e  8b6d00               MOV EBP,dword ptr [EBP]
00403941  81fdc0664000         CMP EBP,0x4066c0
00403947  0f84e0000000         JZ 0x00403a2d
0040394d  ebe3                 JMP 0x00403932
0040394f  8b450c               MOV EAX,dword ptr [EBP + 0xc]
00403952  8b7510               MOV ESI,dword ptr [EBP + 0x10]
00403955  8bf8                 MOV EDI,EAX
00403957  89442418             MOV dword ptr [ESP + 0x18],EAX
0040395b  2bfd                 SUB EDI,EBP
0040395d  8b10                 MOV EDX,dword ptr [EAX]
0040395f  83ef18               SUB EDI,0x18
00403962  c1ff03               SAR EDI,0x3
00403965  c1e70c               SHL EDI,0xc
00403968  03fe                 ADD EDI,ESI
0040396a  33f6                 XOR ESI,ESI
0040396c  3bd1                 CMP EDX,ECX
0040396e  7510                 JNZ 0x00403980
00403970  83fe10               CMP ESI,0x10
00403973  7d0b                 JGE 0x00403980
00403975  8b5008               MOV EDX,dword ptr [EAX + 0x8]
00403978  83c008               ADD EAX,0x8
0040397b  46                   INC ESI
0040397c  3bd1                 CMP EDX,ECX
0040397e  74f0                 JZ 0x00403970
00403980  8bc6                 MOV EAX,ESI
00403982  6a04                 PUSH 0x4
00403984  c1e00c               SHL EAX,0xc
00403987  6800100000           PUSH 0x1000
0040398c  50                   PUSH EAX
0040398d  57                   PUSH EDI
0040398e  89442420             MOV dword ptr [ESP + 0x20],EAX
00403992  ff1538504000         CALL dword ptr [0x00405038]
00403998  3bc7                 CMP EAX,EDI
0040399a  0f85cb000000         JNZ 0x00403a6b
004039a0  8b542418             MOV EDX,dword ptr [ESP + 0x18]
004039a4  8b442410             MOV EAX,dword ptr [ESP + 0x10]
004039a8  33c9                 XOR ECX,ECX
004039aa  85f6                 TEST ESI,ESI
004039ac  8bca                 MOV ECX,EDX
004039ae  7e32                 JLE 0x004039e2
004039b0  8d4704               LEA EAX,[EDI + 0x4]
004039b3  8d5004               LEA EDX,[EAX + 0x4]
004039b6  c700f0000000         MOV dword ptr [EAX],0xf0
004039bc  8950fc               MOV dword ptr [EAX + -0x4],EDX
004039bf  c680f4000000ff       MOV byte ptr [EAX + 0xf4],0xff
004039c6  c701f0000000         MOV dword ptr [ECX],0xf0
004039cc  c74104f1000000       MOV dword ptr [ECX + 0x4],0xf1
004039d3  0500100000           ADD EAX,0x1000
004039d8  83c108               ADD ECX,0x8
004039db  4e                   DEC ESI
004039dc  75d5                 JNZ 0x004039b3
004039de  8b542418             MOV EDX,dword ptr [ESP + 0x18]
004039e2  8d8518200000         LEA EAX,[EBP + 0x2018]
004039e8  892de0864000         MOV dword ptr [0x004086e0],EBP
004039ee  3bc8                 CMP ECX,EAX
004039f0  730e                 JNC 0x00403a00
004039f2  8339ff               CMP dword ptr [ECX],-0x1
004039f5  7407                 JZ 0x004039fe
004039f7  83c108               ADD ECX,0x8
004039fa  3bc8                 CMP ECX,EAX
004039fc  72f4                 JC 0x004039f2
004039fe  3bc8                 CMP ECX,EAX
00403a00  1bc0                 SBB EAX,EAX
00403a02  23c1                 AND EAX,ECX
00403a04  89450c               MOV dword ptr [EBP + 0xc],EAX
00403a07  885f08               MOV byte ptr [EDI + 0x8],BL
00403a0a  895508               MOV dword ptr [EBP + 0x8],EDX
00403a0d  8b0a                 MOV ECX,dword ptr [EDX]
00403a0f  2bcb                 SUB ECX,EBX
00403a11  890a                 MOV dword ptr [EDX],ECX
00403a13  8b4704               MOV EAX,dword ptr [EDI + 0x4]
00403a16  2bc3                 SUB EAX,EBX
00403a18  8d4c1f08             LEA ECX,[EDI + EBX*0x1 + 0x8]
00403a1c  894704               MOV dword ptr [EDI + 0x4],EAX
00403a1f  890f                 MOV dword ptr [EDI],ECX
00403a21  8d8700010000         LEA EAX,[EDI + 0x100]
00403a27  5f                   POP EDI
00403a28  5e                   POP ESI
00403a29  5d                   POP EBP
00403a2a  5b                   POP EBX
00403a2b  59                   POP ECX
00403a2c  c3                   RET
00403a2d  e8aefaffff           CALL 0x004034e0
00403a32  85c0                 TEST EAX,EAX
00403a34  7435                 JZ 0x00403a6b
00403a36  8b4810               MOV ECX,dword ptr [EAX + 0x10]
00403a39  885908               MOV byte ptr [ECX + 0x8],BL
00403a3c  8d541908             LEA EDX,[ECX + EBX*0x1 + 0x8]
00403a40  a3e0864000           MOV [0x004086e0],EAX
00403a45  8911                 MOV dword ptr [ECX],EDX
00403a47  baf0000000           MOV EDX,0xf0
00403a4c  2bd3                 SUB EDX,EBX
00403a4e  81e3ff000000         AND EBX,0xff
00403a54  895104               MOV dword ptr [ECX + 0x4],EDX
00403a57  8b5018               MOV EDX,dword ptr [EAX + 0x18]
00403a5a  2bd3                 SUB EDX,EBX
00403a5c  895018               MOV dword ptr [EAX + 0x18],EDX
00403a5f  8d8100010000         LEA EAX,[ECX + 0x100]
00403a65  5f                   POP EDI
00403a66  5e                   POP ESI
00403a67  5d                   POP EBP
00403a68  5b                   POP EBX
00403a69  59                   POP ECX
00403a6a  c3                   RET
00403a6b  5f                   POP EDI
00403a6c  5e                   POP ESI
00403a6d  5d                   POP EBP
00403a6e  33c0                 XOR EAX,EAX
00403a70  5b                   POP EBX
00403a71  59                   POP ECX
00403a72  c3                   RET
; undefined 13 bytes at 00403a73

; ==== FUNCTION FUN_00403a80 entry=00403a80 sig=int __cdecl FUN_00403a80(int * param_1, uint param_2, uint param_3)
00403a80  8b54240c             MOV EDX,dword ptr [ESP + 0xc]
00403a84  53                   PUSH EBX
00403a85  55                   PUSH EBP
00403a86  56                   PUSH ESI
00403a87  57                   PUSH EDI
00403a88  8b7c2414             MOV EDI,dword ptr [ESP + 0x14]
00403a8c  8b4704               MOV EAX,dword ptr [EDI + 0x4]
00403a8f  8b0f                 MOV ECX,dword ptr [EDI]
00403a91  3bc2                 CMP EAX,EDX
00403a93  894c2414             MOV dword ptr [ESP + 0x14],ECX
00403a97  8bf1                 MOV ESI,ECX
00403a99  8d9ff8000000         LEA EBX,[EDI + 0xf8]
00403a9f  723a                 JC 0x00403adb
00403aa1  8d0411               LEA EAX,[ECX + EDX*0x1]
00403aa4  8811                 MOV byte ptr [ECX],DL
00403aa6  3bc3                 CMP EAX,EBX
00403aa8  7310                 JNC 0x00403aba
00403aaa  8b37                 MOV ESI,dword ptr [EDI]
00403aac  8b4704               MOV EAX,dword ptr [EDI + 0x4]
00403aaf  03f2                 ADD ESI,EDX
00403ab1  2bc2                 SUB EAX,EDX
00403ab3  8937                 MOV dword ptr [EDI],ESI
00403ab5  894704               MOV dword ptr [EDI + 0x4],EAX
00403ab8  eb0c                 JMP 0x00403ac6
00403aba  8d5708               LEA EDX,[EDI + 0x8]
00403abd  c7470400000000       MOV dword ptr [EDI + 0x4],0x0
00403ac4  8917                 MOV dword ptr [EDI],EDX
00403ac6  8d047f               LEA EAX,[EDI + EDI*0x2]
00403ac9  8d0480               LEA EAX,[EAX + EAX*0x4]
00403acc  8bd0                 MOV EDX,EAX
00403ace  8d4108               LEA EAX,[ECX + 0x8]
00403ad1  c1e004               SHL EAX,0x4
00403ad4  2bc2                 SUB EAX,EDX
00403ad6  5f                   POP EDI
00403ad7  5e                   POP ESI
00403ad8  5d                   POP EBP
00403ad9  5b                   POP EBX
00403ada  c3                   RET
00403adb  03c1                 ADD EAX,ECX
00403add  803800               CMP byte ptr [EAX],0x0
00403ae0  7402                 JZ 0x00403ae4
00403ae2  8bf0                 MOV ESI,EAX
00403ae4  8d0416               LEA EAX,[ESI + EDX*0x1]
00403ae7  3bc3                 CMP EAX,EBX
00403ae9  8b5c2418             MOV EBX,dword ptr [ESP + 0x18]
00403aed  7375                 JNC 0x00403b64
00403aef  8a06                 MOV AL,byte ptr [ESI]
00403af1  84c0                 TEST AL,AL
00403af3  753c                 JNZ 0x00403b31
00403af5  807e0100             CMP byte ptr [ESI + 0x1],0x0
00403af9  8d4601               LEA EAX,[ESI + 0x1]
00403afc  b901000000           MOV ECX,0x1
00403b01  7507                 JNZ 0x00403b0a
00403b03  40                   INC EAX
00403b04  41                   INC ECX
00403b05  803800               CMP byte ptr [EAX],0x0
00403b08  74f9                 JZ 0x00403b03
00403b0a  3bca                 CMP ECX,EDX
00403b0c  7339                 JNC 0x00403b47
00403b0e  8b6c2414             MOV EBP,dword ptr [ESP + 0x14]
00403b12  3bf5                 CMP ESI,EBP
00403b14  7509                 JNZ 0x00403b1f
00403b16  894f04               MOV dword ptr [EDI + 0x4],ECX
00403b19  8bf0                 MOV ESI,EAX
00403b1b  8bcd                 MOV ECX,EBP
00403b1d  eb19                 JMP 0x00403b38
00403b1f  2bd9                 SUB EBX,ECX
00403b21  3bda                 CMP EBX,EDX
00403b23  0f82c2000000         JC 0x00403beb
00403b29  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
00403b2d  8bf0                 MOV ESI,EAX
00403b2f  eb07                 JMP 0x00403b38
00403b31  25ff000000           AND EAX,0xff
00403b36  03f0                 ADD ESI,EAX
00403b38  8d2c16               LEA EBP,[ESI + EDX*0x1]
00403b3b  8d87f8000000         LEA EAX,[EDI + 0xf8]
00403b41  3be8                 CMP EBP,EAX
00403b43  72aa                 JC 0x00403aef
00403b45  eb1d                 JMP 0x00403b64
00403b47  8d0416               LEA EAX,[ESI + EDX*0x1]
00403b4a  8d9ff8000000         LEA EBX,[EDI + 0xf8]
00403b50  3bc3                 CMP EAX,EBX
00403b52  7309                 JNC 0x00403b5d
00403b54  2bca                 SUB ECX,EDX
00403b56  8907                 MOV dword ptr [EDI],EAX
00403b58  894f04               MOV dword ptr [EDI + 0x4],ECX
00403b5b  eb79                 JMP 0x00403bd6
00403b5d  8d4f08               LEA ECX,[EDI + 0x8]
00403b60  890f                 MOV dword ptr [EDI],ECX
00403b62  eb6b                 JMP 0x00403bcf
00403b64  8d6f08               LEA EBP,[EDI + 0x8]
00403b67  8bf5                 MOV ESI,EBP
00403b69  3bf1                 CMP ESI,ECX
00403b6b  737e                 JNC 0x00403beb
00403b6d  8d0c16               LEA ECX,[ESI + EDX*0x1]
00403b70  8d87f8000000         LEA EAX,[EDI + 0xf8]
00403b76  3bc8                 CMP ECX,EAX
00403b78  7371                 JNC 0x00403beb
00403b7a  8a06                 MOV AL,byte ptr [ESI]
00403b7c  84c0                 TEST AL,AL
00403b7e  7523                 JNZ 0x00403ba3
00403b80  807e0100             CMP byte ptr [ESI + 0x1],0x0
00403b84  8d4601               LEA EAX,[ESI + 0x1]
00403b87  b901000000           MOV ECX,0x1
00403b8c  7507                 JNZ 0x00403b95
00403b8e  40                   INC EAX
00403b8f  41                   INC ECX
00403b90  803800               CMP byte ptr [EAX],0x0
00403b93  74f9                 JZ 0x00403b8e
00403b95  3bca                 CMP ECX,EDX
00403b97  731e                 JNC 0x00403bb7
00403b99  2bd9                 SUB EBX,ECX
00403b9b  3bda                 CMP EBX,EDX
00403b9d  724c                 JC 0x00403beb
00403b9f  8bf0                 MOV ESI,EAX
00403ba1  eb07                 JMP 0x00403baa
00403ba3  25ff000000           AND EAX,0xff
00403ba8  03f0                 ADD ESI,EAX
00403baa  3b742414             CMP ESI,dword ptr [ESP + 0x14]
00403bae  72bd                 JC 0x00403b6d
00403bb0  33c0                 XOR EAX,EAX
00403bb2  5f                   POP EDI
00403bb3  5e                   POP ESI
00403bb4  5d                   POP EBP
00403bb5  5b                   POP EBX
00403bb6  c3                   RET
00403bb7  8d0416               LEA EAX,[ESI + EDX*0x1]
00403bba  8d9ff8000000         LEA EBX,[EDI + 0xf8]
00403bc0  3bc3                 CMP EAX,EBX
00403bc2  7309                 JNC 0x00403bcd
00403bc4  2bca                 SUB ECX,EDX
00403bc6  8907                 MOV dword ptr [EDI],EAX
00403bc8  894f04               MOV dword ptr [EDI + 0x4],ECX
00403bcb  eb09                 JMP 0x00403bd6
00403bcd  892f                 MOV dword ptr [EDI],EBP
00403bcf  c7470400000000       MOV dword ptr [EDI + 0x4],0x0
00403bd6  8d047f               LEA EAX,[EDI + EDI*0x2]
00403bd9  8816                 MOV byte ptr [ESI],DL
00403bdb  8d1480               LEA EDX,[EAX + EAX*0x4]
00403bde  8d4608               LEA EAX,[ESI + 0x8]
00403be1  c1e004               SHL EAX,0x4
00403be4  2bc2                 SUB EAX,EDX
00403be6  5f                   POP EDI
00403be7  5e                   POP ESI
00403be8  5d                   POP EBP
00403be9  5b                   POP EBX
00403bea  c3                   RET
00403beb  5f                   POP EDI
00403bec  5e                   POP ESI
00403bed  5d                   POP EBP
00403bee  33c0                 XOR EAX,EAX
00403bf0  5b                   POP EBX
00403bf1  c3                   RET
; undefined 14 bytes at 00403bf2

; ==== FUNCTION FUN_00403c00 entry=00403c00 sig=int __cdecl FUN_00403c00(undefined4 param_1, undefined4 param_2, undefined4 param_3)
00403c00  a1987c4100           MOV EAX,[0x00417c98]
00403c05  53                   PUSH EBX
00403c06  33db                 XOR EBX,EBX
00403c08  56                   PUSH ESI
00403c09  85c0                 TEST EAX,EAX
00403c0b  57                   PUSH EDI
00403c0c  7542                 JNZ 0x00403c50
00403c0e  6834544000           PUSH 0x405434
00403c13  ff153c504000         CALL dword ptr [0x0040503c]
00403c19  8bf0                 MOV ESI,EAX
00403c1b  85f6                 TEST ESI,ESI
00403c1d  746a                 JZ 0x00403c89
00403c1f  8b3d34504000         MOV EDI,dword ptr [0x00405034]
00403c25  6828544000           PUSH 0x405428
00403c2a  56                   PUSH ESI
00403c2b  ffd7                 CALL EDI
00403c2d  85c0                 TEST EAX,EAX
00403c2f  a3987c4100           MOV [0x00417c98],EAX
00403c34  7453                 JZ 0x00403c89
00403c36  6818544000           PUSH 0x405418
00403c3b  56                   PUSH ESI
00403c3c  ffd7                 CALL EDI
00403c3e  6804544000           PUSH 0x405404
00403c43  56                   PUSH ESI
00403c44  a39c7c4100           MOV [0x00417c9c],EAX
00403c49  ffd7                 CALL EDI
00403c4b  a3a07c4100           MOV [0x00417ca0],EAX
00403c50  a19c7c4100           MOV EAX,[0x00417c9c]
00403c55  85c0                 TEST EAX,EAX
00403c57  7404                 JZ 0x00403c5d
00403c59  ffd0                 CALL EAX
00403c5b  8bd8                 MOV EBX,EAX
00403c5d  85db                 TEST EBX,EBX
00403c5f  740e                 JZ 0x00403c6f
00403c61  a1a07c4100           MOV EAX,[0x00417ca0]
00403c66  85c0                 TEST EAX,EAX
00403c68  7405                 JZ 0x00403c6f
00403c6a  53                   PUSH EBX
00403c6b  ffd0                 CALL EAX
00403c6d  8bd8                 MOV EBX,EAX
00403c6f  8b442418             MOV EAX,dword ptr [ESP + 0x18]
00403c73  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
00403c77  8b542410             MOV EDX,dword ptr [ESP + 0x10]
00403c7b  50                   PUSH EAX
00403c7c  51                   PUSH ECX
00403c7d  52                   PUSH EDX
00403c7e  53                   PUSH EBX
00403c7f  ff15987c4100         CALL dword ptr [0x00417c98]
00403c85  5f                   POP EDI
00403c86  5e                   POP ESI
00403c87  5b                   POP EBX
00403c88  c3                   RET
00403c89  5f                   POP EDI
00403c8a  5e                   POP ESI
00403c8b  33c0                 XOR EAX,EAX
00403c8d  5b                   POP EBX
00403c8e  c3                   RET
; undefined 1 bytes at 00403c8f

; ==== FUNCTION FUN_00403c90 entry=00403c90 sig=undefined4 * __cdecl FUN_00403c90(undefined4 * param_1, undefined4 * param_2, uint param_3)
00403c90  55                   PUSH EBP
00403c91  8bec                 MOV EBP,ESP
00403c93  57                   PUSH EDI
00403c94  56                   PUSH ESI
00403c95  8b750c               MOV ESI,dword ptr [EBP + 0xc]
00403c98  8b4d10               MOV ECX,dword ptr [EBP + 0x10]
00403c9b  8b7d08               MOV EDI,dword ptr [EBP + 0x8]
00403c9e  8bc1                 MOV EAX,ECX
00403ca0  8bd1                 MOV EDX,ECX
00403ca2  03c6                 ADD EAX,ESI
00403ca4  3bfe                 CMP EDI,ESI
00403ca6  7608                 JBE 0x00403cb0
00403ca8  3bf8                 CMP EDI,EAX
00403caa  0f8278010000         JC 0x00403e28
00403cb0  f7c703000000         TEST EDI,0x3
00403cb6  7514                 JNZ 0x00403ccc
00403cb8  c1e902               SHR ECX,0x2
00403cbb  83e203               AND EDX,0x3
00403cbe  83f908               CMP ECX,0x8
00403cc1  7229                 JC 0x00403cec
00403cc3  f3a5                 MOVSD.REP ES:EDI,ESI
switchD_00403cc5::switchD:
00403cc5  ff2495d83d4000       JMP dword ptr [EDX*0x4 + 0x403dd8]
00403ccc  8bc7                 MOV EAX,EDI
00403cce  ba03000000           MOV EDX,0x3
00403cd3  83e904               SUB ECX,0x4
00403cd6  720c                 JC 0x00403ce4
switchD_00403ce4::default:
00403cd8  83e003               AND EAX,0x3
00403cdb  03c8                 ADD ECX,EAX
switchD_00403cdd::switchD:
00403cdd  ff2485f03c4000       JMP dword ptr [EAX*0x4 + 0x403cf0]
switchD_00403ce4::switchD:
00403ce4  ff248de83d4000       JMP dword ptr [ECX*0x4 + 0x403de8]
; undefined 1 bytes at 00403ceb
switchD_00403cec::switchD:
00403cec  ff248d6c3d4000       JMP dword ptr [ECX*0x4 + 0x403d6c]
; undefined 1 bytes at 00403cf3
switchD_00403cdd::switchdataD_00403cf4:
00403cf4  addr 00403d00
00403cf8  addr 00403d2c
00403cfc  addr 00403d50
switchD_00403cdd::caseD_1:
00403d00  23d1                 AND EDX,ECX
00403d02  8a06                 MOV AL,byte ptr [ESI]
00403d04  8807                 MOV byte ptr [EDI],AL
00403d06  8a4601               MOV AL,byte ptr [ESI + 0x1]
00403d09  884701               MOV byte ptr [EDI + 0x1],AL
00403d0c  8a4602               MOV AL,byte ptr [ESI + 0x2]
00403d0f  c1e902               SHR ECX,0x2
00403d12  884702               MOV byte ptr [EDI + 0x2],AL
00403d15  83c603               ADD ESI,0x3
00403d18  83c703               ADD EDI,0x3
00403d1b  83f908               CMP ECX,0x8
00403d1e  72cc                 JC 0x00403cec
00403d20  f3a5                 MOVSD.REP ES:EDI,ESI
switchD_00403d22::switchD:
00403d22  ff2495d83d4000       JMP dword ptr [EDX*0x4 + 0x403dd8]

; ==== FUNCTION FUN_00403d29 entry=00403d29 sig=undefined FUN_00403d29(void)
00403d29  2e8bc0               MOV EAX,EAX
switchD_00403cdd::caseD_2:
00403d2c  23d1                 AND EDX,ECX
00403d2e  8a06                 MOV AL,byte ptr [ESI]
00403d30  8807                 MOV byte ptr [EDI],AL
00403d32  8a4601               MOV AL,byte ptr [ESI + 0x1]
00403d35  c1e902               SHR ECX,0x2
00403d38  884701               MOV byte ptr [EDI + 0x1],AL
00403d3b  83c602               ADD ESI,0x2
00403d3e  83c702               ADD EDI,0x2
00403d41  83f908               CMP ECX,0x8
00403d44  72a6                 JC 0x00403cec
00403d46  f3a5                 MOVSD.REP ES:EDI,ESI
switchD_00403d48::switchD:
00403d48  ff2495d83d4000       JMP dword ptr [EDX*0x4 + 0x403dd8]
; undefined 1 bytes at 00403d4f

; ==== FUNCTION switchD_00403cdd::caseD_3 entry=00403d50 sig=undefined caseD_3(void)
00403d50  23d1                 AND EDX,ECX
00403d52  8a06                 MOV AL,byte ptr [ESI]
00403d54  8807                 MOV byte ptr [EDI],AL
00403d56  46                   INC ESI
00403d57  c1e902               SHR ECX,0x2
00403d5a  47                   INC EDI
00403d5b  83f908               CMP ECX,0x8
00403d5e  728c                 JC 0x00403cec
00403d60  f3a5                 MOVSD.REP ES:EDI,ESI
switchD_00403d62::switchD:
00403d62  ff2495d83d4000       JMP dword ptr [EDX*0x4 + 0x403dd8]

; ==== FUNCTION FUN_00403d69 entry=00403d69 sig=undefined FUN_00403d69(void)
00403d69  2e8bc0               MOV EAX,EAX
switchD_00403cec::switchdataD_00403d6c:
00403d6c  addr 00403dcf
00403d70  addr 00403dbc
00403d74  addr 00403db4
00403d78  addr 00403dac
00403d7c  addr 00403da4
00403d80  addr 00403d9c
00403d84  addr 00403d94
00403d88  addr 00403d8c
switchD_00403cec::caseD_7:
00403d8c  8b448ee4             MOV EAX,dword ptr [ESI + ECX*0x4 + -0x1c]
00403d90  89448fe4             MOV dword ptr [EDI + ECX*0x4 + -0x1c],EAX
switchD_00403cec::caseD_6:
00403d94  8b448ee8             MOV EAX,dword ptr [ESI + ECX*0x4 + -0x18]
00403d98  89448fe8             MOV dword ptr [EDI + ECX*0x4 + -0x18],EAX
switchD_00403cec::caseD_5:
00403d9c  8b448eec             MOV EAX,dword ptr [ESI + ECX*0x4 + -0x14]
00403da0  89448fec             MOV dword ptr [EDI + ECX*0x4 + -0x14],EAX
switchD_00403cec::caseD_4:
00403da4  8b448ef0             MOV EAX,dword ptr [ESI + ECX*0x4 + -0x10]
00403da8  89448ff0             MOV dword ptr [EDI + ECX*0x4 + -0x10],EAX
switchD_00403cec::caseD_3:
00403dac  8b448ef4             MOV EAX,dword ptr [ESI + ECX*0x4 + -0xc]
00403db0  89448ff4             MOV dword ptr [EDI + ECX*0x4 + -0xc],EAX
switchD_00403cec::caseD_2:
00403db4  8b448ef8             MOV EAX,dword ptr [ESI + ECX*0x4 + -0x8]
00403db8  89448ff8             MOV dword ptr [EDI + ECX*0x4 + -0x8],EAX
switchD_00403cec::caseD_1:
00403dbc  8b448efc             MOV EAX,dword ptr [ESI + ECX*0x4 + -0x4]
00403dc0  89448ffc             MOV dword ptr [EDI + ECX*0x4 + -0x4],EAX
00403dc4  8d048d00000000       LEA EAX,[ECX*0x4 + 0x0]
00403dcb  03f0                 ADD ESI,EAX
00403dcd  03f8                 ADD EDI,EAX
switchD_00403cec::caseD_0:
00403dcf  ff2495d83d4000       JMP dword ptr [EDX*0x4 + 0x403dd8]

; ==== FUNCTION FUN_00403dd6 entry=00403dd6 sig=undefined FUN_00403dd6(void)
00403dd6  8bc0                 MOV EAX,EAX
switchD_00403cc5::switchdataD_00403dd8:
00403dd8  addr 00403de8
00403ddc  addr 00403df0
00403de0  addr 00403dfc
00403de4  addr 00403e10
switchD_00403cc5::caseD_0:
00403de8  8b4508               MOV EAX,dword ptr [EBP + 0x8]
00403deb  5e                   POP ESI
00403dec  5f                   POP EDI
00403ded  c9                   LEAVE
00403dee  c3                   RET
; undefined 1 bytes at 00403def
switchD_00403cc5::caseD_1:
00403df0  8a06                 MOV AL,byte ptr [ESI]
00403df2  8807                 MOV byte ptr [EDI],AL
00403df4  8b4508               MOV EAX,dword ptr [EBP + 0x8]
00403df7  5e                   POP ESI
00403df8  5f                   POP EDI
00403df9  c9                   LEAVE
00403dfa  c3                   RET
; undefined 1 bytes at 00403dfb
switchD_00403cc5::caseD_2:
00403dfc  8a06                 MOV AL,byte ptr [ESI]
00403dfe  8807                 MOV byte ptr [EDI],AL
00403e00  8a4601               MOV AL,byte ptr [ESI + 0x1]
00403e03  884701               MOV byte ptr [EDI + 0x1],AL
00403e06  8b4508               MOV EAX,dword ptr [EBP + 0x8]
00403e09  5e                   POP ESI
00403e0a  5f                   POP EDI
00403e0b  c9                   LEAVE
00403e0c  c3                   RET

; ==== FUNCTION FUN_00403e0d entry=00403e0d sig=undefined FUN_00403e0d(void)
00403e0d  2e8bc0               MOV EAX,EAX
switchD_00403cc5::caseD_3:
00403e10  8a06                 MOV AL,byte ptr [ESI]
00403e12  8807                 MOV byte ptr [EDI],AL
00403e14  8a4601               MOV AL,byte ptr [ESI + 0x1]
00403e17  884701               MOV byte ptr [EDI + 0x1],AL
00403e1a  8a4602               MOV AL,byte ptr [ESI + 0x2]
00403e1d  884702               MOV byte ptr [EDI + 0x2],AL
00403e20  8b4508               MOV EAX,dword ptr [EBP + 0x8]
00403e23  5e                   POP ESI
00403e24  5f                   POP EDI
00403e25  c9                   LEAVE
00403e26  c3                   RET
; undefined 1 bytes at 00403e27
00403e28  8d7431fc             LEA ESI,[ECX + ESI*0x1 + -0x4]
00403e2c  8d7c39fc             LEA EDI,[ECX + EDI*0x1 + -0x4]
00403e30  f7c703000000         TEST EDI,0x3
00403e36  7524                 JNZ 0x00403e5c
00403e38  c1e902               SHR ECX,0x2
00403e3b  83e203               AND EDX,0x3
00403e3e  83f908               CMP ECX,0x8
00403e41  720d                 JC 0x00403e50
00403e43  fd                   STD
00403e44  f3a5                 MOVSD.REP ES:EDI,ESI
00403e46  fc                   CLD
switchD_00403e47::switchD:
00403e47  ff2495703f4000       JMP dword ptr [EDX*0x4 + 0x403f70]

; ==== FUNCTION FUN_00403e4e entry=00403e4e sig=undefined FUN_00403e4e(void)
00403e4e  8bc0                 MOV EAX,EAX
00403e50  f7d9                 NEG ECX
switchD_00403e52::switchD:
00403e52  ff248d203f4000       JMP dword ptr [ECX*0x4 + 0x403f20]

; ==== FUNCTION FUN_00403e59 entry=00403e59 sig=undefined FUN_00403e59(void)
00403e59  2e8bc0               MOV EAX,EAX
00403e5c  8bc7                 MOV EAX,EDI
00403e5e  ba03000000           MOV EDX,0x3
00403e63  83f904               CMP ECX,0x4
00403e66  720c                 JC 0x00403e74
switchD_00403e74::default:
00403e68  83e003               AND EAX,0x3
00403e6b  2bc8                 SUB ECX,EAX
switchD_00403e6d::switchD:
00403e6d  ff2485783e4000       JMP dword ptr [EAX*0x4 + 0x403e78]
switchD_00403e74::switchD:
00403e74  ff248d703f4000       JMP dword ptr [ECX*0x4 + 0x403f70]
; undefined 1 bytes at 00403e7b
switchD_00403e6d::switchdataD_00403e7c:
00403e7c  addr 00403e88
00403e80  addr 00403ea8
00403e84  addr 00403ed0
switchD_00403e6d::caseD_1:
00403e88  8a4603               MOV AL,byte ptr [ESI + 0x3]
00403e8b  23d1                 AND EDX,ECX
00403e8d  884703               MOV byte ptr [EDI + 0x3],AL
00403e90  4e                   DEC ESI
00403e91  c1e902               SHR ECX,0x2
00403e94  4f                   DEC EDI
00403e95  83f908               CMP ECX,0x8
00403e98  72b6                 JC 0x00403e50
00403e9a  fd                   STD
00403e9b  f3a5                 MOVSD.REP ES:EDI,ESI
00403e9d  fc                   CLD
switchD_00403e9e::switchD:
00403e9e  ff2495703f4000       JMP dword ptr [EDX*0x4 + 0x403f70]

; ==== FUNCTION FUN_00403ea5 entry=00403ea5 sig=undefined FUN_00403ea5(void)
00403ea5  2e8bc0               MOV EAX,EAX
switchD_00403e6d::caseD_2:
00403ea8  8a4603               MOV AL,byte ptr [ESI + 0x3]
00403eab  23d1                 AND EDX,ECX
00403ead  884703               MOV byte ptr [EDI + 0x3],AL
00403eb0  8a4602               MOV AL,byte ptr [ESI + 0x2]
00403eb3  c1e902               SHR ECX,0x2
00403eb6  884702               MOV byte ptr [EDI + 0x2],AL
00403eb9  83ee02               SUB ESI,0x2
00403ebc  83ef02               SUB EDI,0x2
00403ebf  83f908               CMP ECX,0x8
00403ec2  728c                 JC 0x00403e50
00403ec4  fd                   STD
00403ec5  f3a5                 MOVSD.REP ES:EDI,ESI
00403ec7  fc                   CLD
switchD_00403ec8::switchD:
00403ec8  ff2495703f4000       JMP dword ptr [EDX*0x4 + 0x403f70]
; undefined 1 bytes at 00403ecf

; ==== FUNCTION switchD_00403e6d::caseD_3 entry=00403ed0 sig=undefined caseD_3(void)
00403ed0  8a4603               MOV AL,byte ptr [ESI + 0x3]
00403ed3  23d1                 AND EDX,ECX
00403ed5  884703               MOV byte ptr [EDI + 0x3],AL
00403ed8  8a4602               MOV AL,byte ptr [ESI + 0x2]
00403edb  884702               MOV byte ptr [EDI + 0x2],AL
00403ede  8a4601               MOV AL,byte ptr [ESI + 0x1]
00403ee1  c1e902               SHR ECX,0x2
00403ee4  884701               MOV byte ptr [EDI + 0x1],AL
00403ee7  83ee03               SUB ESI,0x3
00403eea  83ef03               SUB EDI,0x3
00403eed  83f908               CMP ECX,0x8
00403ef0  0f825affffff         JC 0x00403e50
00403ef6  fd                   STD
00403ef7  f3a5                 MOVSD.REP ES:EDI,ESI
00403ef9  fc                   CLD
switchD_00403efa::switchD:
00403efa  ff2495703f4000       JMP dword ptr [EDX*0x4 + 0x403f70]

; ==== FUNCTION FUN_00403f01 entry=00403f01 sig=undefined FUN_00403f01(void)
00403f01  2e8bc0               MOV EAX,EAX
switchD_00403e52::switchdataD_00403f04:
00403f04  addr 00403f24
00403f08  addr 00403f2c
00403f0c  addr 00403f34
00403f10  addr 00403f3c
00403f14  addr 00403f44
00403f18  addr 00403f4c
00403f1c  addr 00403f54
00403f20  addr 00403f67
switchD_00403e52::caseD_7:
00403f24  8b448e1c             MOV EAX,dword ptr [ESI + ECX*0x4 + 0x1c]
00403f28  89448f1c             MOV dword ptr [EDI + ECX*0x4 + 0x1c],EAX
switchD_00403e52::caseD_6:
00403f2c  8b448e18             MOV EAX,dword ptr [ESI + ECX*0x4 + 0x18]
00403f30  89448f18             MOV dword ptr [EDI + ECX*0x4 + 0x18],EAX
switchD_00403e52::caseD_5:
00403f34  8b448e14             MOV EAX,dword ptr [ESI + ECX*0x4 + 0x14]
00403f38  89448f14             MOV dword ptr [EDI + ECX*0x4 + 0x14],EAX
switchD_00403e52::caseD_4:
00403f3c  8b448e10             MOV EAX,dword ptr [ESI + ECX*0x4 + 0x10]
00403f40  89448f10             MOV dword ptr [EDI + ECX*0x4 + 0x10],EAX
switchD_00403e52::caseD_3:
00403f44  8b448e0c             MOV EAX,dword ptr [ESI + ECX*0x4 + 0xc]
00403f48  89448f0c             MOV dword ptr [EDI + ECX*0x4 + 0xc],EAX
switchD_00403e52::caseD_2:
00403f4c  8b448e08             MOV EAX,dword ptr [ESI + ECX*0x4 + 0x8]
00403f50  89448f08             MOV dword ptr [EDI + ECX*0x4 + 0x8],EAX
switchD_00403e52::caseD_1:
00403f54  8b448e04             MOV EAX,dword ptr [ESI + ECX*0x4 + 0x4]
00403f58  89448f04             MOV dword ptr [EDI + ECX*0x4 + 0x4],EAX
00403f5c  8d048d00000000       LEA EAX,[ECX*0x4 + 0x0]
00403f63  03f0                 ADD ESI,EAX
00403f65  03f8                 ADD EDI,EAX
switchD_00403e52::caseD_0:
00403f67  ff2495703f4000       JMP dword ptr [EDX*0x4 + 0x403f70]

; ==== FUNCTION FUN_00403f6e entry=00403f6e sig=undefined FUN_00403f6e(void)
00403f6e  8bc0                 MOV EAX,EAX
switchD_00403e47::switchdataD_00403f70:
00403f70  addr 00403f80
00403f74  addr 00403f88
00403f78  addr 00403f98
00403f7c  addr 00403fac
switchD_00403e47::caseD_0:
00403f80  8b4508               MOV EAX,dword ptr [EBP + 0x8]
00403f83  5e                   POP ESI
00403f84  5f                   POP EDI
00403f85  c9                   LEAVE
00403f86  c3                   RET
; undefined 1 bytes at 00403f87
switchD_00403e47::caseD_1:
00403f88  8a4603               MOV AL,byte ptr [ESI + 0x3]
00403f8b  884703               MOV byte ptr [EDI + 0x3],AL
00403f8e  8b4508               MOV EAX,dword ptr [EBP + 0x8]
00403f91  5e                   POP ESI
00403f92  5f                   POP EDI
00403f93  c9                   LEAVE
00403f94  c3                   RET

; ==== FUNCTION FUN_00403f95 entry=00403f95 sig=undefined FUN_00403f95(void)
00403f95  2e8bc0               MOV EAX,EAX
switchD_00403e47::caseD_2:
00403f98  8a4603               MOV AL,byte ptr [ESI + 0x3]
00403f9b  884703               MOV byte ptr [EDI + 0x3],AL
00403f9e  8a4602               MOV AL,byte ptr [ESI + 0x2]
00403fa1  884702               MOV byte ptr [EDI + 0x2],AL
00403fa4  8b4508               MOV EAX,dword ptr [EBP + 0x8]
00403fa7  5e                   POP ESI
00403fa8  5f                   POP EDI
00403fa9  c9                   LEAVE
00403faa  c3                   RET
; undefined 1 bytes at 00403fab
switchD_00403e47::caseD_3:
00403fac  8a4603               MOV AL,byte ptr [ESI + 0x3]
00403faf  884703               MOV byte ptr [EDI + 0x3],AL
00403fb2  8a4602               MOV AL,byte ptr [ESI + 0x2]
00403fb5  884702               MOV byte ptr [EDI + 0x2],AL
00403fb8  8a4601               MOV AL,byte ptr [ESI + 0x1]
00403fbb  884701               MOV byte ptr [EDI + 0x1],AL
00403fbe  8b4508               MOV EAX,dword ptr [EBP + 0x8]
00403fc1  5e                   POP ESI
00403fc2  5f                   POP EDI
00403fc3  c9                   LEAVE
00403fc4  c3                   RET
; undefined 11 bytes at 00403fc5

; ==== FUNCTION FUN_00403fd0 entry=00403fd0 sig=int * __cdecl FUN_00403fd0(int param_1, int param_2)
00403fd0  53                   PUSH EBX
00403fd1  55                   PUSH EBP
00403fd2  56                   PUSH ESI
00403fd3  8b742414             MOV ESI,dword ptr [ESP + 0x14]
00403fd7  0faf742410           IMUL ESI,dword ptr [ESP + 0x10]
00403fdc  83fee0               CMP ESI,-0x20
00403fdf  57                   PUSH EDI
00403fe0  7711                 JA 0x00403ff3
00403fe2  85f6                 TEST ESI,ESI
00403fe4  7608                 JBE 0x00403fee
00403fe6  83c60f               ADD ESI,0xf
00403fe9  83e6f0               AND ESI,0xfffffff0
00403fec  eb05                 JMP 0x00403ff3
00403fee  be10000000           MOV ESI,0x10
00403ff3  8b1d44504000         MOV EBX,dword ptr [0x00405044]
00403ff9  33d2                 XOR EDX,EDX
00403ffb  83fee0               CMP ESI,-0x20
00403ffe  7742                 JA 0x00404042
00404000  3b35e4864000         CMP ESI,dword ptr [0x004086e4]
00404006  7728                 JA 0x00404030
00404008  8bc6                 MOV EAX,ESI
0040400a  c1e804               SHR EAX,0x4
0040400d  50                   PUSH EAX
0040400e  e82df8ffff           CALL 0x00403840
00404013  8bd0                 MOV EDX,EAX
00404015  83c404               ADD ESP,0x4
00404018  85d2                 TEST EDX,EDX
0040401a  7418                 JZ 0x00404034
0040401c  8bce                 MOV ECX,ESI
0040401e  33c0                 XOR EAX,EAX
00404020  8be9                 MOV EBP,ECX
00404022  8bfa                 MOV EDI,EDX
00404024  c1e902               SHR ECX,0x2
00404027  f3ab                 STOSD.REP ES:EDI
00404029  8bcd                 MOV ECX,EBP
0040402b  83e103               AND ECX,0x3
0040402e  f3aa                 STOSB.REP ES:EDI
00404030  85d2                 TEST EDX,EDX
00404032  752d                 JNZ 0x00404061
00404034  8b0dac7c4100         MOV ECX,dword ptr [0x00417cac]
0040403a  56                   PUSH ESI
0040403b  6a08                 PUSH 0x8
0040403d  51                   PUSH ECX
0040403e  ffd3                 CALL EBX
00404040  8bd0                 MOV EDX,EAX
00404042  85d2                 TEST EDX,EDX
00404044  751b                 JNZ 0x00404061
00404046  a1a47c4100           MOV EAX,[0x00417ca4]
0040404b  85c0                 TEST EAX,EAX
0040404d  7412                 JZ 0x00404061
0040404f  56                   PUSH ESI
00404050  e81b000000           CALL 0x00404070
00404055  83c404               ADD ESP,0x4
00404058  85c0                 TEST EAX,EAX
0040405a  759d                 JNZ 0x00403ff9
0040405c  5f                   POP EDI
0040405d  5e                   POP ESI
0040405e  5d                   POP EBP
0040405f  5b                   POP EBX
00404060  c3                   RET
00404061  5f                   POP EDI
00404062  5e                   POP ESI
00404063  5d                   POP EBP
00404064  8bc2                 MOV EAX,EDX
00404066  5b                   POP EBX
00404067  c3                   RET
; undefined 8 bytes at 00404068

; ==== FUNCTION FUN_00404070 entry=00404070 sig=undefined4 __cdecl FUN_00404070(undefined4 param_1)
00404070  a1a87c4100           MOV EAX,[0x00417ca8]
00404075  85c0                 TEST EAX,EAX
00404077  7414                 JZ 0x0040408d
00404079  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
0040407d  51                   PUSH ECX
0040407e  ffd0                 CALL EAX
00404080  83c404               ADD ESP,0x4
00404083  85c0                 TEST EAX,EAX
00404085  7406                 JZ 0x0040408d
00404087  b801000000           MOV EAX,0x1
0040408c  c3                   RET
0040408d  33c0                 XOR EAX,EAX
0040408f  c3                   RET

; ==== FUNCTION KERNEL32.DLL::RtlUnwind entry=00404090 sig=void __stdcall RtlUnwind(PVOID TargetFrame, PVOID TargetIp, PEXCEPTION_RECORD ExceptionRecord, PVOID ReturnValue)
00404090  ff2558504000         JMP dword ptr [0x00405058]
; undefined 10 bytes at 00404096

; ==== FUNCTION FUN_004040a0 entry=004040a0 sig=undefined __cdecl FUN_004040a0(char * param_1, uint param_2)
004040a0  8b442408             MOV EAX,dword ptr [ESP + 0x8]
004040a4  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
004040a8  50                   PUSH EAX
004040a9  51                   PUSH ECX
004040aa  6a00                 PUSH 0x0
004040ac  e80f000000           CALL 0x004040c0
004040b1  83c40c               ADD ESP,0xc
004040b4  c3                   RET
; undefined 11 bytes at 004040b5

; ==== FUNCTION FUN_004040c0 entry=004040c0 sig=char * __cdecl FUN_004040c0(uint param_1, char * param_2, uint param_3)
004040c0  81ec0c010000         SUB ESP,0x10c
004040c6  53                   PUSH EBX
004040c7  8b9c2414010000       MOV EBX,dword ptr [ESP + 0x114]
004040ce  56                   PUSH ESI
004040cf  57                   PUSH EDI
004040d0  85db                 TEST EBX,EBX
004040d2  745d                 JZ 0x00404131
004040d4  53                   PUSH EBX
004040d5  e816010000           CALL 0x004041f0
004040da  83c404               ADD ESP,0x4
004040dd  85c0                 TEST EAX,EAX
004040df  751e                 JNZ 0x004040ff
004040e1  c705e47841000f000000 MOV dword ptr [0x004178e4],0xf
004040eb  c705e07841000d000000 MOV dword ptr [0x004178e0],0xd
004040f5  5f                   POP EDI
004040f6  5e                   POP ESI
004040f7  5b                   POP EBX
004040f8  81c40c010000         ADD ESP,0x10c
004040fe  c3                   RET
004040ff  8d442410             LEA EAX,[ESP + 0x10]
00404103  8d4c2414             LEA ECX,[ESP + 0x14]
00404107  50                   PUSH EAX
00404108  51                   PUSH ECX
00404109  8d542414             LEA EDX,[ESP + 0x14]
0040410d  80c340               ADD BL,0x40
00404110  6804010000           PUSH 0x104
00404115  52                   PUSH EDX
00404116  885c241c             MOV byte ptr [ESP + 0x1c],BL
0040411a  c644241d3a           MOV byte ptr [ESP + 0x1d],0x3a
0040411f  c644241e2e           MOV byte ptr [ESP + 0x1e],0x2e
00404124  c644241f00           MOV byte ptr [ESP + 0x1f],0x0
00404129  ff1528504000         CALL dword ptr [0x00405028]
0040412f  eb10                 JMP 0x00404141
00404131  8d442414             LEA EAX,[ESP + 0x14]
00404135  50                   PUSH EAX
00404136  6804010000           PUSH 0x104
0040413b  ff152c504000         CALL dword ptr [0x0040502c]
00404141  85c0                 TEST EAX,EAX
00404143  0f848e000000         JZ 0x004041d7
00404149  40                   INC EAX
0040414a  3d04010000           CMP EAX,0x104
0040414f  0f8782000000         JA 0x004041d7
00404155  8b942420010000       MOV EDX,dword ptr [ESP + 0x120]
0040415c  8b8c2424010000       MOV ECX,dword ptr [ESP + 0x124]
00404163  85d2                 TEST EDX,EDX
00404165  7529                 JNZ 0x00404190
00404167  3bc1                 CMP EAX,ECX
00404169  7f02                 JG 0x0040416d
0040416b  8bc1                 MOV EAX,ECX
0040416d  50                   PUSH EAX
0040416e  e85df0ffff           CALL 0x004031d0
00404173  8bd0                 MOV EDX,EAX
00404175  83c404               ADD ESP,0x4
00404178  85d2                 TEST EDX,EDX
0040417a  752e                 JNZ 0x004041aa
0040417c  c705e07841000c000000 MOV dword ptr [0x004178e0],0xc
00404186  5f                   POP EDI
00404187  5e                   POP ESI
00404188  5b                   POP EBX
00404189  81c40c010000         ADD ESP,0x10c
0040418f  c3                   RET
00404190  3bc1                 CMP EAX,ECX
00404192  7e16                 JLE 0x004041aa
00404194  c705e078410022000000 MOV dword ptr [0x004178e0],0x22
0040419e  33c0                 XOR EAX,EAX
004041a0  5f                   POP EDI
004041a1  5e                   POP ESI
004041a2  5b                   POP EBX
004041a3  81c40c010000         ADD ESP,0x10c
004041a9  c3                   RET
004041aa  8d7c2414             LEA EDI,[ESP + 0x14]
004041ae  83c9ff               OR ECX,0xffffffff
004041b1  33c0                 XOR EAX,EAX
004041b3  f2ae                 SCASB.REPNE ES:EDI
004041b5  f7d1                 NOT ECX
004041b7  2bf9                 SUB EDI,ECX
004041b9  8bf7                 MOV ESI,EDI
004041bb  8bd9                 MOV EBX,ECX
004041bd  8bfa                 MOV EDI,EDX
004041bf  8bc7                 MOV EAX,EDI
004041c1  c1e902               SHR ECX,0x2
004041c4  f3a5                 MOVSD.REP ES:EDI,ESI
004041c6  8bcb                 MOV ECX,EBX
004041c8  83e103               AND ECX,0x3
004041cb  f3a4                 MOVSB.REP ES:EDI,ESI
004041cd  5f                   POP EDI
004041ce  5e                   POP ESI
004041cf  5b                   POP EBX
004041d0  81c40c010000         ADD ESP,0x10c
004041d6  c3                   RET
004041d7  5f                   POP EDI
004041d8  5e                   POP ESI
004041d9  33c0                 XOR EAX,EAX
004041db  5b                   POP EBX
004041dc  81c40c010000         ADD ESP,0x10c
004041e2  c3                   RET
; undefined 13 bytes at 004041e3

; ==== FUNCTION FUN_004041f0 entry=004041f0 sig=undefined4 __cdecl FUN_004041f0(uint param_1)
004041f0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
004041f4  85c0                 TEST EAX,EAX
004041f6  7506                 JNZ 0x004041fe
004041f8  b801000000           MOV EAX,0x1
004041fd  c3                   RET
004041fe  0440                 ADD AL,0x40
00404200  c64424053a           MOV byte ptr [ESP + 0x5],0x3a
00404205  88442404             MOV byte ptr [ESP + 0x4],AL
00404209  8d442404             LEA EAX,[ESP + 0x4]
0040420d  50                   PUSH EAX
0040420e  c644240a5c           MOV byte ptr [ESP + 0xa],0x5c
00404213  c644240b00           MOV byte ptr [ESP + 0xb],0x0
00404218  ff1530504000         CALL dword ptr [0x00405030]
0040421e  85c0                 TEST EAX,EAX
00404220  740b                 JZ 0x0040422d
00404222  83f801               CMP EAX,0x1
00404225  7406                 JZ 0x0040422d
00404227  b801000000           MOV EAX,0x1
0040422c  c3                   RET
0040422d  33c0                 XOR EAX,EAX
0040422f  c3                   RET

; ==== FUNCTION FUN_00404230 entry=00404230 sig=char * __cdecl FUN_00404230(uint param_1, char * param_2, uint param_3)
00404230  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
00404234  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00404238  83f90a               CMP ECX,0xa
0040423b  56                   PUSH ESI
0040423c  751a                 JNZ 0x00404258
0040423e  85c0                 TEST EAX,EAX
00404240  7d16                 JGE 0x00404258
00404242  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
00404246  6a01                 PUSH 0x1
00404248  6a0a                 PUSH 0xa
0040424a  56                   PUSH ESI
0040424b  50                   PUSH EAX
0040424c  e81f000000           CALL 0x00404270
00404251  83c410               ADD ESP,0x10
00404254  8bc6                 MOV EAX,ESI
00404256  5e                   POP ESI
00404257  c3                   RET
00404258  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
0040425c  6a00                 PUSH 0x0
0040425e  51                   PUSH ECX
0040425f  56                   PUSH ESI
00404260  50                   PUSH EAX
00404261  e80a000000           CALL 0x00404270
00404266  83c410               ADD ESP,0x10
00404269  8bc6                 MOV EAX,ESI
0040426b  5e                   POP ESI
0040426c  c3                   RET
; undefined 3 bytes at 0040426d

; ==== FUNCTION FUN_00404270 entry=00404270 sig=undefined __cdecl FUN_00404270(uint param_1, char * param_2, uint param_3, int param_4)
00404270  8b442410             MOV EAX,dword ptr [ESP + 0x10]
00404274  53                   PUSH EBX
00404275  55                   PUSH EBP
00404276  56                   PUSH ESI
00404277  8b742414             MOV ESI,dword ptr [ESP + 0x14]
0040427b  57                   PUSH EDI
0040427c  85c0                 TEST EAX,EAX
0040427e  740c                 JZ 0x0040428c
00404280  8b7c2414             MOV EDI,dword ptr [ESP + 0x14]
00404284  c6062d               MOV byte ptr [ESI],0x2d
00404287  46                   INC ESI
00404288  f7df                 NEG EDI
0040428a  eb04                 JMP 0x00404290
0040428c  8b7c2414             MOV EDI,dword ptr [ESP + 0x14]
00404290  8b6c241c             MOV EBP,dword ptr [ESP + 0x1c]
00404294  8bde                 MOV EBX,ESI
00404296  8bc7                 MOV EAX,EDI
00404298  33d2                 XOR EDX,EDX
0040429a  f7f5                 DIV EBP
0040429c  8bc7                 MOV EAX,EDI
0040429e  8bca                 MOV ECX,EDX
004042a0  33d2                 XOR EDX,EDX
004042a2  f7f5                 DIV EBP
004042a4  83f909               CMP ECX,0x9
004042a7  8bf8                 MOV EDI,EAX
004042a9  7605                 JBE 0x004042b0
004042ab  80c157               ADD CL,0x57
004042ae  eb03                 JMP 0x004042b3
004042b0  80c130               ADD CL,0x30
004042b3  880e                 MOV byte ptr [ESI],CL
004042b5  46                   INC ESI
004042b6  85ff                 TEST EDI,EDI
004042b8  77dc                 JA 0x00404296
004042ba  c60600               MOV byte ptr [ESI],0x0
004042bd  4e                   DEC ESI
004042be  8a0b                 MOV CL,byte ptr [EBX]
004042c0  8a06                 MOV AL,byte ptr [ESI]
004042c2  880e                 MOV byte ptr [ESI],CL
004042c4  8803                 MOV byte ptr [EBX],AL
004042c6  4e                   DEC ESI
004042c7  43                   INC EBX
004042c8  3bde                 CMP EBX,ESI
004042ca  72f2                 JC 0x004042be
004042cc  5f                   POP EDI
004042cd  5e                   POP ESI
004042ce  5d                   POP EBP
004042cf  5b                   POP EBX
004042d0  c3                   RET
; undefined 15 bytes at 004042d1

; ==== FUNCTION FUN_004042e0 entry=004042e0 sig=undefined8 __stdcall FUN_004042e0(uint param_1, uint param_2, uint param_3, uint param_4)
004042e0  53                   PUSH EBX
004042e1  56                   PUSH ESI
004042e2  8b442418             MOV EAX,dword ptr [ESP + 0x18]
004042e6  0bc0                 OR EAX,EAX
004042e8  7518                 JNZ 0x00404302
004042ea  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
004042ee  8b442410             MOV EAX,dword ptr [ESP + 0x10]
004042f2  33d2                 XOR EDX,EDX
004042f4  f7f1                 DIV ECX
004042f6  8bd8                 MOV EBX,EAX
004042f8  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
004042fc  f7f1                 DIV ECX
004042fe  8bd3                 MOV EDX,EBX
00404300  eb41                 JMP 0x00404343
00404302  8bc8                 MOV ECX,EAX
00404304  8b5c2414             MOV EBX,dword ptr [ESP + 0x14]
00404308  8b542410             MOV EDX,dword ptr [ESP + 0x10]
0040430c  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
00404310  d1e9                 SHR ECX,0x1
00404312  d1db                 RCR EBX,0x1
00404314  d1ea                 SHR EDX,0x1
00404316  d1d8                 RCR EAX,0x1
00404318  0bc9                 OR ECX,ECX
0040431a  75f4                 JNZ 0x00404310
0040431c  f7f3                 DIV EBX
0040431e  8bf0                 MOV ESI,EAX
00404320  f7642418             MUL dword ptr [ESP + 0x18]
00404324  8bc8                 MOV ECX,EAX
00404326  8b442414             MOV EAX,dword ptr [ESP + 0x14]
0040432a  f7e6                 MUL ESI
0040432c  03d1                 ADD EDX,ECX
0040432e  720e                 JC 0x0040433e
00404330  3b542410             CMP EDX,dword ptr [ESP + 0x10]
00404334  7708                 JA 0x0040433e
00404336  7207                 JC 0x0040433f
00404338  3b44240c             CMP EAX,dword ptr [ESP + 0xc]
0040433c  7601                 JBE 0x0040433f
0040433e  4e                   DEC ESI
0040433f  33d2                 XOR EDX,EDX
00404341  8bc6                 MOV EAX,ESI
00404343  5e                   POP ESI
00404344  5b                   POP EBX
00404345  c21000               RET 0x10
; undefined 184 bytes at 00404348
00405000  addr 80000011
; undefined 4 bytes at 00405004
00405008  addr 000055a4
; undefined 4 bytes at 0040500c
00405010  addr 000055fc
00405014  addr 000055e4
00405018  addr 000055c6
0040501c  addr 000057a2
00405020  addr 00005816
00405024  addr 0000582c
00405028  addr 000059c8
0040502c  addr 000059b0
00405030  addr 000059dc
00405034  addr 0000598e
00405038  addr 0000597e
0040503c  addr 000059a0
00405040  addr 0000595e
00405044  addr 00005952
00405048  addr 0000596e
0040504c  addr 00005934
00405050  addr 00005922
00405054  addr 00005946
00405058  addr 0000590a
0040505c  addr 000058fc
00405060  addr 00005916
00405064  addr 0000574e
00405068  addr 00005762
0040506c  addr 00005774
00405070  addr 00005786
00405074  addr 00005794
00405078  addr 00005878
0040507c  addr 000057b6
00405080  addr 000057ca
00405084  addr 000057e6
00405088  addr 000057fc
0040508c  addr 0000589a
00405090  addr 000058a4
00405094  addr 00005846
00405098  addr 0000585e
0040509c  addr 000058b0
004050a0  addr 0000588e
004050a4  addr 000058e0
004050a8  addr 000058d2
004050ac  addr 000058c2
004050b0  addr 000058ee
; undefined 4 bytes at 004050b4
004050b8  addr 0000561c
004050bc  addr 0000562c
004050c0  addr 0000563a
004050c4  addr 00005712
004050c8  addr 00005724
004050cc  addr 000056e0
004050d0  addr 00005702
004050d4  addr 000056f0
004050d8  addr 000056b8
004050dc  addr 000056d2
004050e0  addr 000056c4
004050e4  addr 00005680
004050e8  addr 000056a4
004050ec  addr 00005696
004050f0  addr 0000564e
004050f4  addr 00005672
004050f8  addr 00005662
; undefined 8 bytes at 004050fc
00405104  addr 00401b2a
00405108  addr 00401b3f
0040510c  ds "runtime error "
; undefined 4 bytes at 0040511c
00405120  ds "TLOSS error\r\n"
00405130  ds "SING error\r\n"
00405140  ds "DOMAIN error\r\n"
00405150  ds "R6028\r\n- unable to initialize heap\r\n"
00405178  ds "R6027\r\n- not enough space for lowio initialization\r\n"
004051b0  ds "R6026\r\n- not enough space for stdio initialization\r\n"
004051e8  ds "R6025\r\n- pure virtual function call\r\n"
00405210  ds "R6024\r\n- not enough space for _onexit/atexit table\r\n"
00405248  ds "R6019\r\n- unable to open console device\r\n"
00405274  ds "R6018\r\n- unexpected heap error\r\n"
00405298  ds "R6017\r\n- unexpected multithread lock error\r\n"
004052c8  ds "R6016\r\n- not enough space for thread data\r\n"
004052f4  ds "\r\nabnormal program termination\r\n"
00405318  ds "R6009\r\n- not enough space for environment\r\n"
00405344  ds "R6008\r\n- not enough space for arguments\r\n"
00405370  ds "R6002\r\n- floating point not loaded\r\n"
00405398  ds "Microsoft Visual C++ Runtime Library"
; undefined 3 bytes at 004053bd
004053c0  undefined4 00000A0Ah
004053c4  ds "Runtime Error!\n\nProgram: "
; undefined 4 bytes at 004053e0
004053e4  ds "<program name unknown>"
; undefined 8 bytes at 004053fc
00405404  ds "GetLastActivePopup"
; undefined 1 bytes at 00405417
00405418  ds "GetActiveWindow"
00405428  ds "MessageBoxA"
00405434  ds "user32.dll"
; undefined 1 bytes at 0040543f
00405440  ddw 54ACh
00405444  ddw 0h
00405448  ddw 0h
0040544c  ddw 55BCh
00405450  ddw 5008h
00405454  ddw 54B4h
00405458  ddw 0h
0040545c  ddw 0h
00405460  ddw 560Eh
00405464  ddw 5010h
00405468  ddw 555Ch
0040546c  ddw 0h
00405470  ddw 0h
00405474  ddw 5734h
00405478  ddw 50B8h
0040547c  ddw 54A4h
00405480  ddw 0h
00405484  ddw 0h
00405488  ddw 5740h
0040548c  ddw 5000h
; undefined 20 bytes at 00405490
004054a4  ddw 80000011h
; undefined 4 bytes at 004054a8
004054ac  ddw 55A4h
; undefined 4 bytes at 004054b0
004054b4  ddw 55FCh
004054b8  ddw 55E4h
004054bc  ddw 55C6h
004054c0  ddw 57A2h
004054c4  ddw 5816h
004054c8  ddw 582Ch
004054cc  ddw 59C8h
004054d0  ddw 59B0h
004054d4  ddw 59DCh
004054d8  ddw 598Eh
004054dc  ddw 597Eh
004054e0  ddw 59A0h
004054e4  ddw 595Eh
004054e8  ddw 5952h
004054ec  ddw 596Eh
004054f0  ddw 5934h
004054f4  ddw 5922h
004054f8  ddw 5946h
004054fc  ddw 590Ah
00405500  ddw 58FCh
00405504  ddw 5916h
00405508  ddw 574Eh
0040550c  ddw 5762h
00405510  ddw 5774h
00405514  ddw 5786h
00405518  ddw 5794h
0040551c  ddw 5878h
00405520  ddw 57B6h
00405524  ddw 57CAh
00405528  ddw 57E6h
0040552c  ddw 57FCh
00405530  ddw 589Ah
00405534  ddw 58A4h
00405538  ddw 5846h
0040553c  ddw 585Eh
00405540  ddw 58B0h
00405544  ddw 588Eh
00405548  ddw 58E0h
0040554c  ddw 58D2h
00405550  ddw 58C2h
00405554  ddw 58EEh
; undefined 4 bytes at 00405558
0040555c  ddw 561Ch
00405560  ddw 562Ch
00405564  ddw 563Ah
00405568  ddw 5712h
0040556c  ddw 5724h
00405570  ddw 56E0h
00405574  ddw 5702h
00405578  ddw 56F0h
0040557c  ddw 56B8h
00405580  ddw 56D2h
00405584  ddw 56C4h
00405588  ddw 5680h
0040558c  ddw 56A4h
00405590  ddw 5696h
00405594  ddw 564Eh
00405598  ddw 5672h
0040559c  ddw 5662h
; undefined 4 bytes at 004055a0
004055a4  dw 7h
004055a6  ds "DirectDrawEnumerateA"
; undefined 1 bytes at 004055bb
004055bc  ds "DDRAW.dll"
004055c6  dw 27Fh
004055c8  ds "WritePrivateProfileStringA"
; undefined 1 bytes at 004055e3
004055e4  dw 10Ch
004055e6  ds "GetPrivateProfileIntA"
004055fc  dw 3Dh
004055fe  ds "CreateProcessA"
; undefined 1 bytes at 0040560d
0040560e  ds "KERNEL32.dll"
; undefined 1 bytes at 0040561b
0040561c  dw 1DAh
0040561e  ds "SendMessageA"
; undefined 1 bytes at 0040562b
0040562c  dw F3h
0040562e  ds "GetDlgItem"
; undefined 1 bytes at 00405639
0040563a  dw 90h
0040563c  ds "DispatchMessageA"
; undefined 1 bytes at 0040564d
0040564e  dw 245h
00405650  ds "TranslateMessage"
; undefined 1 bytes at 00405661
00405662  dw 1AFh
00405664  ds "PeekMessageA"
; undefined 1 bytes at 00405671
00405672  dw 22Dh
00405674  ds "ShowWindow"
; undefined 1 bytes at 0040567f
00405680  dw 4Bh
00405682  ds "CreateDialogParamA"
; undefined 1 bytes at 00405695
00405696  dw 195h
00405698  ds "MessageBoxA"
004056a4  dw 1BFh
004056a6  ds "RegisterClassExA"
; undefined 1 bytes at 004056b7
004056b8  dw 176h
004056ba  ds "LoadIconA"
004056c4  dw 172h
004056c6  ds "LoadCursorA"
004056d2  dw 183h
004056d4  ds "LoadStringA"
004056e0  dw 1B1h
004056e2  ds "PostMessageA"
; undefined 1 bytes at 004056ef
004056f0  dw 80h
004056f2  ds "DefWindowProcA"
; undefined 1 bytes at 00405701
00405702  dw 8Ah
00405704  ds "DestroyWindow"
00405712  dw 1B3h
00405714  ds "PostQuitMessage"
00405724  dw 13Dh
00405726  ds "GetWindowRect"
00405734  ds "USER32.dll"
; undefined 1 bytes at 0040573f
00405740  ds "COMCTL32.dll"
; undefined 1 bytes at 0040574d
0040574e  dw FEh
00405750  ds "GetModuleHandleA"
; undefined 1 bytes at 00405761
00405762  dw 128h
00405764  ds "GetStartupInfoA"
00405774  dw AAh
00405776  ds "GetCommandLineA"
00405786  dw 14Ch
00405788  ds "GetVersion"
; undefined 1 bytes at 00405793
00405794  dw 6Bh
00405796  ds "ExitProcess"
004057a2  dw 246h
004057a4  ds "TerminateProcess"
; undefined 1 bytes at 004057b5
004057b6  dw D3h
004057b8  ds "GetCurrentProcess"
004057ca  dw 250h
004057cc  ds "UnhandledExceptionFilter"
; undefined 1 bytes at 004057e5
004057e6  dw FCh
004057e8  ds "GetModuleFileNameA"
; undefined 1 bytes at 004057fb
004057fc  dw 96h
004057fe  ds "FreeEnvironmentStringsA"
00405816  dw 1ABh
00405818  ds "MultiByteToWideChar"
0040582c  dw 97h
0040582e  ds "FreeEnvironmentStringsW"
00405846  dw E1h
00405848  ds "GetEnvironmentStrings"
0040585e  dw E3h
00405860  ds "GetEnvironmentStringsW"
; undefined 1 bytes at 00405877
00405878  dw 26Eh
0040587a  ds "WideCharToMultiByte"
0040588e  dw A3h
00405890  ds "GetCPInfo"
0040589a  dw 9Dh
0040589c  ds "GetACP"
; undefined 1 bytes at 004058a3
004058a4  dw 109h
004058a6  ds "GetOEMCP"
; undefined 1 bytes at 004058af
004058b0  dw 21Bh
004058b2  ds "SetHandleCount"
; undefined 1 bytes at 004058c1
004058c2  dw 12Ah
004058c4  ds "GetStdHandle"
; undefined 1 bytes at 004058d1
004058d2  dw EFh
004058d4  ds "GetFileType"
004058e0  dw 16Ch
004058e2  ds "HeapDestroy"
004058ee  dw 16Ah
004058f0  ds "HeapCreate"
; undefined 1 bytes at 004058fb
004058fc  dw 25Eh
004058fe  ds "VirtualFree"
0040590a  dw 1E5h
0040590c  ds "RtlUnwind"
00405916  dw 27Bh
00405918  ds "WriteFile"
00405922  dw 12Bh
00405924  ds "GetStringTypeA"
; undefined 1 bytes at 00405933
00405934  dw 12Eh
00405936  ds "GetStringTypeW"
; undefined 1 bytes at 00405945
00405946  dw 16Eh
00405948  ds "HeapFree"
; undefined 1 bytes at 00405951
00405952  dw 168h
00405954  ds "HeapAlloc"
0040595e  dw 18Dh
00405960  ds "LCMapStringA"
; undefined 1 bytes at 0040596d
0040596e  dw 18Eh
00405970  ds "LCMapStringW"
; undefined 1 bytes at 0040597d
0040597e  dw 25Bh
00405980  ds "VirtualAlloc"
; undefined 1 bytes at 0040598d
0040598e  dw 116h
00405990  ds "GetProcAddress"
; undefined 1 bytes at 0040599f
004059a0  dw 190h
004059a2  ds "LoadLibraryA"
; undefined 1 bytes at 004059af
004059b0  dw D1h
004059b2  ds "GetCurrentDirectoryA"
; undefined 1 bytes at 004059c7
004059c8  dw F0h
004059ca  ds "GetFullPathNameA"
; undefined 1 bytes at 004059db
004059dc  dw DFh
004059de  ds "GetDriveTypeA"
; undefined 52 bytes at 004059ec
00406020  undefined4 00000001h
00406024  ds "Automatisch"
00406030  undefined1 5Ch
00406031  undefined1 00h
; undefined 6 bytes at 00406032
00406038  ds "Trabant"
; undefined 8 bytes at 00406040
00406048  ds "Astra"
; undefined 10 bytes at 0040604e
00406058  ds "Kever"
; undefined 24 bytes at 00406060
00406078  ds "Porsche"
; undefined 8 bytes at 00406080
00406088  ds "Mercedes"
; undefined 4 bytes at 00406094
00406098  ds "Lamborgini"
; undefined 4 bytes at 004060a4
004060a8  ds "Amsterdam start"
; undefined 16 bytes at 004060b8
004060c8  ds "Amsterdam - Den Haag"
; undefined 11 bytes at 004060dd
004060e8  ds "Den Haag"
; undefined 20 bytes at 004060f4
00406108  ds "Den Haag - Rotterdam"
; undefined 8 bytes at 00406120
00406128  ds "Rotterdam"
; undefined 20 bytes at 00406134
00406148  ds "Rotterdam - Amsterdam"
; undefined 8 bytes at 00406160
00406168  ds "Amsterdam finish"
; undefined 12 bytes at 0040617c
00406188  ds "PLAYER"
; undefined 5 bytes at 0040618f
00406194  ds "ETAPPE"
; undefined 1 bytes at 0040619b
0040619c  ds "etappe"
; undefined 1 bytes at 004061a3
004061a4  ds "game.ini"
; undefined 3 bytes at 004061ad
004061b0  ds "versnellingsbak"
004061c0  ds "turbo"
; undefined 6 bytes at 004061c6
004061cc  ds "banden"
; undefined 1 bytes at 004061d3
004061d4  ds "motor"
; undefined 2 bytes at 004061da
004061dc  ds "copland"
004061e4  ds "damage"
; undefined 1 bytes at 004061eb
004061ec  ds "WinMain(): RegisterClass() failed"
; undefined 2 bytes at 0040620e
00406210  ds "Err! -7 CCWINMAP"
; undefined 3 bytes at 00406221
00406224  ds "3DS2N64"
0040622c  undefined1 2Eh
0040622d  undefined1 64h
; undefined 6 bytes at 0040622e
00406234  ds "Failed to launch A2Racer 2"
; undefined 1 bytes at 0040624f
00406250  ds "Error"
; undefined 10 bytes at 00406256
00406260  addr 00401d40
00406264  undefined4 00000002h
; undefined 8 bytes at 00406268
00406270  addr 0040627a
00406274  addr 0040627a
; undefined 536 bytes at 00406278
00406490  undefined4 C0000005h
; undefined 8 bytes at 00406494
0040649c  undefined4 C000001Dh
; undefined 8 bytes at 004064a0
004064a8  undefined4 C0000096h
; undefined 16 bytes at 004064ac
004064bc  undefined4 00000000h
; undefined 8 bytes at 004064c0
004064c8  undefined4 00000000h
; undefined 60 bytes at 004064cc
00406508  undefined4 00000003h
0040650c  undefined4 00000007h
00406510  undefined4 0000000Ah
00406514  undefined4 0000008Ch
00406518  undefined1 01h
00406519  undefined1 02h
; undefined 6 bytes at 0040651a
00406520  undefined4 000003A4h
; undefined 44 bytes at 00406524
00406550  undefined4 000003A8h
00406554  undefined4 A3DAA3C1h
00406558  undefined4 00000020h
0040655c  undefined4 00000000h
00406560  undefined1 00h
00406561  undefined1 00h
00406562  undefined1 00h
; undefined 5 bytes at 00406563
00406568  undefined1 00h
00406569  undefined1 00h
0040656a  undefined1 00h
0040656b  undefined1 00h
; undefined 180 bytes at 0040656c
00406620  undefined4 00000000h
00406624  undefined4 00000000h
00406628  undefined4 00000000h
; undefined 4 bytes at 0040662c
00406630  undefined4 00000002h
; undefined 4 bytes at 00406634
00406638  undefined4 00000008h
; undefined 4 bytes at 0040663c
00406640  undefined4 00000009h
00406644  addr 00405318
; undefined 120 bytes at 00406648
004066c0  addr 004066c0
004066c4  addr 004066c0
004066c8  addr 004066d8
004066cc  addr 004066d8
004066d0  undefined4 FFFFFFFFh
004066d4  undefined4 FFFFFFFFh
004066d8  undefined4 000000F0h
004066dc  undefined4 000000F1h
004066e0  undefined4 00000000h
004066e4  undefined4 00000000h
004066e8  undefined4 00000000h
; undefined 8156 bytes at 004066ec
004086c8  undefined4 00000000h
; undefined 4 bytes at 004086cc
004086d0  undefined4 00000000h
; undefined 12 bytes at 004086d4
004086e0  addr 004066c0
004086e4  undefined4 000001E0h
; undefined 424 bytes at 004086e8
00408890  undefined4 00000000h
00408894  undefined4 00000000h
00408898  undefined4 00000000h
0040889c  undefined4 00000000h
; undefined 61168 bytes at 004088a0
00417790  undefined4 00000000h
00417794  undefined1 00h
00417795  undefined1 00h
; undefined 302 bytes at 00417796
004178c4  undefined4 00000000h
004178c8  undefined4 00000000h
004178cc  undefined4 00000000h
004178d0  undefined4 00000000h
004178d4  undefined4 00000000h
; undefined 4 bytes at 004178d8
004178dc  undefined4 00000000h
; undefined 72 bytes at 004178e0
00417928  undefined4 00000000h
0041792c  undefined4 00000000h
; undefined 264 bytes at 00417930
00417a38  undefined4 00000000h
; undefined 4 bytes at 00417a3c
00417a40  undefined4 00000000h
00417a44  undefined1 00h
; undefined 259 bytes at 00417a45
00417b48  undefined1 00h
00417b49  undefined1 00h
; undefined 254 bytes at 00417b4a
00417c48  undefined4 00000000h
00417c4c  undefined4 00000000h
; undefined 12 bytes at 00417c50
00417c5c  undefined4 00000000h
00417c60  undefined4 00000000h
; undefined 4 bytes at 00417c64
00417c68  undefined4 00000000h
; undefined 12 bytes at 00417c6c
00417c78  undefined4 00000000h
; undefined 12 bytes at 00417c7c
00417c88  undefined4 00000000h
; undefined 4 bytes at 00417c8c
00417c90  undefined4 00000000h
00417c94  undefined4 00000000h
00417c98  undefined4 00000000h
00417c9c  undefined4 00000000h
00417ca0  undefined4 00000000h
00417ca4  undefined4 00000000h
00417ca8  undefined4 00000000h
00417cac  undefined4 00000000h
; undefined 16 bytes at 00417cb0
00417cc0  undefined4 00000000h
00417cc4  undefined4 00000000h
; undefined 248 bytes at 00417cc8
00417dc0  undefined4 00000000h
; undefined 4 bytes at 00417dc4
00417dc8  undefined4 00000000h
00417dcc  undefined4 00000000h
00417dd0  undefined4 00000000h
00417dd4  undefined4 00000000h
00418000  IMAGE_RESOURCE_DIRECTORY 
00418010  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00418018  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00418020  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00418028  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00418030  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00418038  IMAGE_RESOURCE_DIRECTORY 
00418048  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00418050  IMAGE_RESOURCE_DIRECTORY 
00418060  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00418068  IMAGE_RESOURCE_DIRECTORY 
00418078  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00418080  IMAGE_RESOURCE_DIRECTORY 
00418090  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00418098  IMAGE_RESOURCE_DIRECTORY 
004180a8  IMAGE_RESOURCE_DIRECTORY_ENTRY 
004180b0  IMAGE_RESOURCE_DIRECTORY 
004180c0  IMAGE_RESOURCE_DIRECTORY_ENTRY 
004180c8  IMAGE_RESOURCE_DIRECTORY 
004180d8  IMAGE_RESOURCE_DIRECTORY_ENTRY 
004180e0  IMAGE_RESOURCE_DIRECTORY 
004180f0  IMAGE_RESOURCE_DIRECTORY_ENTRY 
004180f8  IMAGE_RESOURCE_DIRECTORY 
00418108  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00418110  IMAGE_RESOURCE_DIRECTORY 
00418120  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00418128  IMAGE_RESOURCE_DATA_ENTRY 
00418138  IMAGE_RESOURCE_DATA_ENTRY 
00418148  IMAGE_RESOURCE_DATA_ENTRY 
00418158  IMAGE_RESOURCE_DATA_ENTRY 
00418168  IMAGE_RESOURCE_DATA_ENTRY 
; undefined 8 bytes at 00418178
Rsrc_Dialog_65_413:
00418180  DialogRes <Dialog-Resource>
; undefined 6 bytes at 004183e2
Rsrc_Icon_1_413:
004183e8  IconRes <Icon-Image>
Rsrc_GroupIcon_71_413:
004186d0  GroupIconRes <GroupIcon-Resource>
; undefined 4 bytes at 004186e4
Rsrc_Bitmap_6e_413:
004186e8  BitmapRes <Bitmap-Image>
Rsrc_StringTable_1_409:
0041f000  p_unicode u""
0041f002  p_unicode u"Davilex Entertainment"
0041f02e  p_unicode u"spel"
0041f038  p_unicode u" "
0041f03c  p_unicode u""
0041f03e  p_unicode u""
0041f040  p_unicode u""
0041f042  p_unicode u""
0041f044  p_unicode u""
0041f046  p_unicode u""
0041f048  p_unicode u""
0041f04a  p_unicode u""
0041f04c  p_unicode u""
0041f04e  p_unicode u""
0041f050  p_unicode u""
0041f052  p_unicode u""
; undefined 428 bytes at 0041f054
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
