/* Ghidra 12.1.4 generated C-like pseudocode for einstlgn.exe.
 * Not original source. Names and types are inferred unless a header says otherwise. Not verified to compile. */

/* ==== FUN_00401000 @ 00401000 ==== 
 * signature: undefined4 __stdcall FUN_00401000(undefined4 * param_1, char * param_2, char * param_3)
 * body: 00401000-00401088
 */

undefined4 FUN_00401000(undefined4 *param_1,char *param_2,char *param_3)

{
  int iVar1;
  
  if (param_1 != (undefined4 *)0x0) {
    iVar1 = DAT_00407030 * 0x1a0;
    *(undefined4 *)(&DAT_004099f8 + iVar1) = *param_1;
    *(undefined4 *)(&DAT_004099fc + iVar1) = param_1[1];
    *(undefined4 *)(&DAT_00409a00 + iVar1) = param_1[2];
    *(undefined4 *)(&DAT_00409a04 + iVar1) = param_1[3];
    _strncpy(&DAT_00409a08 + iVar1,param_2,99);
    _strncpy((char *)(iVar1 + 0x409ad0),param_3,99);
    DAT_00407030 = DAT_00407030 + 1;
  }
  if (100 < DAT_00407030) {
    DAT_00407030 = 99;
  }
  return 1;
}



/* ==== FUN_00401090 @ 00401090 ==== 
 * signature: undefined4 __stdcall FUN_00401090(void)
 * body: 00401090-00401101
 */

undefined4 FUN_00401090(void)

{
  HWND hWnd;
  int iVar1;
  undefined *puVar2;
  UINT Msg;
  WPARAM wParam;
  undefined *lParam;
  
  _strncpy(&DAT_00409a08,s_Automatisch_00407034,99);
  DirectDrawEnumerateA(FUN_00401000,0);
  iVar1 = 0;
  if (0 < DAT_00407030) {
    puVar2 = &DAT_00409a08;
    do {
      wParam = 0;
      Msg = 0x143;
      lParam = puVar2;
      hWnd = GetDlgItem(DAT_00418bcc,0x40f);
      SendMessageA(hWnd,Msg,wParam,(LPARAM)lParam);
      iVar1 = iVar1 + 1;
      puVar2 = puVar2 + 0x1a0;
    } while (iVar1 < DAT_00407030);
  }
  return 1;
}



/* ==== FUN_00401110 @ 00401110 ==== 
 * signature: undefined __cdecl FUN_00401110(char * param_1)
 * body: 00401110-004011a1
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_00401110(char *param_1)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  char *pcVar7;
  
  FUN_004059b0((char *)&DAT_00418a98,0x118);
  uVar2 = 0xffffffff;
  pcVar5 = (char *)&DAT_00418a98;
  do {
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  if ((&DAT_00418a96)[~uVar2] != '\\') {
    uVar2 = 0xffffffff;
    pcVar5 = &DAT_00407040;
    do {
      pcVar7 = pcVar5;
      if (uVar2 == 0) break;
      uVar2 = uVar2 - 1;
      pcVar7 = pcVar5 + 1;
      cVar1 = *pcVar5;
      pcVar5 = pcVar7;
    } while (cVar1 != '\0');
    uVar2 = ~uVar2;
    iVar3 = -1;
    pcVar5 = (char *)&DAT_00418a98;
    do {
      pcVar6 = pcVar5;
      if (iVar3 == 0) break;
      iVar3 = iVar3 + -1;
      pcVar6 = pcVar5 + 1;
      cVar1 = *pcVar5;
      pcVar5 = pcVar6;
    } while (cVar1 != '\0');
    pcVar5 = pcVar7 + -uVar2;
    pcVar7 = pcVar6 + -1;
    for (uVar4 = uVar2 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar7 = *(undefined4 *)pcVar5;
      pcVar5 = pcVar5 + 4;
      pcVar7 = pcVar7 + 4;
    }
    for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
      *pcVar7 = *pcVar5;
      pcVar5 = pcVar5 + 1;
      pcVar7 = pcVar7 + 1;
    }
  }
  uVar2 = 0xffffffff;
  do {
    pcVar5 = param_1;
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    pcVar5 = param_1 + 1;
    cVar1 = *param_1;
    param_1 = pcVar5;
  } while (cVar1 != '\0');
  uVar2 = ~uVar2;
  iVar3 = -1;
  pcVar7 = (char *)&DAT_00418a98;
  do {
    pcVar6 = pcVar7;
    if (iVar3 == 0) break;
    iVar3 = iVar3 + -1;
    pcVar6 = pcVar7 + 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar6;
  } while (cVar1 != '\0');
  pcVar5 = pcVar5 + -uVar2;
  pcVar7 = pcVar6 + -1;
  for (uVar4 = uVar2 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    *(undefined4 *)pcVar7 = *(undefined4 *)pcVar5;
    pcVar5 = pcVar5 + 4;
    pcVar7 = pcVar7 + 4;
  }
  for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
    *pcVar7 = *pcVar5;
    pcVar5 = pcVar5 + 1;
    pcVar7 = pcVar7 + 1;
  }
  _DAT_00418bc4 = 1;
  return;
}



/* ==== FUN_004011b0 @ 004011b0 ==== 
 * signature: undefined __cdecl FUN_004011b0(LPCSTR param_1, LPCSTR param_2, LPCSTR param_3)
 * body: 004011b0-004011ca
 */

void __cdecl FUN_004011b0(LPCSTR param_1,LPCSTR param_2,LPCSTR param_3)

{
  WritePrivateProfileStringA(param_1,param_2,param_3,(LPCSTR)&DAT_00418a98);
  return;
}



/* ==== FUN_004011d0 @ 004011d0 ==== 
 * signature: undefined __cdecl FUN_004011d0(LPCSTR param_1, LPCSTR param_2, uint param_3)
 * body: 004011d0-00401204
 */

void __cdecl FUN_004011d0(LPCSTR param_1,LPCSTR param_2,uint param_3)

{
  char local_24 [36];
  
  FUN_00405b40(param_3,local_24,10);
  WritePrivateProfileStringA(param_1,param_2,local_24,(LPCSTR)&DAT_00418a98);
  return;
}



/* ==== FUN_00401210 @ 00401210 ==== 
 * signature: undefined __cdecl FUN_00401210(LPCSTR param_1, LPCSTR param_2)
 * body: 00401210-00401227
 */

void __cdecl FUN_00401210(LPCSTR param_1,LPCSTR param_2)

{
  GetPrivateProfileIntA(param_1,param_2,0,(LPCSTR)&DAT_00418a98);
  return;
}



/* ==== FUN_00401230 @ 00401230 ==== 
 * signature: undefined __stdcall FUN_00401230(void)
 * body: 00401230-004013b5
 */

void FUN_00401230(void)

{
  HWND hWnd;
  UINT Msg;
  WPARAM wParam;
  int nIDCheckButton;
  LPARAM lParam;
  
  CheckDlgButton(DAT_00418bcc,0x403,(uint)(DAT_00418bd4 != 0));
  CheckDlgButton(DAT_00418bcc,0x401,(uint)(DAT_00407044 != 0));
  CheckDlgButton(DAT_00418bcc,0x409,(uint)(DAT_0040704c != 0));
  if (DAT_00407048 == 0) {
    nIDCheckButton = 0x3ff;
  }
  else {
    nIDCheckButton = 0x400;
  }
  CheckRadioButton(DAT_00418bcc,0x3ff,0x400,nIDCheckButton);
  CheckDlgButton(DAT_00418bcc,0x40a,(uint)(DAT_00407050 == 0));
  CheckDlgButton(DAT_00418bcc,0x40b,(uint)(DAT_00407054 != 0));
  CheckDlgButton(DAT_00418bcc,0x40c,(uint)(DAT_00407058 != 0));
  CheckDlgButton(DAT_00418bcc,0x40d,(uint)(DAT_00418bd8 != 0));
  lParam = 0;
  Msg = 0x14e;
  wParam = DAT_00418bdc;
  hWnd = GetDlgItem(DAT_00418bcc,0x40f);
  SendMessageA(hWnd,Msg,wParam,lParam);
  return;
}



/* ==== FUN_004013c0 @ 004013c0 ==== 
 * signature: undefined __stdcall FUN_004013c0(void)
 * body: 004013c0-004014ad
 */

void FUN_004013c0(void)

{
  FUN_00401110(s_game_ini_004070e0);
  DAT_00418bd4 = FUN_00401210(s_OPTIONS_004070c8,s_resizetexture_004070d0);
  DAT_00407044 = FUN_00401210(s_OPTIONS_004070c8,s_texturecopy_004070bc);
  DAT_0040704c = FUN_00401210(s_OPTIONS_004070c8,s_3dsound_004070b4);
  DAT_00407058 = FUN_00401210(s_OPTIONS_004070c8,&DAT_004070b0);
  DAT_00418bd8 = FUN_00401210(s_OPTIONS_004070c8,s_waitvbl_004070a8);
  FUN_00401110(s_raser_ini_0040709c);
  DAT_00407048 = FUN_00401210(s_PROGRAM_0040708c,s_focus_00407094);
  DAT_00407050 = FUN_00401210(s_SOUND_00407080,&DAT_00407088);
  DAT_00407054 = FUN_00401210(s_HELPDESK_0040706c,s_movies_00407078);
  DAT_00418bdc = FUN_00401210(s_DIRECTX_0040705c,s_index_00407064);
  FUN_00401230();
  return;
}



/* ==== FUN_004014b0 @ 004014b0 ==== 
 * signature: undefined __stdcall FUN_004014b0(void)
 * body: 004014b0-0040176a
 */

void FUN_004014b0(void)

{
  UINT UVar1;
  HWND hWnd;
  WPARAM wParam;
  LPARAM lParam;
  CHAR local_200 [512];
  
  UVar1 = IsDlgButtonChecked(DAT_00418bcc,0x403);
  DAT_00418bd4 = (uint)(UVar1 == 1);
  UVar1 = IsDlgButtonChecked(DAT_00418bcc,0x401);
  DAT_00407044 = (uint)(UVar1 == 1);
  UVar1 = IsDlgButtonChecked(DAT_00418bcc,0x400);
  DAT_00407048 = (uint)(UVar1 == 1);
  UVar1 = IsDlgButtonChecked(DAT_00418bcc,0x409);
  DAT_0040704c = (uint)(UVar1 == 1);
  UVar1 = IsDlgButtonChecked(DAT_00418bcc,0x40a);
  DAT_00407050 = (uint)(UVar1 != 1);
  UVar1 = IsDlgButtonChecked(DAT_00418bcc,0x40b);
  DAT_00407054 = (uint)(UVar1 == 1);
  UVar1 = IsDlgButtonChecked(DAT_00418bcc,0x40c);
  DAT_00407058 = (uint)(UVar1 == 1);
  UVar1 = IsDlgButtonChecked(DAT_00418bcc,0x40d);
  DAT_00418bd8 = (uint)(UVar1 == 1);
  lParam = 0;
  wParam = 0;
  UVar1 = 0x147;
  hWnd = GetDlgItem(DAT_00418bcc,0x40f);
  DAT_00418bdc = SendMessageA(hWnd,UVar1,wParam,lParam);
  FUN_00401110(s_game_ini_004070e0);
  FUN_004011d0(s_OPTIONS_004070c8,s_resizetexture_004070d0,DAT_00418bd4);
  FUN_004011d0(s_OPTIONS_004070c8,s_texturecopy_004070bc,DAT_00407044);
  FUN_004011d0(s_OPTIONS_004070c8,s_3dsound_004070b4,DAT_0040704c);
  FUN_004011d0(s_OPTIONS_004070c8,&DAT_004070b0,DAT_00407058);
  FUN_004011d0(s_OPTIONS_004070c8,s_waitvbl_004070a8,DAT_00418bd8);
  FUN_00401110(s_raser_ini_0040709c);
  FUN_004011d0(s_PROGRAM_0040708c,s_focus_00407094,DAT_00407048);
  FUN_004011d0(s_SOUND_00407080,&DAT_00407088,DAT_00407050);
  FUN_004011d0(s_HELPDESK_0040706c,s_movies_00407078,DAT_00407054);
  FUN_004011d0(s_DIRECTX_0040705c,s_index_00407064,DAT_00418bdc);
  FUN_004011b0(s_DIRECTX_0040705c,&DAT_00407118,&DAT_00409a08 + DAT_00418bdc * 0x1a0);
  FUN_00401ba0(local_200,s__d__d__d__d__d__d__d__d__d__d__d_004070f4);
  FUN_004011b0(s_DIRECTX_0040705c,&DAT_004070ec,local_200);
  return;
}



/* ==== FUN_00401770 @ 00401770 ==== 
 * signature: undefined __stdcall FUN_00401770(void)
 * body: 00401770-0040177e
 */

void FUN_00401770(void)

{
  FUN_00401090();
  FUN_004013c0();
  FUN_00401230();
  return;
}



/* ==== FUN_00401780 @ 00401780 ==== 
 * signature: undefined __stdcall FUN_00401780(void)
 * body: 00401780-00401780
 */

void FUN_00401780(void)

{
  return;
}



/* ==== FUN_00401790 @ 00401790 ==== 
 * signature: undefined4 __stdcall FUN_00401790(HINSTANCE param_1, int param_2, undefined4 param_3, int param_4)
 * body: 00401790-004018c1
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00401790(HINSTANCE param_1,int param_2,undefined4 param_3,int param_4)

{
  ATOM AVar1;
  BOOL BVar2;
  tagMSG local_4c;
  WNDCLASSEXA local_30;
  
  _DAT_00418bd0 = param_1;
  if (param_2 == 0) {
    local_30.cbSize = 0x30;
    local_30.lpszClassName = s_3DS2N64_00407158;
    local_30.style = 3;
    local_30.hInstance = param_1;
    local_30.lpfnWndProc = FUN_004018d0;
    local_30.hCursor = LoadCursorA((HINSTANCE)0x0,(LPCSTR)0x7f00);
    local_30.hIcon = LoadIconA(param_1,(LPCSTR)0x71);
    local_30.lpszMenuName = (LPCSTR)0x0;
    local_30.hbrBackground = GetStockObject(1);
    local_30.cbClsExtra = 0;
    local_30.cbWndExtra = 0x1e;
    local_30.hIconSm = (HICON)0x0;
    AVar1 = RegisterClassExA(&local_30);
    if (AVar1 == 0) {
      MessageBoxA((HWND)0x0,s_WinMain____RegisterClass___faile_00407120,s_Err___7_CCWINMAP_00407144,
                  0x30);
      return 0;
    }
  }
  DAT_00418bcc = CreateDialogParamA(param_1,(LPCSTR)0x65,(HWND)0x0,(DLGPROC)0x0,0);
  FUN_00401770();
  ShowWindow(DAT_00418bcc,param_4);
  while( true ) {
    do {
      BVar2 = PeekMessageA(&local_4c,(HWND)0x0,0,0,1);
    } while (BVar2 == 0);
    if (local_4c.message == 0x12) break;
    TranslateMessage(&local_4c);
    DispatchMessageA(&local_4c);
  }
  FUN_00401780();
  return local_4c.wParam;
}



/* ==== FUN_004018d0 @ 004018d0 ==== 
 * signature: LRESULT __stdcall FUN_004018d0(HWND param_1, uint param_2, uint param_3, LPARAM param_4)
 * body: 004018d0-004019f0
 */

LRESULT FUN_004018d0(HWND param_1,uint param_2,uint param_3,LPARAM param_4)

{
  LRESULT LVar1;
  uint uVar2;
  tagRECT local_10;
  
  if (0x10 < param_2) {
    if (param_2 == 0x111) {
      uVar2 = param_3 & 0xffff;
      if (uVar2 == 0x3f6) {
        FUN_004014b0();
        PostMessageA(param_1,0x10,0,0);
      }
      else {
        if (uVar2 == 0x3f7) {
          PostMessageA(param_1,0x10,0,0);
          return 0;
        }
        if (uVar2 == 0x3f8) {
          DAT_00418bd4 = 0;
          DAT_00407044 = 1;
          DAT_00407048 = 1;
          DAT_0040704c = 1;
          DAT_00407054 = 1;
          DAT_00407050 = 1;
          DAT_00407058 = 1;
          DAT_00418bd8 = 0;
          FUN_00401230();
          DAT_00418bdc = 0;
          return 0;
        }
      }
    }
    else if (param_2 != 0x201) goto switchD_004018e6_caseD_4;
switchD_004018e6_caseD_1:
    return 0;
  }
  if (param_2 == 0x10) {
    DestroyWindow(param_1);
    return 0;
  }
  switch(param_2) {
  case 1:
  case 5:
    goto switchD_004018e6_caseD_1;
  case 2:
    PostQuitMessage(0);
    return 0;
  case 3:
    GetWindowRect(param_1,&local_10);
    return 0;
  default:
switchD_004018e6_caseD_4:
    LVar1 = DefWindowProcA(param_1,param_2,param_3,param_4);
    return LVar1;
  }
}



/* ==== FUN_004019f1 @ 004019f1 ==== 
 * signature: undefined __stdcall FUN_004019f1(void)
 * body: 004019f1-004019f3
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_004019f1(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== DDRAW.DLL::DirectDrawEnumerateA @ 00401a10 ==== 
 * signature: undefined DirectDrawEnumerateA(void)
 * body: 00401a10-00401a15
 * thunk to: DDRAW.DLL::DirectDrawEnumerateA
 */

void DirectDrawEnumerateA(void)

{
                    /* WARNING: Could not recover jumptable at 0x00401a10. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DirectDrawEnumerateA();
  return;
}



/* ==== _strncpy @ 00401a20 ==== 
 * signature: char * __cdecl _strncpy(char * _Dest, char * _Source, size_t _Count)
 * body: 00401a20-00401b1d
 * note: Library Function - Single Match  _strncpy  Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _strncpy
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release */

char * __cdecl _strncpy(char *_Dest,char *_Source,size_t _Count)

{
  uint uVar1;
  uint uVar2;
  char cVar3;
  uint uVar4;
  uint *puVar5;
  
  if (_Count == 0) {
    return _Dest;
  }
  puVar5 = (uint *)_Dest;
  if (((uint)_Source & 3) != 0) {
    while( true ) {
      uVar4 = *(uint *)_Source;
      _Source = (char *)((int)_Source + 1);
      *(char *)puVar5 = (char)uVar4;
      puVar5 = (uint *)((int)puVar5 + 1);
      _Count = _Count - 1;
      if (_Count == 0) {
        return _Dest;
      }
      if ((char)uVar4 == '\0') break;
      if (((uint)_Source & 3) == 0) {
        uVar4 = _Count >> 2;
        goto joined_r0x00401a5e;
      }
    }
    do {
      if (((uint)puVar5 & 3) == 0) {
        uVar4 = _Count >> 2;
        cVar3 = '\0';
        if (uVar4 == 0) goto LAB_00401a9b;
        goto LAB_00401b09;
      }
      *(char *)puVar5 = '\0';
      puVar5 = (uint *)((int)puVar5 + 1);
      _Count = _Count - 1;
    } while (_Count != 0);
    return _Dest;
  }
  uVar4 = _Count >> 2;
  if (uVar4 != 0) {
    do {
      uVar1 = *(uint *)_Source;
      uVar2 = *(uint *)_Source;
      _Source = (char *)((int)_Source + 4);
      if (((uVar1 ^ 0xffffffff ^ uVar1 + 0x7efefeff) & 0x81010100) != 0) {
        if ((char)uVar2 == '\0') {
          *puVar5 = 0;
joined_r0x00401b05:
          while( true ) {
            uVar4 = uVar4 - 1;
            puVar5 = puVar5 + 1;
            if (uVar4 == 0) break;
LAB_00401b09:
            *puVar5 = 0;
          }
          cVar3 = '\0';
          _Count = _Count & 3;
          if (_Count != 0) goto LAB_00401a9b;
          return _Dest;
        }
        if ((char)(uVar2 >> 8) == '\0') {
          *puVar5 = uVar2 & 0xff;
          goto joined_r0x00401b05;
        }
        if ((uVar2 & 0xff0000) == 0) {
          *puVar5 = uVar2 & 0xffff;
          goto joined_r0x00401b05;
        }
        if ((uVar2 & 0xff000000) == 0) {
          *puVar5 = uVar2;
          goto joined_r0x00401b05;
        }
      }
      *puVar5 = uVar2;
      puVar5 = puVar5 + 1;
      uVar4 = uVar4 - 1;
joined_r0x00401a5e:
    } while (uVar4 != 0);
    _Count = _Count & 3;
    if (_Count == 0) {
      return _Dest;
    }
  }
  do {
    cVar3 = (char)*(uint *)_Source;
    _Source = (char *)((int)_Source + 1);
    *(char *)puVar5 = cVar3;
    puVar5 = (uint *)((int)puVar5 + 1);
    if (cVar3 == '\0') {
      while (_Count = _Count - 1, _Count != 0) {
LAB_00401a9b:
        *(char *)puVar5 = cVar3;
        puVar5 = (uint *)((int)puVar5 + 1);
      }
      return _Dest;
    }
    _Count = _Count - 1;
  } while (_Count != 0);
  return _Dest;
}



/* ==== FUN_00401b20 @ 00401b20 ==== 
 * signature: uint * __cdecl FUN_00401b20(uint * param_1, char * param_2)
 * body: 00401b20-00401b9f;00401e10-00401e14
 */

uint * __cdecl FUN_00401b20(uint *param_1,char *param_2)

{
  char *pcVar1;
  char *pcVar2;
  char cVar3;
  uint *puVar4;
  uint uVar5;
  char cVar6;
  uint uVar7;
  char *pcVar8;
  uint uVar9;
  uint *puVar10;
  
  cVar3 = *param_2;
  if (cVar3 == '\0') {
    return param_1;
  }
  if (param_2[1] == '\0') {
    while (((uint)param_1 & 3) != 0) {
      uVar5 = *param_1;
      if ((char)uVar5 == cVar3) {
        return param_1;
      }
      param_1 = (uint *)((int)param_1 + 1);
      if ((char)uVar5 == '\0') {
        return (uint *)0x0;
      }
    }
    while( true ) {
      while( true ) {
        uVar5 = *param_1;
        uVar9 = uVar5 ^ CONCAT22(CONCAT11(cVar3,cVar3),CONCAT11(cVar3,cVar3));
        uVar7 = uVar5 ^ 0xffffffff ^ uVar5 + 0x7efefeff;
        puVar10 = param_1 + 1;
        if (((uVar9 ^ 0xffffffff ^ uVar9 + 0x7efefeff) & 0x81010100) != 0) break;
        param_1 = puVar10;
        if ((uVar7 & 0x81010100) != 0) {
          if ((uVar7 & 0x1010100) != 0) {
            return (uint *)0x0;
          }
          if ((uVar5 + 0x7efefeff & 0x80000000) == 0) {
            return (uint *)0x0;
          }
        }
      }
      uVar5 = *param_1;
      if ((char)uVar5 == cVar3) {
        return param_1;
      }
      if ((char)uVar5 == '\0') {
        return (uint *)0x0;
      }
      cVar6 = (char)(uVar5 >> 8);
      if (cVar6 == cVar3) {
        return (uint *)((int)param_1 + 1);
      }
      if (cVar6 == '\0') {
        return (uint *)0x0;
      }
      cVar6 = (char)(uVar5 >> 0x10);
      if (cVar6 == cVar3) {
        return (uint *)((int)param_1 + 2);
      }
      if (cVar6 == '\0') break;
      cVar6 = (char)(uVar5 >> 0x18);
      if (cVar6 == cVar3) {
        return (uint *)((int)param_1 + 3);
      }
      param_1 = puVar10;
      if (cVar6 == '\0') {
        return (uint *)0x0;
      }
    }
    return (uint *)0x0;
  }
  do {
    cVar6 = (char)*param_1;
    do {
      while (puVar10 = param_1, param_1 = (uint *)((int)puVar10 + 1), cVar6 != cVar3) {
        if (cVar6 == '\0') {
          return (uint *)0x0;
        }
        cVar6 = *(char *)param_1;
      }
      cVar6 = *(char *)param_1;
      pcVar8 = param_2;
      puVar4 = puVar10;
    } while (cVar6 != param_2[1]);
    do {
      if (pcVar8[2] == '\0') {
        return puVar10;
      }
      if (*(char *)((int)puVar4 + 2) != pcVar8[2]) break;
      pcVar1 = pcVar8 + 3;
      if (*pcVar1 == '\0') {
        return puVar10;
      }
      pcVar2 = (char *)((int)puVar4 + 3);
      pcVar8 = pcVar8 + 2;
      puVar4 = (uint *)((int)puVar4 + 2);
    } while (*pcVar1 == *pcVar2);
  } while( true );
}



/* ==== FUN_00401ba0 @ 00401ba0 ==== 
 * signature: int __cdecl FUN_00401ba0(undefined1 * param_1, char * param_2)
 * body: 00401ba0-00401c07
 */

int __cdecl FUN_00401ba0(undefined1 *param_1,char *param_2)

{
  int iVar1;
  undefined1 *local_20;
  int local_1c;
  undefined1 *local_18;
  undefined4 local_14;
  
  local_18 = param_1;
  local_20 = param_1;
  local_14 = 0x42;
  local_1c = 0x7fffffff;
  iVar1 = FUN_00402050((int *)&local_20,param_2,(undefined4 *)&stack0x0000000c);
  local_1c = local_1c + -1;
  if (-1 < local_1c) {
    *local_20 = 0;
    return iVar1;
  }
  FUN_00401f20(0,(int *)&local_20);
  return iVar1;
}



/* ==== entry @ 00401c10 ==== 
 * signature: undefined __stdcall entry(void)
 * body: 00401c10-00401d59;00401d96-00401da4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void entry(void)

{
  byte bVar1;
  DWORD DVar2;
  int iVar3;
  uint uVar4;
  HMODULE pHVar5;
  UINT UVar6;
  byte *pbVar7;
  _STARTUPINFOA local_60;
  undefined1 *local_1c;
  void *local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  byte *pbVar8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_00406118;
  pcStack_10 = FUN_00403b68;
  local_14 = ExceptionList;
  local_1c = &stack0xffffff88;
  ExceptionList = &local_14;
  DVar2 = GetVersion();
  _DAT_00418c04 = DVar2 >> 8 & 0xff;
  _DAT_00418c00 = DVar2 & 0xff;
  _DAT_00418bfc = _DAT_00418c00 * 0x100 + _DAT_00418c04;
  _DAT_00418bf8 = DVar2 >> 0x10;
  iVar3 = FUN_00403a30();
  if (iVar3 == 0) {
    FUN_00401de0((undefined *)0x1c);
  }
  local_8 = 0;
  FUN_00403830();
  FUN_00403820();
  DAT_0041a0f4 = (byte *)GetCommandLineA();
  DAT_00418be0 = FUN_004031e0();
  if ((DAT_00418be0 == (LPSTR)0x0) || (DAT_0041a0f4 == (byte *)0x0)) {
    FUN_00402b40(0xffffffff);
  }
  FUN_00402f30();
  FUN_00402e40();
  FUN_00402b10();
  pbVar7 = DAT_0041a0f4;
  if (*DAT_0041a0f4 == 0x22) {
    while( true ) {
      pbVar8 = pbVar7;
      pbVar7 = pbVar8 + 1;
      bVar1 = *pbVar7;
      if ((bVar1 == 0x22) || (bVar1 == 0)) break;
      iVar3 = FUN_00402de0((uint)bVar1);
      if (iVar3 != 0) {
        pbVar7 = pbVar8 + 2;
      }
    }
    if (*pbVar7 == 0x22) {
      pbVar7 = pbVar8 + 2;
    }
  }
  else {
    for (; 0x20 < *pbVar7; pbVar7 = pbVar7 + 1) {
    }
  }
  for (; (*pbVar7 != 0 && (*pbVar7 < 0x21)); pbVar7 = pbVar7 + 1) {
  }
  local_60.dwFlags = 0;
  GetStartupInfoA(&local_60);
  if ((local_60.dwFlags & 1) == 0) {
    uVar4 = 10;
  }
  else {
    uVar4 = local_60._48_4_ & 0xffff;
  }
  iVar3 = 0;
  pHVar5 = GetModuleHandleA((LPCSTR)0x0);
  UVar6 = FUN_00401790(pHVar5,iVar3,pbVar7,uVar4);
  FUN_00402b40(UVar6);
  ExceptionList = local_14;
  return;
}



/* ==== FUN_00401d5a @ 00401d5a ==== 
 * signature: undefined __stdcall FUN_00401d5a(void)
 * body: 00401d5a-00401d6e
 */

void FUN_00401d5a(void)

{
  DWORD DVar1;
  int unaff_EBP;
  
  DVar1 = (*(_EXCEPTION_POINTERS **)(unaff_EBP + -0x14))->ExceptionRecord->ExceptionCode;
  *(DWORD *)(unaff_EBP + -0x68) = DVar1;
  FUN_00402c50(DVar1,*(_EXCEPTION_POINTERS **)(unaff_EBP + -0x14));
  return;
}



/* ==== FUN_00401d6f @ 00401d6f ==== 
 * signature: undefined __stdcall FUN_00401d6f(void)
 * body: 00401d6f-00401d95
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_00401d6f(void)

{
  int iVar1;
  int unaff_EBP;
  
  iVar1 = *(int *)(unaff_EBP + -0x18);
  *(undefined4 *)(iVar1 + -4) = *(undefined4 *)(unaff_EBP + -0x68);
                    /* WARNING: Subroutine does not return */
  *(undefined4 *)(iVar1 + -8) = 0x401d7b;
  __exit(*(int *)(iVar1 + -4));
}



