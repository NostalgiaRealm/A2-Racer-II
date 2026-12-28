/* Ghidra 12.1.4 generated C-like pseudocode for instlng.exe.
 * Not original source. Names and types are inferred unless a header says otherwise. Not verified to compile. */

/* ==== FUN_00401000 @ 00401000 ==== 
 * signature: undefined4 __stdcall FUN_00401000(undefined4 * param_1, char * param_2, char * param_3)
 * body: 00401000-00401088
 */

undefined4 FUN_00401000(undefined4 *param_1,char *param_2,char *param_3)

{
  int iVar1;
  
  if (param_1 != (undefined4 *)0x0) {
    iVar1 = DAT_00408030 * 0x1a0;
    *(undefined4 *)(&DAT_0040aa38 + iVar1) = *param_1;
    *(undefined4 *)(&DAT_0040aa3c + iVar1) = param_1[1];
    *(undefined4 *)(&DAT_0040aa40 + iVar1) = param_1[2];
    *(undefined4 *)(&DAT_0040aa44 + iVar1) = param_1[3];
    _strncpy(&DAT_0040aa48 + iVar1,param_2,99);
    _strncpy((char *)(iVar1 + 0x40ab10),param_3,99);
    DAT_00408030 = DAT_00408030 + 1;
  }
  if (100 < DAT_00408030) {
    DAT_00408030 = 99;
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
  
  _strncpy(&DAT_0040aa48,s_Automatisch_00408034,99);
  DirectDrawEnumerateA(FUN_00401000,0);
  iVar1 = 0;
  if (0 < DAT_00408030) {
    puVar2 = &DAT_0040aa48;
    do {
      wParam = 0;
      Msg = 0x143;
      lParam = puVar2;
      hWnd = GetDlgItem(DAT_00419c0c,0x40f);
      SendMessageA(hWnd,Msg,wParam,(LPARAM)lParam);
      iVar1 = iVar1 + 1;
      puVar2 = puVar2 + 0x1a0;
    } while (iVar1 < DAT_00408030);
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
  
  FUN_00405fa0((char *)&DAT_00419ad8,0x118);
  uVar2 = 0xffffffff;
  pcVar5 = (char *)&DAT_00419ad8;
  do {
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  if ((&DAT_00419ad6)[~uVar2] != '\\') {
    uVar2 = 0xffffffff;
    pcVar5 = &DAT_00408040;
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
    pcVar5 = (char *)&DAT_00419ad8;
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
  pcVar7 = (char *)&DAT_00419ad8;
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
  _DAT_00419c04 = 1;
  return;
}



/* ==== FUN_004011b0 @ 004011b0 ==== 
 * signature: undefined __cdecl FUN_004011b0(LPCSTR param_1, LPCSTR param_2, LPCSTR param_3)
 * body: 004011b0-004011ca
 */

void __cdecl FUN_004011b0(LPCSTR param_1,LPCSTR param_2,LPCSTR param_3)

{
  WritePrivateProfileStringA(param_1,param_2,param_3,(LPCSTR)&DAT_00419ad8);
  return;
}



/* ==== FUN_004011d0 @ 004011d0 ==== 
 * signature: undefined __cdecl FUN_004011d0(LPCSTR param_1, LPCSTR param_2, uint param_3)
 * body: 004011d0-00401204
 */

void __cdecl FUN_004011d0(LPCSTR param_1,LPCSTR param_2,uint param_3)

{
  char local_24 [36];
  
  FUN_00406130(param_3,local_24,10);
  WritePrivateProfileStringA(param_1,param_2,local_24,(LPCSTR)&DAT_00419ad8);
  return;
}



/* ==== FUN_00401210 @ 00401210 ==== 
 * signature: undefined __cdecl FUN_00401210(LPCSTR param_1, LPCSTR param_2)
 * body: 00401210-00401227
 */

void __cdecl FUN_00401210(LPCSTR param_1,LPCSTR param_2)

{
  GetPrivateProfileIntA(param_1,param_2,0,(LPCSTR)&DAT_00419ad8);
  return;
}



/* ==== FUN_00401230 @ 00401230 ==== 
 * signature: undefined __stdcall FUN_00401230(void)
 * body: 00401230-0040144b
 */

void FUN_00401230(void)

{
  HWND hWnd;
  UINT Msg;
  WPARAM wParam;
  int iVar1;
  LPARAM lParam;
  
  CheckDlgButton(DAT_00419c0c,0x403,(uint)(DAT_00419c18 != 0));
  CheckDlgButton(DAT_00419c0c,0x401,(uint)(DAT_00408044 != 0));
  CheckDlgButton(DAT_00419c0c,0x409,(uint)(DAT_0040804c != 0));
  if (DAT_00408048 == 0) {
    iVar1 = 0x3ff;
  }
  else {
    iVar1 = 0x400;
  }
  CheckRadioButton(DAT_00419c0c,0x3ff,0x400,iVar1);
  CheckDlgButton(DAT_00419c0c,0x40a,(uint)(DAT_00408050 == 0));
  CheckDlgButton(DAT_00419c0c,0x40b,(uint)(DAT_00408058 != 0));
  CheckDlgButton(DAT_00419c0c,0x40e,(uint)(DAT_00408054 != 0));
  CheckDlgButton(DAT_00419c0c,0x40c,(uint)(DAT_0040805c != 0));
  CheckDlgButton(DAT_00419c0c,0x40d,(uint)(DAT_00419c1c != 0));
  CheckDlgButton(DAT_00419c0c,0x415,(uint)(DAT_00408064 != 0));
  if (DAT_00408060 == 0) {
    CheckDlgButton(DAT_00419c0c,0x417,0);
    iVar1 = 0x416;
  }
  else {
    CheckDlgButton(DAT_00419c0c,0x416,0);
    iVar1 = 0x417;
  }
  CheckDlgButton(DAT_00419c0c,iVar1,1);
  lParam = 0;
  Msg = 0x14e;
  wParam = DAT_00419c20;
  hWnd = GetDlgItem(DAT_00419c0c,0x40f);
  SendMessageA(hWnd,Msg,wParam,lParam);
  return;
}



/* ==== FUN_00401450 @ 00401450 ==== 
 * signature: undefined __stdcall FUN_00401450(void)
 * body: 00401450-00401582
 */

void FUN_00401450(void)

{
  FUN_00401110(s_game_ini_0040810c);
  DAT_00419c18 = FUN_00401210(s_OPTIONS_004080f4,s_resizetexture_004080fc);
  DAT_00408044 = FUN_00401210(s_OPTIONS_004080f4,s_texturecopy_004080e8);
  DAT_0040804c = FUN_00401210(s_OPTIONS_004080f4,s_3dsound_004080e0);
  DAT_0040805c = FUN_00401210(s_OPTIONS_004080f4,&DAT_004080dc);
  DAT_00419c1c = FUN_00401210(s_OPTIONS_004080f4,s_waitvbl_004080d4);
  DAT_00408060 = FUN_00401210(s_GFX_OPTIONS_004080c0,s_gamma_004080cc);
  DAT_00408064 = FUN_00401210(s_GFX_OPTIONS_004080c0,s_alpha_blending_004080b0);
  FUN_00401110(s_raser_ini_004080a4);
  DAT_00408048 = FUN_00401210(s_PROGRAM_00408094,s_focus_0040809c);
  DAT_00408050 = FUN_00401210(s_SOUND_00408088,&DAT_00408090);
  DAT_00408058 = FUN_00401210(s_MOVIES_00408078,&DAT_00408080);
  DAT_00408054 = FUN_00401210(s_MOVIES_00408078,&DAT_00408090);
  DAT_00419c20 = FUN_00401210(s_DIRECTX_00408068,s_index_00408070);
  FUN_00401230();
  return;
}



/* ==== FUN_00401590 @ 00401590 ==== 
 * signature: undefined __stdcall FUN_00401590(void)
 * body: 00401590-004018df
 */

void FUN_00401590(void)

{
  UINT UVar1;
  HWND hWnd;
  WPARAM wParam;
  LPARAM lParam;
  CHAR local_200 [512];
  
  UVar1 = IsDlgButtonChecked(DAT_00419c0c,0x403);
  DAT_00419c18 = (uint)(UVar1 == 1);
  UVar1 = IsDlgButtonChecked(DAT_00419c0c,0x401);
  DAT_00408044 = (uint)(UVar1 == 1);
  UVar1 = IsDlgButtonChecked(DAT_00419c0c,0x400);
  DAT_00408048 = (uint)(UVar1 == 1);
  UVar1 = IsDlgButtonChecked(DAT_00419c0c,0x409);
  DAT_0040804c = (uint)(UVar1 == 1);
  UVar1 = IsDlgButtonChecked(DAT_00419c0c,0x40a);
  DAT_00408050 = (uint)(UVar1 != 1);
  UVar1 = IsDlgButtonChecked(DAT_00419c0c,0x40b);
  DAT_00408058 = (uint)(UVar1 == 1);
  UVar1 = IsDlgButtonChecked(DAT_00419c0c,0x40e);
  DAT_00408054 = (uint)(UVar1 == 1);
  UVar1 = IsDlgButtonChecked(DAT_00419c0c,0x40c);
  DAT_0040805c = (uint)(UVar1 == 1);
  UVar1 = IsDlgButtonChecked(DAT_00419c0c,0x40d);
  DAT_00419c1c = (uint)(UVar1 == 1);
  UVar1 = IsDlgButtonChecked(DAT_00419c0c,0x415);
  DAT_00408064 = (uint)(UVar1 == 1);
  UVar1 = IsDlgButtonChecked(DAT_00419c0c,0x416);
  lParam = 0;
  wParam = 0;
  DAT_00408060 = (uint)(UVar1 != 1);
  UVar1 = 0x147;
  hWnd = GetDlgItem(DAT_00419c0c,0x40f);
  DAT_00419c20 = SendMessageA(hWnd,UVar1,wParam,lParam);
  FUN_00401110(s_game_ini_0040810c);
  FUN_004011d0(s_OPTIONS_004080f4,s_resizetexture_004080fc,DAT_00419c18);
  FUN_004011d0(s_OPTIONS_004080f4,s_texturecopy_004080e8,DAT_00408044);
  FUN_004011d0(s_OPTIONS_004080f4,s_3dsound_004080e0,DAT_0040804c);
  FUN_004011d0(s_OPTIONS_004080f4,&DAT_004080dc,DAT_0040805c);
  FUN_004011d0(s_OPTIONS_004080f4,s_waitvbl_004080d4,DAT_00419c1c);
  FUN_004011d0(s_GFX_OPTIONS_004080c0,s_gamma_004080cc,DAT_00408060);
  FUN_004011d0(s_GFX_OPTIONS_004080c0,s_alpha_blending_004080b0,DAT_00408064);
  FUN_00401110(s_raser_ini_004080a4);
  FUN_004011d0(s_PROGRAM_00408094,s_focus_0040809c,DAT_00408048);
  FUN_004011d0(s_SOUND_00408088,&DAT_00408090,DAT_00408050);
  FUN_004011d0(s_MOVIES_00408078,&DAT_00408090,DAT_00408054);
  FUN_004011d0(s_MOVIES_00408078,&DAT_00408080,DAT_00408058);
  FUN_004011d0(s_DIRECTX_00408068,s_index_00408070,DAT_00419c20);
  FUN_004011b0(s_DIRECTX_00408068,&DAT_00408144,&DAT_0040aa48 + DAT_00419c20 * 0x1a0);
  FUN_00402190(local_200,s__d__d__d__d__d__d__d__d__d__d__d_00408120);
  FUN_004011b0(s_DIRECTX_00408068,&DAT_00408118,local_200);
  return;
}



/* ==== FUN_004018e0 @ 004018e0 ==== 
 * signature: bool __stdcall FUN_004018e0(void)
 * body: 004018e0-00401906
 */

bool FUN_004018e0(void)

{
  DAT_00419c10 = CreateStatusWindowA(0x50000000,s_Help_tekst_0040814c,DAT_00419c0c,0x65);
  return DAT_00419c10 != (HWND)0x0;
}



/* ==== FUN_00401910 @ 00401910 ==== 
 * signature: undefined __stdcall FUN_00401910(void)
 * body: 00401910-00401923
 */

void FUN_00401910(void)

{
  FUN_004018e0();
  FUN_00401090();
  FUN_00401450();
  FUN_00401230();
  return;
}



/* ==== FUN_00401930 @ 00401930 ==== 
 * signature: undefined __stdcall FUN_00401930(void)
 * body: 00401930-00401930
 */

void FUN_00401930(void)

{
  return;
}



/* ==== FUN_00401940 @ 00401940 ==== 
 * signature: undefined4 __stdcall FUN_00401940(HINSTANCE param_1, int param_2, undefined4 param_3, int param_4)
 * body: 00401940-00401a73
 */

undefined4 FUN_00401940(HINSTANCE param_1,int param_2,undefined4 param_3,int param_4)

{
  ATOM AVar1;
  BOOL BVar2;
  tagMSG local_4c;
  WNDCLASSEXA local_30;
  
  DAT_00419c14 = param_1;
  if (param_2 == 0) {
    local_30.cbSize = 0x30;
    local_30.lpszClassName = s_3DS2N64_00408190;
    local_30.style = 3;
    local_30.hInstance = param_1;
    local_30.lpfnWndProc = FUN_00401a80;
    local_30.hCursor = LoadCursorA((HINSTANCE)0x0,(LPCSTR)0x7f00);
    local_30.hIcon = LoadIconA(param_1,(LPCSTR)0x71);
    local_30.lpszMenuName = (LPCSTR)0x0;
    local_30.hbrBackground = (HBRUSH)0x5;
    local_30.cbClsExtra = 0;
    local_30.cbWndExtra = 0x1e;
    local_30.hIconSm = (HICON)0x0;
    AVar1 = RegisterClassExA(&local_30);
    if (AVar1 == 0) {
      MessageBoxA((HWND)0x0,s_WinMain____RegisterClass___faile_00408158,s_Err___7_CCWINMAP_0040817c,
                  0x30);
      return 0;
    }
  }
  InitCommonControls();
  DAT_00419c0c = CreateDialogParamA(param_1,(LPCSTR)0x65,(HWND)0x0,(DLGPROC)0x0,0);
  FUN_00401910();
  ShowWindow(DAT_00419c0c,param_4);
  while( true ) {
    do {
      BVar2 = PeekMessageA(&local_4c,(HWND)0x0,0,0,1);
    } while (BVar2 == 0);
    if (local_4c.message == 0x12) break;
    TranslateMessage(&local_4c);
    DispatchMessageA(&local_4c);
  }
  FUN_00401930();
  return local_4c.wParam;
}



/* ==== FUN_00401a80 @ 00401a80 ==== 
 * signature: LRESULT __stdcall FUN_00401a80(HWND param_1, uint param_2, uint param_3, LPARAM param_4)
 * body: 00401a80-00401f70
 */

LRESULT FUN_00401a80(HWND param_1,uint param_2,uint param_3,LPARAM param_4)

{
  LRESULT LVar1;
  CHAR local_90 [128];
  tagRECT local_10;
  
  if (0x10 < param_2) {
    if (param_2 == 0x111) {
      switch(param_3 & 0xffff) {
      case 0x3f6:
        FUN_00401590();
        PostMessageA(param_1,0x10,0,0);
        return 0;
      case 0x3f7:
        PostMessageA(param_1,0x10,0,0);
        break;
      case 0x3f8:
        DAT_00419c18 = 0;
        DAT_00408044 = 1;
        DAT_00408048 = 1;
        DAT_0040804c = 1;
        DAT_00408054 = 1;
        DAT_00408058 = 1;
        DAT_00408050 = 1;
        DAT_0040805c = 0;
        DAT_00419c1c = 0;
        DAT_00408064 = 1;
        DAT_00408060 = 1;
        FUN_00401230();
        DAT_00419c20 = 0;
        return 0;
      case 0x3ff:
        LoadStringA(DAT_00419c14,0x3ff,local_90,0x80);
        SendMessageA(DAT_00419c10,0x401,0,(LPARAM)local_90);
        return 0;
      case 0x400:
        LoadStringA(DAT_00419c14,0x400,local_90,0x80);
        SendMessageA(DAT_00419c10,0x401,0,(LPARAM)local_90);
        return 0;
      case 0x401:
        LoadStringA(DAT_00419c14,0x401,local_90,0x80);
        SendMessageA(DAT_00419c10,0x401,0,(LPARAM)local_90);
        return 0;
      case 0x403:
        LoadStringA(DAT_00419c14,0x403,local_90,0x80);
        SendMessageA(DAT_00419c10,0x401,0,(LPARAM)local_90);
        return 0;
      case 0x409:
        LoadStringA(DAT_00419c14,0x409,local_90,0x80);
        SendMessageA(DAT_00419c10,0x401,0,(LPARAM)local_90);
        return 0;
      case 0x40a:
        LoadStringA(DAT_00419c14,0x40a,local_90,0x80);
        SendMessageA(DAT_00419c10,0x401,0,(LPARAM)local_90);
        return 0;
      case 0x40b:
        LoadStringA(DAT_00419c14,0x40b,local_90,0x80);
        SendMessageA(DAT_00419c10,0x401,0,(LPARAM)local_90);
        return 0;
      case 0x40c:
        LoadStringA(DAT_00419c14,0x40c,local_90,0x80);
        SendMessageA(DAT_00419c10,0x401,0,(LPARAM)local_90);
        return 0;
      case 0x40d:
        LoadStringA(DAT_00419c14,0x40d,local_90,0x80);
        SendMessageA(DAT_00419c10,0x401,0,(LPARAM)local_90);
        return 0;
      case 0x40e:
        LoadStringA(DAT_00419c14,0x40e,local_90,0x80);
        SendMessageA(DAT_00419c10,0x401,0,(LPARAM)local_90);
        return 0;
      case 0x40f:
        LoadStringA(DAT_00419c14,0x40f,local_90,0x80);
        SendMessageA(DAT_00419c10,0x401,0,(LPARAM)local_90);
        return 0;
      case 0x415:
        LoadStringA(DAT_00419c14,0x415,local_90,0x80);
        SendMessageA(DAT_00419c10,0x401,0,(LPARAM)local_90);
        return 0;
      case 0x416:
        LoadStringA(DAT_00419c14,0x416,local_90,0x80);
        SendMessageA(DAT_00419c10,0x401,0,(LPARAM)local_90);
        return 0;
      case 0x417:
        LoadStringA(DAT_00419c14,0x417,local_90,0x80);
        SendMessageA(DAT_00419c10,0x401,0,(LPARAM)local_90);
        return 0;
      }
    }
    else if (param_2 != 0x201) goto switchD_00401a99_caseD_4;
switchD_00401a99_caseD_1:
    return 0;
  }
  if (param_2 == 0x10) {
    DestroyWindow(param_1);
    return 0;
  }
  switch(param_2) {
  case 1:
  case 5:
    goto switchD_00401a99_caseD_1;
  case 2:
    PostQuitMessage(0);
    return 0;
  case 3:
    GetWindowRect(param_1,&local_10);
    return 0;
  default:
switchD_00401a99_caseD_4:
    LVar1 = DefWindowProcA(param_1,param_2,param_3,param_4);
    return LVar1;
  }
}



/* ==== FUN_00401f71 @ 00401f71 ==== 
 * signature: undefined __fastcall FUN_00401f71(undefined4 param_1, uint * param_2, undefined4 param_3, undefined2 param_4)
 * body: 00401f71-00401f73
 */

void __fastcall FUN_00401f71(undefined4 param_1,uint *param_2,undefined4 param_3,undefined2 param_4)

{
  uint uVar1;
  uint uVar2;
  byte bVar4;
  uint uVar6;
  char cVar7;
  byte bVar8;
  undefined3 uVar9;
  byte bVar10;
  int in_EAX;
  byte *pbVar11;
  int iVar12;
  uint *puVar13;
  char *pcVar14;
  undefined3 uVar16;
  uint *puVar15;
  byte bVar17;
  char *unaff_EBX;
  int *unaff_ESI;
  int *unaff_EDI;
  bool bVar18;
  uint uVar3;
  byte bVar5;
  
  pbVar11 = (byte *)(in_EAX + 1);
  bVar10 = (byte)pbVar11;
  uVar16 = (undefined3)((uint)param_1 >> 8);
  bVar4 = *pbVar11;
  bVar5 = *pbVar11;
  uVar9 = (undefined3)((uint)pbVar11 >> 8);
  cVar7 = cRamff00401a - *(char *)CONCAT31(uVar9,cRamff00401a);
  *(char *)unaff_ESI = (char)*unaff_ESI + (char)((uint)param_1 >> 8);
  bVar17 = (byte)param_2;
  *(char *)((int)param_2 + 0x1f) = *(char *)((int)param_2 + 0x1f) + bVar17;
  bVar8 = ((byte)param_1 + bVar10) * '\x02';
  puVar15 = (uint *)CONCAT31(uVar16,bVar8);
  *(char *)((int)param_2 + 0x1b) = *(char *)((int)param_2 + 0x1b) + bVar17;
  iVar12 = CONCAT31(uVar9,cVar7 - (bVar10 < bVar4 ||
                                  (byte)(bVar10 - bVar5) < CARRY1((byte)param_1,bVar10))) + 5;
  pbVar11 = (byte *)((int)puVar15 + 0x4f00401b);
  bVar4 = *pbVar11;
  *pbVar11 = *pbVar11 + bVar17;
  pbVar11 = (byte *)(unaff_EDI + -0xc7feff9);
  bVar5 = *pbVar11;
  *pbVar11 = *pbVar11 + bVar8;
  puVar13 = (uint *)CONCAT31((int3)((uint)iVar12 >> 8),
                             (((char)iVar12 - CARRY1(bVar4,bVar17)) + -0x80) - CARRY1(bVar5,bVar8));
  bVar18 = CARRY1(bRamd100401d,bVar8);
  bRamd100401d = bRamd100401d + bVar8;
  pbVar11 = (byte *)(((((int)puVar13 - *puVar13) - (uint)bVar18) -
                     (uint)(puVar13 < (uint *)*puVar13 || (int)puVar13 - *puVar13 < (uint)bVar18)) +
                    -0x1d8c003f);
  bVar4 = *pbVar11;
  *pbVar11 = *pbVar11 + bVar17;
  *unaff_EBX = *unaff_EBX + bVar8;
  iVar12 = (CONCAT31((int3)((uint)pbVar11 >> 8),((char)pbVar11 + -0x40) - CARRY1(bVar4,bVar17)) +
           -0x1e4a0040) - (uint)CARRY1((byte)unaff_EBX,bVar8);
  *(byte *)((int)puVar15 + 0x6600401e) = *(byte *)((int)puVar15 + 0x6600401e) + bVar8;
  pcVar14 = (char *)(iVar12 + 3);
  *pcVar14 = *pcVar14 + (char)pcVar14;
  uVar1 = *param_2;
  *param_2 = (uint)(pcVar14 + *param_2);
  uVar2 = *puVar15;
  uVar3 = *puVar15;
  *puVar15 = uVar3 + (int)param_2 + (uint)CARRY4(uVar1,(uint)pcVar14);
  uVar3 = (uint)(CARRY4(uVar2,(uint)param_2) ||
                CARRY4(uVar3 + (int)param_2,(uint)CARRY4(uVar1,(uint)pcVar14)));
  uVar1 = *puVar15;
  uVar2 = *puVar15;
  *puVar15 = uVar2 + (int)param_2 + uVar3;
  *puVar15 = (int)param_2 +
             (uint)(CARRY4(uVar1,(uint)param_2) || CARRY4(uVar2 + (int)param_2,uVar3)) + *puVar15;
  puVar13 = (uint *)(iVar12 + 0x11110614);
  uVar3 = *puVar13;
  uVar6 = (uint)CARRY4((uint)pcVar14,*puVar13);
  uVar1 = *puVar15;
  uVar2 = *puVar15;
  *puVar15 = uVar2 + (int)param_2 + uVar6;
  *unaff_EDI = (int)(pcVar14 +
                    (uint)(CARRY4(uVar1,(uint)param_2) || CARRY4(uVar2 + (int)param_2,uVar6)) +
                    *unaff_EDI + uVar3);
  *(byte *)puVar15 = (byte)*puVar15 | bVar8;
  puVar13 = (uint *)CONCAT31(uVar16,bVar8 | *(byte *)CONCAT31((int3)((uint)unaff_EBX >> 8),
                                                              (byte)unaff_EBX + bVar8));
  uVar1 = *puVar13;
  *puVar13 = *puVar13 + (int)param_2;
  uVar2 = *puVar13;
  uVar3 = *puVar13;
  *puVar13 = uVar3 + (int)param_2 + (uint)CARRY4(uVar1,(uint)param_2);
  *unaff_ESI = (int)puVar13 +
               (uint)(CARRY4(uVar2,(uint)param_2) ||
                     CARRY4(uVar3 + (int)param_2,(uint)CARRY4(uVar1,(uint)param_2))) + *unaff_ESI;
                    /* WARNING: Could not recover jumptable at 0x00402000. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DirectDrawEnumerateA();
  return;
}



/* ==== DDRAW.DLL::DirectDrawEnumerateA @ 00402000 ==== 
 * signature: undefined DirectDrawEnumerateA(void)
 * body: 00402000-00402005
 * thunk to: DDRAW.DLL::DirectDrawEnumerateA
 */

void DirectDrawEnumerateA(void)

{
                    /* WARNING: Could not recover jumptable at 0x00402000. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DirectDrawEnumerateA();
  return;
}



/* ==== _strncpy @ 00402010 ==== 
 * signature: char * __cdecl _strncpy(char * _Dest, char * _Source, size_t _Count)
 * body: 00402010-0040210d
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
        goto joined_r0x0040204e;
      }
    }
    do {
      if (((uint)puVar5 & 3) == 0) {
        uVar4 = _Count >> 2;
        cVar3 = '\0';
        if (uVar4 == 0) goto LAB_0040208b;
        goto LAB_004020f9;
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
joined_r0x004020f5:
          while( true ) {
            uVar4 = uVar4 - 1;
            puVar5 = puVar5 + 1;
            if (uVar4 == 0) break;
LAB_004020f9:
            *puVar5 = 0;
          }
          cVar3 = '\0';
          _Count = _Count & 3;
          if (_Count != 0) goto LAB_0040208b;
          return _Dest;
        }
        if ((char)(uVar2 >> 8) == '\0') {
          *puVar5 = uVar2 & 0xff;
          goto joined_r0x004020f5;
        }
        if ((uVar2 & 0xff0000) == 0) {
          *puVar5 = uVar2 & 0xffff;
          goto joined_r0x004020f5;
        }
        if ((uVar2 & 0xff000000) == 0) {
          *puVar5 = uVar2;
          goto joined_r0x004020f5;
        }
      }
      *puVar5 = uVar2;
      puVar5 = puVar5 + 1;
      uVar4 = uVar4 - 1;
joined_r0x0040204e:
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
LAB_0040208b:
        *(char *)puVar5 = cVar3;
        puVar5 = (uint *)((int)puVar5 + 1);
      }
      return _Dest;
    }
    _Count = _Count - 1;
  } while (_Count != 0);
  return _Dest;
}



/* ==== FUN_00402110 @ 00402110 ==== 
 * signature: uint * __cdecl FUN_00402110(uint * param_1, char * param_2)
 * body: 00402110-0040218f;00402400-00402404
 */

uint * __cdecl FUN_00402110(uint *param_1,char *param_2)

{
  char *pcVar1;
  char *pcVar2;
  char cVar3;
  uint *puVar4;
  uint *puVar5;
  char *pcVar6;
  
  if (*param_2 == '\0') {
    return param_1;
  }
  if (param_2[1] == '\0') {
    puVar5 = FUN_00402416(param_1);
    return puVar5;
  }
  do {
    cVar3 = (char)*param_1;
    do {
      while (puVar5 = param_1, param_1 = (uint *)((int)puVar5 + 1), cVar3 != *param_2) {
        if (cVar3 == '\0') {
          return (uint *)0x0;
        }
        cVar3 = *(char *)param_1;
      }
      cVar3 = *(char *)param_1;
      pcVar6 = param_2;
      puVar4 = puVar5;
    } while (cVar3 != param_2[1]);
    do {
      if (pcVar6[2] == '\0') {
        return puVar5;
      }
      if (*(char *)((int)puVar4 + 2) != pcVar6[2]) break;
      pcVar1 = pcVar6 + 3;
      if (*pcVar1 == '\0') {
        return puVar5;
      }
      pcVar2 = (char *)((int)puVar4 + 3);
      pcVar6 = pcVar6 + 2;
      puVar4 = (uint *)((int)puVar4 + 2);
    } while (*pcVar1 == *pcVar2);
  } while( true );
}



/* ==== FUN_00402190 @ 00402190 ==== 
 * signature: int __cdecl FUN_00402190(undefined1 * param_1, char * param_2)
 * body: 00402190-004021f7
 */

int __cdecl FUN_00402190(undefined1 *param_1,char *param_2)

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
  iVar1 = FUN_00402640((int *)&local_20,param_2,(undefined4 *)&stack0x0000000c);
  local_1c = local_1c + -1;
  if (-1 < local_1c) {
    *local_20 = 0;
    return iVar1;
  }
  FUN_00402510(0,(int *)&local_20);
  return iVar1;
}



/* ==== entry @ 00402200 ==== 
 * signature: undefined __stdcall entry(void)
 * body: 00402200-00402349;00402386-00402394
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
  puStack_c = &DAT_00407120;
  pcStack_10 = FUN_00404158;
  local_14 = ExceptionList;
  local_1c = &stack0xffffff88;
  ExceptionList = &local_14;
  DVar2 = GetVersion();
  _DAT_00419c48 = DVar2 >> 8 & 0xff;
  _DAT_00419c44 = DVar2 & 0xff;
  _DAT_00419c40 = _DAT_00419c44 * 0x100 + _DAT_00419c48;
  _DAT_00419c3c = DVar2 >> 0x10;
  iVar3 = FUN_00404020();
  if (iVar3 == 0) {
    FUN_004023d0((undefined *)0x1c);
  }
  local_8 = 0;
  FUN_00403e20();
  FUN_00403e10();
  DAT_0041b134 = (byte *)GetCommandLineA();
  DAT_00419c24 = FUN_004037d0();
  if ((DAT_00419c24 == (LPSTR)0x0) || (DAT_0041b134 == (byte *)0x0)) {
    FUN_00403130(0xffffffff);
  }
  FUN_00403520();
  FUN_00403430();
  FUN_00403100();
  pbVar7 = DAT_0041b134;
  if (*DAT_0041b134 == 0x22) {
    while( true ) {
      pbVar8 = pbVar7;
      pbVar7 = pbVar8 + 1;
      bVar1 = *pbVar7;
      if ((bVar1 == 0x22) || (bVar1 == 0)) break;
      iVar3 = FUN_004033d0((uint)bVar1);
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
  UVar6 = FUN_00401940(pHVar5,iVar3,pbVar7,uVar4);
  FUN_00403130(UVar6);
  ExceptionList = local_14;
  return;
}



/* ==== FUN_0040234a @ 0040234a ==== 
 * signature: undefined __stdcall FUN_0040234a(void)
 * body: 0040234a-0040235e
 */

void FUN_0040234a(void)

{
  DWORD DVar1;
  int unaff_EBP;
  
  DVar1 = (*(_EXCEPTION_POINTERS **)(unaff_EBP + -0x14))->ExceptionRecord->ExceptionCode;
  *(DWORD *)(unaff_EBP + -0x68) = DVar1;
  FUN_00403240(DVar1,*(_EXCEPTION_POINTERS **)(unaff_EBP + -0x14));
  return;
}



/* ==== FUN_0040235f @ 0040235f ==== 
 * signature: undefined FUN_0040235f(void)
 * body: 0040235f-00402385
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_0040235f(void)

{
  int iVar1;
  int unaff_EBP;
  
  iVar1 = *(int *)(unaff_EBP + -0x18);
  *(undefined4 *)(iVar1 + -4) = *(undefined4 *)(unaff_EBP + -0x68);
                    /* WARNING: Subroutine does not return */
  *(undefined4 *)(iVar1 + -8) = 0x40236b;
  __exit(*(int *)(iVar1 + -4));
}



/* ==== __amsg_exit @ 004023a0 ==== 
 * signature: void __cdecl __amsg_exit(int param_1)
 * body: 004023a0-004023c5
 * note: Library Function - Single Match  __amsg_exit  Library: Visual Studio 1998 Release
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004023c6-004023c9
 */

/* Library Function - Single Match
    __amsg_exit
   
   Library: Visual Studio 1998 Release */

void __cdecl __amsg_exit(int param_1)

{
  if (DAT_00419c2c == 1) {
    FUN_00404230();
  }
  FUN_00404270((undefined *)param_1);
  (*(code *)PTR___exit_004081a0)(0xff);
  return;
}



/* ==== FUN_004023d0 @ 004023d0 ==== 
 * signature: undefined __cdecl FUN_004023d0(undefined * param_1)
 * body: 004023d0-004023f5
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004023f6-004023f6
 */

void __cdecl FUN_004023d0(undefined *param_1)

{
  if (DAT_00419c2c == 1) {
    FUN_00404230();
  }
  FUN_00404270(param_1);
                    /* WARNING: Subroutine does not return */
  ExitProcess(0xff);
}



/* ==== FUN_00402405 @ 00402405 ==== 
 * signature: undefined FUN_00402405(void)
 * body: 00402405-00402415
 */

uint * FUN_00402405(uint *param_1,char param_2)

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



/* ==== FUN_00402416 @ 00402416 ==== 
 * signature: uint * __cdecl FUN_00402416(uint * param_1)
 * body: 00402416-004024cb
 */

uint * __cdecl FUN_00402416(uint *param_1)

{
  uint uVar1;
  char cVar2;
  uint in_EAX;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  char cVar6;
  uint uVar7;
  
  cVar6 = (char)in_EAX;
  while (((uint)param_1 & 3) != 0) {
    uVar7 = *param_1;
    if ((char)uVar7 == cVar6) {
      return param_1;
    }
    param_1 = (uint *)((int)param_1 + 1);
    if ((char)uVar7 == '\0') {
      return (uint *)0x0;
    }
  }
  uVar7 = in_EAX | in_EAX << 8;
  while( true ) {
    while( true ) {
      uVar1 = *param_1;
      uVar4 = uVar1 ^ (uVar7 << 0x10 | uVar7);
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
    if ((char)uVar1 == cVar6) {
      return param_1;
    }
    if ((char)uVar1 == '\0') {
      return (uint *)0x0;
    }
    cVar2 = (char)(uVar1 >> 8);
    if (cVar2 == cVar6) {
      return (uint *)((int)param_1 + 1);
    }
    if (cVar2 == '\0') {
      return (uint *)0x0;
    }
    cVar2 = (char)(uVar1 >> 0x10);
    if (cVar2 == cVar6) {
      return (uint *)((int)param_1 + 2);
    }
    if (cVar2 == '\0') break;
    cVar2 = (char)(uVar1 >> 0x18);
    if (cVar2 == cVar6) {
      return (uint *)((int)param_1 + 3);
    }
    param_1 = puVar5;
    if (cVar2 == '\0') {
      return (uint *)0x0;
    }
  }
  return (uint *)0x0;
}



/* ==== FUN_004024cc @ 004024cc ==== 
 * signature: undefined FUN_004024cc(void)
 * body: 004024cc-004024cc
 */

void FUN_004024cc(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_004024cd @ 004024cd ==== 
 * signature: undefined FUN_004024cd(void)
 * body: 004024cd-004024cd
 */

void FUN_004024cd(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_004024ce @ 004024ce ==== 
 * signature: undefined FUN_004024ce(void)
 * body: 004024ce-004024ce
 */

void FUN_004024ce(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_004024cf @ 004024cf ==== 
 * signature: undefined FUN_004024cf(void)
 * body: 004024cf-004024cf
 */

void FUN_004024cf(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_004024d0 @ 004024d0 ==== 
 * signature: undefined FUN_004024d0(void)
 * body: 004024d0-00402503
 */

longlong FUN_004024d0(uint param_1,int param_2,uint param_3,int param_4)

{
  if (param_4 == 0 && param_2 == 0) {
    return (ulonglong)param_1 * (ulonglong)param_3;
  }
  return CONCAT44((int)((ulonglong)param_1 * (ulonglong)param_3 >> 0x20) +
                  param_2 * param_3 + param_1 * param_4,
                  (int)((ulonglong)param_1 * (ulonglong)param_3));
}



/* ==== FUN_00402504 @ 00402504 ==== 
 * signature: undefined FUN_00402504(void)
 * body: 00402504-00402504
 */

void FUN_00402504(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_00402505 @ 00402505 ==== 
 * signature: undefined FUN_00402505(void)
 * body: 00402505-00402505
 */

void FUN_00402505(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_00402506 @ 00402506 ==== 
 * signature: undefined FUN_00402506(void)
 * body: 00402506-00402506
 */

void FUN_00402506(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_00402507 @ 00402507 ==== 
 * signature: undefined FUN_00402507(void)
 * body: 00402507-00402507
 */

void FUN_00402507(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_00402508 @ 00402508 ==== 
 * signature: undefined FUN_00402508(void)
 * body: 00402508-00402508
 */

void FUN_00402508(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_00402509 @ 00402509 ==== 
 * signature: undefined FUN_00402509(void)
 * body: 00402509-00402509
 */

void FUN_00402509(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_0040250a @ 0040250a ==== 
 * signature: undefined FUN_0040250a(void)
 * body: 0040250a-0040250a
 */

void FUN_0040250a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_0040250b @ 0040250b ==== 
 * signature: undefined FUN_0040250b(void)
 * body: 0040250b-0040250b
 */

void FUN_0040250b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_0040250c @ 0040250c ==== 
 * signature: undefined FUN_0040250c(void)
 * body: 0040250c-0040250c
 */

void FUN_0040250c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_0040250d @ 0040250d ==== 
 * signature: undefined FUN_0040250d(void)
 * body: 0040250d-0040250d
 */

void FUN_0040250d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_0040250e @ 0040250e ==== 
 * signature: undefined FUN_0040250e(void)
 * body: 0040250e-0040250e
 */

void FUN_0040250e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_0040250f @ 0040250f ==== 
 * signature: undefined FUN_0040250f(void)
 * body: 0040250f-0040250f
 */

void FUN_0040250f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_00402510 @ 00402510 ==== 
 * signature: uint __cdecl FUN_00402510(uint param_1, int * param_2)
 * body: 00402510-0040263c
 */

uint __cdecl FUN_00402510(uint param_1,int *param_2)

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
LAB_00402630:
    param_2[3] = uVar7 | 0x20;
    return 0xffffffff;
  }
  uVar6 = 0;
  if ((uVar7 & 1) != 0) {
    param_2[1] = 0;
    if ((uVar7 & 0x10) == 0) goto LAB_00402630;
    *param_2 = param_2[2];
    param_2[3] = uVar7 & 0xfffffffe;
  }
  uVar7 = param_2[3];
  param_2[1] = 0;
  param_2[3] = uVar7 & 0xffffffef | 2;
  if ((uVar7 & 0x10c) == 0) {
    if ((param_2 == (int *)&DAT_00408628) || (param_2 == (int *)&DAT_00408648)) {
      bVar4 = FUN_004048d0(uVar1);
      if (CONCAT31(extraout_var,bVar4) != 0) goto LAB_00402583;
    }
    FUN_00404870(piVar3);
  }
LAB_00402583:
  if ((piVar3[3] & 0x108U) == 0) {
    uVar7 = 1;
    uVar6 = FUN_00404650(uVar1,(char *)&param_1,1);
  }
  else {
    pcVar2 = (char *)piVar3[2];
    uVar7 = *piVar3 - (int)pcVar2;
    *piVar3 = (int)(pcVar2 + 1);
    piVar3[1] = piVar3[6] + -1;
    if ((int)uVar7 < 1) {
      if (uVar1 == 0xffffffff) {
        puVar5 = &DAT_00408558;
      }
      else {
        puVar5 = (undefined *)((&DAT_0041b020)[(int)uVar1 >> 5] + (uVar1 & 0x1f) * 8);
      }
      if ((puVar5[4] & 0x20) != 0) {
        FUN_00404590(uVar1,0,2);
      }
      *(undefined1 *)piVar3[2] = (undefined1)param_1;
    }
    else {
      uVar6 = FUN_00404650(uVar1,pcVar2,uVar7);
      *(undefined1 *)piVar3[2] = (undefined1)param_1;
    }
  }
  if (uVar6 != uVar7) {
    piVar3[3] = piVar3[3] | 0x20;
    return 0xffffffff;
  }
  return param_1 & 0xff;
}



/* ==== FUN_00402640 @ 00402640 ==== 
 * signature: int __cdecl FUN_00402640(int * param_1, char * param_2, undefined4 * param_3)
 * body: 00402640-00402ebb
 */

int __cdecl FUN_00402640(int *param_1,char *param_2,undefined4 *param_3)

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
      uVar2 = *(byte *)((int)&IsDlgButtonChecked_exref + (int)cVar8) & 0xf;
    }
    local_220 = (int)(char)(&DAT_00407130)[uVar2 * 8 + local_220] >> 4;
    switch(local_220) {
    case 0:
switchD_004026bd_caseD_0:
      local_230 = 0;
      if ((PTR_DAT_004081b0[(local_21c & 0xff) * 2 + 1] & 0x80) != 0) {
        FUN_00402fd0((int)cVar8,param_1,&local_240);
        cVar8 = *param_2;
        param_2 = pcVar11 + 2;
      }
      FUN_00402fd0((int)cVar8,param_1,&local_240);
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
        local_234 = FUN_004030a0((int *)&param_3);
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
        local_244 = FUN_004030a0((int *)&param_3);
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
          goto switchD_004026bd_caseD_0;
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
          uVar5 = FUN_004030a0((int *)&param_3);
          local_200[0] = (char)uVar5;
          puVar10 = (undefined1 *)0x1;
        }
        else {
          uVar5 = FUN_004030e0(&param_3);
          puVar10 = (undefined1 *)FUN_004049e0(local_200,(WCHAR)uVar5);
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
        (*(code *)PTR_FUN_00408888)(&local_210,local_200,(int)cVar8,local_244,local_218);
        if (((local_24c & 0x80) != 0) && (local_244 == 0)) {
          (*(code *)PTR_FUN_00408894)(local_200);
        }
        if ((cVar8 == 'g') && ((local_24c & 0x80) == 0)) {
          (*(code *)PTR_FUN_0040888c)(local_200);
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
        local_248 = (WCHAR *)FUN_004030a0((int *)&param_3);
        if ((local_24c & 0x810) == 0) {
          pWVar6 = local_248;
          if (local_248 == (WCHAR *)0x0) {
            pWVar6 = (WCHAR *)PTR_DAT_004083d0;
            local_248 = (WCHAR *)PTR_DAT_004083d0;
          }
          for (; (iVar12 != 0 && (iVar12 = iVar12 + -1, (char)*pWVar6 != '\0'));
              pWVar6 = (WCHAR *)((int)pWVar6 + 1)) {
          }
          puVar10 = (undefined1 *)((int)pWVar6 - (int)local_248);
        }
        else {
          if (local_248 == (WCHAR *)0x0) {
            local_248 = (WCHAR *)PTR_DAT_004083d4;
          }
          local_230 = 1;
          for (pWVar6 = local_248; (iVar12 != 0 && (iVar12 = iVar12 + -1, *pWVar6 != L'\0'));
              pWVar6 = pWVar6 + 1) {
          }
          puVar10 = (undefined1 *)((int)pWVar6 - (int)local_248 >> 1);
        }
        break;
      case 'X':
        goto switchD_004028d1_caseD_58;
      case 'Z':
        psVar3 = (short *)FUN_004030a0((int *)&param_3);
        if ((psVar3 == (short *)0x0) ||
           (local_248 = *(WCHAR **)(psVar3 + 2), local_248 == (WCHAR *)0x0)) {
          uVar2 = 0xffffffff;
          local_248 = (WCHAR *)PTR_DAT_004083d0;
          pcVar11 = PTR_DAT_004083d0;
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
        goto LAB_00402c07;
      case 'n':
        piVar4 = (int *)FUN_004030a0((int *)&param_3);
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
        goto LAB_00402c07;
      case 'p':
        local_244 = 8;
switchD_004028d1_caseD_58:
        local_224 = 7;
LAB_00402bc2:
        local_22c = 0x10;
        if ((local_24c & 0x80) != 0) {
          local_23a = '0';
          local_239 = (char)local_224 + 'Q';
          local_238 = 2;
        }
        goto LAB_00402c07;
      case 'u':
        local_22c = 10;
LAB_00402c07:
        if ((local_24c & 0x8000) == 0) {
          if ((local_24c & 0x20) == 0) {
            if ((local_24c & 0x40) == 0) {
              uVar2 = FUN_004030a0((int *)&param_3);
              uVar13 = (ulonglong)uVar2;
            }
            else {
              iVar12 = FUN_004030a0((int *)&param_3);
              uVar13 = (ulonglong)iVar12;
            }
          }
          else if ((local_24c & 0x40) == 0) {
            uVar2 = FUN_004030a0((int *)&param_3);
            uVar13 = (ulonglong)uVar2 & 0xffffffff0000ffff;
          }
          else {
            uVar5 = FUN_004030a0((int *)&param_3);
            uVar13 = (ulonglong)(int)(short)uVar5;
          }
        }
        else {
          uVar13 = FUN_004030c0((int *)&param_3);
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
        goto LAB_00402bc2;
      }
      if (local_228 == 0) {
        if ((local_24c & 0x40) != 0) {
          if ((local_24c & 0x100) == 0) {
            if ((local_24c & 1) == 0) {
              if ((local_24c & 2) == 0) goto LAB_00402d9f;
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
LAB_00402d9f:
        iVar12 = (local_234 - local_238) - (int)puVar10;
        if ((local_24c & 0xc) == 0) {
          FUN_00403020(0x20,iVar12,param_1,&local_240);
        }
        FUN_00403060(&local_23a,local_238,param_1,&local_240);
        if (((local_24c & 8) != 0) && ((local_24c & 4) == 0)) {
          FUN_00403020(0x30,iVar12,param_1,&local_240);
        }
        if ((local_230 == 0) || (pWVar6 = local_248, puVar9 = puVar10, (int)puVar10 < 1)) {
          FUN_00403060((char *)local_248,(int)puVar10,param_1,&local_240);
        }
        else {
          do {
            puVar9 = puVar9 + -1;
            iVar7 = FUN_004049e0(local_214,*pWVar6);
            if (iVar7 < 1) break;
            FUN_00403060(local_214,iVar7,param_1,&local_240);
            pWVar6 = pWVar6 + 1;
          } while (puVar9 != (undefined1 *)0x0);
        }
        if ((local_24c & 4) != 0) {
          FUN_00403020(0x20,iVar12,param_1,&local_240);
        }
      }
    }
    cVar8 = *param_2;
    local_21c = CONCAT31(local_21c._1_3_,cVar8);
    pcVar11 = param_2;
  } while( true );
}



/* ==== FUN_00402f05 @ 00402f05 ==== 
 * signature: undefined __fastcall FUN_00402f05(undefined4 param_1, int param_2)
 * body: 00402f05-00402f07
 */

/* WARNING: Control flow encountered bad instruction data */

void __fastcall FUN_00402f05(undefined4 param_1,int param_2)

{
  char cVar1;
  byte *in_EAX;
  byte *pbVar2;
  undefined3 uVar5;
  int iVar3;
  int *piVar4;
  byte bVar6;
  undefined4 unaff_EBX;
  
  *in_EAX = *in_EAX - (char)in_EAX;
  *in_EAX = *in_EAX - (char)in_EAX;
  bVar6 = (byte)((uint)param_1 >> 8);
  *in_EAX = *in_EAX | bVar6;
  *(char *)(param_2 + 0x7a004028) = *(char *)(param_2 + 0x7a004028) + bVar6;
  pbVar2 = in_EAX + 2;
  cVar1 = (char)pbVar2;
  *pbVar2 = *pbVar2 + cVar1;
  uVar5 = (undefined3)((uint)pbVar2 >> 8);
  iVar3 = CONCAT31(uVar5,cVar1 + '<');
  *(int *)(&stack0x00000004 + iVar3) = *(int *)(&stack0x00000004 + iVar3) + iVar3;
  cVar1 = (cVar1 + 'R') - *(char *)CONCAT31(uVar5,cVar1 + 'R');
  piVar4 = (int *)CONCAT31(uVar5,cVar1 - *(char *)CONCAT31(uVar5,cVar1));
  piVar4 = (int *)((int)piVar4 - *piVar4);
  uRamb0004025 = unaff_EBX;
  *piVar4 = *piVar4 - (int)piVar4;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== FUN_00402fd0 @ 00402fd0 ==== 
 * signature: undefined __cdecl FUN_00402fd0(uint param_1, int * param_2, int * param_3)
 * body: 00402fd0-00403011
 */

void __cdecl FUN_00402fd0(uint param_1,int *param_2,int *param_3)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = param_2[1];
  param_2[1] = iVar1 + -1;
  if (iVar1 + -1 < 0) {
    uVar2 = FUN_00402510(param_1,param_2);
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



/* ==== FUN_00403020 @ 00403020 ==== 
 * signature: undefined __cdecl FUN_00403020(uint param_1, int param_2, int * param_3, int * param_4)
 * body: 00403020-00403058
 */

void __cdecl FUN_00403020(uint param_1,int param_2,int *param_3,int *param_4)

{
  do {
    if (param_2 < 1) {
      return;
    }
    param_2 = param_2 + -1;
    FUN_00402fd0(param_1,param_3,param_4);
  } while (*param_4 != -1);
  return;
}



/* ==== FUN_00403060 @ 00403060 ==== 
 * signature: undefined __cdecl FUN_00403060(char * param_1, int param_2, int * param_3, int * param_4)
 * body: 00403060-0040309c
 */

void __cdecl FUN_00403060(char *param_1,int param_2,int *param_3,int *param_4)

{
  char cVar1;
  
  do {
    if (param_2 < 1) {
      return;
    }
    param_2 = param_2 + -1;
    cVar1 = *param_1;
    param_1 = param_1 + 1;
    FUN_00402fd0((int)cVar1,param_3,param_4);
  } while (*param_4 != -1);
  return;
}



/* ==== FUN_004030a0 @ 004030a0 ==== 
 * signature: undefined4 __cdecl FUN_004030a0(int * param_1)
 * body: 004030a0-004030b0
 */

undefined4 __cdecl FUN_004030a0(int *param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)*param_1;
  *param_1 = (int)(puVar1 + 1);
  return *puVar1;
}



/* ==== FUN_004030c0 @ 004030c0 ==== 
 * signature: undefined8 __cdecl FUN_004030c0(int * param_1)
 * body: 004030c0-004030d1
 */

undefined8 __cdecl FUN_004030c0(int *param_1)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)*param_1;
  *param_1 = (int)(puVar1 + 1);
  return *puVar1;
}



/* ==== FUN_004030e0 @ 004030e0 ==== 
 * signature: undefined4 __cdecl FUN_004030e0(undefined4 * param_1)
 * body: 004030e0-004030f1
 */

undefined4 __cdecl FUN_004030e0(undefined4 *param_1)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  
  puVar1 = (undefined2 *)*param_1;
  puVar2 = puVar1 + 2;
  *param_1 = puVar2;
  return CONCAT22((short)((uint)puVar2 >> 0x10),*puVar1);
}



/* ==== FUN_00403100 @ 00403100 ==== 
 * signature: undefined __stdcall FUN_00403100(void)
 * body: 00403100-0040312f
 */

void FUN_00403100(void)

{
  if (DAT_0041b130 != (code *)0x0) {
    (*DAT_0041b130)();
  }
  FUN_00403220((undefined4 *)&DAT_00408008,(undefined4 *)&DAT_00408010);
  FUN_00403220((undefined4 *)&DAT_00408000,(undefined4 *)&DAT_00408004);
  return;
}



/* ==== FUN_00403130 @ 00403130 ==== 
 * signature: undefined __cdecl FUN_00403130(UINT param_1)
 * body: 00403130-00403141
 */

void __cdecl FUN_00403130(UINT param_1)

{
  FUN_00403170(param_1,0,0);
  return;
}



/* ==== __exit @ 00403150 ==== 
 * signature: noreturn void __cdecl __exit(int _Code)
 * body: 00403150-00403161
 * note: Library Function - Single Match  __exit  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __exit
   
   Library: Visual Studio 1998 Release */

void __cdecl __exit(int _Code)

{
  FUN_00403170(_Code,1,0);
  return;
}



/* ==== FUN_00403170 @ 00403170 ==== 
 * signature: undefined __cdecl FUN_00403170(UINT param_1, int param_2, int param_3)
 * body: 00403170-00403213
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_00403170(UINT param_1,int param_2,int param_3)

{
  HANDLE hProcess;
  undefined4 *puVar1;
  undefined4 *puVar2;
  UINT uExitCode;
  
  if (DAT_00419c78 == 1) {
    uExitCode = param_1;
    hProcess = GetCurrentProcess();
    TerminateProcess(hProcess,uExitCode);
  }
  _DAT_00419c74 = 1;
  DAT_00419c70 = (undefined1)param_3;
  if (param_2 == 0) {
    if ((DAT_0041b12c != (undefined4 *)0x0) &&
       (puVar2 = (undefined4 *)(DAT_0041b128 + -4), puVar1 = DAT_0041b12c, DAT_0041b12c <= puVar2))
    {
      do {
        if ((code *)*puVar2 != (code *)0x0) {
          (*(code *)*puVar2)();
          puVar1 = DAT_0041b12c;
        }
        puVar2 = puVar2 + -1;
      } while (puVar1 <= puVar2);
    }
    FUN_00403220((undefined4 *)&DAT_00408014,(undefined4 *)&DAT_0040801c);
  }
  FUN_00403220((undefined4 *)&DAT_00408020,(undefined4 *)&DAT_00408024);
  if (param_3 == 0) {
    DAT_00419c78 = 1;
                    /* WARNING: Subroutine does not return */
    ExitProcess(param_1);
  }
  return;
}



/* ==== FUN_00403220 @ 00403220 ==== 
 * signature: undefined __cdecl FUN_00403220(undefined4 * param_1, undefined4 * param_2)
 * body: 00403220-0040323f
 */

void __cdecl FUN_00403220(undefined4 *param_1,undefined4 *param_2)

{
  for (; param_1 < param_2; param_1 = param_1 + 1) {
    if ((code *)*param_1 != (code *)0x0) {
      (*(code *)*param_1)();
    }
  }
  return;
}



/* ==== FUN_00403240 @ 00403240 ==== 
 * signature: LONG __cdecl FUN_00403240(int param_1, _EXCEPTION_POINTERS * param_2)
 * body: 00403240-0040337d
 */

LONG __cdecl FUN_00403240(int param_1,_EXCEPTION_POINTERS *param_2)

{
  code *pcVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *piVar4;
  LONG LVar5;
  undefined4 *puVar6;
  int iVar7;
  
  piVar4 = FUN_00403380(param_1);
  uVar3 = DAT_00419c7c;
  if ((piVar4 == (int *)0x0) || (pcVar1 = (code *)piVar4[2], pcVar1 == (code *)0x0)) {
    LVar5 = UnhandledExceptionFilter(param_2);
    return LVar5;
  }
  if (pcVar1 == (code *)0x5) {
    piVar4[2] = 0;
    return 1;
  }
  if (pcVar1 != (code *)0x1) {
    DAT_00419c7c = param_2;
    if (piVar4[1] == 8) {
      if (DAT_00408450 < DAT_00408454 + DAT_00408450) {
        iVar7 = (DAT_00408454 + DAT_00408450) - DAT_00408450;
        puVar6 = (undefined4 *)(DAT_00408450 * 0xc + 0x4083e0);
        do {
          *puVar6 = 0;
          puVar6 = puVar6 + 3;
          iVar7 = iVar7 + -1;
        } while (iVar7 != 0);
      }
      uVar2 = DAT_0040845c;
      iVar7 = *piVar4;
      if (iVar7 == -0x3fffff72) {
        DAT_0040845c = 0x83;
      }
      else if (iVar7 == -0x3fffff70) {
        DAT_0040845c = 0x81;
      }
      else if (iVar7 == -0x3fffff6f) {
        DAT_0040845c = 0x84;
      }
      else if (iVar7 == -0x3fffff6d) {
        DAT_0040845c = 0x85;
      }
      else if (iVar7 == -0x3fffff73) {
        DAT_0040845c = 0x82;
      }
      else if (iVar7 == -0x3fffff71) {
        DAT_0040845c = 0x86;
      }
      else if (iVar7 == -0x3fffff6e) {
        DAT_0040845c = 0x8a;
      }
      (*pcVar1)(8,DAT_0040845c);
      DAT_0040845c = uVar2;
      DAT_00419c7c = (_EXCEPTION_POINTERS *)uVar3;
      return -1;
    }
    piVar4[2] = 0;
    (*pcVar1)(piVar4[1]);
    DAT_00419c7c = (_EXCEPTION_POINTERS *)uVar3;
    return -1;
  }
  return -1;
}



/* ==== FUN_00403380 @ 00403380 ==== 
 * signature: int * __cdecl FUN_00403380(int param_1)
 * body: 00403380-004033c4
 */

int * __cdecl FUN_00403380(int param_1)

{
  int *piVar1;
  
  piVar1 = &DAT_004083d8;
  if (DAT_004083d8 != param_1) {
    do {
      piVar1 = piVar1 + 3;
      if (&DAT_004083d8 + DAT_00408458 * 3 <= piVar1) break;
    } while (*piVar1 != param_1);
  }
  if ((&DAT_004083d8 + DAT_00408458 * 3 <= piVar1) || (*piVar1 != param_1)) {
    piVar1 = (int *)0x0;
  }
  return piVar1;
}



/* ==== FUN_004033d0 @ 004033d0 ==== 
 * signature: undefined __cdecl FUN_004033d0(uint param_1)
 * body: 004033d0-004033e1
 */

void __cdecl FUN_004033d0(uint param_1)

{
  FUN_004033f0(param_1,0,4);
  return;
}



/* ==== FUN_004033f0 @ 004033f0 ==== 
 * signature: undefined4 __cdecl FUN_004033f0(uint param_1, uint param_2, byte param_3)
 * body: 004033f0-00403429
 */

undefined4 __cdecl FUN_004033f0(uint param_1,uint param_2,byte param_3)

{
  uint uVar1;
  
  if ((*(byte *)((int)&DAT_00419d90 + (param_1 & 0xff) + 1) & param_3) == 0) {
    if (param_2 == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = *(ushort *)(&DAT_004081ba + (param_1 & 0xff) * 2) & param_2;
    }
    if (uVar1 == 0) {
      return 0;
    }
  }
  return 1;
}



/* ==== FUN_00403430 @ 00403430 ==== 
 * signature: undefined __stdcall FUN_00403430(void)
 * body: 00403430-0040351d
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00403430(void)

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
  cVar2 = *DAT_00419c24;
  pcVar7 = DAT_00419c24;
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
  piVar3 = (int *)FUN_00404ba0(iVar8 * 4 + 4);
  _DAT_00419c58 = piVar3;
  if (piVar3 == (int *)0x0) {
    __amsg_exit(9);
  }
  cVar2 = *DAT_00419c24;
  local_4 = piVar3;
  pcVar7 = DAT_00419c24;
  do {
    if (cVar2 == '\0') {
      FUN_00404b50(DAT_00419c24);
      DAT_00419c24 = (char *)0x0;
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
      iVar8 = FUN_00404ba0(uVar4);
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



/* ==== FUN_00403520 @ 00403520 ==== 
 * signature: undefined __stdcall FUN_00403520(void)
 * body: 00403520-004035bd
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00403520(void)

{
  undefined4 *puVar1;
  byte *pbVar2;
  int local_8;
  int local_4;
  
  GetModuleFileNameA((HMODULE)0x0,&DAT_00419c80,0x104);
  _DAT_00419c68 = &DAT_00419c80;
  pbVar2 = DAT_0041b134;
  if (*DAT_0041b134 == 0) {
    pbVar2 = &DAT_00419c80;
  }
  FUN_004035c0(pbVar2,(undefined4 *)0x0,(byte *)0x0,&local_8,&local_4);
  puVar1 = (undefined4 *)FUN_00404ba0(local_4 + local_8 * 4);
  if (puVar1 == (undefined4 *)0x0) {
    __amsg_exit(8);
  }
  FUN_004035c0(pbVar2,puVar1,(byte *)(puVar1 + local_8),&local_8,&local_4);
  _DAT_00419c50 = puVar1;
  _DAT_00419c4c = local_8 + -1;
  return;
}



/* ==== FUN_004035c0 @ 004035c0 ==== 
 * signature: undefined __cdecl FUN_004035c0(byte * param_1, undefined4 * param_2, byte * param_3, int * param_4, int * param_5)
 * body: 004035c0-004037ce
 */

void __cdecl FUN_004035c0(byte *param_1,undefined4 *param_2,byte *param_3,int *param_4,int *param_5)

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
      if (((*(byte *)((int)&DAT_00419d90 + bVar2 + 1) & 4) != 0) &&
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
      if ((*(byte *)((int)param_5 + 0x419d91) & 4) != 0) {
        *piVar6 = *piVar6 + 1;
        if (param_3 != (byte *)0x0) {
          *param_3 = *pbVar7;
          param_3 = param_3 + 1;
        }
        pbVar7 = param_1 + 2;
      }
      if (bVar2 == 0x20) break;
      if (bVar2 == 0) goto LAB_00403699;
      param_1 = pbVar7;
    } while (bVar2 != 9);
    if (bVar2 == 0) {
LAB_00403699:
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
          if ((*(byte *)((int)&DAT_00419d90 + bVar2 + 1) & 4) != 0) {
            pbVar7 = pbVar7 + 1;
            *piVar6 = *piVar6 + 1;
          }
          *piVar6 = *piVar6 + 1;
          goto LAB_00403795;
        }
        if ((*(byte *)((int)&DAT_00419d90 + bVar2 + 1) & 4) != 0) {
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
LAB_00403795:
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



/* ==== FUN_004037d0 @ 004037d0 ==== 
 * signature: LPSTR __stdcall FUN_004037d0(void)
 * body: 004037d0-00403925
 */

LPSTR FUN_004037d0(void)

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
  if (DAT_00419d88 == 0) {
    lpWideCharStr = GetEnvironmentStringsW();
    if (lpWideCharStr == (LPWCH)0x0) {
      pCVar10 = GetEnvironmentStrings();
      if (pCVar10 == (LPCH)0x0) {
        return (LPSTR)0x0;
      }
      DAT_00419d88 = 2;
    }
    else {
      DAT_00419d88 = 1;
    }
  }
  if (DAT_00419d88 == 1) {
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
      if ((uVar6 != 0) && (pCVar7 = (LPSTR)FUN_00404ba0(uVar6), pCVar7 != (LPSTR)0x0)) {
        iVar5 = WideCharToMultiByte(0,0,lpWideCharStr,iVar5,pCVar7,uVar6,(LPCSTR)0x0,(LPBOOL)0x0);
        if (iVar5 == 0) {
          FUN_00404b50(pCVar7);
          pCVar7 = (LPSTR)0x0;
        }
        FreeEnvironmentStringsW(lpWideCharStr);
        return pCVar7;
      }
      FreeEnvironmentStringsW(lpWideCharStr);
      return (LPSTR)0x0;
    }
  }
  else if ((DAT_00419d88 == 2) &&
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
    pCVar7 = (LPSTR)FUN_00404ba0((uint)pCVar9);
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



/* ==== FUN_00403930 @ 00403930 ==== 
 * signature: undefined4 __cdecl FUN_00403930(int param_1)
 * body: 00403930-00403b3f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_00403930(int param_1)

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
  
  CodePage = FUN_00403b40(param_1);
  if (CodePage == DAT_00419f98) {
    return 0;
  }
  if (CodePage == 0) {
    FUN_00403bf0();
    FUN_00403c30();
    return 0;
  }
  iVar10 = 0;
  pUVar5 = &DAT_00408468;
  do {
    if (*pUVar5 == CodePage) {
      puVar14 = &DAT_00419d90;
      for (iVar9 = 0x40; iVar9 != 0; iVar9 = iVar9 + -1) {
        *puVar14 = 0;
        puVar14 = puVar14 + 1;
      }
      *(undefined1 *)puVar14 = 0;
      uVar7 = 0;
      iVar10 = iVar10 * 0x30;
      pbVar12 = (byte *)(iVar10 + 0x408478);
      do {
        bVar3 = *pbVar12;
        for (pbVar13 = pbVar12; (bVar3 != 0 && (bVar3 = pbVar13[1], bVar3 != 0));
            pbVar13 = pbVar13 + 2) {
          uVar8 = (uint)*pbVar13;
          if (uVar8 <= bVar3) {
            bVar4 = (&DAT_00408460)[uVar7];
            do {
              pbVar2 = (byte *)((int)&DAT_00419d90 + uVar8 + 1);
              *pbVar2 = *pbVar2 | bVar4;
              uVar8 = uVar8 + 1;
            } while (uVar8 <= bVar3);
          }
          bVar3 = pbVar13[2];
        }
        uVar7 = uVar7 + 1;
        pbVar12 = pbVar12 + 8;
      } while (uVar7 < 4);
      _DAT_0041b124 = 1;
      DAT_00419f98 = CodePage;
      DAT_00419f9c = FUN_00403b90(CodePage);
      _DAT_00419fa0 = *(undefined4 *)(iVar10 + 0x40846c);
      _DAT_00419fa4 = *(undefined4 *)(iVar10 + 0x408470);
      _DAT_00419fa8 = *(undefined4 *)(iVar10 + 0x408474);
      FUN_00403c30();
      return 0;
    }
    pUVar5 = pUVar5 + 0xc;
    iVar10 = iVar10 + 1;
  } while (pUVar5 < &DAT_00408558);
  BVar6 = GetCPInfo(CodePage,&local_14);
  if (BVar6 != 1) {
    if (DAT_00419fac == 0) {
      return 0xffffffff;
    }
    FUN_00403bf0();
    FUN_00403c30();
    return 0;
  }
  puVar14 = &DAT_00419d90;
  for (iVar10 = 0x40; iVar10 != 0; iVar10 = iVar10 + -1) {
    *puVar14 = 0;
    puVar14 = puVar14 + 1;
  }
  *(undefined1 *)puVar14 = 0;
  DAT_00419f9c = 0;
  if (local_14.MaxCharSize < 2) {
    _DAT_0041b124 = 0;
    DAT_00419f98 = CodePage;
  }
  else {
    DAT_00419f98 = CodePage;
    if (local_14.LeadByte[0] != '\0') {
      pBVar11 = local_14.LeadByte + 1;
      do {
        bVar3 = *pBVar11;
        if (bVar3 == 0) break;
        for (uVar7 = (uint)pBVar11[-1]; uVar7 <= bVar3; uVar7 = uVar7 + 1) {
          *(byte *)((int)&DAT_00419d90 + uVar7 + 1) = *(byte *)((int)&DAT_00419d90 + uVar7 + 1) | 4;
        }
        pBVar1 = pBVar11 + 1;
        pBVar11 = pBVar11 + 2;
      } while (*pBVar1 != 0);
    }
    uVar7 = 1;
    do {
      *(byte *)((int)&DAT_00419d90 + uVar7 + 1) = *(byte *)((int)&DAT_00419d90 + uVar7 + 1) | 8;
      uVar7 = uVar7 + 1;
    } while (uVar7 < 0xff);
    DAT_00419f9c = FUN_00403b90(CodePage);
    _DAT_0041b124 = 1;
  }
  _DAT_00419fa0 = 0;
  _DAT_00419fa4 = 0;
  _DAT_00419fa8 = 0;
  FUN_00403c30();
  return 0;
}



/* ==== FUN_00403b40 @ 00403b40 ==== 
 * signature: int __cdecl FUN_00403b40(int param_1)
 * body: 00403b40-00403b8c
 */

int __cdecl FUN_00403b40(int param_1)

{
  int iVar1;
  bool bVar2;
  
  if (param_1 == -2) {
    DAT_00419fac = 1;
                    /* WARNING: Could not recover jumptable at 0x00403b5d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = GetOEMCP();
    return iVar1;
  }
  if (param_1 == -3) {
    DAT_00419fac = 1;
                    /* WARNING: Could not recover jumptable at 0x00403b72. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = GetACP();
    return iVar1;
  }
  bVar2 = param_1 == -4;
  if (bVar2) {
    param_1 = DAT_00419fd8;
  }
  DAT_00419fac = (uint)bVar2;
  return param_1;
}



/* ==== FUN_00403b90 @ 00403b90 ==== 
 * signature: undefined4 __cdecl FUN_00403b90(undefined4 param_1)
 * body: 00403b90-00403bc7
 */

undefined4 __cdecl FUN_00403b90(undefined4 param_1)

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



/* ==== FUN_00403bf0 @ 00403bf0 ==== 
 * signature: undefined __stdcall FUN_00403bf0(void)
 * body: 00403bf0-00403c21
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00403bf0(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = &DAT_00419d90;
  for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined1 *)puVar2 = 0;
  DAT_00419f98 = 0;
  _DAT_0041b124 = 0;
  DAT_00419f9c = 0;
  _DAT_00419fa0 = 0;
  _DAT_00419fa4 = 0;
  _DAT_00419fa8 = 0;
  return;
}



/* ==== FUN_00403c30 @ 00403c30 ==== 
 * signature: undefined __stdcall FUN_00403c30(void)
 * body: 00403c30-00403e09
 */

void FUN_00403c30(void)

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
  
  BVar1 = GetCPInfo(DAT_00419f98,&local_514);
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
    FUN_00404450(1,local_500,0x100,local_200,DAT_00419f98,DAT_00419f9c,0);
    FUN_00404c50(DAT_00419f9c,0x100,local_500,(LPCWSTR)0x100,local_400,0x100,DAT_00419f98,0);
    FUN_00404c50(DAT_00419f9c,0x200,local_500,(LPCWSTR)0x100,local_300,0x100,DAT_00419f98,0);
    uVar2 = 0;
    puVar6 = local_200;
    do {
      if ((*puVar6 & 1) == 0) {
        if ((*puVar6 & 2) == 0) {
          (&DAT_00419e98)[uVar2] = 0;
        }
        else {
          *(byte *)((int)&DAT_00419d90 + uVar2 + 1) =
               *(byte *)((int)&DAT_00419d90 + uVar2 + 1) | 0x20;
          (&DAT_00419e98)[uVar2] = *(undefined1 *)((int)local_300 + uVar2);
        }
      }
      else {
        *(byte *)((int)&DAT_00419d90 + uVar2 + 1) = *(byte *)((int)&DAT_00419d90 + uVar2 + 1) | 0x10
        ;
        (&DAT_00419e98)[uVar2] = *(undefined1 *)((int)local_400 + uVar2);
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
        (&DAT_00419e98)[uVar2] = 0;
      }
      else {
        *(byte *)((int)&DAT_00419d90 + uVar2 + 1) = *(byte *)((int)&DAT_00419d90 + uVar2 + 1) | 0x20
        ;
        (&DAT_00419e98)[uVar2] = (char)uVar2 + -0x20;
      }
    }
    else {
      *(byte *)((int)&DAT_00419d90 + uVar2 + 1) = *(byte *)((int)&DAT_00419d90 + uVar2 + 1) | 0x10;
      (&DAT_00419e98)[uVar2] = (char)uVar2 + ' ';
    }
    uVar2 = uVar2 + 1;
  } while (uVar2 < 0x100);
  return;
}



/* ==== FUN_00403e10 @ 00403e10 ==== 
 * signature: undefined __stdcall FUN_00403e10(void)
 * body: 00403e10-00403e1a
 */

void FUN_00403e10(void)

{
  FUN_00403930(-3);
  return;
}



/* ==== FUN_00403e20 @ 00403e20 ==== 
 * signature: undefined __stdcall FUN_00403e20(void)
 * body: 00403e20-00404017
 */

void FUN_00403e20(void)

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
  
  puVar2 = (undefined4 *)FUN_00404ba0(0x100);
  if (puVar2 == (undefined4 *)0x0) {
    __amsg_exit(0x1b);
  }
  DAT_0041b120 = 0x20;
  DAT_0041b020 = puVar2;
  if (puVar2 < puVar2 + 0x40) {
    do {
      *(undefined1 *)(puVar2 + 1) = 0;
      *puVar2 = 0xffffffff;
      *(undefined1 *)((int)puVar2 + 5) = 10;
      puVar2 = puVar2 + 2;
    } while (puVar2 < DAT_0041b020 + 0x40);
  }
  GetStartupInfoA(&local_44);
  if ((local_44.cbReserved2 != 0) && ((UINT *)local_44.lpReserved2 != (UINT *)0x0)) {
    local_48 = *(UINT *)local_44.lpReserved2;
    pUVar8 = (UINT *)((int)local_44.lpReserved2 + 4);
    pbVar5 = (byte *)((int)pUVar8 + local_48);
    if (0x7ff < (int)local_48) {
      local_48 = 0x800;
    }
    if ((int)DAT_0041b120 < (int)local_48) {
      piVar6 = &DAT_0041b024;
      do {
        puVar2 = (undefined4 *)FUN_00404ba0(0x100);
        if (puVar2 == (undefined4 *)0x0) {
          local_48 = DAT_0041b120;
          break;
        }
        *piVar6 = (int)puVar2;
        DAT_0041b120 = DAT_0041b120 + 0x20;
        if (puVar2 < puVar2 + 0x40) {
          do {
            *(undefined1 *)(puVar2 + 1) = 0;
            *puVar2 = 0xffffffff;
            *(undefined1 *)((int)puVar2 + 5) = 10;
            puVar2 = puVar2 + 2;
          } while (puVar2 < (undefined4 *)(*piVar6 + 0x100));
        }
        piVar6 = piVar6 + 1;
      } while ((int)DAT_0041b120 < (int)local_48);
    }
    uVar7 = 0;
    if (0 < (int)local_48) {
      do {
        if (((*(HANDLE *)pbVar5 != (HANDLE)0xffffffff) && ((*pUVar8 & 1) != 0)) &&
           (((*pUVar8 & 8) != 0 || (DVar3 = GetFileType(*(HANDLE *)pbVar5), DVar3 != 0)))) {
          iVar4 = (int)(&DAT_0041b020)[(int)uVar7 >> 5];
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
    puVar2 = DAT_0041b020 + iVar4 * 2;
    if (DAT_0041b020[iVar4 * 2] == -1) {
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
        goto LAB_00403ffb;
      }
      *puVar2 = hFile;
      if ((DVar3 & 0xff) == 2) {
        bVar1 = *(byte *)(puVar2 + 1) | 0x40;
        goto LAB_00403ffb;
      }
      if ((DVar3 & 0xff) == 3) {
        bVar1 = *(byte *)(puVar2 + 1) | 8;
        goto LAB_00403ffb;
      }
    }
    else {
      bVar1 = *(byte *)(puVar2 + 1) | 0x80;
LAB_00403ffb:
      *(byte *)(puVar2 + 1) = bVar1;
    }
    iVar4 = iVar4 + 1;
    if (2 < iVar4) {
      SetHandleCount(DAT_0041b120);
      return;
    }
  } while( true );
}



/* ==== FUN_00404020 @ 00404020 ==== 
 * signature: undefined4 __stdcall FUN_00404020(void)
 * body: 00404020-00404056
 */

undefined4 FUN_00404020(void)

{
  undefined **ppuVar1;
  
  DAT_0041b004 = HeapCreate(1,0x1000,0);
  if (DAT_0041b004 == (HANDLE)0x0) {
    return 0;
  }
  ppuVar1 = FUN_00404eb0();
  if (ppuVar1 == (undefined **)0x0) {
    HeapDestroy(DAT_0041b004);
    return 0;
  }
  return 1;
}



/* ==== __global_unwind2 @ 00404060 ==== 
 * signature: undefined __cdecl __global_unwind2(PVOID param_1)
 * body: 00404060-0040407f
 * note: Library Function - Single Match  __global_unwind2  Library: Visual Studio
 */

/* Library Function - Single Match
    __global_unwind2
   
   Library: Visual Studio */

void __cdecl __global_unwind2(PVOID param_1)

{
  RtlUnwind(param_1,(PVOID)0x404078,(PEXCEPTION_RECORD)0x0,(PVOID)0x0);
  return;
}



/* ==== FUN_00404080 @ 00404080 ==== 
 * signature: undefined4 __cdecl FUN_00404080(int param_1, undefined4 param_2, undefined4 param_3, undefined4 * param_4)
 * body: 00404080-004040a1
 */

undefined4 __cdecl
FUN_00404080(int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  
  uVar1 = 1;
  if ((*(uint *)(param_1 + 4) & 6) != 0) {
    *param_4 = param_2;
    uVar1 = 3;
  }
  return uVar1;
}



/* ==== __local_unwind2 @ 004040a2 ==== 
 * signature: undefined __cdecl __local_unwind2(int param_1, int param_2)
 * body: 004040a2-00404109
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
  pcStack_18 = FUN_00404080;
  pvStack_1c = ExceptionList;
  ExceptionList = &pvStack_1c;
  while( true ) {
    iVar1 = *(int *)(param_1 + 8);
    iVar2 = *(int *)(param_1 + 0xc);
    if ((iVar2 == -1) || (iVar2 == param_2)) break;
    local_14 = *(undefined4 *)(iVar1 + iVar2 * 0xc);
    *(undefined4 *)(param_1 + 0xc) = local_14;
    if (*(int *)(iVar1 + 4 + iVar2 * 0xc) == 0) {
      FUN_00404136();
      (**(code **)(iVar1 + 8 + iVar2 * 0xc))();
    }
  }
  ExceptionList = pvStack_1c;
  return;
}



/* ==== FUN_0040410a @ 0040410a ==== 
 * signature: undefined4 __stdcall FUN_0040410a(void)
 * body: 0040410a-0040412c
 */

undefined4 FUN_0040410a(void)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if ((*(code **)((int)ExceptionList + 4) == FUN_00404080) &&
     (*(int *)((int)ExceptionList + 8) == *(int *)(*(int *)((int)ExceptionList + 0xc) + 0xc))) {
    uVar1 = 1;
  }
  return uVar1;
}



/* ==== FUN_0040412d @ 0040412d ==== 
 * signature: undefined FUN_0040412d(void)
 * body: 0040412d-00404135
 */

void __fastcall FUN_0040412d(undefined4 param_1)

{
  undefined4 in_EAX;
  undefined4 unaff_EBP;
  
  DAT_0040856c = param_1;
  DAT_00408568 = in_EAX;
  DAT_00408570 = unaff_EBP;
  return;
}



/* ==== FUN_00404136 @ 00404136 ==== 
 * signature: undefined __stdcall FUN_00404136(void)
 * body: 00404136-0040414d
 */

void FUN_00404136(void)

{
  undefined4 in_EAX;
  int unaff_EBP;
  
  DAT_0040856c = *(undefined4 *)(unaff_EBP + 8);
  DAT_00408568 = in_EAX;
  DAT_00408570 = unaff_EBP;
  return;
}



/* ==== FUN_00404158 @ 00404158 ==== 
 * signature: undefined4 __cdecl FUN_00404158(int param_1, PVOID param_2, undefined4 param_3)
 * body: 00404158-00404214
 */

undefined4 __cdecl FUN_00404158(int param_1,PVOID param_2,undefined4 param_3)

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
          FUN_00404136();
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



/* ==== FUN_00404215 @ 00404215 ==== 
 * signature: undefined __stdcall FUN_00404215(int param_1)
 * body: 00404215-0040422f
 */

void FUN_00404215(int param_1)

{
  __local_unwind2(*(int *)(param_1 + 0x18),*(int *)(param_1 + 0x1c));
  return;
}



/* ==== FUN_00404230 @ 00404230 ==== 
 * signature: undefined __stdcall FUN_00404230(void)
 * body: 00404230-0040426c
 */

void FUN_00404230(void)

{
  if ((DAT_00419c2c == 1) || ((DAT_00419c2c == 0 && (DAT_004081a4 == 1)))) {
    FUN_00404270((undefined *)0xfc);
    if (DAT_00419fb0 != (code *)0x0) {
      (*DAT_00419fb0)();
    }
    FUN_00404270((undefined *)0xff);
  }
  return;
}



/* ==== FUN_00404270 @ 00404270 ==== 
 * signature: undefined __cdecl FUN_00404270(undefined * param_1)
 * body: 00404270-00404445
 */

void __cdecl FUN_00404270(undefined *param_1)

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
  
  ppuVar2 = (undefined **)&DAT_00408578;
  iVar8 = 0;
  do {
    if (param_1 == *ppuVar2) break;
    ppuVar2 = ppuVar2 + 2;
    iVar8 = iVar8 + 1;
  } while (ppuVar2 < &PTR_DAT_00408608);
  if (param_1 == (undefined *)(&DAT_00408578)[iVar8 * 2]) {
    if ((DAT_00419c2c == 1) || ((DAT_00419c2c == 0 && (DAT_004081a4 == 1)))) {
      if ((DAT_0041b020 == 0) ||
         (hFile = *(HANDLE *)(DAT_0041b020 + 0x10), hFile == (HANDLE)0xffffffff)) {
        hFile = GetStdHandle(0xfffffff4);
      }
      pcVar7 = *(char **)(iVar8 * 8 + 0x40857c);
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
      pcVar7 = *(char **)(iVar8 * 8 + 0x40857c);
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
      FUN_004055d0(local_1a4,"Microsoft Visual C++ Runtime Library",0x12010);
      return;
    }
  }
  return;
}



/* ==== FUN_00404450 @ 00404450 ==== 
 * signature: BOOL __cdecl FUN_00404450(DWORD param_1, LPCSTR param_2, int param_3, LPWORD param_4, UINT param_5, LCID param_6, int param_7)
 * body: 00404450-00404587
 */

BOOL __cdecl
FUN_00404450(DWORD param_1,LPCSTR param_2,int param_3,LPWORD param_4,UINT param_5,LCID param_6,
            int param_7)

{
  BOOL BVar1;
  int iVar2;
  LPCWSTR lpWideCharStr;
  WORD local_2;
  
  lpWideCharStr = (LPCWSTR)0x0;
  if (DAT_00419fb8 == 0) {
    BVar1 = GetStringTypeW(1,L"",1,&local_2);
    if (BVar1 == 0) {
      BVar1 = GetStringTypeA(0,1,"",1,&local_2);
      if (BVar1 == 0) {
        return 0;
      }
      DAT_00419fb8 = 2;
    }
    else {
      DAT_00419fb8 = 1;
    }
  }
  if (DAT_00419fb8 == 2) {
    if (param_6 == 0) {
      param_6 = DAT_00419fc8;
    }
    BVar1 = GetStringTypeA(param_6,param_1,param_2,param_3,param_4);
    return BVar1;
  }
  param_6 = DAT_00419fb8;
  if (DAT_00419fb8 == 1) {
    param_6 = 0;
    if (param_5 == 0) {
      param_5 = DAT_00419fd8;
    }
    iVar2 = MultiByteToWideChar(param_5,(-(uint)(param_7 != 0) & 8) + 1,param_2,param_3,(LPWSTR)0x0,
                                0);
    if (iVar2 != 0) {
      lpWideCharStr = (LPCWSTR)FUN_004059a0(2,iVar2);
      if (lpWideCharStr != (LPCWSTR)0x0) {
        iVar2 = MultiByteToWideChar(param_5,1,param_2,param_3,lpWideCharStr,iVar2);
        if (iVar2 != 0) {
          BVar1 = GetStringTypeW(param_1,lpWideCharStr,iVar2,param_4);
          FUN_00404b50((undefined *)lpWideCharStr);
          return BVar1;
        }
      }
    }
    FUN_00404b50((undefined *)lpWideCharStr);
  }
  return param_6;
}



/* ==== FUN_00404590 @ 00404590 ==== 
 * signature: DWORD __cdecl FUN_00404590(uint param_1, LONG param_2, DWORD param_3)
 * body: 00404590-0040464c
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

DWORD __cdecl FUN_00404590(uint param_1,LONG param_2,DWORD param_3)

{
  HANDLE hFile;
  DWORD DVar1;
  uint uVar2;
  int iVar3;
  
  if (param_1 < DAT_0041b120) {
    iVar3 = (param_1 & 0x1f) * 8;
    if ((*(byte *)((&DAT_0041b020)[(int)param_1 >> 5] + 4 + iVar3) & 1) != 0) {
      hFile = (HANDLE)FUN_00405b50(param_1);
      if (hFile == (HANDLE)0xffffffff) {
        _DAT_00419c30 = 9;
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
        FUN_00405a40(uVar2);
        return 0xffffffff;
      }
      *(byte *)((&DAT_0041b020)[(int)param_1 >> 5] + 4 + iVar3) =
           *(byte *)((&DAT_0041b020)[(int)param_1 >> 5] + 4 + iVar3) & 0xfd;
      return DVar1;
    }
  }
  _DAT_00419c30 = 9;
  _DAT_00419c34 = 0;
  return 0xffffffff;
}



/* ==== FUN_00404650 @ 00404650 ==== 
 * signature: int __cdecl FUN_00404650(uint param_1, char * param_2, uint param_3)
 * body: 00404650-0040486d
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __cdecl FUN_00404650(uint param_1,char *param_2,uint param_3)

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
  
  if (param_1 < DAT_0041b120) {
    piVar1 = &DAT_0041b020 + ((int)param_1 >> 5);
    iVar6 = (param_1 & 0x1f) * 8;
    bVar2 = *(byte *)(iVar6 + 4 + (&DAT_0041b020)[(int)param_1 >> 5]);
    if ((bVar2 & 1) != 0) {
      local_41c = 0;
      local_40c = 0;
      if (param_3 == 0) {
        return 0;
      }
      local_408 = piVar1;
      if ((bVar2 & 0x20) != 0) {
        FUN_00404590(param_1,0,2);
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
        _DAT_00419c30 = 0x1c;
        _DAT_00419c34 = 0;
        return -1;
      }
      if (local_414 == 5) {
        _DAT_00419c34 = local_414;
        _DAT_00419c30 = 9;
        return -1;
      }
      FUN_00405a40(local_414);
      return -1;
    }
  }
  _DAT_00419c30 = 9;
  _DAT_00419c34 = 0;
  return -1;
}



/* ==== FUN_00404870 @ 00404870 ==== 
 * signature: undefined __cdecl FUN_00404870(int * param_1)
 * body: 00404870-004048cc
 */

void __cdecl FUN_00404870(int *param_1)

{
  int iVar1;
  
  DAT_00419fbc = DAT_00419fbc + 1;
  iVar1 = FUN_00404ba0(0x1000);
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



/* ==== FUN_004048d0 @ 004048d0 ==== 
 * signature: byte __cdecl FUN_004048d0(uint param_1)
 * body: 004048d0-004048f7
 */

byte __cdecl FUN_004048d0(uint param_1)

{
  if (DAT_0041b120 <= param_1) {
    return 0;
  }
  return *(byte *)((&DAT_0041b020)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 8) & 0x40;
}



/* ==== FUN_00404900 @ 00404900 ==== 
 * signature: undefined __stdcall FUN_00404900(void)
 * body: 00404900-004049b8
 */

void FUN_00404900(void)

{
  uint uVar1;
  undefined **ppuVar2;
  int iVar3;
  undefined4 *puVar4;
  
  if (DAT_0041b000 == 0) {
    DAT_0041b000 = 0x200;
  }
  else if (DAT_0041b000 < 0x14) {
    DAT_0041b000 = 0x14;
  }
  DAT_00419ffc = FUN_004059a0(DAT_0041b000,4);
  if (DAT_00419ffc == (int *)0x0) {
    DAT_0041b000 = 0x14;
    DAT_00419ffc = FUN_004059a0(0x14,4);
    if (DAT_00419ffc == (int *)0x0) {
      __amsg_exit(0x1a);
    }
  }
  iVar3 = 0;
  ppuVar2 = &PTR_DAT_00408608;
  do {
    *(undefined ***)((int)DAT_00419ffc + iVar3) = ppuVar2;
    ppuVar2 = ppuVar2 + 8;
    iVar3 = iVar3 + 4;
  } while ((int)ppuVar2 < 0x408888);
  uVar1 = 0;
  puVar4 = &DAT_00408618;
  do {
    iVar3 = *(int *)((&DAT_0041b020)[(int)uVar1 >> 5] + (uVar1 & 0x1f) * 8);
    if ((iVar3 == -1) || (iVar3 == 0)) {
      *puVar4 = 0xffffffff;
    }
    puVar4 = puVar4 + 8;
    uVar1 = uVar1 + 1;
  } while ((int)puVar4 < 0x408678);
  return;
}



/* ==== FUN_004049b9 @ 004049b9 ==== 
 * signature: undefined FUN_004049b9(void)
 * body: 004049b9-004049d3
 */

void FUN_004049b9(void)

{
  FUN_00405cd0();
  if (DAT_00419c70 != '\0') {
    FUN_00405ba0();
    return;
  }
  return;
}



/* ==== FUN_004049d4 @ 004049d4 ==== 
 * signature: undefined FUN_004049d4(void)
 * body: 004049d4-004049df
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_004049d4(LPSTR param_1,WCHAR param_2)

{
  LPSTR lpMultiByteStr;
  int iVar1;
  
  lpMultiByteStr = param_1;
  if (param_1 == (LPSTR)0x0) {
    return 0;
  }
  if (DAT_00419fc8 == 0) {
    if ((ushort)param_2 < 0x100) {
      *param_1 = (CHAR)param_2;
      return 1;
    }
  }
  else {
    param_1 = (LPSTR)0x0;
    iVar1 = WideCharToMultiByte(DAT_00419fd8,0x220,&param_2,1,lpMultiByteStr,DAT_004083bc,
                                (LPCSTR)0x0,(LPBOOL)&param_1);
    if ((iVar1 != 0) && (param_1 == (LPSTR)0x0)) {
      return iVar1;
    }
  }
  _DAT_00419c30 = 0x2a;
  return -1;
}



/* ==== FUN_004049e0 @ 004049e0 ==== 
 * signature: int __cdecl FUN_004049e0(LPSTR param_1, WCHAR param_2)
 * body: 004049e0-00404a50
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __cdecl FUN_004049e0(LPSTR param_1,WCHAR param_2)

{
  LPSTR lpMultiByteStr;
  int iVar1;
  
  lpMultiByteStr = param_1;
  if (param_1 == (LPSTR)0x0) {
    return 0;
  }
  if (DAT_00419fc8 == 0) {
    if ((ushort)param_2 < 0x100) {
      *param_1 = (CHAR)param_2;
      return 1;
    }
  }
  else {
    param_1 = (LPSTR)0x0;
    iVar1 = WideCharToMultiByte(DAT_00419fd8,0x220,&param_2,1,lpMultiByteStr,DAT_004083bc,
                                (LPCSTR)0x0,(LPBOOL)&param_1);
    if ((iVar1 != 0) && (param_1 == (LPSTR)0x0)) {
      return iVar1;
    }
  }
  _DAT_00419c30 = 0x2a;
  return -1;
}



/* ==== __aulldiv @ 00404a60 ==== 
 * signature: undefined8 __stdcall __aulldiv(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 00404a60-00404ac7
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



/* ==== __aullrem @ 00404ad0 ==== 
 * signature: undefined8 __stdcall __aullrem(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 00404ad0-00404b44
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



/* ==== FUN_00404b50 @ 00404b50 ==== 
 * signature: undefined __cdecl FUN_00404b50(undefined * param_1)
 * body: 00404b50-00404b99
 */

void __cdecl FUN_00404b50(undefined *param_1)

{
  undefined *lpMem;
  byte *pbVar1;
  int local_4;
  
  lpMem = param_1;
  if (param_1 != (undefined *)0x0) {
    pbVar1 = (byte *)FUN_00405150(param_1,&local_4,(uint *)&param_1);
    if (pbVar1 != (byte *)0x0) {
      FUN_004051b0(local_4,(int)param_1,pbVar1);
      return;
    }
    HeapFree(DAT_0041b004,0,lpMem);
  }
  return;
}



/* ==== FUN_00404ba0 @ 00404ba0 ==== 
 * signature: undefined __cdecl FUN_00404ba0(uint param_1)
 * body: 00404ba0-00404bb3
 */

void __cdecl FUN_00404ba0(uint param_1)

{
  FUN_00404bc0(param_1,DAT_00419ff4);
  return;
}



/* ==== FUN_00404bc0 @ 00404bc0 ==== 
 * signature: int __cdecl FUN_00404bc0(uint param_1, int param_2)
 * body: 00404bc0-00404c03
 */

int __cdecl FUN_00404bc0(uint param_1,int param_2)

{
  int iVar1;
  
  if (param_1 < 0xffffffe1) {
    if (param_1 == 0) {
      param_1 = 1;
    }
    do {
      if (param_1 < 0xffffffe1) {
        iVar1 = FUN_00404c10(param_1);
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
      iVar1 = FUN_00405d70(param_1);
    } while (iVar1 != 0);
  }
  return 0;
}



/* ==== FUN_00404c10 @ 00404c10 ==== 
 * signature: undefined __cdecl FUN_00404c10(int param_1)
 * body: 00404c10-00404c47
 */

void __cdecl FUN_00404c10(int param_1)

{
  int *piVar1;
  uint dwBytes;
  
  dwBytes = param_1 + 0xfU & 0xfffffff0;
  if ((dwBytes <= DAT_0040a8c4) &&
     (piVar1 = FUN_00405210(param_1 + 0xfU >> 4), piVar1 != (int *)0x0)) {
    return;
  }
  HeapAlloc(DAT_0041b004,0,dwBytes);
  return;
}



/* ==== FUN_00404c50 @ 00404c50 ==== 
 * signature: int __cdecl FUN_00404c50(LCID param_1, uint param_2, char * param_3, LPCWSTR param_4, LPWSTR param_5, int param_6, UINT param_7, int param_8)
 * body: 00404c50-00404e74
 */

int __cdecl
FUN_00404c50(LCID param_1,uint param_2,char *param_3,LPCWSTR param_4,LPWSTR param_5,int param_6,
            UINT param_7,int param_8)

{
  int iVar1;
  LPCWSTR cbMultiByte;
  LPCWSTR lpWideCharStr;
  int iVar2;
  
  if (DAT_00419fe0 == 0) {
    iVar1 = LCMapStringW(0,0x100,L"",1,(LPWSTR)0x0,0);
    if (iVar1 == 0) {
      iVar1 = LCMapStringA(0,0x100,"",1,(LPSTR)0x0,0);
      if (iVar1 == 0) {
        return 0;
      }
      DAT_00419fe0 = 2;
    }
    else {
      DAT_00419fe0 = 1;
    }
  }
  cbMultiByte = param_4;
  if (0 < (int)param_4) {
    cbMultiByte = (LPCWSTR)FUN_00404e80(param_3,(int)param_4);
  }
  if (DAT_00419fe0 == 2) {
    iVar1 = LCMapStringA(param_1,param_2,param_3,(int)cbMultiByte,(LPSTR)param_5,param_6);
    return iVar1;
  }
  if (DAT_00419fe0 != 1) {
    return DAT_00419fe0;
  }
  param_4 = (LPCWSTR)0x0;
  if (param_7 == 0) {
    param_7 = DAT_00419fd8;
  }
  iVar1 = MultiByteToWideChar(param_7,(-(uint)(param_8 != 0) & 8) + 1,param_3,(int)cbMultiByte,
                              (LPWSTR)0x0,0);
  if (iVar1 == 0) {
    return 0;
  }
  lpWideCharStr = (LPCWSTR)FUN_00404ba0(iVar1 * 2);
  if (lpWideCharStr == (LPCWSTR)0x0) {
    return 0;
  }
  iVar2 = MultiByteToWideChar(param_7,1,param_3,(int)cbMultiByte,lpWideCharStr,iVar1);
  if ((iVar2 != 0) &&
     (iVar2 = LCMapStringW(param_1,param_2,lpWideCharStr,iVar1,(LPWSTR)0x0,0), iVar2 != 0)) {
    if ((param_2 & 0x400) == 0) {
      param_4 = (LPCWSTR)FUN_00404ba0(iVar2 * 2);
      if ((param_4 == (LPCWSTR)0x0) ||
         (iVar1 = LCMapStringW(param_1,param_2,lpWideCharStr,iVar1,param_4,iVar2), iVar1 == 0))
      goto LAB_00404e58;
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
      if (param_6 == 0) goto LAB_00404dbf;
      if (param_6 < iVar2) goto LAB_00404e58;
      iVar1 = LCMapStringW(param_1,param_2,lpWideCharStr,iVar1,param_5,param_6);
    }
    if (iVar1 != 0) {
LAB_00404dbf:
      FUN_00404b50((undefined *)lpWideCharStr);
      FUN_00404b50((undefined *)param_4);
      return iVar2;
    }
  }
LAB_00404e58:
  FUN_00404b50((undefined *)lpWideCharStr);
  FUN_00404b50((undefined *)param_4);
  return 0;
}



/* ==== FUN_00404e80 @ 00404e80 ==== 
 * signature: int __cdecl FUN_00404e80(char * param_1, int param_2)
 * body: 00404e80-00404eae
 */

int __cdecl FUN_00404e80(char *param_1,int param_2)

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



/* ==== FUN_00404eb0 @ 00404eb0 ==== 
 * signature: undefined * * __stdcall FUN_00404eb0(void)
 * body: 00404eb0-00405011
 */

undefined ** FUN_00404eb0(void)

{
  bool bVar1;
  undefined4 *lpAddress;
  LPVOID pvVar2;
  int iVar3;
  undefined **ppuVar4;
  undefined **lpMem;
  undefined4 *puVar5;
  
  if (DAT_004088b0 == -1) {
    lpMem = &PTR_LOOP_004088a0;
  }
  else {
    lpMem = HeapAlloc(DAT_0041b004,0,0x2020);
    if (lpMem == (undefined **)0x0) {
      return (undefined **)0x0;
    }
  }
  lpAddress = VirtualAlloc((LPVOID)0x0,0x400000,0x2000,4);
  if (lpAddress != (undefined4 *)0x0) {
    pvVar2 = VirtualAlloc(lpAddress,0x10000,0x1000,4);
    if (pvVar2 != (LPVOID)0x0) {
      if (lpMem == &PTR_LOOP_004088a0) {
        if (PTR_LOOP_004088a0 == (undefined *)0x0) {
          PTR_LOOP_004088a0 = (undefined *)&PTR_LOOP_004088a0;
        }
        if (PTR_LOOP_004088a4 == (undefined *)0x0) {
          PTR_LOOP_004088a4 = (undefined *)&PTR_LOOP_004088a0;
        }
      }
      else {
        *lpMem = (undefined *)&PTR_LOOP_004088a0;
        lpMem[1] = PTR_LOOP_004088a4;
        PTR_LOOP_004088a4 = (undefined *)lpMem;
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
  if (lpMem != &PTR_LOOP_004088a0) {
    HeapFree(DAT_0041b004,0,lpMem);
  }
  return (undefined **)0x0;
}



/* ==== FUN_00405020 @ 00405020 ==== 
 * signature: undefined __cdecl FUN_00405020(undefined * * param_1)
 * body: 00405020-0040507a
 */

void __cdecl FUN_00405020(undefined **param_1)

{
  VirtualFree(param_1[4],0,0x8000);
  if ((undefined **)PTR_LOOP_0040a8c0 == param_1) {
    PTR_LOOP_0040a8c0 = param_1[1];
  }
  if (param_1 != &PTR_LOOP_004088a0) {
    *(undefined **)param_1[1] = *param_1;
    *(undefined **)(*param_1 + 4) = param_1[1];
    HeapFree(DAT_0041b004,0,param_1);
    return;
  }
  DAT_004088b0 = 0xffffffff;
  return;
}



/* ==== FUN_00405080 @ 00405080 ==== 
 * signature: undefined __cdecl FUN_00405080(int param_1)
 * body: 00405080-0040514c
 */

void __cdecl FUN_00405080(int param_1)

{
  BOOL BVar1;
  undefined **ppuVar2;
  int iVar3;
  int iVar4;
  undefined **ppuVar5;
  undefined **ppuVar6;
  
  ppuVar6 = (undefined **)PTR_LOOP_004088a4;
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
            DAT_00419fe4 = DAT_00419fe4 + -1;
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
          FUN_00405020(ppuVar6);
        }
      }
    }
    if ((ppuVar5 == (undefined **)PTR_LOOP_004088a4) || (ppuVar6 = ppuVar5, param_1 < 1)) {
      return;
    }
  } while( true );
}



/* ==== FUN_00405150 @ 00405150 ==== 
 * signature: int __cdecl FUN_00405150(undefined * param_1, undefined4 * param_2, uint * param_3)
 * body: 00405150-004051a8
 */

int __cdecl FUN_00405150(undefined *param_1,undefined4 *param_2,uint *param_3)

{
  undefined **ppuVar1;
  uint uVar2;
  
  ppuVar1 = &PTR_LOOP_004088a0;
  while ((param_1 <= ppuVar1[4] || (ppuVar1[5] <= param_1))) {
    ppuVar1 = (undefined **)*ppuVar1;
    if (ppuVar1 == &PTR_LOOP_004088a0) {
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



/* ==== FUN_004051b0 @ 004051b0 ==== 
 * signature: undefined __cdecl FUN_004051b0(int param_1, int param_2, byte * param_3)
 * body: 004051b0-00405202
 */

void __cdecl FUN_004051b0(int param_1,int param_2,byte *param_3)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = param_2 - *(int *)(param_1 + 0x10) >> 0xc;
  piVar1 = (int *)(param_1 + 0x18 + iVar2 * 8);
  *piVar1 = *(int *)(param_1 + 0x18 + iVar2 * 8) + (uint)*param_3;
  *param_3 = 0;
  piVar1[1] = 0xf1;
  if ((*piVar1 == 0xf0) && (DAT_00419fe4 = DAT_00419fe4 + 1, DAT_00419fe4 == 0x20)) {
    FUN_00405080(0x10);
  }
  return;
}



/* ==== FUN_00405210 @ 00405210 ==== 
 * signature: int * __cdecl FUN_00405210(uint param_1)
 * body: 00405210-00405442
 */

int * __cdecl FUN_00405210(uint param_1)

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
  
  piVar11 = (int *)PTR_LOOP_0040a8c0;
  do {
    if (piVar11[4] != -1) {
      puVar10 = (uint *)piVar11[2];
      piVar8 = (int *)(((int)puVar10 + (-0x18 - (int)piVar11) >> 3) * 0x1000 + piVar11[4]);
      for (; puVar10 < piVar11 + 0x806; puVar10 = puVar10 + 2) {
        if (((int)param_1 <= (int)*puVar10) && (param_1 < puVar10[1])) {
          piVar5 = (int *)FUN_00405450(piVar8,*puVar10,param_1);
          if (piVar5 != (int *)0x0) {
            PTR_LOOP_0040a8c0 = (undefined *)piVar11;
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
          piVar5 = (int *)FUN_00405450(piVar8,*puVar10,param_1);
          if (piVar5 != (int *)0x0) {
            PTR_LOOP_0040a8c0 = (undefined *)piVar11;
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
  } while (piVar11 != (int *)PTR_LOOP_0040a8c0);
  ppuVar7 = &PTR_LOOP_004088a0;
  while ((ppuVar7[4] == (undefined *)0xffffffff || (ppuVar7[3] == (undefined *)0x0))) {
    ppuVar7 = (undefined **)*ppuVar7;
    if (ppuVar7 == &PTR_LOOP_004088a0) {
      ppuVar7 = FUN_00404eb0();
      if (ppuVar7 == (undefined **)0x0) {
        return (int *)0x0;
      }
      piVar11 = (int *)ppuVar7[4];
      *(char *)(piVar11 + 2) = (char)param_1;
      PTR_LOOP_0040a8c0 = (undefined *)ppuVar7;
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
  PTR_LOOP_0040a8c0 = (undefined *)ppuVar7;
  ppuVar7[3] = (undefined *)(-(uint)bVar12 & (uint)ppuVar6);
  *(char *)(piVar11 + 2) = (char)param_1;
  ppuVar7[2] = (undefined *)ppuVar3;
  *ppuVar3 = *ppuVar3 + -param_1;
  piVar11[1] = piVar11[1] - param_1;
  *piVar11 = (int)piVar11 + param_1 + 8;
  return piVar11 + 0x40;
}



/* ==== FUN_00405450 @ 00405450 ==== 
 * signature: int __cdecl FUN_00405450(int * param_1, uint param_2, uint param_3)
 * body: 00405450-004055c1
 */

int __cdecl FUN_00405450(int *param_1,uint param_2,uint param_3)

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
            goto LAB_0040559f;
          }
          *param_1 = (int)(pbVar6 + param_3);
          param_1[1] = uVar5 - param_3;
          goto LAB_004055a6;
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
LAB_0040559f:
            param_1[1] = 0;
          }
LAB_004055a6:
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



/* ==== FUN_004055d0 @ 004055d0 ==== 
 * signature: int __cdecl FUN_004055d0(undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 004055d0-0040565e
 */

int __cdecl FUN_004055d0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  HMODULE hModule;
  int iVar1;
  
  iVar1 = 0;
  if (DAT_00419fe8 != (FARPROC)0x0) {
LAB_00405620:
    if (DAT_00419fec != (FARPROC)0x0) {
      iVar1 = (*DAT_00419fec)();
    }
    if ((iVar1 != 0) && (DAT_00419ff0 != (FARPROC)0x0)) {
      iVar1 = (*DAT_00419ff0)(iVar1);
    }
    iVar1 = (*DAT_00419fe8)(iVar1,param_1,param_2,param_3);
    return iVar1;
  }
  hModule = LoadLibraryA("user32.dll");
  if (hModule != (HMODULE)0x0) {
    DAT_00419fe8 = GetProcAddress(hModule,"MessageBoxA");
    if (DAT_00419fe8 != (FARPROC)0x0) {
      DAT_00419fec = GetProcAddress(hModule,"GetActiveWindow");
      DAT_00419ff0 = GetProcAddress(hModule,"GetLastActivePopup");
      goto LAB_00405620;
    }
  }
  return 0;
}



/* ==== FUN_00405660 @ 00405660 ==== 
 * signature: undefined4 * __cdecl FUN_00405660(undefined4 * param_1, undefined4 * param_2, uint param_3)
 * body: 00405660-004056ba;004056bc-004056c2;004056d0-004056f8;004057f8-0040581d
 */

undefined4 * __cdecl FUN_00405660(undefined4 *param_1,undefined4 *param_2,uint param_3)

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
          goto switchD_00405817_caseD_2;
        case 3:
          goto switchD_00405817_caseD_3;
        }
        goto switchD_00405817_caseD_1;
      }
    }
    else {
      switch(param_3) {
      case 0:
        goto switchD_00405817_caseD_0;
      case 1:
        goto switchD_00405817_caseD_1;
      case 2:
        goto switchD_00405817_caseD_2;
      case 3:
        goto switchD_00405817_caseD_3;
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
              goto switchD_00405817_caseD_2;
            case 3:
              goto switchD_00405817_caseD_3;
            }
            goto switchD_00405817_caseD_1;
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
              goto switchD_00405817_caseD_2;
            case 3:
              goto switchD_00405817_caseD_3;
            }
            goto switchD_00405817_caseD_1;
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
              goto switchD_00405817_caseD_2;
            case 3:
              goto switchD_00405817_caseD_3;
            }
            goto switchD_00405817_caseD_1;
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
switchD_00405817_caseD_1:
      *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);
      return param_1;
    case 2:
switchD_00405817_caseD_2:
      *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);
      *(undefined1 *)((int)puVar4 + 2) = *(undefined1 *)((int)puVar3 + 2);
      return param_1;
    case 3:
switchD_00405817_caseD_3:
      *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);
      *(undefined1 *)((int)puVar4 + 2) = *(undefined1 *)((int)puVar3 + 2);
      *(undefined1 *)((int)puVar4 + 1) = *(undefined1 *)((int)puVar3 + 1);
      return param_1;
    }
switchD_00405817_caseD_0:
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
        goto switchD_00405695_caseD_2;
      case 3:
        goto switchD_00405695_caseD_3;
      }
      goto switchD_00405695_caseD_1;
    }
  }
  else {
    switch(param_3) {
    case 0:
      goto switchD_00405695_caseD_0;
    case 1:
      goto switchD_00405695_caseD_1;
    case 2:
      goto switchD_00405695_caseD_2;
    case 3:
      goto switchD_00405695_caseD_3;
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
            goto switchD_00405695_caseD_2;
          case 3:
            goto switchD_00405695_caseD_3;
          }
          goto switchD_00405695_caseD_1;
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
            goto switchD_00405695_caseD_2;
          case 3:
            goto switchD_00405695_caseD_3;
          }
          goto switchD_00405695_caseD_1;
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
            goto switchD_00405695_caseD_2;
          case 3:
            goto switchD_00405695_caseD_3;
          }
          goto switchD_00405695_caseD_1;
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
switchD_00405695_caseD_1:
    *(undefined1 *)puVar3 = *(undefined1 *)param_2;
    return param_1;
  case 2:
switchD_00405695_caseD_2:
    *(undefined1 *)puVar3 = *(undefined1 *)param_2;
    *(undefined1 *)((int)puVar3 + 1) = *(undefined1 *)((int)param_2 + 1);
    return param_1;
  case 3:
switchD_00405695_caseD_3:
    *(undefined1 *)puVar3 = *(undefined1 *)param_2;
    *(undefined1 *)((int)puVar3 + 1) = *(undefined1 *)((int)param_2 + 1);
    *(undefined1 *)((int)puVar3 + 2) = *(undefined1 *)((int)param_2 + 2);
    return param_1;
  }
switchD_00405695_caseD_0:
  return param_1;
}



/* ==== FUN_004056f9 @ 004056f9 ==== 
 * signature: undefined __fastcall FUN_004056f9(uint param_1, uint param_2)
 * body: 004056f9-0040571e
 */

void __fastcall FUN_004056f9(uint param_1,uint param_2)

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
                    /* WARNING: Could not recover jumptable at 0x0040579f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&switchD_00405695::switchdataD_004057a8)[param_2 & param_1])();
    return;
  default:
    for (; uVar1 != 0; uVar1 = uVar1 - 1) {
      *puVar3 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar3 = puVar3 + 1;
    }
                    /* WARNING: Could not recover jumptable at 0x00405718. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&switchD_00405695::switchdataD_004057a8)[param_2 & param_1])();
    return;
  }
}



/* ==== switchD_004056ad::caseD_3 @ 00405720 ==== 
 * signature: undefined caseD_3(void)
 * body: 00405720-00405738;0040575c-004057a5;004057c0-004057ca;004057cc-004057dc
 */

void __fastcall switchD_004056ad::caseD_3(uint param_1,uint param_2)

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
                    /* WARNING: Could not recover jumptable at 0x0040579f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&switchD_00405695::switchdataD_004057a8)[param_2 & param_1])();
    return;
  default:
    for (; uVar1 != 0; uVar1 = uVar1 - 1) {
      *puVar3 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar3 = puVar3 + 1;
    }
                    /* WARNING: Could not recover jumptable at 0x00405732. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&switchD_00405695::switchdataD_004057a8)[param_2 & param_1])();
    return;
  }
}



/* ==== FUN_00405739 @ 00405739 ==== 
 * signature: undefined __fastcall FUN_00405739(undefined4 param_1, int param_2)
 * body: 00405739-0040573b
 */

/* WARNING: Control flow encountered bad instruction data */

void __fastcall FUN_00405739(undefined4 param_1,int param_2)

{
  char *pcVar1;
  undefined1 in_AL;
  int unaff_EBX;
  int unaff_EDI;
  byte in_CF;
  char in_PF;
  char in_AF;
  char in_ZF;
  char in_SF;
  
  pcVar1 = (char *)(unaff_EDI + 0x57840040 + param_2 * 2);
  *pcVar1 = *pcVar1 + (char)param_1;
  pcVar1 = (char *)(unaff_EDI + 0x40 + param_2 * 2);
  *pcVar1 = *pcVar1 + (char)((uint)unaff_EBX >> 8);
  pcVar1 = (char *)(unaff_EDI + 0x40 + param_2 * 2);
  *pcVar1 = *pcVar1 + (char)((uint)param_2 >> 8);
  pcVar1 = (char *)(unaff_EDI + 0x40 + param_2 * 2);
  *pcVar1 = *pcVar1 + (char)((uint)param_1 >> 8);
  pcVar1 = (char *)(unaff_EDI + 0x40 + param_2 * 2);
  *pcVar1 = *pcVar1 + (char)(CONCAT11(in_SF << 7 | in_ZF << 6 | in_AF << 4 | in_PF << 2 | 2U | in_CF
                                      ,in_AL) + 2 >> 8);
  pcVar1 = (char *)(unaff_EDI + 0x40 + param_2 * 2);
  *pcVar1 = *pcVar1 + (char)unaff_EBX;
  *(char *)(unaff_EBX + -0x761b71bc) = *(char *)(unaff_EBX + -0x761b71bc) + (char)param_1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== FUN_004057a6 @ 004057a6 ==== 
 * signature: int __fastcall FUN_004057a6(char param_1)
 * body: 004057a6-004057a7
 */

int __fastcall FUN_004057a6(char param_1)

{
  int iVar1;
  int unaff_EBX;
  
  iVar1 = CONCAT22(0xc000,CONCAT11(param_1 + '@',0x58)) + 1;
  *(char *)(unaff_EBX + 0x5f5e0845) = *(char *)(unaff_EBX + 0x5f5e0845) + param_1;
  return CONCAT31((int3)((uint)iVar1 >> 8),(char)iVar1 + (char)((uint)iVar1 >> 8)) + 1;
}



/* ==== switchD_00405695::caseD_0 @ 004057b8 ==== 
 * signature: undefined4 __stdcall caseD_0(void)
 * body: 004057b8-004057be
 */

undefined4 switchD_00405695::caseD_0(void)

{
  int unaff_EBP;
  
  return *(undefined4 *)(unaff_EBP + 8);
}



/* ==== FUN_004057dd @ 004057dd ==== 
 * signature: undefined4 __stdcall FUN_004057dd(void)
 * body: 004057dd-004057f6
 */

undefined4 FUN_004057dd(void)

{
  int unaff_EBP;
  undefined1 *unaff_ESI;
  undefined1 *unaff_EDI;
  
  *unaff_EDI = *unaff_ESI;
  unaff_EDI[1] = unaff_ESI[1];
  unaff_EDI[2] = unaff_ESI[2];
  return *(undefined4 *)(unaff_EBP + 8);
}



/* ==== FUN_0040581e @ 0040581e ==== 
 * signature: undefined __fastcall FUN_0040581e(int param_1)
 * body: 0040581e-00405828
 */

void __fastcall FUN_0040581e(int param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00405822. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&PTR_caseD_0_004058f0)[-param_1])();
  return;
}



/* ==== FUN_00405829 @ 00405829 ==== 
 * signature: undefined4 __fastcall FUN_00405829(int param_1)
 * body: 00405829-0040584a;00405858-00405874
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING (jumptable): Stack frame is not setup normally: Input value of stackpointer is not used
    */

undefined4 __fastcall FUN_00405829(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  int unaff_EBP;
  undefined4 *unaff_ESI;
  undefined4 *unaff_EDI;
  
  switch(param_1) {
  case 0:
    goto switchD_00405817_caseD_0;
  case 1:
switchD_00405817_caseD_1:
    *(undefined1 *)((int)unaff_EDI + 3) = *(undefined1 *)((int)unaff_ESI + 3);
    return *(undefined4 *)(unaff_EBP + 8);
  case 2:
switchD_00405817_caseD_2:
    *(undefined1 *)((int)unaff_EDI + 3) = *(undefined1 *)((int)unaff_ESI + 3);
    *(undefined1 *)((int)unaff_EDI + 2) = *(undefined1 *)((int)unaff_ESI + 2);
    return *(undefined4 *)(unaff_EBP + 8);
  case 3:
switchD_00405817_caseD_3:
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
LAB_00405820:
                    /* WARNING: Could not recover jumptable at 0x00405822. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar1 = (*(code *)(&PTR_caseD_0_004058f0)[-(uVar2 >> 2)])();
        return uVar1;
      }
      for (; uVar3 != 0; uVar3 = uVar3 - 1) {
        *unaff_EDI = *unaff_ESI;
        unaff_ESI = unaff_ESI + -1;
        unaff_EDI = unaff_EDI + -1;
      }
      switch(uVar2 & 3) {
      case 1:
        goto switchD_00405817_caseD_1;
      case 2:
        goto switchD_00405817_caseD_2;
      case 3:
        goto switchD_00405817_caseD_3;
      }
      break;
    case 2:
      *(undefined1 *)((int)unaff_EDI + 3) = *(undefined1 *)((int)unaff_ESI + 3);
      uVar3 = uVar2 >> 2;
      *(undefined1 *)((int)unaff_EDI + 2) = *(undefined1 *)((int)unaff_ESI + 2);
      unaff_ESI = (undefined4 *)((int)unaff_ESI + -2);
      unaff_EDI = (undefined4 *)((int)unaff_EDI + -2);
      if (uVar3 < 8) goto LAB_00405820;
      for (; uVar3 != 0; uVar3 = uVar3 - 1) {
        *unaff_EDI = *unaff_ESI;
        unaff_ESI = unaff_ESI + -1;
        unaff_EDI = unaff_EDI + -1;
      }
      switch(uVar2 & 3) {
      case 1:
        goto switchD_00405817_caseD_1;
      case 2:
        goto switchD_00405817_caseD_2;
      case 3:
        goto switchD_00405817_caseD_3;
      }
      break;
    case 3:
      *(undefined1 *)((int)unaff_EDI + 3) = *(undefined1 *)((int)unaff_ESI + 3);
      *(undefined1 *)((int)unaff_EDI + 2) = *(undefined1 *)((int)unaff_ESI + 2);
      uVar3 = uVar2 >> 2;
      *(undefined1 *)((int)unaff_EDI + 1) = *(undefined1 *)((int)unaff_ESI + 1);
      unaff_ESI = (undefined4 *)((int)unaff_ESI + -3);
      unaff_EDI = (undefined4 *)((int)unaff_EDI + -3);
      if (uVar3 < 8) goto LAB_00405820;
      for (; uVar3 != 0; uVar3 = uVar3 - 1) {
        *unaff_EDI = *unaff_ESI;
        unaff_ESI = unaff_ESI + -1;
        unaff_EDI = unaff_EDI + -1;
      }
      switch(uVar2 & 3) {
      case 1:
        goto switchD_00405817_caseD_1;
      case 2:
        goto switchD_00405817_caseD_2;
      case 3:
        goto switchD_00405817_caseD_3;
      }
    }
switchD_00405817_caseD_0:
    return *(undefined4 *)(unaff_EBP + 8);
  }
}



/* ==== FUN_00405875 @ 00405875 ==== 
 * signature: undefined __fastcall FUN_00405875(uint param_1, uint param_2)
 * body: 00405875-0040589e
 */

void __fastcall FUN_00405875(uint param_1,uint param_2)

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
                    /* WARNING: Could not recover jumptable at 0x00405937. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&switchD_00405817::switchdataD_00405940)[param_2 & param_1])();
    return;
  default:
    for (; uVar1 != 0; uVar1 = uVar1 - 1) {
      *puVar3 = *puVar2;
      puVar2 = puVar2 + -1;
      puVar3 = puVar3 + -1;
    }
                    /* WARNING: Could not recover jumptable at 0x00405898. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&switchD_00405817::switchdataD_00405940)[param_2 & param_1])();
    return;
  }
}



/* ==== switchD_0040583d::caseD_3 @ 004058a0 ==== 
 * signature: undefined caseD_3(void)
 * body: 004058a0-004058d0;004058f4-0040593d;00405958-00405964;0040597c-00405994
 */

void __fastcall switchD_0040583d::caseD_3(uint param_1,uint param_2)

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
                    /* WARNING: Could not recover jumptable at 0x00405937. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&switchD_00405817::switchdataD_00405940)[param_2 & param_1])();
    return;
  default:
    for (; uVar1 != 0; uVar1 = uVar1 - 1) {
      *puVar3 = *puVar2;
      puVar2 = puVar2 + -1;
      puVar3 = puVar3 + -1;
    }
                    /* WARNING: Could not recover jumptable at 0x004058ca. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&switchD_00405817::switchdataD_00405940)[param_2 & param_1])();
    return;
  }
}



/* ==== FUN_004058d1 @ 004058d1 ==== 
 * signature: undefined __stdcall FUN_004058d1(void)
 * body: 004058d1-004058d3
 */

void FUN_004058d1(void)

{
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}



/* ==== FUN_0040593e @ 0040593e ==== 
 * signature: int __stdcall FUN_0040593e(void)
 * body: 0040593e-0040593f
 */

int FUN_0040593e(void)

{
  char *pcVar1;
  int in_EAX;
  int unaff_EBX;
  
  *(char *)(in_EAX + 0x5a) = *(char *)(in_EAX + 0x5a) + (char)unaff_EBX;
  *(char *)(in_EAX + 0x5b) = *(char *)(in_EAX + 0x5b) + (char)((uint)in_EAX >> 8);
  pcVar1 = (char *)(in_EAX + 0x40 + unaff_EBX * 2);
  *pcVar1 = *pcVar1 + (char)((uint)unaff_EBX >> 8);
  *(char *)(unaff_EBX + 0x5f5e0845) = *(char *)(unaff_EBX + 0x5f5e0845) + (char)in_EAX;
  return in_EAX + 3;
}



/* ==== switchD_00405817::caseD_0 @ 00405950 ==== 
 * signature: undefined4 __stdcall caseD_0(void)
 * body: 00405950-00405956
 */

undefined4 switchD_00405817::caseD_0(void)

{
  int unaff_EBP;
  
  return *(undefined4 *)(unaff_EBP + 8);
}



/* ==== FUN_00405965 @ 00405965 ==== 
 * signature: undefined4 __stdcall FUN_00405965(void)
 * body: 00405965-0040597a
 */

undefined4 FUN_00405965(void)

{
  int unaff_EBP;
  int unaff_ESI;
  int unaff_EDI;
  
  *(undefined1 *)(unaff_EDI + 3) = *(undefined1 *)(unaff_ESI + 3);
  *(undefined1 *)(unaff_EDI + 2) = *(undefined1 *)(unaff_ESI + 2);
  return *(undefined4 *)(unaff_EBP + 8);
}



/* ==== FUN_004059a0 @ 004059a0 ==== 
 * signature: int * __cdecl FUN_004059a0(int param_1, int param_2)
 * body: 004059a0-00405a37
 */

int * __cdecl FUN_004059a0(int param_1,int param_2)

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
      if (DAT_0040a8c4 < dwBytes) {
LAB_00405a00:
        if (piVar3 != (int *)0x0) {
          return piVar3;
        }
      }
      else {
        piVar3 = FUN_00405210(dwBytes >> 4);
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
          goto LAB_00405a00;
        }
      }
      piVar3 = HeapAlloc(DAT_0041b004,8,dwBytes);
    }
    if ((piVar3 != (int *)0x0) || (DAT_00419ff4 == 0)) {
      return piVar3;
    }
    iVar1 = FUN_00405d70(dwBytes);
    if (iVar1 == 0) {
      return (int *)0x0;
    }
  } while( true );
}



