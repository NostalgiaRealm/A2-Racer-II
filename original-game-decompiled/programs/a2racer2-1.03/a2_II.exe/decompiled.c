/* Ghidra 12.1.4 generated C-like pseudocode for a2_II.exe.
 * Not original source. Names and types are inferred unless a header says otherwise. Not verified to compile. */

/* ==== FUN_00401000 @ 00401000 ==== 
 * signature: int __cdecl FUN_00401000(byte * param_1, undefined4 param_2)
 * body: 00401000-004010e8
 */

int __cdecl FUN_00401000(byte *param_1,undefined4 param_2)

{
  int iVar1;
  byte **ppbVar2;
  byte *local_50 [20];
  
  ppbVar2 = local_50;
  for (iVar1 = 0x14; iVar1 != 0; iVar1 = iVar1 + -1) {
    *ppbVar2 = (byte *)0x0;
    ppbVar2 = ppbVar2 + 1;
  }
  local_50[0] = param_1;
  local_50[1] = (byte *)param_2;
  iVar1 = FUN_00403a90(0,param_1,local_50);
  if (iVar1 == -1) {
    switch(DAT_00408be4) {
    case 2:
      MessageBoxA((HWND)0x0,s_File_or_path_is_not_found_004060a0,s_MOTOR_004060fc,0);
      return -1;
    case 7:
      MessageBoxA((HWND)0x0,s_Argument_list_exceeds_1024_bytes_004060d8,s_MOTOR_004060fc,0);
      return -1;
    case 8:
      MessageBoxA((HWND)0x0,s_Specified_file_is_not_executable_00406058,s_MOTOR_004060fc,0);
      return -1;
    case 0xc:
      MessageBoxA((HWND)0x0,s_Not_enough_memory_is_available_t_00406020,s_MOTOR_004060fc,0);
      break;
    case 0x16:
      MessageBoxA((HWND)0x0,s_mode_argument_is_invalid_004060bc,s_MOTOR_004060fc,0);
      return -1;
    }
  }
  return iVar1;
}



/* ==== FUN_004010e9 @ 004010e9 ==== 
 * signature: undefined4 __thiscall FUN_004010e9(void * this, undefined4 param_1, HINSTANCE param_2, int param_3, undefined4 param_4, int param_5)
 * body: 004010e9-004010eb
 */

/* WARNING: Instruction at (ram,0x0040110e) overlaps instruction at (ram,0x0040110a)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall
FUN_004010e9(void *this,undefined4 param_1,HINSTANCE param_2,int param_3,undefined4 param_4,
            int param_5)

{
  byte bVar1;
  char cVar3;
  byte bVar4;
  ATOM AVar5;
  byte *pbVar6;
  int iVar7;
  int nWidth;
  BOOL BVar8;
  uint uVar9;
  uint uVar10;
  bool bVar11;
  byte *unaff_EBP;
  char *pcVar12;
  char *pcVar13;
  byte in_CF;
  HWND hWndParent;
  HMENU hMenu;
  LPVOID lpParam;
  WNDCLASSEXA WStack_ac;
  tagMSG tStack_7c;
  char acStack_60 [96];
  byte bVar2;
  
  bVar1 = *unaff_EBP;
  bVar4 = (byte)unaff_EBP;
  bVar2 = *unaff_EBP;
  *unaff_EBP = bVar2 + bVar4 + in_CF;
  *unaff_EBP = *unaff_EBP + bVar4 + (CARRY1(bVar1,bVar4) || CARRY1(bVar2 + bVar4,in_CF));
  pbVar6 = unaff_EBP + 1;
  *pbVar6 = *pbVar6 + (char)pbVar6 + (0xef < (byte)((uint)this >> 8));
  if (-1 < (char)*pbVar6) {
    pbVar6 = pbVar6 + iRam05050505 + 0x4050505;
  }
  pbVar6 = pbVar6 + 1;
  *pbVar6 = *pbVar6 + (char)pbVar6 + (0xef < (byte)((uint)pbVar6 >> 8));
  cRam01050505 = cRam01050505 + (char)pbVar6;
  bVar11 = false;
  _DAT_00408754 = param_2;
  if (param_3 == 0) {
    WStack_ac.cbSize = 0x30;
    WStack_ac.lpszClassName = s_MOTOR_004060fc;
    WStack_ac.hInstance = param_2;
    WStack_ac.lpfnWndProc = FUN_00401340;
    WStack_ac.hCursor = LoadCursorA((HINSTANCE)0x0,(LPCSTR)0x7f00);
    WStack_ac.hIcon = LoadIconA(param_2,(LPCSTR)0x7f00);
    WStack_ac.hIconSm = LoadIconA(param_2,(LPCSTR)0x7f00);
    WStack_ac.lpszMenuName = (LPCSTR)0x0;
    WStack_ac.hbrBackground = GetStockObject(4);
    WStack_ac.style = 0;
    WStack_ac.cbClsExtra = 0;
    WStack_ac.cbWndExtra = 0;
    AVar5 = RegisterClassExA(&WStack_ac);
    if (AVar5 == 0) {
      MessageBoxA((HWND)0x0,s_WinMain____RegisterClass___faile_00406124,s_Err___7_CCWINMAP_00406148,
                  0x30);
      return 0;
    }
    lpParam = (LPVOID)0x0;
    hMenu = (HMENU)0x0;
    hWndParent = (HWND)0x0;
    iVar7 = GetSystemMetrics(1);
    nWidth = GetSystemMetrics(0);
    DAT_00408750 = CreateWindowExA(0x40000,s_MOTOR_004060fc,&DAT_00408be0,0x80000000,0,0,nWidth,
                                   iVar7,hWndParent,hMenu,param_2,lpParam);
    if (DAT_00408750 != (HWND)0x0) {
      ShowWindow(DAT_00408750,param_5);
      _strncpy(acStack_60,s__FIRST_0040611c,100);
      do {
        while( true ) {
          do {
            while (BVar8 = PeekMessageA(&tStack_7c,(HWND)0x0,0,0,1), BVar8 != 0) {
              if (tStack_7c.message == 0x12) {
                return tStack_7c.wParam;
              }
              TranslateMessage(&tStack_7c);
              DispatchMessageA(&tStack_7c);
            }
          } while (bVar11);
          iVar7 = FUN_00401000((byte *)s_menu_dat_00406110,acStack_60);
          if (iVar7 == 0x28) break;
          uVar9 = 0xffffffff;
          pcVar12 = &DAT_00408be0;
          do {
            pcVar13 = pcVar12;
            if (uVar9 == 0) break;
            uVar9 = uVar9 - 1;
            pcVar13 = pcVar12 + 1;
            cVar3 = *pcVar12;
            pcVar12 = pcVar13;
          } while (cVar3 != '\0');
          uVar9 = ~uVar9;
          pcVar12 = pcVar13 + -uVar9;
          pcVar13 = acStack_60;
          for (uVar10 = uVar9 >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {
            *(undefined4 *)pcVar13 = *(undefined4 *)pcVar12;
            pcVar12 = pcVar12 + 4;
            pcVar13 = pcVar13 + 4;
          }
          for (uVar9 = uVar9 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
            *pcVar13 = *pcVar12;
            pcVar12 = pcVar12 + 1;
            pcVar13 = pcVar13 + 1;
          }
          SendMessageA(DAT_00408750,0x10,0,0);
          bVar11 = true;
        }
        FUN_00401000((byte *)s_spel_dat_00406104,&DAT_00408be0);
        uVar9 = 0xffffffff;
        pcVar12 = &DAT_00408be0;
        do {
          pcVar13 = pcVar12;
          if (uVar9 == 0) break;
          uVar9 = uVar9 - 1;
          pcVar13 = pcVar12 + 1;
          cVar3 = *pcVar12;
          pcVar12 = pcVar13;
        } while (cVar3 != '\0');
        uVar9 = ~uVar9;
        pcVar12 = pcVar13 + -uVar9;
        pcVar13 = acStack_60;
        for (uVar10 = uVar9 >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {
          *(undefined4 *)pcVar13 = *(undefined4 *)pcVar12;
          pcVar12 = pcVar12 + 4;
          pcVar13 = pcVar13 + 4;
        }
        for (uVar9 = uVar9 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
          *pcVar13 = *pcVar12;
          pcVar12 = pcVar12 + 1;
          pcVar13 = pcVar13 + 1;
        }
      } while( true );
    }
  }
  return 0;
}



/* ==== FUN_00401120 @ 00401120 ==== 
 * signature: undefined4 __stdcall FUN_00401120(HINSTANCE param_1, int param_2, undefined4 param_3, int param_4)
 * body: 00401120-00401330
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00401120(HINSTANCE param_1,int param_2,undefined4 param_3,int param_4)

{
  char cVar1;
  ATOM AVar2;
  int iVar3;
  int nWidth;
  BOOL BVar4;
  uint uVar5;
  uint uVar6;
  bool bVar7;
  char *pcVar8;
  char *pcVar9;
  HWND hWndParent;
  HMENU hMenu;
  LPVOID lpParam;
  WNDCLASSEXA local_b0;
  tagMSG local_80;
  char local_64 [100];
  
  bVar7 = false;
  _DAT_00408754 = param_1;
  if (param_2 == 0) {
    local_b0.cbSize = 0x30;
    local_b0.lpszClassName = s_MOTOR_004060fc;
    local_b0.hInstance = param_1;
    local_b0.lpfnWndProc = FUN_00401340;
    local_b0.hCursor = LoadCursorA((HINSTANCE)0x0,(LPCSTR)0x7f00);
    local_b0.hIcon = LoadIconA(param_1,(LPCSTR)0x7f00);
    local_b0.hIconSm = LoadIconA(param_1,(LPCSTR)0x7f00);
    local_b0.lpszMenuName = (LPCSTR)0x0;
    local_b0.hbrBackground = GetStockObject(4);
    local_b0.style = 0;
    local_b0.cbClsExtra = 0;
    local_b0.cbWndExtra = 0;
    AVar2 = RegisterClassExA(&local_b0);
    if (AVar2 == 0) {
      MessageBoxA((HWND)0x0,s_WinMain____RegisterClass___faile_00406124,s_Err___7_CCWINMAP_00406148,
                  0x30);
      return 0;
    }
    lpParam = (LPVOID)0x0;
    hMenu = (HMENU)0x0;
    hWndParent = (HWND)0x0;
    iVar3 = GetSystemMetrics(1);
    nWidth = GetSystemMetrics(0);
    DAT_00408750 = CreateWindowExA(0x40000,s_MOTOR_004060fc,&DAT_00408be0,0x80000000,0,0,nWidth,
                                   iVar3,hWndParent,hMenu,param_1,lpParam);
    if (DAT_00408750 != (HWND)0x0) {
      ShowWindow(DAT_00408750,param_4);
      _strncpy(local_64,s__FIRST_0040611c,100);
      do {
        while( true ) {
          do {
            while (BVar4 = PeekMessageA(&local_80,(HWND)0x0,0,0,1), BVar4 != 0) {
              if (local_80.message == 0x12) {
                return local_80.wParam;
              }
              TranslateMessage(&local_80);
              DispatchMessageA(&local_80);
            }
          } while (bVar7);
          iVar3 = FUN_00401000((byte *)s_menu_dat_00406110,local_64);
          if (iVar3 == 0x28) break;
          uVar5 = 0xffffffff;
          pcVar8 = &DAT_00408be0;
          do {
            pcVar9 = pcVar8;
            if (uVar5 == 0) break;
            uVar5 = uVar5 - 1;
            pcVar9 = pcVar8 + 1;
            cVar1 = *pcVar8;
            pcVar8 = pcVar9;
          } while (cVar1 != '\0');
          uVar5 = ~uVar5;
          pcVar8 = pcVar9 + -uVar5;
          pcVar9 = local_64;
          for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
            *(undefined4 *)pcVar9 = *(undefined4 *)pcVar8;
            pcVar8 = pcVar8 + 4;
            pcVar9 = pcVar9 + 4;
          }
          for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
            *pcVar9 = *pcVar8;
            pcVar8 = pcVar8 + 1;
            pcVar9 = pcVar9 + 1;
          }
          SendMessageA(DAT_00408750,0x10,0,0);
          bVar7 = true;
        }
        FUN_00401000((byte *)s_spel_dat_00406104,&DAT_00408be0);
        uVar5 = 0xffffffff;
        pcVar8 = &DAT_00408be0;
        do {
          pcVar9 = pcVar8;
          if (uVar5 == 0) break;
          uVar5 = uVar5 - 1;
          pcVar9 = pcVar8 + 1;
          cVar1 = *pcVar8;
          pcVar8 = pcVar9;
        } while (cVar1 != '\0');
        uVar5 = ~uVar5;
        pcVar8 = pcVar9 + -uVar5;
        pcVar9 = local_64;
        for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
          *(undefined4 *)pcVar9 = *(undefined4 *)pcVar8;
          pcVar8 = pcVar8 + 4;
          pcVar9 = pcVar9 + 4;
        }
        for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
          *pcVar9 = *pcVar8;
          pcVar8 = pcVar8 + 1;
          pcVar9 = pcVar9 + 1;
        }
      } while( true );
    }
  }
  return 0;
}



/* ==== FUN_00401340 @ 00401340 ==== 
 * signature: LRESULT __stdcall FUN_00401340(HWND param_1, uint param_2, WPARAM param_3, LPARAM param_4)
 * body: 00401340-004013da
 */

LRESULT FUN_00401340(HWND param_1,uint param_2,WPARAM param_3,LPARAM param_4)

{
  LRESULT LVar1;
  tagPAINTSTRUCT local_40;
  
  if (param_2 < 0x10) {
    if (param_2 == 0xf) {
      BeginPaint(param_1,&local_40);
      EndPaint(param_1,&local_40);
      return 0;
    }
    if (param_2 == 1) {
      return 0;
    }
    if (param_2 == 2) {
      PostQuitMessage(0);
      return 0;
    }
  }
  else {
    if (param_2 == 0x10) {
      DestroyWindow(param_1);
      return 0;
    }
    if (param_2 == 0x200) {
      SetCursor((HCURSOR)0x0);
      return 0;
    }
  }
  LVar1 = DefWindowProcA(param_1,param_2,param_3,param_4);
  return LVar1;
}



/* ==== FUN_004013e0 @ 004013e0 ==== 
 * signature: undefined __stdcall FUN_004013e0(void)
 * body: 004013e0-0040140f
 */

void FUN_004013e0(void)

{
  if (DAT_004090d4 != (code *)0x0) {
    (*DAT_004090d4)();
  }
  FUN_00401500((undefined4 *)&DAT_00406008,(undefined4 *)&DAT_0040600c);
  FUN_00401500((undefined4 *)&DAT_00406000,(undefined4 *)&DAT_00406004);
  return;
}



/* ==== FUN_00401410 @ 00401410 ==== 
 * signature: undefined __cdecl FUN_00401410(UINT param_1)
 * body: 00401410-00401421
 */

void __cdecl FUN_00401410(UINT param_1)

