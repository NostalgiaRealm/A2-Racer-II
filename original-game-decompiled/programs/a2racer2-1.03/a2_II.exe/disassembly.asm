; Ghidra listing for a2_II.exe (x86:LE:32:default). Labels and types are tool-generated unless they came from the binary.
00400000  IMAGE_DOS_HEADER 
00400080  IMAGE_RICH_HEADER 
; undefined 8 bytes at 004000a8
004000b0  IMAGE_NT_HEADERS32 
004001a8  IMAGE_SECTION_HEADER 
004001d0  IMAGE_SECTION_HEADER 
004001f8  IMAGE_SECTION_HEADER 
00400220  IMAGE_SECTION_HEADER 
; undefined 440 bytes at 00400248

; ==== FUNCTION FUN_00401000 entry=00401000 sig=int __cdecl FUN_00401000(byte * param_1, undefined4 param_2)
00401000  83ec50               SUB ESP,0x50
00401003  56                   PUSH ESI
00401004  57                   PUSH EDI
00401005  b914000000           MOV ECX,0x14
0040100a  33c0                 XOR EAX,EAX
0040100c  8d7c2408             LEA EDI,[ESP + 0x8]
00401010  8d542408             LEA EDX,[ESP + 0x8]
00401014  f3ab                 STOSD.REP ES:EDI
00401016  8b44245c             MOV EAX,dword ptr [ESP + 0x5c]
0040101a  8b4c2460             MOV ECX,dword ptr [ESP + 0x60]
0040101e  52                   PUSH EDX
0040101f  50                   PUSH EAX
00401020  6a00                 PUSH 0x0
00401022  89442414             MOV dword ptr [ESP + 0x14],EAX
00401026  894c2418             MOV dword ptr [ESP + 0x18],ECX
0040102a  e8612a0000           CALL 0x00403a90
0040102f  8bf0                 MOV ESI,EAX
00401031  83c40c               ADD ESP,0xc
00401034  83feff               CMP ESI,-0x1
00401037  0f85a4000000         JNZ 0x004010e1
0040103d  a1e48b4000           MOV EAX,[0x00408be4]
00401042  83c0fe               ADD EAX,-0x2
00401045  83f814               CMP EAX,0x14
00401048  0f8793000000         JA 0x004010e1
0040104e  33c9                 XOR ECX,ECX
00401050  8a8804114000         MOV CL,byte ptr [EAX + 0x401104]
switchD_00401056::switchD:
00401056  ff248dec104000       JMP dword ptr [ECX*0x4 + 0x4010ec]
switchD_00401056::caseD_7:
0040105d  6a00                 PUSH 0x0
0040105f  68fc604000           PUSH 0x4060fc
00401064  68d8604000           PUSH 0x4060d8
00401069  6a00                 PUSH 0x0
0040106b  ff15b0504000         CALL dword ptr [0x004050b0]
00401071  8bc6                 MOV EAX,ESI
00401073  5f                   POP EDI
00401074  5e                   POP ESI
00401075  83c450               ADD ESP,0x50
00401078  c3                   RET
switchD_00401056::caseD_16:
00401079  6a00                 PUSH 0x0
0040107b  68fc604000           PUSH 0x4060fc
00401080  68bc604000           PUSH 0x4060bc
00401085  6a00                 PUSH 0x0
00401087  ff15b0504000         CALL dword ptr [0x004050b0]
0040108d  8bc6                 MOV EAX,ESI
0040108f  5f                   POP EDI
00401090  5e                   POP ESI
00401091  83c450               ADD ESP,0x50
00401094  c3                   RET
switchD_00401056::caseD_2:
00401095  6a00                 PUSH 0x0
00401097  68fc604000           PUSH 0x4060fc
0040109c  68a0604000           PUSH 0x4060a0
004010a1  6a00                 PUSH 0x0
004010a3  ff15b0504000         CALL dword ptr [0x004050b0]
004010a9  8bc6                 MOV EAX,ESI
004010ab  5f                   POP EDI
004010ac  5e                   POP ESI
004010ad  83c450               ADD ESP,0x50
004010b0  c3                   RET
switchD_00401056::caseD_8:
004010b1  6a00                 PUSH 0x0
004010b3  68fc604000           PUSH 0x4060fc
004010b8  6858604000           PUSH 0x406058
004010bd  6a00                 PUSH 0x0
004010bf  ff15b0504000         CALL dword ptr [0x004050b0]
004010c5  8bc6                 MOV EAX,ESI
004010c7  5f                   POP EDI
004010c8  5e                   POP ESI
004010c9  83c450               ADD ESP,0x50
004010cc  c3                   RET
switchD_00401056::caseD_c:
004010cd  6a00                 PUSH 0x0
004010cf  68fc604000           PUSH 0x4060fc
004010d4  6820604000           PUSH 0x406020
004010d9  6a00                 PUSH 0x0
004010db  ff15b0504000         CALL dword ptr [0x004050b0]
switchD_00401056::caseD_3:
004010e1  8bc6                 MOV EAX,ESI
004010e3  5f                   POP EDI
004010e4  5e                   POP ESI
004010e5  83c450               ADD ESP,0x50
004010e8  c3                   RET

; ==== FUNCTION FUN_004010e9 entry=004010e9 sig=undefined4 __thiscall FUN_004010e9(void * this, undefined4 param_1, HINSTANCE param_2, int param_3, undefined4 param_4, int param_5)
004010e9  8d4900               LEA ECX,[ECX]
switchD_00401056::switchdataD_004010ec:
004010ec  addr 00401095
004010f0  addr 0040105d
004010f4  addr 004010b1
004010f8  addr 004010cd
004010fc  addr 00401079
00401100  addr 004010e1
switchD_00401056::switchdataD_00401104:
00401104  db 0h
00401105  db 5h
00401106  db 5h
00401107  db 5h
00401108  db 5h
00401109  db 1h
0040110a  db 2h
0040110b  db 5h
0040110c  db 5h
0040110d  db 5h
0040110e  db 3h
0040110f  db 5h
00401110  db 5h
00401111  db 5h
00401112  db 5h
00401113  db 5h
00401114  db 5h
00401115  db 5h
00401116  db 5h
00401117  db 5h
00401118  db 4h
; undefined 7 bytes at 00401119

; ==== FUNCTION FUN_00401120 entry=00401120 sig=undefined4 __stdcall FUN_00401120(HINSTANCE param_1, int param_2, undefined4 param_3, int param_4)
00401120  8b442408             MOV EAX,dword ptr [ESP + 0x8]
00401124  81ecb0000000         SUB ESP,0xb0
0040112a  53                   PUSH EBX
0040112b  55                   PUSH EBP
0040112c  56                   PUSH ESI
0040112d  8bb424c0000000       MOV ESI,dword ptr [ESP + 0xc0]
00401134  33db                 XOR EBX,EBX
00401136  57                   PUSH EDI
00401137  3bc3                 CMP EAX,EBX
00401139  893554874000         MOV dword ptr [0x00408754],ESI
0040113f  0f85dd010000         JNZ 0x00401322
00401145  68007f0000           PUSH 0x7f00
0040114a  53                   PUSH EBX
0040114b  c744241830000000     MOV dword ptr [ESP + 0x18],0x30
00401153  c7442440fc604000     MOV dword ptr [ESP + 0x40],0x4060fc
0040115b  8974242c             MOV dword ptr [ESP + 0x2c],ESI
0040115f  c744242040134000     MOV dword ptr [ESP + 0x20],0x401340
00401167  ff15d0504000         CALL dword ptr [0x004050d0]
0040116d  8b3dd4504000         MOV EDI,dword ptr [0x004050d4]
00401173  68007f0000           PUSH 0x7f00
00401178  56                   PUSH ESI
00401179  89442434             MOV dword ptr [ESP + 0x34],EAX
0040117d  ffd7                 CALL EDI
0040117f  68007f0000           PUSH 0x7f00
00401184  56                   PUSH ESI
00401185  89442430             MOV dword ptr [ESP + 0x30],EAX
00401189  ffd7                 CALL EDI
0040118b  6a04                 PUSH 0x4
0040118d  895c2438             MOV dword ptr [ESP + 0x38],EBX
00401191  89442440             MOV dword ptr [ESP + 0x40],EAX
00401195  ff1500504000         CALL dword ptr [0x00405000]
0040119b  895c2414             MOV dword ptr [ESP + 0x14],EBX
0040119f  895c241c             MOV dword ptr [ESP + 0x1c],EBX
004011a3  89442430             MOV dword ptr [ESP + 0x30],EAX
004011a7  8d442410             LEA EAX,[ESP + 0x10]
004011ab  50                   PUSH EAX
004011ac  895c2424             MOV dword ptr [ESP + 0x24],EBX
004011b0  ff15d8504000         CALL dword ptr [0x004050d8]
004011b6  6685c0               TEST AX,AX
004011b9  7522                 JNZ 0x004011dd
004011bb  6a30                 PUSH 0x30
004011bd  6848614000           PUSH 0x406148
004011c2  6824614000           PUSH 0x406124
004011c7  53                   PUSH EBX
004011c8  ff15b0504000         CALL dword ptr [0x004050b0]
004011ce  33c0                 XOR EAX,EAX
004011d0  5f                   POP EDI
004011d1  5e                   POP ESI
004011d2  5d                   POP EBP
004011d3  5b                   POP EBX
004011d4  81c4b0000000         ADD ESP,0xb0
004011da  c21000               RET 0x10
004011dd  53                   PUSH EBX
004011de  56                   PUSH ESI
004011df  8b35dc504000         MOV ESI,dword ptr [0x004050dc]
004011e5  53                   PUSH EBX
004011e6  53                   PUSH EBX
004011e7  6a01                 PUSH 0x1
004011e9  ffd6                 CALL ESI
004011eb  50                   PUSH EAX
004011ec  53                   PUSH EBX
004011ed  ffd6                 CALL ESI
004011ef  50                   PUSH EAX
004011f0  53                   PUSH EBX
004011f1  53                   PUSH EBX
004011f2  6800000080           PUSH 0x80000000
004011f7  68e08b4000           PUSH 0x408be0
004011fc  68fc604000           PUSH 0x4060fc
00401201  6800000400           PUSH 0x40000
00401206  ff15e0504000         CALL dword ptr [0x004050e0]
0040120c  3bc3                 CMP EAX,EBX
0040120e  a350874000           MOV [0x00408750],EAX
00401213  0f8409010000         JZ 0x00401322
00401219  8b8c24d0000000       MOV ECX,dword ptr [ESP + 0xd0]
00401220  51                   PUSH ECX
00401221  50                   PUSH EAX
00401222  ff15e4504000         CALL dword ptr [0x004050e4]
00401228  6a64                 PUSH 0x64
0040122a  8d542460             LEA EDX,[ESP + 0x60]
0040122e  681c614000           PUSH 0x40611c
00401233  52                   PUSH EDX
00401234  e8e7020000           CALL 0x00401520
00401239  8b2de8504000         MOV EBP,dword ptr [0x004050e8]
0040123f  83c40c               ADD ESP,0xc
00401242  6a01                 PUSH 0x1
00401244  6a00                 PUSH 0x0
00401246  6a00                 PUSH 0x0
00401248  8d44244c             LEA EAX,[ESP + 0x4c]
0040124c  6a00                 PUSH 0x0
0040124e  50                   PUSH EAX
0040124f  ff15ec504000         CALL dword ptr [0x004050ec]
00401255  85c0                 TEST EAX,EAX
00401257  7423                 JZ 0x0040127c
00401259  837c244412           CMP dword ptr [ESP + 0x44],0x12
0040125e  0f84ad000000         JZ 0x00401311
00401264  8d4c2440             LEA ECX,[ESP + 0x40]
00401268  51                   PUSH ECX
00401269  ff15f0504000         CALL dword ptr [0x004050f0]
0040126f  8d542440             LEA EDX,[ESP + 0x40]
00401273  52                   PUSH EDX
00401274  ff15b4504000         CALL dword ptr [0x004050b4]
0040127a  ebc6                 JMP 0x00401242
0040127c  85db                 TEST EBX,EBX
0040127e  75c2                 JNZ 0x00401242
00401280  8d44245c             LEA EAX,[ESP + 0x5c]
00401284  50                   PUSH EAX
00401285  6810614000           PUSH 0x406110
0040128a  e871fdffff           CALL 0x00401000
0040128f  83c408               ADD ESP,0x8
00401292  83f828               CMP EAX,0x28
00401295  743d                 JZ 0x004012d4
00401297  bfe08b4000           MOV EDI,0x408be0
0040129c  83c9ff               OR ECX,0xffffffff
0040129f  33c0                 XOR EAX,EAX
004012a1  8d54245c             LEA EDX,[ESP + 0x5c]
004012a5  f2ae                 SCASB.REPNE ES:EDI
004012a7  f7d1                 NOT ECX
004012a9  2bf9                 SUB EDI,ECX
004012ab  53                   PUSH EBX
004012ac  8bc1                 MOV EAX,ECX
004012ae  8bf7                 MOV ESI,EDI
004012b0  8bfa                 MOV EDI,EDX
004012b2  53                   PUSH EBX
004012b3  c1e902               SHR ECX,0x2
004012b6  f3a5                 MOVSD.REP ES:EDI,ESI
004012b8  8bc8                 MOV ECX,EAX
004012ba  6a10                 PUSH 0x10
004012bc  83e103               AND ECX,0x3
004012bf  f3a4                 MOVSB.REP ES:EDI,ESI
004012c1  8b0d50874000         MOV ECX,dword ptr [0x00408750]
004012c7  51                   PUSH ECX
004012c8  ffd5                 CALL EBP
004012ca  bb01000000           MOV EBX,0x1
004012cf  e96effffff           JMP 0x00401242
004012d4  68e08b4000           PUSH 0x408be0
004012d9  6804614000           PUSH 0x406104
004012de  e81dfdffff           CALL 0x00401000
004012e3  bfe08b4000           MOV EDI,0x408be0
004012e8  83c9ff               OR ECX,0xffffffff
004012eb  33c0                 XOR EAX,EAX
004012ed  83c408               ADD ESP,0x8
004012f0  f2ae                 SCASB.REPNE ES:EDI
004012f2  f7d1                 NOT ECX
004012f4  2bf9                 SUB EDI,ECX
004012f6  8d54245c             LEA EDX,[ESP + 0x5c]
004012fa  8bc1                 MOV EAX,ECX
004012fc  8bf7                 MOV ESI,EDI
004012fe  8bfa                 MOV EDI,EDX
00401300  c1e902               SHR ECX,0x2
00401303  f3a5                 MOVSD.REP ES:EDI,ESI
00401305  8bc8                 MOV ECX,EAX
00401307  83e103               AND ECX,0x3
0040130a  f3a4                 MOVSB.REP ES:EDI,ESI
0040130c  e931ffffff           JMP 0x00401242
00401311  8b442448             MOV EAX,dword ptr [ESP + 0x48]
00401315  5f                   POP EDI
00401316  5e                   POP ESI
00401317  5d                   POP EBP
00401318  5b                   POP EBX
00401319  81c4b0000000         ADD ESP,0xb0
0040131f  c21000               RET 0x10
00401322  5f                   POP EDI
00401323  5e                   POP ESI
00401324  5d                   POP EBP
00401325  33c0                 XOR EAX,EAX
00401327  5b                   POP EBX
00401328  81c4b0000000         ADD ESP,0xb0
0040132e  c21000               RET 0x10
; undefined 15 bytes at 00401331

; ==== FUNCTION FUN_00401340 entry=00401340 sig=LRESULT __stdcall FUN_00401340(HWND param_1, uint param_2, WPARAM param_3, LPARAM param_4)
00401340  8b442408             MOV EAX,dword ptr [ESP + 0x8]
00401344  83ec40               SUB ESP,0x40
00401347  83f80f               CMP EAX,0xf
0040134a  56                   PUSH ESI
0040134b  7740                 JA 0x0040138d
0040134d  7419                 JZ 0x00401368
0040134f  8bc8                 MOV ECX,EAX
00401351  49                   DEC ECX
00401352  747e                 JZ 0x004013d2
00401354  49                   DEC ECX
00401355  7542                 JNZ 0x00401399
00401357  6a00                 PUSH 0x0
00401359  ff15b8504000         CALL dword ptr [0x004050b8]
0040135f  33c0                 XOR EAX,EAX
00401361  5e                   POP ESI
00401362  83c440               ADD ESP,0x40
00401365  c21000               RET 0x10
00401368  8b742448             MOV ESI,dword ptr [ESP + 0x48]
0040136c  8d442404             LEA EAX,[ESP + 0x4]
00401370  50                   PUSH EAX
00401371  56                   PUSH ESI
00401372  ff15bc504000         CALL dword ptr [0x004050bc]
00401378  8d4c2404             LEA ECX,[ESP + 0x4]
0040137c  51                   PUSH ECX
0040137d  56                   PUSH ESI
0040137e  ff15c0504000         CALL dword ptr [0x004050c0]
00401384  33c0                 XOR EAX,EAX
00401386  5e                   POP ESI
00401387  83c440               ADD ESP,0x40
0040138a  c21000               RET 0x10
0040138d  83f810               CMP EAX,0x10
00401390  7435                 JZ 0x004013c7
00401392  3d00020000           CMP EAX,0x200
00401397  741d                 JZ 0x004013b6
00401399  8b542454             MOV EDX,dword ptr [ESP + 0x54]
0040139d  8b4c2450             MOV ECX,dword ptr [ESP + 0x50]
004013a1  52                   PUSH EDX
004013a2  8b54244c             MOV EDX,dword ptr [ESP + 0x4c]
004013a6  51                   PUSH ECX
004013a7  50                   PUSH EAX
004013a8  52                   PUSH EDX
004013a9  ff15c4504000         CALL dword ptr [0x004050c4]
004013af  5e                   POP ESI
004013b0  83c440               ADD ESP,0x40
004013b3  c21000               RET 0x10
004013b6  6a00                 PUSH 0x0
004013b8  ff15c8504000         CALL dword ptr [0x004050c8]
004013be  33c0                 XOR EAX,EAX
004013c0  5e                   POP ESI
004013c1  83c440               ADD ESP,0x40
004013c4  c21000               RET 0x10
004013c7  8b442448             MOV EAX,dword ptr [ESP + 0x48]
004013cb  50                   PUSH EAX
004013cc  ff15cc504000         CALL dword ptr [0x004050cc]
004013d2  33c0                 XOR EAX,EAX
004013d4  5e                   POP ESI
004013d5  83c440               ADD ESP,0x40
004013d8  c21000               RET 0x10
; undefined 5 bytes at 004013db

; ==== FUNCTION FUN_004013e0 entry=004013e0 sig=undefined __stdcall FUN_004013e0(void)
004013e0  a1d4904000           MOV EAX,[0x004090d4]
004013e5  85c0                 TEST EAX,EAX
004013e7  7402                 JZ 0x004013eb
004013e9  ffd0                 CALL EAX
004013eb  680c604000           PUSH 0x40600c
004013f0  6808604000           PUSH 0x406008
004013f5  e806010000           CALL 0x00401500
004013fa  83c408               ADD ESP,0x8
004013fd  6804604000           PUSH 0x406004
00401402  6800604000           PUSH 0x406000
00401407  e8f4000000           CALL 0x00401500
0040140c  83c408               ADD ESP,0x8
0040140f  c3                   RET

; ==== FUNCTION FUN_00401410 entry=00401410 sig=undefined __cdecl FUN_00401410(UINT param_1)
00401410  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00401414  6a00                 PUSH 0x0
00401416  6a00                 PUSH 0x0
00401418  50                   PUSH EAX
00401419  e832000000           CALL 0x00401450
0040141e  83c40c               ADD ESP,0xc
00401421  c3                   RET
; undefined 14 bytes at 00401422

; ==== FUNCTION __exit entry=00401430 sig=noreturn void __cdecl __exit(int _Code)
00401430  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00401434  6a00                 PUSH 0x0
00401436  6a01                 PUSH 0x1
00401438  50                   PUSH EAX
00401439  e812000000           CALL 0x00401450
0040143e  83c40c               ADD ESP,0xc
00401441  c3                   RET
; undefined 14 bytes at 00401442

; ==== FUNCTION FUN_00401450 entry=00401450 sig=undefined __cdecl FUN_00401450(UINT param_1, int param_2, int param_3)
00401450  a12c8c4000           MOV EAX,[0x00408c2c]
00401455  53                   PUSH EBX
00401456  55                   PUSH EBP
00401457  8b6c240c             MOV EBP,dword ptr [ESP + 0xc]
0040145b  83f801               CMP EAX,0x1
0040145e  56                   PUSH ESI
0040145f  750e                 JNZ 0x0040146f
00401461  55                   PUSH EBP
00401462  ff1550504000         CALL dword ptr [0x00405050]
00401468  50                   PUSH EAX
00401469  ff154c504000         CALL dword ptr [0x0040504c]
0040146f  8b442414             MOV EAX,dword ptr [ESP + 0x14]
00401473  8b5c2418             MOV EBX,dword ptr [ESP + 0x18]
00401477  85c0                 TEST EAX,EAX
00401479  c705288c400001000000 MOV dword ptr [0x00408c28],0x1
00401483  881d248c4000         MOV byte ptr [0x00408c24],BL
00401489  753e                 JNZ 0x004014c9
0040148b  8b0dd0904000         MOV ECX,dword ptr [0x004090d0]
00401491  85c9                 TEST ECX,ECX
00401493  7422                 JZ 0x004014b7
00401495  8b35cc904000         MOV ESI,dword ptr [0x004090cc]
0040149b  83ee04               SUB ESI,0x4
0040149e  3bf1                 CMP ESI,ECX
004014a0  7215                 JC 0x004014b7
004014a2  8b06                 MOV EAX,dword ptr [ESI]
004014a4  85c0                 TEST EAX,EAX
004014a6  7408                 JZ 0x004014b0
004014a8  ffd0                 CALL EAX
004014aa  8b0dd0904000         MOV ECX,dword ptr [0x004090d0]
004014b0  83ee04               SUB ESI,0x4
004014b3  3bf1                 CMP ESI,ECX
004014b5  73eb                 JNC 0x004014a2
004014b7  6814604000           PUSH 0x406014
004014bc  6810604000           PUSH 0x406010
004014c1  e83a000000           CALL 0x00401500
004014c6  83c408               ADD ESP,0x8
004014c9  681c604000           PUSH 0x40601c
004014ce  6818604000           PUSH 0x406018
004014d3  e828000000           CALL 0x00401500
004014d8  83c408               ADD ESP,0x8
004014db  85db                 TEST EBX,EBX
004014dd  7511                 JNZ 0x004014f0
004014df  55                   PUSH EBP
004014e0  c7052c8c400001000000 MOV dword ptr [0x00408c2c],0x1
004014ea  ff1548504000         CALL dword ptr [0x00405048]
004014f0  5e                   POP ESI
004014f1  5d                   POP EBP
004014f2  5b                   POP EBX
004014f3  c3                   RET
; undefined 12 bytes at 004014f4

; ==== FUNCTION FUN_00401500 entry=00401500 sig=undefined __cdecl FUN_00401500(undefined4 * param_1, undefined4 * param_2)
00401500  56                   PUSH ESI
00401501  8b742408             MOV ESI,dword ptr [ESP + 0x8]
00401505  57                   PUSH EDI
00401506  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
0040150a  3bf7                 CMP ESI,EDI
0040150c  730f                 JNC 0x0040151d
0040150e  8b06                 MOV EAX,dword ptr [ESI]
00401510  85c0                 TEST EAX,EAX
00401512  7402                 JZ 0x00401516
00401514  ffd0                 CALL EAX
00401516  83c604               ADD ESI,0x4
00401519  3bf7                 CMP ESI,EDI
0040151b  72f1                 JC 0x0040150e
0040151d  5f                   POP EDI
0040151e  5e                   POP ESI
0040151f  c3                   RET

; ==== FUNCTION _strncpy entry=00401520 sig=char * __cdecl _strncpy(char * _Dest, char * _Source, size_t _Count)
00401520  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
00401524  57                   PUSH EDI
00401525  85c9                 TEST ECX,ECX
00401527  747a                 JZ 0x004015a3
00401529  56                   PUSH ESI
0040152a  53                   PUSH EBX
0040152b  8bd9                 MOV EBX,ECX
0040152d  8b742414             MOV ESI,dword ptr [ESP + 0x14]
00401531  f7c603000000         TEST ESI,0x3
00401537  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
0040153b  7507                 JNZ 0x00401544
0040153d  c1e902               SHR ECX,0x2
00401540  756f                 JNZ 0x004015b1
00401542  eb21                 JMP 0x00401565
00401544  8a06                 MOV AL,byte ptr [ESI]
00401546  46                   INC ESI
00401547  8807                 MOV byte ptr [EDI],AL
00401549  47                   INC EDI
0040154a  49                   DEC ECX
0040154b  7425                 JZ 0x00401572
0040154d  84c0                 TEST AL,AL
0040154f  7429                 JZ 0x0040157a
00401551  f7c603000000         TEST ESI,0x3
00401557  75eb                 JNZ 0x00401544
00401559  8bd9                 MOV EBX,ECX
0040155b  c1e902               SHR ECX,0x2
0040155e  7551                 JNZ 0x004015b1
00401560  83e303               AND EBX,0x3
00401563  740d                 JZ 0x00401572
00401565  8a06                 MOV AL,byte ptr [ESI]
00401567  46                   INC ESI
00401568  8807                 MOV byte ptr [EDI],AL
0040156a  47                   INC EDI
0040156b  84c0                 TEST AL,AL
0040156d  742f                 JZ 0x0040159e
0040156f  4b                   DEC EBX
00401570  75f3                 JNZ 0x00401565
00401572  8b442410             MOV EAX,dword ptr [ESP + 0x10]
00401576  5b                   POP EBX
00401577  5e                   POP ESI
00401578  5f                   POP EDI
00401579  c3                   RET
0040157a  f7c703000000         TEST EDI,0x3
00401580  7412                 JZ 0x00401594
00401582  8807                 MOV byte ptr [EDI],AL
00401584  47                   INC EDI
00401585  49                   DEC ECX
00401586  0f848a000000         JZ 0x00401616
0040158c  f7c703000000         TEST EDI,0x3
00401592  75ee                 JNZ 0x00401582
00401594  8bd9                 MOV EBX,ECX
00401596  c1e902               SHR ECX,0x2
00401599  756c                 JNZ 0x00401607
0040159b  8807                 MOV byte ptr [EDI],AL
0040159d  47                   INC EDI
0040159e  4b                   DEC EBX
0040159f  75fa                 JNZ 0x0040159b
004015a1  5b                   POP EBX
004015a2  5e                   POP ESI
004015a3  8b442408             MOV EAX,dword ptr [ESP + 0x8]
004015a7  5f                   POP EDI
004015a8  c3                   RET
004015a9  8917                 MOV dword ptr [EDI],EDX
004015ab  83c704               ADD EDI,0x4
004015ae  49                   DEC ECX
004015af  74af                 JZ 0x00401560
004015b1  bafffefe7e           MOV EDX,0x7efefeff
004015b6  8b06                 MOV EAX,dword ptr [ESI]
004015b8  03d0                 ADD EDX,EAX
004015ba  83f0ff               XOR EAX,0xffffffff
004015bd  33c2                 XOR EAX,EDX
004015bf  8b16                 MOV EDX,dword ptr [ESI]
004015c1  83c604               ADD ESI,0x4
004015c4  a900010181           TEST EAX,0x81010100
004015c9  74de                 JZ 0x004015a9
004015cb  84d2                 TEST DL,DL
004015cd  742c                 JZ 0x004015fb
004015cf  84f6                 TEST DH,DH
004015d1  741e                 JZ 0x004015f1
004015d3  f7c20000ff00         TEST EDX,0xff0000
004015d9  740c                 JZ 0x004015e7
004015db  f7c2000000ff         TEST EDX,0xff000000
004015e1  75c6                 JNZ 0x004015a9
004015e3  8917                 MOV dword ptr [EDI],EDX
004015e5  eb18                 JMP 0x004015ff
004015e7  81e2ffff0000         AND EDX,0xffff
004015ed  8917                 MOV dword ptr [EDI],EDX
004015ef  eb0e                 JMP 0x004015ff
004015f1  81e2ff000000         AND EDX,0xff
004015f7  8917                 MOV dword ptr [EDI],EDX
004015f9  eb04                 JMP 0x004015ff
004015fb  33d2                 XOR EDX,EDX
004015fd  8917                 MOV dword ptr [EDI],EDX
004015ff  83c704               ADD EDI,0x4
00401602  33c0                 XOR EAX,EAX
00401604  49                   DEC ECX
00401605  740a                 JZ 0x00401611
00401607  33c0                 XOR EAX,EAX
00401609  8907                 MOV dword ptr [EDI],EAX
0040160b  83c704               ADD EDI,0x4
0040160e  49                   DEC ECX
0040160f  75f8                 JNZ 0x00401609
00401611  83e303               AND EBX,0x3
00401614  7585                 JNZ 0x0040159b
00401616  8b442410             MOV EAX,dword ptr [ESP + 0x10]
0040161a  5b                   POP EBX
0040161b  5e                   POP ESI
0040161c  5f                   POP EDI
0040161d  c3                   RET
; undefined 2 bytes at 0040161e

; ==== FUNCTION entry entry=00401620 sig=undefined __stdcall entry(void)
00401620  55                   PUSH EBP
00401621  8bec                 MOV EBP,ESP
00401623  6aff                 PUSH -0x1
00401625  68f8504000           PUSH 0x4050f8
0040162a  6838274000           PUSH 0x402738
0040162f  64a100000000         MOV EAX,FS:[0x0]
00401635  50                   PUSH EAX
00401636  64892500000000       MOV dword ptr FS:[0x0],ESP
0040163d  83c4a8               ADD ESP,-0x58
00401640  53                   PUSH EBX
00401641  56                   PUSH ESI
00401642  57                   PUSH EDI
00401643  8965e8               MOV dword ptr [EBP + -0x18],ESP
00401646  ff1560504000         CALL dword ptr [0x00405060]
0040164c  33d2                 XOR EDX,EDX
0040164e  8ad4                 MOV DL,AH
00401650  8915fc8b4000         MOV dword ptr [0x00408bfc],EDX
00401656  8bc8                 MOV ECX,EAX
00401658  81e1ff000000         AND ECX,0xff
0040165e  890df88b4000         MOV dword ptr [0x00408bf8],ECX
00401664  c1e108               SHL ECX,0x8
00401667  03ca                 ADD ECX,EDX
00401669  890df48b4000         MOV dword ptr [0x00408bf4],ECX
0040166f  c1e810               SHR EAX,0x10
00401672  a3f08b4000           MOV [0x00408bf0],EAX
00401677  e8840f0000           CALL 0x00402600
0040167c  85c0                 TEST EAX,EAX
0040167e  750a                 JNZ 0x0040168a
00401680  6a1c                 PUSH 0x1c
00401682  e869010000           CALL 0x004017f0
00401687  83c404               ADD ESP,0x4
0040168a  c745fc00000000       MOV dword ptr [EBP + -0x4],0x0
00401691  e86a0d0000           CALL 0x00402400
00401696  e8550d0000           CALL 0x004023f0
0040169b  ff155c504000         CALL dword ptr [0x0040505c]
004016a1  a3c8904000           MOV [0x004090c8],EAX
004016a6  e805070000           CALL 0x00401db0
004016ab  a3308c4000           MOV [0x00408c30],EAX
004016b0  85c0                 TEST EAX,EAX
004016b2  7409                 JZ 0x004016bd
004016b4  a1c8904000           MOV EAX,[0x004090c8]
004016b9  85c0                 TEST EAX,EAX
004016bb  750a                 JNZ 0x004016c7
004016bd  6aff                 PUSH -0x1
004016bf  e84cfdffff           CALL 0x00401410
004016c4  83c404               ADD ESP,0x4
004016c7  e834040000           CALL 0x00401b00
004016cc  e83f030000           CALL 0x00401a10
004016d1  e80afdffff           CALL 0x004013e0
004016d6  8b35c8904000         MOV ESI,dword ptr [0x004090c8]
004016dc  89759c               MOV dword ptr [EBP + -0x64],ESI
004016df  803e22               CMP byte ptr [ESI],0x22
004016e2  0f85be000000         JNZ 0x004017a6
004016e8  46                   INC ESI
004016e9  89759c               MOV dword ptr [EBP + -0x64],ESI
004016ec  8a06                 MOV AL,byte ptr [ESI]
004016ee  3c22                 CMP AL,0x22
004016f0  741c                 JZ 0x0040170e
004016f2  84c0                 TEST AL,AL
004016f4  7418                 JZ 0x0040170e
004016f6  25ff000000           AND EAX,0xff
004016fb  50                   PUSH EAX
004016fc  e8af020000           CALL 0x004019b0
00401701  83c404               ADD ESP,0x4
00401704  85c0                 TEST EAX,EAX
00401706  74e0                 JZ 0x004016e8
00401708  46                   INC ESI
00401709  89759c               MOV dword ptr [EBP + -0x64],ESI
0040170c  ebda                 JMP 0x004016e8
0040170e  803e22               CMP byte ptr [ESI],0x22
00401711  7504                 JNZ 0x00401717
00401713  46                   INC ESI
00401714  89759c               MOV dword ptr [EBP + -0x64],ESI
00401717  8a06                 MOV AL,byte ptr [ESI]
00401719  84c0                 TEST AL,AL
0040171b  740a                 JZ 0x00401727
0040171d  3c20                 CMP AL,0x20
0040171f  7706                 JA 0x00401727
00401721  46                   INC ESI
00401722  89759c               MOV dword ptr [EBP + -0x64],ESI
00401725  ebf0                 JMP 0x00401717
00401727  c745d000000000       MOV dword ptr [EBP + -0x30],0x0
0040172e  8d45a4               LEA EAX,[EBP + -0x5c]
00401731  50                   PUSH EAX
00401732  ff1558504000         CALL dword ptr [0x00405058]
00401738  f645d001             TEST byte ptr [EBP + -0x30],0x1
0040173c  740a                 JZ 0x00401748
0040173e  8b45d4               MOV EAX,dword ptr [EBP + -0x2c]
00401741  25ffff0000           AND EAX,0xffff
00401746  eb05                 JMP 0x0040174d
00401748  b80a000000           MOV EAX,0xa
0040174d  50                   PUSH EAX
0040174e  56                   PUSH ESI
0040174f  6a00                 PUSH 0x0
00401751  6a00                 PUSH 0x0
00401753  ff1554504000         CALL dword ptr [0x00405054]
00401759  50                   PUSH EAX
0040175a  e8c1f9ffff           CALL 0x00401120
0040175f  8945a0               MOV dword ptr [EBP + -0x60],EAX
00401762  50                   PUSH EAX
00401763  e8a8fcffff           CALL 0x00401410
00401768  eb21                 JMP 0x0040178b

; ==== FUNCTION FUN_0040176a entry=0040176a sig=undefined __stdcall FUN_0040176a(void)
0040176a  8b45ec               MOV EAX,dword ptr [EBP + -0x14]
0040176d  8b08                 MOV ECX,dword ptr [EAX]
0040176f  8b09                 MOV ECX,dword ptr [ECX]
00401771  894d98               MOV dword ptr [EBP + -0x68],ECX
00401774  50                   PUSH EAX
00401775  51                   PUSH ECX
00401776  e8a5000000           CALL 0x00401820
0040177b  83c408               ADD ESP,0x8
0040177e  c3                   RET

; ==== FUNCTION FUN_0040177f entry=0040177f sig=undefined __stdcall FUN_0040177f(void)
0040177f  8b65e8               MOV ESP,dword ptr [EBP + -0x18]
00401782  8b5598               MOV EDX,dword ptr [EBP + -0x68]
00401785  52                   PUSH EDX
00401786  e8a5fcffff           CALL 0x00401430
0040178b  83c404               ADD ESP,0x4
0040178e  c745fcffffffff       MOV dword ptr [EBP + -0x4],0xffffffff
00401795  8b4df0               MOV ECX,dword ptr [EBP + -0x10]
00401798  64890d00000000       MOV dword ptr FS:[0x0],ECX
0040179f  5f                   POP EDI
004017a0  5e                   POP ESI
004017a1  5b                   POP EBX
004017a2  8be5                 MOV ESP,EBP
004017a4  5d                   POP EBP
004017a5  c3                   RET
004017a6  803e20               CMP byte ptr [ESI],0x20
004017a9  0f8668ffffff         JBE 0x00401717
004017af  46                   INC ESI
004017b0  89759c               MOV dword ptr [EBP + -0x64],ESI
004017b3  ebf1                 JMP 0x004017a6
; undefined 11 bytes at 004017b5