/* ==== __amsg_exit @ 00401db0 ==== 
 * signature: void __cdecl __amsg_exit(int param_1)
 * body: 00401db0-00401dd5
 * note: Library Function - Single Match  __amsg_exit  Library: Visual Studio 1998 Release
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00401dd6-00401dd9
 */

/* Library Function - Single Match
    __amsg_exit
   
   Library: Visual Studio 1998 Release */

void __cdecl __amsg_exit(int param_1)

{
  if (DAT_00418be8 == 1) {
    FUN_00403c40();
  }
  FUN_00403c80((undefined *)param_1);
  (*(code *)PTR___exit_00407160)(0xff);
  return;
}



/* ==== FUN_00401de0 @ 00401de0 ==== 
 * signature: undefined __cdecl FUN_00401de0(undefined * param_1)
 * body: 00401de0-00401e05
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00401e06-00401e06
 */

void __cdecl FUN_00401de0(undefined *param_1)

{
  if (DAT_00418be8 == 1) {
    FUN_00403c40();
  }
  FUN_00403c80(param_1);
                    /* WARNING: Subroutine does not return */
  ExitProcess(0xff);
}



/* ==== FUN_00401e15 @ 00401e15 ==== 
 * signature: undefined FUN_00401e15(void)
 * body: 00401e15-00401edb
 */

uint * FUN_00401e15(uint *param_1,char param_2)

{
  uint uVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  
  while (((uint)param_1 & 3) != 0) {
    uVar1 = *param_1;
    if ((char)uVar1 == param_2) {
      return param_1;
    }
    param_1 = (uint *)((int)param_1 + 1);
    if ((char)uVar1 == '\0') {
      return (uint *)0x0;
    }
  }
  while( true ) {
    while( true ) {
      uVar1 = *param_1;
      uVar4 = uVar1 ^ CONCAT22(CONCAT11(param_2,param_2),CONCAT11(param_2,param_2));
      uVar3 = uVar1 ^ 0xffffffff ^ uVar1 + 0x7efefeff;
      puVar5 = param_1 + 1;
      if (((uVar4 ^ 0xffffffff ^ uVar4 + 0x7efefeff) & 0x81010100) != 0) break;
      param_1 = puVar5;
      if ((uVar3 & 0x81010100) != 0) {
        if ((uVar3 & 0x1010100) != 0) {
          return (uint *)0x0;
        }
        if ((uVar1 + 0x7efefeff & 0x80000000) == 0) {
          return (uint *)0x0;
        }
      }
    }
    uVar1 = *param_1;
    if ((char)uVar1 == param_2) {
      return param_1;
    }
    if ((char)uVar1 == '\0') {
      return (uint *)0x0;
    }
    cVar2 = (char)(uVar1 >> 8);
    if (cVar2 == param_2) {
      return (uint *)((int)param_1 + 1);
    }
    if (cVar2 == '\0') {
      return (uint *)0x0;
    }
    cVar2 = (char)(uVar1 >> 0x10);
    if (cVar2 == param_2) {
      return (uint *)((int)param_1 + 2);
    }
    if (cVar2 == '\0') break;
    cVar2 = (char)(uVar1 >> 0x18);
    if (cVar2 == param_2) {
      return (uint *)((int)param_1 + 3);
    }
    param_1 = puVar5;
    if (cVar2 == '\0') {
      return (uint *)0x0;
    }
  }
  return (uint *)0x0;
}



/* ==== FUN_00401edc @ 00401edc ==== 
 * signature: undefined FUN_00401edc(void)
 * body: 00401edc-00401edc
 */