{
  FUN_00401450(param_1,0,0);
  return;
}



/* ==== __exit @ 00401430 ==== 
 * signature: noreturn void __cdecl __exit(int _Code)
 * body: 00401430-00401441
 * note: Library Function - Single Match  __exit  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __exit
   
   Library: Visual Studio 1998 Release */

void __cdecl __exit(int _Code)

{
  FUN_00401450(_Code,1,0);
  return;
}



/* ==== FUN_00401450 @ 00401450 ==== 
 * signature: undefined __cdecl FUN_00401450(UINT param_1, int param_2, int param_3)
 * body: 00401450-004014f3
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_00401450(UINT param_1,int param_2,int param_3)

{
  HANDLE hProcess;
  undefined4 *puVar1;
  undefined4 *puVar2;
  UINT uExitCode;
  
  if (DAT_00408c2c == 1) {
    uExitCode = param_1;
    hProcess = GetCurrentProcess();
    TerminateProcess(hProcess,uExitCode);
  }
  _DAT_00408c28 = 1;
  DAT_00408c24 = (undefined1)param_3;
  if (param_2 == 0) {
    if ((DAT_004090d0 != (undefined4 *)0x0) &&
       (puVar2 = (undefined4 *)(DAT_004090cc + -4), puVar1 = DAT_004090d0, DAT_004090d0 <= puVar2))
    {
      do {
        if ((code *)*puVar2 != (code *)0x0) {
          (*(code *)*puVar2)();
          puVar1 = DAT_004090d0;
        }
        puVar2 = puVar2 + -1;
      } while (puVar1 <= puVar2);
    }
    FUN_00401500((undefined4 *)&DAT_00406010,(undefined4 *)&DAT_00406014);
  }
  FUN_00401500((undefined4 *)&DAT_00406018,(undefined4 *)&DAT_0040601c);
  if (param_3 == 0) {
    DAT_00408c2c = 1;
                    /* WARNING: Subroutine does not return */
    ExitProcess(param_1);
  }
  return;
}



/* ==== FUN_00401500 @ 00401500 ==== 
 * signature: undefined __cdecl FUN_00401500(undefined4 * param_1, undefined4 * param_2)
 * body: 00401500-0040151f
 */

void __cdecl FUN_00401500(undefined4 *param_1,undefined4 *param_2)

{
  for (; param_1 < param_2; param_1 = param_1 + 1) {
    if ((code *)*param_1 != (code *)0x0) {
      (*(code *)*param_1)();
    }
  }
  return;
}



/* ==== _strncpy @ 00401520 ==== 
 * signature: char * __cdecl _strncpy(char * _Dest, char * _Source, size_t _Count)
 * body: 00401520-0040161d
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
        goto joined_r0x0040155e;
      }
    }
    do {
      if (((uint)puVar5 & 3) == 0) {
        uVar4 = _Count >> 2;
        cVar3 = '\0';
        if (uVar4 == 0) goto LAB_0040159b;
        goto LAB_00401609;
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
joined_r0x00401605:
          while( true ) {
            uVar4 = uVar4 - 1;
            puVar5 = puVar5 + 1;
            if (uVar4 == 0) break;
LAB_00401609:
            *puVar5 = 0;
          }
          cVar3 = '\0';
          _Count = _Count & 3;
          if (_Count != 0) goto LAB_0040159b;
          return _Dest;
        }
        if ((char)(uVar2 >> 8) == '\0') {
          *puVar5 = uVar2 & 0xff;
          goto joined_r0x00401605;
        }
        if ((uVar2 & 0xff0000) == 0) {
          *puVar5 = uVar2 & 0xffff;
          goto joined_r0x00401605;
        }
        if ((uVar2 & 0xff000000) == 0) {
          *puVar5 = uVar2;
          goto joined_r0x00401605;
        }
      }
      *puVar5 = uVar2;
      puVar5 = puVar5 + 1;
      uVar4 = uVar4 - 1;
joined_r0x0040155e:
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
LAB_0040159b:
        *(char *)puVar5 = cVar3;
        puVar5 = (uint *)((int)puVar5 + 1);
      }
      return _Dest;
    }
    _Count = _Count - 1;
  } while (_Count != 0);
  return _Dest;
}



/* ==== entry @ 00401620 ==== 
 * signature: undefined __stdcall entry(void)
 * body: 00401620-00401769;004017a6-004017b4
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
  puStack_c = &DAT_004050f8;
  pcStack_10 = FUN_00402738;
  local_14 = ExceptionList;
  local_1c = &stack0xffffff88;
  ExceptionList = &local_14;
  DVar2 = GetVersion();
  _DAT_00408bfc = DVar2 >> 8 & 0xff;
  _DAT_00408bf8 = DVar2 & 0xff;
  _DAT_00408bf4 = _DAT_00408bf8 * 0x100 + _DAT_00408bfc;
  _DAT_00408bf0 = DVar2 >> 0x10;
  iVar3 = FUN_00402600();
  if (iVar3 == 0) {
    FUN_004017f0((undefined *)0x1c);
  }
  local_8 = 0;
  FUN_00402400();
  FUN_004023f0();
  DAT_004090c8 = (byte *)GetCommandLineA();
  DAT_00408c30 = FUN_00401db0();
  if ((DAT_00408c30 == (LPSTR)0x0) || (DAT_004090c8 == (byte *)0x0)) {
    FUN_00401410(0xffffffff);
  }
  FUN_00401b00();
  FUN_00401a10();
  FUN_004013e0();
  pbVar7 = DAT_004090c8;
  if (*DAT_004090c8 == 0x22) {
    while( true ) {
      pbVar8 = pbVar7;
      pbVar7 = pbVar8 + 1;
      bVar1 = *pbVar7;
      if ((bVar1 == 0x22) || (bVar1 == 0)) break;
      iVar3 = FUN_004019b0((uint)bVar1);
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
  UVar6 = FUN_00401120(pHVar5,iVar3,pbVar7,uVar4);
  FUN_00401410(UVar6);
  ExceptionList = local_14;
  return;
}



/* ==== FUN_0040176a @ 0040176a ==== 
 * signature: undefined __stdcall FUN_0040176a(void)
 * body: 0040176a-0040177e
 */

void FUN_0040176a(void)

{
  DWORD DVar1;
  int unaff_EBP;
  
  DVar1 = (*(_EXCEPTION_POINTERS **)(unaff_EBP + -0x14))->ExceptionRecord->ExceptionCode;
  *(DWORD *)(unaff_EBP + -0x68) = DVar1;
  FUN_00401820(DVar1,*(_EXCEPTION_POINTERS **)(unaff_EBP + -0x14));
  return;
}



/* ==== FUN_0040177f @ 0040177f ==== 
 * signature: undefined __stdcall FUN_0040177f(void)
 * body: 0040177f-004017a5
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_0040177f(void)

{
  int iVar1;
  int unaff_EBP;
  
  iVar1 = *(int *)(unaff_EBP + -0x18);
  *(undefined4 *)(iVar1 + -4) = *(undefined4 *)(unaff_EBP + -0x68);
                    /* WARNING: Subroutine does not return */
  *(undefined4 *)(iVar1 + -8) = 0x40178b;
  __exit(*(int *)(iVar1 + -4));
}



/* ==== __amsg_exit @ 004017c0 ==== 
 * signature: void __cdecl __amsg_exit(int param_1)
 * body: 004017c0-004017e5
 * note: Library Function - Single Match  __amsg_exit  Library: Visual Studio 1998 Release
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004017e6-004017e9
 */

/* Library Function - Single Match
    __amsg_exit
   
   Library: Visual Studio 1998 Release */

void __cdecl __amsg_exit(int param_1)

{
  if (DAT_00408c38 == 1) {
    FUN_00402810();
  }
  FUN_00402850((undefined *)param_1);
  (*(code *)PTR___exit_00406160)(0xff);
  return;
}



/* ==== FUN_004017f0 @ 004017f0 ==== 
 * signature: undefined __cdecl FUN_004017f0(undefined * param_1)
 * body: 004017f0-00401815
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00401816-00401816
 */

void __cdecl FUN_004017f0(undefined *param_1)

{
  if (DAT_00408c38 == 1) {
    FUN_00402810();
  }
  FUN_00402850(param_1);
                    /* WARNING: Subroutine does not return */
  ExitProcess(0xff);
}



/* ==== FUN_00401820 @ 00401820 ==== 
 * signature: LONG __cdecl FUN_00401820(int param_1, _EXCEPTION_POINTERS * param_2)
 * body: 00401820-0040195d
 */

LONG __cdecl FUN_00401820(int param_1,_EXCEPTION_POINTERS *param_2)

{
  code *pcVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *piVar4;
  LONG LVar5;
  undefined4 *puVar6;
  int iVar7;
  
  piVar4 = FUN_00401960(param_1);
  uVar3 = DAT_00408c3c;
  if ((piVar4 == (int *)0x0) || (pcVar1 = (code *)piVar4[2], pcVar1 == (code *)0x0)) {
    LVar5 = UnhandledExceptionFilter(param_2);
    return LVar5;
  }
  if (pcVar1 == (code *)0x5) {
    piVar4[2] = 0;
    return 1;
  }
  if (pcVar1 != (code *)0x1) {
    DAT_00408c3c = param_2;
    if (piVar4[1] == 8) {
      if (DAT_004061e0 < DAT_004061e4 + DAT_004061e0) {
        iVar7 = (DAT_004061e4 + DAT_004061e0) - DAT_004061e0;
        puVar6 = (undefined4 *)(DAT_004061e0 * 0xc + 0x406170);
        do {
          *puVar6 = 0;
          puVar6 = puVar6 + 3;
          iVar7 = iVar7 + -1;
        } while (iVar7 != 0);
      }
      uVar2 = DAT_004061ec;
      iVar7 = *piVar4;
      if (iVar7 == -0x3fffff72) {
        DAT_004061ec = 0x83;
      }
      else if (iVar7 == -0x3fffff70) {
        DAT_004061ec = 0x81;
      }
      else if (iVar7 == -0x3fffff6f) {
        DAT_004061ec = 0x84;
      }
      else if (iVar7 == -0x3fffff6d) {
        DAT_004061ec = 0x85;
      }
      else if (iVar7 == -0x3fffff73) {
        DAT_004061ec = 0x82;
      }
      else if (iVar7 == -0x3fffff71) {
        DAT_004061ec = 0x86;
      }
      else if (iVar7 == -0x3fffff6e) {
        DAT_004061ec = 0x8a;
      }
      (*pcVar1)(8,DAT_004061ec);
      DAT_004061ec = uVar2;
      DAT_00408c3c = (_EXCEPTION_POINTERS *)uVar3;
      return -1;
    }
    piVar4[2] = 0;
    (*pcVar1)(piVar4[1]);
    DAT_00408c3c = (_EXCEPTION_POINTERS *)uVar3;
    return -1;
  }
  return -1;
}



/* ==== FUN_00401960 @ 00401960 ==== 
 * signature: int * __cdecl FUN_00401960(int param_1)
 * body: 00401960-004019a4
 */

int * __cdecl FUN_00401960(int param_1)

{
  int *piVar1;
  
  piVar1 = &DAT_00406168;
  if (DAT_00406168 != param_1) {
    do {
      piVar1 = piVar1 + 3;
      if (&DAT_00406168 + DAT_004061e8 * 3 <= piVar1) break;
    } while (*piVar1 != param_1);
  }
  if ((&DAT_00406168 + DAT_004061e8 * 3 <= piVar1) || (*piVar1 != param_1)) {
    piVar1 = (int *)0x0;
  }
  return piVar1;
}



/* ==== FUN_004019b0 @ 004019b0 ==== 
 * signature: undefined __cdecl FUN_004019b0(uint param_1)
 * body: 004019b0-004019c1
 */

void __cdecl FUN_004019b0(uint param_1)

{
  FUN_004019d0(param_1,0,4);
  return;
}



/* ==== FUN_004019d0 @ 004019d0 ==== 
 * signature: undefined4 __cdecl FUN_004019d0(uint param_1, uint param_2, byte param_3)
 * body: 004019d0-00401a09
 */

undefined4 __cdecl FUN_004019d0(uint param_1,uint param_2,byte param_3)

{
  uint uVar1;
  
  if ((*(byte *)((int)&DAT_00408d50 + (param_1 & 0xff) + 1) & param_3) == 0) {
    if (param_2 == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = *(ushort *)(&DAT_004063a2 + (param_1 & 0xff) * 2) & param_2;
    }
    if (uVar1 == 0) {
      return 0;
    }
  }
  return 1;
}



/* ==== FUN_00401a10 @ 00401a10 ==== 
 * signature: undefined __stdcall FUN_00401a10(void)
 * body: 00401a10-00401afd
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00401a10(void)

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
  cVar2 = *DAT_00408c30;
  pcVar7 = DAT_00408c30;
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
  piVar3 = (int *)FUN_00402a80(iVar8 * 4 + 4);
  _DAT_00408c0c = piVar3;
  if (piVar3 == (int *)0x0) {
    __amsg_exit(9);
  }
  cVar2 = *DAT_00408c30;
  local_4 = piVar3;
  pcVar7 = DAT_00408c30;
  do {
    if (cVar2 == '\0') {
      FUN_00402a30(DAT_00408c30);
      DAT_00408c30 = (char *)0x0;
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
      iVar8 = FUN_00402a80(uVar4);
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



/* ==== FUN_00401b00 @ 00401b00 ==== 
 * signature: undefined __stdcall FUN_00401b00(void)
 * body: 00401b00-00401b9d
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00401b00(void)

{
  undefined4 *puVar1;
  byte *pbVar2;
  int local_8;
  int local_4;
  
  GetModuleFileNameA((HMODULE)0x0,&DAT_00408c40,0x104);
  _DAT_00408c1c = &DAT_00408c40;
  pbVar2 = DAT_004090c8;
  if (*DAT_004090c8 == 0) {
    pbVar2 = &DAT_00408c40;
  }
  FUN_00401ba0(pbVar2,(undefined4 *)0x0,(byte *)0x0,&local_8,&local_4);
  puVar1 = (undefined4 *)FUN_00402a80(local_4 + local_8 * 4);
  if (puVar1 == (undefined4 *)0x0) {
    __amsg_exit(8);
  }
  FUN_00401ba0(pbVar2,puVar1,(byte *)(puVar1 + local_8),&local_8,&local_4);
  _DAT_00408c04 = puVar1;
  _DAT_00408c00 = local_8 + -1;
  return;
}



/* ==== FUN_00401ba0 @ 00401ba0 ==== 
 * signature: undefined __cdecl FUN_00401ba0(byte * param_1, undefined4 * param_2, byte * param_3, int * param_4, int * param_5)
 * body: 00401ba0-00401dae
 */