; ==== FUNCTION __amsg_exit entry=004017c0 sig=void __cdecl __amsg_exit(int param_1)
004017c0  833d388c400001       CMP dword ptr [0x00408c38],0x1
004017c7  7505                 JNZ 0x004017ce
004017c9  e842100000           CALL 0x00402810
004017ce  8b442404             MOV EAX,dword ptr [ESP + 0x4]
004017d2  50                   PUSH EAX
004017d3  e878100000           CALL 0x00402850
004017d8  83c404               ADD ESP,0x4
004017db  68ff000000           PUSH 0xff
004017e0  ff1560614000         CALL dword ptr [0x00406160]
004017e6  83c404               ADD ESP,0x4
004017e9  c3                   RET
; undefined 6 bytes at 004017ea

; ==== FUNCTION FUN_004017f0 entry=004017f0 sig=undefined __cdecl FUN_004017f0(undefined * param_1)
004017f0  833d388c400001       CMP dword ptr [0x00408c38],0x1
004017f7  7505                 JNZ 0x004017fe
004017f9  e812100000           CALL 0x00402810
004017fe  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00401802  50                   PUSH EAX
00401803  e848100000           CALL 0x00402850
00401808  83c404               ADD ESP,0x4
0040180b  68ff000000           PUSH 0xff
00401810  ff1548504000         CALL dword ptr [0x00405048]
00401816  c3                   RET
; undefined 9 bytes at 00401817

; ==== FUNCTION FUN_00401820 entry=00401820 sig=LONG __cdecl FUN_00401820(int param_1, _EXCEPTION_POINTERS * param_2)
00401820  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00401824  53                   PUSH EBX
00401825  55                   PUSH EBP
00401826  56                   PUSH ESI
00401827  50                   PUSH EAX
00401828  e833010000           CALL 0x00401960
0040182d  83c404               ADD ESP,0x4
00401830  85c0                 TEST EAX,EAX
00401832  0f8417010000         JZ 0x0040194f
00401838  8b5808               MOV EBX,dword ptr [EAX + 0x8]
0040183b  85db                 TEST EBX,EBX
0040183d  0f840c010000         JZ 0x0040194f
00401843  83fb05               CMP EBX,0x5
00401846  7510                 JNZ 0x00401858
00401848  c7400800000000       MOV dword ptr [EAX + 0x8],0x0
0040184f  b801000000           MOV EAX,0x1
00401854  5e                   POP ESI
00401855  5d                   POP EBP
00401856  5b                   POP EBX
00401857  c3                   RET
00401858  83fb01               CMP EBX,0x1
0040185b  7507                 JNZ 0x00401864
0040185d  83c8ff               OR EAX,0xffffffff
00401860  5e                   POP ESI
00401861  5d                   POP EBP
00401862  5b                   POP EBX
00401863  c3                   RET
00401864  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
00401868  8b2d3c8c4000         MOV EBP,dword ptr [0x00408c3c]
0040186e  890d3c8c4000         MOV dword ptr [0x00408c3c],ECX
00401874  8b4804               MOV ECX,dword ptr [EAX + 0x4]
00401877  83f908               CMP ECX,0x8
0040187a  0f85b5000000         JNZ 0x00401935
00401880  8b35e0614000         MOV ESI,dword ptr [0x004061e0]
00401886  8b15e4614000         MOV EDX,dword ptr [0x004061e4]
0040188c  03d6                 ADD EDX,ESI
0040188e  3bf2                 CMP ESI,EDX
00401890  7d18                 JGE 0x004018aa
00401892  8d0c76               LEA ECX,[ESI + ESI*0x2]
00401895  2bd6                 SUB EDX,ESI
00401897  8d0c8d70614000       LEA ECX,[ECX*0x4 + 0x406170]
0040189e  c70100000000         MOV dword ptr [ECX],0x0
004018a4  83c10c               ADD ECX,0xc
004018a7  4a                   DEC EDX
004018a8  75f4                 JNZ 0x0040189e
004018aa  8b00                 MOV EAX,dword ptr [EAX]
004018ac  8b0dec614000         MOV ECX,dword ptr [0x004061ec]
004018b2  3d8e0000c0           CMP EAX,0xc000008e
004018b7  8bf1                 MOV ESI,ECX
004018b9  7507                 JNZ 0x004018c2
004018bb  b983000000           MOV ECX,0x83
004018c0  eb52                 JMP 0x00401914
004018c2  3d900000c0           CMP EAX,0xc0000090
004018c7  7507                 JNZ 0x004018d0
004018c9  b981000000           MOV ECX,0x81
004018ce  eb44                 JMP 0x00401914
004018d0  3d910000c0           CMP EAX,0xc0000091
004018d5  7507                 JNZ 0x004018de
004018d7  b984000000           MOV ECX,0x84
004018dc  eb36                 JMP 0x00401914
004018de  3d930000c0           CMP EAX,0xc0000093
004018e3  7507                 JNZ 0x004018ec
004018e5  b985000000           MOV ECX,0x85
004018ea  eb28                 JMP 0x00401914
004018ec  3d8d0000c0           CMP EAX,0xc000008d
004018f1  7507                 JNZ 0x004018fa
004018f3  b982000000           MOV ECX,0x82
004018f8  eb1a                 JMP 0x00401914
004018fa  3d8f0000c0           CMP EAX,0xc000008f
004018ff  7507                 JNZ 0x00401908
00401901  b986000000           MOV ECX,0x86
00401906  eb0c                 JMP 0x00401914
00401908  3d920000c0           CMP EAX,0xc0000092
0040190d  750b                 JNZ 0x0040191a
0040190f  b98a000000           MOV ECX,0x8a
00401914  890dec614000         MOV dword ptr [0x004061ec],ECX
0040191a  51                   PUSH ECX
0040191b  6a08                 PUSH 0x8
0040191d  ffd3                 CALL EBX
0040191f  83c408               ADD ESP,0x8
00401922  8935ec614000         MOV dword ptr [0x004061ec],ESI
00401928  892d3c8c4000         MOV dword ptr [0x00408c3c],EBP
0040192e  83c8ff               OR EAX,0xffffffff
00401931  5e                   POP ESI
00401932  5d                   POP EBP
00401933  5b                   POP EBX
00401934  c3                   RET
00401935  51                   PUSH ECX
00401936  c7400800000000       MOV dword ptr [EAX + 0x8],0x0
0040193d  ffd3                 CALL EBX
0040193f  83c404               ADD ESP,0x4
00401942  892d3c8c4000         MOV dword ptr [0x00408c3c],EBP
00401948  83c8ff               OR EAX,0xffffffff
0040194b  5e                   POP ESI
0040194c  5d                   POP EBP
0040194d  5b                   POP EBX
0040194e  c3                   RET
0040194f  8b542414             MOV EDX,dword ptr [ESP + 0x14]
00401953  52                   PUSH EDX
00401954  ff1564504000         CALL dword ptr [0x00405064]
0040195a  5e                   POP ESI
0040195b  5d                   POP EBP
0040195c  5b                   POP EBX
0040195d  c3                   RET
; undefined 2 bytes at 0040195e

; ==== FUNCTION FUN_00401960 entry=00401960 sig=int * __cdecl FUN_00401960(int param_1)
00401960  8b542404             MOV EDX,dword ptr [ESP + 0x4]
00401964  8b0d68614000         MOV ECX,dword ptr [0x00406168]
0040196a  56                   PUSH ESI
0040196b  8b35e8614000         MOV ESI,dword ptr [0x004061e8]
00401971  3bca                 CMP ECX,EDX
00401973  b868614000           MOV EAX,0x406168
00401978  7415                 JZ 0x0040198f
0040197a  8d0c76               LEA ECX,[ESI + ESI*0x2]
0040197d  8d0c8d68614000       LEA ECX,[ECX*0x4 + 0x406168]
00401984  83c00c               ADD EAX,0xc
00401987  3bc1                 CMP EAX,ECX
00401989  7304                 JNC 0x0040198f
0040198b  3910                 CMP dword ptr [EAX],EDX
0040198d  75f5                 JNZ 0x00401984
0040198f  8d0c76               LEA ECX,[ESI + ESI*0x2]
00401992  8d0c8d68614000       LEA ECX,[ECX*0x4 + 0x406168]
00401999  3bc1                 CMP EAX,ECX
0040199b  7304                 JNC 0x004019a1
0040199d  3910                 CMP dword ptr [EAX],EDX
0040199f  7402                 JZ 0x004019a3
004019a1  33c0                 XOR EAX,EAX
004019a3  5e                   POP ESI
004019a4  c3                   RET
; undefined 11 bytes at 004019a5

; ==== FUNCTION FUN_004019b0 entry=004019b0 sig=undefined __cdecl FUN_004019b0(uint param_1)
004019b0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
004019b4  6a04                 PUSH 0x4
004019b6  6a00                 PUSH 0x0
004019b8  50                   PUSH EAX
004019b9  e812000000           CALL 0x004019d0
004019be  83c40c               ADD ESP,0xc
004019c1  c3                   RET
; undefined 14 bytes at 004019c2

; ==== FUNCTION FUN_004019d0 entry=004019d0 sig=undefined4 __cdecl FUN_004019d0(uint param_1, uint param_2, byte param_3)
004019d0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
004019d4  8a4c240c             MOV CL,byte ptr [ESP + 0xc]
004019d8  25ff000000           AND EAX,0xff
004019dd  8488518d4000         TEST byte ptr [EAX + 0x408d51],CL
004019e3  751f                 JNZ 0x00401a04
004019e5  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
004019e9  85c9                 TEST ECX,ECX
004019eb  7410                 JZ 0x004019fd
004019ed  33d2                 XOR EDX,EDX
004019ef  668b1445a2634000     MOV DX,word ptr [EAX*0x2 + 0x4063a2]
004019f7  8bc2                 MOV EAX,EDX
004019f9  23c1                 AND EAX,ECX
004019fb  eb02                 JMP 0x004019ff
004019fd  33c0                 XOR EAX,EAX
004019ff  85c0                 TEST EAX,EAX
00401a01  7501                 JNZ 0x00401a04
00401a03  c3                   RET
00401a04  b801000000           MOV EAX,0x1
00401a09  c3                   RET
; undefined 6 bytes at 00401a0a

; ==== FUNCTION FUN_00401a10 entry=00401a10 sig=undefined __stdcall FUN_00401a10(void)
00401a10  51                   PUSH ECX
00401a11  8b15308c4000         MOV EDX,dword ptr [0x00408c30]
00401a17  53                   PUSH EBX
00401a18  55                   PUSH EBP
00401a19  56                   PUSH ESI
00401a1a  8a02                 MOV AL,byte ptr [EDX]
00401a1c  33f6                 XOR ESI,ESI
00401a1e  84c0                 TEST AL,AL
00401a20  57                   PUSH EDI
00401a21  741d                 JZ 0x00401a40
00401a23  3c3d                 CMP AL,0x3d
00401a25  7401                 JZ 0x00401a28
00401a27  46                   INC ESI
00401a28  8bfa                 MOV EDI,EDX
00401a2a  83c9ff               OR ECX,0xffffffff
00401a2d  33c0                 XOR EAX,EAX
00401a2f  f2ae                 SCASB.REPNE ES:EDI
00401a31  f7d1                 NOT ECX
00401a33  49                   DEC ECX
00401a34  8a440a01             MOV AL,byte ptr [EDX + ECX*0x1 + 0x1]
00401a38  8d540a01             LEA EDX,[EDX + ECX*0x1 + 0x1]
00401a3c  84c0                 TEST AL,AL
00401a3e  75e3                 JNZ 0x00401a23
00401a40  8d04b504000000       LEA EAX,[ESI*0x4 + 0x4]
00401a47  50                   PUSH EAX
00401a48  e833100000           CALL 0x00402a80
00401a4d  8bf0                 MOV ESI,EAX
00401a4f  83c404               ADD ESP,0x4
00401a52  85f6                 TEST ESI,ESI
00401a54  89742410             MOV dword ptr [ESP + 0x10],ESI
00401a58  89350c8c4000         MOV dword ptr [0x00408c0c],ESI
00401a5e  750a                 JNZ 0x00401a6a
00401a60  6a09                 PUSH 0x9
00401a62  e859fdffff           CALL 0x004017c0
00401a67  83c404               ADD ESP,0x4
00401a6a  8b2d308c4000         MOV EBP,dword ptr [0x00408c30]
00401a70  8a5500               MOV DL,byte ptr [EBP]
00401a73  84d2                 TEST DL,DL
00401a75  7463                 JZ 0x00401ada
00401a77  8bfd                 MOV EDI,EBP
00401a79  83c9ff               OR ECX,0xffffffff
00401a7c  33c0                 XOR EAX,EAX
00401a7e  f2ae                 SCASB.REPNE ES:EDI
00401a80  f7d1                 NOT ECX
00401a82  49                   DEC ECX
00401a83  8bd9                 MOV EBX,ECX
00401a85  43                   INC EBX
00401a86  80fa3d               CMP DL,0x3d
00401a89  7445                 JZ 0x00401ad0
00401a8b  53                   PUSH EBX
00401a8c  e8ef0f0000           CALL 0x00402a80
00401a91  83c404               ADD ESP,0x4
00401a94  8906                 MOV dword ptr [ESI],EAX
00401a96  85c0                 TEST EAX,EAX
00401a98  750a                 JNZ 0x00401aa4
00401a9a  6a09                 PUSH 0x9
00401a9c  e81ffdffff           CALL 0x004017c0
00401aa1  83c404               ADD ESP,0x4
00401aa4  8bfd                 MOV EDI,EBP
00401aa6  83c9ff               OR ECX,0xffffffff
00401aa9  33c0                 XOR EAX,EAX
00401aab  f2ae                 SCASB.REPNE ES:EDI
00401aad  8b442410             MOV EAX,dword ptr [ESP + 0x10]
00401ab1  f7d1                 NOT ECX
00401ab3  2bf9                 SUB EDI,ECX
00401ab5  8bd1                 MOV EDX,ECX
00401ab7  8bf7                 MOV ESI,EDI
00401ab9  8b38                 MOV EDI,dword ptr [EAX]
00401abb  c1e902               SHR ECX,0x2
00401abe  f3a5                 MOVSD.REP ES:EDI,ESI
00401ac0  8bca                 MOV ECX,EDX
00401ac2  83e103               AND ECX,0x3
00401ac5  83c004               ADD EAX,0x4
00401ac8  f3a4                 MOVSB.REP ES:EDI,ESI
00401aca  89442410             MOV dword ptr [ESP + 0x10],EAX
00401ace  8bf0                 MOV ESI,EAX
00401ad0  8a541d00             MOV DL,byte ptr [EBP + EBX*0x1]
00401ad4  03eb                 ADD EBP,EBX
00401ad6  84d2                 TEST DL,DL
00401ad8  759d                 JNZ 0x00401a77
00401ada  a1308c4000           MOV EAX,[0x00408c30]
00401adf  50                   PUSH EAX
00401ae0  e84b0f0000           CALL 0x00402a30
00401ae5  83c404               ADD ESP,0x4
00401ae8  c705308c400000000000 MOV dword ptr [0x00408c30],0x0
00401af2  c70600000000         MOV dword ptr [ESI],0x0
00401af8  5f                   POP EDI
00401af9  5e                   POP ESI
00401afa  5d                   POP EBP
00401afb  5b                   POP EBX
00401afc  59                   POP ECX
00401afd  c3                   RET
; undefined 2 bytes at 00401afe

; ==== FUNCTION FUN_00401b00 entry=00401b00 sig=undefined __stdcall FUN_00401b00(void)
00401b00  83ec08               SUB ESP,0x8
00401b03  56                   PUSH ESI
00401b04  57                   PUSH EDI
00401b05  6804010000           PUSH 0x104
00401b0a  68408c4000           PUSH 0x408c40
00401b0f  6a00                 PUSH 0x0
00401b11  ff1568504000         CALL dword ptr [0x00405068]
00401b17  8b3dc8904000         MOV EDI,dword ptr [0x004090c8]
00401b1d  c7051c8c4000408c4000 MOV dword ptr [0x00408c1c],0x408c40
00401b27  803f00               CMP byte ptr [EDI],0x0
00401b2a  7505                 JNZ 0x00401b31
00401b2c  bf408c4000           MOV EDI,0x408c40
00401b31  8d44240c             LEA EAX,[ESP + 0xc]
00401b35  8d4c2408             LEA ECX,[ESP + 0x8]
00401b39  50                   PUSH EAX
00401b3a  51                   PUSH ECX
00401b3b  6a00                 PUSH 0x0
00401b3d  6a00                 PUSH 0x0
00401b3f  57                   PUSH EDI
00401b40  e85b000000           CALL 0x00401ba0
00401b45  8b542420             MOV EDX,dword ptr [ESP + 0x20]
00401b49  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
00401b4d  83c414               ADD ESP,0x14
00401b50  8d0c82               LEA ECX,[EDX + EAX*0x4]
00401b53  51                   PUSH ECX
00401b54  e8270f0000           CALL 0x00402a80
00401b59  8bf0                 MOV ESI,EAX
00401b5b  83c404               ADD ESP,0x4
00401b5e  85f6                 TEST ESI,ESI
00401b60  750a                 JNZ 0x00401b6c
00401b62  6a08                 PUSH 0x8
00401b64  e857fcffff           CALL 0x004017c0
00401b69  83c404               ADD ESP,0x4
00401b6c  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
00401b70  8d54240c             LEA EDX,[ESP + 0xc]
00401b74  52                   PUSH EDX
00401b75  8d44240c             LEA EAX,[ESP + 0xc]
00401b79  8d148e               LEA EDX,[ESI + ECX*0x4]
00401b7c  50                   PUSH EAX
00401b7d  52                   PUSH EDX
00401b7e  56                   PUSH ESI
00401b7f  57                   PUSH EDI
00401b80  e81b000000           CALL 0x00401ba0
00401b85  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
00401b89  83c414               ADD ESP,0x14
00401b8c  48                   DEC EAX
00401b8d  8935048c4000         MOV dword ptr [0x00408c04],ESI
00401b93  5f                   POP EDI
00401b94  a3008c4000           MOV [0x00408c00],EAX
00401b99  5e                   POP ESI
00401b9a  83c408               ADD ESP,0x8
00401b9d  c3                   RET
; undefined 2 bytes at 00401b9e

; ==== FUNCTION FUN_00401ba0 entry=00401ba0 sig=undefined __cdecl FUN_00401ba0(byte * param_1, undefined4 * param_2, byte * param_3, int * param_4, int * param_5)
00401ba0  8b442410             MOV EAX,dword ptr [ESP + 0x10]
00401ba4  53                   PUSH EBX
00401ba5  55                   PUSH EBP
00401ba6  8b6c2410             MOV EBP,dword ptr [ESP + 0x10]
00401baa  56                   PUSH ESI
00401bab  8b742418             MOV ESI,dword ptr [ESP + 0x18]
00401baf  57                   PUSH EDI
00401bb0  8b7c2424             MOV EDI,dword ptr [ESP + 0x24]
00401bb4  85ed                 TEST EBP,EBP
00401bb6  c70700000000         MOV dword ptr [EDI],0x0
00401bbc  c70001000000         MOV dword ptr [EAX],0x1
00401bc2  8b442414             MOV EAX,dword ptr [ESP + 0x14]
00401bc6  bb04000000           MOV EBX,0x4
00401bcb  7409                 JZ 0x00401bd6
00401bcd  897500               MOV dword ptr [EBP],ESI
00401bd0  03eb                 ADD EBP,EBX
00401bd2  896c2418             MOV dword ptr [ESP + 0x18],EBP
00401bd6  803822               CMP byte ptr [EAX],0x22
00401bd9  7556                 JNZ 0x00401c31
00401bdb  8a4801               MOV CL,byte ptr [EAX + 0x1]
00401bde  40                   INC EAX
00401bdf  80f922               CMP CL,0x22
00401be2  7438                 JZ 0x00401c1c
00401be4  84c9                 TEST CL,CL
00401be6  7434                 JZ 0x00401c1c
00401be8  81e1ff000000         AND ECX,0xff
00401bee  8499518d4000         TEST byte ptr [ECX + 0x408d51],BL
00401bf4  740f                 JZ 0x00401c05
00401bf6  8b17                 MOV EDX,dword ptr [EDI]
00401bf8  42                   INC EDX
00401bf9  85f6                 TEST ESI,ESI
00401bfb  8917                 MOV dword ptr [EDI],EDX
00401bfd  7406                 JZ 0x00401c05
00401bff  8a08                 MOV CL,byte ptr [EAX]
00401c01  880e                 MOV byte ptr [ESI],CL
00401c03  46                   INC ESI
00401c04  40                   INC EAX
00401c05  8b17                 MOV EDX,dword ptr [EDI]
00401c07  42                   INC EDX
00401c08  85f6                 TEST ESI,ESI
00401c0a  8917                 MOV dword ptr [EDI],EDX
00401c0c  7405                 JZ 0x00401c13
00401c0e  8a10                 MOV DL,byte ptr [EAX]
00401c10  8816                 MOV byte ptr [ESI],DL
00401c12  46                   INC ESI
00401c13  8a4801               MOV CL,byte ptr [EAX + 0x1]
00401c16  40                   INC EAX
00401c17  80f922               CMP CL,0x22
00401c1a  75c8                 JNZ 0x00401be4
00401c1c  8b17                 MOV EDX,dword ptr [EDI]
00401c1e  42                   INC EDX
00401c1f  85f6                 TEST ESI,ESI
00401c21  8917                 MOV dword ptr [EDI],EDX
00401c23  7404                 JZ 0x00401c29
00401c25  c60600               MOV byte ptr [ESI],0x0
00401c28  46                   INC ESI
00401c29  803822               CMP byte ptr [EAX],0x22
00401c2c  7556                 JNZ 0x00401c84
00401c2e  40                   INC EAX
00401c2f  eb53                 JMP 0x00401c84
00401c31  8b17                 MOV EDX,dword ptr [EDI]
00401c33  42                   INC EDX
00401c34  85f6                 TEST ESI,ESI
00401c36  8917                 MOV dword ptr [EDI],EDX
00401c38  7405                 JZ 0x00401c3f
00401c3a  8a08                 MOV CL,byte ptr [EAX]
00401c3c  880e                 MOV byte ptr [ESI],CL
00401c3e  46                   INC ESI
00401c3f  8a08                 MOV CL,byte ptr [EAX]
00401c41  40                   INC EAX
00401c42  884c2424             MOV byte ptr [ESP + 0x24],CL
00401c46  8b542424             MOV EDX,dword ptr [ESP + 0x24]
00401c4a  81e2ff000000         AND EDX,0xff
00401c50  849a518d4000         TEST byte ptr [EDX + 0x408d51],BL
00401c56  740f                 JZ 0x00401c67
00401c58  8b17                 MOV EDX,dword ptr [EDI]
00401c5a  42                   INC EDX
00401c5b  85f6                 TEST ESI,ESI
00401c5d  8917                 MOV dword ptr [EDI],EDX
00401c5f  7405                 JZ 0x00401c66
00401c61  8a10                 MOV DL,byte ptr [EAX]
00401c63  8816                 MOV byte ptr [ESI],DL
00401c65  46                   INC ESI
00401c66  40                   INC EAX
00401c67  80f920               CMP CL,0x20
00401c6a  7409                 JZ 0x00401c75
00401c6c  84c9                 TEST CL,CL
00401c6e  7409                 JZ 0x00401c79
00401c70  80f909               CMP CL,0x9
00401c73  75bc                 JNZ 0x00401c31
00401c75  84c9                 TEST CL,CL
00401c77  7503                 JNZ 0x00401c7c
00401c79  48                   DEC EAX
00401c7a  eb08                 JMP 0x00401c84
00401c7c  85f6                 TEST ESI,ESI
00401c7e  7404                 JZ 0x00401c84
00401c80  c646ff00             MOV byte ptr [ESI + -0x1],0x0
00401c84  33d2                 XOR EDX,EDX
00401c86  89542424             MOV dword ptr [ESP + 0x24],EDX
00401c8a  803800               CMP byte ptr [EAX],0x0
00401c8d  0f8403010000         JZ 0x00401d96
00401c93  8a08                 MOV CL,byte ptr [EAX]
00401c95  80f920               CMP CL,0x20
00401c98  7405                 JZ 0x00401c9f
00401c9a  80f909               CMP CL,0x9
00401c9d  7503                 JNZ 0x00401ca2
00401c9f  40                   INC EAX
00401ca0  ebf1                 JMP 0x00401c93
00401ca2  803800               CMP byte ptr [EAX],0x0
00401ca5  0f84eb000000         JZ 0x00401d96
00401cab  85ed                 TEST EBP,EBP
00401cad  7409                 JZ 0x00401cb8
00401caf  897500               MOV dword ptr [EBP],ESI
00401cb2  03eb                 ADD EBP,EBX
00401cb4  896c2418             MOV dword ptr [ESP + 0x18],EBP
00401cb8  8b4c2420             MOV ECX,dword ptr [ESP + 0x20]
00401cbc  ff01                 INC dword ptr [ECX]
00401cbe  8a18                 MOV BL,byte ptr [EAX]
00401cc0  33c9                 XOR ECX,ECX
00401cc2  80fb5c               CMP BL,0x5c
00401cc5  bd01000000           MOV EBP,0x1
00401cca  750a                 JNZ 0x00401cd6
00401ccc  8a5801               MOV BL,byte ptr [EAX + 0x1]
00401ccf  40                   INC EAX
00401cd0  41                   INC ECX
00401cd1  80fb5c               CMP BL,0x5c
00401cd4  74f6                 JZ 0x00401ccc
00401cd6  803822               CMP byte ptr [EAX],0x22
00401cd9  7525                 JNZ 0x00401d00
00401cdb  f6c101               TEST CL,0x1
00401cde  751e                 JNZ 0x00401cfe
00401ce0  85d2                 TEST EDX,EDX
00401ce2  7409                 JZ 0x00401ced
00401ce4  80780122             CMP byte ptr [EAX + 0x1],0x22
00401ce8  7503                 JNZ 0x00401ced
00401cea  40                   INC EAX
00401ceb  eb02                 JMP 0x00401cef
00401ced  33ed                 XOR EBP,EBP
00401cef  8b5c2424             MOV EBX,dword ptr [ESP + 0x24]
00401cf3  33d2                 XOR EDX,EDX
00401cf5  85db                 TEST EBX,EBX
00401cf7  0f94c2               SETZ DL
00401cfa  89542424             MOV dword ptr [ESP + 0x24],EDX
00401cfe  d1e9                 SHR ECX,0x1
00401d00  8bd9                 MOV EBX,ECX
00401d02  49                   DEC ECX
00401d03  85db                 TEST EBX,EBX
00401d05  7411                 JZ 0x00401d18
00401d07  41                   INC ECX
00401d08  85f6                 TEST ESI,ESI
00401d0a  7404                 JZ 0x00401d10
00401d0c  c6065c               MOV byte ptr [ESI],0x5c
00401d0f  46                   INC ESI
00401d10  8b1f                 MOV EBX,dword ptr [EDI]
00401d12  43                   INC EBX
00401d13  49                   DEC ECX
00401d14  891f                 MOV dword ptr [EDI],EBX
00401d16  75f0                 JNZ 0x00401d08
00401d18  8a08                 MOV CL,byte ptr [EAX]
00401d1a  84c9                 TEST CL,CL
00401d1c  745d                 JZ 0x00401d7b
00401d1e  85d2                 TEST EDX,EDX
00401d20  750a                 JNZ 0x00401d2c
00401d22  80f920               CMP CL,0x20
00401d25  7454                 JZ 0x00401d7b
00401d27  80f909               CMP CL,0x9
00401d2a  744f                 JZ 0x00401d7b
00401d2c  85ed                 TEST EBP,EBP
00401d2e  7445                 JZ 0x00401d75
00401d30  85f6                 TEST ESI,ESI
00401d32  742a                 JZ 0x00401d5e
00401d34  8bd9                 MOV EBX,ECX
00401d36  81e3ff000000         AND EBX,0xff
00401d3c  f683518d400004       TEST byte ptr [EBX + 0x408d51],0x4
00401d43  7409                 JZ 0x00401d4e
00401d45  880e                 MOV byte ptr [ESI],CL
00401d47  8b0f                 MOV ECX,dword ptr [EDI]
00401d49  46                   INC ESI
00401d4a  40                   INC EAX
00401d4b  41                   INC ECX
00401d4c  890f                 MOV dword ptr [EDI],ECX
00401d4e  8a08                 MOV CL,byte ptr [EAX]
00401d50  880e                 MOV byte ptr [ESI],CL
00401d52  8b0f                 MOV ECX,dword ptr [EDI]
00401d54  46                   INC ESI
00401d55  41                   INC ECX
00401d56  890f                 MOV dword ptr [EDI],ECX
00401d58  40                   INC EAX
00401d59  e960ffffff           JMP 0x00401cbe
00401d5e  81e1ff000000         AND ECX,0xff
00401d64  f681518d400004       TEST byte ptr [ECX + 0x408d51],0x4
00401d6b  7406                 JZ 0x00401d73
00401d6d  8b0f                 MOV ECX,dword ptr [EDI]
00401d6f  40                   INC EAX
00401d70  41                   INC ECX
00401d71  890f                 MOV dword ptr [EDI],ECX
00401d73  ff07                 INC dword ptr [EDI]
00401d75  40                   INC EAX
00401d76  e943ffffff           JMP 0x00401cbe
00401d7b  85f6                 TEST ESI,ESI
00401d7d  7404                 JZ 0x00401d83
00401d7f  c60600               MOV byte ptr [ESI],0x0
00401d82  46                   INC ESI
00401d83  8b0f                 MOV ECX,dword ptr [EDI]
00401d85  8b6c2418             MOV EBP,dword ptr [ESP + 0x18]
00401d89  41                   INC ECX
00401d8a  bb04000000           MOV EBX,0x4
00401d8f  890f                 MOV dword ptr [EDI],ECX
00401d91  e9f4feffff           JMP 0x00401c8a
00401d96  85ed                 TEST EBP,EBP
00401d98  7407                 JZ 0x00401da1
00401d9a  c7450000000000       MOV dword ptr [EBP],0x0
00401da1  8b442420             MOV EAX,dword ptr [ESP + 0x20]
00401da5  5f                   POP EDI
00401da6  5e                   POP ESI
00401da7  5d                   POP EBP
00401da8  8b08                 MOV ECX,dword ptr [EAX]
00401daa  5b                   POP EBX
00401dab  41                   INC ECX
00401dac  8908                 MOV dword ptr [EAX],ECX
00401dae  c3                   RET
; undefined 1 bytes at 00401daf

; ==== FUNCTION FUN_00401db0 entry=00401db0 sig=LPSTR __stdcall FUN_00401db0(void)
00401db0  a1488d4000           MOV EAX,[0x00408d48]
00401db5  53                   PUSH EBX
00401db6  55                   PUSH EBP
00401db7  8b2d10504000         MOV EBP,dword ptr [0x00405010]
00401dbd  56                   PUSH ESI
00401dbe  33f6                 XOR ESI,ESI
00401dc0  33db                 XOR EBX,EBX
00401dc2  57                   PUSH EDI
00401dc3  8b3d0c504000         MOV EDI,dword ptr [0x0040500c]
00401dc9  85c0                 TEST EAX,EAX
00401dcb  7525                 JNZ 0x00401df2
00401dcd  ffd7                 CALL EDI
00401dcf  8bf0                 MOV ESI,EAX
00401dd1  85f6                 TEST ESI,ESI
00401dd3  7407                 JZ 0x00401ddc
00401dd5  b801000000           MOV EAX,0x1
00401dda  eb11                 JMP 0x00401ded
00401ddc  ffd5                 CALL EBP
00401dde  8bd8                 MOV EBX,EAX
00401de0  85db                 TEST EBX,EBX
00401de2  0f8417010000         JZ 0x00401eff
00401de8  b802000000           MOV EAX,0x2
00401ded  a3488d4000           MOV [0x00408d48],EAX
00401df2  83f801               CMP EAX,0x1
00401df5  0f8597000000         JNZ 0x00401e92
00401dfb  85f6                 TEST ESI,ESI
00401dfd  750c                 JNZ 0x00401e0b
00401dff  ffd7                 CALL EDI
00401e01  8bf0                 MOV ESI,EAX
00401e03  85f6                 TEST ESI,ESI
00401e05  0f84f4000000         JZ 0x00401eff
00401e0b  66833e00             CMP word ptr [ESI],0x0
00401e0f  8bc6                 MOV EAX,ESI
00401e11  7412                 JZ 0x00401e25
00401e13  83c002               ADD EAX,0x2
00401e16  66833800             CMP word ptr [EAX],0x0
00401e1a  75f7                 JNZ 0x00401e13
00401e1c  83c002               ADD EAX,0x2
00401e1f  66833800             CMP word ptr [EAX],0x0
00401e23  75ee                 JNZ 0x00401e13
00401e25  2bc6                 SUB EAX,ESI
00401e27  6a00                 PUSH 0x0
00401e29  d1f8                 SAR EAX,0x1
00401e2b  40                   INC EAX
00401e2c  6a00                 PUSH 0x0
00401e2e  8be8                 MOV EBP,EAX
00401e30  6a00                 PUSH 0x0
00401e32  6a00                 PUSH 0x0
00401e34  55                   PUSH EBP
00401e35  56                   PUSH ESI
00401e36  6a00                 PUSH 0x0
00401e38  6a00                 PUSH 0x0
00401e3a  ff157c504000         CALL dword ptr [0x0040507c]
00401e40  8bf8                 MOV EDI,EAX
00401e42  85ff                 TEST EDI,EDI
00401e44  743e                 JZ 0x00401e84
00401e46  57                   PUSH EDI
00401e47  e8340c0000           CALL 0x00402a80
00401e4c  8bd8                 MOV EBX,EAX
00401e4e  83c404               ADD ESP,0x4
00401e51  85db                 TEST EBX,EBX
00401e53  742f                 JZ 0x00401e84
00401e55  6a00                 PUSH 0x0
00401e57  6a00                 PUSH 0x0
00401e59  57                   PUSH EDI
00401e5a  53                   PUSH EBX
00401e5b  55                   PUSH EBP
00401e5c  56                   PUSH ESI
00401e5d  6a00                 PUSH 0x0
00401e5f  6a00                 PUSH 0x0
00401e61  ff157c504000         CALL dword ptr [0x0040507c]
00401e67  85c0                 TEST EAX,EAX
00401e69  750b                 JNZ 0x00401e76
00401e6b  53                   PUSH EBX
00401e6c  e8bf0b0000           CALL 0x00402a30
00401e71  83c404               ADD ESP,0x4
00401e74  33db                 XOR EBX,EBX
00401e76  56                   PUSH ESI
00401e77  ff1508504000         CALL dword ptr [0x00405008]
00401e7d  8bc3                 MOV EAX,EBX
00401e7f  5f                   POP EDI
00401e80  5e                   POP ESI
00401e81  5d                   POP EBP
00401e82  5b                   POP EBX
00401e83  c3                   RET
00401e84  56                   PUSH ESI
00401e85  ff1508504000         CALL dword ptr [0x00405008]
00401e8b  33c0                 XOR EAX,EAX
00401e8d  5f                   POP EDI
00401e8e  5e                   POP ESI
00401e8f  5d                   POP EBP
00401e90  5b                   POP EBX
00401e91  c3                   RET
00401e92  83f802               CMP EAX,0x2
00401e95  7568                 JNZ 0x00401eff
00401e97  85db                 TEST EBX,EBX
00401e99  7508                 JNZ 0x00401ea3
00401e9b  ffd5                 CALL EBP
00401e9d  8bd8                 MOV EBX,EAX
00401e9f  85db                 TEST EBX,EBX
00401ea1  745c                 JZ 0x00401eff
00401ea3  8a0b                 MOV CL,byte ptr [EBX]
00401ea5  8bc3                 MOV EAX,EBX
00401ea7  84c9                 TEST CL,CL
00401ea9  7410                 JZ 0x00401ebb
00401eab  8a4801               MOV CL,byte ptr [EAX + 0x1]
00401eae  40                   INC EAX
00401eaf  84c9                 TEST CL,CL
00401eb1  75f8                 JNZ 0x00401eab
00401eb3  8a4801               MOV CL,byte ptr [EAX + 0x1]
00401eb6  40                   INC EAX
00401eb7  84c9                 TEST CL,CL
00401eb9  75f0                 JNZ 0x00401eab
00401ebb  2bc3                 SUB EAX,EBX
00401ebd  40                   INC EAX
00401ebe  8bf0                 MOV ESI,EAX
00401ec0  56                   PUSH ESI
00401ec1  e8ba0b0000           CALL 0x00402a80
00401ec6  8be8                 MOV EBP,EAX
00401ec8  83c404               ADD ESP,0x4
00401ecb  85ed                 TEST EBP,EBP
00401ecd  750e                 JNZ 0x00401edd
00401ecf  53                   PUSH EBX
00401ed0  ff156c504000         CALL dword ptr [0x0040506c]
00401ed6  33c0                 XOR EAX,EAX
00401ed8  5f                   POP EDI
00401ed9  5e                   POP ESI
00401eda  5d                   POP EBP
00401edb  5b                   POP EBX
00401edc  c3                   RET
00401edd  8bce                 MOV ECX,ESI
00401edf  8bf3                 MOV ESI,EBX
00401ee1  8bc1                 MOV EAX,ECX
00401ee3  8bfd                 MOV EDI,EBP
00401ee5  c1e902               SHR ECX,0x2
00401ee8  f3a5                 MOVSD.REP ES:EDI,ESI
00401eea  8bc8                 MOV ECX,EAX
00401eec  53                   PUSH EBX
00401eed  83e103               AND ECX,0x3
00401ef0  f3a4                 MOVSB.REP ES:EDI,ESI
00401ef2  ff156c504000         CALL dword ptr [0x0040506c]
00401ef8  8bc5                 MOV EAX,EBP
00401efa  5f                   POP EDI
00401efb  5e                   POP ESI
00401efc  5d                   POP EBP
00401efd  5b                   POP EBX
00401efe  c3                   RET
00401eff  5f                   POP EDI
00401f00  5e                   POP ESI
00401f01  5d                   POP EBP
00401f02  33c0                 XOR EAX,EAX
00401f04  5b                   POP EBX
00401f05  c3                   RET
; undefined 10 bytes at 00401f06

