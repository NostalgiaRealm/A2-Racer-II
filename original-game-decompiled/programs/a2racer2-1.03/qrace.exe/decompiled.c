/* Ghidra 12.1.4 generated C-like pseudocode for qrace.exe.
 * Not original source. Names and types are inferred unless a header says otherwise. Not verified to compile. */

/* ==== FUN_00401000 @ 00401000 ==== 
 * signature: undefined4 __stdcall FUN_00401000(undefined4 * param_1, char * param_2, char * param_3)
 * body: 00401000-00401088
 */

undefined4 FUN_00401000(undefined4 *param_1,char *param_2,char *param_3)

{
  int iVar1;
  
  if (param_1 != (undefined4 *)0x0) {
    iVar1 = DAT_00406020 * 0x1a0;
    *(undefined4 *)(iVar1 + 0x4086f0) = *param_1;
    *(undefined4 *)(iVar1 + 0x4086f4) = param_1[1];
    *(undefined4 *)(iVar1 + 0x4086f8) = param_1[2];
    *(undefined4 *)(iVar1 + 0x4086fc) = param_1[3];
    _strncpy(&DAT_00408700 + iVar1,param_2,99);
    _strncpy((char *)(iVar1 + 0x4087c8),param_3,99);
    DAT_00406020 = DAT_00406020 + 1;
  }
  if (100 < DAT_00406020) {
    DAT_00406020 = 99;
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
  
  _strncpy(&DAT_00408700,s_Automatisch_00406024,99);
  DirectDrawEnumerateA(FUN_00401000,0);
  iVar1 = 0;
  if (0 < DAT_00406020) {
    puVar2 = &DAT_00408700;
    do {
      wParam = 0;
      Msg = 0x143;
      lParam = puVar2;
      hWnd = GetDlgItem(DAT_004178c8,0x40f);
      SendMessageA(hWnd,Msg,wParam,(LPARAM)lParam);
      iVar1 = iVar1 + 1;
      puVar2 = puVar2 + 0x1a0;
    } while (iVar1 < DAT_00406020);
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
  
  FUN_004040a0((char *)&DAT_00417790,0x118);
  uVar2 = 0xffffffff;
  pcVar5 = (char *)&DAT_00417790;
  do {
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  if ((&DAT_0041778e)[~uVar2] != '\\') {
    uVar2 = 0xffffffff;
    pcVar5 = &DAT_00406030;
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
    pcVar5 = (char *)&DAT_00417790;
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
  pcVar7 = (char *)&DAT_00417790;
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
  _DAT_004178bc = 1;
  return;
}



/* ==== FUN_004011b0 @ 004011b0 ==== 
 * signature: undefined __cdecl FUN_004011b0(LPCSTR param_1, LPCSTR param_2, uint param_3)
 * body: 004011b0-004011e4
 */

void __cdecl FUN_004011b0(LPCSTR param_1,LPCSTR param_2,uint param_3)

{
  char local_24 [36];
  
  FUN_00404230(param_3,local_24,10);
  WritePrivateProfileStringA(param_1,param_2,local_24,(LPCSTR)&DAT_00417790);
  return;
}



/* ==== FUN_004011f0 @ 004011f0 ==== 
 * signature: undefined __cdecl FUN_004011f0(LPCSTR param_1, LPCSTR param_2)
 * body: 004011f0-00401207
 */

void __cdecl FUN_004011f0(LPCSTR param_1,LPCSTR param_2)

{
  GetPrivateProfileIntA(param_1,param_2,0,(LPCSTR)&DAT_00417790);
  return;
}



/* ==== FUN_00401210 @ 00401210 ==== 
 * signature: undefined __stdcall FUN_00401210(void)
 * body: 00401210-00401273
 */

void FUN_00401210(void)

{
  HWND pHVar1;
  char *pcVar2;
  UINT UVar3;
  WPARAM WVar4;
  char *pcVar5;
  
  pcVar2 = s_Amsterdam_start_004060a8;
  do {
    WVar4 = 0;
    UVar3 = 0x143;
    pcVar5 = pcVar2;
    pHVar1 = GetDlgItem(DAT_004178c8,0x410);
    SendMessageA(pHVar1,UVar3,WVar4,(LPARAM)pcVar5);
    pcVar2 = pcVar2 + 0x20;
  } while ((int)pcVar2 < 0x406188);
  pcVar2 = s_Trabant_00406038;
  do {
    WVar4 = 0;
    UVar3 = 0x143;
    pcVar5 = pcVar2;
    pHVar1 = GetDlgItem(DAT_004178c8,0x411);
    SendMessageA(pHVar1,UVar3,WVar4,(LPARAM)pcVar5);
    pcVar2 = pcVar2 + 0x10;
  } while ((int)pcVar2 < 0x4060a8);
  return;
}



/* ==== FUN_00401280 @ 00401280 ==== 
 * signature: undefined __stdcall FUN_00401280(void)
 * body: 00401280-004012cc
 */

void FUN_00401280(void)

{
  HWND pHVar1;
  UINT UVar2;
  WPARAM WVar3;
  LPARAM LVar4;
  
  LVar4 = 0;
  UVar2 = 0x14e;
  WVar3 = DAT_004178cc;
  pHVar1 = GetDlgItem(DAT_004178c8,0x410);
  SendMessageA(pHVar1,UVar2,WVar3,LVar4);
  LVar4 = 0;
  UVar2 = 0x14e;
  WVar3 = DAT_004178c4;
  pHVar1 = GetDlgItem(DAT_004178c8,0x411);
  SendMessageA(pHVar1,UVar2,WVar3,LVar4);
  return;
}



/* ==== FUN_004012d0 @ 004012d0 ==== 
 * signature: undefined __stdcall FUN_004012d0(void)
 * body: 004012d0-0040130f
 */

void FUN_004012d0(void)

{
  FUN_00401110(s_game_ini_004061a4);
  DAT_004178cc = FUN_004011f0(s_ETAPPE_00406194,s_etappe_0040619c);
  DAT_004178c4 = FUN_004011f0(s_PLAYER_00406188,&DAT_00406190);
  FUN_00401280();
  return;
}



/* ==== FUN_00401310 @ 00401310 ==== 
 * signature: undefined __stdcall FUN_00401310(void)
 * body: 00401310-00401427
 */

void FUN_00401310(void)

{
  HWND pHVar1;
  UINT UVar2;
  WPARAM WVar3;
  LPARAM LVar4;
  
  LVar4 = 0;
  WVar3 = 0;
  UVar2 = 0x147;
  pHVar1 = GetDlgItem(DAT_004178c8,0x410);
  DAT_004178cc = SendMessageA(pHVar1,UVar2,WVar3,LVar4);
  LVar4 = 0;
  WVar3 = 0;
  UVar2 = 0x147;
  pHVar1 = GetDlgItem(DAT_004178c8,0x411);
  DAT_004178c4 = SendMessageA(pHVar1,UVar2,WVar3,LVar4);
  FUN_00401110(s_game_ini_004061a4);
  FUN_004011b0(s_ETAPPE_00406194,s_etappe_0040619c,DAT_004178cc);
  FUN_004011b0(s_PLAYER_00406188,&DAT_00406190,DAT_004178c4);
  FUN_004011b0(s_PLAYER_00406188,s_damage_004061e4,0);
  FUN_004011b0(s_PLAYER_00406188,s_copland_004061dc,0);
  FUN_004011b0(s_PLAYER_00406188,s_motor_004061d4,1);
  FUN_004011b0(s_PLAYER_00406188,s_banden_004061cc,1);
  FUN_004011b0(s_PLAYER_00406188,&DAT_004061c8,1);
  FUN_004011b0(s_PLAYER_00406188,s_turbo_004061c0,1);
  FUN_004011b0(s_PLAYER_00406188,s_versnellingsbak_004061b0,1);
  return;
}



/* ==== FUN_00401430 @ 00401430 ==== 
 * signature: undefined __stdcall FUN_00401430(void)
 * body: 00401430-00401443
 */

void FUN_00401430(void)

{
  FUN_00401090();
  FUN_00401210();
  FUN_004012d0();
  FUN_00401280();
  return;
}



/* ==== FUN_00401450 @ 00401450 ==== 
 * signature: undefined __stdcall FUN_00401450(void)
 * body: 00401450-00401450
 */

void FUN_00401450(void)

{
  return;
}



/* ==== FUN_00401460 @ 00401460 ==== 
 * signature: undefined4 __stdcall FUN_00401460(HINSTANCE param_1, int param_2, undefined4 param_3, int param_4)
 * body: 00401460-00401593
 */

undefined4 FUN_00401460(HINSTANCE param_1,int param_2,undefined4 param_3,int param_4)

{
  ATOM AVar1;
  BOOL BVar2;
  tagMSG local_4c;
  WNDCLASSEXA local_30;
  
  DAT_004178d0 = param_1;
  if (param_2 == 0) {
    local_30.cbSize = 0x30;
    local_30.lpszClassName = s_3DS2N64_00406224;
    local_30.style = 3;
    local_30.hInstance = param_1;
    local_30.lpfnWndProc = FUN_004016a0;
    local_30.hCursor = LoadCursorA((HINSTANCE)0x0,(LPCSTR)0x7f00);
    local_30.hIcon = LoadIconA(param_1,(LPCSTR)0x71);
    local_30.lpszMenuName = (LPCSTR)0x0;
    local_30.hbrBackground = (HBRUSH)0x5;
    local_30.cbClsExtra = 0;
    local_30.cbWndExtra = 0x1e;
    local_30.hIconSm = (HICON)0x0;
    AVar1 = RegisterClassExA(&local_30);
    if (AVar1 == 0) {
      MessageBoxA((HWND)0x0,s_WinMain____RegisterClass___faile_004061ec,s_Err___7_CCWINMAP_00406210,
                  0x30);
      return 0;
    }
  }
  InitCommonControls();
  DAT_004178c8 = CreateDialogParamA(param_1,(LPCSTR)0x65,(HWND)0x0,(DLGPROC)0x0,0);
  FUN_00401430();
  ShowWindow(DAT_004178c8,param_4);
  while( true ) {
    do {
      BVar2 = PeekMessageA(&local_4c,(HWND)0x0,0,0,1);
    } while (BVar2 == 0);
    if (local_4c.message == 0x12) break;
    TranslateMessage(&local_4c);
    DispatchMessageA(&local_4c);
  }
  FUN_00401450();
  return local_4c.wParam;
}



/* ==== FUN_004015a0 @ 004015a0 ==== 
 * signature: undefined __stdcall FUN_004015a0(void)
 * body: 004015a0-00401693
 */

void FUN_004015a0(void)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  char *pcVar7;
  _STARTUPINFOA local_cc;
  CHAR local_88 [40];
  _PROCESS_INFORMATION local_60;
  CHAR local_50 [40];
  CHAR local_28 [40];
  
  LoadStringA(DAT_004178d0,1,local_50,0x28);
  LoadStringA(DAT_004178d0,2,local_88,0x28);
  uVar2 = 0xffffffff;
  pcVar5 = &DAT_0040622c;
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
  pcVar5 = local_88;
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
  LoadStringA(DAT_004178d0,3,local_28,0x28);
  local_cc.cb = 0x44;
  local_cc.lpDesktop = (LPSTR)0x0;
  local_cc.lpReserved = (LPSTR)0x0;
  local_cc.lpTitle = (LPSTR)0x0;
  local_cc.dwX = 0;
  local_cc.dwY = 0;
  local_cc.dwXSize = 0;
  local_cc.dwYSize = 0;
  local_cc.dwXCountChars = 0;
  local_cc.dwYCountChars = 0;
  local_cc.dwFillAttribute = 0;
  local_cc.dwFlags = 0;
  local_cc.wShowWindow = 0;
  local_cc.cbReserved2 = 0;
  local_cc.lpReserved2 = (LPBYTE)0x0;
  local_cc.hStdInput = (HANDLE)0x0;
  local_cc.hStdOutput = (HANDLE)0x0;
  local_cc.hStdError = (HANDLE)0x0;
  CreateProcessA(local_88,(LPSTR)0x0,(LPSECURITY_ATTRIBUTES)0x0,(LPSECURITY_ATTRIBUTES)0x0,0,0x280,
                 (LPVOID)0x0,(LPCSTR)0x0,&local_cc,&local_60);
  return;
}



/* ==== FUN_004016a0 @ 004016a0 ==== 
 * signature: LRESULT __stdcall FUN_004016a0(HWND param_1, uint param_2, uint param_3, LPARAM param_4)
 * body: 004016a0-0040183a
 */

LRESULT FUN_004016a0(HWND param_1,uint param_2,uint param_3,LPARAM param_4)

{
  HWND hWnd;
  LRESULT LVar1;
  int iVar2;
  tagRECT local_10;
  
  if (param_2 < 0x11) {
    if (param_2 == 0x10) {
      DestroyWindow(param_1);
      return 0;
    }
    switch(param_2) {
    case 1:
      hWnd = GetDlgItem(param_1,0x414);
      if (hWnd != (HWND)0x0) {
        SendMessageA(hWnd,0x406,0,0x630000);
        return 0;
      }
      break;
    case 2:
      PostQuitMessage(0);
      return 0;
    case 3:
      GetWindowRect(param_1,&local_10);
      return 0;
    default:
switchD_004016be_caseD_4:
      LVar1 = DefWindowProcA(param_1,param_2,param_3,param_4);
      return LVar1;
    case 5:
      break;
    }
  }
  else if (param_2 == 0x101) {
    if (param_3 != 0xd) {
      if (param_3 != 0x1b) {
        LVar1 = DefWindowProcA(param_1,0x101,param_3,param_4);
        return LVar1;
      }
      PostMessageA(param_1,0x10,0,0);
      return 0;
    }
    FUN_00401310();
    iVar2 = FUN_004015a0();
    if (iVar2 == 0) {
      MessageBoxA(param_1,s_Failed_to_launch_A2Racer_2_00406234,s_Error_00406250,0);
    }
  }
  else if (param_2 == 0x111) {
    if ((param_3 & 0xffff) == 0x3f6) {
      FUN_00401310();
      iVar2 = FUN_004015a0();
      if (iVar2 == 0) {
        MessageBoxA(param_1,s_Failed_to_launch_A2Racer_2_00406234,s_Error_00406250,0);
        return 0;
      }
    }
    else if ((param_3 & 0xffff) == 0x3f7) {
      PostMessageA(param_1,0x10,0,0);
      return 0;
    }
  }
  else if (param_2 != 0x201) goto switchD_004016be_caseD_4;
  return 0;
}



/* ==== DDRAW.DLL::DirectDrawEnumerateA @ 00401850 ==== 
 * signature: undefined DirectDrawEnumerateA(void)
 * body: 00401850-00401855
 * thunk to: DDRAW.DLL::DirectDrawEnumerateA
 */

void DirectDrawEnumerateA(void)

{
                    /* WARNING: Could not recover jumptable at 0x00401850. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DirectDrawEnumerateA();
  return;
}



/* ==== _strncpy @ 00401860 ==== 
 * signature: char * __cdecl _strncpy(char * _Dest, char * _Source, size_t _Count)
 * body: 00401860-0040195d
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
        goto joined_r0x0040189e;
      }
    }
    do {
      if (((uint)puVar5 & 3) == 0) {
        uVar4 = _Count >> 2;
        cVar3 = '\0';
        if (uVar4 == 0) goto LAB_004018db;
        goto LAB_00401949;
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
joined_r0x00401945:
          while( true ) {
            uVar4 = uVar4 - 1;
            puVar5 = puVar5 + 1;
            if (uVar4 == 0) break;
LAB_00401949:
            *puVar5 = 0;
          }
          cVar3 = '\0';
          _Count = _Count & 3;
          if (_Count != 0) goto LAB_004018db;
          return _Dest;
        }
        if ((char)(uVar2 >> 8) == '\0') {
          *puVar5 = uVar2 & 0xff;
          goto joined_r0x00401945;
        }
        if ((uVar2 & 0xff0000) == 0) {
          *puVar5 = uVar2 & 0xffff;
          goto joined_r0x00401945;
        }
        if ((uVar2 & 0xff000000) == 0) {
          *puVar5 = uVar2;
          goto joined_r0x00401945;
        }
      }
      *puVar5 = uVar2;
      puVar5 = puVar5 + 1;
      uVar4 = uVar4 - 1;
joined_r0x0040189e:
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
LAB_004018db:
        *(char *)puVar5 = cVar3;
        puVar5 = (uint *)((int)puVar5 + 1);
      }
      return _Dest;
    }
    _Count = _Count - 1;
  } while (_Count != 0);
  return _Dest;
}



/* ==== FUN_00401960 @ 00401960 ==== 
 * signature: uint * __cdecl FUN_00401960(uint * param_1, char * param_2)
 * body: 00401960-004019df;00401be0-00401be4
 */

uint * __cdecl FUN_00401960(uint *param_1,char *param_2)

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



/* ==== entry @ 004019e0 ==== 
 * signature: undefined __stdcall entry(void)
 * body: 004019e0-00401b29;00401b66-00401b74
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
  puStack_c = &DAT_00405100;
  pcStack_10 = FUN_00402d48;
  local_14 = ExceptionList;
  local_1c = &stack0xffffff88;
  ExceptionList = &local_14;
  DVar2 = GetVersion();
  _DAT_004178f8 = DVar2 >> 8 & 0xff;
  _DAT_004178f4 = DVar2 & 0xff;
  _DAT_004178f0 = _DAT_004178f4 * 0x100 + _DAT_004178f8;
  _DAT_004178ec = DVar2 >> 0x10;
  iVar3 = FUN_00402c10();
  if (iVar3 == 0) {
    FUN_00401bb0((undefined *)0x1c);
  }
  local_8 = 0;
  FUN_00402a10();
  FUN_00402a00();
  DAT_00417dd4 = (byte *)GetCommandLineA();
  DAT_004178d4 = FUN_004023c0();
  if ((DAT_004178d4 == (LPSTR)0x0) || (DAT_00417dd4 == (byte *)0x0)) {
    FUN_00401d20(0xffffffff);
  }
  FUN_00402110();
  FUN_00402020();
  FUN_00401cf0();
  pbVar7 = DAT_00417dd4;
  if (*DAT_00417dd4 == 0x22) {
    while( true ) {
      pbVar8 = pbVar7;
      pbVar7 = pbVar8 + 1;
      bVar1 = *pbVar7;
      if ((bVar1 == 0x22) || (bVar1 == 0)) break;
      iVar3 = FUN_00401fc0((uint)bVar1);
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
  UVar6 = FUN_00401460(pHVar5,iVar3,pbVar7,uVar4);
  FUN_00401d20(UVar6);
  ExceptionList = local_14;
  return;
}



/* ==== FUN_00401b2a @ 00401b2a ==== 
 * signature: undefined __stdcall FUN_00401b2a(void)
 * body: 00401b2a-00401b3e
 */

void FUN_00401b2a(void)

{
  DWORD DVar1;
  int unaff_EBP;
  
  DVar1 = (*(_EXCEPTION_POINTERS **)(unaff_EBP + -0x14))->ExceptionRecord->ExceptionCode;
  *(DWORD *)(unaff_EBP + -0x68) = DVar1;
  FUN_00401e30(DVar1,*(_EXCEPTION_POINTERS **)(unaff_EBP + -0x14));
  return;
}



/* ==== FUN_00401b3f @ 00401b3f ==== 
 * signature: undefined __stdcall FUN_00401b3f(void)
 * body: 00401b3f-00401b65
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_00401b3f(void)

{
  int iVar1;
  int unaff_EBP;
  
  iVar1 = *(int *)(unaff_EBP + -0x18);
  *(undefined4 *)(iVar1 + -4) = *(undefined4 *)(unaff_EBP + -0x68);
                    /* WARNING: Subroutine does not return */
  *(undefined4 *)(iVar1 + -8) = 0x401b4b;
  __exit(*(int *)(iVar1 + -4));
}



/* ==== __amsg_exit @ 00401b80 ==== 
 * signature: void __cdecl __amsg_exit(int param_1)
 * body: 00401b80-00401ba5
 * note: Library Function - Single Match  __amsg_exit  Library: Visual Studio 1998 Release
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00401ba6-00401ba9
 */

/* Library Function - Single Match
    __amsg_exit
   
   Library: Visual Studio 1998 Release */

void __cdecl __amsg_exit(int param_1)

{
  if (DAT_004178dc == 1) {
    FUN_00402e20();
  }
  FUN_00402e60((undefined *)param_1);
  (*(code *)PTR___exit_00406260)(0xff);
  return;
}



/* ==== FUN_00401bb0 @ 00401bb0 ==== 
 * signature: undefined __cdecl FUN_00401bb0(undefined * param_1)
 * body: 00401bb0-00401bd5
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00401bd6-00401bd6
 */

void __cdecl FUN_00401bb0(undefined *param_1)

{
  if (DAT_004178dc == 1) {
    FUN_00402e20();
  }
  FUN_00402e60(param_1);
                    /* WARNING: Subroutine does not return */
  ExitProcess(0xff);
}



/* ==== FUN_00401be5 @ 00401be5 ==== 
 * signature: undefined FUN_00401be5(void)
 * body: 00401be5-00401cab
 */

uint * FUN_00401be5(uint *param_1,char param_2)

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



/* ==== FUN_00401cac @ 00401cac ==== 
 * signature: undefined FUN_00401cac(void)
 * body: 00401cac-00401cac
 */

void FUN_00401cac(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_00401cad @ 00401cad ==== 
 * signature: undefined FUN_00401cad(void)
 * body: 00401cad-00401cad
 */

void FUN_00401cad(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_00401cae @ 00401cae ==== 
 * signature: undefined FUN_00401cae(void)
 * body: 00401cae-00401cae
 */

void FUN_00401cae(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_00401caf @ 00401caf ==== 
 * signature: undefined FUN_00401caf(void)
 * body: 00401caf-00401caf
 */

void FUN_00401caf(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_00401cb0 @ 00401cb0 ==== 
 * signature: undefined FUN_00401cb0(void)
 * body: 00401cb0-00401ce3
 */

longlong FUN_00401cb0(uint param_1,int param_2,uint param_3,int param_4)

{
  if (param_4 == 0 && param_2 == 0) {
    return (ulonglong)param_1 * (ulonglong)param_3;
  }
  return CONCAT44((int)((ulonglong)param_1 * (ulonglong)param_3 >> 0x20) +
                  param_2 * param_3 + param_1 * param_4,
                  (int)((ulonglong)param_1 * (ulonglong)param_3));
}



/* ==== FUN_00401ce4 @ 00401ce4 ==== 
 * signature: undefined FUN_00401ce4(void)
 * body: 00401ce4-00401ce4
 */

void FUN_00401ce4(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_00401ce5 @ 00401ce5 ==== 
 * signature: undefined FUN_00401ce5(void)
 * body: 00401ce5-00401ce5
 */

void FUN_00401ce5(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_00401ce6 @ 00401ce6 ==== 
 * signature: undefined FUN_00401ce6(void)
 * body: 00401ce6-00401ce6
 */

void FUN_00401ce6(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_00401ce7 @ 00401ce7 ==== 
 * signature: undefined FUN_00401ce7(void)
 * body: 00401ce7-00401ce7
 */

void FUN_00401ce7(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_00401ce8 @ 00401ce8 ==== 
 * signature: undefined FUN_00401ce8(void)
 * body: 00401ce8-00401ce8
 */

void FUN_00401ce8(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_00401ce9 @ 00401ce9 ==== 
 * signature: undefined FUN_00401ce9(void)
 * body: 00401ce9-00401ce9
 */

void FUN_00401ce9(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_00401cea @ 00401cea ==== 
 * signature: undefined FUN_00401cea(void)
 * body: 00401cea-00401cea
 */

void FUN_00401cea(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_00401ceb @ 00401ceb ==== 
 * signature: undefined FUN_00401ceb(void)
 * body: 00401ceb-00401ceb
 */

void FUN_00401ceb(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_00401cec @ 00401cec ==== 
 * signature: undefined FUN_00401cec(void)
 * body: 00401cec-00401cec
 */

void FUN_00401cec(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_00401ced @ 00401ced ==== 
 * signature: undefined FUN_00401ced(void)
 * body: 00401ced-00401ced
 */

void FUN_00401ced(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_00401cee @ 00401cee ==== 
 * signature: undefined FUN_00401cee(void)
 * body: 00401cee-00401cee
 */

void FUN_00401cee(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_00401cef @ 00401cef ==== 
 * signature: undefined FUN_00401cef(void)
 * body: 00401cef-00401cef
 */

void FUN_00401cef(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_00401cf0 @ 00401cf0 ==== 
 * signature: undefined __stdcall FUN_00401cf0(void)
 * body: 00401cf0-00401d1f
 */

void FUN_00401cf0(void)

{
  if (DAT_00417dd0 != (code *)0x0) {
    (*DAT_00417dd0)();
  }
  FUN_00401e10((undefined4 *)&DAT_00406008,(undefined4 *)&DAT_0040600c);
  FUN_00401e10((undefined4 *)&DAT_00406000,(undefined4 *)&DAT_00406004);
  return;
}



/* ==== FUN_00401d20 @ 00401d20 ==== 
 * signature: undefined __cdecl FUN_00401d20(UINT param_1)
 * body: 00401d20-00401d31
 */

void __cdecl FUN_00401d20(UINT param_1)

{
  FUN_00401d60(param_1,0,0);
  return;
}



/* ==== __exit @ 00401d40 ==== 
 * signature: noreturn void __cdecl __exit(int _Code)
 * body: 00401d40-00401d51
 * note: Library Function - Single Match  __exit  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __exit
   
   Library: Visual Studio 1998 Release */

void __cdecl __exit(int _Code)

{
  FUN_00401d60(_Code,1,0);
  return;
}



/* ==== FUN_00401d60 @ 00401d60 ==== 
 * signature: undefined __cdecl FUN_00401d60(UINT param_1, int param_2, int param_3)
 * body: 00401d60-00401e03
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_00401d60(UINT param_1,int param_2,int param_3)

{
  HANDLE hProcess;
  undefined4 *puVar1;
  undefined4 *puVar2;
  UINT uExitCode;
  
  if (DAT_00417928 == 1) {
    uExitCode = param_1;
    hProcess = GetCurrentProcess();
    TerminateProcess(hProcess,uExitCode);
  }
  _DAT_00417924 = 1;
  DAT_00417920 = (undefined1)param_3;
  if (param_2 == 0) {
    if ((DAT_00417dcc != (undefined4 *)0x0) &&
       (puVar2 = (undefined4 *)(DAT_00417dc8 + -4), puVar1 = DAT_00417dcc, DAT_00417dcc <= puVar2))
    {
      do {
        if ((code *)*puVar2 != (code *)0x0) {
          (*(code *)*puVar2)();
          puVar1 = DAT_00417dcc;
        }
        puVar2 = puVar2 + -1;
      } while (puVar1 <= puVar2);
    }
    FUN_00401e10((undefined4 *)&DAT_00406010,(undefined4 *)&DAT_00406014);
  }
  FUN_00401e10((undefined4 *)&DAT_00406018,(undefined4 *)&DAT_0040601c);
  if (param_3 == 0) {
    DAT_00417928 = 1;
                    /* WARNING: Subroutine does not return */
    ExitProcess(param_1);
  }
  return;
}



/* ==== FUN_00401e10 @ 00401e10 ==== 
 * signature: undefined __cdecl FUN_00401e10(undefined4 * param_1, undefined4 * param_2)
 * body: 00401e10-00401e2f
 */

void __cdecl FUN_00401e10(undefined4 *param_1,undefined4 *param_2)

{
  for (; param_1 < param_2; param_1 = param_1 + 1) {
    if ((code *)*param_1 != (code *)0x0) {
      (*(code *)*param_1)();
    }
  }
  return;
}



/* ==== FUN_00401e30 @ 00401e30 ==== 
 * signature: LONG __cdecl FUN_00401e30(int param_1, _EXCEPTION_POINTERS * param_2)
 * body: 00401e30-00401f6d
 */

LONG __cdecl FUN_00401e30(int param_1,_EXCEPTION_POINTERS *param_2)

{
  code *pcVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *piVar4;
  LONG LVar5;
  undefined4 *puVar6;
  int iVar7;
  
  piVar4 = FUN_00401f70(param_1);
  uVar3 = DAT_0041792c;
  if ((piVar4 == (int *)0x0) || (pcVar1 = (code *)piVar4[2], pcVar1 == (code *)0x0)) {
    LVar5 = UnhandledExceptionFilter(param_2);
    return LVar5;
  }
  if (pcVar1 == (code *)0x5) {
    piVar4[2] = 0;
    return 1;
  }
  if (pcVar1 != (code *)0x1) {
    DAT_0041792c = param_2;
    if (piVar4[1] == 8) {
      if (DAT_00406508 < DAT_0040650c + DAT_00406508) {
        iVar7 = (DAT_0040650c + DAT_00406508) - DAT_00406508;
        puVar6 = (undefined4 *)(DAT_00406508 * 0xc + 0x406498);
        do {
          *puVar6 = 0;
          puVar6 = puVar6 + 3;
          iVar7 = iVar7 + -1;
        } while (iVar7 != 0);
      }
      uVar2 = DAT_00406514;
      iVar7 = *piVar4;
      if (iVar7 == -0x3fffff72) {
        DAT_00406514 = 0x83;
      }
      else if (iVar7 == -0x3fffff70) {
        DAT_00406514 = 0x81;
      }
      else if (iVar7 == -0x3fffff6f) {
        DAT_00406514 = 0x84;
      }
      else if (iVar7 == -0x3fffff6d) {
        DAT_00406514 = 0x85;
      }
      else if (iVar7 == -0x3fffff73) {
        DAT_00406514 = 0x82;
      }
      else if (iVar7 == -0x3fffff71) {
        DAT_00406514 = 0x86;
      }
      else if (iVar7 == -0x3fffff6e) {
        DAT_00406514 = 0x8a;
      }
      (*pcVar1)(8,DAT_00406514);
      DAT_00406514 = uVar2;
      DAT_0041792c = (_EXCEPTION_POINTERS *)uVar3;
      return -1;
    }
    piVar4[2] = 0;
    (*pcVar1)(piVar4[1]);
    DAT_0041792c = (_EXCEPTION_POINTERS *)uVar3;
    return -1;
  }
  return -1;
}



/* ==== FUN_00401f70 @ 00401f70 ==== 
 * signature: int * __cdecl FUN_00401f70(int param_1)
 * body: 00401f70-00401fb4
 */

int * __cdecl FUN_00401f70(int param_1)

{
  int *piVar1;
  
  piVar1 = &DAT_00406490;
  if (DAT_00406490 != param_1) {
    do {
      piVar1 = piVar1 + 3;
      if (&DAT_00406490 + DAT_00406510 * 3 <= piVar1) break;
    } while (*piVar1 != param_1);
  }
  if ((&DAT_00406490 + DAT_00406510 * 3 <= piVar1) || (*piVar1 != param_1)) {
    piVar1 = (int *)0x0;
  }
  return piVar1;
}



/* ==== FUN_00401fc0 @ 00401fc0 ==== 
 * signature: undefined __cdecl FUN_00401fc0(uint param_1)
 * body: 00401fc0-00401fd1
 */

void __cdecl FUN_00401fc0(uint param_1)

{
  FUN_00401fe0(param_1,0,4);
  return;
}



/* ==== FUN_00401fe0 @ 00401fe0 ==== 
 * signature: undefined4 __cdecl FUN_00401fe0(uint param_1, uint param_2, byte param_3)
 * body: 00401fe0-00402019
 */

undefined4 __cdecl FUN_00401fe0(uint param_1,uint param_2,byte param_3)

{
  uint uVar1;
  
  if ((*(byte *)((int)&DAT_00417a40 + (param_1 & 0xff) + 1) & param_3) == 0) {
    if (param_2 == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = *(ushort *)(&DAT_0040627a + (param_1 & 0xff) * 2) & param_2;
    }
    if (uVar1 == 0) {
      return 0;
    }
  }
  return 1;
}



/* ==== FUN_00402020 @ 00402020 ==== 
 * signature: undefined __stdcall FUN_00402020(void)
 * body: 00402020-0040210d
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00402020(void)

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
  cVar2 = *DAT_004178d4;
  pcVar7 = DAT_004178d4;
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
  piVar3 = (int *)FUN_004031d0(iVar8 * 4 + 4);
  _DAT_00417908 = piVar3;
  if (piVar3 == (int *)0x0) {
    __amsg_exit(9);
  }
  cVar2 = *DAT_004178d4;
  local_4 = piVar3;
  pcVar7 = DAT_004178d4;
  do {
    if (cVar2 == '\0') {
      FUN_00403180(DAT_004178d4);
      DAT_004178d4 = (char *)0x0;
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
      iVar8 = FUN_004031d0(uVar4);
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



/* ==== FUN_00402110 @ 00402110 ==== 
 * signature: undefined __stdcall FUN_00402110(void)
 * body: 00402110-004021ad
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00402110(void)

{
  undefined4 *puVar1;
  byte *pbVar2;
  int local_8;
  int local_4;
  
  GetModuleFileNameA((HMODULE)0x0,&DAT_00417930,0x104);
  _DAT_00417918 = &DAT_00417930;
  pbVar2 = DAT_00417dd4;
  if (*DAT_00417dd4 == 0) {
    pbVar2 = &DAT_00417930;
  }
  FUN_004021b0(pbVar2,(undefined4 *)0x0,(byte *)0x0,&local_8,&local_4);
  puVar1 = (undefined4 *)FUN_004031d0(local_4 + local_8 * 4);
  if (puVar1 == (undefined4 *)0x0) {
    __amsg_exit(8);
  }
  FUN_004021b0(pbVar2,puVar1,(byte *)(puVar1 + local_8),&local_8,&local_4);
  _DAT_00417900 = puVar1;
  _DAT_004178fc = local_8 + -1;
  return;
}



/* ==== FUN_004021b0 @ 004021b0 ==== 
 * signature: undefined __cdecl FUN_004021b0(byte * param_1, undefined4 * param_2, byte * param_3, int * param_4, int * param_5)
 * body: 004021b0-004023be
 */

void __cdecl FUN_004021b0(byte *param_1,undefined4 *param_2,byte *param_3,int *param_4,int *param_5)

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
      if (((*(byte *)((int)&DAT_00417a40 + bVar2 + 1) & 4) != 0) &&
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
      if ((*(byte *)((int)param_5 + 0x417a41) & 4) != 0) {
        *piVar6 = *piVar6 + 1;
        if (param_3 != (byte *)0x0) {
          *param_3 = *pbVar7;
          param_3 = param_3 + 1;
        }
        pbVar7 = param_1 + 2;
      }
      if (bVar2 == 0x20) break;
      if (bVar2 == 0) goto LAB_00402289;
      param_1 = pbVar7;
    } while (bVar2 != 9);
    if (bVar2 == 0) {
LAB_00402289:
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
          if ((*(byte *)((int)&DAT_00417a40 + bVar2 + 1) & 4) != 0) {
            pbVar7 = pbVar7 + 1;
            *piVar6 = *piVar6 + 1;
          }
          *piVar6 = *piVar6 + 1;
          goto LAB_00402385;
        }
        if ((*(byte *)((int)&DAT_00417a40 + bVar2 + 1) & 4) != 0) {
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
LAB_00402385:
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



/* ==== FUN_004023c0 @ 004023c0 ==== 
 * signature: LPSTR __stdcall FUN_004023c0(void)
 * body: 004023c0-00402515
 */

LPSTR FUN_004023c0(void)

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
  if (DAT_00417a38 == 0) {
    lpWideCharStr = GetEnvironmentStringsW();
    if (lpWideCharStr == (LPWCH)0x0) {
      pCVar10 = GetEnvironmentStrings();
      if (pCVar10 == (LPCH)0x0) {
        return (LPSTR)0x0;
      }
      DAT_00417a38 = 2;
    }
    else {
      DAT_00417a38 = 1;
    }
  }
  if (DAT_00417a38 == 1) {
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
      if ((uVar6 != 0) && (pCVar7 = (LPSTR)FUN_004031d0(uVar6), pCVar7 != (LPSTR)0x0)) {
        iVar5 = WideCharToMultiByte(0,0,lpWideCharStr,iVar5,pCVar7,uVar6,(LPCSTR)0x0,(LPBOOL)0x0);
        if (iVar5 == 0) {
          FUN_00403180(pCVar7);
          pCVar7 = (LPSTR)0x0;
        }
        FreeEnvironmentStringsW(lpWideCharStr);
        return pCVar7;
      }
      FreeEnvironmentStringsW(lpWideCharStr);
      return (LPSTR)0x0;
    }
  }
  else if ((DAT_00417a38 == 2) &&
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
    pCVar7 = (LPSTR)FUN_004031d0((uint)pCVar9);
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



/* ==== FUN_00402520 @ 00402520 ==== 
 * signature: undefined4 __cdecl FUN_00402520(int param_1)
 * body: 00402520-0040272f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_00402520(int param_1)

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
  
  CodePage = FUN_00402730(param_1);
  if (CodePage == DAT_00417c48) {
    return 0;
  }
  if (CodePage == 0) {
    FUN_004027e0();
    FUN_00402820();
    return 0;
  }
  iVar10 = 0;
  pUVar5 = &DAT_00406520;
  do {
    if (*pUVar5 == CodePage) {
      puVar14 = &DAT_00417a40;
      for (iVar9 = 0x40; iVar9 != 0; iVar9 = iVar9 + -1) {
        *puVar14 = 0;
        puVar14 = puVar14 + 1;
      }
      *(undefined1 *)puVar14 = 0;
      uVar7 = 0;
      iVar10 = iVar10 * 0x30;
      pbVar12 = (byte *)(iVar10 + 0x406530);
      do {
        bVar3 = *pbVar12;
        for (pbVar13 = pbVar12; (bVar3 != 0 && (bVar3 = pbVar13[1], bVar3 != 0));
            pbVar13 = pbVar13 + 2) {
          uVar8 = (uint)*pbVar13;
          if (uVar8 <= bVar3) {
            bVar4 = (&DAT_00406518)[uVar7];
            do {
              pbVar2 = (byte *)((int)&DAT_00417a40 + uVar8 + 1);
              *pbVar2 = *pbVar2 | bVar4;
              uVar8 = uVar8 + 1;
            } while (uVar8 <= bVar3);
          }
          bVar3 = pbVar13[2];
        }
        uVar7 = uVar7 + 1;
        pbVar12 = pbVar12 + 8;
      } while (uVar7 < 4);
      _DAT_00417dc4 = 1;
      DAT_00417c48 = CodePage;
      DAT_00417c4c = FUN_00402780(CodePage);
      _DAT_00417c50 = *(undefined4 *)(iVar10 + 0x406524);
      _DAT_00417c54 = *(undefined4 *)(iVar10 + 0x406528);
      _DAT_00417c58 = *(undefined4 *)(iVar10 + 0x40652c);
      FUN_00402820();
      return 0;
    }
    pUVar5 = pUVar5 + 0xc;
    iVar10 = iVar10 + 1;
  } while (pUVar5 < &DAT_00406610);
  BVar6 = GetCPInfo(CodePage,&local_14);
  if (BVar6 != 1) {
    if (DAT_00417c5c == 0) {
      return 0xffffffff;
    }
    FUN_004027e0();
    FUN_00402820();
    return 0;
  }
  puVar14 = &DAT_00417a40;
  for (iVar10 = 0x40; iVar10 != 0; iVar10 = iVar10 + -1) {
    *puVar14 = 0;
    puVar14 = puVar14 + 1;
  }
  *(undefined1 *)puVar14 = 0;
  DAT_00417c4c = 0;
  if (local_14.MaxCharSize < 2) {
    _DAT_00417dc4 = 0;
    DAT_00417c48 = CodePage;
  }
  else {
    DAT_00417c48 = CodePage;
    if (local_14.LeadByte[0] != '\0') {
      pBVar11 = local_14.LeadByte + 1;
      do {
        bVar3 = *pBVar11;
        if (bVar3 == 0) break;
        for (uVar7 = (uint)pBVar11[-1]; uVar7 <= bVar3; uVar7 = uVar7 + 1) {
          *(byte *)((int)&DAT_00417a40 + uVar7 + 1) = *(byte *)((int)&DAT_00417a40 + uVar7 + 1) | 4;
        }
        pBVar1 = pBVar11 + 1;
        pBVar11 = pBVar11 + 2;
      } while (*pBVar1 != 0);
    }
    uVar7 = 1;
    do {
      *(byte *)((int)&DAT_00417a40 + uVar7 + 1) = *(byte *)((int)&DAT_00417a40 + uVar7 + 1) | 8;
      uVar7 = uVar7 + 1;
    } while (uVar7 < 0xff);
    DAT_00417c4c = FUN_00402780(CodePage);
    _DAT_00417dc4 = 1;
  }
  _DAT_00417c50 = 0;
  _DAT_00417c54 = 0;
  _DAT_00417c58 = 0;
  FUN_00402820();
  return 0;
}



/* ==== FUN_00402730 @ 00402730 ==== 
 * signature: int __cdecl FUN_00402730(int param_1)
 * body: 00402730-0040277c
 */

int __cdecl FUN_00402730(int param_1)

{
  int iVar1;
  bool bVar2;
  
  if (param_1 == -2) {
    DAT_00417c5c = 1;
                    /* WARNING: Could not recover jumptable at 0x0040274d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = GetOEMCP();
    return iVar1;
  }
  if (param_1 == -3) {
    DAT_00417c5c = 1;
                    /* WARNING: Could not recover jumptable at 0x00402762. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = GetACP();
    return iVar1;
  }
  bVar2 = param_1 == -4;
  if (bVar2) {
    param_1 = DAT_00417c88;
  }
  DAT_00417c5c = (uint)bVar2;
  return param_1;
}



/* ==== FUN_00402780 @ 00402780 ==== 
 * signature: undefined4 __cdecl FUN_00402780(undefined4 param_1)
 * body: 00402780-004027b7
 */

undefined4 __cdecl FUN_00402780(undefined4 param_1)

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



/* ==== FUN_004027e0 @ 004027e0 ==== 
 * signature: undefined __stdcall FUN_004027e0(void)
 * body: 004027e0-00402811
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004027e0(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = &DAT_00417a40;
  for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined1 *)puVar2 = 0;
  DAT_00417c48 = 0;
  _DAT_00417dc4 = 0;
  DAT_00417c4c = 0;
  _DAT_00417c50 = 0;
  _DAT_00417c54 = 0;
  _DAT_00417c58 = 0;
  return;
}



/* ==== FUN_00402820 @ 00402820 ==== 
 * signature: undefined __stdcall FUN_00402820(void)
 * body: 00402820-004029f9
 */

void FUN_00402820(void)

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
  
  BVar1 = GetCPInfo(DAT_00417c48,&local_514);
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
    FUN_00403040(1,local_500,0x100,local_200,DAT_00417c48,DAT_00417c4c,0);
    FUN_00403280(DAT_00417c4c,0x100,local_500,(LPCWSTR)0x100,local_400,0x100,DAT_00417c48,0);
    FUN_00403280(DAT_00417c4c,0x200,local_500,(LPCWSTR)0x100,local_300,0x100,DAT_00417c48,0);
    uVar2 = 0;
    puVar6 = local_200;
    do {
      if ((*puVar6 & 1) == 0) {
        if ((*puVar6 & 2) == 0) {
          (&DAT_00417b48)[uVar2] = 0;
        }
        else {
          *(byte *)((int)&DAT_00417a40 + uVar2 + 1) =
               *(byte *)((int)&DAT_00417a40 + uVar2 + 1) | 0x20;
          (&DAT_00417b48)[uVar2] = *(undefined1 *)((int)local_300 + uVar2);
        }
      }
      else {
        *(byte *)((int)&DAT_00417a40 + uVar2 + 1) = *(byte *)((int)&DAT_00417a40 + uVar2 + 1) | 0x10
        ;
        (&DAT_00417b48)[uVar2] = *(undefined1 *)((int)local_400 + uVar2);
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
        (&DAT_00417b48)[uVar2] = 0;
      }
      else {
        *(byte *)((int)&DAT_00417a40 + uVar2 + 1) = *(byte *)((int)&DAT_00417a40 + uVar2 + 1) | 0x20
        ;
        (&DAT_00417b48)[uVar2] = (char)uVar2 + -0x20;
      }
    }
    else {
      *(byte *)((int)&DAT_00417a40 + uVar2 + 1) = *(byte *)((int)&DAT_00417a40 + uVar2 + 1) | 0x10;
      (&DAT_00417b48)[uVar2] = (char)uVar2 + ' ';
    }
    uVar2 = uVar2 + 1;
  } while (uVar2 < 0x100);
  return;
}



/* ==== FUN_00402a00 @ 00402a00 ==== 
 * signature: undefined __stdcall FUN_00402a00(void)
 * body: 00402a00-00402a0a
 */

void FUN_00402a00(void)

{
  FUN_00402520(-3);
  return;
}



/* ==== FUN_00402a10 @ 00402a10 ==== 
 * signature: undefined __stdcall FUN_00402a10(void)
 * body: 00402a10-00402c07
 */

void FUN_00402a10(void)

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
  
  puVar2 = (undefined4 *)FUN_004031d0(0x100);
  if (puVar2 == (undefined4 *)0x0) {
    __amsg_exit(0x1b);
  }
  DAT_00417dc0 = 0x20;
  DAT_00417cc0 = puVar2;
  if (puVar2 < puVar2 + 0x40) {
    do {
      *(undefined1 *)(puVar2 + 1) = 0;
      *puVar2 = 0xffffffff;
      *(undefined1 *)((int)puVar2 + 5) = 10;
      puVar2 = puVar2 + 2;
    } while (puVar2 < DAT_00417cc0 + 0x40);
  }
  GetStartupInfoA(&local_44);
  if ((local_44.cbReserved2 != 0) && ((UINT *)local_44.lpReserved2 != (UINT *)0x0)) {
    local_48 = *(UINT *)local_44.lpReserved2;
    pUVar8 = (UINT *)((int)local_44.lpReserved2 + 4);
    pbVar5 = (byte *)((int)pUVar8 + local_48);
    if (0x7ff < (int)local_48) {
      local_48 = 0x800;
    }
    if ((int)DAT_00417dc0 < (int)local_48) {
      piVar6 = &DAT_00417cc4;
      do {
        puVar2 = (undefined4 *)FUN_004031d0(0x100);
        if (puVar2 == (undefined4 *)0x0) {
          local_48 = DAT_00417dc0;
          break;
        }
        *piVar6 = (int)puVar2;
        DAT_00417dc0 = DAT_00417dc0 + 0x20;
        if (puVar2 < puVar2 + 0x40) {
          do {
            *(undefined1 *)(puVar2 + 1) = 0;
            *puVar2 = 0xffffffff;
            *(undefined1 *)((int)puVar2 + 5) = 10;
            puVar2 = puVar2 + 2;
          } while (puVar2 < (undefined4 *)(*piVar6 + 0x100));
        }
        piVar6 = piVar6 + 1;
      } while ((int)DAT_00417dc0 < (int)local_48);
    }
    uVar7 = 0;
    if (0 < (int)local_48) {
      do {
        if (((*(HANDLE *)pbVar5 != (HANDLE)0xffffffff) && ((*pUVar8 & 1) != 0)) &&
           (((*pUVar8 & 8) != 0 || (DVar3 = GetFileType(*(HANDLE *)pbVar5), DVar3 != 0)))) {
          iVar4 = (int)(&DAT_00417cc0)[(int)uVar7 >> 5];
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
    puVar2 = DAT_00417cc0 + iVar4 * 2;
    if (DAT_00417cc0[iVar4 * 2] == -1) {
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
        goto LAB_00402beb;
      }
      *puVar2 = hFile;
      if ((DVar3 & 0xff) == 2) {
        bVar1 = *(byte *)(puVar2 + 1) | 0x40;
        goto LAB_00402beb;
      }
      if ((DVar3 & 0xff) == 3) {
        bVar1 = *(byte *)(puVar2 + 1) | 8;
        goto LAB_00402beb;
      }
    }
    else {
      bVar1 = *(byte *)(puVar2 + 1) | 0x80;
LAB_00402beb:
      *(byte *)(puVar2 + 1) = bVar1;
    }
    iVar4 = iVar4 + 1;
    if (2 < iVar4) {
      SetHandleCount(DAT_00417dc0);
      return;
    }
  } while( true );
}



/* ==== FUN_00402c10 @ 00402c10 ==== 
 * signature: undefined4 __stdcall FUN_00402c10(void)
 * body: 00402c10-00402c46
 */

undefined4 FUN_00402c10(void)

{
  undefined **ppuVar1;
  
  DAT_00417cac = HeapCreate(1,0x1000,0);
  if (DAT_00417cac == (HANDLE)0x0) {
    return 0;
  }
  ppuVar1 = FUN_004034e0();
  if (ppuVar1 == (undefined **)0x0) {
    HeapDestroy(DAT_00417cac);
    return 0;
  }
  return 1;
}



/* ==== __global_unwind2 @ 00402c50 ==== 
 * signature: undefined __cdecl __global_unwind2(PVOID param_1)
 * body: 00402c50-00402c6f
 * note: Library Function - Single Match  __global_unwind2  Library: Visual Studio
 */

/* Library Function - Single Match
    __global_unwind2
   
   Library: Visual Studio */

void __cdecl __global_unwind2(PVOID param_1)

{
  RtlUnwind(param_1,(PVOID)0x402c68,(PEXCEPTION_RECORD)0x0,(PVOID)0x0);
  return;
}



/* ==== FUN_00402c70 @ 00402c70 ==== 
 * signature: undefined4 __cdecl FUN_00402c70(int param_1, undefined4 param_2, undefined4 param_3, undefined4 * param_4)
 * body: 00402c70-00402c91
 */

undefined4 __cdecl
FUN_00402c70(int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  
  uVar1 = 1;
  if ((*(uint *)(param_1 + 4) & 6) != 0) {
    *param_4 = param_2;
    uVar1 = 3;
  }
  return uVar1;
}



/* ==== __local_unwind2 @ 00402c92 ==== 
 * signature: undefined __cdecl __local_unwind2(int param_1, int param_2)
 * body: 00402c92-00402cf9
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
  pcStack_18 = FUN_00402c70;
  pvStack_1c = ExceptionList;
  ExceptionList = &pvStack_1c;
  while( true ) {
    iVar1 = *(int *)(param_1 + 8);
    iVar2 = *(int *)(param_1 + 0xc);
    if ((iVar2 == -1) || (iVar2 == param_2)) break;
    local_14 = *(undefined4 *)(iVar1 + iVar2 * 0xc);
    *(undefined4 *)(param_1 + 0xc) = local_14;
    if (*(int *)(iVar1 + 4 + iVar2 * 0xc) == 0) {
      FUN_00402d26();
      (**(code **)(iVar1 + 8 + iVar2 * 0xc))();
    }
  }
  ExceptionList = pvStack_1c;
  return;
}



/* ==== FUN_00402cfa @ 00402cfa ==== 
 * signature: undefined FUN_00402cfa(void)
 * body: 00402cfa-00402d1c
 */

undefined4 FUN_00402cfa(void)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if ((*(code **)((int)ExceptionList + 4) == FUN_00402c70) &&
     (*(int *)((int)ExceptionList + 8) == *(int *)(*(int *)((int)ExceptionList + 0xc) + 0xc))) {
    uVar1 = 1;
  }
  return uVar1;
}



/* ==== FUN_00402d1d @ 00402d1d ==== 
 * signature: undefined FUN_00402d1d(void)
 * body: 00402d1d-00402d25
 */

void __fastcall FUN_00402d1d(undefined4 param_1)

{
  undefined4 in_EAX;
  undefined4 unaff_EBP;
  
  DAT_00406624 = param_1;
  DAT_00406620 = in_EAX;
  DAT_00406628 = unaff_EBP;
  return;
}



/* ==== FUN_00402d26 @ 00402d26 ==== 
 * signature: undefined __stdcall FUN_00402d26(void)
 * body: 00402d26-00402d3d
 */

void FUN_00402d26(void)

{
  undefined4 in_EAX;
  int unaff_EBP;
  
  DAT_00406624 = *(undefined4 *)(unaff_EBP + 8);
  DAT_00406620 = in_EAX;
  DAT_00406628 = unaff_EBP;
  return;
}



/* ==== FUN_00402d48 @ 00402d48 ==== 
 * signature: undefined4 __cdecl FUN_00402d48(int param_1, PVOID param_2, undefined4 param_3)
 * body: 00402d48-00402e04
 */

undefined4 __cdecl FUN_00402d48(int param_1,PVOID param_2,undefined4 param_3)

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
          FUN_00402d26();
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



/* ==== FUN_00402e05 @ 00402e05 ==== 
 * signature: undefined __stdcall FUN_00402e05(int param_1)
 * body: 00402e05-00402e1f
 */

void FUN_00402e05(int param_1)

{
  __local_unwind2(*(int *)(param_1 + 0x18),*(int *)(param_1 + 0x1c));
  return;
}



/* ==== FUN_00402e20 @ 00402e20 ==== 
 * signature: undefined __stdcall FUN_00402e20(void)
 * body: 00402e20-00402e5c
 */

void FUN_00402e20(void)

{
  if ((DAT_004178dc == 1) || ((DAT_004178dc == 0 && (DAT_00406264 == 1)))) {
    FUN_00402e60((undefined *)0xfc);
    if (DAT_00417c60 != (code *)0x0) {
      (*DAT_00417c60)();
    }
    FUN_00402e60((undefined *)0xff);
  }
  return;
}



/* ==== FUN_00402e60 @ 00402e60 ==== 
 * signature: undefined __cdecl FUN_00402e60(undefined * param_1)
 * body: 00402e60-00403035
 */

void __cdecl FUN_00402e60(undefined *param_1)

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
  
  ppuVar2 = (undefined **)&DAT_00406630;
  iVar8 = 0;
  do {
    if (param_1 == *ppuVar2) break;
    ppuVar2 = ppuVar2 + 2;
    iVar8 = iVar8 + 1;
  } while (ppuVar2 < &PTR_LOOP_004066c0);
  if (param_1 == (undefined *)(&DAT_00406630)[iVar8 * 2]) {
    if ((DAT_004178dc == 1) || ((DAT_004178dc == 0 && (DAT_00406264 == 1)))) {
      if ((DAT_00417cc0 == 0) ||
         (hFile = *(HANDLE *)(DAT_00417cc0 + 0x10), hFile == (HANDLE)0xffffffff)) {
        hFile = GetStdHandle(0xfffffff4);
      }
      pcVar7 = *(char **)(iVar8 * 8 + 0x406634);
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
      pcVar7 = *(char **)(iVar8 * 8 + 0x406634);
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
      FUN_00403c00(local_1a4,"Microsoft Visual C++ Runtime Library",0x12010);
      return;
    }
  }
  return;
}



/* ==== FUN_00403040 @ 00403040 ==== 
 * signature: BOOL __cdecl FUN_00403040(DWORD param_1, LPCSTR param_2, int param_3, LPWORD param_4, UINT param_5, LCID param_6, int param_7)
 * body: 00403040-00403177
 */

BOOL __cdecl
FUN_00403040(DWORD param_1,LPCSTR param_2,int param_3,LPWORD param_4,UINT param_5,LCID param_6,
            int param_7)

{
  BOOL BVar1;
  int iVar2;
  LPCWSTR lpWideCharStr;
  WORD local_2;
  
  lpWideCharStr = (LPCWSTR)0x0;
  if (DAT_00417c68 == 0) {
    BVar1 = GetStringTypeW(1,L"",1,&local_2);
    if (BVar1 == 0) {
      BVar1 = GetStringTypeA(0,1,"",1,&local_2);
      if (BVar1 == 0) {
        return 0;
      }
      DAT_00417c68 = 2;
    }
    else {
      DAT_00417c68 = 1;
    }
  }
  if (DAT_00417c68 == 2) {
    if (param_6 == 0) {
      param_6 = DAT_00417c78;
    }
    BVar1 = GetStringTypeA(param_6,param_1,param_2,param_3,param_4);
    return BVar1;
  }
  param_6 = DAT_00417c68;
  if (DAT_00417c68 == 1) {
    param_6 = 0;
    if (param_5 == 0) {
      param_5 = DAT_00417c88;
    }
    iVar2 = MultiByteToWideChar(param_5,(-(uint)(param_7 != 0) & 8) + 1,param_2,param_3,(LPWSTR)0x0,
                                0);
    if (iVar2 != 0) {
      lpWideCharStr = (LPCWSTR)FUN_00403fd0(2,iVar2);
      if (lpWideCharStr != (LPCWSTR)0x0) {
        iVar2 = MultiByteToWideChar(param_5,1,param_2,param_3,lpWideCharStr,iVar2);
        if (iVar2 != 0) {
          BVar1 = GetStringTypeW(param_1,lpWideCharStr,iVar2,param_4);
          FUN_00403180((undefined *)lpWideCharStr);
          return BVar1;
        }
      }
    }
    FUN_00403180((undefined *)lpWideCharStr);
  }
  return param_6;
}



/* ==== FUN_00403180 @ 00403180 ==== 
 * signature: undefined __cdecl FUN_00403180(undefined * param_1)
 * body: 00403180-004031c9
 */

void __cdecl FUN_00403180(undefined *param_1)

{
  undefined *lpMem;
  byte *pbVar1;
  int local_4;
  
  lpMem = param_1;
  if (param_1 != (undefined *)0x0) {
    pbVar1 = (byte *)FUN_00403780(param_1,&local_4,(uint *)&param_1);
    if (pbVar1 != (byte *)0x0) {
      FUN_004037e0(local_4,(int)param_1,pbVar1);
      return;
    }
    HeapFree(DAT_00417cac,0,lpMem);
  }
  return;
}



/* ==== FUN_004031d0 @ 004031d0 ==== 
 * signature: undefined __cdecl FUN_004031d0(uint param_1)
 * body: 004031d0-004031e3
 */

void __cdecl FUN_004031d0(uint param_1)

{
  FUN_004031f0(param_1,DAT_00417ca4);
  return;
}



/* ==== FUN_004031f0 @ 004031f0 ==== 
 * signature: int __cdecl FUN_004031f0(uint param_1, int param_2)
 * body: 004031f0-00403233
 */

int __cdecl FUN_004031f0(uint param_1,int param_2)

{
  int iVar1;
  
  if (param_1 < 0xffffffe1) {
    if (param_1 == 0) {
      param_1 = 1;
    }
    do {
      if (param_1 < 0xffffffe1) {
        iVar1 = FUN_00403240(param_1);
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
      iVar1 = FUN_00404070(param_1);
    } while (iVar1 != 0);
  }
  return 0;
}



/* ==== FUN_00403240 @ 00403240 ==== 
 * signature: undefined __cdecl FUN_00403240(int param_1)
 * body: 00403240-00403277
 */

void __cdecl FUN_00403240(int param_1)

{
  int *piVar1;
  uint dwBytes;
  
  dwBytes = param_1 + 0xfU & 0xfffffff0;
  if ((dwBytes <= DAT_004086e4) &&
     (piVar1 = FUN_00403840(param_1 + 0xfU >> 4), piVar1 != (int *)0x0)) {
    return;
  }
  HeapAlloc(DAT_00417cac,0,dwBytes);
  return;
}



/* ==== FUN_00403280 @ 00403280 ==== 
 * signature: int __cdecl FUN_00403280(LCID param_1, uint param_2, char * param_3, LPCWSTR param_4, LPWSTR param_5, int param_6, UINT param_7, int param_8)
 * body: 00403280-004034a4
 */

int __cdecl
FUN_00403280(LCID param_1,uint param_2,char *param_3,LPCWSTR param_4,LPWSTR param_5,int param_6,
            UINT param_7,int param_8)

{
  int iVar1;
  LPCWSTR cbMultiByte;
  LPCWSTR lpWideCharStr;
  int iVar2;
  
  if (DAT_00417c90 == 0) {
    iVar1 = LCMapStringW(0,0x100,L"",1,(LPWSTR)0x0,0);
    if (iVar1 == 0) {
      iVar1 = LCMapStringA(0,0x100,"",1,(LPSTR)0x0,0);
      if (iVar1 == 0) {
        return 0;
      }
      DAT_00417c90 = 2;
    }
    else {
      DAT_00417c90 = 1;
    }
  }
  cbMultiByte = param_4;
  if (0 < (int)param_4) {
    cbMultiByte = (LPCWSTR)FUN_004034b0(param_3,(int)param_4);
  }
  if (DAT_00417c90 == 2) {
    iVar1 = LCMapStringA(param_1,param_2,param_3,(int)cbMultiByte,(LPSTR)param_5,param_6);
    return iVar1;
  }
  if (DAT_00417c90 != 1) {
    return DAT_00417c90;
  }
  param_4 = (LPCWSTR)0x0;
  if (param_7 == 0) {
    param_7 = DAT_00417c88;
  }
  iVar1 = MultiByteToWideChar(param_7,(-(uint)(param_8 != 0) & 8) + 1,param_3,(int)cbMultiByte,
                              (LPWSTR)0x0,0);
  if (iVar1 == 0) {
    return 0;
  }
  lpWideCharStr = (LPCWSTR)FUN_004031d0(iVar1 * 2);
  if (lpWideCharStr == (LPCWSTR)0x0) {
    return 0;
  }
  iVar2 = MultiByteToWideChar(param_7,1,param_3,(int)cbMultiByte,lpWideCharStr,iVar1);
  if ((iVar2 != 0) &&
     (iVar2 = LCMapStringW(param_1,param_2,lpWideCharStr,iVar1,(LPWSTR)0x0,0), iVar2 != 0)) {
    if ((param_2 & 0x400) == 0) {
      param_4 = (LPCWSTR)FUN_004031d0(iVar2 * 2);
      if ((param_4 == (LPCWSTR)0x0) ||
         (iVar1 = LCMapStringW(param_1,param_2,lpWideCharStr,iVar1,param_4,iVar2), iVar1 == 0))
      goto LAB_00403488;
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
      if (param_6 == 0) goto LAB_004033ef;
      if (param_6 < iVar2) goto LAB_00403488;
      iVar1 = LCMapStringW(param_1,param_2,lpWideCharStr,iVar1,param_5,param_6);
    }
    if (iVar1 != 0) {
LAB_004033ef:
      FUN_00403180((undefined *)lpWideCharStr);
      FUN_00403180((undefined *)param_4);
      return iVar2;
    }
  }
LAB_00403488:
  FUN_00403180((undefined *)lpWideCharStr);
  FUN_00403180((undefined *)param_4);
  return 0;
}



/* ==== FUN_004034b0 @ 004034b0 ==== 
 * signature: int __cdecl FUN_004034b0(char * param_1, int param_2)
 * body: 004034b0-004034de
 */

int __cdecl FUN_004034b0(char *param_1,int param_2)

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



/* ==== FUN_004034e0 @ 004034e0 ==== 
 * signature: undefined * * __stdcall FUN_004034e0(void)
 * body: 004034e0-00403641
 */

undefined ** FUN_004034e0(void)

{
  bool bVar1;
  undefined4 *lpAddress;
  LPVOID pvVar2;
  int iVar3;
  undefined **ppuVar4;
  undefined **lpMem;
  undefined4 *puVar5;
  
  if (DAT_004066d0 == -1) {
    lpMem = &PTR_LOOP_004066c0;
  }
  else {
    lpMem = HeapAlloc(DAT_00417cac,0,0x2020);
    if (lpMem == (undefined **)0x0) {
      return (undefined **)0x0;
    }
  }
  lpAddress = VirtualAlloc((LPVOID)0x0,0x400000,0x2000,4);
  if (lpAddress != (undefined4 *)0x0) {
    pvVar2 = VirtualAlloc(lpAddress,0x10000,0x1000,4);
    if (pvVar2 != (LPVOID)0x0) {
      if (lpMem == &PTR_LOOP_004066c0) {
        if (PTR_LOOP_004066c0 == (undefined *)0x0) {
          PTR_LOOP_004066c0 = (undefined *)&PTR_LOOP_004066c0;
        }
        if (PTR_LOOP_004066c4 == (undefined *)0x0) {
          PTR_LOOP_004066c4 = (undefined *)&PTR_LOOP_004066c0;
        }
      }
      else {
        *lpMem = (undefined *)&PTR_LOOP_004066c0;
        lpMem[1] = PTR_LOOP_004066c4;
        PTR_LOOP_004066c4 = (undefined *)lpMem;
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
  if (lpMem != &PTR_LOOP_004066c0) {
    HeapFree(DAT_00417cac,0,lpMem);
  }
  return (undefined **)0x0;
}



/* ==== FUN_00403650 @ 00403650 ==== 
 * signature: undefined __cdecl FUN_00403650(undefined * * param_1)
 * body: 00403650-004036aa
 */

void __cdecl FUN_00403650(undefined **param_1)

{
  VirtualFree(param_1[4],0,0x8000);
  if ((undefined **)PTR_LOOP_004086e0 == param_1) {
    PTR_LOOP_004086e0 = param_1[1];
  }
  if (param_1 != &PTR_LOOP_004066c0) {
    *(undefined **)param_1[1] = *param_1;
    *(undefined **)(*param_1 + 4) = param_1[1];
    HeapFree(DAT_00417cac,0,param_1);
    return;
  }
  DAT_004066d0 = 0xffffffff;
  return;
}



/* ==== FUN_004036b0 @ 004036b0 ==== 
 * signature: undefined __cdecl FUN_004036b0(int param_1)
 * body: 004036b0-0040377c
 */

void __cdecl FUN_004036b0(int param_1)

{
  BOOL BVar1;
  undefined **ppuVar2;
  int iVar3;
  int iVar4;
  undefined **ppuVar5;
  undefined **ppuVar6;
  
  ppuVar6 = (undefined **)PTR_LOOP_004066c4;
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
            DAT_00417c94 = DAT_00417c94 + -1;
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
          FUN_00403650(ppuVar6);
        }
      }
    }
    if ((ppuVar5 == (undefined **)PTR_LOOP_004066c4) || (ppuVar6 = ppuVar5, param_1 < 1)) {
      return;
    }
  } while( true );
}



/* ==== FUN_00403780 @ 00403780 ==== 
 * signature: int __cdecl FUN_00403780(undefined * param_1, undefined4 * param_2, uint * param_3)
 * body: 00403780-004037d8
 */

int __cdecl FUN_00403780(undefined *param_1,undefined4 *param_2,uint *param_3)

{
  undefined **ppuVar1;
  uint uVar2;
  
  ppuVar1 = &PTR_LOOP_004066c0;
  while ((param_1 <= ppuVar1[4] || (ppuVar1[5] <= param_1))) {
    ppuVar1 = (undefined **)*ppuVar1;
    if (ppuVar1 == &PTR_LOOP_004066c0) {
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



/* ==== FUN_004037e0 @ 004037e0 ==== 
 * signature: undefined __cdecl FUN_004037e0(int param_1, int param_2, byte * param_3)
 * body: 004037e0-00403832
 */

void __cdecl FUN_004037e0(int param_1,int param_2,byte *param_3)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = param_2 - *(int *)(param_1 + 0x10) >> 0xc;
  piVar1 = (int *)(param_1 + 0x18 + iVar2 * 8);
  *piVar1 = *(int *)(param_1 + 0x18 + iVar2 * 8) + (uint)*param_3;
  *param_3 = 0;
  piVar1[1] = 0xf1;
  if ((*piVar1 == 0xf0) && (DAT_00417c94 = DAT_00417c94 + 1, DAT_00417c94 == 0x20)) {
    FUN_004036b0(0x10);
  }
  return;
}



/* ==== FUN_00403840 @ 00403840 ==== 
 * signature: int * __cdecl FUN_00403840(uint param_1)
 * body: 00403840-00403a72
 */

int * __cdecl FUN_00403840(uint param_1)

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
  
  piVar11 = (int *)PTR_LOOP_004086e0;
  do {
    if (piVar11[4] != -1) {
      puVar10 = (uint *)piVar11[2];
      piVar8 = (int *)(((int)puVar10 + (-0x18 - (int)piVar11) >> 3) * 0x1000 + piVar11[4]);
      for (; puVar10 < piVar11 + 0x806; puVar10 = puVar10 + 2) {
        if (((int)param_1 <= (int)*puVar10) && (param_1 < puVar10[1])) {
          piVar5 = (int *)FUN_00403a80(piVar8,*puVar10,param_1);
          if (piVar5 != (int *)0x0) {
            PTR_LOOP_004086e0 = (undefined *)piVar11;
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
          piVar5 = (int *)FUN_00403a80(piVar8,*puVar10,param_1);
          if (piVar5 != (int *)0x0) {
            PTR_LOOP_004086e0 = (undefined *)piVar11;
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
  } while (piVar11 != (int *)PTR_LOOP_004086e0);
  ppuVar7 = &PTR_LOOP_004066c0;
  while ((ppuVar7[4] == (undefined *)0xffffffff || (ppuVar7[3] == (undefined *)0x0))) {
    ppuVar7 = (undefined **)*ppuVar7;
    if (ppuVar7 == &PTR_LOOP_004066c0) {
      ppuVar7 = FUN_004034e0();
      if (ppuVar7 == (undefined **)0x0) {
        return (int *)0x0;
      }
      piVar11 = (int *)ppuVar7[4];
      *(char *)(piVar11 + 2) = (char)param_1;
      PTR_LOOP_004086e0 = (undefined *)ppuVar7;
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
  PTR_LOOP_004086e0 = (undefined *)ppuVar7;
  ppuVar7[3] = (undefined *)(-(uint)bVar12 & (uint)ppuVar6);
  *(char *)(piVar11 + 2) = (char)param_1;
  ppuVar7[2] = (undefined *)ppuVar3;
  *ppuVar3 = *ppuVar3 + -param_1;
  piVar11[1] = piVar11[1] - param_1;
  *piVar11 = (int)piVar11 + param_1 + 8;
  return piVar11 + 0x40;
}



/* ==== FUN_00403a80 @ 00403a80 ==== 
 * signature: int __cdecl FUN_00403a80(int * param_1, uint param_2, uint param_3)
 * body: 00403a80-00403bf1
 */

int __cdecl FUN_00403a80(int *param_1,uint param_2,uint param_3)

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
            goto LAB_00403bcf;
          }
          *param_1 = (int)(pbVar6 + param_3);
          param_1[1] = uVar5 - param_3;
          goto LAB_00403bd6;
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
LAB_00403bcf:
            param_1[1] = 0;
          }
LAB_00403bd6:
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



/* ==== FUN_00403c00 @ 00403c00 ==== 
 * signature: int __cdecl FUN_00403c00(undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 00403c00-00403c8e
 */

int __cdecl FUN_00403c00(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  HMODULE hModule;
  int iVar1;
  
  iVar1 = 0;
  if (DAT_00417c98 != (FARPROC)0x0) {
LAB_00403c50:
    if (DAT_00417c9c != (FARPROC)0x0) {
      iVar1 = (*DAT_00417c9c)();
    }
    if ((iVar1 != 0) && (DAT_00417ca0 != (FARPROC)0x0)) {
      iVar1 = (*DAT_00417ca0)(iVar1);
    }
    iVar1 = (*DAT_00417c98)(iVar1,param_1,param_2,param_3);
    return iVar1;
  }
  hModule = LoadLibraryA("user32.dll");
  if (hModule != (HMODULE)0x0) {
    DAT_00417c98 = GetProcAddress(hModule,"MessageBoxA");
    if (DAT_00417c98 != (FARPROC)0x0) {
      DAT_00417c9c = GetProcAddress(hModule,"GetActiveWindow");
      DAT_00417ca0 = GetProcAddress(hModule,"GetLastActivePopup");
      goto LAB_00403c50;
    }
  }
  return 0;
}



/* ==== FUN_00403c90 @ 00403c90 ==== 
 * signature: undefined4 * __cdecl FUN_00403c90(undefined4 * param_1, undefined4 * param_2, uint param_3)
 * body: 00403c90-00403cea;00403cec-00403cf2;00403d00-00403d28;00403e28-00403e4d
 */

undefined4 * __cdecl FUN_00403c90(undefined4 *param_1,undefined4 *param_2,uint param_3)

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
          goto switchD_00403e47_caseD_2;
        case 3:
          goto switchD_00403e47_caseD_3;
        }
        goto switchD_00403e47_caseD_1;
      }
    }
    else {
      switch(param_3) {
      case 0:
        goto switchD_00403e47_caseD_0;
      case 1:
        goto switchD_00403e47_caseD_1;
      case 2:
        goto switchD_00403e47_caseD_2;
      case 3:
        goto switchD_00403e47_caseD_3;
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
              goto switchD_00403e47_caseD_2;
            case 3:
              goto switchD_00403e47_caseD_3;
            }
            goto switchD_00403e47_caseD_1;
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
              goto switchD_00403e47_caseD_2;
            case 3:
              goto switchD_00403e47_caseD_3;
            }
            goto switchD_00403e47_caseD_1;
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
              goto switchD_00403e47_caseD_2;
            case 3:
              goto switchD_00403e47_caseD_3;
            }
            goto switchD_00403e47_caseD_1;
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
switchD_00403e47_caseD_1:
      *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);
      return param_1;
    case 2:
switchD_00403e47_caseD_2:
      *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);
      *(undefined1 *)((int)puVar4 + 2) = *(undefined1 *)((int)puVar3 + 2);
      return param_1;
    case 3:
switchD_00403e47_caseD_3:
      *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);
      *(undefined1 *)((int)puVar4 + 2) = *(undefined1 *)((int)puVar3 + 2);
      *(undefined1 *)((int)puVar4 + 1) = *(undefined1 *)((int)puVar3 + 1);
      return param_1;
    }
switchD_00403e47_caseD_0:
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
        goto switchD_00403cc5_caseD_2;
      case 3:
        goto switchD_00403cc5_caseD_3;
      }
      goto switchD_00403cc5_caseD_1;
    }
  }
  else {
    switch(param_3) {
    case 0:
      goto switchD_00403cc5_caseD_0;
    case 1:
      goto switchD_00403cc5_caseD_1;
    case 2:
      goto switchD_00403cc5_caseD_2;
    case 3:
      goto switchD_00403cc5_caseD_3;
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
            goto switchD_00403cc5_caseD_2;
          case 3:
            goto switchD_00403cc5_caseD_3;
          }
          goto switchD_00403cc5_caseD_1;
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
            goto switchD_00403cc5_caseD_2;
          case 3:
            goto switchD_00403cc5_caseD_3;
          }
          goto switchD_00403cc5_caseD_1;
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
            goto switchD_00403cc5_caseD_2;
          case 3:
            goto switchD_00403cc5_caseD_3;
          }
          goto switchD_00403cc5_caseD_1;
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
switchD_00403cc5_caseD_1:
    *(undefined1 *)puVar3 = *(undefined1 *)param_2;
    return param_1;
  case 2:
switchD_00403cc5_caseD_2:
    *(undefined1 *)puVar3 = *(undefined1 *)param_2;
    *(undefined1 *)((int)puVar3 + 1) = *(undefined1 *)((int)param_2 + 1);
    return param_1;
  case 3:
switchD_00403cc5_caseD_3:
    *(undefined1 *)puVar3 = *(undefined1 *)param_2;
    *(undefined1 *)((int)puVar3 + 1) = *(undefined1 *)((int)param_2 + 1);
    *(undefined1 *)((int)puVar3 + 2) = *(undefined1 *)((int)param_2 + 2);
    return param_1;
  }
switchD_00403cc5_caseD_0:
  return param_1;
}



/* ==== FUN_00403d29 @ 00403d29 ==== 
 * signature: undefined FUN_00403d29(void)
 * body: 00403d29-00403d4e
 */

void __fastcall FUN_00403d29(uint param_1,uint param_2)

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
                    /* WARNING: Could not recover jumptable at 0x00403dcf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&switchD_00403cc5::switchdataD_00403dd8)[param_2 & param_1])();
    return;
  default:
    for (; uVar1 != 0; uVar1 = uVar1 - 1) {
      *puVar3 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar3 = puVar3 + 1;
    }
                    /* WARNING: Could not recover jumptable at 0x00403d48. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&switchD_00403cc5::switchdataD_00403dd8)[param_2 & param_1])();
    return;
  }
}



/* ==== switchD_00403cdd::caseD_3 @ 00403d50 ==== 
 * signature: undefined caseD_3(void)
 * body: 00403d50-00403d68;00403d8c-00403dd5;00403de8-00403dee;00403df0-00403dfa;00403dfc-00403e0c
 */

void __fastcall switchD_00403cdd::caseD_3(uint param_1,uint param_2)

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
                    /* WARNING: Could not recover jumptable at 0x00403dcf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&switchD_00403cc5::switchdataD_00403dd8)[param_2 & param_1])();
    return;
  default:
    for (; uVar1 != 0; uVar1 = uVar1 - 1) {
      *puVar3 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar3 = puVar3 + 1;
    }
                    /* WARNING: Could not recover jumptable at 0x00403d62. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&switchD_00403cc5::switchdataD_00403dd8)[param_2 & param_1])();
    return;
  }
}



/* ==== FUN_00403d69 @ 00403d69 ==== 
 * signature: undefined FUN_00403d69(void)
 * body: 00403d69-00403d6b
 */

void FUN_00403d69(void)

{
  return;
}



/* ==== FUN_00403dd6 @ 00403dd6 ==== 
 * signature: undefined FUN_00403dd6(void)
 * body: 00403dd6-00403dd7
 */

int FUN_00403dd6(void)

{
  int iVar1;
  char extraout_CL;
  char extraout_DL;
  int unaff_EBX;
  
  iVar1 = func_0xf0407e1a();
  *(char *)(iVar1 + 1) = *(char *)(iVar1 + 1) + extraout_DL;
  *(char *)(unaff_EBX + 0x5f5e0845) = *(char *)(unaff_EBX + 0x5f5e0845) + extraout_CL;
  return iVar1 + 2;
}



/* ==== FUN_00403e0d @ 00403e0d ==== 
 * signature: undefined FUN_00403e0d(void)
 * body: 00403e0d-00403e26
 */

undefined4 FUN_00403e0d(void)

{
  int unaff_EBP;
  undefined1 *unaff_ESI;
  undefined1 *unaff_EDI;
  
  *unaff_EDI = *unaff_ESI;
  unaff_EDI[1] = unaff_ESI[1];
  unaff_EDI[2] = unaff_ESI[2];
  return *(undefined4 *)(unaff_EBP + 8);
}



/* ==== FUN_00403e4e @ 00403e4e ==== 
 * signature: undefined FUN_00403e4e(void)
 * body: 00403e4e-00403e58
 */

void __fastcall FUN_00403e4e(int param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00403e52. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&PTR_caseD_0_00403f20)[-param_1])();
  return;
}



/* ==== FUN_00403e59 @ 00403e59 ==== 
 * signature: undefined FUN_00403e59(void)
 * body: 00403e59-00403e7a;00403e88-00403ea4
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING (jumptable): Stack frame is not setup normally: Input value of stackpointer is not used
    */

undefined4 __fastcall FUN_00403e59(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  int unaff_EBP;
  undefined4 *unaff_ESI;
  undefined4 *unaff_EDI;
  
  switch(param_1) {
  case 0:
    goto switchD_00403e47_caseD_0;
  case 1:
switchD_00403e47_caseD_1:
    *(undefined1 *)((int)unaff_EDI + 3) = *(undefined1 *)((int)unaff_ESI + 3);
    return *(undefined4 *)(unaff_EBP + 8);
  case 2:
switchD_00403e47_caseD_2:
    *(undefined1 *)((int)unaff_EDI + 3) = *(undefined1 *)((int)unaff_ESI + 3);
    *(undefined1 *)((int)unaff_EDI + 2) = *(undefined1 *)((int)unaff_ESI + 2);
    return *(undefined4 *)(unaff_EBP + 8);
  case 3:
switchD_00403e47_caseD_3:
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
LAB_00403e50:
                    /* WARNING: Could not recover jumptable at 0x00403e52. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar1 = (*(code *)(&PTR_caseD_0_00403f20)[-(uVar2 >> 2)])();
        return uVar1;
      }
      for (; uVar3 != 0; uVar3 = uVar3 - 1) {
        *unaff_EDI = *unaff_ESI;
        unaff_ESI = unaff_ESI + -1;
        unaff_EDI = unaff_EDI + -1;
      }
      switch(uVar2 & 3) {
      case 1:
        goto switchD_00403e47_caseD_1;
      case 2:
        goto switchD_00403e47_caseD_2;
      case 3:
        goto switchD_00403e47_caseD_3;
      }
      break;
    case 2:
      *(undefined1 *)((int)unaff_EDI + 3) = *(undefined1 *)((int)unaff_ESI + 3);
      uVar3 = uVar2 >> 2;
      *(undefined1 *)((int)unaff_EDI + 2) = *(undefined1 *)((int)unaff_ESI + 2);
      unaff_ESI = (undefined4 *)((int)unaff_ESI + -2);
      unaff_EDI = (undefined4 *)((int)unaff_EDI + -2);
      if (uVar3 < 8) goto LAB_00403e50;
      for (; uVar3 != 0; uVar3 = uVar3 - 1) {
        *unaff_EDI = *unaff_ESI;
        unaff_ESI = unaff_ESI + -1;
        unaff_EDI = unaff_EDI + -1;
      }
      switch(uVar2 & 3) {
      case 1:
        goto switchD_00403e47_caseD_1;
      case 2:
        goto switchD_00403e47_caseD_2;
      case 3:
        goto switchD_00403e47_caseD_3;
      }
      break;
    case 3:
      *(undefined1 *)((int)unaff_EDI + 3) = *(undefined1 *)((int)unaff_ESI + 3);
      *(undefined1 *)((int)unaff_EDI + 2) = *(undefined1 *)((int)unaff_ESI + 2);
      uVar3 = uVar2 >> 2;
      *(undefined1 *)((int)unaff_EDI + 1) = *(undefined1 *)((int)unaff_ESI + 1);
      unaff_ESI = (undefined4 *)((int)unaff_ESI + -3);
      unaff_EDI = (undefined4 *)((int)unaff_EDI + -3);
      if (uVar3 < 8) goto LAB_00403e50;
      for (; uVar3 != 0; uVar3 = uVar3 - 1) {
        *unaff_EDI = *unaff_ESI;
        unaff_ESI = unaff_ESI + -1;
        unaff_EDI = unaff_EDI + -1;
      }
      switch(uVar2 & 3) {
      case 1:
        goto switchD_00403e47_caseD_1;
      case 2:
        goto switchD_00403e47_caseD_2;
      case 3:
        goto switchD_00403e47_caseD_3;
      }
    }
switchD_00403e47_caseD_0:
    return *(undefined4 *)(unaff_EBP + 8);
  }
}



/* ==== FUN_00403ea5 @ 00403ea5 ==== 
 * signature: undefined FUN_00403ea5(void)
 * body: 00403ea5-00403ece
 */

void __fastcall FUN_00403ea5(uint param_1,uint param_2)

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
                    /* WARNING: Could not recover jumptable at 0x00403f67. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&switchD_00403e47::switchdataD_00403f70)[param_2 & param_1])();
    return;
  default:
    for (; uVar1 != 0; uVar1 = uVar1 - 1) {
      *puVar3 = *puVar2;
      puVar2 = puVar2 + -1;
      puVar3 = puVar3 + -1;
    }
                    /* WARNING: Could not recover jumptable at 0x00403ec8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&switchD_00403e47::switchdataD_00403f70)[param_2 & param_1])();
    return;
  }
}



/* ==== switchD_00403e6d::caseD_3 @ 00403ed0 ==== 
 * signature: undefined caseD_3(void)
 * body: 00403ed0-00403f00;00403f24-00403f6d;00403f80-00403f86;00403f88-00403f94;00403fac-00403fc4
 */

void __fastcall switchD_00403e6d::caseD_3(uint param_1,uint param_2)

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
                    /* WARNING: Could not recover jumptable at 0x00403f67. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&switchD_00403e47::switchdataD_00403f70)[param_2 & param_1])();
    return;
  default:
    for (; uVar1 != 0; uVar1 = uVar1 - 1) {
      *puVar3 = *puVar2;
      puVar2 = puVar2 + -1;
      puVar3 = puVar3 + -1;
    }
                    /* WARNING: Could not recover jumptable at 0x00403efa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&switchD_00403e47::switchdataD_00403f70)[param_2 & param_1])();
    return;
  }
}



/* ==== FUN_00403f01 @ 00403f01 ==== 
 * signature: undefined FUN_00403f01(void)
 * body: 00403f01-00403f03
 */

/* WARNING: Control flow encountered bad instruction data */

void __fastcall FUN_00403f01(undefined4 param_1,undefined4 param_2)

{
  char *pcVar1;
  uint in_EAX;
  int iVar2;
  int unaff_EBX;
  int unaff_EDI;
  
  *(char *)(unaff_EDI * 2) = *(char *)(unaff_EDI * 2) + (char)((uint)param_1 >> 8);
  *(char *)(unaff_EDI * 2) = *(char *)(unaff_EDI * 2) + (char)((uint)param_2 >> 8);
  *(char *)(unaff_EDI * 2) = *(char *)(unaff_EDI * 2) + (char)((uint)unaff_EBX >> 8);
  iVar2 = (in_EAX & 0xffffff3f) + 4;
  pcVar1 = (char *)(unaff_EDI * 2 + 0x40);
  *pcVar1 = *pcVar1 + (char)iVar2;
  pcVar1 = (char *)(unaff_EDI * 2 + 0x40);
  *pcVar1 = *pcVar1 + (char)param_1;
  pcVar1 = (char *)(unaff_EDI * 2 + 0x40);
  *pcVar1 = *pcVar1 + (char)param_2;
  *(char *)(unaff_EDI + 0x3f) = *(char *)(unaff_EDI + 0x3f) + (char)((uint)iVar2 >> 8);
  *(char *)(unaff_EBX + -0x76e371bc) = *(char *)(unaff_EBX + -0x76e371bc) + (char)param_1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== FUN_00403f6e @ 00403f6e ==== 
 * signature: undefined FUN_00403f6e(void)
 * body: 00403f6e-00403f6f
 */

int __fastcall FUN_00403f6e(undefined4 param_1)

{
  char *pcVar1;
  byte bVar2;
  int in_EAX;
  uint uVar3;
  byte unaff_BL;
  int unaff_ESI;
  int unaff_EDI;
  byte in_AF;
  
  *(char *)(in_EAX + -0x67ffbfc1) = *(char *)(in_EAX + -0x67ffbfc1) + (char)param_1;
  bVar2 = 9 < ((byte)in_EAX & 0xf) | in_AF;
  uVar3 = CONCAT31((int3)((uint)in_EAX >> 8),(byte)in_EAX + bVar2 * -6) & 0xffffff0f;
  pcVar1 = (char *)(unaff_EDI * 2 + 0x458b0040);
  *pcVar1 = *pcVar1 + (char)((uint)param_1 >> 8);
  *(byte *)(unaff_ESI + 0x5f) = *(byte *)(unaff_ESI + 0x5f) | unaff_BL;
  return CONCAT22((short)(uVar3 >> 0x10),CONCAT11((char)((uint)in_EAX >> 8) - bVar2,(char)uVar3)) +
         1;
}



/* ==== FUN_00403f95 @ 00403f95 ==== 
 * signature: undefined FUN_00403f95(void)
 * body: 00403f95-00403faa
 */

undefined4 FUN_00403f95(void)

{
  int unaff_EBP;
  int unaff_ESI;
  int unaff_EDI;
  
  *(undefined1 *)(unaff_EDI + 3) = *(undefined1 *)(unaff_ESI + 3);
  *(undefined1 *)(unaff_EDI + 2) = *(undefined1 *)(unaff_ESI + 2);
  return *(undefined4 *)(unaff_EBP + 8);
}



/* ==== FUN_00403fd0 @ 00403fd0 ==== 
 * signature: int * __cdecl FUN_00403fd0(int param_1, int param_2)
 * body: 00403fd0-00404067
 */

int * __cdecl FUN_00403fd0(int param_1,int param_2)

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
      if (DAT_004086e4 < dwBytes) {
LAB_00404030:
        if (piVar3 != (int *)0x0) {
          return piVar3;
        }
      }
      else {
        piVar3 = FUN_00403840(dwBytes >> 4);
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
          goto LAB_00404030;
        }
      }
      piVar3 = HeapAlloc(DAT_00417cac,8,dwBytes);
    }
    if ((piVar3 != (int *)0x0) || (DAT_00417ca4 == 0)) {
      return piVar3;
    }
    iVar1 = FUN_00404070(dwBytes);
    if (iVar1 == 0) {
      return (int *)0x0;
    }
  } while( true );
}



/* ==== FUN_00404070 @ 00404070 ==== 
 * signature: undefined4 __cdecl FUN_00404070(undefined4 param_1)
 * body: 00404070-0040408f
 */

undefined4 __cdecl FUN_00404070(undefined4 param_1)

{
  int iVar1;
  
  if (DAT_00417ca8 != (code *)0x0) {
    iVar1 = (*DAT_00417ca8)(param_1);
    if (iVar1 != 0) {
      return 1;
    }
  }
  return 0;
}



/* ==== KERNEL32.DLL::RtlUnwind @ 00404090 ==== 
 * signature: void __stdcall RtlUnwind(PVOID TargetFrame, PVOID TargetIp, PEXCEPTION_RECORD ExceptionRecord, PVOID ReturnValue)
 * body: 00404090-00404095
 * thunk to: KERNEL32.DLL::RtlUnwind
 */

void RtlUnwind(PVOID TargetFrame,PVOID TargetIp,PEXCEPTION_RECORD ExceptionRecord,PVOID ReturnValue)

{
                    /* WARNING: Could not recover jumptable at 0x00404090. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  RtlUnwind(TargetFrame,TargetIp,ExceptionRecord,ReturnValue);
  return;
}



/* ==== FUN_004040a0 @ 004040a0 ==== 
 * signature: undefined __cdecl FUN_004040a0(char * param_1, uint param_2)
 * body: 004040a0-004040b4
 */

void __cdecl FUN_004040a0(char *param_1,uint param_2)

{
  FUN_004040c0(0,param_1,param_2);
  return;
}



/* ==== FUN_004040c0 @ 004040c0 ==== 
 * signature: char * __cdecl FUN_004040c0(uint param_1, char * param_2, uint param_3)
 * body: 004040c0-004041e2
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

char * __cdecl FUN_004040c0(uint param_1,char *param_2,uint param_3)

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
    iVar2 = FUN_004041f0(param_1);
    if (iVar2 == 0) {
      _DAT_004178e4 = 0xf;
      _DAT_004178e0 = 0xd;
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
    param_2 = (char *)FUN_004031d0(uVar4);
    if (param_2 == (char *)0x0) {
      _DAT_004178e0 = 0xc;
      return (char *)0x0;
    }
  }
  else if ((int)param_3 < (int)uVar4) {
    _DAT_004178e0 = 0x22;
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



/* ==== FUN_004041f0 @ 004041f0 ==== 
 * signature: undefined4 __cdecl FUN_004041f0(uint param_1)
 * body: 004041f0-0040422f
 */

undefined4 __cdecl FUN_004041f0(uint param_1)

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



/* ==== FUN_00404230 @ 00404230 ==== 
 * signature: char * __cdecl FUN_00404230(uint param_1, char * param_2, uint param_3)
 * body: 00404230-0040426c
 */

char * __cdecl FUN_00404230(uint param_1,char *param_2,uint param_3)

{
  if ((param_3 == 10) && ((int)param_1 < 0)) {
    FUN_00404270(param_1,param_2,10,1);
    return param_2;
  }
  FUN_00404270(param_1,param_2,param_3,0);
  return param_2;
}



/* ==== FUN_00404270 @ 00404270 ==== 
 * signature: undefined __cdecl FUN_00404270(uint param_1, char * param_2, uint param_3, int param_4)
 * body: 00404270-004042d0
 */

void __cdecl FUN_00404270(uint param_1,char *param_2,uint param_3,int param_4)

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



/* ==== FUN_004042e0 @ 004042e0 ==== 
 * signature: undefined8 __stdcall FUN_004042e0(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 004042e0-00404347
 */

undefined8 FUN_004042e0(uint param_1,uint param_2,uint param_3,uint param_4)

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