void __cdecl FUN_00401ba0(byte *param_1,undefined4 *param_2,byte *param_3,int *param_4,int *param_5)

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
      if (((*(byte *)((int)&DAT_00408d50 + bVar2 + 1) & 4) != 0) &&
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
      if ((*(byte *)((int)param_5 + 0x408d51) & 4) != 0) {
        *piVar6 = *piVar6 + 1;
        if (param_3 != (byte *)0x0) {
          *param_3 = *pbVar7;
          param_3 = param_3 + 1;
        }
        pbVar7 = param_1 + 2;
      }
      if (bVar2 == 0x20) break;
      if (bVar2 == 0) goto LAB_00401c79;
      param_1 = pbVar7;
    } while (bVar2 != 9);
    if (bVar2 == 0) {
LAB_00401c79:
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
          if ((*(byte *)((int)&DAT_00408d50 + bVar2 + 1) & 4) != 0) {
            pbVar7 = pbVar7 + 1;
            *piVar6 = *piVar6 + 1;
          }
          *piVar6 = *piVar6 + 1;
          goto LAB_00401d75;
        }
        if ((*(byte *)((int)&DAT_00408d50 + bVar2 + 1) & 4) != 0) {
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
LAB_00401d75:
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



/* ==== FUN_00401db0 @ 00401db0 ==== 
 * signature: LPSTR __stdcall FUN_00401db0(void)
 * body: 00401db0-00401f05
 */

LPSTR FUN_00401db0(void)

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
  if (DAT_00408d48 == 0) {
    lpWideCharStr = GetEnvironmentStringsW();
    if (lpWideCharStr == (LPWCH)0x0) {
      pCVar10 = GetEnvironmentStrings();
      if (pCVar10 == (LPCH)0x0) {
        return (LPSTR)0x0;
      }
      DAT_00408d48 = 2;
    }
    else {
      DAT_00408d48 = 1;
    }
  }
  if (DAT_00408d48 == 1) {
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
      if ((uVar6 != 0) && (pCVar7 = (LPSTR)FUN_00402a80(uVar6), pCVar7 != (LPSTR)0x0)) {
        iVar5 = WideCharToMultiByte(0,0,lpWideCharStr,iVar5,pCVar7,uVar6,(LPCSTR)0x0,(LPBOOL)0x0);
        if (iVar5 == 0) {
          FUN_00402a30(pCVar7);
          pCVar7 = (LPSTR)0x0;
        }
        FreeEnvironmentStringsW(lpWideCharStr);
        return pCVar7;
      }
      FreeEnvironmentStringsW(lpWideCharStr);
      return (LPSTR)0x0;
    }
  }
  else if ((DAT_00408d48 == 2) &&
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
    pCVar7 = (LPSTR)FUN_00402a80((uint)pCVar9);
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



/* ==== FUN_00401f10 @ 00401f10 ==== 
 * signature: undefined4 __cdecl FUN_00401f10(int param_1)
 * body: 00401f10-0040211f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_00401f10(int param_1)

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
  
  CodePage = FUN_00402120(param_1);
  if (CodePage == DAT_00408f58) {
    return 0;
  }
  if (CodePage == 0) {
    FUN_004021d0();
    FUN_00402210();
    return 0;
  }
  iVar10 = 0;
  pUVar5 = &DAT_004061f8;
  do {
    if (*pUVar5 == CodePage) {
      puVar14 = &DAT_00408d50;
      for (iVar9 = 0x40; iVar9 != 0; iVar9 = iVar9 + -1) {
        *puVar14 = 0;
        puVar14 = puVar14 + 1;
      }
      *(undefined1 *)puVar14 = 0;
      uVar7 = 0;
      iVar10 = iVar10 * 0x30;
      pbVar12 = (byte *)(iVar10 + 0x406208);
      do {
        bVar3 = *pbVar12;
        for (pbVar13 = pbVar12; (bVar3 != 0 && (bVar3 = pbVar13[1], bVar3 != 0));
            pbVar13 = pbVar13 + 2) {
          uVar8 = (uint)*pbVar13;
          if (uVar8 <= bVar3) {
            bVar4 = (&DAT_004061f0)[uVar7];
            do {
              pbVar2 = (byte *)((int)&DAT_00408d50 + uVar8 + 1);
              *pbVar2 = *pbVar2 | bVar4;
              uVar8 = uVar8 + 1;
            } while (uVar8 <= bVar3);
          }
          bVar3 = pbVar13[2];
        }
        uVar7 = uVar7 + 1;
        pbVar12 = pbVar12 + 8;
      } while (uVar7 < 4);
      _DAT_004090c4 = 1;
      DAT_00408f58 = CodePage;
      DAT_00408f5c = FUN_00402170(CodePage);
      _DAT_00408f60 = *(undefined4 *)(iVar10 + 0x4061fc);
      _DAT_00408f64 = *(undefined4 *)(iVar10 + 0x406200);
      _DAT_00408f68 = *(undefined4 *)(iVar10 + 0x406204);
      FUN_00402210();
      return 0;
    }
    pUVar5 = pUVar5 + 0xc;
    iVar10 = iVar10 + 1;
  } while (pUVar5 < &DAT_004062e8);
  BVar6 = GetCPInfo(CodePage,&local_14);
  if (BVar6 != 1) {
    if (DAT_00408f6c == 0) {
      return 0xffffffff;
    }
    FUN_004021d0();
    FUN_00402210();
    return 0;
  }
  puVar14 = &DAT_00408d50;
  for (iVar10 = 0x40; iVar10 != 0; iVar10 = iVar10 + -1) {
    *puVar14 = 0;
    puVar14 = puVar14 + 1;
  }
  *(undefined1 *)puVar14 = 0;
  DAT_00408f5c = 0;
  if (local_14.MaxCharSize < 2) {
    _DAT_004090c4 = 0;
    DAT_00408f58 = CodePage;
  }
  else {
    DAT_00408f58 = CodePage;
    if (local_14.LeadByte[0] != '\0') {
      pBVar11 = local_14.LeadByte + 1;
      do {
        bVar3 = *pBVar11;
        if (bVar3 == 0) break;
        for (uVar7 = (uint)pBVar11[-1]; uVar7 <= bVar3; uVar7 = uVar7 + 1) {
          *(byte *)((int)&DAT_00408d50 + uVar7 + 1) = *(byte *)((int)&DAT_00408d50 + uVar7 + 1) | 4;
        }
        pBVar1 = pBVar11 + 1;
        pBVar11 = pBVar11 + 2;
      } while (*pBVar1 != 0);
    }
    uVar7 = 1;
    do {
      *(byte *)((int)&DAT_00408d50 + uVar7 + 1) = *(byte *)((int)&DAT_00408d50 + uVar7 + 1) | 8;
      uVar7 = uVar7 + 1;
    } while (uVar7 < 0xff);
    DAT_00408f5c = FUN_00402170(CodePage);
    _DAT_004090c4 = 1;
  }
  _DAT_00408f60 = 0;
  _DAT_00408f64 = 0;
  _DAT_00408f68 = 0;
  FUN_00402210();
  return 0;
}



/* ==== FUN_00402120 @ 00402120 ==== 
 * signature: int __cdecl FUN_00402120(int param_1)
 * body: 00402120-0040216c
 */

int __cdecl FUN_00402120(int param_1)

{
  int iVar1;
  bool bVar2;
  
  if (param_1 == -2) {
    DAT_00408f6c = 1;
                    /* WARNING: Could not recover jumptable at 0x0040213d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = GetOEMCP();
    return iVar1;
  }
  if (param_1 == -3) {
    DAT_00408f6c = 1;
                    /* WARNING: Could not recover jumptable at 0x00402152. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = GetACP();
    return iVar1;
  }
  bVar2 = param_1 == -4;
  if (bVar2) {
    param_1 = DAT_00408f90;
  }
  DAT_00408f6c = (uint)bVar2;
  return param_1;
}



/* ==== FUN_00402170 @ 00402170 ==== 
 * signature: undefined4 __cdecl FUN_00402170(undefined4 param_1)
 * body: 00402170-004021a7
 */

undefined4 __cdecl FUN_00402170(undefined4 param_1)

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



/* ==== FUN_004021d0 @ 004021d0 ==== 
 * signature: undefined __stdcall FUN_004021d0(void)
 * body: 004021d0-00402201
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004021d0(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = &DAT_00408d50;
  for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined1 *)puVar2 = 0;
  DAT_00408f58 = 0;
  _DAT_004090c4 = 0;
  DAT_00408f5c = 0;
  _DAT_00408f60 = 0;
  _DAT_00408f64 = 0;
  _DAT_00408f68 = 0;
  return;
}



/* ==== FUN_00402210 @ 00402210 ==== 
 * signature: undefined __stdcall FUN_00402210(void)
 * body: 00402210-004023e9
 */

void FUN_00402210(void)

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
  
  BVar1 = GetCPInfo(DAT_00408f58,&local_514);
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
    FUN_00402d90(1,local_500,0x100,local_200,DAT_00408f58,DAT_00408f5c,0);
    FUN_00402b30(DAT_00408f5c,0x100,local_500,(LPCWSTR)0x100,local_400,0x100,DAT_00408f58,0);
    FUN_00402b30(DAT_00408f5c,0x200,local_500,(LPCWSTR)0x100,local_300,0x100,DAT_00408f58,0);
    uVar2 = 0;
    puVar6 = local_200;
    do {
      if ((*puVar6 & 1) == 0) {
        if ((*puVar6 & 2) == 0) {
          (&DAT_00408e58)[uVar2] = 0;
        }
        else {
          *(byte *)((int)&DAT_00408d50 + uVar2 + 1) =
               *(byte *)((int)&DAT_00408d50 + uVar2 + 1) | 0x20;
          (&DAT_00408e58)[uVar2] = *(undefined1 *)((int)local_300 + uVar2);
        }
      }
      else {
        *(byte *)((int)&DAT_00408d50 + uVar2 + 1) = *(byte *)((int)&DAT_00408d50 + uVar2 + 1) | 0x10
        ;
        (&DAT_00408e58)[uVar2] = *(undefined1 *)((int)local_400 + uVar2);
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
        (&DAT_00408e58)[uVar2] = 0;
      }
      else {
        *(byte *)((int)&DAT_00408d50 + uVar2 + 1) = *(byte *)((int)&DAT_00408d50 + uVar2 + 1) | 0x20
        ;
        (&DAT_00408e58)[uVar2] = (char)uVar2 + -0x20;
      }
    }
    else {
      *(byte *)((int)&DAT_00408d50 + uVar2 + 1) = *(byte *)((int)&DAT_00408d50 + uVar2 + 1) | 0x10;
      (&DAT_00408e58)[uVar2] = (char)uVar2 + ' ';
    }
    uVar2 = uVar2 + 1;
  } while (uVar2 < 0x100);
  return;
}



/* ==== FUN_004023f0 @ 004023f0 ==== 
 * signature: undefined __stdcall FUN_004023f0(void)
 * body: 004023f0-004023fa
 */

void FUN_004023f0(void)

{
  FUN_00401f10(-3);
  return;
}



/* ==== FUN_00402400 @ 00402400 ==== 
 * signature: undefined __stdcall FUN_00402400(void)
 * body: 00402400-004025f7
 */

void FUN_00402400(void)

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
  
  puVar2 = (undefined4 *)FUN_00402a80(0x100);
  if (puVar2 == (undefined4 *)0x0) {
    __amsg_exit(0x1b);
  }
  DAT_004090c0 = 0x20;
  DAT_00408fc0 = puVar2;
  if (puVar2 < puVar2 + 0x40) {
    do {
      *(undefined1 *)(puVar2 + 1) = 0;
      *puVar2 = 0xffffffff;
      *(undefined1 *)((int)puVar2 + 5) = 10;
      puVar2 = puVar2 + 2;
    } while (puVar2 < DAT_00408fc0 + 0x40);
  }
  GetStartupInfoA(&local_44);
  if ((local_44.cbReserved2 != 0) && ((UINT *)local_44.lpReserved2 != (UINT *)0x0)) {
    local_48 = *(UINT *)local_44.lpReserved2;
    pUVar8 = (UINT *)((int)local_44.lpReserved2 + 4);
    pbVar5 = (byte *)((int)pUVar8 + local_48);
    if (0x7ff < (int)local_48) {
      local_48 = 0x800;
    }
    if ((int)DAT_004090c0 < (int)local_48) {
      piVar6 = &DAT_00408fc4;
      do {
        puVar2 = (undefined4 *)FUN_00402a80(0x100);
        if (puVar2 == (undefined4 *)0x0) {
          local_48 = DAT_004090c0;
          break;
        }
        *piVar6 = (int)puVar2;
        DAT_004090c0 = DAT_004090c0 + 0x20;
        if (puVar2 < puVar2 + 0x40) {
          do {
            *(undefined1 *)(puVar2 + 1) = 0;
            *puVar2 = 0xffffffff;
            *(undefined1 *)((int)puVar2 + 5) = 10;
            puVar2 = puVar2 + 2;
          } while (puVar2 < (undefined4 *)(*piVar6 + 0x100));
        }
        piVar6 = piVar6 + 1;
      } while ((int)DAT_004090c0 < (int)local_48);
    }
    uVar7 = 0;
    if (0 < (int)local_48) {
      do {
        if (((*(HANDLE *)pbVar5 != (HANDLE)0xffffffff) && ((*pUVar8 & 1) != 0)) &&
           (((*pUVar8 & 8) != 0 || (DVar3 = GetFileType(*(HANDLE *)pbVar5), DVar3 != 0)))) {
          iVar4 = (int)(&DAT_00408fc0)[(int)uVar7 >> 5];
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
    puVar2 = DAT_00408fc0 + iVar4 * 2;
    if (DAT_00408fc0[iVar4 * 2] == -1) {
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
        goto LAB_004025db;
      }
      *puVar2 = hFile;
      if ((DVar3 & 0xff) == 2) {
        bVar1 = *(byte *)(puVar2 + 1) | 0x40;
        goto LAB_004025db;
      }
      if ((DVar3 & 0xff) == 3) {
        bVar1 = *(byte *)(puVar2 + 1) | 8;
        goto LAB_004025db;
      }
    }
    else {
      bVar1 = *(byte *)(puVar2 + 1) | 0x80;
LAB_004025db:
      *(byte *)(puVar2 + 1) = bVar1;
    }
    iVar4 = iVar4 + 1;
    if (2 < iVar4) {
      SetHandleCount(DAT_004090c0);
      return;
    }
  } while( true );
}



/* ==== FUN_00402600 @ 00402600 ==== 
 * signature: undefined4 __stdcall FUN_00402600(void)
 * body: 00402600-00402636
 */

undefined4 FUN_00402600(void)

{
  undefined **ppuVar1;
  
  DAT_00408fbc = HeapCreate(1,0x1000,0);
  if (DAT_00408fbc == (HANDLE)0x0) {
    return 0;
  }
  ppuVar1 = FUN_00402ed0();
  if (ppuVar1 == (undefined **)0x0) {
    HeapDestroy(DAT_00408fbc);
    return 0;
  }
  return 1;
}



/* ==== __global_unwind2 @ 00402640 ==== 
 * signature: undefined __cdecl __global_unwind2(PVOID param_1)
 * body: 00402640-0040265f
 * note: Library Function - Single Match  __global_unwind2  Library: Visual Studio
 */

/* Library Function - Single Match
    __global_unwind2
   
   Library: Visual Studio */

void __cdecl __global_unwind2(PVOID param_1)

{
  RtlUnwind(param_1,(PVOID)0x402658,(PEXCEPTION_RECORD)0x0,(PVOID)0x0);
  return;
}



/* ==== FUN_00402660 @ 00402660 ==== 
 * signature: undefined4 __cdecl FUN_00402660(int param_1, undefined4 param_2, undefined4 param_3, undefined4 * param_4)
 * body: 00402660-00402681
 */

undefined4 __cdecl
FUN_00402660(int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  
  uVar1 = 1;
  if ((*(uint *)(param_1 + 4) & 6) != 0) {
    *param_4 = param_2;
    uVar1 = 3;
  }
  return uVar1;
}



/* ==== __local_unwind2 @ 00402682 ==== 
 * signature: undefined __cdecl __local_unwind2(int param_1, int param_2)
 * body: 00402682-004026e9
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
  pcStack_18 = FUN_00402660;
  pvStack_1c = ExceptionList;
  ExceptionList = &pvStack_1c;
  while( true ) {
    iVar1 = *(int *)(param_1 + 8);
    iVar2 = *(int *)(param_1 + 0xc);
    if ((iVar2 == -1) || (iVar2 == param_2)) break;
    local_14 = *(undefined4 *)(iVar1 + iVar2 * 0xc);
    *(undefined4 *)(param_1 + 0xc) = local_14;
    if (*(int *)(iVar1 + 4 + iVar2 * 0xc) == 0) {
      FUN_00402716();
      (**(code **)(iVar1 + 8 + iVar2 * 0xc))();
    }
  }
  ExceptionList = pvStack_1c;
  return;
}



/* ==== FUN_004026ea @ 004026ea ==== 
 * signature: undefined FUN_004026ea(void)
 * body: 004026ea-0040270c
 */

undefined4 FUN_004026ea(void)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if ((*(code **)((int)ExceptionList + 4) == FUN_00402660) &&
     (*(int *)((int)ExceptionList + 8) == *(int *)(*(int *)((int)ExceptionList + 0xc) + 0xc))) {
    uVar1 = 1;
  }
  return uVar1;
}



/* ==== FUN_0040270d @ 0040270d ==== 
 * signature: undefined FUN_0040270d(void)
 * body: 0040270d-00402715
 */

void __fastcall FUN_0040270d(undefined4 param_1)

{
  undefined4 in_EAX;
  undefined4 unaff_EBP;
  
  DAT_004062fc = param_1;
  DAT_004062f8 = in_EAX;
  DAT_00406300 = unaff_EBP;
  return;
}



/* ==== FUN_00402716 @ 00402716 ==== 
 * signature: undefined __stdcall FUN_00402716(void)
 * body: 00402716-0040272d
 */

void FUN_00402716(void)

{
  undefined4 in_EAX;
  int unaff_EBP;
  
  DAT_004062fc = *(undefined4 *)(unaff_EBP + 8);
  DAT_004062f8 = in_EAX;
  DAT_00406300 = unaff_EBP;
  return;
}



/* ==== FUN_00402738 @ 00402738 ==== 
 * signature: undefined4 __cdecl FUN_00402738(int param_1, PVOID param_2, undefined4 param_3)
 * body: 00402738-004027f4
 */

undefined4 __cdecl FUN_00402738(int param_1,PVOID param_2,undefined4 param_3)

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
          FUN_00402716();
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



/* ==== FUN_004027f5 @ 004027f5 ==== 
 * signature: undefined __stdcall FUN_004027f5(int param_1)
 * body: 004027f5-0040280f
 */

void FUN_004027f5(int param_1)

{
  __local_unwind2(*(int *)(param_1 + 0x18),*(int *)(param_1 + 0x1c));
  return;
}



/* ==== FUN_00402810 @ 00402810 ==== 
 * signature: undefined __stdcall FUN_00402810(void)
 * body: 00402810-0040284c
 */

void FUN_00402810(void)

{
  if ((DAT_00408c38 == 1) || ((DAT_00408c38 == 0 && (DAT_00406164 == 1)))) {
    FUN_00402850((undefined *)0xfc);
    if (DAT_00408f70 != (code *)0x0) {
      (*DAT_00408f70)();
    }
    FUN_00402850((undefined *)0xff);
  }
  return;
}



/* ==== FUN_00402850 @ 00402850 ==== 
 * signature: undefined __cdecl FUN_00402850(undefined * param_1)
 * body: 00402850-00402a25
 */

void __cdecl FUN_00402850(undefined *param_1)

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
  
  ppuVar2 = (undefined **)&DAT_00406308;
  iVar8 = 0;
  do {
    if (param_1 == *ppuVar2) break;
    ppuVar2 = ppuVar2 + 2;
    iVar8 = iVar8 + 1;
  } while (ppuVar2 < &PTR_DAT_00406398);
  if (param_1 == (undefined *)(&DAT_00406308)[iVar8 * 2]) {
    if ((DAT_00408c38 == 1) || ((DAT_00408c38 == 0 && (DAT_00406164 == 1)))) {
      if ((DAT_00408fc0 == 0) ||
         (hFile = *(HANDLE *)(DAT_00408fc0 + 0x10), hFile == (HANDLE)0xffffffff)) {
        hFile = GetStdHandle(0xfffffff4);
      }
      pcVar7 = *(char **)(iVar8 * 8 + 0x40630c);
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
      pcVar7 = *(char **)(iVar8 * 8 + 0x40630c);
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
      FUN_004035f0(local_1a4,"Microsoft Visual C++ Runtime Library",0x12010);
      return;
    }
  }
  return;
}