; ==== FUNCTION FUN_00401f10 entry=00401f10 sig=undefined4 __cdecl FUN_00401f10(int param_1)
00401f10  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00401f14  83ec14               SUB ESP,0x14
00401f17  53                   PUSH EBX
00401f18  55                   PUSH EBP
00401f19  56                   PUSH ESI
00401f1a  57                   PUSH EDI
00401f1b  50                   PUSH EAX
00401f1c  e8ff010000           CALL 0x00402120
00401f21  8bc8                 MOV ECX,EAX
00401f23  a1588f4000           MOV EAX,[0x00408f58]
00401f28  83c404               ADD ESP,0x4
00401f2b  3bc8                 CMP ECX,EAX
00401f2d  894c2428             MOV dword ptr [ESP + 0x28],ECX
00401f31  750a                 JNZ 0x00401f3d
00401f33  33c0                 XOR EAX,EAX
00401f35  5f                   POP EDI
00401f36  5e                   POP ESI
00401f37  5d                   POP EBP
00401f38  5b                   POP EBX
00401f39  83c414               ADD ESP,0x14
00401f3c  c3                   RET
00401f3d  85c9                 TEST ECX,ECX
00401f3f  7514                 JNZ 0x00401f55
00401f41  e88a020000           CALL 0x004021d0
00401f46  e8c5020000           CALL 0x00402210
00401f4b  33c0                 XOR EAX,EAX
00401f4d  5f                   POP EDI
00401f4e  5e                   POP ESI
00401f4f  5d                   POP EBP
00401f50  5b                   POP EBX
00401f51  83c414               ADD ESP,0x14
00401f54  c3                   RET
00401f55  33d2                 XOR EDX,EDX
00401f57  b8f8614000           MOV EAX,0x4061f8
00401f5c  3908                 CMP dword ptr [EAX],ECX
00401f5e  0f8407010000         JZ 0x0040206b
00401f64  83c030               ADD EAX,0x30
00401f67  42                   INC EDX
00401f68  3de8624000           CMP EAX,0x4062e8
00401f6d  72ed                 JC 0x00401f5c
00401f6f  8d542410             LEA EDX,[ESP + 0x10]
00401f73  52                   PUSH EDX
00401f74  51                   PUSH ECX
00401f75  ff1580504000         CALL dword ptr [0x00405080]
00401f7b  be01000000           MOV ESI,0x1
00401f80  3bc6                 CMP EAX,ESI
00401f82  0f85bb000000         JNZ 0x00402043
00401f88  b940000000           MOV ECX,0x40
00401f8d  33c0                 XOR EAX,EAX
00401f8f  bf508d4000           MOV EDI,0x408d50
00401f94  f3ab                 STOSD.REP ES:EDI
00401f96  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
00401f9a  aa                   STOSB ES:EDI
00401f9b  8b7c2428             MOV EDI,dword ptr [ESP + 0x28]
00401f9f  33c0                 XOR EAX,EAX
00401fa1  3bce                 CMP ECX,ESI
00401fa3  893d588f4000         MOV dword ptr [0x00408f58],EDI
00401fa9  a35c8f4000           MOV [0x00408f5c],EAX
00401fae  766e                 JBE 0x0040201e
00401fb0  8a442416             MOV AL,byte ptr [ESP + 0x16]
00401fb4  84c0                 TEST AL,AL
00401fb6  7437                 JZ 0x00401fef
00401fb8  8d542417             LEA EDX,[ESP + 0x17]
00401fbc  8a0a                 MOV CL,byte ptr [EDX]
00401fbe  84c9                 TEST CL,CL
00401fc0  742d                 JZ 0x00401fef
00401fc2  33c0                 XOR EAX,EAX
00401fc4  81e1ff000000         AND ECX,0xff
00401fca  8a42ff               MOV AL,byte ptr [EDX + -0x1]
00401fcd  3bc1                 CMP EAX,ECX
00401fcf  7714                 JA 0x00401fe5
00401fd1  8a98518d4000         MOV BL,byte ptr [EAX + 0x408d51]
00401fd7  80cb04               OR BL,0x4
00401fda  8898518d4000         MOV byte ptr [EAX + 0x408d51],BL
00401fe0  40                   INC EAX
00401fe1  3bc1                 CMP EAX,ECX
00401fe3  76ec                 JBE 0x00401fd1
00401fe5  8a4201               MOV AL,byte ptr [EDX + 0x1]
00401fe8  83c202               ADD EDX,0x2
00401feb  84c0                 TEST AL,AL
00401fed  75cd                 JNZ 0x00401fbc
00401fef  8bc6                 MOV EAX,ESI
00401ff1  8a98518d4000         MOV BL,byte ptr [EAX + 0x408d51]
00401ff7  80cb08               OR BL,0x8
00401ffa  8898518d4000         MOV byte ptr [EAX + 0x408d51],BL
00402000  40                   INC EAX
00402001  3dff000000           CMP EAX,0xff
00402006  72e9                 JC 0x00401ff1
00402008  57                   PUSH EDI
00402009  e862010000           CALL 0x00402170
0040200e  83c404               ADD ESP,0x4
00402011  a35c8f4000           MOV [0x00408f5c],EAX
00402016  8935c4904000         MOV dword ptr [0x004090c4],ESI
0040201c  eb05                 JMP 0x00402023
0040201e  a3c4904000           MOV [0x004090c4],EAX
00402023  33c0                 XOR EAX,EAX
00402025  a3608f4000           MOV [0x00408f60],EAX
0040202a  a3648f4000           MOV [0x00408f64],EAX
0040202f  a3688f4000           MOV [0x00408f68],EAX
00402034  e8d7010000           CALL 0x00402210
00402039  33c0                 XOR EAX,EAX
0040203b  5f                   POP EDI
0040203c  5e                   POP ESI
0040203d  5d                   POP EBP
0040203e  5b                   POP EBX
0040203f  83c414               ADD ESP,0x14
00402042  c3                   RET
00402043  a16c8f4000           MOV EAX,[0x00408f6c]
00402048  85c0                 TEST EAX,EAX
0040204a  7414                 JZ 0x00402060
0040204c  e87f010000           CALL 0x004021d0
00402051  e8ba010000           CALL 0x00402210
00402056  33c0                 XOR EAX,EAX
00402058  5f                   POP EDI
00402059  5e                   POP ESI
0040205a  5d                   POP EBP
0040205b  5b                   POP EBX
0040205c  83c414               ADD ESP,0x14
0040205f  c3                   RET
00402060  83c8ff               OR EAX,0xffffffff
00402063  5f                   POP EDI
00402064  5e                   POP ESI
00402065  5d                   POP EBP
00402066  5b                   POP EBX
00402067  83c414               ADD ESP,0x14
0040206a  c3                   RET
0040206b  b940000000           MOV ECX,0x40
00402070  33c0                 XOR EAX,EAX
00402072  bf508d4000           MOV EDI,0x408d50
00402077  8d1c52               LEA EBX,[EDX + EDX*0x2]
0040207a  f3ab                 STOSD.REP ES:EDI
0040207c  aa                   STOSB ES:EDI
0040207d  33ff                 XOR EDI,EDI
0040207f  c1e304               SHL EBX,0x4
00402082  8dab08624000         LEA EBP,[EBX + 0x406208]
00402088  8a4500               MOV AL,byte ptr [EBP]
0040208b  8bf5                 MOV ESI,EBP
0040208d  84c0                 TEST AL,AL
0040208f  7430                 JZ 0x004020c1
00402091  8a4e01               MOV CL,byte ptr [ESI + 0x1]
00402094  84c9                 TEST CL,CL
00402096  7429                 JZ 0x004020c1
00402098  33c0                 XOR EAX,EAX
0040209a  81e1ff000000         AND ECX,0xff
004020a0  8a06                 MOV AL,byte ptr [ESI]
004020a2  3bc1                 CMP EAX,ECX
004020a4  7711                 JA 0x004020b7
004020a6  8a97f0614000         MOV DL,byte ptr [EDI + 0x4061f0]
004020ac  0890518d4000         OR byte ptr [EAX + 0x408d51],DL
004020b2  40                   INC EAX
004020b3  3bc1                 CMP EAX,ECX
004020b5  76f5                 JBE 0x004020ac
004020b7  8a4602               MOV AL,byte ptr [ESI + 0x2]
004020ba  83c602               ADD ESI,0x2
004020bd  84c0                 TEST AL,AL
004020bf  75d0                 JNZ 0x00402091
004020c1  47                   INC EDI
004020c2  83c508               ADD EBP,0x8
004020c5  83ff04               CMP EDI,0x4
004020c8  72be                 JC 0x00402088
004020ca  8b442428             MOV EAX,dword ptr [ESP + 0x28]
004020ce  c705c490400001000000 MOV dword ptr [0x004090c4],0x1
004020d8  50                   PUSH EAX
004020d9  a3588f4000           MOV [0x00408f58],EAX
004020de  e88d000000           CALL 0x00402170
004020e3  8b8bfc614000         MOV ECX,dword ptr [EBX + 0x4061fc]
004020e9  8b9300624000         MOV EDX,dword ptr [EBX + 0x406200]
004020ef  a35c8f4000           MOV [0x00408f5c],EAX
004020f4  8d83fc614000         LEA EAX,[EBX + 0x4061fc]
004020fa  83c404               ADD ESP,0x4
004020fd  890d608f4000         MOV dword ptr [0x00408f60],ECX
00402103  8b4008               MOV EAX,dword ptr [EAX + 0x8]
00402106  8915648f4000         MOV dword ptr [0x00408f64],EDX
0040210c  a3688f4000           MOV [0x00408f68],EAX
00402111  e8fa000000           CALL 0x00402210
00402116  5f                   POP EDI
00402117  5e                   POP ESI
00402118  5d                   POP EBP
00402119  33c0                 XOR EAX,EAX
0040211b  5b                   POP EBX
0040211c  83c414               ADD ESP,0x14
0040211f  c3                   RET

; ==== FUNCTION FUN_00402120 entry=00402120 sig=int __cdecl FUN_00402120(int param_1)
00402120  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00402124  c7056c8f400000000000 MOV dword ptr [0x00408f6c],0x0
0040212e  83f8fe               CMP EAX,-0x2
00402131  7510                 JNZ 0x00402143
00402133  c7056c8f400001000000 MOV dword ptr [0x00408f6c],0x1
0040213d  ff2588504000         JMP dword ptr [0x00405088]
00402143  83f8fd               CMP EAX,-0x3
00402146  7510                 JNZ 0x00402158
00402148  c7056c8f400001000000 MOV dword ptr [0x00408f6c],0x1
00402152  ff2584504000         JMP dword ptr [0x00405084]
00402158  83f8fc               CMP EAX,-0x4
0040215b  750f                 JNZ 0x0040216c
0040215d  a1908f4000           MOV EAX,[0x00408f90]
00402162  c7056c8f400001000000 MOV dword ptr [0x00408f6c],0x1
0040216c  c3                   RET
; undefined 3 bytes at 0040216d

; ==== FUNCTION FUN_00402170 entry=00402170 sig=undefined4 __cdecl FUN_00402170(undefined4 param_1)
00402170  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00402174  055cfcffff           ADD EAX,0xfffffc5c
00402179  83f812               CMP EAX,0x12
0040217c  7727                 JA 0x004021a5
0040217e  33c9                 XOR ECX,ECX
00402180  8a88bc214000         MOV CL,byte ptr [EAX + 0x4021bc]
switchD_00402186::switchD:
00402186  ff248da8214000       JMP dword ptr [ECX*0x4 + 0x4021a8]
switchD_00402186::caseD_3a4:
0040218d  b811040000           MOV EAX,0x411
00402192  c3                   RET
switchD_00402186::caseD_3a8:
00402193  b804080000           MOV EAX,0x804
00402198  c3                   RET
switchD_00402186::caseD_3b5:
00402199  b812040000           MOV EAX,0x412
0040219e  c3                   RET
switchD_00402186::caseD_3b6:
0040219f  b804040000           MOV EAX,0x404
004021a4  c3                   RET
switchD_00402186::caseD_3a5:
004021a5  33c0                 XOR EAX,EAX
004021a7  c3                   RET
switchD_00402186::switchdataD_004021a8:
004021a8  addr 0040218d
004021ac  addr 00402193
004021b0  addr 00402199
004021b4  addr 0040219f
004021b8  addr 004021a5
switchD_00402186::switchdataD_004021bc:
004021bc  db 0h
004021bd  db 4h
004021be  db 4h
004021bf  db 4h
004021c0  db 1h
004021c1  db 4h
004021c2  db 4h
004021c3  db 4h
004021c4  db 4h
004021c5  db 4h
004021c6  db 4h
004021c7  db 4h
004021c8  db 4h
004021c9  db 4h
004021ca  db 4h
004021cb  db 4h
004021cc  db 4h
004021cd  db 2h
004021ce  db 3h
; undefined 1 bytes at 004021cf

; ==== FUNCTION FUN_004021d0 entry=004021d0 sig=undefined __stdcall FUN_004021d0(void)
004021d0  57                   PUSH EDI
004021d1  b940000000           MOV ECX,0x40
004021d6  33c0                 XOR EAX,EAX
004021d8  bf508d4000           MOV EDI,0x408d50
004021dd  f3ab                 STOSD.REP ES:EDI
004021df  aa                   STOSB ES:EDI
004021e0  33c0                 XOR EAX,EAX
004021e2  5f                   POP EDI
004021e3  a3588f4000           MOV [0x00408f58],EAX
004021e8  a3c4904000           MOV [0x004090c4],EAX
004021ed  a35c8f4000           MOV [0x00408f5c],EAX
004021f2  a3608f4000           MOV [0x00408f60],EAX
004021f7  a3648f4000           MOV [0x00408f64],EAX
004021fc  a3688f4000           MOV [0x00408f68],EAX
00402201  c3                   RET
; undefined 14 bytes at 00402202

; ==== FUNCTION FUN_00402210 entry=00402210 sig=undefined __stdcall FUN_00402210(void)
00402210  8b0d588f4000         MOV ECX,dword ptr [0x00408f58]
00402216  81ec14050000         SUB ESP,0x514
0040221c  8d442400             LEA EAX,[ESP]
00402220  53                   PUSH EBX
00402221  50                   PUSH EAX
00402222  51                   PUSH ECX
00402223  ff1580504000         CALL dword ptr [0x00405080]
00402229  83f801               CMP EAX,0x1
0040222c  0f8552010000         JNZ 0x00402384
00402232  57                   PUSH EDI
00402233  56                   PUSH ESI
00402234  33c0                 XOR EAX,EAX
00402236  88440420             MOV byte ptr [ESP + EAX*0x1 + 0x20],AL
0040223a  40                   INC EAX
0040223b  3d00010000           CMP EAX,0x100
00402240  72f4                 JC 0x00402236
00402242  8a442412             MOV AL,byte ptr [ESP + 0x12]
00402246  c644242020           MOV byte ptr [ESP + 0x20],0x20
0040224b  84c0                 TEST AL,AL
0040224d  7435                 JZ 0x00402284
0040224f  8d542413             LEA EDX,[ESP + 0x13]
00402253  33c9                 XOR ECX,ECX
00402255  25ff000000           AND EAX,0xff
0040225a  8a0a                 MOV CL,byte ptr [EDX]
0040225c  3bc1                 CMP EAX,ECX
0040225e  771a                 JA 0x0040227a
00402260  2bc8                 SUB ECX,EAX
00402262  8d7c0420             LEA EDI,[ESP + EAX*0x1 + 0x20]
00402266  41                   INC ECX
00402267  b820202020           MOV EAX,0x20202020
0040226c  8bf1                 MOV ESI,ECX
0040226e  c1e902               SHR ECX,0x2
00402271  f3ab                 STOSD.REP ES:EDI
00402273  8bce                 MOV ECX,ESI
00402275  83e103               AND ECX,0x3
00402278  f3aa                 STOSB.REP ES:EDI
0040227a  8a4201               MOV AL,byte ptr [EDX + 0x1]
0040227d  83c202               ADD EDX,0x2
00402280  84c0                 TEST AL,AL
00402282  75cf                 JNZ 0x00402253
00402284  8b155c8f4000         MOV EDX,dword ptr [0x00408f5c]
0040228a  a1588f4000           MOV EAX,[0x00408f58]
0040228f  6a00                 PUSH 0x0
00402291  52                   PUSH EDX
00402292  8d8c2428030000       LEA ECX,[ESP + 0x328]
00402299  50                   PUSH EAX
0040229a  51                   PUSH ECX
0040229b  8d542430             LEA EDX,[ESP + 0x30]
0040229f  6800010000           PUSH 0x100
004022a4  52                   PUSH EDX
004022a5  6a01                 PUSH 0x1
004022a7  e8e40a0000           CALL 0x00402d90
004022ac  a1588f4000           MOV EAX,[0x00408f58]
004022b1  83c41c               ADD ESP,0x1c
004022b4  8d8c2420010000       LEA ECX,[ESP + 0x120]
004022bb  8d542420             LEA EDX,[ESP + 0x20]
004022bf  6a00                 PUSH 0x0
004022c1  50                   PUSH EAX
004022c2  a15c8f4000           MOV EAX,[0x00408f5c]
004022c7  6800010000           PUSH 0x100
004022cc  51                   PUSH ECX
004022cd  6800010000           PUSH 0x100
004022d2  52                   PUSH EDX
004022d3  6800010000           PUSH 0x100
004022d8  50                   PUSH EAX
004022d9  e852080000           CALL 0x00402b30
004022de  8b0d588f4000         MOV ECX,dword ptr [0x00408f58]
004022e4  83c420               ADD ESP,0x20
004022e7  8d942420020000       LEA EDX,[ESP + 0x220]
004022ee  8d442420             LEA EAX,[ESP + 0x20]
004022f2  6a00                 PUSH 0x0
004022f4  51                   PUSH ECX
004022f5  8b0d5c8f4000         MOV ECX,dword ptr [0x00408f5c]
004022fb  6800010000           PUSH 0x100
00402300  52                   PUSH EDX
00402301  6800010000           PUSH 0x100
00402306  50                   PUSH EAX
00402307  6800020000           PUSH 0x200
0040230c  51                   PUSH ECX
0040230d  e81e080000           CALL 0x00402b30
00402312  83c420               ADD ESP,0x20
00402315  33c0                 XOR EAX,EAX
00402317  8d942420030000       LEA EDX,[ESP + 0x320]
0040231e  b310                 MOV BL,0x10
00402320  668b0a               MOV CX,word ptr [EDX]
00402323  f6c101               TEST CL,0x1
00402326  741d                 JZ 0x00402345
00402328  8a88518d4000         MOV CL,byte ptr [EAX + 0x408d51]
0040232e  0acb                 OR CL,BL
00402330  8888518d4000         MOV byte ptr [EAX + 0x408d51],CL
00402336  8a8c0420010000       MOV CL,byte ptr [ESP + EAX*0x1 + 0x120]
0040233d  8888588e4000         MOV byte ptr [EAX + 0x408e58],CL
00402343  eb2a                 JMP 0x0040236f
00402345  f6c102               TEST CL,0x2
00402348  741e                 JZ 0x00402368
0040234a  8a88518d4000         MOV CL,byte ptr [EAX + 0x408d51]
00402350  80c920               OR CL,0x20
00402353  8888518d4000         MOV byte ptr [EAX + 0x408d51],CL
00402359  8a8c0420020000       MOV CL,byte ptr [ESP + EAX*0x1 + 0x220]
00402360  8888588e4000         MOV byte ptr [EAX + 0x408e58],CL
00402366  eb07                 JMP 0x0040236f
00402368  c680588e400000       MOV byte ptr [EAX + 0x408e58],0x0
0040236f  40                   INC EAX
00402370  83c202               ADD EDX,0x2
00402373  3d00010000           CMP EAX,0x100
00402378  72a6                 JC 0x00402320
0040237a  5e                   POP ESI
0040237b  5f                   POP EDI
0040237c  5b                   POP EBX
0040237d  81c414050000         ADD ESP,0x514
00402383  c3                   RET
00402384  33c0                 XOR EAX,EAX
00402386  b310                 MOV BL,0x10
00402388  83f841               CMP EAX,0x41
0040238b  7220                 JC 0x004023ad
0040238d  83f85a               CMP EAX,0x5a
00402390  771b                 JA 0x004023ad
00402392  8a90518d4000         MOV DL,byte ptr [EAX + 0x408d51]
00402398  0ad3                 OR DL,BL
0040239a  8890518d4000         MOV byte ptr [EAX + 0x408d51],DL
004023a0  8ad0                 MOV DL,AL
004023a2  80c220               ADD DL,0x20
004023a5  8890588e4000         MOV byte ptr [EAX + 0x408e58],DL
004023ab  eb2d                 JMP 0x004023da
004023ad  83f861               CMP EAX,0x61
004023b0  7221                 JC 0x004023d3
004023b2  83f87a               CMP EAX,0x7a
004023b5  771c                 JA 0x004023d3
004023b7  8a88518d4000         MOV CL,byte ptr [EAX + 0x408d51]
004023bd  80c920               OR CL,0x20
004023c0  8888518d4000         MOV byte ptr [EAX + 0x408d51],CL
004023c6  8ac8                 MOV CL,AL
004023c8  80e920               SUB CL,0x20
004023cb  8888588e4000         MOV byte ptr [EAX + 0x408e58],CL
004023d1  eb07                 JMP 0x004023da
004023d3  c680588e400000       MOV byte ptr [EAX + 0x408e58],0x0
004023da  40                   INC EAX
004023db  3d00010000           CMP EAX,0x100
004023e0  72a6                 JC 0x00402388
004023e2  5b                   POP EBX
004023e3  81c414050000         ADD ESP,0x514
004023e9  c3                   RET
; undefined 6 bytes at 004023ea

; ==== FUNCTION FUN_004023f0 entry=004023f0 sig=undefined __stdcall FUN_004023f0(void)
004023f0  6afd                 PUSH -0x3
004023f2  e819fbffff           CALL 0x00401f10
004023f7  83c404               ADD ESP,0x4
004023fa  c3                   RET
; undefined 5 bytes at 004023fb

; ==== FUNCTION FUN_00402400 entry=00402400 sig=undefined __stdcall FUN_00402400(void)
00402400  83ec48               SUB ESP,0x48
00402403  53                   PUSH EBX
00402404  55                   PUSH EBP
00402405  56                   PUSH ESI
00402406  57                   PUSH EDI
00402407  6800010000           PUSH 0x100
0040240c  e86f060000           CALL 0x00402a80
00402411  8bf0                 MOV ESI,EAX
00402413  83c404               ADD ESP,0x4
00402416  85f6                 TEST ESI,ESI
00402418  750a                 JNZ 0x00402424
0040241a  6a1b                 PUSH 0x1b
0040241c  e89ff3ffff           CALL 0x004017c0
00402421  83c404               ADD ESP,0x4
00402424  8d8600010000         LEA EAX,[ESI + 0x100]
0040242a  8935c08f4000         MOV dword ptr [0x00408fc0],ESI
00402430  3bf0                 CMP ESI,EAX
00402432  c705c090400020000000 MOV dword ptr [0x004090c0],0x20
0040243c  b30a                 MOV BL,0xa
0040243e  7320                 JNC 0x00402460
00402440  c6460400             MOV byte ptr [ESI + 0x4],0x0
00402444  c706ffffffff         MOV dword ptr [ESI],0xffffffff
0040244a  885e05               MOV byte ptr [ESI + 0x5],BL
0040244d  8b0dc08f4000         MOV ECX,dword ptr [0x00408fc0]
00402453  83c608               ADD ESI,0x8
00402456  81c100010000         ADD ECX,0x100
0040245c  3bf1                 CMP ESI,ECX
0040245e  72e0                 JC 0x00402440
00402460  8d542414             LEA EDX,[ESP + 0x14]
00402464  52                   PUSH EDX
00402465  ff1558504000         CALL dword ptr [0x00405058]
0040246b  66837c244600         CMP word ptr [ESP + 0x46],0x0
00402471  0f84f2000000         JZ 0x00402569
00402477  8b442448             MOV EAX,dword ptr [ESP + 0x48]
0040247b  85c0                 TEST EAX,EAX
0040247d  0f84e6000000         JZ 0x00402569
00402483  8b08                 MOV ECX,dword ptr [EAX]
00402485  8d7804               LEA EDI,[EAX + 0x4]
00402488  81f900080000         CMP ECX,0x800
0040248e  894c2410             MOV dword ptr [ESP + 0x10],ECX
00402492  8d2c0f               LEA EBP,[EDI + ECX*0x1]
00402495  7c08                 JL 0x0040249f
00402497  c744241000080000     MOV dword ptr [ESP + 0x10],0x800
0040249f  8b442410             MOV EAX,dword ptr [ESP + 0x10]
004024a3  8b0dc0904000         MOV ECX,dword ptr [0x004090c0]
004024a9  3bc8                 CMP ECX,EAX
004024ab  7d69                 JGE 0x00402516
004024ad  bec48f4000           MOV ESI,0x408fc4
004024b2  6800010000           PUSH 0x100
004024b7  e8c4050000           CALL 0x00402a80
004024bc  83c404               ADD ESP,0x4
004024bf  85c0                 TEST EAX,EAX
004024c1  7449                 JZ 0x0040250c
004024c3  8b0dc0904000         MOV ECX,dword ptr [0x004090c0]
004024c9  8906                 MOV dword ptr [ESI],EAX
004024cb  83c120               ADD ECX,0x20
004024ce  890dc0904000         MOV dword ptr [0x004090c0],ECX
004024d4  8d8800010000         LEA ECX,[EAX + 0x100]
004024da  3bc1                 CMP EAX,ECX
004024dc  731c                 JNC 0x004024fa
004024de  c6400400             MOV byte ptr [EAX + 0x4],0x0
004024e2  c700ffffffff         MOV dword ptr [EAX],0xffffffff
004024e8  885805               MOV byte ptr [EAX + 0x5],BL
004024eb  8b16                 MOV EDX,dword ptr [ESI]
004024ed  83c008               ADD EAX,0x8
004024f0  81c200010000         ADD EDX,0x100
004024f6  3bc2                 CMP EAX,EDX
004024f8  72e4                 JC 0x004024de
004024fa  a1c0904000           MOV EAX,[0x004090c0]
004024ff  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
00402503  83c604               ADD ESI,0x4
00402506  3bc1                 CMP EAX,ECX
00402508  7ca8                 JL 0x004024b2
0040250a  eb0a                 JMP 0x00402516
0040250c  8b0dc0904000         MOV ECX,dword ptr [0x004090c0]
00402512  894c2410             MOV dword ptr [ESP + 0x10],ECX
00402516  8b442410             MOV EAX,dword ptr [ESP + 0x10]
0040251a  33f6                 XOR ESI,ESI
0040251c  85c0                 TEST EAX,EAX
0040251e  7e49                 JLE 0x00402569
00402520  8b4d00               MOV ECX,dword ptr [EBP]
00402523  83f9ff               CMP ECX,-0x1
00402526  7434                 JZ 0x0040255c
00402528  8a07                 MOV AL,byte ptr [EDI]
0040252a  a801                 TEST AL,0x1
0040252c  742e                 JZ 0x0040255c
0040252e  a808                 TEST AL,0x8
00402530  750b                 JNZ 0x0040253d
00402532  51                   PUSH ECX
00402533  ff1594504000         CALL dword ptr [0x00405094]
00402539  85c0                 TEST EAX,EAX
0040253b  741f                 JZ 0x0040255c
0040253d  8bd6                 MOV EDX,ESI
0040253f  8bc6                 MOV EAX,ESI
00402541  c1fa05               SAR EDX,0x5
00402544  83e01f               AND EAX,0x1f
00402547  8b0c95c08f4000       MOV ECX,dword ptr [EDX*0x4 + 0x408fc0]
0040254e  8b5500               MOV EDX,dword ptr [EBP]
00402551  8914c1               MOV dword ptr [ECX + EAX*0x8],EDX
00402554  8d04c1               LEA EAX,[ECX + EAX*0x8]
00402557  8a0f                 MOV CL,byte ptr [EDI]
00402559  884804               MOV byte ptr [EAX + 0x4],CL
0040255c  8b442410             MOV EAX,dword ptr [ESP + 0x10]
00402560  46                   INC ESI
00402561  47                   INC EDI
00402562  83c504               ADD EBP,0x4
00402565  3bf0                 CMP ESI,EAX
00402567  7cb7                 JL 0x00402520
00402569  8b2d90504000         MOV EBP,dword ptr [0x00405090]
0040256f  33db                 XOR EBX,EBX
00402571  8b15c08f4000         MOV EDX,dword ptr [0x00408fc0]
00402577  8b04da               MOV EAX,dword ptr [EDX + EBX*0x8]
0040257a  8d34da               LEA ESI,[EDX + EBX*0x8]
0040257d  83f8ff               CMP EAX,-0x1
00402580  7554                 JNZ 0x004025d6
00402582  85db                 TEST EBX,EBX
00402584  c6460481             MOV byte ptr [ESI + 0x4],0x81
00402588  7507                 JNZ 0x00402591
0040258a  b8f6ffffff           MOV EAX,0xfffffff6
0040258f  eb0a                 JMP 0x0040259b
00402591  8bc3                 MOV EAX,EBX
00402593  48                   DEC EAX
00402594  f7d8                 NEG EAX
00402596  1bc0                 SBB EAX,EAX
00402598  83c0f5               ADD EAX,-0xb
0040259b  50                   PUSH EAX
0040259c  ffd5                 CALL EBP
0040259e  8bf8                 MOV EDI,EAX
004025a0  83ffff               CMP EDI,-0x1
004025a3  742a                 JZ 0x004025cf
004025a5  57                   PUSH EDI
004025a6  ff1594504000         CALL dword ptr [0x00405094]
004025ac  85c0                 TEST EAX,EAX
004025ae  741f                 JZ 0x004025cf
004025b0  25ff000000           AND EAX,0xff
004025b5  893e                 MOV dword ptr [ESI],EDI
004025b7  83f802               CMP EAX,0x2
004025ba  7507                 JNZ 0x004025c3
004025bc  8a4604               MOV AL,byte ptr [ESI + 0x4]
004025bf  0c40                 OR AL,0x40
004025c1  eb18                 JMP 0x004025db
004025c3  83f803               CMP EAX,0x3
004025c6  7516                 JNZ 0x004025de
004025c8  8a4604               MOV AL,byte ptr [ESI + 0x4]
004025cb  0c08                 OR AL,0x8
004025cd  eb0c                 JMP 0x004025db
004025cf  8a4604               MOV AL,byte ptr [ESI + 0x4]
004025d2  0c40                 OR AL,0x40
004025d4  eb05                 JMP 0x004025db
004025d6  8a4604               MOV AL,byte ptr [ESI + 0x4]
004025d9  0c80                 OR AL,0x80
004025db  884604               MOV byte ptr [ESI + 0x4],AL
004025de  43                   INC EBX
004025df  83fb03               CMP EBX,0x3
004025e2  7c8d                 JL 0x00402571
004025e4  a1c0904000           MOV EAX,[0x004090c0]
004025e9  50                   PUSH EAX
004025ea  ff158c504000         CALL dword ptr [0x0040508c]
004025f0  5f                   POP EDI
004025f1  5e                   POP ESI
004025f2  5d                   POP EBP
004025f3  5b                   POP EBX
004025f4  83c448               ADD ESP,0x48
004025f7  c3                   RET
; undefined 8 bytes at 004025f8

; ==== FUNCTION FUN_00402600 entry=00402600 sig=undefined4 __stdcall FUN_00402600(void)
00402600  6a00                 PUSH 0x0
00402602  6800100000           PUSH 0x1000
00402607  6a01                 PUSH 0x1
00402609  ff159c504000         CALL dword ptr [0x0040509c]
0040260f  85c0                 TEST EAX,EAX
00402611  a3bc8f4000           MOV [0x00408fbc],EAX
00402616  7501                 JNZ 0x00402619
00402618  c3                   RET
00402619  e8b2080000           CALL 0x00402ed0
0040261e  85c0                 TEST EAX,EAX
00402620  750f                 JNZ 0x00402631
00402622  a1bc8f4000           MOV EAX,[0x00408fbc]
00402627  50                   PUSH EAX
00402628  ff1598504000         CALL dword ptr [0x00405098]
0040262e  33c0                 XOR EAX,EAX
00402630  c3                   RET
00402631  b801000000           MOV EAX,0x1
00402636  c3                   RET
; undefined 9 bytes at 00402637

; ==== FUNCTION __global_unwind2 entry=00402640 sig=undefined __cdecl __global_unwind2(PVOID param_1)
00402640  55                   PUSH EBP
00402641  8bec                 MOV EBP,ESP
00402643  53                   PUSH EBX
00402644  56                   PUSH ESI
00402645  57                   PUSH EDI
00402646  55                   PUSH EBP
00402647  6a00                 PUSH 0x0
00402649  6a00                 PUSH 0x0
0040264b  6858264000           PUSH 0x402658
00402650  ff7508               PUSH dword ptr [EBP + 0x8]
00402653  e828140000           CALL 0x00403a80
00402658  5d                   POP EBP
00402659  5f                   POP EDI
0040265a  5e                   POP ESI
0040265b  5b                   POP EBX
0040265c  8be5                 MOV ESP,EBP
0040265e  5d                   POP EBP
0040265f  c3                   RET

; ==== FUNCTION FUN_00402660 entry=00402660 sig=undefined4 __cdecl FUN_00402660(int param_1, undefined4 param_2, undefined4 param_3, undefined4 * param_4)
00402660  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
00402664  f7410406000000       TEST dword ptr [ECX + 0x4],0x6
0040266b  b801000000           MOV EAX,0x1
00402670  740f                 JZ 0x00402681
00402672  8b442408             MOV EAX,dword ptr [ESP + 0x8]
00402676  8b542410             MOV EDX,dword ptr [ESP + 0x10]
0040267a  8902                 MOV dword ptr [EDX],EAX
0040267c  b803000000           MOV EAX,0x3
00402681  c3                   RET