/* ==== FUN_00405a40 @ 00405a40 ==== 
 * signature: undefined __cdecl FUN_00405a40(uint param_1)
 * body: 00405a40-00405aa6
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_00405a40(uint param_1)

{
  uint *puVar1;
  int iVar2;
  
  _DAT_00419c34 = param_1;
  iVar2 = 0;
  puVar1 = &DAT_0040a8d0;
  do {
    if (param_1 == *puVar1) {
      _DAT_00419c30 = *(undefined4 *)(iVar2 * 8 + 0x40a8d4);
      return;
    }
    puVar1 = puVar1 + 2;
    iVar2 = iVar2 + 1;
  } while (puVar1 < &DAT_0040aa38);
  if ((0x12 < param_1) && (param_1 < 0x25)) {
    _DAT_00419c30 = 0xd;
    return;
  }
  if ((param_1 < 0xbc) || (_DAT_00419c30 = 8, 0xca < param_1)) {
    _DAT_00419c30 = 0x16;
  }
  return;
}



/* ==== FUN_00405ab0 @ 00405ab0 ==== 
 * signature: undefined4 __cdecl FUN_00405ab0(uint param_1)
 * body: 00405ab0-00405b43
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_00405ab0(uint param_1)

{
  int iVar1;
  DWORD nStdHandle;
  
  if (param_1 < DAT_0041b120) {
    iVar1 = (param_1 & 0x1f) * 8;
    if (((*(byte *)((&DAT_0041b020)[(int)param_1 >> 5] + 4 + iVar1) & 1) != 0) &&
       (*(int *)((&DAT_0041b020)[(int)param_1 >> 5] + iVar1) != -1)) {
      if (DAT_004081a4 == 1) {
        if (param_1 == 0) {
          nStdHandle = 0xfffffff6;
        }
        else if (param_1 == 1) {
          nStdHandle = 0xfffffff5;
        }
        else {
          if (param_1 != 2) goto LAB_00405b1a;
          nStdHandle = 0xfffffff4;
        }
        SetStdHandle(nStdHandle,(HANDLE)0x0);
      }
LAB_00405b1a:
      *(undefined4 *)((&DAT_0041b020)[(int)param_1 >> 5] + iVar1) = 0xffffffff;
      return 0;
    }
  }
  _DAT_00419c30 = 9;
  _DAT_00419c34 = 0;
  return 0xffffffff;
}



/* ==== FUN_00405b50 @ 00405b50 ==== 
 * signature: undefined4 __cdecl FUN_00405b50(uint param_1)
 * body: 00405b50-00405b93
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_00405b50(uint param_1)

{
  if ((param_1 < DAT_0041b120) &&
     ((*(byte *)((&DAT_0041b020)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 8) & 1) != 0)) {
    return *(undefined4 *)((&DAT_0041b020)[(int)param_1 >> 5] + (param_1 & 0x1f) * 8);
  }
  _DAT_00419c30 = 9;
  _DAT_00419c34 = 0;
  return 0xffffffff;
}



/* ==== FUN_00405ba0 @ 00405ba0 ==== 
 * signature: int __stdcall FUN_00405ba0(void)
 * body: 00405ba0-00405c07
 */