/* ==== FUN_00402a30 @ 00402a30 ==== 
 * signature: undefined __cdecl FUN_00402a30(undefined * param_1)
 * body: 00402a30-00402a79
 */

void __cdecl FUN_00402a30(undefined *param_1)

{
  undefined *lpMem;
  byte *pbVar1;
  int local_4;
  
  lpMem = param_1;
  if (param_1 != (undefined *)0x0) {
    pbVar1 = (byte *)FUN_00403170(param_1,&local_4,(uint *)&param_1);
    if (pbVar1 != (byte *)0x0) {
      FUN_004031d0(local_4,(int)param_1,pbVar1);
      return;
    }
    HeapFree(DAT_00408fbc,0,lpMem);
  }
  return;
}



/* ==== FUN_00402a80 @ 00402a80 ==== 
 * signature: undefined __cdecl FUN_00402a80(uint param_1)
 * body: 00402a80-00402a93
 */

void __cdecl FUN_00402a80(uint param_1)

{
  FUN_00402aa0(param_1,DAT_00408fb4);
  return;
}



/* ==== FUN_00402aa0 @ 00402aa0 ==== 
 * signature: int __cdecl FUN_00402aa0(uint param_1, int param_2)
 * body: 00402aa0-00402ae3
 */

int __cdecl FUN_00402aa0(uint param_1,int param_2)

{
  int iVar1;
  
  if (param_1 < 0xffffffe1) {
    if (param_1 == 0) {
      param_1 = 1;
    }
    do {
      if (param_1 < 0xffffffe1) {
        iVar1 = FUN_00402af0(param_1);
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
      iVar1 = FUN_00403680(param_1);
    } while (iVar1 != 0);
  }
  return 0;
}



/* ==== FUN_00402af0 @ 00402af0 ==== 
 * signature: undefined __cdecl FUN_00402af0(int param_1)
 * body: 00402af0-00402b27
 */

void __cdecl FUN_00402af0(int param_1)

{
  int *piVar1;
  uint dwBytes;
  
  dwBytes = param_1 + 0xfU & 0xfffffff0;
  if ((dwBytes <= DAT_004085cc) &&
     (piVar1 = FUN_00403230(param_1 + 0xfU >> 4), piVar1 != (int *)0x0)) {
    return;
  }
  HeapAlloc(DAT_00408fbc,0,dwBytes);
  return;
}



/* ==== FUN_00402b30 @ 00402b30 ==== 
 * signature: int __cdecl FUN_00402b30(LCID param_1, uint param_2, char * param_3, LPCWSTR param_4, LPWSTR param_5, int param_6, UINT param_7, int param_8)
 * body: 00402b30-00402d54
 */

int __cdecl
FUN_00402b30(LCID param_1,uint param_2,char *param_3,LPCWSTR param_4,LPWSTR param_5,int param_6,
            UINT param_7,int param_8)

{
  int iVar1;
  LPCWSTR cbMultiByte;
  LPCWSTR lpWideCharStr;
  int iVar2;
  
  if (DAT_00408f98 == 0) {
    iVar1 = LCMapStringW(0,0x100,L"",1,(LPWSTR)0x0,0);
    if (iVar1 == 0) {
      iVar1 = LCMapStringA(0,0x100,"",1,(LPSTR)0x0,0);
      if (iVar1 == 0) {
        return 0;
      }
      DAT_00408f98 = 2;
    }
    else {
      DAT_00408f98 = 1;
    }
  }
  cbMultiByte = param_4;
  if (0 < (int)param_4) {
    cbMultiByte = (LPCWSTR)FUN_00402d60(param_3,(int)param_4);
  }
  if (DAT_00408f98 == 2) {
    iVar1 = LCMapStringA(param_1,param_2,param_3,(int)cbMultiByte,(LPSTR)param_5,param_6);
    return iVar1;
  }
  if (DAT_00408f98 != 1) {
    return DAT_00408f98;
  }
  param_4 = (LPCWSTR)0x0;
  if (param_7 == 0) {
    param_7 = DAT_00408f90;
  }
  iVar1 = MultiByteToWideChar(param_7,(-(uint)(param_8 != 0) & 8) + 1,param_3,(int)cbMultiByte,
                              (LPWSTR)0x0,0);
  if (iVar1 == 0) {
    return 0;
  }
  lpWideCharStr = (LPCWSTR)FUN_00402a80(iVar1 * 2);
  if (lpWideCharStr == (LPCWSTR)0x0) {
    return 0;
  }
  iVar2 = MultiByteToWideChar(param_7,1,param_3,(int)cbMultiByte,lpWideCharStr,iVar1);
  if ((iVar2 != 0) &&
     (iVar2 = LCMapStringW(param_1,param_2,lpWideCharStr,iVar1,(LPWSTR)0x0,0), iVar2 != 0)) {
    if ((param_2 & 0x400) == 0) {
      param_4 = (LPCWSTR)FUN_00402a80(iVar2 * 2);
      if ((param_4 == (LPCWSTR)0x0) ||
         (iVar1 = LCMapStringW(param_1,param_2,lpWideCharStr,iVar1,param_4,iVar2), iVar1 == 0))
      goto LAB_00402d38;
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
      if (param_6 == 0) goto LAB_00402c9f;
      if (param_6 < iVar2) goto LAB_00402d38;
      iVar1 = LCMapStringW(param_1,param_2,lpWideCharStr,iVar1,param_5,param_6);
    }
    if (iVar1 != 0) {
LAB_00402c9f:
      FUN_00402a30((undefined *)lpWideCharStr);
      FUN_00402a30((undefined *)param_4);
      return iVar2;
    }
  }
LAB_00402d38:
  FUN_00402a30((undefined *)lpWideCharStr);
  FUN_00402a30((undefined *)param_4);
  return 0;
}



/* ==== FUN_00402d60 @ 00402d60 ==== 
 * signature: int __cdecl FUN_00402d60(char * param_1, int param_2)
 * body: 00402d60-00402d8e
 */

int __cdecl FUN_00402d60(char *param_1,int param_2)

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



/* ==== FUN_00402d90 @ 00402d90 ==== 
 * signature: BOOL __cdecl FUN_00402d90(DWORD param_1, LPCSTR param_2, int param_3, LPWORD param_4, UINT param_5, LCID param_6, int param_7)
 * body: 00402d90-00402ec7
 */

BOOL __cdecl
FUN_00402d90(DWORD param_1,LPCSTR param_2,int param_3,LPWORD param_4,UINT param_5,LCID param_6,
            int param_7)

{
  BOOL BVar1;
  int iVar2;
  LPCWSTR lpWideCharStr;
  WORD local_2;
  
  lpWideCharStr = (LPCWSTR)0x0;
  if (DAT_00408fa0 == 0) {
    BVar1 = GetStringTypeW(1,L"",1,&local_2);
    if (BVar1 == 0) {
      BVar1 = GetStringTypeA(0,1,"",1,&local_2);
      if (BVar1 == 0) {
        return 0;
      }
      DAT_00408fa0 = 2;
    }
    else {
      DAT_00408fa0 = 1;
    }
  }
  if (DAT_00408fa0 == 2) {
    if (param_6 == 0) {
      param_6 = DAT_00408f80;
    }
    BVar1 = GetStringTypeA(param_6,param_1,param_2,param_3,param_4);
    return BVar1;
  }
  param_6 = DAT_00408fa0;
  if (DAT_00408fa0 == 1) {
    param_6 = 0;
    if (param_5 == 0) {
      param_5 = DAT_00408f90;
    }
    iVar2 = MultiByteToWideChar(param_5,(-(uint)(param_7 != 0) & 8) + 1,param_2,param_3,(LPWSTR)0x0,
                                0);
    if (iVar2 != 0) {
      lpWideCharStr = (LPCWSTR)FUN_004039e0(2,iVar2);
      if (lpWideCharStr != (LPCWSTR)0x0) {
        iVar2 = MultiByteToWideChar(param_5,1,param_2,param_3,lpWideCharStr,iVar2);
        if (iVar2 != 0) {
          BVar1 = GetStringTypeW(param_1,lpWideCharStr,iVar2,param_4);
          FUN_00402a30((undefined *)lpWideCharStr);
          return BVar1;
        }
      }
    }
    FUN_00402a30((undefined *)lpWideCharStr);
  }
  return param_6;
}



/* ==== FUN_00402ed0 @ 00402ed0 ==== 
 * signature: undefined * * __stdcall FUN_00402ed0(void)
 * body: 00402ed0-00403031
 */

undefined ** FUN_00402ed0(void)

{
  bool bVar1;
  undefined4 *lpAddress;
  LPVOID pvVar2;
  int iVar3;
  undefined **ppuVar4;
  undefined **lpMem;
  undefined4 *puVar5;
  
  if (DAT_004065b8 == -1) {
    lpMem = &PTR_LOOP_004065a8;
  }
  else {
    lpMem = HeapAlloc(DAT_00408fbc,0,0x2020);
    if (lpMem == (undefined **)0x0) {
      return (undefined **)0x0;
    }
  }
  lpAddress = VirtualAlloc((LPVOID)0x0,0x400000,0x2000,4);
  if (lpAddress != (undefined4 *)0x0) {
    pvVar2 = VirtualAlloc(lpAddress,0x10000,0x1000,4);
    if (pvVar2 != (LPVOID)0x0) {
      if (lpMem == &PTR_LOOP_004065a8) {
        if (PTR_LOOP_004065a8 == (undefined *)0x0) {
          PTR_LOOP_004065a8 = (undefined *)&PTR_LOOP_004065a8;
        }
        if (PTR_LOOP_004065ac == (undefined *)0x0) {
          PTR_LOOP_004065ac = (undefined *)&PTR_LOOP_004065a8;
        }
      }
      else {
        *lpMem = (undefined *)&PTR_LOOP_004065a8;
        lpMem[1] = PTR_LOOP_004065ac;
        PTR_LOOP_004065ac = (undefined *)lpMem;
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
  if (lpMem != &PTR_LOOP_004065a8) {
    HeapFree(DAT_00408fbc,0,lpMem);
  }
  return (undefined **)0x0;
}



/* ==== FUN_00403040 @ 00403040 ==== 
 * signature: undefined __cdecl FUN_00403040(undefined * * param_1)
 * body: 00403040-0040309a
 */

void __cdecl FUN_00403040(undefined **param_1)

{
  VirtualFree(param_1[4],0,0x8000);
  if ((undefined **)PTR_LOOP_004085c8 == param_1) {
    PTR_LOOP_004085c8 = param_1[1];
  }
  if (param_1 != &PTR_LOOP_004065a8) {
    *(undefined **)param_1[1] = *param_1;
    *(undefined **)(*param_1 + 4) = param_1[1];
    HeapFree(DAT_00408fbc,0,param_1);
    return;
  }
  DAT_004065b8 = 0xffffffff;
  return;
}



/* ==== FUN_004030a0 @ 004030a0 ==== 
 * signature: undefined __cdecl FUN_004030a0(int param_1)
 * body: 004030a0-0040316c
 */

void __cdecl FUN_004030a0(int param_1)

{
  BOOL BVar1;
  undefined **ppuVar2;
  int iVar3;
  int iVar4;
  undefined **ppuVar5;
  undefined **ppuVar6;
  
  ppuVar6 = (undefined **)PTR_LOOP_004065ac;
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
            DAT_00408fa4 = DAT_00408fa4 + -1;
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
          FUN_00403040(ppuVar6);
        }
      }
    }
    if ((ppuVar5 == (undefined **)PTR_LOOP_004065ac) || (ppuVar6 = ppuVar5, param_1 < 1)) {
      return;
    }
  } while( true );
}