; ==== FUNCTION __local_unwind2 entry=00402682 sig=undefined __cdecl __local_unwind2(int param_1, int param_2)
00402682  53                   PUSH EBX
00402683  56                   PUSH ESI
00402684  57                   PUSH EDI
00402685  8b442410             MOV EAX,dword ptr [ESP + 0x10]
00402689  50                   PUSH EAX
0040268a  6afe                 PUSH -0x2
0040268c  6860264000           PUSH 0x402660
00402691  64ff3500000000       PUSH dword ptr FS:[0x0]
00402698  64892500000000       MOV dword ptr FS:[0x0],ESP
0040269f  8b442420             MOV EAX,dword ptr [ESP + 0x20]
004026a3  8b5808               MOV EBX,dword ptr [EAX + 0x8]
004026a6  8b700c               MOV ESI,dword ptr [EAX + 0xc]
004026a9  83feff               CMP ESI,-0x1
004026ac  742e                 JZ 0x004026dc
004026ae  3b742424             CMP ESI,dword ptr [ESP + 0x24]
004026b2  7428                 JZ 0x004026dc
004026b4  8d3476               LEA ESI,[ESI + ESI*0x2]
004026b7  8b0cb3               MOV ECX,dword ptr [EBX + ESI*0x4]
004026ba  894c2408             MOV dword ptr [ESP + 0x8],ECX
004026be  89480c               MOV dword ptr [EAX + 0xc],ECX
004026c1  837cb30400           CMP dword ptr [EBX + ESI*0x4 + 0x4],0x0
004026c6  7512                 JNZ 0x004026da
004026c8  6801010000           PUSH 0x101
004026cd  8b44b308             MOV EAX,dword ptr [EBX + ESI*0x4 + 0x8]
004026d1  e840000000           CALL 0x00402716
004026d6  ff54b308             CALL dword ptr [EBX + ESI*0x4 + 0x8]
004026da  ebc3                 JMP 0x0040269f
004026dc  648f0500000000       POP dword ptr FS:[0x0]
004026e3  83c40c               ADD ESP,0xc
004026e6  5f                   POP EDI
004026e7  5e                   POP ESI
004026e8  5b                   POP EBX
004026e9  c3                   RET

; ==== FUNCTION FUN_004026ea entry=004026ea sig=undefined FUN_004026ea(void)
004026ea  33c0                 XOR EAX,EAX
004026ec  648b0d00000000       MOV ECX,dword ptr FS:[0x0]
004026f3  81790460264000       CMP dword ptr [ECX + 0x4],0x402660
004026fa  7510                 JNZ 0x0040270c
004026fc  8b510c               MOV EDX,dword ptr [ECX + 0xc]
004026ff  8b520c               MOV EDX,dword ptr [EDX + 0xc]
00402702  395108               CMP dword ptr [ECX + 0x8],EDX
00402705  7505                 JNZ 0x0040270c
00402707  b801000000           MOV EAX,0x1
0040270c  c3                   RET

; ==== FUNCTION FUN_0040270d entry=0040270d sig=undefined FUN_0040270d(void)
0040270d  53                   PUSH EBX
0040270e  51                   PUSH ECX
0040270f  bbf4624000           MOV EBX,0x4062f4
00402714  eb0a                 JMP 0x00402720

; ==== FUNCTION FUN_00402716 entry=00402716 sig=undefined __stdcall FUN_00402716(void)
00402716  53                   PUSH EBX
00402717  51                   PUSH ECX
00402718  bbf4624000           MOV EBX,0x4062f4
0040271d  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
00402720  894b08               MOV dword ptr [EBX + 0x8],ECX
00402723  894304               MOV dword ptr [EBX + 0x4],EAX
00402726  896b0c               MOV dword ptr [EBX + 0xc],EBP
00402729  59                   POP ECX
0040272a  5b                   POP EBX
0040272b  c20400               RET 0x4
; undefined 10 bytes at 0040272e

; ==== FUNCTION FUN_00402738 entry=00402738 sig=undefined4 __cdecl FUN_00402738(int param_1, PVOID param_2, undefined4 param_3)
00402738  55                   PUSH EBP
00402739  8bec                 MOV EBP,ESP
0040273b  83ec08               SUB ESP,0x8
0040273e  53                   PUSH EBX
0040273f  56                   PUSH ESI
00402740  57                   PUSH EDI
00402741  55                   PUSH EBP
00402742  fc                   CLD
00402743  8b5d0c               MOV EBX,dword ptr [EBP + 0xc]
00402746  8b4508               MOV EAX,dword ptr [EBP + 0x8]
00402749  f7400406000000       TEST dword ptr [EAX + 0x4],0x6
00402750  0f8582000000         JNZ 0x004027d8
00402756  8945f8               MOV dword ptr [EBP + -0x8],EAX
00402759  8b4510               MOV EAX,dword ptr [EBP + 0x10]
0040275c  8945fc               MOV dword ptr [EBP + -0x4],EAX
0040275f  8d45f8               LEA EAX,[EBP + -0x8]
00402762  8943fc               MOV dword ptr [EBX + -0x4],EAX
00402765  8b730c               MOV ESI,dword ptr [EBX + 0xc]
00402768  8b7b08               MOV EDI,dword ptr [EBX + 0x8]
0040276b  83feff               CMP ESI,-0x1
0040276e  7461                 JZ 0x004027d1
00402770  8d0c76               LEA ECX,[ESI + ESI*0x2]
00402773  837c8f0400           CMP dword ptr [EDI + ECX*0x4 + 0x4],0x0
00402778  7445                 JZ 0x004027bf
0040277a  56                   PUSH ESI
0040277b  55                   PUSH EBP
0040277c  8d6b10               LEA EBP,[EBX + 0x10]
0040277f  ff548f04             CALL dword ptr [EDI + ECX*0x4 + 0x4]
00402783  5d                   POP EBP
00402784  5e                   POP ESI
00402785  8b5d0c               MOV EBX,dword ptr [EBP + 0xc]
00402788  0bc0                 OR EAX,EAX
0040278a  7433                 JZ 0x004027bf
0040278c  783c                 JS 0x004027ca
0040278e  8b7b08               MOV EDI,dword ptr [EBX + 0x8]
00402791  53                   PUSH EBX
00402792  e8a9feffff           CALL 0x00402640
00402797  83c404               ADD ESP,0x4
0040279a  8d6b10               LEA EBP,[EBX + 0x10]
0040279d  56                   PUSH ESI
0040279e  53                   PUSH EBX
0040279f  e8defeffff           CALL 0x00402682
004027a4  83c408               ADD ESP,0x8
004027a7  8d0c76               LEA ECX,[ESI + ESI*0x2]
004027aa  6a01                 PUSH 0x1
004027ac  8b448f08             MOV EAX,dword ptr [EDI + ECX*0x4 + 0x8]
004027b0  e861ffffff           CALL 0x00402716
004027b5  8b048f               MOV EAX,dword ptr [EDI + ECX*0x4]
004027b8  89430c               MOV dword ptr [EBX + 0xc],EAX
004027bb  ff548f08             CALL dword ptr [EDI + ECX*0x4 + 0x8]
004027bf  8b7b08               MOV EDI,dword ptr [EBX + 0x8]
004027c2  8d0c76               LEA ECX,[ESI + ESI*0x2]
004027c5  8b348f               MOV ESI,dword ptr [EDI + ECX*0x4]
004027c8  eba1                 JMP 0x0040276b
004027ca  b800000000           MOV EAX,0x0
004027cf  eb1c                 JMP 0x004027ed
004027d1  b801000000           MOV EAX,0x1
004027d6  eb15                 JMP 0x004027ed
004027d8  55                   PUSH EBP
004027d9  8d6b10               LEA EBP,[EBX + 0x10]
004027dc  6aff                 PUSH -0x1
004027de  53                   PUSH EBX
004027df  e89efeffff           CALL 0x00402682
004027e4  83c408               ADD ESP,0x8
004027e7  5d                   POP EBP
004027e8  b801000000           MOV EAX,0x1
004027ed  5d                   POP EBP
004027ee  5f                   POP EDI
004027ef  5e                   POP ESI
004027f0  5b                   POP EBX
004027f1  8be5                 MOV ESP,EBP
004027f3  5d                   POP EBP
004027f4  c3                   RET

; ==== FUNCTION FUN_004027f5 entry=004027f5 sig=undefined __stdcall FUN_004027f5(int param_1)
004027f5  55                   PUSH EBP
004027f6  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
004027fa  8b29                 MOV EBP,dword ptr [ECX]
004027fc  8b411c               MOV EAX,dword ptr [ECX + 0x1c]
004027ff  50                   PUSH EAX
00402800  8b4118               MOV EAX,dword ptr [ECX + 0x18]
00402803  50                   PUSH EAX
00402804  e879feffff           CALL 0x00402682
00402809  83c408               ADD ESP,0x8
0040280c  5d                   POP EBP
0040280d  c20400               RET 0x4

; ==== FUNCTION FUN_00402810 entry=00402810 sig=undefined __stdcall FUN_00402810(void)
00402810  a1388c4000           MOV EAX,[0x00408c38]
00402815  83f801               CMP EAX,0x1
00402818  740d                 JZ 0x00402827
0040281a  85c0                 TEST EAX,EAX
0040281c  752e                 JNZ 0x0040284c
0040281e  833d6461400001       CMP dword ptr [0x00406164],0x1
00402825  7525                 JNZ 0x0040284c
00402827  68fc000000           PUSH 0xfc
0040282c  e81f000000           CALL 0x00402850
00402831  a1708f4000           MOV EAX,[0x00408f70]
00402836  83c404               ADD ESP,0x4
00402839  85c0                 TEST EAX,EAX
0040283b  7402                 JZ 0x0040283f
0040283d  ffd0                 CALL EAX
0040283f  68ff000000           PUSH 0xff
00402844  e807000000           CALL 0x00402850
00402849  83c404               ADD ESP,0x4
0040284c  c3                   RET
; undefined 3 bytes at 0040284d

; ==== FUNCTION FUN_00402850 entry=00402850 sig=undefined __cdecl FUN_00402850(undefined * param_1)
00402850  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
00402854  81eca8010000         SUB ESP,0x1a8
0040285a  b808634000           MOV EAX,0x406308
0040285f  53                   PUSH EBX
00402860  55                   PUSH EBP
00402861  56                   PUSH ESI
00402862  57                   PUSH EDI
00402863  33ed                 XOR EBP,EBP
00402865  3b08                 CMP ECX,dword ptr [EAX]
00402867  740b                 JZ 0x00402874
00402869  83c008               ADD EAX,0x8
0040286c  45                   INC EBP
0040286d  3d98634000           CMP EAX,0x406398
00402872  72f1                 JC 0x00402865
00402874  3b0ced08634000       CMP ECX,dword ptr [EBP*0x8 + 0x406308]
0040287b  0f859a010000         JNZ 0x00402a1b
00402881  a1388c4000           MOV EAX,[0x00408c38]
00402886  83f801               CMP EAX,0x1
00402889  0f844e010000         JZ 0x004029dd
0040288f  85c0                 TEST EAX,EAX
00402891  750d                 JNZ 0x004028a0
00402893  833d6461400001       CMP dword ptr [0x00406164],0x1
0040289a  0f843d010000         JZ 0x004029dd
004028a0  81f9fc000000         CMP ECX,0xfc
004028a6  0f846f010000         JZ 0x00402a1b
004028ac  8d8424b4000000       LEA EAX,[ESP + 0xb4]
004028b3  6804010000           PUSH 0x104
004028b8  50                   PUSH EAX
004028b9  6a00                 PUSH 0x0
004028bb  ff1568504000         CALL dword ptr [0x00405068]
004028c1  85c0                 TEST EAX,EAX
004028c3  7516                 JNZ 0x004028db
004028c5  b905000000           MOV ECX,0x5
004028ca  bedc534000           MOV ESI,0x4053dc
004028cf  8dbc24b4000000       LEA EDI,[ESP + 0xb4]
004028d6  f3a5                 MOVSD.REP ES:EDI,ESI
004028d8  66a5                 MOVSW ES:EDI,ESI
004028da  a4                   MOVSB ES:EDI,ESI
004028db  8dbc24b4000000       LEA EDI,[ESP + 0xb4]
004028e2  83c9ff               OR ECX,0xffffffff
004028e5  33c0                 XOR EAX,EAX
004028e7  8d9c24b4000000       LEA EBX,[ESP + 0xb4]
004028ee  f2ae                 SCASB.REPNE ES:EDI
004028f0  f7d1                 NOT ECX
004028f2  83f93c               CMP ECX,0x3c
004028f5  762d                 JBE 0x00402924
004028f7  8dbc24b4000000       LEA EDI,[ESP + 0xb4]
004028fe  83c9ff               OR ECX,0xffffffff
00402901  f2ae                 SCASB.REPNE ES:EDI
00402903  f7d1                 NOT ECX
00402905  49                   DEC ECX
00402906  6a03                 PUSH 0x3
00402908  8bd9                 MOV EBX,ECX
0040290a  8d8c24b8000000       LEA ECX,[ESP + 0xb8]
00402911  83e93b               SUB ECX,0x3b
00402914  68d8534000           PUSH 0x4053d8
00402919  03d9                 ADD EBX,ECX
0040291b  53                   PUSH EBX
0040291c  e8ffebffff           CALL 0x00401520
00402921  83c40c               ADD ESP,0xc
00402924  b906000000           MOV ECX,0x6
00402929  bebc534000           MOV ESI,0x4053bc
0040292e  8d7c2414             LEA EDI,[ESP + 0x14]
00402932  33c0                 XOR EAX,EAX
00402934  f3a5                 MOVSD.REP ES:EDI,ESI
00402936  66a5                 MOVSW ES:EDI,ESI
00402938  83c9ff               OR ECX,0xffffffff
0040293b  8bfb                 MOV EDI,EBX
0040293d  f2ae                 SCASB.REPNE ES:EDI
0040293f  f7d1                 NOT ECX
00402941  2bf9                 SUB EDI,ECX
00402943  8d542414             LEA EDX,[ESP + 0x14]
00402947  8bd9                 MOV EBX,ECX
00402949  8bf7                 MOV ESI,EDI
0040294b  83c9ff               OR ECX,0xffffffff
0040294e  8bfa                 MOV EDI,EDX
00402950  f2ae                 SCASB.REPNE ES:EDI
00402952  8bcb                 MOV ECX,EBX
00402954  4f                   DEC EDI
00402955  c1e902               SHR ECX,0x2
00402958  f3a5                 MOVSD.REP ES:EDI,ESI
0040295a  8bcb                 MOV ECX,EBX
0040295c  8d542414             LEA EDX,[ESP + 0x14]
00402960  83e103               AND ECX,0x3
00402963  6810200100           PUSH 0x12010
00402968  f3a4                 MOVSB.REP ES:EDI,ESI
0040296a  bfb8534000           MOV EDI,0x4053b8
0040296f  83c9ff               OR ECX,0xffffffff
00402972  f2ae                 SCASB.REPNE ES:EDI
00402974  f7d1                 NOT ECX
00402976  2bf9                 SUB EDI,ECX
00402978  6890534000           PUSH 0x405390
0040297d  8bf7                 MOV ESI,EDI
0040297f  8bd9                 MOV EBX,ECX
00402981  8bfa                 MOV EDI,EDX
00402983  83c9ff               OR ECX,0xffffffff
00402986  f2ae                 SCASB.REPNE ES:EDI
00402988  8bcb                 MOV ECX,EBX
0040298a  4f                   DEC EDI
0040298b  c1e902               SHR ECX,0x2
0040298e  f3a5                 MOVSD.REP ES:EDI,ESI
00402990  8bcb                 MOV ECX,EBX
00402992  8d54241c             LEA EDX,[ESP + 0x1c]
00402996  83e103               AND ECX,0x3
00402999  f3a4                 MOVSB.REP ES:EDI,ESI
0040299b  8b3ced0c634000       MOV EDI,dword ptr [EBP*0x8 + 0x40630c]
004029a2  83c9ff               OR ECX,0xffffffff
004029a5  f2ae                 SCASB.REPNE ES:EDI
004029a7  f7d1                 NOT ECX
004029a9  2bf9                 SUB EDI,ECX
004029ab  8bf7                 MOV ESI,EDI
004029ad  8bd9                 MOV EBX,ECX
004029af  8bfa                 MOV EDI,EDX
004029b1  83c9ff               OR ECX,0xffffffff
004029b4  f2ae                 SCASB.REPNE ES:EDI
004029b6  8bcb                 MOV ECX,EBX
004029b8  4f                   DEC EDI
004029b9  c1e902               SHR ECX,0x2
004029bc  f3a5                 MOVSD.REP ES:EDI,ESI
004029be  8bcb                 MOV ECX,EBX
004029c0  8d44241c             LEA EAX,[ESP + 0x1c]
004029c4  83e103               AND ECX,0x3
004029c7  50                   PUSH EAX
004029c8  f3a4                 MOVSB.REP ES:EDI,ESI
004029ca  e8210c0000           CALL 0x004035f0
004029cf  83c40c               ADD ESP,0xc
004029d2  5f                   POP EDI
004029d3  5e                   POP ESI
004029d4  5d                   POP EBP
004029d5  5b                   POP EBX
004029d6  81c4a8010000         ADD ESP,0x1a8
004029dc  c3                   RET
004029dd  a1c08f4000           MOV EAX,[0x00408fc0]
004029e2  85c0                 TEST EAX,EAX
004029e4  7408                 JZ 0x004029ee
004029e6  8b7010               MOV ESI,dword ptr [EAX + 0x10]
004029e9  83feff               CMP ESI,-0x1
004029ec  750a                 JNZ 0x004029f8
004029ee  6af4                 PUSH -0xc
004029f0  ff1590504000         CALL dword ptr [0x00405090]
004029f6  8bf0                 MOV ESI,EAX
004029f8  8b14ed0c634000       MOV EDX,dword ptr [EBP*0x8 + 0x40630c]
004029ff  8d4c2410             LEA ECX,[ESP + 0x10]
00402a03  6a00                 PUSH 0x0
00402a05  51                   PUSH ECX
00402a06  8bfa                 MOV EDI,EDX
00402a08  83c9ff               OR ECX,0xffffffff
00402a0b  33c0                 XOR EAX,EAX
00402a0d  f2ae                 SCASB.REPNE ES:EDI
00402a0f  f7d1                 NOT ECX
00402a11  49                   DEC ECX
00402a12  51                   PUSH ECX
00402a13  52                   PUSH EDX
00402a14  56                   PUSH ESI
00402a15  ff15a8504000         CALL dword ptr [0x004050a8]
00402a1b  5f                   POP EDI
00402a1c  5e                   POP ESI
00402a1d  5d                   POP EBP
00402a1e  5b                   POP EBX
00402a1f  81c4a8010000         ADD ESP,0x1a8
00402a25  c3                   RET
; undefined 10 bytes at 00402a26

; ==== FUNCTION FUN_00402a30 entry=00402a30 sig=undefined __cdecl FUN_00402a30(undefined * param_1)
00402a30  51                   PUSH ECX
00402a31  56                   PUSH ESI
00402a32  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
00402a36  85f6                 TEST ESI,ESI
00402a38  743d                 JZ 0x00402a77
00402a3a  8d44240c             LEA EAX,[ESP + 0xc]
00402a3e  8d4c2404             LEA ECX,[ESP + 0x4]
00402a42  50                   PUSH EAX
00402a43  51                   PUSH ECX
00402a44  56                   PUSH ESI
00402a45  e826070000           CALL 0x00403170
00402a4a  83c40c               ADD ESP,0xc
00402a4d  85c0                 TEST EAX,EAX
00402a4f  7416                 JZ 0x00402a67
00402a51  8b54240c             MOV EDX,dword ptr [ESP + 0xc]
00402a55  50                   PUSH EAX
00402a56  8b442408             MOV EAX,dword ptr [ESP + 0x8]
00402a5a  52                   PUSH EDX
00402a5b  50                   PUSH EAX
00402a5c  e86f070000           CALL 0x004031d0
00402a61  83c40c               ADD ESP,0xc
00402a64  5e                   POP ESI
00402a65  59                   POP ECX
00402a66  c3                   RET
00402a67  8b0dbc8f4000         MOV ECX,dword ptr [0x00408fbc]
00402a6d  56                   PUSH ESI
00402a6e  6a00                 PUSH 0x0
00402a70  51                   PUSH ECX
00402a71  ff1574504000         CALL dword ptr [0x00405074]
00402a77  5e                   POP ESI
00402a78  59                   POP ECX
00402a79  c3                   RET
; undefined 6 bytes at 00402a7a

; ==== FUNCTION FUN_00402a80 entry=00402a80 sig=undefined __cdecl FUN_00402a80(uint param_1)
00402a80  a1b48f4000           MOV EAX,[0x00408fb4]
00402a85  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
00402a89  50                   PUSH EAX
00402a8a  51                   PUSH ECX
00402a8b  e810000000           CALL 0x00402aa0
00402a90  83c408               ADD ESP,0x8
00402a93  c3                   RET
; undefined 12 bytes at 00402a94

; ==== FUNCTION FUN_00402aa0 entry=00402aa0 sig=int __cdecl FUN_00402aa0(uint param_1, int param_2)
00402aa0  56                   PUSH ESI
00402aa1  8b742408             MOV ESI,dword ptr [ESP + 0x8]
00402aa5  83fee0               CMP ESI,-0x20
00402aa8  57                   PUSH EDI
00402aa9  7734                 JA 0x00402adf
00402aab  85f6                 TEST ESI,ESI
00402aad  7505                 JNZ 0x00402ab4
00402aaf  be01000000           MOV ESI,0x1
00402ab4  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
00402ab8  83fee0               CMP ESI,-0x20
00402abb  770b                 JA 0x00402ac8
00402abd  56                   PUSH ESI
00402abe  e82d000000           CALL 0x00402af0
00402ac3  83c404               ADD ESP,0x4
00402ac6  eb02                 JMP 0x00402aca
00402ac8  33c0                 XOR EAX,EAX
00402aca  85c0                 TEST EAX,EAX
00402acc  7513                 JNZ 0x00402ae1
00402ace  85ff                 TEST EDI,EDI
00402ad0  740f                 JZ 0x00402ae1
00402ad2  56                   PUSH ESI
00402ad3  e8a80b0000           CALL 0x00403680
00402ad8  83c404               ADD ESP,0x4
00402adb  85c0                 TEST EAX,EAX
00402add  75d9                 JNZ 0x00402ab8
00402adf  33c0                 XOR EAX,EAX
00402ae1  5f                   POP EDI
00402ae2  5e                   POP ESI
00402ae3  c3                   RET
; undefined 12 bytes at 00402ae4

; ==== FUNCTION FUN_00402af0 entry=00402af0 sig=undefined __cdecl FUN_00402af0(int param_1)
00402af0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00402af4  56                   PUSH ESI
00402af5  8d700f               LEA ESI,[EAX + 0xf]
00402af8  a1cc854000           MOV EAX,[0x004085cc]
00402afd  83e6f0               AND ESI,0xfffffff0
00402b00  3bf0                 CMP ESI,EAX
00402b02  7712                 JA 0x00402b16
00402b04  8bce                 MOV ECX,ESI
00402b06  c1e904               SHR ECX,0x4
00402b09  51                   PUSH ECX
00402b0a  e821070000           CALL 0x00403230
00402b0f  83c404               ADD ESP,0x4
00402b12  85c0                 TEST EAX,EAX
00402b14  7510                 JNZ 0x00402b26
00402b16  8b15bc8f4000         MOV EDX,dword ptr [0x00408fbc]
00402b1c  56                   PUSH ESI
00402b1d  6a00                 PUSH 0x0
00402b1f  52                   PUSH EDX
00402b20  ff1578504000         CALL dword ptr [0x00405078]
00402b26  5e                   POP ESI
00402b27  c3                   RET
; undefined 8 bytes at 00402b28

; ==== FUNCTION FUN_00402b30 entry=00402b30 sig=int __cdecl FUN_00402b30(LCID param_1, uint param_2, char * param_3, LPCWSTR param_4, LPWSTR param_5, int param_6, UINT param_7, int param_8)
00402b30  a1988f4000           MOV EAX,[0x00408f98]
00402b35  53                   PUSH EBX
00402b36  8b1d44504000         MOV EBX,dword ptr [0x00405044]
00402b3c  55                   PUSH EBP
00402b3d  56                   PUSH ESI
00402b3e  57                   PUSH EDI
00402b3f  85c0                 TEST EAX,EAX
00402b41  7549                 JNZ 0x00402b8c
00402b43  6a00                 PUSH 0x0
00402b45  6a00                 PUSH 0x0
00402b47  6a01                 PUSH 0x1
00402b49  68f8534000           PUSH 0x4053f8
00402b4e  6800010000           PUSH 0x100
00402b53  6a00                 PUSH 0x0
00402b55  ff1540504000         CALL dword ptr [0x00405040]
00402b5b  85c0                 TEST EAX,EAX
00402b5d  7407                 JZ 0x00402b66
00402b5f  b801000000           MOV EAX,0x1
00402b64  eb21                 JMP 0x00402b87
00402b66  6a00                 PUSH 0x0
00402b68  6a00                 PUSH 0x0
00402b6a  6a01                 PUSH 0x1
00402b6c  68f4534000           PUSH 0x4053f4
00402b71  6800010000           PUSH 0x100
00402b76  6a00                 PUSH 0x0
00402b78  ffd3                 CALL EBX
00402b7a  85c0                 TEST EAX,EAX
00402b7c  0f84cc010000         JZ 0x00402d4e
00402b82  b802000000           MOV EAX,0x2
00402b87  a3988f4000           MOV [0x00408f98],EAX
00402b8c  8b742420             MOV ESI,dword ptr [ESP + 0x20]
00402b90  85f6                 TEST ESI,ESI
00402b92  7e17                 JLE 0x00402bab
00402b94  8b7c241c             MOV EDI,dword ptr [ESP + 0x1c]
00402b98  56                   PUSH ESI
00402b99  57                   PUSH EDI
00402b9a  e8c1010000           CALL 0x00402d60
00402b9f  8bf0                 MOV ESI,EAX
00402ba1  a1988f4000           MOV EAX,[0x00408f98]
00402ba6  83c408               ADD ESP,0x8
00402ba9  eb04                 JMP 0x00402baf
00402bab  8b7c241c             MOV EDI,dword ptr [ESP + 0x1c]
00402baf  83f802               CMP EAX,0x2
00402bb2  751d                 JNZ 0x00402bd1
00402bb4  8b442428             MOV EAX,dword ptr [ESP + 0x28]
00402bb8  8b4c2424             MOV ECX,dword ptr [ESP + 0x24]
00402bbc  8b542418             MOV EDX,dword ptr [ESP + 0x18]
00402bc0  50                   PUSH EAX
00402bc1  8b442418             MOV EAX,dword ptr [ESP + 0x18]
00402bc5  51                   PUSH ECX
00402bc6  56                   PUSH ESI
00402bc7  57                   PUSH EDI
00402bc8  52                   PUSH EDX
00402bc9  50                   PUSH EAX
00402bca  ffd3                 CALL EBX
00402bcc  5f                   POP EDI
00402bcd  5e                   POP ESI
00402bce  5d                   POP EBP
00402bcf  5b                   POP EBX
00402bd0  c3                   RET
00402bd1  83f801               CMP EAX,0x1
00402bd4  0f85dd000000         JNZ 0x00402cb7
00402bda  8b6c242c             MOV EBP,dword ptr [ESP + 0x2c]
00402bde  c744242000000000     MOV dword ptr [ESP + 0x20],0x0
00402be6  85ed                 TEST EBP,EBP
00402be8  750c                 JNZ 0x00402bf6
00402bea  8b0d908f4000         MOV ECX,dword ptr [0x00408f90]
00402bf0  894c242c             MOV dword ptr [ESP + 0x2c],ECX
00402bf4  8be9                 MOV EBP,ECX
00402bf6  8b542430             MOV EDX,dword ptr [ESP + 0x30]
00402bfa  6a00                 PUSH 0x0
00402bfc  f7da                 NEG EDX
00402bfe  1bd2                 SBB EDX,EDX
00402c00  6a00                 PUSH 0x0
00402c02  83e208               AND EDX,0x8
00402c05  56                   PUSH ESI
00402c06  42                   INC EDX
00402c07  57                   PUSH EDI
00402c08  52                   PUSH EDX
00402c09  55                   PUSH EBP
00402c0a  ff1570504000         CALL dword ptr [0x00405070]
00402c10  8bf8                 MOV EDI,EAX
00402c12  85ff                 TEST EDI,EDI
00402c14  7505                 JNZ 0x00402c1b
00402c16  5f                   POP EDI
00402c17  5e                   POP ESI
00402c18  5d                   POP EBP
00402c19  5b                   POP EBX
00402c1a  c3                   RET
00402c1b  8d043f               LEA EAX,[EDI + EDI*0x1]
00402c1e  50                   PUSH EAX
00402c1f  e85cfeffff           CALL 0x00402a80
00402c24  8bd8                 MOV EBX,EAX
00402c26  83c404               ADD ESP,0x4
00402c29  85db                 TEST EBX,EBX
00402c2b  7505                 JNZ 0x00402c32
00402c2d  5f                   POP EDI
00402c2e  5e                   POP ESI
00402c2f  5d                   POP EBP
00402c30  5b                   POP EBX
00402c31  c3                   RET
00402c32  8b4c241c             MOV ECX,dword ptr [ESP + 0x1c]
00402c36  57                   PUSH EDI
00402c37  53                   PUSH EBX
00402c38  56                   PUSH ESI
00402c39  51                   PUSH ECX
00402c3a  6a01                 PUSH 0x1
00402c3c  55                   PUSH EBP
00402c3d  ff1570504000         CALL dword ptr [0x00405070]
00402c43  85c0                 TEST EAX,EAX
00402c45  0f84ed000000         JZ 0x00402d38
00402c4b  8b6c2418             MOV EBP,dword ptr [ESP + 0x18]
00402c4f  8b542414             MOV EDX,dword ptr [ESP + 0x14]
00402c53  6a00                 PUSH 0x0
00402c55  6a00                 PUSH 0x0
00402c57  57                   PUSH EDI
00402c58  53                   PUSH EBX
00402c59  55                   PUSH EBP
00402c5a  52                   PUSH EDX
00402c5b  ff1540504000         CALL dword ptr [0x00405040]
00402c61  8bf0                 MOV ESI,EAX
00402c63  85f6                 TEST ESI,ESI
00402c65  0f84cd000000         JZ 0x00402d38
00402c6b  f7c500040000         TEST EBP,0x400
00402c71  7449                 JZ 0x00402cbc
00402c73  8b442428             MOV EAX,dword ptr [ESP + 0x28]
00402c77  85c0                 TEST EAX,EAX
00402c79  7424                 JZ 0x00402c9f
00402c7b  3bf0                 CMP ESI,EAX
00402c7d  0f8fb5000000         JG 0x00402d38
00402c83  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
00402c87  50                   PUSH EAX
00402c88  8b442428             MOV EAX,dword ptr [ESP + 0x28]
00402c8c  50                   PUSH EAX
00402c8d  57                   PUSH EDI
00402c8e  53                   PUSH EBX
00402c8f  55                   PUSH EBP
00402c90  51                   PUSH ECX
00402c91  ff1540504000         CALL dword ptr [0x00405040]
00402c97  85c0                 TEST EAX,EAX
00402c99  0f8499000000         JZ 0x00402d38
00402c9f  53                   PUSH EBX
00402ca0  e88bfdffff           CALL 0x00402a30
00402ca5  8b542424             MOV EDX,dword ptr [ESP + 0x24]
00402ca9  83c404               ADD ESP,0x4
00402cac  52                   PUSH EDX
00402cad  e87efdffff           CALL 0x00402a30
00402cb2  83c404               ADD ESP,0x4
00402cb5  8bc6                 MOV EAX,ESI
00402cb7  5f                   POP EDI
00402cb8  5e                   POP ESI
00402cb9  5d                   POP EBP
00402cba  5b                   POP EBX
00402cbb  c3                   RET
00402cbc  8d1436               LEA EDX,[ESI + ESI*0x1]
00402cbf  52                   PUSH EDX
00402cc0  e8bbfdffff           CALL 0x00402a80
00402cc5  83c404               ADD ESP,0x4
00402cc8  89442420             MOV dword ptr [ESP + 0x20],EAX
00402ccc  85c0                 TEST EAX,EAX
00402cce  7468                 JZ 0x00402d38
00402cd0  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
00402cd4  56                   PUSH ESI
00402cd5  50                   PUSH EAX
00402cd6  57                   PUSH EDI
00402cd7  53                   PUSH EBX
00402cd8  55                   PUSH EBP
00402cd9  51                   PUSH ECX
00402cda  ff1540504000         CALL dword ptr [0x00405040]
00402ce0  85c0                 TEST EAX,EAX
00402ce2  7454                 JZ 0x00402d38
00402ce4  8b442428             MOV EAX,dword ptr [ESP + 0x28]
00402ce8  6a00                 PUSH 0x0
00402cea  85c0                 TEST EAX,EAX
00402cec  6a00                 PUSH 0x0
00402cee  7522                 JNZ 0x00402d12
00402cf0  8b542428             MOV EDX,dword ptr [ESP + 0x28]
00402cf4  8b442434             MOV EAX,dword ptr [ESP + 0x34]
00402cf8  6a00                 PUSH 0x0
00402cfa  6a00                 PUSH 0x0
00402cfc  56                   PUSH ESI
00402cfd  52                   PUSH EDX
00402cfe  6820020000           PUSH 0x220
00402d03  50                   PUSH EAX
00402d04  ff157c504000         CALL dword ptr [0x0040507c]
00402d0a  8bf0                 MOV ESI,EAX
00402d0c  85f6                 TEST ESI,ESI
00402d0e  7428                 JZ 0x00402d38
00402d10  eb8d                 JMP 0x00402c9f
00402d12  8b4c242c             MOV ECX,dword ptr [ESP + 0x2c]
00402d16  8b542428             MOV EDX,dword ptr [ESP + 0x28]
00402d1a  50                   PUSH EAX
00402d1b  8b442438             MOV EAX,dword ptr [ESP + 0x38]
00402d1f  51                   PUSH ECX
00402d20  56                   PUSH ESI
00402d21  52                   PUSH EDX
00402d22  6820020000           PUSH 0x220
00402d27  50                   PUSH EAX
00402d28  ff157c504000         CALL dword ptr [0x0040507c]
00402d2e  8bf0                 MOV ESI,EAX
00402d30  85f6                 TEST ESI,ESI
00402d32  0f8567ffffff         JNZ 0x00402c9f
00402d38  53                   PUSH EBX
00402d39  e8f2fcffff           CALL 0x00402a30
00402d3e  8b4c2424             MOV ECX,dword ptr [ESP + 0x24]
00402d42  83c404               ADD ESP,0x4
00402d45  51                   PUSH ECX
00402d46  e8e5fcffff           CALL 0x00402a30
00402d4b  83c404               ADD ESP,0x4
00402d4e  5f                   POP EDI
00402d4f  5e                   POP ESI
00402d50  5d                   POP EBP
00402d51  33c0                 XOR EAX,EAX
00402d53  5b                   POP EBX
00402d54  c3                   RET
; undefined 11 bytes at 00402d55

; ==== FUNCTION FUN_00402d60 entry=00402d60 sig=int __cdecl FUN_00402d60(char * param_1, int param_2)
00402d60  8b542408             MOV EDX,dword ptr [ESP + 0x8]
00402d64  56                   PUSH ESI
00402d65  8b742408             MOV ESI,dword ptr [ESP + 0x8]
00402d69  85d2                 TEST EDX,EDX
00402d6b  57                   PUSH EDI
00402d6c  8bc6                 MOV EAX,ESI
00402d6e  8d4aff               LEA ECX,[EDX + -0x1]
00402d71  740d                 JZ 0x00402d80
00402d73  803800               CMP byte ptr [EAX],0x0
00402d76  7408                 JZ 0x00402d80
00402d78  40                   INC EAX
00402d79  8bf9                 MOV EDI,ECX
00402d7b  49                   DEC ECX
00402d7c  85ff                 TEST EDI,EDI
00402d7e  75f3                 JNZ 0x00402d73
00402d80  803800               CMP byte ptr [EAX],0x0
00402d83  7505                 JNZ 0x00402d8a
00402d85  2bc6                 SUB EAX,ESI
00402d87  5f                   POP EDI
00402d88  5e                   POP ESI
00402d89  c3                   RET
00402d8a  5f                   POP EDI
00402d8b  5e                   POP ESI
00402d8c  8bc2                 MOV EAX,EDX
00402d8e  c3                   RET
; undefined 1 bytes at 00402d8f