int FUN_00405ba0(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = 3;
  iVar4 = 0;
  if (3 < DAT_0041b000) {
    do {
      piVar1 = *(int **)(DAT_00419ffc + iVar3 * 4);
      if (piVar1 != (int *)0x0) {
        if (((*(byte *)(piVar1 + 3) & 0x83) != 0) && (iVar2 = FUN_00405d90(piVar1), iVar2 != -1)) {
          iVar4 = iVar4 + 1;
        }
        if (0x13 < iVar3) {
          FUN_00404b50(*(undefined **)(DAT_00419ffc + iVar3 * 4));
          *(undefined4 *)(DAT_00419ffc + iVar3 * 4) = 0;
        }
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < DAT_0041b000);
  }
  return iVar4;
}



/* ==== FUN_00405c08 @ 00405c08 ==== 
 * signature: undefined FUN_00405c08(void)
 * body: 00405c08-00405c0f
 */

int FUN_00405c08(int *param_1)

{
  int iVar1;
  
  if (param_1 == (int *)0x0) {
    iVar1 = FUN_00405ce0(0);
    return iVar1;
  }
  iVar1 = FUN_00405c60(param_1);
  if (iVar1 != 0) {
    return -1;
  }
  if ((param_1[3] & 0x4000U) != 0) {
    iVar1 = FUN_00405e10(param_1[4]);
    return -(uint)(iVar1 != 0);
  }
  return 0;
}



/* ==== FUN_00405c10 @ 00405c10 ==== 
 * signature: int __cdecl FUN_00405c10(int * param_1)
 * body: 00405c10-00405c53
 */

int __cdecl FUN_00405c10(int *param_1)

{
  int iVar1;
  
  if (param_1 == (int *)0x0) {
    iVar1 = FUN_00405ce0(0);
    return iVar1;
  }
  iVar1 = FUN_00405c60(param_1);
  if (iVar1 != 0) {
    return -1;
  }
  if ((param_1[3] & 0x4000U) != 0) {
    iVar1 = FUN_00405e10(param_1[4]);
    return -(uint)(iVar1 != 0);
  }
  return 0;
}



/* ==== FUN_00405c54 @ 00405c54 ==== 
 * signature: undefined FUN_00405c54(void)
 * body: 00405c54-00405c5f
 */

undefined4 FUN_00405c54(int *param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  
  uVar3 = 0;
  if ((((byte)param_1[3] & 3) == 2) && ((param_1[3] & 0x108U) != 0)) {
    uVar4 = *param_1 - param_1[2];
    if (0 < (int)uVar4) {
      uVar2 = FUN_00404650(param_1[4],(char *)param_1[2],uVar4);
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



/* ==== FUN_00405c60 @ 00405c60 ==== 
 * signature: undefined4 __cdecl FUN_00405c60(int * param_1)
 * body: 00405c60-00405ccd
 */

undefined4 __cdecl FUN_00405c60(int *param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  
  uVar3 = 0;
  if ((((byte)param_1[3] & 3) == 2) && ((param_1[3] & 0x108U) != 0)) {
    uVar4 = *param_1 - param_1[2];
    if (0 < (int)uVar4) {
      uVar2 = FUN_00404650(param_1[4],(char *)param_1[2],uVar4);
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



/* ==== FUN_00405cd0 @ 00405cd0 ==== 
 * signature: undefined __stdcall FUN_00405cd0(void)
 * body: 00405cd0-00405cd0
 */

void FUN_00405cd0(void)

{
  FUN_00405ce0(1);
  return;
}



/* ==== FUN_00405cd2 @ 00405cd2 ==== 
 * signature: undefined FUN_00405cd2(void)
 * body: 00405cd2-00405cda
 */

void FUN_00405cd2(void)

{
  int unaff_retaddr;
  
  FUN_00405ce0(unaff_retaddr);
  return;
}



/* ==== FUN_00405cdb @ 00405cdb ==== 
 * signature: undefined FUN_00405cdb(void)
 * body: 00405cdb-00405cdf
 */

int FUN_00405cdb(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar3 = 0;
  iVar5 = 0;
  iVar4 = 0;
  if (0 < DAT_0041b000) {
    do {
      piVar1 = *(int **)(DAT_00419ffc + iVar4 * 4);
      if ((piVar1 != (int *)0x0) && ((piVar1[3] & 0x83U) != 0)) {
        if (param_1 == 1) {
          iVar2 = FUN_00405c10(piVar1);
          if (iVar2 != -1) {
            iVar3 = iVar3 + 1;
          }
        }
        else if ((param_1 == 0) && ((piVar1[3] & 2U) != 0)) {
          iVar2 = FUN_00405c10(piVar1);
          if (iVar2 == -1) {
            iVar5 = -1;
          }
        }
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < DAT_0041b000);
  }
  if (param_1 != 1) {
    iVar3 = iVar5;
  }
  return iVar3;
}



/* ==== FUN_00405ce0 @ 00405ce0 ==== 
 * signature: int __stdcall FUN_00405ce0(int param_1)
 * body: 00405ce0-00405ce0
 */

int FUN_00405ce0(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar3 = 0;
  iVar5 = 0;
  iVar4 = 0;
  if (0 < DAT_0041b000) {
    do {
      piVar1 = *(int **)(DAT_00419ffc + iVar4 * 4);
      if ((piVar1 != (int *)0x0) && ((piVar1[3] & 0x83U) != 0)) {
        if (param_1 == 1) {
          iVar2 = FUN_00405c10(piVar1);
          if (iVar2 != -1) {
            iVar3 = iVar3 + 1;
          }
        }
        else if ((param_1 == 0) && ((piVar1[3] & 2U) != 0)) {
          iVar2 = FUN_00405c10(piVar1);
          if (iVar2 == -1) {
            iVar5 = -1;
          }
        }
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < DAT_0041b000);
  }
  if (param_1 != 1) {
    iVar3 = iVar5;
  }
  return iVar3;
}



/* ==== FUN_00405ce5 @ 00405ce5 ==== 
 * signature: undefined FUN_00405ce5(void)
 * body: 00405ce5-00405d51
 */

int FUN_00405ce5(int param_1)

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
      piVar1 = *(int **)(DAT_00419ffc + iVar4 * 4);
      if ((piVar1 != (int *)0x0) && ((piVar1[3] & 0x83U) != 0)) {
        if (param_1 == 1) {
          iVar2 = FUN_00405c10(piVar1);
          if (iVar2 != -1) {
            iVar3 = iVar3 + 1;
          }
        }
        else if ((param_1 == 0) && ((piVar1[3] & 2U) != 0)) {
          iVar2 = FUN_00405c10(piVar1);
          if (iVar2 == -1) {
            iVar5 = -1;
          }
        }
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < DAT_0041b000);
  }
  if (param_1 != 1) {
    iVar3 = iVar5;
  }
  return iVar3;
}



/* ==== FUN_00405d52 @ 00405d52 ==== 
 * signature: undefined FUN_00405d52(void)
 * body: 00405d52-00405d5f
 */

void FUN_00405d52(void)

{
  __amsg_exit(2);
  return;
}



/* ==== FUN_00405d60 @ 00405d60 ==== 
 * signature: undefined __stdcall FUN_00405d60(void)
 * body: 00405d60-00405d6a
 */

void FUN_00405d60(void)

{
  __amsg_exit(2);
  return;
}



/* ==== FUN_00405d70 @ 00405d70 ==== 
 * signature: undefined4 __cdecl FUN_00405d70(undefined4 param_1)
 * body: 00405d70-00405d8f
 */

undefined4 __cdecl FUN_00405d70(undefined4 param_1)

{
  int iVar1;
  
  if (DAT_00419ff8 != (code *)0x0) {
    iVar1 = (*DAT_00419ff8)(param_1);
    if (iVar1 != 0) {
      return 1;
    }
  }
  return 0;
}



/* ==== FUN_00405d90 @ 00405d90 ==== 
 * signature: undefined4 __cdecl FUN_00405d90(int * param_1)
 * body: 00405d90-00405e06
 */

undefined4 __cdecl FUN_00405d90(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0xffffffff;
  if ((param_1[3] & 0x40U) != 0) {
    param_1[3] = 0;
    return 0xffffffff;
  }
  if ((param_1[3] & 0x83U) != 0) {
    uVar2 = FUN_00405c60(param_1);
    FUN_00405f50(param_1);
    iVar1 = FUN_00405e70(param_1[4]);
    if (iVar1 < 0) {
      param_1[3] = 0;
      return 0xffffffff;
    }
    if ((undefined *)param_1[7] != (undefined *)0x0) {
      FUN_00404b50((undefined *)param_1[7]);
      param_1[7] = 0;
    }
  }
  param_1[3] = 0;
  return uVar2;
}



/* ==== FUN_00405e10 @ 00405e10 ==== 
 * signature: undefined4 __cdecl FUN_00405e10(uint param_1)
 * body: 00405e10-00405e6a
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_00405e10(uint param_1)

{
  HANDLE hFile;
  BOOL BVar1;
  DWORD DVar2;
  
  DVar2 = _DAT_00419c34;
  if ((param_1 < DAT_0041b120) &&
     ((*(byte *)((&DAT_0041b020)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 8) & 1) != 0)) {
    hFile = (HANDLE)FUN_00405b50(param_1);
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
  _DAT_00419c34 = DVar2;
  _DAT_00419c30 = 9;
  return 0xffffffff;
}



/* ==== FUN_00405e6b @ 00405e6b ==== 
 * signature: undefined FUN_00405e6b(void)
 * body: 00405e6b-00405e6f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00405e6b(uint param_1)

{
  int iVar1;
  int iVar2;
  HANDLE hObject;
  BOOL BVar3;
  DWORD DVar4;
  int iVar5;
  
  if (DAT_0041b120 <= param_1) {
    _DAT_00419c30 = 9;
    _DAT_00419c34 = 0;
    return 0xffffffff;
  }
  iVar5 = (param_1 & 0x1f) * 8;
  if ((*(byte *)((&DAT_0041b020)[(int)param_1 >> 5] + 4 + iVar5) & 1) == 0) {
    _DAT_00419c30 = 9;
    _DAT_00419c34 = 0;
    return 0xffffffff;
  }
  iVar1 = FUN_00405b50(param_1);
  if (iVar1 != -1) {
    if ((param_1 == 1) || (param_1 == 2)) {
      iVar1 = FUN_00405b50(2);
      iVar2 = FUN_00405b50(1);
      if (iVar2 == iVar1) goto LAB_00405ef7;
    }
    hObject = (HANDLE)FUN_00405b50(param_1);
    BVar3 = CloseHandle(hObject);
    if (BVar3 == 0) {
      DVar4 = GetLastError();
      goto LAB_00405ef9;
    }
  }
LAB_00405ef7:
  DVar4 = 0;
LAB_00405ef9:
  FUN_00405ab0(param_1);
  *(undefined1 *)((&DAT_0041b020)[(int)param_1 >> 5] + 4 + iVar5) = 0;
  if (DVar4 == 0) {
    return 0;
  }
  FUN_00405a40(DVar4);
  return 0xffffffff;
}



/* ==== FUN_00405e70 @ 00405e70 ==== 
 * signature: undefined4 __cdecl FUN_00405e70(uint param_1)
 * body: 00405e70-00405f41
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_00405e70(uint param_1)

{
  int iVar1;
  int iVar2;
  HANDLE hObject;
  BOOL BVar3;
  DWORD DVar4;
  int iVar5;
  
  if (DAT_0041b120 <= param_1) {
    _DAT_00419c30 = 9;
    _DAT_00419c34 = 0;
    return 0xffffffff;
  }
  iVar5 = (param_1 & 0x1f) * 8;
  if ((*(byte *)((&DAT_0041b020)[(int)param_1 >> 5] + 4 + iVar5) & 1) == 0) {
    _DAT_00419c30 = 9;
    _DAT_00419c34 = 0;
    return 0xffffffff;
  }
  iVar1 = FUN_00405b50(param_1);
  if (iVar1 != -1) {
    if ((param_1 == 1) || (param_1 == 2)) {
      iVar1 = FUN_00405b50(2);
      iVar2 = FUN_00405b50(1);
      if (iVar2 == iVar1) goto LAB_00405ef7;
    }
    hObject = (HANDLE)FUN_00405b50(param_1);
    BVar3 = CloseHandle(hObject);
    if (BVar3 == 0) {
      DVar4 = GetLastError();
      goto LAB_00405ef9;
    }
  }
LAB_00405ef7:
  DVar4 = 0;
LAB_00405ef9:
  FUN_00405ab0(param_1);
  *(undefined1 *)((&DAT_0041b020)[(int)param_1 >> 5] + 4 + iVar5) = 0;
  if (DVar4 == 0) {
    return 0;
  }
  FUN_00405a40(DVar4);
  return 0xffffffff;
}



/* ==== FUN_00405f50 @ 00405f50 ==== 
 * signature: undefined __cdecl FUN_00405f50(undefined4 * param_1)
 * body: 00405f50-00405f82
 */

void __cdecl FUN_00405f50(undefined4 *param_1)

{
  if (((param_1[3] & 0x83) != 0) && ((param_1[3] & 8) != 0)) {
    FUN_00404b50((undefined *)param_1[2]);
    param_1[3] = param_1[3] & 0xfffffbf7;
    *param_1 = 0;
    param_1[2] = 0;
    param_1[1] = 0;
  }
  return;
}



/* ==== KERNEL32.DLL::RtlUnwind @ 00405f90 ==== 
 * signature: void __stdcall RtlUnwind(PVOID TargetFrame, PVOID TargetIp, PEXCEPTION_RECORD ExceptionRecord, PVOID ReturnValue)
 * body: 00405f90-00405f95
 * thunk to: KERNEL32.DLL::RtlUnwind
 */

void RtlUnwind(PVOID TargetFrame,PVOID TargetIp,PEXCEPTION_RECORD ExceptionRecord,PVOID ReturnValue)

{
                    /* WARNING: Could not recover jumptable at 0x00405f90. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  RtlUnwind(TargetFrame,TargetIp,ExceptionRecord,ReturnValue);
  return;
}



/* ==== FUN_00405fa0 @ 00405fa0 ==== 
 * signature: undefined __cdecl FUN_00405fa0(char * param_1, uint param_2)
 * body: 00405fa0-00405fb4
 */

void __cdecl FUN_00405fa0(char *param_1,uint param_2)

{
  FUN_00405fc0(0,param_1,param_2);
  return;
}



/* ==== FUN_00405fc0 @ 00405fc0 ==== 
 * signature: char * __cdecl FUN_00405fc0(uint param_1, char * param_2, uint param_3)
 * body: 00405fc0-004060e2
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

char * __cdecl FUN_00405fc0(uint param_1,char *param_2,uint param_3)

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
    iVar2 = FUN_004060f0(param_1);
    if (iVar2 == 0) {
      _DAT_00419c34 = 0xf;
      _DAT_00419c30 = 0xd;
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
    param_2 = (char *)FUN_00404ba0(uVar4);
    if (param_2 == (char *)0x0) {
      _DAT_00419c30 = 0xc;
      return (char *)0x0;
    }
  }
  else if ((int)param_3 < (int)uVar4) {
    _DAT_00419c30 = 0x22;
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



/* ==== FUN_004060f0 @ 004060f0 ==== 
 * signature: undefined4 __cdecl FUN_004060f0(uint param_1)
 * body: 004060f0-0040612f
 */

undefined4 __cdecl FUN_004060f0(uint param_1)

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



/* ==== FUN_00406130 @ 00406130 ==== 
 * signature: char * __cdecl FUN_00406130(uint param_1, char * param_2, uint param_3)
 * body: 00406130-0040616c
 */

char * __cdecl FUN_00406130(uint param_1,char *param_2,uint param_3)

{
  if ((param_3 == 10) && ((int)param_1 < 0)) {
    FUN_00406170(param_1,param_2,10,1);
    return param_2;
  }
  FUN_00406170(param_1,param_2,param_3,0);
  return param_2;
}



/* ==== FUN_00406170 @ 00406170 ==== 
 * signature: undefined __cdecl FUN_00406170(uint param_1, char * param_2, uint param_3, int param_4)
 * body: 00406170-004061d0
 */

void __cdecl FUN_00406170(uint param_1,char *param_2,uint param_3,int param_4)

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