/* ==== FUN_00403170 @ 00403170 ==== 
 * signature: int __cdecl FUN_00403170(undefined * param_1, undefined4 * param_2, uint * param_3)
 * body: 00403170-004031c8
 */

int __cdecl FUN_00403170(undefined *param_1,undefined4 *param_2,uint *param_3)

{
  undefined **ppuVar1;
  uint uVar2;
  
  ppuVar1 = &PTR_LOOP_004065a8;
  while ((param_1 <= ppuVar1[4] || (ppuVar1[5] <= param_1))) {
    ppuVar1 = (undefined **)*ppuVar1;
    if (ppuVar1 == &PTR_LOOP_004065a8) {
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



/* ==== FUN_004031d0 @ 004031d0 ==== 
 * signature: undefined __cdecl FUN_004031d0(int param_1, int param_2, byte * param_3)
 * body: 004031d0-00403222
 */

void __cdecl FUN_004031d0(int param_1,int param_2,byte *param_3)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = param_2 - *(int *)(param_1 + 0x10) >> 0xc;
  piVar1 = (int *)(param_1 + 0x18 + iVar2 * 8);
  *piVar1 = *(int *)(param_1 + 0x18 + iVar2 * 8) + (uint)*param_3;
  *param_3 = 0;
  piVar1[1] = 0xf1;
  if ((*piVar1 == 0xf0) && (DAT_00408fa4 = DAT_00408fa4 + 1, DAT_00408fa4 == 0x20)) {
    FUN_004030a0(0x10);
  }
  return;
}



/* ==== FUN_00403230 @ 00403230 ==== 
 * signature: int * __cdecl FUN_00403230(uint param_1)
 * body: 00403230-00403462
 */

int * __cdecl FUN_00403230(uint param_1)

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
  
  piVar11 = (int *)PTR_LOOP_004085c8;
  do {
    if (piVar11[4] != -1) {
      puVar10 = (uint *)piVar11[2];
      piVar8 = (int *)(((int)puVar10 + (-0x18 - (int)piVar11) >> 3) * 0x1000 + piVar11[4]);
      for (; puVar10 < piVar11 + 0x806; puVar10 = puVar10 + 2) {
        if (((int)param_1 <= (int)*puVar10) && (param_1 < puVar10[1])) {
          piVar5 = (int *)FUN_00403470(piVar8,*puVar10,param_1);
          if (piVar5 != (int *)0x0) {
            PTR_LOOP_004085c8 = (undefined *)piVar11;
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
          piVar5 = (int *)FUN_00403470(piVar8,*puVar10,param_1);
          if (piVar5 != (int *)0x0) {
            PTR_LOOP_004085c8 = (undefined *)piVar11;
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
  } while (piVar11 != (int *)PTR_LOOP_004085c8);
  ppuVar7 = &PTR_LOOP_004065a8;
  while ((ppuVar7[4] == (undefined *)0xffffffff || (ppuVar7[3] == (undefined *)0x0))) {
    ppuVar7 = (undefined **)*ppuVar7;
    if (ppuVar7 == &PTR_LOOP_004065a8) {
      ppuVar7 = FUN_00402ed0();
      if (ppuVar7 == (undefined **)0x0) {
        return (int *)0x0;
      }
      piVar11 = (int *)ppuVar7[4];
      *(char *)(piVar11 + 2) = (char)param_1;
      PTR_LOOP_004085c8 = (undefined *)ppuVar7;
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
  PTR_LOOP_004085c8 = (undefined *)ppuVar7;
  ppuVar7[3] = (undefined *)(-(uint)bVar12 & (uint)ppuVar6);
  *(char *)(piVar11 + 2) = (char)param_1;
  ppuVar7[2] = (undefined *)ppuVar3;
  *ppuVar3 = *ppuVar3 + -param_1;
  piVar11[1] = piVar11[1] - param_1;
  *piVar11 = (int)piVar11 + param_1 + 8;
  return piVar11 + 0x40;
}



/* ==== FUN_00403470 @ 00403470 ==== 
 * signature: int __cdecl FUN_00403470(int * param_1, uint param_2, uint param_3)
 * body: 00403470-004035e1
 */

int __cdecl FUN_00403470(int *param_1,uint param_2,uint param_3)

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
            goto LAB_004035bf;
          }
          *param_1 = (int)(pbVar6 + param_3);
          param_1[1] = uVar5 - param_3;
          goto LAB_004035c6;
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
LAB_004035bf:
            param_1[1] = 0;
          }
LAB_004035c6:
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



/* ==== FUN_004035f0 @ 004035f0 ==== 
 * signature: int __cdecl FUN_004035f0(undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 004035f0-0040367e
 */

int __cdecl FUN_004035f0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  HMODULE hModule;
  int iVar1;
  
  iVar1 = 0;
  if (DAT_00408fa8 != (FARPROC)0x0) {
LAB_00403640:
    if (DAT_00408fac != (FARPROC)0x0) {
      iVar1 = (*DAT_00408fac)();
    }
    if ((iVar1 != 0) && (DAT_00408fb0 != (FARPROC)0x0)) {
      iVar1 = (*DAT_00408fb0)(iVar1);
    }
    iVar1 = (*DAT_00408fa8)(iVar1,param_1,param_2,param_3);
    return iVar1;
  }
  hModule = LoadLibraryA("user32.dll");
  if (hModule != (HMODULE)0x0) {
    DAT_00408fa8 = GetProcAddress(hModule,"MessageBoxA");
    if (DAT_00408fa8 != (FARPROC)0x0) {
      DAT_00408fac = GetProcAddress(hModule,"GetActiveWindow");
      DAT_00408fb0 = GetProcAddress(hModule,"GetLastActivePopup");
      goto LAB_00403640;
    }
  }
  return 0;
}



/* ==== FUN_00403680 @ 00403680 ==== 
 * signature: undefined4 __cdecl FUN_00403680(undefined4 param_1)
 * body: 00403680-0040369f
 */

undefined4 __cdecl FUN_00403680(undefined4 param_1)

{
  int iVar1;
  
  if (DAT_00408fb8 != (code *)0x0) {
    iVar1 = (*DAT_00408fb8)(param_1);
    if (iVar1 != 0) {
      return 1;
    }
  }
  return 0;
}



/* ==== FUN_004036a0 @ 004036a0 ==== 
 * signature: undefined4 * __cdecl FUN_004036a0(undefined4 * param_1, undefined4 * param_2, uint param_3)
 * body: 004036a0-004036fa;004036fc-00403702;00403710-00403738;00403838-0040385d
 */

undefined4 * __cdecl FUN_004036a0(undefined4 *param_1,undefined4 *param_2,uint param_3)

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
          goto switchD_00403857_caseD_2;
        case 3:
          goto switchD_00403857_caseD_3;
        }
        goto switchD_00403857_caseD_1;
      }
    }
    else {
      switch(param_3) {
      case 0:
        goto switchD_00403857_caseD_0;
      case 1:
        goto switchD_00403857_caseD_1;
      case 2:
        goto switchD_00403857_caseD_2;
      case 3:
        goto switchD_00403857_caseD_3;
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
              goto switchD_00403857_caseD_2;
            case 3:
              goto switchD_00403857_caseD_3;
            }
            goto switchD_00403857_caseD_1;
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
              goto switchD_00403857_caseD_2;
            case 3:
              goto switchD_00403857_caseD_3;
            }
            goto switchD_00403857_caseD_1;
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
              goto switchD_00403857_caseD_2;
            case 3:
              goto switchD_00403857_caseD_3;
            }
            goto switchD_00403857_caseD_1;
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
switchD_00403857_caseD_1:
      *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);
      return param_1;
    case 2:
switchD_00403857_caseD_2:
      *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);
      *(undefined1 *)((int)puVar4 + 2) = *(undefined1 *)((int)puVar3 + 2);
      return param_1;
    case 3:
switchD_00403857_caseD_3:
      *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);
      *(undefined1 *)((int)puVar4 + 2) = *(undefined1 *)((int)puVar3 + 2);
      *(undefined1 *)((int)puVar4 + 1) = *(undefined1 *)((int)puVar3 + 1);
      return param_1;
    }
switchD_00403857_caseD_0:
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
        goto switchD_004036d5_caseD_2;
      case 3:
        goto switchD_004036d5_caseD_3;
      }
      goto switchD_004036d5_caseD_1;
    }
  }
  else {
    switch(param_3) {
    case 0:
      goto switchD_004036d5_caseD_0;
    case 1:
      goto switchD_004036d5_caseD_1;
    case 2:
      goto switchD_004036d5_caseD_2;
    case 3:
      goto switchD_004036d5_caseD_3;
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
            goto switchD_004036d5_caseD_2;
          case 3:
            goto switchD_004036d5_caseD_3;
          }
          goto switchD_004036d5_caseD_1;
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
            goto switchD_004036d5_caseD_2;
          case 3:
            goto switchD_004036d5_caseD_3;
          }
          goto switchD_004036d5_caseD_1;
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
            goto switchD_004036d5_caseD_2;
          case 3:
            goto switchD_004036d5_caseD_3;
          }
          goto switchD_004036d5_caseD_1;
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
switchD_004036d5_caseD_1:
    *(undefined1 *)puVar3 = *(undefined1 *)param_2;
    return param_1;
  case 2:
switchD_004036d5_caseD_2:
    *(undefined1 *)puVar3 = *(undefined1 *)param_2;
    *(undefined1 *)((int)puVar3 + 1) = *(undefined1 *)((int)param_2 + 1);
    return param_1;
  case 3:
switchD_004036d5_caseD_3:
    *(undefined1 *)puVar3 = *(undefined1 *)param_2;
    *(undefined1 *)((int)puVar3 + 1) = *(undefined1 *)((int)param_2 + 1);
    *(undefined1 *)((int)puVar3 + 2) = *(undefined1 *)((int)param_2 + 2);
    return param_1;
  }
switchD_004036d5_caseD_0:
  return param_1;
}



/* ==== FUN_00403739 @ 00403739 ==== 
 * signature: undefined FUN_00403739(void)
 * body: 00403739-0040375e
 */

void __fastcall FUN_00403739(uint param_1,uint param_2)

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
                    /* WARNING: Could not recover jumptable at 0x004037df. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&switchD_004036d5::switchdataD_004037e8)[param_2 & param_1])();
    return;
  default:
    for (; uVar1 != 0; uVar1 = uVar1 - 1) {
      *puVar3 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar3 = puVar3 + 1;
    }
                    /* WARNING: Could not recover jumptable at 0x00403758. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&switchD_004036d5::switchdataD_004037e8)[param_2 & param_1])();
    return;
  }
}



/* ==== switchD_004036ed::caseD_3 @ 00403760 ==== 
 * signature: undefined caseD_3(void)
 * body: 00403760-00403778;0040379c-004037e5;004037f8-004037fe;00403800-0040380a;0040380c-0040381c
 */

void __fastcall switchD_004036ed::caseD_3(uint param_1,uint param_2)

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
                    /* WARNING: Could not recover jumptable at 0x004037df. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&switchD_004036d5::switchdataD_004037e8)[param_2 & param_1])();
    return;
  default:
    for (; uVar1 != 0; uVar1 = uVar1 - 1) {
      *puVar3 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar3 = puVar3 + 1;
    }
                    /* WARNING: Could not recover jumptable at 0x00403772. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&switchD_004036d5::switchdataD_004037e8)[param_2 & param_1])();
    return;
  }
}



/* ==== FUN_00403779 @ 00403779 ==== 
 * signature: undefined FUN_00403779(void)
 * body: 00403779-0040377b
 */

void __fastcall FUN_00403779(int param_1,int param_2)