; ==== FUNCTION FUN_00402d90 entry=00402d90 sig=BOOL __cdecl FUN_00402d90(DWORD param_1, LPCSTR param_2, int param_3, LPWORD param_4, UINT param_5, LCID param_6, int param_7)
00402d90  51                   PUSH ECX
00402d91  a1a08f4000           MOV EAX,[0x00408fa0]
00402d96  53                   PUSH EBX
00402d97  55                   PUSH EBP
00402d98  56                   PUSH ESI
00402d99  8b353c504000         MOV ESI,dword ptr [0x0040503c]
00402d9f  57                   PUSH EDI
00402da0  33ff                 XOR EDI,EDI
00402da2  3bc7                 CMP EAX,EDI
00402da4  7526                 JNZ 0x00402dcc
00402da6  8d442412             LEA EAX,[ESP + 0x12]
00402daa  50                   PUSH EAX
00402dab  6a01                 PUSH 0x1
00402dad  68f8534000           PUSH 0x4053f8
00402db2  6a01                 PUSH 0x1
00402db4  ff1538504000         CALL dword ptr [0x00405038]
00402dba  85c0                 TEST EAX,EAX
00402dbc  0f84da000000         JZ 0x00402e9c
00402dc2  b801000000           MOV EAX,0x1
00402dc7  a3a08f4000           MOV [0x00408fa0],EAX
00402dcc  83f802               CMP EAX,0x2
00402dcf  752a                 JNZ 0x00402dfb
00402dd1  8b44242c             MOV EAX,dword ptr [ESP + 0x2c]
00402dd5  3bc7                 CMP EAX,EDI
00402dd7  7505                 JNZ 0x00402dde
00402dd9  a1808f4000           MOV EAX,[0x00408f80]
00402dde  8b542424             MOV EDX,dword ptr [ESP + 0x24]
00402de2  8b4c2420             MOV ECX,dword ptr [ESP + 0x20]
00402de6  52                   PUSH EDX
00402de7  8b542420             MOV EDX,dword ptr [ESP + 0x20]
00402deb  51                   PUSH ECX
00402dec  8b4c2420             MOV ECX,dword ptr [ESP + 0x20]
00402df0  52                   PUSH EDX
00402df1  51                   PUSH ECX
00402df2  50                   PUSH EAX
00402df3  ffd6                 CALL ESI
00402df5  5f                   POP EDI
00402df6  5e                   POP ESI
00402df7  5d                   POP EBP
00402df8  5b                   POP EBX
00402df9  59                   POP ECX
00402dfa  c3                   RET
00402dfb  83f801               CMP EAX,0x1
00402dfe  0f8592000000         JNZ 0x00402e96
00402e04  8b5c2428             MOV EBX,dword ptr [ESP + 0x28]
00402e08  897c242c             MOV dword ptr [ESP + 0x2c],EDI
00402e0c  3bdf                 CMP EBX,EDI
00402e0e  7506                 JNZ 0x00402e16
00402e10  8b1d908f4000         MOV EBX,dword ptr [0x00408f90]
00402e16  8b442430             MOV EAX,dword ptr [ESP + 0x30]
00402e1a  8b6c2420             MOV EBP,dword ptr [ESP + 0x20]
00402e1e  8b54241c             MOV EDX,dword ptr [ESP + 0x1c]
00402e22  57                   PUSH EDI
00402e23  f7d8                 NEG EAX
00402e25  1bc0                 SBB EAX,EAX
00402e27  57                   PUSH EDI
00402e28  83e008               AND EAX,0x8
00402e2b  55                   PUSH EBP
00402e2c  40                   INC EAX
00402e2d  52                   PUSH EDX
00402e2e  50                   PUSH EAX
00402e2f  53                   PUSH EBX
00402e30  ff1570504000         CALL dword ptr [0x00405070]
00402e36  8bf0                 MOV ESI,EAX
00402e38  85f6                 TEST ESI,ESI
00402e3a  744b                 JZ 0x00402e87
00402e3c  56                   PUSH ESI
00402e3d  6a02                 PUSH 0x2
00402e3f  e89c0b0000           CALL 0x004039e0
00402e44  8bf8                 MOV EDI,EAX
00402e46  83c408               ADD ESP,0x8
00402e49  85ff                 TEST EDI,EDI
00402e4b  743a                 JZ 0x00402e87
00402e4d  8b4c241c             MOV ECX,dword ptr [ESP + 0x1c]
00402e51  56                   PUSH ESI
00402e52  57                   PUSH EDI
00402e53  55                   PUSH EBP
00402e54  51                   PUSH ECX
00402e55  6a01                 PUSH 0x1
00402e57  53                   PUSH EBX
00402e58  ff1570504000         CALL dword ptr [0x00405070]
00402e5e  85c0                 TEST EAX,EAX
00402e60  7425                 JZ 0x00402e87
00402e62  8b542424             MOV EDX,dword ptr [ESP + 0x24]
00402e66  52                   PUSH EDX
00402e67  50                   PUSH EAX
00402e68  8b442420             MOV EAX,dword ptr [ESP + 0x20]
00402e6c  57                   PUSH EDI
00402e6d  50                   PUSH EAX
00402e6e  ff1538504000         CALL dword ptr [0x00405038]
00402e74  57                   PUSH EDI
00402e75  8bf0                 MOV ESI,EAX
00402e77  e8b4fbffff           CALL 0x00402a30
00402e7c  83c404               ADD ESP,0x4
00402e7f  8bc6                 MOV EAX,ESI
00402e81  5f                   POP EDI
00402e82  5e                   POP ESI
00402e83  5d                   POP EBP
00402e84  5b                   POP EBX
00402e85  59                   POP ECX
00402e86  c3                   RET
00402e87  8b74242c             MOV ESI,dword ptr [ESP + 0x2c]
00402e8b  57                   PUSH EDI
00402e8c  e89ffbffff           CALL 0x00402a30
00402e91  83c404               ADD ESP,0x4
00402e94  8bc6                 MOV EAX,ESI
00402e96  5f                   POP EDI
00402e97  5e                   POP ESI
00402e98  5d                   POP EBP
00402e99  5b                   POP EBX
00402e9a  59                   POP ECX
00402e9b  c3                   RET
00402e9c  8d4c2412             LEA ECX,[ESP + 0x12]
00402ea0  51                   PUSH ECX
00402ea1  6a01                 PUSH 0x1
00402ea3  68f4534000           PUSH 0x4053f4
00402ea8  6a01                 PUSH 0x1
00402eaa  57                   PUSH EDI
00402eab  ffd6                 CALL ESI
00402ead  85c0                 TEST EAX,EAX
00402eaf  740f                 JZ 0x00402ec0
00402eb1  b802000000           MOV EAX,0x2
00402eb6  a3a08f4000           MOV [0x00408fa0],EAX
00402ebb  e90cffffff           JMP 0x00402dcc
00402ec0  5f                   POP EDI
00402ec1  5e                   POP ESI
00402ec2  5d                   POP EBP
00402ec3  33c0                 XOR EAX,EAX
00402ec5  5b                   POP EBX
00402ec6  59                   POP ECX
00402ec7  c3                   RET
; undefined 8 bytes at 00402ec8

; ==== FUNCTION FUN_00402ed0 entry=00402ed0 sig=undefined * * __stdcall FUN_00402ed0(void)
00402ed0  a1b8654000           MOV EAX,[0x004065b8]
00402ed5  55                   PUSH EBP
00402ed6  56                   PUSH ESI
00402ed7  83f8ff               CMP EAX,-0x1
00402eda  57                   PUSH EDI
00402edb  7507                 JNZ 0x00402ee4
00402edd  bda8654000           MOV EBP,0x4065a8
00402ee2  eb1d                 JMP 0x00402f01
00402ee4  a1bc8f4000           MOV EAX,[0x00408fbc]
00402ee9  6820200000           PUSH 0x2020
00402eee  6a00                 PUSH 0x0
00402ef0  50                   PUSH EAX
00402ef1  ff1578504000         CALL dword ptr [0x00405078]
00402ef7  8be8                 MOV EBP,EAX
00402ef9  85ed                 TEST EBP,EBP
00402efb  0f842b010000         JZ 0x0040302c
00402f01  8b3d34504000         MOV EDI,dword ptr [0x00405034]
00402f07  6a04                 PUSH 0x4
00402f09  6800200000           PUSH 0x2000
00402f0e  6800004000           PUSH 0x400000
00402f13  6a00                 PUSH 0x0
00402f15  ffd7                 CALL EDI
00402f17  8bf0                 MOV ESI,EAX
00402f19  85f6                 TEST ESI,ESI
00402f1b  0f84f4000000         JZ 0x00403015
00402f21  6a04                 PUSH 0x4
00402f23  6800100000           PUSH 0x1000
00402f28  6800000100           PUSH 0x10000
00402f2d  56                   PUSH ESI
00402f2e  ffd7                 CALL EDI
00402f30  85c0                 TEST EAX,EAX
00402f32  0f84cf000000         JZ 0x00403007
00402f38  81fda8654000         CMP EBP,0x4065a8
00402f3e  7528                 JNZ 0x00402f68
00402f40  a1a8654000           MOV EAX,[0x004065a8]
00402f45  85c0                 TEST EAX,EAX
00402f47  750a                 JNZ 0x00402f53
00402f49  c705a8654000a8654000 MOV dword ptr [0x004065a8],0x4065a8
00402f53  a1ac654000           MOV EAX,[0x004065ac]
00402f58  85c0                 TEST EAX,EAX
00402f5a  7527                 JNZ 0x00402f83
00402f5c  c705ac654000a8654000 MOV dword ptr [0x004065ac],0x4065a8
00402f66  eb1b                 JMP 0x00402f83
00402f68  c74500a8654000       MOV dword ptr [EBP],0x4065a8
00402f6f  8b0dac654000         MOV ECX,dword ptr [0x004065ac]
00402f75  894d04               MOV dword ptr [EBP + 0x4],ECX
00402f78  892dac654000         MOV dword ptr [0x004065ac],EBP
00402f7e  8b5504               MOV EDX,dword ptr [EBP + 0x4]
00402f81  892a                 MOV dword ptr [EDX],EBP
00402f83  8d8600004000         LEA EAX,[ESI + 0x400000]
00402f89  8d4d18               LEA ECX,[EBP + 0x18]
00402f8c  8d9598000000         LEA EDX,[EBP + 0x98]
00402f92  894514               MOV dword ptr [EBP + 0x14],EAX
00402f95  897510               MOV dword ptr [EBP + 0x10],ESI
00402f98  894d08               MOV dword ptr [EBP + 0x8],ECX
00402f9b  89550c               MOV dword ptr [EBP + 0xc],EDX
00402f9e  33c0                 XOR EAX,EAX
00402fa0  bff1000000           MOV EDI,0xf1
00402fa5  33d2                 XOR EDX,EDX
00402fa7  83f810               CMP EAX,0x10
00402faa  0f9dc2               SETGE DL
00402fad  4a                   DEC EDX
00402fae  83c108               ADD ECX,0x8
00402fb1  23d7                 AND EDX,EDI
00402fb3  4a                   DEC EDX
00402fb4  40                   INC EAX
00402fb5  8951f8               MOV dword ptr [ECX + -0x8],EDX
00402fb8  8979fc               MOV dword ptr [ECX + -0x4],EDI
00402fbb  3d00040000           CMP EAX,0x400
00402fc0  7ce3                 JL 0x00402fa5
00402fc2  b900400000           MOV ECX,0x4000
00402fc7  33c0                 XOR EAX,EAX
00402fc9  8bfe                 MOV EDI,ESI
00402fcb  f3ab                 STOSD.REP ES:EDI
00402fcd  8b4510               MOV EAX,dword ptr [EBP + 0x10]
00402fd0  0500000100           ADD EAX,0x10000
00402fd5  3bf0                 CMP ESI,EAX
00402fd7  7328                 JNC 0x00403001
00402fd9  b9f0000000           MOV ECX,0xf0
00402fde  b0ff                 MOV AL,0xff
00402fe0  8d5608               LEA EDX,[ESI + 0x8]
00402fe3  894e04               MOV dword ptr [ESI + 0x4],ECX
00402fe6  8916                 MOV dword ptr [ESI],EDX
00402fe8  8886f8000000         MOV byte ptr [ESI + 0xf8],AL
00402fee  8b5510               MOV EDX,dword ptr [EBP + 0x10]
00402ff1  81c600100000         ADD ESI,0x1000
00402ff7  81c200000100         ADD EDX,0x10000
00402ffd  3bf2                 CMP ESI,EDX
00402fff  72df                 JC 0x00402fe0
00403001  8bc5                 MOV EAX,EBP
00403003  5f                   POP EDI
00403004  5e                   POP ESI
00403005  5d                   POP EBP
00403006  c3                   RET
00403007  6800800000           PUSH 0x8000
0040300c  6a00                 PUSH 0x0
0040300e  56                   PUSH ESI
0040300f  ff15a0504000         CALL dword ptr [0x004050a0]
00403015  81fda8654000         CMP EBP,0x4065a8
0040301b  740f                 JZ 0x0040302c
0040301d  a1bc8f4000           MOV EAX,[0x00408fbc]
00403022  55                   PUSH EBP
00403023  6a00                 PUSH 0x0
00403025  50                   PUSH EAX
00403026  ff1574504000         CALL dword ptr [0x00405074]
0040302c  5f                   POP EDI
0040302d  5e                   POP ESI
0040302e  33c0                 XOR EAX,EAX
00403030  5d                   POP EBP
00403031  c3                   RET
; undefined 14 bytes at 00403032

; ==== FUNCTION FUN_00403040 entry=00403040 sig=undefined __cdecl FUN_00403040(undefined * * param_1)
00403040  56                   PUSH ESI
00403041  8b742408             MOV ESI,dword ptr [ESP + 0x8]
00403045  6800800000           PUSH 0x8000
0040304a  6a00                 PUSH 0x0
0040304c  8b4610               MOV EAX,dword ptr [ESI + 0x10]
0040304f  50                   PUSH EAX
00403050  ff15a0504000         CALL dword ptr [0x004050a0]
00403056  3935c8854000         CMP dword ptr [0x004085c8],ESI
0040305c  7509                 JNZ 0x00403067
0040305e  8b4e04               MOV ECX,dword ptr [ESI + 0x4]
00403061  890dc8854000         MOV dword ptr [0x004085c8],ECX
00403067  81fea8654000         CMP ESI,0x4065a8
0040306d  7420                 JZ 0x0040308f
0040306f  8b5604               MOV EDX,dword ptr [ESI + 0x4]
00403072  8b06                 MOV EAX,dword ptr [ESI]
00403074  56                   PUSH ESI
00403075  6a00                 PUSH 0x0
00403077  8902                 MOV dword ptr [EDX],EAX
00403079  8b0e                 MOV ECX,dword ptr [ESI]
0040307b  8b5604               MOV EDX,dword ptr [ESI + 0x4]
0040307e  895104               MOV dword ptr [ECX + 0x4],EDX
00403081  a1bc8f4000           MOV EAX,[0x00408fbc]
00403086  50                   PUSH EAX
00403087  ff1574504000         CALL dword ptr [0x00405074]
0040308d  5e                   POP ESI
0040308e  c3                   RET
0040308f  c705b8654000ffffffff MOV dword ptr [0x004065b8],0xffffffff
00403099  5e                   POP ESI
0040309a  c3                   RET
; undefined 5 bytes at 0040309b

; ==== FUNCTION FUN_004030a0 entry=004030a0 sig=undefined __cdecl FUN_004030a0(int param_1)
004030a0  53                   PUSH EBX
004030a1  55                   PUSH EBP
004030a2  56                   PUSH ESI
004030a3  57                   PUSH EDI
004030a4  8b3dac654000         MOV EDI,dword ptr [0x004065ac]
004030aa  837f10ff             CMP dword ptr [EDI + 0x10],-0x1
004030ae  0f84a0000000         JZ 0x00403154
004030b4  33ed                 XOR EBP,EBP
004030b6  8db710200000         LEA ESI,[EDI + 0x2010]
004030bc  bb00f03f00           MOV EBX,0x3ff000
004030c1  813ef0000000         CMP dword ptr [ESI],0xf0
004030c7  7547                 JNZ 0x00403110
004030c9  8b4710               MOV EAX,dword ptr [EDI + 0x10]
004030cc  6800400000           PUSH 0x4000
004030d1  03c3                 ADD EAX,EBX
004030d3  6800100000           PUSH 0x1000
004030d8  50                   PUSH EAX
004030d9  ff15a0504000         CALL dword ptr [0x004050a0]
004030df  85c0                 TEST EAX,EAX
004030e1  742d                 JZ 0x00403110
004030e3  c706ffffffff         MOV dword ptr [ESI],0xffffffff
004030e9  8b15a48f4000         MOV EDX,dword ptr [0x00408fa4]
004030ef  4a                   DEC EDX
004030f0  8915a48f4000         MOV dword ptr [0x00408fa4],EDX
004030f6  8b470c               MOV EAX,dword ptr [EDI + 0xc]
004030f9  85c0                 TEST EAX,EAX
004030fb  7404                 JZ 0x00403101
004030fd  3bc6                 CMP EAX,ESI
004030ff  7603                 JBE 0x00403104
00403101  89770c               MOV dword ptr [EDI + 0xc],ESI
00403104  8b442414             MOV EAX,dword ptr [ESP + 0x14]
00403108  45                   INC EBP
00403109  48                   DEC EAX
0040310a  89442414             MOV dword ptr [ESP + 0x14],EAX
0040310e  740d                 JZ 0x0040311d
00403110  81eb00100000         SUB EBX,0x1000
00403116  83ee08               SUB ESI,0x8
00403119  85db                 TEST EBX,EBX
0040311b  7da4                 JGE 0x004030c1
0040311d  8bd7                 MOV EDX,EDI
0040311f  8b7f04               MOV EDI,dword ptr [EDI + 0x4]
00403122  85ed                 TEST EBP,EBP
00403124  742e                 JZ 0x00403154
00403126  837a18ff             CMP dword ptr [EDX + 0x18],-0x1
0040312a  7528                 JNZ 0x00403154
0040312c  b801000000           MOV EAX,0x1
00403131  8d4a20               LEA ECX,[EDX + 0x20]
00403134  8339ff               CMP dword ptr [ECX],-0x1
00403137  750b                 JNZ 0x00403144
00403139  40                   INC EAX
0040313a  83c108               ADD ECX,0x8
0040313d  3d00040000           CMP EAX,0x400
00403142  7cf0                 JL 0x00403134
00403144  3d00040000           CMP EAX,0x400
00403149  7509                 JNZ 0x00403154
0040314b  52                   PUSH EDX
0040314c  e8effeffff           CALL 0x00403040
00403151  83c404               ADD ESP,0x4
00403154  3b3dac654000         CMP EDI,dword ptr [0x004065ac]
0040315a  740c                 JZ 0x00403168
0040315c  8b442414             MOV EAX,dword ptr [ESP + 0x14]
00403160  85c0                 TEST EAX,EAX
00403162  0f8f42ffffff         JG 0x004030aa
00403168  5f                   POP EDI
00403169  5e                   POP ESI
0040316a  5d                   POP EBP
0040316b  5b                   POP EBX
0040316c  c3                   RET
; undefined 3 bytes at 0040316d

; ==== FUNCTION FUN_00403170 entry=00403170 sig=int __cdecl FUN_00403170(undefined * param_1, undefined4 * param_2, uint * param_3)
00403170  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
00403174  b8a8654000           MOV EAX,0x4065a8
00403179  3b4810               CMP ECX,dword ptr [EAX + 0x10]
0040317c  7605                 JBE 0x00403183
0040317e  3b4814               CMP ECX,dword ptr [EAX + 0x14]
00403181  720b                 JC 0x0040318e
00403183  8b00                 MOV EAX,dword ptr [EAX]
00403185  3da8654000           CMP EAX,0x4065a8
0040318a  743a                 JZ 0x004031c6
0040318c  ebeb                 JMP 0x00403179
0040318e  f6c10f               TEST CL,0xf
00403191  7533                 JNZ 0x004031c6
00403193  8bd1                 MOV EDX,ECX
00403195  81e2ff0f0000         AND EDX,0xfff
0040319b  81fa00010000         CMP EDX,0x100
004031a1  7223                 JC 0x004031c6
004031a3  8b542408             MOV EDX,dword ptr [ESP + 0x8]
004031a7  8902                 MOV dword ptr [EDX],EAX
004031a9  8b54240c             MOV EDX,dword ptr [ESP + 0xc]
004031ad  8bc1                 MOV EAX,ECX
004031af  2500f0ffff           AND EAX,0xfffff000
004031b4  2bc8                 SUB ECX,EAX
004031b6  8902                 MOV dword ptr [EDX],EAX
004031b8  81e900010000         SUB ECX,0x100
004031be  c1f904               SAR ECX,0x4
004031c1  8d440108             LEA EAX,[ECX + EAX*0x1 + 0x8]
004031c5  c3                   RET
004031c6  33c0                 XOR EAX,EAX
004031c8  c3                   RET
; undefined 7 bytes at 004031c9

; ==== FUNCTION FUN_004031d0 entry=004031d0 sig=undefined __cdecl FUN_004031d0(int param_1, int param_2, byte * param_3)
004031d0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
004031d4  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
004031d8  56                   PUSH ESI
004031d9  33d2                 XOR EDX,EDX
004031db  2b4810               SUB ECX,dword ptr [EAX + 0x10]
004031de  c1f90c               SAR ECX,0xc
004031e1  8b74c818             MOV ESI,dword ptr [EAX + ECX*0x8 + 0x18]
004031e5  8d44c818             LEA EAX,[EAX + ECX*0x8 + 0x18]
004031e9  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
004031ed  8a11                 MOV DL,byte ptr [ECX]
004031ef  03f2                 ADD ESI,EDX
004031f1  8930                 MOV dword ptr [EAX],ESI
004031f3  c60100               MOV byte ptr [ECX],0x0
004031f6  8b08                 MOV ECX,dword ptr [EAX]
004031f8  c74004f1000000       MOV dword ptr [EAX + 0x4],0xf1
004031ff  81f9f0000000         CMP ECX,0xf0
00403205  751a                 JNZ 0x00403221
00403207  a1a48f4000           MOV EAX,[0x00408fa4]
0040320c  40                   INC EAX
0040320d  83f820               CMP EAX,0x20
00403210  a3a48f4000           MOV [0x00408fa4],EAX
00403215  750a                 JNZ 0x00403221
00403217  6a10                 PUSH 0x10
00403219  e882feffff           CALL 0x004030a0
0040321e  83c404               ADD ESP,0x4
00403221  5e                   POP ESI
00403222  c3                   RET
; undefined 13 bytes at 00403223

; ==== FUNCTION FUN_00403230 entry=00403230 sig=int * __cdecl FUN_00403230(uint param_1)
00403230  51                   PUSH ECX
00403231  8b0dc8854000         MOV ECX,dword ptr [0x004085c8]
00403237  53                   PUSH EBX
00403238  8b5c240c             MOV EBX,dword ptr [ESP + 0xc]
0040323c  55                   PUSH EBP
0040323d  56                   PUSH ESI
0040323e  57                   PUSH EDI
0040323f  894c2410             MOV dword ptr [ESP + 0x10],ECX
00403243  8b4110               MOV EAX,dword ptr [ECX + 0x10]
00403246  83f8ff               CMP EAX,-0x1
00403249  0f8485000000         JZ 0x004032d4
0040324f  8b7908               MOV EDI,dword ptr [ECX + 0x8]
00403252  8da918200000         LEA EBP,[ECX + 0x2018]
00403258  8bf7                 MOV ESI,EDI
0040325a  2bf1                 SUB ESI,ECX
0040325c  83ee18               SUB ESI,0x18
0040325f  c1fe03               SAR ESI,0x3
00403262  c1e60c               SHL ESI,0xc
00403265  03f0                 ADD ESI,EAX
00403267  3bfd                 CMP EDI,EBP
00403269  732e                 JNC 0x00403299
0040326b  8b07                 MOV EAX,dword ptr [EDI]
0040326d  3bc3                 CMP EAX,EBX
0040326f  7c1b                 JL 0x0040328c
00403271  395f04               CMP dword ptr [EDI + 0x4],EBX
00403274  7616                 JBE 0x0040328c
00403276  53                   PUSH EBX
00403277  50                   PUSH EAX
00403278  56                   PUSH ESI
00403279  e8f2010000           CALL 0x00403470
0040327e  83c40c               ADD ESP,0xc
00403281  85c0                 TEST EAX,EAX
00403283  7563                 JNZ 0x004032e8
00403285  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
00403289  895f04               MOV dword ptr [EDI + 0x4],EBX
0040328c  83c708               ADD EDI,0x8
0040328f  81c600100000         ADD ESI,0x1000
00403295  3bfd                 CMP EDI,EBP
00403297  72d2                 JC 0x0040326b
00403299  8b6908               MOV EBP,dword ptr [ECX + 0x8]
0040329c  8b7910               MOV EDI,dword ptr [ECX + 0x10]
0040329f  8d7118               LEA ESI,[ECX + 0x18]
004032a2  3bf5                 CMP ESI,EBP
004032a4  732e                 JNC 0x004032d4
004032a6  8b06                 MOV EAX,dword ptr [ESI]
004032a8  3bc3                 CMP EAX,EBX
004032aa  7c1b                 JL 0x004032c7
004032ac  395e04               CMP dword ptr [ESI + 0x4],EBX
004032af  7616                 JBE 0x004032c7
004032b1  53                   PUSH EBX
004032b2  50                   PUSH EAX
004032b3  57                   PUSH EDI
004032b4  e8b7010000           CALL 0x00403470
004032b9  83c40c               ADD ESP,0xc
004032bc  85c0                 TEST EAX,EAX
004032be  7541                 JNZ 0x00403301
004032c0  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
004032c4  895e04               MOV dword ptr [ESI + 0x4],EBX
004032c7  83c608               ADD ESI,0x8
004032ca  81c700100000         ADD EDI,0x1000
004032d0  3bf5                 CMP ESI,EBP
004032d2  72d2                 JC 0x004032a6
004032d4  8b09                 MOV ECX,dword ptr [ECX]
004032d6  a1c8854000           MOV EAX,[0x004085c8]
004032db  3bc8                 CMP ECX,EAX
004032dd  894c2410             MOV dword ptr [ESP + 0x10],ECX
004032e1  7437                 JZ 0x0040331a
004032e3  e95bffffff           JMP 0x00403243
004032e8  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
004032ec  890dc8854000         MOV dword ptr [0x004085c8],ECX
004032f2  8b17                 MOV EDX,dword ptr [EDI]
004032f4  2bd3                 SUB EDX,EBX
004032f6  8917                 MOV dword ptr [EDI],EDX
004032f8  897908               MOV dword ptr [ECX + 0x8],EDI
004032fb  5f                   POP EDI
004032fc  5e                   POP ESI
004032fd  5d                   POP EBP
004032fe  5b                   POP EBX
004032ff  59                   POP ECX
00403300  c3                   RET
00403301  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
00403305  890dc8854000         MOV dword ptr [0x004085c8],ECX
0040330b  8b16                 MOV EDX,dword ptr [ESI]
0040330d  2bd3                 SUB EDX,EBX
0040330f  8916                 MOV dword ptr [ESI],EDX
00403311  897108               MOV dword ptr [ECX + 0x8],ESI
00403314  5f                   POP EDI
00403315  5e                   POP ESI
00403316  5d                   POP EBP
00403317  5b                   POP EBX
00403318  59                   POP ECX
00403319  c3                   RET
0040331a  bda8654000           MOV EBP,0x4065a8
0040331f  83c9ff               OR ECX,0xffffffff
00403322  394d10               CMP dword ptr [EBP + 0x10],ECX
00403325  7407                 JZ 0x0040332e
00403327  8b450c               MOV EAX,dword ptr [EBP + 0xc]
0040332a  85c0                 TEST EAX,EAX
0040332c  7511                 JNZ 0x0040333f
0040332e  8b6d00               MOV EBP,dword ptr [EBP]
00403331  81fda8654000         CMP EBP,0x4065a8
00403337  0f84e0000000         JZ 0x0040341d
0040333d  ebe3                 JMP 0x00403322
0040333f  8b450c               MOV EAX,dword ptr [EBP + 0xc]
00403342  8b7510               MOV ESI,dword ptr [EBP + 0x10]
00403345  8bf8                 MOV EDI,EAX
00403347  89442418             MOV dword ptr [ESP + 0x18],EAX
0040334b  2bfd                 SUB EDI,EBP
0040334d  8b10                 MOV EDX,dword ptr [EAX]
0040334f  83ef18               SUB EDI,0x18
00403352  c1ff03               SAR EDI,0x3
00403355  c1e70c               SHL EDI,0xc
00403358  03fe                 ADD EDI,ESI
0040335a  33f6                 XOR ESI,ESI
0040335c  3bd1                 CMP EDX,ECX
0040335e  7510                 JNZ 0x00403370
00403360  83fe10               CMP ESI,0x10
00403363  7d0b                 JGE 0x00403370
00403365  8b5008               MOV EDX,dword ptr [EAX + 0x8]
00403368  83c008               ADD EAX,0x8
0040336b  46                   INC ESI
0040336c  3bd1                 CMP EDX,ECX
0040336e  74f0                 JZ 0x00403360
00403370  8bc6                 MOV EAX,ESI
00403372  6a04                 PUSH 0x4
00403374  c1e00c               SHL EAX,0xc
00403377  6800100000           PUSH 0x1000
0040337c  50                   PUSH EAX
0040337d  57                   PUSH EDI
0040337e  89442420             MOV dword ptr [ESP + 0x20],EAX
00403382  ff1534504000         CALL dword ptr [0x00405034]
00403388  3bc7                 CMP EAX,EDI
0040338a  0f85cb000000         JNZ 0x0040345b
00403390  8b542418             MOV EDX,dword ptr [ESP + 0x18]
00403394  8b442410             MOV EAX,dword ptr [ESP + 0x10]
00403398  33c9                 XOR ECX,ECX
0040339a  85f6                 TEST ESI,ESI
0040339c  8bca                 MOV ECX,EDX
0040339e  7e32                 JLE 0x004033d2
004033a0  8d4704               LEA EAX,[EDI + 0x4]
004033a3  8d5004               LEA EDX,[EAX + 0x4]
004033a6  c700f0000000         MOV dword ptr [EAX],0xf0
004033ac  8950fc               MOV dword ptr [EAX + -0x4],EDX
004033af  c680f4000000ff       MOV byte ptr [EAX + 0xf4],0xff
004033b6  c701f0000000         MOV dword ptr [ECX],0xf0
004033bc  c74104f1000000       MOV dword ptr [ECX + 0x4],0xf1
004033c3  0500100000           ADD EAX,0x1000
004033c8  83c108               ADD ECX,0x8
004033cb  4e                   DEC ESI
004033cc  75d5                 JNZ 0x004033a3
004033ce  8b542418             MOV EDX,dword ptr [ESP + 0x18]
004033d2  8d8518200000         LEA EAX,[EBP + 0x2018]
004033d8  892dc8854000         MOV dword ptr [0x004085c8],EBP
004033de  3bc8                 CMP ECX,EAX
004033e0  730e                 JNC 0x004033f0
004033e2  8339ff               CMP dword ptr [ECX],-0x1
004033e5  7407                 JZ 0x004033ee
004033e7  83c108               ADD ECX,0x8
004033ea  3bc8                 CMP ECX,EAX
004033ec  72f4                 JC 0x004033e2
004033ee  3bc8                 CMP ECX,EAX
004033f0  1bc0                 SBB EAX,EAX
004033f2  23c1                 AND EAX,ECX
004033f4  89450c               MOV dword ptr [EBP + 0xc],EAX
004033f7  885f08               MOV byte ptr [EDI + 0x8],BL
004033fa  895508               MOV dword ptr [EBP + 0x8],EDX
004033fd  8b0a                 MOV ECX,dword ptr [EDX]
004033ff  2bcb                 SUB ECX,EBX
00403401  890a                 MOV dword ptr [EDX],ECX
00403403  8b4704               MOV EAX,dword ptr [EDI + 0x4]
00403406  2bc3                 SUB EAX,EBX
00403408  8d4c1f08             LEA ECX,[EDI + EBX*0x1 + 0x8]
0040340c  894704               MOV dword ptr [EDI + 0x4],EAX
0040340f  890f                 MOV dword ptr [EDI],ECX
00403411  8d8700010000         LEA EAX,[EDI + 0x100]
00403417  5f                   POP EDI
00403418  5e                   POP ESI
00403419  5d                   POP EBP
0040341a  5b                   POP EBX
0040341b  59                   POP ECX
0040341c  c3                   RET
0040341d  e8aefaffff           CALL 0x00402ed0
00403422  85c0                 TEST EAX,EAX
00403424  7435                 JZ 0x0040345b
00403426  8b4810               MOV ECX,dword ptr [EAX + 0x10]
00403429  885908               MOV byte ptr [ECX + 0x8],BL
0040342c  8d541908             LEA EDX,[ECX + EBX*0x1 + 0x8]
00403430  a3c8854000           MOV [0x004085c8],EAX
00403435  8911                 MOV dword ptr [ECX],EDX
00403437  baf0000000           MOV EDX,0xf0
0040343c  2bd3                 SUB EDX,EBX
0040343e  81e3ff000000         AND EBX,0xff
00403444  895104               MOV dword ptr [ECX + 0x4],EDX
00403447  8b5018               MOV EDX,dword ptr [EAX + 0x18]
0040344a  2bd3                 SUB EDX,EBX
0040344c  895018               MOV dword ptr [EAX + 0x18],EDX
0040344f  8d8100010000         LEA EAX,[ECX + 0x100]
00403455  5f                   POP EDI
00403456  5e                   POP ESI
00403457  5d                   POP EBP
00403458  5b                   POP EBX
00403459  59                   POP ECX
0040345a  c3                   RET
0040345b  5f                   POP EDI
0040345c  5e                   POP ESI
0040345d  5d                   POP EBP
0040345e  33c0                 XOR EAX,EAX
00403460  5b                   POP EBX
00403461  59                   POP ECX
00403462  c3                   RET
; undefined 13 bytes at 00403463