void FUN_00401edc(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_00401edd @ 00401edd ==== 
 * signature: undefined FUN_00401edd(void)
 * body: 00401edd-00401edd
 */

void FUN_00401edd(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_00401ede @ 00401ede ==== 
 * signature: undefined FUN_00401ede(void)
 * body: 00401ede-00401ede
 */

void FUN_00401ede(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_00401edf @ 00401edf ==== 
 * signature: undefined FUN_00401edf(void)
 * body: 00401edf-00401edf
 */

void FUN_00401edf(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_00401ee0 @ 00401ee0 ==== 
 * signature: undefined FUN_00401ee0(void)
 * body: 00401ee0-00401f13
 */

longlong FUN_00401ee0(uint param_1,int param_2,uint param_3,int param_4)

{
  if (param_4 == 0 && param_2 == 0) {
    return (ulonglong)param_1 * (ulonglong)param_3;
  }
  return CONCAT44((int)((ulonglong)param_1 * (ulonglong)param_3 >> 0x20) +
                  param_2 * param_3 + param_1 * param_4,
                  (int)((ulonglong)param_1 * (ulonglong)param_3));
}



/* ==== FUN_00401f14 @ 00401f14 ==== 
 * signature: undefined FUN_00401f14(void)
 * body: 00401f14-00401f14
 */

void FUN_00401f14(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_00401f15 @ 00401f15 ==== 
 * signature: undefined FUN_00401f15(void)
 * body: 00401f15-00401f15
 */

void FUN_00401f15(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_00401f16 @ 00401f16 ==== 
 * signature: undefined FUN_00401f16(void)
 * body: 00401f16-00401f16
 */

void FUN_00401f16(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_00401f17 @ 00401f17 ==== 
 * signature: undefined FUN_00401f17(void)
 * body: 00401f17-00401f17
 */

void FUN_00401f17(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_00401f18 @ 00401f18 ==== 
 * signature: undefined FUN_00401f18(void)
 * body: 00401f18-00401f18
 */

void FUN_00401f18(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_00401f19 @ 00401f19 ==== 
 * signature: undefined FUN_00401f19(void)
 * body: 00401f19-00401f19
 */

void FUN_00401f19(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_00401f1a @ 00401f1a ==== 
 * signature: undefined FUN_00401f1a(void)
 * body: 00401f1a-00401f1a
 */

void FUN_00401f1a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_00401f1b @ 00401f1b ==== 
 * signature: undefined FUN_00401f1b(void)
 * body: 00401f1b-00401f1b
 */

void FUN_00401f1b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_00401f1c @ 00401f1c ==== 
 * signature: undefined FUN_00401f1c(void)
 * body: 00401f1c-00401f1c
 */

void FUN_00401f1c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_00401f1d @ 00401f1d ==== 
 * signature: undefined FUN_00401f1d(void)
 * body: 00401f1d-00401f1d
 */

void FUN_00401f1d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_00401f1e @ 00401f1e ==== 
 * signature: undefined FUN_00401f1e(void)
 * body: 00401f1e-00401f1e
 */

void FUN_00401f1e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_00401f1f @ 00401f1f ==== 
 * signature: undefined FUN_00401f1f(void)
 * body: 00401f1f-00401f1f
 */

void FUN_00401f1f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_00401f20 @ 00401f20 ==== 
 * signature: uint __cdecl FUN_00401f20(uint param_1, int * param_2)
 * body: 00401f20-0040204c
 */

uint __cdecl FUN_00401f20(uint param_1,int *param_2)

{
  uint uVar1;
  char *pcVar2;
  int *piVar3;
  byte bVar4;
  undefined3 extraout_var;
  undefined *puVar5;
  uint uVar6;
  uint uVar7;
  
  piVar3 = param_2;
  uVar7 = param_2[3];
  uVar1 = param_2[4];
  if (((uVar7 & 0x82) == 0) || ((uVar7 & 0x40) != 0)) {
LAB_00402040:
    param_2[3] = uVar7 | 0x20;
    return 0xffffffff;
  }
  uVar6 = 0;
  if ((uVar7 & 1) != 0) {
    param_2[1] = 0;
    if ((uVar7 & 0x10) == 0) goto LAB_00402040;
    *param_2 = param_2[2];
    param_2[3] = uVar7 & 0xfffffffe;
  }
  uVar7 = param_2[3];
  param_2[1] = 0;
  param_2[3] = uVar7 & 0xffffffef | 2;
  if ((uVar7 & 0x10c) == 0) {
    if ((param_2 == (int *)&DAT_004075e8) || (param_2 == (int *)&DAT_00407608)) {
      bVar4 = FUN_004042e0(uVar1);
      if (CONCAT31(extraout_var,bVar4) != 0) goto LAB_00401f93;
    }
    FUN_00404280(piVar3);
  }
LAB_00401f93:
  if ((piVar3[3] & 0x108U) == 0) {
    uVar7 = 1;
    uVar6 = FUN_00404060(uVar1,(char *)&param_1,1);
  }
  else {
    pcVar2 = (char *)piVar3[2];
    uVar7 = *piVar3 - (int)pcVar2;
    *piVar3 = (int)(pcVar2 + 1);
    piVar3[1] = piVar3[6] + -1;
    if ((int)uVar7 < 1) {
      if (uVar1 == 0xffffffff) {
        puVar5 = &DAT_00407518;
      }
      else {
        puVar5 = (undefined *)((&DAT_00419fe0)[(int)uVar1 >> 5] + (uVar1 & 0x1f) * 8);
      }
      if ((puVar5[4] & 0x20) != 0) {
        FUN_00403fa0(uVar1,0,2);
      }
      *(undefined1 *)piVar3[2] = (undefined1)param_1;
    }
    else {
      uVar6 = FUN_00404060(uVar1,pcVar2,uVar7);
      *(undefined1 *)piVar3[2] = (undefined1)param_1;
    }
  }
  if (uVar6 != uVar7) {
    piVar3[3] = piVar3[3] | 0x20;
    return 0xffffffff;
  }
  return param_1 & 0xff;
}



/* ==== FUN_00402050 @ 00402050 ==== 
 * signature: int __cdecl FUN_00402050(int * param_1, char * param_2, undefined4 * param_3)
 * body: 00402050-004028cb
 */

int __cdecl FUN_00402050(int *param_1,char *param_2,undefined4 *param_3)

{
  WCHAR WVar1;
  uint uVar2;
  short *psVar3;
  int *piVar4;
  undefined4 uVar5;
  WCHAR *pWVar6;
  int iVar7;
  char cVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  char *pcVar11;
  int iVar12;
  ulonglong uVar13;
  undefined8 uVar14;
  longlong lVar15;
  uint uVar16;
  uint local_24c;
  WCHAR *local_248;
  int local_244;
  int local_240;
  char local_23a;
  char local_239;
  int local_238;
  int local_234;
  int local_230;
  uint local_22c;
  int local_228;
  int local_224;
  int local_220;
  uint local_21c;
  undefined4 local_218;
  CHAR local_214 [4];
  undefined4 local_210;
  undefined4 local_20c;
  uint local_204;
  undefined1 local_200 [511];
  undefined1 uStack_1;
  
  local_220 = 0;
  puVar10 = (undefined1 *)0x0;
  local_240 = 0;
  cVar8 = *param_2;
  local_21c = CONCAT31(local_21c._1_3_,cVar8);
  pcVar11 = param_2;
  do {
    if ((cVar8 == '\0') || (param_2 = pcVar11 + 1, local_240 < 0)) {
      return local_240;
    }
    if ((cVar8 < ' ') || ('x' < cVar8)) {
      uVar2 = 0;
    }
    else {
      uVar2 = *(byte *)((int)&DispatchMessageA_exref + (int)cVar8) & 0xf;
    }
    local_220 = (int)(char)(&DAT_00406128)[uVar2 * 8 + local_220] >> 4;
    switch(local_220) {
    case 0:
switchD_004020cd_caseD_0:
      local_230 = 0;
      if ((PTR_DAT_00407170[(local_21c & 0xff) * 2 + 1] & 0x80) != 0) {
        FUN_004029e0((int)cVar8,param_1,&local_240);
        cVar8 = *param_2;
        param_2 = pcVar11 + 2;
      }
      FUN_004029e0((int)cVar8,param_1,&local_240);
      break;
    case 1:
      local_218 = 0;
      local_228 = 0;
      local_234 = 0;
      local_238 = 0;
      local_24c = 0;
      local_244 = -1;
      local_230 = 0;
      break;
    case 2:
      switch(cVar8) {
      case ' ':
        local_24c = local_24c | 2;
        break;
      case '#':
        local_24c = local_24c | 0x80;
        break;
      case '+':
        local_24c = local_24c | 1;
        break;
      case '-':
        local_24c = local_24c | 4;
        break;
      case '0':
        local_24c = local_24c | 8;
      }
      break;
    case 3:
      if (cVar8 == '*') {
        local_234 = FUN_00402ab0((int *)&param_3);
        if (local_234 < 0) {
          local_24c = local_24c | 4;
          local_234 = -local_234;
        }
      }
      else {
        local_234 = cVar8 + -0x30 + local_234 * 10;
      }
      break;
    case 4:
      local_244 = 0;
      break;
    case 5:
      if (cVar8 == '*') {
        local_244 = FUN_00402ab0((int *)&param_3);
        if (local_244 < 0) {
          local_244 = -1;
        }
      }
      else {
        local_244 = cVar8 + -0x30 + local_244 * 10;
      }
      break;
    case 6:
      switch(cVar8) {
      case 'I':
        if ((*param_2 != '6') || (pcVar11[2] != '4')) {
          local_220 = 0;
          goto switchD_004020cd_caseD_0;
        }
        param_2 = pcVar11 + 3;
        local_24c = local_24c | 0x8000;
        break;
      case 'h':
        local_24c = local_24c | 0x20;
        break;
      case 'l':
        local_24c = local_24c | 0x10;
        break;
      case 'w':
        local_24c = local_24c | 0x800;
      }
      break;
    case 7:
      switch(cVar8) {
      case 'C':
        if ((local_24c & 0x830) == 0) {
          local_24c = local_24c | 0x800;
        }
      case 'c':
        if ((local_24c & 0x810) == 0) {
          uVar5 = FUN_00402ab0((int *)&param_3);
          local_200[0] = (char)uVar5;
          puVar10 = (undefined1 *)0x1;
        }
        else {
          uVar5 = FUN_00402af0(&param_3);
          puVar10 = (undefined1 *)FUN_004043f0(local_200,(WCHAR)uVar5);
          if ((int)puVar10 < 0) {
            local_248 = (WCHAR *)local_200;
            local_228 = 1;
            break;
          }
        }
        local_248 = (WCHAR *)local_200;
        break;
      case 'E':
      case 'G':
        local_218 = 1;
        cVar8 = cVar8 + ' ';
      case 'e':
      case 'f':
      case 'g':
        local_248 = (WCHAR *)local_200;
        if (local_244 < 0) {
          local_244 = 6;
        }
        else if ((local_244 == 0) && (cVar8 == 'g')) {
          local_244 = 1;
        }
        local_210 = *param_3;
        local_20c = param_3[1];
        param_3 = param_3 + 2;
        (*(code *)PTR_FUN_00407848)(&local_210,local_200,(int)cVar8,local_244,local_218);
        if (((local_24c & 0x80) != 0) && (local_244 == 0)) {
          (*(code *)PTR_FUN_00407854)(local_200);
        }
        if ((cVar8 == 'g') && ((local_24c & 0x80) == 0)) {
          (*(code *)PTR_FUN_0040784c)(local_200);
        }
        uVar2 = local_24c | 0x40;
        if (local_200[0] == '-') {
          local_248 = (WCHAR *)(local_200 + 1);
          uVar2 = local_24c | 0x140;
        }
        local_24c = uVar2;
        uVar2 = 0xffffffff;
        pWVar6 = local_248;
        do {
          if (uVar2 == 0) break;
          uVar2 = uVar2 - 1;
          WVar1 = *pWVar6;
          pWVar6 = (WCHAR *)((int)pWVar6 + 1);
        } while ((char)WVar1 != '\0');
        puVar10 = (undefined1 *)(~uVar2 - 1);
        break;
      case 'S':
        if ((local_24c & 0x830) == 0) {
          local_24c = local_24c | 0x800;
        }
      case 's':
        iVar12 = 0x7fffffff;
        if (local_244 != -1) {
          iVar12 = local_244;
        }
        local_248 = (WCHAR *)FUN_00402ab0((int *)&param_3);
        if ((local_24c & 0x810) == 0) {
          pWVar6 = local_248;
          if (local_248 == (WCHAR *)0x0) {
            pWVar6 = (WCHAR *)PTR_DAT_00407390;
            local_248 = (WCHAR *)PTR_DAT_00407390;
          }
          for (; (iVar12 != 0 && (iVar12 = iVar12 + -1, (char)*pWVar6 != '\0'));
              pWVar6 = (WCHAR *)((int)pWVar6 + 1)) {
          }
          puVar10 = (undefined1 *)((int)pWVar6 - (int)local_248);
        }
        else {
          if (local_248 == (WCHAR *)0x0) {
            local_248 = (WCHAR *)PTR_DAT_00407394;
          }
          local_230 = 1;
          for (pWVar6 = local_248; (iVar12 != 0 && (iVar12 = iVar12 + -1, *pWVar6 != L'\0'));
              pWVar6 = pWVar6 + 1) {
          }
          puVar10 = (undefined1 *)((int)pWVar6 - (int)local_248 >> 1);
        }
        break;
      case 'X':
        goto switchD_004022e1_caseD_58;
      case 'Z':
        psVar3 = (short *)FUN_00402ab0((int *)&param_3);
        if ((psVar3 == (short *)0x0) ||
           (local_248 = *(WCHAR **)(psVar3 + 2), local_248 == (WCHAR *)0x0)) {
          uVar2 = 0xffffffff;
          local_248 = (WCHAR *)PTR_DAT_00407390;
          pcVar11 = PTR_DAT_00407390;
          do {
            if (uVar2 == 0) break;
            uVar2 = uVar2 - 1;
            cVar8 = *pcVar11;
            pcVar11 = pcVar11 + 1;
          } while (cVar8 != '\0');
          puVar10 = (undefined1 *)(~uVar2 - 1);
        }
        else if ((local_24c & 0x800) == 0) {
          puVar10 = (undefined1 *)(int)*psVar3;
          local_230 = 0;
        }
        else {
          local_230 = 1;
          puVar10 = (undefined1 *)((uint)(int)*psVar3 >> 1);
        }
        break;
      case 'd':
      case 'i':
        local_22c = 10;
        local_24c = local_24c | 0x40;
        goto LAB_00402617;
      case 'n':
        piVar4 = (int *)FUN_00402ab0((int *)&param_3);
        if ((local_24c & 0x20) == 0) {
          local_228 = 1;
          *piVar4 = local_240;
        }
        else {
          local_228 = 1;
          *(undefined2 *)piVar4 = (undefined2)local_240;
        }
        break;
      case 'o':
        local_22c = 8;
        if ((local_24c & 0x80) != 0) {
          local_24c = local_24c | 0x200;
        }
        goto LAB_00402617;
      case 'p':
        local_244 = 8;
switchD_004022e1_caseD_58:
        local_224 = 7;
LAB_004025d2:
        local_22c = 0x10;
        if ((local_24c & 0x80) != 0) {
          local_23a = '0';
          local_239 = (char)local_224 + 'Q';
          local_238 = 2;
        }
        goto LAB_00402617;
      case 'u':
        local_22c = 10;
LAB_00402617:
        if ((local_24c & 0x8000) == 0) {
          if ((local_24c & 0x20) == 0) {
            if ((local_24c & 0x40) == 0) {
              uVar2 = FUN_00402ab0((int *)&param_3);
              uVar13 = (ulonglong)uVar2;
            }
            else {
              iVar12 = FUN_00402ab0((int *)&param_3);
              uVar13 = (ulonglong)iVar12;
            }
          }
          else if ((local_24c & 0x40) == 0) {
            uVar2 = FUN_00402ab0((int *)&param_3);
            uVar13 = (ulonglong)uVar2 & 0xffffffff0000ffff;
          }
          else {
            uVar5 = FUN_00402ab0((int *)&param_3);
            uVar13 = (ulonglong)(int)(short)uVar5;
          }
        }
        else {
          uVar13 = FUN_00402ad0((int *)&param_3);
        }
        iVar12 = (int)(uVar13 >> 0x20);
        if ((((local_24c & 0x40) != 0) && (iVar12 == 0 || (longlong)uVar13 < 0)) &&
           ((longlong)uVar13 < 0)) {
          local_24c = local_24c | 0x100;
          uVar13 = CONCAT44(-(iVar12 + (uint)((int)uVar13 != 0)),-(int)uVar13);
        }
        iVar12 = (int)(uVar13 >> 0x20);
        if ((local_24c & 0x8000) == 0) {
          iVar12 = 0;
        }
        lVar15 = CONCAT44(iVar12,(int)uVar13);
        if (local_244 < 0) {
          local_244 = 1;
        }
        else {
          local_24c = local_24c & 0xfffffff7;
        }
        local_248 = (WCHAR *)register0x00000010;
        if ((int)uVar13 == 0 && iVar12 == 0) {
          local_238 = 0;
        }
        while( true ) {
          uVar2 = local_22c;
          pWVar6 = (WCHAR *)((int)local_248 + -1);
          iVar12 = local_244 + -1;
          if ((local_244 < 1) && (lVar15 == 0)) break;
          local_204 = (int)local_22c >> 0x1f;
          uVar16 = (uint)((ulonglong)lVar15 >> 0x20);
          uVar14 = __aullrem((uint)lVar15,uVar16,local_22c,local_204);
          iVar7 = (int)uVar14 + 0x30;
          lVar15 = __aulldiv((uint)lVar15,uVar16,uVar2,local_204);
          if (0x39 < iVar7) {
            iVar7 = iVar7 + local_224;
          }
          *(char *)pWVar6 = (char)iVar7;
          local_244 = iVar12;
          local_248 = pWVar6;
        }
        puVar10 = &uStack_1 + -(int)pWVar6;
        local_244 = iVar12;
        if (((local_24c & 0x200) != 0) &&
           (((char)*local_248 != '0' || (puVar10 == (undefined1 *)0x0)))) {
          puVar10 = &stack0x00000000 + -(int)pWVar6;
          *(char *)pWVar6 = '0';
          local_248 = pWVar6;
        }
        break;
      case 'x':
        local_224 = 0x27;
        goto LAB_004025d2;
      }
      if (local_228 == 0) {
        if ((local_24c & 0x40) != 0) {
          if ((local_24c & 0x100) == 0) {
            if ((local_24c & 1) == 0) {
              if ((local_24c & 2) == 0) goto LAB_004027af;
              local_23a = ' ';
            }
            else {
              local_23a = '+';
            }
          }
          else {
            local_23a = '-';
          }
          local_238 = 1;
        }
LAB_004027af:
        iVar12 = (local_234 - local_238) - (int)puVar10;
        if ((local_24c & 0xc) == 0) {
          FUN_00402a30(0x20,iVar12,param_1,&local_240);
        }
        FUN_00402a70(&local_23a,local_238,param_1,&local_240);
        if (((local_24c & 8) != 0) && ((local_24c & 4) == 0)) {
          FUN_00402a30(0x30,iVar12,param_1,&local_240);
        }
        if ((local_230 == 0) || (pWVar6 = local_248, puVar9 = puVar10, (int)puVar10 < 1)) {
          FUN_00402a70((char *)local_248,(int)puVar10,param_1,&local_240);
        }
        else {
          do {
            puVar9 = puVar9 + -1;
            iVar7 = FUN_004043f0(local_214,*pWVar6);
            if (iVar7 < 1) break;
            FUN_00402a70(local_214,iVar7,param_1,&local_240);
            pWVar6 = pWVar6 + 1;
          } while (puVar9 != (undefined1 *)0x0);
        }
        if ((local_24c & 4) != 0) {
          FUN_00402a30(0x20,iVar12,param_1,&local_240);
        }
      }
    }
    cVar8 = *param_2;
    local_21c = CONCAT31(local_21c._1_3_,cVar8);
    pcVar11 = param_2;
  } while( true );
}



/* ==== FUN_00402915 @ 00402915 ==== 
 * signature: undefined __fastcall FUN_00402915(undefined4 param_1, char * param_2, int * param_3, int * param_4)
 * body: 00402915-00402917
 */

void __fastcall FUN_00402915(undefined4 param_1,char *param_2,int *param_3,int *param_4)

{
  byte bVar1;
  char cVar3;
  byte bVar4;
  undefined4 in_EAX;
  undefined3 uVar10;
  char *pcVar5;
  int iVar6;
  uint *puVar7;
  uint uVar8;
  byte *pbVar9;
  byte *extraout_ECX;
  byte bVar11;
  char cVar13;
  undefined4 unaff_EBX;
  byte *pbVar14;
  undefined4 *unaff_EDI;
  byte in_CF;
  bool bVar15;
  bool bVar16;
  byte in_AF;
  undefined8 uVar17;
  uint unaff_retaddr;
  byte bVar2;
  byte *pbVar12;
  
  bVar2 = (byte)in_EAX;
  uVar10 = (undefined3)((uint)in_EAX >> 8);
  bVar1 = bVar2 + (9 < (bVar2 & 0xf) | in_AF) * '\x06' + (0x99 < bVar2 | in_CF) * '`';
  bVar1 = bVar1 & *(byte *)CONCAT31(uVar10,bVar1);
  pbVar9 = (byte *)CONCAT31(uVar10,bVar1);
  *unaff_EDI = pbVar9;
  bVar2 = *pbVar9;
  *param_2 = *param_2 - (char)((uint)in_EAX >> 8);
  pcVar5 = (char *)(CONCAT31(uVar10,bVar1 & bVar2) + 1);
  param_2[-0x75ffbfde] = param_2[-0x75ffbfde] + (char)((uint)unaff_EBX >> 8);
  cVar3 = (char)pcVar5;
  *pcVar5 = *pcVar5 - cVar3;
  pcVar5[(int)register0x00000010] = pcVar5[(int)register0x00000010] + cVar3;
  uVar10 = (undefined3)((uint)pcVar5 >> 8);
  iVar6 = CONCAT31(uVar10,cVar3 + '8');
  *(int *)(&stack0x00000000 + iVar6) = *(int *)(&stack0x00000000 + iVar6) + iVar6;
  cVar13 = (char)unaff_EBX;
  pbVar14 = (byte *)CONCAT22((short)((uint)unaff_EBX >> 0x10),CONCAT11(0x24,cVar13));
  *(char *)(unaff_EDI + -0xcffeff6) =
       *(char *)(unaff_EDI + -0xcffeff6) +
       (char)((uint)(param_2 + *(int *)(CONCAT31(uVar10,cVar3 + 'N') + 0x4022e8)) >> 8);
  uVar17 = func_0xc2004025();
  pcVar5 = (char *)((int)((ulonglong)uVar17 >> 0x20) + 0x76004025);
  *pcVar5 = *pcVar5 + cVar13;
  uVar8 = (uint)uVar17 & 0xffffff40;
  puVar7 = (uint *)((CONCAT22((short)(uVar8 >> 0x10),(ushort)(byte)uVar8) & 0x25b80040) + 1);
  bVar11 = (byte)((ulonglong)uVar17 >> 0x20);
  cVar13 = (char)((ulonglong)uVar17 >> 0x28) + cVar13;
  pbVar12 = (byte *)CONCAT22((short)((ulonglong)uVar17 >> 0x30),CONCAT11(cVar13,bVar11));
  uVar8 = (uint)puVar7 & *puVar7 & 0x25ca0040;
  pcVar5 = (char *)(uVar8 + 0x28);
  *pcVar5 = *pcVar5 + cVar13;
  pbVar9 = (byte *)(uVar8 + 2);
  bVar2 = *pbVar9;
  bVar4 = (byte)pbVar9;
  *pbVar9 = *pbVar9 + bVar4;
  bVar15 = CARRY1(*extraout_ECX,bVar4) || CARRY1(*extraout_ECX + bVar4,CARRY1(bVar2,bVar4));
  *extraout_ECX = *extraout_ECX + bVar4 + CARRY1(bVar2,bVar4);
  bVar16 = CARRY1(*pbVar12,bVar4) || CARRY1(*pbVar12 + bVar4,bVar15);
  *pbVar12 = *pbVar12 + bVar4 + bVar15;
  bVar15 = CARRY1(*pbVar9,bVar11) || CARRY1(*pbVar9 + bVar11,bVar16);
  *pbVar9 = *pbVar9 + bVar11 + bVar16;
  bVar16 = CARRY1(*pbVar9,bVar11) || CARRY1(*pbVar9 + bVar11,bVar15);
  *pbVar9 = *pbVar9 + bVar11 + bVar15;
  bVar15 = CARRY1(*pbVar9,bVar11) || CARRY1(*pbVar9 + bVar11,bVar16);
  *pbVar9 = *pbVar9 + bVar11 + bVar16;
  bVar16 = CARRY1(*pbVar9,bVar11) || CARRY1(*pbVar9 + bVar11,bVar15);
  *pbVar9 = *pbVar9 + bVar11 + bVar15;
  bVar15 = CARRY1(*pbVar9,bVar11) || CARRY1(*pbVar9 + bVar11,bVar16);
  *pbVar9 = *pbVar9 + bVar11 + bVar16;
  bVar16 = CARRY1(*pbVar14,bVar4) || CARRY1(*pbVar14 + bVar4,bVar15);
  *pbVar14 = *pbVar14 + bVar4 + bVar15;
  bVar2 = *pbVar9;
  bVar1 = *pbVar9;
  *pbVar9 = bVar1 + bVar11 + bVar16;
  *pbVar9 = *pbVar9 + bVar11 + (CARRY1(bVar2,bVar11) || CARRY1(bVar1 + bVar11,bVar16));
  uVar8 = CONCAT31((int3)((uint)pbVar9 >> 8),bVar4 + 0x10);
  puVar7 = (uint *)(uVar8 + 0x10101010);
  bVar2 = *(byte *)puVar7;
  bVar1 = *(byte *)puVar7;
  *(byte *)puVar7 = bVar1 + bVar11 + (0xefefefef < uVar8);
  *(byte *)puVar7 =
       *(byte *)puVar7 + bVar11 +
       (CARRY1(bVar2,bVar11) || CARRY1(bVar1 + bVar11,0xefefefef < uVar8));
  bVar1 = (byte)extraout_ECX;
  *(byte *)puVar7 = *(byte *)puVar7 | bVar1;
  *(byte *)puVar7 = *(byte *)puVar7 | bVar11;
  *puVar7 = *puVar7 | (uint)pbVar12;
  bVar2 = *(byte *)puVar7;
  *(byte *)puVar7 = *(byte *)puVar7 + bVar11;
  *pbVar12 = *pbVar12 + bVar1 + CARRY1(bVar2,bVar11);
  bVar1 = bVar1 | (byte)*(undefined4 *)((int)puVar7 + (int)pbVar12);
  bVar15 = SCARRY1(cRam10100e10,bVar1);
  cRam10100e10 = cRam10100e10 + bVar1;
  *(bool *)(uVar8 + 0xa0a0a0a0) = bVar15;
  iVar6 = param_3[1];
  param_3[1] = iVar6 + -1;
  if (iVar6 + -1 < 0) {
    uVar8 = FUN_00401f20(unaff_retaddr,param_3);
  }
  else {
    *(char *)*param_3 = (char)unaff_retaddr;
    uVar8 = unaff_retaddr & 0xff;
    *param_3 = *param_3 + 1;
  }
  if (uVar8 == 0xffffffff) {
    *param_4 = -1;
    return;
  }
  *param_4 = *param_4 + 1;
  return;
}



/* ==== FUN_004029e0 @ 004029e0 ==== 
 * signature: undefined __cdecl FUN_004029e0(uint param_1, int * param_2, int * param_3)
 * body: 004029e0-00402a21
 */

void __cdecl FUN_004029e0(uint param_1,int *param_2,int *param_3)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = param_2[1];
  param_2[1] = iVar1 + -1;
  if (iVar1 + -1 < 0) {
    uVar2 = FUN_00401f20(param_1,param_2);
  }
  else {
    *(char *)*param_2 = (char)param_1;
    uVar2 = param_1 & 0xff;
    *param_2 = *param_2 + 1;
  }
  if (uVar2 == 0xffffffff) {
    *param_3 = -1;
    return;
  }
  *param_3 = *param_3 + 1;
  return;
}



/* ==== FUN_00402a30 @ 00402a30 ==== 
 * signature: undefined __cdecl FUN_00402a30(uint param_1, int param_2, int * param_3, int * param_4)
 * body: 00402a30-00402a68
 */

void __cdecl FUN_00402a30(uint param_1,int param_2,int *param_3,int *param_4)

{
  do {
    if (param_2 < 1) {
      return;
    }
    param_2 = param_2 + -1;
    FUN_004029e0(param_1,param_3,param_4);
  } while (*param_4 != -1);
  return;
}



/* ==== FUN_00402a70 @ 00402a70 ==== 
 * signature: undefined __cdecl FUN_00402a70(char * param_1, int param_2, int * param_3, int * param_4)
 * body: 00402a70-00402aac
 */

void __cdecl FUN_00402a70(char *param_1,int param_2,int *param_3,int *param_4)

{
  char cVar1;
  
  do {
    if (param_2 < 1) {
      return;
    }
    param_2 = param_2 + -1;
    cVar1 = *param_1;
    param_1 = param_1 + 1;
    FUN_004029e0((int)cVar1,param_3,param_4);
  } while (*param_4 != -1);
  return;
}



/* ==== FUN_00402ab0 @ 00402ab0 ==== 
 * signature: undefined4 __cdecl FUN_00402ab0(int * param_1)
 * body: 00402ab0-00402ac0
 */

undefined4 __cdecl FUN_00402ab0(int *param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)*param_1;
  *param_1 = (int)(puVar1 + 1);
  return *puVar1;
}



/* ==== FUN_00402ad0 @ 00402ad0 ==== 
 * signature: undefined8 __cdecl FUN_00402ad0(int * param_1)
 * body: 00402ad0-00402ae1
 */

undefined8 __cdecl FUN_00402ad0(int *param_1)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)*param_1;
  *param_1 = (int)(puVar1 + 1);
  return *puVar1;
}



/* ==== FUN_00402af0 @ 00402af0 ==== 
 * signature: undefined4 __cdecl FUN_00402af0(undefined4 * param_1)
 * body: 00402af0-00402b01
 */

undefined4 __cdecl FUN_00402af0(undefined4 *param_1)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  
  puVar1 = (undefined2 *)*param_1;
  puVar2 = puVar1 + 2;
  *param_1 = puVar2;
  return CONCAT22((short)((uint)puVar2 >> 0x10),*puVar1);
}



/* ==== FUN_00402b10 @ 00402b10 ==== 
 * signature: undefined __stdcall FUN_00402b10(void)
 * body: 00402b10-00402b3f
 */

void FUN_00402b10(void)

{
  if (DAT_0041a0f0 != (code *)0x0) {
    (*DAT_0041a0f0)();
  }
  FUN_00402c30((undefined4 *)&DAT_00407008,(undefined4 *)&DAT_00407010);
  FUN_00402c30((undefined4 *)&DAT_00407000,(undefined4 *)&DAT_00407004);
  return;
}



/* ==== FUN_00402b40 @ 00402b40 ==== 
 * signature: undefined __cdecl FUN_00402b40(UINT param_1)
 * body: 00402b40-00402b51
 */

void __cdecl FUN_00402b40(UINT param_1)

{
  FUN_00402b80(param_1,0,0);
  return;
}



/* ==== __exit @ 00402b60 ==== 
 * signature: noreturn void __cdecl __exit(int _Code)
 * body: 00402b60-00402b71
 * note: Library Function - Single Match  __exit  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __exit
   
   Library: Visual Studio 1998 Release */

void __cdecl __exit(int _Code)

{
  FUN_00402b80(_Code,1,0);
  return;
}



/* ==== FUN_00402b80 @ 00402b80 ==== 
 * signature: undefined __cdecl FUN_00402b80(UINT param_1, int param_2, int param_3)
 * body: 00402b80-00402c23
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_00402b80(UINT param_1,int param_2,int param_3)

{
  HANDLE hProcess;
  undefined4 *puVar1;
  undefined4 *puVar2;
  UINT uExitCode;
  
  if (DAT_00418c34 == 1) {
    uExitCode = param_1;
    hProcess = GetCurrentProcess();
    TerminateProcess(hProcess,uExitCode);
  }
  _DAT_00418c30 = 1;
  DAT_00418c2c = (undefined1)param_3;
  if (param_2 == 0) {
    if ((DAT_0041a0ec != (undefined4 *)0x0) &&
       (puVar2 = (undefined4 *)(DAT_0041a0e8 + -4), puVar1 = DAT_0041a0ec, DAT_0041a0ec <= puVar2))
    {
      do {
        if ((code *)*puVar2 != (code *)0x0) {
          (*(code *)*puVar2)();
          puVar1 = DAT_0041a0ec;
        }
        puVar2 = puVar2 + -1;
      } while (puVar1 <= puVar2);
    }
    FUN_00402c30((undefined4 *)&DAT_00407014,(undefined4 *)&DAT_0040701c);
  }
  FUN_00402c30((undefined4 *)&DAT_00407020,(undefined4 *)&DAT_00407024);
  if (param_3 == 0) {
    DAT_00418c34 = 1;
                    /* WARNING: Subroutine does not return */
    ExitProcess(param_1);
  }
  return;
}



/* ==== FUN_00402c30 @ 00402c30 ==== 
 * signature: undefined __cdecl FUN_00402c30(undefined4 * param_1, undefined4 * param_2)
 * body: 00402c30-00402c4f
 */

void __cdecl FUN_00402c30(undefined4 *param_1,undefined4 *param_2)

{
  for (; param_1 < param_2; param_1 = param_1 + 1) {
    if ((code *)*param_1 != (code *)0x0) {
      (*(code *)*param_1)();
    }
  }
  return;
}



/* ==== FUN_00402c50 @ 00402c50 ==== 
 * signature: LONG __cdecl FUN_00402c50(int param_1, _EXCEPTION_POINTERS * param_2)
 * body: 00402c50-00402d8d
 */

LONG __cdecl FUN_00402c50(int param_1,_EXCEPTION_POINTERS *param_2)

{
  code *pcVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *piVar4;
  LONG LVar5;
  undefined4 *puVar6;
  int iVar7;
  
  piVar4 = FUN_00402d90(param_1);
  uVar3 = DAT_00418c38;
  if ((piVar4 == (int *)0x0) || (pcVar1 = (code *)piVar4[2], pcVar1 == (code *)0x0)) {
    LVar5 = UnhandledExceptionFilter(param_2);
    return LVar5;
  }
  if (pcVar1 == (code *)0x5) {
    piVar4[2] = 0;
    return 1;
  }
  if (pcVar1 != (code *)0x1) {
    DAT_00418c38 = param_2;
    if (piVar4[1] == 8) {
      if (DAT_00407410 < DAT_00407414 + DAT_00407410) {
        iVar7 = (DAT_00407414 + DAT_00407410) - DAT_00407410;
        puVar6 = (undefined4 *)(DAT_00407410 * 0xc + 0x4073a0);
        do {
          *puVar6 = 0;
          puVar6 = puVar6 + 3;
          iVar7 = iVar7 + -1;
        } while (iVar7 != 0);
      }
      uVar2 = DAT_0040741c;
      iVar7 = *piVar4;
      if (iVar7 == -0x3fffff72) {
        DAT_0040741c = 0x83;
      }
      else if (iVar7 == -0x3fffff70) {
        DAT_0040741c = 0x81;
      }
      else if (iVar7 == -0x3fffff6f) {
        DAT_0040741c = 0x84;
      }
      else if (iVar7 == -0x3fffff6d) {
        DAT_0040741c = 0x85;
      }
      else if (iVar7 == -0x3fffff73) {
        DAT_0040741c = 0x82;
      }
      else if (iVar7 == -0x3fffff71) {
        DAT_0040741c = 0x86;
      }
      else if (iVar7 == -0x3fffff6e) {
        DAT_0040741c = 0x8a;
      }
      (*pcVar1)(8,DAT_0040741c);
      DAT_0040741c = uVar2;
      DAT_00418c38 = (_EXCEPTION_POINTERS *)uVar3;
      return -1;
    }
    piVar4[2] = 0;
    (*pcVar1)(piVar4[1]);
    DAT_00418c38 = (_EXCEPTION_POINTERS *)uVar3;
    return -1;
  }
  return -1;
}



/* ==== FUN_00402d90 @ 00402d90 ==== 
 * signature: int * __cdecl FUN_00402d90(int param_1)
 * body: 00402d90-00402dd4
 */

int * __cdecl FUN_00402d90(int param_1)

{
  int *piVar1;
  
  piVar1 = &DAT_00407398;
  if (DAT_00407398 != param_1) {
    do {
      piVar1 = piVar1 + 3;
      if (&DAT_00407398 + DAT_00407418 * 3 <= piVar1) break;
    } while (*piVar1 != param_1);
  }
  if ((&DAT_00407398 + DAT_00407418 * 3 <= piVar1) || (*piVar1 != param_1)) {
    piVar1 = (int *)0x0;
  }
  return piVar1;
}



/* ==== FUN_00402de0 @ 00402de0 ==== 
 * signature: undefined __cdecl FUN_00402de0(uint param_1)
 * body: 00402de0-00402df1
 */

void __cdecl FUN_00402de0(uint param_1)

{
  FUN_00402e00(param_1,0,4);
  return;
}



/* ==== FUN_00402e00 @ 00402e00 ==== 
 * signature: undefined4 __cdecl FUN_00402e00(uint param_1, uint param_2, byte param_3)
 * body: 00402e00-00402e39
 */

undefined4 __cdecl FUN_00402e00(uint param_1,uint param_2,byte param_3)

{
  uint uVar1;
  
  if ((*(byte *)((int)&DAT_00418d50 + (param_1 & 0xff) + 1) & param_3) == 0) {
    if (param_2 == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = *(ushort *)(&DAT_0040717a + (param_1 & 0xff) * 2) & param_2;
    }
    if (uVar1 == 0) {
      return 0;
    }
  }
  return 1;
}



/* ==== FUN_00402e40 @ 00402e40 ==== 
 * signature: undefined __stdcall FUN_00402e40(void)
 * body: 00402e40-00402f2d
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00402e40(void)

{
  char cVar1;
  char cVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  char *pcVar7;
  int iVar8;
  char *pcVar9;
  char *pcVar10;
  int *local_4;
  
  iVar8 = 0;
  cVar2 = *DAT_00418be0;
  pcVar7 = DAT_00418be0;
  while (cVar2 != '\0') {
    if (cVar2 != '=') {
      iVar8 = iVar8 + 1;
    }
    uVar4 = 0xffffffff;
    pcVar9 = pcVar7;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar2 = *pcVar9;
      pcVar9 = pcVar9 + 1;
    } while (cVar2 != '\0');
    pcVar9 = pcVar7 + ~uVar4;
    pcVar7 = pcVar7 + ~uVar4;
    cVar2 = *pcVar9;
  }
  piVar3 = (int *)FUN_004045b0(iVar8 * 4 + 4);
  _DAT_00418c14 = piVar3;
  if (piVar3 == (int *)0x0) {
    __amsg_exit(9);
  }
  cVar2 = *DAT_00418be0;
  local_4 = piVar3;
  pcVar7 = DAT_00418be0;
  do {
    if (cVar2 == '\0') {
      FUN_00404560(DAT_00418be0);
      DAT_00418be0 = (char *)0x0;
      *piVar3 = 0;
      return;
    }
    uVar4 = 0xffffffff;
    pcVar9 = pcVar7;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar9;
      pcVar9 = pcVar9 + 1;
    } while (cVar1 != '\0');
    uVar4 = ~uVar4;
    if (cVar2 != '=') {
      iVar8 = FUN_004045b0(uVar4);
      *piVar3 = iVar8;
      if (iVar8 == 0) {
        __amsg_exit(9);
      }
      uVar5 = 0xffffffff;
      pcVar9 = pcVar7;
      do {
        pcVar10 = pcVar9;
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
        pcVar10 = pcVar9 + 1;
        cVar2 = *pcVar9;
        pcVar9 = pcVar10;
      } while (cVar2 != '\0');
      uVar5 = ~uVar5;
      pcVar9 = pcVar10 + -uVar5;
      pcVar10 = (char *)*local_4;
      for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
        *(undefined4 *)pcVar10 = *(undefined4 *)pcVar9;
        pcVar9 = pcVar9 + 4;
        pcVar10 = pcVar10 + 4;
      }
      piVar3 = local_4 + 1;
      for (uVar5 = uVar5 & 3; local_4 = piVar3, uVar5 != 0; uVar5 = uVar5 - 1) {
        *pcVar10 = *pcVar9;
        pcVar9 = pcVar9 + 1;
        pcVar10 = pcVar10 + 1;
      }
    }
    cVar2 = pcVar7[uVar4];
    pcVar7 = pcVar7 + uVar4;
  } while( true );
}



/* ==== FUN_00402f30 @ 00402f30 ==== 
 * signature: undefined __stdcall FUN_00402f30(void)
 * body: 00402f30-00402fcd
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00402f30(void)

{
  undefined4 *puVar1;
  byte *pbVar2;
  int local_8;
  int local_4;
  
  GetModuleFileNameA((HMODULE)0x0,&DAT_00418c40,0x104);
  _DAT_00418c24 = &DAT_00418c40;
  pbVar2 = DAT_0041a0f4;
  if (*DAT_0041a0f4 == 0) {
    pbVar2 = &DAT_00418c40;
  }
  FUN_00402fd0(pbVar2,(undefined4 *)0x0,(byte *)0x0,&local_8,&local_4);
  puVar1 = (undefined4 *)FUN_004045b0(local_4 + local_8 * 4);
  if (puVar1 == (undefined4 *)0x0) {
    __amsg_exit(8);
  }
  FUN_00402fd0(pbVar2,puVar1,(byte *)(puVar1 + local_8),&local_8,&local_4);
  _DAT_00418c0c = puVar1;
  _DAT_00418c08 = local_8 + -1;
  return;
}



/* ==== FUN_00402fd0 @ 00402fd0 ==== 
 * signature: undefined __cdecl FUN_00402fd0(byte * param_1, undefined4 * param_2, byte * param_3, int * param_4, int * param_5)
 * body: 00402fd0-004031de
 */

void __cdecl FUN_00402fd0(byte *param_1,undefined4 *param_2,byte *param_3,int *param_4,int *param_5)

{
  byte *pbVar1;
  byte bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  int *piVar6;
  byte *pbVar7;
  uint uVar8;
  
  piVar6 = param_5;
  *param_5 = 0;
  *param_4 = 1;
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = param_3;
    param_2 = param_2 + 1;
  }
  if (*param_1 == 0x22) {
    bVar2 = param_1[1];
    while ((pbVar7 = param_1 + 1, bVar2 != 0x22 && (bVar2 != 0))) {
      if (((*(byte *)((int)&DAT_00418d50 + bVar2 + 1) & 4) != 0) &&
         (*param_5 = *param_5 + 1, param_3 != (byte *)0x0)) {
        *param_3 = *pbVar7;
        param_3 = param_3 + 1;
        pbVar7 = param_1 + 2;
      }
      *param_5 = *param_5 + 1;
      if (param_3 != (byte *)0x0) {
        *param_3 = *pbVar7;
        param_3 = param_3 + 1;
      }
      param_1 = pbVar7;
      bVar2 = pbVar7[1];
    }
    *param_5 = *param_5 + 1;
    if (param_3 != (byte *)0x0) {
      *param_3 = 0;
      param_3 = param_3 + 1;
    }
    if (*pbVar7 == 0x22) {
      pbVar7 = param_1 + 2;
    }
  }
  else {
    do {
      *piVar6 = *piVar6 + 1;
      if (param_3 != (byte *)0x0) {
        *param_3 = *param_1;
        param_3 = param_3 + 1;
      }
      bVar2 = *param_1;
      pbVar7 = param_1 + 1;
      param_5 = (int *)(uint)bVar2;
      if ((*(byte *)((int)param_5 + 0x418d51) & 4) != 0) {
        *piVar6 = *piVar6 + 1;
        if (param_3 != (byte *)0x0) {
          *param_3 = *pbVar7;
          param_3 = param_3 + 1;
        }
        pbVar7 = param_1 + 2;
      }
      if (bVar2 == 0x20) break;
      if (bVar2 == 0) goto LAB_004030a9;
      param_1 = pbVar7;
    } while (bVar2 != 9);
    if (bVar2 == 0) {
LAB_004030a9:
      pbVar7 = pbVar7 + -1;
    }
    else if (param_3 != (byte *)0x0) {
      param_3[-1] = 0;
    }
  }
  bVar4 = false;
  bVar5 = false;
  while (*pbVar7 != 0) {
    for (; (*pbVar7 == 0x20 || (*pbVar7 == 9)); pbVar7 = pbVar7 + 1) {
    }
    if (*pbVar7 == 0) break;
    if (param_2 != (undefined4 *)0x0) {
      *param_2 = param_3;
      param_2 = param_2 + 1;
    }
    *param_4 = *param_4 + 1;
    while( true ) {
      uVar8 = 0;
      bVar3 = true;
      bVar2 = *pbVar7;
      while (bVar2 == 0x5c) {
        pbVar1 = pbVar7 + 1;
        pbVar7 = pbVar7 + 1;
        uVar8 = uVar8 + 1;
        bVar2 = *pbVar1;
      }
      if (*pbVar7 == 0x22) {
        if ((uVar8 & 1) == 0) {
          if ((bVar4) && (pbVar7[1] == 0x22)) {
            pbVar7 = pbVar7 + 1;
          }
          else {
            bVar3 = false;
          }
          bVar4 = !bVar5;
          bVar5 = bVar4;
        }
        uVar8 = uVar8 >> 1;
      }
      for (; uVar8 != 0; uVar8 = uVar8 - 1) {
        if (param_3 != (byte *)0x0) {
          *param_3 = 0x5c;
          param_3 = param_3 + 1;
        }
        *piVar6 = *piVar6 + 1;
      }
      bVar2 = *pbVar7;
      if ((bVar2 == 0) || ((!bVar4 && ((bVar2 == 0x20 || (bVar2 == 9)))))) break;
      if (bVar3) {
        if (param_3 == (byte *)0x0) {
          if ((*(byte *)((int)&DAT_00418d50 + bVar2 + 1) & 4) != 0) {
            pbVar7 = pbVar7 + 1;
            *piVar6 = *piVar6 + 1;
          }
          *piVar6 = *piVar6 + 1;
          goto LAB_004031a5;
        }
        if ((*(byte *)((int)&DAT_00418d50 + bVar2 + 1) & 4) != 0) {
          *param_3 = bVar2;
          param_3 = param_3 + 1;
          pbVar7 = pbVar7 + 1;
          *piVar6 = *piVar6 + 1;
        }
        *param_3 = *pbVar7;
        param_3 = param_3 + 1;
        *piVar6 = *piVar6 + 1;
        pbVar7 = pbVar7 + 1;
      }
      else {
LAB_004031a5:
        pbVar7 = pbVar7 + 1;
      }
    }
    if (param_3 != (byte *)0x0) {
      *param_3 = 0;
      param_3 = param_3 + 1;
    }
    *piVar6 = *piVar6 + 1;
  }
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = 0;
  }
  *param_4 = *param_4 + 1;
  return;
}



/* ==== FUN_004031e0 @ 004031e0 ==== 
 * signature: LPSTR __stdcall FUN_004031e0(void)
 * body: 004031e0-00403335
 */

LPSTR FUN_004031e0(void)

{
  char cVar1;
  WCHAR WVar2;
  WCHAR *pWVar3;
  int iVar5;
  uint uVar6;
  LPSTR pCVar7;
  LPCH pCVar8;
  LPCH pCVar9;
  LPCH pCVar10;
  LPWCH lpWideCharStr;
  CHAR *pCVar11;
  LPSTR pCVar12;
  WCHAR *pWVar4;
  
  lpWideCharStr = (LPWCH)0x0;
  pCVar10 = (LPCH)0x0;
  if (DAT_00418d48 == 0) {
    lpWideCharStr = GetEnvironmentStringsW();
    if (lpWideCharStr == (LPWCH)0x0) {
      pCVar10 = GetEnvironmentStrings();
      if (pCVar10 == (LPCH)0x0) {
        return (LPSTR)0x0;
      }
      DAT_00418d48 = 2;
    }
    else {
      DAT_00418d48 = 1;
    }
  }
  if (DAT_00418d48 == 1) {
    if ((lpWideCharStr != (LPWCH)0x0) ||
       (lpWideCharStr = GetEnvironmentStringsW(), lpWideCharStr != (LPWCH)0x0)) {
      WVar2 = *lpWideCharStr;
      pWVar3 = lpWideCharStr;
      while (WVar2 != L'\0') {
        do {
          pWVar4 = pWVar3;
          pWVar3 = pWVar4 + 1;
        } while (*pWVar3 != L'\0');
        pWVar3 = pWVar4 + 2;
        WVar2 = *pWVar3;
      }
      iVar5 = ((int)pWVar3 - (int)lpWideCharStr >> 1) + 1;
      uVar6 = WideCharToMultiByte(0,0,lpWideCharStr,iVar5,(LPSTR)0x0,0,(LPCSTR)0x0,(LPBOOL)0x0);
      if ((uVar6 != 0) && (pCVar7 = (LPSTR)FUN_004045b0(uVar6), pCVar7 != (LPSTR)0x0)) {
        iVar5 = WideCharToMultiByte(0,0,lpWideCharStr,iVar5,pCVar7,uVar6,(LPCSTR)0x0,(LPBOOL)0x0);
        if (iVar5 == 0) {
          FUN_00404560(pCVar7);
          pCVar7 = (LPSTR)0x0;
        }
        FreeEnvironmentStringsW(lpWideCharStr);
        return pCVar7;
      }
      FreeEnvironmentStringsW(lpWideCharStr);
      return (LPSTR)0x0;
    }
  }
  else if ((DAT_00418d48 == 2) &&
          ((pCVar10 != (LPCH)0x0 || (pCVar10 = GetEnvironmentStrings(), pCVar10 != (LPCH)0x0)))) {
    cVar1 = *pCVar10;
    pCVar9 = pCVar10;
    while (cVar1 != '\0') {
      do {
        pCVar8 = pCVar9;
        pCVar9 = pCVar8 + 1;
      } while (pCVar8[1] != '\0');
      pCVar9 = pCVar8 + 2;
      cVar1 = pCVar8[2];
    }
    pCVar9 = pCVar9 + (1 - (int)pCVar10);
    pCVar7 = (LPSTR)FUN_004045b0((uint)pCVar9);
    if (pCVar7 != (LPSTR)0x0) {
      pCVar11 = pCVar10;
      pCVar12 = pCVar7;
      for (uVar6 = (uint)pCVar9 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
        *(undefined4 *)pCVar12 = *(undefined4 *)pCVar11;
        pCVar11 = pCVar11 + 4;
        pCVar12 = pCVar12 + 4;
      }
      for (uVar6 = (uint)pCVar9 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *pCVar12 = *pCVar11;
        pCVar11 = pCVar11 + 1;
        pCVar12 = pCVar12 + 1;
      }
      FreeEnvironmentStringsA(pCVar10);
      return pCVar7;
    }
    FreeEnvironmentStringsA(pCVar10);
    return (LPSTR)0x0;
  }
  return (LPSTR)0x0;
}



/* ==== FUN_00403340 @ 00403340 ==== 
 * signature: undefined4 __cdecl FUN_00403340(int param_1)
 * body: 00403340-0040354f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_00403340(int param_1)

{
  BYTE *pBVar1;
  byte *pbVar2;
  byte bVar3;
  byte bVar4;
  UINT CodePage;
  UINT *pUVar5;
  BOOL BVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  BYTE *pBVar11;
  byte *pbVar12;
  byte *pbVar13;
  undefined4 *puVar14;
  _cpinfo local_14;
  
  CodePage = FUN_00403550(param_1);
  if (CodePage == DAT_00418f58) {
    return 0;
  }
  if (CodePage == 0) {
    FUN_00403600();
    FUN_00403640();
    return 0;
  }
  iVar10 = 0;
  pUVar5 = &DAT_00407428;
  do {
    if (*pUVar5 == CodePage) {
      puVar14 = &DAT_00418d50;
      for (iVar9 = 0x40; iVar9 != 0; iVar9 = iVar9 + -1) {
        *puVar14 = 0;
        puVar14 = puVar14 + 1;
      }
      *(undefined1 *)puVar14 = 0;
      uVar7 = 0;
      iVar10 = iVar10 * 0x30;
      pbVar12 = (byte *)(iVar10 + 0x407438);
      do {
        bVar3 = *pbVar12;
        for (pbVar13 = pbVar12; (bVar3 != 0 && (bVar3 = pbVar13[1], bVar3 != 0));
            pbVar13 = pbVar13 + 2) {
          uVar8 = (uint)*pbVar13;
          if (uVar8 <= bVar3) {
            bVar4 = (&DAT_00407420)[uVar7];
            do {
              pbVar2 = (byte *)((int)&DAT_00418d50 + uVar8 + 1);
              *pbVar2 = *pbVar2 | bVar4;
              uVar8 = uVar8 + 1;
            } while (uVar8 <= bVar3);
          }
          bVar3 = pbVar13[2];
        }
        uVar7 = uVar7 + 1;
        pbVar12 = pbVar12 + 8;
      } while (uVar7 < 4);
      _DAT_0041a0e4 = 1;
      DAT_00418f58 = CodePage;
      DAT_00418f5c = FUN_004035a0(CodePage);
      _DAT_00418f60 = *(undefined4 *)(iVar10 + 0x40742c);
      _DAT_00418f64 = *(undefined4 *)(iVar10 + 0x407430);
      _DAT_00418f68 = *(undefined4 *)(iVar10 + 0x407434);
      FUN_00403640();
      return 0;
    }
    pUVar5 = pUVar5 + 0xc;
    iVar10 = iVar10 + 1;
  } while (pUVar5 < &DAT_00407518);
  BVar6 = GetCPInfo(CodePage,&local_14);
  if (BVar6 != 1) {
    if (DAT_00418f6c == 0) {
      return 0xffffffff;
    }
    FUN_00403600();
    FUN_00403640();
    return 0;
  }
  puVar14 = &DAT_00418d50;
  for (iVar10 = 0x40; iVar10 != 0; iVar10 = iVar10 + -1) {
    *puVar14 = 0;
    puVar14 = puVar14 + 1;
  }
  *(undefined1 *)puVar14 = 0;
  DAT_00418f5c = 0;
  if (local_14.MaxCharSize < 2) {
    _DAT_0041a0e4 = 0;
    DAT_00418f58 = CodePage;
  }
  else {
    DAT_00418f58 = CodePage;
    if (local_14.LeadByte[0] != '\0') {
      pBVar11 = local_14.LeadByte + 1;
      do {
        bVar3 = *pBVar11;
        if (bVar3 == 0) break;
        for (uVar7 = (uint)pBVar11[-1]; uVar7 <= bVar3; uVar7 = uVar7 + 1) {
          *(byte *)((int)&DAT_00418d50 + uVar7 + 1) = *(byte *)((int)&DAT_00418d50 + uVar7 + 1) | 4;
        }
        pBVar1 = pBVar11 + 1;
        pBVar11 = pBVar11 + 2;
      } while (*pBVar1 != 0);
    }
    uVar7 = 1;
    do {
      *(byte *)((int)&DAT_00418d50 + uVar7 + 1) = *(byte *)((int)&DAT_00418d50 + uVar7 + 1) | 8;
      uVar7 = uVar7 + 1;
    } while (uVar7 < 0xff);
    DAT_00418f5c = FUN_004035a0(CodePage);
    _DAT_0041a0e4 = 1;
  }
  _DAT_00418f60 = 0;
  _DAT_00418f64 = 0;
  _DAT_00418f68 = 0;
  FUN_00403640();
  return 0;
}



/* ==== FUN_00403550 @ 00403550 ==== 
 * signature: int __cdecl FUN_00403550(int param_1)
 * body: 00403550-0040359c
 */

int __cdecl FUN_00403550(int param_1)

{
  int iVar1;
  bool bVar2;
  
  if (param_1 == -2) {
    DAT_00418f6c = 1;
                    /* WARNING: Could not recover jumptable at 0x0040356d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = GetOEMCP();
    return iVar1;
  }
  if (param_1 == -3) {
    DAT_00418f6c = 1;
                    /* WARNING: Could not recover jumptable at 0x00403582. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = GetACP();
    return iVar1;
  }
  bVar2 = param_1 == -4;
  if (bVar2) {
    param_1 = DAT_00418f98;
  }
  DAT_00418f6c = (uint)bVar2;
  return param_1;
}



/* ==== FUN_004035a0 @ 004035a0 ==== 
 * signature: undefined4 __cdecl FUN_004035a0(undefined4 param_1)
 * body: 004035a0-004035d7
 */

undefined4 __cdecl FUN_004035a0(undefined4 param_1)

{
  switch(param_1) {
  case 0x3a4:
    return 0x411;
  default:
    return 0;
  case 0x3a8:
    return 0x804;
  case 0x3b5:
    return 0x412;
  case 0x3b6:
    return 0x404;
  }
}



/* ==== FUN_00403600 @ 00403600 ==== 
 * signature: undefined __stdcall FUN_00403600(void)
 * body: 00403600-00403631
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00403600(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = &DAT_00418d50;
  for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined1 *)puVar2 = 0;
  DAT_00418f58 = 0;
  _DAT_0041a0e4 = 0;
  DAT_00418f5c = 0;
  _DAT_00418f60 = 0;
  _DAT_00418f64 = 0;
  _DAT_00418f68 = 0;
  return;
}



/* ==== FUN_00403640 @ 00403640 ==== 
 * signature: undefined __stdcall FUN_00403640(void)
 * body: 00403640-00403819
 */

void FUN_00403640(void)

{
  BOOL BVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  BYTE *pBVar5;
  ushort *puVar6;
  CHAR *pCVar7;
  _cpinfo local_514;
  CHAR local_500 [256];
  WCHAR local_400 [128];
  WCHAR local_300 [128];
  WORD local_200 [256];
  
  BVar1 = GetCPInfo(DAT_00418f58,&local_514);
  if (BVar1 == 1) {
    uVar2 = 0;
    do {
      local_500[uVar2] = (CHAR)uVar2;
      uVar2 = uVar2 + 1;
    } while (uVar2 < 0x100);
    local_500[0] = ' ';
    if (local_514.LeadByte[0] != 0) {
      pBVar5 = local_514.LeadByte + 1;
      do {
        uVar2 = (uint)local_514.LeadByte[0];
        if (uVar2 <= *pBVar5) {
          uVar3 = (*pBVar5 - uVar2) + 1;
          uVar4 = uVar3 >> 2;
          pCVar7 = local_500 + uVar2;
          while (uVar4 != 0) {
            uVar4 = uVar4 - 1;
            builtin_memcpy(pCVar7,"    ",4);
            pCVar7 = pCVar7 + 4;
          }
          for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
            *pCVar7 = ' ';
            pCVar7 = pCVar7 + 1;
          }
        }
        local_514.LeadByte[0] = pBVar5[1];
        pBVar5 = pBVar5 + 2;
      } while (local_514.LeadByte[0] != 0);
    }
    FUN_00403e60(1,local_500,0x100,local_200,DAT_00418f58,DAT_00418f5c,0);
    FUN_00404660(DAT_00418f5c,0x100,local_500,(LPCWSTR)0x100,local_400,0x100,DAT_00418f58,0);
    FUN_00404660(DAT_00418f5c,0x200,local_500,(LPCWSTR)0x100,local_300,0x100,DAT_00418f58,0);
    uVar2 = 0;
    puVar6 = local_200;
    do {
      if ((*puVar6 & 1) == 0) {
        if ((*puVar6 & 2) == 0) {
          (&DAT_00418e58)[uVar2] = 0;
        }
        else {
          *(byte *)((int)&DAT_00418d50 + uVar2 + 1) =
               *(byte *)((int)&DAT_00418d50 + uVar2 + 1) | 0x20;
          (&DAT_00418e58)[uVar2] = *(undefined1 *)((int)local_300 + uVar2);
        }
      }
      else {
        *(byte *)((int)&DAT_00418d50 + uVar2 + 1) = *(byte *)((int)&DAT_00418d50 + uVar2 + 1) | 0x10
        ;
        (&DAT_00418e58)[uVar2] = *(undefined1 *)((int)local_400 + uVar2);
      }
      uVar2 = uVar2 + 1;
      puVar6 = puVar6 + 1;
    } while (uVar2 < 0x100);
    return;
  }
  uVar2 = 0;
  do {
    if ((uVar2 < 0x41) || (0x5a < uVar2)) {
      if ((uVar2 < 0x61) || (0x7a < uVar2)) {
        (&DAT_00418e58)[uVar2] = 0;
      }
      else {
        *(byte *)((int)&DAT_00418d50 + uVar2 + 1) = *(byte *)((int)&DAT_00418d50 + uVar2 + 1) | 0x20
        ;
        (&DAT_00418e58)[uVar2] = (char)uVar2 + -0x20;
      }
    }
    else {
      *(byte *)((int)&DAT_00418d50 + uVar2 + 1) = *(byte *)((int)&DAT_00418d50 + uVar2 + 1) | 0x10;
      (&DAT_00418e58)[uVar2] = (char)uVar2 + ' ';
    }
    uVar2 = uVar2 + 1;
  } while (uVar2 < 0x100);
  return;
}



/* ==== FUN_00403820 @ 00403820 ==== 
 * signature: undefined __stdcall FUN_00403820(void)
 * body: 00403820-0040382a
 */

void FUN_00403820(void)

{
  FUN_00403340(-3);
  return;
}



/* ==== FUN_00403830 @ 00403830 ==== 
 * signature: undefined __stdcall FUN_00403830(void)
 * body: 00403830-00403a27
 */

void FUN_00403830(void)

{
  byte bVar1;
  undefined4 *puVar2;
  DWORD DVar3;
  HANDLE hFile;
  int iVar4;
  byte *pbVar5;
  int *piVar6;
  uint uVar7;
  UINT *pUVar8;
  UINT local_48;
  _STARTUPINFOA local_44;
  
  puVar2 = (undefined4 *)FUN_004045b0(0x100);
  if (puVar2 == (undefined4 *)0x0) {
    __amsg_exit(0x1b);
  }
  DAT_0041a0e0 = 0x20;
  DAT_00419fe0 = puVar2;
  if (puVar2 < puVar2 + 0x40) {
    do {
      *(undefined1 *)(puVar2 + 1) = 0;
      *puVar2 = 0xffffffff;
      *(undefined1 *)((int)puVar2 + 5) = 10;
      puVar2 = puVar2 + 2;
    } while (puVar2 < DAT_00419fe0 + 0x40);
  }
  GetStartupInfoA(&local_44);
  if ((local_44.cbReserved2 != 0) && ((UINT *)local_44.lpReserved2 != (UINT *)0x0)) {
    local_48 = *(UINT *)local_44.lpReserved2;
    pUVar8 = (UINT *)((int)local_44.lpReserved2 + 4);
    pbVar5 = (byte *)((int)pUVar8 + local_48);
    if (0x7ff < (int)local_48) {
      local_48 = 0x800;
    }
    if ((int)DAT_0041a0e0 < (int)local_48) {
      piVar6 = &DAT_00419fe4;
      do {
        puVar2 = (undefined4 *)FUN_004045b0(0x100);
        if (puVar2 == (undefined4 *)0x0) {
          local_48 = DAT_0041a0e0;
          break;
        }
        *piVar6 = (int)puVar2;
        DAT_0041a0e0 = DAT_0041a0e0 + 0x20;
        if (puVar2 < puVar2 + 0x40) {
          do {
            *(undefined1 *)(puVar2 + 1) = 0;
            *puVar2 = 0xffffffff;
            *(undefined1 *)((int)puVar2 + 5) = 10;
            puVar2 = puVar2 + 2;
          } while (puVar2 < (undefined4 *)(*piVar6 + 0x100));
        }
        piVar6 = piVar6 + 1;
      } while ((int)DAT_0041a0e0 < (int)local_48);
    }
    uVar7 = 0;
    if (0 < (int)local_48) {
      do {
        if (((*(HANDLE *)pbVar5 != (HANDLE)0xffffffff) && ((*pUVar8 & 1) != 0)) &&
           (((*pUVar8 & 8) != 0 || (DVar3 = GetFileType(*(HANDLE *)pbVar5), DVar3 != 0)))) {
          iVar4 = (int)(&DAT_00419fe0)[(int)uVar7 >> 5];
          *(undefined4 *)(iVar4 + (uVar7 & 0x1f) * 8) = *(undefined4 *)pbVar5;
          *(byte *)(iVar4 + (uVar7 & 0x1f) * 8 + 4) = (byte)*pUVar8;
        }
        uVar7 = uVar7 + 1;
        pUVar8 = (UINT *)((int)pUVar8 + 1);
        pbVar5 = pbVar5 + 4;
      } while ((int)uVar7 < (int)local_48);
    }
  }
  iVar4 = 0;
  do {
    puVar2 = DAT_00419fe0 + iVar4 * 2;
    if (DAT_00419fe0[iVar4 * 2] == -1) {
      *(undefined1 *)(puVar2 + 1) = 0x81;
      if (iVar4 == 0) {
        DVar3 = 0xfffffff6;
      }
      else {
        DVar3 = 0xfffffff5 - (iVar4 != 1);
      }
      hFile = GetStdHandle(DVar3);
      if ((hFile == (HANDLE)0xffffffff) || (DVar3 = GetFileType(hFile), DVar3 == 0)) {
        bVar1 = *(byte *)(puVar2 + 1) | 0x40;
        goto LAB_00403a0b;
      }
      *puVar2 = hFile;
      if ((DVar3 & 0xff) == 2) {
        bVar1 = *(byte *)(puVar2 + 1) | 0x40;
        goto LAB_00403a0b;
      }
      if ((DVar3 & 0xff) == 3) {
        bVar1 = *(byte *)(puVar2 + 1) | 8;
        goto LAB_00403a0b;
      }
    }
    else {
      bVar1 = *(byte *)(puVar2 + 1) | 0x80;
LAB_00403a0b:
      *(byte *)(puVar2 + 1) = bVar1;
    }
    iVar4 = iVar4 + 1;
    if (2 < iVar4) {
      SetHandleCount(DAT_0041a0e0);
      return;
    }
  } while( true );
}



/* ==== FUN_00403a30 @ 00403a30 ==== 
 * signature: undefined4 __stdcall FUN_00403a30(void)
 * body: 00403a30-00403a66
 */

undefined4 FUN_00403a30(void)

{
  undefined **ppuVar1;
  
  DAT_00419fc4 = HeapCreate(1,0x1000,0);
  if (DAT_00419fc4 == (HANDLE)0x0) {
    return 0;
  }
  ppuVar1 = FUN_004048c0();
  if (ppuVar1 == (undefined **)0x0) {
    HeapDestroy(DAT_00419fc4);
    return 0;
  }
  return 1;
}



/* ==== __global_unwind2 @ 00403a70 ==== 
 * signature: undefined __cdecl __global_unwind2(PVOID param_1)
 * body: 00403a70-00403a8f
 * note: Library Function - Single Match  __global_unwind2  Library: Visual Studio
 */

/* Library Function - Single Match
    __global_unwind2
   
   Library: Visual Studio */

void __cdecl __global_unwind2(PVOID param_1)

{
  RtlUnwind(param_1,(PVOID)0x403a88,(PEXCEPTION_RECORD)0x0,(PVOID)0x0);
  return;
}



/* ==== FUN_00403a90 @ 00403a90 ==== 
 * signature: undefined4 __cdecl FUN_00403a90(int param_1, undefined4 param_2, undefined4 param_3, undefined4 * param_4)
 * body: 00403a90-00403ab1
 */

undefined4 __cdecl
FUN_00403a90(int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  
  uVar1 = 1;
  if ((*(uint *)(param_1 + 4) & 6) != 0) {
    *param_4 = param_2;
    uVar1 = 3;
  }
  return uVar1;
}



/* ==== __local_unwind2 @ 00403ab2 ==== 
 * signature: undefined __cdecl __local_unwind2(int param_1, int param_2)
 * body: 00403ab2-00403b19
 * note: Library Function - Single Match  __local_unwind2  Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release, Visual Studio 2003 Debug, Visual Studio 2003 Release
 */

/* Library Function - Single Match
    __local_unwind2
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release, Visual Studio 2003 Debug, Visual
   Studio 2003 Release */

void __cdecl __local_unwind2(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  void *pvStack_1c;
  code *pcStack_18;
  undefined4 local_14;
  int iStack_10;
  
  iStack_10 = param_1;
  pcStack_18 = FUN_00403a90;
  pvStack_1c = ExceptionList;
  ExceptionList = &pvStack_1c;
  while( true ) {
    iVar1 = *(int *)(param_1 + 8);
    iVar2 = *(int *)(param_1 + 0xc);
    if ((iVar2 == -1) || (iVar2 == param_2)) break;
    local_14 = *(undefined4 *)(iVar1 + iVar2 * 0xc);
    *(undefined4 *)(param_1 + 0xc) = local_14;
    if (*(int *)(iVar1 + 4 + iVar2 * 0xc) == 0) {
      FUN_00403b46();
      (**(code **)(iVar1 + 8 + iVar2 * 0xc))();
    }
  }
  ExceptionList = pvStack_1c;
  return;
}



/* ==== FUN_00403b1a @ 00403b1a ==== 
 * signature: undefined4 __stdcall FUN_00403b1a(void)
 * body: 00403b1a-00403b3c
 */

undefined4 FUN_00403b1a(void)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if ((*(code **)((int)ExceptionList + 4) == FUN_00403a90) &&
     (*(int *)((int)ExceptionList + 8) == *(int *)(*(int *)((int)ExceptionList + 0xc) + 0xc))) {
    uVar1 = 1;
  }
  return uVar1;
}



/* ==== FUN_00403b3d @ 00403b3d ==== 
 * signature: undefined FUN_00403b3d(void)
 * body: 00403b3d-00403b45
 */

void __fastcall FUN_00403b3d(undefined4 param_1)

{
  undefined4 in_EAX;
  undefined4 unaff_EBP;
  
  DAT_0040752c = param_1;
  DAT_00407528 = in_EAX;
  DAT_00407530 = unaff_EBP;
  return;
}



/* ==== FUN_00403b46 @ 00403b46 ==== 
 * signature: undefined __stdcall FUN_00403b46(void)
 * body: 00403b46-00403b5d
 */

void FUN_00403b46(void)

{
  undefined4 in_EAX;
  int unaff_EBP;
  
  DAT_0040752c = *(undefined4 *)(unaff_EBP + 8);
  DAT_00407528 = in_EAX;
  DAT_00407530 = unaff_EBP;
  return;
}



/* ==== FUN_00403b68 @ 00403b68 ==== 
 * signature: undefined4 __cdecl FUN_00403b68(int param_1, PVOID param_2, undefined4 param_3)
 * body: 00403b68-00403c24
 */

undefined4 __cdecl FUN_00403b68(int param_1,PVOID param_2,undefined4 param_3)

{
  int iVar1;
  int extraout_ECX;
  undefined1 *puVar2;
  int iVar3;
  undefined1 *puVar4;
  int local_c;
  undefined4 local_8;
  
  puVar4 = &stack0xfffffffc;
  puVar2 = &stack0xfffffffc;
  if ((*(uint *)(param_1 + 4) & 6) == 0) {
    local_c = param_1;
    local_8 = param_3;
    *(int **)((int)param_2 + -4) = &local_c;
    iVar1 = *(int *)((int)param_2 + 8);
    for (iVar3 = *(int *)((int)param_2 + 0xc); iVar3 != -1; iVar3 = *(int *)(iVar1 + iVar3 * 0xc)) {
      if (*(int *)(iVar1 + 4 + iVar3 * 0xc) != 0) {
        iVar1 = (**(code **)(iVar1 + 4 + iVar3 * 0xc))(puVar2,iVar3,puVar4);
        param_2 = *(PVOID *)(puVar2 + 0xc);
        if (iVar1 != 0) {
          if (iVar1 < 0) {
            return 0;
          }
          iVar1 = *(int *)((int)param_2 + 8);
          __global_unwind2(param_2);
          puVar2 = (undefined1 *)((int)param_2 + 0x10);
          __local_unwind2((int)param_2,iVar3);
          FUN_00403b46();
          *(undefined4 *)((int)param_2 + 0xc) = *(undefined4 *)(iVar1 + extraout_ECX * 4);
          (**(code **)(iVar1 + 8 + extraout_ECX * 4))();
        }
      }
      iVar1 = *(int *)((int)param_2 + 8);
    }
  }
  else {
    __local_unwind2((int)param_2,-1);
  }
  return 1;
}



/* ==== FUN_00403c25 @ 00403c25 ==== 
 * signature: undefined __stdcall FUN_00403c25(int param_1)
 * body: 00403c25-00403c3f
 */

void FUN_00403c25(int param_1)

{
  __local_unwind2(*(int *)(param_1 + 0x18),*(int *)(param_1 + 0x1c));
  return;
}



/* ==== FUN_00403c40 @ 00403c40 ==== 
 * signature: undefined __stdcall FUN_00403c40(void)
 * body: 00403c40-00403c7c
 */

void FUN_00403c40(void)

{
  if ((DAT_00418be8 == 1) || ((DAT_00418be8 == 0 && (DAT_00407164 == 1)))) {
    FUN_00403c80((undefined *)0xfc);
    if (DAT_00418f70 != (code *)0x0) {
      (*DAT_00418f70)();
    }
    FUN_00403c80((undefined *)0xff);
  }
  return;
}



/* ==== FUN_00403c80 @ 00403c80 ==== 
 * signature: undefined __cdecl FUN_00403c80(undefined * param_1)
 * body: 00403c80-00403e55
 */

void __cdecl FUN_00403c80(undefined *param_1)

{
  char cVar1;
  undefined **ppuVar2;
  DWORD DVar3;
  HANDLE hFile;
  int iVar4;
  uint uVar5;
  uint uVar6;
  char *pcVar7;
  int iVar8;
  char *pcVar9;
  CHAR *pCVar10;
  char *pcVar11;
  DWORD local_1a8;
  char local_1a4 [100];
  char acStack_140 [60];
  CHAR local_104 [260];
  
  ppuVar2 = (undefined **)&DAT_00407538;
  iVar8 = 0;
  do {
    if (param_1 == *ppuVar2) break;
    ppuVar2 = ppuVar2 + 2;
    iVar8 = iVar8 + 1;
  } while (ppuVar2 < &PTR_DAT_004075c8);
  if (param_1 == (undefined *)(&DAT_00407538)[iVar8 * 2]) {
    if ((DAT_00418be8 == 1) || ((DAT_00418be8 == 0 && (DAT_00407164 == 1)))) {
      if ((DAT_00419fe0 == 0) ||
         (hFile = *(HANDLE *)(DAT_00419fe0 + 0x10), hFile == (HANDLE)0xffffffff)) {
        hFile = GetStdHandle(0xfffffff4);
      }
      pcVar7 = *(char **)(iVar8 * 8 + 0x40753c);
      uVar5 = 0xffffffff;
      pcVar9 = pcVar7;
      do {
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
        cVar1 = *pcVar9;
        pcVar9 = pcVar9 + 1;
      } while (cVar1 != '\0');
      WriteFile(hFile,pcVar7,~uVar5 - 1,&local_1a8,(LPOVERLAPPED)0x0);
    }
    else if (param_1 != (undefined *)0xfc) {
      DVar3 = GetModuleFileNameA((HMODULE)0x0,local_104,0x104);
      if (DVar3 == 0) {
        pcVar7 = "<program name unknown>";
        pCVar10 = local_104;
        for (iVar4 = 5; iVar4 != 0; iVar4 = iVar4 + -1) {
          *(undefined4 *)pCVar10 = *(undefined4 *)pcVar7;
          pcVar7 = pcVar7 + 4;
          pCVar10 = pCVar10 + 4;
        }
        *(undefined2 *)pCVar10 = *(undefined2 *)pcVar7;
        pCVar10[2] = pcVar7[2];
      }
      uVar5 = 0xffffffff;
      pcVar7 = local_104;
      pcVar9 = local_104;
      do {
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
        cVar1 = *pcVar9;
        pcVar9 = pcVar9 + 1;
      } while (cVar1 != '\0');
      if (0x3c < ~uVar5) {
        uVar5 = 0xffffffff;
        pcVar7 = local_104;
        do {
          if (uVar5 == 0) break;
          uVar5 = uVar5 - 1;
          cVar1 = *pcVar7;
          pcVar7 = pcVar7 + 1;
        } while (cVar1 != '\0');
        pcVar7 = acStack_140 + ~uVar5;
        _strncpy(pcVar7,"...",3);
      }
      pcVar9 = "Runtime Error!\n\nProgram: ";
      pcVar11 = local_1a4;
      for (iVar4 = 6; iVar4 != 0; iVar4 = iVar4 + -1) {
        *(undefined4 *)pcVar11 = *(undefined4 *)pcVar9;
        pcVar9 = pcVar9 + 4;
        pcVar11 = pcVar11 + 4;
      }
      *(undefined2 *)pcVar11 = *(undefined2 *)pcVar9;
      uVar5 = 0xffffffff;
      do {
        pcVar9 = pcVar7;
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
        pcVar9 = pcVar7 + 1;
        cVar1 = *pcVar7;
        pcVar7 = pcVar9;
      } while (cVar1 != '\0');
      uVar5 = ~uVar5;
      iVar4 = -1;
      pcVar7 = local_1a4;
      do {
        pcVar11 = pcVar7;
        if (iVar4 == 0) break;
        iVar4 = iVar4 + -1;
        pcVar11 = pcVar7 + 1;
        cVar1 = *pcVar7;
        pcVar7 = pcVar11;
      } while (cVar1 != '\0');
      pcVar7 = pcVar9 + -uVar5;
      pcVar9 = pcVar11 + -1;
      for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
        *(undefined4 *)pcVar9 = *(undefined4 *)pcVar7;
        pcVar7 = pcVar7 + 4;
        pcVar9 = pcVar9 + 4;
      }
      for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
        *pcVar9 = *pcVar7;
        pcVar7 = pcVar7 + 1;
        pcVar9 = pcVar9 + 1;
      }
      uVar5 = 0xffffffff;
      pcVar7 = "\n\n";
      do {
        pcVar9 = pcVar7;
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
        pcVar9 = pcVar7 + 1;
        cVar1 = *pcVar7;
        pcVar7 = pcVar9;
      } while (cVar1 != '\0');
      uVar5 = ~uVar5;
      iVar4 = -1;
      pcVar7 = local_1a4;
      do {
        pcVar11 = pcVar7;
        if (iVar4 == 0) break;
        iVar4 = iVar4 + -1;
        pcVar11 = pcVar7 + 1;
        cVar1 = *pcVar7;
        pcVar7 = pcVar11;
      } while (cVar1 != '\0');
      pcVar7 = pcVar9 + -uVar5;
      pcVar9 = pcVar11 + -1;
      for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
        *(undefined4 *)pcVar9 = *(undefined4 *)pcVar7;
        pcVar7 = pcVar7 + 4;
        pcVar9 = pcVar9 + 4;
      }
      for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
        *pcVar9 = *pcVar7;
        pcVar7 = pcVar7 + 1;
        pcVar9 = pcVar9 + 1;
      }
      uVar5 = 0xffffffff;
      pcVar7 = *(char **)(iVar8 * 8 + 0x40753c);
      do {
        pcVar9 = pcVar7;
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
        pcVar9 = pcVar7 + 1;
        cVar1 = *pcVar7;
        pcVar7 = pcVar9;
      } while (cVar1 != '\0');
      uVar5 = ~uVar5;
      iVar8 = -1;
      pcVar7 = local_1a4;
      do {
        pcVar11 = pcVar7;
        if (iVar8 == 0) break;
        iVar8 = iVar8 + -1;
        pcVar11 = pcVar7 + 1;
        cVar1 = *pcVar7;
        pcVar7 = pcVar11;
      } while (cVar1 != '\0');
      pcVar7 = pcVar9 + -uVar5;
      pcVar9 = pcVar11 + -1;
      for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
        *(undefined4 *)pcVar9 = *(undefined4 *)pcVar7;
        pcVar7 = pcVar7 + 4;
        pcVar9 = pcVar9 + 4;
      }
      for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
        *pcVar9 = *pcVar7;
        pcVar7 = pcVar7 + 1;
        pcVar9 = pcVar9 + 1;
      }
      FUN_00404fe0(local_1a4,"Microsoft Visual C++ Runtime Library",0x12010);
      return;
    }
  }
  return;
}