{
  char *pcVar1;
  unkbyte10 Var2;
  byte bVar3;
  byte bVar4;
  int in_EAX;
  int iVar5;
  uint uVar6;
  char unaff_BL;
  char unaff_BH;
  int unaff_ESI;
  unkbyte10 *unaff_EDI;
  byte in_AF;
  unkbyte10 in_ST0;
  
  Var2 = to_bcd(in_ST0);
  *unaff_EDI = Var2;
  iVar5 = in_EAX + 1;
  bVar3 = 9 < ((byte)iVar5 & 0xf) | in_AF;
  uVar6 = CONCAT31((int3)((uint)iVar5 >> 8),(byte)iVar5 + bVar3 * '\x06') & 0xffff000f;
  iVar5 = CONCAT22((short)(uVar6 >> 0x10),
                   CONCAT11((char)((uint)iVar5 >> 8) + (char)param_1 + bVar3,(char)uVar6)) + 1;
  bVar4 = (byte)iVar5;
  bVar3 = 9 < (bVar4 & 0xf) | bVar3;
  uVar6 = CONCAT31((int3)((uint)iVar5 >> 8),bVar4 + bVar3 * '\x06') & 0xffff000f;
  pcVar1 = (char *)((int)unaff_EDI + unaff_ESI + 0x37b40040);
  *pcVar1 = *pcVar1 + unaff_BH;
  pcVar1 = (char *)((int)unaff_EDI + unaff_ESI + 0x37a40040);
  *pcVar1 = *pcVar1 + (char)((uint)param_1 >> 8);
  pcVar1 = (char *)((int)unaff_EDI + unaff_ESI + 0x448b0040);
  *pcVar1 = *pcVar1 + unaff_BL;
  *(int *)((int)unaff_EDI + param_1 * 4 + -0x1c) =
       CONCAT22((short)(uVar6 >> 0x10),
                CONCAT11((char)((uint)iVar5 >> 8) + bVar4 + bVar3,(char)uVar6)) + 3;
  *(undefined4 *)((int)unaff_EDI + param_1 * 4 + -0x18) =
       *(undefined4 *)(unaff_ESI + -0x18 + param_1 * 4);
  *(undefined4 *)((int)unaff_EDI + param_1 * 4 + -0x14) =
       *(undefined4 *)(unaff_ESI + -0x14 + param_1 * 4);
  *(undefined4 *)((int)unaff_EDI + param_1 * 4 + -0x10) =
       *(undefined4 *)(unaff_ESI + -0x10 + param_1 * 4);
  *(undefined4 *)((int)unaff_EDI + param_1 * 4 + -0xc) =
       *(undefined4 *)(unaff_ESI + -0xc + param_1 * 4);
  *(undefined4 *)((int)unaff_EDI + param_1 * 4 + -8) = *(undefined4 *)(unaff_ESI + -8 + param_1 * 4)
  ;
  *(undefined4 *)((int)unaff_EDI + param_1 * 4 + -4) = *(undefined4 *)(unaff_ESI + -4 + param_1 * 4)
  ;
                    /* WARNING: Could not recover jumptable at 0x004037df. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&switchD_004036d5::switchdataD_004037e8)[param_2])();
  return;
}



/* ==== FUN_004037e6 @ 004037e6 ==== 
 * signature: undefined FUN_004037e6(void)
 * body: 004037e6-004037e7
 */

undefined4 FUN_004037e6(void)

{
  byte bVar1;
  undefined4 in_EAX;
  uint uVar2;
  char *pcVar3;
  int unaff_EBP;
  byte in_AF;
  
  bVar1 = 9 < ((byte)in_EAX & 0xf) | in_AF;
  uVar2 = CONCAT31((int3)((uint)in_EAX >> 8),(byte)in_EAX + bVar1 * '\x06') & 0xffffff0f;
  pcVar3 = (char *)(CONCAT22((short)(uVar2 >> 0x10),
                             CONCAT11((char)((uint)in_EAX >> 8) + bVar1,(char)uVar2)) + 1);
  *pcVar3 = *pcVar3 + (char)pcVar3;
  pcVar3 = (char *)(((uint)pcVar3 | 0x38) + 1);
  *pcVar3 = *pcVar3 + (char)((uint)pcVar3 >> 8);
  return *(undefined4 *)(unaff_EBP + 8);
}



/* ==== FUN_0040381d @ 0040381d ==== 
 * signature: undefined FUN_0040381d(void)
 * body: 0040381d-00403836
 */

undefined4 FUN_0040381d(void)

{
  int unaff_EBP;
  undefined1 *unaff_ESI;
  undefined1 *unaff_EDI;
  
  *unaff_EDI = *unaff_ESI;
  unaff_EDI[1] = unaff_ESI[1];
  unaff_EDI[2] = unaff_ESI[2];
  return *(undefined4 *)(unaff_EBP + 8);
}



/* ==== FUN_0040385e @ 0040385e ==== 
 * signature: undefined FUN_0040385e(void)
 * body: 0040385e-00403868
 */

void __fastcall FUN_0040385e(int param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00403862. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&PTR_caseD_0_00403930)[-param_1])();
  return;
}



/* ==== FUN_00403869 @ 00403869 ==== 
 * signature: undefined FUN_00403869(void)
 * body: 00403869-0040388a;00403898-004038b4
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING (jumptable): Stack frame is not setup normally: Input value of stackpointer is not used
    */

undefined4 __fastcall FUN_00403869(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  int unaff_EBP;
  undefined4 *unaff_ESI;
  undefined4 *unaff_EDI;
  
  switch(param_1) {
  case 0:
    goto switchD_00403857_caseD_0;
  case 1:
switchD_00403857_caseD_1:
    *(undefined1 *)((int)unaff_EDI + 3) = *(undefined1 *)((int)unaff_ESI + 3);
    return *(undefined4 *)(unaff_EBP + 8);
  case 2:
switchD_00403857_caseD_2:
    *(undefined1 *)((int)unaff_EDI + 3) = *(undefined1 *)((int)unaff_ESI + 3);
    *(undefined1 *)((int)unaff_EDI + 2) = *(undefined1 *)((int)unaff_ESI + 2);
    return *(undefined4 *)(unaff_EBP + 8);
  case 3:
switchD_00403857_caseD_3:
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
LAB_00403860:
                    /* WARNING: Could not recover jumptable at 0x00403862. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar1 = (*(code *)(&PTR_caseD_0_00403930)[-(uVar2 >> 2)])();
        return uVar1;
      }
      for (; uVar3 != 0; uVar3 = uVar3 - 1) {
        *unaff_EDI = *unaff_ESI;
        unaff_ESI = unaff_ESI + -1;
        unaff_EDI = unaff_EDI + -1;
      }
      switch(uVar2 & 3) {
      case 1:
        goto switchD_00403857_caseD_1;
      case 2:
        goto switchD_00403857_caseD_2;
      case 3:
        goto switchD_00403857_caseD_3;
      }
      break;
    case 2:
      *(undefined1 *)((int)unaff_EDI + 3) = *(undefined1 *)((int)unaff_ESI + 3);
      uVar3 = uVar2 >> 2;
      *(undefined1 *)((int)unaff_EDI + 2) = *(undefined1 *)((int)unaff_ESI + 2);
      unaff_ESI = (undefined4 *)((int)unaff_ESI + -2);
      unaff_EDI = (undefined4 *)((int)unaff_EDI + -2);
      if (uVar3 < 8) goto LAB_00403860;
      for (; uVar3 != 0; uVar3 = uVar3 - 1) {
        *unaff_EDI = *unaff_ESI;
        unaff_ESI = unaff_ESI + -1;
        unaff_EDI = unaff_EDI + -1;
      }
      switch(uVar2 & 3) {
      case 1:
        goto switchD_00403857_caseD_1;
      case 2:
        goto switchD_00403857_caseD_2;
      case 3:
        goto switchD_00403857_caseD_3;
      }
      break;
    case 3:
      *(undefined1 *)((int)unaff_EDI + 3) = *(undefined1 *)((int)unaff_ESI + 3);
      *(undefined1 *)((int)unaff_EDI + 2) = *(undefined1 *)((int)unaff_ESI + 2);
      uVar3 = uVar2 >> 2;
      *(undefined1 *)((int)unaff_EDI + 1) = *(undefined1 *)((int)unaff_ESI + 1);
      unaff_ESI = (undefined4 *)((int)unaff_ESI + -3);
      unaff_EDI = (undefined4 *)((int)unaff_EDI + -3);
      if (uVar3 < 8) goto LAB_00403860;
      for (; uVar3 != 0; uVar3 = uVar3 - 1) {
        *unaff_EDI = *unaff_ESI;
        unaff_ESI = unaff_ESI + -1;
        unaff_EDI = unaff_EDI + -1;
      }
      switch(uVar2 & 3) {
      case 1:
        goto switchD_00403857_caseD_1;
      case 2:
        goto switchD_00403857_caseD_2;
      case 3:
        goto switchD_00403857_caseD_3;
      }
    }
switchD_00403857_caseD_0:
    return *(undefined4 *)(unaff_EBP + 8);
  }
}



/* ==== FUN_004038b5 @ 004038b5 ==== 
 * signature: undefined FUN_004038b5(void)
 * body: 004038b5-004038de
 */

void __fastcall FUN_004038b5(uint param_1,uint param_2)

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
                    /* WARNING: Could not recover jumptable at 0x00403977. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&switchD_00403857::switchdataD_00403980)[param_2 & param_1])();
    return;
  default:
    for (; uVar1 != 0; uVar1 = uVar1 - 1) {
      *puVar3 = *puVar2;
      puVar2 = puVar2 + -1;
      puVar3 = puVar3 + -1;
    }
                    /* WARNING: Could not recover jumptable at 0x004038d8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&switchD_00403857::switchdataD_00403980)[param_2 & param_1])();
    return;
  }
}



/* ==== switchD_0040387d::caseD_3 @ 004038e0 ==== 
 * signature: undefined caseD_3(void)
 * body: 004038e0-00403910;00403934-0040397d;00403990-00403996;00403998-004039a4;004039bc-004039d4
 */

void __fastcall switchD_0040387d::caseD_3(uint param_1,uint param_2)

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
                    /* WARNING: Could not recover jumptable at 0x00403977. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&switchD_00403857::switchdataD_00403980)[param_2 & param_1])();
    return;
  default:
    for (; uVar1 != 0; uVar1 = uVar1 - 1) {
      *puVar3 = *puVar2;
      puVar2 = puVar2 + -1;
      puVar3 = puVar3 + -1;
    }
                    /* WARNING: Could not recover jumptable at 0x0040390a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&switchD_00403857::switchdataD_00403980)[param_2 & param_1])();
    return;
  }
}



/* ==== FUN_00403911 @ 00403911 ==== 
 * signature: undefined FUN_00403911(void)
 * body: 00403911-00403913
 */

/* WARNING: Control flow encountered bad instruction data */

void __fastcall FUN_00403911(int param_1,undefined4 param_2)

{
  char *pcVar1;
  uint in_EAX;
  int iVar2;
  int unaff_EBX;
  int unaff_EDI;
  
  *(char *)(param_1 + unaff_EDI) = *(char *)(param_1 + unaff_EDI) + (char)((uint)unaff_EBX >> 8);
  iVar2 = (in_EAX ^ 0x39) + 2;
  pcVar1 = (char *)(param_1 + 0x40 + unaff_EDI);
  *pcVar1 = *pcVar1 + (char)iVar2;
  pcVar1 = (char *)(param_1 + 0x40 + unaff_EDI);
  *pcVar1 = *pcVar1 + (char)param_1;
  pcVar1 = (char *)(param_1 + 0x40 + unaff_EDI);
  *pcVar1 = *pcVar1 + (char)param_2;
  pcVar1 = (char *)(param_1 + 0x40 + unaff_EDI);
  *pcVar1 = *pcVar1 + (char)unaff_EBX;
  pcVar1 = (char *)(param_1 + 0x40 + unaff_EDI);
  *pcVar1 = *pcVar1 + (char)((uint)iVar2 >> 8);
  *(char *)(unaff_EDI + 0x39) = *(char *)(unaff_EDI + 0x39) + (char)((uint)param_2 >> 8);
  *(char *)(unaff_EBX + -0x76e371bc) = *(char *)(unaff_EBX + -0x76e371bc) + (char)param_1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== FUN_0040397e @ 0040397e ==== 
 * signature: undefined FUN_0040397e(void)
 * body: 0040397e-0040397f
 */

int __fastcall FUN_0040397e(int param_1)

{
  char *pcVar1;
  short in_AX;
  byte unaff_BL;
  char unaff_BH;
  int unaff_ESI;
  int unaff_EDI;
  
  pcVar1 = (char *)(param_1 + 0x458b0040 + unaff_EDI);
  *pcVar1 = *pcVar1 + unaff_BH;
  *(byte *)(unaff_ESI + 0x5f) = *(byte *)(unaff_ESI + 0x5f) | unaff_BL;
  return in_AX + 1;
}



/* ==== FUN_004039a5 @ 004039a5 ==== 
 * signature: undefined FUN_004039a5(void)
 * body: 004039a5-004039ba
 */

undefined4 FUN_004039a5(void)

{
  int unaff_EBP;
  int unaff_ESI;
  int unaff_EDI;
  
  *(undefined1 *)(unaff_EDI + 3) = *(undefined1 *)(unaff_ESI + 3);
  *(undefined1 *)(unaff_EDI + 2) = *(undefined1 *)(unaff_ESI + 2);
  return *(undefined4 *)(unaff_EBP + 8);
}



/* ==== FUN_004039e0 @ 004039e0 ==== 
 * signature: int * __cdecl FUN_004039e0(int param_1, int param_2)
 * body: 004039e0-00403a77
 */

int * __cdecl FUN_004039e0(int param_1,int param_2)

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
      if (DAT_004085cc < dwBytes) {
LAB_00403a40:
        if (piVar3 != (int *)0x0) {
          return piVar3;
        }
      }
      else {
        piVar3 = FUN_00403230(dwBytes >> 4);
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
          goto LAB_00403a40;
        }
      }
      piVar3 = HeapAlloc(DAT_00408fbc,8,dwBytes);
    }
    if ((piVar3 != (int *)0x0) || (DAT_00408fb4 == 0)) {
      return piVar3;
    }
    iVar1 = FUN_00403680(dwBytes);
    if (iVar1 == 0) {
      return (int *)0x0;
    }
  } while( true );
}



/* ==== KERNEL32.DLL::RtlUnwind @ 00403a80 ==== 
 * signature: void __stdcall RtlUnwind(PVOID TargetFrame, PVOID TargetIp, PEXCEPTION_RECORD ExceptionRecord, PVOID ReturnValue)
 * body: 00403a80-00403a85
 * thunk to: KERNEL32.DLL::RtlUnwind
 */

void RtlUnwind(PVOID TargetFrame,PVOID TargetIp,PEXCEPTION_RECORD ExceptionRecord,PVOID ReturnValue)