; ==== FUNCTION FUN_00403470 entry=00403470 sig=int __cdecl FUN_00403470(int * param_1, uint param_2, uint param_3)
00403470  8b54240c             MOV EDX,dword ptr [ESP + 0xc]
00403474  53                   PUSH EBX
00403475  55                   PUSH EBP
00403476  56                   PUSH ESI
00403477  57                   PUSH EDI
00403478  8b7c2414             MOV EDI,dword ptr [ESP + 0x14]
0040347c  8b4704               MOV EAX,dword ptr [EDI + 0x4]
0040347f  8b0f                 MOV ECX,dword ptr [EDI]
00403481  3bc2                 CMP EAX,EDX
00403483  894c2414             MOV dword ptr [ESP + 0x14],ECX
00403487  8bf1                 MOV ESI,ECX
00403489  8d9ff8000000         LEA EBX,[EDI + 0xf8]
0040348f  723a                 JC 0x004034cb
00403491  8d0411               LEA EAX,[ECX + EDX*0x1]
00403494  8811                 MOV byte ptr [ECX],DL
00403496  3bc3                 CMP EAX,EBX
00403498  7310                 JNC 0x004034aa
0040349a  8b37                 MOV ESI,dword ptr [EDI]
0040349c  8b4704               MOV EAX,dword ptr [EDI + 0x4]
0040349f  03f2                 ADD ESI,EDX
004034a1  2bc2                 SUB EAX,EDX
004034a3  8937                 MOV dword ptr [EDI],ESI
004034a5  894704               MOV dword ptr [EDI + 0x4],EAX
004034a8  eb0c                 JMP 0x004034b6
004034aa  8d5708               LEA EDX,[EDI + 0x8]
004034ad  c7470400000000       MOV dword ptr [EDI + 0x4],0x0
004034b4  8917                 MOV dword ptr [EDI],EDX
004034b6  8d047f               LEA EAX,[EDI + EDI*0x2]
004034b9  8d0480               LEA EAX,[EAX + EAX*0x4]
004034bc  8bd0                 MOV EDX,EAX
004034be  8d4108               LEA EAX,[ECX + 0x8]
004034c1  c1e004               SHL EAX,0x4
004034c4  2bc2                 SUB EAX,EDX
004034c6  5f                   POP EDI
004034c7  5e                   POP ESI
004034c8  5d                   POP EBP
004034c9  5b                   POP EBX
004034ca  c3                   RET
004034cb  03c1                 ADD EAX,ECX
004034cd  803800               CMP byte ptr [EAX],0x0
004034d0  7402                 JZ 0x004034d4
004034d2  8bf0                 MOV ESI,EAX
004034d4  8d0416               LEA EAX,[ESI + EDX*0x1]
004034d7  3bc3                 CMP EAX,EBX
004034d9  8b5c2418             MOV EBX,dword ptr [ESP + 0x18]
004034dd  7375                 JNC 0x00403554
004034df  8a06                 MOV AL,byte ptr [ESI]
004034e1  84c0                 TEST AL,AL
004034e3  753c                 JNZ 0x00403521
004034e5  807e0100             CMP byte ptr [ESI + 0x1],0x0
004034e9  8d4601               LEA EAX,[ESI + 0x1]
004034ec  b901000000           MOV ECX,0x1
004034f1  7507                 JNZ 0x004034fa
004034f3  40                   INC EAX
004034f4  41                   INC ECX
004034f5  803800               CMP byte ptr [EAX],0x0
004034f8  74f9                 JZ 0x004034f3
004034fa  3bca                 CMP ECX,EDX
004034fc  7339                 JNC 0x00403537
004034fe  8b6c2414             MOV EBP,dword ptr [ESP + 0x14]
00403502  3bf5                 CMP ESI,EBP
00403504  7509                 JNZ 0x0040350f
00403506  894f04               MOV dword ptr [EDI + 0x4],ECX
00403509  8bf0                 MOV ESI,EAX
0040350b  8bcd                 MOV ECX,EBP
0040350d  eb19                 JMP 0x00403528
0040350f  2bd9                 SUB EBX,ECX
00403511  3bda                 CMP EBX,EDX
00403513  0f82c2000000         JC 0x004035db
00403519  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
0040351d  8bf0                 MOV ESI,EAX
0040351f  eb07                 JMP 0x00403528
00403521  25ff000000           AND EAX,0xff
00403526  03f0                 ADD ESI,EAX
00403528  8d2c16               LEA EBP,[ESI + EDX*0x1]
0040352b  8d87f8000000         LEA EAX,[EDI + 0xf8]
00403531  3be8                 CMP EBP,EAX
00403533  72aa                 JC 0x004034df
00403535  eb1d                 JMP 0x00403554
00403537  8d0416               LEA EAX,[ESI + EDX*0x1]
0040353a  8d9ff8000000         LEA EBX,[EDI + 0xf8]
00403540  3bc3                 CMP EAX,EBX
00403542  7309                 JNC 0x0040354d
00403544  2bca                 SUB ECX,EDX
00403546  8907                 MOV dword ptr [EDI],EAX
00403548  894f04               MOV dword ptr [EDI + 0x4],ECX
0040354b  eb79                 JMP 0x004035c6
0040354d  8d4f08               LEA ECX,[EDI + 0x8]
00403550  890f                 MOV dword ptr [EDI],ECX
00403552  eb6b                 JMP 0x004035bf
00403554  8d6f08               LEA EBP,[EDI + 0x8]
00403557  8bf5                 MOV ESI,EBP
00403559  3bf1                 CMP ESI,ECX
0040355b  737e                 JNC 0x004035db
0040355d  8d0c16               LEA ECX,[ESI + EDX*0x1]
00403560  8d87f8000000         LEA EAX,[EDI + 0xf8]
00403566  3bc8                 CMP ECX,EAX
00403568  7371                 JNC 0x004035db
0040356a  8a06                 MOV AL,byte ptr [ESI]
0040356c  84c0                 TEST AL,AL
0040356e  7523                 JNZ 0x00403593
00403570  807e0100             CMP byte ptr [ESI + 0x1],0x0
00403574  8d4601               LEA EAX,[ESI + 0x1]
00403577  b901000000           MOV ECX,0x1
0040357c  7507                 JNZ 0x00403585
0040357e  40                   INC EAX
0040357f  41                   INC ECX
00403580  803800               CMP byte ptr [EAX],0x0
00403583  74f9                 JZ 0x0040357e
00403585  3bca                 CMP ECX,EDX
00403587  731e                 JNC 0x004035a7
00403589  2bd9                 SUB EBX,ECX
0040358b  3bda                 CMP EBX,EDX
0040358d  724c                 JC 0x004035db
0040358f  8bf0                 MOV ESI,EAX
00403591  eb07                 JMP 0x0040359a
00403593  25ff000000           AND EAX,0xff
00403598  03f0                 ADD ESI,EAX
0040359a  3b742414             CMP ESI,dword ptr [ESP + 0x14]
0040359e  72bd                 JC 0x0040355d
004035a0  33c0                 XOR EAX,EAX
004035a2  5f                   POP EDI
004035a3  5e                   POP ESI
004035a4  5d                   POP EBP
004035a5  5b                   POP EBX
004035a6  c3                   RET
004035a7  8d0416               LEA EAX,[ESI + EDX*0x1]
004035aa  8d9ff8000000         LEA EBX,[EDI + 0xf8]
004035b0  3bc3                 CMP EAX,EBX
004035b2  7309                 JNC 0x004035bd
004035b4  2bca                 SUB ECX,EDX
004035b6  8907                 MOV dword ptr [EDI],EAX
004035b8  894f04               MOV dword ptr [EDI + 0x4],ECX
004035bb  eb09                 JMP 0x004035c6
004035bd  892f                 MOV dword ptr [EDI],EBP
004035bf  c7470400000000       MOV dword ptr [EDI + 0x4],0x0
004035c6  8d047f               LEA EAX,[EDI + EDI*0x2]
004035c9  8816                 MOV byte ptr [ESI],DL
004035cb  8d1480               LEA EDX,[EAX + EAX*0x4]
004035ce  8d4608               LEA EAX,[ESI + 0x8]
004035d1  c1e004               SHL EAX,0x4
004035d4  2bc2                 SUB EAX,EDX
004035d6  5f                   POP EDI
004035d7  5e                   POP ESI
004035d8  5d                   POP EBP
004035d9  5b                   POP EBX
004035da  c3                   RET
004035db  5f                   POP EDI
004035dc  5e                   POP ESI
004035dd  5d                   POP EBP
004035de  33c0                 XOR EAX,EAX
004035e0  5b                   POP EBX
004035e1  c3                   RET
; undefined 14 bytes at 004035e2

; ==== FUNCTION FUN_004035f0 entry=004035f0 sig=int __cdecl FUN_004035f0(undefined4 param_1, undefined4 param_2, undefined4 param_3)
004035f0  a1a88f4000           MOV EAX,[0x00408fa8]
004035f5  53                   PUSH EBX
004035f6  33db                 XOR EBX,EBX
004035f8  56                   PUSH ESI
004035f9  85c0                 TEST EAX,EAX
004035fb  57                   PUSH EDI
004035fc  7542                 JNZ 0x00403640
004035fe  682c544000           PUSH 0x40542c
00403603  ff152c504000         CALL dword ptr [0x0040502c]
00403609  8bf0                 MOV ESI,EAX
0040360b  85f6                 TEST ESI,ESI
0040360d  746a                 JZ 0x00403679
0040360f  8b3d30504000         MOV EDI,dword ptr [0x00405030]
00403615  6820544000           PUSH 0x405420
0040361a  56                   PUSH ESI
0040361b  ffd7                 CALL EDI
0040361d  85c0                 TEST EAX,EAX
0040361f  a3a88f4000           MOV [0x00408fa8],EAX
00403624  7453                 JZ 0x00403679
00403626  6810544000           PUSH 0x405410
0040362b  56                   PUSH ESI
0040362c  ffd7                 CALL EDI
0040362e  68fc534000           PUSH 0x4053fc
00403633  56                   PUSH ESI
00403634  a3ac8f4000           MOV [0x00408fac],EAX
00403639  ffd7                 CALL EDI
0040363b  a3b08f4000           MOV [0x00408fb0],EAX
00403640  a1ac8f4000           MOV EAX,[0x00408fac]
00403645  85c0                 TEST EAX,EAX
00403647  7404                 JZ 0x0040364d
00403649  ffd0                 CALL EAX
0040364b  8bd8                 MOV EBX,EAX
0040364d  85db                 TEST EBX,EBX
0040364f  740e                 JZ 0x0040365f
00403651  a1b08f4000           MOV EAX,[0x00408fb0]
00403656  85c0                 TEST EAX,EAX
00403658  7405                 JZ 0x0040365f
0040365a  53                   PUSH EBX
0040365b  ffd0                 CALL EAX
0040365d  8bd8                 MOV EBX,EAX
0040365f  8b442418             MOV EAX,dword ptr [ESP + 0x18]
00403663  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
00403667  8b542410             MOV EDX,dword ptr [ESP + 0x10]
0040366b  50                   PUSH EAX
0040366c  51                   PUSH ECX
0040366d  52                   PUSH EDX
0040366e  53                   PUSH EBX
0040366f  ff15a88f4000         CALL dword ptr [0x00408fa8]
00403675  5f                   POP EDI
00403676  5e                   POP ESI
00403677  5b                   POP EBX
00403678  c3                   RET
00403679  5f                   POP EDI
0040367a  5e                   POP ESI
0040367b  33c0                 XOR EAX,EAX
0040367d  5b                   POP EBX
0040367e  c3                   RET
; undefined 1 bytes at 0040367f

; ==== FUNCTION FUN_00403680 entry=00403680 sig=undefined4 __cdecl FUN_00403680(undefined4 param_1)
00403680  a1b88f4000           MOV EAX,[0x00408fb8]
00403685  85c0                 TEST EAX,EAX
00403687  7414                 JZ 0x0040369d
00403689  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
0040368d  51                   PUSH ECX
0040368e  ffd0                 CALL EAX
00403690  83c404               ADD ESP,0x4
00403693  85c0                 TEST EAX,EAX
00403695  7406                 JZ 0x0040369d
00403697  b801000000           MOV EAX,0x1
0040369c  c3                   RET
0040369d  33c0                 XOR EAX,EAX
0040369f  c3                   RET

; ==== FUNCTION FUN_004036a0 entry=004036a0 sig=undefined4 * __cdecl FUN_004036a0(undefined4 * param_1, undefined4 * param_2, uint param_3)
004036a0  55                   PUSH EBP
004036a1  8bec                 MOV EBP,ESP
004036a3  57                   PUSH EDI
004036a4  56                   PUSH ESI
004036a5  8b750c               MOV ESI,dword ptr [EBP + 0xc]
004036a8  8b4d10               MOV ECX,dword ptr [EBP + 0x10]
004036ab  8b7d08               MOV EDI,dword ptr [EBP + 0x8]
004036ae  8bc1                 MOV EAX,ECX
004036b0  8bd1                 MOV EDX,ECX
004036b2  03c6                 ADD EAX,ESI
004036b4  3bfe                 CMP EDI,ESI
004036b6  7608                 JBE 0x004036c0
004036b8  3bf8                 CMP EDI,EAX
004036ba  0f8278010000         JC 0x00403838
004036c0  f7c703000000         TEST EDI,0x3
004036c6  7514                 JNZ 0x004036dc
004036c8  c1e902               SHR ECX,0x2
004036cb  83e203               AND EDX,0x3
004036ce  83f908               CMP ECX,0x8
004036d1  7229                 JC 0x004036fc
004036d3  f3a5                 MOVSD.REP ES:EDI,ESI
switchD_004036d5::switchD:
004036d5  ff2495e8374000       JMP dword ptr [EDX*0x4 + 0x4037e8]
004036dc  8bc7                 MOV EAX,EDI
004036de  ba03000000           MOV EDX,0x3
004036e3  83e904               SUB ECX,0x4
004036e6  720c                 JC 0x004036f4
switchD_004036f4::default:
004036e8  83e003               AND EAX,0x3
004036eb  03c8                 ADD ECX,EAX
switchD_004036ed::switchD:
004036ed  ff248500374000       JMP dword ptr [EAX*0x4 + 0x403700]
switchD_004036f4::switchD:
004036f4  ff248df8374000       JMP dword ptr [ECX*0x4 + 0x4037f8]
; undefined 1 bytes at 004036fb
switchD_004036fc::switchD:
004036fc  ff248d7c374000       JMP dword ptr [ECX*0x4 + 0x40377c]
; undefined 1 bytes at 00403703
switchD_004036ed::switchdataD_00403704:
00403704  addr 00403710
00403708  addr 0040373c
0040370c  addr 00403760
switchD_004036ed::caseD_1:
00403710  23d1                 AND EDX,ECX
00403712  8a06                 MOV AL,byte ptr [ESI]
00403714  8807                 MOV byte ptr [EDI],AL
00403716  8a4601               MOV AL,byte ptr [ESI + 0x1]
00403719  884701               MOV byte ptr [EDI + 0x1],AL
0040371c  8a4602               MOV AL,byte ptr [ESI + 0x2]
0040371f  c1e902               SHR ECX,0x2
00403722  884702               MOV byte ptr [EDI + 0x2],AL
00403725  83c603               ADD ESI,0x3
00403728  83c703               ADD EDI,0x3
0040372b  83f908               CMP ECX,0x8
0040372e  72cc                 JC 0x004036fc
00403730  f3a5                 MOVSD.REP ES:EDI,ESI
switchD_00403732::switchD:
00403732  ff2495e8374000       JMP dword ptr [EDX*0x4 + 0x4037e8]

; ==== FUNCTION FUN_00403739 entry=00403739 sig=undefined FUN_00403739(void)
00403739  2e8bc0               MOV EAX,EAX
switchD_004036ed::caseD_2:
0040373c  23d1                 AND EDX,ECX
0040373e  8a06                 MOV AL,byte ptr [ESI]
00403740  8807                 MOV byte ptr [EDI],AL
00403742  8a4601               MOV AL,byte ptr [ESI + 0x1]
00403745  c1e902               SHR ECX,0x2
00403748  884701               MOV byte ptr [EDI + 0x1],AL
0040374b  83c602               ADD ESI,0x2
0040374e  83c702               ADD EDI,0x2
00403751  83f908               CMP ECX,0x8
00403754  72a6                 JC 0x004036fc
00403756  f3a5                 MOVSD.REP ES:EDI,ESI
switchD_00403758::switchD:
00403758  ff2495e8374000       JMP dword ptr [EDX*0x4 + 0x4037e8]
; undefined 1 bytes at 0040375f

; ==== FUNCTION switchD_004036ed::caseD_3 entry=00403760 sig=undefined caseD_3(void)
00403760  23d1                 AND EDX,ECX
00403762  8a06                 MOV AL,byte ptr [ESI]
00403764  8807                 MOV byte ptr [EDI],AL
00403766  46                   INC ESI
00403767  c1e902               SHR ECX,0x2
0040376a  47                   INC EDI
0040376b  83f908               CMP ECX,0x8
0040376e  728c                 JC 0x004036fc
00403770  f3a5                 MOVSD.REP ES:EDI,ESI
switchD_00403772::switchD:
00403772  ff2495e8374000       JMP dword ptr [EDX*0x4 + 0x4037e8]

; ==== FUNCTION FUN_00403779 entry=00403779 sig=undefined FUN_00403779(void)
00403779  2e8bc0               MOV EAX,EAX
switchD_004036fc::switchdataD_0040377c:
0040377c  addr 004037df
00403780  addr 004037cc
00403784  addr 004037c4
00403788  addr 004037bc
0040378c  addr 004037b4
00403790  addr 004037ac
00403794  addr 004037a4
00403798  addr 0040379c
switchD_004036fc::caseD_7:
0040379c  8b448ee4             MOV EAX,dword ptr [ESI + ECX*0x4 + -0x1c]
004037a0  89448fe4             MOV dword ptr [EDI + ECX*0x4 + -0x1c],EAX
switchD_004036fc::caseD_6:
004037a4  8b448ee8             MOV EAX,dword ptr [ESI + ECX*0x4 + -0x18]
004037a8  89448fe8             MOV dword ptr [EDI + ECX*0x4 + -0x18],EAX
switchD_004036fc::caseD_5:
004037ac  8b448eec             MOV EAX,dword ptr [ESI + ECX*0x4 + -0x14]
004037b0  89448fec             MOV dword ptr [EDI + ECX*0x4 + -0x14],EAX
switchD_004036fc::caseD_4:
004037b4  8b448ef0             MOV EAX,dword ptr [ESI + ECX*0x4 + -0x10]
004037b8  89448ff0             MOV dword ptr [EDI + ECX*0x4 + -0x10],EAX
switchD_004036fc::caseD_3:
004037bc  8b448ef4             MOV EAX,dword ptr [ESI + ECX*0x4 + -0xc]
004037c0  89448ff4             MOV dword ptr [EDI + ECX*0x4 + -0xc],EAX
switchD_004036fc::caseD_2:
004037c4  8b448ef8             MOV EAX,dword ptr [ESI + ECX*0x4 + -0x8]
004037c8  89448ff8             MOV dword ptr [EDI + ECX*0x4 + -0x8],EAX
switchD_004036fc::caseD_1:
004037cc  8b448efc             MOV EAX,dword ptr [ESI + ECX*0x4 + -0x4]
004037d0  89448ffc             MOV dword ptr [EDI + ECX*0x4 + -0x4],EAX
004037d4  8d048d00000000       LEA EAX,[ECX*0x4 + 0x0]
004037db  03f0                 ADD ESI,EAX
004037dd  03f8                 ADD EDI,EAX
switchD_004036fc::caseD_0:
004037df  ff2495e8374000       JMP dword ptr [EDX*0x4 + 0x4037e8]

; ==== FUNCTION FUN_004037e6 entry=004037e6 sig=undefined FUN_004037e6(void)
004037e6  8bc0                 MOV EAX,EAX
switchD_004036d5::switchdataD_004037e8:
004037e8  addr 004037f8
004037ec  addr 00403800
004037f0  addr 0040380c
004037f4  addr 00403820
switchD_004036d5::caseD_0:
004037f8  8b4508               MOV EAX,dword ptr [EBP + 0x8]
004037fb  5e                   POP ESI
004037fc  5f                   POP EDI
004037fd  c9                   LEAVE
004037fe  c3                   RET
; undefined 1 bytes at 004037ff
switchD_004036d5::caseD_1:
00403800  8a06                 MOV AL,byte ptr [ESI]
00403802  8807                 MOV byte ptr [EDI],AL
00403804  8b4508               MOV EAX,dword ptr [EBP + 0x8]
00403807  5e                   POP ESI
00403808  5f                   POP EDI
00403809  c9                   LEAVE
0040380a  c3                   RET
; undefined 1 bytes at 0040380b
switchD_004036d5::caseD_2:
0040380c  8a06                 MOV AL,byte ptr [ESI]
0040380e  8807                 MOV byte ptr [EDI],AL
00403810  8a4601               MOV AL,byte ptr [ESI + 0x1]
00403813  884701               MOV byte ptr [EDI + 0x1],AL
00403816  8b4508               MOV EAX,dword ptr [EBP + 0x8]
00403819  5e                   POP ESI
0040381a  5f                   POP EDI
0040381b  c9                   LEAVE
0040381c  c3                   RET

; ==== FUNCTION FUN_0040381d entry=0040381d sig=undefined FUN_0040381d(void)
0040381d  2e8bc0               MOV EAX,EAX
switchD_004036d5::caseD_3:
00403820  8a06                 MOV AL,byte ptr [ESI]
00403822  8807                 MOV byte ptr [EDI],AL
00403824  8a4601               MOV AL,byte ptr [ESI + 0x1]
00403827  884701               MOV byte ptr [EDI + 0x1],AL
0040382a  8a4602               MOV AL,byte ptr [ESI + 0x2]
0040382d  884702               MOV byte ptr [EDI + 0x2],AL
00403830  8b4508               MOV EAX,dword ptr [EBP + 0x8]
00403833  5e                   POP ESI
00403834  5f                   POP EDI
00403835  c9                   LEAVE
00403836  c3                   RET
; undefined 1 bytes at 00403837
00403838  8d7431fc             LEA ESI,[ECX + ESI*0x1 + -0x4]
0040383c  8d7c39fc             LEA EDI,[ECX + EDI*0x1 + -0x4]
00403840  f7c703000000         TEST EDI,0x3
00403846  7524                 JNZ 0x0040386c
00403848  c1e902               SHR ECX,0x2
0040384b  83e203               AND EDX,0x3
0040384e  83f908               CMP ECX,0x8
00403851  720d                 JC 0x00403860
00403853  fd                   STD
00403854  f3a5                 MOVSD.REP ES:EDI,ESI
00403856  fc                   CLD
switchD_00403857::switchD:
00403857  ff249580394000       JMP dword ptr [EDX*0x4 + 0x403980]

; ==== FUNCTION FUN_0040385e entry=0040385e sig=undefined FUN_0040385e(void)
0040385e  8bc0                 MOV EAX,EAX
00403860  f7d9                 NEG ECX
switchD_00403862::switchD:
00403862  ff248d30394000       JMP dword ptr [ECX*0x4 + 0x403930]

; ==== FUNCTION FUN_00403869 entry=00403869 sig=undefined FUN_00403869(void)
00403869  2e8bc0               MOV EAX,EAX
0040386c  8bc7                 MOV EAX,EDI
0040386e  ba03000000           MOV EDX,0x3
00403873  83f904               CMP ECX,0x4
00403876  720c                 JC 0x00403884
switchD_00403884::default:
00403878  83e003               AND EAX,0x3
0040387b  2bc8                 SUB ECX,EAX
switchD_0040387d::switchD:
0040387d  ff248588384000       JMP dword ptr [EAX*0x4 + 0x403888]
switchD_00403884::switchD:
00403884  ff248d80394000       JMP dword ptr [ECX*0x4 + 0x403980]
; undefined 1 bytes at 0040388b
switchD_0040387d::switchdataD_0040388c:
0040388c  addr 00403898
00403890  addr 004038b8
00403894  addr 004038e0
switchD_0040387d::caseD_1:
00403898  8a4603               MOV AL,byte ptr [ESI + 0x3]
0040389b  23d1                 AND EDX,ECX
0040389d  884703               MOV byte ptr [EDI + 0x3],AL
004038a0  4e                   DEC ESI
004038a1  c1e902               SHR ECX,0x2
004038a4  4f                   DEC EDI
004038a5  83f908               CMP ECX,0x8
004038a8  72b6                 JC 0x00403860
004038aa  fd                   STD
004038ab  f3a5                 MOVSD.REP ES:EDI,ESI
004038ad  fc                   CLD
switchD_004038ae::switchD:
004038ae  ff249580394000       JMP dword ptr [EDX*0x4 + 0x403980]

; ==== FUNCTION FUN_004038b5 entry=004038b5 sig=undefined FUN_004038b5(void)
004038b5  2e8bc0               MOV EAX,EAX
switchD_0040387d::caseD_2:
004038b8  8a4603               MOV AL,byte ptr [ESI + 0x3]
004038bb  23d1                 AND EDX,ECX
004038bd  884703               MOV byte ptr [EDI + 0x3],AL
004038c0  8a4602               MOV AL,byte ptr [ESI + 0x2]
004038c3  c1e902               SHR ECX,0x2
004038c6  884702               MOV byte ptr [EDI + 0x2],AL
004038c9  83ee02               SUB ESI,0x2
004038cc  83ef02               SUB EDI,0x2
004038cf  83f908               CMP ECX,0x8
004038d2  728c                 JC 0x00403860
004038d4  fd                   STD
004038d5  f3a5                 MOVSD.REP ES:EDI,ESI
004038d7  fc                   CLD
switchD_004038d8::switchD:
004038d8  ff249580394000       JMP dword ptr [EDX*0x4 + 0x403980]
; undefined 1 bytes at 004038df

; ==== FUNCTION switchD_0040387d::caseD_3 entry=004038e0 sig=undefined caseD_3(void)
004038e0  8a4603               MOV AL,byte ptr [ESI + 0x3]
004038e3  23d1                 AND EDX,ECX
004038e5  884703               MOV byte ptr [EDI + 0x3],AL
004038e8  8a4602               MOV AL,byte ptr [ESI + 0x2]
004038eb  884702               MOV byte ptr [EDI + 0x2],AL
004038ee  8a4601               MOV AL,byte ptr [ESI + 0x1]
004038f1  c1e902               SHR ECX,0x2
004038f4  884701               MOV byte ptr [EDI + 0x1],AL
004038f7  83ee03               SUB ESI,0x3
004038fa  83ef03               SUB EDI,0x3
004038fd  83f908               CMP ECX,0x8
00403900  0f825affffff         JC 0x00403860
00403906  fd                   STD
00403907  f3a5                 MOVSD.REP ES:EDI,ESI
00403909  fc                   CLD
switchD_0040390a::switchD:
0040390a  ff249580394000       JMP dword ptr [EDX*0x4 + 0x403980]

; ==== FUNCTION FUN_00403911 entry=00403911 sig=undefined FUN_00403911(void)
00403911  2e8bc0               MOV EAX,EAX
switchD_00403862::switchdataD_00403914:
00403914  addr 00403934
00403918  addr 0040393c
0040391c  addr 00403944
00403920  addr 0040394c
00403924  addr 00403954
00403928  addr 0040395c
0040392c  addr 00403964
00403930  addr 00403977
switchD_00403862::caseD_7:
00403934  8b448e1c             MOV EAX,dword ptr [ESI + ECX*0x4 + 0x1c]
00403938  89448f1c             MOV dword ptr [EDI + ECX*0x4 + 0x1c],EAX
switchD_00403862::caseD_6:
0040393c  8b448e18             MOV EAX,dword ptr [ESI + ECX*0x4 + 0x18]
00403940  89448f18             MOV dword ptr [EDI + ECX*0x4 + 0x18],EAX
switchD_00403862::caseD_5:
00403944  8b448e14             MOV EAX,dword ptr [ESI + ECX*0x4 + 0x14]
00403948  89448f14             MOV dword ptr [EDI + ECX*0x4 + 0x14],EAX
switchD_00403862::caseD_4:
0040394c  8b448e10             MOV EAX,dword ptr [ESI + ECX*0x4 + 0x10]
00403950  89448f10             MOV dword ptr [EDI + ECX*0x4 + 0x10],EAX
switchD_00403862::caseD_3:
00403954  8b448e0c             MOV EAX,dword ptr [ESI + ECX*0x4 + 0xc]
00403958  89448f0c             MOV dword ptr [EDI + ECX*0x4 + 0xc],EAX
switchD_00403862::caseD_2:
0040395c  8b448e08             MOV EAX,dword ptr [ESI + ECX*0x4 + 0x8]
00403960  89448f08             MOV dword ptr [EDI + ECX*0x4 + 0x8],EAX
switchD_00403862::caseD_1:
00403964  8b448e04             MOV EAX,dword ptr [ESI + ECX*0x4 + 0x4]
00403968  89448f04             MOV dword ptr [EDI + ECX*0x4 + 0x4],EAX
0040396c  8d048d00000000       LEA EAX,[ECX*0x4 + 0x0]
00403973  03f0                 ADD ESI,EAX
00403975  03f8                 ADD EDI,EAX
switchD_00403862::caseD_0:
00403977  ff249580394000       JMP dword ptr [EDX*0x4 + 0x403980]

; ==== FUNCTION FUN_0040397e entry=0040397e sig=undefined FUN_0040397e(void)
0040397e  8bc0                 MOV EAX,EAX
switchD_00403857::switchdataD_00403980:
00403980  addr 00403990
00403984  addr 00403998
00403988  addr 004039a8
0040398c  addr 004039bc
switchD_00403857::caseD_0:
00403990  8b4508               MOV EAX,dword ptr [EBP + 0x8]
00403993  5e                   POP ESI
00403994  5f                   POP EDI
00403995  c9                   LEAVE
00403996  c3                   RET
; undefined 1 bytes at 00403997
switchD_00403857::caseD_1:
00403998  8a4603               MOV AL,byte ptr [ESI + 0x3]
0040399b  884703               MOV byte ptr [EDI + 0x3],AL
0040399e  8b4508               MOV EAX,dword ptr [EBP + 0x8]
004039a1  5e                   POP ESI
004039a2  5f                   POP EDI
004039a3  c9                   LEAVE
004039a4  c3                   RET

; ==== FUNCTION FUN_004039a5 entry=004039a5 sig=undefined FUN_004039a5(void)
004039a5  2e8bc0               MOV EAX,EAX
switchD_00403857::caseD_2:
004039a8  8a4603               MOV AL,byte ptr [ESI + 0x3]
004039ab  884703               MOV byte ptr [EDI + 0x3],AL
004039ae  8a4602               MOV AL,byte ptr [ESI + 0x2]
004039b1  884702               MOV byte ptr [EDI + 0x2],AL
004039b4  8b4508               MOV EAX,dword ptr [EBP + 0x8]
004039b7  5e                   POP ESI
004039b8  5f                   POP EDI
004039b9  c9                   LEAVE
004039ba  c3                   RET
; undefined 1 bytes at 004039bb
switchD_00403857::caseD_3:
004039bc  8a4603               MOV AL,byte ptr [ESI + 0x3]
004039bf  884703               MOV byte ptr [EDI + 0x3],AL
004039c2  8a4602               MOV AL,byte ptr [ESI + 0x2]
004039c5  884702               MOV byte ptr [EDI + 0x2],AL
004039c8  8a4601               MOV AL,byte ptr [ESI + 0x1]
004039cb  884701               MOV byte ptr [EDI + 0x1],AL
004039ce  8b4508               MOV EAX,dword ptr [EBP + 0x8]
004039d1  5e                   POP ESI
004039d2  5f                   POP EDI
004039d3  c9                   LEAVE
004039d4  c3                   RET
; undefined 11 bytes at 004039d5

; ==== FUNCTION FUN_004039e0 entry=004039e0 sig=int * __cdecl FUN_004039e0(int param_1, int param_2)
004039e0  53                   PUSH EBX
004039e1  55                   PUSH EBP
004039e2  56                   PUSH ESI
004039e3  8b742414             MOV ESI,dword ptr [ESP + 0x14]
004039e7  0faf742410           IMUL ESI,dword ptr [ESP + 0x10]
004039ec  83fee0               CMP ESI,-0x20
004039ef  57                   PUSH EDI
004039f0  7711                 JA 0x00403a03
004039f2  85f6                 TEST ESI,ESI
004039f4  7608                 JBE 0x004039fe
004039f6  83c60f               ADD ESI,0xf
004039f9  83e6f0               AND ESI,0xfffffff0
004039fc  eb05                 JMP 0x00403a03
004039fe  be10000000           MOV ESI,0x10
00403a03  8b1d78504000         MOV EBX,dword ptr [0x00405078]
00403a09  33d2                 XOR EDX,EDX
00403a0b  83fee0               CMP ESI,-0x20
00403a0e  7742                 JA 0x00403a52
00403a10  3b35cc854000         CMP ESI,dword ptr [0x004085cc]
00403a16  7728                 JA 0x00403a40
00403a18  8bc6                 MOV EAX,ESI
00403a1a  c1e804               SHR EAX,0x4
00403a1d  50                   PUSH EAX
00403a1e  e80df8ffff           CALL 0x00403230
00403a23  8bd0                 MOV EDX,EAX
00403a25  83c404               ADD ESP,0x4
00403a28  85d2                 TEST EDX,EDX
00403a2a  7418                 JZ 0x00403a44
00403a2c  8bce                 MOV ECX,ESI
00403a2e  33c0                 XOR EAX,EAX
00403a30  8be9                 MOV EBP,ECX
00403a32  8bfa                 MOV EDI,EDX
00403a34  c1e902               SHR ECX,0x2
00403a37  f3ab                 STOSD.REP ES:EDI
00403a39  8bcd                 MOV ECX,EBP
00403a3b  83e103               AND ECX,0x3
00403a3e  f3aa                 STOSB.REP ES:EDI
00403a40  85d2                 TEST EDX,EDX
00403a42  752d                 JNZ 0x00403a71
00403a44  8b0dbc8f4000         MOV ECX,dword ptr [0x00408fbc]
00403a4a  56                   PUSH ESI
00403a4b  6a08                 PUSH 0x8
00403a4d  51                   PUSH ECX
00403a4e  ffd3                 CALL EBX
00403a50  8bd0                 MOV EDX,EAX
00403a52  85d2                 TEST EDX,EDX
00403a54  751b                 JNZ 0x00403a71
00403a56  a1b48f4000           MOV EAX,[0x00408fb4]
00403a5b  85c0                 TEST EAX,EAX
00403a5d  7412                 JZ 0x00403a71
00403a5f  56                   PUSH ESI
00403a60  e81bfcffff           CALL 0x00403680
00403a65  83c404               ADD ESP,0x4
00403a68  85c0                 TEST EAX,EAX
00403a6a  759d                 JNZ 0x00403a09
00403a6c  5f                   POP EDI
00403a6d  5e                   POP ESI
00403a6e  5d                   POP EBP
00403a6f  5b                   POP EBX
00403a70  c3                   RET
00403a71  5f                   POP EDI
00403a72  5e                   POP ESI
00403a73  5d                   POP EBP
00403a74  8bc2                 MOV EAX,EDX
00403a76  5b                   POP EBX
00403a77  c3                   RET
; undefined 8 bytes at 00403a78

; ==== FUNCTION KERNEL32.DLL::RtlUnwind entry=00403a80 sig=void __stdcall RtlUnwind(PVOID TargetFrame, PVOID TargetIp, PEXCEPTION_RECORD ExceptionRecord, PVOID ReturnValue)
00403a80  ff25a4504000         JMP dword ptr [0x004050a4]
; undefined 10 bytes at 00403a86

; ==== FUNCTION FUN_00403a90 entry=00403a90 sig=undefined __cdecl FUN_00403a90(int param_1, byte * param_2, undefined4 * param_3)
00403a90  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
00403a94  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
00403a98  8b542404             MOV EDX,dword ptr [ESP + 0x4]
00403a9c  6a00                 PUSH 0x0
00403a9e  50                   PUSH EAX
00403a9f  51                   PUSH ECX
00403aa0  52                   PUSH EDX
00403aa1  e80a000000           CALL 0x00403ab0
00403aa6  83c410               ADD ESP,0x10
00403aa9  c3                   RET
; undefined 6 bytes at 00403aaa