/* ==== FUN_00403e60 @ 00403e60 ==== 
 * signature: BOOL __cdecl FUN_00403e60(DWORD param_1, LPCSTR param_2, int param_3, LPWORD param_4, UINT param_5, LCID param_6, int param_7)
 * body: 00403e60-00403f97
 */

BOOL __cdecl
FUN_00403e60(DWORD param_1,LPCSTR param_2,int param_3,LPWORD param_4,UINT param_5,LCID param_6,
            int param_7)

{
  BOOL BVar1;
  int iVar2;
  LPCWSTR lpWideCharStr;
  WORD local_2;
  
  lpWideCharStr = (LPCWSTR)0x0;
  if (DAT_00418f78 == 0) {
    BVar1 = GetStringTypeW(1,L"",1,&local_2);
    if (BVar1 == 0) {
      BVar1 = GetStringTypeA(0,1,"",1,&local_2);
      if (BVar1 == 0) {
        return 0;
      }
      DAT_00418f78 = 2;
    }
    else {
      DAT_00418f78 = 1;
    }
  }
  if (DAT_00418f78 == 2) {
    if (param_6 == 0) {
      param_6 = DAT_00418f88;
    }
    BVar1 = GetStringTypeA(param_6,param_1,param_2,param_3,param_4);
    return BVar1;
  }
  param_6 = DAT_00418f78;
  if (DAT_00418f78 == 1) {
    param_6 = 0;
    if (param_5 == 0) {
      param_5 = DAT_00418f98;
    }
    iVar2 = MultiByteToWideChar(param_5,(-(uint)(param_7 != 0) & 8) + 1,param_2,param_3,(LPWSTR)0x0,
                                0);
    if (iVar2 != 0) {
      lpWideCharStr = (LPCWSTR)FUN_004053b0(2,iVar2);
      if (lpWideCharStr != (LPCWSTR)0x0) {
        iVar2 = MultiByteToWideChar(param_5,1,param_2,param_3,lpWideCharStr,iVar2);
        if (iVar2 != 0) {
          BVar1 = GetStringTypeW(param_1,lpWideCharStr,iVar2,param_4);
          FUN_00404560((undefined *)lpWideCharStr);
          return BVar1;
        }
      }
    }
    FUN_00404560((undefined *)lpWideCharStr);
  }
  return param_6;
}