{
                    /* WARNING: Could not recover jumptable at 0x00403a80. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  RtlUnwind(TargetFrame,TargetIp,ExceptionRecord,ReturnValue);
  return;
}



/* ==== FUN_00403a90 @ 00403a90 ==== 
 * signature: undefined __cdecl FUN_00403a90(int param_1, byte * param_2, undefined4 * param_3)
 * body: 00403a90-00403aa9
 */

void __cdecl FUN_00403a90(int param_1,byte *param_2,undefined4 *param_3)

{
  FUN_00403ab0(param_1,param_2,param_3,(undefined4 *)0x0);
  return;
}



/* ==== FUN_00403ab0 @ 00403ab0 ==== 
 * signature: LPSTR __cdecl FUN_00403ab0(int param_1, byte * param_2, undefined4 * param_3, undefined4 * param_4)
 * body: 00403ab0-00403ca4
 */

LPSTR __cdecl FUN_00403ab0(int param_1,byte *param_2,undefined4 *param_3,undefined4 *param_4)

{
  byte bVar1;
  char cVar2;
  byte *pbVar3;
  byte *pbVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  undefined **ppuVar9;
  char *pcVar10;
  char *pcVar11;
  byte *pbVar12;
  byte *local_c;
  LPSTR local_8;
  
  local_c = param_2;
  pbVar3 = (byte *)FUN_00403e20(param_2,0x5c);
  pbVar4 = (byte *)FUN_00403e20(param_2,0x2f);
  if (pbVar4 == (byte *)0x0) {
    if ((pbVar3 == (byte *)0x0) && (pbVar3 = FUN_00403d70(param_2,0x3a), pbVar3 == (byte *)0x0)) {
      uVar5 = 0xffffffff;
      pbVar3 = param_2;
      do {
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
        bVar1 = *pbVar3;
        pbVar3 = pbVar3 + 1;
      } while (bVar1 != 0);
      local_c = (byte *)FUN_00402a80(~uVar5 + 2);
      if (local_c == (byte *)0x0) {
        return (LPSTR)0xffffffff;
      }
      local_c[0] = 0x2e;
      local_c[1] = 0x5c;
      local_c[2] = 0;
      uVar5 = 0xffffffff;
      pbVar3 = param_2;
      do {
        pbVar4 = pbVar3;
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
        pbVar4 = pbVar3 + 1;
        bVar1 = *pbVar3;
        pbVar3 = pbVar4;
      } while (bVar1 != 0);
      uVar5 = ~uVar5;
      iVar6 = -1;
      pbVar3 = local_c;
      do {
        pbVar12 = pbVar3;
        if (iVar6 == 0) break;
        iVar6 = iVar6 + -1;
        pbVar12 = pbVar3 + 1;
        bVar1 = *pbVar3;
        pbVar3 = pbVar12;
      } while (bVar1 != 0);
      pbVar3 = pbVar4 + -uVar5;
      pbVar4 = pbVar12 + -1;
      for (uVar7 = uVar5 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
        *(undefined4 *)pbVar4 = *(undefined4 *)pbVar3;
        pbVar3 = pbVar3 + 4;
        pbVar4 = pbVar4 + 4;
      }
      for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
        *pbVar4 = *pbVar3;
        pbVar3 = pbVar3 + 1;
        pbVar4 = pbVar4 + 1;
      }
      pbVar3 = local_c + 2;
    }
  }
  else if ((pbVar3 == (byte *)0x0) || (pbVar3 < pbVar4)) {
    pbVar3 = pbVar4;
  }
  local_8 = (LPSTR)0xffffffff;
  iVar6 = FUN_00403e20(pbVar3,0x2e);
  if (iVar6 == 0) {
    uVar5 = 0xffffffff;
    pbVar3 = local_c;
    do {
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      bVar1 = *pbVar3;
      pbVar3 = pbVar3 + 1;
    } while (bVar1 != 0);
    pbVar3 = (byte *)FUN_00402a80(~uVar5 + 4);
    if (pbVar3 == (byte *)0x0) {
      return (LPSTR)0xffffffff;
    }
    uVar5 = 0xffffffff;
    pbVar4 = local_c;
    do {
      pbVar12 = pbVar4;
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      pbVar12 = pbVar4 + 1;
      bVar1 = *pbVar4;
      pbVar4 = pbVar12;
    } while (bVar1 != 0);
    uVar5 = ~uVar5;
    pbVar4 = pbVar12 + -uVar5;
    pbVar12 = pbVar3;
    for (uVar7 = uVar5 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
      *(undefined4 *)pbVar12 = *(undefined4 *)pbVar4;
      pbVar4 = pbVar4 + 4;
      pbVar12 = pbVar12 + 4;
    }
    for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
      *pbVar12 = *pbVar4;
      pbVar4 = pbVar4 + 1;
      pbVar12 = pbVar12 + 1;
    }
    uVar5 = 0xffffffff;
    pbVar4 = local_c;
    do {
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      bVar1 = *pbVar4;
      pbVar4 = pbVar4 + 1;
    } while (bVar1 != 0);
    ppuVar9 = &PTR_DAT_004085dc;
    do {
      uVar7 = 0xffffffff;
      pcVar10 = *ppuVar9;
      do {
        pcVar11 = pcVar10;
        if (uVar7 == 0) break;
        uVar7 = uVar7 - 1;
        pcVar11 = pcVar10 + 1;
        cVar2 = *pcVar10;
        pcVar10 = pcVar11;
      } while (cVar2 != '\0');
      uVar7 = ~uVar7;
      pbVar4 = (byte *)(pcVar11 + -uVar7);
      pbVar12 = pbVar3 + (~uVar5 - 1);
      for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
        *(undefined4 *)pbVar12 = *(undefined4 *)pbVar4;
        pbVar4 = pbVar4 + 4;
        pbVar12 = pbVar12 + 4;
      }
      for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
        *pbVar12 = *pbVar4;
        pbVar4 = pbVar4 + 1;
        pbVar12 = pbVar12 + 1;
      }
      iVar6 = FUN_00403d20((LPCSTR)pbVar3,0);
      if (iVar6 != -1) {
        local_8 = FUN_00403cb0(param_1,(LPCSTR)pbVar3,param_3,param_4);
        break;
      }
      ppuVar9 = ppuVar9 + -1;
    } while (0x4085cf < (int)ppuVar9);
    FUN_00402a30(pbVar3);
  }
  else {
    iVar6 = FUN_00403d20((LPCSTR)local_c,0);
    if (iVar6 != -1) {
      local_8 = FUN_00403cb0(param_1,(LPCSTR)local_c,param_3,param_4);
    }
  }
  if (local_c != param_2) {
    FUN_00402a30(local_c);
  }
  return local_8;
}



/* ==== FUN_00403cb0 @ 00403cb0 ==== 
 * signature: LPSTR __cdecl FUN_00403cb0(int param_1, LPCSTR param_2, undefined4 * param_3, undefined4 * param_4)
 * body: 00403cb0-00403d12
 */

LPSTR __cdecl FUN_00403cb0(int param_1,LPCSTR param_2,undefined4 *param_3,undefined4 *param_4)

{
  LPCSTR pCVar1;
  int iVar2;
  LPSTR pCVar3;
  
  pCVar1 = param_2;
  iVar2 = FUN_00404120(&param_2,param_3,param_4,(int *)&param_2,(int *)&param_4);
  if (iVar2 == -1) {
    return (LPSTR)0xffffffff;
  }
  pCVar3 = FUN_00403ea0(param_1,pCVar1,param_2,param_4);
  FUN_00402a30(param_2);
  FUN_00402a30((undefined *)param_4);
  return pCVar3;
}



/* ==== FUN_00403d20 @ 00403d20 ==== 
 * signature: undefined4 __cdecl FUN_00403d20(LPCSTR param_1, byte param_2)
 * body: 00403d20-00403d68
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_00403d20(LPCSTR param_1,byte param_2)

{
  DWORD DVar1;
  
  DVar1 = GetFileAttributesA(param_1);
  if (DVar1 == 0xffffffff) {
    DVar1 = GetLastError();
    FUN_004043e0(DVar1);
    return 0xffffffff;
  }
  if (((DVar1 & 1) != 0) && ((param_2 & 2) != 0)) {
    DAT_00408be4 = 0xd;
    _DAT_00408be8 = 5;
    return 0xffffffff;
  }
  return 0;
}



/* ==== FUN_00403d70 @ 00403d70 ==== 
 * signature: byte * __cdecl FUN_00403d70(byte * param_1, uint param_2)
 * body: 00403d70-00403e1a
 */

byte * __cdecl FUN_00403d70(byte *param_1,uint param_2)

{
  byte *pbVar1;
  uint uVar2;
  
  if (DAT_00408f58 == 0) {
    pbVar1 = (byte *)_strchr((char *)param_1,param_2);
    return pbVar1;
  }
  uVar2 = (uint)(ushort)*param_1;
  if (*param_1 == 0) {
LAB_00403e07:
    return (byte *)((param_2 != uVar2) - 1 & (uint)param_1);
  }
  do {
    if ((*(byte *)((int)&DAT_00408d50 + uVar2 + 1) & 4) == 0) {
      pbVar1 = param_1;
      if (param_2 == uVar2) goto LAB_00403e07;
    }
    else {
      pbVar1 = param_1 + 1;
      if (param_1[1] == 0) {
        return (byte *)0x0;
      }
      if (param_2 == (uVar2 << 8 | (uint)param_1[1])) {
        return param_1;
      }
    }
    uVar2 = (uint)(ushort)pbVar1[1];
    param_1 = pbVar1 + 1;
    if (pbVar1[1] == 0) {
      return (byte *)((param_2 != 0) - 1 & (uint)param_1);
    }
  } while( true );
}



/* ==== FUN_00403e20 @ 00403e20 ==== 
 * signature: undefined __cdecl FUN_00403e20(byte * param_1, uint param_2)
 * body: 00403e20-00403e9a
 */

void __cdecl FUN_00403e20(byte *param_1,uint param_2)

{
  ushort uVar1;
  byte *pbVar2;
  byte bVar3;
  byte bVar4;
  byte *pbVar5;
  
  pbVar2 = (byte *)0x0;
  if (DAT_00408f58 == 0) {
    _strrchr((char *)param_1,param_2);
    return;
  }
  do {
    bVar4 = *param_1;
    if ((*(byte *)((int)&DAT_00408d50 + bVar4 + 1) & 4) == 0) {
      pbVar5 = param_1;
      bVar3 = bVar4;
      if (param_2 == bVar4) {
LAB_00403e8f:
        pbVar2 = param_1;
        pbVar5 = pbVar2;
        bVar4 = bVar3;
      }
    }
    else {
      bVar3 = param_1[1];
      pbVar5 = param_1 + 1;
      if (bVar3 == 0) {
        param_1 = pbVar5;
        bVar4 = bVar3;
        if (pbVar2 == (byte *)0x0) goto LAB_00403e8f;
      }
      else {
        uVar1 = CONCAT11(bVar4,bVar3);
        bVar4 = bVar3;
        if (param_2 == uVar1) {
          pbVar2 = param_1;
        }
      }
    }
    param_1 = pbVar5 + 1;
    if (bVar4 == 0) {
      return;
    }
  } while( true );
}



/* ==== FUN_00403ea0 @ 00403ea0 ==== 
 * signature: LPSTR __cdecl FUN_00403ea0(int param_1, LPCSTR param_2, LPSTR param_3, LPVOID param_4)
 * body: 00403ea0-00404050;00404067-004040fd
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00404051-00404066
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

LPSTR __cdecl FUN_00403ea0(int param_1,LPCSTR param_2,LPSTR param_3,LPVOID param_4)

{
  undefined4 *puVar1;
  char cVar2;
  byte bVar3;
  bool bVar4;
  uint uVar5;
  LPSTR lpCommandLine;
  char *pcVar6;
  char *pcVar7;
  uint *puVar8;
  uint uVar9;
  DWORD DVar10;
  BOOL BVar11;
  int iVar12;
  undefined4 *puVar13;
  _STARTUPINFOA *p_Var14;
  uint *puVar15;
  _PROCESS_INFORMATION local_54;
  _STARTUPINFOA local_44;
  
  lpCommandLine = param_3;
  bVar4 = false;
  switch(param_1) {
  case 0:
  case 1:
  case 2:
  case 3:
    goto switchD_00403ebe_caseD_0;
  case 4:
    bVar4 = true;
switchD_00403ebe_caseD_0:
    cVar2 = *param_3;
    pcVar7 = param_3;
    break;
  default:
    _DAT_00408be8 = 0;
    DAT_00408be4 = 0x16;
    return (LPSTR)0xffffffff;
  }
  while (cVar2 != '\0') {
    do {
      pcVar6 = pcVar7;
      pcVar7 = pcVar6 + 1;
    } while (pcVar6[1] != '\0');
    if (pcVar6[2] != '\0') {
      *pcVar7 = ' ';
      pcVar7 = pcVar6 + 2;
    }
    cVar2 = *pcVar7;
  }
  p_Var14 = &local_44;
  for (iVar12 = 0x11; iVar12 != 0; iVar12 = iVar12 + -1) {
    p_Var14->cb = 0;
    p_Var14 = (_STARTUPINFOA *)&p_Var14->lpReserved;
  }
  local_44.cb = 0x44;
  uVar9 = DAT_004090c0;
  do {
    uVar5 = uVar9;
    if (uVar5 == 0) break;
    uVar9 = uVar5 - 1;
  } while (*(char *)((&DAT_00408fc0)[(int)uVar9 >> 5] + 4 + (uVar9 & 0x1f) * 8) == '\0');
  local_44.cbReserved2 = (short)uVar5 * 5 + 4;
  puVar8 = (uint *)FUN_004039e0((uint)local_44.cbReserved2,1);
  local_44.lpReserved2._0_2_ = SUB42(puVar8,0);
  local_44.lpReserved2._2_2_ = (undefined2)((uint)puVar8 >> 0x10);
  *puVar8 = uVar5;
  uVar9 = 0;
  puVar15 = puVar8 + 1;
  puVar13 = (undefined4 *)(uVar5 + 4 + (int)puVar8);
  if (0 < (int)uVar5) {
    do {
      puVar1 = (undefined4 *)((&DAT_00408fc0)[(int)uVar9 >> 5] + (uVar9 & 0x1f) * 8);
      bVar3 = *(byte *)(puVar1 + 1);
      if ((bVar3 & 0x10) == 0) {
        *(byte *)puVar15 = bVar3;
        *puVar13 = *puVar1;
      }
      else {
        *(undefined1 *)puVar15 = 0;
        *puVar13 = 0xffffffff;
      }
      uVar9 = uVar9 + 1;
      puVar15 = (uint *)((int)puVar15 + 1);
      puVar13 = puVar13 + 1;
    } while ((int)uVar9 < (int)uVar5);
  }
  if (bVar4) {
    puVar15 = puVar8 + 1;
    iVar12 = 0;
    puVar13 = (undefined4 *)(uVar5 + 4 + (int)puVar8);
    while( true ) {
      uVar9 = uVar5;
      if (2 < (int)uVar5) {
        uVar9 = 3;
      }
      if ((int)uVar9 <= iVar12) break;
      *(undefined1 *)puVar15 = 0;
      iVar12 = iVar12 + 1;
      *puVar13 = 0xffffffff;
      puVar15 = (uint *)((int)puVar15 + 1);
      puVar13 = puVar13 + 1;
    }
    DVar10 = 8;
  }
  else {
    DVar10 = 0;
  }
  DAT_00408be4 = 0;
  _DAT_00408be8 = 0;
  BVar11 = CreateProcessA(param_2,lpCommandLine,(LPSECURITY_ATTRIBUTES)0x0,
                          (LPSECURITY_ATTRIBUTES)0x0,1,DVar10,param_4,(LPCSTR)0x0,&local_44,
                          &local_54);
  DVar10 = GetLastError();
  FUN_00402a30((undefined *)CONCAT22(local_44.lpReserved2._2_2_,local_44.lpReserved2._0_2_));
  if (BVar11 == 0) {
    FUN_004043e0(DVar10);
    return (LPSTR)0xffffffff;
  }
  if (param_1 == 2) {
                    /* WARNING: Subroutine does not return */
    __exit(0);
  }
  if (param_1 == 0) {
    WaitForSingleObject(local_54.hProcess,0xffffffff);
    GetExitCodeProcess(local_54.hProcess,(LPDWORD)&param_3);
    CloseHandle(local_54.hProcess);
    CloseHandle(local_54.hThread);
    return param_3;
  }
  if (param_1 == 4) {
    CloseHandle(local_54.hProcess);
    param_3 = (LPSTR)0x0;
    CloseHandle(local_54.hThread);
    return param_3;
  }
  param_3 = local_54.hProcess;
  CloseHandle(local_54.hThread);
  return param_3;
}