; ==== FUNCTION FUN_00403ab0 entry=00403ab0 sig=LPSTR __cdecl FUN_00403ab0(int param_1, byte * param_2, undefined4 * param_3, undefined4 * param_4)
00403ab0  83ec0c               SUB ESP,0xc
00403ab3  53                   PUSH EBX
00403ab4  55                   PUSH EBP
00403ab5  8b6c241c             MOV EBP,dword ptr [ESP + 0x1c]
00403ab9  56                   PUSH ESI
00403aba  57                   PUSH EDI
00403abb  8bdd                 MOV EBX,EBP
00403abd  6a5c                 PUSH 0x5c
00403abf  55                   PUSH EBP
00403ac0  895c2418             MOV dword ptr [ESP + 0x18],EBX
00403ac4  e857030000           CALL 0x00403e20
00403ac9  83c408               ADD ESP,0x8
00403acc  8bf0                 MOV ESI,EAX
00403ace  6a2f                 PUSH 0x2f
00403ad0  55                   PUSH EBP
00403ad1  e84a030000           CALL 0x00403e20
00403ad6  83c408               ADD ESP,0x8
00403ad9  85c0                 TEST EAX,EAX
00403adb  0f8588000000         JNZ 0x00403b69
00403ae1  85f6                 TEST ESI,ESI
00403ae3  0f858a000000         JNZ 0x00403b73
00403ae9  6a3a                 PUSH 0x3a
00403aeb  55                   PUSH EBP
00403aec  e87f020000           CALL 0x00403d70
00403af1  8bf0                 MOV ESI,EAX
00403af3  83c408               ADD ESP,0x8
00403af6  85f6                 TEST ESI,ESI
00403af8  7579                 JNZ 0x00403b73
00403afa  8bfd                 MOV EDI,EBP
00403afc  83c9ff               OR ECX,0xffffffff
00403aff  f2ae                 SCASB.REPNE ES:EDI
00403b01  f7d1                 NOT ECX
00403b03  83c102               ADD ECX,0x2
00403b06  51                   PUSH ECX
00403b07  e874efffff           CALL 0x00402a80
00403b0c  8bd0                 MOV EDX,EAX
00403b0e  83c404               ADD ESP,0x4
00403b11  85d2                 TEST EDX,EDX
00403b13  89542410             MOV dword ptr [ESP + 0x10],EDX
00403b17  750b                 JNZ 0x00403b24
00403b19  83c8ff               OR EAX,0xffffffff
00403b1c  5f                   POP EDI
00403b1d  5e                   POP ESI
00403b1e  5d                   POP EBP
00403b1f  5b                   POP EBX
00403b20  83c40c               ADD ESP,0xc
00403b23  c3                   RET
00403b24  668b0d58544000       MOV CX,word ptr [0x00405458]
00403b2b  8bc2                 MOV EAX,EDX
00403b2d  8bfd                 MOV EDI,EBP
00403b2f  668908               MOV word ptr [EAX],CX
00403b32  8a0d5a544000         MOV CL,byte ptr [0x0040545a]
00403b38  884802               MOV byte ptr [EAX + 0x2],CL
00403b3b  83c9ff               OR ECX,0xffffffff
00403b3e  33c0                 XOR EAX,EAX
00403b40  f2ae                 SCASB.REPNE ES:EDI
00403b42  f7d1                 NOT ECX
00403b44  2bf9                 SUB EDI,ECX
00403b46  8bf7                 MOV ESI,EDI
00403b48  8bd9                 MOV EBX,ECX
00403b4a  8bfa                 MOV EDI,EDX
00403b4c  83c9ff               OR ECX,0xffffffff
00403b4f  f2ae                 SCASB.REPNE ES:EDI
00403b51  8bcb                 MOV ECX,EBX
00403b53  4f                   DEC EDI
00403b54  c1e902               SHR ECX,0x2
00403b57  f3a5                 MOVSD.REP ES:EDI,ESI
00403b59  8bcb                 MOV ECX,EBX
00403b5b  8b5c2410             MOV EBX,dword ptr [ESP + 0x10]
00403b5f  83e103               AND ECX,0x3
00403b62  f3a4                 MOVSB.REP ES:EDI,ESI
00403b64  8d7202               LEA ESI,[EDX + 0x2]
00403b67  eb0a                 JMP 0x00403b73
00403b69  85f6                 TEST ESI,ESI
00403b6b  7404                 JZ 0x00403b71
00403b6d  3bc6                 CMP EAX,ESI
00403b6f  7602                 JBE 0x00403b73
00403b71  8bf0                 MOV ESI,EAX
00403b73  6a2e                 PUSH 0x2e
00403b75  56                   PUSH ESI
00403b76  c744241cffffffff     MOV dword ptr [ESP + 0x1c],0xffffffff
00403b7e  e89d020000           CALL 0x00403e20
00403b83  83c408               ADD ESP,0x8
00403b86  85c0                 TEST EAX,EAX
00403b88  7435                 JZ 0x00403bbf
00403b8a  6a00                 PUSH 0x0
00403b8c  53                   PUSH EBX
00403b8d  e88e010000           CALL 0x00403d20
00403b92  83c408               ADD ESP,0x8
00403b95  83f8ff               CMP EAX,-0x1
00403b98  0f84ee000000         JZ 0x00403c8c
00403b9e  8b54242c             MOV EDX,dword ptr [ESP + 0x2c]
00403ba2  8b442428             MOV EAX,dword ptr [ESP + 0x28]
00403ba6  8b4c2420             MOV ECX,dword ptr [ESP + 0x20]
00403baa  52                   PUSH EDX
00403bab  50                   PUSH EAX
00403bac  53                   PUSH EBX
00403bad  51                   PUSH ECX
00403bae  e8fd000000           CALL 0x00403cb0
00403bb3  83c410               ADD ESP,0x10
00403bb6  89442414             MOV dword ptr [ESP + 0x14],EAX
00403bba  e9cd000000           JMP 0x00403c8c
00403bbf  8bfb                 MOV EDI,EBX
00403bc1  83c9ff               OR ECX,0xffffffff
00403bc4  33c0                 XOR EAX,EAX
00403bc6  f2ae                 SCASB.REPNE ES:EDI
00403bc8  f7d1                 NOT ECX
00403bca  83c104               ADD ECX,0x4
00403bcd  51                   PUSH ECX
00403bce  e8adeeffff           CALL 0x00402a80
00403bd3  8be8                 MOV EBP,EAX
00403bd5  83c404               ADD ESP,0x4
00403bd8  85ed                 TEST EBP,EBP
00403bda  750b                 JNZ 0x00403be7
00403bdc  83c8ff               OR EAX,0xffffffff
00403bdf  5f                   POP EDI
00403be0  5e                   POP ESI
00403be1  5d                   POP EBP
00403be2  5b                   POP EBX
00403be3  83c40c               ADD ESP,0xc
00403be6  c3                   RET
00403be7  8bfb                 MOV EDI,EBX
00403be9  83c9ff               OR ECX,0xffffffff
00403bec  33c0                 XOR EAX,EAX
00403bee  f2ae                 SCASB.REPNE ES:EDI
00403bf0  f7d1                 NOT ECX
00403bf2  2bf9                 SUB EDI,ECX
00403bf4  8bd1                 MOV EDX,ECX
00403bf6  8bf7                 MOV ESI,EDI
00403bf8  8bfd                 MOV EDI,EBP
00403bfa  c1e902               SHR ECX,0x2
00403bfd  f3a5                 MOVSD.REP ES:EDI,ESI
00403bff  8bca                 MOV ECX,EDX
00403c01  83e103               AND ECX,0x3
00403c04  f3a4                 MOVSB.REP ES:EDI,ESI
00403c06  8bfb                 MOV EDI,EBX
00403c08  83c9ff               OR ECX,0xffffffff
00403c0b  f2ae                 SCASB.REPNE ES:EDI
00403c0d  f7d1                 NOT ECX
00403c0f  49                   DEC ECX
00403c10  bbdc854000           MOV EBX,0x4085dc
00403c15  8bd1                 MOV EDX,ECX
00403c17  03d5                 ADD EDX,EBP
00403c19  89542418             MOV dword ptr [ESP + 0x18],EDX
00403c1d  eb04                 JMP 0x00403c23
00403c1f  8b542418             MOV EDX,dword ptr [ESP + 0x18]
00403c23  8b3b                 MOV EDI,dword ptr [EBX]
00403c25  83c9ff               OR ECX,0xffffffff
00403c28  33c0                 XOR EAX,EAX
00403c2a  6a00                 PUSH 0x0
00403c2c  f2ae                 SCASB.REPNE ES:EDI
00403c2e  f7d1                 NOT ECX
00403c30  2bf9                 SUB EDI,ECX
00403c32  55                   PUSH EBP
00403c33  8bc1                 MOV EAX,ECX
00403c35  8bf7                 MOV ESI,EDI
00403c37  8bfa                 MOV EDI,EDX
00403c39  c1e902               SHR ECX,0x2
00403c3c  f3a5                 MOVSD.REP ES:EDI,ESI
00403c3e  8bc8                 MOV ECX,EAX
00403c40  83e103               AND ECX,0x3
00403c43  f3a4                 MOVSB.REP ES:EDI,ESI
00403c45  e8d6000000           CALL 0x00403d20
00403c4a  83c408               ADD ESP,0x8
00403c4d  83f8ff               CMP EAX,-0x1
00403c50  750d                 JNZ 0x00403c5f
00403c52  83eb04               SUB EBX,0x4
00403c55  81fbd0854000         CMP EBX,0x4085d0
00403c5b  7dc2                 JGE 0x00403c1f
00403c5d  eb1c                 JMP 0x00403c7b
00403c5f  8b4c242c             MOV ECX,dword ptr [ESP + 0x2c]
00403c63  8b542428             MOV EDX,dword ptr [ESP + 0x28]
00403c67  8b442420             MOV EAX,dword ptr [ESP + 0x20]
00403c6b  51                   PUSH ECX
00403c6c  52                   PUSH EDX
00403c6d  55                   PUSH EBP
00403c6e  50                   PUSH EAX
00403c6f  e83c000000           CALL 0x00403cb0
00403c74  83c410               ADD ESP,0x10
00403c77  89442414             MOV dword ptr [ESP + 0x14],EAX
00403c7b  55                   PUSH EBP
00403c7c  e8afedffff           CALL 0x00402a30
00403c81  8b5c2414             MOV EBX,dword ptr [ESP + 0x14]
00403c85  8b6c2428             MOV EBP,dword ptr [ESP + 0x28]
00403c89  83c404               ADD ESP,0x4
00403c8c  3bdd                 CMP EBX,EBP
00403c8e  7409                 JZ 0x00403c99
00403c90  53                   PUSH EBX
00403c91  e89aedffff           CALL 0x00402a30
00403c96  83c404               ADD ESP,0x4
00403c99  8b442414             MOV EAX,dword ptr [ESP + 0x14]
00403c9d  5f                   POP EDI
00403c9e  5e                   POP ESI
00403c9f  5d                   POP EBP
00403ca0  5b                   POP EBX
00403ca1  83c40c               ADD ESP,0xc
00403ca4  c3                   RET
; undefined 11 bytes at 00403ca5

; ==== FUNCTION FUN_00403cb0 entry=00403cb0 sig=LPSTR __cdecl FUN_00403cb0(int param_1, LPCSTR param_2, undefined4 * param_3, undefined4 * param_4)
00403cb0  8b542410             MOV EDX,dword ptr [ESP + 0x10]
00403cb4  56                   PUSH ESI
00403cb5  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
00403cb9  8d442414             LEA EAX,[ESP + 0x14]
00403cbd  56                   PUSH ESI
00403cbe  8d4c2410             LEA ECX,[ESP + 0x10]
00403cc2  50                   PUSH EAX
00403cc3  8b442418             MOV EAX,dword ptr [ESP + 0x18]
00403cc7  51                   PUSH ECX
00403cc8  52                   PUSH EDX
00403cc9  50                   PUSH EAX
00403cca  e851040000           CALL 0x00404120
00403ccf  83c414               ADD ESP,0x14
00403cd2  83f8ff               CMP EAX,-0x1
00403cd5  7504                 JNZ 0x00403cdb
00403cd7  0bc0                 OR EAX,EAX
00403cd9  5e                   POP ESI
00403cda  c3                   RET
00403cdb  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
00403cdf  8b54240c             MOV EDX,dword ptr [ESP + 0xc]
00403ce3  8b442408             MOV EAX,dword ptr [ESP + 0x8]
00403ce7  51                   PUSH ECX
00403ce8  52                   PUSH EDX
00403ce9  56                   PUSH ESI
00403cea  50                   PUSH EAX
00403ceb  e8b0010000           CALL 0x00403ea0
00403cf0  8b4c241c             MOV ECX,dword ptr [ESP + 0x1c]
00403cf4  83c410               ADD ESP,0x10
00403cf7  8bf0                 MOV ESI,EAX
00403cf9  51                   PUSH ECX
00403cfa  e831edffff           CALL 0x00402a30
00403cff  8b542418             MOV EDX,dword ptr [ESP + 0x18]
00403d03  83c404               ADD ESP,0x4
00403d06  52                   PUSH EDX
00403d07  e824edffff           CALL 0x00402a30
00403d0c  83c404               ADD ESP,0x4
00403d0f  8bc6                 MOV EAX,ESI
00403d11  5e                   POP ESI
00403d12  c3                   RET
; undefined 13 bytes at 00403d13

; ==== FUNCTION FUN_00403d20 entry=00403d20 sig=undefined4 __cdecl FUN_00403d20(LPCSTR param_1, byte param_2)
00403d20  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00403d24  50                   PUSH EAX
00403d25  ff1524504000         CALL dword ptr [0x00405024]
00403d2b  83f8ff               CMP EAX,-0x1
00403d2e  7513                 JNZ 0x00403d43
00403d30  ff1528504000         CALL dword ptr [0x00405028]
00403d36  50                   PUSH EAX
00403d37  e8a4060000           CALL 0x004043e0
00403d3c  83c404               ADD ESP,0x4
00403d3f  83c8ff               OR EAX,0xffffffff
00403d42  c3                   RET
00403d43  a801                 TEST AL,0x1
00403d45  741f                 JZ 0x00403d66
00403d47  f644240802           TEST byte ptr [ESP + 0x8],0x2
00403d4c  7418                 JZ 0x00403d66
00403d4e  c705e48b40000d000000 MOV dword ptr [0x00408be4],0xd
00403d58  c705e88b400005000000 MOV dword ptr [0x00408be8],0x5
00403d62  83c8ff               OR EAX,0xffffffff
00403d65  c3                   RET
00403d66  33c0                 XOR EAX,EAX
00403d68  c3                   RET
; undefined 7 bytes at 00403d69

; ==== FUNCTION FUN_00403d70 entry=00403d70 sig=byte * __cdecl FUN_00403d70(byte * param_1, uint param_2)
00403d70  a1588f4000           MOV EAX,[0x00408f58]
00403d75  53                   PUSH EBX
00403d76  85c0                 TEST EAX,EAX
00403d78  56                   PUSH ESI
00403d79  7515                 JNZ 0x00403d90
00403d7b  8b442410             MOV EAX,dword ptr [ESP + 0x10]
00403d7f  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
00403d83  50                   PUSH EAX
00403d84  51                   PUSH ECX
00403d85  e8d6060000           CALL 0x00404460
00403d8a  83c408               ADD ESP,0x8
00403d8d  5e                   POP ESI
00403d8e  5b                   POP EBX
00403d8f  c3                   RET
00403d90  8b54240c             MOV EDX,dword ptr [ESP + 0xc]
00403d94  8b742410             MOV ESI,dword ptr [ESP + 0x10]
00403d98  660fb602             MOVZX AX,byte ptr [EDX]
00403d9c  6685c0               TEST AX,AX
00403d9f  7466                 JZ 0x00403e07
00403da1  b304                 MOV BL,0x4
00403da3  8bc8                 MOV ECX,EAX
00403da5  81e1ff000000         AND ECX,0xff
00403dab  8499518d4000         TEST byte ptr [ECX + 0x408d51],BL
00403db1  741e                 JZ 0x00403dd1
00403db3  8a4a01               MOV CL,byte ptr [EDX + 0x1]
00403db6  42                   INC EDX
00403db7  84c9                 TEST CL,CL
00403db9  7441                 JZ 0x00403dfc
00403dbb  25ffff0000           AND EAX,0xffff
00403dc0  81e1ff000000         AND ECX,0xff
00403dc6  c1e008               SHL EAX,0x8
00403dc9  0bc1                 OR EAX,ECX
00403dcb  3bf0                 CMP ESI,EAX
00403dcd  7432                 JZ 0x00403e01
00403dcf  eb0c                 JMP 0x00403ddd
00403dd1  8bc8                 MOV ECX,EAX
00403dd3  81e1ffff0000         AND ECX,0xffff
00403dd9  3bf1                 CMP ESI,ECX
00403ddb  742a                 JZ 0x00403e07
00403ddd  660fb64201           MOVZX AX,byte ptr [EDX + 0x1]
00403de2  42                   INC EDX
00403de3  6685c0               TEST AX,AX
00403de6  75bb                 JNZ 0x00403da3
00403de8  25ffff0000           AND EAX,0xffff
00403ded  33c9                 XOR ECX,ECX
00403def  3bf0                 CMP ESI,EAX
00403df1  0f95c1               SETNZ CL
00403df4  49                   DEC ECX
00403df5  23ca                 AND ECX,EDX
00403df7  8bc1                 MOV EAX,ECX
00403df9  5e                   POP ESI
00403dfa  5b                   POP EBX
00403dfb  c3                   RET
00403dfc  33c0                 XOR EAX,EAX
00403dfe  5e                   POP ESI
00403dff  5b                   POP EBX
00403e00  c3                   RET
00403e01  8d42ff               LEA EAX,[EDX + -0x1]
00403e04  5e                   POP ESI
00403e05  5b                   POP EBX
00403e06  c3                   RET
00403e07  25ffff0000           AND EAX,0xffff
00403e0c  33c9                 XOR ECX,ECX
00403e0e  3bf0                 CMP ESI,EAX
00403e10  5e                   POP ESI
00403e11  0f95c1               SETNZ CL
00403e14  49                   DEC ECX
00403e15  5b                   POP EBX
00403e16  23ca                 AND ECX,EDX
00403e18  8bc1                 MOV EAX,ECX
00403e1a  c3                   RET
; undefined 5 bytes at 00403e1b

; ==== FUNCTION FUN_00403e20 entry=00403e20 sig=undefined __cdecl FUN_00403e20(byte * param_1, uint param_2)
00403e20  8b0d588f4000         MOV ECX,dword ptr [0x00408f58]
00403e26  33c0                 XOR EAX,EAX
00403e28  85c9                 TEST ECX,ECX
00403e2a  7513                 JNZ 0x00403e3f
00403e2c  8b442408             MOV EAX,dword ptr [ESP + 0x8]
00403e30  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
00403e34  50                   PUSH EAX
00403e35  51                   PUSH ECX
00403e36  e8e5060000           CALL 0x00404520
00403e3b  83c408               ADD ESP,0x8
00403e3e  c3                   RET
00403e3f  57                   PUSH EDI
00403e40  8b7c240c             MOV EDI,dword ptr [ESP + 0xc]
00403e44  56                   PUSH ESI
00403e45  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
00403e49  55                   PUSH EBP
00403e4a  53                   PUSH EBX
00403e4b  b304                 MOV BL,0x4
00403e4d  8a16                 MOV DL,byte ptr [ESI]
00403e4f  8bca                 MOV ECX,EDX
00403e51  81e1ff000000         AND ECX,0xff
00403e57  8be9                 MOV EBP,ECX
00403e59  81e5ff000000         AND EBP,0xff
00403e5f  849d518d4000         TEST byte ptr [EBP + 0x408d51],BL
00403e65  7424                 JZ 0x00403e8b
00403e67  8a5601               MOV DL,byte ptr [ESI + 0x1]
00403e6a  46                   INC ESI
00403e6b  84d2                 TEST DL,DL
00403e6d  7416                 JZ 0x00403e85
00403e6f  8bea                 MOV EBP,EDX
00403e71  c1e108               SHL ECX,0x8
00403e74  81e5ff000000         AND EBP,0xff
00403e7a  0bcd                 OR ECX,EBP
00403e7c  3bf9                 CMP EDI,ECX
00403e7e  7511                 JNZ 0x00403e91
00403e80  8d46ff               LEA EAX,[ESI + -0x1]
00403e83  eb0c                 JMP 0x00403e91
00403e85  85c0                 TEST EAX,EAX
00403e87  7508                 JNZ 0x00403e91
00403e89  eb04                 JMP 0x00403e8f
00403e8b  3bf9                 CMP EDI,ECX
00403e8d  7502                 JNZ 0x00403e91
00403e8f  8bc6                 MOV EAX,ESI
00403e91  46                   INC ESI
00403e92  84d2                 TEST DL,DL
00403e94  75b7                 JNZ 0x00403e4d
00403e96  5b                   POP EBX
00403e97  5d                   POP EBP
00403e98  5e                   POP ESI
00403e99  5f                   POP EDI
00403e9a  c3                   RET
; undefined 5 bytes at 00403e9b

; ==== FUNCTION FUN_00403ea0 entry=00403ea0 sig=LPSTR __cdecl FUN_00403ea0(int param_1, LPCSTR param_2, LPSTR param_3, LPVOID param_4)
00403ea0  83ec60               SUB ESP,0x60
00403ea3  8b442464             MOV EAX,dword ptr [ESP + 0x64]
00403ea7  53                   PUSH EBX
00403ea8  55                   PUSH EBP
00403ea9  33db                 XOR EBX,EBX
00403eab  56                   PUSH ESI
00403eac  83f804               CMP EAX,0x4
00403eaf  57                   PUSH EDI
00403eb0  895c2414             MOV dword ptr [ESP + 0x14],EBX
00403eb4  885c2413             MOV byte ptr [ESP + 0x13],BL
00403eb8  0f8725020000         JA 0x004040e3
switchD_00403ebe::switchD:
00403ebe  ff248500414000       JMP dword ptr [EAX*0x4 + 0x404100]
switchD_00403ebe::caseD_4:
00403ec5  c644241301           MOV byte ptr [ESP + 0x13],0x1
switchD_00403ebe::caseD_0:
00403eca  8b44247c             MOV EAX,dword ptr [ESP + 0x7c]
00403ece  89442418             MOV dword ptr [ESP + 0x18],EAX
00403ed2  8a08                 MOV CL,byte ptr [EAX]
00403ed4  3acb                 CMP CL,BL
00403ed6  7417                 JZ 0x00403eef
00403ed8  8a4801               MOV CL,byte ptr [EAX + 0x1]
00403edb  40                   INC EAX
00403edc  3acb                 CMP CL,BL
00403ede  75f8                 JNZ 0x00403ed8
00403ee0  385801               CMP byte ptr [EAX + 0x1],BL
00403ee3  7404                 JZ 0x00403ee9
00403ee5  c60020               MOV byte ptr [EAX],0x20
00403ee8  40                   INC EAX
00403ee9  8a08                 MOV CL,byte ptr [EAX]
00403eeb  3acb                 CMP CL,BL
00403eed  75e9                 JNZ 0x00403ed8
00403eef  8b35c0904000         MOV ESI,dword ptr [0x004090c0]
00403ef5  b911000000           MOV ECX,0x11
00403efa  33c0                 XOR EAX,EAX
00403efc  8d7c242c             LEA EDI,[ESP + 0x2c]
00403f00  f3ab                 STOSD.REP ES:EDI
00403f02  3bf3                 CMP ESI,EBX
00403f04  c744242c44000000     MOV dword ptr [ESP + 0x2c],0x44
00403f0c  7420                 JZ 0x00403f2e
00403f0e  8d46ff               LEA EAX,[ESI + -0x1]
00403f11  8bc8                 MOV ECX,EAX
00403f13  8bd0                 MOV EDX,EAX
00403f15  c1f905               SAR ECX,0x5
00403f18  83e21f               AND EDX,0x1f
00403f1b  8b0c8dc08f4000       MOV ECX,dword ptr [ECX*0x4 + 0x408fc0]
00403f22  385cd104             CMP byte ptr [ECX + EDX*0x8 + 0x4],BL
00403f26  7506                 JNZ 0x00403f2e
00403f28  8bf0                 MOV ESI,EAX
00403f2a  3bf3                 CMP ESI,EBX
00403f2c  75e0                 JNZ 0x00403f0e
00403f2e  8d54b604             LEA EDX,[ESI + ESI*0x4 + 0x4]
00403f32  6a01                 PUSH 0x1
00403f34  6689542462           MOV word ptr [ESP + 0x62],DX
00403f39  8b442462             MOV EAX,dword ptr [ESP + 0x62]
00403f3d  25ffff0000           AND EAX,0xffff
00403f42  50                   PUSH EAX
00403f43  e898faffff           CALL 0x004039e0
00403f48  89442468             MOV dword ptr [ESP + 0x68],EAX
00403f4c  8930                 MOV dword ptr [EAX],ESI
00403f4e  8b4c2468             MOV ECX,dword ptr [ESP + 0x68]
00403f52  83c408               ADD ESP,0x8
00403f55  33c0                 XOR EAX,EAX
00403f57  3bf3                 CMP ESI,EBX
00403f59  8d7904               LEA EDI,[ECX + 0x4]
00403f5c  8d6c0e04             LEA EBP,[ESI + ECX*0x1 + 0x4]
00403f60  7e3b                 JLE 0x00403f9d
00403f62  8bc8                 MOV ECX,EAX
00403f64  8bd0                 MOV EDX,EAX
00403f66  c1f905               SAR ECX,0x5
00403f69  83e21f               AND EDX,0x1f
00403f6c  8b0c8dc08f4000       MOV ECX,dword ptr [ECX*0x4 + 0x408fc0]
00403f73  8d0cd1               LEA ECX,[ECX + EDX*0x8]
00403f76  8a5104               MOV DL,byte ptr [ECX + 0x4]
00403f79  f6c210               TEST DL,0x10
00403f7c  7509                 JNZ 0x00403f87
00403f7e  8817                 MOV byte ptr [EDI],DL
00403f80  8b11                 MOV EDX,dword ptr [ECX]
00403f82  895500               MOV dword ptr [EBP],EDX
00403f85  eb09                 JMP 0x00403f90
00403f87  881f                 MOV byte ptr [EDI],BL
00403f89  c74500ffffffff       MOV dword ptr [EBP],0xffffffff
00403f90  40                   INC EAX
00403f91  47                   INC EDI
00403f92  83c504               ADD EBP,0x4
00403f95  3bc6                 CMP EAX,ESI
00403f97  7cc9                 JL 0x00403f62
00403f99  8b4c2460             MOV ECX,dword ptr [ESP + 0x60]
00403f9d  385c2413             CMP byte ptr [ESP + 0x13],BL
00403fa1  742f                 JZ 0x00403fd2
00403fa3  8d4104               LEA EAX,[ECX + 0x4]
00403fa6  33d2                 XOR EDX,EDX
00403fa8  8d4c0e04             LEA ECX,[ESI + ECX*0x1 + 0x4]
00403fac  83fe03               CMP ESI,0x3
00403faf  8bfe                 MOV EDI,ESI
00403fb1  7c05                 JL 0x00403fb8
00403fb3  bf03000000           MOV EDI,0x3
00403fb8  3bd7                 CMP EDX,EDI
00403fba  7d0f                 JGE 0x00403fcb
00403fbc  8818                 MOV byte ptr [EAX],BL
00403fbe  42                   INC EDX
00403fbf  c701ffffffff         MOV dword ptr [ECX],0xffffffff
00403fc5  40                   INC EAX
00403fc6  83c104               ADD ECX,0x4
00403fc9  ebe1                 JMP 0x00403fac
00403fcb  b808000000           MOV EAX,0x8
00403fd0  eb04                 JMP 0x00403fd6
00403fd2  8b442414             MOV EAX,dword ptr [ESP + 0x14]
00403fd6  8d4c241c             LEA ECX,[ESP + 0x1c]
00403fda  8d54242c             LEA EDX,[ESP + 0x2c]
00403fde  51                   PUSH ECX
00403fdf  8b8c2484000000       MOV ECX,dword ptr [ESP + 0x84]
00403fe6  52                   PUSH EDX
00403fe7  8b542420             MOV EDX,dword ptr [ESP + 0x20]
00403feb  53                   PUSH EBX
00403fec  51                   PUSH ECX
00403fed  50                   PUSH EAX
00403fee  8b84248c000000       MOV EAX,dword ptr [ESP + 0x8c]
00403ff5  6a01                 PUSH 0x1
00403ff7  53                   PUSH EBX
00403ff8  53                   PUSH EBX
00403ff9  52                   PUSH EDX
00403ffa  50                   PUSH EAX
00403ffb  891de48b4000         MOV dword ptr [0x00408be4],EBX
00404001  891de88b4000         MOV dword ptr [0x00408be8],EBX
00404007  ff1514504000         CALL dword ptr [0x00405014]
0040400d  8bf0                 MOV ESI,EAX
0040400f  ff1528504000         CALL dword ptr [0x00405028]
00404015  8b4c2460             MOV ECX,dword ptr [ESP + 0x60]
00404019  8bf8                 MOV EDI,EAX
0040401b  51                   PUSH ECX
0040401c  e80feaffff           CALL 0x00402a30
00404021  83c404               ADD ESP,0x4
00404024  3bf3                 CMP ESI,EBX
00404026  7514                 JNZ 0x0040403c
00404028  57                   PUSH EDI
00404029  e8b2030000           CALL 0x004043e0
0040402e  83c404               ADD ESP,0x4
00404031  83c8ff               OR EAX,0xffffffff
00404034  5f                   POP EDI
00404035  5e                   POP ESI
00404036  5d                   POP EBP
00404037  5b                   POP EBX
00404038  83c460               ADD ESP,0x60
0040403b  c3                   RET
0040403c  8b442474             MOV EAX,dword ptr [ESP + 0x74]
00404040  8b3518504000         MOV ESI,dword ptr [0x00405018]
00404046  83f802               CMP EAX,0x2
00404049  751c                 JNZ 0x00404067
0040404b  53                   PUSH EBX
0040404c  e8dfd3ffff           CALL 0x00401430
00404051  8b542424             MOV EDX,dword ptr [ESP + 0x24]
00404055  83c404               ADD ESP,0x4
00404058  52                   PUSH EDX
00404059  ffd6                 CALL ESI
0040405b  8b44247c             MOV EAX,dword ptr [ESP + 0x7c]
0040405f  5f                   POP EDI
00404060  5e                   POP ESI
00404061  5d                   POP EBP
00404062  5b                   POP EBX
00404063  83c460               ADD ESP,0x60
00404066  c3                   RET
00404067  3bc3                 CMP EAX,EBX
00404069  7537                 JNZ 0x004040a2
0040406b  8b54241c             MOV EDX,dword ptr [ESP + 0x1c]
0040406f  6aff                 PUSH -0x1
00404071  52                   PUSH EDX
00404072  ff151c504000         CALL dword ptr [0x0040501c]
00404078  8b4c241c             MOV ECX,dword ptr [ESP + 0x1c]
0040407c  8d44247c             LEA EAX,[ESP + 0x7c]
00404080  50                   PUSH EAX
00404081  51                   PUSH ECX
00404082  ff1520504000         CALL dword ptr [0x00405020]
00404088  8b54241c             MOV EDX,dword ptr [ESP + 0x1c]
0040408c  52                   PUSH EDX
0040408d  ffd6                 CALL ESI
0040408f  8b542420             MOV EDX,dword ptr [ESP + 0x20]
00404093  52                   PUSH EDX
00404094  ffd6                 CALL ESI
00404096  8b44247c             MOV EAX,dword ptr [ESP + 0x7c]
0040409a  5f                   POP EDI
0040409b  5e                   POP ESI
0040409c  5d                   POP EBP
0040409d  5b                   POP EBX
0040409e  83c460               ADD ESP,0x60
004040a1  c3                   RET
004040a2  83f804               CMP EAX,0x4
004040a5  751e                 JNZ 0x004040c5
004040a7  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
004040ab  50                   PUSH EAX
004040ac  ffd6                 CALL ESI
004040ae  8b542420             MOV EDX,dword ptr [ESP + 0x20]
004040b2  895c247c             MOV dword ptr [ESP + 0x7c],EBX
004040b6  52                   PUSH EDX
004040b7  ffd6                 CALL ESI
004040b9  8b44247c             MOV EAX,dword ptr [ESP + 0x7c]
004040bd  5f                   POP EDI
004040be  5e                   POP ESI
004040bf  5d                   POP EBP
004040c0  5b                   POP EBX
004040c1  83c460               ADD ESP,0x60
004040c4  c3                   RET
004040c5  8b542420             MOV EDX,dword ptr [ESP + 0x20]
004040c9  8b4c241c             MOV ECX,dword ptr [ESP + 0x1c]
004040cd  52                   PUSH EDX
004040ce  898c2480000000       MOV dword ptr [ESP + 0x80],ECX
004040d5  ffd6                 CALL ESI
004040d7  8b44247c             MOV EAX,dword ptr [ESP + 0x7c]
004040db  5f                   POP EDI
004040dc  5e                   POP ESI
004040dd  5d                   POP EBP
004040de  5b                   POP EBX
004040df  83c460               ADD ESP,0x60
004040e2  c3                   RET
switchD_00403ebe::default:
004040e3  5f                   POP EDI
004040e4  5e                   POP ESI
004040e5  891de88b4000         MOV dword ptr [0x00408be8],EBX
004040eb  5d                   POP EBP
004040ec  c705e48b400016000000 MOV dword ptr [0x00408be4],0x16
004040f6  83c8ff               OR EAX,0xffffffff
004040f9  5b                   POP EBX
004040fa  83c460               ADD ESP,0x60
004040fd  c3                   RET

; ==== FUNCTION FUN_004040fe entry=004040fe sig=undefined FUN_004040fe(void)
004040fe  8bff                 MOV EDI,EDI
switchD_00403ebe::switchdataD_00404100:
00404100  addr 00403eca
00404104  addr 00403eca
00404108  addr 00403eca
0040410c  addr 00403eca
00404110  addr 00403ec5
; undefined 12 bytes at 00404114