/* ==== FUN_00403fa0 @ 00403fa0 ==== 
 * signature: DWORD __cdecl FUN_00403fa0(uint param_1, LONG param_2, DWORD param_3)
 * body: 00403fa0-0040405c
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

DWORD __cdecl FUN_00403fa0(uint param_1,LONG param_2,DWORD param_3)

{
  HANDLE hFile;
  DWORD DVar1;
  uint uVar2;
  int iVar3;
  
  if (param_1 < DAT_0041a0e0) {
    iVar3 = (param_1 & 0x1f) * 8;
    if ((*(byte *)((&DAT_00419fe0)[(int)param_1 >> 5] + 4 + iVar3) & 1) != 0) {
      hFile = (HANDLE)FUN_00405560(param_1);
      if (hFile == (HANDLE)0xffffffff) {
        _DAT_00418bec = 9;
        return 0xffffffff;
      }
      DVar1 = SetFilePointer(hFile,param_2,(PLONG)0x0,param_3);
      if (DVar1 == 0xffffffff) {
        uVar2 = GetLastError();
      }
      else {
        uVar2 = 0;
      }
      if (uVar2 != 0) {
        FUN_00405450(uVar2);
        return 0xffffffff;
      }
      *(byte *)((&DAT_00419fe0)[(int)param_1 >> 5] + 4 + iVar3) =
           *(byte *)((&DAT_00419fe0)[(int)param_1 >> 5] + 4 + iVar3) & 0xfd;
      return DVar1;
    }
  }
  _DAT_00418bec = 9;
  _DAT_00418bf0 = 0;
  return 0xffffffff;
}



/* ==== FUN_00404060 @ 00404060 ==== 
 * signature: int __cdecl FUN_00404060(uint param_1, char * param_2, uint param_3)
 * body: 00404060-0040427d
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __cdecl FUN_00404060(uint param_1,char *param_2,uint param_3)

{
  int *piVar1;
  byte bVar2;
  char cVar3;
  char *pcVar4;
  BOOL BVar5;
  int iVar6;
  char *pcVar7;
  DWORD local_41c;
  uint local_414;
  DWORD local_410;
  int local_40c;
  int *local_408;
  char local_404 [1028];
  
  if (param_1 < DAT_0041a0e0) {
    piVar1 = &DAT_00419fe0 + ((int)param_1 >> 5);
    iVar6 = (param_1 & 0x1f) * 8;
    bVar2 = *(byte *)(iVar6 + 4 + (&DAT_00419fe0)[(int)param_1 >> 5]);
    if ((bVar2 & 1) != 0) {
      local_41c = 0;
      local_40c = 0;
      if (param_3 == 0) {
        return 0;
      }
      local_408 = piVar1;
      if ((bVar2 & 0x20) != 0) {
        FUN_00403fa0(param_1,0,2);
      }
      if ((*(byte *)((undefined4 *)(*piVar1 + iVar6) + 1) & 0x80) == 0) {
        BVar5 = WriteFile(*(HANDLE *)(*piVar1 + iVar6),param_2,param_3,&local_410,(LPOVERLAPPED)0x0)
        ;
        if (BVar5 == 0) {
          local_414 = GetLastError();
        }
        else {
          local_41c = local_410;
          local_414 = 0;
        }
      }
      else {
        local_414 = 0;
        pcVar7 = param_2;
        if (param_3 != 0) {
          do {
            pcVar4 = local_404;
            do {
              if (param_3 <= (uint)((int)pcVar7 - (int)param_2)) break;
              cVar3 = *pcVar7;
              pcVar7 = pcVar7 + 1;
              if (cVar3 == '\n') {
                *pcVar4 = '\r';
                local_40c = local_40c + 1;
                pcVar4 = pcVar4 + 1;
              }
              *pcVar4 = cVar3;
              pcVar4 = pcVar4 + 1;
            } while ((int)pcVar4 - (int)local_404 < 0x400);
            BVar5 = WriteFile(*(HANDLE *)(iVar6 + *local_408),local_404,(int)pcVar4 - (int)local_404
                              ,&local_410,(LPOVERLAPPED)0x0);
            if (BVar5 == 0) {
              local_414 = GetLastError();
              break;
            }
            local_41c = local_41c + local_410;
            if (((int)local_410 < (int)pcVar4 - (int)local_404) ||
               (param_3 <= (uint)((int)pcVar7 - (int)param_2))) break;
          } while( true );
        }
      }
      if (local_41c != 0) {
        return local_41c - local_40c;
      }
      if (local_414 == 0) {
        if (((*(byte *)(iVar6 + 4 + *local_408) & 0x40) != 0) && (*param_2 == '\x1a')) {
          return 0;
        }
        _DAT_00418bec = 0x1c;
        _DAT_00418bf0 = 0;
        return -1;
      }
      if (local_414 == 5) {
        _DAT_00418bf0 = local_414;
        _DAT_00418bec = 9;
        return -1;
      }
      FUN_00405450(local_414);
      return -1;
    }
  }
  _DAT_00418bec = 9;
  _DAT_00418bf0 = 0;
  return -1;
}



/* ==== FUN_00404280 @ 00404280 ==== 
 * signature: undefined __cdecl FUN_00404280(int * param_1)
 * body: 00404280-004042dc
 */

void __cdecl FUN_00404280(int *param_1)

{
  int iVar1;
  
  DAT_00418f7c = DAT_00418f7c + 1;
  iVar1 = FUN_004045b0(0x1000);
  param_1[2] = iVar1;
  if (iVar1 != 0) {
    param_1[3] = param_1[3] | 8;
    param_1[6] = 0x1000;
    *param_1 = param_1[2];
    param_1[1] = 0;
    return;
  }
  param_1[6] = 2;
  param_1[3] = param_1[3] | 4;
  param_1[2] = (int)(param_1 + 5);
  *param_1 = (int)(param_1 + 5);
  param_1[1] = 0;
  return;
}



/* ==== FUN_004042e0 @ 004042e0 ==== 
 * signature: byte __cdecl FUN_004042e0(uint param_1)
 * body: 004042e0-00404307
 */

byte __cdecl FUN_004042e0(uint param_1)

{
  if (DAT_0041a0e0 <= param_1) {
    return 0;
  }
  return *(byte *)((&DAT_00419fe0)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 8) & 0x40;
}



/* ==== FUN_00404310 @ 00404310 ==== 
 * signature: undefined __stdcall FUN_00404310(void)
 * body: 00404310-004043c8
 */

void FUN_00404310(void)

{
  uint uVar1;
  undefined **ppuVar2;
  int iVar3;
  undefined4 *puVar4;
  
  if (DAT_00419fc0 == 0) {
    DAT_00419fc0 = 0x200;
  }
  else if (DAT_00419fc0 < 0x14) {
    DAT_00419fc0 = 0x14;
  }
  DAT_00418fbc = FUN_004053b0(DAT_00419fc0,4);
  if (DAT_00418fbc == (int *)0x0) {
    DAT_00419fc0 = 0x14;
    DAT_00418fbc = FUN_004053b0(0x14,4);
    if (DAT_00418fbc == (int *)0x0) {
      __amsg_exit(0x1a);
    }
  }
  iVar3 = 0;
  ppuVar2 = &PTR_DAT_004075c8;
  do {
    *(undefined ***)((int)DAT_00418fbc + iVar3) = ppuVar2;
    ppuVar2 = ppuVar2 + 8;
    iVar3 = iVar3 + 4;
  } while ((int)ppuVar2 < 0x407848);
  uVar1 = 0;
  puVar4 = &DAT_004075d8;
  do {
    iVar3 = *(int *)((&DAT_00419fe0)[(int)uVar1 >> 5] + (uVar1 & 0x1f) * 8);
    if ((iVar3 == -1) || (iVar3 == 0)) {
      *puVar4 = 0xffffffff;
    }
    puVar4 = puVar4 + 8;
    uVar1 = uVar1 + 1;
  } while ((int)puVar4 < 0x407638);
  return;
}



/* ==== FUN_004043c9 @ 004043c9 ==== 
 * signature: undefined FUN_004043c9(void)
 * body: 004043c9-004043e3
 */

void FUN_004043c9(void)

{
  FUN_004056e0();
  if (DAT_00418c2c != '\0') {
    FUN_004055b0();
    return;
  }
  return;
}



/* ==== FUN_004043e4 @ 004043e4 ==== 
 * signature: undefined FUN_004043e4(void)
 * body: 004043e4-004043ef
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_004043e4(LPSTR param_1,WCHAR param_2)

{
  LPSTR lpMultiByteStr;
  int iVar1;
  
  lpMultiByteStr = param_1;
  if (param_1 == (LPSTR)0x0) {
    return 0;
  }
  if (DAT_00418f88 == 0) {
    if ((ushort)param_2 < 0x100) {
      *param_1 = (CHAR)param_2;
      return 1;
    }
  }
  else {
    param_1 = (LPSTR)0x0;
    iVar1 = WideCharToMultiByte(DAT_00418f98,0x220,&param_2,1,lpMultiByteStr,DAT_0040737c,
                                (LPCSTR)0x0,(LPBOOL)&param_1);
    if ((iVar1 != 0) && (param_1 == (LPSTR)0x0)) {
      return iVar1;
    }
  }
  _DAT_00418bec = 0x2a;
  return -1;
}



/* ==== FUN_004043f0 @ 004043f0 ==== 
 * signature: int __cdecl FUN_004043f0(LPSTR param_1, WCHAR param_2)
 * body: 004043f0-00404460
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __cdecl FUN_004043f0(LPSTR param_1,WCHAR param_2)

{
  LPSTR lpMultiByteStr;
  int iVar1;
  
  lpMultiByteStr = param_1;
  if (param_1 == (LPSTR)0x0) {
    return 0;
  }
  if (DAT_00418f88 == 0) {
    if ((ushort)param_2 < 0x100) {
      *param_1 = (CHAR)param_2;
      return 1;
    }
  }
  else {
    param_1 = (LPSTR)0x0;
    iVar1 = WideCharToMultiByte(DAT_00418f98,0x220,&param_2,1,lpMultiByteStr,DAT_0040737c,
                                (LPCSTR)0x0,(LPBOOL)&param_1);
    if ((iVar1 != 0) && (param_1 == (LPSTR)0x0)) {
      return iVar1;
    }
  }
  _DAT_00418bec = 0x2a;
  return -1;
}



/* ==== __aulldiv @ 00404470 ==== 
 * signature: undefined8 __stdcall __aulldiv(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 00404470-004044d7
 * note: Library Function - Single Match  __aulldiv  Library: Visual Studio
 */

/* Library Function - Single Match
    __aulldiv
   
   Library: Visual Studio */

undefined8 __aulldiv(uint param_1,uint param_2,uint param_3,uint param_4)

{
  ulonglong uVar1;
  longlong lVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar6;
  
  uVar9 = param_1;
  uVar6 = param_4;
  uVar7 = param_2;
  uVar3 = param_3;
  if (param_4 == 0) {
    uVar3 = param_2 / param_3;
    iVar4 = (int)(((ulonglong)param_2 % (ulonglong)param_3 << 0x20 | (ulonglong)param_1) /
                 (ulonglong)param_3);
  }
  else {
    do {
      uVar5 = uVar6 >> 1;
      uVar3 = (uint)(CONCAT14((uVar6 & 1) != 0,uVar3) >> 1);
      uVar8 = uVar7 >> 1;
      uVar9 = (uint)(CONCAT14((uVar7 & 1) != 0,uVar9) >> 1);
      uVar6 = uVar5;
      uVar7 = uVar8;
    } while (uVar5 != 0);
    uVar1 = CONCAT44(uVar8,uVar9) / (ulonglong)uVar3;
    iVar4 = (int)uVar1;
    lVar2 = (ulonglong)param_3 * (uVar1 & 0xffffffff);
    uVar3 = (uint)((ulonglong)lVar2 >> 0x20);
    uVar9 = uVar3 + iVar4 * param_4;
    if (((CARRY4(uVar3,iVar4 * param_4)) || (param_2 < uVar9)) ||
       ((param_2 <= uVar9 && (param_1 < (uint)lVar2)))) {
      iVar4 = iVar4 + -1;
    }
    uVar3 = 0;
  }
  return CONCAT44(uVar3,iVar4);
}



/* ==== __aullrem @ 004044e0 ==== 
 * signature: undefined8 __stdcall __aullrem(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 004044e0-00404554
 * note: Library Function - Single Match  __aullrem  Library: Visual Studio
 */

/* Library Function - Single Match
    __aullrem
   
   Library: Visual Studio */

undefined8 __aullrem(uint param_1,uint param_2,uint param_3,uint param_4)

{
  ulonglong uVar1;
  longlong lVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  bool bVar11;
  
  uVar4 = param_1;
  uVar9 = param_4;
  uVar10 = param_2;
  uVar3 = param_3;
  if (param_4 == 0) {
    iVar6 = (int)(((ulonglong)param_2 % (ulonglong)param_3 << 0x20 | (ulonglong)param_1) %
                 (ulonglong)param_3);
    iVar7 = 0;
  }
  else {
    do {
      uVar5 = uVar9 >> 1;
      uVar3 = (uint)(CONCAT14((uVar9 & 1) != 0,uVar3) >> 1);
      uVar8 = uVar10 >> 1;
      uVar4 = (uint)(CONCAT14((uVar10 & 1) != 0,uVar4) >> 1);
      uVar9 = uVar5;
      uVar10 = uVar8;
    } while (uVar5 != 0);
    uVar1 = CONCAT44(uVar8,uVar4) / (ulonglong)uVar3;
    uVar3 = (int)uVar1 * param_4;
    lVar2 = (uVar1 & 0xffffffff) * (ulonglong)param_3;
    uVar9 = (uint)((ulonglong)lVar2 >> 0x20);
    uVar4 = (uint)lVar2;
    uVar10 = uVar9 + uVar3;
    if (((CARRY4(uVar9,uVar3)) || (param_2 < uVar10)) || ((param_2 <= uVar10 && (param_1 < uVar4))))
    {
      bVar11 = uVar4 < param_3;
      uVar4 = uVar4 - param_3;
      uVar10 = (uVar10 - param_4) - (uint)bVar11;
    }
    iVar6 = -(uVar4 - param_1);
    iVar7 = -(uint)(uVar4 - param_1 != 0) - ((uVar10 - param_2) - (uint)(uVar4 < param_1));
  }
  return CONCAT44(iVar7,iVar6);
}



/* ==== FUN_00404560 @ 00404560 ==== 
 * signature: undefined __cdecl FUN_00404560(undefined * param_1)
 * body: 00404560-004045a9
 */

void __cdecl FUN_00404560(undefined *param_1)

{
  undefined *lpMem;
  byte *pbVar1;
  int local_4;
  
  lpMem = param_1;
  if (param_1 != (undefined *)0x0) {
    pbVar1 = (byte *)FUN_00404b60(param_1,&local_4,(uint *)&param_1);
    if (pbVar1 != (byte *)0x0) {
      FUN_00404bc0(local_4,(int)param_1,pbVar1);
      return;
    }
    HeapFree(DAT_00419fc4,0,lpMem);
  }
  return;
}



/* ==== FUN_004045b0 @ 004045b0 ==== 
 * signature: undefined __cdecl FUN_004045b0(uint param_1)
 * body: 004045b0-004045c3
 */

void __cdecl FUN_004045b0(uint param_1)

{
  FUN_004045d0(param_1,DAT_00418fb4);
  return;
}



/* ==== FUN_004045d0 @ 004045d0 ==== 
 * signature: int __cdecl FUN_004045d0(uint param_1, int param_2)
 * body: 004045d0-00404613
 */

int __cdecl FUN_004045d0(uint param_1,int param_2)

{
  int iVar1;
  
  if (param_1 < 0xffffffe1) {
    if (param_1 == 0) {
      param_1 = 1;
    }
    do {
      if (param_1 < 0xffffffe1) {
        iVar1 = FUN_00404620(param_1);
      }
      else {
        iVar1 = 0;
      }
      if (iVar1 != 0) {
        return iVar1;
      }
      if (param_2 == 0) {
        return 0;
      }
      iVar1 = FUN_00405780(param_1);
    } while (iVar1 != 0);
  }
  return 0;
}



/* ==== FUN_00404620 @ 00404620 ==== 
 * signature: undefined __cdecl FUN_00404620(int param_1)
 * body: 00404620-00404657
 */

void __cdecl FUN_00404620(int param_1)

{
  int *piVar1;
  uint dwBytes;
  
  dwBytes = param_1 + 0xfU & 0xfffffff0;
  if ((dwBytes <= DAT_00409884) &&
     (piVar1 = FUN_00404c20(param_1 + 0xfU >> 4), piVar1 != (int *)0x0)) {
    return;
  }
  HeapAlloc(DAT_00419fc4,0,dwBytes);
  return;
}



/* ==== FUN_00404660 @ 00404660 ==== 
 * signature: int __cdecl FUN_00404660(LCID param_1, uint param_2, char * param_3, LPCWSTR param_4, LPWSTR param_5, int param_6, UINT param_7, int param_8)
 * body: 00404660-00404884
 */