/* ==== FUN_004040fe @ 004040fe ==== 
 * signature: undefined FUN_004040fe(void)
 * body: 004040fe-004040ff
 */

void FUN_004040fe(void)

{
  return;
}



/* ==== FUN_00404120 @ 00404120 ==== 
 * signature: undefined4 __thiscall FUN_00404120(void * this, undefined4 * param_1, undefined4 * param_2, int * param_3, int * param_4)
 * body: 00404120-004043dc
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall
FUN_00404120(void *this,undefined4 *param_1,undefined4 *param_2,int *param_3,int *param_4)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  char *pcVar5;
  int *piVar6;
  uint uVar7;
  char *pcVar8;
  char *pcVar9;
  int *local_4;
  
  uVar7 = 2;
  pcVar5 = (char *)*param_1;
  puVar4 = param_1;
  while (pcVar5 != (char *)0x0) {
    uVar3 = 0xffffffff;
    puVar4 = puVar4 + 1;
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      cVar1 = *pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
    uVar7 = uVar7 + ~uVar3;
    pcVar5 = (char *)*puVar4;
  }
  iVar2 = FUN_00402a80(uVar7);
  *param_3 = iVar2;
  if (iVar2 == 0) {
    *param_4 = 0;
    DAT_00408be4 = 0xc;
    _DAT_00408be8 = 8;
    return 0xffffffff;
  }
  if (param_2 != (undefined4 *)0x0) {
    uVar7 = 2;
    pcVar5 = (char *)*param_2;
    puVar4 = param_2;
    while (pcVar5 != (char *)0x0) {
      uVar3 = 0xffffffff;
      puVar4 = puVar4 + 1;
      do {
        if (uVar3 == 0) break;
        uVar3 = uVar3 - 1;
        cVar1 = *pcVar5;
        pcVar5 = pcVar5 + 1;
      } while (cVar1 != '\0');
      uVar7 = uVar7 + ~uVar3;
      pcVar5 = (char *)*puVar4;
    }
  }
  if (param_2 == (undefined4 *)0x0) {
    *param_4 = 0;
    piVar6 = param_4;
    local_4 = this;
  }
  else {
    if (DAT_00408c30 == (char *)0x0) {
      DAT_00408c30 = FUN_00401db0();
      if (DAT_00408c30 == (LPSTR)0x0) {
        return 0xffffffff;
      }
    }
    local_4 = (int *)0x0;
    if (*DAT_00408c30 != '\0') {
      cVar1 = *DAT_00408c30;
      pcVar5 = DAT_00408c30;
      do {
        if (cVar1 == '=') break;
        uVar3 = 0xffffffff;
        do {
          if (uVar3 == 0) break;
          uVar3 = uVar3 - 1;
          cVar1 = *pcVar5;
          pcVar5 = pcVar5 + 1;
        } while (cVar1 != '\0');
        local_4 = (int *)((int)local_4 + ~uVar3);
        pcVar5 = (char *)((int)local_4 + (int)DAT_00408c30);
        cVar1 = *pcVar5;
      } while (cVar1 != '\0');
    }
    cVar1 = *(char *)((int)local_4 + (int)DAT_00408c30);
    piVar6 = local_4;
    while ((((cVar1 == '=' && (DAT_00408c30[(int)piVar6 + 1] != '\0')) &&
            (DAT_00408c30[(int)piVar6 + 2] == ':')) && (DAT_00408c30[(int)piVar6 + 3] == '='))) {
      uVar3 = 0xffffffff;
      pcVar5 = (char *)((int)(piVar6 + 1) + (int)DAT_00408c30);
      do {
        if (uVar3 == 0) break;
        uVar3 = uVar3 - 1;
        cVar1 = *pcVar5;
        pcVar5 = pcVar5 + 1;
      } while (cVar1 != '\0');
      piVar6 = (int *)((int)piVar6 + ~uVar3 + 4);
      cVar1 = *(char *)((int)piVar6 + (int)DAT_00408c30);
    }
    iVar2 = FUN_00402a80((int)piVar6 + (uVar7 - (int)local_4));
    *param_4 = iVar2;
    if (iVar2 == 0) {
      FUN_00402a30((undefined *)*param_3);
      *param_3 = 0;
      DAT_00408be4 = 0xc;
      _DAT_00408be8 = 8;
      return 0xffffffff;
    }
  }
  pcVar5 = (char *)*param_3;
  if ((char *)*param_1 == (char *)0x0) {
    pcVar5 = pcVar5 + 1;
  }
  else {
    uVar7 = 0xffffffff;
    pcVar8 = (char *)*param_1;
    do {
      pcVar9 = pcVar8;
      if (uVar7 == 0) break;
      uVar7 = uVar7 - 1;
      pcVar9 = pcVar8 + 1;
      cVar1 = *pcVar8;
      pcVar8 = pcVar9;
    } while (cVar1 != '\0');
    uVar7 = ~uVar7;
    pcVar8 = pcVar9 + -uVar7;
    pcVar9 = pcVar5;
    for (uVar3 = uVar7 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
      *(undefined4 *)pcVar9 = *(undefined4 *)pcVar8;
      pcVar8 = pcVar8 + 4;
      pcVar9 = pcVar9 + 4;
    }
    for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
      *pcVar9 = *pcVar8;
      pcVar8 = pcVar8 + 1;
      pcVar9 = pcVar9 + 1;
    }
    pcVar8 = (char *)*param_1;
    param_1 = param_1 + 1;
    uVar7 = 0xffffffff;
    do {
      if (uVar7 == 0) break;
      uVar7 = uVar7 - 1;
      cVar1 = *pcVar8;
      pcVar8 = pcVar8 + 1;
    } while (cVar1 != '\0');
    pcVar5 = pcVar5 + ~uVar7;
  }
  pcVar8 = (char *)*param_1;
  while (pcVar8 != (char *)0x0) {
    uVar7 = 0xffffffff;
    do {
      pcVar9 = pcVar8;
      if (uVar7 == 0) break;
      uVar7 = uVar7 - 1;
      pcVar9 = pcVar8 + 1;
      cVar1 = *pcVar8;
      pcVar8 = pcVar9;
    } while (cVar1 != '\0');
    uVar7 = ~uVar7;
    pcVar8 = pcVar9 + -uVar7;
    pcVar9 = pcVar5;
    for (uVar3 = uVar7 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
      *(undefined4 *)pcVar9 = *(undefined4 *)pcVar8;
      pcVar8 = pcVar8 + 4;
      pcVar9 = pcVar9 + 4;
    }
    for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
      *pcVar9 = *pcVar8;
      pcVar8 = pcVar8 + 1;
      pcVar9 = pcVar9 + 1;
    }
    uVar7 = 0xffffffff;
    pcVar8 = (char *)*param_1;
    do {
      if (uVar7 == 0) break;
      uVar7 = uVar7 - 1;
      cVar1 = *pcVar8;
      pcVar8 = pcVar8 + 1;
    } while (cVar1 != '\0');
    pcVar5[~uVar7 - 1] = ' ';
    pcVar5 = pcVar5 + (~uVar7 - 1) + 1;
    pcVar8 = (char *)param_1[1];
    param_1 = param_1 + 1;
  }
  pcVar5[-1] = '\0';
  *pcVar5 = '\0';
  pcVar5 = (char *)*param_4;
  if (param_2 != (undefined4 *)0x0) {
    pcVar8 = DAT_00408c30 + (int)local_4;
    pcVar9 = pcVar5;
    for (uVar7 = (uint)((int)piVar6 - (int)local_4) >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
      *(undefined4 *)pcVar9 = *(undefined4 *)pcVar8;
      pcVar8 = pcVar8 + 4;
      pcVar9 = pcVar9 + 4;
    }
    for (uVar7 = (int)piVar6 - (int)local_4 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
      *pcVar9 = *pcVar8;
      pcVar8 = pcVar8 + 1;
      pcVar9 = pcVar9 + 1;
    }
    pcVar5 = pcVar5 + ((int)piVar6 - (int)local_4);
    pcVar8 = (char *)*param_2;
    while (pcVar8 != (char *)0x0) {
      uVar7 = 0xffffffff;
      do {
        pcVar9 = pcVar8;
        if (uVar7 == 0) break;
        uVar7 = uVar7 - 1;
        pcVar9 = pcVar8 + 1;
        cVar1 = *pcVar8;
        pcVar8 = pcVar9;
      } while (cVar1 != '\0');
      uVar7 = ~uVar7;
      pcVar8 = pcVar9 + -uVar7;
      pcVar9 = pcVar5;
      for (uVar3 = uVar7 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
        *(undefined4 *)pcVar9 = *(undefined4 *)pcVar8;
        pcVar8 = pcVar8 + 4;
        pcVar9 = pcVar9 + 4;
      }
      for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
        *pcVar9 = *pcVar8;
        pcVar8 = pcVar8 + 1;
        pcVar9 = pcVar9 + 1;
      }
      uVar7 = 0xffffffff;
      pcVar8 = (char *)*param_2;
      do {
        if (uVar7 == 0) break;
        uVar7 = uVar7 - 1;
        cVar1 = *pcVar8;
        pcVar8 = pcVar8 + 1;
      } while (cVar1 != '\0');
      pcVar5 = pcVar5 + ~uVar7;
      pcVar8 = (char *)param_2[1];
      param_2 = param_2 + 1;
    }
  }
  if (pcVar5 != (char *)0x0) {
    if (pcVar5 == (char *)*param_4) {
      *pcVar5 = '\0';
      pcVar5 = pcVar5 + 1;
    }
    *pcVar5 = '\0';
  }
  FUN_00402a30(DAT_00408c30);
  DAT_00408c30 = (char *)0x0;
  return 0;
}



/* ==== FUN_004043e0 @ 004043e0 ==== 
 * signature: undefined __cdecl FUN_004043e0(uint param_1)
 * body: 004043e0-00404446
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_004043e0(uint param_1)

{
  uint *puVar1;
  int iVar2;
  
  _DAT_00408be8 = param_1;
  iVar2 = 0;
  puVar1 = &DAT_004085e8;
  do {
    if (param_1 == *puVar1) {
      DAT_00408be4 = *(undefined4 *)(iVar2 * 8 + 0x4085ec);
      return;
    }
    puVar1 = puVar1 + 2;
    iVar2 = iVar2 + 1;
  } while (puVar1 < &DAT_00408750);
  if ((0x12 < param_1) && (param_1 < 0x25)) {
    DAT_00408be4 = 0xd;
    return;
  }
  if ((param_1 < 0xbc) || (DAT_00408be4 = 8, 0xca < param_1)) {
    DAT_00408be4 = 0x16;
  }
  return;
}



/* ==== FUN_00404455 @ 00404455 ==== 
 * signature: undefined FUN_00404455(void)
 * body: 00404455-0040445f
 */

uint * FUN_00404455(uint *param_1,char param_2)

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



/* ==== _strchr @ 00404460 ==== 
 * signature: char * __cdecl _strchr(char * _Str, int _Val)
 * body: 00404450-00404454;00404460-0040451b
 * note: Library Function - Single Match  _strchr  Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _strchr
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release */

char * __cdecl _strchr(char *_Str,int _Val)

{
  uint uVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  
  while (((uint)_Str & 3) != 0) {
    uVar1 = *(uint *)_Str;
    if ((char)uVar1 == (char)_Val) {
      return (char *)(uint *)_Str;
    }
    _Str = (char *)((int)_Str + 1);
    if ((char)uVar1 == '\0') {
      return (char *)0x0;
    }
  }
  while( true ) {
    while( true ) {
      uVar1 = *(uint *)_Str;
      uVar4 = uVar1 ^ CONCAT22(CONCAT11((char)_Val,(char)_Val),CONCAT11((char)_Val,(char)_Val));
      uVar3 = uVar1 ^ 0xffffffff ^ uVar1 + 0x7efefeff;
      puVar5 = (uint *)((int)_Str + 4);
      if (((uVar4 ^ 0xffffffff ^ uVar4 + 0x7efefeff) & 0x81010100) != 0) break;
      _Str = (char *)puVar5;
      if ((uVar3 & 0x81010100) != 0) {
        if ((uVar3 & 0x1010100) != 0) {
          return (char *)0x0;
        }
        if ((uVar1 + 0x7efefeff & 0x80000000) == 0) {
          return (char *)0x0;
        }
      }
    }
    uVar1 = *(uint *)_Str;
    if ((char)uVar1 == (char)_Val) {
      return (char *)(uint *)_Str;
    }
    if ((char)uVar1 == '\0') {
      return (char *)0x0;
    }
    cVar2 = (char)(uVar1 >> 8);
    if (cVar2 == (char)_Val) {
      return (char *)((int)_Str + 1);
    }
    if (cVar2 == '\0') {
      return (char *)0x0;
    }
    cVar2 = (char)(uVar1 >> 0x10);
    if (cVar2 == (char)_Val) {
      return (char *)((int)_Str + 2);
    }
    if (cVar2 == '\0') break;
    cVar2 = (char)(uVar1 >> 0x18);
    if (cVar2 == (char)_Val) {
      return (char *)((int)_Str + 3);
    }
    _Str = (char *)puVar5;
    if (cVar2 == '\0') {
      return (char *)0x0;
    }
  }
  return (char *)0x0;
}



/* ==== _strrchr @ 00404520 ==== 
 * signature: char * __cdecl _strrchr(char * _Str, int _Ch)
 * body: 00404520-00404546
 * note: Library Function - Single Match  _strrchr  Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _strrchr
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release */

char * __cdecl _strrchr(char *_Str,int _Ch)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  
  iVar2 = -1;
  do {
    pcVar4 = _Str;
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    pcVar4 = _Str + 1;
    cVar1 = *_Str;
    _Str = pcVar4;
  } while (cVar1 != '\0');
  iVar2 = -(iVar2 + 1);
  pcVar4 = pcVar4 + -1;
  do {
    pcVar3 = pcVar4;
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    pcVar3 = pcVar4 + -1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar3;
  } while ((char)_Ch != cVar1);
  pcVar3 = pcVar3 + 1;
  if (*pcVar3 != (char)_Ch) {
    pcVar3 = (char *)0x0;
  }
  return pcVar3;
}