; ==== FUNCTION FUN_00404120 entry=00404120 sig=undefined4 __thiscall FUN_00404120(void * this, undefined4 * param_1, undefined4 * param_2, int * param_3, int * param_4)
00404120  51                   PUSH ECX
00404121  53                   PUSH EBX
00404122  55                   PUSH EBP
00404123  8b6c2410             MOV EBP,dword ptr [ESP + 0x10]
00404127  56                   PUSH ESI
00404128  57                   PUSH EDI
00404129  8bd5                 MOV EDX,EBP
0040412b  8b7d00               MOV EDI,dword ptr [EBP]
0040412e  be02000000           MOV ESI,0x2
00404133  85ff                 TEST EDI,EDI
00404135  7417                 JZ 0x0040414e
00404137  83c9ff               OR ECX,0xffffffff
0040413a  33c0                 XOR EAX,EAX
0040413c  83c204               ADD EDX,0x4
0040413f  f2ae                 SCASB.REPNE ES:EDI
00404141  8b3a                 MOV EDI,dword ptr [EDX]
00404143  f7d1                 NOT ECX
00404145  49                   DEC ECX
00404146  85ff                 TEST EDI,EDI
00404148  8d740e01             LEA ESI,[ESI + ECX*0x1 + 0x1]
0040414c  75e9                 JNZ 0x00404137
0040414e  56                   PUSH ESI
0040414f  e82ce9ffff           CALL 0x00402a80
00404154  8b4c2424             MOV ECX,dword ptr [ESP + 0x24]
00404158  83c404               ADD ESP,0x4
0040415b  85c0                 TEST EAX,EAX
0040415d  8901                 MOV dword ptr [ECX],EAX
0040415f  7523                 JNZ 0x00404184
00404161  8b542424             MOV EDX,dword ptr [ESP + 0x24]
00404165  8902                 MOV dword ptr [EDX],EAX
00404167  c705e48b40000c000000 MOV dword ptr [0x00408be4],0xc
00404171  c705e88b400008000000 MOV dword ptr [0x00408be8],0x8
0040417b  83c8ff               OR EAX,0xffffffff
0040417e  5f                   POP EDI
0040417f  5e                   POP ESI
00404180  5d                   POP EBP
00404181  5b                   POP EBX
00404182  59                   POP ECX
00404183  c3                   RET
00404184  8b54241c             MOV EDX,dword ptr [ESP + 0x1c]
00404188  85d2                 TEST EDX,EDX
0040418a  7422                 JZ 0x004041ae
0040418c  8b3a                 MOV EDI,dword ptr [EDX]
0040418e  be02000000           MOV ESI,0x2
00404193  85ff                 TEST EDI,EDI
00404195  7417                 JZ 0x004041ae
00404197  83c9ff               OR ECX,0xffffffff
0040419a  33c0                 XOR EAX,EAX
0040419c  83c204               ADD EDX,0x4
0040419f  f2ae                 SCASB.REPNE ES:EDI
004041a1  8b3a                 MOV EDI,dword ptr [EDX]
004041a3  f7d1                 NOT ECX
004041a5  49                   DEC ECX
004041a6  85ff                 TEST EDI,EDI
004041a8  8d740e01             LEA ESI,[ESI + ECX*0x1 + 0x1]
004041ac  75e9                 JNZ 0x00404197
004041ae  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
004041b2  85c0                 TEST EAX,EAX
004041b4  7513                 JNZ 0x004041c9
004041b6  8b442424             MOV EAX,dword ptr [ESP + 0x24]
004041ba  8b5c2424             MOV EBX,dword ptr [ESP + 0x24]
004041be  c70000000000         MOV dword ptr [EAX],0x0
004041c4  e9dc000000           JMP 0x004042a5
004041c9  8b2d308c4000         MOV EBP,dword ptr [0x00408c30]
004041cf  85ed                 TEST EBP,EBP
004041d1  751a                 JNZ 0x004041ed
004041d3  e8d8dbffff           CALL 0x00401db0
004041d8  8be8                 MOV EBP,EAX
004041da  85ed                 TEST EBP,EBP
004041dc  892d308c4000         MOV dword ptr [0x00408c30],EBP
004041e2  7509                 JNZ 0x004041ed
004041e4  83c8ff               OR EAX,0xffffffff
004041e7  5f                   POP EDI
004041e8  5e                   POP ESI
004041e9  5d                   POP EBP
004041ea  5b                   POP EBX
004041eb  59                   POP ECX
004041ec  c3                   RET
004041ed  8a4500               MOV AL,byte ptr [EBP]
004041f0  33d2                 XOR EDX,EDX
004041f2  84c0                 TEST AL,AL
004041f4  89542410             MOV dword ptr [ESP + 0x10],EDX
004041f8  7426                 JZ 0x00404220
004041fa  8bfd                 MOV EDI,EBP
004041fc  8a07                 MOV AL,byte ptr [EDI]
004041fe  3c3d                 CMP AL,0x3d
00404200  741e                 JZ 0x00404220
00404202  83c9ff               OR ECX,0xffffffff
00404205  33c0                 XOR EAX,EAX
00404207  f2ae                 SCASB.REPNE ES:EDI
00404209  f7d1                 NOT ECX
0040420b  49                   DEC ECX
0040420c  8d7c0a01             LEA EDI,[EDX + ECX*0x1 + 0x1]
00404210  897c2410             MOV dword ptr [ESP + 0x10],EDI
00404214  03fd                 ADD EDI,EBP
00404216  8b542410             MOV EDX,dword ptr [ESP + 0x10]
0040421a  8a07                 MOV AL,byte ptr [EDI]
0040421c  84c0                 TEST AL,AL
0040421e  75de                 JNZ 0x004041fe
00404220  8a042a               MOV AL,byte ptr [EDX + EBP*0x1]
00404223  8bda                 MOV EBX,EDX
00404225  3c3d                 CMP AL,0x3d
00404227  752e                 JNZ 0x00404257
00404229  8a442b01             MOV AL,byte ptr [EBX + EBP*0x1 + 0x1]
0040422d  84c0                 TEST AL,AL
0040422f  7426                 JZ 0x00404257
00404231  807c2b023a           CMP byte ptr [EBX + EBP*0x1 + 0x2],0x3a
00404236  751f                 JNZ 0x00404257
00404238  807c2b033d           CMP byte ptr [EBX + EBP*0x1 + 0x3],0x3d
0040423d  7518                 JNZ 0x00404257
0040423f  8d7c2b04             LEA EDI,[EBX + EBP*0x1 + 0x4]
00404243  83c9ff               OR ECX,0xffffffff
00404246  33c0                 XOR EAX,EAX
00404248  f2ae                 SCASB.REPNE ES:EDI
0040424a  f7d1                 NOT ECX
0040424c  49                   DEC ECX
0040424d  8d5c0b05             LEA EBX,[EBX + ECX*0x1 + 0x5]
00404251  803c2b3d             CMP byte ptr [EBX + EBP*0x1],0x3d
00404255  74d2                 JZ 0x00404229
00404257  8d0c33               LEA ECX,[EBX + ESI*0x1]
0040425a  2bca                 SUB ECX,EDX
0040425c  51                   PUSH ECX
0040425d  e81ee8ffff           CALL 0x00402a80
00404262  8b542428             MOV EDX,dword ptr [ESP + 0x28]
00404266  83c404               ADD ESP,0x4
00404269  85c0                 TEST EAX,EAX
0040426b  8902                 MOV dword ptr [EDX],EAX
0040426d  7532                 JNZ 0x004042a1
0040426f  8b742420             MOV ESI,dword ptr [ESP + 0x20]
00404273  8b06                 MOV EAX,dword ptr [ESI]
00404275  50                   PUSH EAX
00404276  e8b5e7ffff           CALL 0x00402a30
0040427b  83c404               ADD ESP,0x4
0040427e  c70600000000         MOV dword ptr [ESI],0x0
00404284  c705e48b40000c000000 MOV dword ptr [0x00408be4],0xc
0040428e  c705e88b400008000000 MOV dword ptr [0x00408be8],0x8
00404298  83c8ff               OR EAX,0xffffffff
0040429b  5f                   POP EDI
0040429c  5e                   POP ESI
0040429d  5d                   POP EBP
0040429e  5b                   POP EBX
0040429f  59                   POP ECX
004042a0  c3                   RET
004042a1  8b6c2418             MOV EBP,dword ptr [ESP + 0x18]
004042a5  8b442418             MOV EAX,dword ptr [ESP + 0x18]
004042a9  8b4c2420             MOV ECX,dword ptr [ESP + 0x20]
004042ad  8b38                 MOV EDI,dword ptr [EAX]
004042af  8b11                 MOV EDX,dword ptr [ECX]
004042b1  85ff                 TEST EDI,EDI
004042b3  7503                 JNZ 0x004042b8
004042b5  42                   INC EDX
004042b6  eb34                 JMP 0x004042ec
004042b8  83c9ff               OR ECX,0xffffffff
004042bb  33c0                 XOR EAX,EAX
004042bd  f2ae                 SCASB.REPNE ES:EDI
004042bf  f7d1                 NOT ECX
004042c1  2bf9                 SUB EDI,ECX
004042c3  8bc1                 MOV EAX,ECX
004042c5  8bf7                 MOV ESI,EDI
004042c7  8bfa                 MOV EDI,EDX
004042c9  c1e902               SHR ECX,0x2
004042cc  f3a5                 MOVSD.REP ES:EDI,ESI
004042ce  8bc8                 MOV ECX,EAX
004042d0  8b442418             MOV EAX,dword ptr [ESP + 0x18]
004042d4  83e103               AND ECX,0x3
004042d7  f3a4                 MOVSB.REP ES:EDI,ESI
004042d9  8b38                 MOV EDI,dword ptr [EAX]
004042db  8d6804               LEA EBP,[EAX + 0x4]
004042de  83c9ff               OR ECX,0xffffffff
004042e1  33c0                 XOR EAX,EAX
004042e3  f2ae                 SCASB.REPNE ES:EDI
004042e5  f7d1                 NOT ECX
004042e7  49                   DEC ECX
004042e8  8d540a01             LEA EDX,[EDX + ECX*0x1 + 0x1]
004042ec  8b7d00               MOV EDI,dword ptr [EBP]
004042ef  85ff                 TEST EDI,EDI
004042f1  743a                 JZ 0x0040432d
004042f3  83c9ff               OR ECX,0xffffffff
004042f6  33c0                 XOR EAX,EAX
004042f8  f2ae                 SCASB.REPNE ES:EDI
004042fa  f7d1                 NOT ECX
004042fc  2bf9                 SUB EDI,ECX
004042fe  83c504               ADD EBP,0x4
00404301  8bc1                 MOV EAX,ECX
00404303  8bf7                 MOV ESI,EDI
00404305  8bfa                 MOV EDI,EDX
00404307  c1e902               SHR ECX,0x2
0040430a  f3a5                 MOVSD.REP ES:EDI,ESI
0040430c  8bc8                 MOV ECX,EAX
0040430e  33c0                 XOR EAX,EAX
00404310  83e103               AND ECX,0x3
00404313  f3a4                 MOVSB.REP ES:EDI,ESI
00404315  8b7dfc               MOV EDI,dword ptr [EBP + -0x4]
00404318  83c9ff               OR ECX,0xffffffff
0040431b  f2ae                 SCASB.REPNE ES:EDI
0040431d  f7d1                 NOT ECX
0040431f  49                   DEC ECX
00404320  03d1                 ADD EDX,ECX
00404322  c60220               MOV byte ptr [EDX],0x20
00404325  8b7d00               MOV EDI,dword ptr [EBP]
00404328  42                   INC EDX
00404329  85ff                 TEST EDI,EDI
0040432b  75c6                 JNZ 0x004042f3
0040432d  8b4c2424             MOV ECX,dword ptr [ESP + 0x24]
00404331  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
00404335  c642ff00             MOV byte ptr [EDX + -0x1],0x0
00404339  c60200               MOV byte ptr [EDX],0x0
0040433c  8b11                 MOV EDX,dword ptr [ECX]
0040433e  85c0                 TEST EAX,EAX
00404340  7467                 JZ 0x004043a9
00404342  8b442410             MOV EAX,dword ptr [ESP + 0x10]
00404346  8b35308c4000         MOV ESI,dword ptr [0x00408c30]
0040434c  8bcb                 MOV ECX,EBX
0040434e  03f0                 ADD ESI,EAX
00404350  2bc8                 SUB ECX,EAX
00404352  8bfa                 MOV EDI,EDX
00404354  8bc1                 MOV EAX,ECX
00404356  c1e902               SHR ECX,0x2
00404359  f3a5                 MOVSD.REP ES:EDI,ESI
0040435b  8bc8                 MOV ECX,EAX
0040435d  83e103               AND ECX,0x3
00404360  f3a4                 MOVSB.REP ES:EDI,ESI
00404362  2b5c2410             SUB EBX,dword ptr [ESP + 0x10]
00404366  03d3                 ADD EDX,EBX
00404368  8b5c241c             MOV EBX,dword ptr [ESP + 0x1c]
0040436c  8b3b                 MOV EDI,dword ptr [EBX]
0040436e  85ff                 TEST EDI,EDI
00404370  7437                 JZ 0x004043a9
00404372  83c9ff               OR ECX,0xffffffff
00404375  33c0                 XOR EAX,EAX
00404377  f2ae                 SCASB.REPNE ES:EDI
00404379  f7d1                 NOT ECX
0040437b  2bf9                 SUB EDI,ECX
0040437d  83c304               ADD EBX,0x4
00404380  8bc1                 MOV EAX,ECX
00404382  8bf7                 MOV ESI,EDI
00404384  8bfa                 MOV EDI,EDX
00404386  c1e902               SHR ECX,0x2
00404389  f3a5                 MOVSD.REP ES:EDI,ESI
0040438b  8bc8                 MOV ECX,EAX
0040438d  33c0                 XOR EAX,EAX
0040438f  83e103               AND ECX,0x3
00404392  f3a4                 MOVSB.REP ES:EDI,ESI
00404394  8b7bfc               MOV EDI,dword ptr [EBX + -0x4]
00404397  83c9ff               OR ECX,0xffffffff
0040439a  f2ae                 SCASB.REPNE ES:EDI
0040439c  8b3b                 MOV EDI,dword ptr [EBX]
0040439e  f7d1                 NOT ECX
004043a0  49                   DEC ECX
004043a1  85ff                 TEST EDI,EDI
004043a3  8d540a01             LEA EDX,[EDX + ECX*0x1 + 0x1]
004043a7  75c9                 JNZ 0x00404372
004043a9  85d2                 TEST EDX,EDX
004043ab  740f                 JZ 0x004043bc
004043ad  8b4c2424             MOV ECX,dword ptr [ESP + 0x24]
004043b1  3b11                 CMP EDX,dword ptr [ECX]
004043b3  7504                 JNZ 0x004043b9
004043b5  c60200               MOV byte ptr [EDX],0x0
004043b8  42                   INC EDX
004043b9  c60200               MOV byte ptr [EDX],0x0
004043bc  8b15308c4000         MOV EDX,dword ptr [0x00408c30]
004043c2  52                   PUSH EDX
004043c3  e868e6ffff           CALL 0x00402a30
004043c8  83c404               ADD ESP,0x4
004043cb  c705308c400000000000 MOV dword ptr [0x00408c30],0x0
004043d5  33c0                 XOR EAX,EAX
004043d7  5f                   POP EDI
004043d8  5e                   POP ESI
004043d9  5d                   POP EBP
004043da  5b                   POP EBX
004043db  59                   POP ECX
004043dc  c3                   RET
; undefined 3 bytes at 004043dd

; ==== FUNCTION FUN_004043e0 entry=004043e0 sig=undefined __cdecl FUN_004043e0(uint param_1)
004043e0  8b542404             MOV EDX,dword ptr [ESP + 0x4]
004043e4  8915e88b4000         MOV dword ptr [0x00408be8],EDX
004043ea  33c9                 XOR ECX,ECX
004043ec  b8e8854000           MOV EAX,0x4085e8
004043f1  3b10                 CMP EDX,dword ptr [EAX]
004043f3  7445                 JZ 0x0040443a
004043f5  83c008               ADD EAX,0x8
004043f8  41                   INC ECX
004043f9  3d50874000           CMP EAX,0x408750
004043fe  72f1                 JC 0x004043f1
00404400  83fa13               CMP EDX,0x13
00404403  7210                 JC 0x00404415
00404405  83fa24               CMP EDX,0x24
00404408  770b                 JA 0x00404415
0040440a  c705e48b40000d000000 MOV dword ptr [0x00408be4],0xd
00404414  c3                   RET
00404415  81fabc000000         CMP EDX,0xbc
0040441b  7212                 JC 0x0040442f
0040441d  81faca000000         CMP EDX,0xca
00404423  c705e48b400008000000 MOV dword ptr [0x00408be4],0x8
0040442d  760a                 JBE 0x00404439
0040442f  c705e48b400016000000 MOV dword ptr [0x00408be4],0x16
00404439  c3                   RET
0040443a  8b04cdec854000       MOV EAX,dword ptr [ECX*0x8 + 0x4085ec]
00404441  a3e48b4000           MOV [0x00408be4],EAX
00404446  c3                   RET
; undefined 9 bytes at 00404447
00404450  8d42ff               LEA EAX,[EDX + -0x1]
00404453  5b                   POP EBX
00404454  c3                   RET

; ==== FUNCTION FUN_00404455 entry=00404455 sig=undefined FUN_00404455(void)
00404455  2e8bc0               MOV EAX,EAX
00404458  2e8bc0               MOV EAX,EAX
0040445b  2e8bc0               MOV EAX,EAX
0040445e  8bc0                 MOV EAX,EAX

; ==== FUNCTION _strchr entry=00404460 sig=char * __cdecl _strchr(char * _Str, int _Val)
00404460  33c0                 XOR EAX,EAX
00404462  8a442408             MOV AL,byte ptr [ESP + 0x8]
00404466  53                   PUSH EBX
00404467  8bd8                 MOV EBX,EAX
00404469  c1e008               SHL EAX,0x8
0040446c  8b542408             MOV EDX,dword ptr [ESP + 0x8]
00404470  f7c203000000         TEST EDX,0x3
00404476  7413                 JZ 0x0040448b
00404478  8a0a                 MOV CL,byte ptr [EDX]
0040447a  42                   INC EDX
0040447b  38d9                 CMP CL,BL
0040447d  74d1                 JZ 0x00404450
0040447f  84c9                 TEST CL,CL
00404481  7451                 JZ 0x004044d4
00404483  f7c203000000         TEST EDX,0x3
00404489  75ed                 JNZ 0x00404478
0040448b  0bd8                 OR EBX,EAX
0040448d  57                   PUSH EDI
0040448e  8bc3                 MOV EAX,EBX
00404490  c1e310               SHL EBX,0x10
00404493  56                   PUSH ESI
00404494  0bd8                 OR EBX,EAX
00404496  8b0a                 MOV ECX,dword ptr [EDX]
00404498  bffffefe7e           MOV EDI,0x7efefeff
0040449d  8bc1                 MOV EAX,ECX
0040449f  8bf7                 MOV ESI,EDI
004044a1  33cb                 XOR ECX,EBX
004044a3  03f0                 ADD ESI,EAX
004044a5  03f9                 ADD EDI,ECX
004044a7  83f1ff               XOR ECX,0xffffffff
004044aa  83f0ff               XOR EAX,0xffffffff
004044ad  33cf                 XOR ECX,EDI
004044af  33c6                 XOR EAX,ESI
004044b1  83c204               ADD EDX,0x4
004044b4  81e100010181         AND ECX,0x81010100
004044ba  751c                 JNZ 0x004044d8
004044bc  2500010181           AND EAX,0x81010100
004044c1  74d3                 JZ 0x00404496
004044c3  2500010101           AND EAX,0x1010100
004044c8  7508                 JNZ 0x004044d2
004044ca  81e600000080         AND ESI,0x80000000
004044d0  75c4                 JNZ 0x00404496
004044d2  5e                   POP ESI
004044d3  5f                   POP EDI
004044d4  5b                   POP EBX
004044d5  33c0                 XOR EAX,EAX
004044d7  c3                   RET
004044d8  8b42fc               MOV EAX,dword ptr [EDX + -0x4]
004044db  38d8                 CMP AL,BL
004044dd  7436                 JZ 0x00404515
004044df  84c0                 TEST AL,AL
004044e1  74ef                 JZ 0x004044d2
004044e3  38dc                 CMP AH,BL
004044e5  7427                 JZ 0x0040450e
004044e7  84e4                 TEST AH,AH
004044e9  74e7                 JZ 0x004044d2
004044eb  c1e810               SHR EAX,0x10
004044ee  38d8                 CMP AL,BL
004044f0  7415                 JZ 0x00404507
004044f2  84c0                 TEST AL,AL
004044f4  74dc                 JZ 0x004044d2
004044f6  38dc                 CMP AH,BL
004044f8  7406                 JZ 0x00404500
004044fa  84e4                 TEST AH,AH
004044fc  74d4                 JZ 0x004044d2
004044fe  eb96                 JMP 0x00404496
00404500  5e                   POP ESI
00404501  5f                   POP EDI
00404502  8d42ff               LEA EAX,[EDX + -0x1]
00404505  5b                   POP EBX
00404506  c3                   RET
00404507  8d42fe               LEA EAX,[EDX + -0x2]
0040450a  5e                   POP ESI
0040450b  5f                   POP EDI
0040450c  5b                   POP EBX
0040450d  c3                   RET
0040450e  8d42fd               LEA EAX,[EDX + -0x3]
00404511  5e                   POP ESI
00404512  5f                   POP EDI
00404513  5b                   POP EBX
00404514  c3                   RET
00404515  8d42fc               LEA EAX,[EDX + -0x4]
00404518  5e                   POP ESI
00404519  5f                   POP EDI
0040451a  5b                   POP EBX
0040451b  c3                   RET
; undefined 4 bytes at 0040451c

; ==== FUNCTION _strrchr entry=00404520 sig=char * __cdecl _strrchr(char * _Str, int _Ch)
00404520  55                   PUSH EBP
00404521  8bec                 MOV EBP,ESP
00404523  57                   PUSH EDI
00404524  8b7d08               MOV EDI,dword ptr [EBP + 0x8]
00404527  33c0                 XOR EAX,EAX
00404529  83c9ff               OR ECX,0xffffffff
0040452c  f2ae                 SCASB.REPNE ES:EDI
0040452e  41                   INC ECX
0040452f  f7d9                 NEG ECX
00404531  4f                   DEC EDI
00404532  8a450c               MOV AL,byte ptr [EBP + 0xc]
00404535  fd                   STD
00404536  f2ae                 SCASB.REPNE ES:EDI
00404538  47                   INC EDI
00404539  3807                 CMP byte ptr [EDI],AL
0040453b  7404                 JZ 0x00404541
0040453d  33c0                 XOR EAX,EAX
0040453f  eb02                 JMP 0x00404543
00404541  8bc7                 MOV EAX,EDI
00404543  fc                   CLD
00404544  5f                   POP EDI
00404545  c9                   LEAVE
00404546  c3                   RET
; undefined 185 bytes at 00404547
00405000  addr 000056d0
; undefined 4 bytes at 00405004
00405008  addr 000057ca
0040500c  addr 000057fc
00405010  addr 000057e4
00405014  addr 000059ae
00405018  addr 000059a0
0040501c  addr 0000598a
00405020  addr 00005974
00405024  addr 0000595e
00405028  addr 0000594e
0040502c  addr 0000593e
00405030  addr 0000592c
00405034  addr 0000591c
00405038  addr 0000590a
0040503c  addr 000058f8
00405040  addr 000058e8
00405044  addr 000058d8
00405048  addr 000056ec
0040504c  addr 000056fa
00405050  addr 0000570e
00405054  addr 00005722
00405058  addr 00005736
0040505c  addr 00005748
00405060  addr 0000575a
00405064  addr 00005768
00405068  addr 00005784
0040506c  addr 0000579a
00405070  addr 000057b4
00405074  addr 000058c0
00405078  addr 000058cc
0040507c  addr 00005816
00405080  addr 0000582c
00405084  addr 00005838
00405088  addr 00005842
0040508c  addr 0000584e
00405090  addr 00005860
00405094  addr 00005870
00405098  addr 0000587e
0040509c  addr 0000588c
004050a0  addr 0000589a
004050a4  addr 000058a8
004050a8  addr 000058b4
; undefined 4 bytes at 004050ac
004050b0  addr 000055b2
004050b4  addr 000055c0
004050b8  addr 000056b2
004050bc  addr 000056a4
004050c0  addr 00005698
004050c4  addr 00005686
004050c8  addr 0000567a
004050cc  addr 0000566a
004050d0  addr 0000565c
004050d4  addr 00005650
004050d8  addr 0000563c
004050dc  addr 00005628
004050e0  addr 00005616
004050e4  addr 00005608
004050e8  addr 000055f8
004050ec  addr 000055e8
004050f0  addr 000055d4
; undefined 8 bytes at 004050f4
004050fc  addr 0040176a
00405100  addr 0040177f
00405104  ds "runtime error "
; undefined 4 bytes at 00405114
00405118  ds "TLOSS error\r\n"
00405128  ds "SING error\r\n"
00405138  ds "DOMAIN error\r\n"
00405148  ds "R6028\r\n- unable to initialize heap\r\n"
00405170  ds "R6027\r\n- not enough space for lowio initialization\r\n"
004051a8  ds "R6026\r\n- not enough space for stdio initialization\r\n"
004051e0  ds "R6025\r\n- pure virtual function call\r\n"
00405208  ds "R6024\r\n- not enough space for _onexit/atexit table\r\n"
00405240  ds "R6019\r\n- unable to open console device\r\n"
0040526c  ds "R6018\r\n- unexpected heap error\r\n"
00405290  ds "R6017\r\n- unexpected multithread lock error\r\n"
004052c0  ds "R6016\r\n- not enough space for thread data\r\n"
004052ec  ds "\r\nabnormal program termination\r\n"
00405310  ds "R6009\r\n- not enough space for environment\r\n"
0040533c  ds "R6008\r\n- not enough space for arguments\r\n"
00405368  ds "R6002\r\n- floating point not loaded\r\n"
00405390  ds "Microsoft Visual C++ Runtime Library"
; undefined 3 bytes at 004053b5
004053b8  undefined4 00000A0Ah
004053bc  ds "Runtime Error!\n\nProgram: "
; undefined 4 bytes at 004053d8
004053dc  ds "<program name unknown>"
; undefined 8 bytes at 004053f4
004053fc  ds "GetLastActivePopup"
; undefined 1 bytes at 0040540f
00405410  ds "GetActiveWindow"
00405420  ds "MessageBoxA"
0040542c  ds "user32.dll"
; undefined 1 bytes at 00405437
00405438  undefined1 2Eh
00405439  undefined1 63h
; undefined 6 bytes at 0040543a
00405440  undefined1 2Eh
; undefined 23 bytes at 00405441
00405458  undefined2 5C2Eh
0040545a  undefined1 00h
; undefined 1 bytes at 0040545b
0040545c  ddw 54B4h
00405460  ddw 0h
00405464  ddw 0h
00405468  ddw 55A4h
0040546c  ddw 5008h
00405470  ddw 555Ch
00405474  ddw 0h
00405478  ddw 0h
0040547c  ddw 56C4h
00405480  ddw 50B0h
00405484  ddw 54ACh
00405488  ddw 0h
0040548c  ddw 0h
00405490  ddw 56E2h
00405494  ddw 5000h
; undefined 20 bytes at 00405498
004054ac  ddw 56D0h
; undefined 4 bytes at 004054b0
004054b4  ddw 57CAh
004054b8  ddw 57FCh
004054bc  ddw 57E4h
004054c0  ddw 59AEh
004054c4  ddw 59A0h
004054c8  ddw 598Ah
004054cc  ddw 5974h
004054d0  ddw 595Eh
004054d4  ddw 594Eh
004054d8  ddw 593Eh
004054dc  ddw 592Ch
004054e0  ddw 591Ch
004054e4  ddw 590Ah
004054e8  ddw 58F8h
004054ec  ddw 58E8h
004054f0  ddw 58D8h
004054f4  ddw 56ECh
004054f8  ddw 56FAh
004054fc  ddw 570Eh
00405500  ddw 5722h
00405504  ddw 5736h
00405508  ddw 5748h
0040550c  ddw 575Ah
00405510  ddw 5768h
00405514  ddw 5784h
00405518  ddw 579Ah
0040551c  ddw 57B4h
00405520  ddw 58C0h
00405524  ddw 58CCh
00405528  ddw 5816h
0040552c  ddw 582Ch
00405530  ddw 5838h
00405534  ddw 5842h
00405538  ddw 584Eh
0040553c  ddw 5860h
00405540  ddw 5870h
00405544  ddw 587Eh
00405548  ddw 588Ch
0040554c  ddw 589Ah
00405550  ddw 58A8h
00405554  ddw 58B4h
; undefined 4 bytes at 00405558
0040555c  ddw 55B2h
00405560  ddw 55C0h
00405564  ddw 56B2h
00405568  ddw 56A4h
0040556c  ddw 5698h
00405570  ddw 5686h
00405574  ddw 567Ah
00405578  ddw 566Ah
0040557c  ddw 565Ch
00405580  ddw 5650h
00405584  ddw 563Ch
00405588  ddw 5628h
0040558c  ddw 5616h
00405590  ddw 5608h
00405594  ddw 55F8h
00405598  ddw 55E8h
0040559c  ddw 55D4h
; undefined 4 bytes at 004055a0
004055a4  ds "KERNEL32.dll"
; undefined 1 bytes at 004055b1
004055b2  dw 195h
004055b4  ds "MessageBoxA"
004055c0  dw 90h
004055c2  ds "DispatchMessageA"
; undefined 1 bytes at 004055d3
004055d4  dw 245h
004055d6  ds "TranslateMessage"
; undefined 1 bytes at 004055e7
004055e8  dw 1AFh
004055ea  ds "PeekMessageA"
; undefined 1 bytes at 004055f7
004055f8  dw 1DAh
004055fa  ds "SendMessageA"
; undefined 1 bytes at 00405607
00405608  dw 22Dh
0040560a  ds "ShowWindow"
; undefined 1 bytes at 00405615
00405616  dw 55h
00405618  ds "CreateWindowExA"
00405628  dw 12Ch
0040562a  ds "GetSystemMetrics"
; undefined 1 bytes at 0040563b
0040563c  dw 1BFh
0040563e  ds "RegisterClassExA"
; undefined 1 bytes at 0040564f
00405650  dw 176h
00405652  ds "LoadIconA"
0040565c  dw 172h
0040565e  ds "LoadCursorA"
0040566a  dw 8Ah
0040566c  ds "DestroyWindow"
0040567a  dw 1ECh
0040567c  ds "SetCursor"
00405686  dw 80h
00405688  ds "DefWindowProcA"
; undefined 1 bytes at 00405697
00405698  dw B6h
0040569a  ds "EndPaint"
; undefined 1 bytes at 004056a3
004056a4  dw 9h
004056a6  ds "BeginPaint"
; undefined 1 bytes at 004056b1
004056b2  dw 1B3h
004056b4  ds "PostQuitMessage"
004056c4  ds "USER32.dll"
; undefined 1 bytes at 004056cf
004056d0  dw FAh
004056d2  ds "GetStockObject"
; undefined 1 bytes at 004056e1
004056e2  ds "GDI32.dll"
004056ec  dw 6Bh
004056ee  ds "ExitProcess"
004056fa  dw 246h
004056fc  ds "TerminateProcess"
; undefined 1 bytes at 0040570d
0040570e  dw D3h
00405710  ds "GetCurrentProcess"
00405722  dw FEh
00405724  ds "GetModuleHandleA"
; undefined 1 bytes at 00405735
00405736  dw 128h
00405738  ds "GetStartupInfoA"
00405748  dw AAh
0040574a  ds "GetCommandLineA"
0040575a  dw 14Ch
0040575c  ds "GetVersion"
; undefined 1 bytes at 00405767
00405768  dw 250h
0040576a  ds "UnhandledExceptionFilter"
; undefined 1 bytes at 00405783
00405784  dw FCh
00405786  ds "GetModuleFileNameA"
; undefined 1 bytes at 00405799
0040579a  dw 96h
0040579c  ds "FreeEnvironmentStringsA"
004057b4  dw 1ABh
004057b6  ds "MultiByteToWideChar"
004057ca  dw 97h
004057cc  ds "FreeEnvironmentStringsW"
004057e4  dw E1h
004057e6  ds "GetEnvironmentStrings"
004057fc  dw E3h
004057fe  ds "GetEnvironmentStringsW"
; undefined 1 bytes at 00405815
00405816  dw 26Eh
00405818  ds "WideCharToMultiByte"
0040582c  dw A3h
0040582e  ds "GetCPInfo"
00405838  dw 9Dh
0040583a  ds "GetACP"
; undefined 1 bytes at 00405841
00405842  dw 109h
00405844  ds "GetOEMCP"
; undefined 1 bytes at 0040584d
0040584e  dw 21Bh
00405850  ds "SetHandleCount"
; undefined 1 bytes at 0040585f
00405860  dw 12Ah
00405862  ds "GetStdHandle"
; undefined 1 bytes at 0040586f
00405870  dw EFh
00405872  ds "GetFileType"
0040587e  dw 16Ch
00405880  ds "HeapDestroy"
0040588c  dw 16Ah
0040588e  ds "HeapCreate"
; undefined 1 bytes at 00405899
0040589a  dw 25Eh
0040589c  ds "VirtualFree"
004058a8  dw 1E5h
004058aa  ds "RtlUnwind"
004058b4  dw 27Bh
004058b6  ds "WriteFile"
004058c0  dw 16Eh
004058c2  ds "HeapFree"
; undefined 1 bytes at 004058cb
004058cc  dw 168h
004058ce  ds "HeapAlloc"
004058d8  dw 18Dh
004058da  ds "LCMapStringA"
; undefined 1 bytes at 004058e7
004058e8  dw 18Eh
004058ea  ds "LCMapStringW"
; undefined 1 bytes at 004058f7
004058f8  dw 12Bh
004058fa  ds "GetStringTypeA"
; undefined 1 bytes at 00405909
0040590a  dw 12Eh
0040590c  ds "GetStringTypeW"
; undefined 1 bytes at 0040591b
0040591c  dw 25Bh
0040591e  ds "VirtualAlloc"
; undefined 1 bytes at 0040592b
0040592c  dw 116h
0040592e  ds "GetProcAddress"
; undefined 1 bytes at 0040593d
0040593e  dw 190h
00405940  ds "LoadLibraryA"
; undefined 1 bytes at 0040594d
0040594e  dw F4h
00405950  ds "GetLastError"
; undefined 1 bytes at 0040595d
0040595e  dw E8h
00405960  ds "GetFileAttributesA"
; undefined 1 bytes at 00405973
00405974  dw E6h
00405976  ds "GetExitCodeProcess"
; undefined 1 bytes at 00405989
0040598a  dw 26Ah
0040598c  ds "WaitForSingleObject"
004059a0  dw 18h
004059a2  ds "CloseHandle"
004059ae  dw 3Dh
004059b0  ds "CreateProcessA"
; undefined 97 bytes at 004059bf
00406020  ds "Not enough memory is available to execute new process"
; undefined 2 bytes at 00406056
00406058  ds "Specified file is not executable or has invalid executable-file format"
; undefined 1 bytes at 0040609f
004060a0  ds "File or path is not found"
; undefined 2 bytes at 004060ba
004060bc  ds "mode argument is invalid"
; undefined 3 bytes at 004060d5
004060d8  ds "Argument list exceeds 1024 bytes"
; undefined 3 bytes at 004060f9
004060fc  ds "MOTOR"
; undefined 2 bytes at 00406102
00406104  ds "spel.dat"
; undefined 3 bytes at 0040610d
00406110  ds "menu.dat"
; undefined 3 bytes at 00406119
0040611c  ds "\\FIRST"
; undefined 1 bytes at 00406123
00406124  ds "WinMain(): RegisterClass() failed"
; undefined 2 bytes at 00406146
00406148  ds "Err! -7 CCWINMAP"
; undefined 7 bytes at 00406159
00406160  addr 00401430
00406164  undefined4 00000002h
00406168  undefined4 C0000005h
; undefined 8 bytes at 0040616c
00406174  undefined4 C000001Dh
; undefined 8 bytes at 00406178
00406180  undefined4 C0000096h
; undefined 16 bytes at 00406184
00406194  undefined4 00000000h
; undefined 8 bytes at 00406198
004061a0  undefined4 00000000h
; undefined 60 bytes at 004061a4
004061e0  undefined4 00000003h
004061e4  undefined4 00000007h
004061e8  undefined4 0000000Ah
004061ec  undefined4 0000008Ch
004061f0  undefined1 01h
004061f1  undefined1 02h
; undefined 6 bytes at 004061f2
004061f8  undefined4 000003A4h
; undefined 44 bytes at 004061fc
00406228  undefined4 000003A8h
0040622c  undefined4 A3DAA3C1h
00406230  undefined4 00000020h
00406234  undefined4 00000000h
00406238  undefined1 00h
00406239  undefined1 00h
0040623a  undefined1 00h
; undefined 5 bytes at 0040623b
00406240  undefined1 00h
00406241  undefined1 00h
00406242  undefined1 00h
00406243  undefined1 00h
; undefined 180 bytes at 00406244
004062f8  undefined4 00000000h
004062fc  undefined4 00000000h
00406300  undefined4 00000000h
; undefined 4 bytes at 00406304
00406308  undefined4 00000002h
; undefined 4 bytes at 0040630c
00406310  undefined4 00000008h
; undefined 4 bytes at 00406314
00406318  undefined4 00000009h
0040631c  addr 00405310
; undefined 120 bytes at 00406320
00406398  addr 004063a2
0040639c  addr 004063a2
; undefined 520 bytes at 004063a0
004065a8  addr 004065a8
004065ac  addr 004065a8
004065b0  addr 004065c0
004065b4  addr 004065c0
004065b8  undefined4 FFFFFFFFh
004065bc  undefined4 FFFFFFFFh
004065c0  undefined4 000000F0h
004065c4  undefined4 000000F1h
004065c8  undefined4 00000000h
004065cc  undefined4 00000000h
004065d0  undefined4 00000000h
; undefined 8156 bytes at 004065d4
004085b0  undefined4 00000000h
; undefined 4 bytes at 004085b4
004085b8  undefined4 00000000h
; undefined 12 bytes at 004085bc
004085c8  addr 004065a8
004085cc  undefined4 000001E0h
004085d0  addr 00405450
004085d4  addr 00405448
004085d8  addr 00405440
004085dc  addr 00405438
; undefined 8 bytes at 004085e0
004085e8  undefined4 00000001h
; undefined 4 bytes at 004085ec
004085f0  undefined4 00000002h
004085f4  undefined4 00000002h
; undefined 344 bytes at 004085f8
00408750  undefined4 00000000h
; undefined 1164 bytes at 00408754
00408be0  undefined1 00h
00408be1  undefined1 00h
; undefined 2 bytes at 00408be2
00408be4  undefined4 00000000h
; undefined 68 bytes at 00408be8
00408c2c  undefined4 00000000h
00408c30  undefined4 00000000h
; undefined 4 bytes at 00408c34
00408c38  undefined4 00000000h
00408c3c  undefined4 00000000h
; undefined 264 bytes at 00408c40
00408d48  undefined4 00000000h
; undefined 4 bytes at 00408d4c
00408d50  undefined4 00000000h
00408d54  undefined1 00h
; undefined 259 bytes at 00408d55
00408e58  undefined1 00h
00408e59  undefined1 00h
; undefined 254 bytes at 00408e5a
00408f58  undefined4 00000000h
00408f5c  undefined4 00000000h
; undefined 12 bytes at 00408f60
00408f6c  undefined4 00000000h
00408f70  undefined4 00000000h
; undefined 12 bytes at 00408f74
00408f80  undefined4 00000000h
; undefined 12 bytes at 00408f84
00408f90  undefined4 00000000h
; undefined 4 bytes at 00408f94
00408f98  undefined4 00000000h
; undefined 4 bytes at 00408f9c
00408fa0  undefined4 00000000h
00408fa4  undefined4 00000000h
00408fa8  undefined4 00000000h
00408fac  undefined4 00000000h
00408fb0  undefined4 00000000h
00408fb4  undefined4 00000000h
00408fb8  undefined4 00000000h
00408fbc  undefined4 00000000h
00408fc0  undefined4 00000000h
00408fc4  undefined4 00000000h
; undefined 248 bytes at 00408fc8
004090c0  undefined4 00000000h
; undefined 4 bytes at 004090c4
004090c8  undefined4 00000000h
004090cc  undefined4 00000000h
004090d0  undefined4 00000000h
004090d4  undefined4 00000000h
0040a000  IMAGE_RESOURCE_DIRECTORY 
0040a010  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0040a018  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0040a020  IMAGE_RESOURCE_DIRECTORY 
0040a030  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0040a038  IMAGE_RESOURCE_DIRECTORY 
0040a048  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0040a050  IMAGE_RESOURCE_DIRECTORY 
0040a060  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0040a068  IMAGE_RESOURCE_DIRECTORY 
0040a078  IMAGE_RESOURCE_DIRECTORY_ENTRY 
0040a080  IMAGE_RESOURCE_DATA_ENTRY 
0040a090  IMAGE_RESOURCE_DATA_ENTRY 
Rsrc_Icon_1_413:
0040a0a0  IconRes <Icon-Image>
Rsrc_GroupIcon_65_413:
0040a388  GroupIconRes <GroupIcon-Resource>
; undefined 100 bytes at 0040a39c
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