int __cdecl
FUN_00404660(LCID param_1,uint param_2,char *param_3,LPCWSTR param_4,LPWSTR param_5,int param_6,
            UINT param_7,int param_8)

{
  int iVar1;
  LPCWSTR cbMultiByte;
  LPCWSTR lpWideCharStr;
  int iVar2;
  
  if (DAT_00418fa0 == 0) {
    iVar1 = LCMapStringW(0,0x100,L"",1,(LPWSTR)0x0,0);
    if (iVar1 == 0) {
      iVar1 = LCMapStringA(0,0x100,"",1,(LPSTR)0x0,0);
      if (iVar1 == 0) {
        return 0;
      }
      DAT_00418fa0 = 2;
    }
    else {
      DAT_00418fa0 = 1;
    }
  }
  cbMultiByte = param_4;
  if (0 < (int)param_4) {
    cbMultiByte = (LPCWSTR)FUN_00404890(param_3,(int)param_4);
  }
  if (DAT_00418fa0 == 2) {
    iVar1 = LCMapStringA(param_1,param_2,param_3,(int)cbMultiByte,(LPSTR)param_5,param_6);
    return iVar1;
  }
  if (DAT_00418fa0 != 1) {
    return DAT_00418fa0;
  }
  param_4 = (LPCWSTR)0x0;
  if (param_7 == 0) {
    param_7 = DAT_00418f98;
  }
  iVar1 = MultiByteToWideChar(param_7,(-(uint)(param_8 != 0) & 8) + 1,param_3,(int)cbMultiByte,
                              (LPWSTR)0x0,0);
  if (iVar1 == 0) {
    return 0;
  }
  lpWideCharStr = (LPCWSTR)FUN_004045b0(iVar1 * 2);
  if (lpWideCharStr == (LPCWSTR)0x0) {
    return 0;
  }
  iVar2 = MultiByteToWideChar(param_7,1,param_3,(int)cbMultiByte,lpWideCharStr,iVar1);
  if ((iVar2 != 0) &&
     (iVar2 = LCMapStringW(param_1,param_2,lpWideCharStr,iVar1,(LPWSTR)0x0,0), iVar2 != 0)) {
    if ((param_2 & 0x400) == 0) {
      param_4 = (LPCWSTR)FUN_004045b0(iVar2 * 2);
      if ((param_4 == (LPCWSTR)0x0) ||
         (iVar1 = LCMapStringW(param_1,param_2,lpWideCharStr,iVar1,param_4,iVar2), iVar1 == 0))
      goto LAB_00404868;
      if (param_6 == 0) {
        iVar2 = WideCharToMultiByte(param_7,0x220,param_4,iVar2,(LPSTR)0x0,0,(LPCSTR)0x0,(LPBOOL)0x0
                                   );
        iVar1 = iVar2;
      }
      else {
        iVar2 = WideCharToMultiByte(param_7,0x220,param_4,iVar2,(LPSTR)param_5,param_6,(LPCSTR)0x0,
                                    (LPBOOL)0x0);
        iVar1 = iVar2;
      }
    }
    else {
      if (param_6 == 0) goto LAB_004047cf;
      if (param_6 < iVar2) goto LAB_00404868;
      iVar1 = LCMapStringW(param_1,param_2,lpWideCharStr,iVar1,param_5,param_6);
    }
    if (iVar1 != 0) {
LAB_004047cf:
      FUN_00404560((undefined *)lpWideCharStr);
      FUN_00404560((undefined *)param_4);
      return iVar2;
    }
  }
LAB_00404868:
  FUN_00404560((undefined *)lpWideCharStr);
  FUN_00404560((undefined *)param_4);
  return 0;
}



/* ==== FUN_00404890 @ 00404890 ==== 
 * signature: int __cdecl FUN_00404890(char * param_1, int param_2)
 * body: 00404890-004048be
 */

int __cdecl FUN_00404890(char *param_1,int param_2)

{
  char *pcVar1;
  int iVar2;
  
  iVar2 = param_2;
  for (pcVar1 = param_1; (iVar2 != 0 && (iVar2 = iVar2 + -1, *pcVar1 != '\0')); pcVar1 = pcVar1 + 1)
  {
  }
  if (*pcVar1 != '\0') {
    return param_2;
  }
  return (int)pcVar1 - (int)param_1;
}



/* ==== FUN_004048c0 @ 004048c0 ==== 
 * signature: undefined * * __stdcall FUN_004048c0(void)
 * body: 004048c0-00404a21
 */

undefined ** FUN_004048c0(void)

{
  bool bVar1;
  undefined4 *lpAddress;
  LPVOID pvVar2;
  int iVar3;
  undefined **ppuVar4;
  undefined **lpMem;
  undefined4 *puVar5;
  
  if (DAT_00407870 == -1) {
    lpMem = &PTR_LOOP_00407860;
  }
  else {
    lpMem = HeapAlloc(DAT_00419fc4,0,0x2020);
    if (lpMem == (undefined **)0x0) {
      return (undefined **)0x0;
    }
  }
  lpAddress = VirtualAlloc((LPVOID)0x0,0x400000,0x2000,4);
  if (lpAddress != (undefined4 *)0x0) {
    pvVar2 = VirtualAlloc(lpAddress,0x10000,0x1000,4);
    if (pvVar2 != (LPVOID)0x0) {
      if (lpMem == &PTR_LOOP_00407860) {
        if (PTR_LOOP_00407860 == (undefined *)0x0) {
          PTR_LOOP_00407860 = (undefined *)&PTR_LOOP_00407860;
        }
        if (PTR_LOOP_00407864 == (undefined *)0x0) {
          PTR_LOOP_00407864 = (undefined *)&PTR_LOOP_00407860;
        }
      }
      else {
        *lpMem = (undefined *)&PTR_LOOP_00407860;
        lpMem[1] = PTR_LOOP_00407864;
        PTR_LOOP_00407864 = (undefined *)lpMem;
        *(undefined ***)lpMem[1] = lpMem;
      }
      lpMem[5] = (undefined *)(lpAddress + 0x100000);
      lpMem[4] = (undefined *)lpAddress;
      lpMem[2] = (undefined *)(lpMem + 6);
      lpMem[3] = (undefined *)(lpMem + 0x26);
      iVar3 = 0;
      ppuVar4 = lpMem + 6;
      do {
        bVar1 = 0xf < iVar3;
        iVar3 = iVar3 + 1;
        *ppuVar4 = (undefined *)((bVar1 - 1 & 0xf1) - 1);
        ppuVar4[1] = (undefined *)0xf1;
        ppuVar4 = ppuVar4 + 2;
      } while (iVar3 < 0x400);
      puVar5 = lpAddress;
      for (iVar3 = 0x4000; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar5 = 0;
        puVar5 = puVar5 + 1;
      }
      if (lpAddress < lpMem[4] + 0x10000) {
        do {
          lpAddress[1] = 0xf0;
          *lpAddress = lpAddress + 2;
          *(undefined1 *)(lpAddress + 0x3e) = 0xff;
          lpAddress = lpAddress + 0x400;
        } while (lpAddress < lpMem[4] + 0x10000);
      }
      return lpMem;
    }
    VirtualFree(lpAddress,0,0x8000);
  }
  if (lpMem != &PTR_LOOP_00407860) {
    HeapFree(DAT_00419fc4,0,lpMem);
  }
  return (undefined **)0x0;
}



/* ==== FUN_00404a30 @ 00404a30 ==== 
 * signature: undefined __cdecl FUN_00404a30(undefined * * param_1)
 * body: 00404a30-00404a8a
 */

void __cdecl FUN_00404a30(undefined **param_1)

{
  VirtualFree(param_1[4],0,0x8000);
  if ((undefined **)PTR_LOOP_00409880 == param_1) {
    PTR_LOOP_00409880 = param_1[1];
  }
  if (param_1 != &PTR_LOOP_00407860) {
    *(undefined **)param_1[1] = *param_1;
    *(undefined **)(*param_1 + 4) = param_1[1];
    HeapFree(DAT_00419fc4,0,param_1);
    return;
  }
  DAT_00407870 = 0xffffffff;
  return;
}



/* ==== FUN_00404a90 @ 00404a90 ==== 
 * signature: undefined __cdecl FUN_00404a90(int param_1)
 * body: 00404a90-00404b5c
 */

void __cdecl FUN_00404a90(int param_1)

{
  BOOL BVar1;
  undefined **ppuVar2;
  int iVar3;
  int iVar4;
  undefined **ppuVar5;
  undefined **ppuVar6;
  
  ppuVar6 = (undefined **)PTR_LOOP_00407864;
  do {
    ppuVar5 = ppuVar6;
    if (ppuVar6[4] != (undefined *)0xffffffff) {
      iVar4 = 0;
      ppuVar5 = ppuVar6 + 0x804;
      iVar3 = 0x3ff000;
      do {
        if (*ppuVar5 == (undefined *)0xf0) {
          BVar1 = VirtualFree(ppuVar6[4] + iVar3,0x1000,0x4000);
          if (BVar1 != 0) {
            *ppuVar5 = (undefined *)0xffffffff;
            DAT_00418fa4 = DAT_00418fa4 + -1;
            if (((undefined **)ppuVar6[3] == (undefined **)0x0) || (ppuVar5 < ppuVar6[3])) {
              ppuVar6[3] = (undefined *)ppuVar5;
            }
            iVar4 = iVar4 + 1;
            param_1 = param_1 + -1;
            if (param_1 == 0) break;
          }
        }
        iVar3 = iVar3 + -0x1000;
        ppuVar5 = ppuVar5 + -2;
      } while (-1 < iVar3);
      ppuVar5 = (undefined **)ppuVar6[1];
      if ((iVar4 != 0) && (ppuVar6[6] == (undefined *)0xffffffff)) {
        iVar3 = 1;
        ppuVar2 = ppuVar6 + 8;
        do {
          if (*ppuVar2 != (undefined *)0xffffffff) break;
          iVar3 = iVar3 + 1;
          ppuVar2 = ppuVar2 + 2;
        } while (iVar3 < 0x400);
        if (iVar3 == 0x400) {
          FUN_00404a30(ppuVar6);
        }
      }
    }
    if ((ppuVar5 == (undefined **)PTR_LOOP_00407864) || (ppuVar6 = ppuVar5, param_1 < 1)) {
      return;
    }
  } while( true );
}



/* ==== FUN_00404b60 @ 00404b60 ==== 
 * signature: int __cdecl FUN_00404b60(undefined * param_1, undefined4 * param_2, uint * param_3)
 * body: 00404b60-00404bb8
 */

int __cdecl FUN_00404b60(undefined *param_1,undefined4 *param_2,uint *param_3)

{
  undefined **ppuVar1;
  uint uVar2;
  
  ppuVar1 = &PTR_LOOP_00407860;
  while ((param_1 <= ppuVar1[4] || (ppuVar1[5] <= param_1))) {
    ppuVar1 = (undefined **)*ppuVar1;
    if (ppuVar1 == &PTR_LOOP_00407860) {
      return 0;
    }
  }
  if (((uint)param_1 & 0xf) != 0) {
    return 0;
  }
  if (((uint)param_1 & 0xfff) < 0x100) {
    return 0;
  }
  *param_2 = ppuVar1;
  uVar2 = (uint)param_1 & 0xfffff000;
  *param_3 = uVar2;
  return ((int)(param_1 + (-0x100 - uVar2)) >> 4) + 8 + uVar2;
}



/* ==== FUN_00404bc0 @ 00404bc0 ==== 
 * signature: undefined __cdecl FUN_00404bc0(int param_1, int param_2, byte * param_3)
 * body: 00404bc0-00404c12
 */

void __cdecl FUN_00404bc0(int param_1,int param_2,byte *param_3)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = param_2 - *(int *)(param_1 + 0x10) >> 0xc;
  piVar1 = (int *)(param_1 + 0x18 + iVar2 * 8);
  *piVar1 = *(int *)(param_1 + 0x18 + iVar2 * 8) + (uint)*param_3;
  *param_3 = 0;
  piVar1[1] = 0xf1;
  if ((*piVar1 == 0xf0) && (DAT_00418fa4 = DAT_00418fa4 + 1, DAT_00418fa4 == 0x20)) {
    FUN_00404a90(0x10);
  }
  return;
}



/* ==== FUN_00404c20 @ 00404c20 ==== 
 * signature: int * __cdecl FUN_00404c20(uint param_1)
 * body: 00404c20-00404e52
 */

int * __cdecl FUN_00404c20(uint param_1)

{
  undefined **ppuVar1;
  uint *puVar2;
  undefined **ppuVar3;
  undefined *puVar4;
  int *piVar5;
  undefined **ppuVar6;
  undefined **ppuVar7;
  int *piVar8;
  int iVar9;
  uint *puVar10;
  int *piVar11;
  bool bVar12;
  
  piVar11 = (int *)PTR_LOOP_00409880;
  do {
    if (piVar11[4] != -1) {
      puVar10 = (uint *)piVar11[2];
      piVar8 = (int *)(((int)puVar10 + (-0x18 - (int)piVar11) >> 3) * 0x1000 + piVar11[4]);
      for (; puVar10 < piVar11 + 0x806; puVar10 = puVar10 + 2) {
        if (((int)param_1 <= (int)*puVar10) && (param_1 < puVar10[1])) {
          piVar5 = (int *)FUN_00404e60(piVar8,*puVar10,param_1);
          if (piVar5 != (int *)0x0) {
            PTR_LOOP_00409880 = (undefined *)piVar11;
            *puVar10 = *puVar10 - param_1;
            piVar11[2] = (int)puVar10;
            return piVar5;
          }
          puVar10[1] = param_1;
        }
        piVar8 = piVar8 + 0x400;
      }
      puVar2 = (uint *)piVar11[2];
      piVar8 = (int *)piVar11[4];
      for (puVar10 = (uint *)(piVar11 + 6); puVar10 < puVar2; puVar10 = puVar10 + 2) {
        if (((int)param_1 <= (int)*puVar10) && (param_1 < puVar10[1])) {
          piVar5 = (int *)FUN_00404e60(piVar8,*puVar10,param_1);
          if (piVar5 != (int *)0x0) {
            PTR_LOOP_00409880 = (undefined *)piVar11;
            *puVar10 = *puVar10 - param_1;
            piVar11[2] = (int)puVar10;
            return piVar5;
          }
          puVar10[1] = param_1;
        }
        piVar8 = piVar8 + 0x400;
      }
    }
    piVar11 = (int *)*piVar11;
  } while (piVar11 != (int *)PTR_LOOP_00409880);
  ppuVar7 = &PTR_LOOP_00407860;
  while ((ppuVar7[4] == (undefined *)0xffffffff || (ppuVar7[3] == (undefined *)0x0))) {
    ppuVar7 = (undefined **)*ppuVar7;
    if (ppuVar7 == &PTR_LOOP_00407860) {
      ppuVar7 = FUN_004048c0();
      if (ppuVar7 == (undefined **)0x0) {
        return (int *)0x0;
      }
      piVar11 = (int *)ppuVar7[4];
      *(char *)(piVar11 + 2) = (char)param_1;
      PTR_LOOP_00409880 = (undefined *)ppuVar7;
      *piVar11 = (int)piVar11 + param_1 + 8;
      piVar11[1] = 0xf0 - param_1;
      ppuVar7[6] = ppuVar7[6] + -(param_1 & 0xff);
      return piVar11 + 0x40;
    }
  }
  ppuVar3 = (undefined **)ppuVar7[3];
  puVar4 = *ppuVar3;
  piVar11 = (int *)(ppuVar7[4] + ((int)ppuVar3 + (-0x18 - (int)ppuVar7) >> 3) * 0x1000);
  ppuVar6 = ppuVar3;
  for (iVar9 = 0; (puVar4 == (undefined *)0xffffffff && (iVar9 < 0x10)); iVar9 = iVar9 + 1) {
    puVar4 = ppuVar6[2];
    ppuVar6 = ppuVar6 + 2;
  }
  piVar8 = VirtualAlloc(piVar11,iVar9 << 0xc,0x1000,4);
  if (piVar8 != piVar11) {
    return (int *)0x0;
  }
  ppuVar6 = ppuVar3;
  if (0 < iVar9) {
    piVar8 = piVar11 + 1;
    do {
      *piVar8 = 0xf0;
      piVar8[-1] = (int)(piVar8 + 1);
      *(undefined1 *)(piVar8 + 0x3d) = 0xff;
      *ppuVar6 = (undefined *)0xf0;
      ppuVar6[1] = (undefined *)0xf1;
      piVar8 = piVar8 + 0x400;
      ppuVar6 = ppuVar6 + 2;
      iVar9 = iVar9 + -1;
    } while (iVar9 != 0);
  }
  ppuVar1 = ppuVar7 + 0x806;
  bVar12 = false;
  if (ppuVar6 < ppuVar1) {
    do {
      if (*ppuVar6 == (undefined *)0xffffffff) break;
      ppuVar6 = ppuVar6 + 2;
    } while (ppuVar6 < ppuVar1);
    bVar12 = ppuVar6 < ppuVar1;
  }
  PTR_LOOP_00409880 = (undefined *)ppuVar7;
  ppuVar7[3] = (undefined *)(-(uint)bVar12 & (uint)ppuVar6);
  *(char *)(piVar11 + 2) = (char)param_1;
  ppuVar7[2] = (undefined *)ppuVar3;
  *ppuVar3 = *ppuVar3 + -param_1;
  piVar11[1] = piVar11[1] - param_1;
  *piVar11 = (int)piVar11 + param_1 + 8;
  return piVar11 + 0x40;
}



/* ==== FUN_00404e60 @ 00404e60 ==== 
 * signature: int __cdecl FUN_00404e60(int * param_1, uint param_2, uint param_3)
 * body: 00404e60-00404fd1
 */

int __cdecl FUN_00404e60(int *param_1,uint param_2,uint param_3)

{
  byte bVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte *pbVar4;
  uint uVar5;
  byte *pbVar6;
  
  pbVar2 = (byte *)*param_1;
  if (param_3 <= (uint)param_1[1]) {
    *pbVar2 = (byte)param_3;
    if (pbVar2 + param_3 < param_1 + 0x3e) {
      *param_1 = *param_1 + param_3;
      param_1[1] = param_1[1] - param_3;
    }
    else {
      param_1[1] = 0;
      *param_1 = (int)(param_1 + 2);
    }
    return (int)(pbVar2 + 8) * 0x10 + (int)param_1 * -0xf;
  }
  pbVar6 = pbVar2;
  if (pbVar2[param_1[1]] != 0) {
    pbVar6 = pbVar2 + param_1[1];
  }
  if (pbVar6 + param_3 < param_1 + 0x3e) {
    do {
      if (*pbVar6 == 0) {
        pbVar3 = pbVar6 + 1;
        uVar5 = 1;
        bVar1 = pbVar6[1];
        while (bVar1 == 0) {
          pbVar3 = pbVar3 + 1;
          uVar5 = uVar5 + 1;
          bVar1 = *pbVar3;
        }
        if (param_3 <= uVar5) {
          if (param_1 + 0x3e <= pbVar6 + param_3) {
            *param_1 = (int)(param_1 + 2);
            goto LAB_00404faf;
          }
          *param_1 = (int)(pbVar6 + param_3);
          param_1[1] = uVar5 - param_3;
          goto LAB_00404fb6;
        }
        if (pbVar6 == pbVar2) {
          param_1[1] = uVar5;
        }
        else {
          param_2 = param_2 - uVar5;
          if (param_2 < param_3) {
            return 0;
          }
        }
      }
      else {
        pbVar3 = pbVar6 + *pbVar6;
      }
      pbVar6 = pbVar3;
    } while (pbVar3 + param_3 < param_1 + 0x3e);
  }
  pbVar3 = (byte *)(param_1 + 2);
  pbVar6 = pbVar3;
  if (pbVar3 < pbVar2) {
    while (pbVar6 + param_3 < param_1 + 0x3e) {
      if (*pbVar6 == 0) {
        pbVar4 = pbVar6 + 1;
        uVar5 = 1;
        bVar1 = pbVar6[1];
        while (bVar1 == 0) {
          pbVar4 = pbVar4 + 1;
          uVar5 = uVar5 + 1;
          bVar1 = *pbVar4;
        }
        if (param_3 <= uVar5) {
          if (pbVar6 + param_3 < param_1 + 0x3e) {
            *param_1 = (int)(pbVar6 + param_3);
            param_1[1] = uVar5 - param_3;
          }
          else {
            *param_1 = (int)pbVar3;
LAB_00404faf:
            param_1[1] = 0;
          }
LAB_00404fb6:
          *pbVar6 = (byte)param_3;
          return (int)(pbVar6 + 8) * 0x10 + (int)param_1 * -0xf;
        }
        param_2 = param_2 - uVar5;
        if (param_2 < param_3) {
          return 0;
        }
      }
      else {
        pbVar4 = pbVar6 + *pbVar6;
      }
      pbVar6 = pbVar4;
      if (pbVar2 <= pbVar4) {
        return 0;
      }
    }
  }
  return 0;
}



/* ==== FUN_00404fe0 @ 00404fe0 ==== 
 * signature: int __cdecl FUN_00404fe0(undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 00404fe0-0040506e
 */

int __cdecl FUN_00404fe0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  HMODULE hModule;
  int iVar1;
  
  iVar1 = 0;
  if (DAT_00418fa8 != (FARPROC)0x0) {
LAB_00405030:
    if (DAT_00418fac != (FARPROC)0x0) {
      iVar1 = (*DAT_00418fac)();
    }
    if ((iVar1 != 0) && (DAT_00418fb0 != (FARPROC)0x0)) {
      iVar1 = (*DAT_00418fb0)(iVar1);
    }
    iVar1 = (*DAT_00418fa8)(iVar1,param_1,param_2,param_3);
    return iVar1;
  }
  hModule = LoadLibraryA("user32.dll");
  if (hModule != (HMODULE)0x0) {
    DAT_00418fa8 = GetProcAddress(hModule,"MessageBoxA");
    if (DAT_00418fa8 != (FARPROC)0x0) {
      DAT_00418fac = GetProcAddress(hModule,"GetActiveWindow");
      DAT_00418fb0 = GetProcAddress(hModule,"GetLastActivePopup");
      goto LAB_00405030;
    }
  }
  return 0;
}



/* ==== FUN_00405070 @ 00405070 ==== 
 * signature: undefined4 * __cdecl FUN_00405070(undefined4 * param_1, undefined4 * param_2, uint param_3)
 * body: 00405070-004050ca;004050cc-004050d2;004050e0-00405108;00405208-0040522d
 */

undefined4 * __cdecl FUN_00405070(undefined4 *param_1,undefined4 *param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  if ((param_2 < param_1) && (param_1 < (undefined4 *)(param_3 + (int)param_2))) {
    puVar3 = (undefined4 *)((param_3 - 4) + (int)param_2);
    puVar4 = (undefined4 *)((param_3 - 4) + (int)param_1);
    if (((uint)puVar4 & 3) == 0) {
      uVar1 = param_3 >> 2;
      uVar2 = param_3 & 3;
      if (7 < uVar1) {
        for (; uVar1 != 0; uVar1 = uVar1 - 1) {
          *puVar4 = *puVar3;
          puVar3 = puVar3 + -1;
          puVar4 = puVar4 + -1;
        }
        switch(uVar2) {
        case 0:
          return param_1;
        case 2:
          goto switchD_00405227_caseD_2;
        case 3:
          goto switchD_00405227_caseD_3;
        }
        goto switchD_00405227_caseD_1;
      }
    }
    else {
      switch(param_3) {
      case 0:
        goto switchD_00405227_caseD_0;
      case 1:
        goto switchD_00405227_caseD_1;
      case 2:
        goto switchD_00405227_caseD_2;
      case 3:
        goto switchD_00405227_caseD_3;
      default:
        uVar1 = param_3 - ((uint)puVar4 & 3);
        switch((uint)puVar4 & 3) {
        case 1:
          uVar2 = uVar1 & 3;
          *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);
          puVar3 = (undefined4 *)((int)puVar3 + -1);
          uVar1 = uVar1 >> 2;
          puVar4 = (undefined4 *)((int)puVar4 - 1);
          if (7 < uVar1) {
            for (; uVar1 != 0; uVar1 = uVar1 - 1) {
              *puVar4 = *puVar3;
              puVar3 = puVar3 + -1;
              puVar4 = puVar4 + -1;
            }
            switch(uVar2) {
            case 0:
              return param_1;
            case 2:
              goto switchD_00405227_caseD_2;
            case 3:
              goto switchD_00405227_caseD_3;
            }
            goto switchD_00405227_caseD_1;
          }
          break;
        case 2:
          uVar2 = uVar1 & 3;
          *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);
          uVar1 = uVar1 >> 2;
          *(undefined1 *)((int)puVar4 + 2) = *(undefined1 *)((int)puVar3 + 2);
          puVar3 = (undefined4 *)((int)puVar3 + -2);
          puVar4 = (undefined4 *)((int)puVar4 - 2);
          if (7 < uVar1) {
            for (; uVar1 != 0; uVar1 = uVar1 - 1) {
              *puVar4 = *puVar3;
              puVar3 = puVar3 + -1;
              puVar4 = puVar4 + -1;
            }
            switch(uVar2) {
            case 0:
              return param_1;
            case 2:
              goto switchD_00405227_caseD_2;
            case 3:
              goto switchD_00405227_caseD_3;
            }
            goto switchD_00405227_caseD_1;
          }
          break;
        case 3:
          uVar2 = uVar1 & 3;
          *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);
          *(undefined1 *)((int)puVar4 + 2) = *(undefined1 *)((int)puVar3 + 2);
          uVar1 = uVar1 >> 2;
          *(undefined1 *)((int)puVar4 + 1) = *(undefined1 *)((int)puVar3 + 1);
          puVar3 = (undefined4 *)((int)puVar3 + -3);
          puVar4 = (undefined4 *)((int)puVar4 - 3);
          if (7 < uVar1) {
            for (; uVar1 != 0; uVar1 = uVar1 - 1) {
              *puVar4 = *puVar3;
              puVar3 = puVar3 + -1;
              puVar4 = puVar4 + -1;
            }
            switch(uVar2) {
            case 0:
              return param_1;
            case 2:
              goto switchD_00405227_caseD_2;
            case 3:
              goto switchD_00405227_caseD_3;
            }
            goto switchD_00405227_caseD_1;
          }
        }
      }
    }
    switch(uVar1) {
    case 7:
      puVar4[7 - uVar1] = puVar3[7 - uVar1];
    case 6:
      puVar4[6 - uVar1] = puVar3[6 - uVar1];
    case 5:
      puVar4[5 - uVar1] = puVar3[5 - uVar1];
    case 4:
      puVar4[4 - uVar1] = puVar3[4 - uVar1];
    case 3:
      puVar4[3 - uVar1] = puVar3[3 - uVar1];
    case 2:
      puVar4[2 - uVar1] = puVar3[2 - uVar1];
    case 1:
      puVar4[1 - uVar1] = puVar3[1 - uVar1];
      puVar3 = puVar3 + -uVar1;
      puVar4 = puVar4 + -uVar1;
    }
    switch(uVar2) {
    case 1:
switchD_00405227_caseD_1:
      *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);
      return param_1;
    case 2:
switchD_00405227_caseD_2:
      *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);
      *(undefined1 *)((int)puVar4 + 2) = *(undefined1 *)((int)puVar3 + 2);
      return param_1;
    case 3:
switchD_00405227_caseD_3:
      *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);
      *(undefined1 *)((int)puVar4 + 2) = *(undefined1 *)((int)puVar3 + 2);
      *(undefined1 *)((int)puVar4 + 1) = *(undefined1 *)((int)puVar3 + 1);
      return param_1;
    }
switchD_00405227_caseD_0:
    return param_1;
  }
  puVar3 = param_1;
  if (((uint)param_1 & 3) == 0) {
    uVar1 = param_3 >> 2;
    uVar2 = param_3 & 3;
    if (7 < uVar1) {
      for (; uVar1 != 0; uVar1 = uVar1 - 1) {
        *puVar3 = *param_2;
        param_2 = param_2 + 1;
        puVar3 = puVar3 + 1;
      }
      switch(uVar2) {
      case 0:
        return param_1;
      case 2:
        goto switchD_004050a5_caseD_2;
      case 3:
        goto switchD_004050a5_caseD_3;
      }
      goto switchD_004050a5_caseD_1;
    }
  }
  else {
    switch(param_3) {
    case 0:
      goto switchD_004050a5_caseD_0;
    case 1:
      goto switchD_004050a5_caseD_1;
    case 2:
      goto switchD_004050a5_caseD_2;
    case 3:
      goto switchD_004050a5_caseD_3;
    default:
      uVar1 = (param_3 - 4) + ((uint)param_1 & 3);
      switch((uint)param_1 & 3) {
      case 1:
        uVar2 = uVar1 & 3;
        *(undefined1 *)param_1 = *(undefined1 *)param_2;
        *(undefined1 *)((int)param_1 + 1) = *(undefined1 *)((int)param_2 + 1);
        uVar1 = uVar1 >> 2;
        *(undefined1 *)((int)param_1 + 2) = *(undefined1 *)((int)param_2 + 2);
        param_2 = (undefined4 *)((int)param_2 + 3);
        puVar3 = (undefined4 *)((int)param_1 + 3);
        if (7 < uVar1) {
          for (; uVar1 != 0; uVar1 = uVar1 - 1) {
            *puVar3 = *param_2;
            param_2 = param_2 + 1;
            puVar3 = puVar3 + 1;
          }
          switch(uVar2) {
          case 0:
            return param_1;
          case 2:
            goto switchD_004050a5_caseD_2;
          case 3:
            goto switchD_004050a5_caseD_3;
          }
          goto switchD_004050a5_caseD_1;
        }
        break;
      case 2:
        uVar2 = uVar1 & 3;
        *(undefined1 *)param_1 = *(undefined1 *)param_2;
        uVar1 = uVar1 >> 2;
        *(undefined1 *)((int)param_1 + 1) = *(undefined1 *)((int)param_2 + 1);
        param_2 = (undefined4 *)((int)param_2 + 2);
        puVar3 = (undefined4 *)((int)param_1 + 2);
        if (7 < uVar1) {
          for (; uVar1 != 0; uVar1 = uVar1 - 1) {
            *puVar3 = *param_2;
            param_2 = param_2 + 1;
            puVar3 = puVar3 + 1;
          }
          switch(uVar2) {
          case 0:
            return param_1;
          case 2:
            goto switchD_004050a5_caseD_2;
          case 3:
            goto switchD_004050a5_caseD_3;
          }
          goto switchD_004050a5_caseD_1;
        }
        break;
      case 3:
        uVar2 = uVar1 & 3;
        *(undefined1 *)param_1 = *(undefined1 *)param_2;
        param_2 = (undefined4 *)((int)param_2 + 1);
        uVar1 = uVar1 >> 2;
        puVar3 = (undefined4 *)((int)param_1 + 1);
        if (7 < uVar1) {
          for (; uVar1 != 0; uVar1 = uVar1 - 1) {
            *puVar3 = *param_2;
            param_2 = param_2 + 1;
            puVar3 = puVar3 + 1;
          }
          switch(uVar2) {
          case 0:
            return param_1;
          case 2:
            goto switchD_004050a5_caseD_2;
          case 3:
            goto switchD_004050a5_caseD_3;
          }
          goto switchD_004050a5_caseD_1;
        }
      }
    }
  }
  switch(uVar1) {
  case 7:
    puVar3[uVar1 - 7] = param_2[uVar1 - 7];
  case 6:
    puVar3[uVar1 - 6] = param_2[uVar1 - 6];
  case 5:
    puVar3[uVar1 - 5] = param_2[uVar1 - 5];
  case 4:
    puVar3[uVar1 - 4] = param_2[uVar1 - 4];
  case 3:
    puVar3[uVar1 - 3] = param_2[uVar1 - 3];
  case 2:
    puVar3[uVar1 - 2] = param_2[uVar1 - 2];
  case 1:
    puVar3[uVar1 - 1] = param_2[uVar1 - 1];
    param_2 = param_2 + uVar1;
    puVar3 = puVar3 + uVar1;
  }
  switch(uVar2) {
  case 1:
switchD_004050a5_caseD_1:
    *(undefined1 *)puVar3 = *(undefined1 *)param_2;
    return param_1;
  case 2:
switchD_004050a5_caseD_2:
    *(undefined1 *)puVar3 = *(undefined1 *)param_2;
    *(undefined1 *)((int)puVar3 + 1) = *(undefined1 *)((int)param_2 + 1);
    return param_1;
  case 3:
switchD_004050a5_caseD_3:
    *(undefined1 *)puVar3 = *(undefined1 *)param_2;
    *(undefined1 *)((int)puVar3 + 1) = *(undefined1 *)((int)param_2 + 1);
    *(undefined1 *)((int)puVar3 + 2) = *(undefined1 *)((int)param_2 + 2);
    return param_1;
  }
switchD_004050a5_caseD_0:
  return param_1;
}



/* ==== FUN_00405109 @ 00405109 ==== 
 * signature: undefined __fastcall FUN_00405109(uint param_1, uint param_2)
 * body: 00405109-0040512e
 */

void __fastcall FUN_00405109(uint param_1,uint param_2)

{
  uint uVar1;
  undefined1 *unaff_ESI;
  undefined4 *puVar2;
  undefined1 *unaff_EDI;
  undefined4 *puVar3;
  
  *unaff_EDI = *unaff_ESI;
  uVar1 = param_1 >> 2;
  unaff_EDI[1] = unaff_ESI[1];
  puVar2 = (undefined4 *)(unaff_ESI + 2);
  puVar3 = (undefined4 *)(unaff_EDI + 2);
  switch(uVar1) {
  case 7:
    *(undefined4 *)(unaff_EDI + uVar1 * 4 + -0x1a) = *(undefined4 *)(unaff_ESI + uVar1 * 4 + -0x1a);
  case 6:
    *(undefined4 *)(unaff_EDI + uVar1 * 4 + -0x16) = *(undefined4 *)(unaff_ESI + uVar1 * 4 + -0x16);
  case 5:
    *(undefined4 *)(unaff_EDI + uVar1 * 4 + -0x12) = *(undefined4 *)(unaff_ESI + uVar1 * 4 + -0x12);
  case 4:
    *(undefined4 *)(unaff_EDI + uVar1 * 4 + -0xe) = *(undefined4 *)(unaff_ESI + uVar1 * 4 + -0xe);
  case 3:
    *(undefined4 *)(unaff_EDI + uVar1 * 4 + -10) = *(undefined4 *)(unaff_ESI + uVar1 * 4 + -10);
  case 2:
    *(undefined4 *)(unaff_EDI + uVar1 * 4 + -6) = *(undefined4 *)(unaff_ESI + uVar1 * 4 + -6);
  case 1:
    *(undefined4 *)(unaff_EDI + uVar1 * 4 + -2) = *(undefined4 *)(unaff_ESI + uVar1 * 4 + -2);
  case 0:
                    /* WARNING: Could not recover jumptable at 0x004051af. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&switchD_004050a5::switchdataD_004051b8)[param_2 & param_1])();
    return;
  default:
    for (; uVar1 != 0; uVar1 = uVar1 - 1) {
      *puVar3 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar3 = puVar3 + 1;
    }
                    /* WARNING: Could not recover jumptable at 0x00405128. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&switchD_004050a5::switchdataD_004051b8)[param_2 & param_1])();
    return;
  }
}



/* ==== switchD_004050bd::caseD_3 @ 00405130 ==== 
 * signature: undefined caseD_3(void)
 * body: 00405130-00405148;0040516c-004051b5;004051d0-004051da;004051dc-004051ec
 */

void __fastcall switchD_004050bd::caseD_3(uint param_1,uint param_2)

{
  uint uVar1;
  undefined1 *unaff_ESI;
  undefined4 *puVar2;
  undefined1 *unaff_EDI;
  undefined4 *puVar3;
  
  *unaff_EDI = *unaff_ESI;
  uVar1 = param_1 >> 2;
  puVar2 = (undefined4 *)(unaff_ESI + 1);
  puVar3 = (undefined4 *)(unaff_EDI + 1);
  switch(uVar1) {
  case 7:
    *(undefined4 *)(unaff_EDI + uVar1 * 4 + -0x1b) = *(undefined4 *)(unaff_ESI + uVar1 * 4 + -0x1b);
  case 6:
    *(undefined4 *)(unaff_EDI + uVar1 * 4 + -0x17) = *(undefined4 *)(unaff_ESI + uVar1 * 4 + -0x17);
  case 5:
    *(undefined4 *)(unaff_EDI + uVar1 * 4 + -0x13) = *(undefined4 *)(unaff_ESI + uVar1 * 4 + -0x13);
  case 4:
    *(undefined4 *)(unaff_EDI + uVar1 * 4 + -0xf) = *(undefined4 *)(unaff_ESI + uVar1 * 4 + -0xf);
  case 3:
    *(undefined4 *)(unaff_EDI + uVar1 * 4 + -0xb) = *(undefined4 *)(unaff_ESI + uVar1 * 4 + -0xb);
  case 2:
    *(undefined4 *)(unaff_EDI + uVar1 * 4 + -7) = *(undefined4 *)(unaff_ESI + uVar1 * 4 + -7);
  case 1:
    *(undefined4 *)(unaff_EDI + uVar1 * 4 + -3) = *(undefined4 *)(unaff_ESI + uVar1 * 4 + -3);
  case 0:
                    /* WARNING: Could not recover jumptable at 0x004051af. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&switchD_004050a5::switchdataD_004051b8)[param_2 & param_1])();
    return;
  default:
    for (; uVar1 != 0; uVar1 = uVar1 - 1) {
      *puVar3 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar3 = puVar3 + 1;
    }
                    /* WARNING: Could not recover jumptable at 0x00405142. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&switchD_004050a5::switchdataD_004051b8)[param_2 & param_1])();
    return;
  }
}



/* ==== FUN_00405149 @ 00405149 ==== 
 * signature: undefined __fastcall FUN_00405149(int param_1, int param_2)
 * body: 00405149-0040514b
 */

/* WARNING: Control flow encountered bad instruction data */

void __fastcall FUN_00405149(int param_1,int param_2)

{
  char *pcVar1;
  int unaff_EBX;
  
  pcVar1 = (char *)(param_1 + 0x51940040 + param_2 * 2);
  *pcVar1 = *pcVar1 + (char)unaff_EBX;
  pcVar1 = (char *)(param_1 + 0x51840040 + param_2 * 2);
  *pcVar1 = *pcVar1 + (char)param_1;
  pcVar1 = (char *)(param_1 + 0x40 + param_2 * 2);
  *pcVar1 = *pcVar1 + (char)((uint)unaff_EBX >> 8);
  pcVar1 = (char *)(param_1 + 0x40 + param_2 * 2);
  *pcVar1 = *pcVar1 + (char)((uint)param_2 >> 8);
  pcVar1 = (char *)(param_1 + 0x40 + param_2 * 2);
  *pcVar1 = *pcVar1 + (char)((uint)param_1 >> 8);
  *(char *)(unaff_EBX + -0x761b71bc) = *(char *)(unaff_EBX + -0x761b71bc) + (char)param_1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== FUN_004051b6 @ 004051b6 ==== 
 * signature: int __fastcall FUN_004051b6(int param_1, undefined4 param_2)
 * body: 004051b6-004051b7
 */

int __fastcall FUN_004051b6(int param_1,undefined4 param_2)

{
  undefined4 in_EAX;
  int iVar1;
  int unaff_EBX;
  byte in_CF;
  
  *(byte *)(param_1 + 0x40) = *(byte *)(param_1 + 0x40) << 1 | in_CF;
  iVar1 = CONCAT22((short)((uint)in_EAX >> 0x10),
                   CONCAT11((char)((uint)in_EAX >> 8) + (char)unaff_EBX,(char)in_EAX)) + 1;
  *(char *)(unaff_EBX + 0x5f5e0845) = *(char *)(unaff_EBX + 0x5f5e0845) + (char)param_1;
  return CONCAT31((int3)((uint)iVar1 >> 8),(char)iVar1 + (char)((uint)param_2 >> 8)) + 1;
}



/* ==== switchD_004050a5::caseD_0 @ 004051c8 ==== 
 * signature: undefined4 __stdcall caseD_0(void)
 * body: 004051c8-004051ce
 */

undefined4 switchD_004050a5::caseD_0(void)

{
  int unaff_EBP;
  
  return *(undefined4 *)(unaff_EBP + 8);
}



/* ==== FUN_004051ed @ 004051ed ==== 
 * signature: undefined4 __stdcall FUN_004051ed(void)
 * body: 004051ed-00405206
 */

undefined4 FUN_004051ed(void)

{
  int unaff_EBP;
  undefined1 *unaff_ESI;
  undefined1 *unaff_EDI;
  
  *unaff_EDI = *unaff_ESI;
  unaff_EDI[1] = unaff_ESI[1];
  unaff_EDI[2] = unaff_ESI[2];
  return *(undefined4 *)(unaff_EBP + 8);
}



/* ==== FUN_0040522e @ 0040522e ==== 
 * signature: undefined __fastcall FUN_0040522e(int param_1)
 * body: 0040522e-00405238
 */

void __fastcall FUN_0040522e(int param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00405232. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&PTR_caseD_0_00405300)[-param_1])();
  return;
}



/* ==== FUN_00405239 @ 00405239 ==== 
 * signature: undefined4 __fastcall FUN_00405239(int param_1)
 * body: 00405239-0040525a;00405268-00405284
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING (jumptable): Stack frame is not setup normally: Input value of stackpointer is not used
    */

undefined4 __fastcall FUN_00405239(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  int unaff_EBP;
  undefined4 *unaff_ESI;
  undefined4 *unaff_EDI;
  
  switch(param_1) {
  case 0:
    goto switchD_00405227_caseD_0;
  case 1:
switchD_00405227_caseD_1:
    *(undefined1 *)((int)unaff_EDI + 3) = *(undefined1 *)((int)unaff_ESI + 3);
    return *(undefined4 *)(unaff_EBP + 8);
  case 2:
switchD_00405227_caseD_2:
    *(undefined1 *)((int)unaff_EDI + 3) = *(undefined1 *)((int)unaff_ESI + 3);
    *(undefined1 *)((int)unaff_EDI + 2) = *(undefined1 *)((int)unaff_ESI + 2);
    return *(undefined4 *)(unaff_EBP + 8);
  case 3:
switchD_00405227_caseD_3:
    *(undefined1 *)((int)unaff_EDI + 3) = *(undefined1 *)((int)unaff_ESI + 3);
    *(undefined1 *)((int)unaff_EDI + 2) = *(undefined1 *)((int)unaff_ESI + 2);
    *(undefined1 *)((int)unaff_EDI + 1) = *(undefined1 *)((int)unaff_ESI + 1);
    return *(undefined4 *)(unaff_EBP + 8);
  default:
    uVar2 = param_1 - ((uint)unaff_EDI & 3);
    switch((uint)unaff_EDI & 3) {
    case 0:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 1:
      *(undefined1 *)((int)unaff_EDI + 3) = *(undefined1 *)((int)unaff_ESI + 3);
      unaff_ESI = (undefined4 *)((int)unaff_ESI + -1);
      uVar3 = uVar2 >> 2;
      unaff_EDI = (undefined4 *)((int)unaff_EDI + -1);
      if (uVar3 < 8) {
LAB_00405230:
                    /* WARNING: Could not recover jumptable at 0x00405232. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar1 = (*(code *)(&PTR_caseD_0_00405300)[-(uVar2 >> 2)])();
        return uVar1;
      }
      for (; uVar3 != 0; uVar3 = uVar3 - 1) {
        *unaff_EDI = *unaff_ESI;
        unaff_ESI = unaff_ESI + -1;
        unaff_EDI = unaff_EDI + -1;
      }
      switch(uVar2 & 3) {
      case 1:
        goto switchD_00405227_caseD_1;
      case 2:
        goto switchD_00405227_caseD_2;
      case 3:
        goto switchD_00405227_caseD_3;
      }
      break;
    case 2:
      *(undefined1 *)((int)unaff_EDI + 3) = *(undefined1 *)((int)unaff_ESI + 3);
      uVar3 = uVar2 >> 2;
      *(undefined1 *)((int)unaff_EDI + 2) = *(undefined1 *)((int)unaff_ESI + 2);
      unaff_ESI = (undefined4 *)((int)unaff_ESI + -2);
      unaff_EDI = (undefined4 *)((int)unaff_EDI + -2);
      if (uVar3 < 8) goto LAB_00405230;
      for (; uVar3 != 0; uVar3 = uVar3 - 1) {
        *unaff_EDI = *unaff_ESI;
        unaff_ESI = unaff_ESI + -1;
        unaff_EDI = unaff_EDI + -1;
      }
      switch(uVar2 & 3) {
      case 1:
        goto switchD_00405227_caseD_1;
      case 2:
        goto switchD_00405227_caseD_2;
      case 3:
        goto switchD_00405227_caseD_3;
      }
      break;
    case 3:
      *(undefined1 *)((int)unaff_EDI + 3) = *(undefined1 *)((int)unaff_ESI + 3);
      *(undefined1 *)((int)unaff_EDI + 2) = *(undefined1 *)((int)unaff_ESI + 2);
      uVar3 = uVar2 >> 2;
      *(undefined1 *)((int)unaff_EDI + 1) = *(undefined1 *)((int)unaff_ESI + 1);
      unaff_ESI = (undefined4 *)((int)unaff_ESI + -3);
      unaff_EDI = (undefined4 *)((int)unaff_EDI + -3);
      if (uVar3 < 8) goto LAB_00405230;
      for (; uVar3 != 0; uVar3 = uVar3 - 1) {
        *unaff_EDI = *unaff_ESI;
        unaff_ESI = unaff_ESI + -1;
        unaff_EDI = unaff_EDI + -1;
      }
      switch(uVar2 & 3) {
      case 1:
        goto switchD_00405227_caseD_1;
      case 2:
        goto switchD_00405227_caseD_2;
      case 3:
        goto switchD_00405227_caseD_3;
      }
    }
switchD_00405227_caseD_0:
    return *(undefined4 *)(unaff_EBP + 8);
  }
}



/* ==== FUN_00405285 @ 00405285 ==== 
 * signature: undefined __fastcall FUN_00405285(uint param_1, uint param_2)
 * body: 00405285-004052ae
 */

void __fastcall FUN_00405285(uint param_1,uint param_2)

{
  uint uVar1;
  int unaff_ESI;
  undefined4 *puVar2;
  int unaff_EDI;
  undefined4 *puVar3;
  
  *(undefined1 *)(unaff_EDI + 3) = *(undefined1 *)(unaff_ESI + 3);
  uVar1 = param_1 >> 2;
  *(undefined1 *)(unaff_EDI + 2) = *(undefined1 *)(unaff_ESI + 2);
  puVar2 = (undefined4 *)(unaff_ESI + -2);
  puVar3 = (undefined4 *)(unaff_EDI + -2);
  switch(uVar1) {
  case 7:
    *(undefined4 *)(unaff_EDI + 0x1a + uVar1 * -4) = *(undefined4 *)(unaff_ESI + 0x1a + uVar1 * -4);
  case 6:
    *(undefined4 *)(unaff_EDI + 0x16 + uVar1 * -4) = *(undefined4 *)(unaff_ESI + 0x16 + uVar1 * -4);
  case 5:
    *(undefined4 *)(unaff_EDI + 0x12 + uVar1 * -4) = *(undefined4 *)(unaff_ESI + 0x12 + uVar1 * -4);
  case 4:
    *(undefined4 *)(unaff_EDI + 0xe + uVar1 * -4) = *(undefined4 *)(unaff_ESI + 0xe + uVar1 * -4);
  case 3:
    *(undefined4 *)(unaff_EDI + 10 + uVar1 * -4) = *(undefined4 *)(unaff_ESI + 10 + uVar1 * -4);
  case 2:
    *(undefined4 *)(unaff_EDI + 6 + uVar1 * -4) = *(undefined4 *)(unaff_ESI + 6 + uVar1 * -4);
  case 1:
    *(undefined4 *)(unaff_EDI + 2 + uVar1 * -4) = *(undefined4 *)(unaff_ESI + 2 + uVar1 * -4);
  case 0:
                    /* WARNING: Could not recover jumptable at 0x00405347. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&switchD_00405227::switchdataD_00405350)[param_2 & param_1])();
    return;
  default:
    for (; uVar1 != 0; uVar1 = uVar1 - 1) {
      *puVar3 = *puVar2;
      puVar2 = puVar2 + -1;
      puVar3 = puVar3 + -1;
    }
                    /* WARNING: Could not recover jumptable at 0x004052a8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&switchD_00405227::switchdataD_00405350)[param_2 & param_1])();
    return;
  }
}



/* ==== switchD_0040524d::caseD_3 @ 004052b0 ==== 
 * signature: undefined caseD_3(void)
 * body: 004052b0-004052e0;00405304-0040534d;00405368-00405374;0040538c-004053a4
 */

void __fastcall switchD_0040524d::caseD_3(uint param_1,uint param_2)

{
  uint uVar1;
  int unaff_ESI;
  undefined4 *puVar2;
  int unaff_EDI;
  undefined4 *puVar3;
  
  *(undefined1 *)(unaff_EDI + 3) = *(undefined1 *)(unaff_ESI + 3);
  *(undefined1 *)(unaff_EDI + 2) = *(undefined1 *)(unaff_ESI + 2);
  uVar1 = param_1 >> 2;
  *(undefined1 *)(unaff_EDI + 1) = *(undefined1 *)(unaff_ESI + 1);
  puVar2 = (undefined4 *)(unaff_ESI + -3);
  puVar3 = (undefined4 *)(unaff_EDI + -3);
  switch(uVar1) {
  case 7:
    *(undefined4 *)(unaff_EDI + 0x19 + uVar1 * -4) = *(undefined4 *)(unaff_ESI + 0x19 + uVar1 * -4);
  case 6:
    *(undefined4 *)(unaff_EDI + 0x15 + uVar1 * -4) = *(undefined4 *)(unaff_ESI + 0x15 + uVar1 * -4);
  case 5:
    *(undefined4 *)(unaff_EDI + 0x11 + uVar1 * -4) = *(undefined4 *)(unaff_ESI + 0x11 + uVar1 * -4);
  case 4:
    *(undefined4 *)(unaff_EDI + 0xd + uVar1 * -4) = *(undefined4 *)(unaff_ESI + 0xd + uVar1 * -4);
  case 3:
    *(undefined4 *)(unaff_EDI + 9 + uVar1 * -4) = *(undefined4 *)(unaff_ESI + 9 + uVar1 * -4);
  case 2:
    *(undefined4 *)(unaff_EDI + 5 + uVar1 * -4) = *(undefined4 *)(unaff_ESI + 5 + uVar1 * -4);
  case 1:
    *(undefined4 *)(unaff_EDI + 1 + uVar1 * -4) = *(undefined4 *)(unaff_ESI + 1 + uVar1 * -4);
  case 0:
                    /* WARNING: Could not recover jumptable at 0x00405347. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&switchD_00405227::switchdataD_00405350)[param_2 & param_1])();
    return;
  default:
    for (; uVar1 != 0; uVar1 = uVar1 - 1) {
      *puVar3 = *puVar2;
      puVar2 = puVar2 + -1;
      puVar3 = puVar3 + -1;
    }
                    /* WARNING: Could not recover jumptable at 0x004052da. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&switchD_00405227::switchdataD_00405350)[param_2 & param_1])();
    return;
  }
}



/* ==== FUN_004052e1 @ 004052e1 ==== 
 * signature: undefined __fastcall FUN_004052e1(undefined4 param_1, int param_2)
 * body: 004052e1-004052e3
 */

/* WARNING: Control flow encountered bad instruction data */

void __fastcall FUN_004052e1(undefined4 param_1,int param_2)

{
  char *pcVar1;
  undefined4 in_EAX;
  int unaff_EBX;
  int unaff_EDI;
  
  pcVar1 = (char *)(unaff_EBX + param_2 * 2);
  *pcVar1 = *pcVar1 + (char)param_1;
  pcVar1 = (char *)(unaff_EBX + param_2 * 2);
  *pcVar1 = *pcVar1 + (char)param_2;
  pcVar1 = (char *)(unaff_EBX + param_2 * 2);
  *pcVar1 = *pcVar1 + (char)unaff_EBX;
  pcVar1 = (char *)(unaff_EBX + param_2 * 2);
  *pcVar1 = *pcVar1 + (char)((uint)(CONCAT31((int3)((uint)in_EAX >> 8),(char)in_EAX + 'S') + 4) >> 8
                            );
  pcVar1 = (char *)(unaff_EBX + param_2 * 2);
  *pcVar1 = *pcVar1 + (char)((uint)param_1 >> 8);
  pcVar1 = (char *)(unaff_EBX + param_2 * 2);
  *pcVar1 = *pcVar1 + (char)((uint)param_2 >> 8);
  *(char *)(unaff_EDI + 0x53) = *(char *)(unaff_EDI + 0x53) + (char)in_EAX + 'Z';
  *(char *)(unaff_EBX + -0x76e371bc) = *(char *)(unaff_EBX + -0x76e371bc) + (char)param_1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== FUN_0040534e @ 0040534e ==== 
 * signature: int __fastcall FUN_0040534e(undefined4 param_1, int param_2)
 * body: 0040534e-0040534f
 */

int __fastcall FUN_0040534e(undefined4 param_1,int param_2)

{
  char *pcVar1;
  int in_EAX;
  int unaff_EBX;
  int unaff_ESI;
  
  *(char *)(in_EAX + 0x54) = *(char *)(in_EAX + 0x54) + (char)((uint)param_1 >> 8);
  *(char *)(in_EAX + 0x55) = *(char *)(in_EAX + 0x55) + (char)((uint)unaff_EBX >> 8);
  pcVar1 = (char *)(unaff_EBX + 0x458b0040 + param_2 * 2);
  *pcVar1 = *pcVar1 + (char)param_1;
  *(byte *)(unaff_ESI + 0x5f) = *(byte *)(unaff_ESI + 0x5f) | (byte)unaff_EBX;
  return in_EAX + 3;
}



/* ==== switchD_00405227::caseD_0 @ 00405360 ==== 
 * signature: undefined4 __stdcall caseD_0(void)
 * body: 00405360-00405366
 */

undefined4 switchD_00405227::caseD_0(void)

{
  int unaff_EBP;
  
  return *(undefined4 *)(unaff_EBP + 8);
}



/* ==== FUN_00405375 @ 00405375 ==== 
 * signature: undefined4 __stdcall FUN_00405375(void)
 * body: 00405375-0040538a
 */

undefined4 FUN_00405375(void)

{
  int unaff_EBP;
  int unaff_ESI;
  int unaff_EDI;
  
  *(undefined1 *)(unaff_EDI + 3) = *(undefined1 *)(unaff_ESI + 3);
  *(undefined1 *)(unaff_EDI + 2) = *(undefined1 *)(unaff_ESI + 2);
  return *(undefined4 *)(unaff_EBP + 8);
}



/* ==== FUN_004053b0 @ 004053b0 ==== 
 * signature: int * __cdecl FUN_004053b0(int param_1, int param_2)
 * body: 004053b0-00405447
 */

int * __cdecl FUN_004053b0(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  uint dwBytes;
  int *piVar4;
  
  dwBytes = param_2 * param_1;
  if (dwBytes < 0xffffffe1) {
    if (dwBytes == 0) {
      dwBytes = 0x10;
    }
    else {
      dwBytes = dwBytes + 0xf & 0xfffffff0;
    }
  }
  do {
    piVar3 = (int *)0x0;
    if (dwBytes < 0xffffffe1) {
      if (DAT_00409884 < dwBytes) {
LAB_00405410:
        if (piVar3 != (int *)0x0) {
          return piVar3;
        }
      }
      else {
        piVar3 = FUN_00404c20(dwBytes >> 4);
        if (piVar3 != (int *)0x0) {
          piVar4 = piVar3;
          for (uVar2 = dwBytes >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
            *piVar4 = 0;
            piVar4 = piVar4 + 1;
          }
          for (uVar2 = dwBytes & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
            *(undefined1 *)piVar4 = 0;
            piVar4 = (int *)((int)piVar4 + 1);
          }
          goto LAB_00405410;
        }
      }
      piVar3 = HeapAlloc(DAT_00419fc4,8,dwBytes);
    }
    if ((piVar3 != (int *)0x0) || (DAT_00418fb4 == 0)) {
      return piVar3;
    }
    iVar1 = FUN_00405780(dwBytes);
    if (iVar1 == 0) {
      return (int *)0x0;
    }
  } while( true );
}



/* ==== FUN_00405450 @ 00405450 ==== 
 * signature: undefined __cdecl FUN_00405450(uint param_1)
 * body: 00405450-004054b6
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_00405450(uint param_1)

{
  uint *puVar1;
  int iVar2;
  
  _DAT_00418bf0 = param_1;
  iVar2 = 0;
  puVar1 = &DAT_00409890;
  do {
    if (param_1 == *puVar1) {
      _DAT_00418bec = *(undefined4 *)(iVar2 * 8 + 0x409894);
      return;
    }
    puVar1 = puVar1 + 2;
    iVar2 = iVar2 + 1;
  } while (puVar1 < &DAT_004099f8);
  if ((0x12 < param_1) && (param_1 < 0x25)) {
    _DAT_00418bec = 0xd;
    return;
  }
  if ((param_1 < 0xbc) || (_DAT_00418bec = 8, 0xca < param_1)) {
    _DAT_00418bec = 0x16;
  }
  return;
}



/* ==== FUN_004054c0 @ 004054c0 ==== 
 * signature: undefined4 __cdecl FUN_004054c0(uint param_1)
 * body: 004054c0-00405553
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_004054c0(uint param_1)

{
  int iVar1;
  DWORD nStdHandle;
  
  if (param_1 < DAT_0041a0e0) {
    iVar1 = (param_1 & 0x1f) * 8;
    if (((*(byte *)((&DAT_00419fe0)[(int)param_1 >> 5] + 4 + iVar1) & 1) != 0) &&
       (*(int *)((&DAT_00419fe0)[(int)param_1 >> 5] + iVar1) != -1)) {
      if (DAT_00407164 == 1) {
        if (param_1 == 0) {
          nStdHandle = 0xfffffff6;
        }
        else if (param_1 == 1) {
          nStdHandle = 0xfffffff5;
        }
        else {
          if (param_1 != 2) goto LAB_0040552a;
          nStdHandle = 0xfffffff4;
        }
        SetStdHandle(nStdHandle,(HANDLE)0x0);
      }
LAB_0040552a:
      *(undefined4 *)((&DAT_00419fe0)[(int)param_1 >> 5] + iVar1) = 0xffffffff;
      return 0;
    }
  }
  _DAT_00418bec = 9;
  _DAT_00418bf0 = 0;
  return 0xffffffff;
}



/* ==== FUN_00405560 @ 00405560 ==== 
 * signature: undefined4 __cdecl FUN_00405560(uint param_1)
 * body: 00405560-004055a3
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_00405560(uint param_1)

{
  if ((param_1 < DAT_0041a0e0) &&
     ((*(byte *)((&DAT_00419fe0)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 8) & 1) != 0)) {
    return *(undefined4 *)((&DAT_00419fe0)[(int)param_1 >> 5] + (param_1 & 0x1f) * 8);
  }
  _DAT_00418bec = 9;
  _DAT_00418bf0 = 0;
  return 0xffffffff;
}



/* ==== FUN_004055b0 @ 004055b0 ==== 
 * signature: int __stdcall FUN_004055b0(void)
 * body: 004055b0-00405617
 */

int FUN_004055b0(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = 3;
  iVar4 = 0;
  if (3 < DAT_00419fc0) {
    do {
      piVar1 = *(int **)(DAT_00418fbc + iVar3 * 4);
      if (piVar1 != (int *)0x0) {
        if (((*(byte *)(piVar1 + 3) & 0x83) != 0) && (iVar2 = FUN_004057a0(piVar1), iVar2 != -1)) {
          iVar4 = iVar4 + 1;
        }
        if (0x13 < iVar3) {
          FUN_00404560(*(undefined **)(DAT_00418fbc + iVar3 * 4));
          *(undefined4 *)(DAT_00418fbc + iVar3 * 4) = 0;
        }
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < DAT_00419fc0);
  }
  return iVar4;
}



/* ==== FUN_00405618 @ 00405618 ==== 
 * signature: undefined FUN_00405618(void)
 * body: 00405618-0040561f
 */

int FUN_00405618(int *param_1)

{
  int iVar1;
  
  if (param_1 == (int *)0x0) {
    iVar1 = FUN_004056f0(0);
    return iVar1;
  }
  iVar1 = FUN_00405670(param_1);
  if (iVar1 != 0) {
    return -1;
  }
  if ((param_1[3] & 0x4000U) != 0) {
    iVar1 = FUN_00405820(param_1[4]);
    return -(uint)(iVar1 != 0);
  }
  return 0;
}



/* ==== FUN_00405620 @ 00405620 ==== 
 * signature: int __cdecl FUN_00405620(int * param_1)
 * body: 00405620-00405663
 */

int __cdecl FUN_00405620(int *param_1)

{
  int iVar1;
  
  if (param_1 == (int *)0x0) {
    iVar1 = FUN_004056f0(0);
    return iVar1;
  }
  iVar1 = FUN_00405670(param_1);
  if (iVar1 != 0) {
    return -1;
  }
  if ((param_1[3] & 0x4000U) != 0) {
    iVar1 = FUN_00405820(param_1[4]);
    return -(uint)(iVar1 != 0);
  }
  return 0;
}



/* ==== FUN_00405664 @ 00405664 ==== 
 * signature: undefined FUN_00405664(void)
 * body: 00405664-0040566f
 */

undefined4 FUN_00405664(int *param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  
  uVar3 = 0;
  if ((((byte)param_1[3] & 3) == 2) && ((param_1[3] & 0x108U) != 0)) {
    uVar4 = *param_1 - param_1[2];
    if (0 < (int)uVar4) {
      uVar2 = FUN_00404060(param_1[4],(char *)param_1[2],uVar4);
      uVar1 = param_1[3];
      if (uVar2 == uVar4) {
        if ((uVar1 & 0x80) != 0) {
          param_1[1] = 0;
          param_1[3] = uVar1 & 0xfffffffd;
          *param_1 = param_1[2];
          return 0;
        }
      }
      else {
        uVar3 = 0xffffffff;
        param_1[3] = uVar1 | 0x20;
      }
    }
  }
  param_1[1] = 0;
  *param_1 = param_1[2];
  return uVar3;
}



/* ==== FUN_00405670 @ 00405670 ==== 
 * signature: undefined4 __cdecl FUN_00405670(int * param_1)
 * body: 00405670-004056dd
 */

undefined4 __cdecl FUN_00405670(int *param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  
  uVar3 = 0;
  if ((((byte)param_1[3] & 3) == 2) && ((param_1[3] & 0x108U) != 0)) {
    uVar4 = *param_1 - param_1[2];
    if (0 < (int)uVar4) {
      uVar2 = FUN_00404060(param_1[4],(char *)param_1[2],uVar4);
      uVar1 = param_1[3];
      if (uVar2 == uVar4) {
        if ((uVar1 & 0x80) != 0) {
          param_1[1] = 0;
          param_1[3] = uVar1 & 0xfffffffd;
          *param_1 = param_1[2];
          return 0;
        }
      }
      else {
        uVar3 = 0xffffffff;
        param_1[3] = uVar1 | 0x20;
      }
    }
  }
  param_1[1] = 0;
  *param_1 = param_1[2];
  return uVar3;
}



/* ==== FUN_004056e0 @ 004056e0 ==== 
 * signature: undefined __stdcall FUN_004056e0(void)
 * body: 004056e0-004056e0
 */

void FUN_004056e0(void)

{
  FUN_004056f0(1);
  return;
}



/* ==== FUN_004056e2 @ 004056e2 ==== 
 * signature: undefined FUN_004056e2(void)
 * body: 004056e2-004056ea
 */

void FUN_004056e2(void)

{
  int unaff_retaddr;
  
  FUN_004056f0(unaff_retaddr);
  return;
}



/* ==== FUN_004056eb @ 004056eb ==== 
 * signature: undefined FUN_004056eb(void)
 * body: 004056eb-004056ef
 */

int FUN_004056eb(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar3 = 0;
  iVar5 = 0;
  iVar4 = 0;
  if (0 < DAT_00419fc0) {
    do {
      piVar1 = *(int **)(DAT_00418fbc + iVar4 * 4);
      if ((piVar1 != (int *)0x0) && ((piVar1[3] & 0x83U) != 0)) {
        if (param_1 == 1) {
          iVar2 = FUN_00405620(piVar1);
          if (iVar2 != -1) {
            iVar3 = iVar3 + 1;
          }
        }
        else if ((param_1 == 0) && ((piVar1[3] & 2U) != 0)) {
          iVar2 = FUN_00405620(piVar1);
          if (iVar2 == -1) {
            iVar5 = -1;
          }
        }
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < DAT_00419fc0);
  }
  if (param_1 != 1) {
    iVar3 = iVar5;
  }
  return iVar3;
}



/* ==== FUN_004056f0 @ 004056f0 ==== 
 * signature: int __stdcall FUN_004056f0(int param_1)
 * body: 004056f0-004056f0
 */

int FUN_004056f0(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar3 = 0;
  iVar5 = 0;
  iVar4 = 0;
  if (0 < DAT_00419fc0) {
    do {
      piVar1 = *(int **)(DAT_00418fbc + iVar4 * 4);
      if ((piVar1 != (int *)0x0) && ((piVar1[3] & 0x83U) != 0)) {
        if (param_1 == 1) {
          iVar2 = FUN_00405620(piVar1);
          if (iVar2 != -1) {
            iVar3 = iVar3 + 1;
          }
        }
        else if ((param_1 == 0) && ((piVar1[3] & 2U) != 0)) {
          iVar2 = FUN_00405620(piVar1);
          if (iVar2 == -1) {
            iVar5 = -1;
          }
        }
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < DAT_00419fc0);
  }
  if (param_1 != 1) {
    iVar3 = iVar5;
  }
  return iVar3;
}



/* ==== FUN_004056f5 @ 004056f5 ==== 
 * signature: undefined FUN_004056f5(void)
 * body: 004056f5-00405761
 */

int FUN_004056f5(int param_1)

{
  int *piVar1;
  int in_EAX;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar3 = 0;
  iVar5 = 0;
  iVar4 = 0;
  if (0 < in_EAX) {
    do {
      piVar1 = *(int **)(DAT_00418fbc + iVar4 * 4);
      if ((piVar1 != (int *)0x0) && ((piVar1[3] & 0x83U) != 0)) {
        if (param_1 == 1) {
          iVar2 = FUN_00405620(piVar1);
          if (iVar2 != -1) {
            iVar3 = iVar3 + 1;
          }
        }
        else if ((param_1 == 0) && ((piVar1[3] & 2U) != 0)) {
          iVar2 = FUN_00405620(piVar1);
          if (iVar2 == -1) {
            iVar5 = -1;
          }
        }
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < DAT_00419fc0);
  }
  if (param_1 != 1) {
    iVar3 = iVar5;
  }
  return iVar3;
}



/* ==== FUN_00405762 @ 00405762 ==== 
 * signature: undefined FUN_00405762(void)
 * body: 00405762-0040576f
 */

void FUN_00405762(void)

{
  __amsg_exit(2);
  return;
}



/* ==== FUN_00405770 @ 00405770 ==== 
 * signature: undefined __stdcall FUN_00405770(void)
 * body: 00405770-0040577a
 */

void FUN_00405770(void)

{
  __amsg_exit(2);
  return;
}



/* ==== FUN_00405780 @ 00405780 ==== 
 * signature: undefined4 __cdecl FUN_00405780(undefined4 param_1)
 * body: 00405780-0040579f
 */

undefined4 __cdecl FUN_00405780(undefined4 param_1)

{
  int iVar1;
  
  if (DAT_00418fb8 != (code *)0x0) {
    iVar1 = (*DAT_00418fb8)(param_1);
    if (iVar1 != 0) {
      return 1;
    }
  }
  return 0;
}



/* ==== FUN_004057a0 @ 004057a0 ==== 
 * signature: undefined4 __cdecl FUN_004057a0(int * param_1)
 * body: 004057a0-00405816
 */

undefined4 __cdecl FUN_004057a0(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0xffffffff;
  if ((param_1[3] & 0x40U) != 0) {
    param_1[3] = 0;
    return 0xffffffff;
  }
  if ((param_1[3] & 0x83U) != 0) {
    uVar2 = FUN_00405670(param_1);
    FUN_00405960(param_1);
    iVar1 = FUN_00405880(param_1[4]);
    if (iVar1 < 0) {
      param_1[3] = 0;
      return 0xffffffff;
    }
    if ((undefined *)param_1[7] != (undefined *)0x0) {
      FUN_00404560((undefined *)param_1[7]);
      param_1[7] = 0;
    }
  }
  param_1[3] = 0;
  return uVar2;
}



/* ==== FUN_00405820 @ 00405820 ==== 
 * signature: undefined4 __cdecl FUN_00405820(uint param_1)
 * body: 00405820-0040587a
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_00405820(uint param_1)

{
  HANDLE hFile;
  BOOL BVar1;
  DWORD DVar2;
  
  DVar2 = _DAT_00418bf0;
  if ((param_1 < DAT_0041a0e0) &&
     ((*(byte *)((&DAT_00419fe0)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 8) & 1) != 0)) {
    hFile = (HANDLE)FUN_00405560(param_1);
    BVar1 = FlushFileBuffers(hFile);
    if (BVar1 == 0) {
      DVar2 = GetLastError();
    }
    else {
      DVar2 = 0;
    }
    if (DVar2 == 0) {
      return 0;
    }
  }
  _DAT_00418bf0 = DVar2;
  _DAT_00418bec = 9;
  return 0xffffffff;
}



/* ==== FUN_0040587b @ 0040587b ==== 
 * signature: undefined FUN_0040587b(void)
 * body: 0040587b-0040587f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0040587b(uint param_1)

{
  int iVar1;
  int iVar2;
  HANDLE hObject;
  BOOL BVar3;
  DWORD DVar4;
  int iVar5;
  
  if (DAT_0041a0e0 <= param_1) {
    _DAT_00418bec = 9;
    _DAT_00418bf0 = 0;
    return 0xffffffff;
  }
  iVar5 = (param_1 & 0x1f) * 8;
  if ((*(byte *)((&DAT_00419fe0)[(int)param_1 >> 5] + 4 + iVar5) & 1) == 0) {
    _DAT_00418bec = 9;
    _DAT_00418bf0 = 0;
    return 0xffffffff;
  }
  iVar1 = FUN_00405560(param_1);
  if (iVar1 != -1) {
    if ((param_1 == 1) || (param_1 == 2)) {
      iVar1 = FUN_00405560(2);
      iVar2 = FUN_00405560(1);
      if (iVar2 == iVar1) goto LAB_00405907;
    }
    hObject = (HANDLE)FUN_00405560(param_1);
    BVar3 = CloseHandle(hObject);
    if (BVar3 == 0) {
      DVar4 = GetLastError();
      goto LAB_00405909;
    }
  }
LAB_00405907:
  DVar4 = 0;
LAB_00405909:
  FUN_004054c0(param_1);
  *(undefined1 *)((&DAT_00419fe0)[(int)param_1 >> 5] + 4 + iVar5) = 0;
  if (DVar4 == 0) {
    return 0;
  }
  FUN_00405450(DVar4);
  return 0xffffffff;
}



/* ==== FUN_00405880 @ 00405880 ==== 
 * signature: undefined4 __cdecl FUN_00405880(uint param_1)
 * body: 00405880-00405951
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_00405880(uint param_1)

{
  int iVar1;
  int iVar2;
  HANDLE hObject;
  BOOL BVar3;
  DWORD DVar4;
  int iVar5;
  
  if (DAT_0041a0e0 <= param_1) {
    _DAT_00418bec = 9;
    _DAT_00418bf0 = 0;
    return 0xffffffff;
  }
  iVar5 = (param_1 & 0x1f) * 8;
  if ((*(byte *)((&DAT_00419fe0)[(int)param_1 >> 5] + 4 + iVar5) & 1) == 0) {
    _DAT_00418bec = 9;
    _DAT_00418bf0 = 0;
    return 0xffffffff;
  }
  iVar1 = FUN_00405560(param_1);
  if (iVar1 != -1) {
    if ((param_1 == 1) || (param_1 == 2)) {
      iVar1 = FUN_00405560(2);
      iVar2 = FUN_00405560(1);
      if (iVar2 == iVar1) goto LAB_00405907;
    }
    hObject = (HANDLE)FUN_00405560(param_1);
    BVar3 = CloseHandle(hObject);
    if (BVar3 == 0) {
      DVar4 = GetLastError();
      goto LAB_00405909;
    }
  }
LAB_00405907:
  DVar4 = 0;
LAB_00405909:
  FUN_004054c0(param_1);
  *(undefined1 *)((&DAT_00419fe0)[(int)param_1 >> 5] + 4 + iVar5) = 0;
  if (DVar4 == 0) {
    return 0;
  }
  FUN_00405450(DVar4);
  return 0xffffffff;
}



/* ==== FUN_00405960 @ 00405960 ==== 
 * signature: undefined __cdecl FUN_00405960(undefined4 * param_1)
 * body: 00405960-00405992
 */

void __cdecl FUN_00405960(undefined4 *param_1)

{
  if (((param_1[3] & 0x83) != 0) && ((param_1[3] & 8) != 0)) {
    FUN_00404560((undefined *)param_1[2]);
    param_1[3] = param_1[3] & 0xfffffbf7;
    *param_1 = 0;
    param_1[2] = 0;
    param_1[1] = 0;
  }
  return;
}



/* ==== KERNEL32.DLL::RtlUnwind @ 004059a0 ==== 
 * signature: void __stdcall RtlUnwind(PVOID TargetFrame, PVOID TargetIp, PEXCEPTION_RECORD ExceptionRecord, PVOID ReturnValue)
 * body: 004059a0-004059a5
 * thunk to: KERNEL32.DLL::RtlUnwind
 */

void RtlUnwind(PVOID TargetFrame,PVOID TargetIp,PEXCEPTION_RECORD ExceptionRecord,PVOID ReturnValue)

{
                    /* WARNING: Could not recover jumptable at 0x004059a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  RtlUnwind(TargetFrame,TargetIp,ExceptionRecord,ReturnValue);
  return;
}



/* ==== FUN_004059b0 @ 004059b0 ==== 
 * signature: undefined __cdecl FUN_004059b0(char * param_1, uint param_2)
 * body: 004059b0-004059c4
 */

void __cdecl FUN_004059b0(char *param_1,uint param_2)

{
  FUN_004059d0(0,param_1,param_2);
  return;
}



/* ==== FUN_004059d0 @ 004059d0 ==== 
 * signature: char * __cdecl FUN_004059d0(uint param_1, char * param_2, uint param_3)
 * body: 004059d0-00405af2
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

char * __cdecl FUN_004059d0(uint param_1,char *param_2,uint param_3)

{
  char cVar1;
  int iVar2;
  DWORD DVar3;
  uint uVar4;
  uint uVar5;
  char *pcVar6;
  char *pcVar7;
  char local_10c [4];
  LPSTR local_108;
  CHAR local_104 [260];
  
  if (param_1 == 0) {
    DVar3 = GetCurrentDirectoryA(0x104,local_104);
  }
  else {
    iVar2 = FUN_00405b00(param_1);
    if (iVar2 == 0) {
      _DAT_00418bf0 = 0xf;
      _DAT_00418bec = 0xd;
      return (char *)0x0;
    }
    local_10c[0] = (char)param_1 + '@';
    local_10c[1] = 0x3a;
    local_10c[2] = 0x2e;
    local_10c[3] = 0;
    DVar3 = GetFullPathNameA(local_10c,0x104,local_104,&local_108);
  }
  if ((DVar3 == 0) || (uVar4 = DVar3 + 1, 0x104 < uVar4)) {
    return (char *)0x0;
  }
  if (param_2 == (char *)0x0) {
    if ((int)uVar4 <= (int)param_3) {
      uVar4 = param_3;
    }
    param_2 = (char *)FUN_004045b0(uVar4);
    if (param_2 == (char *)0x0) {
      _DAT_00418bec = 0xc;
      return (char *)0x0;
    }
  }
  else if ((int)param_3 < (int)uVar4) {
    _DAT_00418bec = 0x22;
    return (char *)0x0;
  }
  uVar4 = 0xffffffff;
  pcVar6 = local_104;
  do {
    pcVar7 = pcVar6;
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    pcVar7 = pcVar6 + 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar7;
  } while (cVar1 != '\0');
  uVar4 = ~uVar4;
  pcVar6 = pcVar7 + -uVar4;
  pcVar7 = param_2;
  for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
    *(undefined4 *)pcVar7 = *(undefined4 *)pcVar6;
    pcVar6 = pcVar6 + 4;
    pcVar7 = pcVar7 + 4;
  }
  for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
    *pcVar7 = *pcVar6;
    pcVar6 = pcVar6 + 1;
    pcVar7 = pcVar7 + 1;
  }
  return param_2;
}



/* ==== FUN_00405b00 @ 00405b00 ==== 
 * signature: undefined4 __cdecl FUN_00405b00(uint param_1)
 * body: 00405b00-00405b3f
 */

undefined4 __cdecl FUN_00405b00(uint param_1)

{
  char cVar1;
  UINT UVar2;
  
  if (param_1 == 0) {
    return 1;
  }
  cVar1 = (char)param_1;
  param_1 = (uint)CONCAT12(0x5c,CONCAT11(0x3a,cVar1 + '@'));
  UVar2 = GetDriveTypeA((LPCSTR)&param_1);
  if ((UVar2 != 0) && (UVar2 != 1)) {
    return 1;
  }
  return 0;
}



/* ==== FUN_00405b40 @ 00405b40 ==== 
 * signature: char * __cdecl FUN_00405b40(uint param_1, char * param_2, uint param_3)
 * body: 00405b40-00405b7c
 */

char * __cdecl FUN_00405b40(uint param_1,char *param_2,uint param_3)

{
  if ((param_3 == 10) && ((int)param_1 < 0)) {
    FUN_00405b80(param_1,param_2,10,1);
    return param_2;
  }
  FUN_00405b80(param_1,param_2,param_3,0);
  return param_2;
}



/* ==== FUN_00405b80 @ 00405b80 ==== 
 * signature: undefined __cdecl FUN_00405b80(uint param_1, char * param_2, uint param_3, int param_4)
 * body: 00405b80-00405be0
 */

void __cdecl FUN_00405b80(uint param_1,char *param_2,uint param_3,int param_4)

{
  ulonglong uVar1;
  char *pcVar2;
  char cVar3;
  char *pcVar4;
  
  pcVar2 = param_2;
  if (param_4 != 0) {
    *param_2 = '-';
    param_2 = param_2 + 1;
    param_1 = -param_1;
    pcVar2 = param_2;
  }
  do {
    pcVar4 = pcVar2;
    uVar1 = (ulonglong)param_1;
    param_1 = param_1 / param_3;
    cVar3 = (char)(uVar1 % (ulonglong)param_3);
    if ((uint)(uVar1 % (ulonglong)param_3) < 10) {
      cVar3 = cVar3 + '0';
    }
    else {
      cVar3 = cVar3 + 'W';
    }
    *pcVar4 = cVar3;
    pcVar2 = pcVar4 + 1;
  } while (param_1 != 0);
  pcVar4[1] = '\0';
  do {
    cVar3 = *pcVar4;
    *pcVar4 = *param_2;
    *param_2 = cVar3;
    pcVar4 = pcVar4 + -1;
    param_2 = param_2 + 1;
  } while (param_2 < pcVar4);
  return;
}


