/* Ghidra 12.1.4 generated C-like pseudocode for menu.dat.
 * Not original source. Names and types are inferred unless a header says otherwise. Not verified to compile. */

/* ==== FUN_00401000 @ 00401000 ==== 
 * signature: undefined4 __stdcall FUN_00401000(void)
 * body: 00401000-004011b0
 */

undefined4 FUN_00401000(void)

{
  int iVar1;
  
  FUN_0040cd46(s_Mouse_on___00434894);
  FUN_00411e2e();
  FUN_0040cd46(s_Clear_screen____SCREEN__BUFFER_S_0043485c);
  FUN_0040ebdd(0,0);
  FUN_0040ebdd(2,0);
  FUN_0040ebdd(1,0);
  FUN_0040cd46(s_Set_help_key___00434848);
  FUN_00411ae1(0xd);
  FUN_00411ae1(0x20);
  FUN_00411ae1(0x1b);
  iVar1 = FUN_0040ffe0(s_ascii12_img_00434378);
  if (iVar1 == 1000) {
    FUN_0040d01a(s__s__d__Cannot_open_font_file__00434804);
  }
  iVar1 = FUN_0040ffe0(s_cyber_img_00434410);
  if (iVar1 == 1000) {
    FUN_0040d01a(s__s__d__Cannot_open_font_file__00434804);
  }
  iVar1 = FUN_0040ffe0(s_butfnt_img_004344a8);
  if (iVar1 == 1000) {
    FUN_0040d01a(s__s__d__Cannot_open_font_file__00434804);
  }
  iVar1 = FUN_0040ffe0(s_stdfont_img_00434540);
  if (iVar1 == 1000) {
    FUN_0040d01a(s__s__d__Cannot_open_font_file__00434804);
  }
  iVar1 = FUN_0040ffe0(s_stdfont_img_00434540);
  if (iVar1 == 1000) {
    FUN_0040d01a(s__s__d__Cannot_open_font_file__00434804);
  }
  iVar1 = FUN_0040ffe0(s_midfont_img_004345d8);
  if (iVar1 == 1000) {
    FUN_0040d01a(s__s__d__Cannot_open_font_file__00434804);
  }
  iVar1 = FUN_0040ffe0(s_carved_img_00434670);
  if (iVar1 == 1000) {
    FUN_0040d01a(s__s__d__Cannot_open_font_file__00434804);
  }
  iVar1 = FUN_0040ffe0(s_smallbt_img_00434708);
  if (iVar1 == 1000) {
    FUN_0040d01a(s__s__d__Cannot_open_font_file__00434804);
  }
  return 0;
}



/* ==== FUN_004011c0 @ 004011c0 ==== 
 * signature: undefined4 __stdcall FUN_004011c0(void)
 * body: 004011c0-00401217
 */

undefined4 FUN_004011c0(void)

{
  FUN_0040cd46(s_mouse_off_004348b8);
  FUN_00411e6d();
  FUN_0040cd46(s_Clear_screen____SCREEN__BUFFER_S_0043485c);
  FUN_0040ebdd(0,0);
  FUN_0040ebdd(2,0);
  FUN_0040ebdd(1,0);
  FUN_0040cd46(s_Clear_help_keys___004348a4);
  FUN_00411ab1();
  return 0;
}



/* ==== FUN_00401220 @ 00401220 ==== 
 * signature: undefined4 __cdecl FUN_00401220(int param_1)
 * body: 00401220-004012c2
 */

undefined4 __cdecl FUN_00401220(int param_1)

{
  bool bVar1;
  undefined3 extraout_var;
  undefined4 uVar2;
  undefined4 unaff_ESI;
  int unaff_retaddr;
  
  FUN_0040cd46((char *)&DAT_00434964);
  FUN_0040cd46(s__________________________________00434940);
  FUN_0040cd46(s____>_DEBUG_MESSAGES_FOR_MENU_<*___0043491c);
  FUN_0040cd46(s__________________________________00434940);
  FUN_00401000();
  if (param_1 != 0) {
    bVar1 = FUN_00407ac0(param_1,unaff_ESI,unaff_retaddr);
    if (CONCAT31(extraout_var,bVar1) == 0) {
      FUN_004011c0();
      return 0xff;
    }
  }
  uVar2 = FUN_00406fe0();
  FUN_004011c0();
  FUN_0040cd46(s__________________________________004348f0);
  FUN_0040cd46(s____>_END_OF_DEBUG_MESSAGES_FOR_M_004348c4);
  FUN_0040cd46(s__________________________________004348f0);
  FUN_0040cd46((char *)&DAT_00434964);
  return uVar2;
}



/* ==== FUN_004012d0 @ 004012d0 ==== 
 * signature: undefined4 __cdecl FUN_004012d0(LPCSTR param_1)
 * body: 004012d0-00401311
 */

undefined4 __cdecl FUN_004012d0(LPCSTR param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)FUN_00428370(param_1,&DAT_004349cc);
  if (piVar1 == (int *)0x0) {
    return 0;
  }
  iVar2 = FUN_004282c0(piVar1);
  if (iVar2 != 0) {
    FUN_0040d01a(s__s__d___unable_to_close_file__s_w_00434968);
  }
  return 1;
}



/* ==== FUN_00401320 @ 00401320 ==== 
 * signature: uint __cdecl FUN_00401320(char * param_1, uint param_2, LPCSTR param_3)
 * body: 00401320-004013c4
 */

uint __cdecl FUN_00401320(char *param_1,uint param_2,LPCSTR param_3)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  
  piVar1 = (int *)FUN_00428370(param_3,&DAT_004349d0);
  if (piVar1 == (int *)0x0) {
    return 1000;
  }
  uVar2 = FUN_00428770(param_1,1,param_2,piVar1);
  if ((*(byte *)(piVar1 + 3) & 0x20) != 0) {
    FUN_00428540(DAT_00462c80);
    FUN_0040d01a(s__s__d____s_while_reading_from_fi_004349f8);
  }
  iVar3 = FUN_004282c0(piVar1);
  if (iVar3 != 0) {
    FUN_00428540(DAT_00462c80);
    FUN_0040d01a(s__s__d____s_while_closing_file__s_004349d4);
  }
  return (uint)(uVar2 != param_2);
}



/* ==== FUN_004013d0 @ 004013d0 ==== 
 * signature: uint __cdecl FUN_004013d0(char * param_1, uint param_2, LPCSTR param_3)
 * body: 004013d0-0040147a
 */

uint __cdecl FUN_004013d0(char *param_1,uint param_2,LPCSTR param_3)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  
  piVar1 = (int *)FUN_00428370(param_3,&DAT_00434a64);
  if (piVar1 == (int *)0x0) {
    return 1000;
  }
  uVar2 = FUN_004288b0(param_1,1,param_2,piVar1);
  if ((*(byte *)(piVar1 + 3) & 0x20) != 0) {
    FUN_00428540(DAT_00462c80);
    FUN_0040d01a(s__s__d____s_while_writing_to_file_00434a40);
  }
  iVar3 = FUN_004282c0(piVar1);
  if (iVar3 != 0) {
    FUN_00428540(DAT_00462c80);
    FUN_0040d01a(s__s__d___unable_to_close_file__s_00434a20);
  }
  return -(uint)(uVar2 != param_2) & 0x3e9;
}



/* ==== FUN_00401480 @ 00401480 ==== 
 * signature: undefined __stdcall FUN_00401480(void)
 * body: 00401480-004015cf
 */

void FUN_00401480(void)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  longlong lVar5;
  int *local_48;
  CHAR local_40 [32];
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_20 = 0x42a00000;
  local_1c = 0x43c80000;
  local_18 = 0x3c23d70a;
  local_14 = 0x3efae148;
  local_10 = 0x40000000;
  local_c = 0x41700000;
  local_8 = 0x3f800000;
  local_4 = 0x42c80000;
  FUN_004138e0((uint *)s_garage_ini_00436470);
  local_48 = &DAT_0043af7c;
  iVar3 = 1;
  do {
    wsprintfA(local_40,s_car_d_00436468,iVar3);
    iVar2 = FUN_00413a5a(s_prices_00436460,local_40);
    local_48[4] = iVar2;
    iVar2 = 0;
    piVar4 = local_48;
    do {
      iVar2 = iVar2 + 1;
      wsprintfA(local_40,s_car_d_perc_d_00436450,iVar3,iVar2);
      FUN_00413a5a(s_percents_00436444,local_40);
      lVar5 = __ftol();
      *piVar4 = (int)lVar5;
      if ((int)lVar5 < 1) {
        *piVar4 = 1;
      }
      if (100 < *piVar4) {
        *piVar4 = 100;
      }
      piVar4 = piVar4 + 1;
    } while (iVar2 < 4);
    local_48 = local_48 + 0xc;
    bVar1 = iVar3 < 7;
    iVar3 = iVar3 + 1;
  } while (bVar1);
  return;
}



/* ==== FUN_004015d0 @ 004015d0 ==== 
 * signature: undefined __stdcall FUN_004015d0(void)
 * body: 004015d0-00401720
 */

void FUN_004015d0(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  code *pcVar9;
  undefined4 *local_2c;
  CHAR local_20 [32];
  
  FUN_004138e0((uint *)s_garage_ini_00436470);
  local_2c = &DAT_004388f8;
  pcVar9 = wsprintfA_exref;
  iVar7 = 0;
  do {
    iVar1 = iVar7 + 1;
    iVar6 = 0;
    do {
      iVar2 = iVar6 + 1;
      (*pcVar9)(local_20,s_item_d_car_d_004364ec,iVar1,iVar2);
      uVar3 = FUN_00413a5a(s_prices_00436460,local_20);
      iVar4 = FUN_00403750(s_C__work_raser_menu_prog_ini_io_c_004364c8,0x75,iVar7);
      iVar5 = FUN_00403780(s_C__work_raser_menu_prog_ini_io_c_004364c8,0x75,iVar6);
      *(undefined4 *)(&DAT_004388dc + (iVar5 + iVar4 * 0x1e) * 4) = uVar3;
      iVar4 = FUN_00403750(s_C__work_raser_menu_prog_ini_io_c_004364c8,0x77,iVar7);
      iVar6 = FUN_00403780(s_C__work_raser_menu_prog_ini_io_c_004364c8,0x77,iVar6);
      if (*(int *)(&DAT_004388dc + (iVar6 + iVar4 * 0x1e) * 4) == 0) {
        FUN_0040d01a(s__s___d__Incorrect_price_for_item_0043648c);
      }
      pcVar9 = wsprintfA_exref;
      iVar6 = iVar2;
    } while (iVar2 < 7);
    iVar7 = 0;
    puVar8 = local_2c;
    do {
      iVar7 = iVar7 + 1;
      wsprintfA(local_20,s_item_d_perc_d_0043647c,iVar1,iVar7);
      uVar3 = FUN_00413a5a(s_percents_00436444,local_20);
      *puVar8 = uVar3;
      puVar8 = puVar8 + 1;
    } while (iVar7 < 4);
    local_2c = local_2c + 0x1e;
    iVar7 = iVar1;
  } while ((int)local_2c < 0x438bc8);
  return;
}



/* ==== FUN_00401730 @ 00401730 ==== 
 * signature: undefined __stdcall FUN_00401730(void)
 * body: 00401730-004017f6
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00401730(void)

{
  uint uVar1;
  
  FUN_0040cd46(s_Entry_ini_write_options_0043655c);
  FUN_004138e0((uint *)s_raser_ini_00436550);
  FUN_00413a07(s_Program_0043653c,s_RESOLUTION_00436544,
               CONCAT22((undefined2)DAT_004516c4,DAT_004516c0._2_2_));
  if (DAT_004516b8 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (CONCAT11(DAT_004516c0._1_1_,(undefined1)DAT_004516c0) & 0xff) * -0x1e + 0xc1c;
  }
  FUN_00413a07(s_Sound_00436528,s_SFXVOLUME_00436530,uVar1);
  if (DAT_004516bc == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (uint)DAT_004516c0._1_1_ * -0x1e + 0xc1c;
  }
  FUN_00413a07(s_Sound_00436528,s_MUSICVOLUME_0043651c,uVar1);
  FUN_004138e0((uint *)s_game_ini_00436510);
  FUN_00413a07(s_OPTIONS_004364fc,s_Difficulty_00436504,ram0x004516c6);
  return;
}



/* ==== FUN_00401800 @ 00401800 ==== 
 * signature: undefined __stdcall FUN_00401800(void)
 * body: 00401800-004018c8
 */

void FUN_00401800(void)

{
  int iVar1;
  int iVar2;
  char **ppcVar3;
  char *local_18 [4];
  undefined *local_8;
  char *local_4;
  
  local_18[0] = s_MOTOR_004365b0;
  local_18[1] = s_BANDEN_004365a8;
  local_18[2] = s_DAMAGE_004365a0;
  local_18[3] = s_TURBO_00436598;
  local_8 = &DAT_00436594;
  local_4 = s_VERSNELLINGSBAK_00436584;
  FUN_004138e0((uint *)s_game_ini_00436510);
  iVar2 = 0;
  ppcVar3 = local_18;
  do {
    iVar1 = FUN_0040aa00(s_C__work_raser_menu_prog_ini_io_c_004364c8,0xd9,DAT_004531d0);
    FUN_00413a07(s_PLAYER_0043657c,*ppcVar3,*(uint *)(&DAT_00451b2b + (iVar2 + iVar1 * 0xa2) * 4));
    iVar2 = iVar2 + 1;
    ppcVar3 = ppcVar3 + 1;
  } while (iVar2 < 6);
  iVar2 = FUN_0040aa00(s_C__work_raser_menu_prog_ini_io_c_004364c8,0xdd,DAT_004531d0);
  FUN_00413a07(s_PLAYER_0043657c,&DAT_00436578,*(uint *)(&DAT_00451b1a + iVar2 * 0x288));
  return;
}



/* ==== FUN_004018d0 @ 004018d0 ==== 
 * signature: undefined __stdcall FUN_004018d0(void)
 * body: 004018d0-00401915
 */

void FUN_004018d0(void)

{
  int iVar1;
  
  FUN_004138e0((uint *)s_game_ini_00436510);
  iVar1 = FUN_0040aa00(s_C__work_raser_menu_prog_ini_io_c_004364c8,0xee,DAT_004531d0);
  FUN_00413a07(s_PLAYER_0043657c,s_money_004365b8,*(uint *)(&DAT_00451b26 + iVar1 * 0x288));
  return;
}



/* ==== FUN_00401920 @ 00401920 ==== 
 * signature: undefined __stdcall FUN_00401920(void)
 * body: 00401920-00401945
 */

void FUN_00401920(void)

{
  FUN_004138e0((uint *)s_menu_ini_004365cc);
  FUN_00413a07(s_PLAYER_0043657c,s_save_game_004365c0,DAT_004531d0);
  return;
}



/* ==== FUN_00401950 @ 00401950 ==== 
 * signature: undefined __stdcall FUN_00401950(void)
 * body: 00401950-00401995
 */

void FUN_00401950(void)

{
  FUN_004138e0((uint *)s_menu_ini_004365cc);
  DAT_004531d0 = FUN_00413a5a(s_PLAYER_0043657c,s_save_game_004365c0);
  if ((DAT_004531d0 < 0) || (8 < DAT_004531d0)) {
    FUN_0040d01a(s__s___d__Error_reading_active_sav_004365d8);
  }
  return;
}



/* ==== FUN_004019a0 @ 004019a0 ==== 
 * signature: undefined __stdcall FUN_004019a0(void)
 * body: 004019a0-00401ad0
 */

void FUN_004019a0(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char **ppcVar4;
  uint uVar5;
  char *local_18 [4];
  char *local_8;
  char *local_4;
  
  local_18[0] = &DAT_00436654;
  local_18[1] = s_RIGHT_0043664c;
  local_18[2] = &DAT_00436648;
  local_18[3] = &DAT_00436640;
  local_8 = s_EXTRA1_00436638;
  local_4 = s_EXTRA2_00436630;
  FUN_004138e0((uint *)s_game_ini_00436510);
  iVar3 = 0;
  ppcVar4 = local_18;
  do {
    iVar1 = FUN_0040aa00(s_C__work_raser_menu_prog_ini_io_c_004364c8,0x136,DAT_004531d0);
    iVar2 = FUN_0040a9d0(s_C__work_raser_menu_prog_ini_io_c_004364c8,0x136,iVar3);
    FUN_00413a07(s_INPUT_00436628,*ppcVar4,*(uint *)(&DAT_00451b43 + (iVar2 + iVar1 * 0xa2) * 4));
    iVar3 = iVar3 + 1;
    ppcVar4 = ppcVar4 + 1;
  } while (iVar3 < 6);
  iVar3 = FUN_0040aa00(s_C__work_raser_menu_prog_ini_io_c_004364c8,0x13a,DAT_004531d0);
  switch((&DAT_00451b2a)[iVar3 * 0x288]) {
  case 0:
    uVar5 = 1;
    break;
  case 1:
    uVar5 = 2;
    break;
  case 2:
    uVar5 = 4;
    break;
  case 3:
    uVar5 = 3;
    break;
  default:
    goto switchD_00401a6b_default;
  }
  FUN_00413a07(s_INPUT_00436628,s_Device_00436620,uVar5);
switchD_00401a6b_default:
  iVar3 = FUN_0040aa00(s_C__work_raser_menu_prog_ini_io_c_004364c8,0x14e,DAT_004531d0);
  FUN_00413a07(s_INPUT_00436628,s_Sensitivity_00436614,*(uint *)(&DAT_00451b5b + iVar3 * 0x288));
  return;
}



/* ==== FUN_00401ad2 @ 00401ad2 ==== 
 * signature: undefined __fastcall FUN_00401ad2(undefined4 param_1, int param_2)
 * body: 00401ad2-00401ad3
 */

void __fastcall FUN_00401ad2(undefined4 param_1,int param_2)

{
  int in_EAX;
  int iVar1;
  char unaff_BH;
  int unaff_ESI;
  bool in_CF;
  
  if (!in_CF) {
    *(char *)(unaff_ESI + 0x1a) = *(char *)(unaff_ESI + 0x1a) + (char)((uint)param_2 >> 8);
    *(char *)(param_2 + 0x1a) = *(char *)(param_2 + 0x1a) + unaff_BH;
    *(char *)(unaff_ESI + 0x1a) = *(char *)(unaff_ESI + 0x1a) + unaff_BH;
    *(char *)(in_EAX + -0x6f6f6f6c) = *(char *)(in_EAX + -0x6f6f6f6c) + (char)param_2;
  }
  FUN_004138e0((uint *)s_game_ini_00436510);
  iVar1 = FUN_0040aa00(s_C__work_raser_menu_prog_ini_io_c_004364c8,0x15f,DAT_004531d0);
  FUN_00413a07(s_etappe_0043665c,s_etappe_0043665c,*(uint *)(&DAT_00451b1e + iVar1 * 0x288));
  return;
}



/* ==== FUN_00401af0 @ 00401af0 ==== 
 * signature: undefined __stdcall FUN_00401af0(void)
 * body: 00401af0-00401b35
 */

void FUN_00401af0(void)

{
  int iVar1;
  
  FUN_004138e0((uint *)s_game_ini_00436510);
  iVar1 = FUN_0040aa00(s_C__work_raser_menu_prog_ini_io_c_004364c8,0x15f,DAT_004531d0);
  FUN_00413a07(s_etappe_0043665c,s_etappe_0043665c,*(uint *)(&DAT_00451b1e + iVar1 * 0x288));
  return;
}



/* ==== FUN_00401b40 @ 00401b40 ==== 
 * signature: undefined __stdcall FUN_00401b40(void)
 * body: 00401b40-00401b5d
 */

void FUN_00401b40(void)

{
  FUN_00401730();
  FUN_00401800();
  FUN_004019a0();
  FUN_004018d0();
  FUN_00401af0();
  FUN_00401920();
  return;
}



/* ==== FUN_00401b60 @ 00401b60 ==== 
 * signature: undefined __stdcall FUN_00401b60(void)
 * body: 00401b60-00401ba8
 */

void FUN_00401b60(void)

{
  undefined4 uVar1;
  int iVar2;
  
  FUN_004138e0((uint *)s_game_ini_00436510);
  uVar1 = FUN_00413a5a(s_PLAYER_0043657c,s_damage_00436664);
  iVar2 = FUN_0040aa00(s_C__work_raser_menu_prog_ini_io_c_004364c8,0x19c,DAT_004531d0);
  *(undefined4 *)(&DAT_00451b33 + iVar2 * 0x288) = uVar1;
  return;
}



/* ==== FUN_00401bb0 @ 00401bb0 ==== 
 * signature: undefined __stdcall FUN_00401bb0(void)
 * body: 00401bb0-00401e52
 */

void FUN_00401bb0(void)

{
  undefined1 uVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  byte *pbVar9;
  byte bVar10;
  char *pcVar11;
  CHAR local_cc [4];
  byte local_c8 [200];
  
  iVar5 = FUN_0040aa00(s_C__work_raser_menu_prog_ini_io_c_004364c8,0x1b0,DAT_004531d0);
  bVar10 = (char)*(undefined4 *)(&DAT_00451b1e + iVar5 * 0x288) + 1;
  FUN_004138e0((uint *)s_game_ini_00436510);
  iVar5 = FUN_00413a5a(s_racers_00436740,s_COUNT_00436748);
  if (iVar5 != 3) {
    FUN_0040d01a(s__s___d__Number_of_racers_changed_004366f4);
  }
  iVar5 = 0;
  do {
    wsprintfA(local_cc,&DAT_004366f0,iVar5);
    FUN_00413a94(s_racers_00436740,local_cc,(LPSTR)local_c8,199);
    iVar8 = -1;
    pbVar9 = local_c8;
    do {
      if (iVar8 == 0) break;
      iVar8 = iVar8 + -1;
      bVar2 = *pbVar9;
      pbVar9 = pbVar9 + 1;
    } while (bVar2 != 0);
    if (iVar8 == -2) {
      FUN_0040d01a(s__s___d__No_valid_ini_settings_fo_004366c4);
    }
    iVar8 = FUN_00413ad9(local_c8,(char *)0x0);
    if (iVar8 != 3) {
      FUN_0040d01a(s__s___d__Invalid_number_of_argume_00436678);
    }
    uVar1 = FUN_00413c4c(0);
    bVar2 = FUN_00413c4c(1);
    iVar6 = FUN_00413c4c(2);
    bVar3 = FUN_0040a970(bVar10);
    bVar4 = FUN_0040a9a0(bVar2);
    iVar8 = FUN_0040aa00(s_C__work_raser_menu_prog_ini_io_c_004364c8,0x1d7,DAT_004531d0);
    iVar5 = iVar5 + 1;
    pcVar11 = s_racer__d_0043666c;
    (&DAT_00451b60)[((uint)bVar4 + (uint)bVar3 * 4) * 0xe + iVar8 * 0x288] = uVar1;
    iVar8 = iVar5;
    bVar3 = FUN_0040a970(bVar10);
    bVar4 = FUN_0040a9a0(bVar2);
    iVar7 = FUN_0040aa00(s_C__work_raser_menu_prog_ini_io_c_004364c8,0x1d8,DAT_004531d0);
    wsprintfA(&DAT_00451b61 + ((uint)bVar4 + (uint)bVar3 * 4) * 0xe + iVar7 * 0x288,pcVar11,iVar8);
    bVar3 = FUN_0040a970(bVar10);
    bVar2 = FUN_0040a9a0(bVar2);
    iVar8 = FUN_0040aa00(s_C__work_raser_menu_prog_ini_io_c_004364c8,0x1d9,DAT_004531d0);
    *(int *)(&DAT_00451b6a + ((uint)bVar2 + (uint)bVar3 * 4) * 0xe + iVar8 * 0x288) = iVar6 / 1000;
    if (2 < iVar5) {
      return;
    }
  } while( true );
}



/* ==== FUN_00401e60 @ 00401e60 ==== 
 * signature: undefined __stdcall FUN_00401e60(void)
 * body: 00401e60-00402171
 */

void FUN_00401e60(void)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  char *pcVar12;
  char *pcVar13;
  byte bVar14;
  
  iVar5 = FUN_0040aa00(s_C__work_raser_menu_prog_ini_io_c_004364c8,0x1ec,DAT_004531d0);
  bVar14 = (char)*(undefined4 *)(&DAT_00451b1e + iVar5 * 0x288) + 1;
  FUN_004138e0((uint *)s_game_ini_00436510);
  uVar6 = FUN_00413a5a(s_PLAYER_0043657c,s_money_004365b8);
  iVar7 = FUN_0040aa00(s_C__work_raser_menu_prog_ini_io_c_004364c8,0x1f0,DAT_004531d0);
  iVar5 = DAT_004531d0;
  *(undefined4 *)(&DAT_00451b26 + iVar7 * 0x288) = uVar6;
  iVar5 = FUN_0040aa00(s_C__work_raser_menu_prog_ini_io_c_004364c8,0x1f2,iVar5);
  if (*(int *)(&DAT_00451b26 + iVar5 * 0x288) < 0) {
    iVar5 = FUN_0040aa00(s_C__work_raser_menu_prog_ini_io_c_004364c8,500,DAT_004531d0);
    *(undefined4 *)(&DAT_00451b26 + iVar5 * 0x288) = 0;
  }
  iVar5 = FUN_0040aa00(s_C__work_raser_menu_prog_ini_io_c_004364c8,0x1f6,DAT_004531d0);
  if (999999 < *(int *)(&DAT_00451b26 + iVar5 * 0x288)) {
    iVar5 = FUN_0040aa00(s_C__work_raser_menu_prog_ini_io_c_004364c8,0x1f8,DAT_004531d0);
    *(undefined4 *)(&DAT_00451b26 + iVar5 * 0x288) = 999999;
  }
  iVar7 = FUN_00413a5a(s_PLAYER_0043657c,s_tracktime_0043675c);
  bVar2 = FUN_00413a5a(s_PLAYER_0043657c,s_position_00436750);
  iVar8 = FUN_0040aa00(s_C__work_raser_menu_prog_ini_io_c_004364c8,0x200,DAT_004531d0);
  bVar3 = FUN_0040a9a0(bVar2);
  bVar4 = FUN_0040a970(bVar14);
  iVar9 = FUN_0040aa00(s_C__work_raser_menu_prog_ini_io_c_004364c8,0x200,DAT_004531d0);
  iVar5 = DAT_004531d0;
  (&DAT_00451b60)[((uint)bVar3 + (uint)bVar4 * 4) * 0xe + iVar9 * 0x288] =
       (&DAT_00451b1a)[iVar8 * 0x288];
  iVar5 = FUN_0040aa00(s_C__work_raser_menu_prog_ini_io_c_004364c8,0x201,iVar5);
  bVar3 = FUN_0040a9a0(bVar2);
  bVar4 = FUN_0040a970(bVar14);
  iVar8 = FUN_0040aa00(s_C__work_raser_menu_prog_ini_io_c_004364c8,0x201,DAT_004531d0);
  uVar10 = 0xffffffff;
  pcVar12 = &DAT_00451b10 + iVar5 * 0x288;
  do {
    pcVar13 = pcVar12;
    if (uVar10 == 0) break;
    uVar10 = uVar10 - 1;
    pcVar13 = pcVar12 + 1;
    cVar1 = *pcVar12;
    pcVar12 = pcVar13;
  } while (cVar1 != '\0');
  uVar10 = ~uVar10;
  pcVar12 = pcVar13 + -uVar10;
  pcVar13 = &DAT_00451b61 + ((uint)bVar3 + (uint)bVar4 * 4) * 0xe + iVar8 * 0x288;
  for (uVar11 = uVar10 >> 2; uVar11 != 0; uVar11 = uVar11 - 1) {
    *(undefined4 *)pcVar13 = *(undefined4 *)pcVar12;
    pcVar12 = pcVar12 + 4;
    pcVar13 = pcVar13 + 4;
  }
  for (uVar10 = uVar10 & 3; uVar10 != 0; uVar10 = uVar10 - 1) {
    *pcVar13 = *pcVar12;
    pcVar12 = pcVar12 + 1;
    pcVar13 = pcVar13 + 1;
  }
  bVar2 = FUN_0040a9a0(bVar2);
  bVar14 = FUN_0040a970(bVar14);
  iVar5 = FUN_0040aa00(s_C__work_raser_menu_prog_ini_io_c_004364c8,0x202,DAT_004531d0);
  *(int *)(&DAT_00451b6a + ((uint)bVar2 + (uint)bVar14 * 4) * 0xe + iVar5 * 0x288) = iVar7 / 1000;
  return;
}



/* ==== FUN_00402180 @ 00402180 ==== 
 * signature: undefined __stdcall FUN_00402180(void)
 * body: 00402180-0040218e
 */

void FUN_00402180(void)

{
  FUN_00401bb0();
  FUN_00401e60();
  FUN_00401b60();
  return;
}



/* ==== FUN_00402190 @ 00402190 ==== 
 * signature: undefined __stdcall FUN_00402190(void)
 * body: 00402190-004021af
 */

void FUN_00402190(void)

{
  FUN_004138e0((uint *)s_game_ini_00436510);
  FUN_00413a5a(s_PLAYER_0043657c,s_finished_00436768);
  return;
}



/* ==== FUN_004021b0 @ 004021b0 ==== 
 * signature: undefined __stdcall FUN_004021b0(void)
 * body: 004021b0-004021f7
 */

void FUN_004021b0(void)

{
  FUN_004138e0((uint *)s_menu_ini_004365cc);
  DAT_00442568 = FUN_00413a5a(s_PLAYER_0043657c,s_start_budget_004367a0);
  if ((DAT_00442568 < 0) || (0xf423e < DAT_00442568)) {
    FUN_0040d01a(s__s___d__Illegal_value_for_start_b_00436774);
  }
  return;
}



/* ==== FUN_00402200 @ 00402200 ==== 
 * signature: undefined __stdcall FUN_00402200(void)
 * body: 00402200-0040220e
 */

void FUN_00402200(void)

{
  FUN_004015d0();
  FUN_00401480();
  FUN_004021b0();
  return;
}



/* ==== FUN_00402210 @ 00402210 ==== 
 * signature: undefined __cdecl FUN_00402210(char * param_1, char * param_2)
 * body: 00402210-00402347
 */

void __cdecl FUN_00402210(char *param_1,char *param_2)

{
  int iVar1;
  void *this;
  int iVar2;
  void *this_00;
  
  FUN_0040cd46(s_Entry_ja_nee_req_open_screen_00436c48);
  FUN_004153a1(0,1,0,0,DAT_00443b8c,DAT_00443b90,0);
  FUN_004127ed(this,1);
  FUN_004153a1(1,2,0,0,DAT_00443b8c,DAT_00443b90,0);
  FUN_0041156d(1);
  iVar1 = FUN_004095c0(s_C__work_raser_menu_prog_janeereq_00436c20,0x47,0x38,0);
  FUN_004160de(1,iVar1,DAT_00443b8c / 2,DAT_00443b90 / 2,0);
  FUN_0040fe10(0x4345d8);
  FUN_0040c9d0(1,0xa5,0xaa,0x140,param_1);
  iVar2 = (DAT_00443b8c + -0x191) / 2;
  iVar1 = (DAT_00443b90 + -0xde) / 2;
  FUN_0040c860(1,iVar2 + 0xb,iVar1 + 9,iVar2 + 0x187,iVar1 + 0x22,0x434540,param_2);
  FUN_0041289a(this_00,1);
  FUN_0040d107();
  FUN_00414ded(0x451480);
  return;
}



/* ==== FUN_00402350 @ 00402350 ==== 
 * signature: undefined __stdcall FUN_00402350(void)
 * body: 00402350-00402370
 */

void FUN_00402350(void)

{
  FUN_0040cd46(s_Entry_ja_nee_req_close_screen_00436c68);
  FUN_00406510();
  FUN_00415274();
  FUN_00406540();
  FUN_00414ce1();
  return;
}



/* ==== FUN_00402380 @ 00402380 ==== 
 * signature: undefined4 __cdecl FUN_00402380(char * param_1, char * param_2)
 * body: 00402380-00402446
 */

undefined4 __cdecl FUN_00402380(char *param_1,char *param_2)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  uint local_4;
  
  bVar1 = true;
  uVar3 = 1;
  local_4 = 0xffffffff;
  FUN_00402210(param_1,param_2);
  do {
    iVar2 = FUN_00409640();
    if (iVar2 < 0x2711) {
      if (iVar2 == 10000) {
        FUN_00414133(1);
LAB_004023c6:
        uVar3 = 0;
      }
      else if (iVar2 != 0) {
        if (iVar2 != 1) goto LAB_00402434;
        goto LAB_004023c6;
      }
      bVar1 = false;
    }
    else if (iVar2 == 0x2711) {
      FUN_00409aa0(&local_4,(uint *)s_click3_wav_00436c88);
      iVar2 = FUN_00409720(2);
      FUN_00414133(iVar2);
LAB_0040242c:
      FUN_00409b40((int *)&local_4);
    }
    else if (iVar2 == 0x2712) {
      FUN_00409aa0(&local_4,(uint *)s_click3_wav_00436c88);
      iVar2 = FUN_00409740(2);
      FUN_00414133(iVar2);
      goto LAB_0040242c;
    }
LAB_00402434:
    if (!bVar1) {
      FUN_00402350();
      return uVar3;
    }
  } while( true );
}



/* ==== thunk_FUN_00402460 @ 00402450 ==== 
 * signature: undefined __stdcall thunk_FUN_00402460(void)
 * body: 00402450-00402454
 * thunk to: FUN_00402460
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_00402460(void)

{
  int iVar1;
  
  _DAT_00451494 = 0;
  iVar1 = (DAT_00443b8c + -0x191) / 2;
  _DAT_00451498 = 0;
  _DAT_00451480 = iVar1 + 0x1a;
  _DAT_0045149c = iVar1 + 0xd8;
  _DAT_00451484 = (DAT_00443b90 + -0xde) / 2 + 0xb8;
  _DAT_00451488 = 1;
  _DAT_00451490 = 1;
  _DAT_004514a4 = 1;
  _DAT_004514a0 = _DAT_00451484;
  _DAT_004514b0 = 0;
  _DAT_004514cc = 0;
  _DAT_0045148c = &DAT_00436bc8;
  _DAT_004514a8 = &DAT_00436bed;
  _DAT_004514ac = 3;
  _DAT_004514b4 = 0;
  _DAT_004514b8 = 0xffffffff;
  _DAT_004514bc = 0xffffffff;
  _DAT_004514c0 = 0xffffffff;
  _DAT_004514c4 = 0;
  _DAT_004514c8 = 0xffffffff;
  _DAT_004514d0 = 0;
  return;
}



/* ==== FUN_00402460 @ 00402460 ==== 
 * signature: undefined __stdcall FUN_00402460(void)
 * body: 00402460-00402522
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00402460(void)

{
  int iVar1;
  
  _DAT_00451494 = 0;
  iVar1 = (DAT_00443b8c + -0x191) / 2;
  _DAT_00451498 = 0;
  _DAT_00451480 = iVar1 + 0x1a;
  _DAT_0045149c = iVar1 + 0xd8;
  _DAT_00451484 = (DAT_00443b90 + -0xde) / 2 + 0xb8;
  _DAT_00451488 = 1;
  _DAT_00451490 = 1;
  _DAT_004514a4 = 1;
  _DAT_004514a0 = _DAT_00451484;
  _DAT_004514b0 = 0;
  _DAT_004514cc = 0;
  _DAT_0045148c = &DAT_00436bc8;
  _DAT_004514a8 = &DAT_00436bed;
  _DAT_004514ac = 3;
  _DAT_004514b4 = 0;
  _DAT_004514b8 = 0xffffffff;
  _DAT_004514bc = 0xffffffff;
  _DAT_004514c0 = 0xffffffff;
  _DAT_004514c4 = 0;
  _DAT_004514c8 = 0xffffffff;
  _DAT_004514d0 = 0;
  return;
}



/* ==== FUN_00402530 @ 00402530 ==== 
 * signature: undefined __cdecl FUN_00402530(undefined * param_1, char * param_2, int param_3)
 * body: 00402530-0040259b
 */

void __cdecl FUN_00402530(undefined *param_1,char *param_2,int param_3)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  undefined **ppuVar4;
  char *pcVar5;
  char *pcVar6;
  
  ppuVar4 = &PTR_DAT_00437484;
  do {
    if (ppuVar4[-1] == param_1) {
      uVar2 = 0xffffffff;
      pcVar5 = *ppuVar4;
      do {
        if (uVar2 == 0) break;
        uVar2 = uVar2 - 1;
        cVar1 = *pcVar5;
        pcVar5 = pcVar5 + 1;
      } while (cVar1 != '\0');
      if (param_3 < (int)~uVar2) {
        FUN_0040d01a(s__s___d__Not_enough_memory_for_ke_004375e8);
      }
      uVar2 = 0xffffffff;
      pcVar5 = *ppuVar4;
      do {
        pcVar6 = pcVar5;
        if (uVar2 == 0) break;
        uVar2 = uVar2 - 1;
        pcVar6 = pcVar5 + 1;
        cVar1 = *pcVar5;
        pcVar5 = pcVar6;
      } while (cVar1 != '\0');
      uVar2 = ~uVar2;
      pcVar5 = pcVar6 + -uVar2;
      pcVar6 = param_2;
      for (uVar3 = uVar2 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
        *(undefined4 *)pcVar6 = *(undefined4 *)pcVar5;
        pcVar5 = pcVar5 + 4;
        pcVar6 = pcVar6 + 4;
      }
      for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
        *pcVar6 = *pcVar5;
        pcVar5 = pcVar5 + 1;
        pcVar6 = pcVar6 + 1;
      }
    }
    ppuVar4 = ppuVar4 + 2;
    if (0x4375eb < (int)ppuVar4) {
      return;
    }
  } while( true );
}



/* ==== FUN_004025a0 @ 004025a0 ==== 
 * signature: undefined4 __stdcall FUN_004025a0(void)
 * body: 004025a0-00402615
 */

undefined4 FUN_004025a0(void)

{
  int iVar1;
  uint *puVar2;
  int iVar3;
  
  iVar3 = 0;
  puVar2 = &DAT_00437480;
  while( true ) {
    iVar1 = FUN_00418190(0x1b);
    if (iVar1 != 0) {
      do {
        FUN_0041786d();
        iVar3 = FUN_00418190(0x1b);
      } while (iVar3 != 0);
      return 0x1b;
    }
    iVar1 = FUN_00418190(*puVar2);
    if (iVar1 != 0) break;
    puVar2 = puVar2 + 2;
    iVar3 = iVar3 + 1;
    if (0x4375e7 < (int)puVar2) {
      return 0xffffffff;
    }
  }
  do {
    FUN_0041786d();
    iVar1 = FUN_00418190((&DAT_00437480)[iVar3 * 2]);
  } while (iVar1 != 0);
  return (&DAT_00437480)[iVar3 * 2];
}



/* ==== FUN_00402620 @ 00402620 ==== 
 * signature: undefined __cdecl FUN_00402620(int param_1, int param_2)
 * body: 00402620-00402754
 */

void __cdecl FUN_00402620(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  if ((param_1 < 0) || (5 < param_1)) {
    FUN_0040d01a(s__s___d__swap_keys__incorrect_key_00437668);
  }
  if ((param_2 < 0) || (5 < param_2)) {
    FUN_0040d01a(s__s___d__swap_keys__incorrect_key_0043763c);
  }
  iVar2 = FUN_0040a9d0(s_C__work_raser_menu_prog_m_bedien_00437614,0x8c,param_2);
  iVar3 = FUN_0040aa00(s_C__work_raser_menu_prog_m_bedien_00437614,0x8c,DAT_004531d0);
  uVar1 = *(undefined4 *)(&DAT_00451b43 + (iVar2 + iVar3 * 0xa2) * 4);
  iVar2 = FUN_0040a9d0(s_C__work_raser_menu_prog_m_bedien_00437614,0x8e,param_1);
  iVar3 = FUN_0040aa00(s_C__work_raser_menu_prog_m_bedien_00437614,0x8e,DAT_004531d0);
  iVar4 = FUN_0040a9d0(s_C__work_raser_menu_prog_m_bedien_00437614,0x8e,param_2);
  iVar5 = FUN_0040aa00(s_C__work_raser_menu_prog_m_bedien_00437614,0x8e,DAT_004531d0);
  *(undefined4 *)(&DAT_00451b43 + (iVar4 + iVar5 * 0xa2) * 4) =
       *(undefined4 *)(&DAT_00451b43 + (iVar2 + iVar3 * 0xa2) * 4);
  iVar2 = FUN_0040a9d0(s_C__work_raser_menu_prog_m_bedien_00437614,0x90,param_1);
  iVar3 = FUN_0040aa00(s_C__work_raser_menu_prog_m_bedien_00437614,0x90,DAT_004531d0);
  *(undefined4 *)(&DAT_00451b43 + (iVar2 + iVar3 * 0xa2) * 4) = uVar1;
  return;
}



/* ==== FUN_00402760 @ 00402760 ==== 
 * signature: undefined __cdecl FUN_00402760(int param_1, undefined4 param_2)
 * body: 00402760-004027c1
 */

void __cdecl FUN_00402760(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  if ((param_1 < 0) || (5 < param_1)) {
    FUN_0040d01a(s__s___d__set_key__incorrect_key_i_00437694);
  }
  iVar1 = FUN_0040a9d0(s_C__work_raser_menu_prog_m_bedien_00437614,0xa6,param_1);
  iVar2 = FUN_0040aa00(s_C__work_raser_menu_prog_m_bedien_00437614,0xa6,DAT_004531d0);
  *(undefined4 *)(&DAT_00451b43 + (iVar1 + iVar2 * 0xa2) * 4) = param_2;
  return;
}



/* ==== FUN_004027d0 @ 004027d0 ==== 
 * signature: undefined __cdecl FUN_004027d0(int param_1, int param_2, undefined * param_3, int param_4)
 * body: 004027d0-0040288c
 */

void __cdecl FUN_004027d0(int param_1,int param_2,undefined *param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  char local_24 [12];
  int local_18 [6];
  
  local_18[0] = 0x4d;
  local_18[1] = 0x6c;
  local_18[2] = 0x8b;
  local_18[3] = 0xaa;
  local_18[4] = 0xc9;
  local_18[5] = 0xe8;
  if ((param_2 < 0) || (5 < param_2)) {
    FUN_0040d01a(s__s___d__show_key__incorrect_key_i_004376cc);
  }
  FUN_00402530(param_3,local_24,10);
  uVar1 = FUN_0040fc40();
  FUN_0040fe10(0x434540);
  if (param_4 == 0) {
    uVar2 = 100;
  }
  else {
    uVar2 = 0x3a;
  }
  FUN_00410610(uVar2);
  FUN_004109e0(param_1,0x210,local_18[param_2] + 100,local_24);
  FUN_00410610(uVar1);
  return;
}



/* ==== FUN_00402890 @ 00402890 ==== 
 * signature: undefined __cdecl FUN_00402890(int param_1, int param_2)
 * body: 00402890-00402969
 */

void __cdecl FUN_00402890(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  FUN_0040fe10(0x434540);
  uVar1 = FUN_0040fc40();
  if (param_2 == 2) {
    uVar3 = 100;
  }
  else {
    if ((param_2 < 0) || (*(int *)(DAT_0045845c + 0xd8) <= param_2)) {
      FUN_0040d01a(s__s___d__Incorrect_frame__d_00437710);
    }
    iVar2 = FUN_004095c0(s_C__work_raser_menu_prog_m_bedien_00437614,0xfc,0x12,param_2);
    FUN_004160de(param_1,iVar2,0x1aa,0x92,2);
    uVar3 = 0x3f;
  }
  FUN_00410610(uVar3);
  FUN_0040c860(param_1,0x1aa,0x92,0x25d,0xa7,0x434540,s_Einrichten_00437704);
  FUN_00410610(uVar1);
  return;
}



/* ==== FUN_00402970 @ 00402970 ==== 
 * signature: undefined __cdecl FUN_00402970(int param_1, int param_2)
 * body: 00402970-00402b55
 */

void __cdecl FUN_00402970(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  char **ppcVar6;
  int *piVar7;
  uint uVar8;
  int iVar9;
  char *local_48 [4];
  char *local_38;
  char *local_34;
  int local_30 [12];
  
  iVar1 = param_2;
  local_30[0] = 10;
  local_30[2] = 10;
  local_30[4] = 10;
  local_30[6] = 10;
  local_30[8] = 10;
  local_30[10] = 10;
  local_30[1] = 0x4d;
  local_30[3] = 0x6c;
  local_30[5] = 0x8b;
  local_30[7] = 0xaa;
  local_30[9] = 0xc9;
  local_30[0xb] = 0xe8;
  local_48[0] = s_Links_00436180;
  local_48[1] = s_Rechts_00436188;
  local_48[2] = &DAT_00437750;
  local_48[3] = s_Bremsen_00437748;
  local_38 = s_Turbo_00437740;
  local_34 = s_Handbremse_00437734;
  iVar2 = FUN_004095c0(s_C__work_raser_menu_prog_m_bedien_00437614,0x12d,0x10,(uint)(param_2 == 0));
  FUN_004160de(param_1,iVar2,0x1a1,100,2);
  FUN_0040fe10(0x434540);
  uVar3 = FUN_0040fc40();
  if (param_2 == 0) {
    FUN_00402890(param_1,2);
    uVar8 = 100;
  }
  else {
    FUN_00402890(param_1,0);
    uVar8 = 0x3f;
  }
  FUN_00410610(uVar8);
  FUN_0040c860(param_1,0x1a9,0x69,0x25d,0x81,0x434540,s_Tasten_0043772c);
  if (param_2 == 0) {
    uVar8 = 100;
  }
  else {
    uVar8 = 0x1f;
  }
  FUN_00410610(uVar8);
  piVar7 = local_30;
  ppcVar6 = local_48;
  param_2 = 6;
  do {
    FUN_004109e0(param_1,*piVar7 + 0x1a1,piVar7[1] + 100,*ppcVar6);
    ppcVar6 = ppcVar6 + 1;
    piVar7 = piVar7 + 2;
    param_2 = param_2 + -1;
  } while (param_2 != 0);
  iVar2 = 0;
  do {
    iVar9 = iVar1;
    iVar4 = FUN_0040a9d0(s_C__work_raser_menu_prog_m_bedien_00437614,0x155,iVar2);
    iVar5 = FUN_0040aa00(s_C__work_raser_menu_prog_m_bedien_00437614,0x155,DAT_004531d0);
    FUN_004027d0(param_1,iVar2,*(undefined **)(&DAT_00451b43 + (iVar4 + iVar5 * 0xa2) * 4),iVar9);
    iVar2 = iVar2 + 1;
  } while (iVar2 < 6);
  FUN_00410610(uVar3);
  return;
}



/* ==== FUN_00402b60 @ 00402b60 ==== 
 * signature: int __cdecl FUN_00402b60(int param_1, int param_2)
 * body: 00402b60-00402bde
 */

int __cdecl FUN_00402b60(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if ((param_1 < 0) || (5 < param_1)) {
    FUN_0040d01a(s__s___d__get_possible_double_key__00437754);
  }
  iVar3 = 0;
  while( true ) {
    iVar1 = FUN_0040a9d0(s_C__work_raser_menu_prog_m_bedien_00437614,0x173,iVar3);
    iVar2 = FUN_0040aa00(s_C__work_raser_menu_prog_m_bedien_00437614,0x173,DAT_004531d0);
    if ((*(int *)(&DAT_00451b43 + (iVar1 + iVar2 * 0xa2) * 4) == param_2) && (iVar3 != param_1))
    break;
    iVar3 = iVar3 + 1;
    if (5 < iVar3) {
      return -1;
    }
  }
  return iVar3;
}



/* ==== FUN_00402be0 @ 00402be0 ==== 
 * signature: undefined __stdcall FUN_00402be0(void)
 * body: 00402be0-00402c0a
 */

void FUN_00402be0(void)

{
  int iVar1;
  
  iVar1 = FUN_004095c0(s_C__work_raser_menu_prog_m_bedien_00437614,0x18a,0x10,0);
  FUN_004160de(2,iVar1,0x1a1,100,2);
  return;
}



/* ==== FUN_00402c10 @ 00402c10 ==== 
 * signature: undefined __cdecl FUN_00402c10(int param_1)
 * body: 00402c10-00402c35
 */

void __cdecl FUN_00402c10(int param_1)

{
  FUN_004153a1(2,param_1,0x1b5,0x175,0x259,0x19d,0);
  return;
}



/* ==== FUN_00402c40 @ 00402c40 ==== 
 * signature: undefined __cdecl FUN_00402c40(int param_1, int param_2)
 * body: 00402c40-00402cc3
 */

void __cdecl FUN_00402c40(int param_1,int param_2)

{
  int local_18 [6];
  
  local_18[0] = 0x4d;
  local_18[1] = 0x6c;
  local_18[2] = 0x8b;
  local_18[3] = 0xaa;
  local_18[4] = 0xc9;
  local_18[5] = 0xe8;
  if ((param_2 < 0) || (5 < param_2)) {
    FUN_0040d01a(s__s___d__restore_key_background__i_0043779c);
  }
  local_18[2] = 0;
  local_18[3] = 0;
  FUN_004153a1(2,param_1,0x20f,local_18[param_2] + 100,0x25d,local_18[param_2] + 0x76,0);
  return;
}



/* ==== FUN_00402cd0 @ 00402cd0 ==== 
 * signature: undefined __cdecl FUN_00402cd0(int param_1, int param_2)
 * body: 00402cd0-00402d6a
 */

void __cdecl FUN_00402cd0(int param_1,int param_2)

{
  char *local_58 [4];
  char *local_48;
  char *local_44;
  CHAR local_40 [64];
  
  local_58[0] = s_Links_00436180;
  local_58[1] = s_Rechts_00436188;
  local_58[2] = &DAT_00437750;
  local_58[3] = s_Bremsen_00437748;
  local_48 = s_Turbo_00437740;
  local_44 = s_Handbremse_00437734;
  if ((param_2 < 0) || (5 < param_2)) {
    FUN_0040d01a(s__s___d__show_key_help_text__inco_004377f4);
  }
  wsprintfA(local_40,&DAT_004377d4,&DAT_004377dc,local_58[param_2]);
  FUN_00402c10(param_1);
  FUN_0040c9d0(param_1,0x1b6,0x175,0xa3,local_40);
  return;
}



/* ==== FUN_00402d70 @ 00402d70 ==== 
 * signature: undefined __stdcall FUN_00402d70(void)
 * body: 00402d70-00402fab
 */

void FUN_00402d70(void)

{
  bool bVar1;
  DWORD DVar2;
  undefined *puVar3;
  int iVar4;
  int iVar5;
  void *extraout_ECX;
  void *extraout_ECX_00;
  void *extraout_ECX_01;
  void *extraout_ECX_02;
  void *pvVar6;
  void *extraout_ECX_03;
  int iVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  int iVar10;
  int iVar11;
  uint local_28c;
  undefined4 local_288 [162];
  
  local_28c = 0xffffffff;
  iVar7 = 0;
  bVar1 = false;
  puVar8 = (undefined4 *)(&DAT_00451b08 + DAT_004531d0 * 0x288);
  puVar9 = local_288;
  for (iVar5 = 0xa2; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar9 = *puVar8;
    puVar8 = puVar8 + 1;
    puVar9 = puVar9 + 1;
  }
  FUN_00402be0();
  do {
    FUN_0040b370();
    FUN_00402cd0(1,iVar7);
    DVar2 = GetTickCount();
    if ((DVar2 / 200 & 1) == 0) {
      iVar10 = 1;
      iVar5 = FUN_0040a9d0(s_C__work_raser_menu_prog_m_bedien_00437614,0x20f,iVar7);
      iVar4 = FUN_0040aa00(s_C__work_raser_menu_prog_m_bedien_00437614,0x20f,DAT_004531d0);
      FUN_004027d0(1,iVar7,*(undefined **)(&DAT_00451b43 + (iVar5 + iVar4 * 0xa2) * 4),iVar10);
    }
    else {
      FUN_00402c40(1,iVar7);
    }
    puVar3 = (undefined *)FUN_004025a0();
    if (puVar3 == (undefined *)0x1b) {
      puVar8 = local_288;
      puVar9 = (undefined4 *)(&DAT_00451b08 + DAT_004531d0 * 0x288);
      for (iVar5 = 0xa2; iVar5 != 0; iVar5 = iVar5 + -1) {
        *puVar9 = *puVar8;
        puVar8 = puVar8 + 1;
        puVar9 = puVar9 + 1;
      }
      FUN_00402970(1,1);
      bVar1 = true;
      pvVar6 = extraout_ECX_00;
    }
    else {
      pvVar6 = extraout_ECX;
      if (puVar3 != (undefined *)0xffffffff) {
        iVar5 = FUN_00402b60(iVar7,(int)puVar3);
        if (iVar5 == -1) {
          FUN_00402760(iVar7,puVar3);
          FUN_00402c40(1,iVar7);
          iVar10 = 1;
        }
        else {
          if (iVar5 < iVar7) {
            FUN_00409aa0(&local_28c,(uint *)s_fout_wav_00437828);
            pvVar6 = extraout_ECX_01;
            goto LAB_00402f71;
          }
          FUN_00402620(iVar5,iVar7);
          FUN_00402c40(1,iVar7);
          FUN_00402c40(1,iVar5);
          iVar11 = 1;
          iVar4 = FUN_0040a9d0(s_C__work_raser_menu_prog_m_bedien_00437614,0x243,iVar5);
          iVar10 = FUN_0040aa00(s_C__work_raser_menu_prog_m_bedien_00437614,0x243,DAT_004531d0);
          FUN_004027d0(1,iVar5,*(undefined **)(&DAT_00451b43 + (iVar4 + iVar10 * 0xa2) * 4),iVar11);
          iVar10 = 1;
          iVar5 = FUN_0040a9d0(s_C__work_raser_menu_prog_m_bedien_00437614,0x244,iVar7);
          iVar4 = FUN_0040aa00(s_C__work_raser_menu_prog_m_bedien_00437614,0x244,DAT_004531d0);
          puVar3 = *(undefined **)(&DAT_00451b43 + (iVar5 + iVar4 * 0xa2) * 4);
        }
        FUN_004027d0(1,iVar7,puVar3,iVar10);
        iVar7 = iVar7 + 1;
        pvVar6 = extraout_ECX_02;
      }
    }
LAB_00402f71:
    FUN_0040b3a0(pvVar6);
    FUN_0041786d();
    FUN_00412954();
    if ((5 < iVar7) || (bVar1)) {
      FUN_0040b370();
      FUN_00402c10(1);
      FUN_0040b3a0(extraout_ECX_03);
      return;
    }
  } while( true );
}



/* ==== FUN_00402fb0 @ 00402fb0 ==== 
 * signature: undefined __cdecl FUN_00402fb0(int * param_1)
 * body: 00402fb0-0040300f
 */

void __cdecl FUN_00402fb0(int *param_1)

{
  FUN_0040bc90(param_1);
  FUN_0040bcd0(param_1,DAT_004370b0,-100,DAT_00437214,DAT_00437210,DAT_00437214,0,PTR_DAT_004370bd);
  FUN_0040bcd0(param_1,DAT_004370d5,-100,DAT_00437230,DAT_0043722c,DAT_00437230,2,
               PTR_s_Abbrechen_004370e2);
  return;
}



/* ==== FUN_00403010 @ 00403010 ==== 
 * signature: undefined __cdecl FUN_00403010(int param_1, int param_2)
 * body: 00403010-00403136
 */

void __cdecl FUN_00403010(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 auStack_30 [2];
  
  iVar1 = FUN_004095c0(s_C__work_raser_menu_prog_m_bedien_00437614,0x27e,0x11,(uint)(param_2 == 0));
  FUN_004160de(param_1,iVar1,0xc1,0x156,2);
  FUN_0040fe10(0x434540);
  uVar2 = FUN_0040fc40();
  if (param_2 == 0) {
    FUN_00410610(100);
  }
  else {
    FUN_0040aa00(s_C__work_raser_menu_prog_m_bedien_00437614,0x288,DAT_004531d0);
    puVar3 = &DAT_004372d4;
    puVar4 = auStack_30;
    for (iVar1 = 7; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar4 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar4 = puVar4 + 1;
    }
    FUN_0040b110(param_1,DAT_00437164,DAT_00437168);
    FUN_00410610(0x3f);
  }
  auStack_30[1] = 0x403123;
  FUN_0040c860(param_1,0xc9,0x15b,0x17d,0x173,0x434540,s_Empfindlichkeit_00437834);
  FUN_00410610(uVar2);
  return;
}



/* ==== FUN_00403140 @ 00403140 ==== 
 * signature: undefined __cdecl FUN_00403140(int param_1, int param_2)
 * body: 00403140-00403263
 */

void __cdecl FUN_00403140(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int local_14;
  int local_10 [4];
  
  local_10[0] = 0xc;
  local_10[1] = 0xd;
  local_10[2] = 0xe;
  local_10[3] = 0xf;
  if ((param_2 < 0) || (3 < param_2)) {
    FUN_0040d01a(s__s___d__Incorrect_control_saved__00437844);
  }
  local_14 = 0;
  piVar4 = local_10;
  piVar5 = &DAT_00437268;
  do {
    iVar1 = piVar5[-1];
    iVar2 = *piVar5;
    if (local_14 == param_2) {
      iVar3 = FUN_004095c0(s_C__work_raser_menu_prog_m_bedien_00437614,0x2bd,*piVar4,1);
    }
    else {
      iVar3 = FUN_004095c0(s_C__work_raser_menu_prog_m_bedien_00437614,0x2c3,*piVar4,0);
    }
    FUN_004160de(param_1,iVar3,iVar1,iVar2,2);
    piVar5 = piVar5 + 7;
    local_14 = local_14 + 1;
    piVar4 = piVar4 + 1;
  } while ((int)piVar5 < 0x4372d8);
  FUN_00402970(1,0);
  FUN_00403010(1,0);
  if (param_2 == 0) {
    FUN_00402970(1,1);
  }
  else if ((1 < param_2) && (param_2 < 4)) {
    FUN_00403010(1,1);
    return;
  }
  return;
}



/* ==== FUN_00403270 @ 00403270 ==== 
 * signature: undefined __cdecl FUN_00403270(undefined4 * param_1, int * param_2, int param_3)
 * body: 00403270-00403304
 */

void __cdecl FUN_00403270(undefined4 *param_1,int *param_2,int param_3)

{
  FUN_0040cd46(s_Entry_mbed_open_screen_0043788c);
  FUN_004189f2(1,s_bedien_pcx_00437880,0x1f);
  FUN_00403140(1,param_3);
  FUN_0040c860(1,0xc9,0x69,0x17d,0x81,0x434540,s_Steuerung_00437874);
  FUN_00411d4d();
  FUN_0040d107();
  FUN_00411dc1();
  FUN_00402fb0(param_2);
  FUN_0040bb80(param_1,4);
  return;
}



/* ==== FUN_00403310 @ 00403310 ==== 
 * signature: undefined __stdcall FUN_00403310(void)
 * body: 00403310-00403330
 */

void FUN_00403310(void)

{
  FUN_0040cd46(s_mbed_close_screen_____destroy_fo_004378a4);
  FUN_00406510();
  FUN_00415274();
  FUN_00406540();
  FUN_00414ce1();
  return;
}



/* ==== FUN_00403340 @ 00403340 ==== 
 * signature: undefined4 __stdcall FUN_00403340(void)
 * body: 00403340-00403728
 */

undefined4 FUN_00403340(void)

{
  bool bVar1;
  void *pvVar2;
  undefined4 *puVar3;
  int iVar4;
  void *extraout_ECX;
  void *extraout_ECX_00;
  void *extraout_ECX_01;
  uint uVar5;
  undefined4 *puVar6;
  int in_stack_fffff77c;
  uint local_840;
  uint local_83c;
  int iStack_838;
  int iStack_834;
  int local_830;
  LONG aLStack_82c [14];
  undefined4 local_7f4 [162];
  int local_56c [3];
  int iStack_560;
  
  bVar1 = true;
  puVar3 = (undefined4 *)(&DAT_00451b08 + DAT_004531d0 * 0x288);
  puVar6 = local_7f4;
  for (iVar4 = 0xa2; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar6 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar6 = puVar6 + 1;
  }
  local_83c = 0;
  local_840 = 1;
  iVar4 = FUN_0040aa00(s_C__work_raser_menu_prog_m_bedien_00437614,0x34e,DAT_004531d0);
  uVar5 = (uint)(byte)(&DAT_00451b2a)[iVar4 * 0x288];
  FUN_00403270(&local_830,local_56c,uVar5);
  do {
    FUN_00408e70();
    FUN_00408960(&local_830,local_56c);
    if (iStack_838 != 0) {
      if (iStack_560 == 0) {
        FUN_00412954();
      }
      else {
        iStack_838 = 0;
        FUN_00414ded(0x437210);
      }
      goto switchD_00403425_default;
    }
    iVar4 = FUN_00409640();
    if (iVar4 < 0x2711) {
      if (iVar4 == 10000) {
        FUN_00414133(1);
switchD_00403425_caseD_1:
        FUN_00409aa0(&local_840,(uint *)s_klik_wav_004378c8);
        bVar1 = false;
        iStack_834 = 1;
        goto LAB_004036e2;
      }
      switch(iVar4) {
      case 0:
        FUN_00409aa0(&local_840,(uint *)s_klik_wav_004378c8);
        bVar1 = false;
        goto LAB_004036e2;
      case 1:
        goto switchD_00403425_caseD_1;
      case 2:
        FUN_00411e6d();
        FUN_004153a1(0,2,0,0,DAT_00443b8c,DAT_00443b90,0);
        FUN_00409aa0(&local_840,(uint *)s_klik_wav_004378c8);
        FUN_00409b40((int *)&local_840);
        pvVar2 = (void *)FUN_00409bf0(DAT_0043c828);
        FUN_00409bb0(&DAT_0043c828,(void *)0xfffff830);
        FUN_0041182f(0x437408,1);
        FUN_00409bb0(&DAT_0043c828,pvVar2);
        FUN_00411e2e();
        break;
      case 3:
      case 4:
      case 5:
      case 6:
        uVar5 = iVar4 - 3;
        FUN_0040b370();
        FUN_00403140(1,uVar5);
        FUN_0040b3a0(extraout_ECX);
        iVar4 = FUN_0040aa00(s_C__work_raser_menu_prog_m_bedien_00437614,0x3ab,DAT_004531d0);
        (&DAT_00451b2a)[iVar4 * 0x288] = (char)uVar5;
        break;
      case 7:
        if ((uVar5 == 2) || (uVar5 == 3)) {
          puVar3 = &DAT_004372d4;
          puVar6 = (undefined4 *)&stack0xfffff77c;
          for (iVar4 = 7; iVar4 != 0; iVar4 = iVar4 + -1) {
            *puVar6 = *puVar3;
            puVar3 = puVar3 + 1;
            puVar6 = puVar6 + 1;
          }
          puVar3 = FUN_0040b250(in_stack_fffff77c);
          iVar4 = FUN_0040aa00(s_C__work_raser_menu_prog_m_bedien_00437614,0x3b2,DAT_004531d0);
          *(undefined4 **)(&DAT_00451b5b + iVar4 * 0x288) = puVar3;
        }
        break;
      case 8:
        if (uVar5 == 0) {
          FUN_0040b370();
          FUN_00402890(1,1);
          FUN_0040b3a0(extraout_ECX_00);
          FUN_00412124(aLStack_82c,&local_830,(int *)&local_83c);
          while ((local_83c & 1) != 0) {
            FUN_00412124(aLStack_82c,&local_830,(int *)&local_83c);
            FUN_0041786d();
          }
          FUN_0040b370();
          FUN_00402890(1,0);
          FUN_0040b3a0(extraout_ECX_01);
          FUN_0041401f(0);
          FUN_0041401f(1);
          FUN_00414133(2);
          FUN_00402d70();
          FUN_00413f9d(0);
          FUN_00413f9d(1);
          FUN_00414133(0);
        }
      }
    }
    else {
      if (iVar4 == 0x2711) {
        FUN_00409aa0(&local_840,(uint *)s_click3_wav_00436c88);
        iVar4 = FUN_00409720(2);
        FUN_00414133(iVar4);
      }
      else {
        if (iVar4 != 0x2712) goto switchD_00403425_default;
        FUN_00409aa0(&local_840,(uint *)s_click3_wav_00436c88);
        iVar4 = FUN_00409740(2);
        FUN_00414133(iVar4);
      }
LAB_004036e2:
      FUN_00409b40((int *)&local_840);
    }
switchD_00403425_default:
    if (!bVar1) {
      if (iStack_834 != 0) {
        puVar3 = local_7f4 + 2;
        puVar6 = (undefined4 *)(&DAT_00451b08 + DAT_004531d0 * 0x288);
        for (iVar4 = 0xa2; iVar4 != 0; iVar4 = iVar4 + -1) {
          *puVar6 = *puVar3;
          puVar3 = puVar3 + 1;
          puVar6 = puVar6 + 1;
        }
      }
      FUN_00403310();
      return 0;
    }
  } while( true );
}



/* ==== FUN_0040372a @ 0040372a ==== 
 * signature: undefined __fastcall FUN_0040372a(undefined4 param_1, char param_2)
 * body: 0040372a-0040372b
 */

void __fastcall FUN_0040372a(undefined4 param_1,char param_2)

{
  char cVar1;
  undefined4 in_EAX;
  int iVar2;
  char unaff_BL;
  int unaff_EBP;
  char *unaff_ESI;
  int unaff_EDI;
  
  *(char *)(unaff_EDI + 0x36) = *(char *)(unaff_EDI + 0x36) + unaff_BL;
  *(char *)(unaff_EBP + 0x34) = *(char *)(unaff_EBP + 0x34) + (char)in_EAX + -0x32;
  iVar2 = CONCAT31((int3)((uint)in_EAX >> 8),(char)in_EAX + -0x34) + 3;
  cRam9c004035 = cRam9c004035 + param_2 * '\x10';
  if (iVar2 != -0x74a9ffc0) {
    *(char *)(unaff_EBP + -0x7cfa830a) = *(char *)(unaff_EBP + -0x7cfa830a) + ((byte)iVar2 ^ 0x40);
    cVar1 = *unaff_ESI;
    *unaff_ESI = *unaff_ESI + '\x01';
    if (SCARRY1(cVar1,'\x01') == *unaff_ESI < '\0') {
      FUN_0040d01a(s__s___d__Illegal_value_for_item_i_00438b60);
    }
  }
  return;
}



/* ==== FUN_00403750 @ 00403750 ==== 
 * signature: int __cdecl FUN_00403750(undefined4 param_1, undefined4 param_2, int param_3)
 * body: 00403750-00403779
 */

int __cdecl FUN_00403750(undefined4 param_1,undefined4 param_2,int param_3)

{
  if ((param_3 < 0) || (5 < param_3)) {
    FUN_0040d01a(s__s___d__Illegal_value_for_item_i_00438b60);
  }
  return param_3;
}



/* ==== FUN_00403780 @ 00403780 ==== 
 * signature: int __cdecl FUN_00403780(undefined4 param_1, undefined4 param_2, int param_3)
 * body: 00403780-004037a9
 */

int __cdecl FUN_00403780(undefined4 param_1,undefined4 param_2,int param_3)

{
  if ((param_3 < 0) || (6 < param_3)) {
    FUN_0040d01a(s__s___d__Illegal_value_for_car_in_00438b94);
  }
  return param_3;
}



/* ==== FUN_004037b0 @ 004037b0 ==== 
 * signature: undefined __cdecl FUN_004037b0(int param_1)
 * body: 004037b0-00403821
 */

void __cdecl FUN_004037b0(int param_1)

{
  uint local_1c;
  char *local_18 [4];
  char *local_8;
  char *local_4;
  
  local_1c = 0xffffffff;
  local_18[0] = s_motor_wav_00438c38;
  local_18[1] = s_banden_wav_00438c44;
  local_18[2] = s_repair_wav_00438c2c;
  local_18[3] = s_banden_wav_00438c44;
  local_8 = s_antiblok_wav_00438c1c;
  local_4 = s_versne_1_wav_00438c0c;
  if ((param_1 < 0) || (5 < param_1)) {
    FUN_0040d01a(s__s___d__Illegal_itemnr__d_00438bc8);
  }
  FUN_00409aa0(&local_1c,(uint *)local_18[param_1]);
  return;
}



/* ==== FUN_00403830 @ 00403830 ==== 
 * signature: undefined __cdecl FUN_00403830(int * param_1)
 * body: 00403830-004038b7
 */

void __cdecl FUN_00403830(int *param_1)

{
  FUN_0040bc90(param_1);
  FUN_0040bcd0(param_1,DAT_004384a8,-100,DAT_00438604,DAT_00438600,DAT_00438604,0,
               PTR_s_Showroom_004384b5);
  FUN_0040bcd0(param_1,DAT_004384cd,-100,DAT_00438620,DAT_0043861c,DAT_00438620,2,PTR_DAT_004384da);
  FUN_0040bcd0(param_1,DAT_004384f2,-100,DAT_0043863c,DAT_00438638,DAT_0043863c,4,
               PTR_s_Abbrechen_004384ff);
  return;
}



/* ==== FUN_004038c0 @ 004038c0 ==== 
 * signature: undefined __cdecl FUN_004038c0(int param_1, int param_2, int param_3, undefined4 param_4)
 * body: 004038c0-00403ab0
 */

void __cdecl FUN_004038c0(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint local_68;
  uint local_64;
  int local_58;
  int local_54;
  int local_50 [4];
  CHAR local_40 [64];
  
  local_68 = 0xffffffff;
  if ((param_2 < 0) || (5 < param_2)) {
    FUN_0040d01a(s__s___d__Incorrect_button_nr___d_00438c84);
  }
  iVar4 = param_2 * 0x78;
  if ((param_3 < 0) || (*(int *)(DAT_0045845c + *(int *)(&DAT_00438890 + iVar4) * 0xc) <= param_3))
  {
    FUN_0040d01a(s__s___d__Incorrect_frame_nr___d_00438c64);
  }
  if (param_3 == 1) {
    FUN_00409aa0(&local_68,(uint *)s_glow_wav_00438c58);
  }
  iVar3 = FUN_004095c0(s_C__work_raser_menu_prog_m_garage_00438be4,0xb4,
                       *(int *)(&DAT_00438890 + iVar4),param_3);
  FUN_004160de(param_1,iVar3,(&DAT_00438894)[param_2 * 0x1e],(&DAT_00438898)[param_2 * 0x1e],2);
  iVar3 = *(int *)(iVar3 * 0x20 + 0xc + DAT_00458788);
  FUN_0040fe10(0x434540);
  local_64 = FUN_0040fc40();
  iVar1 = (&DAT_00438894)[param_2 * 0x1e];
  iVar2 = (&DAT_00438898)[param_2 * 0x1e];
  local_58 = iVar1 + 0x85;
  local_54 = iVar2 + 0x6d;
  FUN_0040c8e0(iVar1,iVar2,local_58,local_54,local_50,0x434540,s_MOTOR_0043889c + iVar4);
  FUN_004109e0(param_1,local_50[0],(&DAT_00438898)[param_2 * 0x1e] + 3,s_MOTOR_0043889c + iVar4);
  if (param_3 != 3) {
    FUN_00410610(0x3a);
    wsprintfA(local_40,s__d_DM_00438c50,param_4);
    FUN_0040c8e0(iVar1,iVar2,local_58,local_54,local_50,0x434540,local_40);
    FUN_004109e0(param_1,local_50[0],iVar3 + -0x14 + (&DAT_00438898)[param_2 * 0x1e],local_40);
  }
  FUN_00410610(local_64);
  return;
}



/* ==== FUN_00403ac0 @ 00403ac0 ==== 
 * signature: undefined __cdecl FUN_00403ac0(uint param_1)
 * body: 00403ac0-00403cc1
 */

void __cdecl FUN_00403ac0(uint param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  
  uVar1 = param_1;
  iVar6 = 0;
  uVar5 = param_1;
  do {
    if (iVar6 == 2) {
      iVar2 = FUN_0040aa00(s_C__work_raser_menu_prog_m_garage_00438be4,0xed,DAT_004531d0);
      if (*(int *)(&DAT_00451b33 + iVar2 * 0x288) == 0) {
        param_1 = 3;
      }
      else {
        iVar2 = FUN_0040aa00(s_C__work_raser_menu_prog_m_garage_00438be4,0xf4,DAT_004531d0);
        iVar2 = FUN_00403780(s_C__work_raser_menu_prog_m_garage_00438be4,0xf4,
                             *(int *)(&DAT_00451b1a + iVar2 * 0x288));
        iVar3 = FUN_00403750(s_C__work_raser_menu_prog_m_garage_00438be4,0xf4,2);
        iVar4 = FUN_0040aa00(s_C__work_raser_menu_prog_m_garage_00438be4,0xf4,DAT_004531d0);
        uVar5 = *(int *)(&DAT_004388dc + (iVar2 + iVar3 * 0x1e) * 4) *
                *(int *)(&DAT_00451b33 + iVar4 * 0x288);
        iVar2 = FUN_0040aa00(s_C__work_raser_menu_prog_m_garage_00438be4,0xf7,DAT_004531d0);
        if (*(int *)(&DAT_00451b26 + iVar2 * 0x288) < (int)uVar5) {
LAB_00403c99:
          param_1 = 2;
        }
        else {
          param_1 = (uint)(DAT_004514d8 == 2);
        }
      }
    }
    else {
      iVar2 = FUN_0040aa00(s_C__work_raser_menu_prog_m_garage_00438be4,0x10d,DAT_004531d0);
      iVar2 = FUN_00403780(s_C__work_raser_menu_prog_m_garage_00438be4,0x10d,
                           *(int *)(&DAT_00451b1a + iVar2 * 0x288));
      iVar3 = FUN_00403750(s_C__work_raser_menu_prog_m_garage_00438be4,0x10d,iVar6);
      uVar5 = *(uint *)(&DAT_004388dc + (iVar2 + iVar3 * 0x1e) * 4);
      iVar2 = FUN_0040aa00(s_C__work_raser_menu_prog_m_garage_00438be4,0x110,DAT_004531d0);
      if (*(int *)(&DAT_00451b2b + (iVar6 + iVar2 * 0xa2) * 4) == 0) {
        iVar2 = FUN_0040aa00(s_C__work_raser_menu_prog_m_garage_00438be4,0x117,DAT_004531d0);
        if (*(int *)(&DAT_00451b26 + iVar2 * 0x288) < (int)uVar5) goto LAB_00403c99;
        param_1 = (uint)(DAT_004514d8 == iVar6);
      }
      else {
        param_1 = 3;
      }
    }
    FUN_004038c0(uVar1,iVar6,param_1,uVar5);
    iVar6 = iVar6 + 1;
    if (5 < iVar6) {
      return;
    }
  } while( true );
}



/* ==== FUN_00403cd0 @ 00403cd0 ==== 
 * signature: undefined __cdecl FUN_00403cd0(int * param_1, undefined4 * param_2, undefined4 * param_3, undefined4 * param_4, int param_5)
 * body: 00403cd0-00403f76
 */

void __cdecl
FUN_00403cd0(int *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,int param_5)

{
  uint uVar1;
  int iVar2;
  int local_70;
  undefined4 local_6c;
  int local_60;
  undefined4 local_5c;
  int local_50 [4];
  CHAR local_40 [64];
  
  if (param_5 == 0) {
    FUN_0040e914();
    FUN_004189f2(2,s_garage_pcx_00438cbc,0x1f);
    FUN_004153a1(2,1,0xba,0x42,0x26a,0x1ce,0);
  }
  else {
    FUN_004189f2(1,s_garage_pcx_00438cbc,0x1f);
    FUN_0040fe10(0x434540);
    uVar1 = FUN_0040fc40();
    FUN_00410610(0x1f);
    FUN_004109e0(1,0xee,0x4c,s_BUDGET_00438cb4);
    FUN_004109e0(1,0x1ae,0x4c,s_SCHADEN_00438cac);
    FUN_00410610(uVar1);
  }
  FUN_00411d4d();
  DAT_004514d8 = 0xffffffff;
  FUN_00403ac0(1);
  iVar2 = FUN_0040aa00(s_C__work_raser_menu_prog_m_garage_00438be4,0x168,DAT_004531d0);
  iVar2 = *(int *)(&DAT_00451b1a + iVar2 * 0x288);
  FUN_0040c760(local_50,4);
  FUN_0040c150(1,0xba,0x66,0x23,local_50,4);
  FUN_00405890(1,(int)(&DAT_0043af60 + iVar2 * 0x30));
  FUN_0040d107();
  FUN_00411dc1();
  if (param_5 != 0) {
    FUN_00403830(param_1);
    FUN_0040bb80(param_2,2);
  }
  iVar2 = FUN_0040aa00(s_C__work_raser_menu_prog_m_garage_00438be4,0x180,DAT_004531d0);
  wsprintfA(local_40,s__d_DM_00438c50,*(undefined4 *)(&DAT_00451b26 + iVar2 * 0x288));
  FUN_0040c8e0(0x12d,0x4a,0x191,0x5c,&local_70,0x434540,local_40);
  FUN_0040bab0(local_40,local_70,local_6c,0x3a,0x3e,param_3);
  iVar2 = FUN_0040aa00(s_C__work_raser_menu_prog_m_garage_00438be4,0x186,DAT_004531d0);
  wsprintfA(local_40,s__d____00438ca4,*(undefined4 *)(&DAT_00451b33 + iVar2 * 0x288));
  FUN_0040c8e0(0x1f2,0x4a,0x256,0x5c,&local_60,0x434540,local_40);
  FUN_0040bab0(local_40,local_60,local_5c,0x3a,0x3e,param_4);
  return;
}



/* ==== FUN_00403f80 @ 00403f80 ==== 
 * signature: undefined __stdcall FUN_00403f80(void)
 * body: 00403f80-00403fa0
 */

void FUN_00403f80(void)

{
  FUN_0040cd46(s_mr_close_screen____destroy_form_00438cc8);
  FUN_00406510();
  FUN_00415274();
  FUN_00406540();
  FUN_00414ce1();
  return;
}



/* ==== FUN_00403fb0 @ 00403fb0 ==== 
 * signature: undefined __stdcall FUN_00403fb0(int * param_1, int * param_2, int * param_3, int * param_4)
 * body: 00403fb0-00404025
 */

void FUN_00403fb0(int *param_1,int *param_2,int *param_3,int *param_4)

{
  void *this;
  void *this_00;
  
  FUN_004153a1(0,1,0,0,DAT_00443b8c,DAT_00443b90,0);
  FUN_004127ed(this,1);
  FUN_0040b970(param_2);
  FUN_0040b970(param_3);
  FUN_0040bc10(param_1);
  FUN_0040c0f0(param_4);
  FUN_004040e0(0);
  FUN_0041289a(this_00,1);
  FUN_0040d107();
  return;
}



/* ==== FUN_00404030 @ 00404030 ==== 
 * signature: undefined __cdecl FUN_00404030(int param_1)
 * body: 00404030-00404062
 */

void __cdecl FUN_00404030(int param_1)

{
  FUN_00414ded(0x438600);
  FUN_00414133(1);
  if (param_1 != 0) {
    FUN_0041401f(0);
    return;
  }
  FUN_00413f9d(0);
  return;
}



/* ==== FUN_00404070 @ 00404070 ==== 
 * signature: int __stdcall FUN_00404070(void)
 * body: 00404070-004040d3
 */

int FUN_00404070(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int local_c;
  int local_8;
  int local_4;
  
  FUN_00412124(&local_8,&local_c,&local_4);
  iVar3 = 0;
  piVar2 = &DAT_00438894;
  do {
    iVar1 = FUN_0040b3b0(*piVar2,piVar2[1],0x85,0x6d,local_8,local_c);
    if (iVar1 != 0) {
      return iVar3;
    }
    piVar2 = piVar2 + 0x1e;
    iVar3 = iVar3 + 1;
  } while ((int)piVar2 < 0x438b64);
  return -1;
}



/* ==== FUN_004040e0 @ 004040e0 ==== 
 * signature: undefined __cdecl FUN_004040e0(int param_1)
 * body: 004040e0-0040423b
 */

void __cdecl FUN_004040e0(int param_1)

{
  DWORD DVar1;
  int iVar2;
  int *piVar3;
  int local_14;
  int local_10 [4];
  
  if (DAT_004514d8 != -1) {
    iVar2 = 0;
    if (param_1 != 0) {
      FUN_0040b3f0(0x23,&local_14,&param_1);
      FUN_00415775(2,1,0,DAT_00443b90 - param_1,local_14,DAT_00443b90,0xba,0x66,local_14 + 0xba,
                   param_1 + 0x66,0);
      return;
    }
    DVar1 = GetTickCount();
    if (0x31 < (int)(DVar1 - DAT_00451538)) {
      DAT_00451538 = DVar1;
      FUN_0040b3f0(0x23,&local_14,&param_1);
      FUN_00415775(2,1,0,DAT_00443b90 - param_1,local_14,DAT_00443b90,0xba,0x66,local_14 + 0xba,
                   param_1 + 0x66,0);
      FUN_0040aa00(s_C__work_raser_menu_prog_m_garage_00438be4,0x22b,DAT_004531d0);
      FUN_0040c760(local_10,4);
      DAT_00451534 = DAT_00451534 + 1;
      if (*(int *)(DAT_0045845c + 0x288) <= DAT_00451534) {
        DAT_00451534 = 0;
      }
      piVar3 = local_10;
      do {
        FUN_0040c4e0(1,0xba,0x66,iVar2,*piVar3,(&DAT_004388f8)[iVar2 + DAT_004514d8 * 0x1e],
                     DAT_00451534);
        iVar2 = iVar2 + 1;
        piVar3 = piVar3 + 1;
      } while (iVar2 < 4);
    }
  }
  return;
}



/* ==== FUN_00404240 @ 00404240 ==== 
 * signature: undefined __stdcall FUN_00404240(void)
 * body: 00404240-00404295
 */

void FUN_00404240(void)

{
  void *this;
  void *this_00;
  
  FUN_004153a1(0,1,0,0,DAT_00443b8c,DAT_00443b90,0);
  FUN_004127ed(this,1);
  FUN_004040e0(1);
  DAT_004514d8 = 0xffffffff;
  FUN_00403ac0(1);
  FUN_0041289a(this_00,1);
  FUN_0040d107();
  return;
}



/* ==== FUN_004042a0 @ 004042a0 ==== 
 * signature: undefined __cdecl FUN_004042a0(int param_1)
 * body: 004042a0-004043ce
 */

void __cdecl FUN_004042a0(int param_1)

{
  int iVar1;
  int iVar2;
  void *this;
  void *this_00;
  int local_4;
  
  iVar1 = param_1;
  if ((param_1 < 0) || (5 < param_1)) {
    FUN_0040d01a(s__s___d__Incorrect_item_nr__d__00438cec);
  }
  if (iVar1 == 2) {
    iVar2 = FUN_0040aa00(s_C__work_raser_menu_prog_m_garage_00438be4,0x278,DAT_004531d0);
    if (*(int *)(&DAT_00451b33 + iVar2 * 0x288) == 0) {
      FUN_00404240();
      return;
    }
  }
  else {
    iVar2 = FUN_0040aa00(s_C__work_raser_menu_prog_m_garage_00438be4,0x282,DAT_004531d0);
    if (*(int *)(&DAT_00451b2b + (iVar1 + iVar2 * 0xa2) * 4) != 0) {
      FUN_00404240();
      return;
    }
  }
  FUN_004153a1(0,1,0,0,DAT_00443b8c,DAT_00443b90,0);
  FUN_004127ed(this,1);
  FUN_004040e0(1);
  FUN_0040b3f0(0x23,&param_1,&local_4);
  FUN_00415775(1,2,0xba,0x66,param_1 + 0xba,local_4 + 0x66,0,DAT_00443b90 - local_4,param_1,
               DAT_00443b90,0);
  DAT_004514d8 = iVar1;
  FUN_00403ac0(1);
  FUN_0041289a(this_00,1);
  FUN_0040d107();
  return;
}



/* ==== FUN_004043d0 @ 004043d0 ==== 
 * signature: bool __stdcall FUN_004043d0(void)
 * body: 004043d0-00404aca
 */

bool FUN_004043d0(void)

{
  bool bVar1;
  void *pvVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int in_stack_00000014;
  undefined4 uVar9;
  uint local_b00;
  int iStack_afc;
  int iStack_af8;
  int iStack_af4;
  undefined4 auStack_af0 [12];
  int iStack_ac0;
  CHAR aCStack_ab4 [112];
  int local_a44 [4];
  undefined4 auStack_a34 [70];
  int local_91c [4];
  undefined4 auStack_90c [70];
  int local_7f4 [4];
  int iStack_7e4;
  int iStack_7e0;
  undefined4 local_288 [4];
  undefined4 auStack_278 [158];
  
  bVar1 = true;
  puVar7 = (undefined4 *)(&DAT_00451b08 + DAT_004531d0 * 0x288);
  puVar8 = local_288;
  for (iVar6 = 0xa2; iVar6 != 0; iVar6 = iVar6 + -1) {
    *puVar8 = *puVar7;
    puVar7 = puVar7 + 1;
    puVar8 = puVar8 + 1;
  }
  FUN_00403cd0(local_7f4,&local_b00,local_a44,local_91c,1);
  do {
    FUN_00408e70();
    FUN_00403fb0((int *)&local_b00,local_a44,local_91c,local_7f4);
    iVar6 = iStack_af8;
    if (bVar1) {
      if ((iStack_7e0 == 0) || (iStack_ac0 == 0)) {
        FUN_00412954();
      }
      else {
        bVar1 = false;
        FUN_00404030(in_stack_00000014);
      }
    }
    else {
      iStack_af8 = FUN_00404070();
      if (iVar6 != iStack_af8) {
        if (iStack_af8 == -1) {
          FUN_00404240();
        }
        else {
          FUN_004042a0(iStack_af8);
        }
      }
      iVar6 = FUN_00409640();
      if (iVar6 < 0x2711) {
        if (iVar6 == 10000) {
          FUN_00414133(2);
switchD_004044da_caseD_2:
          FUN_00409aa0(&local_b00,(uint *)s_klik_wav_004378c8);
          iStack_afc = 0;
          iStack_af4 = 1;
          FUN_00409b40((int *)&local_b00);
          puVar7 = auStack_278;
          puVar8 = (undefined4 *)(&DAT_00451b08 + DAT_004531d0 * 0x288);
          for (iVar6 = 0xa2; iVar6 != 0; iVar6 = iVar6 + -1) {
            *puVar8 = *puVar7;
            puVar7 = puVar7 + 1;
            puVar8 = puVar8 + 1;
          }
        }
        else {
          switch(iVar6) {
          case 0:
            FUN_00409aa0(&local_b00,(uint *)s_klik_wav_004378c8);
            FUN_00409b40((int *)&local_b00);
            FUN_00403f80();
            FUN_00405b70();
            iVar6 = 1;
LAB_00404748:
            FUN_00403cd0(&iStack_7e4,auStack_af0,auStack_a34,auStack_90c,iVar6);
            bVar1 = true;
            break;
          case 1:
            FUN_00409aa0(&local_b00,(uint *)s_klik_wav_004378c8);
            iStack_afc = 0;
            goto LAB_00404a9e;
          case 2:
            goto switchD_004044da_caseD_2;
          case 3:
            FUN_00411e6d();
            FUN_004153a1(0,2,0,0,DAT_00443b8c,DAT_00443b90,0);
            FUN_00409aa0(&local_b00,(uint *)s_klik_wav_004378c8);
            FUN_00409b40((int *)&local_b00);
            pvVar2 = (void *)FUN_00409bf0(DAT_0043c828);
            FUN_00409bb0(&DAT_0043c828,(void *)0xfffff830);
            FUN_0041182f(0x4387c0,1);
            FUN_00409bb0(&DAT_0043c828,pvVar2);
            FUN_00411e2e();
            break;
          case 4:
          case 5:
          case 7:
          case 8:
          case 9:
            iVar6 = iVar6 + -4;
            iVar3 = FUN_0040aa00(s_C__work_raser_menu_prog_m_garage_00438be4,0x354,DAT_004531d0);
            iVar3 = FUN_00403780(s_C__work_raser_menu_prog_m_garage_00438be4,0x354,
                                 *(int *)(&DAT_00451b1a + iVar3 * 0x288));
            iVar4 = FUN_00403750(s_C__work_raser_menu_prog_m_garage_00438be4,0x354,iVar6);
            iVar5 = FUN_0040aa00(s_C__work_raser_menu_prog_m_garage_00438be4,0x354,DAT_004531d0);
            if ((*(int *)(&DAT_004388dc + (iVar3 + iVar4 * 0x1e) * 4) <=
                 *(int *)(&DAT_00451b26 + iVar5 * 0x288)) &&
               (iVar3 = FUN_0040aa00(s_C__work_raser_menu_prog_m_garage_00438be4,0x354,DAT_004531d0)
               , *(int *)(&DAT_00451b2b + (iVar6 + iVar3 * 0xa2) * 4) == 0)) {
              FUN_00403f80();
              iVar3 = FUN_0040aa00(s_C__work_raser_menu_prog_m_garage_00438be4,0x358,DAT_004531d0);
              uVar9 = *(undefined4 *)(&DAT_00451b26 + iVar3 * 0x288);
              iVar3 = FUN_0040aa00(s_C__work_raser_menu_prog_m_garage_00438be4,0x358,DAT_004531d0);
              iVar3 = FUN_00403780(s_C__work_raser_menu_prog_m_garage_00438be4,0x358,
                                   *(int *)(&DAT_00451b1a + iVar3 * 0x288));
              iVar4 = FUN_00403750(s_C__work_raser_menu_prog_m_garage_00438be4,0x358,iVar6);
              wsprintfA(aCStack_ab4,&DAT_00438d0c,
                        *(undefined4 *)(&DAT_004388dc + (iVar3 + iVar4 * 0x1e) * 4),uVar9);
              iVar3 = FUN_00402380(aCStack_ab4,s_MOTOR_0043889c + iVar6 * 0x78);
              if (iVar3 != 0) {
                FUN_004037b0(iVar6);
                iVar4 = FUN_0040aa00(s_C__work_raser_menu_prog_m_garage_00438be4,0x35e,DAT_004531d0)
                ;
                iVar3 = DAT_004531d0;
                *(undefined4 *)(&DAT_00451b2b + (iVar6 + iVar4 * 0xa2) * 4) = 1;
                iVar3 = FUN_0040aa00(s_C__work_raser_menu_prog_m_garage_00438be4,0x360,iVar3);
                iVar4 = FUN_0040aa00(s_C__work_raser_menu_prog_m_garage_00438be4,0x360,DAT_004531d0)
                ;
                iVar4 = FUN_00403780(s_C__work_raser_menu_prog_m_garage_00438be4,0x360,
                                     *(int *)(&DAT_00451b1a + iVar4 * 0x288));
                iVar6 = FUN_00403750(s_C__work_raser_menu_prog_m_garage_00438be4,0x360,iVar6);
                *(int *)(&DAT_00451b26 + iVar3 * 0x288) =
                     *(int *)(&DAT_00451b26 + iVar3 * 0x288) -
                     *(int *)(&DAT_004388dc + (iVar4 + iVar6 * 0x1e) * 4);
              }
              FUN_00403cd0(&iStack_7e4,auStack_af0,auStack_a34,auStack_90c,0);
              bVar1 = true;
            }
            break;
          case 6:
            iVar6 = FUN_0040aa00(s_C__work_raser_menu_prog_m_garage_00438be4,0x331,DAT_004531d0);
            if (*(int *)(&DAT_00451b33 + iVar6 * 0x288) != 0) {
              iVar6 = FUN_0040aa00(s_C__work_raser_menu_prog_m_garage_00438be4,0x336,DAT_004531d0);
              iVar6 = FUN_00403780(s_C__work_raser_menu_prog_m_garage_00438be4,0x336,
                                   *(int *)(&DAT_00451b1a + iVar6 * 0x288));
              iVar3 = FUN_00403750(s_C__work_raser_menu_prog_m_garage_00438be4,0x336,2);
              iVar4 = FUN_0040aa00(s_C__work_raser_menu_prog_m_garage_00438be4,0x336,DAT_004531d0);
              iVar3 = *(int *)(&DAT_004388dc + (iVar6 + iVar3 * 0x1e) * 4) *
                      *(int *)(&DAT_00451b33 + iVar4 * 0x288);
              iVar6 = FUN_0040aa00(s_C__work_raser_menu_prog_m_garage_00438be4,0x338,DAT_004531d0);
              if (iVar3 <= *(int *)(&DAT_00451b26 + iVar6 * 0x288)) {
                FUN_00403f80();
                iVar6 = FUN_0040aa00(s_C__work_raser_menu_prog_m_garage_00438be4,0x33c,DAT_004531d0)
                ;
                wsprintfA(aCStack_ab4,&DAT_00438d68,iVar3,
                          *(undefined4 *)(&DAT_00451b26 + iVar6 * 0x288));
                iVar6 = FUN_00402380(aCStack_ab4,s_REPARIEREN_00438d5c);
                if (iVar6 != 0) {
                  FUN_004037b0(2);
                  iVar4 = FUN_0040aa00(s_C__work_raser_menu_prog_m_garage_00438be4,0x342,
                                       DAT_004531d0);
                  iVar6 = DAT_004531d0;
                  *(undefined4 *)(&DAT_00451b33 + iVar4 * 0x288) = 0;
                  iVar6 = FUN_0040aa00(s_C__work_raser_menu_prog_m_garage_00438be4,0x344,iVar6);
                  *(int *)(&DAT_00451b26 + iVar6 * 0x288) =
                       *(int *)(&DAT_00451b26 + iVar6 * 0x288) - iVar3;
                }
                iVar6 = 0;
                goto LAB_00404748;
              }
            }
          }
        }
      }
      else {
        if (iVar6 == 0x2711) {
          FUN_00409aa0(&local_b00,(uint *)s_click3_wav_00436c88);
          iVar6 = FUN_00409720(10);
          FUN_00414133(iVar6);
        }
        else {
          if (iVar6 != 0x2712) goto switchD_004044da_default;
          FUN_00409aa0(&local_b00,(uint *)s_click3_wav_00436c88);
          iVar6 = FUN_00409740(10);
          FUN_00414133(iVar6);
        }
LAB_00404a9e:
        FUN_00409b40((int *)&local_b00);
      }
    }
switchD_004044da_default:
    if (iStack_afc == 0) {
      FUN_00403f80();
      return iStack_af4 == 0;
    }
  } while( true );
}



/* ==== thunk_FUN_00404b10 @ 00404b00 ==== 
 * signature: undefined __stdcall thunk_FUN_00404b10(void)
 * body: 00404b00-00404b04
 * thunk to: FUN_00404b10
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_00404b10(void)

{
  int iVar1;
  
  _DAT_004514f4 = 0;
  iVar1 = (DAT_00443b8c + -0x191) / 2;
  _DAT_004514f8 = 0;
  _DAT_004514e0 = iVar1 + 0x1a;
  _DAT_004514fc = iVar1 + 0xd8;
  _DAT_004514e4 = (DAT_00443b90 + -0xde) / 2 + 0xb8;
  _DAT_004514e8 = 1;
  _DAT_004514f0 = 1;
  _DAT_00451504 = 1;
  _DAT_00451500 = _DAT_004514e4;
  _DAT_00451510 = 0;
  _DAT_0045152c = 0;
  _DAT_004514ec = &DAT_00438840;
  _DAT_00451508 = &DAT_00438865;
  _DAT_0045150c = 3;
  _DAT_00451514 = 0;
  _DAT_00451518 = 0xffffffff;
  _DAT_0045151c = 0xffffffff;
  _DAT_00451520 = 0xffffffff;
  _DAT_00451524 = 0;
  _DAT_00451528 = 0xffffffff;
  _DAT_00451530 = 0;
  return;
}



/* ==== FUN_00404b10 @ 00404b10 ==== 
 * signature: undefined __stdcall FUN_00404b10(void)
 * body: 00404b10-00404bd2
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00404b10(void)

{
  int iVar1;
  
  _DAT_004514f4 = 0;
  iVar1 = (DAT_00443b8c + -0x191) / 2;
  _DAT_004514f8 = 0;
  _DAT_004514e0 = iVar1 + 0x1a;
  _DAT_004514fc = iVar1 + 0xd8;
  _DAT_004514e4 = (DAT_00443b90 + -0xde) / 2 + 0xb8;
  _DAT_004514e8 = 1;
  _DAT_004514f0 = 1;
  _DAT_00451504 = 1;
  _DAT_00451500 = _DAT_004514e4;
  _DAT_00451510 = 0;
  _DAT_0045152c = 0;
  _DAT_004514ec = &DAT_00438840;
  _DAT_00451508 = &DAT_00438865;
  _DAT_0045150c = 3;
  _DAT_00451514 = 0;
  _DAT_00451518 = 0xffffffff;
  _DAT_0045151c = 0xffffffff;
  _DAT_00451520 = 0xffffffff;
  _DAT_00451524 = 0;
  _DAT_00451528 = 0xffffffff;
  _DAT_00451530 = 0;
  return;
}



/* ==== FUN_00404be0 @ 00404be0 ==== 
 * signature: undefined __cdecl FUN_00404be0(int param_1)
 * body: 00404be0-00404c06
 */

void __cdecl FUN_00404be0(int param_1)

{
  FUN_0040fe10(0x434540);
  FUN_004109e0(param_1,0x133,0x4c,s_Name_Auto_Zeit_00439e58);
  return;
}



/* ==== FUN_00404c10 @ 00404c10 ==== 
 * signature: undefined __cdecl FUN_00404c10(int param_1, int param_2)
 * body: 00404c10-00404e90
 */

void __cdecl FUN_00404c10(int param_1,int param_2)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  byte bVar6;
  byte bVar7;
  
  FUN_004153a1(2,param_1,0x130,0x67,0x269,0x1ca,0);
  iVar3 = FUN_0040aa00(s_C__work_raser_menu_prog_m_highsc_00439eb0,0x49,DAT_004531d0);
  if (*(int *)(&DAT_00451b1e + iVar3 * 0x288) != 0) {
    FUN_0040fe10(0x434540);
    uVar4 = FUN_0040fc40();
    FUN_00410610(0x3a);
    iVar3 = FUN_0040aa00(s_C__work_raser_menu_prog_m_highsc_00439eb0,0x55,DAT_004531d0);
    if (param_2 <= *(int *)(&DAT_00451b1e + iVar3 * 0x288)) {
      bVar6 = 0;
      iVar3 = 0x6c;
      do {
        bVar7 = (byte)param_2;
        bVar1 = FUN_0040a970(bVar7);
        bVar2 = FUN_0040a9a0(bVar6);
        iVar5 = FUN_0040aa00(s_C__work_raser_menu_prog_m_highsc_00439eb0,0x59,DAT_004531d0);
        FUN_004109e0(param_1,0x145,iVar3,
                     &DAT_00451b61 + ((uint)bVar2 + (uint)bVar1 * 4) * 0xe + iVar5 * 0x288);
        FUN_0040a970(bVar7);
        FUN_0040a9a0(bVar6);
        FUN_0040aa00(s_C__work_raser_menu_prog_m_highsc_00439eb0,0x5b,DAT_004531d0);
        FUN_004109e0(param_1,0x21c,iVar3,s__02d__02d_00439ea4);
        bVar1 = FUN_0040a970(bVar7);
        bVar2 = FUN_0040a9a0(bVar6);
        iVar5 = FUN_0040aa00(s_C__work_raser_menu_prog_m_highsc_00439eb0,0x5f,DAT_004531d0);
        bVar1 = (&DAT_00451b60)[((uint)bVar2 + (uint)bVar1 * 4) * 0xe + iVar5 * 0x288];
        if (*(int *)(DAT_0045845c + 0x2ac) <= (int)(uint)bVar1) {
          FUN_0040d01a(s__s___d__Incorrect_car_saved__car_00439e7c);
        }
        iVar5 = FUN_004095c0(s_C__work_raser_menu_prog_m_highsc_00439eb0,0x68,0x39,(uint)bVar1);
        FUN_004160de(param_1,iVar5,0x1cc,iVar3 + 10,0);
        iVar3 = iVar3 + 0x24;
        bVar6 = bVar6 + 1;
      } while (iVar3 < 0xfc);
    }
    FUN_00410610(uVar4);
  }
  return;
}



/* ==== FUN_00404ea0 @ 00404ea0 ==== 
 * signature: undefined __cdecl FUN_00404ea0(int param_1, int param_2)
 * body: 00404ea0-00405182
 */

void __cdecl FUN_00404ea0(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  char *pcVar4;
  uint uVar5;
  int local_b4;
  int local_ac [19];
  char local_60 [32];
  char local_40 [64];
  
  local_ac[0] = 0xb1;
  local_ac[1] = 0x3b;
  local_ac[2] = 0xb1;
  local_ac[3] = 0x68;
  local_ac[4] = 0xb1;
  local_ac[5] = 0x95;
  local_ac[6] = 0xb1;
  local_ac[7] = 0xc2;
  local_ac[8] = 0xb1;
  local_ac[9] = 0xef;
  local_ac[10] = 0xb1;
  local_ac[0xb] = 0x11c;
  local_ac[0xc] = 0xb1;
  local_ac[0xd] = 0x149;
  local_ac[0xe] = 0xb1;
  local_ac[0xf] = 0x176;
  local_ac[0x10] = 0xb1;
  local_ac[0x11] = 0x1a3;
  if (*(int *)(DAT_0045845c + 0x2c4) < 9) {
    FUN_0040d01a(s__s___d__Tabblad_animatie_heeft_n_00439f08);
  }
  if ((param_2 < 0) || (8 < param_2)) {
    FUN_0040d01a(s__s___d__Incorrect_selected_tabbl_00439ee0);
  }
  local_b4 = 0;
  do {
    FUN_0040fe10(0x434540);
    uVar2 = FUN_0040fc40();
    if (local_b4 == param_2) {
      iVar3 = FUN_004095c0(s_C__work_raser_menu_prog_m_highsc_00439eb0,0xaa,0x3b,local_b4);
      uVar5 = 0x1f;
    }
    else {
      iVar3 = FUN_004095c0(s_C__work_raser_menu_prog_m_highsc_00439eb0,0xb1,0x3a,local_b4);
      uVar5 = 0x74;
    }
    FUN_00410610(uVar5);
    iVar1 = local_ac[local_b4 * 2 + 1];
    FUN_004160de(param_1,iVar3,local_ac[local_b4 * 2],iVar1,2);
    if (local_b4 == 0) {
      FUN_0040c860(param_1,0xb1,0x3b,0x11d,0x6d,0x434540,s_GESAMMT_00439ed8);
    }
    else {
      FUN_00406880(local_b4 + -1,local_ac + 0x12,local_40,0x40);
      pcVar4 = _strchr(local_40,0x2d);
      if (pcVar4 == (char *)0x0) {
        FUN_0040c860(param_1,0xb1,iVar1,0x11d,iVar1 + 0x32,0x434540,local_40);
      }
      else {
        _strncpy(local_60,local_40,(int)pcVar4 - (int)local_40);
        local_60[(int)pcVar4 - (int)local_40] = '\0';
        FUN_0040c860(param_1,0xb1,iVar1 + 7,0x11d,iVar1 + 0x19,0x434540,local_60);
        FUN_0040c860(param_1,0xb1,iVar1 + 0x19,0x11d,iVar1 + 0x24,0x434540,pcVar4);
      }
    }
    FUN_00410610(uVar2);
    local_b4 = local_b4 + 1;
  } while (local_b4 < 9);
  FUN_00404c10(param_1,param_2);
  iVar3 = FUN_004095c0(s_C__work_raser_menu_prog_m_highsc_00439eb0,0xf1,0,param_2);
  FUN_004160de(param_1,iVar3,0x130,0x102,2);
  return;
}



/* ==== FUN_00405190 @ 00405190 ==== 
 * signature: undefined __cdecl FUN_00405190(int * param_1)
 * body: 00405190-004051c7
 */

void __cdecl FUN_00405190(int *param_1)

{
  FUN_0040bc90(param_1);
  FUN_0040bcd0(param_1,DAT_00439298,-100,DAT_004392ec,DAT_004392e8,DAT_004392ec,0,PTR_DAT_004392a5);
  return;
}



/* ==== FUN_004051d0 @ 004051d0 ==== 
 * signature: undefined __cdecl FUN_004051d0(undefined4 * param_1, int * param_2)
 * body: 004051d0-00405275
 */

void __cdecl FUN_004051d0(undefined4 *param_1,int *param_2)

{
  int iVar1;
  
  FUN_0040cd46(s_Entry_mhigh_open_screen_00439f64);
  FUN_004189f2(1,s_hiscore_pcx_00439f58,0x1f);
  FUN_004153a1(1,2,0,0,DAT_00443b8c,DAT_00443b90,0);
  FUN_00404be0(1);
  iVar1 = FUN_0040aa00(s_C__work_raser_menu_prog_m_highsc_00439eb0,0x11c,DAT_004531d0);
  FUN_00404ea0(1,(uint)(byte)(&DAT_00451b5f)[iVar1 * 0x288]);
  FUN_00411d4d();
  FUN_0040d107();
  FUN_00411dc1();
  FUN_00405190(param_2);
  FUN_0040bb80(param_1,6);
  return;
}



/* ==== FUN_00405280 @ 00405280 ==== 
 * signature: undefined __stdcall FUN_00405280(void)
 * body: 00405280-004052a0
 */

void FUN_00405280(void)

{
  FUN_0040cd46(s_mhigh_close_screen_____destroy_f_00439f80);
  FUN_00406510();
  FUN_00415274();
  FUN_00406540();
  FUN_00414ce1();
  return;
}



/* ==== FUN_004052b0 @ 004052b0 ==== 
 * signature: undefined __stdcall FUN_004052b0(void)
 * body: 004052b0-004052ce
 */

void FUN_004052b0(void)

{
  FUN_00414ded(0x4392e8);
  FUN_004189f2(2,s_hiscore_pcx_00439f58,0x1f);
  return;
}



/* ==== FUN_004052d0 @ 004052d0 ==== 
 * signature: undefined4 __stdcall FUN_004052d0(void)
 * body: 004052d0-004054df
 */

undefined4 FUN_004052d0(void)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  void *pvVar4;
  int iVar5;
  void *extraout_ECX;
  int local_5a8;
  uint auStack_5a4 [13];
  int iStack_570;
  int local_56c [3];
  int iStack_560;
  
  bVar2 = true;
  bVar1 = true;
  FUN_004051d0(&local_5a8,local_56c);
  do {
    FUN_00408e70();
    FUN_00408960(&local_5a8,local_56c);
    if (bVar1) {
      if ((iStack_560 == 0) || (iStack_570 == 0)) {
        FUN_00412954();
      }
      else {
        bVar1 = false;
        FUN_004052b0();
      }
      goto switchD_00405363_default;
    }
    iVar3 = FUN_00409640();
    if (iVar3 < 0x2711) {
      if (iVar3 == 10000) {
        FUN_00414133(0);
switchD_00405363_caseD_0:
        FUN_00409aa0(auStack_5a4,(uint *)s_klik_wav_004378c8);
        bVar2 = false;
        goto LAB_004054be;
      }
      switch(iVar3) {
      case 0:
        goto switchD_00405363_caseD_0;
      case 1:
        FUN_00411e6d();
        FUN_004153a1(0,2,0,0,DAT_00443b8c,DAT_00443b90,0);
        FUN_00409aa0(auStack_5a4,(uint *)s_klik_wav_004378c8);
        FUN_00409b40((int *)auStack_5a4);
        pvVar4 = (void *)FUN_00409bf0(DAT_0043c828);
        FUN_00409bb0(&DAT_0043c828,(void *)0xfffff830);
        FUN_0041182f(0x439470,1);
        FUN_00409bb0(&DAT_0043c828,pvVar4);
        FUN_00411e2e();
        break;
      case 2:
      case 3:
      case 4:
      case 5:
      case 6:
      case 7:
      case 8:
      case 9:
      case 10:
        FUN_0040b370();
        FUN_00404ea0(1,iVar3 + -2);
        FUN_0040b3a0(extraout_ECX);
        iVar5 = FUN_0040aa00(s_C__work_raser_menu_prog_m_highsc_00439eb0,0x1e2,DAT_004531d0);
        (&DAT_00451b5f)[iVar5 * 0x288] = (char)(iVar3 + -2);
      }
    }
    else {
      if (iVar3 == 0x2711) {
        FUN_00409aa0(auStack_5a4,(uint *)s_click3_wav_00436c88);
        iVar3 = FUN_00409720(1);
        FUN_00414133(iVar3);
      }
      else {
        if (iVar3 != 0x2712) goto switchD_00405363_default;
        FUN_00409aa0(auStack_5a4,(uint *)s_click3_wav_00436c88);
        iVar3 = FUN_00409740(1);
        FUN_00414133(iVar3);
      }
LAB_004054be:
      FUN_00409b40((int *)auStack_5a4);
    }
switchD_00405363_default:
    if (!bVar2) {
      FUN_00405280();
      return 0;
    }
  } while( true );
}



/* ==== FUN_00405500 @ 00405500 ==== 
 * signature: undefined __cdecl FUN_00405500(undefined4 * param_1, undefined4 * param_2, int param_3)
 * body: 00405500-00405568
 */

void __cdecl FUN_00405500(undefined4 *param_1,undefined4 *param_2,int param_3)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int local_4;
  
  iVar3 = 0;
  local_4 = 0;
  do {
    if (param_3 != local_4) {
      if (5 < iVar3) {
        FUN_0040d01a(s__s___d__Animation_exceeds_array_b_0043b0b0);
      }
      iVar3 = iVar3 + 1;
      puVar1 = param_2 + 0xc;
      puVar4 = param_1;
      puVar5 = param_2;
      for (iVar2 = 0xc; param_2 = puVar1, iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar5 = *puVar4;
        puVar4 = puVar4 + 1;
        puVar5 = puVar5 + 1;
      }
    }
    local_4 = local_4 + 1;
    param_1 = param_1 + 0xc;
  } while (local_4 < 7);
  return;
}



/* ==== FUN_00405570 @ 00405570 ==== 
 * signature: undefined __cdecl FUN_00405570(int * param_1)
 * body: 00405570-004055cf
 */

void __cdecl FUN_00405570(int *param_1)

{
  FUN_0040bc90(param_1);
  FUN_0040bcd0(param_1,DAT_0043a948,-100,DAT_0043aa64,DAT_0043aa60,DAT_0043aa64,0,PTR_DAT_0043a955);
  FUN_0040bcd0(param_1,DAT_0043a96d,-100,DAT_0043aa80,DAT_0043aa7c,DAT_0043aa80,2,
               PTR_s_Abbrechen_0043a97a);
  return;
}



/* ==== FUN_004055d0 @ 004055d0 ==== 
 * signature: undefined __stdcall FUN_004055d0(int * param_1, int * param_2, int * param_3, int * param_4)
 * body: 004055d0-0040563b
 */

void FUN_004055d0(int *param_1,int *param_2,int *param_3,int *param_4)

{
  void *this;
  void *this_00;
  
  FUN_004153a1(0,1,0,0,DAT_00443b8c,DAT_00443b90,0);
  FUN_004127ed(this,1);
  FUN_0040b4b0(param_1);
  FUN_0040bc10(param_2);
  FUN_0040c0f0(param_3);
  FUN_0040b970(param_4);
  FUN_0041289a(this_00,1);
  FUN_0040d107();
  return;
}



/* ==== FUN_00405640 @ 00405640 ==== 
 * signature: undefined __cdecl FUN_00405640(int param_1, undefined4 * param_2, int * param_3)
 * body: 00405640-00405730
 */

void __cdecl FUN_00405640(int param_1,undefined4 *param_2,int *param_3)

{
  int iVar1;
  undefined4 uVar2;
  CHAR local_100 [256];
  
  FUN_0040cd46(s_Entry_start_new_car_text_0043b120);
  if (1 < *param_3) {
    return;
  }
  iVar1 = FUN_004095c0(s_C__work_raser_menu_prog_m_kopen__0043b0e8,0xa3,0x1b,0);
  FUN_004160de(1,iVar1,0x1b0,0x114,2);
  if (*param_3 == 0) {
    wsprintfA(local_100,&DAT_0043b10c,param_1 + 8);
    uVar2 = 0x116;
  }
  else {
    if (*param_3 != 1) goto LAB_00405727;
    wsprintfA(local_100,s_Preis____d_DM_0043b110,*(undefined4 *)(param_1 + 0x2c));
    uVar2 = 0x122;
  }
  FUN_0040bab0(local_100,0x1b2,uVar2,0x8f,0x85,param_2);
LAB_00405727:
  *param_3 = *param_3 + 1;
  return;
}



/* ==== FUN_00405740 @ 00405740 ==== 
 * signature: int __cdecl FUN_00405740(int param_1)
 * body: 00405740-00405889
 */

int __cdecl FUN_00405740(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar5 = *(int *)(param_1 + 0x2c) / 2;
  iVar4 = 0;
  do {
    if (iVar4 == 2) {
      iVar1 = FUN_0040aa00(s_C__work_raser_menu_prog_m_kopen__0043b0e8,0xd1,DAT_004531d0);
      iVar1 = FUN_00403780(s_C__work_raser_menu_prog_m_kopen__0043b0e8,0xd1,
                           *(int *)(&DAT_00451b1a + iVar1 * 0x288));
      iVar2 = FUN_00403750(s_C__work_raser_menu_prog_m_kopen__0043b0e8,0xd1,2);
      iVar3 = FUN_0040aa00(s_C__work_raser_menu_prog_m_kopen__0043b0e8,0xd1,DAT_004531d0);
      iVar5 = iVar5 - *(int *)(&DAT_004388dc + (iVar1 + iVar2 * 0x1e) * 4) *
                      *(int *)(&DAT_00451b33 + iVar3 * 0x288);
    }
    else {
      iVar1 = FUN_0040aa00(s_C__work_raser_menu_prog_m_kopen__0043b0e8,0xd7,DAT_004531d0);
      if (*(int *)(&DAT_00451b2b + (iVar4 + iVar1 * 0xa2) * 4) != 0) {
        iVar1 = FUN_0040aa00(s_C__work_raser_menu_prog_m_kopen__0043b0e8,0xda,DAT_004531d0);
        iVar1 = FUN_00403780(s_C__work_raser_menu_prog_m_kopen__0043b0e8,0xda,
                             *(int *)(&DAT_00451b1a + iVar1 * 0x288));
        iVar2 = FUN_00403750(s_C__work_raser_menu_prog_m_kopen__0043b0e8,0xda,iVar4);
        iVar5 = iVar5 + *(int *)(&DAT_004388dc + (iVar1 + iVar2 * 0x1e) * 4) / 2;
      }
    }
    iVar4 = iVar4 + 1;
  } while (iVar4 < 6);
  return iVar5;
}



/* ==== FUN_00405890 @ 00405890 ==== 
 * signature: undefined __cdecl FUN_00405890(int param_1, int param_2)
 * body: 00405890-0040592d
 */

void __cdecl FUN_00405890(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = FUN_004095c0(s_C__work_raser_menu_prog_m_kopen__0043b0e8,0xf1,*(int *)(param_2 + 4),5);
  FUN_004160de(param_1,iVar1,0x20a,199,0);
  FUN_0040fe10(0x434540);
  uVar2 = FUN_0040fc40();
  FUN_00410610(0x8f);
  FUN_00405740(param_2);
  FUN_004109e0(1,0x1b5,0x6d,(char *)(param_2 + 8));
  FUN_004109e0(1,0x1b5,0x79,s_Wert____d_DM_0043b13c);
  FUN_00410610(uVar2);
  return;
}



/* ==== FUN_00405930 @ 00405930 ==== 
 * signature: undefined __cdecl FUN_00405930(undefined4 * param_1, int param_2, int param_3, undefined4 * param_4, undefined4 * param_5, undefined4 * param_6, int * param_7, int * param_8)
 * body: 00405930-00405b2e
 */

void __cdecl
FUN_00405930(undefined4 *param_1,int param_2,int param_3,undefined4 *param_4,undefined4 *param_5,
            undefined4 *param_6,int *param_7,int *param_8)

{
  uint uVar1;
  int iVar2;
  int local_60;
  int local_5c;
  int local_50 [4];
  CHAR local_40 [64];
  
  FUN_00411d4d();
  FUN_004189f2(1,s_showroom_pcx_0043b14c,0x1f);
  FUN_0040fe10(0x434540);
  uVar1 = FUN_0040fc40();
  iVar2 = FUN_0040aa00(s_C__work_raser_menu_prog_m_kopen__0043b0e8,0x128,DAT_004531d0);
  wsprintfA(local_40,s__d_DM_00438c50,*(undefined4 *)(&DAT_00451b26 + iVar2 * 0x288));
  FUN_0040c8e0(0x12d,0x4a,0x191,0x5c,&local_60,0x434540,local_40);
  FUN_00410610(0x1f);
  FUN_004109e0(1,0xee,0x4c,s_BUDGET_00438cb4);
  FUN_00410610(0x3a);
  FUN_004109e0(1,local_60,local_5c,local_40);
  FUN_00410610(uVar1);
  FUN_0040c760(local_50,4);
  FUN_0040c150(1,0xba,0x66,0x23,local_50,4);
  FUN_0040c150(1,0xba,0x10e,0x24,&DAT_0043af7c + (uint)(param_2 == 0) * 0xc,4);
  FUN_00405890(1,(int)(&DAT_0043af60 + param_2 * 0x30));
  FUN_0040d107();
  FUN_00411dc1();
  FUN_00405500((undefined4 *)&DAT_0043af60,param_1,param_2);
  FUN_0040b590(0x1b0,0x137,(param_1 + param_3 * 0xc)[1],param_4,0x1a);
  FUN_0040bb80(param_5,3);
  FUN_00405570(param_7);
  *param_8 = 0;
  FUN_00405640((int)(param_1 + param_3 * 0xc),param_6,param_8);
  return;
}



/* ==== FUN_00405b30 @ 00405b30 ==== 
 * signature: undefined __stdcall FUN_00405b30(void)
 * body: 00405b30-00405b50
 */

void FUN_00405b30(void)

{
  FUN_0040cd46(s_mk_close_screen____destroy_form_0043b15c);
  FUN_00406510();
  FUN_00415274();
  FUN_00406540();
  FUN_00414ce1();
  return;
}



/* ==== FUN_00405b60 @ 00405b60 ==== 
 * signature: undefined __stdcall FUN_00405b60(void)
 * body: 00405b60-00405b6d
 */

void FUN_00405b60(void)

{
  FUN_00414ded(0x43aa60);
  return;
}



/* ==== FUN_00405b70 @ 00405b70 ==== 
 * signature: bool __stdcall FUN_00405b70(void)
 * body: 00405b70-0040640e
 */

bool FUN_00405b70(void)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined3 extraout_var;
  void *pvVar4;
  int iVar5;
  void *this;
  void *this_00;
  void *this_01;
  void *this_02;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  int in_stack_00000014;
  LPCSTR pCVar10;
  undefined4 uVar11;
  int local_b2c [13];
  int local_af8 [4];
  undefined4 auStack_ae8 [11];
  undefined4 local_abc;
  int local_ab8;
  int aiStack_aac [2];
  undefined1 auStack_aa4 [20];
  int aiStack_a90 [4];
  int aiStack_a80 [134];
  int iStack_868;
  CHAR aCStack_864 [112];
  undefined4 local_7f4 [4];
  undefined4 auStack_7e4 [158];
  int local_56c [4];
  int iStack_55c;
  int iStack_558;
  
  local_b2c[2] = 1;
  local_b2c[1] = 1;
  iVar7 = 0;
  local_b2c[3] = 0;
  puVar8 = (undefined4 *)(&DAT_00451b08 + DAT_004531d0 * 0x288);
  puVar9 = local_7f4;
  for (iVar5 = 0xa2; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar9 = *puVar8;
    puVar8 = puVar8 + 1;
    puVar9 = puVar9 + 1;
  }
  local_b2c[0] = 0;
  iVar5 = FUN_0040aa00(s_C__work_raser_menu_prog_m_kopen__0043b0e8,0x199,DAT_004531d0);
  iVar5 = *(int *)(&DAT_00451b1a + iVar5 * 0x288);
  FUN_00405930(&local_abc,iVar5,0,local_b2c + 4,local_af8,aiStack_a80 + 0x39,local_56c,local_b2c);
  FUN_0040b4a0((int)(local_b2c + 4),local_ab8);
  do {
    iVar6 = 0;
    FUN_00408e70();
    FUN_004055d0(local_b2c + 4,local_af8,local_56c,aiStack_a80 + 0x39);
    if (iStack_868 != 0) {
      FUN_00405640((int)(aiStack_aac + iVar7 * 0xc),aiStack_a80 + 0x3d,local_b2c + 4);
    }
    if (local_b2c[5] != 0) {
      if ((iStack_558 == 0) || (local_ab8 == 0)) {
        FUN_00412954();
        goto switchD_00405d59_default;
      }
      local_b2c[5] = 0;
      FUN_00405b60();
      if ((((iVar7 < 0) || (5 < iVar7)) || (iVar5 < 0)) || (6 < iVar5)) {
        FUN_0040d01a(s__s___d__Incorrect_index__Indexes_0043b25c);
      }
      iVar2 = FUN_00405740((int)(&DAT_0043af60 + iVar5 * 0x30));
      iVar6 = aiStack_a80[iVar7 * 0xc];
      FUN_00414133(0);
      iVar3 = FUN_0040aa00(s_C__work_raser_menu_prog_m_kopen__0043b0e8,0x1c0,DAT_004531d0);
      if (*(int *)(&DAT_00451b26 + iVar3 * 0x288) < iVar6 - iVar2) {
        FUN_0041401f(3);
        goto switchD_00405d59_default;
      }
      goto LAB_0040630d;
    }
    iVar2 = FUN_00409640();
    if (10000 < iVar2) {
      if (iVar2 == 0x2711) {
        FUN_00409aa0((uint *)(local_b2c + 3),(uint *)s_click3_wav_00436c88);
        iVar6 = FUN_00409720(5);
        FUN_00414133(iVar6);
      }
      else {
        if (iVar2 != 0x2712) goto switchD_00405d59_default;
        FUN_00409aa0((uint *)(local_b2c + 3),(uint *)s_click3_wav_00436c88);
        iVar6 = FUN_00409740(5);
        FUN_00414133(iVar6);
      }
      FUN_00409b40(local_b2c + 3);
      goto switchD_00405d59_default;
    }
    if (iVar2 == 10000) {
      FUN_00414133(1);
switchD_00405d59_caseD_1:
      FUN_00409aa0((uint *)(local_b2c + 3),(uint *)s_klik_wav_004378c8);
      local_b2c[6] = 0;
      local_b2c[7] = 1;
      FUN_00409b40(local_b2c + 3);
      puVar8 = auStack_7e4;
      puVar9 = (undefined4 *)(&DAT_00451b08 + DAT_004531d0 * 0x288);
      for (iVar6 = 0xa2; iVar6 != 0; iVar6 = iVar6 + -1) {
        *puVar9 = *puVar8;
        puVar8 = puVar8 + 1;
        puVar9 = puVar9 + 1;
      }
      goto switchD_00405d59_default;
    }
    switch(iVar2) {
    case 0:
      FUN_00409aa0((uint *)(local_b2c + 3),(uint *)s_klik_wav_004378c8);
      FUN_00409b40(local_b2c + 3);
      if (in_stack_00000014 == 0) {
        local_b2c[6] = 0;
      }
      else {
        FUN_00405b30();
        bVar1 = FUN_004043d0();
        local_b2c[6] = (int)(CONCAT31(extraout_var,bVar1) == 0);
        if (local_b2c[6] == 0) {
          return true;
        }
LAB_00406082:
        FUN_00405930(aiStack_aac,iVar5,iVar7,local_b2c + 8,auStack_ae8,aiStack_a80 + 0x3d,
                     &iStack_55c,local_b2c + 4);
        local_b2c[5] = 1;
      }
      break;
    case 1:
      goto switchD_00405d59_caseD_1;
    case 2:
      iVar6 = 5;
      if (iVar7 != 0) {
        iVar6 = iVar7 + -1;
      }
      FUN_0040b690(*(int *)(auStack_aa4 + iVar6 * 0x30 + -4),
                   *(int *)(auStack_aa4 + iVar7 * 0x30 + -4),local_b2c + 8,0);
      FUN_0040b4a0((int)(local_b2c + 8),*(undefined4 *)(auStack_aa4 + iVar6 * 0x30 + -4));
      FUN_004153a1(0,1,0,0,DAT_00443b8c,DAT_00443b90,0);
      FUN_004127ed(this_01,1);
      FUN_0040c150(1,0xba,0x10e,0x24,aiStack_a90 + iVar6 * 0xc,4);
      local_b2c[4] = 0;
      FUN_00405640((int)(aiStack_aac + iVar6 * 0xc),aiStack_a80 + 0x3d,local_b2c + 4);
      FUN_0041289a(this_02,1);
      FUN_0040d107();
      if ((((iVar6 < 0) || (5 < iVar6)) || (iVar5 < 0)) || (6 < iVar5)) {
        FUN_0040d01a(s__s___d__Incorrect_index__Indexes_0043b25c);
      }
      iVar2 = FUN_00405740((int)(&DAT_0043af60 + iVar5 * 0x30));
      iVar2 = aiStack_a80[iVar6 * 0xc] - iVar2;
      uVar11 = 0x2a3;
      iVar7 = iVar6;
      goto LAB_004062e5;
    case 3:
      if (((iVar7 < 0) || (5 < iVar7)) || ((iVar5 < 0 || (6 < iVar5)))) {
        FUN_0040d01a(s__s___d__Incorrect_index__Indexes_0043b25c);
      }
      iVar6 = FUN_00405740((int)(&DAT_0043af60 + iVar5 * 0x30));
      iVar6 = aiStack_a80[iVar7 * 0xc] - iVar6;
      iVar2 = FUN_0040aa00(s_C__work_raser_menu_prog_m_kopen__0043b0e8,0x222,DAT_004531d0);
      if (iVar6 <= *(int *)(&DAT_00451b26 + iVar2 * 0x288)) {
        FUN_00405b30();
        if (iVar6 < 1) {
          iVar3 = FUN_0040aa00(s_C__work_raser_menu_prog_m_kopen__0043b0e8,0x22d,DAT_004531d0);
          iVar2 = -iVar6;
          uVar11 = *(undefined4 *)(&DAT_00451b26 + iVar3 * 0x288);
          pCVar10 = &DAT_0043b180;
        }
        else {
          iVar2 = FUN_0040aa00(s_C__work_raser_menu_prog_m_kopen__0043b0e8,0x229,DAT_004531d0);
          uVar11 = *(undefined4 *)(&DAT_00451b26 + iVar2 * 0x288);
          pCVar10 = &DAT_0043b1e8;
          iVar2 = iVar6;
        }
        wsprintfA(aCStack_864,pCVar10,auStack_aa4 + iVar7 * 0x30,iVar2,uVar11);
        iVar2 = FUN_00402380(aCStack_864,s_KAUFEN_00436114);
        if (iVar2 != 0) {
          iVar5 = aiStack_aac[iVar7 * 0xc];
          iVar2 = FUN_0040aa00(s_C__work_raser_menu_prog_m_kopen__0043b0e8,0x236,DAT_004531d0);
          iVar7 = DAT_004531d0;
          *(int *)(&DAT_00451b1a + iVar2 * 0x288) = iVar5;
          iVar7 = FUN_0040aa00(s_C__work_raser_menu_prog_m_kopen__0043b0e8,0x238,iVar7);
          *(int *)(&DAT_00451b26 + iVar7 * 0x288) = *(int *)(&DAT_00451b26 + iVar7 * 0x288) - iVar6;
          iVar7 = FUN_0040aa00(s_C__work_raser_menu_prog_m_kopen__0043b0e8,0x23a,DAT_004531d0);
          if (999999 < *(int *)(&DAT_00451b26 + iVar7 * 0x288)) {
            iVar7 = FUN_0040aa00(s_C__work_raser_menu_prog_m_kopen__0043b0e8,0x23c,DAT_004531d0);
            *(undefined4 *)(&DAT_00451b26 + iVar7 * 0x288) = 999999;
          }
          iVar7 = 0;
          do {
            iVar6 = FUN_0040aa00(s_C__work_raser_menu_prog_m_kopen__0043b0e8,0x242,DAT_004531d0);
            iVar6 = iVar7 + iVar6 * 0xa2;
            iVar7 = iVar7 + 1;
            *(undefined4 *)(&DAT_00451b2b + iVar6 * 4) = 0;
          } while (iVar7 < 6);
        }
        iVar7 = 0;
        goto LAB_00406082;
      }
      break;
    case 4:
      if (iVar7 != 5) {
        iVar6 = iVar7 + 1;
      }
      FUN_0040b690(*(int *)(auStack_aa4 + iVar7 * 0x30 + -4),
                   *(int *)(auStack_aa4 + iVar6 * 0x30 + -4),local_b2c + 8,1);
      FUN_0040b4a0((int)(local_b2c + 8),*(undefined4 *)(auStack_aa4 + iVar6 * 0x30 + -4));
      FUN_004153a1(0,1,0,0,DAT_00443b8c,DAT_00443b90,0);
      FUN_004127ed(this,1);
      FUN_0040c150(1,0xba,0x10e,0x24,aiStack_a90 + iVar6 * 0xc,4);
      local_b2c[4] = 0;
      FUN_00405640((int)(aiStack_aac + iVar6 * 0xc),aiStack_a80 + 0x3d,local_b2c + 4);
      FUN_0041289a(this_00,1);
      FUN_0040d107();
      if (((iVar6 < 0) || (5 < iVar6)) || ((iVar5 < 0 || (6 < iVar5)))) {
        FUN_0040d01a(s__s___d__Incorrect_index__Indexes_0043b25c);
      }
      iVar2 = FUN_00405740((int)(&DAT_0043af60 + iVar5 * 0x30));
      iVar2 = aiStack_a80[iVar6 * 0xc] - iVar2;
      uVar11 = 0x273;
      iVar7 = iVar6;
LAB_004062e5:
      iVar6 = FUN_0040aa00(s_C__work_raser_menu_prog_m_kopen__0043b0e8,uVar11,DAT_004531d0);
      if (*(int *)(&DAT_00451b26 + iVar6 * 0x288) < iVar2) {
        FUN_0041401f(3);
      }
      else {
LAB_0040630d:
        FUN_00413f9d(3);
      }
      break;
    case 5:
      FUN_00411e6d();
      FUN_004153a1(0,2,0,0,DAT_00443b8c,DAT_00443b90,0);
      FUN_00409aa0((uint *)(local_b2c + 3),(uint *)s_klik_wav_004378c8);
      FUN_00409b40(local_b2c + 3);
      pvVar4 = (void *)FUN_00409bf0(DAT_0043c828);
      FUN_00409bb0(&DAT_0043c828,(void *)0xfffff830);
      FUN_0041182f(0x43ab78,1);
      FUN_00409bb0(&DAT_0043c828,pvVar4);
      FUN_00411e2e();
    }
switchD_00405d59_default:
    if (local_b2c[6] == 0) {
      FUN_00405b30();
      return local_b2c[7] == 0;
    }
  } while( true );
}



/* ==== thunk_FUN_00406440 @ 00406430 ==== 
 * signature: undefined __stdcall thunk_FUN_00406440(void)
 * body: 00406430-00406434
 * thunk to: FUN_00406440
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_00406440(void)

{
  int iVar1;
  
  _DAT_00451554 = 0;
  iVar1 = (DAT_00443b8c + -0x191) / 2;
  _DAT_00451558 = 0;
  _DAT_00451540 = iVar1 + 0x1a;
  _DAT_0045155c = iVar1 + 0xd8;
  _DAT_00451544 = (DAT_00443b90 + -0xde) / 2 + 0xb8;
  _DAT_00451548 = 1;
  _DAT_00451550 = 1;
  _DAT_00451564 = 1;
  _DAT_00451560 = _DAT_00451544;
  _DAT_00451570 = 0;
  _DAT_0045158c = 0;
  _DAT_0045154c = &DAT_0043a8f8;
  _DAT_00451568 = &DAT_0043a91d;
  _DAT_0045156c = 3;
  _DAT_00451574 = 0;
  _DAT_00451578 = 0xffffffff;
  _DAT_0045157c = 0xffffffff;
  _DAT_00451580 = 0xffffffff;
  _DAT_00451584 = 0;
  _DAT_00451588 = 0xffffffff;
  _DAT_00451590 = 0;
  return;
}



/* ==== FUN_00406440 @ 00406440 ==== 
 * signature: undefined __stdcall FUN_00406440(void)
 * body: 00406440-00406502
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00406440(void)

{
  int iVar1;
  
  _DAT_00451554 = 0;
  iVar1 = (DAT_00443b8c + -0x191) / 2;
  _DAT_00451558 = 0;
  _DAT_00451540 = iVar1 + 0x1a;
  _DAT_0045155c = iVar1 + 0xd8;
  _DAT_00451544 = (DAT_00443b90 + -0xde) / 2 + 0xb8;
  _DAT_00451548 = 1;
  _DAT_00451550 = 1;
  _DAT_00451564 = 1;
  _DAT_00451560 = _DAT_00451544;
  _DAT_00451570 = 0;
  _DAT_0045158c = 0;
  _DAT_0045154c = &DAT_0043a8f8;
  _DAT_00451568 = &DAT_0043a91d;
  _DAT_0045156c = 3;
  _DAT_00451574 = 0;
  _DAT_00451578 = 0xffffffff;
  _DAT_0045157c = 0xffffffff;
  _DAT_00451580 = 0xffffffff;
  _DAT_00451584 = 0;
  _DAT_00451588 = 0xffffffff;
  _DAT_00451590 = 0;
  return;
}



/* ==== FUN_00406510 @ 00406510 ==== 
 * signature: undefined __stdcall FUN_00406510(void)
 * body: 00406510-00406531
 */

void FUN_00406510(void)

{
  int iVar1;
  
  iVar1 = FUN_00418190(0x1b);
  while (iVar1 != 0) {
    FUN_0041786d();
    iVar1 = FUN_00418190(0x1b);
  }
  return;
}



/* ==== FUN_00406540 @ 00406540 ==== 
 * signature: undefined __stdcall FUN_00406540(void)
 * body: 00406540-00406561
 */

void FUN_00406540(void)

{
  int iVar1;
  
  iVar1 = FUN_00418190(0xd);
  while (iVar1 != 0) {
    FUN_0041786d();
    iVar1 = FUN_00418190(0xd);
  }
  return;
}



/* ==== FUN_00406570 @ 00406570 ==== 
 * signature: undefined __cdecl FUN_00406570(int param_1)
 * body: 00406570-00406604
 */

void __cdecl FUN_00406570(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_0040aa00(s_C__work_raser_menu_prog_m_main_c_0043c880,0x9e,DAT_004531d0);
  iVar1 = *(int *)(&DAT_00451b33 + iVar1 * 0x288) / 10;
  if (9 < iVar1) {
    iVar1 = 9;
  }
  if ((iVar1 < 0) || (9 < iVar1)) {
    FUN_0040d01a(s__s___d__Damage_frame_incorrect____0043c85c);
  }
  iVar1 = FUN_004095c0(s_C__work_raser_menu_prog_m_main_c_0043c880,0xae,0x14,iVar1);
  FUN_004160de(param_1,iVar1,0x15d,0xb4,2);
  return;
}



/* ==== FUN_00406610 @ 00406610 ==== 
 * signature: undefined __cdecl FUN_00406610(int param_1)
 * body: 00406610-004066bc
 */

void __cdecl FUN_00406610(int param_1)

{
  FUN_0040c860(param_1,0xc3,0x47,0x262,0x5e,0x434540,s_Spielerinformation_0043c8b4);
  FUN_0040c860(param_1,0xc3,0x11a,0x1cb,0x132,0x434540,&DAT_0043c8a4);
  FUN_0040c860(param_1,0x1db,0x11a,0x262,0x132,0x434540,s_Steuerung_00437874);
  return;
}



/* ==== FUN_004066c0 @ 004066c0 ==== 
 * signature: undefined __cdecl FUN_004066c0(int param_1)
 * body: 004066c0-004067f5
 */

void __cdecl FUN_004066c0(int param_1)

{
  uint uVar1;
  
  FUN_0040fe10(0x434540);
  uVar1 = FUN_0040fc40();
  FUN_00410610(0x1f);
  FUN_004109e0(param_1,0xcf,0x72,&DAT_0043c8d8);
  FUN_004109e0(param_1,0xcf,0x91,s_Kasse_0043c8d0);
  FUN_004109e0(param_1,0xcf,0xc9,s_Schaden_0043c8c8);
  FUN_00410610(0x3a);
  FUN_0040aa00(s_C__work_raser_menu_prog_m_main_c_0043c880,0xe1,DAT_004531d0);
  FUN_004109e0(param_1,0x129,0x72,&DAT_0043b10c);
  FUN_0040aa00(s_C__work_raser_menu_prog_m_main_c_0043c880,0xe2,DAT_004531d0);
  FUN_004109e0(param_1,0x129,0x91,s__d_DM_00438c50);
  FUN_0040aa00(s_C__work_raser_menu_prog_m_main_c_0043c880,0xe3,DAT_004531d0);
  FUN_004109e0(param_1,0x129,0xc9,s__d____00438ca4);
  FUN_00410610(uVar1);
  return;
}



/* ==== FUN_00406800 @ 00406800 ==== 
 * signature: undefined __cdecl FUN_00406800(int param_1)
 * body: 00406800-0040687b
 */

void __cdecl FUN_00406800(int param_1)

{
  byte bVar1;
  int iVar2;
  
  iVar2 = FUN_0040aa00(s_C__work_raser_menu_prog_m_main_c_0043c880,0xf7,DAT_004531d0);
  bVar1 = (&DAT_00451b2a)[iVar2 * 0x288];
  if (3 < bVar1) {
    FUN_0040d01a(s__s___d__Incorrect_control___d_0043c8e0);
  }
  iVar2 = FUN_004095c0(s_C__work_raser_menu_prog_m_main_c_0043c880,0xff,0x15,(uint)bVar1);
  FUN_004160de(param_1,iVar2,0x1fa,0x14d,2);
  return;
}



/* ==== FUN_00406880 @ 00406880 ==== 
 * signature: undefined __cdecl FUN_00406880(undefined4 param_1, undefined4 * param_2, char * param_3, int param_4)
 * body: 00406880-004069f0
 */

void __cdecl FUN_00406880(undefined4 param_1,undefined4 *param_2,char *param_3,int param_4)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  char *pcVar5;
  uint uVar6;
  uint uVar7;
  byte *pbVar8;
  char *pcVar9;
  CHAR local_cc [4];
  byte local_c8 [200];
  
  FUN_0040cd46(s_Entry_read_track_info_0043ca04);
  FUN_004138e0((uint *)s_raser_ini_00436550);
  iVar3 = FUN_00413a5a(&DAT_0043c9fc,s_COUNT_00436748);
  if ((iVar3 < 1) || (0x14 < iVar3)) {
    FUN_0040d01a(s__show_track___s__d____Invalid_nr_0043c9cc);
  }
  wsprintfA(local_cc,&DAT_004366f0,param_1);
  FUN_00413a94(&DAT_0043c9fc,local_cc,(LPSTR)local_c8,199);
  iVar3 = -1;
  pbVar8 = local_c8;
  do {
    if (iVar3 == 0) break;
    iVar3 = iVar3 + -1;
    bVar1 = *pbVar8;
    pbVar8 = pbVar8 + 1;
  } while (bVar1 != 0);
  if (iVar3 == -2) {
    FUN_0040d01a(s__show_track___s__d____No_valid_i_0043c990);
  }
  iVar3 = FUN_00413ad9(local_c8,(char *)0x0);
  if (iVar3 != 0xb) {
    FUN_0040d01a(s__load_track_info___s__d____Inval_0043c934);
  }
  uVar4 = FUN_00413c4c(0);
  *param_2 = uVar4;
  FUN_00413c9b(8,(char *)local_c8,0x1e);
  uVar6 = 0xffffffff;
  pbVar8 = local_c8;
  do {
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    bVar1 = *pbVar8;
    pbVar8 = pbVar8 + 1;
  } while (bVar1 != 0);
  if (param_4 < (int)(~uVar6 - 1)) {
    FUN_0040d01a(s__s__d__Not_enough_memory_allocat_0043c900);
  }
  pcVar5 = FUN_00432280((char *)local_c8);
  uVar6 = 0xffffffff;
  do {
    pcVar9 = pcVar5;
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    pcVar9 = pcVar5 + 1;
    cVar2 = *pcVar5;
    pcVar5 = pcVar9;
  } while (cVar2 != '\0');
  uVar6 = ~uVar6;
  pcVar5 = pcVar9 + -uVar6;
  for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
    *(undefined4 *)param_3 = *(undefined4 *)pcVar5;
    pcVar5 = pcVar5 + 4;
    param_3 = param_3 + 4;
  }
  for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
    *param_3 = *pcVar5;
    pcVar5 = pcVar5 + 1;
    param_3 = param_3 + 1;
  }
  return;
}



/* ==== FUN_00406a00 @ 00406a00 ==== 
 * signature: undefined __cdecl FUN_00406a00(int param_1)
 * body: 00406a00-00406ad9
 */

void __cdecl FUN_00406a00(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int local_24;
  char local_20 [32];
  
  iVar1 = FUN_0040aa00(s_C__work_raser_menu_prog_m_main_c_0043c880,0x150,DAT_004531d0);
  iVar1 = *(int *)(&DAT_00451b1e + iVar1 * 0x288);
  if (8 < iVar1) {
    iVar1 = 0;
  }
  FUN_00406880(iVar1,&local_24,local_20,0x1e);
  FUN_0040cd46(s_Track_type___d__Track_name__s_0043ca1c);
  iVar2 = FUN_004095c0(s_C__work_raser_menu_prog_m_main_c_0043c880,0x15c,0x13,local_24);
  iVar3 = DAT_00458788 + iVar2 * 0x20;
  iVar1 = *(int *)(iVar3 + 8);
  iVar3 = *(int *)(iVar3 + 0xc);
  FUN_004160de(param_1,iVar2,0xd6,0x154,2);
  FUN_0040c860(param_1,0xd6,0x154,iVar1 + 0xd6,iVar3 + 0x154,0x4345d8,local_20);
  return;
}



/* ==== FUN_00406ae0 @ 00406ae0 ==== 
 * signature: undefined __cdecl FUN_00406ae0(int param_1, undefined4 * param_2, int * param_3, undefined4 * param_4)
 * body: 00406ae0-00406c39
 */

void __cdecl FUN_00406ae0(int param_1,undefined4 *param_2,int *param_3,undefined4 *param_4)

{
  int iVar1;
  int iVar2;
  
  FUN_0040cd46(s_Entry_mm_open_screen_0043ca50);
  FUN_004189f2(1,s_hoofd_pcx_0043ca44,0x1f);
  FUN_00406a00(1);
  FUN_00406570(1);
  FUN_004066c0(1);
  FUN_00406800(1);
  FUN_00406610(1);
  if (param_1 != 0) {
    iVar1 = FUN_0040aa00(s_C__work_raser_menu_prog_m_main_c_0043c880,0x182,DAT_004531d0);
    PTR_s_Start_0043bc05 = s_Restart_0043ca3c;
    if (*(int *)(&DAT_00451b1e + iVar1 * 0x288) < 9) {
      PTR_s_Start_0043bc05 = s_Start_00439e50;
    }
    FUN_00411d4d();
    FUN_0040d107();
    FUN_00411dc1();
    FUN_00406ca0(param_3);
    FUN_0040bb80(param_2,1);
    iVar2 = 0x16;
    iVar1 = FUN_0040aa00(s_C__work_raser_menu_prog_m_main_c_0043c880,0x196,DAT_004531d0);
    FUN_0040b590(0x1b0,0x6b,*(int *)(&DAT_0043af64 + *(int *)(&DAT_00451b1a + iVar1 * 0x288) * 0x30)
                 ,param_4,iVar2);
    return;
  }
  iVar1 = FUN_0040aa00(s_C__work_raser_menu_prog_m_main_c_0043c880,0x19b,DAT_004531d0);
  FUN_0040b4a0((int)param_4,
               *(undefined4 *)(&DAT_0043af64 + *(int *)(&DAT_00451b1a + iVar1 * 0x288) * 0x30));
  FUN_0040e914();
  FUN_00411d4d();
  FUN_0040d107();
  FUN_00411dc1();
  return;
}



/* ==== FUN_00406c40 @ 00406c40 ==== 
 * signature: undefined __cdecl FUN_00406c40(int param_1)
 * body: 00406c40-00406c9c
 */

void __cdecl FUN_00406c40(int param_1)

{
  FUN_0040cd46(s_mm_close_screen______destroy_for_0043cab4);
  FUN_00406510();
  FUN_00415274();
  FUN_00406540();
  FUN_0040cd46(s_Wait_finished_0043caa4);
  FUN_00414ce1();
  FUN_0040cd46(s_form_destroyed_0043ca94);
  if (param_1 != 0) {
    FUN_0040ebdd(2,0);
  }
  FUN_0040cd46(s_exit____mm_close_screen______des_0043ca68);
  return;
}



/* ==== FUN_00406ca0 @ 00406ca0 ==== 
 * signature: undefined __cdecl FUN_00406ca0(int * param_1)
 * body: 00406ca0-00406dc7
 */

void __cdecl FUN_00406ca0(int *param_1)

{
  FUN_0040bc90(param_1);
  FUN_0040bcd0(param_1,DAT_0043bbf8,-100,DAT_0043bd6c,DAT_0043bd68,DAT_0043bd6c,0,
               PTR_s_Start_0043bc05);
  FUN_0040bcd0(param_1,DAT_0043bc1d,-100,DAT_0043bd88,DAT_0043bd84,DAT_0043bd88,2,
               PTR_s_Werkstatt_0043bc2a);
  FUN_0040bcd0(param_1,DAT_0043bc42,-100,DAT_0043bda4,DAT_0043bda0,DAT_0043bda4,2,
               PTR_s_Steuerung_0043bc4f);
  FUN_0040bcd0(param_1,DAT_0043bc67,-100,DAT_0043bdc0,DAT_0043bdbc,DAT_0043bdc0,4,
               PTR_s_Optionen_0043bc74);
  FUN_0040bcd0(param_1,DAT_0043bc8c,-100,DAT_0043bddc,DAT_0043bdd8,DAT_0043bddc,6,
               PTR_s_Rangliste_0043bc99);
  FUN_0040bcd0(param_1,DAT_0043bcb1,-100,DAT_0043bdf8,DAT_0043bdf4,DAT_0043bdf8,8,
               PTR_s_Neuer_Spieler_0043bcbe);
  FUN_0040bcd0(param_1,DAT_0043bcd6,-100,DAT_0043be14,DAT_0043be10,DAT_0043be14,10,PTR_DAT_0043bce3)
  ;
  return;
}



/* ==== FUN_00406dd0 @ 00406dd0 ==== 
 * signature: undefined __stdcall FUN_00406dd0(int * param_1, int * param_2, int * param_3)
 * body: 00406dd0-00406e2e
 */

void FUN_00406dd0(int *param_1,int *param_2,int *param_3)

{
  void *this;
  void *this_00;
  
  FUN_004153a1(0,1,0,0,DAT_00443b8c,DAT_00443b90,0);
  FUN_004127ed(this,1);
  FUN_0040bc10(param_1);
  FUN_0040c0f0(param_2);
  FUN_0040b4b0(param_3);
  FUN_0041289a(this_00,1);
  FUN_0040d107();
  return;
}



/* ==== FUN_00406e30 @ 00406e30 ==== 
 * signature: undefined __stdcall FUN_00406e30(void)
 * body: 00406e30-00406fd2
 */

void FUN_00406e30(void)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  byte bVar6;
  byte bVar7;
  
  iVar3 = FUN_0040aa00(s_C__work_raser_menu_prog_m_main_c_0043c880,0x219,DAT_004531d0);
  iVar4 = DAT_004531d0;
  *(undefined4 *)(&DAT_00451b1e + iVar3 * 0x288) = 0;
  iVar4 = FUN_0040aa00(s_C__work_raser_menu_prog_m_main_c_0043c880,0x21a,iVar4);
  iVar3 = 0;
  *(undefined4 *)(&DAT_00451b22 + iVar4 * 0x288) = 0;
  do {
    iVar4 = 0;
    do {
      bVar6 = (byte)iVar4;
      bVar1 = FUN_0040a9a0(bVar6);
      bVar7 = (byte)iVar3;
      bVar2 = FUN_0040a970(bVar7);
      iVar5 = FUN_0040aa00(s_C__work_raser_menu_prog_m_main_c_0043c880,0x221,DAT_004531d0);
      (&DAT_00451b60)[((uint)bVar1 + (uint)bVar2 * 4) * 0xe + iVar5 * 0x288] = 0;
      bVar1 = FUN_0040a9a0(bVar6);
      bVar2 = FUN_0040a970(bVar7);
      iVar5 = FUN_0040aa00(s_C__work_raser_menu_prog_m_main_c_0043c880,0x222,DAT_004531d0);
      (&DAT_00451b61)[((uint)bVar1 + (uint)bVar2 * 4) * 0xe + iVar5 * 0x288] = 0;
      bVar1 = FUN_0040a9a0(bVar6);
      bVar2 = FUN_0040a970(bVar7);
      iVar5 = FUN_0040aa00(s_C__work_raser_menu_prog_m_main_c_0043c880,0x223,DAT_004531d0);
      iVar4 = iVar4 + 1;
      *(undefined4 *)(&DAT_00451b6a + ((uint)bVar1 + (uint)bVar2 * 4) * 0xe + iVar5 * 0x288) = 0;
    } while (iVar4 < 4);
    iVar3 = iVar3 + 1;
  } while (iVar3 < 10);
  return;
}



/* ==== FUN_00406fe0 @ 00406fe0 ==== 
 * signature: undefined4 __stdcall FUN_00406fe0(void)
 * body: 00406fe0-00407499
 */

undefined4 FUN_00406fe0(void)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  void *pvVar4;
  undefined4 unaff_EBX;
  undefined4 uVar5;
  int iVar6;
  int local_5cc [2];
  uint uStack_5c4;
  undefined4 auStack_5c0 [6];
  int local_5a8 [3];
  undefined4 auStack_59c [12];
  int local_56c [3];
  int iStack_560;
  int iStack_55c;
  
  bVar2 = true;
  uVar5 = 0xff;
  iVar6 = -1;
  bVar1 = true;
  if (DAT_004515ec != 0) {
    FUN_004052d0();
  }
  FUN_00406ae0(1,local_5a8,local_56c,local_5cc);
  do {
    iVar3 = FUN_00418190(0x11);
    if ((iVar3 != 0) && (iVar3 = FUN_00418190(0x4d), iVar3 != 0)) {
      iVar3 = FUN_0040aa00(s_C__work_raser_menu_prog_m_main_c_0043c880,0x250,DAT_004531d0);
      *(undefined4 *)(&DAT_00451b26 + iVar3 * 0x288) = 700000;
    }
    FUN_00408e70();
    FUN_00406dd0(local_5a8,local_56c,local_5cc);
    if (bVar1) {
      if (iStack_55c != 0) {
        bVar1 = false;
        FUN_00414ded(0x43bd68);
        goto LAB_004070a5;
      }
      FUN_00412954();
      goto switchD_004070c4_default;
    }
LAB_004070a5:
    iVar3 = FUN_00409640();
    if (10000 < iVar3) {
      if (iVar3 == 0x2711) {
        FUN_00409aa0(&uStack_5c4,(uint *)s_click3_wav_00436c88);
        iVar3 = FUN_00409720(7);
        FUN_00414133(iVar3);
      }
      else {
        if (iVar3 != 0x2712) goto switchD_004070c4_default;
        FUN_00409aa0(&uStack_5c4,(uint *)s_click3_wav_00436c88);
        iVar3 = FUN_00409740(7);
        FUN_00414133(iVar3);
      }
      FUN_00409b40((int *)&uStack_5c4);
      goto switchD_004070c4_default;
    }
    if (iVar3 == 10000) {
      FUN_00414133(6);
switchD_004070c4_caseD_6:
      FUN_00409aa0(&uStack_5c4,(uint *)s_klik_wav_004378c8);
      FUN_00409b40((int *)&uStack_5c4);
      FUN_00406c40(0);
      iVar3 = FUN_00402380(&DAT_0043cad8,&DAT_00439e14);
      if (iVar3 == 0) {
        FUN_00406ae0(0,auStack_59c,&iStack_560,auStack_5c0);
        bVar1 = true;
      }
      else {
        FUN_00406ae0(0,auStack_59c,&iStack_560,auStack_5c0);
        bVar2 = false;
        uVar5 = 0xff;
      }
      goto switchD_004070c4_default;
    }
    switch(iVar3) {
    case 0:
      iVar3 = FUN_0040aa00(s_C__work_raser_menu_prog_m_main_c_0043c880,0x2ae,DAT_004531d0);
      if (8 < *(int *)(&DAT_00451b1e + iVar3 * 0x288)) {
        FUN_00406e30();
      }
      FUN_00409aa0(&uStack_5c4,(uint *)s_motor_wav_00438c38);
      FUN_00406c40(0);
      uVar5 = 0x28;
      bVar2 = false;
      break;
    case 1:
      FUN_00409aa0(&uStack_5c4,(uint *)s_klik_wav_004378c8);
      FUN_00406c40(0);
      FUN_004043d0();
      FUN_00406ae0(1,auStack_59c,&iStack_560,auStack_5c0);
      bVar1 = true;
      break;
    case 2:
      FUN_00409aa0(&uStack_5c4,(uint *)s_klik_wav_004378c8);
      FUN_00406c40(0);
      FUN_00409b40((int *)&uStack_5c4);
      FUN_00403340();
      goto LAB_00407289;
    case 3:
      FUN_00409aa0(&uStack_5c4,(uint *)s_klik_wav_004378c8);
      FUN_00406c40(0);
      FUN_00409b40((int *)&uStack_5c4);
      iVar3 = FUN_0040aa00(s_C__work_raser_menu_prog_m_main_c_0043c880,0x2cd,DAT_004531d0);
      FUN_004089c0((uint *)&DAT_0043c828,
                   (uint *)(&PTR_s_speed_wav_0043bf38)[*(int *)(&DAT_00451b1e + iVar3 * 0x288)]);
LAB_00407289:
      FUN_00406ae0(1,auStack_59c,&iStack_560,auStack_5c0);
      bVar1 = true;
      break;
    case 4:
      FUN_00409aa0(&uStack_5c4,(uint *)s_klik_wav_004378c8);
      FUN_00406c40(0);
      FUN_00409b40((int *)&uStack_5c4);
      FUN_004052d0();
LAB_00407355:
      FUN_00406ae0(1,auStack_59c,&iStack_560,auStack_5c0);
      bVar1 = true;
      break;
    case 5:
      FUN_00409aa0(&uStack_5c4,(uint *)s_klik_wav_004378c8);
      FUN_00409b40((int *)&uStack_5c4);
      FUN_00406c40(0);
      iVar3 = FUN_00402380(&DAT_0043caf8,s_Neuer_Spieler_00439e1c);
      if (iVar3 != 0) {
        FUN_00409a10((int *)&uStack_5c4);
        FUN_00407ac0(0,unaff_EBX,iVar6);
        goto LAB_00407355;
      }
      FUN_00406ae0(0,auStack_59c,&iStack_560,auStack_5c0);
      bVar1 = true;
      break;
    case 6:
      goto switchD_004070c4_caseD_6;
    case 7:
      FUN_00411e6d();
      FUN_004153a1(0,2,0,0,DAT_00443b8c,DAT_00443b90,0);
      FUN_00409aa0(&uStack_5c4,(uint *)s_klik_wav_004378c8);
      FUN_00409b40((int *)&uStack_5c4);
      pvVar4 = (void *)FUN_00409bf0(DAT_0043c828);
      FUN_00409bb0(&DAT_0043c828,(void *)0xfffff830);
      FUN_0041182f(0x43bed8,1);
      FUN_00409bb0(&DAT_0043c828,pvVar4);
      FUN_00411e2e();
    }
switchD_004070c4_default:
    if (!bVar2) {
      FUN_00409b40((int *)&uStack_5c4);
      FUN_00406c40(1);
      FUN_00409a10(&DAT_0043c828);
      return uVar5;
    }
  } while( true );
}



/* ==== FUN_0040749a @ 0040749a ==== 
 * signature: undefined __fastcall FUN_0040749a(int param_1, int param_2)
 * body: 0040749a-0040749b
 */

/* WARNING: Instruction at (ram,0x004074fb) overlaps instruction at (ram,0x004074fa)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_0040749a(int param_1,int param_2)

{
  byte *pbVar1;
  byte bVar2;
  byte bVar3;
  char cVar4;
  byte bVar6;
  uint *in_EAX;
  char *pcVar5;
  char cVar8;
  int iVar7;
  char unaff_BL;
  undefined4 *puVar9;
  undefined4 *unaff_EBP;
  byte *unaff_ESI;
  bool in_OF;
  
  if (in_OF) {
    pcVar5 = (char *)((int)unaff_EBP + -0x9ffbf8f);
    cVar4 = *pcVar5;
    cVar8 = (char)((uint)param_1 >> 8);
    *pcVar5 = *pcVar5 + cVar8;
    if (SCARRY1(cVar4,cVar8)) {
      bVar2 = *unaff_ESI;
      bVar6 = (byte)((uint)in_EAX >> 8);
      *unaff_ESI = *unaff_ESI + bVar6;
      if (!CARRY1(bVar2,bVar6)) {
        pcVar5 = (char *)(param_2 + 0x72dc0040 + (int)unaff_ESI * 2);
        *pcVar5 = *pcVar5 + cVar8;
        in_EAX = (uint *)((int)in_EAX + 1);
        pbVar1 = (byte *)(param_2 + -0x34ffbf8d);
        bVar2 = *pbVar1;
        bVar3 = (byte)in_EAX;
        bVar6 = *pbVar1;
        *pbVar1 = *pbVar1 + bVar3;
        if (SCARRY1(bVar6,bVar3)) {
          cVar4 = (bVar3 - *(char *)(param_1 + 0xd8c1)) - CARRY1(bVar2,bVar3);
          in_EAX = (uint *)CONCAT31((int3)((uint)in_EAX >> 8),cVar4);
          *(char *)(param_1 + 0x45159815) = *(char *)(param_1 + 0x45159815) + (char)param_1;
          *(char *)(param_1 + 0x4515b40d) = *(char *)(param_1 + 0x4515b40d) + (char)param_1;
          *(char *)(param_1 + 0x1bac22b) = *(char *)(param_1 + 0x1bac22b) + unaff_BL;
          *(char *)in_EAX = (char)*in_EAX + cVar4;
        }
      }
    }
    else {
      puVar9 = (undefined4 *)&stack0xfffffff8;
      cVar4 = '\x1a';
      do {
        unaff_EBP = unaff_EBP + -1;
        puVar9 = puVar9 + -1;
        *puVar9 = *unaff_EBP;
        cVar4 = cVar4 + -1;
      } while ('\0' < cVar4);
    }
    *(char *)(in_EAX + -0x59bdbdc) = (char)in_EAX[-0x59bdbdc] + (char)param_2;
    pcVar5 = (char *)((uint)in_EAX | *in_EAX);
    *pcVar5 = *pcVar5 + (char)pcVar5;
    _DAT_004515ac = 0;
    iVar7 = (DAT_00443b8c + -0x191) / 2;
    _DAT_004515b0 = 0;
    _DAT_00451598 = iVar7 + 0x1a;
    _DAT_004515b4 = iVar7 + 0xd8;
    _DAT_0045159c = (DAT_00443b90 + -0xde) / 2 + 0xb8;
    _DAT_004515a0 = 1;
    _DAT_004515a8 = 1;
    _DAT_004515bc = 1;
    _DAT_004515b8 = _DAT_0045159c;
    _DAT_004515c8 = 0;
    _DAT_004515e4 = 0;
    _DAT_004515a4 = &DAT_0043c288;
    _DAT_004515c0 = &DAT_0043c2ad;
    _DAT_004515c4 = 3;
    _DAT_004515cc = 0;
    _DAT_004515d0 = 0xffffffff;
    _DAT_004515d4 = 0xffffffff;
    _DAT_004515d8 = 0xffffffff;
    _DAT_004515dc = 0;
    _DAT_004515e0 = 0xffffffff;
    _DAT_004515e8 = 0;
    return;
  }
  return;
}



/* ==== thunk_FUN_004074d0 @ 004074c0 ==== 
 * signature: undefined __stdcall thunk_FUN_004074d0(void)
 * body: 004074c0-004074c4
 * thunk to: FUN_004074d0
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_004074d0(void)

{
  int iVar1;
  
  _DAT_004515ac = 0;
  iVar1 = (DAT_00443b8c + -0x191) / 2;
  _DAT_004515b0 = 0;
  _DAT_00451598 = iVar1 + 0x1a;
  _DAT_004515b4 = iVar1 + 0xd8;
  _DAT_0045159c = (DAT_00443b90 + -0xde) / 2 + 0xb8;
  _DAT_004515a0 = 1;
  _DAT_004515a8 = 1;
  _DAT_004515bc = 1;
  _DAT_004515b8 = _DAT_0045159c;
  _DAT_004515c8 = 0;
  _DAT_004515e4 = 0;
  _DAT_004515a4 = &DAT_0043c288;
  _DAT_004515c0 = &DAT_0043c2ad;
  _DAT_004515c4 = 3;
  _DAT_004515cc = 0;
  _DAT_004515d0 = 0xffffffff;
  _DAT_004515d4 = 0xffffffff;
  _DAT_004515d8 = 0xffffffff;
  _DAT_004515dc = 0;
  _DAT_004515e0 = 0xffffffff;
  _DAT_004515e8 = 0;
  return;
}



/* ==== FUN_004074d0 @ 004074d0 ==== 
 * signature: undefined __stdcall FUN_004074d0(void)
 * body: 004074d0-00407592
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004074d0(void)

{
  int iVar1;
  
  _DAT_004515ac = 0;
  iVar1 = (DAT_00443b8c + -0x191) / 2;
  _DAT_004515b0 = 0;
  _DAT_00451598 = iVar1 + 0x1a;
  _DAT_004515b4 = iVar1 + 0xd8;
  _DAT_0045159c = (DAT_00443b90 + -0xde) / 2 + 0xb8;
  _DAT_004515a0 = 1;
  _DAT_004515a8 = 1;
  _DAT_004515bc = 1;
  _DAT_004515b8 = _DAT_0045159c;
  _DAT_004515c8 = 0;
  _DAT_004515e4 = 0;
  _DAT_004515a4 = &DAT_0043c288;
  _DAT_004515c0 = &DAT_0043c2ad;
  _DAT_004515c4 = 3;
  _DAT_004515cc = 0;
  _DAT_004515d0 = 0xffffffff;
  _DAT_004515d4 = 0xffffffff;
  _DAT_004515d8 = 0xffffffff;
  _DAT_004515dc = 0;
  _DAT_004515e0 = 0xffffffff;
  _DAT_004515e8 = 0;
  return;
}



/* ==== FUN_004075a0 @ 004075a0 ==== 
 * signature: undefined __cdecl FUN_004075a0(int * param_1)
 * body: 004075a0-004075ff
 */

void __cdecl FUN_004075a0(int *param_1)

{
  FUN_0040bc90(param_1);
  FUN_0040bcd0(param_1,DAT_0043cf50,-100,DAT_0043d09c,DAT_0043d098,DAT_0043d09c,0,PTR_DAT_0043cf5d);
  FUN_0040bcd0(param_1,DAT_0043cf75,-100,DAT_0043d0b8,DAT_0043d0b4,DAT_0043d0b8,2,
               PTR_s_Abbrechen_0043cf82);
  return;
}



/* ==== FUN_00407600 @ 00407600 ==== 
 * signature: undefined __cdecl FUN_00407600(int param_1, int param_2)
 * body: 00407600-004076ac
 */

void __cdecl FUN_00407600(int param_1,int param_2)

{
  FUN_004077b0(param_1,4,0);
  FUN_004077b0(param_1,5,0);
  FUN_004077b0(param_1,6,0);
  FUN_004077b0(param_1,7,0);
  FUN_004077b0(param_1,8,0);
  FUN_004077b0(param_1,9,0);
  FUN_004077b0(param_1,10,0);
  FUN_004077b0(param_1,0xb,0);
  FUN_004077b0(param_1,0xc,0);
  if ((param_2 < 4) || (0xc < param_2)) {
    FUN_0040d01a(s__s___d__Incorrect_selected_slot__0043dc9c);
  }
  FUN_004077b0(param_1,param_2,1);
  return;
}



/* ==== FUN_004076b0 @ 004076b0 ==== 
 * signature: undefined __cdecl FUN_004076b0(int param_1, int param_2, undefined4 * param_3, int * param_4, int param_5)
 * body: 004076b0-00407772
 */

void __cdecl FUN_004076b0(int param_1,int param_2,undefined4 *param_3,int *param_4,int param_5)

{
  FUN_0040cd46(s_Entry_msn_open_screen_0043dd34);
  PTR_s_Abbrechen_0043cf82 = &DAT_00439e14;
  if (param_5 == 0) {
    PTR_s_Abbrechen_0043cf82 = s_Abbrechen_004347f4;
  }
  if (param_1 != 0) {
    FUN_004189f2(1,s_newgame_pcx_0043dd28,0x1f);
    FUN_0040fe10(0x434540);
    FUN_004109e0(1,0xfa,0x4a,s_Name_Auto_Geld_Etappe_Zeit_0043dcfc);
    FUN_00407600(1,param_2);
    FUN_00411d4d();
    FUN_0040d107();
    FUN_00411dc1();
    FUN_004075a0(param_4);
    FUN_0040bb80(param_3,0);
    return;
  }
  FUN_0040e914();
  FUN_00407600(1,param_2);
  FUN_00411d4d();
  FUN_0040d107();
  FUN_00411dc1();
  return;
}



/* ==== FUN_00407780 @ 00407780 ==== 
 * signature: undefined __stdcall FUN_00407780(void)
 * body: 00407780-004077a0
 */

void FUN_00407780(void)

{
  FUN_0040cd46(s_mnsp_close_screen_____destroy_fo_0043dd4c);
  FUN_00406510();
  FUN_00415274();
  FUN_00406540();
  FUN_00414ce1();
  return;
}



/* ==== FUN_004077b0 @ 004077b0 ==== 
 * signature: undefined __cdecl FUN_004077b0(int param_1, int param_2, int param_3)
 * body: 004077b0-00407a86
 */

void __cdecl FUN_004077b0(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  uint *puVar8;
  uint local_28 [10];
  
  iVar2 = param_2;
  local_28[1] = 0x25;
  local_28[2] = 0x25;
  iVar4 = param_2 + -4;
  local_28[3] = 0x25;
  local_28[4] = 0x25;
  local_28[5] = 0x25;
  local_28[6] = 0x25;
  local_28[7] = 0x25;
  local_28[8] = 0x25;
  local_28[9] = 0x25;
  if ((iVar4 < 0) || (8 < iVar4)) {
    FUN_0040d01a(s__s__d__Incorrect_index___d_0043dd74);
  }
  iVar3 = FUN_004095c0(s_C__work_raser_menu_prog_m_nspele_0043dcd4,0xfc,local_28[iVar2 + -3],param_3
                      );
  FUN_00411d4d();
  if ((iVar2 < 4) || (0xc < iVar2)) {
    FUN_0040d01a(s__s__d__Incorrect_index___d_0043dd74);
  }
  iVar1 = (&DAT_0043d09c)[iVar2 * 7];
  iVar2 = (&DAT_0043d098)[iVar2 * 7];
  FUN_004160de(param_1,iVar3,iVar2,iVar1,2);
  iVar3 = FUN_0040aa00(s_C__work_raser_menu_prog_m_nspele_0043dcd4,0x10c,iVar4);
  if (*(int *)(&DAT_00451b08 + iVar3 * 0x288) != 0) {
    FUN_0040fe10(0x434670);
    iVar5 = iVar1 + 7;
    iVar3 = FUN_0040aa00(s_C__work_raser_menu_prog_m_nspele_0043dcd4,0x10f,iVar4);
    FUN_004109e0(param_1,iVar2 + 0xe,iVar5,&DAT_00451b10 + iVar3 * 0x288);
    FUN_0040aa00(s_C__work_raser_menu_prog_m_nspele_0043dcd4,0x110,iVar4);
    FUN_004109e0(param_1,iVar2 + 0xb9,iVar5,&DAT_004366f0);
    iVar3 = FUN_0040aa00(s_C__work_raser_menu_prog_m_nspele_0043dcd4,0x113,iVar4);
    if (*(int *)(&DAT_00451b1e + iVar3 * 0x288) < 9) {
      FUN_0040aa00(s_C__work_raser_menu_prog_m_nspele_0043dcd4,0x119,iVar4);
      FUN_004109e0(param_1,iVar2 + 0x113,iVar5,&DAT_004366f0);
    }
    else {
      FUN_004109e0(param_1,iVar2 + 0x113,iVar5,&DAT_0043dd70);
    }
    puVar8 = local_28;
    piVar7 = &param_2;
    iVar3 = FUN_0040aa00(s_C__work_raser_menu_prog_m_nspele_0043dcd4,0x11d,iVar4);
    FUN_0040a040(iVar4,&DAT_00451b10 + iVar3 * 0x288,piVar7,puVar8);
    FUN_004109e0(param_1,iVar2 + 0x144,iVar5,s__02d__02d_00439ea4);
    if (param_3 == 0) {
      iVar4 = FUN_0040aa00(s_C__work_raser_menu_prog_m_nspele_0043dcd4,0x128,iVar4);
      iVar4 = *(int *)(&DAT_00451b1a + iVar4 * 0x288);
      iVar3 = 0x27;
      uVar6 = 0x128;
    }
    else {
      iVar4 = FUN_0040aa00(s_C__work_raser_menu_prog_m_nspele_0043dcd4,0x124,iVar4);
      iVar4 = *(int *)(&DAT_00451b1a + iVar4 * 0x288);
      iVar3 = 0x26;
      uVar6 = 0x124;
    }
    iVar4 = FUN_004095c0(s_C__work_raser_menu_prog_m_nspele_0043dcd4,uVar6,iVar3,iVar4);
    FUN_004160de(param_1,iVar4,iVar2 + 0x8c,iVar1 + 0xd,0);
  }
  FUN_00411dc1();
  return;
}



/* ==== FUN_00407a90 @ 00407a90 ==== 
 * signature: undefined __cdecl FUN_00407a90(int param_1, int param_2, int param_3)
 * body: 00407a90-00407abc
 */

void __cdecl FUN_00407a90(int param_1,int param_2,int param_3)

{
  if (param_2 != param_3) {
    FUN_004077b0(param_1,param_2,0);
  }
  FUN_004077b0(param_1,param_3,1);
  return;
}



/* ==== FUN_00407ac0 @ 00407ac0 ==== 
 * signature: bool __cdecl FUN_00407ac0(int param_1, undefined4 param_2, int param_3)
 * body: 00407ac0-0040801b
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool __cdecl FUN_00407ac0(int param_1,undefined4 param_2,int param_3)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  void *pvVar4;
  int iVar5;
  undefined3 extraout_var;
  int iVar6;
  undefined4 uVar7;
  size_t sVar8;
  char *pcVar9;
  uint local_5a8;
  int iStack_5a4;
  undefined4 auStack_5a0 [13];
  int local_56c [2];
  int iStack_564;
  int iStack_560;
  
  bVar2 = true;
  bVar1 = true;
  if (param_1 != 0) {
    DAT_004531d0 = -1;
  }
  iVar3 = FUN_0040afc0();
  iVar3 = iVar3 + 4;
  if ((iVar3 < 4) || (0xc < iVar3)) {
    FUN_0040d01a(s__s___d__Incorrect_selected_slot__0043dc9c);
  }
  FUN_004076b0(1,iVar3,&local_5a8,local_56c,param_1);
  FUN_0041786d();
  do {
    FUN_00408e70();
    FUN_00408960((int *)&local_5a8,local_56c);
    if (bVar1) {
      if (iStack_560 == 0) {
        FUN_00412954();
      }
      else {
        bVar1 = false;
        FUN_00414ded(0x43d098);
        FUN_00414133(0);
        uVar7 = 0x185;
LAB_00407f12:
        iVar6 = FUN_0040aa00(s_C__work_raser_menu_prog_m_nspele_0043dcd4,uVar7,iVar3 + -4);
        if ((*(int *)(&DAT_00451b08 + iVar6 * 0x288) == 0) || (DAT_004531d0 == iVar3 + -4)) {
          FUN_0041401f(3);
        }
        else {
          FUN_00413f9d(3);
        }
      }
      goto switchD_00407bb4_default;
    }
    iVar6 = FUN_00409640();
    if (iVar6 < 0x2711) {
      if (iVar6 == 10000) {
        FUN_00414133(1);
switchD_00407bb4_caseD_1:
        FUN_00409aa0(&local_5a8,(uint *)s_klik_wav_004378c8);
        bVar2 = false;
        iStack_5a4 = 1;
        _DAT_004516b4 = 0;
        goto LAB_00407fe4;
      }
      switch(iVar6) {
      case 0:
        FUN_00409aa0(&local_5a8,(uint *)s_klik_wav_004378c8);
        FUN_00409b40((int *)&local_5a8);
        iVar6 = iVar3 + -4;
        iVar5 = FUN_0040aa00(s_C__work_raser_menu_prog_m_nspele_0043dcd4,0x1ba,iVar6);
        if (*(int *)(&DAT_00451b08 + iVar5 * 0x288) == 0) {
          FUN_00407780();
          pcVar9 = s_Neuer_Spieler_00439e1c;
          sVar8 = 8;
          iVar6 = FUN_0040aa00(s_C__work_raser_menu_prog_m_nspele_0043dcd4,0x1c0,iVar6);
          iVar6 = FUN_00409e30(&DAT_00451b10 + iVar6 * 0x288,sVar8,pcVar9);
          if (iVar6 == 0) {
            uVar7 = 0x1cd;
LAB_00407e6f:
            DAT_004531d0 = iVar3 + -4;
            iVar5 = FUN_0040aa00(s_C__work_raser_menu_prog_m_nspele_0043dcd4,uVar7,DAT_004531d0);
            iVar6 = DAT_004531d0;
            bVar1 = true;
            *(undefined4 *)(&DAT_00451b08 + iVar5 * 0x288) = 1;
            FUN_0040b0c0(iVar6);
            _DAT_004516b4 = 1;
            FUN_00407780();
            bVar2 = FUN_00405b70();
            bVar2 = CONCAT31(extraout_var,bVar2) == 0;
            if (!bVar2) {
              return true;
            }
            FUN_004076b0(1,iVar3,auStack_5a0,&iStack_564,param_3);
          }
          else {
            FUN_004076b0(0,iVar3,auStack_5a0,&iStack_564,param_3);
            bVar1 = true;
          }
        }
        else {
          _DAT_004516b4 = 0;
          bVar2 = false;
          DAT_004531d0 = iVar6;
        }
        break;
      case 1:
        goto switchD_00407bb4_caseD_1;
      case 2:
        FUN_00411e6d();
        FUN_004153a1(0,2,0,0,DAT_00443b8c,DAT_00443b90,0);
        FUN_00409aa0(&local_5a8,(uint *)s_klik_wav_004378c8);
        FUN_00409b40((int *)&local_5a8);
        pvVar4 = (void *)FUN_00409bf0(DAT_0043c828);
        FUN_00409bb0(&DAT_0043c828,(void *)0xfffff830);
        FUN_0041182f(0x43d240,1);
        FUN_00409bb0(&DAT_0043c828,pvVar4);
        FUN_00411e2e();
        break;
      case 3:
        iVar6 = iVar3 + -4;
        iVar5 = FUN_0040aa00(s_C__work_raser_menu_prog_m_nspele_0043dcd4,0x203,iVar6);
        if ((*(int *)(&DAT_00451b08 + iVar5 * 0x288) != 0) && (DAT_004531d0 != iVar6)) {
          FUN_00407780();
          iVar5 = FUN_00402380(&DAT_0043ddc0,&DAT_004347ec);
          if (iVar5 != 0) {
            FUN_0040b090(iVar6);
            iVar3 = FUN_0040afc0();
            iVar3 = iVar3 + 4;
            if ((iVar3 < 4) || (0xc < iVar3)) {
              FUN_0040d01a(s__s___d__get_last_slot_failed__Sl_0043dd90);
              FUN_004076b0(0,iVar3,auStack_5a0,&iStack_564,param_3);
              bVar1 = true;
              break;
            }
          }
LAB_00407e3c:
          FUN_004076b0(0,iVar3,auStack_5a0,&iStack_564,param_3);
          bVar1 = true;
        }
        break;
      case 4:
      case 5:
      case 6:
      case 7:
      case 8:
      case 9:
      case 10:
      case 0xb:
      case 0xc:
        if (iVar3 != iVar6) {
          FUN_00407a90(0,iVar3,iVar6);
          FUN_00414133(0);
          uVar7 = 0x266;
          iVar3 = iVar6;
          goto LAB_00407f12;
        }
        iVar6 = iVar3 + -4;
        iVar5 = FUN_0040aa00(s_C__work_raser_menu_prog_m_nspele_0043dcd4,0x228,iVar6);
        if (*(int *)(&DAT_00451b08 + iVar5 * 0x288) == 0) {
          FUN_00407780();
          pcVar9 = s_Neuer_Spieler_00439e1c;
          sVar8 = 8;
          iVar6 = FUN_0040aa00(s_C__work_raser_menu_prog_m_nspele_0043dcd4,0x22e,iVar6);
          iVar6 = FUN_00409e30(&DAT_00451b10 + iVar6 * 0x288,sVar8,pcVar9);
          if (iVar6 != 0) goto LAB_00407e3c;
          uVar7 = 0x23c;
          goto LAB_00407e6f;
        }
        bVar2 = false;
        _DAT_004516b4 = 0;
        DAT_004531d0 = iVar6;
      }
    }
    else {
      if (iVar6 == 0x2711) {
        FUN_00409aa0(&local_5a8,(uint *)s_click3_wav_00436c88);
        iVar6 = FUN_00409720(2);
        FUN_00414133(iVar6);
      }
      else {
        if (iVar6 != 0x2712) goto switchD_00407bb4_default;
        FUN_00409aa0(&local_5a8,(uint *)s_click3_wav_00436c88);
        iVar6 = FUN_00409740(2);
        FUN_00414133(iVar6);
      }
LAB_00407fe4:
      FUN_00409b40((int *)&local_5a8);
    }
switchD_00407bb4_default:
    if (!bVar2) {
      FUN_00407780();
      return iStack_5a4 == 0;
    }
  } while( true );
}



/* ==== thunk_FUN_00408060 @ 00408050 ==== 
 * signature: undefined __stdcall thunk_FUN_00408060(void)
 * body: 00408050-00408054
 * thunk to: FUN_00408060
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_00408060(void)

{
  int iVar1;
  
  _DAT_00451604 = 0;
  iVar1 = (DAT_00443b8c + -0x191) / 2;
  _DAT_00451608 = 0;
  _DAT_004515f0 = iVar1 + 0x18;
  _DAT_0045160c = iVar1 + 0xd6;
  _DAT_004515f4 = (DAT_00443b90 + -0xde) / 2 + 0xb7;
  _DAT_004515f8 = 1;
  _DAT_00451610 = _DAT_004515f4;
  _DAT_00451600 = 1;
  _DAT_00451614 = 1;
  _DAT_00451638 = 1;
  _DAT_00451644 = 0xffffffff;
  _DAT_00451648 = 0xffffffff;
  _DAT_0045164c = 0xffffffff;
  _DAT_00451654 = 0xffffffff;
  _DAT_00451620 = 0;
  _DAT_0045163c = 0;
  _DAT_00451658 = 0;
  _DAT_004515fc = &DAT_0043d7b0;
  _DAT_00451618 = &DAT_0043d7d5;
  _DAT_0045161c = 3;
  _DAT_00451624 = 0;
  _DAT_00451628 = 0x118;
  _DAT_0045162c = 0xff;
  _DAT_00451630 = 7;
  _DAT_00451634 = &DAT_0043d800;
  _DAT_00451640 = 0;
  _DAT_00451650 = 0;
  _DAT_0045165c = 0;
  return;
}



/* ==== FUN_00408060 @ 00408060 ==== 
 * signature: undefined __stdcall FUN_00408060(void)
 * body: 00408060-0040815c
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00408060(void)

{
  int iVar1;
  
  _DAT_00451604 = 0;
  iVar1 = (DAT_00443b8c + -0x191) / 2;
  _DAT_00451608 = 0;
  _DAT_004515f0 = iVar1 + 0x18;
  _DAT_0045160c = iVar1 + 0xd6;
  _DAT_004515f4 = (DAT_00443b90 + -0xde) / 2 + 0xb7;
  _DAT_004515f8 = 1;
  _DAT_00451610 = _DAT_004515f4;
  _DAT_00451600 = 1;
  _DAT_00451614 = 1;
  _DAT_00451638 = 1;
  _DAT_00451644 = 0xffffffff;
  _DAT_00451648 = 0xffffffff;
  _DAT_0045164c = 0xffffffff;
  _DAT_00451654 = 0xffffffff;
  _DAT_00451620 = 0;
  _DAT_0045163c = 0;
  _DAT_00451658 = 0;
  _DAT_004515fc = &DAT_0043d7b0;
  _DAT_00451618 = &DAT_0043d7d5;
  _DAT_0045161c = 3;
  _DAT_00451624 = 0;
  _DAT_00451628 = 0x118;
  _DAT_0045162c = 0xff;
  _DAT_00451630 = 7;
  _DAT_00451634 = &DAT_0043d800;
  _DAT_00451640 = 0;
  _DAT_00451650 = 0;
  _DAT_0045165c = 0;
  return;
}



/* ==== thunk_FUN_00408170 @ 00408160 ==== 
 * signature: undefined __stdcall thunk_FUN_00408170(void)
 * body: 00408160-00408164
 * thunk to: FUN_00408170
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_00408170(void)

{
  int iVar1;
  
  _DAT_00451674 = 0;
  iVar1 = (DAT_00443b8c + -0x191) / 2;
  _DAT_00451678 = 0;
  _DAT_00451660 = iVar1 + 0x1a;
  _DAT_0045167c = iVar1 + 0xd8;
  _DAT_00451664 = (DAT_00443b90 + -0xde) / 2 + 0xb8;
  _DAT_00451668 = 1;
  _DAT_00451670 = 1;
  _DAT_00451684 = 1;
  _DAT_00451680 = _DAT_00451664;
  _DAT_00451690 = 0;
  _DAT_004516ac = 0;
  _DAT_0045166c = &DAT_0043dc48;
  _DAT_00451688 = &DAT_0043dc6d;
  _DAT_0045168c = 3;
  _DAT_00451694 = 0;
  _DAT_00451698 = 0xffffffff;
  _DAT_0045169c = 0xffffffff;
  _DAT_004516a0 = 0xffffffff;
  _DAT_004516a4 = 0;
  _DAT_004516a8 = 0xffffffff;
  _DAT_004516b0 = 0;
  return;
}



/* ==== FUN_00408170 @ 00408170 ==== 
 * signature: undefined __stdcall FUN_00408170(void)
 * body: 00408170-00408232
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00408170(void)

{
  int iVar1;
  
  _DAT_00451674 = 0;
  iVar1 = (DAT_00443b8c + -0x191) / 2;
  _DAT_00451678 = 0;
  _DAT_00451660 = iVar1 + 0x1a;
  _DAT_0045167c = iVar1 + 0xd8;
  _DAT_00451664 = (DAT_00443b90 + -0xde) / 2 + 0xb8;
  _DAT_00451668 = 1;
  _DAT_00451670 = 1;
  _DAT_00451684 = 1;
  _DAT_00451680 = _DAT_00451664;
  _DAT_00451690 = 0;
  _DAT_004516ac = 0;
  _DAT_0045166c = &DAT_0043dc48;
  _DAT_00451688 = &DAT_0043dc6d;
  _DAT_0045168c = 3;
  _DAT_00451694 = 0;
  _DAT_00451698 = 0xffffffff;
  _DAT_0045169c = 0xffffffff;
  _DAT_004516a0 = 0xffffffff;
  _DAT_004516a4 = 0;
  _DAT_004516a8 = 0xffffffff;
  _DAT_004516b0 = 0;
  return;
}



/* ==== FUN_00408240 @ 00408240 ==== 
 * signature: undefined __cdecl FUN_00408240(char * param_1)
 * body: 00408240-004082a1
 */

void __cdecl FUN_00408240(char *param_1)

{
  int iVar1;
  uint uVar2;
  
  FUN_0040cd46(s__s__d___Entry_load_options_0043e260);
  iVar1 = FUN_004012d0(s_options_ras_0043e254);
  if (iVar1 == 0) {
    FUN_0040d01a(s__s__d___load_options____File__s_d_0043e210);
  }
  uVar2 = FUN_00401320(param_1,0x12,s_options_ras_0043e254);
  if (uVar2 != 0) {
    FUN_00408300(param_1);
  }
  return;
}



/* ==== FUN_004082b0 @ 004082b0 ==== 
 * signature: undefined __cdecl FUN_004082b0(char * param_1)
 * body: 004082b0-004082f5
 */

void __cdecl FUN_004082b0(char *param_1)

{
  uint uVar1;
  
  FUN_0040cd46(s__s__d___Entry_save_options_0043e2d4);
  uVar1 = FUN_004013d0(param_1,0x12,s_options_ras_0043e254);
  if (uVar1 != 0) {
    FUN_0040d01a(s__s__d___save_options____Failed_w_0043e2a4);
  }
  return;
}



/* ==== FUN_00408300 @ 00408300 ==== 
 * signature: undefined __cdecl FUN_00408300(char * param_1)
 * body: 00408300-0040836f
 */

void __cdecl FUN_00408300(char *param_1)

{
  int iVar1;
  
  FUN_0040cd46(s__s__d__Entry_init_options_0043e310);
  iVar1 = FUN_004012d0(s_options_ras_0043e254);
  if (iVar1 == 0) {
    FUN_0040cd46(s_Creating_option_file__s_0043e2f4);
    param_1[8] = 'P';
    param_1[9] = 'P';
    param_1[0] = '\x01';
    param_1[1] = '\0';
    param_1[2] = '\0';
    param_1[3] = '\0';
    param_1[4] = '\x01';
    param_1[5] = '\0';
    param_1[6] = '\0';
    param_1[7] = '\0';
    param_1[10] = '\0';
    param_1[0xb] = '\0';
    param_1[0xc] = '\0';
    param_1[0xd] = '\0';
    param_1[0xe] = '\0';
    param_1[0xf] = '\0';
    param_1[0x10] = '\0';
    param_1[0x11] = '\0';
    FUN_004082b0(param_1);
    return;
  }
  FUN_00408240(param_1);
  return;
}



/* ==== FUN_00408370 @ 00408370 ==== 
 * signature: undefined __cdecl FUN_00408370(uint * param_1, uint * param_2)
 * body: 00408370-004083f1
 */

void __cdecl FUN_00408370(uint *param_1,uint *param_2)

{
  int iVar1;
  
  iVar1 = DAT_004516bc;
  FUN_00408240((char *)&DAT_004516b8);
  if (iVar1 != DAT_004516bc) {
    if (DAT_004516bc == 0) {
      FUN_00409a10((int *)param_1);
    }
    else {
      FUN_00409af0(param_1,param_2);
    }
  }
  FUN_00409a80(*param_1,DAT_004516c0 >> 8 & 0xff);
  return;
}



/* ==== FUN_00408400 @ 00408400 ==== 
 * signature: undefined __cdecl FUN_00408400(int * param_1)
 * body: 00408400-0040845f
 */

void __cdecl FUN_00408400(int *param_1)

{
  FUN_0040bc90(param_1);
  FUN_0040bcd0(param_1,DAT_0043ddf8,-100,DAT_0043df7c,DAT_0043df78,DAT_0043df7c,0,PTR_DAT_0043de05);
  FUN_0040bcd0(param_1,DAT_0043de1d,-100,DAT_0043df98,DAT_0043df94,DAT_0043df98,2,
               PTR_s_Abbrechen_0043de2a);
  return;
}



/* ==== FUN_00408460 @ 00408460 ==== 
 * signature: undefined __cdecl FUN_00408460(int param_1, int param_2, int param_3, int param_4, int param_5)
 * body: 00408460-00408560
 */

void __cdecl FUN_00408460(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  
  if (((param_5 != 0) && (param_5 != 1)) && (param_5 != 3)) {
    FUN_0040d01a(s__s___d__No_graphics_radio_button_0043e32c);
  }
  iVar1 = FUN_004095c0(s_C__work_raser_menu_prog_m_opties_0043e27c,0xcd,0x2d,(uint)(param_5 == 0));
  FUN_004160de(param_1,iVar1,(&DAT_0043df78)[param_2 * 7],(&DAT_0043df7c)[param_2 * 7],2);
  iVar1 = FUN_004095c0(s_C__work_raser_menu_prog_m_opties_0043e27c,0xd0,0x2d,(uint)(param_5 == 1));
  FUN_004160de(param_1,iVar1,(&DAT_0043df78)[param_3 * 7],(&DAT_0043df7c)[param_3 * 7],2);
  iVar1 = FUN_004095c0(s_C__work_raser_menu_prog_m_opties_0043e27c,0xd3,0x2c,(uint)(param_5 == 3));
  FUN_004160de(param_1,iVar1,(&DAT_0043df78)[param_4 * 7],(&DAT_0043df7c)[param_4 * 7],2);
  return;
}



/* ==== FUN_00408570 @ 00408570 ==== 
 * signature: undefined __cdecl FUN_00408570(int param_1, int param_2, int param_3, int param_4)
 * body: 00408570-004085fd
 */

void __cdecl FUN_00408570(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  
  iVar1 = FUN_004095c0(s_C__work_raser_menu_prog_m_opties_0043e27c,0xe5,0x2c,(uint)(param_4 == 0));
  FUN_004160de(param_1,iVar1,(&DAT_0043df78)[param_2 * 7],(&DAT_0043df7c)[param_2 * 7],2);
  iVar1 = FUN_004095c0(s_C__work_raser_menu_prog_m_opties_0043e27c,0xe8,0x2c,param_4);
  FUN_004160de(param_1,iVar1,(&DAT_0043df78)[param_3 * 7],(&DAT_0043df7c)[param_3 * 7],2);
  return;
}



/* ==== FUN_00408600 @ 00408600 ==== 
 * signature: undefined __stdcall FUN_00408600(int param_1, int param_2, int param_3)
 * body: 00408600-0040864e
 */

void FUN_00408600(int param_1,int param_2,int param_3)

{
  int iVar1;
  
  FUN_00411d4d();
  iVar1 = FUN_004095c0(s_C__work_raser_menu_prog_m_opties_0043e27c,0xfd,0x2e,param_3);
  FUN_004160de(param_1,iVar1,(&DAT_0043df78)[param_2 * 7],(&DAT_0043df7c)[param_2 * 7],2);
  FUN_00411dc1();
  return;
}



/* ==== FUN_00408650 @ 00408650 ==== 
 * signature: undefined __cdecl FUN_00408650(undefined4 param_1, undefined4 param_2, int * param_3)
 * body: 00408650-0040892e
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_00408650(undefined4 param_1,undefined4 param_2,int *param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *in_stack_0000001c;
  int *in_stack_00000020;
  undefined4 uStack_50;
  
  FUN_0040cd46(s_Entry_mo_open_screen___0043e3e8);
  FUN_004189f2(1,s_opties_pcx_0043e3dc,0x1f);
  FUN_0040fe10(0x434540);
  uVar1 = FUN_0040fc40();
  FUN_00410610(0x1f);
  FUN_0040fe10(0x434540);
  FUN_004109e0(1,0xfe,0x70,s_Toneffekte_0043e3d0);
  FUN_004109e0(1,0xfe,0xb7,s_Musik_0043e3c8);
  FUN_004109e0(1,0x1c4,0x149,s_3d_Karte_0043e3bc);
  FUN_004109e0(1,0x11f,0x138,s_320_x_200_0043e3b0);
  FUN_004109e0(1,0x11f,0x154,s_640_x_480_0043e3a4);
  FUN_004109e0(1,0x127,0x1b2,s_Einfach_0043e39c);
  FUN_004109e0(1,0x1c4,0x1b2,s_Schwierig_0043e390);
  FUN_00410610(0x3f);
  uStack_50 = 0x40879b;
  FUN_0040c860(1,0xe9,0x4a,0x233,99,0x434540,&DAT_0043e38c);
  uStack_50 = 0x4087d2;
  FUN_0040c860(1,0xea,0x10e,0x234,0x127,0x434540,s_Grafikmodus_0043e380);
  uStack_50 = 0x408804;
  FUN_0040c860(1,0xe9,0x189,0x233,0x1a2,0x434540,s_Schwierigkeitsgrad_0043e36c);
  FUN_00410610(uVar1);
  puVar3 = &DAT_0043dfcc;
  puVar4 = &uStack_50;
  for (iVar2 = 7; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  FUN_0040b110(1,DAT_0043de68,DAT_0043de6c);
  puVar3 = &DAT_0043dfe8;
  puVar4 = &uStack_50;
  for (iVar2 = 7; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  FUN_0040b110(1,DAT_0043de79,DAT_0043de7d);
  FUN_00408600(1,5,*param_3);
  FUN_00408600(1,6,param_3[1]);
  FUN_00408460(1,7,8,9,ram0x004516c2);
  FUN_00408570(1,10,0xb,ram0x004516c6);
  FUN_00411d4d();
  FUN_0040d107();
  FUN_00411dc1();
  FUN_00408400(in_stack_00000020);
  FUN_0040bb80(in_stack_0000001c,5);
  return;
}



/* ==== FUN_00408930 @ 00408930 ==== 
 * signature: undefined __stdcall FUN_00408930(void)
 * body: 00408930-00408950
 */

void FUN_00408930(void)

{
  FUN_0040cd46(s_mo_close_screen____destroy_form_0043e400);
  FUN_00406510();
  FUN_00415274();
  FUN_00406540();
  FUN_00414ce1();
  return;
}



/* ==== FUN_00408960 @ 00408960 ==== 
 * signature: undefined __stdcall FUN_00408960(int * param_1, int * param_2)
 * body: 00408960-004089b1
 */

void FUN_00408960(int *param_1,int *param_2)

{
  void *this;
  void *this_00;
  
  FUN_004153a1(0,1,0,0,DAT_00443b8c,DAT_00443b90,0);
  FUN_004127ed(this,1);
  FUN_0040bc10(param_1);
  FUN_0040c0f0(param_2);
  FUN_0041289a(this_00,1);
  FUN_0040d107();
  return;
}



/* ==== FUN_004089c0 @ 004089c0 ==== 
 * signature: undefined4 __cdecl FUN_004089c0(uint * param_1, uint * param_2)
 * body: 004089c0-00408e3b
 */

/* WARNING: Removing unreachable block (ram,0x00408df1) */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_004089c0(uint *param_1,uint *param_2)

{
  bool bVar1;
  int iVar2;
  void *pvVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  uint *in_stack_00000018;
  uint *in_stack_0000001c;
  int in_stack_fffffa10;
  uint local_5ac [16];
  int local_56c [3];
  int iStack_560;
  
  bVar1 = true;
  local_5ac[0] = 1;
  FUN_0040cd46(s__s__d____Entry_menu_opties_0043e440);
  FUN_00408650(local_5ac + 1,local_56c,(int *)&DAT_004516b8);
  do {
    FUN_00408e70();
    FUN_00408960((int *)(local_5ac + 1),local_56c);
    if (local_5ac[2] != 0) {
      if (iStack_560 == 0) {
        FUN_00412954();
      }
      else {
        local_5ac[2] = 0;
        FUN_00414ded(0x43df78);
      }
      goto switchD_00408a72_default;
    }
    iVar2 = FUN_00409640();
    if (iVar2 < 0x2711) {
      if (iVar2 == 10000) {
        FUN_00414133(1);
switchD_00408a72_caseD_1:
        FUN_00409aa0(local_5ac,(uint *)s_klik_wav_004378c8);
        bVar1 = false;
        local_5ac[1] = 1;
        goto LAB_00408dd1;
      }
      switch(iVar2) {
      case 0:
        FUN_00409aa0(local_5ac,(uint *)s_klik_wav_004378c8);
        bVar1 = false;
        goto LAB_00408dd1;
      case 1:
        goto switchD_00408a72_caseD_1;
      case 2:
        FUN_00411e6d();
        FUN_004153a1(0,2,0,0,DAT_00443b8c,DAT_00443b90,0);
        FUN_00409aa0(local_5ac,(uint *)s_klik_wav_004378c8);
        FUN_00409b40((int *)local_5ac);
        pvVar3 = (void *)FUN_00409bf0(DAT_0043c828);
        FUN_00409bb0(&DAT_0043c828,(void *)0xfffff830);
        FUN_0041182f(0x43e1a8,1);
        FUN_00409bb0(&DAT_0043c828,pvVar3);
        FUN_00411e2e();
        break;
      case 3:
        FUN_00409aa0(local_5ac,(uint *)s_click3_wav_00436c88);
        puVar4 = &DAT_0043dfcc;
        puVar5 = (undefined4 *)&stack0xfffffa10;
        for (iVar2 = 7; iVar2 != 0; iVar2 = iVar2 + -1) {
          *puVar5 = *puVar4;
          puVar4 = puVar4 + 1;
          puVar5 = puVar5 + 1;
        }
        puVar4 = FUN_0040b250(in_stack_fffffa10);
        DAT_004516c0._0_1_ = SUB41(puVar4,0);
        break;
      case 4:
        puVar4 = &DAT_0043dfe8;
        puVar5 = (undefined4 *)&stack0xfffffa10;
        for (iVar2 = 7; iVar2 != 0; iVar2 = iVar2 + -1) {
          *puVar5 = *puVar4;
          puVar4 = puVar4 + 1;
          puVar5 = puVar5 + 1;
        }
        puVar4 = FUN_0040b250(in_stack_fffffa10);
        DAT_004516c0._1_1_ = SUB41(puVar4,0);
        break;
      case 5:
        DAT_004516b8 = (uint)(DAT_004516b8 == 0);
        FUN_00408600(0,5,DAT_004516b8);
        if (DAT_004516b8 == 0) {
          FUN_00409a10((int *)(local_5ac + 3));
        }
        else {
          FUN_00409aa0(local_5ac + 3,(uint *)s_click3_wav_00436c88);
        }
        break;
      case 6:
        DAT_004516bc = (uint)(DAT_004516bc == 0);
        FUN_00408600(0,6,DAT_004516bc);
        if (DAT_004516bc == 0) {
          FUN_00409a10((int *)in_stack_00000018);
        }
        else {
          FUN_00409af0(in_stack_00000018,in_stack_0000001c);
        }
        break;
      case 7:
        FUN_00411d4d();
        FUN_00408460(0,7,8,9,0);
        ram0x004516c2 = 0;
        FUN_00411dc1();
        break;
      case 8:
        FUN_00411d4d();
        FUN_00408460(0,7,8,9,1);
        ram0x004516c2 = 1;
        FUN_00411dc1();
        break;
      case 9:
        FUN_00411d4d();
        FUN_00408460(0,7,8,9,3);
        ram0x004516c2 = 3;
        FUN_00411dc1();
        break;
      case 10:
        FUN_00411d4d();
        FUN_00408570(0,10,0xb,0);
        ram0x004516c6 = 0;
        FUN_00411dc1();
        break;
      case 0xb:
        FUN_00411d4d();
        FUN_00408570(0,10,0xb,1);
        ram0x004516c6 = 1;
        FUN_00411dc1();
      }
    }
    else {
      if (iVar2 == 0x2711) {
        FUN_00409aa0(local_5ac,(uint *)s_click3_wav_00436c88);
        iVar2 = FUN_00409720(2);
        FUN_00414133(iVar2);
      }
      else {
        if (iVar2 != 0x2712) goto switchD_00408a72_default;
        FUN_00409aa0(local_5ac,(uint *)s_click3_wav_00436c88);
        iVar2 = FUN_00409740(2);
        FUN_00414133(iVar2);
      }
LAB_00408dd1:
      FUN_00409b40((int *)local_5ac);
    }
switchD_00408a72_default:
    FUN_00428a20();
    if (!bVar1) {
      FUN_00408930();
      FUN_004082b0((char *)&DAT_004516b8);
      FUN_0040cd46(s__s__d____Exit_menu_opties_0043e424);
      return 0;
    }
  } while( true );
}



/* ==== FUN_00408e70 @ 00408e70 ==== 
 * signature: undefined __stdcall FUN_00408e70(void)
 * body: 00408e70-00408ec4
 */

void FUN_00408e70(void)

{
  int iVar1;
  CHAR local_14 [20];
  
  iVar1 = FUN_00418190(0x11);
  if (iVar1 != 0) {
    iVar1 = FUN_00418190(0x79);
    if (iVar1 != 0) {
      FUN_00428c70(local_14,s_scr_02d_pcx_0043fa08);
      FUN_0041977e(0,local_14);
      DAT_004518e4 = DAT_004518e4 + 1;
    }
  }
  return;
}



/* ==== FUN_00408ed0 @ 00408ed0 ==== 
 * signature: undefined __stdcall FUN_00408ed0(void)
 * body: 00408ed0-00408f4a
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00408ed0(void)

{
  int iVar1;
  
  iVar1 = FUN_004012d0(s_raser_ini_00436550);
  if (iVar1 != 0) {
    FUN_004138e0((uint *)s_raser_ini_00436550);
    DAT_004518dc = FUN_00413a5a(s_HELPDESK_0043fa2c,s_DEBUGON_0043fa38);
    DAT_004518e0 = FUN_00413a5a(s_HELPDESK_0043fa2c,s_SNDFRT_0043fa24);
    _DAT_0043fa00 = FUN_00413a5a(s_HELPDESK_0043fa2c,s_WINMSG_0043fa1c);
    DAT_0043fa04 = FUN_00413a5a(s_HELPDESK_0043fa2c,s_movies_0043fa14);
  }
  return;
}



/* ==== FUN_00408f50 @ 00408f50 ==== 
 * signature: undefined __stdcall FUN_00408f50(void)
 * body: 00408f50-0040908f
 */

void FUN_00408f50(void)

{
  int iVar1;
  
  FUN_004138e0((uint *)s_RASER_INI_0043fb40);
  iVar1 = FUN_00413a5a(s_SOUND_0043fb34,&DAT_0043fb3c);
  if (iVar1 == 0) {
    DAT_004516bc = 0;
    DAT_004516b8 = 0;
    return;
  }
  if (DAT_004518e0 == 0) {
    FUN_0040cd46(s_Setting_Sound_lib__BEST_AS_POSSI_0043fac4);
    iVar1 = FUN_0041cabe(0x28,0xb);
    if (iVar1 != 0x2af9) {
      if (iVar1 != 0x2afa) {
        FUN_0040cd46(s_Using_22050__16__stereo_0043faa8);
        return;
      }
      iVar1 = FUN_0041cabe(0x28,4);
      if (iVar1 != 0x2af9) {
        if (iVar1 != 0x2afa) {
          FUN_0040cd46(s_Using_22050__8__mono_0043fa90);
          return;
        }
        iVar1 = FUN_0041cabe(0x28,0);
        if ((iVar1 < 0x2af9) || (0x2afa < iVar1)) {
          FUN_0040cd46(s_Using_11025__8__mono_0043faec);
          return;
        }
      }
    }
  }
  else {
    if (DAT_004518e0 != 1) {
      DAT_004516b8 = 0;
      DAT_004516bc = 0;
      return;
    }
    FUN_0040cd46(s_Setting_Sound_lib__SAFEMODE__110_0043fb04);
    iVar1 = FUN_0041cabe(0x28,0);
    if ((iVar1 < 0x2af9) || (0x2afa < iVar1)) {
      FUN_0040cd46(s_Using_11025__8__mono_0043faec);
      DAT_004516bc = 1;
      DAT_004516b8 = 1;
      return;
    }
  }
  FUN_0040cd46(s__s__d___SND_INIT_ERROR_or_SND_FO_0043fa40);
  DAT_004516bc = 0;
  DAT_004516b8 = 0;
  return;
}



/* ==== FUN_00409090 @ 00409090 ==== 
 * signature: undefined __stdcall FUN_00409090(void)
 * body: 00409090-004090ff
 */

void FUN_00409090(void)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0040aa00(s_C__work_raser_menu_prog_main_cpp_0043fa6c,0xbb,DAT_004531d0);
  if (7 < *(int *)(&DAT_00451b1e + iVar1 * 0x288)) {
    uVar2 = 0xc4;
  }
  else {
    uVar2 = 0xbe;
  }
  DAT_004515ec = (uint)(7 < *(int *)(&DAT_00451b1e + iVar1 * 0x288));
  iVar1 = FUN_0040aa00(s_C__work_raser_menu_prog_main_cpp_0043fa6c,uVar2,DAT_004531d0);
  *(int *)(&DAT_00451b1e + iVar1 * 0x288) = *(int *)(&DAT_00451b1e + iVar1 * 0x288) + 1;
  return;
}



/* ==== FUN_00409100 @ 00409100 ==== 
 * signature: undefined __stdcall FUN_00409100(void)
 * body: 00409100-004091df
 */

void FUN_00409100(void)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  byte *pbVar4;
  byte *pbVar5;
  bool bVar6;
  
  if (DAT_004515ec != 0) {
    iVar3 = FUN_0040aa00(s_C__work_raser_menu_prog_main_cpp_0043fa6c,0xd7,DAT_004531d0);
    pbVar5 = &DAT_00451b10 + iVar3 * 0x288;
    bVar1 = FUN_0040a970(0);
    bVar2 = FUN_0040a9a0(0);
    iVar3 = FUN_0040aa00(s_C__work_raser_menu_prog_main_cpp_0043fa6c,0xd7,DAT_004531d0);
    pbVar4 = &DAT_00451b61 + ((uint)bVar2 + (uint)bVar1 * 4) * 0xe + iVar3 * 0x288;
    do {
      bVar1 = *pbVar4;
      bVar6 = bVar1 < *pbVar5;
      if (bVar1 != *pbVar5) {
LAB_004091c5:
        iVar3 = (1 - (uint)bVar6) - (uint)(bVar6 != 0);
        goto LAB_004091ca;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar4[1];
      bVar6 = bVar1 < pbVar5[1];
      if (bVar1 != pbVar5[1]) goto LAB_004091c5;
      pbVar4 = pbVar4 + 2;
      pbVar5 = pbVar5 + 2;
    } while (bVar1 != 0);
    iVar3 = 0;
LAB_004091ca:
    if (iVar3 == 0) {
      FUN_004099c0();
      return;
    }
    FUN_004099b0();
  }
  return;
}



/* ==== FUN_004091e0 @ 004091e0 ==== 
 * signature: undefined4 __stdcall FUN_004091e0(HINSTANCE param_1, undefined4 param_2, char * param_3, int param_4)
 * body: 004091e0-004095bf
 */

undefined4 FUN_004091e0(HINSTANCE param_1,undefined4 param_2,char *param_3,int param_4)

{
  int iVar1;
  byte *pbVar2;
  byte *pbVar3;
  char *pcVar4;
  char *pcVar5;
  int iVar6;
  undefined4 local_14;
  
  pcVar5 = param_3;
  FUN_00432280(param_3);
  FUN_00408ed0();
  FUN_0040cd30(0,(uint)(DAT_004518dc != 0));
  FUN_0040cd46(s______________________0043fe04);
  FUN_0040cd46(s____>_WinMain____<*___0043fdec);
  FUN_0040cd46(s______________________0043fe04);
  FUN_00428da0((int *)&param_3);
  FUN_00428d60(param_3);
  FUN_0040cd46(s_Setting_guid_0043fddc);
  FUN_0040d22c(2,0,0);
  FUN_0040cd46(s_Setting_graphics_resolution_0043fdbc);
  FUN_0040d22c(0,3,0);
  iVar1 = FUN_0040f374(param_1,param_4,s_Davilex_Software_0043fd98,s_Autobahn_Raser_0043fdac);
  if (iVar1 == 0) {
    FUN_0040cd46(s_error___couldn_t_initialize_grap_0043fd64);
    return 0;
  }
  FUN_0040d107();
  FUN_00421810(s_Kann_die_Autobahn_Raser_CD_Rom_n_0043fd34);
  FUN_00421845(s__data_0043fd20);
  FUN_0040cd46(s_xvga_init_fileio___s__0043fcfc);
  pbVar2 = FUN_00421925(&DAT_004516d0,(byte *)s_Mrcs_img_0043fd14);
  pbVar3 = FUN_00421925(&DAT_004517d8,(byte *)s_Mrcs_ind_0043fcf0);
  iVar1 = FUN_004204d0((LPCSTR)pbVar3,(LPCSTR)pbVar2);
  if (iVar1 != 0) {
    FUN_0040d01a(s__s__d____Unable_to_initialize_re_0043fcbc);
  }
  FUN_0040cd46(s_init_options___0043fcac);
  FUN_00402200();
  FUN_00408300((char *)&DAT_004516b8);
  FUN_0040af70();
  FUN_0040cd46(s_Init_controls___0043fc98);
  FUN_00421610();
  FUN_0040cd46(s_Init_sound___0043fc88);
  FUN_00408f50();
  FUN_0040cd46(s_Init_anims__MI_SURFACE_ALLOC___0043fc68);
  FUN_00409750(2);
  iVar1 = FUN_004097c0();
  if (iVar1 != 0) {
    FUN_0040d01a(s__s__d___Could_not_load_menu_cfg__0043fc40);
  }
  FUN_0040cd46(s_Use_windows95_mouse_0043fc28);
  FUN_00411b47(2);
  FUN_00411eac(2,0,0);
  FUN_0040cd46(s_Init_help____0043fc18);
  FUN_00411399();
  FUN_0040cd46(s_Init_mouse____0043fc08);
  FUN_00411ba3();
  FUN_00411e6d();
  FUN_0040cd46(s_Done_init_0043fbfc);
  pcVar4 = _strstr(pcVar5,s__FIRST_0043fbf4);
  if ((pcVar4 == (char *)0x0) && (pcVar5 = _strstr(pcVar5,s__FIRST_0043fbec), pcVar5 == (char *)0x0)
     ) {
    iVar1 = 0;
  }
  else {
    iVar1 = 1;
  }
  FUN_00420e30(0);
  if (iVar1 == 0) {
    FUN_00401950();
    iVar6 = FUN_00402190();
    if (iVar6 != 0) {
      FUN_00402180();
      FUN_00409090();
      FUN_0040a7c0();
      FUN_00409100();
    }
  }
  else {
    FUN_004099d0();
    FUN_0040ebdd(1,0);
    FUN_0040d107();
  }
  if (DAT_004516bc != 0) {
    iVar6 = FUN_0040aa00(s_C__work_raser_menu_prog_main_cpp_0043fa6c,0x166,DAT_004531d0);
    iVar6 = *(int *)(&DAT_00451b1e + iVar6 * 0x288);
    if ((iVar6 < 0) || (9 < iVar6)) {
      FUN_0040d01a(s__s___d__Incorrect_etappe_nr__Eta_0043fbc0);
    }
    FUN_00409af0(&DAT_0043c828,(uint *)(&PTR_s_speed_wav_0043f9d8)[iVar6]);
  }
  iVar1 = FUN_00401220(iVar1);
  if (iVar1 == 0x28) {
    FUN_00401b40();
    local_14 = 0x28;
    FUN_0040aa30();
  }
  else if (iVar1 == 0xff) {
    FUN_004099e0();
    FUN_0040ebdd(1,0);
    FUN_0040d107();
    local_14 = 0xff;
    FUN_0040aa30();
  }
  FUN_00409860();
  FUN_0040cd46(s_disable_all_mem_images___0043fba4);
  FUN_0041b150();
  FUN_0040cd46(s_Xvga_exit_fileio___0043fb8c);
  FUN_00420dd8();
  FUN_0040cd46(s_Xvga_exit_sound___0043fb78);
  FUN_0041c9c4();
  FUN_0040cd46(s_exit_xvga_lib___0043fb64);
  FUN_0040cede();
  FUN_0040cd46(s__________0043fb58);
  FUN_0040cd46(s___exit___0043fb4c);
  FUN_0040cd46(s__________0043fb58);
  return local_14;
}



/* ==== FUN_004095c0 @ 004095c0 ==== 
 * signature: int __cdecl FUN_004095c0(undefined4 param_1, undefined4 param_2, int param_3, int param_4)
 * body: 004095c0-00409603
 */

int __cdecl FUN_004095c0(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  
  iVar1 = *(int *)(*(int *)(DAT_0045845c + 8 + param_3 * 0xc) + 4 + param_4 * 8);
  if ((iVar1 < 0) || (DAT_00449114 < iVar1)) {
    FUN_0040d01a(s__s__d___m_af_image____d___d_____I_0043fe20);
  }
  return iVar1;
}



/* ==== FUN_00409610 @ 00409610 ==== 
 * signature: undefined __cdecl FUN_00409610(uint param_1)
 * body: 00409610-00409635
 */

void __cdecl FUN_00409610(uint param_1)

{
  int iVar1;
  
  iVar1 = FUN_00418190(param_1);
  while (iVar1 != 0) {
    FUN_0041786d();
    iVar1 = FUN_00418190(param_1);
  }
  return;
}



/* ==== FUN_00409640 @ 00409640 ==== 
 * signature: int __stdcall FUN_00409640(void)
 * body: 00409640-00409704
 */

int FUN_00409640(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_004151dc();
  if (iVar1 < 0x2711) {
    if (iVar1 == 10000) {
      FUN_00409610(0x1b);
      return 10000;
    }
    if (iVar1 == -1) {
      return -1;
    }
switchD_00409678_default:
    FUN_00415274();
    iVar2 = FUN_00418190(0xd);
    while (iVar2 != 0) {
      FUN_0041786d();
      iVar2 = FUN_00418190(0xd);
    }
  }
  else {
    switch(iVar1) {
    case 0x2711:
      if (DAT_0043fe1c != 0) {
        FUN_00409610(0x26);
        return iVar1;
      }
      break;
    case 0x2712:
      if (DAT_0043fe1c != 0) {
        FUN_00409610(0x28);
        return iVar1;
      }
      break;
    case 0x2713:
      if (DAT_0043fe1c != 0) {
        FUN_00409610(0x25);
        return iVar1;
      }
      break;
    case 0x2714:
      if (DAT_0043fe1c != 0) {
        FUN_00409610(0x27);
        return iVar1;
      }
      break;
    default:
      goto switchD_00409678_default;
    }
  }
  return iVar1;
}



/* ==== FUN_00409706 @ 00409706 ==== 
 * signature: int __fastcall FUN_00409706(undefined4 param_1, char param_2, int param_3)
 * body: 00409706-00409707
 */

/* WARNING: Control flow encountered bad instruction data */

int __fastcall FUN_00409706(undefined4 param_1,char param_2,int param_3)

{
  int in_EAX;
  int iVar1;
  int unaff_ESI;
  bool in_ZF;
  char in_SF;
  char in_OF;
  
  if (in_ZF || in_OF != in_SF) {
    *(char *)(unaff_ESI + -0x52ffbf6a) = *(char *)(unaff_ESI + -0x52ffbf6a) + param_2;
    *(char *)(in_EAX + -0x6f6f6f6e) = *(char *)(in_EAX + -0x6f6f6f6e) + param_2;
    iVar1 = FUN_00414116();
    return (iVar1 + -1 + param_3) % param_3;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== FUN_00409720 @ 00409720 ==== 
 * signature: int __cdecl FUN_00409720(int param_1)
 * body: 00409720-00409732
 */

int __cdecl FUN_00409720(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_00414116();
  return (iVar1 + -1 + param_1) % param_1;
}



/* ==== FUN_00409740 @ 00409740 ==== 
 * signature: int __cdecl FUN_00409740(int param_1)
 * body: 00409740-0040974d
 */

int __cdecl FUN_00409740(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_00414116();
  return (iVar1 + 1) % param_1;
}



/* ==== FUN_00409750 @ 00409750 ==== 
 * signature: undefined4 __cdecl FUN_00409750(uint param_1)
 * body: 00409750-004097b7
 */

undefined4 __cdecl FUN_00409750(uint param_1)

{
  int iVar1;
  byte *pbVar2;
  
  iVar1 = FUN_004182a0(0x440ed0);
  if (iVar1 != 0) {
    FUN_0040d01a(s_not_enough_memory_for_animations_004411e0);
  }
  pbVar2 = FUN_00421925(&DAT_004519c8,(byte *)s_menurc_img_004411d4);
  iVar1 = FUN_0041b257((LPCSTR)pbVar2,param_1);
  if (iVar1 != 0) {
    FUN_0040d01a(s_not_enough_memory_for_animation_d_004411ac);
  }
  FUN_00421a10();
  DAT_00451a90 = 1;
  return 0;
}



/* ==== FUN_004097c0 @ 004097c0 ==== 
 * signature: undefined4 __stdcall FUN_004097c0(void)
 * body: 004097c0-00409850
 */

undefined4 FUN_004097c0(void)

{
  byte *pbVar1;
  byte *pbVar2;
  int iVar3;
  undefined *puVar4;
  
  if (DAT_00451a90 == 0) {
    FUN_0040d01a(s__s__d____please_call_init_anims___00441210);
  }
  FUN_0041b107(&DAT_004589d0);
  FUN_00421a10();
  FUN_00421adf(0x440ed0,0x440dd8);
  puVar4 = &DAT_004589d0;
  pbVar1 = FUN_00421925(&DAT_00451900,(byte *)s_menurc_ind_00441204);
  pbVar2 = FUN_00421925(&DAT_004519c8,(byte *)s_menurc_img_004411d4);
  iVar3 = FUN_0041abaf((LPCSTR)pbVar2,(LPCSTR)pbVar1,(int)puVar4);
  if (iVar3 != 0) {
    FUN_0041b107(&DAT_004589d0);
    return 2000;
  }
  return 0;
}



/* ==== FUN_00409860 @ 00409860 ==== 
 * signature: undefined4 __stdcall FUN_00409860(void)
 * body: 00409860-004098a6
 */

undefined4 FUN_00409860(void)

{
  if (DAT_00451a90 == 0) {
    FUN_0040d01a(s__s__d____please_call_init_anims___00441210);
  }
  FUN_00421a10();
  FUN_00421adf(0x440ed0,0x440dd8);
  FUN_0041b107(&DAT_004589d0);
  return 0;
}



/* ==== FUN_004098b0 @ 004098b0 ==== 
 * signature: undefined __cdecl FUN_004098b0(byte * param_1)
 * body: 004098b0-004099af
 */

void __cdecl FUN_004098b0(byte *param_1)

{
  byte local_104 [260];
  
  FUN_0040ebdd(1,0);
  FUN_0040d107();
  FUN_0040ebdd(1,0);
  FUN_0040d107();
  FUN_00428ed0(local_104,&DAT_004589c0,(byte *)s__data_0043fd20,param_1,&DAT_00441264);
  FUN_00411e6d();
  FUN_0041786d();
  if (DAT_0043fa04 == 0) {
    FUN_00421366(local_104,((int)DAT_00443b8c + -0x140) / 2,(DAT_00443b90 + -0xf0) / 2,
                 (void *)(((int)DAT_00443b8c + 0x140) / 2),(DAT_00443b90 + 0xf0) / 2,1,0);
  }
  else {
    FUN_00421366(local_104,0,0,DAT_00443b8c,DAT_00443b90,1,0);
  }
  FUN_00411e2e();
  FUN_0040ebdd(1,0);
  FUN_0040d107();
  FUN_0040ebdd(1,0);
  FUN_0040d107();
  return;
}



/* ==== FUN_004099b0 @ 004099b0 ==== 
 * signature: undefined __stdcall FUN_004099b0(void)
 * body: 004099b0-004099bd
 */

void FUN_004099b0(void)

{
  FUN_004098b0(&DAT_00441268);
  return;
}



/* ==== FUN_004099c0 @ 004099c0 ==== 
 * signature: undefined __stdcall FUN_004099c0(void)
 * body: 004099c0-004099cd
 */

void FUN_004099c0(void)

{
  FUN_004098b0(&DAT_00441270);
  return;
}



/* ==== FUN_004099d0 @ 004099d0 ==== 
 * signature: undefined __stdcall FUN_004099d0(void)
 * body: 004099d0-004099dd
 */

void FUN_004099d0(void)

{
  FUN_004098b0((byte *)s_intro_00441274);
  return;
}



/* ==== FUN_004099e0 @ 004099e0 ==== 
 * signature: undefined __stdcall FUN_004099e0(void)
 * body: 004099e0-004099ed
 */

void FUN_004099e0(void)

{
  FUN_004098b0(&DAT_0044127c);
  return;
}



/* ==== FUN_004099f0 @ 004099f0 ==== 
 * signature: undefined4 __cdecl FUN_004099f0(int param_1)
 * body: 004099f0-00409a08
 */

undefined4 __cdecl FUN_004099f0(int param_1)

{
  if ((-1 < param_1) && (param_1 < DAT_004587a8)) {
    return 1;
  }
  return 0;
}



/* ==== FUN_00409a10 @ 00409a10 ==== 
 * signature: undefined __cdecl FUN_00409a10(int * param_1)
 * body: 00409a10-00409a7b
 */

void __cdecl FUN_00409a10(int *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *param_1;
  iVar2 = FUN_004099f0(iVar1);
  if (iVar2 != 0) {
    FUN_0040cd46(s_snd_buffer____d_0043c848);
    iVar2 = FUN_0041bfd7(iVar1);
    if (iVar2 != 0) {
      FUN_0040cd46(s_snd_buffer_is_busy__d_004416bc);
      FUN_0041c350(iVar1);
      FUN_0040cd46(s_snd_buffer_is_stopped__d_004416a0);
    }
    FUN_0040cd46(s_not_busy_snd_buffer____d_0043c82c);
  }
  *param_1 = -1;
  return;
}



/* ==== FUN_00409a80 @ 00409a80 ==== 
 * signature: undefined __cdecl FUN_00409a80(undefined4 param_1, int param_2)
 * body: 00409a80-00409a9f
 */

void __cdecl FUN_00409a80(undefined4 param_1,int param_2)

{
  FUN_00409bb0(&param_1,(void *)(param_2 * 0x1e + -0xc1c));
  return;
}



/* ==== FUN_00409aa0 @ 00409aa0 ==== 
 * signature: undefined __cdecl FUN_00409aa0(uint * param_1, uint * param_2)
 * body: 00409aa0-00409aea
 */

void __cdecl FUN_00409aa0(uint *param_1,uint *param_2)

{
  uint uVar1;
  
  if (DAT_004516b8 != 0) {
    FUN_00409a10((int *)param_1);
    uVar1 = FUN_0041dbdc(param_2,0);
    *param_1 = uVar1;
    FUN_00409a80(uVar1,DAT_004516c0 & 0xff);
    return;
  }
  *param_1 = 0xffffffff;
  return;
}



/* ==== FUN_00409af0 @ 00409af0 ==== 
 * signature: undefined __cdecl FUN_00409af0(uint * param_1, uint * param_2)
 * body: 00409af0-00409b36
 */

void __cdecl FUN_00409af0(uint *param_1,uint *param_2)

{
  uint uVar1;
  
  if (DAT_004516bc != 0) {
    FUN_00409a10((int *)param_1);
    uVar1 = FUN_0041dbdc(param_2,1);
    *param_1 = uVar1;
    FUN_00409a80(uVar1,(uint)DAT_004516c0._1_1_);
    return;
  }
  *param_1 = 0xffffffff;
  return;
}



/* ==== FUN_00409b40 @ 00409b40 ==== 
 * signature: undefined __cdecl FUN_00409b40(int * param_1)
 * body: 00409b40-00409ba4
 */

void __cdecl FUN_00409b40(int *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *param_1;
  iVar2 = FUN_004099f0(iVar1);
  if (iVar2 != 0) {
    FUN_0040cd46(s_snd_buffer____d_0043c848);
    if (DAT_004516b8 != 0) {
      iVar2 = FUN_0041bfd7(iVar1);
      while (iVar2 != 0) {
        FUN_0041786d();
        iVar2 = FUN_0041bfd7(iVar1);
      }
    }
    FUN_0040cd46(s_not_busy_snd_buffer____d_0043c82c);
  }
  FUN_00409a10(param_1);
  return;
}



/* ==== FUN_00409bb0 @ 00409bb0 ==== 
 * signature: undefined4 __cdecl FUN_00409bb0(int * param_1, void * param_2)
 * body: 00409bb0-00409be7
 */

undefined4 __cdecl FUN_00409bb0(int *param_1,void *param_2)

{
  int iVar1;
  
  iVar1 = FUN_004099f0(*param_1);
  if (iVar1 != 0) {
    FUN_0041d43d(param_2,*param_1,(int)param_2);
    return 1;
  }
  FUN_00409a10(param_1);
  return 0;
}



/* ==== FUN_00409bf0 @ 00409bf0 ==== 
 * signature: undefined4 __cdecl FUN_00409bf0(int param_1)
 * body: 00409bf0-00409c13
 */

undefined4 __cdecl FUN_00409bf0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_004099f0(param_1);
  if (iVar1 != 0) {
    uVar2 = FUN_0041d525(param_1);
    return uVar2;
  }
  return 0xfffff3e4;
}



/* ==== FUN_00409c20 @ 00409c20 ==== 
 * signature: undefined __cdecl FUN_00409c20(char * param_1)
 * body: 00409c20-00409d72
 */

void __cdecl FUN_00409c20(char *param_1)

{
  int iVar1;
  void *this;
  int iVar2;
  void *this_00;
  
  FUN_0040cd46(s_Entry_nsp_req_open_screen_00441ff8);
  FUN_004153a1(0,1,0,0,DAT_00443b8c,DAT_00443b90,0);
  FUN_004127ed(this,1);
  FUN_004153a1(1,2,0,0,DAT_00443b8c,DAT_00443b90,0);
  FUN_0041156d(1);
  iVar1 = FUN_004095c0(s_C__work_raser_menu_prog_req_nsp__00441fd4,0x47,0x38,0);
  FUN_004160de(1,iVar1,DAT_00443b8c / 2,DAT_00443b90 / 2,0);
  FUN_0040fe10(0x4345d8);
  FUN_0040c9d0(1,0xaa,0xaa,0x14a,s_Gebe_deinen_Namen_ein_und_werde_M_00441f84);
  iVar2 = (DAT_00443b8c + -0x191) / 2;
  iVar1 = (DAT_00443b90 + -0xde) / 2;
  FUN_0040c860(1,iVar2 + 10,iVar1 + 8,iVar2 + 0x186,iVar1 + 0x21,0x434540,param_1);
  FUN_0041289a(this_00,1);
  FUN_0040d107();
  FUN_00414ded(0x451a98);
  FUN_00422209(0x441b40,0x3f,0x7c,0x3f,0x7c,0x3f,0x6a);
  return;
}



/* ==== FUN_00409d80 @ 00409d80 ==== 
 * signature: undefined __stdcall FUN_00409d80(void)
 * body: 00409d80-00409dc4
 */

void FUN_00409d80(void)

{
  FUN_0040cd46(s_Entry_nsp_req_close_screen_00442014);
  FUN_0040fe10(0x4345d8);
  FUN_00410610(0x3f);
  FUN_00410640(0xff);
  FUN_00406510();
  FUN_00415274();
  FUN_00406540();
  FUN_00414ce1();
  return;
}



/* ==== FUN_00409dd0 @ 00409dd0 ==== 
 * signature: bool __cdecl FUN_00409dd0(char * param_1, size_t param_2)
 * body: 00409dd0-00409e28
 */

bool __cdecl FUN_00409dd0(char *param_1,size_t param_2)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  char local_8 [8];
  
  FUN_004221a3(2,0,local_8,8);
  iVar2 = -1;
  pcVar3 = local_8;
  do {
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  if (iVar2 != -2) {
    _strncpy(param_1,local_8,param_2);
  }
  iVar2 = -1;
  pcVar3 = local_8;
  do {
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  return iVar2 != -2;
}



/* ==== FUN_00409e30 @ 00409e30 ==== 
 * signature: undefined4 __cdecl FUN_00409e30(char * param_1, size_t param_2, char * param_3)
 * body: 00409e30-00409f28
 */

undefined4 __cdecl FUN_00409e30(char *param_1,size_t param_2,char *param_3)

{
  bool bVar1;
  int iVar2;
  undefined3 extraout_var;
  undefined4 uVar3;
  uint local_4;
  
  bVar1 = true;
  uVar3 = 0;
  local_4 = 0xffffffff;
  FUN_00409c20(param_3);
  do {
    iVar2 = FUN_00409640();
    if (iVar2 < 0x2711) {
      if (iVar2 == 10000) {
        FUN_00414133(1);
LAB_00409e7e:
        uVar3 = 1;
        bVar1 = false;
      }
      else if (iVar2 == 0) {
LAB_00409ea3:
        bVar1 = FUN_00409dd0(param_1,param_2);
        bVar1 = CONCAT31(extraout_var,bVar1) == 0;
      }
      else if (iVar2 == 1) goto LAB_00409e7e;
    }
    else {
      if (iVar2 == 0x2711) {
        FUN_00409aa0(&local_4,(uint *)s_click3_wav_00436c88);
        iVar2 = FUN_00409720(2);
        FUN_00414133(iVar2);
      }
      else {
        if (iVar2 != 0x2712) {
          if (iVar2 != 0x2715) goto LAB_00409f14;
          FUN_00414133(0);
          goto LAB_00409ea3;
        }
        FUN_00409aa0(&local_4,(uint *)s_click3_wav_00436c88);
        iVar2 = FUN_00409740(2);
        FUN_00414133(iVar2);
      }
      FUN_00409b40((int *)&local_4);
    }
LAB_00409f14:
    if (!bVar1) {
      FUN_00409d80();
      return uVar3;
    }
  } while( true );
}



/* ==== thunk_FUN_00409f40 @ 00409f30 ==== 
 * signature: undefined __stdcall thunk_FUN_00409f40(void)
 * body: 00409f30-00409f34
 * thunk to: FUN_00409f40
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_00409f40(void)

{
  int iVar1;
  
  _DAT_00451aac = 0;
  iVar1 = (DAT_00443b8c + -0x191) / 2;
  _DAT_00451ab0 = 0;
  _DAT_00451a98 = iVar1 + 0x18;
  _DAT_00451ab4 = iVar1 + 0xd6;
  _DAT_00451a9c = (DAT_00443b90 + -0xde) / 2 + 0xb7;
  _DAT_00451aa0 = 1;
  _DAT_00451ab8 = _DAT_00451a9c;
  _DAT_00451aa8 = 1;
  _DAT_00451abc = 1;
  _DAT_00451ae0 = 1;
  _DAT_00451aec = 0xffffffff;
  _DAT_00451af0 = 0xffffffff;
  _DAT_00451af4 = 0xffffffff;
  _DAT_00451afc = 0xffffffff;
  _DAT_00451ac8 = 0;
  _DAT_00451ae4 = 0;
  _DAT_00451b00 = 0;
  _DAT_00451aa4 = &DAT_00441af0;
  _DAT_00451ac0 = &DAT_00441b15;
  _DAT_00451ac4 = 3;
  _DAT_00451acc = 0;
  _DAT_00451ad0 = 0x118;
  _DAT_00451ad4 = 0xff;
  _DAT_00451ad8 = 7;
  _DAT_00451adc = &DAT_00441b40;
  _DAT_00451ae8 = 0;
  _DAT_00451af8 = 0;
  _DAT_00451b04 = 0;
  return;
}



/* ==== FUN_00409f40 @ 00409f40 ==== 
 * signature: undefined __stdcall FUN_00409f40(void)
 * body: 00409f40-0040a03c
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00409f40(void)

{
  int iVar1;
  
  _DAT_00451aac = 0;
  iVar1 = (DAT_00443b8c + -0x191) / 2;
  _DAT_00451ab0 = 0;
  _DAT_00451a98 = iVar1 + 0x18;
  _DAT_00451ab4 = iVar1 + 0xd6;
  _DAT_00451a9c = (DAT_00443b90 + -0xde) / 2 + 0xb7;
  _DAT_00451aa0 = 1;
  _DAT_00451ab8 = _DAT_00451a9c;
  _DAT_00451aa8 = 1;
  _DAT_00451abc = 1;
  _DAT_00451ae0 = 1;
  _DAT_00451aec = 0xffffffff;
  _DAT_00451af0 = 0xffffffff;
  _DAT_00451af4 = 0xffffffff;
  _DAT_00451afc = 0xffffffff;
  _DAT_00451ac8 = 0;
  _DAT_00451ae4 = 0;
  _DAT_00451b00 = 0;
  _DAT_00451aa4 = &DAT_00441af0;
  _DAT_00451ac0 = &DAT_00441b15;
  _DAT_00451ac4 = 3;
  _DAT_00451acc = 0;
  _DAT_00451ad0 = 0x118;
  _DAT_00451ad4 = 0xff;
  _DAT_00451ad8 = 7;
  _DAT_00451adc = &DAT_00441b40;
  _DAT_00451ae8 = 0;
  _DAT_00451af8 = 0;
  _DAT_00451b04 = 0;
  return;
}



/* ==== FUN_0040a040 @ 0040a040 ==== 
 * signature: undefined __cdecl FUN_0040a040(int param_1, byte * param_2, int * param_3, uint * param_4)
 * body: 0040a040-0040a2ac
 */

void __cdecl FUN_0040a040(int param_1,byte *param_2,int *param_3,uint *param_4)

{
  int iVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  byte *pbVar6;
  int iVar7;
  byte *pbVar8;
  int iVar9;
  bool bVar10;
  byte bVar11;
  
  iVar4 = FUN_0040aa00(s_C__work_raser_menu_prog_slotio_c_0044256c,0x2d,param_1);
  iVar7 = 1;
  iVar1 = *(int *)(&DAT_00451b1e + iVar4 * 0x288);
  *param_3 = 0;
  iVar4 = iVar1 + 1;
  if (1 < iVar4) {
    do {
      iVar9 = 0;
      do {
        bVar2 = FUN_0040a970((byte)iVar7);
        bVar3 = FUN_0040a9a0((byte)iVar9);
        iVar5 = FUN_0040aa00(s_C__work_raser_menu_prog_slotio_c_0044256c,0x39,param_1);
        pbVar8 = &DAT_00451b61 + ((uint)bVar3 + (uint)bVar2 * 4) * 0xe + iVar5 * 0x288;
        pbVar6 = param_2;
        do {
          bVar2 = *pbVar6;
          bVar10 = bVar2 < *pbVar8;
          if (bVar2 != *pbVar8) {
LAB_0040a113:
            iVar5 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
            goto LAB_0040a118;
          }
          if (bVar2 == 0) break;
          bVar2 = pbVar6[1];
          bVar10 = bVar2 < pbVar8[1];
          if (bVar2 != pbVar8[1]) goto LAB_0040a113;
          pbVar6 = pbVar6 + 2;
          pbVar8 = pbVar8 + 2;
        } while (bVar2 != 0);
        iVar5 = 0;
LAB_0040a118:
        if (iVar5 == 0) {
          bVar2 = FUN_0040a970((byte)iVar7);
          bVar3 = FUN_0040a9a0((byte)iVar9);
          iVar5 = FUN_0040aa00(s_C__work_raser_menu_prog_slotio_c_0044256c,0x3e,param_1);
          *param_3 = *param_3 +
                     *(int *)(&DAT_00451b6a + ((uint)bVar3 + (uint)bVar2 * 4) * 0xe + iVar5 * 0x288)
          ;
        }
        iVar9 = iVar9 + 1;
      } while (iVar9 < 4);
      iVar7 = iVar7 + 1;
    } while (iVar7 < iVar4);
  }
  iVar4 = 0;
  *param_4 = 0;
  do {
    bVar11 = (byte)iVar1;
    bVar2 = FUN_0040a970(bVar11);
    bVar3 = FUN_0040a9a0((byte)iVar4);
    iVar7 = FUN_0040aa00(s_C__work_raser_menu_prog_slotio_c_0044256c,0x4a,param_1);
    pbVar8 = &DAT_00451b61 + ((uint)bVar3 + (uint)bVar2 * 4) * 0xe + iVar7 * 0x288;
    pbVar6 = param_2;
    do {
      bVar2 = *pbVar6;
      bVar10 = bVar2 < *pbVar8;
      if (bVar2 != *pbVar8) {
LAB_0040a22f:
        iVar7 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
        goto LAB_0040a234;
      }
      if (bVar2 == 0) break;
      bVar2 = pbVar6[1];
      bVar10 = bVar2 < pbVar8[1];
      if (bVar2 != pbVar8[1]) goto LAB_0040a22f;
      pbVar6 = pbVar6 + 2;
      pbVar8 = pbVar8 + 2;
    } while (bVar2 != 0);
    iVar7 = 0;
LAB_0040a234:
    if (iVar7 == 0) {
      bVar2 = FUN_0040a970(bVar11);
      bVar3 = FUN_0040a9a0((byte)iVar4);
      iVar7 = FUN_0040aa00(s_C__work_raser_menu_prog_slotio_c_0044256c,0x4f,param_1);
      *param_4 = (uint)(byte)(&DAT_00451b60)[((uint)bVar3 + (uint)bVar2 * 4) * 0xe + iVar7 * 0x288];
    }
    iVar4 = iVar4 + 1;
    if (3 < iVar4) {
      return;
    }
  } while( true );
}



/* ==== FUN_0040a2b0 @ 0040a2b0 ==== 
 * signature: undefined __cdecl FUN_0040a2b0(int param_1, int param_2)
 * body: 0040a2b0-0040a7b9
 */

void __cdecl FUN_0040a2b0(int param_1,int param_2)

{
  undefined1 *puVar1;
  char cVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  byte bVar12;
  char *pcVar13;
  int iVar14;
  char *pcVar15;
  int local_8;
  
  local_8 = -1;
  if ((param_2 < 0) || (3 < param_2)) {
    FUN_0040d01a(s__s___d__Illegal_index_for_highsc_00442590);
  }
  iVar14 = 0;
  puVar1 = (undefined1 *)(param_1 + param_2 * 0xe);
  do {
    bVar3 = FUN_0040a9a0((byte)iVar14);
    bVar4 = FUN_0040a970(0);
    iVar8 = FUN_0040aa00(s_C__work_raser_menu_prog_slotio_c_0044256c,0x6c,DAT_004531d0);
    iVar9 = iVar14;
    if (*(int *)(puVar1 + 10) <
        *(int *)(&DAT_00451b6a + ((uint)bVar3 + (uint)bVar4 * 4) * 0xe + iVar8 * 0x288)) break;
    iVar14 = iVar14 + 1;
    iVar9 = local_8;
  } while (iVar14 < 4);
  local_8 = iVar9;
  if (local_8 != -1) {
    iVar14 = 3;
    if (local_8 < 3) {
      do {
        bVar12 = (byte)iVar14;
        bVar3 = bVar12 - 1;
        bVar4 = FUN_0040a9a0(bVar3);
        bVar5 = FUN_0040a970(0);
        iVar9 = FUN_0040aa00(s_C__work_raser_menu_prog_slotio_c_0044256c,0x82,DAT_004531d0);
        bVar6 = FUN_0040a9a0(bVar12);
        bVar7 = FUN_0040a970(0);
        iVar8 = FUN_0040aa00(s_C__work_raser_menu_prog_slotio_c_0044256c,0x82,DAT_004531d0);
        (&DAT_00451b60)[((uint)bVar6 + (uint)bVar7 * 4) * 0xe + iVar8 * 0x288] =
             (&DAT_00451b60)[((uint)bVar4 + (uint)bVar5 * 4) * 0xe + iVar9 * 0x288];
        bVar4 = FUN_0040a9a0(bVar3);
        bVar5 = FUN_0040a970(0);
        iVar9 = FUN_0040aa00(s_C__work_raser_menu_prog_slotio_c_0044256c,0x83,DAT_004531d0);
        bVar6 = FUN_0040a9a0(bVar12);
        bVar7 = FUN_0040a970(0);
        iVar8 = FUN_0040aa00(s_C__work_raser_menu_prog_slotio_c_0044256c,0x83,DAT_004531d0);
        uVar10 = 0xffffffff;
        pcVar13 = &DAT_00451b61 + ((uint)bVar4 + (uint)bVar5 * 4) * 0xe + iVar9 * 0x288;
        do {
          pcVar15 = pcVar13;
          if (uVar10 == 0) break;
          uVar10 = uVar10 - 1;
          pcVar15 = pcVar13 + 1;
          cVar2 = *pcVar13;
          pcVar13 = pcVar15;
        } while (cVar2 != '\0');
        uVar10 = ~uVar10;
        pcVar13 = pcVar15 + -uVar10;
        pcVar15 = &DAT_00451b61 + ((uint)bVar6 + (uint)bVar7 * 4) * 0xe + iVar8 * 0x288;
        for (uVar11 = uVar10 >> 2; uVar11 != 0; uVar11 = uVar11 - 1) {
          *(undefined4 *)pcVar15 = *(undefined4 *)pcVar13;
          pcVar13 = pcVar13 + 4;
          pcVar15 = pcVar15 + 4;
        }
        for (uVar10 = uVar10 & 3; uVar10 != 0; uVar10 = uVar10 - 1) {
          *pcVar15 = *pcVar13;
          pcVar13 = pcVar13 + 1;
          pcVar15 = pcVar15 + 1;
        }
        bVar3 = FUN_0040a9a0(bVar3);
        bVar4 = FUN_0040a970(0);
        iVar9 = FUN_0040aa00(s_C__work_raser_menu_prog_slotio_c_0044256c,0x84,DAT_004531d0);
        bVar5 = FUN_0040a9a0(bVar12);
        bVar6 = FUN_0040a970(0);
        iVar8 = FUN_0040aa00(s_C__work_raser_menu_prog_slotio_c_0044256c,0x84,DAT_004531d0);
        iVar14 = iVar14 + -1;
        *(undefined4 *)(&DAT_00451b6a + ((uint)bVar5 + (uint)bVar6 * 4) * 0xe + iVar8 * 0x288) =
             *(undefined4 *)(&DAT_00451b6a + ((uint)bVar3 + (uint)bVar4 * 4) * 0xe + iVar9 * 0x288);
      } while (local_8 < iVar14);
    }
    bVar5 = (byte)local_8;
    bVar3 = FUN_0040a9a0(bVar5);
    bVar4 = FUN_0040a970(0);
    iVar14 = FUN_0040aa00(s_C__work_raser_menu_prog_slotio_c_0044256c,0x89,DAT_004531d0);
    (&DAT_00451b60)[((uint)bVar3 + (uint)bVar4 * 4) * 0xe + iVar14 * 0x288] = *puVar1;
    bVar3 = FUN_0040a9a0(bVar5);
    bVar4 = FUN_0040a970(0);
    iVar14 = FUN_0040aa00(s_C__work_raser_menu_prog_slotio_c_0044256c,0x8a,DAT_004531d0);
    uVar10 = 0xffffffff;
    pcVar13 = puVar1 + 1;
    do {
      pcVar15 = pcVar13;
      if (uVar10 == 0) break;
      uVar10 = uVar10 - 1;
      pcVar15 = pcVar13 + 1;
      cVar2 = *pcVar13;
      pcVar13 = pcVar15;
    } while (cVar2 != '\0');
    uVar10 = ~uVar10;
    pcVar13 = pcVar15 + -uVar10;
    pcVar15 = &DAT_00451b61 + ((uint)bVar3 + (uint)bVar4 * 4) * 0xe + iVar14 * 0x288;
    for (uVar11 = uVar10 >> 2; uVar11 != 0; uVar11 = uVar11 - 1) {
      *(undefined4 *)pcVar15 = *(undefined4 *)pcVar13;
      pcVar13 = pcVar13 + 4;
      pcVar15 = pcVar15 + 4;
    }
    for (uVar10 = uVar10 & 3; uVar10 != 0; uVar10 = uVar10 - 1) {
      *pcVar15 = *pcVar13;
      pcVar13 = pcVar13 + 1;
      pcVar15 = pcVar15 + 1;
    }
    bVar3 = FUN_0040a9a0(bVar5);
    bVar4 = FUN_0040a970(0);
    iVar14 = FUN_0040aa00(s_C__work_raser_menu_prog_slotio_c_0044256c,0x8b,DAT_004531d0);
    *(undefined4 *)(&DAT_00451b6a + ((uint)bVar3 + (uint)bVar4 * 4) * 0xe + iVar14 * 0x288) =
         *(undefined4 *)(puVar1 + 10);
  }
  return;
}



/* ==== FUN_0040a7c0 @ 0040a7c0 ==== 
 * signature: undefined __stdcall FUN_0040a7c0(void)
 * body: 0040a7c0-0040a966
 */

void FUN_0040a7c0(void)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  byte *pbVar8;
  byte *pbVar9;
  byte *pbVar10;
  char *pcVar11;
  char *pcVar12;
  byte local_4c [4];
  int local_48;
  byte local_44 [12];
  undefined1 local_38;
  byte local_37 [41];
  byte local_e;
  byte local_d [9];
  int local_4;
  
  iVar4 = 0;
  pbVar8 = local_37;
  do {
    iVar4 = iVar4 + 1;
    wsprintfA((LPSTR)local_44,s_racer__d_0043666c,iVar4);
    FUN_0040a040(DAT_004531d0,local_44,&local_48,(uint *)local_4c);
    uVar6 = 0xffffffff;
    pbVar9 = local_44;
    do {
      pbVar10 = pbVar9;
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      pbVar10 = pbVar9 + 1;
      bVar2 = *pbVar9;
      pbVar9 = pbVar10;
    } while (bVar2 != 0);
    uVar6 = ~uVar6;
    pbVar8[-1] = local_4c[0];
    pbVar9 = pbVar10 + -uVar6;
    pbVar10 = pbVar8;
    for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
      *(undefined4 *)pbVar10 = *(undefined4 *)pbVar9;
      pbVar9 = pbVar9 + 4;
      pbVar10 = pbVar10 + 4;
    }
    for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
      *pbVar10 = *pbVar9;
      pbVar9 = pbVar9 + 1;
      pbVar10 = pbVar10 + 1;
    }
    *(int *)(pbVar8 + 9) = local_48;
    pbVar8 = pbVar8 + 0xe;
  } while (iVar4 < 3);
  iVar4 = FUN_0040aa00(s_C__work_raser_menu_prog_slotio_c_0044256c,0xae,DAT_004531d0);
  uVar6 = 0xffffffff;
  pcVar11 = &DAT_00451b10 + iVar4 * 0x288;
  do {
    pcVar12 = pcVar11;
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    pcVar12 = pcVar11 + 1;
    cVar1 = *pcVar11;
    pcVar11 = pcVar12;
  } while (cVar1 != '\0');
  uVar6 = ~uVar6;
  pbVar8 = (byte *)(pcVar12 + -uVar6);
  pbVar9 = local_44;
  for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
    *(undefined4 *)pbVar9 = *(undefined4 *)pbVar8;
    pbVar8 = pbVar8 + 4;
    pbVar9 = pbVar9 + 4;
  }
  for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
    *pbVar9 = *pbVar8;
    pbVar8 = pbVar8 + 1;
    pbVar9 = pbVar9 + 1;
  }
  FUN_0040a040(DAT_004531d0,local_44,&local_48,(uint *)local_4c);
  uVar6 = 0xffffffff;
  pbVar8 = local_44;
  do {
    pbVar9 = pbVar8;
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    pbVar9 = pbVar8 + 1;
    bVar2 = *pbVar8;
    pbVar8 = pbVar9;
  } while (bVar2 != 0);
  uVar6 = ~uVar6;
  local_e = local_4c[0];
  pbVar8 = pbVar9 + -uVar6;
  pbVar9 = local_d;
  for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
    *(undefined4 *)pbVar9 = *(undefined4 *)pbVar8;
    pbVar8 = pbVar8 + 4;
    pbVar9 = pbVar9 + 4;
  }
  for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
    *pbVar9 = *pbVar8;
    pbVar8 = pbVar8 + 1;
    pbVar9 = pbVar9 + 1;
  }
  iVar4 = 0;
  local_4 = local_48;
  do {
    bVar2 = FUN_0040a9a0((byte)iVar4);
    bVar3 = FUN_0040a970(0);
    iVar5 = FUN_0040aa00(s_C__work_raser_menu_prog_slotio_c_0044256c,0xba,DAT_004531d0);
    iVar4 = iVar4 + 1;
    *(undefined4 *)(&DAT_00451b6a + ((uint)bVar2 + (uint)bVar3 * 4) * 0xe + iVar5 * 0x288) =
         0xfffffff;
  } while (iVar4 < 4);
  iVar4 = 0;
  do {
    FUN_0040a2b0((int)&local_38,iVar4);
    iVar4 = iVar4 + 1;
  } while (iVar4 < 4);
  return;
}



/* ==== FUN_0040a970 @ 0040a970 ==== 
 * signature: byte __cdecl FUN_0040a970(byte param_1)
 * body: 0040a970-0040a99c
 */

byte __cdecl FUN_0040a970(byte param_1)

{
  if (9 < param_1) {
    FUN_0040d01a(s__s___d___Highscores__Incorrect_i_004425cc);
  }
  return param_1;
}



/* ==== FUN_0040a9a0 @ 0040a9a0 ==== 
 * signature: byte __cdecl FUN_0040a9a0(byte param_1)
 * body: 0040a9a0-0040a9cc
 */

byte __cdecl FUN_0040a9a0(byte param_1)

{
  if (3 < param_1) {
    FUN_0040d01a(s__s___d___Highscores__Incorrect_i_004425fc);
  }
  return param_1;
}



/* ==== FUN_0040a9d0 @ 0040a9d0 ==== 
 * signature: int __cdecl FUN_0040a9d0(undefined4 param_1, undefined4 param_2, int param_3)
 * body: 0040a9d0-0040a9f9
 */

int __cdecl FUN_0040a9d0(undefined4 param_1,undefined4 param_2,int param_3)

{
  if ((param_3 < 0) || (5 < param_3)) {
    FUN_0040d01a(s__s__d__Incorrect_key__d_0044262c);
  }
  return param_3;
}



/* ==== FUN_0040aa00 @ 0040aa00 ==== 
 * signature: int __cdecl FUN_0040aa00(undefined4 param_1, undefined4 param_2, int param_3)
 * body: 0040aa00-0040aa29
 */

int __cdecl FUN_0040aa00(undefined4 param_1,undefined4 param_2,int param_3)

{
  if ((param_3 < 0) || (8 < param_3)) {
    FUN_0040d01a(s__s__d__Incorrect_slot_index__d_00442644);
  }
  return param_3;
}



/* ==== FUN_0040aa30 @ 0040aa30 ==== 
 * signature: undefined __stdcall FUN_0040aa30(void)
 * body: 0040aa30-0040aa7e
 */

void FUN_0040aa30(void)

{
  uint uVar1;
  
  FUN_0040cd46(s__s__d___Entry_save_slot_0044269c);
  uVar1 = FUN_004013d0(&DAT_00451b08,0x16c8,s_SLOTS_RAS_00442690);
  if (uVar1 != 0) {
    FUN_0040d01a(s__s__d___save_slot____Failed_writ_00442664);
  }
  return;
}



/* ==== FUN_0040aa80 @ 0040aa80 ==== 
 * signature: undefined __stdcall FUN_0040aa80(void)
 * body: 0040aa80-0040aaf6
 */

void FUN_0040aa80(void)

{
  int iVar1;
  uint uVar2;
  
  FUN_0040cd46(s__s__d___Entry_load_slot_0044271c);
  iVar1 = FUN_004012d0(s_SLOTS_RAS_00442690);
  if (iVar1 == 0) {
    FUN_0040d01a(s__s__d___load_slot____File__s_doe_004426ec);
  }
  uVar2 = FUN_00401320(&DAT_00451b08,0x16c8,s_SLOTS_RAS_00442690);
  if (uVar2 != 0) {
    FUN_0040d01a(s__s__d___load_slot____Error_readi_004426b8);
  }
  return;
}



/* ==== FUN_0040ab00 @ 0040ab00 ==== 
 * signature: undefined __cdecl FUN_0040ab00(int param_1)
 * body: 0040ab00-0040af68
 */

void __cdecl FUN_0040ab00(int param_1)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  byte bVar6;
  byte bVar7;
  
  FUN_0040aa00(s_C__work_raser_menu_prog_slotio_c_0044256c,0x19c,param_1);
  if (DAT_00442568 == -1) {
    FUN_0040d01a(s__s___d__Start_budget_not_initted_00442738);
  }
  iVar3 = FUN_0040aa00(s_C__work_raser_menu_prog_slotio_c_0044256c,0x1a4,param_1);
  *(undefined4 *)(&DAT_00451b08 + iVar3 * 0x288) = 0;
  iVar3 = FUN_0040aa00(s_C__work_raser_menu_prog_slotio_c_0044256c,0x1a5,param_1);
  *(undefined4 *)(&DAT_00451b1a + iVar3 * 0x288) = 0;
  iVar3 = FUN_0040aa00(s_C__work_raser_menu_prog_slotio_c_0044256c,0x1a6,param_1);
  *(undefined4 *)(&DAT_00451b1e + iVar3 * 0x288) = 0;
  iVar3 = FUN_0040aa00(s_C__work_raser_menu_prog_slotio_c_0044256c,0x1a7,param_1);
  *(undefined4 *)(&DAT_00451b22 + iVar3 * 0x288) = 0;
  iVar3 = FUN_0040aa00(s_C__work_raser_menu_prog_slotio_c_0044256c,0x1a8,param_1);
  (&DAT_00451b10)[iVar3 * 0x288] = 0;
  iVar3 = FUN_0040aa00(s_C__work_raser_menu_prog_slotio_c_0044256c,0x1a9,param_1);
  *(undefined4 *)(&DAT_00451b0c + iVar3 * 0x288) = 0;
  iVar3 = FUN_0040aa00(s_C__work_raser_menu_prog_slotio_c_0044256c,0x1aa,param_1);
  *(int *)(&DAT_00451b26 + iVar3 * 0x288) = DAT_00442568;
  iVar3 = FUN_0040aa00(s_C__work_raser_menu_prog_slotio_c_0044256c,0x1ab,param_1);
  (&DAT_00451b2a)[iVar3 * 0x288] = 0;
  iVar3 = FUN_0040aa00(s_C__work_raser_menu_prog_slotio_c_0044256c,0x1ac,param_1);
  *(undefined4 *)(&DAT_00451b2b + iVar3 * 0x288) = 0;
  iVar3 = FUN_0040aa00(s_C__work_raser_menu_prog_slotio_c_0044256c,0x1ad,param_1);
  *(undefined4 *)(&DAT_00451b2f + iVar3 * 0x288) = 0;
  iVar3 = FUN_0040aa00(s_C__work_raser_menu_prog_slotio_c_0044256c,0x1ae,param_1);
  *(undefined4 *)(&DAT_00451b33 + iVar3 * 0x288) = 0;
  iVar3 = FUN_0040aa00(s_C__work_raser_menu_prog_slotio_c_0044256c,0x1af,param_1);
  *(undefined4 *)(&DAT_00451b37 + iVar3 * 0x288) = 0;
  iVar3 = FUN_0040aa00(s_C__work_raser_menu_prog_slotio_c_0044256c,0x1b0,param_1);
  *(undefined4 *)(&DAT_00451b3b + iVar3 * 0x288) = 0;
  iVar3 = FUN_0040aa00(s_C__work_raser_menu_prog_slotio_c_0044256c,0x1b1,param_1);
  *(undefined4 *)(&DAT_00451b3f + iVar3 * 0x288) = 0;
  iVar3 = FUN_0040aa00(s_C__work_raser_menu_prog_slotio_c_0044256c,0x1b4,param_1);
  *(undefined4 *)(&DAT_00451b43 + iVar3 * 0x288) = 0x25;
  iVar3 = FUN_0040aa00(s_C__work_raser_menu_prog_slotio_c_0044256c,0x1b5,param_1);
  *(undefined4 *)(&DAT_00451b47 + iVar3 * 0x288) = 0x27;
  iVar3 = FUN_0040aa00(s_C__work_raser_menu_prog_slotio_c_0044256c,0x1b6,param_1);
  *(undefined4 *)(&DAT_00451b4b + iVar3 * 0x288) = 0x26;
  iVar3 = FUN_0040aa00(s_C__work_raser_menu_prog_slotio_c_0044256c,0x1b7,param_1);
  *(undefined4 *)(&DAT_00451b4f + iVar3 * 0x288) = 0x28;
  iVar3 = FUN_0040aa00(s_C__work_raser_menu_prog_slotio_c_0044256c,0x1b8,param_1);
  *(undefined4 *)(&DAT_00451b53 + iVar3 * 0x288) = 0x11;
  iVar3 = FUN_0040aa00(s_C__work_raser_menu_prog_slotio_c_0044256c,0x1b9,param_1);
  *(undefined4 *)(&DAT_00451b57 + iVar3 * 0x288) = 0x12;
  iVar3 = FUN_0040aa00(s_C__work_raser_menu_prog_slotio_c_0044256c,0x1bb,param_1);
  *(undefined4 *)(&DAT_00451b5b + iVar3 * 0x288) = 0x32;
  iVar3 = FUN_0040aa00(s_C__work_raser_menu_prog_slotio_c_0044256c,0x1be,param_1);
  iVar5 = 0;
  (&DAT_00451b5f)[iVar3 * 0x288] = 0;
  do {
    iVar3 = 0;
    do {
      bVar6 = (byte)iVar5;
      bVar1 = FUN_0040a970(bVar6);
      bVar7 = (byte)iVar3;
      bVar2 = FUN_0040a9a0(bVar7);
      iVar4 = FUN_0040aa00(s_C__work_raser_menu_prog_slotio_c_0044256c,0x1c4,param_1);
      (&DAT_00451b60)[((uint)bVar2 + (uint)bVar1 * 4) * 0xe + iVar4 * 0x288] = 0;
      bVar1 = FUN_0040a970(bVar6);
      bVar2 = FUN_0040a9a0(bVar7);
      iVar4 = FUN_0040aa00(s_C__work_raser_menu_prog_slotio_c_0044256c,0x1c5,param_1);
      (&DAT_00451b61)[((uint)bVar2 + (uint)bVar1 * 4) * 0xe + iVar4 * 0x288] = 0;
      bVar1 = FUN_0040a970(bVar6);
      bVar2 = FUN_0040a9a0(bVar7);
      iVar4 = FUN_0040aa00(s_C__work_raser_menu_prog_slotio_c_0044256c,0x1c6,param_1);
      *(undefined4 *)(&DAT_00451b6a + ((uint)bVar2 + (uint)bVar1 * 4) * 0xe + iVar4 * 0x288) = 0;
      iVar3 = iVar3 + 1;
    } while (iVar3 < 4);
    iVar5 = iVar5 + 1;
  } while (iVar5 < 10);
  return;
}



/* ==== FUN_0040af70 @ 0040af70 ==== 
 * signature: undefined __stdcall FUN_0040af70(void)
 * body: 0040af70-0040afbd
 */

void FUN_0040af70(void)

{
  int iVar1;
  int iVar2;
  
  FUN_0040cd46(s__s__d__Entry_init_slots_00442760);
  iVar2 = 0;
  DAT_004531d0 = 0;
  iVar1 = FUN_004012d0(s_SLOTS_RAS_00442690);
  if (iVar1 == 0) {
    do {
      FUN_0040ab00(iVar2);
      iVar2 = iVar2 + 1;
    } while (iVar2 < 9);
    FUN_0040aa30();
    return;
  }
  FUN_0040aa80();
  return;
}



/* ==== FUN_0040afc0 @ 0040afc0 ==== 
 * signature: int __stdcall FUN_0040afc0(void)
 * body: 0040afc0-0040b019
 */

int FUN_0040afc0(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = -1;
  iVar2 = 0;
  iVar3 = 0;
  do {
    iVar1 = FUN_0040aa00(s_C__work_raser_menu_prog_slotio_c_0044256c,0x204,iVar3);
    if (iVar4 < *(int *)(&DAT_00451b0c + iVar1 * 0x288)) {
      iVar4 = FUN_0040aa00(s_C__work_raser_menu_prog_slotio_c_0044256c,0x209,iVar3);
      iVar4 = *(int *)(&DAT_00451b0c + iVar4 * 0x288);
      iVar2 = iVar3;
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 < 9);
  return iVar2;
}



/* ==== FUN_0040b020 @ 0040b020 ==== 
 * signature: undefined __cdecl FUN_0040b020(int param_1)
 * body: 0040b020-0040b085
 */

void __cdecl FUN_0040b020(int param_1)

{
  int iVar1;
  int iVar2;
  
  FUN_0040aa00(s_C__work_raser_menu_prog_slotio_c_0044256c,0x222,param_1);
  iVar2 = 0;
  do {
    iVar1 = FUN_0040aa00(s_C__work_raser_menu_prog_slotio_c_0044256c,0x229,iVar2);
    if (param_1 < *(int *)(&DAT_00451b0c + iVar1 * 0x288)) {
      iVar1 = FUN_0040aa00(s_C__work_raser_menu_prog_slotio_c_0044256c,0x22b,iVar2);
      *(int *)(&DAT_00451b0c + iVar1 * 0x288) = *(int *)(&DAT_00451b0c + iVar1 * 0x288) + -1;
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < 9);
  return;
}



/* ==== FUN_0040b090 @ 0040b090 ==== 
 * signature: undefined __cdecl FUN_0040b090(int param_1)
 * body: 0040b090-0040b0bb
 */

void __cdecl FUN_0040b090(int param_1)

{
  FUN_0040aa00(s_C__work_raser_menu_prog_slotio_c_0044256c,0x23d,param_1);
  FUN_0040b020(param_1);
  FUN_0040ab00(param_1);
  return;
}



/* ==== FUN_0040b0c0 @ 0040b0c0 ==== 
 * signature: undefined __cdecl FUN_0040b0c0(int param_1)
 * body: 0040b0c0-0040b10c
 */

void __cdecl FUN_0040b0c0(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_0040afc0();
  iVar1 = FUN_0040aa00(s_C__work_raser_menu_prog_slotio_c_0044256c,0x255,iVar1);
  iVar1 = *(int *)(&DAT_00451b0c + iVar1 * 0x288);
  iVar2 = FUN_0040aa00(s_C__work_raser_menu_prog_slotio_c_0044256c,0x255,param_1);
  *(int *)(&DAT_00451b0c + iVar2 * 0x288) = iVar1 + 1;
  return;
}



/* ==== FUN_0040b110 @ 0040b110 ==== 
 * signature: undefined __cdecl FUN_0040b110(int param_1, int param_2, int param_3)
 * body: 0040b110-0040b24b
 */

void __cdecl FUN_0040b110(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int in_stack_0000001c;
  int in_stack_00000020;
  int in_stack_00000038;
  
  if ((in_stack_00000038 < 1) || (100 < in_stack_00000038)) {
    FUN_0040d01a(s__s___d__Percent_slider__d_004436ec);
  }
  FUN_00411d4d();
  iVar1 = FUN_004095c0(s_C__work_raser_menu_prog_special__00443708,0x38,0x29,0);
  iVar2 = FUN_004095c0(s_C__work_raser_menu_prog_special__00443708,0x3b,0x2b,0);
  FUN_004160de(param_1,iVar2,in_stack_0000001c,in_stack_00000020,2);
  iVar3 = *(int *)(iVar2 * 0x20 + 8 + DAT_00458788);
  iVar2 = (((param_2 - *(int *)(iVar1 * 0x20 + 8 + DAT_00458788)) + -0x10) * in_stack_00000038) /
          100 + 8 + in_stack_0000001c;
  if (iVar2 <= in_stack_0000001c) {
    iVar2 = in_stack_0000001c + 1;
  }
  if (iVar3 < iVar2 - in_stack_0000001c) {
    iVar2 = iVar3 + in_stack_0000001c;
  }
  iVar3 = FUN_004095c0(s_C__work_raser_menu_prog_special__00443708,0x58,0x2a,0);
  FUN_004160de(2,iVar3,0,0,2);
  iVar3 = iVar3 * 0x20 + DAT_00458788;
  FUN_00415775(2,param_1,0,0,*(int *)(iVar3 + 8),*(int *)(iVar3 + 0xc),in_stack_0000001c + 8,
               in_stack_00000020 + 5,iVar2,in_stack_00000020 + -5 + param_3,0);
  FUN_004160de(param_1,iVar1,iVar2,in_stack_00000020 + 2,2);
  FUN_00411dc1();
  return;
}



/* ==== FUN_0040b250 @ 0040b250 ==== 
 * signature: undefined4 * __cdecl FUN_0040b250(int param_1)
 * body: 0040b250-0040b368
 */

undefined4 * __cdecl FUN_0040b250(int param_1)

{
  int iVar1;
  void *extraout_ECX;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  longlong lVar5;
  int in_stack_00000020;
  int in_stack_00000024;
  undefined4 *in_stack_00000034;
  undefined4 auStack_44 [4];
  uint local_14;
  undefined4 local_10;
  int local_c;
  int local_8;
  LONG local_4;
  
  local_14 = 1;
  auStack_44[3] = 0x40b270;
  iVar1 = FUN_004095c0(s_C__work_raser_menu_prog_special__00443708,0x7c,0x29,0);
  local_10 = *(undefined4 *)(iVar1 * 0x20 + 8 + DAT_00458788);
  puVar2 = in_stack_00000034;
  puVar3 = (undefined4 *)0x0;
  while ((local_14 & 3) != 0) {
    FUN_00412124(&local_8,&local_4,(int *)&local_14);
    local_c = local_8 - param_1;
    lVar5 = __ftol();
    puVar2 = (undefined4 *)lVar5;
    if ((int)puVar2 < 1) {
      puVar2 = (undefined4 *)0x1;
    }
    if (100 < (int)puVar2) {
      puVar2 = (undefined4 *)0x64;
    }
    if (puVar3 != puVar2) {
      FUN_0040b370();
      puVar4 = auStack_44;
      puVar3 = (undefined4 *)register0x00000010;
      for (iVar1 = 7; puVar3 = puVar3 + 1, iVar1 != 0; iVar1 = iVar1 + -1) {
        *puVar4 = *puVar3;
        puVar4 = puVar4 + 1;
      }
      FUN_0040b110(1,in_stack_00000020,in_stack_00000024);
      FUN_0040b3a0(extraout_ECX);
      FUN_00409a80(*in_stack_00000034,(int)puVar2);
      puVar3 = puVar2;
    }
  }
  return puVar2;
}



/* ==== FUN_0040b370 @ 0040b370 ==== 
 * signature: undefined __stdcall FUN_0040b370(void)
 * body: 0040b370-0040b399
 */

void FUN_0040b370(void)

{
  void *this;
  
  FUN_004153a1(0,1,0,0,DAT_00443b8c,DAT_00443b90,0);
  FUN_004127ed(this,1);
  return;
}



/* ==== FUN_0040b3a0 @ 0040b3a0 ==== 
 * signature: undefined __fastcall FUN_0040b3a0(void * param_1)
 * body: 0040b3a0-0040b3ae
 */

void __fastcall FUN_0040b3a0(void *param_1)

{
  FUN_0041289a(param_1,1);
  FUN_0040d107();
  return;
}



/* ==== FUN_0040b3b0 @ 0040b3b0 ==== 
 * signature: undefined4 __cdecl FUN_0040b3b0(int param_1, int param_2, int param_3, int param_4, int param_5, int param_6)
 * body: 0040b3b0-0040b3e4
 */

undefined4 __cdecl
FUN_0040b3b0(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6)

{
  if ((param_1 <= param_5) && (param_5 <= param_3 + param_1)) {
    if ((param_2 <= param_6) && (param_6 <= param_4 + param_2)) {
      return 1;
    }
  }
  return 0;
}



/* ==== FUN_0040b3f0 @ 0040b3f0 ==== 
 * signature: undefined __cdecl FUN_0040b3f0(int param_1, undefined4 * param_2, undefined4 * param_3)
 * body: 0040b3f0-0040b42c
 */

void __cdecl FUN_0040b3f0(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  
  iVar1 = FUN_004095c0(s_C__work_raser_menu_prog_special__00443708,0xf0,param_1,0);
  *param_2 = *(undefined4 *)(DAT_00458788 + 8 + iVar1 * 0x20);
  *param_3 = *(undefined4 *)(DAT_00458788 + 0xc + iVar1 * 0x20);
  return;
}



/* ==== FUN_0040b430 @ 0040b430 ==== 
 * signature: undefined4 __cdecl FUN_0040b430(int * param_1)
 * body: 0040b430-0040b49f
 */

undefined4 __cdecl FUN_0040b430(int *param_1)

{
  if ((((-1 < param_1[2]) && (*param_1 < DAT_00443b8c)) && (-1 < param_1[3])) &&
     (param_1[1] < DAT_00443b90)) {
    if (*param_1 < 0) {
      *param_1 = 0;
    }
    if (param_1[1] < 0) {
      param_1[1] = 0;
    }
    if (DAT_00443b8c + -1 <= param_1[2]) {
      param_1[2] = DAT_00443b8c + -1;
    }
    if (DAT_00443b90 + -1 <= param_1[3]) {
      param_1[3] = DAT_00443b90 + -1;
    }
    return 1;
  }
  return 0;
}



/* ==== FUN_0040b4a0 @ 0040b4a0 ==== 
 * signature: undefined __cdecl FUN_0040b4a0(int param_1, undefined4 param_2)
 * body: 0040b4a0-0040b4ab
 */

void __cdecl FUN_0040b4a0(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x20) = param_2;
  return;
}



/* ==== FUN_0040b4b0 @ 0040b4b0 ==== 
 * signature: undefined __cdecl FUN_0040b4b0(int * param_1)
 * body: 0040b4b0-0040b585
 */

void __cdecl FUN_0040b4b0(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  DWORD DVar5;
  int iVar6;
  
  FUN_0040cd46(s_Entry_handle_special_animation_00443764);
  iVar1 = param_1[3];
  iVar2 = param_1[2];
  iVar3 = param_1[1];
  iVar4 = param_1[4];
  FUN_0040cd46(s_X__d_Y__d_XLEN__d_YLEN__d_MIDX___00443734);
  DVar5 = GetTickCount();
  if (0x21 < (int)(DVar5 - param_1[7])) {
    iVar6 = FUN_004095c0(s_C__work_raser_menu_prog_special__00443708,0x153,param_1[6],0);
    FUN_004160de(1,iVar6,iVar3,iVar2,2);
    iVar6 = *param_1;
    *param_1 = iVar6 + 1;
    if (param_1[5] <= iVar6 + 1) {
      *param_1 = 0;
    }
    iVar6 = FUN_004095c0(s_C__work_raser_menu_prog_special__00443708,0x15d,param_1[8],*param_1);
    FUN_004160de(1,iVar6,iVar1 / 2 + iVar3,iVar4 / 2 + iVar2,0);
    param_1[7] = DVar5;
  }
  return;
}



/* ==== FUN_0040b590 @ 0040b590 ==== 
 * signature: undefined __cdecl FUN_0040b590(undefined4 param_1, undefined4 param_2, int param_3, undefined4 * param_4, int param_5)
 * body: 0040b590-0040b613
 */

void __cdecl
FUN_0040b590(undefined4 param_1,undefined4 param_2,int param_3,undefined4 *param_4,int param_5)

{
  int iVar1;
  DWORD DVar2;
  
  FUN_0040cd46(s_Entry_init_anim_data_00443784);
  param_4[5] = *(undefined4 *)(DAT_0045845c + param_3 * 0xc);
  iVar1 = FUN_004095c0(s_C__work_raser_menu_prog_special__00443708,0x17a,param_5,0);
  param_4[3] = *(undefined4 *)(DAT_00458788 + 8 + iVar1 * 0x20);
  param_4[4] = *(undefined4 *)(DAT_00458788 + 0xc + iVar1 * 0x20);
  param_4[1] = param_1;
  param_4[2] = param_2;
  *param_4 = 0;
  param_4[6] = param_5;
  DVar2 = GetTickCount();
  param_4[8] = param_3;
  param_4[7] = DVar2;
  return;
}



/* ==== FUN_0040b620 @ 0040b620 ==== 
 * signature: undefined __cdecl FUN_0040b620(undefined4 * param_1, int param_2, undefined4 param_3)
 * body: 0040b620-0040b680
 */

void __cdecl FUN_0040b620(undefined4 *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  float10 fVar4;
  float10 fVar5;
  float10 extraout_ST1;
  longlong lVar6;
  
  FUN_0040cd46(s_Entry_create_sine_table_0044379c);
  fVar4 = (float10)0.0;
  fVar5 = (float10)1.57 / (float10)param_2;
  iVar1 = 0;
  puVar2 = param_1;
  iVar3 = param_2;
  if (0 < param_2) {
    do {
      fsin(fVar4);
      lVar6 = __ftol();
      *puVar2 = (int)lVar6;
      iVar3 = iVar3 + -1;
      fVar4 = extraout_ST1 + fVar5;
      iVar1 = param_2;
      puVar2 = puVar2 + 1;
      fVar5 = extraout_ST1;
    } while (iVar3 != 0);
  }
  param_1[iVar1 + -1] = param_3;
  return;
}



/* ==== FUN_0040b690 @ 0040b690 ==== 
 * signature: undefined __cdecl FUN_0040b690(int param_1, int param_2, int * param_3, int param_4)
 * body: 0040b690-0040b87d
 */

void __cdecl FUN_0040b690(int param_1,int param_2,int *param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  DWORD DVar6;
  int iVar7;
  int *local_7c;
  int local_78;
  DWORD local_74;
  int local_50 [20];
  
  local_74 = 0;
  FUN_0040cd46(s_Entry_scroll_special_animation_004437b8);
  iVar1 = param_3[1];
  iVar2 = param_3[3];
  iVar3 = param_3[2];
  iVar4 = param_3[4];
  FUN_0040b620(local_50,0x14,iVar2);
  iVar5 = FUN_004095c0(s_C__work_raser_menu_prog_special__00443708,0x1f0,param_3[6],0);
  local_7c = local_50;
  local_78 = 0;
  do {
    DVar6 = GetTickCount();
    if (0x21 < DVar6 - local_74) {
      local_74 = GetTickCount();
      FUN_004160de(2,iVar5,0,iVar4,2);
      FUN_0040e9dc(2,0,0,param_3[3] << 1,param_3[4],0xff);
      iVar7 = FUN_004095c0(s_C__work_raser_menu_prog_special__00443708,0x204,param_1,*param_3);
      FUN_004160de(2,iVar7,iVar2 / 2,iVar4 / 2,4);
      iVar7 = FUN_004095c0(s_C__work_raser_menu_prog_special__00443708,0x207,param_2,*param_3);
      FUN_004160de(2,iVar7,iVar2 / 2 + param_3[3],iVar4 / 2,4);
      iVar7 = *param_3;
      *param_3 = iVar7 + 1;
      if (param_3[5] + -1 <= iVar7 + 1) {
        *param_3 = 0;
      }
      if (param_4 == 0) {
        iVar7 = param_3[3] - *local_7c;
      }
      else {
        iVar7 = *local_7c;
      }
      FUN_00415775(2,2,iVar7,0,iVar7 + param_3[3],iVar4,0,iVar4,iVar2,iVar4 * 2,8);
      FUN_00415775(2,0,0,iVar4,iVar2,iVar4 * 2,iVar1,iVar3,iVar1 + iVar2,iVar3 + iVar4,0);
      local_78 = local_78 + 1;
      local_7c = local_7c + 1;
    }
  } while (local_78 != 0x14);
  return;
}



/* ==== FUN_0040b880 @ 0040b880 ==== 
 * signature: undefined __cdecl FUN_0040b880(char * param_1, int param_2, int param_3, int param_4, uint param_5, int param_6)
 * body: 0040b880-0040b96e
 */

void __cdecl
FUN_0040b880(char *param_1,int param_2,int param_3,int param_4,uint param_5,int param_6)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  uVar3 = 0xffffffff;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *param_1;
    param_1 = param_1 + 1;
  } while (cVar1 != '\0');
  if ((int)(~uVar3 - 1) < param_4) {
    FUN_0040d01a(s__s___d__Incorrect_string_size_004437dc);
  }
  if ((int)param_5 < param_6) {
    iVar5 = param_6 - param_5;
  }
  else {
    iVar5 = param_5 - param_6;
  }
  iVar2 = *(int *)(*(int *)(*(int *)(DAT_0045329c + 0x68) + 0x48c) + 4);
  FUN_00410610(param_5);
  FUN_00410640(0xff);
  FUN_004106a0(0);
  iVar5 = param_4 - iVar5;
  iVar6 = 0;
  if (0 < param_4) {
    iVar4 = param_5 + iVar5;
    do {
      if (iVar5 <= iVar6) {
        if ((int)param_5 < param_6) {
          uVar3 = (iVar6 - iVar5) + 1 + param_5;
        }
        else {
          uVar3 = iVar4 - 1;
        }
        FUN_00410610(uVar3);
      }
      FUN_004109e0(1,param_2,param_3,&DAT_004437d8);
      iVar6 = iVar6 + 1;
      iVar4 = iVar4 + -1;
      param_2 = param_2 + iVar2;
    } while (iVar6 < param_4);
  }
  return;
}



/* ==== FUN_0040b970 @ 0040b970 ==== 
 * signature: undefined __cdecl FUN_0040b970(int * param_1)
 * body: 0040b970-0040baab
 */

void __cdecl FUN_0040b970(int *param_1)

{
  int *piVar1;
  DWORD DVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  
  FUN_0040cd46(s_Entry_next_animated_text_frame_00443844);
  if (param_1[0x49] == 0) {
    piVar1 = param_1 + 9;
    uVar3 = 0xffffffff;
    piVar9 = piVar1;
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      iVar7 = *piVar9;
      piVar9 = (int *)((int)piVar9 + 1);
    } while ((char)iVar7 != '\0');
    iVar7 = param_1[6];
    iVar4 = ~uVar3 - 1;
    iVar8 = param_1[5];
    if (iVar8 < iVar7) {
      iVar7 = iVar7 - iVar8;
    }
    else {
      iVar7 = iVar8 - iVar7;
    }
    if (iVar7 < 0) {
      FUN_0040d01a(s__s___d__Error_in_animated_text_e_00443808);
    }
    DVar2 = GetTickCount();
    if (0x21 < DVar2 - param_1[8]) {
      DVar2 = GetTickCount();
      param_1[8] = DVar2;
      FUN_0040fe10(0x434540);
      uVar3 = FUN_0040fc40();
      iVar8 = param_1[7];
      if (iVar4 < iVar8) {
        uVar12 = param_1[5];
        if ((int)uVar12 < param_1[6]) {
          iVar8 = iVar4 - iVar8;
        }
        else {
          iVar8 = iVar8 - iVar4;
        }
        iVar8 = iVar8 + -1 + param_1[6];
        uVar5 = 0xffffffff;
        piVar9 = piVar1;
        do {
          if (uVar5 == 0) break;
          uVar5 = uVar5 - 1;
          iVar6 = *piVar9;
          piVar9 = (int *)((int)piVar9 + 1);
        } while ((char)iVar6 != '\0');
        iVar6 = ~uVar5 - 1;
        iVar10 = *param_1;
        iVar11 = param_1[1];
      }
      else {
        if (*(char *)((int)param_1 + iVar8 + 0x24) != ' ') {
          FUN_00409aa0((uint *)&DAT_004436e8,(uint *)s_print_wav_004437fc);
        }
        iVar8 = param_1[6];
        uVar12 = param_1[5];
        iVar6 = param_1[7];
        iVar11 = param_1[1];
        iVar10 = *param_1;
      }
      FUN_0040b880((char *)piVar1,iVar10,iVar11,iVar6,uVar12,iVar8);
      FUN_00410610(uVar3);
      param_1[7] = param_1[7] + 1;
    }
    if (iVar4 + iVar7 <= param_1[7]) {
      param_1[0x49] = 1;
    }
  }
  return;
}



/* ==== FUN_0040bab0 @ 0040bab0 ==== 
 * signature: undefined __cdecl FUN_0040bab0(char * param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 * param_6)
 * body: 0040bab0-0040bb79
 */

void __cdecl
FUN_0040bab0(char *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 *param_6)

{
  char cVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  
  FUN_0040cd46(s_Entry_init_anim_text_00443890);
  *param_6 = param_2;
  param_6[6] = param_5;
  param_6[1] = param_3;
  uVar3 = 0xffffffff;
  param_6[5] = param_4;
  param_6[7] = 0;
  param_6[8] = 0;
  pcVar5 = (char *)(param_6 + 9);
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  if (0x100 < ~uVar3 - 1) {
    FUN_0040d01a(s__s___d__String_too_large_for_ani_00443864);
  }
  uVar3 = 0xffffffff;
  do {
    pcVar5 = param_1;
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    pcVar5 = param_1 + 1;
    cVar1 = *param_1;
    param_1 = pcVar5;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3;
  pcVar5 = pcVar5 + -uVar3;
  pcVar6 = (char *)(param_6 + 9);
  for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    *(undefined4 *)pcVar6 = *(undefined4 *)pcVar5;
    pcVar5 = pcVar5 + 4;
    pcVar6 = pcVar6 + 4;
  }
  for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    *pcVar6 = *pcVar5;
    pcVar5 = pcVar5 + 1;
    pcVar6 = pcVar6 + 1;
  }
  FUN_0040fe10(0x434410);
  param_6[2] = *(undefined4 *)(*(int *)(*(int *)(DAT_0045329c + 0x68) + 0x48c) + 4);
  uVar2 = *(undefined4 *)(*(int *)(*(int *)(DAT_0045329c + 0x68) + 0x48c) + 8);
  param_6[0x49] = 0;
  param_6[3] = uVar2;
  return;
}



/* ==== FUN_0040bb80 @ 0040bb80 ==== 
 * signature: undefined __cdecl FUN_0040bb80(undefined4 * param_1, int param_2)
 * body: 0040bb80-0040bc09
 */

void __cdecl FUN_0040bb80(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  FUN_0040cd46(s_Entry_init_animated_header_004438cc);
  if ((param_2 < 0) || (*(int *)(DAT_0045845c + 0x24) <= param_2)) {
    FUN_0040d01a(s__s___d__Incorrect_header_frame___004438a8);
  }
  param_1[0xe] = param_2;
  iVar2 = FUN_004095c0(s_C__work_raser_menu_prog_special__00443708,0x314,3,param_2);
  uVar1 = *(undefined4 *)(iVar2 * 0x20 + 0xc + DAT_00458788);
  *param_1 = 0;
  FUN_0040b620(param_1 + 1,10,uVar1);
  param_1[0xc] = 0;
  param_1[0xb] = 0;
  return;
}



/* ==== FUN_0040bc10 @ 0040bc10 ==== 
 * signature: undefined __cdecl FUN_0040bc10(int * param_1)
 * body: 0040bc10-0040bc8f
 */

void __cdecl FUN_0040bc10(int *param_1)

{
  DWORD DVar1;
  int iVar2;
  
  FUN_0040cd46(s_Entry_next_animated_header_frame_004438e8);
  if (param_1[0xc] == 0) {
    DVar1 = GetTickCount();
    if (0x13 < DVar1 - param_1[0xb]) {
      DVar1 = GetTickCount();
      param_1[0xb] = DVar1;
      iVar2 = FUN_004095c0(s_C__work_raser_menu_prog_special__00443708,0x343,3,param_1[0xe]);
      FUN_004160de(1,iVar2,0,param_1[*param_1 + 1] - *(int *)(iVar2 * 0x20 + 0xc + DAT_00458788),3);
      *param_1 = *param_1 + 1;
    }
    if (9 < *param_1) {
      param_1[0xc] = 1;
    }
  }
  return;
}



/* ==== FUN_0040bc90 @ 0040bc90 ==== 
 * signature: undefined __cdecl FUN_0040bc90(undefined4 * param_1)
 * body: 0040bc90-0040bcca
 */

void __cdecl FUN_0040bc90(undefined4 *param_1)

{
  uint local_4;
  
  local_4 = 0xffffffff;
  FUN_0040cd46(s_Entry_init_animated_buttons_00443918);
  *param_1 = 0;
  param_1[1] = 0;
  FUN_00409aa0(&local_4,(uint *)s_slide_wav_0044390c);
  return;
}



/* ==== FUN_0040bcd0 @ 0040bcd0 ==== 
 * signature: undefined __cdecl FUN_0040bcd0(int * param_1, int param_2, int param_3, int param_4, int param_5, int param_6, undefined4 param_7, char * param_8)
 * body: 0040bcd0-0040beb7
 */

void __cdecl
FUN_0040bcd0(int *param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
            undefined4 param_7,char *param_8)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  
  FUN_0040cd46(s_Entry_add_animated_button_00443994);
  if ((*param_1 < 0) || (10 < *param_1)) {
    FUN_0040d01a(s__s__d__Incorrect_index_nr_of_but_00443968);
  }
  *(int *)((int)param_1 + *param_1 * 0x8a + 8) = param_3;
  *(int *)((int)param_1 + *param_1 * 0x8a + 0xc) = param_4;
  *(int *)((int)param_1 + *param_1 * 0x8a + 0x10) = param_5;
  *(int *)((int)param_1 + *param_1 * 0x8a + 0x14) = param_6;
  iVar2 = FUN_004095c0(s_C__work_raser_menu_prog_special__00443708,0x38d,param_2,0);
  *(undefined4 *)((int)param_1 + *param_1 * 0x8a + 0x18) =
       *(undefined4 *)(DAT_00458788 + 8 + iVar2 * 0x20);
  *(undefined4 *)((int)param_1 + *param_1 * 0x8a + 0x1c) =
       *(undefined4 *)(DAT_00458788 + 0xc + iVar2 * 0x20);
  *(undefined4 *)((int)param_1 + *param_1 * 0x8a + 0x68) = 0;
  *(undefined4 *)((int)param_1 + *param_1 * 0x8a + 0x24) = 0;
  *(undefined4 *)((int)param_1 + *param_1 * 0x8a + 0x70) = 0;
  *(undefined4 *)((int)param_1 + *param_1 * 0x8a + 0x6c) = param_7;
  uVar3 = 0xffffffff;
  *(int *)((int)param_1 + *param_1 * 0x8a + 0x20) = param_2;
  pcVar5 = param_8;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  if (0x1e < ~uVar3 - 1) {
    FUN_0040d01a(s__s___d__String_too_large_for_ani_00443938);
  }
  uVar3 = 0xffffffff;
  do {
    pcVar5 = param_8;
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    pcVar5 = param_8 + 1;
    cVar1 = *param_8;
    param_8 = pcVar5;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3;
  pcVar5 = pcVar5 + -uVar3;
  pcVar6 = (char *)((int)param_1 + *param_1 * 0x8a + 0x74);
  for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    *(undefined4 *)pcVar6 = *(undefined4 *)pcVar5;
    pcVar5 = pcVar5 + 4;
    pcVar6 = pcVar6 + 4;
  }
  for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    *pcVar6 = *pcVar5;
    pcVar5 = pcVar5 + 1;
    pcVar6 = pcVar6 + 1;
  }
  FUN_0040b620((undefined4 *)((int)param_1 + *param_1 * 0x8a + 0x28),8,param_5 - param_3);
  FUN_0040b620((undefined4 *)((int)param_1 + *param_1 * 0x8a + 0x48),8,param_6 - param_4);
  *param_1 = *param_1 + 1;
  return;
}



/* ==== FUN_0040bec0 @ 0040bec0 ==== 
 * signature: undefined __cdecl FUN_0040bec0(int * param_1, int param_2)
 * body: 0040bec0-0040c0e4
 */

void __cdecl FUN_0040bec0(int *param_1,int param_2)

{
  DWORD DVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_c;
  
  FUN_0040cd46(s_Entry_show_button_frame_004439dc);
  if (param_1[0x1a] == 0) {
    DVar1 = GetTickCount();
    if (0x20 < DVar1 - param_1[0x18]) {
      DVar1 = GetTickCount();
      param_1[0x18] = DVar1;
      if (param_1[0x19] != 0) {
        param_1[0x19] = param_1[0x19] + -1;
        return;
      }
      iVar2 = param_1[7];
      iVar4 = param_1[iVar2 + 0x10] + param_1[1];
      local_c = param_2 * param_1[5];
      iVar6 = param_1[iVar2 + 8] + *param_1;
      if (iVar2 != 0) {
        iVar5 = param_1[iVar2 + 7] + *param_1;
        iVar2 = param_1[iVar2 + 0xf] + param_1[1];
        local_24 = iVar2 + -1 + param_1[5];
        local_28 = param_1[4] + -1 + iVar5;
        local_30 = iVar5;
        local_2c = iVar2;
        iVar3 = FUN_0040b430(&local_30);
        if (iVar3 != 0) {
          iVar2 = (local_2c - iVar2) + local_c;
          FUN_00415775(2,1,local_30 - iVar5,iVar2,(local_28 - local_30) + (local_30 - iVar5),
                       (local_24 - local_2c) + iVar2,local_30,local_2c,local_28,local_24,0);
        }
      }
      local_28 = param_1[4] + -1 + iVar6;
      local_24 = iVar4 + -1 + param_1[5];
      local_30 = iVar6;
      local_2c = iVar4;
      local_20 = iVar6;
      local_1c = iVar4;
      local_18 = local_28;
      local_14 = local_24;
      iVar2 = FUN_0040b430(&local_20);
      if (iVar2 != 0) {
        iVar2 = (local_1c - iVar4) + local_c;
        FUN_00415775(1,2,local_20,local_1c,local_18,local_14,local_20 - iVar6,iVar2,
                     (local_18 + (local_20 - iVar6)) - local_20,(local_14 + iVar2) - local_1c,0);
      }
      iVar2 = FUN_004095c0(s_C__work_raser_menu_prog_special__00443708,0x41f,param_1[6],0);
      FUN_004160de(1,iVar2,iVar6,iVar4,3);
      iVar4 = local_28;
      iVar2 = local_2c;
      FUN_0040cd46(s_RECT__d___d___d___d__src_x__d__s_004439b0);
      FUN_0040c860(1,iVar6,iVar2,iVar4,local_24,0x4344a8,(char *)(param_1 + 0x1b));
      iVar2 = param_1[7];
      param_1[7] = iVar2 + 1;
      if (7 < iVar2 + 1) {
        param_1[0x1a] = 1;
      }
    }
  }
  return;
}



/* ==== FUN_0040c0f0 @ 0040c0f0 ==== 
 * signature: undefined __cdecl FUN_0040c0f0(int * param_1)
 * body: 0040c0f0-0040c149
 */

void __cdecl FUN_0040c0f0(int *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  iVar1 = 0;
  FUN_0040cd46(s_Entry_handle_animated_buttons_004439f8);
  if (param_1[1] == 0) {
    iVar2 = 0;
    if (0 < *param_1) {
      piVar3 = param_1 + 0x1c;
      do {
        FUN_0040bec0(piVar3 + -0x1a,iVar2);
        if (*piVar3 != 0) {
          iVar1 = iVar1 + 1;
        }
        iVar2 = iVar2 + 1;
        piVar3 = (int *)((int)piVar3 + 0x8a);
      } while (iVar2 < *param_1);
    }
    if (iVar1 == *param_1) {
      param_1[1] = 1;
    }
  }
  return;
}



/* ==== FUN_0040c150 @ 0040c150 ==== 
 * signature: undefined __cdecl FUN_0040c150(int param_1, int param_2, int param_3, int param_4, int * param_5, int param_6)
 * body: 0040c150-0040c1b8
 */

void __cdecl FUN_0040c150(int param_1,int param_2,int param_3,int param_4,int *param_5,int param_6)

{
  int iVar1;
  
  iVar1 = FUN_004095c0(s_C__work_raser_menu_prog_special__00443708,0x46b,param_4,0);
  FUN_004160de(param_1,iVar1,param_2,param_3,2);
  iVar1 = 0;
  if (0 < param_6) {
    do {
      FUN_0040c1c0(param_1,param_2,param_3,iVar1,*param_5);
      iVar1 = iVar1 + 1;
      param_5 = param_5 + 1;
    } while (iVar1 < param_6);
  }
  return;
}



/* ==== FUN_0040c1c0 @ 0040c1c0 ==== 
 * signature: undefined __cdecl FUN_0040c1c0(int param_1, int param_2, int param_3, int param_4, int param_5)
 * body: 0040c1c0-0040c4dd
 */

void __cdecl FUN_0040c1c0(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int local_d0;
  int local_c0 [9];
  int local_9c;
  undefined4 local_98;
  undefined4 local_94;
  int local_90;
  int local_8c;
  undefined4 local_88;
  undefined4 local_84;
  char *local_80 [4];
  undefined *local_70 [4];
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  char local_40 [64];
  
  local_c0[0] = param_2 + 0xb;
  local_c0[1] = param_3 + 0x18;
  local_c0[2] = 0;
  local_c0[3] = 0;
  local_c0[5] = param_3 + 0x3b;
  local_c0[6] = 0;
  local_c0[7] = 0;
  local_9c = param_3 + 0x5e;
  local_88 = 0;
  local_84 = 0;
  local_58 = 0;
  local_50 = 0;
  local_48 = 0;
  local_98 = 0;
  local_8c = param_3 + 0x81;
  local_94 = 0;
  local_80[0] = &DAT_00443a68;
  local_80[1] = s_Beschleunigung_00443a58;
  local_80[2] = s_Bremsen_00437748;
  local_80[3] = s_Bodenhaftung_00443a48;
  local_60 = 0x42c80000;
  local_5c = 0x43c80000;
  local_54 = 0x42c80000;
  local_4c = 0x42c80000;
  local_44 = 0x42c80000;
  local_70[0] = &DAT_00443a40;
  local_70[1] = &DAT_00443aa0;
  local_70[2] = &DAT_00443aa0;
  local_70[3] = &DAT_00443aa0;
  local_c0[4] = local_c0[0];
  local_c0[8] = local_c0[0];
  local_90 = local_c0[0];
  FUN_0040cd46(s_Entry_show_car_property_bar_00443a80);
  iVar7 = 4;
  piVar3 = local_c0 + 2;
  do {
    *piVar3 = piVar3[-2] + 0x79;
    iVar7 = iVar7 + -1;
    piVar3[1] = piVar3[-1] + 0x12;
    piVar3 = piVar3 + 4;
  } while (iVar7 != 0);
  if ((param_4 < 0) || (3 < param_4)) {
    FUN_0040d01a(s__s__d__Illegal_bar_number___d_00443a20);
  }
  if ((param_5 < 1) || (100 < param_5)) {
    FUN_0040d01a(s__s___d__Percent_slider__d_004436ec);
  }
  iVar4 = FUN_004095c0(s_C__work_raser_menu_prog_special__00443708,0x4bb,0x35,param_4);
  iVar5 = iVar4 * 0x20 + DAT_00458788;
  iVar7 = local_c0[param_4 * 4 + 2];
  iVar1 = local_c0[param_4 * 4];
  iVar2 = *(int *)(iVar5 + 8);
  iVar5 = *(int *)(iVar5 + 0xc);
  local_d0 = ((iVar7 - iVar1) * param_5) / 100;
  if (local_d0 < 1) {
    local_d0 = 1;
  }
  if (iVar2 < local_d0) {
    local_d0 = iVar2;
  }
  iVar8 = 2 - (uint)(param_1 != 1);
  FUN_004160de(iVar8,iVar4,0,0,2);
  iVar2 = local_c0[param_4 * 4 + 1];
  FUN_00415775(iVar8,param_1,0,0,local_d0,iVar5,iVar1,iVar2,local_d0 + iVar1,
               local_c0[param_4 * 4 + 3],0);
  FUN_0040fe10(0x434540);
  uVar6 = FUN_0040fc40();
  FUN_00410610(0x2f);
  FUN_004109e0(param_1,iVar1 + 5,iVar2 + -0x13,local_80[param_4]);
  FUN_00428c70(local_40,s__3_0f_00443a18);
  FUN_00410610(0x1f);
  FUN_004109e0(param_1,iVar7 + 10,iVar2 + -2,local_40);
  FUN_004109e0(param_1,iVar7 + 0x2f,iVar2 + -2,local_70[param_4]);
  FUN_00410610(uVar6);
  return;
}



/* ==== FUN_0040c4e0 @ 0040c4e0 ==== 
 * signature: int __cdecl FUN_0040c4e0(int param_1, int param_2, int param_3, int param_4, int param_5, undefined4 param_6, int param_7)
 * body: 0040c4e0-0040c75f
 */

int __cdecl
FUN_0040c4e0(int param_1,int param_2,int param_3,int param_4,int param_5,undefined4 param_6,
            int param_7)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  longlong lVar8;
  int local_40 [9];
  int local_1c;
  undefined4 local_18;
  undefined4 local_14;
  int local_10;
  int local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_40[0] = param_2 + 0xb;
  local_40[1] = param_3 + 0x18;
  local_40[2] = 0;
  local_40[3] = 0;
  local_40[5] = param_3 + 0x3b;
  local_40[6] = 0;
  local_40[7] = 0;
  local_1c = param_3 + 0x5e;
  local_18 = 0;
  local_c = param_3 + 0x81;
  local_8 = 0;
  local_14 = 0;
  local_4 = 0;
  local_40[4] = local_40[0];
  local_40[8] = local_40[0];
  local_10 = local_40[0];
  FUN_0040cd46(s_Entry_show_part_of_property_bar_00443af0);
  iVar5 = 4;
  piVar3 = local_40 + 2;
  do {
    *piVar3 = piVar3[-2] + 0x79;
    iVar5 = iVar5 + -1;
    piVar3[1] = piVar3[-1] + 0x12;
    piVar3 = piVar3 + 4;
  } while (iVar5 != 0);
  if ((param_4 < 0) || (3 < param_4)) {
    FUN_0040d01a(s__s__d__Illegal_bar_number___d_00443a20);
  }
  if ((param_5 < 1) || (100 < param_5)) {
    FUN_0040d01a(s__s___d__Percent_slider__d_004436ec);
  }
  lVar8 = __ftol();
  iVar5 = (int)lVar8;
  if (100 < iVar5) {
    iVar5 = 100;
  }
  if (iVar5 < 1) {
    iVar5 = 1;
  }
  if ((param_7 < 0) || (*(int *)(DAT_0045845c + 0x288) <= param_7)) {
    FUN_0040d01a(s__s___d__Illegal_frame_nr__d__00443ad0);
  }
  iVar4 = FUN_004095c0(s_C__work_raser_menu_prog_special__00443708,0x53b,0x36,param_7);
  iVar6 = iVar4 * 0x20;
  if (*(int *)(DAT_00458788 + 8 + iVar6) != 0x79) {
    FUN_0040d01a(s__s__d____error_width____BAR_WIDT_00443aa4);
  }
  if (*(int *)(DAT_00458788 + 0xc + iVar6) != 0x12) {
    FUN_0040d01a(s__s__d____error_width____BAR_WIDT_00443aa4);
  }
  iVar1 = *(int *)(DAT_00458788 + 8 + iVar6);
  iVar2 = *(int *)(DAT_00458788 + 0xc + iVar6);
  iVar5 = iVar5 * (local_40[param_4 * 4 + 2] - local_40[param_4 * 4]);
  iVar6 = (param_5 * (local_40[param_4 * 4 + 2] - local_40[param_4 * 4])) / 100;
  iVar7 = iVar5 * 0x51eb851f;
  iVar5 = iVar5 / 100;
  if (iVar6 < 0) {
    iVar6 = 0;
  }
  if (iVar1 <= iVar6) {
    iVar6 = iVar1 + -1;
  }
  if (iVar6 < iVar5) {
    iVar7 = iVar6 + 4;
    if (iVar5 < iVar7) {
      iVar5 = iVar7;
    }
    if (iVar5 < 0) {
      iVar5 = 0;
    }
    if (iVar1 <= iVar5) {
      iVar5 = iVar1 + -1;
    }
    if (iVar7 <= iVar5) {
      iVar7 = 2 - (uint)(param_1 != 1);
      FUN_004160de(iVar7,iVar4,0,0,2);
      iVar7 = FUN_00415775(iVar7,param_1,iVar6,0,iVar5,iVar2,local_40[param_4 * 4] + iVar6,
                           local_40[param_4 * 4 + 1],iVar5 + local_40[param_4 * 4],
                           local_40[param_4 * 4 + 3],0);
    }
  }
  return iVar7;
}



/* ==== FUN_0040c760 @ 0040c760 ==== 
 * signature: undefined __cdecl FUN_0040c760(int * param_1, int param_2)
 * body: 0040c760-0040c85d
 */

void __cdecl FUN_0040c760(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  longlong lVar6;
  int local_8;
  
  iVar2 = FUN_0040aa00(s_C__work_raser_menu_prog_special__00443708,0x591,DAT_004531d0);
  if (0 < param_2) {
    piVar3 = &DAT_0043af7c + *(int *)(&DAT_00451b1a + iVar2 * 0x288) * 0xc;
    piVar4 = param_1;
    iVar2 = param_2;
    do {
      iVar1 = *piVar3;
      piVar3 = piVar3 + 1;
      *piVar4 = iVar1;
      piVar4 = piVar4 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  local_8 = 0;
  piVar4 = &DAT_004388f8;
  do {
    iVar2 = FUN_0040aa00(s_C__work_raser_menu_prog_special__00443708,0x59d,DAT_004531d0);
    if ((*(int *)(&DAT_00451b2b + (local_8 + iVar2 * 0xa2) * 4) != 0) &&
       (iVar2 = param_2, piVar3 = param_1, piVar5 = piVar4, 0 < param_2)) {
      do {
        if (*piVar5 != 0) {
          lVar6 = __ftol();
          *piVar3 = (int)lVar6;
          if (100 < (int)lVar6) {
            *piVar3 = 100;
          }
          if (*piVar3 < 1) {
            *piVar3 = 1;
          }
        }
        iVar2 = iVar2 + -1;
        piVar3 = piVar3 + 1;
        piVar5 = piVar5 + 1;
      } while (iVar2 != 0);
    }
    piVar4 = piVar4 + 0x1e;
    local_8 = local_8 + 1;
  } while ((int)piVar4 < 0x438bc8);
  return;
}



/* ==== FUN_0040c860 @ 0040c860 ==== 
 * signature: undefined __cdecl FUN_0040c860(int param_1, int param_2, int param_3, int param_4, int param_5, int param_6, char * param_7)
 * body: 0040c860-0040c8dc
 */

void __cdecl
FUN_0040c860(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,char *param_7)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  
  FUN_0040cd46(s_Entry_print_centered_text_00443b14);
  FUN_0040fe10(param_6);
  uVar3 = 0xffffffff;
  iVar2 = *(int *)(*(int *)(DAT_0045329c + 0x68) + 0x48c);
  pcVar4 = param_7;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  FUN_004109e0(param_1,(int)(((param_4 - param_2) - (~uVar3 - 1) * *(int *)(iVar2 + 4)) + 1) / 2 +
                       param_2,(((param_5 - *(int *)(iVar2 + 8)) - param_3) + 1) / 2 + param_3,
               param_7);
  return;
}



/* ==== FUN_0040c8e0 @ 0040c8e0 ==== 
 * signature: undefined __cdecl FUN_0040c8e0(int param_1, int param_2, int param_3, int param_4, int * param_5, int param_6, char * param_7)
 * body: 0040c8e0-0040c981
 */

void __cdecl
FUN_0040c8e0(int param_1,int param_2,int param_3,int param_4,int *param_5,int param_6,char *param_7)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  FUN_0040cd46(s_Entry_get_centered_text_00443b30);
  FUN_0040fe10(param_6);
  uVar3 = 0xffffffff;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *param_7;
    param_7 = param_7 + 1;
  } while (cVar1 != '\0');
  iVar4 = *(int *)(*(int *)(DAT_0045329c + 0x68) + 0x48c);
  iVar2 = *(int *)(iVar4 + 8);
  iVar4 = (~uVar3 - 1) * *(int *)(iVar4 + 4);
  iVar5 = (param_3 - param_1) + 1;
  iVar6 = (param_4 - param_2) + 1;
  *param_5 = (iVar5 - iVar4) / 2 + param_1;
  param_5[1] = (iVar6 - iVar2) / 2 + param_2;
  param_5[2] = (iVar5 + iVar4) / 2 + param_1;
  param_5[3] = (iVar6 + iVar2) / 2 + param_2;
  return;
}



/* ==== FUN_0040c990 @ 0040c990 ==== 
 * signature: int __cdecl FUN_0040c990(undefined4 param_1, int param_2)
 * body: 0040c990-0040c9a6
 */

int __cdecl FUN_0040c990(undefined4 param_1,int param_2)

{
  return *(int *)(*(int *)(*(int *)(DAT_0045329c + 0x68) + 0x48c) + 4) * param_2;
}



/* ==== FUN_0040c9b0 @ 0040c9b0 ==== 
 * signature: undefined4 __stdcall FUN_0040c9b0(void)
 * body: 0040c9b0-0040c9c1
 */

undefined4 FUN_0040c9b0(void)

{
  return *(undefined4 *)(*(int *)(*(int *)(DAT_0045329c + 0x68) + 0x48c) + 8);
}



/* ==== FUN_0040c9d0 @ 0040c9d0 ==== 
 * signature: int __cdecl FUN_0040c9d0(int param_1, int param_2, int param_3, int param_4, char * param_5)
 * body: 0040c9d0-0040cb35
 */

int __cdecl FUN_0040c9d0(int param_1,int param_2,int param_3,int param_4,char *param_5)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  char *pcVar9;
  int local_450;
  int local_44c;
  char local_440 [64];
  char local_400 [1024];
  
  local_450 = param_3;
  local_44c = 1;
  FUN_00428f70(local_400,0x400,param_5,(undefined4 *)&stack0x00000018);
  uVar6 = 0xffffffff;
  pcVar5 = local_400;
  do {
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  iVar8 = 0;
  iVar4 = param_2;
  if (0 < (int)(~uVar6 - 1)) {
    do {
      iVar2 = FUN_0040cb40((int)(local_400 + iVar8),(int)local_440);
      iVar8 = iVar8 + iVar2;
      uVar7 = 0xffffffff;
      pcVar5 = local_440;
      do {
        if (uVar7 == 0) break;
        uVar7 = uVar7 - 1;
        cVar1 = *pcVar5;
        pcVar5 = pcVar5 + 1;
      } while (cVar1 != '\0');
      iVar2 = FUN_0040c990(local_440,~uVar7 - 1);
      pcVar5 = local_440;
      if ((param_4 + param_2 <= iVar2 + iVar4) || (iVar3 = FUN_0040cbd0((int)local_440), iVar3 != 0)
         ) {
        iVar4 = FUN_0040cbd0((int)local_440);
        if (iVar4 == 0) {
          iVar4 = 1;
        }
        else {
          iVar4 = FUN_0040cca0(local_440);
        }
        local_44c = local_44c + iVar4;
        iVar2 = FUN_0040c9b0();
        local_450 = local_450 + iVar2 * iVar4;
        pcVar5 = (char *)FUN_0040cc40(local_440);
        uVar7 = 0xffffffff;
        pcVar9 = pcVar5;
        do {
          if (uVar7 == 0) break;
          uVar7 = uVar7 - 1;
          cVar1 = *pcVar9;
          pcVar9 = pcVar9 + 1;
        } while (cVar1 != '\0');
        iVar2 = FUN_0040c990(pcVar5,~uVar7 - 1);
        iVar4 = param_2;
      }
      FUN_004109e0(param_1,iVar4,local_450,pcVar5);
      iVar4 = iVar4 + iVar2;
    } while (iVar8 < (int)(~uVar6 - 1));
  }
  return local_44c;
}



/* ==== FUN_0040cb40 @ 0040cb40 ==== 
 * signature: undefined __cdecl FUN_0040cb40(int param_1, int param_2)
 * body: 0040cb40-0040cb91
 */

void __cdecl FUN_0040cb40(int param_1,int param_2)

{
  undefined1 uVar1;
  bool bVar2;
  int iVar3;
  short sVar4;
  
  sVar4 = 0;
  bVar2 = false;
  do {
    iVar3 = (int)sVar4;
    uVar1 = *(undefined1 *)(param_1 + iVar3);
    switch(uVar1) {
    case 0:
    case 9:
    case 10:
    case 0x20:
      if (bVar2) {
        *(undefined1 *)(param_2 + sVar4) = 0;
        return;
      }
      *(undefined1 *)(param_2 + iVar3) = uVar1;
      sVar4 = sVar4 + 1;
      break;
    default:
      *(undefined1 *)(param_2 + iVar3) = uVar1;
      bVar2 = true;
      sVar4 = sVar4 + 1;
    }
  } while( true );
}



/* ==== FUN_0040cb92 @ 0040cb92 ==== 
 * signature: undefined1 * __fastcall FUN_0040cb92(int * param_1, int param_2, int param_3)
 * body: 0040cb92-0040cb93
 */

undefined1 * __fastcall FUN_0040cb92(int *param_1,int param_2,int param_3)

{
  int in_EAX;
  char *pcVar1;
  short sVar2;
  char cVar3;
  int *unaff_EBX;
  int unaff_ESI;
  byte in_CF;
  bool in_OF;
  float10 in_ST0;
  
  if (in_OF) {
    cVar3 = (char)((uint)param_2 >> 8);
    *(char *)((int)param_1 + -0x35) = *(char *)((int)param_1 + -0x35) + cVar3;
    *(char *)((int)param_1 + -0x35) = *(char *)((int)param_1 + -0x35) + cVar3;
    *(char *)((int)unaff_EBX + -0x35) =
         *(char *)((int)unaff_EBX + -0x35) + (char)((uint)unaff_EBX >> 8);
    pcVar1 = (char *)(in_EAX + 4);
    *pcVar1 = *pcVar1 + (char)pcVar1;
    *param_1 = (int)(pcVar1 + *param_1 + *unaff_EBX + *unaff_EBX + *unaff_EBX + *unaff_EBX);
    sVar2 = 0;
    do {
      switch(*(undefined1 *)(param_3 + sVar2)) {
      case 0:
      case 9:
      case 0x20:
        sVar2 = sVar2 + 1;
        break;
      default:
        return (undefined1 *)0x0;
      case 10:
        return (undefined1 *)0x1;
      }
    } while( true );
  }
  *unaff_EBX = (*unaff_EBX - unaff_ESI) - (uint)in_CF;
  *(int *)(param_2 + 0x40cba498) = (int)in_ST0;
  return &stack0x00000000;
}



/* ==== FUN_0040cbd0 @ 0040cbd0 ==== 
 * signature: undefined4 __cdecl FUN_0040cbd0(int param_1)
 * body: 0040cbd0-0040cc02
 */

undefined4 __cdecl FUN_0040cbd0(int param_1)

{
  short sVar1;
  
  sVar1 = 0;
  do {
    switch(*(undefined1 *)(param_1 + sVar1)) {
    case 0:
    case 9:
    case 0x20:
      sVar1 = sVar1 + 1;
      break;
    default:
      return 0;
    case 10:
      return 1;
    }
  } while( true );
}



/* ==== FUN_0040cc40 @ 0040cc40 ==== 
 * signature: undefined __cdecl FUN_0040cc40(undefined1 * param_1)
 * body: 0040cc40-0040cc5f
 */

void __cdecl FUN_0040cc40(undefined1 *param_1)

{
  do {
    switch(*param_1) {
    case 0:
    case 9:
    case 10:
    case 0x20:
      param_1 = param_1 + 1;
      break;
    default:
      return;
    }
  } while( true );
}



/* ==== FUN_0040cca0 @ 0040cca0 ==== 
 * signature: int __cdecl FUN_0040cca0(undefined1 * param_1)
 * body: 0040cca0-0040cce9
 */

int __cdecl FUN_0040cca0(undefined1 *param_1)

{
  int iVar1;
  
  iVar1 = 0;
  FUN_0040cd46(s_txt_count_lines____s___00443b70);
  do {
    switch(*param_1) {
    case 0:
    case 9:
    case 0x20:
      break;
    default:
      FUN_0040cd46(s_counted_txt_count_lines____s_____00443b4c);
      return iVar1;
    case 10:
      iVar1 = iVar1 + 1;
    }
    param_1 = param_1 + 1;
  } while( true );
}



/* ==== FUN_0040ccea @ 0040ccea ==== 
 * signature: undefined __stdcall FUN_0040ccea(void)
 * body: 0040ccea-0040cceb
 */

void FUN_0040ccea(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_0040cd30 @ 0040cd30 ==== 
 * signature: undefined __cdecl FUN_0040cd30(undefined4 param_1, undefined4 param_2)
 * body: 0040cd30-0040cd45
 */

void __cdecl FUN_0040cd30(undefined4 param_1,undefined4 param_2)

{
  DAT_00453270 = param_2;
  DAT_00453274 = param_1;
  return;
}



/* ==== FUN_0040cd46 @ 0040cd46 ==== 
 * signature: undefined __cdecl FUN_0040cd46(char * param_1)
 * body: 0040cd46-0040ce0d
 */

void __cdecl FUN_0040cd46(char *param_1)

{
  int *piVar1;
  char local_324 [800];
  
  if (DAT_00453270 == 1) {
    if (DAT_00453274 == 0) {
      piVar1 = (int *)FUN_00428370(s_debug_txt_00443d18,&DAT_00443d14);
      if (piVar1 != (int *)0x0) {
        FUN_004291f0(local_324,param_1,(undefined4 *)&stack0x00000008);
        FUN_004291b0(piVar1,local_324);
        FUN_004282c0(piVar1);
      }
    }
    else if (DAT_00453274 == 1) {
      OutputDebugStringA(local_324);
    }
  }
  return;
}



/* ==== FUN_0040ce0e @ 0040ce0e ==== 
 * signature: undefined __cdecl FUN_0040ce0e(char * param_1)
 * body: 0040ce0e-0040ce65
 */

void __cdecl FUN_0040ce0e(char *param_1)

{
  CHAR local_194 [400];
  
  FUN_004291f0(local_194,param_1,(undefined4 *)&stack0x00000008);
  MessageBoxA(DAT_00453234,local_194,(LPCSTR)0x0,0);
  return;
}



/* ==== FUN_0040ce66 @ 0040ce66 ==== 
 * signature: undefined __cdecl FUN_0040ce66(int param_1)
 * body: 0040ce66-0040ce9d
 */

void __cdecl FUN_0040ce66(int param_1)

{
  if ((param_1 < 0) || (0xff < param_1)) {
    FUN_0040d01a(s__s__d____Illegal_color_key_index_00443d30);
  }
  DAT_00443d10 = param_1;
  return;
}



/* ==== FUN_0040ce9e @ 0040ce9e ==== 
 * signature: undefined4 __stdcall FUN_0040ce9e(void)
 * body: 0040ce9e-0040cea7
 */

undefined4 FUN_0040ce9e(void)

{
  return DAT_00443d10;
}



/* ==== FUN_0040cea8 @ 0040cea8 ==== 
 * signature: undefined4 __stdcall FUN_0040cea8(void)
 * body: 0040cea8-0040ceb1
 */

undefined4 FUN_0040cea8(void)

{
  return DAT_00453278;
}



/* ==== FUN_0040ceb2 @ 0040ceb2 ==== 
 * signature: undefined __cdecl FUN_0040ceb2(undefined4 param_1)
 * body: 0040ceb2-0040cebe
 */

void __cdecl FUN_0040ceb2(undefined4 param_1)

{
  DAT_00453278 = param_1;
  return;
}



/* ==== FUN_0040cebf @ 0040cebf ==== 
 * signature: undefined __cdecl FUN_0040cebf(int param_1)
 * body: 0040cebf-0040ced3
 */

void __cdecl FUN_0040cebf(int param_1)

{
  if (param_1 == 1) {
    DAT_0045327c = 1;
  }
  return;
}



/* ==== FUN_0040ced4 @ 0040ced4 ==== 
 * signature: undefined4 __stdcall FUN_0040ced4(void)
 * body: 0040ced4-0040cedd
 */

undefined4 FUN_0040ced4(void)

{
  return DAT_0045327c;
}



/* ==== FUN_0040cede @ 0040cede ==== 
 * signature: undefined __stdcall FUN_0040cede(void)
 * body: 0040cede-0040d019
 */

void FUN_0040cede(void)

{
  int iVar1;
  
  FUN_00411370();
  FUN_0041b150();
  if (DAT_00453258 != 0) {
    FUN_004233f8();
    if (DAT_0045325c != 0) {
      FUN_0040cd46(s_Releasing_screen_00443d58);
      (**(code **)(*DAT_0045323c + 8))(DAT_0045323c);
      DAT_0045323c = (int *)0x0;
      DAT_0045325c = 0;
    }
    if ((DAT_00453260 != 0) && (DAT_00443b9c == 0)) {
      FUN_0040cd46(s_Releasing_buffer_screen_00443d6c);
      (**(code **)(*DAT_00453240 + 8))(DAT_00453240);
      DAT_00453240 = (int *)0x0;
      DAT_00453260 = 0;
    }
    if (DAT_00453264 != 0) {
      FUN_0040cd46(s_Releasing_buffer_screen_00443d88);
      (**(code **)(*DAT_00453224 + 8))(DAT_00453224);
      DAT_00453224 = (int *)0x0;
      DAT_00453264 = 0;
    }
    FUN_0040cd46(s_Releasing_dd_object_00443da4);
    (**(code **)(*DAT_00453220 + 8))(DAT_00453220);
    DAT_00453220 = (int *)0x0;
    DAT_00453258 = 0;
  }
  FUN_00423022();
  FUN_0040cd46(s_post_quit_00443dbc);
  PostMessageA(DAT_00453234,0x10,0,0);
  do {
    iVar1 = FUN_004178c3();
  } while (iVar1 != 0);
  return;
}



/* ==== FUN_0040d01a @ 0040d01a ==== 
 * signature: undefined4 __cdecl FUN_0040d01a(char * param_1)
 * body: 0040d01a-0040d106
 */

/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 __cdecl FUN_0040d01a(char *param_1)

{
  int iVar1;
  CHAR local_1b0 [400];
  UINT local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_20 = 0x10010;
  local_1c = 0x10021;
  local_18 = 0x10045;
  local_14 = 0x10034;
  local_10 = 0x10013;
  local_c = 0x110011;
  local_8 = 0x90025;
  FUN_004291f0(local_1b0,param_1,(undefined4 *)&stack0x00000008);
  FUN_0040cd30(0,1);
  FUN_0040cd46(s___d___s_00443dc8);
  ShowWindow(DAT_00453234,6);
  do {
    iVar1 = FUN_0041786d();
  } while (iVar1 != 0);
  MessageBoxExA((HWND)0x0,local_1b0,&DAT_00443dd4,local_20,0);
  FUN_0040cede();
  FUN_004285c0(0);
  return 0;
}



/* ==== FUN_0040d107 @ 0040d107 ==== 
 * signature: undefined __stdcall FUN_0040d107(void)
 * body: 0040d107-0040d22b
 */

void FUN_0040d107(void)

{
  int iVar1;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_14 = 0;
  local_c = DAT_00443b8c;
  local_10 = 0;
  local_8 = DAT_00443b90;
  local_24 = 0;
  local_1c = DAT_00443b8c;
  local_20 = 0;
  local_18 = DAT_00443b90;
  if (DAT_00443b9c == 0) {
    FUN_0040dcd6(DAT_0045323c);
    FUN_0040dcd6(DAT_00453240);
    iVar1 = (**(code **)(*DAT_0045323c + 0x14))
                      (DAT_0045323c,&local_14,DAT_00453240,&local_24,0x1000000,0);
    if (iVar1 != 0) {
      FUN_0040d375(iVar1);
      FUN_0040d01a(s__s__d____blitting_error___s___00443e18);
    }
  }
  else {
    FUN_0040dcd6(DAT_0045323c);
    FUN_0040dcd6(DAT_00453240);
    iVar1 = (**(code **)(*DAT_0045323c + 0x2c))(DAT_0045323c,0,1);
    if (iVar1 != 0) {
      FUN_0040d375(iVar1);
      FUN_0040d01a(s__s__d____error_flipping_surfaces_00443de8);
    }
  }
  return;
}



/* ==== FUN_0040d22c @ 0040d22c ==== 
 * signature: undefined4 __cdecl FUN_0040d22c(int param_1, uint param_2, int param_3)
 * body: 0040d22c-0040d320
 */

undefined4 __cdecl FUN_0040d22c(int param_1,uint param_2,int param_3)

{
  if (param_1 == 0) {
    if (((int)param_2 < 0) || (0x12 < (int)param_2)) {
      FUN_0040d01a(s__s__d____error_predefined_screen_00443e44);
    }
    DAT_00443b88 = param_2;
    DAT_00443b8c = *(undefined4 *)(&DAT_00443ba8 + param_2 * 0x14);
    DAT_00443b90 = *(undefined4 *)(&DAT_00443bac + param_2 * 0x14);
    DAT_00443b94 = *(undefined4 *)(&DAT_00443bb0 + param_2 * 0x14);
    DAT_0045326c = *(undefined4 *)(&DAT_00443bb4 + param_2 * 0x14);
  }
  else if (param_1 == 1) {
    if (param_3 == 1) {
      DAT_00443b98 = DAT_00443b98 | param_2;
    }
    else {
      DAT_00443b98 = param_2;
    }
  }
  else if (param_1 == 2) {
    DAT_00443ba0 = param_2;
  }
  else {
    FUN_0040d01a(s__s__d____unknown_variable___d__r_00443e94);
  }
  return 0;
}



/* ==== FUN_0040d321 @ 0040d321 ==== 
 * signature: undefined4 __cdecl FUN_0040d321(int param_1)
 * body: 0040d321-0040d374
 */

undefined4 __cdecl FUN_0040d321(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = DAT_00443b88;
  if (((param_1 != 0) && (uVar1 = DAT_00443b98, param_1 != 1)) &&
     (uVar1 = DAT_00443ba0, param_1 != 2)) {
    FUN_0040d01a(s__s__d____unknown_variable___d__r_00443ecc);
    uVar1 = 0;
  }
  return uVar1;
}



/* ==== FUN_0040d375 @ 0040d375 ==== 
 * signature: char * __cdecl FUN_0040d375(int param_1)
 * body: 0040d375-0040d62e
 */

char * __cdecl FUN_0040d375(int param_1)

{
  if (param_1 < -0x7fffbffa) {
    if (param_1 == -0x7fffbffb) {
      return s_undefined_error_condition_00443f3c;
    }
    if (param_1 == -0x7fffbfff) {
      return s_operation_is_not_supported_004445bc;
    }
  }
  else if (param_1 < -0x7ff8ffa8) {
    if (param_1 == -0x7ff8ffa9) {
      return s_one_or_more_invalid_parameters_00444144;
    }
    if (param_1 == -0x7ff8fff2) {
      return s_application_out_of_free_memory_004444f0;
    }
  }
  else if (param_1 < -0x7789ff9b) {
    if (param_1 == -0x7789ff9c) {
      return s_one_or_more_of_the_capability_bi_004440bc;
    }
    if (param_1 == -0x7789ffa1) {
      return s_primary_surface_creation_request_0044406c;
    }
  }
  else if (param_1 < -0x7789ff7d) {
    if (param_1 == -0x7789ff7e) {
      return s_pointer_is_not_a_dd_object_00444128;
    }
    if (param_1 == -0x7789ff88) {
      return s_screen_mode_not_supported_0044410c;
    }
  }
  else if (param_1 < -0x7789ff5f) {
    if (param_1 == -0x7789ff60) {
      return s_one_or_more_surfaces_of_the_dd_o_004441a8;
    }
    if (param_1 == -0x7789ff6f) {
      return s_pixel_format_is_invalid_00444164;
    }
  }
  else if (param_1 < -0x7789ff2b) {
    if (param_1 == -0x7789ff2c) {
      return s_the_setcooperativelevel_must_be_c_00444258;
    }
    if (param_1 == -0x7789ff4c) {
      return s_hardware_does_not_support_alpha_a_00444228;
    }
  }
  else if (param_1 < -0x7789ff19) {
    if (param_1 == -0x7789ff1a) {
      return s__hardware__flipping_of_visible_s_00444358;
    }
    if (param_1 == -0x7789ff1f) {
      return s_exclusive_mode_necessary_for_thi_0044432c;
    }
  }
  else if (param_1 < -0x7789feab) {
    if (param_1 == -0x7789feac) {
      return s__hardware__no_hardware_support_f_00444474;
    }
    if (param_1 == -0x7789fec0) {
      return s_surface_does_not_use_an_8_bit_pa_004441dc;
    }
  }
  else {
    switch(param_1) {
    case -0x7789fe98:
      return s_hardware_needed_for_this_operati_004444b0;
    case -0x7789fe84:
      return s_application_out_of_video_memory_00444510;
    case -0x7789fe52:
      return s_access_to_surface_denied_by_othe_00444560;
    case -0x7789fe3e:
      return s_access_to_surface_denied_because_0044458c;
    case -0x7789fde4:
      return s_previous_blit_is_still_in_progre_00444608;
    case -0x7789fdcf:
      return s_direct_draw_invalid_gui_id_004440f0;
    case -0x7789fdce:
      return s_direct_draw_object_already_creat_00443ef8;
    case -0x7789fdcd:
      return s_hardware_only_dd_objects_not_all_004442a4;
    case -0x7789fdcc:
      return s_application_already_created_a_pr_00444530;
    case -0x7789fdcb:
      return s_there_is_no_software_emulation_f_004442f0;
    case -0x7789fdc6:
      return s_dd_is_prevented_from_restoring_s_00443fc8;
    case -0x7789fdc5:
      return s_cooperative_level_for_HWND_alrea_00443f58;
    case -0x7789fdc4:
      return s_there_was_no_palette_attached_to_004443d0;
    case -0x7789fdc3:
      return s_there_is_no_hardware_support_for_00444400;
    case -0x7789fdbb:
      return s_exclusive_mode_was_already_set_00443f1c;
    case -0x7789fdb5:
      return s_surface_was_created_in_different_0044462c;
    case -0x7789fdb4:
      return s_this_surface_was_implicitly_crea_00444024;
    case -0x7789fdb3:
      return s_the_surface_being_used_is_not_a_p_0044443c;
    case -0x7789fdb2:
      return s_display_is_currently_in_an_unsup_004445d8;
    case -0x7789fdb1:
      return s__hardware__no_mipmap_texture_map_00444394;
    case -0x7789fdb0:
      return s_surface_type_incompatible_with_o_0044417c;
    }
  }
  return s_unidentified_error_00444654;
}



/* ==== FUN_0040d770 @ 0040d770 ==== 
 * signature: undefined4 __cdecl FUN_0040d770(int * param_1)
 * body: 0040d770-0040d7df
 */

undefined4 __cdecl FUN_0040d770(int *param_1)

{
  int iVar1;
  undefined4 local_70 [9];
  undefined4 local_4c;
  
  _memset(local_70,0,0x6c);
  local_70[0] = 0x6c;
  FUN_0040dcd6(param_1);
  iVar1 = (**(code **)(*param_1 + 100))(param_1,0,local_70,1,0);
  if (iVar1 != 0) {
    FUN_0040d375(iVar1);
    FUN_0040d01a(s__s__d____could_not_lock_surface___00444674);
  }
  return local_4c;
}



/* ==== FUN_0040d7e0 @ 0040d7e0 ==== 
 * signature: undefined4 __cdecl FUN_0040d7e0(int * param_1)
 * body: 0040d7e0-0040d84f
 */

undefined4 __cdecl FUN_0040d7e0(int *param_1)

{
  int iVar1;
  undefined4 local_70 [9];
  undefined4 local_4c;
  
  _memset(local_70,0,0x6c);
  local_70[0] = 0x6c;
  FUN_0040dcb5(param_1);
  iVar1 = (**(code **)(*param_1 + 100))(param_1,0,local_70,1,0);
  if (iVar1 != 0) {
    FUN_0040d375(iVar1);
    FUN_0040d01a(s__s__d____could_not_lock_surface___004446a8);
  }
  return local_4c;
}



/* ==== FUN_0040d850 @ 0040d850 ==== 
 * signature: undefined4 __cdecl FUN_0040d850(int param_1)
 * body: 0040d850-0040d944
 */

undefined4 __cdecl FUN_0040d850(int param_1)

{
  int iVar1;
  int *local_78;
  undefined4 local_70 [9];
  undefined4 local_4c;
  
  if (param_1 == 0) {
    if (DAT_00453248 == 0) {
      return 0;
    }
    local_78 = DAT_0045323c;
  }
  else if (param_1 == 1) {
    if (DAT_0045324c == 0) {
      return 0;
    }
    local_78 = DAT_00453240;
  }
  else if (param_1 == 2) {
    if (DAT_00453250 == 0) {
      return 0;
    }
    local_78 = DAT_00453224;
  }
  else {
    FUN_0040d01a(s__s__d____unidentified_focus_erro_004446dc);
  }
  FUN_0040dcd6(local_78);
  _memset(local_70,0,0x6c);
  local_70[0] = 0x6c;
  iVar1 = (**(code **)(*local_78 + 100))(local_78,0,local_70,1,0);
  if (iVar1 != 0) {
    FUN_0040d375(iVar1);
    FUN_0040d01a(s__s__d____could_not_lock_surface___00444714);
  }
  return local_4c;
}



/* ==== FUN_0040d945 @ 0040d945 ==== 
 * signature: undefined4 __cdecl FUN_0040d945(int param_1, undefined4 * param_2)
 * body: 0040d945-0040da44
 */

undefined4 __cdecl FUN_0040d945(int param_1,undefined4 *param_2)

{
  int iVar1;
  int *local_78;
  undefined4 local_70 [4];
  undefined4 local_60;
  undefined4 local_4c;
  
  if (param_1 == 0) {
    if (DAT_00453248 == 0) {
      return 0;
    }
    local_78 = DAT_0045323c;
  }
  else if (param_1 == 1) {
    if (DAT_0045324c == 0) {
      return 0;
    }
    local_78 = DAT_00453240;
  }
  else if (param_1 == 2) {
    if (DAT_00453250 == 0) {
      return 0;
    }
    local_78 = DAT_00453224;
  }
  else {
    FUN_0040d01a(s__s__d____unidentified_focus_erro_00444748);
  }
  _memset(local_70,0,0x6c);
  local_70[0] = 0x6c;
  FUN_0040dcd6(local_78);
  iVar1 = (**(code **)(*local_78 + 100))(local_78,0,local_70,1,0);
  if (iVar1 != 0) {
    FUN_0040d375(iVar1);
    FUN_0040d01a(s__s__d____could_not_lock_surface___00444780);
  }
  *param_2 = local_60;
  return local_4c;
}



/* ==== FUN_0040da45 @ 0040da45 ==== 
 * signature: undefined4 __cdecl FUN_0040da45(int * param_1, undefined4 * param_2)
 * body: 0040da45-0040dabf
 */

undefined4 __cdecl FUN_0040da45(int *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 local_70 [4];
  undefined4 local_60;
  undefined4 local_4c;
  
  _memset(local_70,0,0x6c);
  local_70[0] = 0x6c;
  FUN_0040dcd6(param_1);
  iVar1 = (**(code **)(*param_1 + 100))(param_1,0,local_70,1,0);
  if (iVar1 != 0) {
    FUN_0040d375(iVar1);
    FUN_0040d01a(s__s__d____could_not_lock_surface___004447b4);
  }
  *param_2 = local_60;
  return local_4c;
}



/* ==== FUN_0040dac0 @ 0040dac0 ==== 
 * signature: undefined4 __cdecl FUN_0040dac0(int * param_1, undefined4 * param_2)
 * body: 0040dac0-0040db3a
 */

undefined4 __cdecl FUN_0040dac0(int *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 local_70 [4];
  undefined4 local_60;
  undefined4 local_4c;
  
  _memset(local_70,0,0x6c);
  local_70[0] = 0x6c;
  FUN_0040dcb5(param_1);
  iVar1 = (**(code **)(*param_1 + 100))(param_1,0,local_70,1,0);
  if (iVar1 != 0) {
    FUN_0040d375(iVar1);
    FUN_0040d01a(s__s__d____could_not_lock_surface___004447e8);
  }
  *param_2 = local_60;
  return local_4c;
}



/* ==== FUN_0040db3b @ 0040db3b ==== 
 * signature: undefined __cdecl FUN_0040db3b(int param_1, undefined4 param_2)
 * body: 0040db3b-0040dc0c
 */

void __cdecl FUN_0040db3b(int param_1,undefined4 param_2)

{
  int iVar1;
  int *local_c;
  
  if (param_1 == 0) {
    if (DAT_00453248 == 0) {
      return;
    }
    local_c = DAT_0045323c;
  }
  else if (param_1 == 1) {
    if (DAT_0045324c == 0) {
      return;
    }
    local_c = DAT_00453240;
  }
  else if (param_1 == 2) {
    if (DAT_00453250 == 0) {
      return;
    }
    local_c = DAT_00453224;
  }
  else {
    FUN_0040d01a(s__s__d____unidentified_focus_erro_0044481c);
  }
  FUN_0040dcd6(local_c);
  iVar1 = (**(code **)(*local_c + 0x80))(local_c,param_2);
  if (iVar1 != 0) {
    FUN_0040d375(iVar1);
    FUN_0040d01a(s__s__d____could_not_unlock_surfac_00444854);
  }
  return;
}



/* ==== FUN_0040dc0d @ 0040dc0d ==== 
 * signature: undefined __cdecl FUN_0040dc0d(int * param_1, undefined4 param_2)
 * body: 0040dc0d-0040dc60
 */

void __cdecl FUN_0040dc0d(int *param_1,undefined4 param_2)

{
  int iVar1;
  
  FUN_0040dcd6(param_1);
  iVar1 = (**(code **)(*param_1 + 0x80))(param_1,param_2);
  if (iVar1 != 0) {
    FUN_0040d375(iVar1);
    FUN_0040d01a(s__s__d____could_not_unlock_surfac_0044488c);
  }
  return;
}



/* ==== FUN_0040dc61 @ 0040dc61 ==== 
 * signature: undefined __cdecl FUN_0040dc61(int * param_1, undefined4 param_2)
 * body: 0040dc61-0040dcb4
 */

void __cdecl FUN_0040dc61(int *param_1,undefined4 param_2)

{
  int iVar1;
  
  FUN_0040dcb5(param_1);
  iVar1 = (**(code **)(*param_1 + 0x80))(param_1,param_2);
  if (iVar1 != 0) {
    FUN_0040d375(iVar1);
    FUN_0040d01a(s__s__d____could_not_unlock_surfac_004448c4);
  }
  return;
}



/* ==== FUN_0040dcb5 @ 0040dcb5 ==== 
 * signature: undefined __cdecl FUN_0040dcb5(int * param_1)
 * body: 0040dcb5-0040dcd5
 */

void __cdecl FUN_0040dcb5(int *param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(*param_1 + 0x60))(param_1);
  if (iVar1 != 0) {
    (**(code **)(*param_1 + 0x6c))(param_1);
  }
  return;
}



/* ==== FUN_0040dcd6 @ 0040dcd6 ==== 
 * signature: undefined __cdecl FUN_0040dcd6(int * param_1)
 * body: 0040dcd6-0040dcf6
 */

void __cdecl FUN_0040dcd6(int *param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(*param_1 + 0x60))(param_1);
  if (iVar1 != 0) {
    (**(code **)(*param_1 + 0x6c))(param_1);
  }
  return;
}



/* ==== FUN_0040dcf7 @ 0040dcf7 ==== 
 * signature: undefined4 __cdecl FUN_0040dcf7(undefined4 param_1, undefined4 param_2)
 * body: 0040dcf7-0040dd7d
 */

undefined4 __cdecl FUN_0040dcf7(undefined4 param_1,undefined4 param_2)

{
  undefined4 local_78;
  int local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_8;
  
  _memset(&local_70,0,0x6c);
  local_70 = 0x6c;
  local_6c = 7;
  local_8 = 0x800;
  local_64 = param_1;
  local_68 = param_2;
  local_74 = (**(code **)(*DAT_00453220 + 0x18))(DAT_00453220,&local_70,&local_78,0);
  if (local_74 != 0) {
    FUN_0040d375(local_74);
    FUN_0040d01a(s__s__d____could_not_create_surfac_004448fc);
  }
  return local_78;
}



/* ==== FUN_0040dd7e @ 0040dd7e ==== 
 * signature: undefined4 __cdecl FUN_0040dd7e(undefined4 param_1, undefined4 param_2)
 * body: 0040dd7e-0040de45
 */

undefined4 __cdecl FUN_0040dd7e(undefined4 param_1,undefined4 param_2)

{
  undefined4 *local_7c;
  int local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_8;
  
  _memset(&local_70,0,0x6c);
  local_70 = 0x6c;
  local_6c = 7;
  local_8 = 0x800;
  local_64 = param_1;
  local_68 = param_2;
  local_78 = (**(code **)(*DAT_00453220 + 0x18))(DAT_00453220,&local_70,&local_7c,0);
  if (local_78 != 0) {
    FUN_0040d375(local_78);
    FUN_0040d01a(s__s__d____could_not_create_surfac_00444934);
  }
  local_78 = (**(code **)*local_7c)(local_7c,&DAT_00433800,&local_74);
  if (local_78 != 0) {
    FUN_0040d375(local_78);
    FUN_0040d01a(s__s__d____could_not_get_surface2__0044496c);
  }
  return local_74;
}



/* ==== FUN_0040de46 @ 0040de46 ==== 
 * signature: undefined4 __cdecl FUN_0040de46(undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 0040de46-0040deca
 */

undefined4 __cdecl FUN_0040de46(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 local_78;
  int local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_8;
  
  _memset(&local_70,0,0x6c);
  local_70 = 0x6c;
  local_6c = 7;
  local_8 = param_3;
  local_64 = param_1;
  local_68 = param_2;
  local_74 = (**(code **)(*DAT_00453220 + 0x18))(DAT_00453220,&local_70,&local_78,0);
  if (local_74 != 0) {
    FUN_0040d375(local_74);
    FUN_0040d01a(s__s__d____could_not_create_surfac_004449a0);
  }
  return local_78;
}



/* ==== FUN_0040decb @ 0040decb ==== 
 * signature: undefined4 __cdecl FUN_0040decb(undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 0040decb-0040df90
 */

undefined4 __cdecl FUN_0040decb(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *local_7c;
  int local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_8;
  
  _memset(&local_70,0,0x6c);
  local_70 = 0x6c;
  local_6c = 7;
  local_8 = param_3;
  local_64 = param_1;
  local_68 = param_2;
  local_78 = (**(code **)(*DAT_00453220 + 0x18))(DAT_00453220,&local_70,&local_7c,0);
  if (local_78 != 0) {
    FUN_0040d375(local_78);
    FUN_0040d01a(s__s__d____could_not_create_surfac_004449d8);
  }
  local_78 = (**(code **)*local_7c)(local_7c,&DAT_00433800,&local_74);
  if (local_78 != 0) {
    FUN_0040d375(local_78);
    FUN_0040d01a(s__s__d____could_not_get_surface2__00444a10);
  }
  return local_74;
}



/* ==== FUN_0040df91 @ 0040df91 ==== 
 * signature: undefined4 __cdecl FUN_0040df91(undefined4 param_1, undefined4 param_2, undefined4 param_3, uint param_4)
 * body: 0040df91-0040e017
 */

undefined4 __cdecl
FUN_0040df91(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  undefined4 local_78;
  int local_74;
  undefined4 local_70;
  uint local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_8;
  
  _memset(&local_70,0,0x6c);
  local_70 = 0x6c;
  local_6c = param_4 | 7;
  local_8 = param_3;
  local_64 = param_1;
  local_68 = param_2;
  local_74 = (**(code **)(*DAT_00453220 + 0x18))(DAT_00453220,&local_70,&local_78,0);
  if (local_74 != 0) {
    FUN_0040d375(local_74);
    FUN_0040d01a(s__s__d____could_not_create_surfac_00444a44);
  }
  return local_78;
}



/* ==== FUN_0040e018 @ 0040e018 ==== 
 * signature: undefined4 __cdecl FUN_0040e018(undefined4 param_1, undefined4 param_2, undefined4 param_3, uint param_4)
 * body: 0040e018-0040e0df
 */

undefined4 __cdecl
FUN_0040e018(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  undefined4 *local_7c;
  int local_78;
  undefined4 local_74;
  undefined4 local_70;
  uint local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_8;
  
  _memset(&local_70,0,0x6c);
  local_70 = 0x6c;
  local_6c = param_4 | 7;
  local_8 = param_3;
  local_64 = param_1;
  local_68 = param_2;
  local_78 = (**(code **)(*DAT_00453220 + 0x18))(DAT_00453220,&local_70,&local_7c,0);
  if (local_78 != 0) {
    FUN_0040d375(local_78);
    FUN_0040d01a(s__s__d____could_not_create_surfac_00444a7c);
  }
  local_78 = (**(code **)*local_7c)(local_7c,&DAT_00433800,&local_74);
  if (local_78 != 0) {
    FUN_0040d375(local_78);
    FUN_0040d01a(s__s__d____could_not_get_surface2__00444ab4);
  }
  return local_74;
}



/* ==== FUN_0040e0e0 @ 0040e0e0 ==== 
 * signature: undefined4 __cdecl FUN_0040e0e0(undefined4 param_1, undefined4 param_2, uint param_3, uint param_4, undefined4 param_5)
 * body: 0040e0e0-0040e176
 */

undefined4 __cdecl
FUN_0040e0e0(undefined4 param_1,undefined4 param_2,uint param_3,uint param_4,undefined4 param_5)

{
  undefined4 local_78;
  int local_74;
  undefined4 local_70;
  uint local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_58;
  uint local_8;
  
  _memset(&local_70,0,0x6c);
  local_70 = 0x6c;
  local_6c = param_4 | 0x20007;
  local_8 = param_3 | 0x401008;
  local_58 = param_5;
  local_64 = param_1;
  local_68 = param_2;
  local_74 = (**(code **)(*DAT_00453220 + 0x18))(DAT_00453220,&local_70,&local_78,0);
  if (local_74 != 0) {
    FUN_0040d375(local_74);
    FUN_0040d01a(s__s__d____could_not_create_surfac_00444ae8);
  }
  return local_78;
}



/* ==== FUN_0040e177 @ 0040e177 ==== 
 * signature: undefined4 __cdecl FUN_0040e177(undefined4 param_1, undefined4 param_2, uint param_3, uint param_4, undefined4 param_5)
 * body: 0040e177-0040e24e
 */

undefined4 __cdecl
FUN_0040e177(undefined4 param_1,undefined4 param_2,uint param_3,uint param_4,undefined4 param_5)

{
  undefined4 *local_7c;
  int local_78;
  undefined4 local_74;
  undefined4 local_70;
  uint local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_58;
  uint local_8;
  
  _memset(&local_70,0,0x6c);
  local_70 = 0x6c;
  local_6c = param_4 | 0x20007;
  local_8 = param_3 | 0x401008;
  local_58 = param_5;
  local_64 = param_1;
  local_68 = param_2;
  local_78 = (**(code **)(*DAT_00453220 + 0x18))(DAT_00453220,&local_70,&local_7c,0);
  if (local_78 != 0) {
    FUN_0040d375(local_78);
    FUN_0040d01a(s__s__d____could_not_create_surfac_00444b20);
  }
  local_78 = (**(code **)*local_7c)(local_7c,&DAT_00433800,&local_74);
  if (local_78 != 0) {
    FUN_0040d375(local_78);
    FUN_0040d01a(s__s__d____could_not_get_surface2__00444b58);
  }
  return local_74;
}



/* ==== FUN_0040e24f @ 0040e24f ==== 
 * signature: undefined4 __cdecl FUN_0040e24f(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 * param_4)
 * body: 0040e24f-0040e2e4
 */

undefined4 __cdecl
FUN_0040e24f(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 local_78;
  int local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_28 [8];
  undefined4 local_8;
  
  _memset(&local_70,0,0x6c);
  local_70 = 0x6c;
  local_6c = 0x1007;
  local_8 = param_3;
  local_64 = param_1;
  local_68 = param_2;
  puVar2 = local_28;
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = *param_4;
    param_4 = param_4 + 1;
    puVar2 = puVar2 + 1;
  }
  local_74 = (**(code **)(*DAT_00453220 + 0x18))(DAT_00453220,&local_70,&local_78,0);
  if (local_74 != 0) {
    FUN_0040d375(local_74);
    FUN_0040d01a(s__s__d____could_not_create_surfac_00444b8c);
  }
  return local_78;
}



/* ==== FUN_0040e2e5 @ 0040e2e5 ==== 
 * signature: undefined4 __cdecl FUN_0040e2e5(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 * param_4)
 * body: 0040e2e5-0040e3bb
 */

undefined4 __cdecl
FUN_0040e2e5(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *local_7c;
  int local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_28 [8];
  undefined4 local_8;
  
  _memset(&local_70,0,0x6c);
  local_70 = 0x6c;
  local_6c = 0x1007;
  local_8 = param_3;
  local_64 = param_1;
  local_68 = param_2;
  puVar2 = local_28;
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = *param_4;
    param_4 = param_4 + 1;
    puVar2 = puVar2 + 1;
  }
  local_78 = (**(code **)(*DAT_00453220 + 0x18))(DAT_00453220,&local_70,&local_7c,0);
  if (local_78 != 0) {
    FUN_0040d375(local_78);
    FUN_0040d01a(s__s__d____could_not_create_surfac_00444bc4);
  }
  local_78 = (**(code **)*local_7c)(local_7c,&DAT_00433800,&local_74);
  if (local_78 != 0) {
    FUN_0040d375(local_78);
    FUN_0040d01a(s__s__d____could_not_get_surface2__00444bfc);
  }
  return local_74;
}



/* ==== FUN_0040e3bc @ 0040e3bc ==== 
 * signature: undefined4 __cdecl FUN_0040e3bc(undefined4 param_1, undefined4 param_2, uint param_3, undefined4 * param_4, undefined4 param_5)
 * body: 0040e3bc-0040e45d
 */

undefined4 __cdecl
FUN_0040e3bc(undefined4 param_1,undefined4 param_2,uint param_3,undefined4 *param_4,
            undefined4 param_5)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 local_78;
  int local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_58;
  undefined4 local_28 [8];
  uint local_8;
  
  _memset(&local_70,0,0x6c);
  local_70 = 0x6c;
  local_6c = 0x21007;
  local_8 = param_3 | 0x401008;
  local_58 = param_5;
  local_64 = param_1;
  local_68 = param_2;
  puVar2 = local_28;
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = *param_4;
    param_4 = param_4 + 1;
    puVar2 = puVar2 + 1;
  }
  local_74 = (**(code **)(*DAT_00453220 + 0x18))(DAT_00453220,&local_70,&local_78,0);
  if (local_74 != 0) {
    FUN_0040d375(local_74);
    FUN_0040d01a(s__s__d____could_not_create_surfac_00444c30);
  }
  return local_78;
}



/* ==== FUN_0040e45e @ 0040e45e ==== 
 * signature: undefined4 __cdecl FUN_0040e45e(undefined4 param_1, undefined4 param_2, uint param_3, undefined4 * param_4, undefined4 param_5)
 * body: 0040e45e-0040e540
 */

undefined4 __cdecl
FUN_0040e45e(undefined4 param_1,undefined4 param_2,uint param_3,undefined4 *param_4,
            undefined4 param_5)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *local_7c;
  int local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_58;
  undefined4 local_28 [8];
  uint local_8;
  
  _memset(&local_70,0,0x6c);
  local_70 = 0x6c;
  local_6c = 0x21007;
  local_8 = param_3 | 0x401008;
  local_58 = param_5;
  local_64 = param_1;
  local_68 = param_2;
  puVar2 = local_28;
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = *param_4;
    param_4 = param_4 + 1;
    puVar2 = puVar2 + 1;
  }
  local_78 = (**(code **)(*DAT_00453220 + 0x18))(DAT_00453220,&local_70,&local_7c,0);
  if (local_78 != 0) {
    FUN_0040d375(local_78);
    FUN_0040d01a(s__s__d____could_not_create_surfac_00444c68);
  }
  local_78 = (**(code **)*local_7c)(local_7c,&DAT_00433800,&local_74);
  if (local_78 != 0) {
    FUN_0040d375(local_78);
    FUN_0040d01a(s__s__d____could_not_get_surface2__00444ca0);
  }
  return local_74;
}



/* ==== FUN_0040e541 @ 0040e541 ==== 
 * signature: undefined __cdecl FUN_0040e541(int * param_1, undefined4 * param_2, undefined4 * param_3)
 * body: 0040e541-0040e5c1
 */

void __cdecl FUN_0040e541(int *param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  
  _memset(&local_70,0,0x6c);
  local_70 = 0x6c;
  local_6c = 6;
  FUN_0040dcd6(param_1);
  iVar1 = (**(code **)(*param_1 + 0x58))(param_1,&local_70);
  if (iVar1 != 0) {
    FUN_0040d375(iVar1);
    FUN_0040d01a(s__s__d____could_not_get_desc_of_s_00444cd4);
  }
  *param_2 = local_64;
  *param_3 = local_68;
  return;
}



/* ==== FUN_0040e5c2 @ 0040e5c2 ==== 
 * signature: undefined __cdecl FUN_0040e5c2(int * param_1, undefined4 * param_2, undefined4 * param_3)
 * body: 0040e5c2-0040e642
 */

void __cdecl FUN_0040e5c2(int *param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  
  _memset(&local_70,0,0x6c);
  local_70 = 0x6c;
  local_6c = 6;
  FUN_0040dcb5(param_1);
  iVar1 = (**(code **)(*param_1 + 0x58))(param_1,&local_70);
  if (iVar1 != 0) {
    FUN_0040d375(iVar1);
    FUN_0040d01a(s__s__d____could_not_get_desc_of_s_00444d10);
  }
  *param_2 = local_64;
  *param_3 = local_68;
  return;
}



/* ==== FUN_0040e643 @ 0040e643 ==== 
 * signature: undefined4 __cdecl FUN_0040e643(int param_1)
 * body: 0040e643-0040e720
 */

undefined4 __cdecl FUN_0040e643(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int *local_78;
  undefined4 local_70 [27];
  
  if ((DAT_0045326c == 0) || (param_1 != 0)) {
    if (param_1 == 0) {
      local_78 = DAT_0045323c;
    }
    else if (param_1 == 1) {
      local_78 = DAT_00453240;
    }
    else if (param_1 == 2) {
      local_78 = DAT_00453224;
    }
    else {
      FUN_0040d01a(s__s__d____unidentified_focus_erro_00444d4c);
    }
    _memset(local_70,0,0x6c);
    local_70[0] = 0x6c;
    FUN_0040dcd6(local_78);
    iVar2 = (**(code **)(*local_78 + 100))(local_78,0,local_70,1,0);
    if (iVar2 == 0) {
      iVar2 = (**(code **)(*local_78 + 0x80))(local_78,0);
      if (iVar2 == 0) {
        uVar1 = 1;
      }
      else {
        uVar1 = 0;
      }
    }
    else {
      uVar1 = 0;
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}



/* ==== FUN_0040e721 @ 0040e721 ==== 
 * signature: undefined __cdecl FUN_0040e721(int * param_1, undefined4 param_2)
 * body: 0040e721-0040e791
 */

void __cdecl FUN_0040e721(int *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 local_6c [20];
  undefined4 local_1c;
  undefined4 local_8;
  
  local_8 = 0x1000400;
  local_6c[0] = 100;
  local_1c = param_2;
  FUN_0040dcd6(param_1);
  iVar1 = (**(code **)(*param_1 + 0x14))(param_1,0,0,0,local_8,local_6c);
  if (iVar1 != 0) {
    FUN_0040d375(iVar1);
    FUN_0040d01a(s__s__d____clear_surface_blt_error_00444d84);
  }
  return;
}



/* ==== FUN_0040e792 @ 0040e792 ==== 
 * signature: undefined __stdcall FUN_0040e792(void)
 * body: 0040e792-0040e859
 */

void FUN_0040e792(void)

{
  int iVar1;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if (DAT_0045326c == 0) {
    local_14 = 0;
    local_c = DAT_00443b8c;
    local_10 = 0;
    local_8 = DAT_00443b90;
    local_24 = 0;
    local_1c = DAT_00443b8c;
    local_20 = 0;
    local_18 = DAT_00443b90;
    FUN_0040dcd6(DAT_0045323c);
    FUN_0040dcd6(DAT_00453224);
    iVar1 = (**(code **)(*DAT_0045323c + 0x14))
                      (DAT_0045323c,&local_14,DAT_00453224,&local_24,0x1000000,0);
    if (iVar1 != 0) {
      FUN_0040d375(iVar1);
      FUN_0040d01a(s__s__d____blitting_error___s___00444dc0);
    }
  }
  return;
}



/* ==== FUN_0040e85a @ 0040e85a ==== 
 * signature: undefined __stdcall FUN_0040e85a(void)
 * body: 0040e85a-0040e913
 */

void FUN_0040e85a(void)

{
  int iVar1;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_14 = 0;
  local_c = DAT_00443b8c;
  local_10 = 0;
  local_8 = DAT_00443b90;
  local_24 = 0;
  local_1c = DAT_00443b8c;
  local_20 = 0;
  local_18 = DAT_00443b90;
  FUN_0040dcd6(DAT_0045323c);
  FUN_0040dcd6(DAT_00453224);
  iVar1 = (**(code **)(*DAT_00453224 + 0x14))
                    (DAT_00453224,&local_14,DAT_0045323c,&local_24,0x1000000,0);
  if (iVar1 != 0) {
    FUN_0040d375(iVar1);
    FUN_0040d01a(s__s__d____blitting_error___s___00444dec);
  }
  return;
}



/* ==== FUN_0040e914 @ 0040e914 ==== 
 * signature: undefined __stdcall FUN_0040e914(void)
 * body: 0040e914-0040e9db
 */

void FUN_0040e914(void)

{
  int iVar1;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if (DAT_00453260 != 0) {
    local_14 = 0;
    local_c = DAT_00443b8c;
    local_10 = 0;
    local_8 = DAT_00443b90;
    local_24 = 0;
    local_1c = DAT_00443b8c;
    local_20 = 0;
    local_18 = DAT_00443b90;
    FUN_0040dcd6(DAT_00453240);
    FUN_0040dcd6(DAT_00453224);
    iVar1 = (**(code **)(*DAT_00453240 + 0x14))
                      (DAT_00453240,&local_14,DAT_00453224,&local_24,0x1000000,0);
    if (iVar1 != 0) {
      FUN_0040d375(iVar1);
      FUN_0040d01a(s__s__d____blitting_error___s___00444e18);
    }
  }
  return;
}



/* ==== FUN_0040e9dc @ 0040e9dc ==== 
 * signature: undefined __cdecl FUN_0040e9dc(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, uint param_6)
 * body: 0040e9dc-0040ebdc
 */

void __cdecl
FUN_0040e9dc(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,uint param_6)

{
  int iVar1;
  undefined4 local_7c [20];
  uint local_2c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_8 = 0x1000400;
  local_18 = param_2;
  local_10 = param_4;
  local_14 = param_3;
  local_c = param_5;
  local_7c[0] = 100;
  if ((DAT_00443b94 == 0x10) || (DAT_00443b94 == 0x18)) {
    if (DAT_0045327c == 0) {
      local_2c = param_6;
    }
    else {
      local_2c = FUN_004239e3(param_6,0x18);
    }
  }
  else {
    local_2c = param_6;
  }
  if (param_1 == 0) {
    FUN_0040dcd6(DAT_0045323c);
    iVar1 = (**(code **)(*DAT_0045323c + 0x14))(DAT_0045323c,&local_18,0,0,local_8,local_7c);
    if (iVar1 != 0) {
      FUN_0040d375(iVar1);
      FUN_0040d01a(s__s__d____blitting_error___s___00444e44);
    }
  }
  else if (param_1 == 1) {
    FUN_0040dcd6(DAT_00453240);
    iVar1 = (**(code **)(*DAT_00453240 + 0x14))(DAT_00453240,&local_18,0,0,local_8,local_7c);
    if (iVar1 != 0) {
      FUN_0040d375(iVar1);
      FUN_0040d01a(s__s__d____blitting_error___s___00444e9c);
    }
  }
  else if (param_1 == 2) {
    FUN_0040dcd6(DAT_00453224);
    iVar1 = (**(code **)(*DAT_00453224 + 0x14))(DAT_00453224,&local_18,0,0,local_8,local_7c);
    if (iVar1 != 0) {
      FUN_0040d375(iVar1);
      FUN_0040d01a(s__s__d____blitting_error___s___00444e70);
    }
  }
  return;
}



/* ==== FUN_0040ebdd @ 0040ebdd ==== 
 * signature: undefined __cdecl FUN_0040ebdd(int param_1, uint param_2)
 * body: 0040ebdd-0040ec03
 */

void __cdecl FUN_0040ebdd(int param_1,uint param_2)

{
  FUN_0040e9dc(param_1,0,0,DAT_00443b8c,DAT_00443b90,param_2);
  return;
}



/* ==== FUN_0040ec04 @ 0040ec04 ==== 
 * signature: undefined __stdcall FUN_0040ec04(void)
 * body: 0040ec04-0040f2ad
 */

void FUN_0040ec04(void)

{
  int iVar1;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  int local_68;
  undefined4 local_14;
  uint local_10;
  uint local_c;
  undefined4 local_8;
  
  local_c = DAT_00443d10;
  local_10 = DAT_00443d10;
  if (DAT_0045325c == 0) {
    while( true ) {
      _memset(&local_7c,0,0x6c);
      local_7c = 0x6c;
      if (DAT_00443b9c == 0) {
        local_78 = 1;
        local_14 = 0x2200;
      }
      else {
        local_78 = 0x21;
        local_14 = 0x2218;
      }
      local_68 = DAT_00443b9c;
      FUN_0040cd46(s_creating_00444ebc);
      iVar1 = (**(code **)(*DAT_00453220 + 0x18))(DAT_00453220,&local_7c,&DAT_0045323c,0);
      if (iVar1 != 0) {
        FUN_0040d375(iVar1);
        FUN_0040d01a(s__s__d____could_not_create_primar_00444ed4);
      }
      iVar1 = (**(code **)*DAT_0045323c)(DAT_0045323c,&DAT_00433800,&DAT_0045321c);
      if (iVar1 != 0) {
        FUN_0040d375(iVar1);
        FUN_0040d01a(s__s__d____could_not_create_dd2_su_00444f14);
      }
      FUN_0040cd46(s_locking_00444f48);
      iVar1 = FUN_0040e643(0);
      if (iVar1 != 0) break;
      if ((DAT_00443b9c == 0) || (DAT_0045326c != 0)) goto LAB_0040edb9;
      (**(code **)(*DAT_0045323c + 8))(DAT_0045323c);
      (**(code **)(*DAT_0045321c + 8))(DAT_0045321c);
      DAT_00443b9c = 0;
    }
    DAT_00453248 = 1;
    local_8 = FUN_0040da45(DAT_0045323c,&DAT_00453218);
    FUN_0040cd46(s_locking_inter_00444f54);
    FUN_0040dc0d(DAT_0045323c,local_8);
    FUN_0040cd46(s_locking_done_00444f64);
LAB_0040edb9:
    FUN_0040cd46(s_getting_pixel_format_00444f74);
    FUN_00423e71();
    if (DAT_00462934 == 0) {
      local_c = DAT_00443d10;
    }
    else if (DAT_00462934 == 4) {
      local_c = FUN_004239e3(DAT_00453278,0x18);
    }
    else {
      local_c = FUN_004239e3(DAT_00443d10,8);
    }
    local_10 = local_c;
    iVar1 = (**(code **)(*DAT_0045323c + 0x74))(DAT_0045323c,8,&local_10);
    if (iVar1 != 0) {
      FUN_0040d375(iVar1);
      FUN_0040d01a(s__s__d____failed_to_set_color_key_00444f98);
    }
    DAT_0045325c = 1;
  }
  if (DAT_00453260 == 0) {
    if (DAT_00443b9c == 0) {
      FUN_0040cd46(s_back_screen_00445084);
      DAT_00453240 = (int *)FUN_0040de46(DAT_00443b8c,DAT_00443b90,0x2800);
      iVar1 = (**(code **)*DAT_00453240)(DAT_00453240,&DAT_00433800,&DAT_00453244);
      if (iVar1 != 0) {
        FUN_0040d375(iVar1);
        FUN_0040d01a(s__s__d____unable_to_create_attach_004450a0);
      }
      iVar1 = FUN_0040e643(1);
      if (iVar1 != 0) {
        DAT_0045324c = 1;
        local_8 = FUN_0040da45(DAT_00453240,&DAT_0045322c);
        FUN_0040dc0d(DAT_00453240,local_8);
        FUN_0040cd46(s_back_screen_locking_done_004450d4);
      }
    }
    else {
      FUN_0040cd46(s_back_screen_00444fc0);
      local_80 = 4;
      iVar1 = (**(code **)(*DAT_0045323c + 0x30))(DAT_0045323c,&local_80,&DAT_00453240);
      if (iVar1 != 0) {
        FUN_0040d375(iVar1);
        FUN_0040d01a(s__s__d____unable_to_create_attach_00444fdc);
      }
      iVar1 = (**(code **)*DAT_00453240)(DAT_00453240,&DAT_00433800,&DAT_00453244);
      if (iVar1 != 0) {
        FUN_0040d375(iVar1);
        FUN_0040d01a(s__s__d____unable_to_create_attach_0044501c);
      }
      FUN_0040cd46(s_back_screen_locking_00445050);
      iVar1 = FUN_0040e643(1);
      if (iVar1 != 0) {
        DAT_0045324c = 1;
        local_8 = FUN_0040da45(DAT_00453240,&DAT_0045322c);
        FUN_0040dc0d(DAT_00453240,local_8);
        FUN_0040cd46(s_back_screen_locking_done_00445068);
      }
    }
    if (DAT_00462934 == 0) {
      local_c = DAT_00443d10;
    }
    else if (DAT_00462934 == 4) {
      local_c = FUN_004239e3(DAT_00453278,0x18);
    }
    else {
      local_c = FUN_004239e3(DAT_00443d10,8);
    }
    local_10 = local_c;
    iVar1 = (**(code **)(*DAT_00453240 + 0x74))(DAT_00453240,8,&local_10);
    if (iVar1 != 0) {
      FUN_0040d375(iVar1);
      FUN_0040d01a(s__s__d____failed_to_set_color_key_004450fc);
    }
    DAT_00453260 = 1;
  }
  if (DAT_00453264 == 0) {
    DAT_00453224 = (int *)FUN_0040de46(DAT_00443b8c,DAT_00443b90,0x2800);
    iVar1 = (**(code **)*DAT_00453224)(DAT_00453224,&DAT_00433800,&DAT_00453230);
    if (iVar1 != 0) {
      FUN_0040d375(iVar1);
      FUN_0040d01a(s__s__d____query_interface_for_sur_00445130);
    }
    iVar1 = FUN_0040e643(2);
    if (iVar1 != 0) {
      DAT_00453250 = 1;
      local_8 = FUN_0040da45(DAT_00453224,&DAT_00453238);
      FUN_0040dc0d(DAT_00453224,local_8);
    }
    if (DAT_00462934 == 0) {
      local_c = DAT_00443d10;
    }
    else if (DAT_00462934 == 4) {
      local_c = FUN_004239e3(DAT_00453278,0x18);
    }
    else {
      local_c = FUN_004239e3(DAT_00443d10,8);
    }
    local_10 = local_c;
    iVar1 = (**(code **)(*DAT_00453224 + 0x74))(DAT_00453224,8,&local_10);
    if (iVar1 != 0) {
      FUN_0040d375(iVar1);
      FUN_0040d01a(s__s__d____failed_to_set_color_key_00445170);
    }
    DAT_00453264 = 1;
  }
  FUN_0040cd46(s_init_palette_done_00445198);
  FUN_0042424a();
  FUN_0040ebdd(2,0);
  FUN_0040ebdd(1,0);
  FUN_0040d107();
  return;
}



/* ==== FUN_0040f2ae @ 0040f2ae ==== 
 * signature: undefined __stdcall FUN_0040f2ae(void)
 * body: 0040f2ae-0040f353
 */

void FUN_0040f2ae(void)

{
  if (DAT_00453264 != 0) {
    FUN_0040cd46(s_release_buffer_screen_004451ac);
    (**(code **)(*DAT_00453224 + 8))(DAT_00453224);
    DAT_00453264 = 0;
  }
  if ((DAT_00453260 != 0) && (DAT_00443b9c == 0)) {
    FUN_0040cd46(s_release_back_screen_004451c4);
    (**(code **)(*DAT_00453240 + 8))(DAT_00453240);
    DAT_00453260 = 0;
  }
  if (DAT_0045325c != 0) {
    FUN_0040cd46(s_release_primary_surface_004451dc);
    (**(code **)(*DAT_0045323c + 8))(DAT_0045323c);
    DAT_0045325c = 0;
  }
  FUN_00424330();
  return;
}



/* ==== FUN_0040f354 @ 0040f354 ==== 
 * signature: undefined __stdcall FUN_0040f354(void)
 * body: 0040f354-0040f373
 */

void FUN_0040f354(void)

{
  HANDLE hProcess;
  
  hProcess = GetCurrentProcess();
  SetPriorityClass(hProcess,0x100);
  return;
}



/* ==== FUN_0040f374 @ 0040f374 ==== 
 * signature: undefined4 __cdecl FUN_0040f374(HINSTANCE param_1, int param_2, LPCSTR param_3, LPCSTR param_4)
 * body: 0040f374-0040f6d6
 */

undefined4 __cdecl FUN_0040f374(HINSTANCE param_1,int param_2,LPCSTR param_3,LPCSTR param_4)

{
  int iVar1;
  int nWidth;
  HWND hWndParent;
  HMENU hMenu;
  LPVOID lpParam;
  int local_30;
  WNDCLASSA local_2c;
  
  FUN_00428da0(&local_30);
  FUN_00428d60(local_30);
  if (DAT_00453254 == 0) {
    local_2c.style = 3;
    local_2c.lpfnWndProc = FUN_00417910;
    local_2c.cbClsExtra = 0;
    local_2c.cbWndExtra = 0;
    local_2c.hInstance = param_1;
    local_2c.hIcon = LoadIconA(param_1,(LPCSTR)0x7f00);
    local_2c.hCursor = LoadCursorA((HINSTANCE)0x0,(LPCSTR)0x7f00);
    local_2c.hbrBackground = (HBRUSH)0x0;
    local_2c.lpszMenuName = (LPCSTR)0x0;
    local_2c.lpszClassName = param_3;
    RegisterClassA(&local_2c);
    FUN_0040cd46(s_____init_xvgalib_______version___00445204);
    lpParam = (LPVOID)0x0;
    hMenu = (HMENU)0x0;
    hWndParent = (HWND)0x0;
    iVar1 = GetSystemMetrics(1);
    nWidth = GetSystemMetrics(0);
    DAT_00453234 = CreateWindowExA(0x40000,param_3,param_4,0x80000000,0,0,nWidth,iVar1,hWndParent,
                                   hMenu,param_1,lpParam);
    if (DAT_00453234 == (HWND)0x0) {
      FUN_0040cd46(s_failure_to_make_window_00445228);
      return 0;
    }
    FUN_0040cd46(s_window_defined_00445240);
    ShowWindow(DAT_00453234,param_2);
    UpdateWindow(DAT_00453234);
    DAT_00453254 = 1;
  }
  FUN_0040cd46(s_starting_direct_draw_driver_sear_00445250);
  FUN_00424fbd();
  FUN_0040cd46(s_Finished_search_00445274);
  if (DAT_00453258 == 0) {
    FUN_0040cd46(s_create_direct_draw_object_00445288);
    iVar1 = FUN_00424feb(DAT_00443ba0);
    iVar1 = DirectDrawCreate(iVar1,&DAT_00453220,0);
    if (iVar1 != 0) {
      FUN_0040d375(iVar1);
      FUN_0040d01a(s__s__d____could_not_create_dd_obj_004452b0);
    }
    DAT_00453258 = 1;
  }
  if (DAT_00453268 == 0) {
    FUN_0040cd46(s_set_cooperative_level_004452dc);
    iVar1 = (**(code **)(*DAT_00453220 + 0x50))(DAT_00453220,DAT_00453234,DAT_00443b98);
    if (iVar1 != 0) {
      FUN_0040d375(iVar1);
      FUN_0040d01a(s__s__d____could_not_set_cooperati_00445300);
    }
    DAT_00453268 = 1;
  }
  iVar1 = (**(code **)*DAT_00453220)(DAT_00453220,&DAT_00433810,&DAT_00453228);
  if (iVar1 != 0) {
    FUN_0040d375(iVar1);
    FUN_0040d01a(s__s__d____could_not_query_interfa_0044533c);
  }
  FUN_004251b6();
  iVar1 = FUN_00425223(DAT_00443b88);
  if (iVar1 == 0) {
    FUN_0040cd46(s_could_not_find_mode_00445370);
  }
  FUN_0040cd46(s_set_display_mode__dx_dx_d_00445388);
  iVar1 = (**(code **)(*DAT_00453228 + 0x54))
                    (DAT_00453228,DAT_00443b8c,DAT_00443b90,DAT_00443b94,0,0);
  if (iVar1 != 0) {
    FUN_0040d375(iVar1);
    FUN_0040d01a(s__s__d____could_not_set_display_m_004453b0);
  }
  FUN_004152ed(0,0,DAT_00443b8c,DAT_00443b90);
  FUN_0040ec04();
  FUN_0040cd46(s_screen_update_004453dc);
  FUN_0040e792();
  FUN_0040cd46(s_init_input_004453ec);
  FUN_0040cd46(s_system_info_004453f8);
  FUN_004249c1();
  return 1;
}



/* ==== FUN_0040f6d7 @ 0040f6d7 ==== 
 * signature: undefined4 __cdecl FUN_0040f6d7(HINSTANCE param_1, int param_2, LPCSTR param_3, LPCSTR param_4, uint param_5)
 * body: 0040f6d7-0040fa39
 */

undefined4 __cdecl
FUN_0040f6d7(HINSTANCE param_1,int param_2,LPCSTR param_3,LPCSTR param_4,uint param_5)

{
  int iVar1;
  int nWidth;
  HWND hWndParent;
  HMENU hMenu;
  LPVOID lpParam;
  int local_30;
  WNDCLASSA local_2c;
  
  FUN_00428da0(&local_30);
  FUN_00428d60(local_30);
  if (DAT_00453254 == 0) {
    local_2c.style = 3;
    local_2c.lpfnWndProc = FUN_00417910;
    local_2c.cbClsExtra = 0;
    local_2c.cbWndExtra = 0;
    local_2c.hInstance = param_1;
    local_2c.hIcon = LoadIconA(param_1,(LPCSTR)0x7f00);
    local_2c.hCursor = LoadCursorA((HINSTANCE)0x0,(LPCSTR)0x7f00);
    local_2c.hbrBackground = (HBRUSH)0x0;
    local_2c.lpszMenuName = (LPCSTR)(param_5 & 0xffff);
    local_2c.lpszClassName = param_3;
    RegisterClassA(&local_2c);
    FUN_0040cd46(s_____init_xvgalib_____00445408);
    lpParam = (LPVOID)0x0;
    hMenu = (HMENU)0x0;
    hWndParent = (HWND)0x0;
    iVar1 = GetSystemMetrics(1);
    nWidth = GetSystemMetrics(0);
    DAT_00453234 = CreateWindowExA(0x40000,param_3,param_4,0x80080000,0,0,nWidth,iVar1,hWndParent,
                                   hMenu,param_1,lpParam);
    if (DAT_00453234 == (HWND)0x0) {
      FUN_0040cd46(s_failure_to_make_window_00445420);
      return 0;
    }
    FUN_0040cd46(s_window_defined_00445438);
    ShowWindow(DAT_00453234,param_2);
    UpdateWindow(DAT_00453234);
    DAT_00453254 = 1;
  }
  FUN_0040cd46(s_starting_direct_draw_driver_sear_00445448);
  FUN_00424fbd();
  FUN_0040cd46(s_Finished_search_0044546c);
  if (DAT_00453258 == 0) {
    FUN_0040cd46(s_create_direct_draw_object_00445480);
    iVar1 = FUN_00424feb(DAT_00443ba0);
    iVar1 = DirectDrawCreate(iVar1,&DAT_00453220,0);
    if (iVar1 != 0) {
      FUN_0040d375(iVar1);
      FUN_0040d01a(s__s__d____could_not_create_dd_obj_004454a8);
    }
    DAT_00453258 = 1;
  }
  if (DAT_00453268 == 0) {
    FUN_0040cd46(s_set_cooperative_level_004454d4);
    iVar1 = (**(code **)(*DAT_00453220 + 0x50))(DAT_00453220,DAT_00453234,DAT_00443b98);
    if (iVar1 != 0) {
      FUN_0040d375(iVar1);
      FUN_0040d01a(s__s__d____could_not_set_cooperati_004454f8);
    }
    DAT_00453268 = 1;
  }
  iVar1 = (**(code **)*DAT_00453220)(DAT_00453220,&DAT_00433810,&DAT_00453228);
  if (iVar1 != 0) {
    FUN_0040d375(iVar1);
    FUN_0040d01a(s__s__d____could_not_query_interfa_00445534);
  }
  FUN_004251b6();
  iVar1 = FUN_00425223(DAT_00443b88);
  if (iVar1 == 0) {
    FUN_0040cd46(s_could_not_find_mode_00445568);
  }
  FUN_0040cd46(s_set_display_mode__dx_dx_d_00445580);
  iVar1 = (**(code **)(*DAT_00453228 + 0x54))
                    (DAT_00453228,DAT_00443b8c,DAT_00443b90,DAT_00443b94,0,0);
  if (iVar1 != 0) {
    FUN_0040d375(iVar1);
    FUN_0040d01a(s__s__d____could_not_set_display_m_004455a8);
  }
  FUN_004152ed(0,0,DAT_00443b8c,DAT_00443b90);
  FUN_0040ec04();
  FUN_0040cd46(s_screen_update_004455d4);
  FUN_0040e792();
  FUN_0040cd46(s_init_input_004455e4);
  FUN_0040cd46(s_system_info_004455f0);
  FUN_004249c1();
  return 1;
}



/* ==== FUN_0040fa3a @ 0040fa3a ==== 
 * signature: undefined4 __cdecl FUN_0040fa3a(int param_1)
 * body: 0040fa3a-0040fb9d
 */

undefined4 __cdecl FUN_0040fa3a(int param_1)

{
  int iVar1;
  
  if ((param_1 < 0) || (0x12 < param_1)) {
    FUN_0040d01a(s__s__d____error_predefined_screen_0044560c);
  }
  iVar1 = FUN_00425223(DAT_00443b88);
  if (iVar1 == 0) {
    FUN_0040d01a(s__s__d____mode_is_not_available_0044565c);
  }
  FUN_0040f2ae();
  FUN_0040cd46(s_Setting_display_mode_00445680);
  DAT_00443b88 = param_1;
  DAT_00443b8c = *(int *)(&DAT_00443ba8 + param_1 * 0x14);
  DAT_00443b90 = *(int *)(&DAT_00443bac + param_1 * 0x14);
  DAT_00443b94 = *(undefined4 *)(&DAT_00443bb0 + param_1 * 0x14);
  DAT_0045326c = *(undefined4 *)(&DAT_00443bb4 + param_1 * 0x14);
  FUN_0040cd46(s_Setting_display_mode___dx_dx_d_00445698);
  iVar1 = (**(code **)(*DAT_00453228 + 0x54))
                    (DAT_00453228,DAT_00443b8c,DAT_00443b90,DAT_00443b94,0,0);
  if (iVar1 != 0) {
    FUN_0040d375(iVar1);
    FUN_0040d01a(s__s__d____could_not_set_display_m_004456c4);
  }
  FUN_0040cd46(s_Setting_display_mode_done_004456f0);
  FUN_004152ed(0,0,DAT_00443b8c,DAT_00443b90);
  FUN_0040ec04();
  return 0;
}



/* ==== FUN_0040fb9e @ 0040fb9e ==== 
 * signature: undefined4 __fastcall FUN_0040fb9e(undefined4 param_1)
 * body: 0040fb9e-0040fbe5
 */

undefined4 __fastcall FUN_0040fb9e(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(*DAT_00453228 + 0x4c))(DAT_00453228,param_1);
  if (iVar1 != 0) {
    FUN_0040d375(iVar1);
    FUN_0040d01a(s__s__d____could_not_set_display_m_00445718);
  }
  return 0;
}



/* ==== FUN_0040fbf0 @ 0040fbf0 ==== 
 * signature: undefined __cdecl FUN_0040fbf0(undefined4 param_1, undefined4 param_2)
 * body: 0040fbf0-0040fc03
 */

void __cdecl FUN_0040fbf0(undefined4 param_1,undefined4 param_2)

{
  DAT_00453290 = param_1;
  DAT_00453294 = param_2;
  return;
}



/* ==== FUN_0040fc04 @ 0040fc04 ==== 
 * signature: undefined FUN_0040fc04(void)
 * body: 0040fc04-0040fc3a
 */

void FUN_0040fc04(undefined4 param_1,undefined4 param_2)

{
  *(undefined4 *)(DAT_0045329c + 0x88) = param_1;
  DAT_00453294 = param_1;
  *(undefined4 *)(DAT_0045329c + 0x8c) = param_2;
  DAT_00453290 = param_2;
  return;
}



/* ==== FUN_0040fc3b @ 0040fc3b ==== 
 * signature: undefined FUN_0040fc3b(void)
 * body: 0040fc3b-0040fc3f
 */

undefined4 FUN_0040fc3b(void)

{
  if (DAT_00453298 == 0) {
    FUN_0040d01a(s__s__d____set_a_ascii_set_first__b_00445750);
  }
  return *(undefined4 *)(DAT_0045329c + 0x70);
}



/* ==== FUN_0040fc40 @ 0040fc40 ==== 
 * signature: undefined4 __stdcall FUN_0040fc40(void)
 * body: 0040fc40-0040fc65
 */

undefined4 FUN_0040fc40(void)

{
  if (DAT_00453298 == 0) {
    FUN_0040d01a(s__s__d____set_a_ascii_set_first__b_00445750);
  }
  return *(undefined4 *)(DAT_0045329c + 0x70);
}



/* ==== FUN_0040fc70 @ 0040fc70 ==== 
 * signature: undefined4 __stdcall FUN_0040fc70(void)
 * body: 0040fc70-0040fc95
 */

undefined4 FUN_0040fc70(void)

{
  if (DAT_00453298 == 0) {
    FUN_0040d01a(s__s__d____set_a_ascii_set_first__b_00445798);
  }
  return *(undefined4 *)(DAT_0045329c + 0x74);
}



/* ==== FUN_0040fc96 @ 0040fc96 ==== 
 * signature: undefined FUN_0040fc96(void)
 * body: 0040fc96-0040fcc5
 */

undefined4 FUN_0040fc96(void)

{
  if (DAT_00453298 == 0) {
    FUN_0040d01a(s__s__d____set_a_ascii_set_first__b_004457e0);
  }
  return *(undefined4 *)(DAT_0045329c + 0x7c);
}



/* ==== FUN_0040fcc6 @ 0040fcc6 ==== 
 * signature: undefined FUN_0040fcc6(void)
 * body: 0040fcc6-0040fcf5
 */

undefined4 FUN_0040fcc6(void)

{
  if (DAT_00453298 == 0) {
    FUN_0040d01a(s__s__d____set_a_ascii_set_first__b_00445828);
  }
  return *(undefined4 *)(DAT_0045329c + 0x78);
}



/* ==== FUN_0040fcf6 @ 0040fcf6 ==== 
 * signature: undefined FUN_0040fcf6(void)
 * body: 0040fcf6-0040fd63
 */

undefined4 FUN_0040fcf6(int param_1)

{
  if ((param_1 < 0) || (0xff < param_1)) {
    FUN_0040d01a(s__s__d____illegal_character_refer_00445870);
  }
  if (*(int *)(*(int *)(DAT_0045329c + 0x68) + 8 + param_1 * 0xc) == 0) {
    FUN_0040d01a(s__s__d____character_not_available_004458a8);
  }
  return *(undefined4 *)(*(int *)(*(int *)(DAT_0045329c + 0x68) + param_1 * 0xc) + 8);
}



/* ==== FUN_0040fd64 @ 0040fd64 ==== 
 * signature: undefined FUN_0040fd64(void)
 * body: 0040fd64-0040fdd9
 */

undefined4 FUN_0040fd64(int param_1)

{
  if ((param_1 < 0) || (0xff < param_1)) {
    FUN_0040d01a(s__s__d____illegal_character_refer_004458e8);
  }
  if (*(int *)(*(int *)(DAT_0045329c + 0x68) + 8 + param_1 * 0xc) == 0) {
    FUN_0040d01a(s__s__d____character_not_available_00445920);
  }
  return *(undefined4 *)(*(int *)(*(int *)(DAT_0045329c + 0x68) + param_1 * 0xc) + 4);
}



/* ==== FUN_0040fdda @ 0040fdda ==== 
 * signature: undefined FUN_0040fdda(void)
 * body: 0040fdda-0040fdeb
 */

undefined4 FUN_0040fdda(void)

{
  return *(undefined4 *)(DAT_0045329c + 0x80);
}



/* ==== FUN_0040fdec @ 0040fdec ==== 
 * signature: undefined FUN_0040fdec(void)
 * body: 0040fdec-0040fdfb
 */

undefined4 FUN_0040fdec(void)

{
  return *(undefined4 *)(DAT_0045329c + 0x84);
}



/* ==== FUN_0040fdfc @ 0040fdfc ==== 
 * signature: undefined FUN_0040fdfc(void)
 * body: 0040fdfc-0040fdff
 */

undefined4 FUN_0040fdfc(void)

{
  return DAT_0045329c;
}



/* ==== FUN_0040fe00 @ 0040fe00 ==== 
 * signature: undefined4 __stdcall FUN_0040fe00(void)
 * body: 0040fe00-0040fe05
 */

undefined4 FUN_0040fe00(void)

{
  return DAT_0045329c;
}



/* ==== FUN_0040fe10 @ 0040fe10 ==== 
 * signature: undefined __cdecl FUN_0040fe10(int param_1)
 * body: 0040fe10-0040fe5e
 */

void __cdecl FUN_0040fe10(int param_1)

{
  if (DAT_0045329c != param_1) {
    DAT_0045329c = param_1;
    if (param_1 != 0) {
      DAT_00453298 = 1;
      DAT_00453290 = *(undefined4 *)(param_1 + 0x8c);
      DAT_00453294 = *(undefined4 *)(param_1 + 0x88);
      return;
    }
    DAT_00453298 = 0;
    DAT_00453290 = 0;
    DAT_00453294 = 0;
  }
  return;
}



/* ==== FUN_0040fe60 @ 0040fe60 ==== 
 * signature: undefined4 * __cdecl FUN_0040fe60(int param_1, undefined4 * param_2)
 * body: 0040fe60-0040ff19
 */

undefined4 * __cdecl FUN_0040fe60(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (DAT_00453298 == 0) {
    FUN_0040d01a(s__s__d____current_ascii_set_not_d_00445960);
  }
  if ((param_1 < 0) || (*(int *)(DAT_0045329c + 100) <= param_1)) {
    FUN_0040d01a(s__s__d____index_out_of_mem_image_a_00445998);
  }
  puVar2 = (undefined4 *)(*(int *)(DAT_0045329c + 0x68) + param_1 * 0xc);
  iVar1 = puVar2[2];
  if (iVar1 == 0) {
    FUN_0040d01a(s__s__d____locking_ascii_char_that_004459d8);
  }
  else {
    if (iVar1 == 1) {
      puVar2 = (undefined4 *)FUN_0040da45(*(int **)*puVar2,param_2);
      return puVar2;
    }
    if (iVar1 == 2) {
      puVar2 = (undefined4 *)FUN_0040da45(*(int **)(puVar2[1] * 0x20 + 4 + DAT_00458788),param_2);
      return puVar2;
    }
  }
  return param_2;
}



/* ==== FUN_0040ff20 @ 0040ff20 ==== 
 * signature: undefined4 __cdecl FUN_0040ff20(int param_1, undefined4 param_2)
 * body: 0040ff20-0040ffdb
 */

undefined4 __cdecl FUN_0040ff20(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  if (DAT_00453298 == 0) {
    FUN_0040d01a(s__s__d____current_ascii_set_not_d_00445a1c);
  }
  if ((param_1 < 0) || (*(int *)(DAT_0045329c + 100) <= param_1)) {
    FUN_0040d01a(s__s__d____index_out_of_mem_image_a_00445a54);
  }
  puVar1 = (undefined4 *)(*(int *)(DAT_0045329c + 0x68) + param_1 * 0xc);
  iVar2 = puVar1[2];
  if (iVar2 == 0) {
    FUN_0040d01a(s__s__d____unlocking_ascii_char_th_00445a94);
  }
  else {
    if (iVar2 == 1) {
      FUN_0040dc0d(*(int **)*puVar1,param_2);
      return 0;
    }
    if (iVar2 == 2) {
      FUN_0040dc0d(*(int **)(puVar1[1] * 0x20 + 4 + DAT_00458788),param_2);
      return 0;
    }
  }
  return 0;
}



/* ==== FUN_0040ffe0 @ 0040ffe0 ==== 
 * signature: undefined4 __cdecl FUN_0040ffe0(LPCSTR param_1)
 * body: 0040ffe0-004105fb
 */

undefined4 __cdecl FUN_0040ffe0(LPCSTR param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  HLOCAL pvVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  short *psVar8;
  int iVar9;
  char *pcVar10;
  short *psVar11;
  int iStack_13c;
  undefined2 uStack_136;
  int local_134;
  int iStack_130;
  short local_12a;
  int local_128;
  short local_122;
  short local_120;
  short local_11e;
  uint local_11c;
  uint local_118;
  char *local_114;
  int local_110;
  uint uStack_10c;
  uint uStack_108;
  uint uStack_104;
  char local_100 [256];
  
  piVar3 = FUN_00420ab9(param_1);
  if (piVar3 == (int *)0x0) {
    return 1000;
  }
  FUN_0040cd46(s_resetting_data_00445acc);
  pcVar10 = local_100;
  for (iVar9 = 0x40; iVar9 != 0; iVar9 = iVar9 + -1) {
    pcVar10[0] = '\0';
    pcVar10[1] = '\0';
    pcVar10[2] = '\0';
    pcVar10[3] = '\0';
    pcVar10 = pcVar10 + 4;
  }
  FUN_0040cd46(s_reading_init_data_00445adc);
  FUN_00428770(local_100,1,0x100,piVar3);
  FUN_00428770((char *)&local_122,1,2,piVar3);
  FUN_00428770((char *)&local_12a,1,2,piVar3);
  FUN_00428770((char *)&local_120,1,2,piVar3);
  FUN_00428770((char *)&local_11e,1,2,piVar3);
  FUN_0040cd46(s_reading_init_data_done_00445af0);
  *(int *)(param_1 + 0x80) = (int)local_122;
  param_1[0x88] = '\0';
  param_1[0x89] = '\0';
  param_1[0x8a] = '\0';
  param_1[0x8b] = '\0';
  param_1[0x8c] = '\0';
  param_1[0x8d] = '\0';
  param_1[0x8e] = '\0';
  param_1[0x8f] = '\0';
  *(int *)(param_1 + 0x84) = (int)local_12a;
  *(int *)(param_1 + 0x70) = (int)local_120;
  *(int *)(param_1 + 0x74) = (int)local_11e;
  param_1[0x6c] = '\x01';
  param_1[0x6d] = '\0';
  param_1[0x6e] = '\0';
  param_1[0x6f] = '\0';
  param_1[100] = '\0';
  param_1[0x65] = '\x01';
  param_1[0x66] = '\0';
  param_1[0x67] = '\0';
  pvVar4 = LocalAlloc(0x40,0xc00);
  *(HLOCAL *)(param_1 + 0x68) = pvVar4;
  if (pvVar4 == (HLOCAL)0x0) {
    return 2000;
  }
  iVar9 = 0;
  do {
    pvVar4 = LocalAlloc(0x40,0xc);
    *(HLOCAL *)(iVar9 + *(int *)(param_1 + 0x68)) = pvVar4;
    if (*(int *)(iVar9 + *(int *)(param_1 + 0x68)) == 0) {
      return 2000;
    }
    iVar9 = iVar9 + 0xc;
  } while (iVar9 < 0xc00);
  local_114 = LocalAlloc(0x40,*(int *)(param_1 + 0x84) * *(int *)(param_1 + 0x80));
  if (local_114 != (char *)0x0) {
    local_110 = FUN_0040fe00();
    FUN_0040fe10((int)param_1);
    FUN_0040cd46(s_resetting_types_00445b08);
    iVar9 = 0;
    do {
      iVar9 = iVar9 + 0xc;
      *(undefined4 *)(*(int *)(DAT_0045329c + 0x68) + -4 + iVar9) = 0;
    } while (iVar9 < 0xc00);
    FUN_0040cd46(s_reading_char_data_00445b1c);
    local_128 = 0;
    local_134 = 0;
    do {
      iVar2 = local_128;
      iVar9 = local_134;
      if (local_100[local_128] == '\0') {
        FUN_0040cd46(s___d__not_available_00445b30);
        FUN_00428770(local_114,*(int *)(param_1 + 0x84) * *(int *)(param_1 + 0x80),1,piVar3);
        *(undefined4 *)(*(int *)(DAT_0045329c + 0x68) + 8 + iVar9) = 0;
        local_128 = iVar2;
      }
      else {
        FUN_0040cd46(s___d__WEL_available_00445b44);
        *(undefined4 *)(*(int *)(*(int *)(DAT_0045329c + 0x68) + iVar9) + 4) =
             *(undefined4 *)(param_1 + 0x80);
        *(undefined4 *)(*(int *)(*(int *)(DAT_0045329c + 0x68) + iVar9) + 8) =
             *(undefined4 *)(param_1 + 0x84);
        *(undefined4 *)(*(int *)(DAT_0045329c + 0x68) + 8 + iVar9) = 1;
        FUN_0040cd46(s_creating_surface__d___d__d__00445b58);
        iVar7 = *(int *)(*(int *)(DAT_0045329c + 0x68) + iVar9);
        uVar5 = FUN_0040dcf7(*(undefined4 *)(iVar7 + 4),*(undefined4 *)(iVar7 + 8));
        **(undefined4 **)(*(int *)(DAT_0045329c + 0x68) + iVar9) = uVar5;
        if (**(int **)(*(int *)(DAT_0045329c + 0x68) + iVar9) == 0) {
          return 2000;
        }
        uVar6 = DAT_00443d10;
        if (DAT_00462934 != 0) {
          if (DAT_00462934 == 4) {
            uVar6 = FUN_004239e3(DAT_00453278,0x18);
          }
          else {
            uVar6 = FUN_004239e3(DAT_00443d10,8);
          }
        }
        local_11c = uVar6;
        local_118 = uVar6;
        FUN_0040cd46(s_color_keying_surface__d___d__d__00445b78);
        piVar1 = (int *)**(undefined4 **)(*(int *)(DAT_0045329c + 0x68) + iVar9);
        iVar7 = (**(code **)(*piVar1 + 0x74))(piVar1,8,&local_11c);
        if (iVar7 != 0) {
          FUN_0040d375(iVar7);
          FUN_0040d01a(s__s__d____failed_to_set_color_key_00445ba8);
        }
        FUN_0040cd46(s_Reading_data_to_surface__d___d___00445bd0);
        psVar8 = (short *)FUN_0040fe60(iVar2,&iStack_130);
        switch(DAT_00462934) {
        case 0:
          iStack_13c = 0;
          if (0 < *(int *)(param_1 + 0x84)) {
            do {
              FUN_00428770((char *)psVar8,1,*(uint *)(param_1 + 0x80),piVar3);
              psVar8 = (short *)((int)psVar8 + iStack_130);
              iStack_13c = iStack_13c + 1;
            } while (iStack_13c < *(int *)(param_1 + 0x84));
          }
          break;
        case 1:
          iStack_13c = 0;
          if (0 < *(int *)(param_1 + 0x84)) {
            do {
              iVar9 = 0;
              psVar11 = psVar8;
              if (0 < *(int *)(param_1 + 0x80)) {
                do {
                  FUN_00428770((char *)&uStack_10c,1,1,piVar3);
                  uVar6 = FUN_004239e3(uStack_10c & 0xff,8);
                  *psVar11 = (short)uVar6;
                  psVar11 = psVar11 + 1;
                  iVar9 = iVar9 + 1;
                } while (iVar9 < *(int *)(param_1 + 0x80));
              }
              psVar8 = (short *)((int)psVar8 + iStack_130);
              iStack_13c = iStack_13c + 1;
              iVar9 = local_134;
            } while (iStack_13c < *(int *)(param_1 + 0x84));
          }
          break;
        case 2:
          iStack_13c = 0;
          if (0 < *(int *)(param_1 + 0x84)) {
            do {
              iVar9 = 0;
              psVar11 = psVar8;
              if (0 < *(int *)(param_1 + 0x80)) {
                do {
                  FUN_00428770((char *)&uStack_104,1,1,piVar3);
                  FUN_00423c13(uStack_104 & 0xff,8,psVar11);
                  psVar11 = (short *)((int)psVar11 + 3);
                  iVar9 = iVar9 + 1;
                } while (iVar9 < *(int *)(param_1 + 0x80));
              }
              psVar8 = (short *)((int)psVar8 + iStack_130);
              iStack_13c = iStack_13c + 1;
              iVar9 = local_134;
            } while (iStack_13c < *(int *)(param_1 + 0x84));
          }
          break;
        case 4:
          iStack_13c = 0;
          if (0 < *(int *)(param_1 + 0x84)) {
            do {
              iVar9 = 0;
              psVar11 = psVar8;
              if (0 < *(int *)(param_1 + 0x80)) {
                do {
                  FUN_00428770((char *)&uStack_108,1,1,piVar3);
                  FUN_00428770((char *)&uStack_136,1,1,piVar3);
                  FUN_00428770((char *)((int)&uStack_136 + 1),1,1,piVar3);
                  uVar6 = FUN_004239e3((uint)uStack_136 << 8 | uStack_108 & 0xff,0x18);
                  *psVar11 = (short)uVar6;
                  psVar11 = psVar11 + 1;
                  iVar9 = iVar9 + 1;
                } while (iVar9 < *(int *)(param_1 + 0x80));
              }
              psVar8 = (short *)((int)psVar8 + iStack_130);
              iStack_13c = iStack_13c + 1;
              iVar9 = local_134;
            } while (iStack_13c < *(int *)(param_1 + 0x84));
          }
        }
        FUN_0040ff20(local_128,psVar8);
        if ((*(byte *)(piVar3 + 3) & 0x20) != 0) {
          return 0x3e9;
        }
      }
      local_134 = iVar9 + 0xc;
      local_128 = local_128 + 1;
      if (0xbff < local_134) {
        *(undefined4 *)(DAT_0045329c + 0x90) = 0x457;
        FUN_0040fe10(local_110);
        return 0;
      }
    } while( true );
  }
  return 2000;
}



/* ==== FUN_00410610 @ 00410610 ==== 
 * signature: undefined __cdecl FUN_00410610(uint param_1)
 * body: 00410610-00410632
 */

void __cdecl FUN_00410610(uint param_1)

{
  if (param_1 != *(uint *)(DAT_0045329c + 0x70)) {
    FUN_004110e0(*(uint *)(DAT_0045329c + 0x70),param_1);
    *(uint *)(DAT_0045329c + 0x70) = param_1;
  }
  return;
}



/* ==== FUN_00410640 @ 00410640 ==== 
 * signature: undefined __cdecl FUN_00410640(uint param_1)
 * body: 00410640-00410662
 */

void __cdecl FUN_00410640(uint param_1)

{
  if (param_1 != *(uint *)(DAT_0045329c + 0x74)) {
    FUN_004110e0(*(uint *)(DAT_0045329c + 0x74),param_1);
    *(uint *)(DAT_0045329c + 0x74) = param_1;
  }
  return;
}



/* ==== FUN_00410670 @ 00410670 ==== 
 * signature: undefined __cdecl FUN_00410670(uint param_1)
 * body: 00410670-00410692
 */

void __cdecl FUN_00410670(uint param_1)

{
  if (param_1 != *(uint *)(DAT_0045329c + 0x78)) {
    FUN_004110e0(*(uint *)(DAT_0045329c + 0x78),param_1);
    *(uint *)(DAT_0045329c + 0x78) = param_1;
  }
  return;
}



/* ==== FUN_00410693 @ 00410693 ==== 
 * signature: undefined FUN_00410693(void)
 * body: 00410693-0041069f
 */

void FUN_00410693(uint param_1)

{
  if (param_1 != *(uint *)(DAT_0045329c + 0x7c)) {
    FUN_004110e0(*(uint *)(DAT_0045329c + 0x7c),param_1);
    *(uint *)(DAT_0045329c + 0x7c) = param_1;
  }
  return;
}



/* ==== FUN_004106a0 @ 004106a0 ==== 
 * signature: undefined __cdecl FUN_004106a0(uint param_1)
 * body: 004106a0-004106c2
 */

void __cdecl FUN_004106a0(uint param_1)

{
  if (param_1 != *(uint *)(DAT_0045329c + 0x7c)) {
    FUN_004110e0(*(uint *)(DAT_0045329c + 0x7c),param_1);
    *(uint *)(DAT_0045329c + 0x7c) = param_1;
  }
  return;
}



/* ==== FUN_004106d0 @ 004106d0 ==== 
 * signature: undefined __cdecl FUN_004106d0(int param_1, byte * param_2)
 * body: 004106d0-004107e7
 */

void __cdecl FUN_004106d0(int param_1,byte *param_2)

{
  int *piVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  
  bVar2 = *param_2;
  iVar7 = DAT_00453284;
  iVar6 = DAT_00453280;
  while (bVar2 != 0) {
    uVar5 = (uint)bVar2;
    if ((int)uVar5 < *(int *)(DAT_0045329c + 100)) {
      piVar1 = (int *)(*(int *)(DAT_0045329c + 0x68) + uVar5 * 0xc);
      iVar3 = *piVar1;
      iVar4 = *(int *)(iVar3 + 8);
      iVar3 = *(int *)(iVar3 + 4);
      if (uVar5 == 9) {
        DAT_00453280 = iVar6 + iVar3 + DAT_00453294;
      }
      else if (uVar5 == 10) {
        iVar6 = iVar4 + DAT_00453290 + iVar7;
        if (iVar6 < DAT_00443b90) {
          iVar7 = iVar6;
          DAT_00453284 = iVar6;
        }
        DAT_00453280 = 0;
      }
      else if (piVar1[2] == 1) {
        FUN_00416b58(param_1,uVar5,iVar6,iVar7);
        DAT_00453280 = DAT_00453280 + iVar3 + DAT_00453294;
        iVar7 = DAT_00453284;
      }
      else {
        DAT_00453280 = iVar6 + iVar3 + DAT_00453294;
      }
      iVar6 = DAT_00453280;
      if (DAT_00443b8c < DAT_00453280) {
        iVar6 = iVar4 + DAT_00453290 + iVar7;
        if (iVar6 < DAT_00443b90) {
          iVar7 = iVar6;
          DAT_00453284 = iVar6;
        }
        iVar6 = 0;
        DAT_00453280 = 0;
      }
    }
    param_2 = param_2 + 1;
    bVar2 = *param_2;
  }
  return;
}



/* ==== FUN_004107e8 @ 004107e8 ==== 
 * signature: undefined FUN_004107e8(void)
 * body: 004107e8-004107ef
 */

void FUN_004107e8(int param_1,int param_2,int param_3,byte *param_4)

{
  int *piVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  
  bVar2 = *param_4;
  DAT_00453284 = param_3;
  DAT_00453280 = param_2;
  do {
    if (bVar2 == 0) {
      DAT_00453280 = param_2;
      return;
    }
    uVar4 = (uint)bVar2;
    iVar5 = DAT_00453280;
    if ((int)uVar4 < *(int *)(DAT_0045329c + 100)) {
      piVar1 = (int *)(*(int *)(DAT_0045329c + 0x68) + uVar4 * 0xc);
      iVar5 = *piVar1;
      iVar3 = *(int *)(iVar5 + 4);
      if (uVar4 == 9) {
        DAT_00453280 = DAT_00453280 + iVar3 + DAT_00453294;
      }
      else if (uVar4 == 10) {
        iVar5 = DAT_00453284 + *(int *)(iVar5 + 8) + DAT_00453290;
        if (DAT_00443b90 <= iVar5) {
          DAT_00453280 = param_2;
          return;
        }
        DAT_00453280 = 0;
        DAT_00453284 = iVar5;
      }
      else {
        if (piVar1[2] == 1) {
          iVar5 = DAT_00453280;
          DAT_00453280 = param_2;
          FUN_00416b58(param_1,uVar4,iVar5,DAT_00453284);
        }
        DAT_00453280 = DAT_00453280 + iVar3 + DAT_00453294;
      }
      iVar5 = DAT_00453280;
      param_2 = DAT_00453280;
      if (DAT_00443b8c < DAT_00453280) {
        return;
      }
    }
    DAT_00453280 = param_2;
    param_4 = param_4 + 1;
    bVar2 = *param_4;
    param_2 = DAT_00453280;
    DAT_00453280 = iVar5;
  } while( true );
}



/* ==== FUN_004107f0 @ 004107f0 ==== 
 * signature: undefined __cdecl FUN_004107f0(int param_1, int param_2, int param_3, byte * param_4)
 * body: 004107f0-004108d1
 */

void __cdecl FUN_004107f0(int param_1,int param_2,int param_3,byte *param_4)

{
  int *piVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  
  bVar2 = *param_4;
  DAT_00453284 = param_3;
  DAT_00453280 = param_2;
  do {
    if (bVar2 == 0) {
      DAT_00453280 = param_2;
      return;
    }
    uVar4 = (uint)bVar2;
    iVar5 = DAT_00453280;
    if ((int)uVar4 < *(int *)(DAT_0045329c + 100)) {
      piVar1 = (int *)(*(int *)(DAT_0045329c + 0x68) + uVar4 * 0xc);
      iVar5 = *piVar1;
      iVar3 = *(int *)(iVar5 + 4);
      if (uVar4 == 9) {
        DAT_00453280 = DAT_00453280 + iVar3 + DAT_00453294;
      }
      else if (uVar4 == 10) {
        iVar5 = DAT_00453284 + *(int *)(iVar5 + 8) + DAT_00453290;
        if (DAT_00443b90 <= iVar5) {
          DAT_00453280 = param_2;
          return;
        }
        DAT_00453280 = 0;
        DAT_00453284 = iVar5;
      }
      else {
        if (piVar1[2] == 1) {
          iVar5 = DAT_00453280;
          DAT_00453280 = param_2;
          FUN_00416b58(param_1,uVar4,iVar5,DAT_00453284);
        }
        DAT_00453280 = DAT_00453280 + iVar3 + DAT_00453294;
      }
      iVar5 = DAT_00453280;
      param_2 = DAT_00453280;
      if (DAT_00443b8c < DAT_00453280) {
        return;
      }
    }
    DAT_00453280 = param_2;
    param_4 = param_4 + 1;
    bVar2 = *param_4;
    param_2 = DAT_00453280;
    DAT_00453280 = iVar5;
  } while( true );
}



/* ==== FUN_004108e0 @ 004108e0 ==== 
 * signature: undefined __cdecl FUN_004108e0(int param_1, int param_2, int param_3, int param_4, int param_5, byte * param_6)
 * body: 004108e0-004109d7
 */

void __cdecl FUN_004108e0(int param_1,int param_2,int param_3,int param_4,int param_5,byte *param_6)

{
  int *piVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  
  bVar2 = *param_6;
  DAT_00453284 = param_3;
  DAT_00453280 = param_2;
  do {
    if (bVar2 == 0) {
      DAT_00453280 = param_2;
      return;
    }
    uVar4 = (uint)bVar2;
    iVar5 = DAT_00453280;
    if ((int)uVar4 < *(int *)(DAT_0045329c + 100)) {
      piVar1 = (int *)(*(int *)(DAT_0045329c + 0x68) + uVar4 * 0xc);
      iVar5 = *piVar1;
      iVar3 = *(int *)(iVar5 + 4);
      if (uVar4 == 9) {
        DAT_00453280 = DAT_00453280 + iVar3 + DAT_00453294;
      }
      else if (uVar4 == 10) {
        param_3 = *(int *)(iVar5 + 8) + DAT_00453290 + param_3;
        if (DAT_00443b90 <= param_3) {
          DAT_00453280 = param_2;
          return;
        }
        DAT_00453280 = 0;
        DAT_00453284 = param_3;
      }
      else {
        if (piVar1[2] == 1) {
          iVar5 = DAT_00453280;
          DAT_00453280 = param_2;
          FUN_00417018(param_1,uVar4,iVar5,param_3,param_4,param_5);
          param_3 = DAT_00453284;
        }
        DAT_00453280 = DAT_00453280 + iVar3 + DAT_00453294;
      }
      iVar5 = DAT_00453280;
      param_2 = DAT_00453280;
      if (DAT_00443b8c < DAT_00453280) {
        return;
      }
    }
    DAT_00453280 = param_2;
    param_6 = param_6 + 1;
    bVar2 = *param_6;
    param_2 = DAT_00453280;
    DAT_00453280 = iVar5;
  } while( true );
}



/* ==== FUN_004109d8 @ 004109d8 ==== 
 * signature: undefined FUN_004109d8(void)
 * body: 004109d8-004109df
 */

int FUN_004109d8(int param_1,int param_2,int param_3,char *param_4)

{
  int iVar1;
  byte abStack_190 [400];
  
  iVar1 = FUN_004291f0(abStack_190,param_4,(undefined4 *)&stack0x00000014);
  FUN_004107f0(param_1,param_2,param_3,abStack_190);
  return iVar1;
}



/* ==== FUN_004109e0 @ 004109e0 ==== 
 * signature: int __cdecl FUN_004109e0(int param_1, int param_2, int param_3, char * param_4)
 * body: 004109e0-00410a31
 */

int __cdecl FUN_004109e0(int param_1,int param_2,int param_3,char *param_4)

{
  int iVar1;
  byte local_190 [400];
  
  iVar1 = FUN_004291f0(local_190,param_4,(undefined4 *)&stack0x00000014);
  FUN_004107f0(param_1,param_2,param_3,local_190);
  return iVar1;
}



/* ==== FUN_00410a40 @ 00410a40 ==== 
 * signature: int __cdecl FUN_00410a40(int param_1, int param_2, int param_3, int param_4, int param_5, char * param_6)
 * body: 00410a40-00410aa1
 */

int __cdecl FUN_00410a40(int param_1,int param_2,int param_3,int param_4,int param_5,char *param_6)

{
  int iVar1;
  byte local_190 [400];
  
  iVar1 = FUN_004291f0(local_190,param_6,(undefined4 *)&stack0x0000001c);
  FUN_004108e0(param_1,param_2,param_3,param_4,param_5,local_190);
  return iVar1;
}



/* ==== FUN_00410aa2 @ 00410aa2 ==== 
 * signature: undefined FUN_00410aa2(void)
 * body: 00410aa2-00410c83
 */

undefined4 FUN_00410aa2(LPCSTR param_1)

{
  short sVar1;
  short sVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  HLOCAL pvVar6;
  undefined4 uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  short *psVar12;
  short *psStack_838;
  int iStack_834;
  undefined2 uStack_82e;
  int iStack_82c;
  short sStack_828;
  short sStack_826;
  short sStack_824;
  short sStack_822;
  uint uStack_820;
  uint uStack_81c;
  int iStack_818;
  short *psStack_814;
  uint uStack_810;
  int iStack_80c;
  uint uStack_808;
  uint uStack_804;
  short asStack_800 [1024];
  
  iStack_80c = FUN_0040fe00();
  FUN_0040cd46(s_Load_new_ascii_set__s__00445bf4);
  piVar4 = FUN_00420ab9(param_1);
  if (piVar4 != (int *)0x0) {
    psVar12 = asStack_800;
    for (iVar10 = 0x200; iVar10 != 0; iVar10 = iVar10 + -1) {
      psVar12[0] = 0;
      psVar12[1] = 0;
      psVar12 = psVar12 + 2;
    }
    FUN_00428770((char *)asStack_800,8,0x100,piVar4);
    iVar10 = -1;
    psStack_838 = (short *)0xffffffff;
    iVar11 = 0;
    psVar12 = asStack_800 + 1;
    do {
      if (((0 < psVar12[-1]) && (0 < *psVar12)) &&
         (iVar5 = (int)psVar12[-1] * (int)*psVar12, iVar5 - iVar10 != 0 && iVar10 <= iVar5)) {
        iVar10 = iVar5;
        psStack_838 = (short *)iVar11;
      }
      iVar11 = iVar11 + 1;
      psVar12 = psVar12 + 4;
    } while (iVar11 < 0x100);
    if ((-1 < iVar10) && (-1 < (int)psStack_838)) {
      FUN_0040cd46(s_Largest_buffer_size_of_character_00445c10);
      FUN_00428770((char *)&sStack_824,1,2,piVar4);
      FUN_00428770((char *)&sStack_822,1,2,piVar4);
      FUN_00428770((char *)&sStack_826,1,2,piVar4);
      FUN_00428770((char *)&sStack_828,1,2,piVar4);
      *(int *)(param_1 + 0x70) = (int)sStack_824;
      *(int *)(param_1 + 0x74) = (int)sStack_822;
      *(int *)(param_1 + 0x7c) = (int)sStack_828;
      *(int *)(param_1 + 0x78) = (int)sStack_826;
      iVar10 = 0;
      param_1[0x6c] = '\x03';
      param_1[0x6d] = '\0';
      param_1[0x6e] = '\0';
      param_1[0x6f] = '\0';
      sVar1 = asStack_800[(int)psStack_838 * 4];
      sVar2 = asStack_800[(int)psStack_838 * 4 + 1];
      param_1[100] = '\0';
      param_1[0x65] = '\x01';
      param_1[0x66] = '\0';
      param_1[0x67] = '\0';
      *(int *)(param_1 + 0x80) = (int)sVar1;
      *(int *)(param_1 + 0x84) = (int)sVar2;
      param_1[0x88] = '\0';
      param_1[0x89] = '\0';
      param_1[0x8a] = '\0';
      param_1[0x8b] = '\0';
      param_1[0x8c] = '\0';
      param_1[0x8d] = '\0';
      param_1[0x8e] = '\0';
      param_1[0x8f] = '\0';
      pvVar6 = LocalAlloc(0x40,0xc00);
      *(HLOCAL *)(param_1 + 0x68) = pvVar6;
      if (pvVar6 == (HLOCAL)0x0) {
        return 2000;
      }
      do {
        pvVar6 = LocalAlloc(0x40,0xc);
        *(HLOCAL *)(iVar10 + *(int *)(param_1 + 0x68)) = pvVar6;
        if (*(int *)(iVar10 + *(int *)(param_1 + 0x68)) == 0) {
          return 2000;
        }
        iVar10 = iVar10 + 0xc;
      } while (iVar10 < 0xc00);
      FUN_0040fe10((int)param_1);
      FUN_0040cd46(s_Importing_char_data_00445c50);
      psStack_814 = asStack_800 + 1;
      iStack_818 = 0;
      iVar10 = 0;
      do {
        iVar11 = iStack_818;
        iVar5 = 0;
        if ((psStack_814[-1] < 1) || (*psStack_814 < 1)) {
          *(undefined4 *)(*(int *)(DAT_0045329c + 0x68) + 8 + iVar10) = 0;
          *(undefined4 *)(*(int *)(*(int *)(DAT_0045329c + 0x68) + iVar10) + 4) = 0;
          *(undefined4 *)(*(int *)(*(int *)(DAT_0045329c + 0x68) + iVar10) + 8) = 0;
        }
        else {
          *(int *)(*(int *)(*(int *)(DAT_0045329c + 0x68) + iVar10) + 4) = (int)psStack_814[-1];
          *(int *)(*(int *)(*(int *)(DAT_0045329c + 0x68) + iVar10) + 8) = (int)*psStack_814;
          *(undefined4 *)(*(int *)(DAT_0045329c + 0x68) + 8 + iVar10) = 1;
          FUN_00420868(piVar4,*(int *)(psStack_814 + 1),0);
          iVar9 = *(int *)(*(int *)(DAT_0045329c + 0x68) + iVar10);
          uVar7 = FUN_0040dcf7(*(undefined4 *)(iVar9 + 4),*(undefined4 *)(iVar9 + 8));
          **(undefined4 **)(*(int *)(DAT_0045329c + 0x68) + iVar10) = uVar7;
          if (**(int **)(*(int *)(DAT_0045329c + 0x68) + iVar10) == 0) {
            return 2000;
          }
          uVar8 = DAT_00443d10;
          if (DAT_00462934 != 0) {
            if (DAT_00462934 == 4) {
              uVar8 = FUN_004239e3(DAT_00453278,0x18);
            }
            else {
              uVar8 = FUN_004239e3(DAT_00443d10,8);
            }
          }
          piVar3 = (int *)**(undefined4 **)(*(int *)(DAT_0045329c + 0x68) + iVar10);
          uStack_820 = uVar8;
          uStack_81c = uVar8;
          iVar9 = (**(code **)(*piVar3 + 0x74))(piVar3,8,&uStack_820);
          if (iVar9 != 0) {
            FUN_0040d375(iVar9);
            FUN_0040d01a(s__s__d____failed_to_set_color_key_00445c74);
          }
          psStack_838 = (short *)FUN_0040fe60(iVar11,&iStack_82c);
          switch(DAT_00462934) {
          case 0:
            iVar11 = *(int *)(*(int *)(DAT_0045329c + 0x68) + iVar10);
            if (0 < *(int *)(iVar11 + 8)) {
              do {
                FUN_00428770((char *)psStack_838,1,*(uint *)(iVar11 + 4),piVar4);
                psStack_838 = (short *)((int)psStack_838 + iStack_82c);
                iVar5 = iVar5 + 1;
                iVar11 = *(int *)(*(int *)(DAT_0045329c + 0x68) + iVar10);
              } while (iVar5 < *(int *)(iVar11 + 8));
            }
            break;
          case 1:
            iStack_834 = 0;
            iVar11 = *(int *)(DAT_0045329c + 0x68);
            iVar5 = DAT_0045329c;
            if (0 < *(int *)(*(int *)(iVar10 + iVar11) + 8)) {
              do {
                iVar9 = 0;
                psVar12 = psStack_838;
                if (0 < *(int *)(*(int *)(iVar10 + iVar11) + 4)) {
                  do {
                    FUN_00428770((char *)&uStack_808,1,1,piVar4);
                    uVar8 = FUN_004239e3(uStack_808 & 0xff,8);
                    *psVar12 = (short)uVar8;
                    psVar12 = psVar12 + 1;
                    iVar9 = iVar9 + 1;
                    iVar5 = DAT_0045329c;
                  } while (iVar9 < *(int *)(*(int *)(*(int *)(DAT_0045329c + 0x68) + iVar10) + 4));
                }
                psStack_838 = (short *)((int)psStack_838 + iStack_82c);
                iVar11 = *(int *)(iVar5 + 0x68);
                iStack_834 = iStack_834 + 1;
              } while (iStack_834 < *(int *)(*(int *)(iVar10 + iVar11) + 8));
            }
            break;
          case 2:
            iStack_834 = 0;
            iVar11 = *(int *)(DAT_0045329c + 0x68);
            iVar5 = DAT_0045329c;
            if (0 < *(int *)(*(int *)(iVar10 + iVar11) + 8)) {
              do {
                iVar9 = 0;
                psVar12 = psStack_838;
                if (0 < *(int *)(*(int *)(iVar10 + iVar11) + 4)) {
                  do {
                    FUN_00428770((char *)&uStack_810,1,1,piVar4);
                    FUN_00423c13(uStack_810 & 0xff,8,psVar12);
                    psVar12 = (short *)((int)psVar12 + 3);
                    iVar9 = iVar9 + 1;
                    iVar5 = DAT_0045329c;
                  } while (iVar9 < *(int *)(*(int *)(*(int *)(DAT_0045329c + 0x68) + iVar10) + 4));
                }
                psStack_838 = (short *)((int)psStack_838 + iStack_82c);
                iVar11 = *(int *)(iVar5 + 0x68);
                iStack_834 = iStack_834 + 1;
              } while (iStack_834 < *(int *)(*(int *)(iVar10 + iVar11) + 8));
            }
            break;
          case 4:
            iStack_834 = 0;
            iVar11 = *(int *)(DAT_0045329c + 0x68);
            iVar5 = DAT_0045329c;
            if (0 < *(int *)(*(int *)(iVar10 + iVar11) + 8)) {
              do {
                iVar9 = 0;
                psVar12 = psStack_838;
                if (0 < *(int *)(*(int *)(iVar10 + iVar11) + 4)) {
                  do {
                    FUN_00428770((char *)&uStack_804,1,1,piVar4);
                    FUN_00428770((char *)&uStack_82e,1,1,piVar4);
                    FUN_00428770((char *)((int)&uStack_82e + 1),1,1,piVar4);
                    uVar8 = FUN_004239e3((uint)uStack_82e << 8 | uStack_804 & 0xff,0x18);
                    *psVar12 = (short)uVar8;
                    psVar12 = psVar12 + 1;
                    iVar9 = iVar9 + 1;
                    iVar5 = DAT_0045329c;
                  } while (iVar9 < *(int *)(*(int *)(*(int *)(DAT_0045329c + 0x68) + iVar10) + 4));
                }
                psStack_838 = (short *)((int)psStack_838 + iStack_82c);
                iVar11 = *(int *)(iVar5 + 0x68);
                iStack_834 = iStack_834 + 1;
              } while (iStack_834 < *(int *)(*(int *)(iVar10 + iVar11) + 8));
            }
          }
          iVar11 = iStack_818;
          FUN_0040ff20(iStack_818,psStack_838);
          FUN_0040cd46(s_Data_read_to_surface__d___d__d__00445c9c);
          if ((*(byte *)(piVar4 + 3) & 0x20) != 0) {
            return 0x3e9;
          }
        }
        iVar10 = iVar10 + 0xc;
        iStack_818 = iVar11 + 1;
        psStack_814 = psStack_814 + 4;
        if (0xbff < iVar10) {
          *(undefined4 *)(DAT_0045329c + 0x90) = 0x457;
          FUN_0040fe10(iStack_80c);
          return 0;
        }
      } while( true );
    }
  }
  return 1000;
}



/* ==== FUN_00410c84 @ 00410c84 ==== 
 * signature: undefined4 __thiscall FUN_00410c84(void * this)
 * body: 00410c84-004110b5
 */

undefined4 __thiscall FUN_00410c84(void *this)

{
  int *piVar1;
  undefined4 uVar2;
  uint uVar3;
  DWORD DVar4;
  int iVar5;
  int iVar6;
  DWORD unaff_EBX;
  int *unaff_EBP;
  int unaff_ESI;
  int unaff_EDI;
  int iVar7;
  short *psVar8;
  short *psStack00000010;
  DWORD DStack00000014;
  ushort in_stack_0000001a;
  int in_stack_0000001c;
  uint in_stack_00000028;
  uint in_stack_0000002c;
  int in_stack_00000030;
  short *in_stack_00000034;
  uint in_stack_00000038;
  int in_stack_0000003c;
  uint in_stack_00000040;
  uint in_stack_00000044;
  
  do {
    if (((short)unaff_EBX < *(short *)((int)this + -2)) && ((short)unaff_EBX < *(short *)this)) {
      *(int *)(*(int *)(*(int *)(DAT_0045329c + 0x68) + unaff_ESI) + 4) =
           (int)*(short *)((int)this + -2);
      *(int *)(*(int *)(*(int *)(DAT_0045329c + 0x68) + unaff_ESI) + 8) = (int)*(short *)this;
      *(undefined4 *)(*(int *)(DAT_0045329c + 0x68) + 8 + unaff_ESI) = 1;
      FUN_00420868(unaff_EBP,*(int *)((int)this + 2),unaff_EBX);
      iVar5 = *(int *)(*(int *)(DAT_0045329c + 0x68) + unaff_ESI);
      uVar2 = FUN_0040dcf7(*(undefined4 *)(iVar5 + 4),*(undefined4 *)(iVar5 + 8));
      **(undefined4 **)(*(int *)(DAT_0045329c + 0x68) + unaff_ESI) = uVar2;
      if (**(DWORD **)(*(int *)(DAT_0045329c + 0x68) + unaff_ESI) == unaff_EBX) {
        return 2000;
      }
      uVar3 = DAT_00443d10;
      if (DAT_00462934 != unaff_EBX) {
        if (DAT_00462934 == 4) {
          uVar3 = FUN_004239e3(DAT_00453278,0x18);
        }
        else {
          uVar3 = FUN_004239e3(DAT_00443d10,8);
        }
      }
      piVar1 = (int *)**(undefined4 **)(*(int *)(DAT_0045329c + 0x68) + unaff_ESI);
      in_stack_00000028 = uVar3;
      in_stack_0000002c = uVar3;
      DVar4 = (**(code **)(*piVar1 + 0x74))(piVar1,8,&stack0x00000028);
      if (DVar4 != unaff_EBX) {
        FUN_0040d375(DVar4);
        FUN_0040d01a(s__s__d____failed_to_set_color_key_00445c74);
      }
      psStack00000010 = (short *)FUN_0040fe60(unaff_EDI,&stack0x0000001c);
      DStack00000014 = unaff_EBX;
      switch(DAT_00462934) {
      case 0:
        iVar5 = *(int *)(*(int *)(DAT_0045329c + 0x68) + unaff_ESI);
        if (0 < *(int *)(iVar5 + 8)) {
          do {
            FUN_00428770((char *)psStack00000010,1,*(uint *)(iVar5 + 4),unaff_EBP);
            psStack00000010 = (short *)((int)psStack00000010 + in_stack_0000001c);
            unaff_EBX = unaff_EBX + 1;
            iVar5 = *(int *)(*(int *)(DAT_0045329c + 0x68) + unaff_ESI);
          } while ((int)unaff_EBX < *(int *)(iVar5 + 8));
        }
        break;
      case 1:
        iVar5 = *(int *)(DAT_0045329c + 0x68);
        iVar6 = DAT_0045329c;
        if ((int)unaff_EBX < *(int *)(*(int *)(unaff_ESI + iVar5) + 8)) {
          do {
            iVar7 = 0;
            psVar8 = psStack00000010;
            if (0 < *(int *)(*(int *)(unaff_ESI + iVar5) + 4)) {
              do {
                FUN_00428770((char *)&stack0x00000040,1,1,unaff_EBP);
                uVar3 = FUN_004239e3(in_stack_00000040 & 0xff,8);
                *psVar8 = (short)uVar3;
                psVar8 = psVar8 + 1;
                iVar7 = iVar7 + 1;
                iVar6 = DAT_0045329c;
              } while (iVar7 < *(int *)(*(int *)(*(int *)(DAT_0045329c + 0x68) + unaff_ESI) + 4));
            }
            psStack00000010 = (short *)((int)psStack00000010 + in_stack_0000001c);
            iVar5 = *(int *)(iVar6 + 0x68);
            DStack00000014 = DStack00000014 + 1;
          } while ((int)DStack00000014 < *(int *)(*(int *)(unaff_ESI + iVar5) + 8));
        }
        break;
      case 2:
        iVar5 = *(int *)(DAT_0045329c + 0x68);
        iVar6 = DAT_0045329c;
        if ((int)unaff_EBX < *(int *)(*(int *)(unaff_ESI + iVar5) + 8)) {
          do {
            iVar7 = 0;
            psVar8 = psStack00000010;
            if (0 < *(int *)(*(int *)(unaff_ESI + iVar5) + 4)) {
              do {
                FUN_00428770((char *)&stack0x00000038,1,1,unaff_EBP);
                FUN_00423c13(in_stack_00000038 & 0xff,8,psVar8);
                psVar8 = (short *)((int)psVar8 + 3);
                iVar7 = iVar7 + 1;
                iVar6 = DAT_0045329c;
              } while (iVar7 < *(int *)(*(int *)(*(int *)(DAT_0045329c + 0x68) + unaff_ESI) + 4));
            }
            psStack00000010 = (short *)((int)psStack00000010 + in_stack_0000001c);
            iVar5 = *(int *)(iVar6 + 0x68);
            DStack00000014 = DStack00000014 + 1;
          } while ((int)DStack00000014 < *(int *)(*(int *)(unaff_ESI + iVar5) + 8));
        }
        break;
      case 4:
        iVar5 = *(int *)(DAT_0045329c + 0x68);
        iVar6 = DAT_0045329c;
        if ((int)unaff_EBX < *(int *)(*(int *)(unaff_ESI + iVar5) + 8)) {
          do {
            iVar7 = 0;
            psVar8 = psStack00000010;
            if (0 < *(int *)(*(int *)(unaff_ESI + iVar5) + 4)) {
              do {
                FUN_00428770((char *)&stack0x00000044,1,1,unaff_EBP);
                FUN_00428770((char *)&stack0x0000001a,1,1,unaff_EBP);
                FUN_00428770((char *)((int)&stack0x0000001a + 1),1,1,unaff_EBP);
                uVar3 = FUN_004239e3((uint)in_stack_0000001a << 8 | in_stack_00000044 & 0xff,0x18);
                *psVar8 = (short)uVar3;
                psVar8 = psVar8 + 1;
                iVar7 = iVar7 + 1;
                iVar6 = DAT_0045329c;
              } while (iVar7 < *(int *)(*(int *)(*(int *)(DAT_0045329c + 0x68) + unaff_ESI) + 4));
            }
            psStack00000010 = (short *)((int)psStack00000010 + in_stack_0000001c);
            iVar5 = *(int *)(iVar6 + 0x68);
            DStack00000014 = DStack00000014 + 1;
          } while ((int)DStack00000014 < *(int *)(*(int *)(unaff_ESI + iVar5) + 8));
        }
      }
      unaff_EDI = in_stack_00000030;
      FUN_0040ff20(in_stack_00000030,psStack00000010);
      FUN_0040cd46(s_Data_read_to_surface__d___d__d__00445c9c);
      if ((*(byte *)(unaff_EBP + 3) & 0x20) != 0) {
        return 0x3e9;
      }
      unaff_EBX = 0;
      this = in_stack_00000034;
    }
    else {
      *(DWORD *)(*(int *)(DAT_0045329c + 0x68) + 8 + unaff_ESI) = unaff_EBX;
      *(DWORD *)(*(int *)(*(int *)(DAT_0045329c + 0x68) + unaff_ESI) + 4) = unaff_EBX;
      *(DWORD *)(*(int *)(*(int *)(DAT_0045329c + 0x68) + unaff_ESI) + 8) = unaff_EBX;
    }
    unaff_ESI = unaff_ESI + 0xc;
    unaff_EDI = unaff_EDI + 1;
    this = (void *)((int)this + 8);
    in_stack_00000030 = unaff_EDI;
    in_stack_00000034 = this;
    if (0xbff < unaff_ESI) {
      *(undefined4 *)(DAT_0045329c + 0x90) = 0x457;
      FUN_0040fe10(in_stack_0000003c);
      return 0;
    }
  } while( true );
}



/* ==== FUN_004110b6 @ 004110b6 ==== 
 * signature: undefined4 __stdcall FUN_004110b6(void)
 * body: 004110b6-004110c5
 */

undefined4 FUN_004110b6(void)

{
  return 1000;
}



/* ==== FUN_004110c6 @ 004110c6 ==== 
 * signature: undefined FUN_004110c6(void)
 * body: 004110c6-004110c7
 */

void FUN_004110c6(uint param_1,uint param_2)

{
  undefined1 in_AL;
  uint uVar1;
  uint uVar2;
  short *psVar3;
  undefined4 *puVar4;
  short *psVar5;
  int iVar6;
  char unaff_BL;
  int iVar7;
  int iVar8;
  char *unaff_ESI;
  int iVar9;
  undefined1 *unaff_EDI;
  int iVar10;
  int iStack_8;
  int iStack_4;
  
  *unaff_EDI = in_AL;
  *unaff_ESI = *unaff_ESI + unaff_BL;
  in(0xf);
  FUN_0040fe00();
  if (DAT_00443b94 == 8) {
    iVar9 = 0;
    iStack_8 = 0;
    do {
      if (*(int *)(*(int *)(DAT_0045329c + 0x68) + 8 + iVar9) != 0) {
        puVar4 = FUN_0040fe60(iStack_8,&iStack_4);
        iVar8 = 0;
        iVar6 = *(int *)(DAT_0045329c + 0x68);
        iVar7 = DAT_0045329c;
        if (0 < *(int *)(*(int *)(iVar9 + iVar6) + 8)) {
          do {
            iVar10 = 0;
            if (0 < *(int *)(*(int *)(iVar9 + iVar6) + 4)) {
              do {
                if (*(char *)(iVar10 + (int)puVar4) == (char)param_1) {
                  *(undefined1 *)(iVar10 + (int)puVar4) = (undefined1)param_2;
                  iVar7 = DAT_0045329c;
                }
                iVar10 = iVar10 + 1;
              } while (iVar10 < *(int *)(*(int *)(*(int *)(iVar7 + 0x68) + iVar9) + 4));
            }
            puVar4 = (undefined4 *)((int)puVar4 + iStack_4);
            iVar6 = *(int *)(iVar7 + 0x68);
            iVar8 = iVar8 + 1;
          } while (iVar8 < *(int *)(*(int *)(iVar9 + iVar6) + 8));
        }
        FUN_0040ff20(iStack_8,puVar4);
      }
      iVar9 = iVar9 + 0xc;
      iStack_8 = iStack_8 + 1;
    } while (iVar9 < 0xc00);
    return;
  }
  if (DAT_00443b94 != 0x10) {
    FUN_0040d01a(s__s___d___Only_8_and_16_bit_ascii_00445ccc);
    return;
  }
  uVar1 = FUN_004239e3(param_1,0x18);
  uVar2 = FUN_004239e3(param_2,0x18);
  iStack_8 = 0;
  iVar9 = 0;
  do {
    if (*(int *)(*(int *)(DAT_0045329c + 0x68) + 8 + iVar9) != 0) {
      psVar3 = (short *)FUN_0040fe60(iStack_8,&iStack_4);
      iVar8 = 0;
      iVar6 = *(int *)(DAT_0045329c + 0x68);
      iVar7 = DAT_0045329c;
      if (0 < *(int *)(*(int *)(iVar9 + iVar6) + 8)) {
        do {
          iVar10 = 0;
          psVar5 = psVar3;
          if (0 < *(int *)(*(int *)(iVar9 + iVar6) + 4)) {
            do {
              param_1._0_2_ = (short)uVar1;
              if (*psVar5 == (short)param_1) {
                param_2._0_2_ = (short)uVar2;
                *psVar5 = (short)param_2;
                iVar7 = DAT_0045329c;
              }
              psVar5 = psVar5 + 1;
              iVar10 = iVar10 + 1;
            } while (iVar10 < *(int *)(*(int *)(*(int *)(iVar7 + 0x68) + iVar9) + 4));
          }
          psVar3 = (short *)((int)psVar3 + iStack_4);
          iVar6 = *(int *)(iVar7 + 0x68);
          iVar8 = iVar8 + 1;
        } while (iVar8 < *(int *)(*(int *)(iVar9 + iVar6) + 8));
      }
      FUN_0040ff20(iStack_8,psVar3);
    }
    iVar9 = iVar9 + 0xc;
    iStack_8 = iStack_8 + 1;
  } while (iVar9 < 0xc00);
  return;
}



/* ==== FUN_004110e0 @ 004110e0 ==== 
 * signature: undefined __stdcall FUN_004110e0(uint param_1, uint param_2)
 * body: 004110e0-0041129a
 */

void FUN_004110e0(uint param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  short *psVar3;
  undefined4 *puVar4;
  short *psVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int local_8;
  int local_4;
  
  FUN_0040fe00();
  if (DAT_00443b94 == 8) {
    iVar9 = 0;
    local_8 = 0;
    do {
      if (*(int *)(*(int *)(DAT_0045329c + 0x68) + 8 + iVar9) != 0) {
        puVar4 = FUN_0040fe60(local_8,&local_4);
        iVar8 = 0;
        iVar6 = *(int *)(DAT_0045329c + 0x68);
        iVar7 = DAT_0045329c;
        if (0 < *(int *)(*(int *)(iVar9 + iVar6) + 8)) {
          do {
            iVar10 = 0;
            if (0 < *(int *)(*(int *)(iVar9 + iVar6) + 4)) {
              do {
                if (*(char *)(iVar10 + (int)puVar4) == (char)param_1) {
                  *(undefined1 *)(iVar10 + (int)puVar4) = (undefined1)param_2;
                  iVar7 = DAT_0045329c;
                }
                iVar10 = iVar10 + 1;
              } while (iVar10 < *(int *)(*(int *)(*(int *)(iVar7 + 0x68) + iVar9) + 4));
            }
            puVar4 = (undefined4 *)((int)puVar4 + local_4);
            iVar6 = *(int *)(iVar7 + 0x68);
            iVar8 = iVar8 + 1;
          } while (iVar8 < *(int *)(*(int *)(iVar9 + iVar6) + 8));
        }
        FUN_0040ff20(local_8,puVar4);
      }
      iVar9 = iVar9 + 0xc;
      local_8 = local_8 + 1;
    } while (iVar9 < 0xc00);
    return;
  }
  if (DAT_00443b94 == 0x10) {
    uVar1 = FUN_004239e3(param_1,0x18);
    uVar2 = FUN_004239e3(param_2,0x18);
    local_8 = 0;
    iVar9 = 0;
    do {
      if (*(int *)(*(int *)(DAT_0045329c + 0x68) + 8 + iVar9) != 0) {
        psVar3 = (short *)FUN_0040fe60(local_8,&local_4);
        iVar8 = 0;
        iVar6 = *(int *)(DAT_0045329c + 0x68);
        iVar7 = DAT_0045329c;
        if (0 < *(int *)(*(int *)(iVar9 + iVar6) + 8)) {
          do {
            iVar10 = 0;
            psVar5 = psVar3;
            if (0 < *(int *)(*(int *)(iVar9 + iVar6) + 4)) {
              do {
                param_1._0_2_ = (short)uVar1;
                if (*psVar5 == (short)param_1) {
                  param_2._0_2_ = (short)uVar2;
                  *psVar5 = (short)param_2;
                  iVar7 = DAT_0045329c;
                }
                psVar5 = psVar5 + 1;
                iVar10 = iVar10 + 1;
              } while (iVar10 < *(int *)(*(int *)(*(int *)(iVar7 + 0x68) + iVar9) + 4));
            }
            psVar3 = (short *)((int)psVar3 + local_4);
            iVar6 = *(int *)(iVar7 + 0x68);
            iVar8 = iVar8 + 1;
          } while (iVar8 < *(int *)(*(int *)(iVar9 + iVar6) + 8));
        }
        FUN_0040ff20(local_8,psVar3);
      }
      iVar9 = iVar9 + 0xc;
      local_8 = local_8 + 1;
    } while (iVar9 < 0xc00);
    return;
  }
  FUN_0040d01a(s__s___d___Only_8_and_16_bit_ascii_00445ccc);
  return;
}



/* ==== FUN_004112a0 @ 004112a0 ==== 
 * signature: int __cdecl FUN_004112a0(char * param_1)
 * body: 004112a0-004112f4
 */

int __cdecl FUN_004112a0(char *param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  
  uVar3 = 0xffffffff;
  iVar2 = 0;
  pcVar6 = param_1;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  iVar4 = ~uVar3 - 1;
  iVar5 = 0;
  if (0 < iVar4) {
    do {
      iVar2 = iVar2 + *(int *)(*(int *)(*(int *)(DAT_0045329c + 0x68) +
                                       (uint)(byte)param_1[iVar5] * 0xc) + 4);
      iVar5 = iVar5 + 1;
    } while (iVar5 < iVar4);
    if (0 < iVar4) {
      iVar2 = iVar2 + (~uVar3 - 2) * *(int *)(DAT_0045329c + 0x88);
    }
  }
  return iVar2;
}



/* ==== FUN_00411300 @ 00411300 ==== 
 * signature: int __cdecl FUN_00411300(char * param_1, int param_2)
 * body: 00411300-00411351
 */

int __cdecl FUN_00411300(char *param_1,int param_2)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  
  uVar3 = 0xffffffff;
  pcVar6 = param_1;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  iVar5 = 0;
  iVar4 = ~uVar3 - 1;
  if (param_2 < (int)(~uVar3 - 1)) {
    iVar4 = param_2;
  }
  iVar2 = 0;
  if (0 < iVar4) {
    do {
      iVar5 = iVar5 + *(int *)(*(int *)(*(int *)(DAT_0045329c + 0x68) +
                                       (uint)(byte)param_1[iVar2] * 0xc) + 4);
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar4);
  }
  return *(int *)(DAT_0045329c + 0x88) * iVar4 + iVar5;
}



/* ==== FUN_00411360 @ 00411360 ==== 
 * signature: undefined4 __stdcall FUN_00411360(void)
 * body: 00411360-0041136b
 */

undefined4 FUN_00411360(void)

{
  return *(undefined4 *)(DAT_0045329c + 0x84);
}



/* ==== FUN_00411370 @ 00411370 ==== 
 * signature: undefined __stdcall FUN_00411370(void)
 * body: 00411370-00411398
 */

void FUN_00411370(void)

{
  if (DAT_004532a0 != (int *)0x0) {
    (**(code **)(*DAT_004532a0 + 8))(DAT_004532a0);
    DAT_004532a0 = (int *)0x0;
  }
  return;
}



/* ==== FUN_00411399 @ 00411399 ==== 
 * signature: undefined __stdcall FUN_00411399(void)
 * body: 00411399-0041156c
 */

void FUN_00411399(void)

{
  uint uVar1;
  int local_28;
  int local_24;
  undefined2 *local_20;
  undefined2 *local_1c;
  int local_18;
  int local_14;
  uint local_10;
  uint local_c;
  undefined2 *local_8;
  
  DAT_004532a0 = (int *)FUN_0040dcf7(8,8);
  if (DAT_00462934 == 0) {
    local_c = DAT_00443d10;
    local_10 = DAT_00443d10;
  }
  else {
    if (DAT_00462934 != 1) {
      if (DAT_00462934 != 4) goto LAB_00411410;
      local_10 = FUN_004239e3(DAT_00453278,0x18);
      local_c = local_10;
    }
    local_10 = FUN_004239e3(DAT_00443d10,8);
    local_c = local_10;
  }
LAB_00411410:
  local_24 = (**(code **)(*DAT_004532a0 + 0x74))(DAT_004532a0,8,&local_10);
  if (local_24 != 0) {
    FUN_0040d375(local_24);
    FUN_0040d01a(s__s__d____failed_to_set_color_key_00445d88);
  }
  local_8 = (undefined2 *)FUN_0040da45(DAT_004532a0,&local_28);
  for (local_18 = 0; local_18 < 8; local_18 = local_18 + 1) {
    local_20 = local_8;
    local_1c = local_8;
    for (local_14 = 0; local_14 < 8; local_14 = local_14 + 1) {
      if (DAT_00462934 == 0) {
        *(undefined *)local_1c = (&DAT_00445d00)[local_18 * 8 + local_14];
        local_1c = (undefined2 *)((int)local_1c + 1);
      }
      else if (DAT_00462934 == 1) {
        uVar1 = FUN_004239e3((uint)(byte)(&DAT_00445d00)[local_18 * 8 + local_14],8);
        *local_20 = (short)uVar1;
        local_20 = local_20 + 1;
      }
      else if (DAT_00462934 == 4) {
        uVar1 = FUN_004239e3(-(uint)((&DAT_00445d00)[local_18 * 8 + local_14] != '\0') &
                             DAT_00453278,0x18);
        *local_20 = (short)uVar1;
        local_20 = local_20 + 1;
      }
    }
    local_8 = (undefined2 *)((int)local_8 + local_28);
  }
  FUN_0040dc0d(DAT_004532a0,local_8);
  return;
}



/* ==== FUN_0041156d @ 0041156d ==== 
 * signature: undefined __cdecl FUN_0041156d(int param_1)
 * body: 0041156d-0041182e
 */

void __cdecl FUN_0041156d(int param_1)

{
  int iVar1;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  local_18 = 0;
  local_1c = 0;
  if (DAT_004532a0 != 0) {
    local_2c = 0;
    local_24 = 8;
    local_28 = 0;
    local_20 = 8;
    if (param_1 == 0) {
      FUN_0040dcd6(DAT_0045323c);
      for (local_1c = 0; local_1c < DAT_00443b90; local_1c = local_1c + 8) {
        local_10 = local_1c;
        local_8 = local_1c + 8;
        for (local_18 = 0; local_18 < DAT_00443b8c; local_18 = local_18 + 8) {
          local_14 = local_18;
          local_c = local_18 + 8;
          iVar1 = (**(code **)(*DAT_0045323c + 0x14))
                            (DAT_0045323c,&local_14,DAT_004532a0,&local_2c,0x1008000,0);
          if (iVar1 != 0) {
            FUN_0040d375(iVar1);
            FUN_0040d01a(s__s__d____help_grid_blitting_erro_00445dbc);
          }
        }
      }
    }
    else if (param_1 == 1) {
      FUN_0040dcd6(DAT_00453240);
      for (local_1c = 0; local_1c < DAT_00443b90; local_1c = local_1c + 8) {
        local_10 = local_1c;
        local_8 = local_1c + 8;
        for (local_18 = 0; local_18 < DAT_00443b8c; local_18 = local_18 + 8) {
          local_14 = local_18;
          local_c = local_18 + 8;
          iVar1 = (**(code **)(*DAT_00453240 + 0x14))
                            (DAT_00453240,&local_14,DAT_004532a0,&local_2c,0x1008000,0);
          if (iVar1 != 0) {
            FUN_0040d375(iVar1);
            FUN_0040d01a(s__s__d____help_grid_blitting_erro_00445dec);
          }
        }
      }
    }
    else if (param_1 == 2) {
      FUN_0040dcd6(DAT_00453224);
      for (local_1c = 0; local_1c < DAT_00443b90; local_1c = local_1c + 8) {
        local_10 = local_1c;
        local_8 = local_1c + 8;
        for (local_18 = 0; local_18 < DAT_00443b8c; local_18 = local_18 + 8) {
          local_14 = local_18;
          local_c = local_18 + 8;
          iVar1 = (**(code **)(*DAT_00453224 + 0x14))
                            (DAT_00453224,&local_14,DAT_004532a0,&local_2c,0x1008000,0);
          if (iVar1 != 0) {
            FUN_0040d375(iVar1);
            FUN_0040d01a(s__s__d____help_grid_blitting_erro_00445e1c);
          }
        }
      }
    }
  }
  return;
}



/* ==== FUN_0041182f @ 0041182f ==== 
 * signature: undefined __cdecl FUN_0041182f(int param_1, int param_2)
 * body: 0041182f-00411a0c
 */

void __cdecl FUN_0041182f(int param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  HWND hWnd;
  int iVar3;
  uint local_18;
  int local_c;
  
  local_c = 0;
  bVar1 = false;
  FUN_00411e6d();
  iVar2 = FUN_004140a1();
  if (iVar2 == 1) {
    param_2 = 2;
  }
  hWnd = GetFocus();
  SetFocus(DAT_00453234);
  FUN_004153a1(0,param_2,0,0,DAT_00443b8c,DAT_00443b90,0);
  iVar2 = FUN_004148dc();
  if (iVar2 == 0) {
    FUN_0040d01a(s__s__d_____play_help__empty_form_o_00445e4c);
  }
  do {
    if ((*(int *)(param_1 + local_c * 8) == -1) || (bVar1)) {
      FUN_0041c350(local_18);
      iVar2 = FUN_004140a1();
      if (iVar2 == 0) {
        FUN_004153a1(param_2,0,0,0,DAT_00443b8c,DAT_00443b90,0);
      }
      else if (iVar2 == 1) {
        FUN_004153a1(param_2,1,0,0,DAT_00443b8c,DAT_00443b90,0);
        FUN_0040d107();
      }
      SetFocus(hWnd);
      FUN_00411e2e();
      return;
    }
    iVar3 = FUN_004140a1();
    FUN_0041156d(iVar3);
    if ((*(int *)(param_1 + local_c * 8) < 0) || (iVar2 < *(int *)(param_1 + local_c * 8))) {
      FUN_0040d01a(s__s__d_____play_help__illegal_for_00445e90);
    }
    local_18 = FUN_0041dbdc(*(uint **)(param_1 + 4 + local_c * 8),0);
    FUN_00414bf8(*(int *)(param_1 + local_c * 8));
    iVar3 = FUN_004140a1();
    if (iVar3 == 1) {
      FUN_0040d107();
    }
    do {
      iVar3 = FUN_0041bfd7(local_18);
      if (iVar3 == 0) goto LAB_00411981;
      iVar3 = FUN_00411a0d();
    } while (iVar3 == 0);
    bVar1 = true;
LAB_00411981:
    local_c = local_c + 1;
  } while( true );
}



/* ==== FUN_00411a0d @ 00411a0d ==== 
 * signature: undefined4 __stdcall FUN_00411a0d(void)
 * body: 00411a0d-00411a79
 */

undefined4 FUN_00411a0d(void)

{
  int iVar1;
  int local_8;
  
  local_8 = 0;
  while( true ) {
    if (9 < local_8) {
      return 0;
    }
    if ((*(int *)(&DAT_00445d48 + local_8 * 4) != -1) &&
       (iVar1 = FUN_00418190(*(uint *)(&DAT_00445d48 + local_8 * 4)), iVar1 != 0)) break;
    local_8 = local_8 + 1;
  }
  while (iVar1 = FUN_00418190(*(uint *)(&DAT_00445d48 + local_8 * 4)), iVar1 != 0) {
    FUN_0041786d();
  }
  return 1;
}



/* ==== FUN_00411a7a @ 00411a7a ==== 
 * signature: int __stdcall FUN_00411a7a(void)
 * body: 00411a7a-00411ab0
 */

int FUN_00411a7a(void)

{
  int local_8;
  
  local_8 = 0;
  while( true ) {
    if (9 < local_8) {
      return -1;
    }
    if (*(int *)(&DAT_00445d48 + local_8 * 4) == -1) break;
    local_8 = local_8 + 1;
  }
  return local_8;
}



/* ==== FUN_00411ab1 @ 00411ab1 ==== 
 * signature: undefined __stdcall FUN_00411ab1(void)
 * body: 00411ab1-00411ae0
 */

void FUN_00411ab1(void)

{
  int local_8;
  
  for (local_8 = 0; local_8 < 10; local_8 = local_8 + 1) {
    *(undefined4 *)(&DAT_00445d48 + local_8 * 4) = 0xffffffff;
  }
  return;
}



/* ==== FUN_00411ae1 @ 00411ae1 ==== 
 * signature: undefined __cdecl FUN_00411ae1(undefined4 param_1)
 * body: 00411ae1-00411b1e
 */

void __cdecl FUN_00411ae1(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_00411a7a();
  if (iVar1 == -1) {
    FUN_0040d01a(s__s__d_____set_help_key__No_free_k_00445ed0);
  }
  else {
    *(undefined4 *)(&DAT_00445d48 + iVar1 * 4) = param_1;
  }
  return;
}



/* ==== FUN_00411b20 @ 00411b20 ==== 
 * signature: undefined4 __stdcall FUN_00411b20(void)
 * body: 00411b20-00411b46
 */

undefined4 FUN_00411b20(void)

{
  if (DAT_004532ac == 0) {
    FUN_0040d01a(s__s__d_____get_mouse_type__mouse_n_00445f40);
  }
  return DAT_00445f30;
}



/* ==== FUN_00411b47 @ 00411b47 ==== 
 * signature: undefined __cdecl FUN_00411b47(int param_1)
 * body: 00411b47-00411ba2
 */

void __cdecl FUN_00411b47(int param_1)

{
  if (DAT_004532ac != 0) {
    FUN_0040d01a(s__s__d_____set_mouse_type__Can_t_c_00445f80);
  }
  if ((param_1 < 1) || (2 < param_1)) {
    FUN_0040d01a(s__s__d_____set_mouse_type__Unknow_00445fdc);
  }
  else {
    DAT_00445f30 = param_1;
  }
  return;
}



/* ==== FUN_00411ba3 @ 00411ba3 ==== 
 * signature: undefined4 __stdcall FUN_00411ba3(void)
 * body: 00411ba3-00411cec
 */

undefined4 FUN_00411ba3(void)

{
  int iVar1;
  uint local_c;
  uint local_8;
  
  local_8 = DAT_00443d10;
  local_c = DAT_00443d10;
  if (DAT_00445f30 == 1) {
    DAT_004532cc = LoadCursorA((HINSTANCE)0x0,(LPCSTR)0x7f00);
    if (DAT_004532cc == (HCURSOR)0x0) {
      FUN_0040d01a(s__s__d_____init_mouse__Unable_to_l_0044601c);
    }
  }
  else if (DAT_00445f30 == 2) {
    if (DAT_00445f28 == -1) {
      FUN_0040d01a(s__s__d_____init_mouse__No_mouse_a_00446068);
    }
    DAT_004532d0 = (int *)FUN_0040dcf7(0x40,0x40);
    if (DAT_00462934 == 0) {
      local_8 = DAT_00443d10;
    }
    else if (DAT_00462934 == 4) {
      local_8 = FUN_004239e3(DAT_00453278,0x18);
    }
    else {
      local_8 = FUN_004239e3(DAT_00443d10,8);
    }
    local_c = local_8;
    iVar1 = (**(code **)(*DAT_004532d0 + 0x74))(DAT_004532d0,8,&local_c);
    if (iVar1 != 0) {
      FUN_0040d375(iVar1);
      FUN_0040d01a(s__s__d____failed_to_set_color_key_004460a8);
    }
  }
  DAT_004532ac = 1;
  return 1;
}



/* ==== FUN_00411ced @ 00411ced ==== 
 * signature: undefined4 __stdcall FUN_00411ced(void)
 * body: 00411ced-00411d4c
 */

undefined4 FUN_00411ced(void)

{
  undefined4 uVar1;
  
  if (DAT_004532ac == 0) {
    uVar1 = 0;
  }
  else {
    if (((DAT_00445f30 != 1) && (DAT_00445f30 == 2)) && (DAT_004532d0 != (int *)0x0)) {
      (**(code **)(*DAT_004532d0 + 8))(DAT_004532d0);
      DAT_004532d0 = (int *)0x0;
    }
    DAT_004532ac = 0;
    uVar1 = 1;
  }
  return uVar1;
}



/* ==== FUN_00411d4d @ 00411d4d ==== 
 * signature: undefined __stdcall FUN_00411d4d(void)
 * body: 00411d4d-00411da0
 */

void FUN_00411d4d(void)

{
  int iVar1;
  
  if ((DAT_004532b8 != 0) && (DAT_004532b0 != 0)) {
    if ((DAT_00445f30 != 1) && (DAT_00445f30 == 2)) {
      iVar1 = FUN_004140a1();
      FUN_00412517(iVar1);
    }
    ShowCursor(0);
    DAT_004532b8 = 0;
  }
  return;
}



/* ==== FUN_00411da1 @ 00411da1 ==== 
 * signature: undefined4 __stdcall FUN_00411da1(void)
 * body: 00411da1-00411dc0
 */

undefined4 FUN_00411da1(void)

{
  undefined4 uVar1;
  
  if ((DAT_004532b0 == 0) || (DAT_004532b8 == 0)) {
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}



/* ==== FUN_00411dc1 @ 00411dc1 ==== 
 * signature: undefined __stdcall FUN_00411dc1(void)
 * body: 00411dc1-00411e2d
 */

void FUN_00411dc1(void)

{
  int iVar1;
  void *this;
  int local_8;
  
  if ((DAT_004532b8 == 0) && (DAT_004532b0 != 0)) {
    FUN_00412124(&DAT_004532a4,&DAT_004532a8,&local_8);
    if ((DAT_00445f30 != 1) && (DAT_00445f30 == 2)) {
      iVar1 = FUN_004140a1();
      FUN_0041289a(this,iVar1);
    }
    ShowCursor(1);
    DAT_004532b8 = 1;
  }
  return;
}



/* ==== FUN_00411e2e @ 00411e2e ==== 
 * signature: undefined __stdcall FUN_00411e2e(void)
 * body: 00411e2e-00411e6c
 */

void FUN_00411e2e(void)

{
  if (DAT_004532ac == 0) {
    FUN_0040d01a(s__s__d_____mouse_on__Mouse_is_not_004460dc);
  }
  if (DAT_004532b0 == 0) {
    DAT_004532b0 = 1;
    FUN_00411dc1();
  }
  return;
}



/* ==== FUN_00411e6d @ 00411e6d ==== 
 * signature: undefined __stdcall FUN_00411e6d(void)
 * body: 00411e6d-00411eab
 */

void FUN_00411e6d(void)

{
  if (DAT_004532ac == 0) {
    FUN_0040d01a(s__s__d_____mouse_off__Mouse_is_no_00446118);
  }
  if (DAT_004532b0 != 0) {
    FUN_00411d4d();
    DAT_004532b0 = 0;
  }
  return;
}



/* ==== FUN_00411eac @ 00411eac ==== 
 * signature: undefined __cdecl FUN_00411eac(int param_1, int param_2, undefined1 param_3)
 * body: 00411eac-0041202d
 */

void __cdecl FUN_00411eac(int param_1,int param_2,undefined1 param_3)

{
  int iVar1;
  
  if (DAT_00445f30 == 1) {
    FUN_0040d01a(s__s__d_____set_mouse_anim__You_ca_00446154);
  }
  if ((param_1 < 0) || (DAT_00448b54 <= param_1)) {
    FUN_0040d01a(s__s__d_____set_mouse_anim__illega_004461a8);
  }
  if ((param_2 < 0) || (*(int *)(DAT_0045845c + param_1 * 0xc) <= param_2)) {
    FUN_0040d01a(s__s__d_____set_mouse_anim__illega_00446210);
  }
  iVar1 = *(int *)(*(int *)(DAT_0045845c + 8 + param_1 * 0xc) + 4 + param_2 * 8);
  if ((iVar1 < 0) || (DAT_00449114 <= iVar1)) {
    FUN_0040d01a(s__s__d_____set_mouse_anim__image___00446278);
  }
  if (*(int *)(DAT_00458788 + iVar1 * 0x20) == 0) {
    FUN_0040d01a(s__s__d_____set_mouse_anim__mouse_i_004462c8);
  }
  if ((0x40 < *(int *)(DAT_00458788 + 8 + iVar1 * 0x20)) ||
     (0x40 < *(int *)(DAT_00458788 + 0xc + iVar1 * 0x20))) {
    FUN_0040d01a(s__s__d_____set_mouse_anim__mouse_a_0044632c);
  }
  DAT_00445f28 = param_1;
  DAT_00445f2c = param_2;
  DAT_004532c8 = param_3;
  DAT_004532b4 = 1;
  return;
}



/* ==== FUN_0041202e @ 0041202e ==== 
 * signature: undefined __cdecl FUN_0041202e(undefined4 * param_1, undefined4 * param_2, undefined1 * param_3)
 * body: 0041202e-004120b2
 */

void __cdecl FUN_0041202e(undefined4 *param_1,undefined4 *param_2,undefined1 *param_3)

{
  if (DAT_004532ac == 0) {
    FUN_0040d01a(s__s__d_____get_mouse_anim__Mouse_i_00446388);
  }
  if (DAT_00445f30 == 1) {
    FUN_0040d01a(s__s__d_____get_mouse_anim__window_004463c8);
  }
  if (DAT_004532b4 == 0) {
    FUN_0040d01a(s__s__d_____get_mouse_anim__No_mou_0044640c);
  }
  *param_1 = DAT_00445f28;
  *param_2 = DAT_00445f2c;
  *param_3 = DAT_004532c8;
  return;
}



/* ==== FUN_004120b3 @ 004120b3 ==== 
 * signature: undefined __cdecl FUN_004120b3(int param_1, int param_2)
 * body: 004120b3-004120e5
 */

void __cdecl FUN_004120b3(int param_1,int param_2)

{
  if (DAT_004532ac == 0) {
    FUN_0040d01a(s__s__d_____set_mouse_pos__Mouse_i_00446450);
  }
  SetCursorPos(param_1,param_2);
  return;
}



/* ==== FUN_004120e6 @ 004120e6 ==== 
 * signature: undefined __stdcall FUN_004120e6(void)
 * body: 004120e6-00412123
 */

void FUN_004120e6(void)

{
  int local_8;
  
  if (DAT_004532ac == 0) {
    FUN_0040d01a(s__s__d_____update_mouse_pos__Mous_00446490);
  }
  FUN_00412124(&DAT_004532a4,&DAT_004532a8,&local_8);
  return;
}



/* ==== FUN_00412124 @ 00412124 ==== 
 * signature: undefined __cdecl FUN_00412124(LONG * param_1, LONG * param_2, int * param_3)
 * body: 00412124-004121a2
 */

void __cdecl FUN_00412124(LONG *param_1,LONG *param_2,int *param_3)

{
  int iVar1;
  tagPOINT local_c;
  
  if (DAT_004532ac == 0) {
    FUN_0040d01a(s__s__d_____get_mouse_pos__Mouse_i_004464d4);
  }
  GetCursorPos(&local_c);
  *param_1 = local_c.x;
  *param_2 = local_c.y;
  *param_3 = 0;
  iVar1 = FUN_00418190(1);
  if (iVar1 != 0) {
    *param_3 = 1;
  }
  iVar1 = FUN_00418190(2);
  if (iVar1 != 0) {
    *param_3 = *param_3 + 2;
  }
  return;
}



/* ==== FUN_004121a3 @ 004121a3 ==== 
 * signature: undefined __cdecl FUN_004121a3(undefined4 param_1, undefined4 param_2)
 * body: 004121a3-004121d8
 */

void __cdecl FUN_004121a3(undefined4 param_1,undefined4 param_2)

{
  if (DAT_004532ac == 0) {
    FUN_0040d01a(s__s__d_____set_mouse_hotspot__Mou_00446514);
  }
  DAT_004532bc = param_1;
  DAT_004532c0 = param_2;
  return;
}



/* ==== FUN_004121d9 @ 004121d9 ==== 
 * signature: undefined __cdecl FUN_004121d9(undefined4 * param_1, undefined4 * param_2)
 * body: 004121d9-00412212
 */

void __cdecl FUN_004121d9(undefined4 *param_1,undefined4 *param_2)

{
  if (DAT_004532ac == 0) {
    FUN_0040d01a(s__s__d_____get_mouse_hotspot__Mou_00446558);
  }
  *param_1 = DAT_004532bc;
  *param_2 = DAT_004532c0;
  return;
}



/* ==== FUN_00412213 @ 00412213 ==== 
 * signature: undefined __cdecl FUN_00412213(int param_1)
 * body: 00412213-00412516
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_00412213(int param_1)

{
  int iVar1;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  undefined4 local_14;
  undefined4 local_10;
  int local_c;
  int local_8;
  
  local_28 = *(int *)(*(int *)(DAT_0045845c + 8 + DAT_00445f28 * 0xc) + 4 + DAT_00445f2c * 8);
  local_20 = DAT_004532a4;
  local_24 = DAT_004532a8;
  local_18 = DAT_004532a4 + *(int *)(DAT_00458788 + 8 + local_28 * 0x20);
  local_1c = DAT_004532a8 + *(int *)(DAT_00458788 + 0xc + local_28 * 0x20);
  if ((((-1 < local_18) && (DAT_004532a4 <= DAT_00443b8c)) && (-1 < local_1c)) &&
     (DAT_004532a8 <= DAT_00443b90)) {
    if (DAT_004532a4 < 0) {
      local_20 = 0;
    }
    if (DAT_004532a8 < 0) {
      local_24 = 0;
    }
    if (DAT_00443b90 < local_1c) {
      local_1c = DAT_00443b90;
    }
    if (DAT_00443b8c < local_18) {
      local_18 = DAT_00443b8c;
    }
    if ((local_20 < local_18) && (local_24 < local_1c)) {
      local_38 = local_20;
      local_34 = local_24;
      local_30 = local_18;
      local_2c = local_1c;
      local_14 = 0;
      local_10 = 0;
      local_c = local_18 - local_20;
      local_8 = local_1c - local_24;
      if (param_1 == 0) {
        FUN_0040dcd6(DAT_0045323c);
        iVar1 = (**(code **)(*DAT_004532d0 + 0x14))
                          (DAT_004532d0,&local_14,DAT_0045323c,&local_38,0x1000000,0);
        if (iVar1 != 0) {
          FUN_0040d375(iVar1);
          FUN_0040d01a(s__s__d_____store_mouse_button__bl_0044659c);
        }
      }
      else if (param_1 == 1) {
        FUN_0040dcd6(DAT_00453240);
        iVar1 = (**(code **)(*DAT_004532d0 + 0x14))
                          (DAT_004532d0,&local_14,DAT_00453240,&local_38,0x1000000,0);
        if (iVar1 != 0) {
          FUN_0040d375(iVar1);
          FUN_0040d01a(s__s__d_____store_mouse_button__bl_0044662c);
        }
      }
      else if (param_1 == 2) {
        FUN_0040dcd6(DAT_00453224);
        iVar1 = (**(code **)(*DAT_004532d0 + 0x14))
                          (DAT_004532d0,&local_14,DAT_00453224,&local_38,0x1000000,0);
        if (iVar1 != 0) {
          FUN_0040d375(iVar1);
          FUN_0040d01a(s__s__d_____store_mouse_button__bl_004466bc);
        }
      }
      _DAT_00445f14 = DAT_00445f0c;
      _DAT_00445f18 = DAT_00445f10;
      DAT_00445f0c = DAT_004532a4;
      DAT_00445f10 = DAT_004532a8;
    }
  }
  return;
}



/* ==== FUN_00412517 @ 00412517 ==== 
 * signature: undefined __cdecl FUN_00412517(int param_1)
 * body: 00412517-004127ec
 */

void __cdecl FUN_00412517(int param_1)

{
  int iVar1;
  undefined4 local_38;
  undefined4 local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  local_28 = *(int *)(*(int *)(DAT_0045845c + 8 + DAT_00445f28 * 0xc) + 4 + DAT_00445f2c * 8);
  local_20 = DAT_00445f0c;
  local_24 = DAT_00445f10;
  local_18 = DAT_00445f0c + *(int *)(DAT_00458788 + 8 + local_28 * 0x20);
  local_1c = DAT_00445f10 + *(int *)(DAT_00458788 + 0xc + local_28 * 0x20);
  if ((((-1 < local_18) && (DAT_00445f0c <= DAT_00443b8c)) && (-1 < local_1c)) &&
     (DAT_00445f10 <= DAT_00443b90)) {
    if (DAT_00445f0c < 0) {
      local_20 = 0;
    }
    if (DAT_00445f10 < 0) {
      local_24 = 0;
    }
    if (DAT_00443b90 < local_1c) {
      local_1c = DAT_00443b90;
    }
    if (DAT_00443b8c < local_18) {
      local_18 = DAT_00443b8c;
    }
    if ((local_20 < local_18) && (local_24 < local_1c)) {
      local_38 = 0;
      local_34 = 0;
      local_30 = local_18 - local_20;
      local_2c = local_1c - local_24;
      local_14 = local_20;
      local_10 = local_24;
      local_c = local_18;
      local_8 = local_1c;
      if (param_1 == 0) {
        FUN_0040dcd6(DAT_0045323c);
        iVar1 = (**(code **)(*DAT_0045323c + 0x14))
                          (DAT_0045323c,&local_14,DAT_004532d0,&local_38,0x1000000,0);
        if (iVar1 != 0) {
          FUN_0040d375(iVar1);
          FUN_0040d01a(s__s__d_____restore_mouse_button__b_0044674c);
        }
      }
      else if (param_1 == 1) {
        FUN_0040dcd6(DAT_00453240);
        iVar1 = (**(code **)(*DAT_00453240 + 0x14))
                          (DAT_00453240,&local_14,DAT_004532d0,&local_38,0x1000000,0);
        if (iVar1 != 0) {
          FUN_0040d375(iVar1);
          FUN_0040d01a(s__s__d_____restore_mouse_button__b_004467dc);
        }
      }
      else if (param_1 == 2) {
        FUN_0040dcd6(DAT_00453224);
        iVar1 = (**(code **)(*DAT_00453224 + 0x14))
                          (DAT_00453224,&local_14,DAT_004532d0,&local_38,0x1000000,0);
        if (iVar1 != 0) {
          FUN_0040d375(iVar1);
          FUN_0040d01a(s__s__d_____restore_mouse_button__b_0044686c);
        }
      }
    }
  }
  return;
}



/* ==== FUN_004127ed @ 004127ed ==== 
 * signature: undefined __thiscall FUN_004127ed(void * this, int param_1)
 * body: 004127ed-00412899
 */

void __thiscall FUN_004127ed(void *this,int param_1)

{
  if (DAT_004532ac == 0) {
    FUN_0040d01a(s__s__d_____draw_mouse__Mouse_is_n_004468fc);
  }
  if (DAT_00445f30 == 1) {
    FUN_0040d01a(s__s__d_____draw_mouse__You_can_t_c_00446938);
  }
  if ((DAT_00445f30 == 2) && (DAT_004532b4 == 0)) {
    FUN_0040d01a(s__s__d_____draw_mouse__No_mouse_a_00446988);
  }
  if ((DAT_00445f0c != -1) && (DAT_00445f10 != -1)) {
    FUN_00412517(param_1);
  }
  return;
}



/* ==== FUN_0041289a @ 0041289a ==== 
 * signature: undefined __thiscall FUN_0041289a(void * this, int param_1)
 * body: 0041289a-00412953
 */

void __thiscall FUN_0041289a(void *this,int param_1)

{
  int iVar1;
  
  if (DAT_004532ac == 0) {
    FUN_0040d01a(s__s__d_____draw_mouse__Mouse_is_n_004469c8);
  }
  if (DAT_00445f30 == 1) {
    FUN_0040d01a(s__s__d_____draw_mouse__You_can_t_c_00446a04);
  }
  if ((DAT_00445f30 == 2) && (DAT_004532b4 == 0)) {
    FUN_0040d01a(s__s__d_____draw_mouse__No_mouse_a_00446a54);
  }
  iVar1 = *(int *)(*(int *)(DAT_0045845c + 8 + DAT_00445f28 * 0xc) + 4 + DAT_00445f2c * 8);
  FUN_00412213(param_1);
  FUN_004160de(param_1,iVar1,DAT_004532a4,DAT_004532a8,3);
  return;
}



/* ==== FUN_00412954 @ 00412954 ==== 
 * signature: undefined4 __stdcall FUN_00412954(void)
 * body: 00412954-00412a04
 */

undefined4 FUN_00412954(void)

{
  int iVar1;
  void *this;
  void *this_00;
  int local_8;
  
  if (DAT_004532ac == 0) {
    FUN_0040d01a(s__s__d_____handle_mouse__Mouse_is_00446a94);
  }
  FUN_00412124(&DAT_004532a4,&DAT_004532a8,&local_8);
  if ((DAT_004532b0 != 0) && (DAT_004532b8 != 0)) {
    if (DAT_00445f30 == 1) {
      SetCursor(DAT_004532cc);
    }
    else if ((DAT_00445f30 == 2) &&
            ((DAT_00445f0c != DAT_004532a4 || (DAT_00445f10 != DAT_004532a8)))) {
      iVar1 = FUN_004140a1();
      FUN_004127ed(this,iVar1);
      iVar1 = FUN_004140a1();
      FUN_0041289a(this_00,iVar1);
    }
  }
  return 0;
}



/* ==== FUN_00412a10 @ 00412a10 ==== 
 * signature: undefined __stdcall FUN_00412a10(void)
 * body: 00412a10-00412a1a
 */

void FUN_00412a10(void)

{
  joyGetNumDevs();
  return;
}



/* ==== FUN_00412a1b @ 00412a1b ==== 
 * signature: char __stdcall FUN_00412a1b(void)
 * body: 00412a1b-00412aff
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

char FUN_00412a1b(void)

{
  MMRESULT MVar1;
  char local_8;
  
  _DAT_004532d8 = 0x34;
  _DAT_004532dc = 0x83;
  MVar1 = joyGetPosEx(0,(LPJOYINFOEX)&DAT_004532d8);
  switch(MVar1) {
  case 0:
    DAT_0045336c = 1;
    break;
  case 2:
  case 6:
  case 0xa6:
  case 0xa7:
    DAT_0045336c = 0;
    break;
  case 0xb:
    FUN_0040d01a(s__Joystick_invalid_params_00446acf + 1);
  }
  MVar1 = joyGetPosEx(1,(LPJOYINFOEX)&DAT_004532d8);
  switch(MVar1) {
  case 0:
    DAT_004533c8 = 1;
    break;
  case 2:
  case 6:
  case 0xa6:
  case 0xa7:
    DAT_004533c8 = 0;
    break;
  case 0xb:
    FUN_0040d01a(s_Joystick_invalid_params_00446aec);
  }
  local_8 = DAT_0045336c != 0;
  if (DAT_004533c8 != 0) {
    local_8 = local_8 + '\x02';
  }
  return local_8;
}



/* ==== FUN_00412c80 @ 00412c80 ==== 
 * signature: undefined __stdcall FUN_00412c80(void)
 * body: 00412c80-00412f9a
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00412c80(void)

{
  MMRESULT MVar1;
  tagJOYCAPSA local_198;
  
  _DAT_004532d8 = 0x34;
  _DAT_004532dc = 0x83;
  MVar1 = joyGetPosEx(0,(LPJOYINFOEX)&DAT_004532d8);
  switch(MVar1) {
  case 0:
    FUN_0040cd46(s_Joystick_One_Found_00446b24);
    DAT_0045336c = 1;
    _DAT_004533b0 = DAT_004532e0;
    _DAT_004533b4 = DAT_004532e4;
    FUN_0040cd46(s__1_Xbase____d_00446b38);
    FUN_0040cd46(s__1_Ybase____d_00446b48);
    break;
  case 2:
    DAT_0045336c = 0;
    break;
  case 6:
    DAT_0045336c = 0;
    break;
  case 0xb:
    FUN_0040d01a(s_Joystick_invalid_params_00446b08);
    break;
  case 0xa6:
    DAT_0045336c = 0;
    break;
  case 0xa7:
    DAT_0045336c = 0;
  }
  MVar1 = joyGetDevCapsA(0,&local_198,0x194);
  if (MVar1 == 0) {
    _DAT_004533bc = local_198.wXmin;
    _DAT_004533b8 = local_198.wXmax;
    _DAT_004533c4 = local_198.wYmin;
    _DAT_004533c0 = local_198.wYmax;
    FUN_0040cd46(s__1_Xmin____d_00446b58);
    FUN_0040cd46(s__1_Xmax____d_00446b68);
    FUN_0040cd46(s__1_Ymin____d_00446b78);
    FUN_0040cd46(s__1_Ymax____d_00446b88);
  }
  _DAT_004532d8 = 0x34;
  _DAT_004532dc = 0x83;
  MVar1 = joyGetPosEx(1,(LPJOYINFOEX)&DAT_004532d8);
  switch(MVar1) {
  case 0:
    FUN_0040cd46(s_Joystick_Two_Found_00446bb0);
    DAT_004533c8 = 1;
    _DAT_0045340c = DAT_004532e0;
    _DAT_00453410 = DAT_004532e4;
    FUN_0040cd46(s__2_Xbase____d_00446bc4);
    FUN_0040cd46(s__2_Ybase____d_00446bd4);
    break;
  case 2:
    DAT_004533c8 = 0;
    break;
  case 6:
    DAT_004533c8 = 0;
    break;
  case 0xb:
    FUN_0040d01a(s_Joystick_invalid_param_00446b98);
    break;
  case 0xa6:
    DAT_004533c8 = 0;
    break;
  case 0xa7:
    DAT_004533c8 = 0;
  }
  MVar1 = joyGetDevCapsA(1,&local_198,0x194);
  if (MVar1 == 0) {
    _DAT_00453418 = local_198.wXmin;
    _DAT_00453414 = local_198.wXmax;
    _DAT_00453420 = local_198.wYmin;
    _DAT_0045341c = local_198.wYmax;
    FUN_0040cd46(s__2_Xmin____d_00446be4);
    FUN_0040cd46(s__2_Xmax____d_00446bf4);
    FUN_0040cd46(s__2_Ymin____d_00446c04);
    FUN_0040cd46(s__2_Ymax____d_00446c14);
  }
  return;
}



/* ==== FUN_00413123 @ 00413123 ==== 
 * signature: undefined __cdecl FUN_00413123(int param_1)
 * body: 00413123-004131a7
 */

void __cdecl FUN_00413123(int param_1)

{
  *(undefined4 *)(&DAT_00453320 + param_1 * 0x5c) = 0;
  *(undefined4 *)(&DAT_00453318 + param_1 * 0x5c) = 0;
  *(undefined4 *)(&DAT_00453328 + param_1 * 0x5c) = 0;
  *(undefined4 *)(&DAT_00453330 + param_1 * 0x5c) = 0;
  *(undefined4 *)(&DAT_00453338 + param_1 * 0x5c) = 0;
  *(undefined4 *)(&DAT_00453340 + param_1 * 0x5c) = 0;
  *(undefined4 *)(&DAT_00453348 + param_1 * 0x5c) = 0;
  *(undefined4 *)(&DAT_00453350 + param_1 * 0x5c) = 0;
  return;
}



/* ==== FUN_004131a8 @ 004131a8 ==== 
 * signature: undefined __cdecl FUN_004131a8(int param_1, int param_2, int param_3, uint param_4)
 * body: 004131a8-00413310
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_004131a8(int param_1,int param_2,int param_3,uint param_4)

{
  FUN_00413123(param_1);
  if ((double)*(int *)(&DAT_00453354 + param_1 * 0x5c) * _DAT_00446ac8 +
      (double)*(int *)(&DAT_00453354 + param_1 * 0x5c) < (double)param_2) {
    *(undefined4 *)(&DAT_00453320 + param_1 * 0x5c) = 1;
  }
  if ((double)param_2 <
      (double)*(int *)(&DAT_00453354 + param_1 * 0x5c) -
      (double)*(int *)(&DAT_00453354 + param_1 * 0x5c) * _DAT_00446ac8) {
    *(undefined4 *)(&DAT_00453318 + param_1 * 0x5c) = 1;
  }
  if ((double)*(int *)(&DAT_00453358 + param_1 * 0x5c) * _DAT_00446ac8 +
      (double)*(int *)(&DAT_00453358 + param_1 * 0x5c) < (double)param_3) {
    *(undefined4 *)(&DAT_00453330 + param_1 * 0x5c) = 1;
  }
  if ((double)param_3 <
      (double)*(int *)(&DAT_00453358 + param_1 * 0x5c) -
      (double)*(int *)(&DAT_00453358 + param_1 * 0x5c) * _DAT_00446ac8) {
    *(undefined4 *)(&DAT_00453328 + param_1 * 0x5c) = 1;
  }
  if ((param_4 & 1) != 0) {
    *(undefined4 *)(&DAT_00453338 + param_1 * 0x5c) = 1;
  }
  if ((param_4 & 2) != 0) {
    *(undefined4 *)(&DAT_00453340 + param_1 * 0x5c) = 1;
  }
  if ((param_4 & 4) != 0) {
    *(undefined4 *)(&DAT_00453348 + param_1 * 0x5c) = 1;
  }
  if ((param_4 & 8) != 0) {
    *(undefined4 *)(&DAT_00453350 + param_1 * 0x5c) = 1;
  }
  return;
}



/* ==== FUN_00413311 @ 00413311 ==== 
 * signature: undefined __stdcall FUN_00413311(void)
 * body: 00413311-004133d8
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00413311(void)

{
  MMRESULT MVar1;
  
  if (DAT_0045336c != 0) {
    _DAT_004532d8 = 0x34;
    _DAT_004532dc = 0x83;
    MVar1 = joyGetPosEx(0,(LPJOYINFOEX)&DAT_004532d8);
    if (MVar1 == 0) {
      FUN_004131a8(1,DAT_004532e0,DAT_004532e4,DAT_004532f8);
    }
    else {
      FUN_00413123(1);
    }
  }
  if (DAT_004533c8 != 0) {
    _DAT_004532d8 = 0x34;
    _DAT_004532dc = 0x83;
    MVar1 = joyGetPosEx(1,(LPJOYINFOEX)&DAT_004532d8);
    if (MVar1 == 0) {
      FUN_004131a8(2,DAT_004532e0,DAT_004532e4,DAT_004532f8);
    }
    else {
      FUN_00413123(2);
    }
  }
  return;
}



/* ==== FUN_004133d9 @ 004133d9 ==== 
 * signature: undefined __cdecl FUN_004133d9(int param_1, int param_2, undefined4 param_3)
 * body: 004133d9-004134e2
 */

void __cdecl FUN_004133d9(int param_1,int param_2,undefined4 param_3)

{
  if ((param_1 < 1) || (2 < param_1)) {
    FUN_0040d01a(s__set_joystick_keys__invalid_joys_00446c24);
  }
  switch(param_2) {
  case 0:
    *(undefined4 *)(&DAT_00453314 + param_2 * 8 + param_1 * 0x5c) = param_3;
    break;
  case 1:
    *(undefined4 *)(&DAT_00453314 + param_2 * 8 + param_1 * 0x5c) = param_3;
    break;
  case 2:
    *(undefined4 *)(&DAT_00453314 + param_2 * 8 + param_1 * 0x5c) = param_3;
    break;
  case 3:
    *(undefined4 *)(&DAT_00453314 + param_2 * 8 + param_1 * 0x5c) = param_3;
    break;
  case 4:
    *(undefined4 *)(&DAT_00453314 + param_2 * 8 + param_1 * 0x5c) = param_3;
    break;
  case 5:
    *(undefined4 *)(&DAT_00453314 + param_2 * 8 + param_1 * 0x5c) = param_3;
    break;
  case 6:
    *(undefined4 *)(&DAT_00453314 + param_2 * 8 + param_1 * 0x5c) = param_3;
    break;
  case 7:
    *(undefined4 *)(&DAT_00453314 + param_2 * 8 + param_1 * 0x5c) = param_3;
    break;
  default:
    FUN_0040d01a(s__set_joystick_keys__invalid_joys_00446c58);
  }
  return;
}



/* ==== FUN_00413503 @ 00413503 ==== 
 * signature: undefined __cdecl FUN_00413503(undefined4 param_1, undefined4 param_2)
 * body: 00413503-00413545
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_00413503(undefined4 param_1,undefined4 param_2)

{
  if ((1.0 < (double)CONCAT44(param_2,param_1)) || ((double)CONCAT44(param_2,param_1) < 0.05)) {
    FUN_0040d01a(s__set_joystick_sencesibility__inv_00446c90);
  }
  _DAT_00446ac8 = param_1;
  _DAT_00446acc = param_2;
  return;
}



/* ==== FUN_00413546 @ 00413546 ==== 
 * signature: undefined4 __cdecl FUN_00413546(int param_1, int param_2, int param_3, uint * param_4, int * param_5, uint * param_6)
 * body: 00413546-00413870
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl
FUN_00413546(int param_1,int param_2,int param_3,uint *param_4,int *param_5,uint *param_6)

{
  uint uVar1;
  int iVar2;
  MMRESULT MVar3;
  UINT local_c;
  
  uVar1 = param_2 / 2;
  iVar2 = param_3 / 2;
  if (param_1 == 1) {
    local_c = 0;
  }
  else if (param_1 == 2) {
    local_c = 1;
  }
  else {
    FUN_0040d01a(s__get_joystick_position__invalid_j_00446cdc);
  }
  if (*(int *)(&DAT_00453310 + param_1 * 0x5c) != 0) {
    *param_6 = 0;
    _DAT_004532d8 = 0x34;
    _DAT_004532dc = 0x83;
    MVar3 = joyGetPosEx(local_c,(LPJOYINFOEX)&DAT_004532d8);
    if (MVar3 == 0) {
      if ((double)DAT_004532e0 <=
          (double)*(int *)(&DAT_00453354 + param_1 * 0x5c) * _DAT_00446ac8 +
          (double)*(int *)(&DAT_00453354 + param_1 * 0x5c)) {
        if ((double)*(int *)(&DAT_00453354 + param_1 * 0x5c) -
            (double)*(int *)(&DAT_00453354 + param_1 * 0x5c) * _DAT_00446ac8 <= (double)DAT_004532e0
           ) {
          *param_4 = uVar1;
        }
        else {
          *param_4 = DAT_004532e0 /
                     (uint)((*(int *)(&DAT_00453354 + param_1 * 0x5c) -
                            *(int *)(&DAT_00453360 + param_1 * 0x5c)) / (int)uVar1);
          *param_6 = *param_6 | 4;
        }
      }
      else {
        *param_4 = DAT_004532e0 /
                   (uint)((*(int *)(&DAT_0045335c + param_1 * 0x5c) -
                          *(int *)(&DAT_00453354 + param_1 * 0x5c)) / (int)uVar1);
        *param_6 = *param_6 | 8;
      }
      if ((double)DAT_004532e4 <=
          (double)*(int *)(&DAT_00453358 + param_1 * 0x5c) * _DAT_00446ac8 +
          (double)*(int *)(&DAT_00453358 + param_1 * 0x5c)) {
        if ((double)*(int *)(&DAT_00453358 + param_1 * 0x5c) -
            (double)*(int *)(&DAT_00453358 + param_1 * 0x5c) * _DAT_00446ac8 <= (double)DAT_004532e4
           ) {
          *param_5 = iVar2;
        }
        else {
          *param_5 = iVar2 * 2 -
                     DAT_004532e4 /
                     (uint)((*(int *)(&DAT_00453358 + param_1 * 0x5c) -
                            *(int *)(&DAT_00453368 + param_1 * 0x5c)) / iVar2);
          *param_6 = *param_6 | 1;
        }
      }
      else {
        *param_5 = iVar2 * 2 -
                   DAT_004532e4 /
                   (uint)((*(int *)(&DAT_00453364 + param_1 * 0x5c) -
                          *(int *)(&DAT_00453358 + param_1 * 0x5c)) / iVar2);
        *param_6 = *param_6 | 2;
      }
      if ((DAT_004532f8 & 1) != 0) {
        *param_6 = *param_6 | 0x10;
      }
      if ((DAT_004532f8 & 2) != 0) {
        *param_6 = *param_6 | 0x20;
      }
      if ((DAT_004532f8 & 4) != 0) {
        *param_6 = *param_6 | 0x40;
      }
      if ((DAT_004532f8 & 8) != 0) {
        *param_6 = *param_6 | 0x80;
      }
      return 1;
    }
  }
  return 0;
}



/* ==== FUN_00413871 @ 00413871 ==== 
 * signature: undefined4 __cdecl FUN_00413871(int param_1)
 * body: 00413871-004138da
 */

undefined4 __cdecl FUN_00413871(int param_1)

{
  int local_8;
  
  local_8 = 0;
  while( true ) {
    if (7 < local_8) {
      return 0;
    }
    if ((*(int *)(&DAT_00453370 + local_8 * 8) == param_1) &&
       (*(int *)(&DAT_00453374 + local_8 * 8) != 0)) break;
    if ((*(int *)(&DAT_004533cc + local_8 * 8) == param_1) &&
       (*(int *)(&DAT_004533d0 + local_8 * 8) != 0)) {
      return 1;
    }
    local_8 = local_8 + 1;
  }
  return 1;
}



/* ==== FUN_004138e0 @ 004138e0 ==== 
 * signature: undefined __cdecl FUN_004138e0(uint * param_1)
 * body: 004138e0-00413971
 */

void __cdecl FUN_004138e0(uint *param_1)

{
  size_t sVar1;
  
  sVar1 = _strlen((char *)param_1);
  if (sVar1 != 0) {
    sVar1 = _strlen((char *)param_1);
    if (sVar1 < 0x10) goto LAB_00413918;
  }
  FUN_0040d01a(s__set_ini_filename___s__d____file_00446d20);
LAB_00413918:
  FUN_00432340(&DAT_00458248,0x118);
  sVar1 = _strlen(&DAT_00458248);
  if ((&DAT_00458247)[sVar1] != '\\') {
    FUN_004292d0((uint *)&DAT_00458248,(uint *)&DAT_00446d5c);
  }
  FUN_004292d0((uint *)&DAT_00458248,param_1);
  DAT_00458374 = 1;
  return;
}



/* ==== FUN_00413972 @ 00413972 ==== 
 * signature: undefined __cdecl FUN_00413972(char * param_1)
 * body: 00413972-004139cd
 */

void __cdecl FUN_00413972(char *param_1)

{
  size_t sVar1;
  
  sVar1 = _strlen(param_1);
  if (sVar1 != 0) {
    sVar1 = _strlen(param_1);
    if (sVar1 < 0x12d) goto LAB_004139ac;
  }
  FUN_0040d01a(s__set_ini_filename___s__d____file_00446d6c);
LAB_004139ac:
  _strncpy(&DAT_00458248,param_1,299);
  DAT_00458374 = 1;
  return;
}



/* ==== FUN_004139ce @ 004139ce ==== 
 * signature: undefined __cdecl FUN_004139ce(LPCSTR param_1, LPCSTR param_2, LPCSTR param_3)
 * body: 004139ce-00413a06
 */

void __cdecl FUN_004139ce(LPCSTR param_1,LPCSTR param_2,LPCSTR param_3)

{
  if (DAT_00458374 == 0) {
    FUN_0040d01a(s__write_ini_string_setting___s__d_00446db4);
  }
  WritePrivateProfileStringA(param_1,param_2,param_3,&DAT_00458248);
  return;
}



/* ==== FUN_00413a07 @ 00413a07 ==== 
 * signature: undefined __cdecl FUN_00413a07(LPCSTR param_1, LPCSTR param_2, uint param_3)
 * body: 00413a07-00413a59
 */

void __cdecl FUN_00413a07(LPCSTR param_1,LPCSTR param_2,uint param_3)

{
  char local_28 [36];
  
  if (DAT_00458374 == 0) {
    FUN_0040d01a(s__write_ini_value_setting___s__d__00446e0c);
  }
  FUN_004324d0(param_3,local_28,10);
  WritePrivateProfileStringA(param_1,param_2,local_28,&DAT_00458248);
  return;
}



/* ==== FUN_00413a5a @ 00413a5a ==== 
 * signature: undefined __cdecl FUN_00413a5a(LPCSTR param_1, LPCSTR param_2)
 * body: 00413a5a-00413a93
 */

void __cdecl FUN_00413a5a(LPCSTR param_1,LPCSTR param_2)

{
  if (DAT_00458374 == 0) {
    FUN_0040d01a(s__read_ini_value_setting___s__d____00446e64);
  }
  GetPrivateProfileIntA(param_1,param_2,0,&DAT_00458248);
  return;
}



/* ==== FUN_00413a94 @ 00413a94 ==== 
 * signature: undefined __cdecl FUN_00413a94(LPCSTR param_1, LPCSTR param_2, LPSTR param_3, DWORD param_4)
 * body: 00413a94-00413ad8
 */

void __cdecl FUN_00413a94(LPCSTR param_1,LPCSTR param_2,LPSTR param_3,DWORD param_4)

{
  if (DAT_00458374 == 0) {
    FUN_0040d01a(s__read_ini_string_setting___s__d__00446ebc);
  }
  GetPrivateProfileStringA(param_1,param_2,&DAT_0045837c,param_3,param_4,&DAT_00458248);
  return;
}



/* ==== FUN_00413ad9 @ 00413ad9 ==== 
 * signature: int __cdecl FUN_00413ad9(byte * param_1, char * param_2)
 * body: 00413ad9-00413c4b
 */

int __cdecl FUN_00413ad9(byte *param_1,char *param_2)

{
  char *pcVar1;
  int local_dc;
  uint local_d8 [50];
  ushort local_10 [2];
  int local_c;
  undefined4 local_8;
  
  local_dc = 0;
  local_c = 0;
  local_10[0] = DAT_00446f08;
  local_8 = DAT_00446f0c;
  if (param_2 == (char *)0x0) {
    param_2 = (char *)&local_8;
  }
  for (; *param_1 != 0; param_1 = param_1 + 1) {
    local_10[0] = (ushort)*param_1;
    pcVar1 = _strstr(param_2,(char *)local_10);
    if (pcVar1 == (char *)0x0) {
      *(byte *)((int)local_d8 + local_c) = *param_1;
      local_c = local_c + 1;
      if (0xc6 < local_c) {
        FUN_0040d01a(s__get_ini_arguments_online___s__d_00446f74);
      }
    }
    else {
      *(undefined1 *)((int)local_d8 + local_c) = 0;
      FUN_004292c0((uint *)(&DAT_00453428 + local_dc * 200),local_d8);
      local_dc = local_dc + 1;
      if (100 < local_dc) {
        FUN_0040d01a(s__get_ini_arguments_online___s__d_00446f1c);
      }
      local_c = 0;
    }
  }
  *(undefined1 *)((int)local_d8 + local_c) = 0;
  FUN_004292c0((uint *)(&DAT_00453428 + local_dc * 200),local_d8);
  DAT_00458378 = local_dc + 1;
  return local_dc + 1;
}



/* ==== FUN_00413c4c @ 00413c4c ==== 
 * signature: undefined __cdecl FUN_00413c4c(int param_1)
 * body: 00413c4c-00413c9a
 */

void __cdecl FUN_00413c4c(int param_1)

{
  if ((param_1 < 0) || (DAT_00458378 < param_1)) {
    FUN_0040d01a(s__get_ini_argument_value___s__d____00446fd4);
  }
  FUN_004294d0(&DAT_00453428 + param_1 * 200);
  return;
}



/* ==== FUN_00413c9b @ 00413c9b ==== 
 * signature: undefined __cdecl FUN_00413c9b(int param_1, char * param_2, size_t param_3)
 * body: 00413c9b-00413cf2
 */

void __cdecl FUN_00413c9b(int param_1,char *param_2,size_t param_3)

{
  if ((param_1 < 0) || (DAT_00458378 < param_1)) {
    FUN_0040d01a(s__get_ini_argument_value___s__d____00447024);
  }
  _strncpy(param_2,&DAT_00453428 + param_1 * 200,param_3);
  return;
}



/* ==== FUN_00413d00 @ 00413d00 ==== 
 * signature: undefined4 __cdecl FUN_00413d00(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 00413d00-00413d8b
 */

undefined4 __cdecl
FUN_00413d00(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00414add(param_1);
  iVar1 = *(int *)(DAT_004583b8 + 8 + iVar1 * 0x1c);
  if ((iVar1 == -1) || ((&DAT_004588c0)[iVar1 * 0x19] == '\0')) {
    FUN_0040d01a(s__s__d_____dispatch_form_message__00447080);
  }
  else if (*(int *)(&DAT_004588d5 + iVar1 * 0x19) != 0) {
    uVar2 = (**(code **)(&DAT_004588d5 + iVar1 * 0x19))(param_1,param_2,param_3,param_4);
    return uVar2;
  }
  return 0;
}



/* ==== FUN_00413d8c @ 00413d8c ==== 
 * signature: undefined __cdecl FUN_00413d8c(int param_1)
 * body: 00413d8c-00413dda
 */

void __cdecl FUN_00413d8c(int param_1)

{
  HWND pHVar1;
  undefined4 local_8;
  
  local_8 = FUN_00414add(param_1);
  do {
    if (local_8 == DAT_004583b4) {
      local_8 = 0;
    }
    else {
      local_8 = local_8 + 1;
    }
    pHVar1 = SetFocus(*(HWND *)(DAT_004583b8 + 0x18 + local_8 * 0x1c));
  } while (pHVar1 == (HWND)0x0);
  return;
}



/* ==== FUN_00413ddb @ 00413ddb ==== 
 * signature: undefined __cdecl FUN_00413ddb(int param_1)
 * body: 00413ddb-00413e26
 */

void __cdecl FUN_00413ddb(int param_1)

{
  HWND pHVar1;
  undefined4 local_8;
  
  local_8 = FUN_00414add(param_1);
  do {
    if (local_8 == 0) {
      local_8 = DAT_004583b4;
    }
    else {
      local_8 = local_8 + -1;
    }
    pHVar1 = SetFocus(*(HWND *)(DAT_004583b8 + 0x18 + local_8 * 0x1c));
  } while (pHVar1 == (HWND)0x0);
  return;
}



/* ==== FUN_00413e27 @ 00413e27 ==== 
 * signature: undefined __cdecl FUN_00413e27(int param_1, undefined4 param_2)
 * body: 00413e27-00413f8c
 */

void __cdecl FUN_00413e27(int param_1,undefined4 param_2)

{
  HWND pHVar1;
  
  if (((*(int *)(DAT_004583b8 + 0x18 + param_1 * 0x1c) == 0) || (param_1 < 0)) ||
     (DAT_004583b4 < param_1)) {
    FUN_0040d01a(s__s__d_____set_control_state__con_004470d0);
  }
  if (DAT_004583b8 == 0) {
    FUN_0040d01a(s__s__d_____set_control_state__No_a_0044712c);
  }
  *(undefined4 *)(DAT_004583b8 + 0x14 + param_1 * 0x1c) =
       *(undefined4 *)(DAT_004583b8 + 0x10 + param_1 * 0x1c);
  *(undefined4 *)(DAT_004583b8 + 0x10 + param_1 * 0x1c) = param_2;
  switch(param_2) {
  case 1:
    pHVar1 = GetFocus();
    if (pHVar1 != *(HWND *)(DAT_004583b8 + 0x18 + param_1 * 0x1c)) {
      if (*(int *)(DAT_004583b8 + 8 + param_1 * 0x1c) == 4) {
        FUN_0040d01a(s__s__d_____set_control_state__are_00447168);
      }
      else {
        SetFocus(*(HWND *)(DAT_004583b8 + 0x18 + param_1 * 0x1c));
      }
    }
    break;
  case 2:
    EnableWindow(*(HWND *)(DAT_004583b8 + 0x18 + param_1 * 0x1c),0);
    break;
  case 3:
    EnableWindow(*(HWND *)(DAT_004583b8 + 0x18 + param_1 * 0x1c),1);
    break;
  case 4:
    DAT_0044706c = param_1;
  }
  return;
}



/* ==== FUN_00413f9d @ 00413f9d ==== 
 * signature: undefined __cdecl FUN_00413f9d(int param_1)
 * body: 00413f9d-0041401e
 */

void __cdecl FUN_00413f9d(int param_1)

{
  if (((*(int *)(DAT_004583b8 + 0x18 + param_1 * 0x1c) == 0) || (param_1 < 0)) ||
     (DAT_004583b4 < param_1)) {
    FUN_0040d01a(s__s__d_____enable_control__contro_004471c0);
  }
  if (DAT_004583b8 == 0) {
    FUN_0040d01a(s__s__d_____enable_control__No_act_00447218);
  }
  EnableWindow(*(HWND *)(DAT_004583b8 + 0x18 + param_1 * 0x1c),1);
  return;
}



/* ==== FUN_0041401f @ 0041401f ==== 
 * signature: undefined __cdecl FUN_0041401f(int param_1)
 * body: 0041401f-004140a0
 */

void __cdecl FUN_0041401f(int param_1)

{
  if (((*(int *)(DAT_004583b8 + 0x18 + param_1 * 0x1c) == 0) || (param_1 < 0)) ||
     (DAT_004583b4 < param_1)) {
    FUN_0040d01a(s__s__d_____disable_control__contr_00447250);
  }
  if (DAT_004583b8 == 0) {
    FUN_0040d01a(s__s__d_____disable_control__No_ac_004472ac);
  }
  EnableWindow(*(HWND *)(DAT_004583b8 + 0x18 + param_1 * 0x1c),0);
  return;
}



/* ==== FUN_004140a1 @ 004140a1 ==== 
 * signature: undefined4 __stdcall FUN_004140a1(void)
 * body: 004140a1-004140aa
 */

undefined4 FUN_004140a1(void)

{
  return DAT_004583bc;
}



/* ==== FUN_004140ab @ 004140ab ==== 
 * signature: undefined __cdecl FUN_004140ab(int param_1)
 * body: 004140ab-00414115
 */

void __cdecl FUN_004140ab(int param_1)

{
  if (DAT_004583b8 != 0) {
    FUN_0040d01a(s_trying_to_change_the_focus_of_an_004472e4);
  }
  if (param_1 == 0) {
    DAT_004583bc = 0;
  }
  else if (param_1 == 1) {
    DAT_004583bc = 1;
  }
  else {
    FUN_0040d01a(s_trying_to_set_an_illegal_from_fo_00447338);
  }
  return;
}



/* ==== FUN_00414116 @ 00414116 ==== 
 * signature: undefined __stdcall FUN_00414116(void)
 * body: 00414116-00414132
 */

void FUN_00414116(void)

{
  HWND pHVar1;
  
  pHVar1 = GetFocus();
  FUN_00414add((int)pHVar1);
  return;
}



/* ==== FUN_00414133 @ 00414133 ==== 
 * signature: undefined __cdecl FUN_00414133(int param_1)
 * body: 00414133-004141b2
 */

void __cdecl FUN_00414133(int param_1)

{
  if (((*(int *)(DAT_004583b8 + 0x18 + param_1 * 0x1c) == 0) || (param_1 < 0)) ||
     (DAT_004583b4 < param_1)) {
    FUN_0040d01a(s__s__d_____focus_control__control_00447388);
  }
  if (DAT_004583b8 == 0) {
    FUN_0040d01a(s__s__d_____focus_control__No_acti_004473e0);
  }
  SetFocus(*(HWND *)(DAT_004583b8 + 0x18 + param_1 * 0x1c));
  return;
}



/* ==== FUN_004141b3 @ 004141b3 ==== 
 * signature: undefined __cdecl FUN_004141b3(int param_1, LPCSTR param_2, int param_3, int param_4)
 * body: 004141b3-00414334
 */

void __cdecl FUN_004141b3(int param_1,LPCSTR param_2,int param_3,int param_4)

{
  HDC hdc;
  tagRECT local_14;
  
  if (((*(int *)(DAT_004583b8 + 0x18 + param_1 * 0x1c) == 0) || (param_1 < 0)) ||
     (DAT_004583b4 < param_1)) {
    FUN_0040d01a(s__s__d_____draw_control_text__con_00447418);
  }
  GetClientRect(*(HWND *)(DAT_004583b8 + 0x18 + param_1 * 0x1c),&local_14);
  hdc = GetDC(*(HWND *)(DAT_004583b8 + 0x18 + param_1 * 0x1c));
  if (*(int *)(&DAT_0044b838 + param_3 * 0x10) != 0) {
    SelectObject(hdc,*(HGDIOBJ *)(&DAT_0044b838 + param_3 * 0x10));
    SetTextColor(hdc,*(COLORREF *)(&DAT_0044b844 + param_3 * 0x10));
    SetBkColor(hdc,*(COLORREF *)(&DAT_0044b840 + param_3 * 0x10));
    SetBkMode(hdc,*(int *)(&DAT_0044b83c + param_3 * 0x10));
  }
  if (param_4 == 0) {
    DrawTextA(hdc,param_2,-1,&local_14,0x25);
  }
  else if (param_4 == 1) {
    DrawTextA(hdc,param_2,-1,&local_14,0x24);
  }
  else if (param_4 == 2) {
    DrawTextA(hdc,param_2,-1,&local_14,0x26);
  }
  else {
    DrawTextA(hdc,param_2,-1,&local_14,0x25);
  }
  ReleaseDC(*(HWND *)(DAT_004583b8 + 0x18 + param_1 * 0x1c),hdc);
  return;
}



/* ==== FUN_00414335 @ 00414335 ==== 
 * signature: undefined __cdecl FUN_00414335(int param_1, char * param_2, int param_3, int param_4)
 * body: 00414335-004145c9
 */

void __cdecl FUN_00414335(int param_1,char *param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  LONG LVar4;
  tagRECT local_28;
  tagRECT local_18;
  int local_8;
  
  if (((*(int *)(DAT_004583b8 + 0x18 + param_1 * 0x1c) == 0) || (param_1 < 0)) ||
     (DAT_004583b4 < param_1)) {
    FUN_0040d01a(s__s__d_____draw_control_text__con_00447474);
  }
  GetClientRect(*(HWND *)(DAT_004583b8 + 0x18 + param_1 * 0x1c),&local_18);
  GetWindowRect(*(HWND *)(DAT_004583b8 + 0x18 + param_1 * 0x1c),&local_28);
  if (*(int *)(param_3 + 0x90) == 0) {
    FUN_0040d01a(s__s__d_____draw_control_text__try_004474d0);
  }
  local_8 = FUN_0040fe00();
  FUN_0040fe10(param_3);
  if (param_4 == 0) {
    local_28.left = local_28.left + (local_18.right + 1) / 2;
    local_28.top = local_28.top + (local_18.bottom + 1) / 2;
    iVar1 = FUN_004112a0(param_2);
    local_28.left = local_28.left - iVar1 / 2;
    iVar1 = FUN_00411360();
    iVar2 = local_28.top - iVar1 / 2;
    LVar4 = local_28.left;
    local_28.top = iVar2;
    iVar1 = FUN_004140a1();
    FUN_004109e0(iVar1,LVar4,iVar2,param_2);
  }
  else if (param_4 == 1) {
    local_28.top = local_28.top + local_18.bottom / 2;
    iVar1 = FUN_00411360();
    iVar2 = local_28.top - iVar1 / 2;
    iVar3 = local_28.left + 8;
    local_28.left = iVar3;
    local_28.top = iVar2;
    iVar1 = FUN_004140a1();
    FUN_004109e0(iVar1,iVar3,iVar2,param_2);
  }
  else if (param_4 == 2) {
    local_28.top = local_28.top + local_18.bottom / 2;
    iVar1 = FUN_00411360();
    local_28.top = local_28.top - iVar1 / 2;
    local_28.left = local_28.left + local_18.right;
    iVar1 = FUN_004112a0(param_2);
    iVar2 = (local_28.left - iVar1 / 2) + -8;
    LVar4 = local_28.top;
    local_28.left = iVar2;
    iVar1 = FUN_004140a1();
    FUN_004109e0(iVar1,iVar2,LVar4,param_2);
  }
  else {
    local_28.left = local_28.left + local_18.right / 2;
    local_28.top = local_28.top + local_18.bottom / 2;
    iVar1 = FUN_004112a0(param_2);
    local_28.left = local_28.left - iVar1 / 2;
    iVar1 = FUN_00411360();
    iVar2 = local_28.top - iVar1 / 2;
    LVar4 = local_28.left;
    local_28.top = iVar2;
    iVar1 = FUN_004140a1();
    FUN_004109e0(iVar1,LVar4,iVar2,param_2);
  }
  FUN_0040fe10(local_8);
  return;
}



/* ==== FUN_004145ca @ 004145ca ==== 
 * signature: undefined __cdecl FUN_004145ca(int param_1, int param_2, int param_3, int param_4, int param_5)
 * body: 004145ca-00414657
 */

void __cdecl FUN_004145ca(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  CHAR local_38 [52];
  
  GetWindowTextA(*(HWND *)(DAT_004583b8 + 0x18 + param_1 * 0x1c),local_38,0x32);
  if (param_2 == 0) {
    FUN_004141b3(param_1,local_38,param_3,param_5);
  }
  else if (param_2 == 1) {
    FUN_00414335(param_1,local_38,param_4,param_5);
  }
  else {
    FUN_0040d01a(s__s__d_____draw_control_text__inv_00447540);
  }
  return;
}



/* ==== FUN_00414658 @ 00414658 ==== 
 * signature: undefined __cdecl FUN_00414658(int param_1, LPCSTR param_2, int param_3, int param_4, int param_5, int param_6)
 * body: 00414658-004146c6
 */

void __cdecl
FUN_00414658(int param_1,LPCSTR param_2,int param_3,int param_4,int param_5,int param_6)

{
  if (param_3 == 0) {
    FUN_004141b3(param_1,param_2,param_4,param_6);
  }
  else if (param_3 == 1) {
    FUN_00414335(param_1,param_2,param_5,param_6);
  }
  else {
    FUN_0040d01a(s__s__d_____draw_control_text__inv_00447594);
  }
  return;
}



/* ==== FUN_004146c7 @ 004146c7 ==== 
 * signature: int __cdecl FUN_004146c7(int param_1, int param_2)
 * body: 004146c7-00414713
 */

int __cdecl FUN_004146c7(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(*(int *)(DAT_0045845c + 8 + param_1 * 0xc) + 4 + param_2 * 8);
  if ((iVar1 < 0) || (DAT_00449114 < iVar1)) {
    FUN_0040d01a(s__s__d____control_illegal_frame_i_004475e8);
  }
  return iVar1;
}



/* ==== FUN_00414714 @ 00414714 ==== 
 * signature: undefined __cdecl FUN_00414714(undefined4 param_1, int param_2, int param_3, int param_4, int param_5)
 * body: 00414714-004147ef
 */

void __cdecl FUN_00414714(undefined4 param_1,int param_2,int param_3,int param_4,int param_5)

{
  if ((((param_2 < 0) || (param_3 < 0)) || (DAT_00443b8c < param_2)) || (DAT_00443b90 < param_3)) {
    FUN_0040d01a(s__s__d_____check_control_position_0044761c);
  }
  if ((param_4 < 1) || (param_5 < 1)) {
    FUN_0040d01a(s__s__d_____check_control_position_00447688);
  }
  if (((DAT_00443b8c < param_4) || (DAT_00443b90 < param_5)) ||
     ((DAT_00443b8c < param_2 + param_4 || (DAT_00443b90 < param_5 + param_3)))) {
    FUN_0040d01a(s__s__d_____check_control_position_004476f8);
  }
  return;
}



/* ==== FUN_004147f0 @ 004147f0 ==== 
 * signature: int __cdecl FUN_004147f0(int param_1, int param_2)
 * body: 004147f0-00414860
 */

int __cdecl FUN_004147f0(int param_1,int param_2)

{
  if ((param_1 < 0) || (DAT_004583b4 < param_1)) {
    FUN_0040d01a(s__s__d_____get_previous_control_i_00447778);
  }
  if (param_1 == 0) {
    param_1 = -1;
  }
  else {
    do {
      if (param_1 < 1) {
        return -1;
      }
      param_1 = param_1 + -1;
    } while (*(int *)(DAT_004583b8 + 8 + param_1 * 0x1c) != param_2);
  }
  return param_1;
}



/* ==== FUN_00414861 @ 00414861 ==== 
 * signature: int __cdecl FUN_00414861(int param_1, int param_2)
 * body: 00414861-004148db
 */

int __cdecl FUN_00414861(int param_1,int param_2)

{
  if ((param_1 < 0) || (DAT_004583b4 < param_1)) {
    FUN_0040d01a(s__s__d_____get_next_control_index_004477dc);
  }
  if (param_1 == DAT_004583b4) {
    param_1 = -1;
  }
  else {
    do {
      if (DAT_004583b4 <= param_1) {
        return -1;
      }
      param_1 = param_1 + 1;
    } while (*(int *)(DAT_004583b8 + 8 + param_1 * 0x1c) != param_2);
  }
  return param_1;
}



/* ==== FUN_004148dc @ 004148dc ==== 
 * signature: undefined4 __stdcall FUN_004148dc(void)
 * body: 004148dc-004148e5
 */

undefined4 FUN_004148dc(void)

{
  return DAT_004583b4;
}



/* ==== FUN_004148e6 @ 004148e6 ==== 
 * signature: undefined4 __cdecl FUN_004148e6(int param_1)
 * body: 004148e6-00414939
 */

undefined4 __cdecl FUN_004148e6(int param_1)

{
  if (((*(int *)(DAT_004583b8 + 0x18 + param_1 * 0x1c) == 0) || (param_1 < 0)) ||
     (DAT_004583b4 < param_1)) {
    FUN_0040d01a(s__s__d_____get_old_control_state__0044783c);
  }
  return *(undefined4 *)(DAT_004583b8 + 0x14 + param_1 * 0x1c);
}



/* ==== FUN_0041493a @ 0041493a ==== 
 * signature: undefined4 __cdecl FUN_0041493a(int param_1)
 * body: 0041493a-0041498d
 */

undefined4 __cdecl FUN_0041493a(int param_1)

{
  if (((*(int *)(DAT_004583b8 + 0x18 + param_1 * 0x1c) == 0) || (param_1 < 0)) ||
     (DAT_004583b4 < param_1)) {
    FUN_0040d01a(s__s__d_____get_control_type__cont_00447888);
  }
  return *(undefined4 *)(DAT_004583b8 + 8 + param_1 * 0x1c);
}



/* ==== FUN_0041498e @ 0041498e ==== 
 * signature: undefined4 __cdecl FUN_0041498e(int param_1)
 * body: 0041498e-004149e1
 */

undefined4 __cdecl FUN_0041498e(int param_1)

{
  if (((*(int *)(DAT_004583b8 + 0x18 + param_1 * 0x1c) == 0) || (param_1 < 0)) ||
     (DAT_004583b4 < param_1)) {
    FUN_0040d01a(s__s__d_____get_control_state__con_004478d0);
  }
  return *(undefined4 *)(DAT_004583b8 + 0x10 + param_1 * 0x1c);
}



/* ==== FUN_004149e2 @ 004149e2 ==== 
 * signature: undefined4 __cdecl FUN_004149e2(int param_1)
 * body: 004149e2-00414a35
 */

undefined4 __cdecl FUN_004149e2(int param_1)

{
  if (((*(int *)(DAT_004583b8 + 0x18 + param_1 * 0x1c) == 0) || (param_1 < 0)) ||
     (DAT_004583b4 < param_1)) {
    FUN_0040d01a(s__s__d_____get_control_x__control_00447918);
  }
  return *(undefined4 *)(DAT_004583b8 + 0x18 + param_1 * 0x1c);
}



/* ==== FUN_00414a36 @ 00414a36 ==== 
 * signature: undefined4 __cdecl FUN_00414a36(int param_1)
 * body: 00414a36-00414a88
 */

undefined4 __cdecl FUN_00414a36(int param_1)

{
  if (((*(int *)(DAT_004583b8 + 0x18 + param_1 * 0x1c) == 0) || (param_1 < 0)) ||
     (DAT_004583b4 < param_1)) {
    FUN_0040d01a(s__s__d_____get_control_x__control_0044795c);
  }
  return *(undefined4 *)(DAT_004583b8 + param_1 * 0x1c);
}



/* ==== FUN_00414a89 @ 00414a89 ==== 
 * signature: undefined4 __cdecl FUN_00414a89(int param_1)
 * body: 00414a89-00414adc
 */

undefined4 __cdecl FUN_00414a89(int param_1)

{
  if (((*(int *)(DAT_004583b8 + 0x18 + param_1 * 0x1c) == 0) || (param_1 < 0)) ||
     (DAT_004583b4 < param_1)) {
    FUN_0040d01a(s__s__d_____get_control_y__control_004479a0);
  }
  return *(undefined4 *)(DAT_004583b8 + 4 + param_1 * 0x1c);
}



/* ==== FUN_00414add @ 00414add ==== 
 * signature: int __cdecl FUN_00414add(int param_1)
 * body: 00414add-00414b40
 */

int __cdecl FUN_00414add(int param_1)

{
  int local_8;
  
  local_8 = 0;
  while( true ) {
    if (*(int *)(DAT_004583b8 + 8 + local_8 * 0x1c) == -1) {
      FUN_0040d01a(s__s__d_____get_control_index__win_004479e4);
      return -1;
    }
    if (*(int *)(DAT_004583b8 + 0x18 + local_8 * 0x1c) == param_1) break;
    local_8 = local_8 + 1;
  }
  return local_8;
}



/* ==== FUN_00414b41 @ 00414b41 ==== 
 * signature: undefined4 __cdecl FUN_00414b41(int param_1)
 * body: 00414b41-00414baf
 */

undefined4 __cdecl FUN_00414b41(int param_1)

{
  int local_8;
  
  local_8 = 0;
  while( true ) {
    if (*(int *)(DAT_004583b8 + 8 + local_8 * 0x1c) == -1) {
      FUN_0040d01a(s__s__d_____get_control_pointer__w_00447a2c);
      return 0;
    }
    if (*(int *)(DAT_004583b8 + 0x18 + local_8 * 0x1c) == param_1) break;
    local_8 = local_8 + 1;
  }
  return *(undefined4 *)(DAT_004583b8 + 0xc + local_8 * 0x1c);
}



/* ==== FUN_00414bb0 @ 00414bb0 ==== 
 * signature: undefined4 __cdecl FUN_00414bb0(int param_1)
 * body: 00414bb0-00414bf7
 */

undefined4 __cdecl FUN_00414bb0(int param_1)

{
  if ((param_1 < 0) || (DAT_004583b4 < param_1)) {
    FUN_0040d01a(s__s__d_____get_control_pointer__c_00447a78);
  }
  return *(undefined4 *)(DAT_004583b8 + 0xc + param_1 * 0x1c);
}



/* ==== FUN_00414bf8 @ 00414bf8 ==== 
 * signature: undefined __cdecl FUN_00414bf8(int param_1)
 * body: 00414bf8-00414ce0
 */

void __cdecl FUN_00414bf8(int param_1)

{
  if (((*(int *)(DAT_004583b8 + 0x18 + param_1 * 0x1c) == 0) || (param_1 < 0)) ||
     (DAT_004583b4 < param_1)) {
    FUN_0040d01a(s__s__d_____call_help_function__co_00447ac8);
  }
  if ((*(int *)(DAT_004583b8 + 8 + param_1 * 0x1c) == -1) ||
     ((&DAT_004588c0)[*(int *)(DAT_004583b8 + 8 + param_1 * 0x1c) * 0x19] == '\0')) {
    FUN_0040d01a(s__s__d_____destroy_form__Unused_c_00447b24);
  }
  else if (*(int *)(&DAT_004588cd + *(int *)(DAT_004583b8 + 8 + param_1 * 0x1c) * 0x19) != 0) {
    (**(code **)(&DAT_004588cd + *(int *)(DAT_004583b8 + 8 + param_1 * 0x1c) * 0x19))
              (DAT_004583b8 + param_1 * 0x1c);
  }
  return;
}



/* ==== FUN_00414ce1 @ 00414ce1 ==== 
 * signature: undefined __stdcall FUN_00414ce1(void)
 * body: 00414ce1-00414dd5
 */

void FUN_00414ce1(void)

{
  int local_8;
  
  local_8 = 0;
  if (DAT_004583b8 != 0) {
    for (; *(int *)(DAT_004583b8 + 8 + local_8 * 0x1c) != -1; local_8 = local_8 + 1) {
      if ((*(int *)(DAT_004583b8 + 8 + local_8 * 0x1c) == -1) ||
         ((&DAT_004588c0)[*(int *)(DAT_004583b8 + 8 + local_8 * 0x1c) * 0x19] == '\0')) {
        FUN_0040d01a(s__s__d_____destroy_form__Unused_c_00447b6c);
      }
      else if (*(int *)(&DAT_004588c5 + *(int *)(DAT_004583b8 + 8 + local_8 * 0x1c) * 0x19) != 0) {
        (**(code **)(&DAT_004588c5 + *(int *)(DAT_004583b8 + 8 + local_8 * 0x1c) * 0x19))
                  (DAT_004583b8 + local_8 * 0x1c);
      }
    }
    DAT_004583b8 = 0;
    DAT_004583b4 = 0;
  }
  return;
}



/* ==== FUN_00414dd6 @ 00414dd6 ==== 
 * signature: int __stdcall FUN_00414dd6(void)
 * body: 00414dd6-00414dec
 */

int FUN_00414dd6(void)

{
  int iVar1;
  
  iVar1 = DAT_004583b8;
  if (DAT_004583b8 == 0) {
    iVar1 = 0;
  }
  return iVar1;
}



/* ==== FUN_00414ded @ 00414ded ==== 
 * signature: undefined __cdecl FUN_00414ded(int param_1)
 * body: 00414ded-00414f0d
 */

void __cdecl FUN_00414ded(int param_1)

{
  int local_8;
  
  local_8 = 0;
  if (DAT_004583b8 != 0) {
    FUN_00414ce1();
  }
  DAT_004583b8 = param_1;
  DAT_0044706c = 0xffffffff;
  DAT_004583b4 = 0;
  for (; *(int *)(DAT_004583b8 + 8 + local_8 * 0x1c) != -1; local_8 = local_8 + 1) {
    if ((*(int *)(DAT_004583b8 + 8 + local_8 * 0x1c) == -1) ||
       ((&DAT_004588c0)[*(int *)(DAT_004583b8 + 8 + local_8 * 0x1c) * 0x19] == '\0')) {
      FUN_0040d01a(s__s__d_____destroy_form__Unused_c_00447bb4);
    }
    else if (*(int *)(&DAT_004588c1 + *(int *)(DAT_004583b8 + 8 + local_8 * 0x1c) * 0x19) != 0) {
      (**(code **)(&DAT_004588c1 + *(int *)(DAT_004583b8 + 8 + local_8 * 0x1c) * 0x19))
                (DAT_004583b8 + local_8 * 0x1c,local_8);
    }
    DAT_004583b4 = DAT_004583b4 + 1;
  }
  DAT_004583b4 = DAT_004583b4 + -1;
  return;
}



/* ==== FUN_00414f0e @ 00414f0e ==== 
 * signature: undefined4 __stdcall FUN_00414f0e(void)
 * body: 00414f0e-00414f83
 */

undefined4 FUN_00414f0e(void)

{
  HWND pHVar1;
  int iVar2;
  
  pHVar1 = GetFocus();
  if (((pHVar1 != DAT_00453234) && (iVar2 = FUN_00414116(), iVar2 != -1)) &&
     (*(int *)(&DAT_004588d1 + *(int *)(DAT_004583b8 + 8 + iVar2 * 0x1c) * 0x19) != 0)) {
    (**(code **)(&DAT_004588d1 + *(int *)(DAT_004583b8 + 8 + iVar2 * 0x1c) * 0x19))
              (DAT_004583b8 + iVar2 * 0x1c);
  }
  return 1;
}



/* ==== FUN_00414f84 @ 00414f84 ==== 
 * signature: undefined __cdecl FUN_00414f84(undefined4 param_1)
 * body: 00414f84-00415193
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_00414f84(undefined4 param_1)

{
  int iVar1;
  int local_8;
  
  local_8 = 0;
  iVar1 = FUN_00418190(0x12);
  if (iVar1 == 0) {
    switch(param_1) {
    case 0xd:
      DAT_0044706c = 0x2715;
      break;
    case 0x1b:
      DAT_0044706c = 10000;
      break;
    case 0x21:
      DAT_0044706c = 0x2716;
      break;
    case 0x22:
      DAT_0044706c = 0x2717;
      break;
    case 0x23:
      DAT_0044706c = 0x2719;
      break;
    case 0x24:
      DAT_0044706c = 0x2718;
      break;
    case 0x25:
      DAT_0044706c = 0x2713;
      break;
    case 0x26:
      DAT_0044706c = 0x2711;
      break;
    case 0x27:
      DAT_0044706c = 0x2714;
      break;
    case 0x28:
      DAT_0044706c = 0x2712;
    }
  }
  else {
    for (; *(int *)(DAT_004583b8 + 8 + local_8 * 0x1c) != -1; local_8 = local_8 + 1) {
      if ((*(int *)(DAT_004583b8 + 8 + local_8 * 0x1c) == -1) ||
         ((&DAT_004588c0)[*(int *)(DAT_004583b8 + 8 + local_8 * 0x1c) * 0x19] == '\0')) {
        FUN_0040d01a(s__s__d_____check_form_key_pressed_00447bfc);
      }
      else if ((*(int *)(&DAT_004588c9 + *(int *)(DAT_004583b8 + 8 + local_8 * 0x1c) * 0x19) != 0)
              && (iVar1 = (**(code **)(&DAT_004588c9 +
                                      *(int *)(DAT_004583b8 + 8 + local_8 * 0x1c) * 0x19))
                                    (DAT_004583b8 + local_8 * 0x1c,param_1), iVar1 != 0)) {
        DAT_00447070 = param_1;
        FUN_00413e27(local_8,4);
        SetFocus(*(HWND *)(DAT_004583b8 + 0x18 + local_8 * 0x1c));
        _DAT_00458394 = *(undefined4 *)(DAT_004583b8 + 0x18 + local_8 * 0x1c);
        _DAT_00458390 = 0x11;
        SendMessageA(*(HWND *)(DAT_004583b8 + 0x18 + local_8 * 0x1c),0x2b,0,0x458380);
        return;
      }
    }
  }
  return;
}



/* ==== FUN_004151dc @ 004151dc ==== 
 * signature: undefined4 __stdcall FUN_004151dc(void)
 * body: 004151dc-00415273
 */

undefined4 FUN_004151dc(void)

{
  int iVar1;
  
  if (DAT_004583b8 == 0) {
    FUN_0040d01a(s__s__d_____handle_form__No_active_00447c4c);
  }
  DAT_0044706c = 0xffffffff;
  DAT_00447070 = 0xffffffff;
  DAT_004583b0 = DAT_004583b0 + 1;
  if (DAT_004583b0 == DAT_00447068) {
    DAT_004583b0 = 0;
    FUN_00414f0e();
  }
  FUN_00412954();
  iVar1 = FUN_0041786d();
  if (iVar1 != 0) {
    DAT_0044706c = 0xfffffffe;
  }
  iVar1 = FUN_004140a1();
  if (iVar1 == 1) {
    FUN_0040d107();
  }
  return DAT_0044706c;
}



/* ==== FUN_00415274 @ 00415274 ==== 
 * signature: undefined __stdcall FUN_00415274(void)
 * body: 00415274-004152a2
 */

void FUN_00415274(void)

{
  int iVar1;
  
  if (DAT_00447070 != 0xffffffff) {
    do {
      iVar1 = FUN_00418190(DAT_00447070);
      if (iVar1 == 0) {
        return;
      }
      iVar1 = FUN_0041786d();
    } while (iVar1 == 0);
  }
  return;
}



/* ==== FUN_004152b0 @ 004152b0 ==== 
 * signature: undefined __cdecl FUN_004152b0(undefined4 param_1)
 * body: 004152b0-004152bc
 */

void __cdecl FUN_004152b0(undefined4 param_1)

{
  DAT_00447c80 = param_1;
  return;
}



/* ==== FUN_004152bd @ 004152bd ==== 
 * signature: undefined __cdecl FUN_004152bd(undefined4 * param_1, undefined4 * param_2, undefined4 * param_3, undefined4 * param_4)
 * body: 004152bd-004152ec
 */

void __cdecl
FUN_004152bd(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  *param_1 = DAT_004583c8;
  *param_2 = DAT_004583cc;
  *param_3 = DAT_004583c4;
  *param_4 = DAT_004583c0;
  return;
}



/* ==== FUN_004152ed @ 004152ed ==== 
 * signature: undefined __cdecl FUN_004152ed(int param_1, int param_2, int param_3, int param_4)
 * body: 004152ed-004153a0
 */

void __cdecl FUN_004152ed(int param_1,int param_2,int param_3,int param_4)

{
  if ((param_1 < 0) || (param_3 < param_1)) {
    FUN_0040d01a(s__s__d____illegal_clipping_limit_t_00447c94);
  }
  if ((param_2 < 0) || (param_4 < param_2)) {
    FUN_0040d01a(s__s__d____illegal_clipping_limit_t_00447ccc);
  }
  if (DAT_00443b8c < param_3) {
    FUN_0040d01a(s__s__d____illegal_clipping_limit_b_00447d04);
  }
  if (DAT_00443b90 < param_4) {
    FUN_0040d01a(s__s__d____illegal_clipping_limit_b_00447d40);
  }
  DAT_004583c8 = param_1;
  DAT_004583cc = param_2;
  DAT_004583c4 = param_3;
  DAT_004583c0 = param_4;
  DAT_004583d4 = 1;
  return;
}



/* ==== FUN_004153a1 @ 004153a1 ==== 
 * signature: undefined __cdecl FUN_004153a1(int param_1, int param_2, int param_3, int param_4, int param_5, int param_6, uint param_7)
 * body: 004153a1-00415774
 */

void __cdecl
FUN_004153a1(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,uint param_7)

{
  int iVar1;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  undefined4 local_8;
  
  local_8 = 0x1000000;
  if ((param_7 & 8) != 0) {
    local_8 = 0x1008000;
  }
  if ((((-1 < param_5) && (param_3 <= DAT_00443b8c)) && (-1 < param_6)) &&
     ((param_4 <= DAT_00443b90 && (param_1 != param_2)))) {
    if (param_3 < 0) {
      param_3 = 0;
    }
    if (param_4 < 0) {
      param_4 = 0;
    }
    if (DAT_00443b90 < param_6) {
      param_6 = DAT_00443b90;
    }
    if (DAT_00443b8c < param_5) {
      param_5 = DAT_00443b8c;
    }
    if ((param_3 < param_5) && (param_4 < param_6)) {
      local_18 = param_3;
      local_10 = param_5;
      local_14 = param_4;
      local_c = param_6;
      local_28 = param_3;
      local_20 = param_5;
      local_24 = param_4;
      local_1c = param_6;
      local_38 = param_3;
      local_30 = param_5;
      local_34 = param_4;
      local_2c = param_6;
      if (param_2 == 0) {
        FUN_0040dcd6(DAT_0045323c);
        if (param_1 == 1) {
          FUN_0040dcd6(DAT_00453240);
          iVar1 = (**(code **)(*DAT_0045323c + 0x14))
                            (DAT_0045323c,&local_28,DAT_00453240,&local_38,local_8,0);
          if (iVar1 != 0) {
            FUN_0040d375(iVar1);
            FUN_0040d01a(s__s__d____blitting_error___s___00447d7c);
          }
        }
        else {
          FUN_0040dcd6(DAT_00453224);
          iVar1 = (**(code **)(*DAT_0045323c + 0x14))
                            (DAT_0045323c,&local_28,DAT_00453224,&local_38,local_8,0);
          if (iVar1 != 0) {
            FUN_0040d375(iVar1);
            FUN_0040d01a(s__s__d____blitting_error___s___00447dac);
          }
        }
      }
      else if (param_2 == 1) {
        FUN_0040dcd6(DAT_00453240);
        if (param_1 == 0) {
          FUN_0040dcd6(DAT_0045323c);
          iVar1 = (**(code **)(*DAT_00453240 + 0x14))
                            (DAT_00453240,&local_28,DAT_0045323c,&local_38,local_8,0);
          if (iVar1 != 0) {
            FUN_0040d375(iVar1);
            FUN_0040d01a(s__s__d____blitting_error___s___00447ddc);
          }
        }
        else {
          FUN_0040dcd6(DAT_00453224);
          iVar1 = (**(code **)(*DAT_00453240 + 0x14))
                            (DAT_00453240,&local_28,DAT_00453224,&local_38,local_8,0);
          if (iVar1 != 0) {
            FUN_0040d375(iVar1);
            FUN_0040d01a(s__s__d____blitting_error___s___00447e0c);
          }
        }
      }
      else if (param_2 == 2) {
        FUN_0040dcd6(DAT_00453224);
        if (param_1 == 0) {
          FUN_0040dcd6(DAT_0045323c);
          iVar1 = (**(code **)(*DAT_00453224 + 0x14))
                            (DAT_00453224,&local_28,DAT_0045323c,&local_38,local_8,0);
          if (iVar1 != 0) {
            FUN_0040d375(iVar1);
            FUN_0040d01a(s__s__d____blitting_error___s___00447e3c);
          }
        }
        else {
          FUN_0040dcd6(DAT_00453240);
          iVar1 = (**(code **)(*DAT_00453224 + 0x14))
                            (DAT_00453224,&local_28,DAT_00453240,&local_38,local_8,0);
          if (iVar1 != 0) {
            FUN_0040d375(iVar1);
            FUN_0040d01a(s__s__d____blitting_error___s___00447e6c);
          }
        }
      }
      else {
        FUN_0040d01a(s__s__d____unidentified_focus_erro_00447e9c);
      }
    }
  }
  return;
}



/* ==== FUN_00415775 @ 00415775 ==== 
 * signature: undefined __cdecl FUN_00415775(int param_1, int param_2, int param_3, int param_4, int param_5, int param_6, undefined4 param_7, undefined4 param_8, undefined4 param_9, undefined4 param_10, uint param_11)
 * body: 00415775-00415c7a
 */

void __cdecl
FUN_00415775(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
            undefined4 param_7,undefined4 param_8,undefined4 param_9,undefined4 param_10,
            uint param_11)

{
  int iVar1;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_8 = 0x1000000;
  if ((param_11 & 8) != 0) {
    local_8 = 0x1008000;
  }
  if ((((-1 < param_5) && (param_3 <= DAT_00443b8c)) && (-1 < param_6)) && (param_4 <= DAT_00443b90)
     ) {
    if (param_3 < 0) {
      param_3 = 0;
    }
    if (param_4 < 0) {
      param_4 = 0;
    }
    if (DAT_00443b90 < param_6) {
      param_6 = DAT_00443b90;
    }
    if (DAT_00443b8c < param_5) {
      param_5 = DAT_00443b8c;
    }
    if ((param_3 < param_5) && (param_4 < param_6)) {
      local_18 = param_7;
      local_10 = param_9;
      local_14 = param_8;
      local_c = param_10;
      local_28 = param_3;
      local_20 = param_5;
      local_24 = param_4;
      local_1c = param_6;
      if (param_2 == 0) {
        FUN_0040dcd6(DAT_0045323c);
        if (param_1 == 0) {
          iVar1 = (**(code **)(*DAT_0045323c + 0x14))
                            (DAT_0045323c,&local_18,DAT_0045323c,&local_28,local_8,0);
          if (iVar1 != 0) {
            FUN_0040d375(iVar1);
            FUN_0040d01a(s__s__d____blitting_error___s___00447ed8);
          }
        }
        else if (param_1 == 1) {
          FUN_0040dcd6(DAT_00453240);
          iVar1 = (**(code **)(*DAT_0045323c + 0x14))
                            (DAT_0045323c,&local_18,DAT_00453240,&local_28,local_8,0);
          if (iVar1 != 0) {
            FUN_0040d375(iVar1);
            FUN_0040d01a(s__s__d____blitting_error___s___00447f08);
          }
        }
        else if (param_1 == 2) {
          FUN_0040dcd6(DAT_00453224);
          iVar1 = (**(code **)(*DAT_0045323c + 0x14))
                            (DAT_0045323c,&local_18,DAT_00453224,&local_28,local_8,0);
          if (iVar1 != 0) {
            FUN_0040d375(iVar1);
            FUN_0040d01a(s__s__d____blitting_error___s___00447f38);
          }
        }
      }
      else if (param_2 == 1) {
        FUN_0040dcd6(DAT_00453240);
        if (param_1 == 0) {
          FUN_0040dcd6(DAT_0045323c);
          iVar1 = (**(code **)(*DAT_00453240 + 0x14))
                            (DAT_00453240,&local_18,DAT_0045323c,&local_28,local_8,0);
          if (iVar1 != 0) {
            FUN_0040d375(iVar1);
            FUN_0040d01a(s__s__d____blitting_error___s___00447ff8);
          }
        }
        else if (param_1 == 1) {
          iVar1 = (**(code **)(*DAT_00453240 + 0x14))
                            (DAT_00453240,&local_18,DAT_00453240,&local_28,local_8,0);
          if (iVar1 != 0) {
            FUN_0040d375(iVar1);
            FUN_0040d01a(s__s__d____blitting_error___s___00448028);
          }
        }
        else if (param_1 == 2) {
          FUN_0040dcd6(DAT_00453224);
          iVar1 = (**(code **)(*DAT_00453240 + 0x14))
                            (DAT_00453240,&local_18,DAT_00453224,&local_28,local_8,0);
          if (iVar1 != 0) {
            FUN_0040d375(iVar1);
            FUN_0040d01a(s__s__d____blitting_error___s___00448058);
          }
        }
      }
      else if (param_2 == 2) {
        FUN_0040dcd6(DAT_00453224);
        if (param_1 == 0) {
          FUN_0040dcd6(DAT_0045323c);
          iVar1 = (**(code **)(*DAT_00453224 + 0x14))
                            (DAT_00453224,&local_18,DAT_0045323c,&local_28,local_8,0);
          if (iVar1 != 0) {
            FUN_0040d375(iVar1);
            FUN_0040d01a(s__s__d____blitting_error___s___00447f68);
          }
        }
        else if (param_1 == 1) {
          FUN_0040dcd6(DAT_00453240);
          iVar1 = (**(code **)(*DAT_00453224 + 0x14))
                            (DAT_00453224,&local_18,DAT_00453240,&local_28,local_8,0);
          if (iVar1 != 0) {
            FUN_0040d375(iVar1);
            FUN_0040d01a(s__s__d____blitting_error___s___00447f98);
          }
        }
        else if ((param_1 == 2) &&
                (iVar1 = (**(code **)(*DAT_00453224 + 0x14))
                                   (DAT_00453224,&local_18,DAT_00453224,&local_28,local_8,0),
                iVar1 != 0)) {
          FUN_0040d375(iVar1);
          FUN_0040d01a(s__s__d____blitting_error___s___00447fc8);
        }
      }
      else {
        FUN_0040d01a(s__s__d____unidentified_focus_erro_00448088);
      }
    }
  }
  return;
}



/* ==== FUN_00415c7b @ 00415c7b ==== 
 * signature: undefined __cdecl FUN_00415c7b(int param_1, undefined4 param_2, int param_3, int param_4, int param_5, int param_6, int param_7)
 * body: 00415c7b-00415f29
 */

void __cdecl
FUN_00415c7b(int param_1,undefined4 param_2,int param_3,int param_4,int param_5,int param_6,
            int param_7)

{
  undefined4 local_8;
  
  if (param_1 == 0) {
    local_8 = FUN_0040d770(DAT_0045323c);
  }
  else if (param_1 == 1) {
    local_8 = FUN_0040d770(DAT_00453240);
  }
  else if (param_1 == 2) {
    local_8 = FUN_0040d770(DAT_00453224);
  }
  else {
    FUN_0040d01a(s__s__d____unidentified_focus_erro_004480c4);
  }
  if (param_7 == 0) {
    FUN_00425260();
  }
  else {
    if (DAT_004583d4 == 0) {
      FUN_0040d01a(s__s__d____no_clipping_limit_set_00448100);
    }
    if (param_3 + param_5 < DAT_004583c8) {
      return;
    }
    if (DAT_004583c4 < param_3) {
      return;
    }
    if (param_4 + param_6 < DAT_004583cc) {
      return;
    }
    if (DAT_004583c0 < param_4) {
      return;
    }
    if (param_4 < DAT_004583cc) {
      param_6 = param_6 - (DAT_004583cc - param_4);
      param_4 = DAT_004583cc;
      if (param_6 < 1) {
        return;
      }
    }
    if ((DAT_004583c0 < param_4 + param_6) && (DAT_004583c0 - param_4 < 1)) {
      return;
    }
    if (param_3 < DAT_004583c8) {
      param_5 = param_5 - (DAT_004583c8 - param_3);
      param_3 = DAT_004583c8;
      if (param_5 < 1) {
        return;
      }
    }
    if ((DAT_004583c4 < param_3 + param_5) && (DAT_004583c4 - param_3 < 1)) {
      return;
    }
    FUN_00425260();
  }
  if (param_1 == 0) {
    FUN_0040dc0d(DAT_0045323c,local_8);
  }
  else if (param_1 == 1) {
    FUN_0040dc0d(DAT_00453240,local_8);
  }
  else if (param_1 == 2) {
    FUN_0040dc0d(DAT_00453224,local_8);
  }
  else {
    FUN_0040d01a(s__s__d____unidentified_focus_erro_00448134);
  }
  return;
}



/* ==== FUN_00415f2a @ 00415f2a ==== 
 * signature: undefined __cdecl FUN_00415f2a(undefined4 param_1, undefined4 param_2, int param_3, int param_4, int param_5, int param_6, int param_7)
 * body: 00415f2a-004160dd
 */

void __cdecl
FUN_00415f2a(undefined4 param_1,undefined4 param_2,int param_3,int param_4,int param_5,int param_6,
            int param_7)

{
  if (param_7 == 0) {
    FUN_00425260();
  }
  else {
    if (DAT_004583d4 == 0) {
      FUN_0040d01a(s__s__d____no_clipping_limit_set_00448170);
    }
    if ((((DAT_004583c8 <= param_3 + param_5) && (param_3 <= DAT_004583c4)) &&
        (DAT_004583cc <= param_4 + param_6)) && (param_4 <= DAT_004583c0)) {
      if (param_4 < DAT_004583cc) {
        param_6 = param_6 - (DAT_004583cc - param_4);
        param_4 = DAT_004583cc;
        if (param_6 < 1) {
          return;
        }
      }
      if ((param_4 + param_6 <= DAT_004583c0) || (0 < DAT_004583c0 - param_4)) {
        if (param_3 < DAT_004583c8) {
          param_5 = param_5 - (DAT_004583c8 - param_3);
          param_3 = DAT_004583c8;
          if (param_5 < 1) {
            return;
          }
        }
        if ((param_3 + param_5 <= DAT_004583c4) || (0 < DAT_004583c4 - param_3)) {
          FUN_00425260();
        }
      }
    }
  }
  return;
}



/* ==== FUN_004160de @ 004160de ==== 
 * signature: undefined __cdecl FUN_004160de(int param_1, int param_2, int param_3, int param_4, uint param_5)
 * body: 004160de-004168e1
 */

void __cdecl FUN_004160de(int param_1,int param_2,int param_3,int param_4,uint param_5)

{
  int iVar1;
  int local_50;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  undefined4 local_18;
  int local_14;
  int local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_c = 0x1008000;
  if ((param_2 < 0) || (DAT_00449114 < param_2)) {
    FUN_0040d01a(s__s__d____illegal_array_index__d_004481a4);
  }
  if (*(int *)(DAT_00458788 + 0x1c + param_2 * 0x20) == 0) {
    FUN_0040d01a(s__s__d____blt_with_unallocated_me_004481d8);
  }
  if (*(int *)(DAT_00458788 + 0x18 + param_2 * 0x20) == 4) {
    if (param_1 == 0) {
      local_8 = FUN_0040d770(DAT_0045323c);
      local_18 = DAT_00453218;
    }
    else if (param_1 == 1) {
      local_8 = FUN_0040d770(DAT_00453240);
      local_18 = DAT_0045322c;
    }
    else if (param_1 == 2) {
      local_8 = FUN_0040d770(DAT_00453224);
      local_18 = DAT_00453238;
    }
    else {
      FUN_0040d01a(s__s__d____unidentified_focus_erro_00448218);
    }
    local_10 = *(int *)(DAT_00458788 + 8 + param_2 * 0x20);
    local_1c = *(int *)(DAT_00458788 + 0xc + param_2 * 0x20);
    if ((param_5 & 2) == 0) {
      param_3 = param_3 - *(int *)(DAT_00458788 + 0x10 + param_2 * 0x20);
      param_4 = param_4 - *(int *)(DAT_00458788 + 0x14 + param_2 * 0x20);
    }
    local_14 = *(int *)(DAT_00458788 + param_2 * 0x20);
    if ((param_5 & 1) == 0) {
      FUN_00425260();
    }
    else {
      local_20 = 0;
      if (DAT_004583d4 == 0) {
        FUN_0040d01a(s__s__d____no_clipping_limit_set_00448254);
      }
      if (param_3 + local_10 < DAT_004583c8) {
        return;
      }
      if (DAT_004583c4 < param_3) {
        return;
      }
      if (param_4 + local_1c < DAT_004583cc) {
        return;
      }
      if (DAT_004583c0 < param_4) {
        return;
      }
      if (param_4 < DAT_004583cc) {
        local_24 = local_10 * (DAT_004583cc - param_4);
        local_14 = local_14 + local_24;
        local_1c = local_1c - (DAT_004583cc - param_4);
        param_4 = DAT_004583cc;
        if (local_1c < 1) {
          return;
        }
      }
      if ((DAT_004583c0 < param_4 + local_1c) && (local_1c = DAT_004583c0 - param_4, local_1c < 1))
      {
        return;
      }
      if (param_3 < DAT_004583c8) {
        local_20 = DAT_004583c8 - param_3;
        local_14 = local_14 + local_20;
        local_10 = local_10 - local_20;
        param_3 = DAT_004583c8;
        if (local_10 < 1) {
          return;
        }
      }
      if (DAT_004583c4 < param_3 + local_10) {
        local_20 = local_10 - (DAT_004583c4 - param_3);
        local_10 = DAT_004583c4 - param_3;
        if (local_10 < 1) {
          return;
        }
      }
      FUN_00425260();
    }
    if (param_1 == 0) {
      FUN_0040dc0d(DAT_0045323c,local_8);
    }
    else if (param_1 == 1) {
      FUN_0040dc0d(DAT_00453240,local_8);
    }
    else if (param_1 == 2) {
      FUN_0040dc0d(DAT_00453224,local_8);
    }
    else {
      FUN_0040d01a(s__s__d____unidentified_focus_erro_00448288);
    }
    return;
  }
  local_38 = 0;
  local_50 = 0;
  if ((param_5 & 4) != 0) {
    local_c = 0x1000000;
  }
  local_10 = *(int *)(DAT_00458788 + 8 + param_2 * 0x20);
  local_1c = *(int *)(DAT_00458788 + 0xc + param_2 * 0x20);
  if ((param_5 & 2) == 0) {
    param_3 = param_3 - *(int *)(DAT_00458788 + 0x10 + param_2 * 0x20);
    param_4 = param_4 - *(int *)(DAT_00458788 + 0x14 + param_2 * 0x20);
  }
  if (DAT_004583d4 == 0) {
    FUN_0040d01a(s__s__d____no_clipping_limit_set_004482c4);
  }
  if (param_3 + local_10 < DAT_004583c8) {
    return;
  }
  if (DAT_004583c4 < param_3) {
    return;
  }
  if (param_4 + local_1c < DAT_004583cc) {
    return;
  }
  if (DAT_004583c0 < param_4) {
    return;
  }
  if (param_4 < DAT_004583cc) {
    local_50 = DAT_004583cc - param_4;
    local_1c = local_1c - local_50;
    param_4 = DAT_004583cc;
    if (local_1c < 1) {
      return;
    }
  }
  if ((DAT_004583c0 < param_4 + local_1c) && (local_1c = DAT_004583c0 - param_4, local_1c < 1)) {
    return;
  }
  if (param_3 < DAT_004583c8) {
    local_38 = DAT_004583c8 - param_3;
    local_10 = local_10 - local_38;
    param_3 = DAT_004583c8;
    if (local_10 < 1) {
      return;
    }
  }
  if ((DAT_004583c4 < param_3 + local_10) && (local_10 = DAT_004583c4 - param_3, local_10 < 1)) {
    return;
  }
  local_34 = param_3;
  local_2c = param_3 + local_10;
  local_30 = param_4;
  local_28 = param_4 + local_1c;
  local_48 = local_38;
  local_40 = local_38 + local_10;
  local_44 = local_50;
  local_3c = local_50 + local_1c;
  iVar1 = (**(code **)(**(int **)(DAT_00458788 + 4 + param_2 * 0x20) + 0x60))
                    (*(undefined4 *)(DAT_00458788 + 4 + param_2 * 0x20));
  if (iVar1 != 0) {
    FUN_0040cd46(s__s__d____had_to_restore__d_004482f8);
    (**(code **)(**(int **)(DAT_00458788 + 4 + param_2 * 0x20) + 0x6c))
              (*(undefined4 *)(DAT_00458788 + 4 + param_2 * 0x20));
  }
  if (param_1 == 0) {
    FUN_0040dcd6(DAT_0045323c);
    iVar1 = (**(code **)(*DAT_0045323c + 0x14))
                      (DAT_0045323c,&local_34,*(undefined4 *)(DAT_00458788 + 4 + param_2 * 0x20),
                       &local_48,local_c,0);
    if (iVar1 == 0) {
      return;
    }
    FUN_0040d375(iVar1);
    FUN_0040d01a(s__s__d____set_mem_image___d__to_s_00448328);
    return;
  }
  if (param_1 == 1) {
    FUN_0040dcd6(DAT_00453240);
    iVar1 = (**(code **)(*DAT_00453240 + 0x14))
                      (DAT_00453240,&local_34,*(undefined4 *)(DAT_00458788 + 4 + param_2 * 0x20),
                       &local_48,local_c,0);
    if (iVar1 == 0) {
      return;
    }
    FUN_0040d375(iVar1);
    FUN_0040d01a(s__s__d____set_mem_image___d__to_b_00448398);
    return;
  }
  if (param_1 != 2) {
    return;
  }
  FUN_0040dcd6(DAT_00453224);
  iVar1 = (**(code **)(*DAT_00453224 + 0x14))
                    (DAT_00453224,&local_34,*(undefined4 *)(DAT_00458788 + 4 + param_2 * 0x20),
                     &local_48,local_c,0);
  if (iVar1 == 0) {
    return;
  }
  FUN_0040d375(iVar1);
  FUN_0040d01a(s__s__d____set_mem_image___d__to_b_00448410);
  return;
}



/* ==== FUN_004168e2 @ 004168e2 ==== 
 * signature: undefined __cdecl FUN_004168e2(undefined4 param_1, int param_2, int param_3, int param_4, undefined4 param_5, uint param_6)
 * body: 004168e2-00416b57
 */

void __cdecl
FUN_004168e2(undefined4 param_1,int param_2,int param_3,int param_4,undefined4 param_5,uint param_6)

{
  int local_10;
  int local_8;
  
  if ((param_2 < 0) || (DAT_00449114 < param_2)) {
    FUN_0040d01a(s__s__d____illegal_array_index__d_00448488);
  }
  if (*(int *)(DAT_00458788 + 0x1c + param_2 * 0x20) == 0) {
    FUN_0040d01a(s__s__d____blt_with_unallocated_me_004484bc);
  }
  local_8 = *(int *)(DAT_00458788 + 8 + param_2 * 0x20);
  local_10 = *(int *)(DAT_00458788 + 0xc + param_2 * 0x20);
  if ((param_6 & 2) == 0) {
    param_3 = param_3 - *(int *)(DAT_00458788 + 0x10 + param_2 * 0x20);
    param_4 = param_4 - *(int *)(DAT_00458788 + 0x14 + param_2 * 0x20);
  }
  if ((param_6 & 1) == 0) {
    FUN_00425260();
  }
  else {
    if (DAT_004583d4 == 0) {
      FUN_0040d01a(s__s__d____no_clipping_limit_set_004484fc);
    }
    if ((((DAT_004583c8 <= param_3 + local_8) && (param_3 <= DAT_004583c4)) &&
        (DAT_004583cc <= param_4 + local_10)) && (param_4 <= DAT_004583c0)) {
      if (param_4 < DAT_004583cc) {
        local_10 = local_10 - (DAT_004583cc - param_4);
        param_4 = DAT_004583cc;
        if (local_10 < 1) {
          return;
        }
      }
      if ((param_4 + local_10 <= DAT_004583c0) || (0 < DAT_004583c0 - param_4)) {
        if (param_3 < DAT_004583c8) {
          local_8 = local_8 - (DAT_004583c8 - param_3);
          param_3 = DAT_004583c8;
          if (local_8 < 1) {
            return;
          }
        }
        if ((param_3 + local_8 <= DAT_004583c4) || (0 < DAT_004583c4 - param_3)) {
          FUN_00425260();
        }
      }
    }
  }
  return;
}



/* ==== FUN_00416b58 @ 00416b58 ==== 
 * signature: undefined __cdecl FUN_00416b58(int param_1, int param_2, int param_3, int param_4)
 * body: 00416b58-00417017
 */

void __cdecl FUN_00416b58(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  local_8 = 0;
  local_14 = 0;
  if ((param_2 < 0) || (*(int *)(DAT_0045329c + 100) <= param_2)) {
    FUN_0040d01a(s__s__d____illegal_character_index_00448520);
  }
  iVar1 = *(int *)(*(int *)(DAT_0045329c + 0x68) + 8 + param_2 * 0xc);
  if ((iVar1 != 0) && (iVar1 == 1)) {
    local_c = *(int *)(*(int *)(*(int *)(DAT_0045329c + 0x68) + param_2 * 0xc) + 4);
    local_10 = *(int *)(*(int *)(*(int *)(DAT_0045329c + 0x68) + param_2 * 0xc) + 8);
    if (DAT_004583d4 == 0) {
      FUN_0040d01a(s__s__d____no_clipping_limit_set_0044856c);
    }
    if ((((DAT_004583c8 <= param_3 + local_c) && (param_3 <= DAT_004583c4)) &&
        (DAT_004583cc <= param_4 + local_10)) && (param_4 <= DAT_004583c0)) {
      if (param_4 < DAT_004583cc) {
        local_14 = DAT_004583cc - param_4;
        local_10 = local_10 - local_14;
        param_4 = DAT_004583cc;
        if (local_10 < 1) {
          return;
        }
      }
      if ((param_4 + local_10 <= DAT_004583c0) || (local_10 = DAT_004583c0 - param_4, 0 < local_10))
      {
        if (param_3 < DAT_004583c8) {
          local_8 = DAT_004583c8 - param_3;
          local_c = local_c - local_8;
          param_3 = DAT_004583c8;
          if (local_c < 1) {
            return;
          }
        }
        if ((param_3 + local_c <= DAT_004583c4) || (local_c = DAT_004583c4 - param_3, 0 < local_c))
        {
          if (DAT_00447c80 != 0) {
            param_3 = param_3 / 2 << 1;
          }
          local_24 = param_3;
          local_1c = param_3 + local_c;
          local_20 = param_4;
          local_18 = param_4 + local_10;
          local_34 = local_8;
          local_2c = local_8 + local_c;
          local_30 = local_14;
          local_28 = local_14 + local_10;
          iVar1 = (**(code **)(*(int *)**(undefined4 **)
                                         (*(int *)(DAT_0045329c + 0x68) + param_2 * 0xc) + 0x60))
                            (**(undefined4 **)(*(int *)(DAT_0045329c + 0x68) + param_2 * 0xc));
          if (iVar1 != 0) {
            FUN_0040cd46(s__s__d____had_to_restore__d_004485a0);
            (**(code **)(*(int *)**(undefined4 **)(*(int *)(DAT_0045329c + 0x68) + param_2 * 0xc) +
                        0x6c))(**(undefined4 **)(*(int *)(DAT_0045329c + 0x68) + param_2 * 0xc));
          }
          if (param_1 == 0) {
            FUN_0040dcd6(DAT_0045323c);
            iVar1 = (**(code **)(*DAT_0045323c + 0x14))
                              (DAT_0045323c,&local_24,
                               **(undefined4 **)(*(int *)(DAT_0045329c + 0x68) + param_2 * 0xc),
                               &local_34,0x1008000,0);
            if (iVar1 != 0) {
              FUN_0040d375(iVar1);
              FUN_0040d01a(s__s__d____set_mem_image___d__to_s_004485d0);
            }
          }
          else if (param_1 == 1) {
            FUN_0040dcd6(DAT_00453240);
            iVar1 = (**(code **)(*DAT_00453240 + 0x14))
                              (DAT_00453240,&local_24,
                               **(undefined4 **)(*(int *)(DAT_0045329c + 0x68) + param_2 * 0xc),
                               &local_34,0x1008000,0);
            if (iVar1 != 0) {
              FUN_0040d375(iVar1);
              FUN_0040d01a(s__s__d____set_mem_image___d__to_b_00448640);
            }
          }
          else if (param_1 == 2) {
            FUN_0040dcd6(DAT_00453224);
            iVar1 = (**(code **)(*DAT_00453224 + 0x14))
                              (DAT_00453224,&local_24,
                               **(undefined4 **)(*(int *)(DAT_0045329c + 0x68) + param_2 * 0xc),
                               &local_34,0x1008000,0);
            if (iVar1 != 0) {
              FUN_0040d375(iVar1);
              FUN_0040d01a(s__s__d____set_mem_image___d__to_b_004486b8);
            }
          }
        }
      }
    }
  }
  return;
}



/* ==== FUN_00417018 @ 00417018 ==== 
 * signature: undefined __cdecl FUN_00417018(int param_1, int param_2, int param_3, int param_4, int param_5, int param_6)
 * body: 00417018-004173cc
 */

void __cdecl FUN_00417018(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6)

{
  int iVar1;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  local_8 = 0;
  local_1c = 0;
  if ((param_2 < 0) || (*(int *)(DAT_0045329c + 100) <= param_2)) {
    FUN_0040d01a(s__s__d____illegal_character_index_00448720);
  }
  iVar1 = *(int *)(*(int *)(DAT_0045329c + 0x68) + 8 + param_2 * 0xc);
  if ((iVar1 != 0) && (iVar1 == 1)) {
    local_c = param_5;
    local_18 = param_6;
    local_14 = *(int *)(*(int *)(*(int *)(DAT_0045329c + 0x68) + param_2 * 0xc) + 4);
    local_10 = *(int *)(*(int *)(*(int *)(DAT_0045329c + 0x68) + param_2 * 0xc) + 8);
    if (DAT_00447c80 != 0) {
      param_3 = param_3 / 2 << 1;
    }
    local_2c = param_3;
    local_24 = param_3 + param_5;
    local_28 = param_4;
    local_20 = param_4 + param_6;
    local_3c = local_8;
    local_34 = local_8 + local_14;
    local_38 = local_1c;
    local_30 = local_1c + local_10;
    iVar1 = (**(code **)(*(int *)**(undefined4 **)(*(int *)(DAT_0045329c + 0x68) + param_2 * 0xc) +
                        0x60))(**(undefined4 **)(*(int *)(DAT_0045329c + 0x68) + param_2 * 0xc));
    if (iVar1 != 0) {
      FUN_0040cd46(s__s__d____had_to_restore__d_0044876c);
      (**(code **)(*(int *)**(undefined4 **)(*(int *)(DAT_0045329c + 0x68) + param_2 * 0xc) + 0x6c))
                (**(undefined4 **)(*(int *)(DAT_0045329c + 0x68) + param_2 * 0xc));
    }
    if (param_1 == 0) {
      FUN_0040dcd6(DAT_0045323c);
      iVar1 = (**(code **)(*DAT_0045323c + 0x14))
                        (DAT_0045323c,&local_2c,
                         **(undefined4 **)(*(int *)(DAT_0045329c + 0x68) + param_2 * 0xc),&local_3c,
                         0x1000000,0);
      if (iVar1 != 0) {
        FUN_0040d375(iVar1);
        FUN_0040d01a(s__s__d____set_mem_image___d__to_s_0044879c);
      }
    }
    else if (param_1 == 1) {
      FUN_0040dcd6(DAT_00453240);
      iVar1 = (**(code **)(*DAT_00453240 + 0x14))
                        (DAT_00453240,&local_2c,
                         **(undefined4 **)(*(int *)(DAT_0045329c + 0x68) + param_2 * 0xc),&local_3c,
                         0x1008000,0);
      if (iVar1 != 0) {
        FUN_0040d375(iVar1);
        FUN_0040d01a(s__s__d____set_mem_image___d__to_b_0044880c);
      }
    }
    else if (param_1 == 2) {
      FUN_0040dcd6(DAT_00453224);
      iVar1 = (**(code **)(*DAT_00453224 + 0x14))
                        (DAT_00453224,&local_2c,
                         **(undefined4 **)(*(int *)(DAT_0045329c + 0x68) + param_2 * 0xc),&local_3c,
                         0x1008000,0);
      if (iVar1 != 0) {
        FUN_0040d375(iVar1);
        FUN_0040d01a(s__s__d____set_mem_image___d__to_b_00448884);
      }
    }
  }
  return;
}



/* ==== FUN_004173cd @ 004173cd ==== 
 * signature: undefined __cdecl FUN_004173cd(int * param_1, int * param_2, int param_3, int param_4, int param_5, int param_6, int param_7, int param_8, int param_9, int param_10, uint param_11)
 * body: 004173cd-00417661
 */

void __cdecl
FUN_004173cd(int *param_1,int *param_2,int param_3,int param_4,int param_5,int param_6,int param_7,
            int param_8,int param_9,int param_10,uint param_11)

{
  int iVar1;
  undefined4 local_100;
  undefined4 local_fc;
  int local_f8;
  int local_f4;
  int local_94;
  int local_90;
  int local_8c;
  int local_88;
  undefined4 local_84;
  undefined4 local_80;
  int local_7c;
  int local_78;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  uint local_8;
  
  local_8 = 0x1000000;
  local_100 = 0x6c;
  local_fc = 6;
  local_84 = 0x6c;
  local_80 = 6;
  iVar1 = (**(code **)(*param_1 + 0x58))(param_1,&local_100);
  if (iVar1 != 0) {
    FUN_0040d375(iVar1);
    FUN_0040d01a(s__s__d____DDError__blt_surf_2_sur_004488fc);
  }
  iVar1 = (**(code **)(*param_2 + 0x58))(param_2,&local_84);
  if (iVar1 != 0) {
    FUN_0040d375(iVar1);
    FUN_0040d01a(s__s__d____DDError__blt_surf_2_sur_00448954);
  }
  if ((param_11 & 8) != 0) {
    local_8 = local_8 | 0x8000;
  }
  if (param_3 < 0) {
    param_3 = 0;
  }
  if (param_4 < 0) {
    param_4 = 0;
  }
  if (param_7 < 0) {
    param_7 = 0;
  }
  if (param_8 < 0) {
    param_8 = 0;
  }
  if (((((0 < param_5) && (0 < param_6)) && (param_3 <= local_f4)) &&
      ((param_4 <= local_f8 && (0 < param_9)))) &&
     ((0 < param_10 && ((param_7 <= local_78 && (param_8 <= local_7c)))))) {
    if (local_f4 < param_5) {
      param_5 = local_f4;
    }
    if (local_f8 < param_6) {
      param_6 = local_f8;
    }
    if (local_78 < param_9) {
      param_9 = local_78;
    }
    if (local_7c < param_10) {
      param_10 = local_7c;
    }
    if ((((param_3 != param_5) && (param_4 != param_6)) && (param_7 != param_9)) &&
       (param_8 != param_10)) {
      local_94 = param_3;
      local_8c = param_5;
      local_90 = param_4;
      local_88 = param_6;
      local_18 = param_7;
      local_10 = param_9;
      local_14 = param_8;
      local_c = param_10;
      if (((0 < param_9) && (0 < param_10)) &&
         ((0 < param_5 &&
          ((0 < param_6 &&
           (iVar1 = (**(code **)(*param_2 + 0x14))(param_2,&local_18,param_1,&local_94,local_8,0),
           iVar1 != 0)))))) {
        FUN_0040d375(iVar1);
        FUN_0040d01a(s__s__d____blt_surf_2_surf_blittin_004489ac);
      }
    }
  }
  return;
}



/* ==== FUN_00417662 @ 00417662 ==== 
 * signature: bool __cdecl FUN_00417662(int * param_1, int * param_2)
 * body: 00417662-004177a5
 */

bool __cdecl FUN_00417662(int *param_1,int *param_2)

{
  int iVar1;
  undefined4 local_100;
  undefined4 local_fc;
  undefined4 local_f8;
  undefined4 local_f4;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_8 = 0x1000000;
  local_100 = 0x6c;
  local_fc = 6;
  local_84 = 0x6c;
  local_80 = 6;
  iVar1 = (**(code **)(*param_1 + 0x58))(param_1,&local_100);
  if (iVar1 != 0) {
    FUN_0040d375(iVar1);
    FUN_0040d01a(s__s__d____DDError__blt_surf_2_sur_004489ec);
  }
  iVar1 = (**(code **)(*param_2 + 0x58))(param_2,&local_84);
  if (iVar1 != 0) {
    FUN_0040d375(iVar1);
    FUN_0040d01a(s__s__d____DDError__blt_surf_2_sur_00448a44);
  }
  local_94 = 0;
  local_8c = local_f4;
  local_90 = 0;
  local_88 = local_f8;
  local_18 = 0;
  local_10 = local_78;
  local_14 = 0;
  local_c = local_7c;
  iVar1 = (**(code **)(*param_2 + 0x14))(param_2,&local_18,param_1,&local_94,local_8,0);
  return iVar1 == 0;
}



/* ==== FUN_004177b0 @ 004177b0 ==== 
 * signature: undefined __cdecl FUN_004177b0(undefined4 param_1)
 * body: 004177b0-004177c6
 */

void __cdecl FUN_004177b0(undefined4 param_1)

{
  DAT_004583d8 = param_1;
  DAT_004583ec = 1;
  return;
}



/* ==== FUN_004177c7 @ 004177c7 ==== 
 * signature: undefined4 __stdcall FUN_004177c7(void)
 * body: 004177c7-0041781c
 */

undefined4 FUN_004177c7(void)

{
  BOOL BVar1;
  tagMSG local_20;
  
  do {
    BVar1 = PeekMessageA(&local_20,(HWND)0x0,0,0,1);
    if (BVar1 == 0) {
      return 0;
    }
    if (local_20.message == 0x12) {
      if (DAT_004583ec == 0) {
        return 1;
      }
      (*DAT_004583d8)();
    }
    TranslateMessage(&local_20);
    DispatchMessageA(&local_20);
  } while( true );
}



/* ==== FUN_0041781d @ 0041781d ==== 
 * signature: undefined4 __stdcall FUN_0041781d(void)
 * body: 0041781d-0041786c
 */

undefined4 FUN_0041781d(void)

{
  tagMSG local_20;
  
  PeekMessageA(&local_20,(HWND)0x0,0,0,1);
  if (local_20.message == 0x12) {
    if (DAT_004583ec == 0) {
      return 1;
    }
    (*DAT_004583d8)();
  }
  TranslateMessage(&local_20);
  DispatchMessageA(&local_20);
  return 0;
}



/* ==== FUN_0041786d @ 0041786d ==== 
 * signature: undefined4 __stdcall FUN_0041786d(void)
 * body: 0041786d-004178c2
 */

undefined4 FUN_0041786d(void)

{
  BOOL BVar1;
  tagMSG local_20;
  
  do {
    BVar1 = PeekMessageA(&local_20,(HWND)0x0,0,0,1);
    if (BVar1 == 0) {
      return 0;
    }
    if (local_20.message == 0x12) {
      if (DAT_004583ec == 0) {
        return 1;
      }
      (*DAT_004583d8)();
    }
    TranslateMessage(&local_20);
    DispatchMessageA(&local_20);
  } while( true );
}



/* ==== FUN_004178c3 @ 004178c3 ==== 
 * signature: undefined4 __stdcall FUN_004178c3(void)
 * body: 004178c3-0041790f
 */

undefined4 FUN_004178c3(void)

{
  BOOL BVar1;
  tagMSG local_20;
  
  BVar1 = PeekMessageA(&local_20,(HWND)0x0,0,0,1);
  if (BVar1 == 0) {
    FUN_00412954();
  }
  else {
    if (local_20.message == 0x12) {
      FUN_004285c0(0);
    }
    TranslateMessage(&local_20);
    DispatchMessageA(&local_20);
  }
  return 0;
}



/* ==== FUN_00417910 @ 00417910 ==== 
 * signature: LRESULT __stdcall FUN_00417910(HWND param_1, uint param_2, uint param_3, int param_4)
 * body: 00417910-004180d7
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

LRESULT FUN_00417910(HWND param_1,uint param_2,uint param_3,int param_4)

{
  int iVar1;
  BOOL BVar2;
  LRESULT LVar3;
  tagPAINTSTRUCT local_54;
  tagRECT local_14;
  
  if (param_2 < 0x1d) {
    if (param_2 == 0x1c) {
      _DAT_004583e4 = param_3 & 0xffff;
      _DAT_004583e8 = param_3 >> 0x10;
      return 0;
    }
    switch(param_2) {
    case 1:
      break;
    case 2:
      FUN_0040cd46(s__s__d____DESTROY_MESSAGE_00448a94);
      PostQuitMessage(0);
      break;
    case 6:
      _DAT_004583dc = param_3 & 0xffff;
      _DAT_004583e0 = param_3 >> 0x10;
      return 0;
    case 7:
      if (DAT_00458418 != (code *)0x0) {
        (*DAT_00458418)(param_1,param_2,param_3,param_4);
        return 0;
      }
      break;
    case 8:
      if (DAT_00458414 != (code *)0x0) {
        (*DAT_00458414)(param_1,param_2,param_3,param_4);
        return 0;
      }
      break;
    case 0xf:
      if (DAT_00458420 != (code *)0x0) {
        (*DAT_00458420)(param_1,param_2,param_3,param_4);
        return 0;
      }
      BVar2 = GetUpdateRect(param_1,&local_14,0);
      if (BVar2 != 0) {
        BeginPaint(param_1,&local_54);
        EndPaint(param_1,&local_54);
      }
      return 0;
    case 0x12:
      FUN_0040cd46(s__s__d____QUIT_MESSAGE_00448ab8);
      break;
    case 0x14:
      return 1;
    }
  }
  else if (param_2 < 0x2c) {
    if (param_2 == 0x2b) {
      if (DAT_00458430 != (code *)0x0) {
        (*DAT_00458430)(param_1,0x2b,param_3,param_4);
        return 0;
      }
      if (*(int *)(param_4 + 0x14) != DAT_00453234) {
        LVar3 = FUN_00413d00(*(int *)(param_4 + 0x14),0x2b,param_3,param_4);
        return LVar3;
      }
    }
    else if (param_2 == 0x20) {
      if ((DAT_004532ac == 0) || (iVar1 = FUN_00411da1(), iVar1 == 0)) {
        SetCursor((HCURSOR)0x0);
      }
      else {
        iVar1 = FUN_00411b20();
        if (iVar1 == 2) {
          SetCursor((HCURSOR)0x0);
        }
      }
      if (DAT_0045841c != (code *)0x0) {
        (*DAT_0045841c)(param_1,0x20,param_3,param_4);
        return 0;
      }
      return 1;
    }
  }
  else if (param_2 < 0x101) {
    if (param_2 == 0x100) {
      if (DAT_00458424 != (code *)0x0) {
        (*DAT_00458424)(param_1,0x100,param_3,param_4);
        return 0;
      }
    }
    else if ((param_2 == 0x2c) && (DAT_00458434 != (code *)0x0)) {
      (*DAT_00458434)(param_1,0x2c,param_3,param_4);
      return 0;
    }
  }
  else if (param_2 < 0x112) {
    if (param_2 == 0x111) {
      if (DAT_004583f0 != (code *)0x0) {
        (*DAT_004583f0)(param_1,0x111,param_3,param_4);
        return 0;
      }
    }
    else if (param_2 == 0x102) {
      if (DAT_004583f4 != (code *)0x0) {
        (*DAT_004583f4)(param_1,0x102,param_3,param_4);
        return 0;
      }
    }
    else if (param_2 == 0x104) {
      if (DAT_004583fc != (code *)0x0) {
        (*DAT_004583fc)(param_1,0x104,param_3,param_4);
        return 0;
      }
    }
    else if ((param_2 == 0x106) && (DAT_004583f8 != (code *)0x0)) {
      (*DAT_004583f8)(param_1,0x106,param_3,param_4);
      return 0;
    }
  }
  else if (param_2 < 0x117) {
    if (param_2 == 0x116) {
      if (DAT_00458428 != (code *)0x0) {
        (*DAT_00458428)(param_1,0x116,param_3,param_4);
        return 0;
      }
    }
    else if (param_2 == 0x113) {
      FUN_004230a6(param_3);
    }
  }
  else if (param_2 < 0x133) {
    if (param_2 == 0x132) {
      if (DAT_00458450 != (code *)0x0) {
        (*DAT_00458450)(param_1,0x132,param_3,param_4);
        return 0;
      }
    }
    else if ((param_2 == 0x11f) && (DAT_0045842c != (code *)0x0)) {
      (*DAT_0045842c)(param_1,0x11f,param_3,param_4);
      return 0;
    }
  }
  else if (param_2 < 0x201) {
    if (param_2 == 0x200) {
      if (DAT_00458400 != (code *)0x0) {
        (*DAT_00458400)(param_1,0x200,param_3,param_4);
        return 0;
      }
    }
    else {
      switch(param_2) {
      case 0x133:
        if (DAT_00458448 != (code *)0x0) {
          (*DAT_00458448)(param_1,param_2,param_3,param_4);
          return 0;
        }
        break;
      case 0x134:
        if (DAT_0045844c != (code *)0x0) {
          (*DAT_0045844c)(param_1,param_2,param_3,param_4);
          return 0;
        }
        break;
      case 0x135:
        if (DAT_00458440 != (code *)0x0) {
          (*DAT_00458440)(param_1,param_2,param_3,param_4);
          return 0;
        }
        break;
      case 0x136:
        if (DAT_00458444 != (code *)0x0) {
          (*DAT_00458444)(param_1,param_2,param_3,param_4);
          return 0;
        }
        break;
      case 0x137:
        if (DAT_00458454 != (code *)0x0) {
          (*DAT_00458454)(param_1,param_2,param_3,param_4);
          return 0;
        }
        break;
      case 0x138:
        if (DAT_00458458 != (code *)0x0) {
          (*DAT_00458458)(param_1,param_2,param_3,param_4);
          return 0;
        }
      }
    }
  }
  else if (param_2 < 0x310) {
    if (param_2 == 0x30f) {
      if (DAT_0045843c != (code *)0x0) {
        (*DAT_0045843c)(param_1,0x30f,param_3,param_4);
        return 0;
      }
    }
    else {
      switch(param_2) {
      case 0x201:
        if (DAT_00458404 != (code *)0x0) {
          (*DAT_00458404)(param_1,param_2,param_3,param_4);
          return 0;
        }
        break;
      case 0x202:
        if (DAT_00458408 != (code *)0x0) {
          (*DAT_00458408)(param_1,param_2,param_3,param_4);
          return 0;
        }
        break;
      case 0x204:
        if (DAT_0045840c != (code *)0x0) {
          (*DAT_0045840c)(param_1,param_2,param_3,param_4);
          return 0;
        }
        break;
      case 0x205:
        if (DAT_00458410 != (code *)0x0) {
          (*DAT_00458410)(param_1,param_2,param_3,param_4);
          return 0;
        }
      }
    }
  }
  else if ((param_2 == 0x311) && (DAT_00458438 != (code *)0x0)) {
    (*DAT_00458438)(param_1,0x311,param_3,param_4);
    return 0;
  }
  LVar3 = DefWindowProcA(param_1,param_2,param_3,param_4);
  return LVar3;
}



/* ==== FUN_0041813c @ 0041813c ==== 
 * signature: undefined4 __cdecl FUN_0041813c(int param_1, undefined4 param_2)
 * body: 0041813c-00418186
 */

undefined4 __cdecl FUN_0041813c(int param_1,undefined4 param_2)

{
  if ((param_1 < 0) || (0x1a < param_1)) {
    FUN_0040d01a(s__s__d_____set_message_funtion__t_00448ad8);
  }
  else {
    (&DAT_004583f0)[param_1] = param_2;
  }
  return 1;
}



/* ==== FUN_00418190 @ 00418190 ==== 
 * signature: undefined4 __cdecl FUN_00418190(uint param_1)
 * body: 00418190-004181f8
 */

undefined4 __cdecl FUN_00418190(uint param_1)

{
  SHORT SVar1;
  undefined4 uVar2;
  
  if ((param_1 & 0x100) == 0) {
    SVar1 = GetAsyncKeyState(0x10);
    if (SVar1 < 0) {
      uVar2 = 0;
    }
    else {
      SVar1 = GetAsyncKeyState(param_1);
      if (SVar1 < 0) {
        uVar2 = 0xffffffff;
      }
      else {
        uVar2 = 0;
      }
    }
  }
  else {
    SVar1 = GetAsyncKeyState(0x10);
    if (SVar1 < 0) {
      SVar1 = GetAsyncKeyState(param_1);
      if (SVar1 < 0) {
        uVar2 = 0xffffffff;
      }
      else {
        uVar2 = 0;
      }
    }
    else {
      uVar2 = 0;
    }
  }
  return uVar2;
}



/* ==== FUN_004181f9 @ 004181f9 ==== 
 * signature: undefined4 __cdecl FUN_004181f9(uint param_1, uint param_2)
 * body: 004181f9-0041829e
 */

undefined4 __cdecl FUN_004181f9(uint param_1,uint param_2)

{
  SHORT SVar1;
  int iVar2;
  
  if (((int)param_2 < 0) || (3 < (int)param_2)) {
    FUN_0040d01a(s__keyispressed__illegal_device_re_00448b24);
  }
  if (((param_2 & 2) != 0) && (iVar2 = FUN_00413871(param_1), iVar2 != 0)) {
    return 0xffffffff;
  }
  if ((param_2 & 1) != 0) {
    if ((param_1 & 0x100) == 0) {
      SVar1 = GetAsyncKeyState(0x10);
      if ((-1 < SVar1) && (SVar1 = GetAsyncKeyState(param_1), SVar1 < 0)) {
        return 0xffffffff;
      }
    }
    else {
      SVar1 = GetAsyncKeyState(0x10);
      if ((SVar1 < 0) && (SVar1 = GetAsyncKeyState(param_1), SVar1 < 0)) {
        return 0xffffffff;
      }
    }
  }
  return 0;
}



/* ==== FUN_004182a0 @ 004182a0 ==== 
 * signature: undefined4 __cdecl FUN_004182a0(int param_1)
 * body: 004182a0-00418384
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_004182a0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_c;
  
  for (local_c = 0;
      (*(int *)(param_1 + 4 + local_c * 0xc) != -1 && (*(int *)(param_1 + local_c * 0xc) != -1));
      local_c = local_c + 1) {
  }
  DAT_00448b54 = local_c;
  iVar1 = FUN_00418385(local_c);
  if (iVar1 == 0) {
    for (local_c = 0; local_c < DAT_00448b54; local_c = local_c + 1) {
      *(undefined4 *)(DAT_0045845c + local_c * 0xc) = *(undefined4 *)(param_1 + local_c * 0xc);
      *(undefined4 *)(DAT_0045845c + 4 + local_c * 0xc) =
           *(undefined4 *)(param_1 + 4 + local_c * 0xc);
      *(undefined4 *)(DAT_0045845c + 8 + local_c * 0xc) =
           *(undefined4 *)(param_1 + 8 + local_c * 0xc);
    }
    _DAT_00458460 = 1;
    uVar2 = 0;
  }
  else {
    uVar2 = 2000;
  }
  return uVar2;
}



/* ==== FUN_00418385 @ 00418385 ==== 
 * signature: undefined4 __cdecl FUN_00418385(int param_1)
 * body: 00418385-00418413
 */

undefined4 __cdecl FUN_00418385(int param_1)

{
  undefined4 uVar1;
  int local_8;
  
  DAT_00448b54 = param_1;
  DAT_0045845c = LocalAlloc(0x40,param_1 * 0xc);
  if (DAT_0045845c == (HLOCAL)0x0) {
    uVar1 = 2000;
  }
  else {
    for (local_8 = 0; local_8 < param_1; local_8 = local_8 + 1) {
      *(undefined4 *)((int)DAT_0045845c + local_8 * 0xc + 8) = 0;
      *(undefined4 *)((int)DAT_0045845c + local_8 * 0xc + 4) = 0;
      *(undefined4 *)((int)DAT_0045845c + local_8 * 0xc) = 0;
    }
    uVar1 = 0;
  }
  return uVar1;
}



/* ==== FUN_00418420 @ 00418420 ==== 
 * signature: undefined4 __cdecl FUN_00418420(LPCSTR param_1, int param_2)
 * body: 00418420-00418541
 */

undefined4 __cdecl FUN_00418420(LPCSTR param_1,int param_2)

{
  int *piVar1;
  undefined4 uVar2;
  char local_308 [768];
  int local_8;
  
  piVar1 = FUN_00420ab9(param_1);
  if (piVar1 == (int *)0x0) {
    uVar2 = 1000;
  }
  else {
    FUN_00420868(piVar1,-0x300,2);
    FUN_00428770(local_308,0x300,1,piVar1);
    if ((piVar1[3] & 0x20U) != 0) {
      FUN_0040d01a(s__s__d____error_reading_00448b6c);
    }
    for (local_8 = 0; local_8 < 0x100; local_8 = local_8 + 1) {
      *(char *)((int)DAT_00462940 + local_8 * 4) = local_308[local_8 * 3];
      *(char *)((int)DAT_00462940 + local_8 * 4 + 1) = local_308[local_8 * 3 + 1];
      *(char *)((int)DAT_00462940 + local_8 * 4 + 2) = local_308[local_8 * 3 + 2];
    }
    if (param_2 != 0) {
      FUN_004244bf(DAT_00462940,DAT_00462940,0,0x100);
    }
    FUN_00420c70(piVar1);
    uVar2 = 0;
  }
  return uVar2;
}



/* ==== FUN_00418542 @ 00418542 ==== 
 * signature: undefined4 __cdecl FUN_00418542(int * param_1, char * param_2)
 * body: 00418542-00418759
 */

undefined4 __cdecl FUN_00418542(int *param_1,char *param_2)

{
  int local_14;
  uint local_10;
  uint local_c;
  uint local_8;
  
  FUN_00420868(param_1,-0x300,2);
  FUN_00428770(param_2,0x300,1,param_1);
  if ((param_1[3] & 0x20U) != 0) {
    FUN_0040d01a(s__s__d____error_reading_00448b94);
  }
  for (local_14 = 0; local_14 < 0x100; local_14 = local_14 + 1) {
    *(char *)(DAT_00462940 + local_14 * 4) = param_2[local_14 * 3];
    *(char *)(DAT_00462940 + 1 + local_14 * 4) = param_2[local_14 * 3 + 1];
    *(char *)(DAT_00462940 + 2 + local_14 * 4) = param_2[local_14 * 3 + 2];
    if (local_14 == DAT_00448b58) {
      param_2[local_14 * 3] = DAT_00458768;
      *(char *)(DAT_00462940 + local_14 * 4) = DAT_00458768;
      param_2[local_14 * 3 + 1] = DAT_0045876c;
      *(char *)(DAT_00462940 + 1 + local_14 * 4) = DAT_0045876c;
      param_2[local_14 * 3 + 2] = DAT_00458770;
      *(char *)(DAT_00462940 + 2 + local_14 * 4) = DAT_00458770;
      local_c = (uint)*(byte *)(DAT_00462940 + local_14 * 4);
      local_10 = (uint)*(byte *)(DAT_00462940 + 1 + local_14 * 4);
      local_8 = (uint)*(byte *)(DAT_00462940 + 2 + local_14 * 4);
    }
  }
  if (DAT_00448b5c != 0) {
    for (local_14 = 0; local_14 < 0x100; local_14 = local_14 + 1) {
      if ((((local_14 != DAT_00448b58) && (local_c == *(byte *)(DAT_00462940 + local_14 * 4))) &&
          (local_10 == *(byte *)(DAT_00462940 + 1 + local_14 * 4))) &&
         (local_8 == *(byte *)(DAT_00462940 + 2 + local_14 * 4))) {
        *(char *)(DAT_00462940 + local_14 * 4) = DAT_00458768 + '\x01';
        param_2[local_14 * 3] = DAT_00458768 + '\x01';
      }
    }
  }
  return 0;
}



/* ==== FUN_0041875a @ 0041875a ==== 
 * signature: undefined4 __cdecl FUN_0041875a(LPCSTR param_1, int * param_2, int * param_3)
 * body: 0041875a-004187d7
 */

undefined4 __cdecl FUN_0041875a(LPCSTR param_1,int *param_2,int *param_3)

{
  int *piVar1;
  undefined4 uVar2;
  char local_84 [4];
  short local_80;
  short local_7e;
  short local_7c;
  short local_7a;
  
  piVar1 = FUN_00420ab9(param_1);
  if (piVar1 == (int *)0x0) {
    uVar2 = 1000;
  }
  else {
    FUN_00428770(local_84,0x80,1,piVar1);
    *param_3 = ((int)local_7a - (int)local_7e) + 1;
    *param_2 = ((int)local_7c - (int)local_80) + 1;
    FUN_00420c70(piVar1);
    uVar2 = 0;
  }
  return uVar2;
}



/* ==== FUN_004187d8 @ 004187d8 ==== 
 * signature: undefined4 __cdecl FUN_004187d8(LPCSTR param_1, uint param_2)
 * body: 004187d8-004189f1
 */

undefined4 __cdecl FUN_004187d8(LPCSTR param_1,uint param_2)

{
  undefined4 uVar1;
  int iVar2;
  void *this;
  void *extraout_ECX;
  undefined4 local_3b0;
  undefined4 local_3ac;
  int local_3a8;
  int local_3a4;
  undefined4 local_3a0;
  undefined4 local_39c;
  undefined4 local_398;
  int local_394;
  int *local_390;
  char local_38c [772];
  int local_88;
  char local_84;
  char local_83;
  short local_7e;
  short local_7a;
  short local_42;
  
  local_390 = FUN_00420ab9(param_1);
  if (local_390 == (int *)0x0) {
    uVar1 = 1000;
  }
  else {
    if ((param_2 & 2) != 0) {
      FUN_00418542(local_390,local_38c);
    }
    FUN_00420868(local_390,0,0);
    FUN_00428770(&local_84,0x80,1,local_390);
    if ((local_390[3] & 0x20U) == 0) {
      this = (void *)(param_2 & 1);
      if (((this != (void *)0x0) && (local_84 == '\n')) && (local_83 == '\x05')) {
        local_88 = ((int)local_7a - (int)local_7e) + 1;
        if (DAT_00443b90 < local_88) {
          local_88 = DAT_00443b90;
        }
        FUN_004199b0(2,local_390,(int)local_42,local_88);
        this = extraout_ECX;
      }
      if ((param_2 & 6) == 6) {
        FUN_004244bf(this,DAT_00462940,0,0x100);
      }
      if ((param_2 & 8) != 0) {
        if ((param_2 & 0x10) == 0) {
          FUN_0040e792();
        }
        else {
          local_3b0 = 0;
          local_3ac = 0;
          local_3a4 = local_88;
          local_3a8 = (int)local_42;
          local_3a0 = 0;
          local_39c = 0;
          local_394 = DAT_00443b90;
          local_398 = DAT_00443b8c;
          iVar2 = (**(code **)(*DAT_0045323c + 0x14))
                            (DAT_0045323c,&local_3a0,DAT_00453224,&local_3b0,0x1000000,0);
          if (iVar2 != 0) {
            FUN_0040d375(iVar2);
            FUN_0040d01a(s__s__d____blitting_error___s___00448bbc);
          }
        }
      }
      FUN_00420c70(local_390);
      uVar1 = 0;
    }
    else {
      FUN_004282c0(local_390);
      uVar1 = 0x3e9;
    }
  }
  return uVar1;
}



/* ==== FUN_004189f2 @ 004189f2 ==== 
 * signature: undefined4 __cdecl FUN_004189f2(int param_1, LPCSTR param_2, uint param_3)
 * body: 004189f2-00418b66
 */

undefined4 __cdecl FUN_004189f2(int param_1,LPCSTR param_2,uint param_3)

{
  int *piVar1;
  undefined4 uVar2;
  char local_390 [772];
  int local_8c;
  int local_88;
  char local_84;
  char local_83;
  short local_80;
  short local_7e;
  short local_7c;
  short local_7a;
  short local_42;
  
  piVar1 = FUN_00420ab9(param_2);
  if (piVar1 == (int *)0x0) {
    uVar2 = 1000;
  }
  else {
    if ((param_3 & 2) != 0) {
      FUN_00418542(piVar1,local_390);
    }
    FUN_00420868(piVar1,0,0);
    FUN_00428770(&local_84,0x80,1,piVar1);
    if ((piVar1[3] & 0x20U) == 0) {
      if ((((param_3 & 1) != 0) && (local_84 == '\n')) && (local_83 == '\x05')) {
        local_8c = ((int)local_7a - (int)local_7e) + 1;
        local_88 = ((int)local_7c - (int)local_80) + 1;
        if (DAT_00443b90 < local_8c) {
          local_8c = DAT_00443b90;
        }
        FUN_0040cd46(s_bpl__d__width__d_00448bdc);
        FUN_004199b0(param_1,piVar1,(int)local_42,local_8c);
      }
      if ((param_3 & 6) == 6) {
        FUN_004244bf((void *)0x6,DAT_00462940,0,0x100);
      }
      FUN_00420c70(piVar1);
      uVar2 = 0;
    }
    else {
      FUN_004282c0(piVar1);
      uVar2 = 0x3e9;
    }
  }
  return uVar2;
}



/* ==== FUN_00418b67 @ 00418b67 ==== 
 * signature: int * __cdecl FUN_00418b67(LPCSTR param_1, int * param_2, int * param_3)
 * body: 00418b67-00418d0c
 */

int * __cdecl FUN_00418b67(LPCSTR param_1,int *param_2,int *param_3)

{
  int *piVar1;
  char local_388 [768];
  int *local_88;
  char local_84;
  char local_83;
  short local_80;
  short local_7e;
  short local_7c;
  short local_7a;
  short local_42;
  
  piVar1 = FUN_00420ab9(param_1);
  if (piVar1 == (int *)0x0) {
    local_88 = (int *)0x0;
  }
  else {
    if (DAT_00462934 != 0) {
      FUN_00418542(piVar1,local_388);
    }
    FUN_00420868(piVar1,0,0);
    FUN_00428770(&local_84,0x80,1,piVar1);
    FUN_0040cd46(s__s__d____header_read__00448bfc);
    if ((piVar1[3] & 0x20U) == 0) {
      FUN_0040cd46(s__s__d____no_error_header_read__00448c24);
      if ((local_84 == '\n') && (local_83 == '\x05')) {
        *param_2 = ((int)local_7c - (int)local_80) + 1;
        *param_3 = ((int)local_7a - (int)local_7e) + 1;
        FUN_0040cd46(s_creating_surface__d__d_00448c48);
        local_88 = (int *)FUN_0040dcf7(*param_2,*param_3);
        FUN_0040cd46(s_creation_succesfull_00448c60);
        FUN_00419e60(local_88,piVar1,(int)local_42,*param_3);
      }
      FUN_0040cd46(s__s__d____closing_00448c84);
      FUN_00420c70(piVar1);
    }
    else {
      FUN_00420c70(piVar1);
      local_88 = (int *)0x0;
    }
  }
  return local_88;
}



/* ==== FUN_00418d0d @ 00418d0d ==== 
 * signature: int * __cdecl FUN_00418d0d(LPCSTR param_1, int * param_2, int * param_3, undefined4 param_4, undefined4 * param_5)
 * body: 00418d0d-00418ece
 */

int * __cdecl
FUN_00418d0d(LPCSTR param_1,int *param_2,int *param_3,undefined4 param_4,undefined4 *param_5)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 in_stack_fffffc4c;
  uint in_stack_fffffc50;
  undefined4 in_stack_fffffc54;
  undefined4 in_stack_fffffc58;
  uint in_stack_fffffc5c;
  uint in_stack_fffffc60;
  uint in_stack_fffffc64;
  char local_388 [768];
  int *local_88;
  char local_84;
  char local_83;
  short local_80;
  short local_7e;
  short local_7c;
  short local_7a;
  short local_42;
  
  puVar3 = param_5;
  puVar4 = (undefined4 *)&stack0xfffffc4c;
  for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  FUN_00424094(in_stack_fffffc4c,in_stack_fffffc50,in_stack_fffffc54,in_stack_fffffc58,
               in_stack_fffffc5c,in_stack_fffffc60,in_stack_fffffc64);
  piVar1 = FUN_00420ab9(param_1);
  if (piVar1 == (int *)0x0) {
    local_88 = (int *)0x0;
  }
  else {
    if (DAT_00462934 != 0) {
      FUN_00418542(piVar1,local_388);
    }
    FUN_00420868(piVar1,0,0);
    FUN_00428770(&local_84,0x80,1,piVar1);
    FUN_0040cd46(s__s__d____header_read__00448ca4);
    if ((piVar1[3] & 0x20U) == 0) {
      FUN_0040cd46(s__s__d____no_error_header_read__00448ccc);
      if ((local_84 == '\n') && (local_83 == '\x05')) {
        *param_2 = ((int)local_7c - (int)local_80) + 1;
        *param_3 = ((int)local_7a - (int)local_7e) + 1;
        FUN_0040cd46(s_creating_surface__d__d_00448cf0);
        local_88 = (int *)FUN_0040e24f(*param_2,*param_3,param_4,param_5);
        FUN_0040cd46(s_creation_succesfull_00448d08);
        FUN_00419e60(local_88,piVar1,(int)local_42,*param_3);
      }
      FUN_0040cd46(s__s__d____closing_00448d2c);
      FUN_00420c70(piVar1);
      FUN_00423e71();
    }
    else {
      FUN_00420c70(piVar1);
      local_88 = (int *)0x0;
    }
  }
  return local_88;
}



/* ==== FUN_00418ecf @ 00418ecf ==== 
 * signature: int * __cdecl FUN_00418ecf(LPCSTR param_1, int * param_2, int * param_3, undefined4 param_4)
 * body: 00418ecf-00419078
 */

int * __cdecl FUN_00418ecf(LPCSTR param_1,int *param_2,int *param_3,undefined4 param_4)

{
  int *piVar1;
  char local_388 [768];
  int *local_88;
  char local_84;
  char local_83;
  short local_80;
  short local_7e;
  short local_7c;
  short local_7a;
  short local_42;
  
  piVar1 = FUN_00420ab9(param_1);
  if (piVar1 == (int *)0x0) {
    local_88 = (int *)0x0;
  }
  else {
    if (DAT_00462934 != 0) {
      FUN_00418542(piVar1,local_388);
    }
    FUN_00420868(piVar1,0,0);
    FUN_00428770(&local_84,0x80,1,piVar1);
    FUN_0040cd46(s__s__d____header_read__00448d4c);
    if ((piVar1[3] & 0x20U) == 0) {
      FUN_0040cd46(s__s__d____no_error_header_read__00448d74);
      if ((local_84 == '\n') && (local_83 == '\x05')) {
        *param_2 = ((int)local_7c - (int)local_80) + 1;
        *param_3 = ((int)local_7a - (int)local_7e) + 1;
        FUN_0040cd46(s_creating_surface__d__d_00448d98);
        local_88 = (int *)FUN_0040de46(*param_2,*param_3,param_4);
        FUN_0040cd46(s_creation_succesfull_00448db0);
        FUN_00419e60(local_88,piVar1,(int)local_42,*param_3);
      }
      FUN_0040cd46(s__s__d____closing_00448dd4);
      FUN_00420c70(piVar1);
    }
    else {
      FUN_00420c70(piVar1);
      local_88 = (int *)0x0;
    }
  }
  return local_88;
}



/* ==== FUN_00419079 @ 00419079 ==== 
 * signature: undefined4 __cdecl FUN_00419079(LPCSTR param_1, int * param_2)
 * body: 00419079-004192f3
 */

undefined4 __cdecl FUN_00419079(LPCSTR param_1,int *param_2)

{
  undefined4 uVar1;
  undefined4 local_3c0;
  undefined4 local_3bc;
  int local_3b8;
  int local_3b4;
  undefined4 local_3b0;
  undefined4 local_3ac;
  undefined4 local_3a8;
  undefined4 local_3a4;
  int *local_3a0;
  char local_39c [768];
  int local_9c;
  undefined4 local_98;
  undefined4 local_94;
  int *local_90;
  char local_8c;
  char local_8b;
  short local_88;
  short local_86;
  short local_84;
  short local_82;
  short local_4a;
  int local_c;
  int local_8;
  
  local_3a0 = FUN_00420ab9(param_1);
  if (local_3a0 == (int *)0x0) {
    uVar1 = 1000;
  }
  else {
    if (DAT_00462934 != 0) {
      FUN_00418542(local_3a0,local_39c);
    }
    FUN_00420868(local_3a0,0,0);
    FUN_00428770(&local_8c,0x80,1,local_3a0);
    FUN_0040cd46(s__s__d____header_read__00448df4);
    if ((local_3a0[3] & 0x20U) == 0) {
      FUN_0040cd46(s__s__d____no_error_header_read__00448e1c);
      FUN_0040e541(param_2,&local_94,&local_98);
      if ((local_8c == '\n') && (local_8b == '\x05')) {
        local_3b8 = ((int)local_84 - (int)local_88) + 1;
        local_3b4 = ((int)local_82 - (int)local_86) + 1;
        local_3bc = 0;
        local_3c0 = 0;
        local_3ac = 0;
        local_3a4 = local_98;
        local_3b0 = 0;
        local_3a8 = local_94;
        local_c = local_3b8;
        local_8 = local_3b4;
        local_90 = (int *)FUN_0040dcf7(local_3b8,local_3b4);
        FUN_0040cd46(s_creation_succesfull_00448e40);
        FUN_00419e60(local_90,local_3a0,(int)local_4a,local_8);
        FUN_0040cd46(s_blitting_to_destination_00448e58);
        local_9c = (**(code **)(*param_2 + 0x14))
                             (param_2,&local_3b0,local_90,&local_3c0,0x1000000,0);
        if (local_9c != 0) {
          FUN_0040d375(local_9c);
          FUN_0040d01a(s__s__d____blitting_error___s__00448e80);
        }
        FUN_0040cd46(s_Release_buffer_surface_00448ea0);
        (**(code **)(*local_90 + 8))(local_90);
      }
      FUN_0040cd46(s__s__d____closing_00448ec4);
      FUN_00420c70(local_3a0);
      uVar1 = 0;
    }
    else {
      FUN_00420c70(local_3a0);
      uVar1 = 0;
    }
  }
  return uVar1;
}



/* ==== FUN_004192f4 @ 004192f4 ==== 
 * signature: undefined4 __cdecl FUN_004192f4(LPCSTR param_1, int * param_2, int param_3, int param_4)
 * body: 004192f4-0041953a
 */

undefined4 __cdecl FUN_004192f4(LPCSTR param_1,int *param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  undefined4 local_c0;
  undefined4 local_bc;
  int local_b8;
  int local_b4;
  int local_b0;
  int local_ac;
  int local_a8;
  int local_a4;
  int *local_a0;
  int local_9c;
  undefined4 local_98;
  undefined4 local_94;
  int *local_90;
  char local_8c;
  char local_8b;
  short local_88;
  short local_86;
  short local_84;
  short local_82;
  short local_4a;
  int local_c;
  int local_8;
  
  local_a0 = FUN_00420ab9(param_1);
  if (local_a0 == (int *)0x0) {
    uVar1 = 1000;
  }
  else {
    FUN_00428770(&local_8c,0x80,1,local_a0);
    FUN_0040cd46(s__s__d____header_read__00448ee4);
    if ((local_a0[3] & 0x20U) == 0) {
      FUN_0040cd46(s__s__d____no_error_header_read__00448f0c);
      FUN_0040e541(param_2,&local_94,&local_98);
      if ((local_8c == '\n') && (local_8b == '\x05')) {
        local_b8 = ((int)local_84 - (int)local_88) + 1;
        local_b4 = ((int)local_82 - (int)local_86) + 1;
        local_bc = 0;
        local_c0 = 0;
        local_ac = param_4;
        local_a4 = param_4 + local_b4;
        local_b0 = param_3;
        local_a8 = param_3 + local_b8;
        local_c = local_b8;
        local_8 = local_b4;
        local_90 = (int *)FUN_0040dcf7(local_b8,local_b4);
        FUN_0040cd46(s_creation_succesfull_00448f30);
        FUN_00419e60(local_90,local_a0,(int)local_4a,local_8);
        FUN_0040cd46(s_blitting_to_destination_00448f48);
        local_9c = (**(code **)(*param_2 + 0x14))(param_2,&local_b0,local_90,&local_c0,0x1000000,0);
        if (local_9c != 0) {
          FUN_0040d375(local_9c);
          FUN_0040d01a(s__s__d____blitting_error___s__00448f70);
        }
        FUN_0040cd46(s_Release_buffer_surface_00448f90);
        (**(code **)(*local_90 + 8))(local_90);
      }
      FUN_0040cd46(s__s__d____closing_00448fb4);
      FUN_00420c70(local_a0);
      uVar1 = 0;
    }
    else {
      FUN_00420c70(local_a0);
      uVar1 = 0;
    }
  }
  return uVar1;
}



/* ==== FUN_0041953b @ 0041953b ==== 
 * signature: undefined1 __cdecl FUN_0041953b(int param_1, int param_2, int param_3, int param_4)
 * body: 0041953b-00419553
 */

undefined1 __cdecl FUN_0041953b(int param_1,int param_2,int param_3,int param_4)

{
  return *(undefined1 *)(param_1 + param_2 + param_3 * param_4);
}



/* ==== FUN_00419554 @ 00419554 ==== 
 * signature: int __cdecl FUN_00419554(int param_1, int param_2, int param_3, int param_4, int param_5)
 * body: 00419554-004195e2
 */

int __cdecl FUN_00419554(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  undefined4 local_c;
  undefined4 local_8;
  
  local_8 = 0;
  if (param_2 < param_5) {
    while( true ) {
      uVar1 = FUN_0041953b(param_1,param_2 + local_8,param_3,param_5);
      uVar2 = FUN_0041953b(param_1,param_2 + 1 + local_8,param_3,param_5);
      if (((CONCAT31(extraout_var,uVar1) != CONCAT31(extraout_var_00,uVar2)) || (param_4 <= local_8)
          ) || (0x3e < local_8)) break;
      local_8 = local_8 + 1;
    }
  }
  if (local_8 == 0) {
    local_c = 1;
  }
  else {
    local_c = local_8;
  }
  return local_c;
}



/* ==== FUN_004195e3 @ 004195e3 ==== 
 * signature: uint __cdecl FUN_004195e3(int * param_1, int param_2, int param_3, uint param_4, int param_5)
 * body: 004195e3-004196f6
 */

uint __cdecl FUN_004195e3(int *param_1,int param_2,int param_3,uint param_4,int param_5)

{
  byte bVar1;
  uint local_14;
  byte local_10 [4];
  byte local_c [4];
  int local_8;
  
  local_14 = 0;
  FUN_0040cd46(s__s__d__00448fd4);
  FUN_0040cd46(s_y____d___xsize____d___pitch____d_00448fdc);
  do {
    bVar1 = *(byte *)(param_2 + local_14 + param_3 * param_5);
    local_c[0] = bVar1;
    if ((bVar1 & 0xc0) == 0xc0) {
      local_8 = FUN_00419554(param_2,local_14,param_3,param_4 - local_14,param_4);
      local_10[0] = (byte)local_8 | 0xc0;
      FUN_004288b0((char *)local_10,1,1,param_1);
      FUN_004288b0((char *)local_c,1,1,param_1);
      local_14 = local_14 + local_8;
    }
    else {
      FUN_004288b0((char *)local_c,1,1,param_1);
      local_14 = local_14 + 1;
    }
  } while (local_14 < param_4);
  FUN_0040cd46(s__s__d__0044900c);
  return local_14;
}



/* ==== FUN_004196f7 @ 004196f7 ==== 
 * signature: undefined4 __cdecl FUN_004196f7(int * param_1, int param_2, uint param_3, int param_4, int param_5)
 * body: 004196f7-0041977d
 */

undefined4 __cdecl FUN_004196f7(int *param_1,int param_2,uint param_3,int param_4,int param_5)

{
  int local_8;
  
  FUN_0040cd46(s__s__d__00449020);
  for (local_8 = 0; local_8 < param_4; local_8 = local_8 + 1) {
    FUN_0040cd46(s__s__d__00449034);
    FUN_004195e3(param_1,param_2,local_8,param_3,param_5);
  }
  FUN_0040cd46(s__s__d__00449048);
  return 0;
}



/* ==== FUN_0041977e @ 0041977e ==== 
 * signature: undefined4 __cdecl FUN_0041977e(int param_1, LPCSTR param_2)
 * body: 0041977e-004199a5
 */

undefined4 __cdecl FUN_0041977e(int param_1,LPCSTR param_2)

{
  undefined4 uVar1;
  char local_398 [768];
  int *local_98;
  int local_94;
  int local_90;
  char local_8c [4];
  char local_88 [8];
  short local_80;
  short local_7e;
  short local_7c;
  undefined1 local_48;
  undefined1 local_47;
  short local_46;
  int local_8;
  
  local_8c[0] = '\f';
  if (DAT_00443b94 != 8) {
    FUN_0040d01a(s__s__d____save_pcx_file____s___bi_0044905c);
  }
  builtin_strncpy(local_88,"\n\x05\x01\b",5);
  local_7c = (short)DAT_00443b90;
  local_48 = 0;
  local_47 = 1;
  local_46 = (short)DAT_00443b8c;
  local_88[5] = '\0';
  local_88[6] = '\0';
  local_88[7] = '\0';
  local_80 = (short)DAT_00443b8c + -1;
  local_7e = (short)DAT_00443b90 + -1;
  local_98 = (int *)FUN_00428370(param_2,&DAT_004490ac);
  if (local_98 == (int *)0x0) {
    uVar1 = 1000;
  }
  else {
    FUN_004288b0(local_88,0x80,1,local_98);
    local_8 = FUN_0040d945(param_1,&local_94);
    if (local_8 == 0) {
      FUN_004282c0(local_98);
      FUN_0040d01a(s__s__d____Unable_to_lock_focus_fo_004490b0);
    }
    FUN_004196f7(local_98,local_8,DAT_00443b8c,DAT_00443b90,local_94);
    FUN_0040db3b(param_1,local_8);
    for (local_90 = 0; local_90 < 0x100; local_90 = local_90 + 1) {
      local_398[local_90 * 3] = *(char *)(DAT_00462940 + local_90 * 4);
      local_398[local_90 * 3 + 1] = *(char *)(DAT_00462940 + 1 + local_90 * 4);
      local_398[local_90 * 3 + 2] = *(char *)(DAT_00462940 + 2 + local_90 * 4);
    }
    FUN_004288b0(local_8c,1,1,local_98);
    FUN_004288b0(local_398,1,0x300,local_98);
    FUN_004282c0(local_98);
    uVar1 = 0;
  }
  return uVar1;
}



/* ==== FUN_004199b0 @ 004199b0 ==== 
 * signature: undefined __cdecl FUN_004199b0(int param_1, int * param_2, int param_3, int param_4)
 * body: 004199b0-00419b7b
 */

void __cdecl FUN_004199b0(int param_1,int *param_2,int param_3,int param_4)

{
  int *local_14;
  int local_10;
  int local_c;
  int local_8;
  
  if (DAT_00443b90 <= param_4) {
    param_4 = DAT_00443b90;
  }
  if (param_1 == 0) {
    local_10 = DAT_00453218;
    local_14 = DAT_0045323c;
  }
  else if (param_1 == 1) {
    local_10 = DAT_0045322c;
    local_14 = DAT_00453240;
  }
  else if (param_1 == 2) {
    local_10 = DAT_00453238;
    local_14 = DAT_00453224;
  }
  else {
    FUN_0040d01a(s__s__d____unidentified_focus_erro_004490dc);
  }
  FUN_0040dcd6(local_14);
  if (DAT_00462934 == 0) {
    local_8 = FUN_0040d850(param_1);
    for (local_c = 0; local_c < param_4; local_c = local_c + 1) {
      FUN_00419da0(local_8,param_2,param_3);
      local_8 = local_8 + local_10;
    }
    FUN_0040db3b(param_1,local_8);
  }
  else if (DAT_00462934 == 1) {
    local_8 = FUN_0040d850(param_1);
    for (local_c = 0; local_c < param_4; local_c = local_c + 1) {
      FUN_00419b80(local_8,param_2,param_3);
      local_8 = local_8 + local_10;
    }
    FUN_0040db3b(param_1,local_8);
  }
  else if (DAT_00462934 == 2) {
    local_8 = FUN_0040d850(param_1);
    for (local_c = 0; local_c < param_4; local_c = local_c + 1) {
      FUN_00419c80(local_8,param_2,param_3);
      local_8 = local_8 + local_10;
    }
    FUN_0040db3b(param_1,local_8);
  }
  return;
}



/* ==== FUN_00419b80 @ 00419b80 ==== 
 * signature: int __cdecl FUN_00419b80(int param_1, int * param_2, int param_3)
 * body: 00419b80-00419c77
 */

int __cdecl FUN_00419b80(int param_1,int *param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  undefined4 local_18;
  undefined4 local_c;
  
  local_18 = 0;
  do {
    uVar1 = FUN_004294e0(param_2);
    if ((uVar1 & 0xc0) == 0xc0) {
      uVar2 = FUN_004294e0(param_2);
      uVar2 = FUN_004239e3(uVar2 & 0xff,8);
      for (local_c = 0; local_c < (int)(uVar1 & 0x3f); local_c = local_c + 1) {
        *(short *)(param_1 + local_18 * 2) = (short)uVar2;
        local_18 = local_18 + 1;
      }
    }
    else {
      uVar1 = FUN_004239e3(uVar1 & 0xff,8);
      *(short *)(param_1 + local_18 * 2) = (short)uVar1;
      local_18 = local_18 + 1;
    }
  } while (local_18 < param_3);
  return local_18;
}



/* ==== FUN_00419c80 @ 00419c80 ==== 
 * signature: int __cdecl FUN_00419c80(int param_1, int * param_2, int param_3)
 * body: 00419c80-00419d92
 */

int __cdecl FUN_00419c80(int param_1,int *param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  undefined2 *puVar3;
  int local_1c;
  uint local_14;
  int local_10;
  undefined1 local_c;
  undefined3 uStack_b;
  uint *local_8;
  
  local_1c = 0;
  local_10 = 0;
  local_8 = &local_14;
  do {
    uVar1 = FUN_004294e0(param_2);
    _local_c = CONCAT31(uStack_b,(char)uVar1);
    if ((uVar1 & 0xc0) == 0xc0) {
      uVar2 = FUN_004294e0(param_2);
      _local_c = CONCAT31(uStack_b,(char)uVar2);
      local_14 = FUN_004239e3(uVar2 & 0xff,8);
      for (local_10 = 0; local_10 < (int)(uVar1 & 0x3f); local_10 = local_10 + 1) {
        puVar3 = (undefined2 *)(param_1 + local_1c * 3);
        *puVar3 = (short)*local_8;
        *(undefined1 *)(puVar3 + 1) = *(undefined1 *)((int)local_8 + 2);
        local_1c = local_1c + 1;
      }
    }
    else {
      local_14 = FUN_004239e3(uVar1 & 0xff,8);
      puVar3 = (undefined2 *)(param_1 + local_1c * 3);
      *puVar3 = (short)*local_8;
      *(undefined1 *)(puVar3 + 1) = *(undefined1 *)((int)local_8 + 2);
      local_1c = local_1c + 1;
    }
  } while (local_1c < param_3);
  return local_1c;
}



/* ==== FUN_00419da0 @ 00419da0 ==== 
 * signature: int __cdecl FUN_00419da0(int param_1, int * param_2, int param_3)
 * body: 00419da0-00419e50
 */

int __cdecl FUN_00419da0(int param_1,int *param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  undefined4 local_10;
  
  local_10 = 0;
  do {
    uVar1 = FUN_004294e0(param_2);
    if ((uVar1 & 0xc0) == 0xc0) {
      uVar2 = FUN_004294e0(param_2);
      _memset((void *)(param_1 + local_10),uVar2 & 0xff,uVar1 & 0x3f);
      local_10 = local_10 + (uVar1 & 0x3f);
    }
    else {
      *(char *)(param_1 + local_10) = (char)uVar1;
      local_10 = local_10 + 1;
    }
  } while (local_10 < param_3);
  return local_10;
}



/* ==== FUN_00419e60 @ 00419e60 ==== 
 * signature: undefined __cdecl FUN_00419e60(int * param_1, int * param_2, int param_3, int param_4)
 * body: 00419e60-00419fb4
 */

void __cdecl FUN_00419e60(int *param_1,int *param_2,int param_3,int param_4)

{
  int local_10;
  int local_c;
  int local_8;
  
  FUN_0040dcd6(param_1);
  if (DAT_00462934 == 0) {
    local_8 = FUN_0040da45(param_1,&local_10);
    for (local_c = 0; local_c < param_4; local_c = local_c + 1) {
      FUN_00419da0(local_8,param_2,param_3);
      local_8 = local_8 + local_10;
    }
    FUN_0040dc0d(param_1,local_8);
  }
  else if (DAT_00462934 == 1) {
    local_8 = FUN_0040da45(param_1,&local_10);
    for (local_c = 0; local_c < param_4; local_c = local_c + 1) {
      FUN_00419b80(local_8,param_2,param_3);
      local_8 = local_8 + local_10;
    }
    FUN_0040dc0d(param_1,local_8);
  }
  else if (DAT_00462934 == 2) {
    local_8 = FUN_0040da45(param_1,&local_10);
    for (local_c = 0; local_c < param_4; local_c = local_c + 1) {
      FUN_00419c80(local_8,param_2,param_3);
      local_8 = local_8 + local_10;
    }
    FUN_0040dc0d(param_1,local_8);
  }
  return;
}



/* ==== FUN_00419fc0 @ 00419fc0 ==== 
 * signature: int __cdecl FUN_00419fc0(undefined4 param_1, undefined4 param_2, int param_3)
 * body: 00419fc0-0041a05b
 */

int __cdecl FUN_00419fc0(undefined4 param_1,undefined4 param_2,int param_3)

{
  if ((param_3 < 0) || (DAT_00449114 <= param_3)) {
    FUN_0040d01a(s__s__d____illegal_mem_image_array_00449118);
  }
  if (DAT_00458794 == 0) {
    FUN_0040d01a(s__s__d____get_xsize_of_mem_image_w_00449158);
  }
  if (*(int *)(DAT_00458788 + 8 + param_3 * 0x20) < 1) {
    FUN_0040d01a(s__s__d____suspect_illegal_image_x_00449190);
  }
  return DAT_00458788 + 8 + param_3 * 0x20;
}



/* ==== FUN_0041a05c @ 0041a05c ==== 
 * signature: int __cdecl FUN_0041a05c(undefined4 param_1, undefined4 param_2, int param_3)
 * body: 0041a05c-0041a0f7
 */

int __cdecl FUN_0041a05c(undefined4 param_1,undefined4 param_2,int param_3)

{
  if ((param_3 < 0) || (DAT_00449114 <= param_3)) {
    FUN_0040d01a(s__s__d____illegal_mem_image_array_004491bc);
  }
  if (DAT_00458794 == 0) {
    FUN_0040d01a(s__s__d____get_ysize_of_mem_image_w_004491fc);
  }
  if (*(int *)(DAT_00458788 + 0xc + param_3 * 0x20) < 1) {
    FUN_0040d01a(s__s__d____suspect_illegal_image_y_00449234);
  }
  return DAT_00458788 + 0xc + param_3 * 0x20;
}



/* ==== FUN_0041a0f8 @ 0041a0f8 ==== 
 * signature: int __cdecl FUN_0041a0f8(undefined4 param_1, undefined4 param_2, int param_3)
 * body: 0041a0f8-0041a15b
 */

int __cdecl FUN_0041a0f8(undefined4 param_1,undefined4 param_2,int param_3)

{
  if ((param_3 < 0) || (DAT_00449114 <= param_3)) {
    FUN_0040d01a(s__s__d____illegal_mem_image_array_00449260);
  }
  if (DAT_00458794 == 0) {
    FUN_0040d01a(s__s__d____get_mx_of_mem_image_whi_0044929c);
  }
  return DAT_00458788 + 0x10 + param_3 * 0x20;
}



/* ==== FUN_0041a15c @ 0041a15c ==== 
 * signature: int __cdecl FUN_0041a15c(undefined4 param_1, undefined4 param_2, int param_3)
 * body: 0041a15c-0041a1bf
 */

int __cdecl FUN_0041a15c(undefined4 param_1,undefined4 param_2,int param_3)

{
  if ((param_3 < 0) || (DAT_00449114 <= param_3)) {
    FUN_0040d01a(s__s__d____illegal_mem_image_array_004492d4);
  }
  if (DAT_00458794 == 0) {
    FUN_0040d01a(s__s__d____get_my_of_mem_image_whi_00449310);
  }
  return DAT_00458788 + 0x14 + param_3 * 0x20;
}



/* ==== FUN_0041a1c0 @ 0041a1c0 ==== 
 * signature: undefined __cdecl FUN_0041a1c0(undefined4 param_1, undefined4 param_2)
 * body: 0041a1c0-0041a1df
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_0041a1c0(undefined4 param_1,undefined4 param_2)

{
  _DAT_00458780 = param_1;
  DAT_00458784 = param_2;
  DAT_0045877c = 1;
  return;
}



/* ==== FUN_0041a1e0 @ 0041a1e0 ==== 
 * signature: undefined __stdcall FUN_0041a1e0(void)
 * body: 0041a1e0-0041a1ee
 */

void FUN_0041a1e0(void)

{
  DAT_0045877c = 0;
  return;
}



/* ==== FUN_0041a1ef @ 0041a1ef ==== 
 * signature: undefined __stdcall FUN_0041a1ef(void)
 * body: 0041a1ef-0041a21d
 */

void FUN_0041a1ef(void)

{
  if ((DAT_00458798 != 0) && (DAT_00458798 = 0, DAT_00458774 != (undefined *)0x0)) {
    FUN_00429510(DAT_00458774);
  }
  return;
}



/* ==== FUN_0041a21e @ 0041a21e ==== 
 * signature: undefined4 __cdecl FUN_0041a21e(int param_1)
 * body: 0041a21e-0041a2f0
 */

undefined4 __cdecl FUN_0041a21e(int param_1)

{
  undefined4 uVar1;
  int local_8;
  
  if (DAT_00458798 != 0) {
    FUN_0041a1ef();
  }
  DAT_00458774 = LocalAlloc(0x40,param_1 * 0x18);
  if (DAT_00458774 == (HLOCAL)0x0) {
    uVar1 = 2000;
  }
  else {
    DAT_00458778 = param_1;
    for (local_8 = 0; local_8 < DAT_00458778; local_8 = local_8 + 1) {
      *(undefined4 *)((int)DAT_00458774 + local_8 * 0x18 + 8) = 0;
      *(undefined4 *)((int)DAT_00458774 + local_8 * 0x18 + 0xc) = 0;
      *(undefined4 *)((int)DAT_00458774 + local_8 * 0x18 + 0x10) = 0;
      *(int *)((int)DAT_00458774 + local_8 * 0x18 + 0x14) = local_8;
      *(undefined4 *)((int)DAT_00458774 + local_8 * 0x18 + 4) = 0;
    }
    DAT_00458798 = 0;
    uVar1 = 0;
  }
  return uVar1;
}



/* ==== FUN_0041a2f1 @ 0041a2f1 ==== 
 * signature: undefined __cdecl FUN_0041a2f1(int param_1, int param_2)
 * body: 0041a2f1-0041a360
 */

void __cdecl FUN_0041a2f1(int param_1,int param_2)

{
  if ((param_1 < 0) || (DAT_00458778 <= param_1)) {
    FUN_0040d01a(s__s__d____illegal_sprite_index__d_00449354);
  }
  if ((param_2 < 0) || (DAT_00449114 <= param_2)) {
    FUN_0040d01a(s__s__d____illegal_mem_image_index_00449384);
  }
  *(int *)(DAT_00458774 + 0x10 + param_1 * 0x18) = param_2;
  return;
}



/* ==== FUN_0041a361 @ 0041a361 ==== 
 * signature: int __cdecl FUN_0041a361(int param_1)
 * body: 0041a361-0041a3d5
 */

int __cdecl FUN_0041a361(int param_1)

{
  int iVar1;
  
  if ((param_1 < 0) || (DAT_00458778 <= param_1)) {
    FUN_0040d01a(s__s__d____illegal_sprite_index__d_004493b8);
  }
  iVar1 = *(int *)(DAT_00458774 + 0x10 + param_1 * 0x18);
  if ((iVar1 < 0) || (DAT_00449114 <= iVar1)) {
    FUN_0040d01a(s__s__d____illegal_mem_image_index_004493e8);
  }
  return iVar1;
}



/* ==== FUN_0041a3d6 @ 0041a3d6 ==== 
 * signature: undefined4 __cdecl FUN_0041a3d6(int param_1)
 * body: 0041a3d6-0041a481
 */

undefined4 __cdecl FUN_0041a3d6(int param_1)

{
  undefined4 uVar1;
  int local_8;
  
  if (param_1 < 1) {
    uVar1 = 2000;
  }
  else {
    DAT_00449114 = param_1;
    DAT_00458788 = LocalAlloc(0x40,param_1 << 5);
    if (DAT_00458788 == (HLOCAL)0x0) {
      uVar1 = 2000;
    }
    else {
      for (local_8 = 0; local_8 < DAT_00449114; local_8 = local_8 + 1) {
        *(undefined4 *)((int)DAT_00458788 + local_8 * 0x20) = 0;
        *(undefined4 *)((int)DAT_00458788 + local_8 * 0x20 + 0x18) = 4;
        *(undefined4 *)((int)DAT_00458788 + local_8 * 0x20 + 0x1c) = 0;
      }
      DAT_00458790 = 1;
      uVar1 = 0;
    }
  }
  return uVar1;
}



/* ==== FUN_0041a482 @ 0041a482 ==== 
 * signature: undefined4 __cdecl FUN_0041a482(int param_1, int param_2)
 * body: 0041a482-0041a561
 */

undefined4 __cdecl FUN_0041a482(int param_1,int param_2)

{
  undefined4 uVar1;
  int local_8;
  
  if (param_1 < 1) {
    uVar1 = 2000;
  }
  else {
    DAT_00449114 = param_1;
    DAT_00458788 = LocalAlloc(0x40,param_1 << 5);
    if (DAT_00458788 == (HLOCAL)0x0) {
      uVar1 = 2000;
    }
    else {
      if ((param_2 != 2) && (param_2 != 4)) {
        FUN_0040d01a(s__s__d____alloc_mem_images___unko_0044941c);
      }
      for (local_8 = 0; local_8 < DAT_00449114; local_8 = local_8 + 1) {
        *(undefined4 *)((int)DAT_00458788 + local_8 * 0x20) = 0;
        *(int *)((int)DAT_00458788 + local_8 * 0x20 + 0x18) = param_2;
        *(undefined4 *)((int)DAT_00458788 + local_8 * 0x20 + 0x1c) = 0;
      }
      DAT_00458790 = 1;
      uVar1 = 0;
    }
  }
  return uVar1;
}



/* ==== FUN_0041a562 @ 0041a562 ==== 
 * signature: undefined4 __stdcall FUN_0041a562(void)
 * body: 0041a562-0041a5fb
 */

undefined4 FUN_0041a562(void)

{
  void *local_8;
  
  if ((DAT_00458790 != 0) && (DAT_00458794 != 0)) {
    for (local_8 = (void *)0x0; (int)local_8 < DAT_00449114; local_8 = (void *)((int)local_8 + 1)) {
      FUN_0041a93a(local_8,(int)local_8);
    }
    if (DAT_00458790 != 0) {
      if (DAT_00458788 != (undefined *)0x0) {
        FUN_00429510(DAT_00458788);
      }
      DAT_00458790 = 0;
    }
    DAT_00449114 = -1;
    DAT_00458788 = (undefined *)0x0;
    DAT_00458794 = 0;
  }
  return 0;
}



/* ==== FUN_0041a5fc @ 0041a5fc ==== 
 * signature: undefined4 __cdecl FUN_0041a5fc(int param_1)
 * body: 0041a5fc-0041a939
 */

undefined4 __cdecl FUN_0041a5fc(int param_1)

{
  HLOCAL pvVar1;
  undefined4 uVar2;
  int iVar3;
  uint local_10;
  uint local_c;
  SIZE_T local_8;
  
  if ((param_1 < 0) || (DAT_00449114 <= param_1)) {
    FUN_0040d01a(s__s__d____index_out_of_mem_image_a_0044945c);
  }
  if (*(int *)(DAT_00458788 + 8 + param_1 * 0x20) < 1) {
    FUN_0040d01a(s__s__d____illegal_mem_xsize____d___0044949c);
  }
  if (*(int *)(DAT_00458788 + 0xc + param_1 * 0x20) < 1) {
    FUN_0040d01a(s__s__d____illegal_mem_ysize____d___004494d4);
  }
  local_8 = *(int *)(DAT_00458788 + 8 + param_1 * 0x20) *
            *(int *)(DAT_00458788 + 0xc + param_1 * 0x20);
  iVar3 = *(int *)(DAT_00458788 + 0x18 + param_1 * 0x20);
  if (iVar3 == 2) {
    if (DAT_0045877c == 0) {
      uVar2 = FUN_0040dcf7(*(undefined4 *)(DAT_00458788 + 8 + param_1 * 0x20),
                           *(undefined4 *)(DAT_00458788 + 0xc + param_1 * 0x20));
      *(undefined4 *)(DAT_00458788 + 4 + param_1 * 0x20) = uVar2;
      if (*(int *)(DAT_00458788 + 4 + param_1 * 0x20) == 0) {
        return 2000;
      }
    }
    else {
      uVar2 = FUN_0040dcf7(*(undefined4 *)(DAT_00458788 + 8 + param_1 * 0x20),
                           *(undefined4 *)(DAT_00458788 + 0xc + param_1 * 0x20));
      *(undefined4 *)(DAT_00458788 + 4 + param_1 * 0x20) = uVar2;
      if (DAT_00458784 == 0) {
        return 2000;
      }
    }
    if (DAT_00462934 == 0) {
      local_c = DAT_00443d10;
    }
    else if (DAT_00462934 == 4) {
      local_c = FUN_004239e3(DAT_00453278,0x18);
    }
    else {
      local_c = FUN_004239e3(DAT_00443d10,8);
    }
    local_10 = local_c;
    iVar3 = (**(code **)(**(int **)(DAT_00458788 + 4 + param_1 * 0x20) + 0x74))
                      (*(undefined4 *)(DAT_00458788 + 4 + param_1 * 0x20),8,&local_10);
    if (iVar3 != 0) {
      FUN_0040d375(iVar3);
      FUN_0040d01a(s__s__d____failed_to_set_color_key_0044954c);
    }
    *(undefined4 *)(DAT_00458788 + 0x1c + param_1 * 0x20) = 1;
  }
  else if (iVar3 == 4) {
    if ((int)local_8 < 1) {
      FUN_0040d01a(s__s__d____error_illegal_mem_image_0044950c);
    }
    pvVar1 = LocalAlloc(0x40,local_8);
    *(HLOCAL *)(DAT_00458788 + param_1 * 0x20) = pvVar1;
    if (*(int *)(DAT_00458788 + param_1 * 0x20) == 0) {
      return 2000;
    }
    *(undefined4 *)(DAT_00458788 + 0x1c + param_1 * 0x20) = 1;
  }
  else {
    FUN_0040d01a(s__s__d____illegal_alloc_type__d_f_00449580);
  }
  return 0;
}



/* ==== FUN_0041a93a @ 0041a93a ==== 
 * signature: undefined4 __thiscall FUN_0041a93a(void * this, int param_1)
 * body: 0041a93a-0041aa4c
 */

undefined4 __thiscall FUN_0041a93a(void *this,int param_1)

{
  int iVar1;
  
  if ((param_1 < 0) || (DAT_00449114 <= param_1)) {
    FUN_0040d01a(s__s__d____index_out_of_mem_image_a_004495c0);
  }
  iVar1 = *(int *)(DAT_00458788 + 0x18 + param_1 * 0x20);
  if (iVar1 == 2) {
    if (*(int *)(DAT_00458788 + 0x1c + param_1 * 0x20) != 0) {
      *(undefined4 *)(DAT_00458788 + 0x1c + param_1 * 0x20) = 0;
      (**(code **)(**(int **)(DAT_00458788 + 4 + param_1 * 0x20) + 8))
                (*(undefined4 *)(DAT_00458788 + 4 + param_1 * 0x20));
    }
  }
  else if (iVar1 == 4) {
    if (*(int *)(DAT_00458788 + 0x1c + param_1 * 0x20) != 0) {
      *(undefined4 *)(DAT_00458788 + 0x1c + param_1 * 0x20) = 0;
      FUN_00429510(*(undefined **)(DAT_00458788 + param_1 * 0x20));
    }
  }
  else {
    FUN_0040d01a(s__s__d____illegal_alloc_type__d_f_00449600);
  }
  return 0;
}



/* ==== FUN_0041aa4d @ 0041aa4d ==== 
 * signature: undefined4 __cdecl FUN_0041aa4d(int param_1)
 * body: 0041aa4d-0041aab9
 */

undefined4 __cdecl FUN_0041aa4d(int param_1)

{
  undefined4 uVar1;
  
  if ((param_1 < 0) || (DAT_00449114 <= param_1)) {
    FUN_0040d01a(s__s__d____index_out_of_mem_image_a_00449640);
  }
  if (*(int *)(DAT_00458788 + 0x18 + param_1 * 0x20) == 2) {
    uVar1 = FUN_0040d770(*(int **)(DAT_00458788 + 4 + param_1 * 0x20));
    *(undefined4 *)(DAT_00458788 + param_1 * 0x20) = uVar1;
  }
  return 0;
}



/* ==== FUN_0041aaba @ 0041aaba ==== 
 * signature: undefined4 __cdecl FUN_0041aaba(int param_1, undefined4 * param_2)
 * body: 0041aaba-0041ab40
 */

undefined4 __cdecl FUN_0041aaba(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  if ((param_1 < 0) || (DAT_00449114 <= param_1)) {
    FUN_0040d01a(s__s__d____index_out_of_mem_image_a_00449680);
  }
  if (*(int *)(DAT_00458788 + 0x18 + param_1 * 0x20) == 2) {
    uVar1 = FUN_0040da45(*(int **)(DAT_00458788 + 4 + param_1 * 0x20),param_2);
    *(undefined4 *)(DAT_00458788 + param_1 * 0x20) = uVar1;
  }
  else {
    *param_2 = *(undefined4 *)(DAT_00458788 + 8 + param_1 * 0x20);
  }
  return 0;
}



/* ==== FUN_0041ab41 @ 0041ab41 ==== 
 * signature: undefined4 __cdecl FUN_0041ab41(int param_1)
 * body: 0041ab41-0041abae
 */

undefined4 __cdecl FUN_0041ab41(int param_1)

{
  if ((param_1 < 0) || (DAT_00449114 <= param_1)) {
    FUN_0040d01a(s__s__d____index_out_of_mem_image_a_004496c0);
  }
  if (*(int *)(DAT_00458788 + 0x18 + param_1 * 0x20) == 2) {
    FUN_0040dc0d(*(int **)(DAT_00458788 + 4 + param_1 * 0x20),
                 *(undefined4 *)(DAT_00458788 + param_1 * 0x20));
  }
  return 0;
}



/* ==== FUN_0041abaf @ 0041abaf ==== 
 * signature: undefined4 __cdecl FUN_0041abaf(LPCSTR param_1, LPCSTR param_2, int param_3)
 * body: 0041abaf-0041b0f2
 */

undefined4 __cdecl FUN_0041abaf(LPCSTR param_1,LPCSTR param_2,int param_3)

{
  undefined4 uVar1;
  uint uVar2;
  short *local_58;
  int local_54;
  uint local_50;
  short *local_4c;
  int local_48;
  uint local_44;
  short *local_40;
  int local_3c;
  uint local_38;
  uint local_34;
  uint local_30;
  short local_2c [2];
  int *local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int *local_c;
  short *local_8;
  
  if (DAT_00458794 == 0) {
    uVar1 = 0;
  }
  else {
    local_28 = (int *)FUN_00428370(param_1,&DAT_004496f4);
    if (local_28 == (int *)0x0) {
      uVar1 = 1000;
    }
    else {
      local_c = (int *)FUN_00428370(param_2,&DAT_004496f8);
      if (local_c == (int *)0x0) {
        FUN_004282c0(local_28);
        uVar1 = 1000;
      }
      else {
        DAT_0045878c = 0;
        for (local_20 = 0; -1 < *(int *)(param_3 + local_20 * 4); local_20 = local_20 + 1) {
          FUN_004286d0(local_c,*(int *)(param_3 + local_20 * 4) * 4 + -2,0);
          if ((local_c[3] & 0x20U) != 0) {
            FUN_0040d01a(s__s__d____index_file_seek_error___00449708);
          }
          FUN_00428770((char *)&local_1c,1,4,local_c);
          if ((local_c[3] & 0x20U) != 0) {
            FUN_004282c0(local_28);
            return 0x3e9;
          }
          FUN_004286d0(local_28,local_1c,0);
          if ((local_28[3] & 0x20U) != 0) {
            FUN_004282c0(local_28);
            return 0x3e9;
          }
          local_18 = *(int *)(param_3 + local_20 * 4);
          FUN_00428770((char *)(DAT_00458788 + 8 + local_18 * 0x20),1,2,local_28);
          FUN_00428770((char *)(DAT_00458788 + 0xc + local_18 * 0x20),1,2,local_28);
          FUN_00428770((char *)local_2c,1,2,local_28);
          *(int *)(DAT_00458788 + 0x10 + local_18 * 0x20) = (int)local_2c[0];
          FUN_00428770((char *)local_2c,1,2,local_28);
          *(int *)(DAT_00458788 + 0x14 + local_18 * 0x20) = (int)local_2c[0];
          local_10 = *(int *)(DAT_00458788 + 8 + local_18 * 0x20) *
                     *(int *)(DAT_00458788 + 0xc + local_18 * 0x20);
          DAT_0045878c = DAT_0045878c + local_10;
          FUN_0041a5fc(local_18);
          FUN_0041aaba(local_18,&local_24);
          local_8 = *(short **)(DAT_00458788 + local_18 * 0x20);
          switch(DAT_00462934) {
          case 0:
            FUN_0040cd46(s_pf_none_00449794);
            for (local_14 = 0; local_14 < *(int *)(DAT_00458788 + 0xc + local_18 * 0x20);
                local_14 = local_14 + 1) {
              FUN_00428770((char *)local_8,1,*(uint *)(DAT_00458788 + 8 + local_18 * 0x20),local_28)
              ;
              local_8 = (short *)((int)local_8 + local_24);
            }
            break;
          case 1:
            FUN_0040cd46(s_converting_to_16_bits_00449764);
            for (local_14 = 0; local_14 < *(int *)(DAT_00458788 + 0xc + local_18 * 0x20);
                local_14 = local_14 + 1) {
              local_4c = local_8;
              for (local_48 = 0; local_48 < *(int *)(DAT_00458788 + 8 + local_18 * 0x20);
                  local_48 = local_48 + 1) {
                FUN_00428770((char *)&local_44,1,1,local_28);
                uVar2 = FUN_004239e3(local_44 & 0xff,8);
                *local_4c = (short)uVar2;
                local_4c = local_4c + 1;
              }
              local_8 = (short *)((int)local_8 + local_24);
            }
            break;
          case 2:
            FUN_0040cd46(s_converting_to_24_bits_0044977c);
            for (local_14 = 0; local_14 < *(int *)(DAT_00458788 + 0xc + local_18 * 0x20);
                local_14 = local_14 + 1) {
              local_58 = local_8;
              for (local_54 = 0; local_54 < *(int *)(DAT_00458788 + 8 + local_18 * 0x20);
                  local_54 = local_54 + 1) {
                FUN_00428770((char *)&local_50,1,1,local_28);
                FUN_00423c13(local_50 & 0xff,8,local_58);
                local_58 = (short *)((int)local_58 + 3);
              }
              local_8 = (short *)((int)local_8 + local_24);
            }
            break;
          case 4:
            FUN_0040cd46(s_converting_from_24_to_16_bits_00449744);
            for (local_14 = 0; local_14 < *(int *)(DAT_00458788 + 0xc + local_18 * 0x20);
                local_14 = local_14 + 1) {
              local_40 = local_8;
              for (local_3c = 0; local_3c < *(int *)(DAT_00458788 + 8 + local_18 * 0x20);
                  local_3c = local_3c + 1) {
                FUN_00428770((char *)&local_34,1,1,local_28);
                FUN_00428770((char *)&local_38,1,1,local_28);
                FUN_00428770((char *)&local_30,1,1,local_28);
                uVar2 = FUN_004239e3(local_34 & 0xff | (local_38 & 0xff) << 8 |
                                     (local_30 & 0xff) << 0x10,0x18);
                *local_40 = (short)uVar2;
                local_40 = local_40 + 1;
              }
              local_8 = (short *)((int)local_8 + local_24);
            }
          }
          FUN_0041ab41(local_18);
        }
        FUN_004282c0(local_c);
        FUN_004282c0(local_28);
        uVar1 = 0;
      }
    }
  }
  return uVar1;
}



/* ==== FUN_0041b107 @ 0041b107 ==== 
 * signature: undefined4 __cdecl FUN_0041b107(void * param_1)
 * body: 0041b107-0041b14f
 */

undefined4 __cdecl FUN_0041b107(void *param_1)

{
  undefined4 local_8;
  
  if (DAT_00458794 != 0) {
    for (local_8 = 0; -1 < *(int *)((int)param_1 + local_8 * 4); local_8 = local_8 + 1) {
      FUN_0041a93a(param_1,*(int *)((int)param_1 + local_8 * 4));
    }
  }
  return 0;
}



/* ==== FUN_0041b150 @ 0041b150 ==== 
 * signature: undefined4 __stdcall FUN_0041b150(void)
 * body: 0041b150-0041b191
 */

undefined4 FUN_0041b150(void)

{
  undefined4 local_8;
  
  if (DAT_00458794 != 0) {
    for (local_8 = (void *)0x0; (int)local_8 < DAT_00449114; local_8 = (void *)((int)local_8 + 1)) {
      FUN_0041a93a(local_8,(int)local_8);
    }
  }
  return 0;
}



/* ==== FUN_0041b192 @ 0041b192 ==== 
 * signature: undefined4 __stdcall FUN_0041b192(void)
 * body: 0041b192-0041b256
 */

undefined4 FUN_0041b192(void)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int local_c;
  
  if (DAT_00458794 != 0) {
    FUN_0040cd46(s_starting_to_show_images_2_004497a0);
    for (local_c = 0; local_c < DAT_00449114; local_c = local_c + 1) {
      if (*(int *)(DAT_00458788 + local_c * 0x20) != 0) {
        uVar3 = 1;
        uVar1 = FUN_00428d70();
        iVar2 = (int)uVar1 % DAT_00443b90;
        uVar1 = FUN_00428d70();
        FUN_004160de(0,local_c,(int)uVar1 % DAT_00443b8c,iVar2,uVar3);
        iVar2 = FUN_00418190(0xd);
        if (iVar2 != 0) {
          return 0;
        }
        iVar2 = FUN_00418190(0x20);
        if (iVar2 != 0) {
          return 0;
        }
        iVar2 = FUN_00418190(0x1b);
        if (iVar2 != 0) {
          return 0;
        }
      }
    }
    FUN_0040cd46(s_done_show_images_004497bc);
  }
  return 0;
}



/* ==== FUN_0041b257 @ 0041b257 ==== 
 * signature: undefined4 __cdecl FUN_0041b257(LPCSTR param_1, uint param_2)
 * body: 0041b257-0041b78a
 */

undefined4 __cdecl FUN_0041b257(LPCSTR param_1,uint param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  short *local_64;
  int local_60;
  uint local_5c;
  short *local_58;
  int local_54;
  uint local_50;
  short *local_4c;
  int local_48;
  uint local_44;
  uint local_40;
  uint local_3c;
  short local_38 [2];
  int *local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  short local_20 [2];
  short local_1c [2];
  short local_18 [2];
  int local_14;
  short *local_10;
  short local_c [2];
  uint local_8;
  
  local_8 = 0;
  local_24 = 4;
  local_34 = (int *)FUN_00428370(param_1,&DAT_004497d0);
  if (local_34 == (int *)0x0) {
    uVar1 = 1000;
  }
  else {
    FUN_00429560(local_34);
    FUN_00428770((char *)local_18,1,2,local_34);
    DAT_00449114 = local_18[0] + 1;
    FUN_0040cd46(s__s_maxmemimages____d_004497d4);
    local_8 = (uint)((param_2 & 1) == 1);
    local_24 = param_2 - local_8;
    iVar2 = FUN_0041a482(DAT_00449114,local_24);
    if (iVar2 == 0) {
      if (local_8 == 0) {
        if (DAT_00458790 != 0) {
          for (local_2c = 0; local_2c < DAT_00449114; local_2c = local_2c + 1) {
            *(undefined4 *)(DAT_00458788 + local_2c * 0x20) = 0;
            *(undefined4 *)(DAT_00458788 + 0x1c + local_2c * 0x20) = 0;
            *(int *)(DAT_00458788 + 0x18 + local_2c * 0x20) = local_24;
          }
        }
      }
      else {
        DAT_00458794 = 1;
        FUN_0040cd46(s__s_allocating_images_004497ec);
        for (local_2c = 0; local_2c < DAT_00449114; local_2c = local_2c + 1) {
          FUN_0040cd46(s__s_allocating_image__d_00449804);
          FUN_00428770((char *)local_38,1,2,local_34);
          FUN_00428770((char *)local_20,1,2,local_34);
          FUN_00428770((char *)local_1c,1,2,local_34);
          FUN_00428770((char *)local_c,1,2,local_34);
          *(int *)(DAT_00458788 + 8 + local_2c * 0x20) = (int)local_38[0];
          *(int *)(DAT_00458788 + 0xc + local_2c * 0x20) = (int)local_20[0];
          *(int *)(DAT_00458788 + 0x10 + local_2c * 0x20) = (int)local_1c[0];
          *(int *)(DAT_00458788 + 0x14 + local_2c * 0x20) = (int)local_c[0];
          local_14 = *(int *)(DAT_00458788 + 8 + local_2c * 0x20) *
                     *(int *)(DAT_00458788 + 0xc + local_2c * 0x20);
          FUN_0041a5fc(local_2c);
          FUN_0041aaba(local_2c,&local_30);
          local_10 = *(short **)(DAT_00458788 + local_2c * 0x20);
          switch(DAT_00462934) {
          case 0:
            for (local_28 = 0; local_28 < local_20[0]; local_28 = local_28 + 1) {
              FUN_00428770((char *)local_10,1,(int)local_38[0],local_34);
              local_10 = (short *)((int)local_10 + local_30);
            }
            break;
          case 1:
            for (local_28 = 0; local_28 < local_20[0]; local_28 = local_28 + 1) {
              local_58 = local_10;
              for (local_54 = 0; local_54 < local_38[0]; local_54 = local_54 + 1) {
                FUN_00428770((char *)&local_50,1,1,local_34);
                uVar3 = FUN_004239e3(local_50 & 0xff,8);
                *local_58 = (short)uVar3;
                local_58 = local_58 + 1;
              }
              local_10 = (short *)((int)local_10 + local_30);
            }
            break;
          case 2:
            for (local_28 = 0; local_28 < local_20[0]; local_28 = local_28 + 1) {
              local_64 = local_10;
              for (local_60 = 0; local_60 < local_38[0]; local_60 = local_60 + 1) {
                FUN_00428770((char *)&local_5c,1,1,local_34);
                FUN_00423c13(local_5c & 0xff,8,local_64);
                local_64 = (short *)((int)local_64 + 3);
              }
              local_10 = (short *)((int)local_10 + local_30);
            }
            break;
          case 4:
            FUN_0040cd46(s_converting_from_24_to_16_bits_0044981c);
            for (local_28 = 0; local_28 < *(int *)(DAT_00458788 + 0xc + local_2c * 0x20);
                local_28 = local_28 + 1) {
              local_4c = local_10;
              for (local_48 = 0; local_48 < *(int *)(DAT_00458788 + 8 + local_2c * 0x20);
                  local_48 = local_48 + 1) {
                FUN_00428770((char *)&local_40,1,1,local_34);
                FUN_00428770((char *)&local_44,1,1,local_34);
                FUN_00428770((char *)&local_3c,1,1,local_34);
                uVar3 = FUN_004239e3(local_40 & 0xff | (local_44 & 0xff) << 8 |
                                     (local_3c & 0xff) << 0x10,0x18);
                *local_4c = (short)uVar3;
                local_4c = local_4c + 1;
              }
              local_10 = (short *)((int)local_10 + local_30);
            }
          }
          FUN_0041ab41(local_2c);
          if ((local_34[3] & 0x20U) != 0) {
            DAT_00458794 = 0;
            FUN_004282c0(local_34);
            return 0x3e9;
          }
        }
        FUN_0040cd46(s__s_allocating_images_done_0044983c);
      }
      FUN_004282c0(local_34);
      DAT_00458794 = 1;
      uVar1 = 0;
    }
    else {
      uVar1 = 2000;
    }
  }
  return uVar1;
}



/* ==== FUN_0041b7a0 @ 0041b7a0 ==== 
 * signature: char * __cdecl FUN_0041b7a0(int param_1)
 * body: 0041b7a0-0041b860
 */

char * __cdecl FUN_0041b7a0(int param_1)

{
  if (param_1 < -0x7ffbfeef) {
    if (param_1 == -0x7ffbfef0) {
      return s_object_doesn_t_support_aggregati_00449a48;
    }
    if (param_1 == -0x7fffbfff) {
      return s_this_function_is_not_supported_a_00449b1c;
    }
  }
  else if (param_1 < -0x7ff8ffa8) {
    if (param_1 == -0x7ff8ffa9) {
      return s_invalid_parameters_passed_to_thi_004499b4;
    }
    if (param_1 == -0x7ff8fff2) {
      return s_not_enough_memory_free_for_the_d_00449a6c;
    }
  }
  else {
    switch(param_1) {
    case -0x7787fff6:
      return s_request_failed_because_resources_00449940;
    case -0x7787ffce:
      return s_this_function_is_not_valid_for_t_004499e0;
    case -0x7787ffba:
      return s_caller_doesn_t_have_the_priority_00449aa4;
    case -0x7787ff9c:
      return s_specified_format_is_not_supporte_00449990;
    case -0x7787ff88:
      return s_no_sound_driver_is_installed_ava_00449a20;
    case -0x7787ff56:
      return s_unitialized_error___call_the_ini_00449ae4;
    }
  }
  return s_error_unidentified_00449b48;
}



/* ==== FUN_0041b91e @ 0041b91e ==== 
 * signature: undefined4 __cdecl FUN_0041b91e(int param_1)
 * body: 0041b91e-0041b982
 */

undefined4 __cdecl FUN_0041b91e(int param_1)

{
  undefined4 uVar1;
  
  if (DAT_004587cc == 0) {
    DAT_004587b0 = LocalAlloc(0x40,param_1 * 0xd8);
    if (DAT_004587b0 == (HLOCAL)0x0) {
      FUN_0040d01a(s__s__d____not_enough_memory_to_re_00449b5c);
      uVar1 = 2000;
    }
    else {
      DAT_004587c4 = param_1;
      DAT_004587c8 = 0;
      DAT_004587cc = 1;
      uVar1 = 0;
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}



/* ==== FUN_0041b983 @ 0041b983 ==== 
 * signature: int __stdcall FUN_0041b983(void)
 * body: 0041b983-0041b9ad
 */

int FUN_0041b983(void)

{
  int iVar1;
  
  if (DAT_004587c8 < DAT_004587c4) {
    iVar1 = DAT_004587c8;
    DAT_004587c8 = DAT_004587c8 + 1;
  }
  else {
    iVar1 = -1;
  }
  return iVar1;
}



/* ==== FUN_0041b9ae @ 0041b9ae ==== 
 * signature: undefined4 __stdcall FUN_0041b9ae(undefined4 * param_1, uint * param_2, uint * param_3)
 * body: 0041b9ae-0041bacc
 */

undefined4 FUN_0041b9ae(undefined4 *param_1,uint *param_2,uint *param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  char *_Str1;
  undefined4 *puVar4;
  
  iVar1 = FUN_0041b983();
  if (iVar1 == -1) {
    uVar2 = 0;
  }
  else {
    FUN_0040cd46(s__s___s_00449b94);
    FUN_004292c0((uint *)(DAT_004587b0 + 0x10 + iVar1 * 0xd8),param_2);
    FUN_004292c0((uint *)(DAT_004587b0 + 0x74 + iVar1 * 0xd8),param_3);
    iVar3 = __strcmpi((char *)param_3,s_SB16_VXD_00449b9c);
    if (iVar3 == 0) {
      FUN_0040cd46(s_sb16_driver_found__d_00449ba8);
      DAT_00449938 = iVar1;
    }
    _Str1 = _strrchr((char *)param_3,0x2e);
    if (_Str1 != (char *)0x0) {
      iVar3 = __strcmpi(_Str1,&DAT_00449bc0);
      if (iVar3 == 0) {
        FUN_0040cd46(s_secondary_driver_found__d_00449bc8);
        DAT_0044993c = iVar1;
      }
    }
    if (param_1 != (undefined4 *)0x0) {
      puVar4 = (undefined4 *)(DAT_004587b0 + iVar1 * 0xd8);
      *puVar4 = *param_1;
      puVar4[1] = param_1[1];
      puVar4[2] = param_1[2];
      puVar4[3] = param_1[3];
    }
    uVar2 = 1;
  }
  return uVar2;
}



/* ==== FUN_0041bacd @ 0041bacd ==== 
 * signature: int __stdcall FUN_0041bacd(void)
 * body: 0041bacd-0041bafa
 */

int FUN_0041bacd(void)

{
  int iVar1;
  
  iVar1 = FUN_0041b91e(0x14);
  if (iVar1 == 0) {
    DirectSoundEnumerateA(FUN_0041b9ae,0);
    iVar1 = 0;
  }
  return iVar1;
}



/* ==== FUN_0041bafb @ 0041bafb ==== 
 * signature: undefined4 __cdecl FUN_0041bafb(int param_1, undefined2 param_2, int param_3, int param_4)
 * body: 0041bafb-0041bc58
 */

undefined4 __cdecl FUN_0041bafb(int param_1,undefined2 param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  undefined2 local_2c;
  short local_2a;
  int local_28;
  int local_24;
  undefined2 local_20;
  undefined2 local_1e;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_c;
  int local_8;
  
  _memset(&local_2c,0,0x10);
  local_2c = 1;
  local_2a = (param_4 != 0) + 1;
  local_28 = param_1;
  local_20 = (undefined2)param_3;
  local_24 = param_3 * param_1;
  local_1e = param_2;
  _memset(&local_1c,0,0x14);
  local_1c = 0x14;
  local_18 = 1;
  local_14 = 0;
  local_c = 0;
  local_8 = (**(code **)(*DAT_004587a4 + 0xc))(DAT_004587a4,&local_1c,&DAT_004587ac,0);
  if (local_8 == 0) {
    local_8 = (**(code **)(*DAT_004587ac + 0x38))(DAT_004587ac,&local_2c);
    if (local_8 == 0) {
      local_8 = (**(code **)(*DAT_004587ac + 0x30))(DAT_004587ac,0,0,1);
      if (local_8 != 0) {
        FUN_0041b7a0(local_8);
        FUN_0040d01a(s__s__d____error_starting_primary_s_00449c5c);
      }
      uVar1 = 0;
    }
    else {
      FUN_0041b7a0(local_8);
      FUN_0040cd46(s__s__d____error_setting_format____00449c28);
      uVar1 = 0x2afa;
    }
  }
  else {
    FUN_0041b7a0(local_8);
    FUN_0040cd46(s__s__d____error_creating_sound_bu_00449bf0);
    uVar1 = 0x2afa;
  }
  return uVar1;
}



/* ==== FUN_0041bc59 @ 0041bc59 ==== 
 * signature: undefined4 __cdecl FUN_0041bc59(int param_1, undefined2 param_2, int param_3, int param_4)
 * body: 0041bc59-0041bdb6
 */

undefined4 __cdecl FUN_0041bc59(int param_1,undefined2 param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  undefined2 local_2c;
  short local_2a;
  int local_28;
  int local_24;
  undefined2 local_20;
  undefined2 local_1e;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_c;
  int local_8;
  
  _memset(&local_2c,0,0x10);
  local_2c = 1;
  local_2a = (param_4 != 0) + 1;
  local_28 = param_1;
  local_20 = (undefined2)param_3;
  local_24 = param_3 * param_1;
  local_1e = param_2;
  _memset(&local_1c,0,0x14);
  local_1c = 0x14;
  local_18 = 0x11;
  local_14 = 0;
  local_c = 0;
  local_8 = (**(code **)(*DAT_004587a4 + 0xc))(DAT_004587a4,&local_1c,&DAT_004587ac,0);
  if (local_8 == 0) {
    local_8 = (**(code **)(*DAT_004587ac + 0x38))(DAT_004587ac,&local_2c);
    if (local_8 == 0) {
      local_8 = (**(code **)(*DAT_004587ac + 0x30))(DAT_004587ac,0,0,1);
      if (local_8 != 0) {
        FUN_0041b7a0(local_8);
        FUN_0040d01a(s__s__d____error_starting_primary_s_00449d08);
      }
      uVar1 = 0;
    }
    else {
      FUN_0041b7a0(local_8);
      FUN_0040cd46(s__s__d____error_setting_format____00449cd4);
      uVar1 = 0x2afa;
    }
  }
  else {
    FUN_0041b7a0(local_8);
    FUN_0040cd46(s__s__d____error_creating_sound_bu_00449c9c);
    uVar1 = 0x2afa;
  }
  return uVar1;
}



/* ==== FUN_0041bdb7 @ 0041bdb7 ==== 
 * signature: undefined4 __cdecl FUN_0041bdb7(undefined4 param_1, int param_2, undefined2 param_3, int param_4, int param_5)
 * body: 0041bdb7-0041be7a
 */

undefined4 __cdecl
FUN_0041bdb7(undefined4 param_1,int param_2,undefined2 param_3,int param_4,int param_5)

{
  undefined2 local_30;
  short local_2e;
  int local_2c;
  int local_28;
  undefined2 local_24;
  undefined2 local_22;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined2 *local_10;
  int local_c;
  undefined4 local_8;
  
  _memset(&local_30,0,0x10);
  local_30 = 1;
  local_2e = (param_5 != 0) + 1;
  local_2c = param_2;
  local_24 = (undefined2)param_4;
  local_28 = param_4 * param_2;
  local_22 = param_3;
  _memset(&local_20,0,0x14);
  local_20 = 0x14;
  local_1c = 0xe8;
  local_18 = param_1;
  local_10 = &local_30;
  local_c = (**(code **)(*DAT_004587a4 + 0xc))(DAT_004587a4,&local_20,&local_8,0);
  if (local_c != 0) {
    FUN_0041b7a0(local_c);
    FUN_0040d01a(s__s__d____error_creating_sound_bu_00449d48);
  }
  return local_8;
}



/* ==== FUN_0041be7b @ 0041be7b ==== 
 * signature: undefined4 __cdecl FUN_0041be7b(undefined4 * param_1, undefined4 param_2, undefined4 param_3, int param_4, undefined2 param_5, int param_6, int param_7)
 * body: 0041be7b-0041bf82
 */

undefined4 __cdecl
FUN_0041be7b(undefined4 *param_1,undefined4 param_2,undefined4 param_3,int param_4,
            undefined2 param_5,int param_6,int param_7)

{
  undefined2 local_2c;
  short local_2a;
  int local_28;
  int local_24;
  undefined2 local_20;
  undefined2 local_1e;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined2 *local_c;
  int local_8;
  
  _memset(&local_2c,0,0x10);
  local_2c = 1;
  local_2a = (param_7 != 0) + 1;
  local_28 = param_4;
  local_20 = (undefined2)param_6;
  local_24 = param_6 * param_4;
  local_1e = param_5;
  _memset(&local_1c,0,0x14);
  local_1c = 0x14;
  local_18 = 0xb8;
  local_14 = param_3;
  local_c = &local_2c;
  local_8 = (**(code **)(*DAT_004587a4 + 0xc))(DAT_004587a4,&local_1c,param_1,0);
  if (local_8 != 0) {
    FUN_0041b7a0(local_8);
    FUN_0040d01a(s__s__d____error_creating_sound_bu_00449d80);
  }
  local_8 = (*(code *)**(undefined4 **)*param_1)(*param_1,&DAT_00433820,param_2);
  if (local_8 != 0) {
    FUN_0041b7a0(local_8);
    FUN_0040d01a(s__s__d____error_creating_3d_sound_00449db8);
  }
  return 0;
}



/* ==== FUN_0041bf83 @ 0041bf83 ==== 
 * signature: undefined4 __cdecl FUN_0041bf83(undefined4 param_1)
 * body: 0041bf83-0041bfd6
 */

undefined4 __cdecl FUN_0041bf83(undefined4 param_1)

{
  int iVar1;
  undefined4 local_8;
  
  iVar1 = (**(code **)(*DAT_004587a4 + 0x14))(DAT_004587a4,param_1,&local_8);
  if (iVar1 != 0) {
    FUN_0041b7a0(iVar1);
    FUN_0040d01a(s__s__d____error_duplicating_sound_00449df4);
  }
  return local_8;
}



/* ==== FUN_0041bfd7 @ 0041bfd7 ==== 
 * signature: undefined4 __cdecl FUN_0041bfd7(int param_1)
 * body: 0041bfd7-0041c0a9
 */

undefined4 __cdecl FUN_0041bfd7(int param_1)

{
  undefined4 uVar1;
  uint local_c;
  int local_8;
  
  if (DAT_004587d0 == 0) {
    uVar1 = 0;
  }
  else {
    if ((param_1 < 0) || (DAT_004587a8 < param_1)) {
      FUN_0040d01a(s__s__d____illegal_sound_buffer_in_00449e30);
    }
    if (*(int *)(DAT_004587b4 + 0x30 + param_1 * 0x44) == 0) {
      uVar1 = 0;
    }
    else {
      local_8 = (**(code **)(**(int **)(DAT_004587b4 + 0x28 + param_1 * 0x44) + 0x24))
                          (*(undefined4 *)(DAT_004587b4 + 0x28 + param_1 * 0x44),&local_c);
      if (local_8 != 0) {
        FUN_0041b7a0(local_8);
        FUN_0040d01a(s__s__d____getting_sound_status_fa_00449e70);
      }
      if ((local_c & 1) == 1) {
        uVar1 = 1;
      }
      else {
        uVar1 = 0;
      }
    }
  }
  return uVar1;
}



/* ==== FUN_0041c0aa @ 0041c0aa ==== 
 * signature: undefined4 __cdecl FUN_0041c0aa(int param_1)
 * body: 0041c0aa-0041c2f9
 */

undefined4 __cdecl FUN_0041c0aa(int param_1)

{
  undefined4 uVar1;
  uint local_c;
  int local_8;
  
  if (DAT_004587d0 == 0) {
    uVar1 = 0;
  }
  else {
    if ((param_1 < 0) || (DAT_004587a8 < param_1)) {
      FUN_0040d01a(s__s__d____illegal_sound_buffer_in_00449eac);
    }
    if (*(int *)(DAT_004587b4 + 0x30 + param_1 * 0x44) == 0) {
      uVar1 = 0;
    }
    else {
      local_8 = (**(code **)(**(int **)(DAT_004587b4 + 0x28 + param_1 * 0x44) + 0x24))
                          (*(undefined4 *)(DAT_004587b4 + 0x28 + param_1 * 0x44),&local_c);
      if (local_8 != 0) {
        FUN_0041b7a0(local_8);
        FUN_0040d01a(s__s__d____getting_sound_status_fa_00449eec);
      }
      if ((local_c & 1) == 1) {
        if (*(int *)(DAT_004587b4 + 0x30 + param_1 * 0x44) == 1) {
          local_8 = (**(code **)(**(int **)(DAT_004587b4 + 0x28 + param_1 * 0x44) + 0x48))
                              (*(undefined4 *)(DAT_004587b4 + 0x28 + param_1 * 0x44));
          if (local_8 != 0) {
            FUN_0041b7a0(local_8);
            FUN_0040d01a(s__s__d____error_stopping_sound_bu_00449f28);
          }
          if ((local_c & 4) == 0) {
            *(undefined4 *)(DAT_004587b4 + 0x30 + param_1 * 0x44) = 2;
          }
          else {
            *(undefined4 *)(DAT_004587b4 + 0x30 + param_1 * 0x44) = 3;
          }
        }
        else {
          if (*(int *)(DAT_004587b4 + 0x30 + param_1 * 0x44) == 3) {
            local_8 = (**(code **)(**(int **)(DAT_004587b4 + 0x28 + param_1 * 0x44) + 0x30))
                                (*(undefined4 *)(DAT_004587b4 + 0x28 + param_1 * 0x44),0,0,1);
            if (local_8 != 0) {
              FUN_0041b7a0(local_8);
              FUN_0040d01a(s__s__d____error_releasing_sound_b_00449f60);
            }
          }
          else {
            local_8 = (**(code **)(**(int **)(DAT_004587b4 + 0x28 + param_1 * 0x44) + 0x30))
                                (*(undefined4 *)(DAT_004587b4 + 0x28 + param_1 * 0x44),0,0,0);
            if (local_8 != 0) {
              FUN_0041b7a0(local_8);
              FUN_0040d01a(s__s__d____error_releasing_sound_b_00449f9c);
            }
          }
          *(undefined4 *)(DAT_004587b4 + 0x30 + param_1 * 0x44) = 1;
        }
        uVar1 = 1;
      }
      else {
        uVar1 = 0;
      }
    }
  }
  return uVar1;
}



/* ==== FUN_0041c2fa @ 0041c2fa ==== 
 * signature: undefined4 __stdcall FUN_0041c2fa(void)
 * body: 0041c2fa-0041c34f
 */

undefined4 FUN_0041c2fa(void)

{
  undefined4 local_8;
  
  if (DAT_004587d0 != 0) {
    for (local_8 = 0; local_8 < DAT_004587a8; local_8 = local_8 + 1) {
      if (*(int *)(DAT_004587b4 + 0x30 + local_8 * 0x44) != 0) {
        FUN_0041c0aa(local_8);
      }
    }
  }
  return 0;
}



/* ==== FUN_0041c350 @ 0041c350 ==== 
 * signature: undefined4 __cdecl FUN_0041c350(int param_1)
 * body: 0041c350-0041c4cc
 */

undefined4 __cdecl FUN_0041c350(int param_1)

{
  undefined4 uVar1;
  uint local_c;
  int local_8;
  
  if (DAT_004587d0 == 0) {
    uVar1 = 0;
  }
  else {
    if ((param_1 < 0) || (DAT_004587a8 < param_1)) {
      FUN_0040d01a(s__s__d____illegal_sound_buffer_in_00449fd8);
    }
    if (*(int *)(DAT_004587b4 + 0x30 + param_1 * 0x44) == 0) {
      uVar1 = 0;
    }
    else {
      local_8 = (**(code **)(**(int **)(DAT_004587b4 + 0x28 + param_1 * 0x44) + 0x24))
                          (*(undefined4 *)(DAT_004587b4 + 0x28 + param_1 * 0x44),&local_c);
      if (local_8 != 0) {
        FUN_0041b7a0(local_8);
        FUN_0040d01a(s__s__d____getting_sound_status_fa_0044a018);
      }
      if ((local_c & 1) == 1) {
        local_8 = (**(code **)(**(int **)(DAT_004587b4 + 0x28 + param_1 * 0x44) + 0x48))
                            (*(undefined4 *)(DAT_004587b4 + 0x28 + param_1 * 0x44));
        if (local_8 != 0) {
          FUN_0041b7a0(local_8);
          FUN_0040d01a(s__s__d____error_releasing_sound_b_0044a054);
        }
        local_8 = (**(code **)(**(int **)(DAT_004587b4 + 0x28 + param_1 * 0x44) + 0x34))
                            (*(undefined4 *)(DAT_004587b4 + 0x28 + param_1 * 0x44),0);
        if (local_8 != 0) {
          FUN_0041b7a0(local_8);
          FUN_0040d01a(s__s__d____error_releasing_sound_b_0044a090);
        }
        uVar1 = 1;
      }
      else {
        uVar1 = 0;
      }
    }
  }
  return uVar1;
}



/* ==== FUN_0041c4cd @ 0041c4cd ==== 
 * signature: undefined4 __stdcall FUN_0041c4cd(void)
 * body: 0041c4cd-0041c522
 */

undefined4 FUN_0041c4cd(void)

{
  undefined4 local_8;
  
  if (DAT_004587d0 != 0) {
    for (local_8 = 0; local_8 < DAT_004587a8; local_8 = local_8 + 1) {
      if (*(int *)(DAT_004587b4 + 0x30 + local_8 * 0x44) != 0) {
        FUN_0041c350(local_8);
      }
    }
  }
  return 0;
}



/* ==== FUN_0041c523 @ 0041c523 ==== 
 * signature: undefined4 __stdcall FUN_0041c523(void)
 * body: 0041c523-0041c600
 */

undefined4 FUN_0041c523(void)

{
  undefined4 local_8;
  
  if (DAT_004587d0 != 0) {
    FUN_0041c4cd();
    for (local_8 = 0; local_8 < DAT_004587a8; local_8 = local_8 + 1) {
      if (*(int *)(DAT_004587b4 + 0x30 + local_8 * 0x44) != 0) {
        if (*(int *)(DAT_004587b4 + 0x34 + local_8 * 0x44) == 1) {
          (**(code **)(**(int **)(DAT_004587b4 + 0x2c + local_8 * 0x44) + 8))
                    (*(undefined4 *)(DAT_004587b4 + 0x2c + local_8 * 0x44));
        }
        (**(code **)(**(int **)(DAT_004587b4 + 0x28 + local_8 * 0x44) + 8))
                  (*(undefined4 *)(DAT_004587b4 + 0x28 + local_8 * 0x44));
        *(undefined4 *)(DAT_004587b4 + 0x30 + local_8 * 0x44) = 0;
        *(undefined4 *)(DAT_004587b4 + 0x38 + local_8 * 0x44) = 0;
      }
    }
  }
  return 0;
}



/* ==== FUN_0041c601 @ 0041c601 ==== 
 * signature: undefined4 __cdecl FUN_0041c601(int param_1)
 * body: 0041c601-0041c6ba
 */

undefined4 __cdecl FUN_0041c601(int param_1)

{
  if (DAT_004587d0 != 0) {
    if ((param_1 < 0) || (DAT_004587a8 < param_1)) {
      FUN_0040d01a(s__s__d____illegal_sound_buffer_in_0044a0cc);
    }
    if (*(int *)(DAT_004587b4 + 0x30 + param_1 * 0x44) != 0) {
      FUN_0041c350(param_1);
      (**(code **)(**(int **)(DAT_004587b4 + 0x28 + param_1 * 0x44) + 8))
                (*(undefined4 *)(DAT_004587b4 + 0x28 + param_1 * 0x44));
      *(undefined4 *)(DAT_004587b4 + 0x30 + param_1 * 0x44) = 0;
      *(undefined4 *)(DAT_004587b4 + 0x38 + param_1 * 0x44) = 0;
    }
  }
  return 0;
}



/* ==== FUN_0041c6bb @ 0041c6bb ==== 
 * signature: int __cdecl FUN_0041c6bb(char * param_1, undefined4 param_2, int param_3, int param_4)
 * body: 0041c6bb-0041c734
 */

int __cdecl FUN_0041c6bb(char *param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  int local_8;
  
  local_8 = param_3;
  do {
    if (DAT_004587a8 <= local_8) {
      return -1;
    }
    if ((*(int *)(DAT_004587b4 + 0x30 + local_8 * 0x44) != 0) &&
       (iVar1 = __strcmpi((char *)(DAT_004587b4 + local_8 * 0x44),param_1), iVar1 == 0)) {
      if (param_4 == 0) {
        return local_8;
      }
      iVar1 = FUN_0041bfd7(local_8);
      if (iVar1 == 0) {
        return local_8;
      }
    }
    local_8 = local_8 + 1;
  } while( true );
}



/* ==== FUN_0041c735 @ 0041c735 ==== 
 * signature: int __stdcall FUN_0041c735(void)
 * body: 0041c735-0041c797
 */

int FUN_0041c735(void)

{
  int local_8;
  
  local_8 = 0;
  while( true ) {
    if (DAT_004587a8 <= local_8) {
      return -1;
    }
    if (*(int *)(DAT_004587b4 + 0x30 + local_8 * 0x44) == 0) break;
    FUN_0040cd46(s__d_used__d_0044a100);
    local_8 = local_8 + 1;
  }
  return local_8;
}



/* ==== FUN_0041c798 @ 0041c798 ==== 
 * signature: int __cdecl FUN_0041c798(int param_1)
 * body: 0041c798-0041c80e
 */

int __cdecl FUN_0041c798(int param_1)

{
  int local_8;
  
  local_8 = 0;
  while( true ) {
    if (DAT_004587a8 <= local_8) {
      return -1;
    }
    if ((*(int *)(DAT_004587b4 + 0x34 + local_8 * 0x44) == param_1) &&
       (*(int *)(DAT_004587b4 + 0x30 + local_8 * 0x44) == 0)) break;
    FUN_0040cd46(s__d_used__d_0044a10c);
    local_8 = local_8 + 1;
  }
  return local_8;
}



/* ==== FUN_0041c80f @ 0041c80f ==== 
 * signature: uint __cdecl FUN_0041c80f(uint param_1)
 * body: 0041c80f-0041c9c3
 */

uint __cdecl FUN_0041c80f(uint param_1)

{
  int iVar1;
  uint local_10;
  uint local_c;
  
  local_c = (uint)(param_1 == 0);
  for (local_10 = 0; (int)local_10 < DAT_004587a8; local_10 = local_10 + 1) {
    if ((((local_10 != local_c) && (local_10 != param_1)) &&
        (iVar1 = FUN_0041bfd7(local_10), iVar1 == 0)) &&
       (*(int *)(DAT_004587b4 + 0x38 + local_10 * 0x44) <
        *(int *)(DAT_004587b4 + 0x38 + local_c * 0x44))) {
      local_c = local_10;
    }
  }
  FUN_0040cd46(s_deleting__d_0044a118);
  iVar1 = (**(code **)(**(int **)(DAT_004587b4 + 0x28 + local_c * 0x44) + 0x48))
                    (*(undefined4 *)(DAT_004587b4 + 0x28 + local_c * 0x44));
  if (iVar1 != 0) {
    FUN_0041b7a0(iVar1);
    FUN_0040d01a(s__s__d____error_releasing_sound_b_0044a134);
  }
  (**(code **)(**(int **)(DAT_004587b4 + 0x28 + local_c * 0x44) + 8))
            (*(undefined4 *)(DAT_004587b4 + 0x28 + local_c * 0x44));
  *(undefined4 *)(DAT_004587b4 + 0x30 + local_c * 0x44) = 0;
  *(undefined4 *)(DAT_004587b4 + 0x38 + local_c * 0x44) = 0;
  for (local_10 = 0; (int)local_10 < DAT_004587a8; local_10 = local_10 + 1) {
    if (((*(int *)(DAT_004587b4 + 0x38 + local_10 * 0x44) != 10000) && (local_10 != local_c)) &&
       (1 < *(int *)(DAT_004587b4 + 0x38 + local_10 * 0x44))) {
      *(int *)(DAT_004587b4 + 0x38 + local_10 * 0x44) =
           *(int *)(DAT_004587b4 + 0x38 + local_10 * 0x44) + -1;
    }
  }
  return local_c;
}



/* ==== FUN_0041c9c4 @ 0041c9c4 ==== 
 * signature: undefined __stdcall FUN_0041c9c4(void)
 * body: 0041c9c4-0041ca2b
 */

void FUN_0041c9c4(void)

{
  if (DAT_004587d0 != 0) {
    FUN_0041c523();
    (**(code **)(*DAT_004587a4 + 8))(DAT_004587a4);
    LocalReAlloc(DAT_004587b4,0,2);
    DAT_004587d0 = 0;
    DAT_004587d4 = 0;
    DAT_004587d8 = 0;
    DAT_004587dc = 0;
    DAT_004587e0 = 0;
  }
  return;
}



/* ==== FUN_0041ca2c @ 0041ca2c ==== 
 * signature: undefined4 __cdecl FUN_0041ca2c(int param_1)
 * body: 0041ca2c-0041cabd
 */

undefined4 __cdecl FUN_0041ca2c(int param_1)

{
  int iVar1;
  int local_8;
  
  local_8 = 0xd;
  while( true ) {
    if (local_8 < 1) {
      return 0;
    }
    iVar1 = FUN_0041cabe(param_1,local_8);
    if (iVar1 == 0x2af9) break;
    if (iVar1 != 0x2afa) {
      FUN_0040cd46(s_Sound_mode_used___d___freq__d__b_0044a164);
      return 1;
    }
    local_8 = local_8 + -1;
  }
  return 0;
}



/* ==== FUN_0041cabe @ 0041cabe ==== 
 * signature: undefined4 __cdecl FUN_0041cabe(int param_1, int param_2)
 * body: 0041cabe-0041ce62
 */

undefined4 __cdecl FUN_0041cabe(int param_1,int param_2)

{
  int iVar1;
  int local_c;
  
  FUN_0041bacd();
  if (DAT_004587d0 != 0) {
    return 0;
  }
  if (DAT_004587d4 == 0) {
    if (DAT_00449938 == -1) {
      if (DAT_0044993c == -1) {
        FUN_0040cd46(s_Using_default_driver_0044a2b0);
        iVar1 = DirectSoundCreate(0,&DAT_004587a4,0);
        if (iVar1 != 0) {
          FUN_0041b7a0(iVar1);
          FUN_0040cd46(s__s__d____error_creating_sound_ob_0044a2d4);
          return 0x2af9;
        }
        DAT_004587d4 = 1;
        FUN_0040cd46(s_Default_driver_init_failure___No_0044a300);
      }
      else {
        FUN_0040cd46(s_Attempting_to_use_secondary_driv_0044a21c);
        iVar1 = DirectSoundCreate(DAT_004587b0 + DAT_0044993c * 0xd8,&DAT_004587a4,0);
        if (iVar1 != 0) {
          FUN_0041b7a0(iVar1);
          FUN_0040cd46(s__s__d____error_creating_sound_ob_0044a24c);
          return 0x2af9;
        }
        DAT_004587d4 = 1;
        FUN_0040cd46(s_Attempting_to_use_secondary__unk_0044a278);
      }
    }
    else {
      FUN_0040cd46(s_Attempting_to_use_sb16_driver_0044a198);
      iVar1 = DirectSoundCreate(DAT_004587b0 + DAT_00449938 * 0xd8,&DAT_004587a4,0);
      if (iVar1 != 0) {
        FUN_0041b7a0(iVar1);
        FUN_0040cd46(s__s__d____error_creating_sound_ob_0044a1c4);
        return 0x2af9;
      }
      DAT_004587d4 = 1;
      FUN_0040cd46(s_Attempting_to_use_sb16_driver_su_0044a1f0);
    }
  }
  if (DAT_004587d8 == 0) {
    iVar1 = (**(code **)(*DAT_004587a4 + 0x18))(DAT_004587a4,DAT_00453234,3);
    if ((iVar1 != 0) != 0) {
      FUN_0041b7a0((uint)(iVar1 != 0));
      FUN_0040cd46(s__s__d____error_setting_the_coop_l_0044a334);
      return 0x2af9;
    }
    DAT_004587d8 = 1;
  }
  if (DAT_004587dc == 0) {
    DAT_004587b4 = LocalAlloc(0x40,param_1 * 0x44);
    if (DAT_004587b4 == (HLOCAL)0x0) {
      FUN_0040d01a(s__s__d____not_enough_memory_to_cr_0044a370);
    }
    DAT_004587dc = 1;
  }
  DAT_004587a8 = param_1;
  for (local_c = 0; local_c < param_1; local_c = local_c + 1) {
    *(undefined4 *)((int)DAT_004587b4 + local_c * 0x44 + 0x30) = 0;
    *(undefined4 *)((int)DAT_004587b4 + local_c * 0x44 + 0x38) = 0;
    *(undefined4 *)((int)DAT_004587b4 + local_c * 0x44 + 0x34) = 0;
    *(undefined4 *)((int)DAT_004587b4 + local_c * 0x44 + 0x40) = 0xffffffff;
  }
  if ((param_2 < 0) || (0xd < param_2)) {
    FUN_0040d01a(s__s__d____error_illegal_sound_mod_0044a3a8);
  }
  if ((param_2 != 0xe) && (DAT_004587e0 == 0)) {
    iVar1 = FUN_0041bafb(*(int *)(&DAT_00449858 + param_2 * 0x10),
                         (short)*(undefined4 *)(&DAT_0044985c + param_2 * 0x10),
                         *(int *)(&DAT_00449864 + param_2 * 0x10),
                         *(int *)(&DAT_00449860 + param_2 * 0x10));
    if (iVar1 != 0) {
      return 0x2afa;
    }
    FUN_0040cd46(s_setting_sound_format__dHz__dbits_0044a3e8);
    DAT_004587e0 = 1;
  }
  DAT_004587d0 = 1;
  return 0;
}



/* ==== FUN_0041ce63 @ 0041ce63 ==== 
 * signature: undefined4 __cdecl FUN_0041ce63(int param_1, int param_2, int param_3)
 * body: 0041ce63-0041d296
 */

undefined4 __cdecl FUN_0041ce63(int param_1,int param_2,int param_3)

{
  int iVar1;
  int local_c;
  
  FUN_0041bacd();
  if (DAT_004587d0 != 0) {
    return 0;
  }
  if (DAT_004587d4 == 0) {
    if (DAT_00449938 == -1) {
      if (DAT_0044993c == -1) {
        FUN_0040cd46(s_Using_default_driver_0044a528);
        iVar1 = DirectSoundCreate(0,&DAT_004587a4,0);
        if (iVar1 != 0) {
          FUN_0041b7a0(iVar1);
          FUN_0040cd46(s__s__d____error_creating_sound_ob_0044a54c);
          return 0x2af9;
        }
        DAT_004587d4 = 1;
        FUN_0040cd46(s_Default_driver_init_failure___No_0044a578);
      }
      else {
        FUN_0040cd46(s_Attempting_to_use_secondary_driv_0044a494);
        iVar1 = DirectSoundCreate(DAT_004587b0 + DAT_0044993c * 0xd8,&DAT_004587a4,0);
        if (iVar1 != 0) {
          FUN_0041b7a0(iVar1);
          FUN_0040cd46(s__s__d____error_creating_sound_ob_0044a4c4);
          return 0x2af9;
        }
        DAT_004587d4 = 1;
        FUN_0040cd46(s_Attempting_to_use_secondary__unk_0044a4f0);
      }
    }
    else {
      FUN_0040cd46(s_Attempting_to_use_sb16_driver_0044a410);
      iVar1 = DirectSoundCreate(DAT_004587b0 + DAT_00449938 * 0xd8,&DAT_004587a4,0);
      if (iVar1 != 0) {
        FUN_0041b7a0(iVar1);
        FUN_0040cd46(s__s__d____error_creating_sound_ob_0044a43c);
        return 0x2af9;
      }
      DAT_004587d4 = 1;
      FUN_0040cd46(s_Attempting_to_use_sb16_driver_su_0044a468);
    }
  }
  if (DAT_004587d8 == 0) {
    iVar1 = (**(code **)(*DAT_004587a4 + 0x18))(DAT_004587a4,DAT_00453234,3);
    if ((iVar1 != 0) != 0) {
      FUN_0041b7a0((uint)(iVar1 != 0));
      FUN_0040cd46(s__s__d____error_setting_the_coop_l_0044a5ac);
      return 0x2af9;
    }
    DAT_004587d8 = 1;
  }
  if (DAT_004587dc == 0) {
    DAT_004587a8 = param_1 + param_2;
    DAT_004587b4 = LocalAlloc(0x40,DAT_004587a8 * 0x44);
    if (DAT_004587b4 == (HLOCAL)0x0) {
      FUN_0040d01a(s__s__d____not_enough_memory_to_cr_0044a5e8);
    }
    DAT_004587dc = 1;
  }
  FUN_0040cd46(s_sound_init_0044a620);
  for (local_c = 0; local_c < DAT_004587a8; local_c = local_c + 1) {
    if (local_c < param_2) {
      *(undefined4 *)((int)DAT_004587b4 + local_c * 0x44 + 0x34) = 1;
    }
    else {
      *(undefined4 *)((int)DAT_004587b4 + local_c * 0x44 + 0x34) = 0;
    }
    *(undefined4 *)((int)DAT_004587b4 + local_c * 0x44 + 0x30) = 0;
    *(undefined4 *)((int)DAT_004587b4 + local_c * 0x44 + 0x38) = 0;
  }
  if ((param_3 < 0) || (0xd < param_3)) {
    FUN_0040d01a(s__s__d____error_illegal_sound_mod_0044a62c);
  }
  if ((param_3 != 0xe) && (FUN_0040cd46(s_setting_3d_output_format_0044a65c), DAT_004587e0 == 0)) {
    iVar1 = FUN_0041bc59(*(int *)(&DAT_00449858 + param_3 * 0x10),
                         (short)*(undefined4 *)(&DAT_0044985c + param_3 * 0x10),
                         *(int *)(&DAT_00449864 + param_3 * 0x10),
                         *(int *)(&DAT_00449860 + param_3 * 0x10));
    if (iVar1 != 0) {
      return 0x2afa;
    }
    FUN_0040cd46(s_setting_sound_format__dHz__dbits_0044a688);
    DAT_004587e0 = 1;
  }
  FUN_0040cd46(s_query_interface_0044a6b0);
  iVar1 = (**(code **)*DAT_004587ac)(DAT_004587ac,&DAT_00433830,&DAT_0045879c);
  if (iVar1 != 0) {
    FUN_0041b7a0(iVar1);
    FUN_0040d01a(s__s__d____could_not_query_interfa_0044a6d0);
  }
  FUN_0040cd46(s_done_0044a70c);
  DAT_004587d0 = 1;
  return 0;
}



/* ==== FUN_0041d297 @ 0041d297 ==== 
 * signature: undefined4 __thiscall FUN_0041d297(void * this, int param_1, int param_2)
 * body: 0041d297-0041d384
 */

undefined4 __thiscall FUN_0041d297(void *this,int param_1,int param_2)

{
  int iVar1;
  
  if (DAT_004587d0 != 0) {
    if ((param_1 < 0) || (DAT_004587a8 < param_1)) {
      FUN_0040d01a(s__s__d____sound_buffer_index_ille_0044a720);
    }
    if (*(int *)(DAT_004587b4 + 0x30 + param_1 * 0x44) != 0) {
      if (((param_2 < 100) || (100000 < param_2)) && (param_2 != 0)) {
        FUN_0040d01a(s__s__d____attempt_at_setting_buff_0044a758);
      }
      iVar1 = (**(code **)(**(int **)(DAT_004587b4 + 0x28 + param_1 * 0x44) + 0x44))
                        (*(undefined4 *)(DAT_004587b4 + 0x28 + param_1 * 0x44),param_2,this);
      if (iVar1 != 0) {
        FUN_0041b7a0(iVar1);
        FUN_0040d01a(s__s__d____sound_buffer_index_ille_0044a7ac);
      }
    }
  }
  return 0;
}



/* ==== FUN_0041d385 @ 0041d385 ==== 
 * signature: undefined4 __cdecl FUN_0041d385(int param_1)
 * body: 0041d385-0041d43c
 */

undefined4 __cdecl FUN_0041d385(int param_1)

{
  undefined4 local_c;
  int local_8;
  
  if (DAT_004587d0 == 0) {
    local_c = 0;
  }
  else {
    if ((param_1 < 0) || (DAT_004587a8 < param_1)) {
      FUN_0040d01a(s__s__d____sound_buffer_index_ille_0044a7e8);
    }
    if (*(int *)(DAT_004587b4 + 0x30 + param_1 * 0x44) == 0) {
      local_c = 0;
    }
    else {
      local_8 = (**(code **)(**(int **)(DAT_004587b4 + 0x28 + param_1 * 0x44) + 0x20))
                          (*(undefined4 *)(DAT_004587b4 + 0x28 + param_1 * 0x44),&local_c);
      if (local_8 != 0) {
        FUN_0041b7a0(local_8);
        FUN_0040d01a(s__s__d____sound_buffer_index_ille_0044a820);
      }
    }
  }
  return local_c;
}



/* ==== FUN_0041d43d @ 0041d43d ==== 
 * signature: undefined4 __thiscall FUN_0041d43d(void * this, int param_1, int param_2)
 * body: 0041d43d-0041d524
 */

undefined4 __thiscall FUN_0041d43d(void *this,int param_1,int param_2)

{
  int iVar1;
  
  if (DAT_004587d0 != 0) {
    if ((param_1 < 0) || (DAT_004587a8 < param_1)) {
      FUN_0040d01a(s__s__d____sound_buffer_index_ille_0044a85c);
    }
    if (*(int *)(DAT_004587b4 + 0x30 + param_1 * 0x44) != 0) {
      if ((param_2 < -10000) || (-100 < param_2)) {
        FUN_0040d01a(s__s__d____attempt_at_setting_buff_0044a894);
      }
      iVar1 = (**(code **)(**(int **)(DAT_004587b4 + 0x28 + param_1 * 0x44) + 0x3c))
                        (*(undefined4 *)(DAT_004587b4 + 0x28 + param_1 * 0x44),param_2,this);
      if (iVar1 != 0) {
        FUN_0041b7a0(iVar1);
        FUN_0040d01a(s__s__d____sound_buffer_index_ille_0044a8e0);
      }
    }
  }
  return 0;
}



/* ==== FUN_0041d525 @ 0041d525 ==== 
 * signature: undefined4 __cdecl FUN_0041d525(int param_1)
 * body: 0041d525-0041d5dc
 */

undefined4 __cdecl FUN_0041d525(int param_1)

{
  undefined4 local_c;
  int local_8;
  
  if (DAT_004587d0 == 0) {
    local_c = 0;
  }
  else {
    if ((param_1 < 0) || (DAT_004587a8 < param_1)) {
      FUN_0040d01a(s__s__d____sound_buffer_index_ille_0044a91c);
    }
    if (*(int *)(DAT_004587b4 + 0x30 + param_1 * 0x44) == 0) {
      local_c = 0;
    }
    else {
      local_8 = (**(code **)(**(int **)(DAT_004587b4 + 0x28 + param_1 * 0x44) + 0x18))
                          (*(undefined4 *)(DAT_004587b4 + 0x28 + param_1 * 0x44),&local_c);
      if (local_8 != 0) {
        FUN_0041b7a0(local_8);
        FUN_0040d01a(s__s__d____sound_buffer_index_ille_0044a954);
      }
    }
  }
  return local_c;
}



/* ==== FUN_0041d5dd @ 0041d5dd ==== 
 * signature: undefined4 __thiscall FUN_0041d5dd(void * this, int param_1, int param_2)
 * body: 0041d5dd-0041d6f4
 */

undefined4 __thiscall FUN_0041d5dd(void *this,int param_1,int param_2)

{
  int iVar1;
  
  if (DAT_004587d0 != 0) {
    if ((param_1 < 0) || (DAT_004587a8 < param_1)) {
      FUN_0040d01a(s__s__d____sound_buffer_index_ille_0044a990);
    }
    if (*(int *)(DAT_004587b4 + 0x34 + param_1 * 0x44) == 1) {
      FUN_0040d01a(s__s__d____type_sound_buffer__d_in_0044a9c8);
    }
    if (*(int *)(DAT_004587b4 + 0x30 + param_1 * 0x44) != 0) {
      if ((param_2 < -10000) || (10000 < param_2)) {
        FUN_0040d01a(s__s__d____attempt_at_setting_buff_0044aa10);
      }
      iVar1 = (**(code **)(**(int **)(DAT_004587b4 + 0x28 + param_1 * 0x44) + 0x40))
                        (*(undefined4 *)(DAT_004587b4 + 0x28 + param_1 * 0x44),param_2,this);
      if (iVar1 != 0) {
        FUN_0041b7a0(iVar1);
        FUN_0040d01a(s__s__d____sound_buffer_index_ille_0044aa50);
      }
    }
  }
  return 0;
}



/* ==== FUN_0041d6f5 @ 0041d6f5 ==== 
 * signature: undefined4 __cdecl FUN_0041d6f5(int param_1)
 * body: 0041d6f5-0041d7d9
 */

undefined4 __cdecl FUN_0041d6f5(int param_1)

{
  undefined4 local_c;
  int local_8;
  
  if (DAT_004587d0 == 0) {
    local_c = 0;
  }
  else {
    if ((param_1 < 0) || (DAT_004587a8 < param_1)) {
      FUN_0040d01a(s__s__d____sound_buffer_index_ille_0044aa8c);
    }
    if (*(int *)(DAT_004587b4 + 0x34 + param_1 * 0x44) == 1) {
      FUN_0040d01a(s__s__d____type_sound_buffer__d_in_0044aac4);
    }
    if (*(int *)(DAT_004587b4 + 0x30 + param_1 * 0x44) == 0) {
      local_c = 0;
    }
    else {
      local_8 = (**(code **)(**(int **)(DAT_004587b4 + 0x28 + param_1 * 0x44) + 0x1c))
                          (*(undefined4 *)(DAT_004587b4 + 0x28 + param_1 * 0x44),&local_c);
      if (local_8 != 0) {
        FUN_0041b7a0(local_8);
        FUN_0040d01a(s__s__d____sound_buffer_index_ille_0044ab0c);
      }
    }
  }
  return local_c;
}



/* ==== FUN_0041d7da @ 0041d7da ==== 
 * signature: undefined4 __cdecl FUN_0041d7da(int param_1, int * param_2, undefined4 param_3, int param_4)
 * body: 0041d7da-0041d934
 */

undefined4 __cdecl FUN_0041d7da(int param_1,int *param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  char *local_18;
  char *local_14;
  uint local_10;
  uint local_c;
  int local_8;
  
  if ((param_4 != -1) && (iVar1 = FUN_00420868(param_2,param_4,0), iVar1 != 0)) {
    return 0x3e9;
  }
  local_8 = (**(code **)(**(int **)(DAT_004587b4 + 0x28 + param_1 * 0x44) + 0x2c))
                      (*(undefined4 *)(DAT_004587b4 + 0x28 + param_1 * 0x44),0,param_3,&local_14,
                       &local_10,&local_18,&local_c,1);
  if (local_8 != 0) {
    FUN_0041b7a0(local_8);
    FUN_0040d01a(s__s__d____error_locking_sound_buf_0044ab48);
  }
  if ((local_10 != 0) && (uVar2 = FUN_00428770(local_14,local_10,1,param_2), uVar2 != 1)) {
    return 0x3e9;
  }
  if ((local_c != 0) && (uVar2 = FUN_00428770(local_18,local_c,1,param_2), uVar2 != 1)) {
    return 0x3e9;
  }
  local_8 = (**(code **)(**(int **)(DAT_004587b4 + 0x28 + param_1 * 0x44) + 0x4c))
                      (*(undefined4 *)(DAT_004587b4 + 0x28 + param_1 * 0x44),local_14,local_10,
                       local_18,local_c);
  if (local_8 != 0) {
    FUN_0041b7a0(local_8);
    FUN_0040d01a(s__s__d____error_unlocking_sound_b_0044ab84);
  }
  return 0;
}



/* ==== FUN_0041d935 @ 0041d935 ==== 
 * signature: undefined4 __cdecl FUN_0041d935(LPCSTR param_1, int param_2)
 * body: 0041d935-0041dafa
 */

undefined4 __cdecl FUN_0041d935(LPCSTR param_1,int param_2)

{
  undefined4 uVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  char local_38 [22];
  short local_22;
  int local_20;
  short local_18;
  undefined2 local_16;
  undefined4 local_10;
  uint local_c;
  undefined4 local_8;
  
  if (DAT_004587d0 == 0) {
    uVar1 = 0;
  }
  else {
    piVar2 = FUN_00420ab9(param_1);
    if (piVar2 == (int *)0x0) {
      FUN_0040cd46(s___s__0044abb8);
      uVar1 = 1000;
    }
    else {
      uVar3 = FUN_00428770(local_38,0x2c,1,piVar2);
      if (uVar3 == 1) {
        local_8 = local_10;
        local_c = (uint)(1 < local_22);
        FUN_0040cd46(s_file____s_0044abc0);
        FUN_0040cd46(s_bufferlength__d_0044abd4);
        FUN_0040cd46(s_samplerate___d_0044abe8);
        FUN_0040cd46(s_bpps___d_0044abfc);
        FUN_0040cd46(s_align___d_stereo__d_0044ac10);
        *(undefined4 *)(DAT_004587b4 + 0x3c + param_2 * 0x44) = local_8;
        if (*(int *)(DAT_004587b4 + 0x34 + param_2 * 0x44) == 0) {
          uVar1 = FUN_0041bdb7(local_8,local_20,local_16,(int)local_18,local_c);
          *(undefined4 *)(DAT_004587b4 + 0x28 + param_2 * 0x44) = uVar1;
          if (*(int *)(DAT_004587b4 + 0x28 + param_2 * 0x44) == 0) {
            return 2000;
          }
        }
        else {
          iVar4 = FUN_0041be7b((undefined4 *)(DAT_004587b4 + 0x28 + param_2 * 0x44),
                               DAT_004587b4 + 0x2c + param_2 * 0x44,local_8,local_20,local_16,
                               (int)local_18,local_c);
          if (iVar4 != 0) {
            return 2000;
          }
        }
        FUN_0041d7da(param_2,piVar2,local_8,0x2c);
        FUN_00420c70(piVar2);
        uVar1 = 0;
      }
      else {
        FUN_00420c70(piVar2);
        uVar1 = 0x3e9;
      }
    }
  }
  return uVar1;
}



/* ==== FUN_0041dafb @ 0041dafb ==== 
 * signature: undefined4 __cdecl FUN_0041dafb(int param_1, undefined4 param_2)
 * body: 0041dafb-0041dbdb
 */

undefined4 __cdecl FUN_0041dafb(int param_1,undefined4 param_2)

{
  uint local_c;
  int local_8;
  
  if (DAT_004587d0 != 0) {
    local_8 = (**(code **)(**(int **)(DAT_004587b4 + 0x28 + param_1 * 0x44) + 0x24))
                        (*(undefined4 *)(DAT_004587b4 + 0x28 + param_1 * 0x44),&local_c);
    if (local_8 != 0) {
      FUN_0041b7a0(local_8);
      FUN_0040d01a(s__s__d____error_playing_sound__d___0044ac38);
    }
    if (((local_c & 1) != 1) &&
       (local_8 = (**(code **)(**(int **)(DAT_004587b4 + 0x28 + param_1 * 0x44) + 0x30))
                            (*(undefined4 *)(DAT_004587b4 + 0x28 + param_1 * 0x44),0,0,param_2),
       local_8 != 0)) {
      FUN_0041b7a0(local_8);
      FUN_0040d01a(s__s__d____error_playing_sound__d___0044ac6c);
    }
  }
  return 0;
}



/* ==== FUN_0041dbdc @ 0041dbdc ==== 
 * signature: uint __cdecl FUN_0041dbdc(uint * param_1, uint param_2)
 * body: 0041dbdc-0041de53
 */

uint __cdecl FUN_0041dbdc(uint *param_1,uint param_2)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  uint local_c;
  
  if (DAT_004587d0 == 0) {
    local_c = 0xffffffff;
  }
  else {
    uVar2 = FUN_0041c6bb((char *)param_1,0,0,0);
    if (uVar2 == 0xffffffff) {
      local_c = FUN_0041c798(0);
      if (local_c == 0xffffffff) {
        local_c = FUN_0041c80f(0xffffffff);
      }
      FUN_0040cd46(s_new_buffer_used__d_0044ac94);
      iVar3 = FUN_0041d935((LPCSTR)param_1,local_c);
      if (iVar3 != 0) {
        return 0xffffffff;
      }
      *(undefined4 *)(DAT_004587b4 + 0x30 + local_c * 0x44) = 1;
      FUN_004292c0((uint *)(DAT_004587b4 + local_c * 0x44),param_1);
    }
    else {
      bVar1 = true;
      iVar3 = FUN_0041bfd7(uVar2);
      local_c = uVar2;
      if ((iVar3 != 0) &&
         (local_c = FUN_0041c6bb((char *)param_1,0,uVar2 + 1,1), local_c == 0xffffffff)) {
        local_c = FUN_0041c798(0);
        if (local_c == 0xffffffff) {
          local_c = FUN_0041c80f(uVar2);
        }
        bVar1 = false;
      }
      if (!bVar1) {
        if (local_c == uVar2) {
          FUN_0040d01a(s__s__d____duplicate_buffers_0044acb4);
        }
        FUN_0040cd46(s_duplicate_used__d_0044acd4);
        *(undefined4 *)(DAT_004587b4 + 0x30 + local_c * 0x44) = 1;
        FUN_004292c0((uint *)(DAT_004587b4 + local_c * 0x44),param_1);
        uVar4 = FUN_0041bf83(*(undefined4 *)(DAT_004587b4 + 0x28 + uVar2 * 0x44));
        *(undefined4 *)(DAT_004587b4 + 0x28 + local_c * 0x44) = uVar4;
      }
    }
    if ((param_2 & 4) == 0) {
      *(undefined4 *)(DAT_004587b4 + 0x38 + local_c * 0x44) = DAT_004587a8;
    }
    else {
      *(undefined4 *)(DAT_004587b4 + 0x38 + local_c * 0x44) = 1000000;
      param_2 = param_2 - 4;
    }
    iVar3 = FUN_0041bfd7(local_c);
    if ((iVar3 == 0) &&
       (iVar3 = (**(code **)(**(int **)(DAT_004587b4 + 0x28 + local_c * 0x44) + 0x30))
                          (*(undefined4 *)(DAT_004587b4 + 0x28 + local_c * 0x44),0,0,param_2),
       iVar3 != 0)) {
      FUN_0041b7a0(iVar3);
      FUN_0040d01a(s__s__d____error_playing_sound__d___0044acf4);
    }
    FUN_0040cd46(s_playing__s_buffer__d_0044ad1c);
  }
  return local_c;
}



/* ==== FUN_0041de54 @ 0041de54 ==== 
 * signature: uint __cdecl FUN_0041de54(uint * param_1, int param_2, uint param_3)
 * body: 0041de54-0041e0d9
 */

uint __cdecl FUN_0041de54(uint *param_1,int param_2,uint param_3)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  void *this;
  uint local_c;
  
  if (DAT_004587d0 == 0) {
    local_c = 0xffffffff;
  }
  else {
    uVar2 = FUN_0041c6bb((char *)param_1,0,0,0);
    if (uVar2 == 0xffffffff) {
      local_c = FUN_0041c798(0);
      if (local_c == 0xffffffff) {
        local_c = FUN_0041c80f(0xffffffff);
      }
      FUN_0040cd46(s_new_buffer_used__d_0044ad34);
      iVar3 = FUN_0041d935((LPCSTR)param_1,local_c);
      if (iVar3 != 0) {
        return 0xffffffff;
      }
      *(undefined4 *)(DAT_004587b4 + 0x30 + local_c * 0x44) = 1;
      FUN_004292c0((uint *)(DAT_004587b4 + local_c * 0x44),param_1);
    }
    else {
      bVar1 = true;
      iVar3 = FUN_0041bfd7(uVar2);
      local_c = uVar2;
      if ((iVar3 != 0) &&
         (local_c = FUN_0041c6bb((char *)param_1,0,uVar2 + 1,1), local_c == 0xffffffff)) {
        local_c = FUN_0041c798(0);
        if (local_c == 0xffffffff) {
          local_c = FUN_0041c80f(uVar2);
        }
        bVar1 = false;
      }
      if (!bVar1) {
        if (local_c == uVar2) {
          FUN_0040d01a(s__s__d____duplicate_buffers_0044ad54);
        }
        FUN_0040cd46(s_duplicate_used__d_0044ad74);
        *(undefined4 *)(DAT_004587b4 + 0x30 + local_c * 0x44) = 1;
        FUN_004292c0((uint *)(DAT_004587b4 + local_c * 0x44),param_1);
        uVar4 = FUN_0041bf83(*(undefined4 *)(DAT_004587b4 + 0x28 + uVar2 * 0x44));
        *(undefined4 *)(DAT_004587b4 + 0x28 + local_c * 0x44) = uVar4;
      }
    }
    if ((param_3 & 4) == 0) {
      *(undefined4 *)(DAT_004587b4 + 0x38 + local_c * 0x44) = DAT_004587a8;
    }
    else {
      *(undefined4 *)(DAT_004587b4 + 0x38 + local_c * 0x44) = 1000000;
      param_3 = param_3 - 4;
    }
    iVar3 = FUN_0041bfd7(local_c);
    if (iVar3 == 0) {
      FUN_0041d43d(this,local_c,param_2);
      iVar3 = (**(code **)(**(int **)(DAT_004587b4 + 0x28 + local_c * 0x44) + 0x30))
                        (*(undefined4 *)(DAT_004587b4 + 0x28 + local_c * 0x44),0,0,param_3);
      if (iVar3 != 0) {
        FUN_0041b7a0(iVar3);
        FUN_0040d01a(s__s__d____error_playing_sound__d___0044ad94);
      }
    }
    FUN_0040cd46(s_playing__s_buffer__d_0044adbc);
  }
  return local_c;
}



/* ==== FUN_0041e0da @ 0041e0da ==== 
 * signature: uint __cdecl FUN_0041e0da(uint * param_1, uint param_2)
 * body: 0041e0da-0041e2c5
 */

uint __cdecl FUN_0041e0da(uint *param_1,uint param_2)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  uint local_8;
  
  if (DAT_004587d0 == 0) {
    local_8 = 0xffffffff;
  }
  else {
    uVar2 = FUN_0041c6bb((char *)param_1,0,0,0);
    if (uVar2 == 0xffffffff) {
      local_8 = FUN_0041c798(0);
      if (local_8 == 0xffffffff) {
        local_8 = FUN_0041c80f(0xffffffff);
      }
      FUN_0040cd46(s_new_buffer_used__d_0044add4);
      iVar3 = FUN_0041d935((LPCSTR)param_1,local_8);
      if (iVar3 != 0) {
        return 0xffffffff;
      }
      *(undefined4 *)(DAT_004587b4 + 0x30 + local_8 * 0x44) = 1;
      FUN_004292c0((uint *)(DAT_004587b4 + local_8 * 0x44),param_1);
    }
    else {
      bVar1 = true;
      iVar3 = FUN_0041bfd7(uVar2);
      local_8 = uVar2;
      if ((iVar3 != 0) &&
         (local_8 = FUN_0041c6bb((char *)param_1,0,uVar2 + 1,1), local_8 == 0xffffffff)) {
        local_8 = FUN_0041c798(0);
        if (local_8 == 0xffffffff) {
          local_8 = FUN_0041c80f(uVar2);
        }
        bVar1 = false;
      }
      if (!bVar1) {
        if (local_8 == uVar2) {
          FUN_0040d01a(s__s__d____duplicate_buffers_0044adf4);
        }
        FUN_0040cd46(s_duplicate_used__d_0044ae14);
        *(undefined4 *)(DAT_004587b4 + 0x30 + local_8 * 0x44) = 1;
        FUN_004292c0((uint *)(DAT_004587b4 + local_8 * 0x44),param_1);
        uVar4 = FUN_0041bf83(*(undefined4 *)(DAT_004587b4 + 0x28 + uVar2 * 0x44));
        *(undefined4 *)(DAT_004587b4 + 0x28 + local_8 * 0x44) = uVar4;
      }
    }
    if ((param_2 & 4) == 0) {
      *(undefined4 *)(DAT_004587b4 + 0x38 + local_8 * 0x44) = DAT_004587a8;
    }
    else {
      *(undefined4 *)(DAT_004587b4 + 0x38 + local_8 * 0x44) = 1000000;
    }
  }
  return local_8;
}



/* ==== FUN_0041e2c6 @ 0041e2c6 ==== 
 * signature: undefined __cdecl FUN_0041e2c6(int param_1, undefined4 param_2)
 * body: 0041e2c6-0041e308
 */

void __cdecl FUN_0041e2c6(int param_1,undefined4 param_2)

{
  if ((param_1 < 0) || (DAT_004587a8 < param_1)) {
    FUN_0040d01a(s__s__d____sound_buffer_index_ille_0044ae34);
  }
  *(undefined4 *)(DAT_004587b4 + 0x40 + param_1 * 0x44) = param_2;
  return;
}



/* ==== FUN_0041e309 @ 0041e309 ==== 
 * signature: undefined4 __cdecl FUN_0041e309(int param_1)
 * body: 0041e309-0041e348
 */

undefined4 __cdecl FUN_0041e309(int param_1)

{
  if ((param_1 < 0) || (DAT_004587a8 < param_1)) {
    FUN_0040d01a(s__s__d____sound_buffer_index_ille_0044ae6c);
  }
  return *(undefined4 *)(DAT_004587b4 + 0x40 + param_1 * 0x44);
}



/* ==== FUN_0041e349 @ 0041e349 ==== 
 * signature: undefined4 __thiscall FUN_0041e349(void * this, int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 0041e349-0041e436
 */

undefined4 __thiscall
FUN_0041e349(void *this,int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  if (DAT_004587d0 != 0) {
    if ((param_1 < 0) || (DAT_004587a8 < param_1)) {
      FUN_0040d01a(s__s__d____sound_buffer_index_ille_0044aea4);
    }
    if (*(int *)(DAT_004587b4 + 0x34 + param_1 * 0x44) != 1) {
      FUN_0040d01a(s__s__d____type_sound_buffer__d_in_0044aedc);
    }
    if ((*(int *)(DAT_004587b4 + 0x30 + param_1 * 0x44) != 0) &&
       (iVar1 = (**(code **)(**(int **)(DAT_004587b4 + 0x2c + param_1 * 0x44) + 0x4c))
                          (*(undefined4 *)(DAT_004587b4 + 0x2c + param_1 * 0x44),param_2,param_3,
                           param_4,0,this), iVar1 != 0)) {
      FUN_0041b7a0(iVar1);
      FUN_0040d01a(s__s__d____error_setting_sound_pos_0044af24);
    }
  }
  return 0;
}



/* ==== FUN_0041e437 @ 0041e437 ==== 
 * signature: undefined4 __thiscall FUN_0041e437(void * this, int param_1, undefined4 * param_2)
 * body: 0041e437-0041e52c
 */

undefined4 __thiscall FUN_0041e437(void *this,int param_1,undefined4 *param_2)

{
  int iVar1;
  
  if (DAT_004587d0 != 0) {
    if ((param_1 < 0) || (DAT_004587a8 < param_1)) {
      FUN_0040d01a(s__s__d____sound_buffer_index_ille_0044af60);
    }
    if (*(int *)(DAT_004587b4 + 0x34 + param_1 * 0x44) != 1) {
      FUN_0040d01a(s__s__d____type_sound_buffer__d_in_0044af98);
    }
    if ((*(int *)(DAT_004587b4 + 0x30 + param_1 * 0x44) != 0) &&
       (iVar1 = (**(code **)(**(int **)(DAT_004587b4 + 0x2c + param_1 * 0x44) + 0x4c))
                          (*(undefined4 *)(DAT_004587b4 + 0x2c + param_1 * 0x44),*param_2,param_2[1]
                           ,param_2[2],0,this), iVar1 != 0)) {
      FUN_0041b7a0(iVar1);
      FUN_0040d01a(s__s__d____error_setting_sound_pos_0044afe0);
    }
  }
  return 0;
}



/* ==== FUN_0041e52d @ 0041e52d ==== 
 * signature: undefined4 __thiscall FUN_0041e52d(void * this, int param_1, undefined4 * param_2)
 * body: 0041e52d-0041e622
 */

undefined4 __thiscall FUN_0041e52d(void *this,int param_1,undefined4 *param_2)

{
  int iVar1;
  
  if (DAT_004587d0 != 0) {
    if ((param_1 < 0) || (DAT_004587a8 < param_1)) {
      FUN_0040d01a(s__s__d____sound_buffer_index_ille_0044b01c);
    }
    if (*(int *)(DAT_004587b4 + 0x34 + param_1 * 0x44) != 1) {
      FUN_0040d01a(s__s__d____type_sound_buffer__d_in_0044b054);
    }
    if ((*(int *)(DAT_004587b4 + 0x30 + param_1 * 0x44) != 0) &&
       (iVar1 = (**(code **)(**(int **)(DAT_004587b4 + 0x2c + param_1 * 0x44) + 0x50))
                          (*(undefined4 *)(DAT_004587b4 + 0x2c + param_1 * 0x44),*param_2,param_2[1]
                           ,param_2[2],0,this), iVar1 != 0)) {
      FUN_0041b7a0(iVar1);
      FUN_0040d01a(s__s__d____error_setting_sound_vel_0044b09c);
    }
  }
  return 0;
}



/* ==== FUN_0041e623 @ 0041e623 ==== 
 * signature: undefined4 __thiscall FUN_0041e623(void * this, int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 0041e623-0041e710
 */

undefined4 __thiscall
FUN_0041e623(void *this,int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  if (DAT_004587d0 != 0) {
    if ((param_1 < 0) || (DAT_004587a8 < param_1)) {
      FUN_0040d01a(s__s__d____sound_buffer_index_ille_0044b0d8);
    }
    if (*(int *)(DAT_004587b4 + 0x34 + param_1 * 0x44) != 1) {
      FUN_0040d01a(s__s__d____type_sound_buffer__d_in_0044b110);
    }
    if ((*(int *)(DAT_004587b4 + 0x30 + param_1 * 0x44) != 0) &&
       (iVar1 = (**(code **)(**(int **)(DAT_004587b4 + 0x2c + param_1 * 0x44) + 0x50))
                          (*(undefined4 *)(DAT_004587b4 + 0x2c + param_1 * 0x44),param_2,param_3,
                           param_4,0,this), iVar1 != 0)) {
      FUN_0041b7a0(iVar1);
      FUN_0040d01a(s__s__d____error_setting_sound_vel_0044b158);
    }
  }
  return 0;
}



/* ==== FUN_0041e711 @ 0041e711 ==== 
 * signature: undefined4 __cdecl FUN_0041e711(int param_1, undefined4 * param_2, undefined4 * param_3, undefined4 * param_4)
 * body: 0041e711-0041e814
 */

undefined4 __cdecl
FUN_0041e711(int param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  
  FUN_0041f420(&local_14);
  if (DAT_004587d0 != 0) {
    if ((param_1 < 0) || (DAT_004587a8 < param_1)) {
      FUN_0040d01a(s__s__d____sound_buffer_index_ille_0044b194);
    }
    if (*(int *)(DAT_004587b4 + 0x34 + param_1 * 0x44) != 1) {
      FUN_0040d01a(s__s__d____type_sound_buffer__d_in_0044b1cc);
    }
    if (*(int *)(DAT_004587b4 + 0x30 + param_1 * 0x44) != 0) {
      local_8 = (**(code **)(**(int **)(DAT_004587b4 + 0x2c + param_1 * 0x44) + 0x28))
                          (*(undefined4 *)(DAT_004587b4 + 0x2c + param_1 * 0x44),&local_14);
      if (local_8 != 0) {
        FUN_0041b7a0(local_8);
        FUN_0040d01a(s__s__d____error_getting_sound_pos_0044b214);
      }
      *param_2 = local_14;
      *param_3 = local_10;
      *param_4 = local_c;
    }
  }
  return 0;
}



/* ==== FUN_0041e815 @ 0041e815 ==== 
 * signature: undefined4 __thiscall FUN_0041e815(void * this, int param_1, undefined4 param_2)
 * body: 0041e815-0041e8f6
 */

undefined4 __thiscall FUN_0041e815(void *this,int param_1,undefined4 param_2)

{
  int iVar1;
  
  if (DAT_004587d0 != 0) {
    if ((param_1 < 0) || (DAT_004587a8 < param_1)) {
      FUN_0040d01a(s__s__d____sound_buffer_index_ille_0044b250);
    }
    if (*(int *)(DAT_004587b4 + 0x34 + param_1 * 0x44) != 1) {
      FUN_0040d01a(s__s__d____type_sound_buffer__d_in_0044b288);
    }
    if ((*(int *)(DAT_004587b4 + 0x30 + param_1 * 0x44) != 0) &&
       (iVar1 = (**(code **)(**(int **)(DAT_004587b4 + 0x2c + param_1 * 0x44) + 0x28))
                          (*(undefined4 *)(DAT_004587b4 + 0x2c + param_1 * 0x44),param_2,this),
       iVar1 != 0)) {
      FUN_0041b7a0(iVar1);
      FUN_0040d01a(s__s__d____error_getting_sound_pos_0044b2d0);
    }
  }
  return 0;
}



/* ==== FUN_0041e8f7 @ 0041e8f7 ==== 
 * signature: undefined4 __thiscall FUN_0041e8f7(void * this, undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 0041e8f7-0041e959
 */

undefined4 __thiscall
FUN_0041e8f7(void *this,undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  if ((DAT_004587d0 != 0) &&
     (iVar1 = (**(code **)(*DAT_0045879c + 0x38))(DAT_0045879c,param_1,param_2,param_3,0,this),
     iVar1 != 0)) {
    FUN_0041b7a0(iVar1);
    FUN_0040d01a(s__s__d____error_set_listener_posi_0044b30c);
  }
  return 0;
}



/* ==== FUN_0041e95a @ 0041e95a ==== 
 * signature: undefined4 __thiscall FUN_0041e95a(void * this, undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 0041e95a-0041e9bc
 */

undefined4 __thiscall
FUN_0041e95a(void *this,undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  if ((DAT_004587d0 != 0) &&
     (iVar1 = (**(code **)(*DAT_0045879c + 0x40))(DAT_0045879c,param_1,param_2,param_3,0,this),
     iVar1 != 0)) {
    FUN_0041b7a0(iVar1);
    FUN_0040d01a(s__s__d____error_set_listener_posi_0044b340);
  }
  return 0;
}



/* ==== FUN_0041e9bd @ 0041e9bd ==== 
 * signature: undefined4 __thiscall FUN_0041e9bd(void * this, undefined4 * param_1)
 * body: 0041e9bd-0041ea27
 */

undefined4 __thiscall FUN_0041e9bd(void *this,undefined4 *param_1)

{
  int iVar1;
  
  if ((DAT_004587d0 != 0) &&
     (iVar1 = (**(code **)(*DAT_0045879c + 0x38))
                        (DAT_0045879c,*param_1,param_1[1],param_1[2],0,this), iVar1 != 0)) {
    FUN_0041b7a0(iVar1);
    FUN_0040d01a(s__s__d____error_set_listener_posi_0044b374);
  }
  return 0;
}



/* ==== FUN_0041ea28 @ 0041ea28 ==== 
 * signature: undefined4 __thiscall FUN_0041ea28(void * this, undefined4 * param_1)
 * body: 0041ea28-0041ea92
 */

undefined4 __thiscall FUN_0041ea28(void *this,undefined4 *param_1)

{
  int iVar1;
  
  if ((DAT_004587d0 != 0) &&
     (iVar1 = (**(code **)(*DAT_0045879c + 0x40))
                        (DAT_0045879c,*param_1,param_1[1],param_1[2],0,this), iVar1 != 0)) {
    FUN_0041b7a0(iVar1);
    FUN_0040d01a(s__s__d____error_set_listener_velo_0044b3a8);
  }
  return 0;
}



/* ==== FUN_0041ea93 @ 0041ea93 ==== 
 * signature: undefined4 __thiscall FUN_0041ea93(void * this, undefined4 param_1)
 * body: 0041ea93-0041eaeb
 */

undefined4 __thiscall FUN_0041ea93(void *this,undefined4 param_1)

{
  int iVar1;
  
  if ((DAT_004587d0 != 0) &&
     (iVar1 = (**(code **)(*DAT_0045879c + 0x1c))(DAT_0045879c,param_1,this), iVar1 != 0)) {
    FUN_0041b7a0(iVar1);
    FUN_0040d01a(s__s__d____error_getting_position___0044b3dc);
  }
  return 0;
}



/* ==== FUN_0041eaec @ 0041eaec ==== 
 * signature: undefined4 __thiscall FUN_0041eaec(void * this, undefined4 param_1)
 * body: 0041eaec-0041eb44
 */

undefined4 __thiscall FUN_0041eaec(void *this,undefined4 param_1)

{
  int iVar1;
  
  if ((DAT_004587d0 != 0) &&
     (iVar1 = (**(code **)(*DAT_0045879c + 0x24))(DAT_0045879c,param_1,this), iVar1 != 0)) {
    FUN_0041b7a0(iVar1);
    FUN_0040d01a(s__s__d____error_getting_velocity___0044b410);
  }
  return 0;
}



/* ==== FUN_0041eb45 @ 0041eb45 ==== 
 * signature: undefined4 __cdecl FUN_0041eb45(undefined4 * param_1, undefined4 * param_2, undefined4 * param_3)
 * body: 0041eb45-0041ebbf
 */

undefined4 __cdecl FUN_0041eb45(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  
  FUN_0041f420(&local_14);
  if (DAT_004587d0 != 0) {
    local_8 = (**(code **)(*DAT_0045879c + 0x1c))(DAT_0045879c,&local_14);
    if (local_8 != 0) {
      FUN_0041b7a0(local_8);
      FUN_0040d01a(s__s__d____error_get_listener_posi_0044b444);
    }
    *param_1 = local_14;
    *param_2 = local_10;
    *param_3 = local_c;
  }
  return 0;
}



/* ==== FUN_0041ebc0 @ 0041ebc0 ==== 
 * signature: undefined4 __cdecl FUN_0041ebc0(undefined4 * param_1, undefined4 * param_2, undefined4 * param_3)
 * body: 0041ebc0-0041ec3a
 */

undefined4 __cdecl FUN_0041ebc0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  
  FUN_0041f420(&local_14);
  if (DAT_004587d0 != 0) {
    local_8 = (**(code **)(*DAT_0045879c + 0x24))(DAT_0045879c,&local_14);
    if (local_8 != 0) {
      FUN_0041b7a0(local_8);
      FUN_0040d01a(s__s__d____error_get_listener_velo_0044b478);
    }
    *param_1 = local_14;
    *param_2 = local_10;
    *param_3 = local_c;
  }
  return 0;
}



/* ==== FUN_0041ec3b @ 0041ec3b ==== 
 * signature: undefined4 __thiscall FUN_0041ec3b(void * this, undefined4 * param_1, undefined4 * param_2)
 * body: 0041ec3b-0041ecb9
 */

undefined4 __thiscall FUN_0041ec3b(void *this,undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  
  if ((DAT_004587d0 != 0) &&
     (iVar1 = (**(code **)(*DAT_0045879c + 0x34))
                        (DAT_0045879c,*param_1,param_1[1],param_1[2],*param_2,param_2[1],param_2[2],
                         0,this), iVar1 != 0)) {
    FUN_0041b7a0(iVar1);
    FUN_0040d01a(s__s__d____error_set_listener_orie_0044b4ac);
  }
  return 0;
}



/* ==== FUN_0041ecba @ 0041ecba ==== 
 * signature: undefined4 __thiscall FUN_0041ecba(void * this, undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6)
 * body: 0041ecba-0041ed28
 */

undefined4 __thiscall
FUN_0041ecba(void *this,undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  
  if ((DAT_004587d0 != 0) &&
     (iVar1 = (**(code **)(*DAT_0045879c + 0x34))
                        (DAT_0045879c,param_1,param_2,param_3,param_4,param_5,param_6,0,this),
     iVar1 != 0)) {
    FUN_0041b7a0(iVar1);
    FUN_0040d01a(s__s__d____error_set_listener_orie_0044b4e4);
  }
  return 0;
}



/* ==== FUN_0041ed29 @ 0041ed29 ==== 
 * signature: undefined4 __thiscall FUN_0041ed29(void * this, float param_1)
 * body: 0041ed29-0041edb1
 */

undefined4 __thiscall FUN_0041ed29(void *this,float param_1)

{
  int iVar1;
  
  if (DAT_004587d0 != 0) {
    if (param_1 < 0.0) {
      param_1 = 0.0;
    }
    if (10.0 < param_1) {
      param_1 = 10.0;
    }
    iVar1 = (**(code **)(*DAT_0045879c + 0x30))(DAT_0045879c,param_1,0,this);
    if (iVar1 != 0) {
      FUN_0041b7a0(iVar1);
      FUN_0040d01a(s__s__d____error_set_listener_orie_0044b51c);
    }
  }
  return 0;
}



/* ==== FUN_0041edb2 @ 0041edb2 ==== 
 * signature: undefined4 __thiscall FUN_0041edb2(void * this, float param_1)
 * body: 0041edb2-0041ee3a
 */

undefined4 __thiscall FUN_0041edb2(void *this,float param_1)

{
  int iVar1;
  
  if (DAT_004587d0 != 0) {
    if (param_1 < 0.0) {
      param_1 = 0.0;
    }
    if (10.0 < param_1) {
      param_1 = 10.0;
    }
    iVar1 = (**(code **)(*DAT_0045879c + 0x2c))(DAT_0045879c,param_1,0,this);
    if (iVar1 != 0) {
      FUN_0041b7a0(iVar1);
      FUN_0040d01a(s__s__d____error_set_listener_orie_0044b554);
    }
  }
  return 0;
}



/* ==== FUN_0041ee3b @ 0041ee3b ==== 
 * signature: undefined4 __thiscall FUN_0041ee3b(void * this, float param_1)
 * body: 0041ee3b-0041eec3
 */

undefined4 __thiscall FUN_0041ee3b(void *this,float param_1)

{
  int iVar1;
  
  if (DAT_004587d0 != 0) {
    if (param_1 < 0.0) {
      param_1 = 0.0;
    }
    if (10.0 < param_1) {
      param_1 = 10.0;
    }
    iVar1 = (**(code **)(*DAT_0045879c + 0x3c))(DAT_0045879c,param_1,0,this);
    if (iVar1 != 0) {
      FUN_0041b7a0(iVar1);
      FUN_0040d01a(s__s__d____error_set_listener_orie_0044b58c);
    }
  }
  return 0;
}



/* ==== FUN_0041eec4 @ 0041eec4 ==== 
 * signature: undefined __fastcall FUN_0041eec4(undefined4 param_1)
 * body: 0041eec4-0041ef14
 */

void __fastcall FUN_0041eec4(undefined4 param_1)

{
  int iVar1;
  
  if ((DAT_004587d0 != 0) &&
     (iVar1 = (**(code **)(*DAT_0045879c + 0x44))(DAT_0045879c,param_1), iVar1 != 0)) {
    FUN_0041b7a0(iVar1);
    FUN_0040d01a(s__s__d____error_set_listener_orie_0044b5c4);
  }
  return;
}



/* ==== FUN_0041ef15 @ 0041ef15 ==== 
 * signature: int __cdecl FUN_0041ef15(uint * param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
 * body: 0041ef15-0041f1e4
 */

int __cdecl
FUN_0041ef15(uint *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  int iVar1;
  int iVar2;
  
  if (DAT_004587d0 == 0) {
    iVar1 = -1;
  }
  else {
    iVar1 = FUN_0041c798(1);
    if (iVar1 == -1) {
      iVar1 = -1;
    }
    else {
      FUN_0040cd46(s_new_3d_buffer_used__d_0044b5f0);
      iVar2 = FUN_0041d935((LPCSTR)param_1,iVar1);
      if (iVar2 == 0) {
        *(undefined4 *)(DAT_004587b4 + 0x30 + iVar1 * 0x44) = 1;
        FUN_004292c0((uint *)(DAT_004587b4 + iVar1 * 0x44),param_1);
        *(int *)(DAT_004587b4 + 0x38 + iVar1 * 0x44) =
             *(int *)(DAT_004587b4 + 0x38 + iVar1 * 0x44) + 1;
        iVar2 = FUN_0041bfd7(iVar1);
        if (iVar2 == 0) {
          iVar2 = (**(code **)(**(int **)(DAT_004587b4 + 0x28 + iVar1 * 0x44) + 0x30))
                            (*(undefined4 *)(DAT_004587b4 + 0x28 + iVar1 * 0x44),0,0,param_2);
          if (iVar2 != 0) {
            FUN_0041b7a0(iVar2);
            FUN_0040d01a(s__s__d____error_playing_sound__d___0044b614);
          }
          iVar2 = (**(code **)(**(int **)(DAT_004587b4 + 0x2c + iVar1 * 0x44) + 0x4c))
                            (*(undefined4 *)(DAT_004587b4 + 0x2c + iVar1 * 0x44),param_3,param_4,
                             param_5,0);
          if (iVar2 != 0) {
            FUN_0041b7a0(iVar2);
            FUN_0040d01a(s__s__d____error_setting_position___0044b648);
          }
          iVar2 = (**(code **)(**(int **)(DAT_004587b4 + 0x2c + iVar1 * 0x44) + 0x44))
                            (*(undefined4 *)(DAT_004587b4 + 0x2c + iVar1 * 0x44),0x41200000,0);
          if (iVar2 != 0) {
            FUN_0041b7a0(iVar2);
            FUN_0040d01a(s__s__d____error_setting_position___0044b680);
          }
          iVar2 = (**(code **)(**(int **)(DAT_004587b4 + 0x2c + iVar1 * 0x44) + 0x40))
                            (*(undefined4 *)(DAT_004587b4 + 0x2c + iVar1 * 0x44),0x461c4000,0);
          if (iVar2 != 0) {
            FUN_0041b7a0(iVar2);
            FUN_0040d01a(s__s__d____error_setting_position___0044b6b8);
          }
          iVar2 = (**(code **)(**(int **)(DAT_004587b4 + 0x2c + iVar1 * 0x44) + 0x48))
                            (*(undefined4 *)(DAT_004587b4 + 0x2c + iVar1 * 0x44),1,0);
          if (iVar2 != 0) {
            FUN_0041b7a0(iVar2);
            FUN_0040d01a(s__s__d____error_setting_position___0044b6f0);
          }
        }
        else {
          FUN_0040d01a(s__s__d____sound_buffer__d_type__d_0044b728);
        }
      }
      else {
        iVar1 = -1;
      }
    }
  }
  return iVar1;
}



/* ==== FUN_0041f1e5 @ 0041f1e5 ==== 
 * signature: int __cdecl FUN_0041f1e5(uint * param_1)
 * body: 0041f1e5-0041f292
 */

int __cdecl FUN_0041f1e5(uint *param_1)

{
  int iVar1;
  int iVar2;
  
  if (DAT_004587d0 == 0) {
    iVar1 = -1;
  }
  else {
    iVar1 = FUN_0041c798(1);
    if (iVar1 == -1) {
      iVar1 = -1;
    }
    else {
      FUN_0040cd46(s_new_3d_buffer_used__d_0044b760);
      iVar2 = FUN_0041d935((LPCSTR)param_1,iVar1);
      if (iVar2 == 0) {
        *(undefined4 *)(DAT_004587b4 + 0x30 + iVar1 * 0x44) = 1;
        FUN_004292c0((uint *)(DAT_004587b4 + iVar1 * 0x44),param_1);
        *(int *)(DAT_004587b4 + 0x38 + iVar1 * 0x44) =
             *(int *)(DAT_004587b4 + 0x38 + iVar1 * 0x44) + 1;
      }
      else {
        iVar1 = -1;
      }
    }
  }
  return iVar1;
}



/* ==== FUN_0041f293 @ 0041f293 ==== 
 * signature: undefined4 __cdecl FUN_0041f293(int param_1)
 * body: 0041f293-0041f41a
 */

undefined4 __cdecl FUN_0041f293(int param_1)

{
  undefined4 uVar1;
  uint local_c;
  int local_8;
  
  if (DAT_004587d0 == 0) {
    uVar1 = 0;
  }
  else {
    if ((param_1 < 0) || (DAT_004587a8 < param_1)) {
      FUN_0040d01a(s__s__d____illegal_sound_buffer_in_0044b784);
    }
    if (*(int *)(DAT_004587b4 + 0x30 + param_1 * 0x44) == 0) {
      uVar1 = 0;
    }
    else {
      local_8 = (**(code **)(**(int **)(DAT_004587b4 + 0x28 + param_1 * 0x44) + 0x24))
                          (*(undefined4 *)(DAT_004587b4 + 0x28 + param_1 * 0x44),&local_c);
      if (local_8 != 0) {
        FUN_0041b7a0(local_8);
        FUN_0040d01a(s__s__d____getting_sound_status_fa_0044b7c4);
      }
      if ((local_c & 1) == 1) {
        local_8 = (**(code **)(**(int **)(DAT_004587b4 + 0x28 + param_1 * 0x44) + 0x48))
                            (*(undefined4 *)(DAT_004587b4 + 0x28 + param_1 * 0x44));
        if (local_8 != 0) {
          FUN_0041b7a0(local_8);
          FUN_0040d01a(s__s__d____error_releasing_sound_b_0044b800);
        }
        (**(code **)(**(int **)(DAT_004587b4 + 0x2c + param_1 * 0x44) + 8))
                  (*(undefined4 *)(DAT_004587b4 + 0x2c + param_1 * 0x44));
        (**(code **)(**(int **)(DAT_004587b4 + 0x28 + param_1 * 0x44) + 8))
                  (*(undefined4 *)(DAT_004587b4 + 0x28 + param_1 * 0x44));
        *(undefined4 *)(DAT_004587b4 + 0x30 + param_1 * 0x44) = 0;
        uVar1 = 1;
      }
      else {
        uVar1 = 0;
      }
    }
  }
  return uVar1;
}



/* ==== FUN_0041f420 @ 0041f420 ==== 
 * signature: undefined4 __fastcall FUN_0041f420(undefined4 param_1)
 * body: 0041f420-0041f42d
 */

undefined4 __fastcall FUN_0041f420(undefined4 param_1)

{
  return param_1;
}



/* ==== FUN_0041f430 @ 0041f430 ==== 
 * signature: LONG __cdecl FUN_0041f430(LPCSTR param_1, int param_2)
 * body: 0041f430-0041f4b7
 */

LONG __cdecl FUN_0041f430(LPCSTR param_1,int param_2)

{
  int iVar1;
  HDC local_10;
  tagSIZE local_c;
  
  FUN_0040dcd6(DAT_0045323c);
  iVar1 = (**(code **)(*DAT_0045323c + 0x44))(DAT_0045323c,&local_10);
  if (iVar1 == 0) {
    if (DAT_004587e4 != 0) {
      SelectObject(local_10,*(HGDIOBJ *)(&DAT_0044b838 + DAT_0044b830 * 0x10));
    }
    GetTextExtentPoint32A(local_10,param_1,param_2,&local_c);
    (**(code **)(*DAT_0045323c + 0x68))(DAT_0045323c,local_10);
  }
  else {
    local_c.cx = -1;
  }
  return local_c.cx;
}



/* ==== FUN_0041f4b8 @ 0041f4b8 ==== 
 * signature: LONG __cdecl FUN_0041f4b8(LPCSTR param_1, int param_2)
 * body: 0041f4b8-0041f53f
 */

LONG __cdecl FUN_0041f4b8(LPCSTR param_1,int param_2)

{
  int iVar1;
  HDC local_10;
  tagSIZE local_c;
  
  FUN_0040dcd6(DAT_0045323c);
  iVar1 = (**(code **)(*DAT_0045323c + 0x44))(DAT_0045323c,&local_10);
  if (iVar1 == 0) {
    if (DAT_004587e4 != 0) {
      SelectObject(local_10,*(HGDIOBJ *)(&DAT_0044b838 + DAT_0044b830 * 0x10));
    }
    GetTextExtentPoint32A(local_10,param_1,param_2,&local_c);
    (**(code **)(*DAT_0045323c + 0x68))(DAT_0045323c,local_10);
  }
  else {
    local_c.cy = -1;
  }
  return local_c.cy;
}



/* ==== FUN_0041f540 @ 0041f540 ==== 
 * signature: undefined4 __cdecl FUN_0041f540(int param_1, int param_2, int param_3, char * param_4)
 * body: 0041f540-0041fafa
 */

undefined4 __cdecl FUN_0041f540(int param_1,int param_2,int param_3,char *param_4)

{
  int iVar1;
  UINT UVar2;
  tagSIZE *ptVar3;
  INT *pIVar4;
  tagRECT local_1ec;
  tagSIZE local_1dc;
  tagRECT local_1d4;
  tagSIZE local_1c4;
  tagRECT local_1bc;
  tagSIZE local_1ac;
  undefined4 *local_1a4;
  HDC local_1a0;
  HGDIOBJ local_19c;
  int local_198;
  CHAR local_194 [400];
  
  local_1a4 = (undefined4 *)&stack0x00000014;
  local_198 = FUN_004291f0(local_194,param_4,local_1a4);
  local_1a4 = (undefined4 *)0x0;
  if (param_1 == 0) {
    if (DAT_0045325c == 0) {
      return 0x2711;
    }
    FUN_0040dcd6(DAT_0045323c);
    iVar1 = (**(code **)(*DAT_0045323c + 0x44))(DAT_0045323c,&local_1a0);
    if (iVar1 == 0) {
      if (DAT_004587e4 == 0) {
        SetBkColor(local_1a0,0xff0000);
        SetTextColor(local_1a0,0xffff);
        iVar1 = lstrlenA(local_194);
        TextOutA(local_1a0,param_2,param_3,local_194,iVar1);
      }
      else {
        local_19c = SelectObject(local_1a0,*(HGDIOBJ *)(&DAT_0044b838 + DAT_0044b830 * 0x10));
        SetTextColor(local_1a0,*(COLORREF *)(&DAT_0044b844 + DAT_0044b830 * 0x10));
        SetBkColor(local_1a0,*(COLORREF *)(&DAT_0044b840 + DAT_0044b830 * 0x10));
        SetBkMode(local_1a0,*(int *)(&DAT_0044b83c + DAT_0044b830 * 0x10));
        ptVar3 = &local_1ac;
        iVar1 = lstrlenA(local_194);
        GetTextExtentPoint32A(local_1a0,local_194,iVar1,ptVar3);
        SetRect(&local_1bc,param_2,param_3,param_2 + local_1ac.cx,param_3 + local_1ac.cy);
        pIVar4 = (INT *)0x0;
        UVar2 = lstrlenA(local_194);
        ExtTextOutA(local_1a0,param_2,param_3,0,&local_1bc,local_194,UVar2,pIVar4);
      }
      (**(code **)(*DAT_0045323c + 0x68))(DAT_0045323c,local_1a0);
    }
  }
  else if (param_1 == 1) {
    if (DAT_00453260 == 0) {
      return 0x2711;
    }
    FUN_0040dcd6(DAT_00453240);
    iVar1 = (**(code **)(*DAT_00453240 + 0x44))(DAT_00453240,&local_1a0);
    if (iVar1 == 0) {
      if (DAT_004587e4 == 0) {
        SetBkColor(local_1a0,0xff0000);
        SetTextColor(local_1a0,0xffff);
        iVar1 = lstrlenA(local_194);
        TextOutA(local_1a0,param_2,param_3,local_194,iVar1);
      }
      else {
        local_19c = SelectObject(local_1a0,*(HGDIOBJ *)(&DAT_0044b838 + DAT_0044b830 * 0x10));
        SetTextColor(local_1a0,*(COLORREF *)(&DAT_0044b844 + DAT_0044b830 * 0x10));
        SetBkColor(local_1a0,*(COLORREF *)(&DAT_0044b840 + DAT_0044b830 * 0x10));
        SetBkMode(local_1a0,*(int *)(&DAT_0044b83c + DAT_0044b830 * 0x10));
        ptVar3 = &local_1c4;
        iVar1 = lstrlenA(local_194);
        GetTextExtentPoint32A(local_1a0,local_194,iVar1,ptVar3);
        SetRect(&local_1d4,param_2,param_3,param_2 + local_1c4.cx,param_3 + local_1c4.cy);
        pIVar4 = (INT *)0x0;
        UVar2 = lstrlenA(local_194);
        ExtTextOutA(local_1a0,param_2,param_3,0,&local_1d4,local_194,UVar2,pIVar4);
      }
      (**(code **)(*DAT_00453240 + 0x68))(DAT_00453240,local_1a0);
    }
  }
  else if (param_1 == 2) {
    if (DAT_00453264 == 0) {
      return 0x2711;
    }
    FUN_0040dcd6(DAT_00453224);
    iVar1 = (**(code **)(*DAT_00453224 + 0x44))(DAT_00453224,&local_1a0);
    if (iVar1 == 0) {
      if (DAT_004587e4 == 0) {
        SetBkColor(local_1a0,0xff0000);
        SetTextColor(local_1a0,0xffff);
        iVar1 = lstrlenA(local_194);
        TextOutA(local_1a0,param_2,param_3,local_194,iVar1);
      }
      else {
        local_19c = SelectObject(local_1a0,*(HGDIOBJ *)(&DAT_0044b838 + DAT_0044b830 * 0x10));
        SetTextColor(local_1a0,*(COLORREF *)(&DAT_0044b844 + DAT_0044b830 * 0x10));
        SetBkColor(local_1a0,*(COLORREF *)(&DAT_0044b840 + DAT_0044b830 * 0x10));
        SetBkMode(local_1a0,*(int *)(&DAT_0044b83c + DAT_0044b830 * 0x10));
        ptVar3 = &local_1dc;
        iVar1 = lstrlenA(local_194);
        GetTextExtentPoint32A(local_1a0,local_194,iVar1,ptVar3);
        SetRect(&local_1ec,param_2,param_3,param_2 + local_1dc.cx,param_3 + local_1dc.cy);
        pIVar4 = (INT *)0x0;
        UVar2 = lstrlenA(local_194);
        ExtTextOutA(local_1a0,param_2,param_3,0,&local_1ec,local_194,UVar2,pIVar4);
      }
      (**(code **)(*DAT_00453224 + 0x68))(DAT_00453224,local_1a0);
    }
  }
  else {
    FUN_0040d01a(s__s__d____unidentified_focus_erro_0044b964);
  }
  return 0;
}



/* ==== FUN_0041fafb @ 0041fafb ==== 
 * signature: undefined4 __cdecl FUN_0041fafb(int param_1, int param_2, int param_3, COLORREF param_4, COLORREF param_5, char * param_6)
 * body: 0041fafb-0042004e
 */

undefined4 __cdecl
FUN_0041fafb(int param_1,int param_2,int param_3,COLORREF param_4,COLORREF param_5,char *param_6)

{
  int iVar1;
  UINT UVar2;
  tagSIZE *ptVar3;
  INT *pIVar4;
  tagRECT local_1dc;
  tagRECT local_1cc;
  tagRECT local_1bc;
  undefined4 *local_1ac;
  HDC local_1a8;
  HGDIOBJ local_1a4;
  int local_1a0;
  CHAR local_19c [400];
  tagSIZE local_c;
  
  local_1ac = (undefined4 *)&stack0x0000001c;
  local_1a0 = FUN_004291f0(local_19c,param_6,local_1ac);
  local_1ac = (undefined4 *)0x0;
  if (param_1 == 0) {
    if (DAT_0045325c == 0) {
      return 0x2711;
    }
    FUN_0040dcd6(DAT_0045323c);
    iVar1 = (**(code **)(*DAT_0045323c + 0x44))(DAT_0045323c,&local_1a8);
    if (iVar1 == 0) {
      if (DAT_004587e4 == 0) {
        SetBkColor(local_1a8,param_4);
        SetTextColor(local_1a8,param_5);
        iVar1 = lstrlenA(local_19c);
        TextOutA(local_1a8,param_2,param_3,local_19c,iVar1);
      }
      else {
        local_1a4 = SelectObject(local_1a8,*(HGDIOBJ *)(&DAT_0044b838 + DAT_0044b830 * 0x10));
        SetTextColor(local_1a8,param_5);
        SetBkColor(local_1a8,param_4);
        SetBkMode(local_1a8,*(int *)(&DAT_0044b83c + DAT_0044b830 * 0x10));
        ptVar3 = &local_c;
        iVar1 = lstrlenA(local_19c);
        GetTextExtentPoint32A(local_1a8,local_19c,iVar1,ptVar3);
        SetRect(&local_1bc,param_2,param_3,param_2 + local_c.cx,param_3 + local_c.cy);
        pIVar4 = (INT *)0x0;
        UVar2 = lstrlenA(local_19c);
        ExtTextOutA(local_1a8,param_2,param_3,0,&local_1bc,local_19c,UVar2,pIVar4);
      }
      (**(code **)(*DAT_0045323c + 0x68))(DAT_0045323c,local_1a8);
    }
  }
  else if (param_1 == 1) {
    if (DAT_00453260 == 0) {
      return 0x2711;
    }
    FUN_0040dcd6(DAT_00453240);
    iVar1 = (**(code **)(*DAT_00453240 + 0x44))(DAT_00453240,&local_1a8);
    if (iVar1 == 0) {
      if (DAT_004587e4 == 0) {
        SetBkColor(local_1a8,param_4);
        SetTextColor(local_1a8,param_5);
        iVar1 = lstrlenA(local_19c);
        TextOutA(local_1a8,param_2,param_3,local_19c,iVar1);
      }
      else {
        local_1a4 = SelectObject(local_1a8,*(HGDIOBJ *)(&DAT_0044b838 + DAT_0044b830 * 0x10));
        SetTextColor(local_1a8,param_5);
        SetBkColor(local_1a8,param_4);
        SetBkMode(local_1a8,*(int *)(&DAT_0044b83c + DAT_0044b830 * 0x10));
        ptVar3 = &local_c;
        iVar1 = lstrlenA(local_19c);
        GetTextExtentPoint32A(local_1a8,local_19c,iVar1,ptVar3);
        SetRect(&local_1cc,param_2,param_3,param_2 + local_c.cx,param_3 + local_c.cy);
        pIVar4 = (INT *)0x0;
        UVar2 = lstrlenA(local_19c);
        ExtTextOutA(local_1a8,param_2,param_3,0,&local_1cc,local_19c,UVar2,pIVar4);
      }
      (**(code **)(*DAT_00453240 + 0x68))(DAT_00453240,local_1a8);
    }
  }
  else if (param_1 == 2) {
    if (DAT_00453264 == 0) {
      return 0x2711;
    }
    FUN_0040dcd6(DAT_00453224);
    iVar1 = (**(code **)(*DAT_00453224 + 0x44))(DAT_00453224,&local_1a8);
    if (iVar1 == 0) {
      if (DAT_004587e4 == 0) {
        SetBkColor(local_1a8,param_4);
        SetTextColor(local_1a8,param_5);
        iVar1 = lstrlenA(local_19c);
        TextOutA(local_1a8,param_2,param_3,local_19c,iVar1);
      }
      else {
        local_1a4 = SelectObject(local_1a8,*(HGDIOBJ *)(&DAT_0044b838 + DAT_0044b830 * 0x10));
        SetTextColor(local_1a8,param_5);
        SetBkColor(local_1a8,param_4);
        SetBkMode(local_1a8,*(int *)(&DAT_0044b83c + DAT_0044b830 * 0x10));
        ptVar3 = &local_c;
        iVar1 = lstrlenA(local_19c);
        GetTextExtentPoint32A(local_1a8,local_19c,iVar1,ptVar3);
        SetRect(&local_1dc,param_2,param_3,param_2 + local_c.cx,param_3 + local_c.cy);
        pIVar4 = (INT *)0x0;
        UVar2 = lstrlenA(local_19c);
        ExtTextOutA(local_1a8,param_2,param_3,0,&local_1dc,local_19c,UVar2,pIVar4);
      }
      (**(code **)(*DAT_00453224 + 0x68))(DAT_00453224,local_1a8);
    }
  }
  else {
    FUN_0040d01a(s__s__d____unidentified_focus_erro_0044b998);
  }
  return 0;
}



/* ==== FUN_0042004f @ 0042004f ==== 
 * signature: int __cdecl FUN_0042004f(LPCSTR param_1, int param_2, DWORD param_3, DWORD param_4)
 * body: 0042004f-004200a6
 */

int __cdecl FUN_0042004f(LPCSTR param_1,int param_2,DWORD param_3,DWORD param_4)

{
  int iVar1;
  
  iVar1 = FUN_00420493();
  if (iVar1 == -1) {
    FUN_0040d01a(s__s__d____No_Free_Font_index__0044b9cc);
  }
  FUN_004201be(iVar1,param_1,param_2,param_3,param_4);
  FUN_00420263(iVar1);
  return iVar1;
}



/* ==== FUN_004200a7 @ 004200a7 ==== 
 * signature: undefined4 __cdecl FUN_004200a7(int param_1, LPCSTR param_2, int param_3, DWORD param_4, DWORD param_5, undefined4 param_6)
 * body: 004200a7-004201a9
 */

undefined4 __cdecl
FUN_004200a7(int param_1,LPCSTR param_2,int param_3,DWORD param_4,DWORD param_5,undefined4 param_6)

{
  HFONT pHVar1;
  undefined4 uVar2;
  int local_8;
  
  if ((param_1 < 0) || (0x10 < param_1)) {
    FUN_0040d01a(s__s__d____Font_index_out_of_bound_0044b9f8);
  }
  if (*(int *)(&DAT_0044b838 + param_1 * 0x10) != 0) {
    FUN_0040d01a(s__s__d____Font_index_already_in_u_0044ba34);
  }
  switch(param_6) {
  case 0:
    local_8 = 100;
    break;
  case 1:
    local_8 = 400;
    break;
  case 2:
    local_8 = 700;
    break;
  case 3:
    local_8 = 800;
    break;
  case 4:
    local_8 = 900;
    break;
  default:
    FUN_0040d01a(s__s__d____Font_illegal_thickness__0044ba6c);
  }
  pHVar1 = CreateFontA(param_3,0,0,0,local_8,param_4,param_5,0,0,0,0,0,2,param_2);
  *(HFONT *)(&DAT_0044b838 + param_1 * 0x10) = pHVar1;
  if (*(int *)(&DAT_0044b838 + param_1 * 0x10) == 0) {
    uVar2 = 10000;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}



/* ==== FUN_004201be @ 004201be ==== 
 * signature: undefined4 __cdecl FUN_004201be(int param_1, LPCSTR param_2, int param_3, DWORD param_4, DWORD param_5)
 * body: 004201be-00420262
 */

undefined4 __cdecl FUN_004201be(int param_1,LPCSTR param_2,int param_3,DWORD param_4,DWORD param_5)

{
  HFONT pHVar1;
  undefined4 uVar2;
  
  if ((param_1 < 0) || (0x10 < param_1)) {
    FUN_0040d01a(s__s__d____Font_index_out_of_bound_0044ba9c);
  }
  if (*(int *)(&DAT_0044b838 + param_1 * 0x10) != 0) {
    FUN_0040d01a(s__s__d____Font_index_already_in_u_0044bad8);
  }
  pHVar1 = CreateFontA(param_3,0,0,0,400,param_4,param_5,0,0,0,0,0,2,param_2);
  *(HFONT *)(&DAT_0044b838 + param_1 * 0x10) = pHVar1;
  if (*(int *)(&DAT_0044b838 + param_1 * 0x10) == 0) {
    uVar2 = 10000;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}



/* ==== FUN_00420263 @ 00420263 ==== 
 * signature: undefined4 __cdecl FUN_00420263(int param_1)
 * body: 00420263-004202cb
 */

undefined4 __cdecl FUN_00420263(int param_1)

{
  if ((param_1 < 0) || (0x10 < param_1)) {
    FUN_0040d01a(s__s__d____Font_index_out_of_bound_0044bb10);
  }
  if (*(int *)(&DAT_0044b838 + param_1 * 0x10) == 0) {
    FUN_0040d01a(s__s__d____Font_is_not_loaded___d__0044bb4c);
  }
  DAT_0044b830 = param_1;
  DAT_004587e4 = 1;
  return 0;
}



/* ==== FUN_004202cc @ 004202cc ==== 
 * signature: undefined __cdecl FUN_004202cc(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 004202cc-00420313
 */

void __cdecl FUN_004202cc(int param_1,undefined4 param_2,undefined4 param_3)

{
  if ((param_1 < 0) || (0x10 < param_1)) {
    FUN_0040d01a(s__s__d____Font_index_out_of_bound_0044bb7c);
  }
  *(undefined4 *)(&DAT_0044b840 + param_1 * 0x10) = param_2;
  *(undefined4 *)(&DAT_0044b844 + param_1 * 0x10) = param_3;
  return;
}



/* ==== FUN_00420314 @ 00420314 ==== 
 * signature: undefined __cdecl FUN_00420314(int param_1, int param_2)
 * body: 00420314-0042038f
 */

void __cdecl FUN_00420314(int param_1,int param_2)

{
  if ((param_1 < 0) || (0x10 < param_1)) {
    FUN_0040d01a(s__s__d____Font_index_out_of_bound_0044bbb8);
  }
  if (param_2 == 1) {
    *(undefined4 *)(&DAT_0044b83c + param_1 * 0x10) = 1;
  }
  else if (param_2 == 2) {
    *(undefined4 *)(&DAT_0044b83c + param_1 * 0x10) = 2;
  }
  else {
    FUN_0040d01a(s__s__d____illegal_bkmode_for_font_0044bbf4);
  }
  return;
}



/* ==== FUN_00420390 @ 00420390 ==== 
 * signature: undefined __cdecl FUN_00420390(int param_1)
 * body: 00420390-0042040a
 */

void __cdecl FUN_00420390(int param_1)

{
  if ((param_1 < 0) || (0x10 < param_1)) {
    FUN_0040d01a(s__s__d____Font_index_out_of_bound_0044bc24);
  }
  if (*(int *)(&DAT_0044b838 + param_1 * 0x10) != 0) {
    if (param_1 == DAT_0044b830) {
      DAT_004587e4 = 0;
      DAT_0044b830 = -1;
    }
    DeleteObject(*(HGDIOBJ *)(&DAT_0044b838 + param_1 * 0x10));
    *(undefined4 *)(&DAT_0044b838 + param_1 * 0x10) = 0;
  }
  return;
}



/* ==== FUN_0042040b @ 0042040b ==== 
 * signature: undefined __stdcall FUN_0042040b(void)
 * body: 0042040b-00420472
 */

void FUN_0042040b(void)

{
  int local_8;
  
  for (local_8 = 0; local_8 < 0x10; local_8 = local_8 + 1) {
    if (*(int *)(&DAT_0044b838 + local_8 * 0x10) != 0) {
      DeleteObject(*(HGDIOBJ *)(&DAT_0044b838 + local_8 * 0x10));
      *(undefined4 *)(&DAT_0044b838 + local_8 * 0x10) = 0;
    }
  }
  DAT_004587e4 = 0;
  DAT_0044b830 = 0xffffffff;
  return;
}



/* ==== FUN_00420473 @ 00420473 ==== 
 * signature: undefined4 __stdcall FUN_00420473(void)
 * body: 00420473-00420492
 */

undefined4 FUN_00420473(void)

{
  undefined4 uVar1;
  
  if (DAT_0044b830 == -1) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)(&DAT_0044b838 + DAT_0044b830 * 0x10);
  }
  return uVar1;
}



/* ==== FUN_00420493 @ 00420493 ==== 
 * signature: int __stdcall FUN_00420493(void)
 * body: 00420493-004204c9
 */

int FUN_00420493(void)

{
  int local_8;
  
  local_8 = 0;
  while( true ) {
    if (0xf < local_8) {
      return -1;
    }
    if (*(int *)(&DAT_0044b838 + local_8 * 0x10) == 0) break;
    local_8 = local_8 + 1;
  }
  return local_8;
}



/* ==== FUN_004204d0 @ 004204d0 ==== 
 * signature: undefined4 __cdecl FUN_004204d0(LPCSTR param_1, LPCSTR param_2)
 * body: 004204d0-00420829
 */

undefined4 __cdecl FUN_004204d0(LPCSTR param_1,LPCSTR param_2)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 local_24;
  short local_20 [2];
  int local_1c;
  uint local_18 [5];
  
  if (DAT_00458800 == 0) {
    DAT_004587ec = (int *)FUN_00428370(param_1,&DAT_0044bca4);
    if (DAT_004587ec == (int *)0x0) {
      FUN_0040d01a(s__s__d____could_not_open_<_s>_0044bcb4);
      uVar1 = 1000;
    }
    else {
      FUN_00428770((char *)local_20,2,1,DAT_004587ec);
      if (local_20[0] < 1) {
        FUN_0040d01a(s__s__d____could_not_open_<_s>_0044bce0);
        uVar1 = 0x3e9;
      }
      else {
        DAT_004587f4 = (int)local_20[0];
        DAT_004587f8 = LocalAlloc(0x40,DAT_004587f4 * 0x1c);
        if (DAT_004587f8 == (HLOCAL)0x0) {
          FUN_0040d01a(s__s__d____error_not_enough_memory_0044bd0c);
          uVar1 = 2000;
        }
        else {
          for (local_1c = 0; local_1c < DAT_004587f4; local_1c = local_1c + 1) {
            FUN_00428770((char *)local_18,0x14,1,DAT_004587ec);
            FUN_00428770((char *)&local_24,1,4,DAT_004587ec);
            FUN_004292c0((uint *)((int)DAT_004587f8 + local_1c * 0x1c),local_18);
            *(undefined4 *)((int)DAT_004587f8 + local_1c * 0x1c + 0x14) = local_24;
            if ((DAT_004587ec[3] & 0x20U) != 0) {
              FUN_0040d01a(s__s__d____error_while_reading_fil_0044bd54);
              return 0x3e9;
            }
          }
          FUN_004282c0(DAT_004587ec);
          DAT_004587f0 = FUN_00428370(param_2,&DAT_0044bd80);
          if (DAT_004587f0 == 0) {
            FUN_0040d01a(s__s__d____could_not_open_<_s>_0044bd90);
            uVar1 = 1000;
          }
          else {
            uVar2 = FUN_004326a0(DAT_004587f0);
            DAT_004587e8 = FUN_00432610(uVar2);
            FUN_0040cd46(&DAT_0044bdb0);
            FUN_0040cd46(s______s______s_0044bdc8);
            FUN_0040cd46(s______s_0044be0c);
            for (local_1c = 0; local_1c < DAT_004587f4 + -1; local_1c = local_1c + 1) {
              *(int *)((int)DAT_004587f8 + local_1c * 0x1c + 0x18) =
                   *(int *)((int)DAT_004587f8 + (local_1c + 1) * 0x1c + 0x14) -
                   *(int *)((int)DAT_004587f8 + local_1c * 0x1c + 0x14);
              FUN_0040cd46(s______s____d_0044be14);
            }
            *(DWORD *)((int)DAT_004587f8 + local_1c * 0x1c + 0x18) =
                 DAT_004587e8 - *(int *)((int)DAT_004587f8 + local_1c * 0x1c + 0x14);
            FUN_0040cd46(s______s____d_0044be24);
            FUN_0040cd46(s______s_0044be68);
            DAT_00458800 = 1;
            uVar1 = 0;
          }
        }
      }
    }
  }
  else {
    FUN_0040cd46(s__s__d____warning___double_call_t_0044bc60);
    uVar1 = 0;
  }
  return uVar1;
}



/* ==== FUN_0042082a @ 0042082a ==== 
 * signature: undefined __cdecl FUN_0042082a(int param_1)
 * body: 0042082a-00420867
 */

void __cdecl FUN_0042082a(int param_1)

{
  if ((param_1 < 0) || (1 < param_1)) {
    FUN_0040d01a(s_trying_to_set_an_invalid_check_s_0044be7c);
  }
  else {
    DAT_00458804 = param_1;
  }
  return;
}



/* ==== FUN_00420868 @ 00420868 ==== 
 * signature: int __cdecl FUN_00420868(int * param_1, int param_2, DWORD param_3)
 * body: 00420868-00420a01
 */

int __cdecl FUN_00420868(int *param_1,int param_2,DWORD param_3)

{
  int iVar1;
  int iVar2;
  
  if (param_1 == (int *)0x0) {
    FUN_0040d01a(s__s__d____null_ptr_assignment___0044beec);
  }
  if (DAT_00458800 == 0) {
    iVar1 = FUN_004286d0(param_1,param_2,param_3);
  }
  else {
    iVar1 = FUN_004326a0((int)param_1);
    iVar2 = FUN_004326a0((int)DAT_004587f0);
    if (iVar1 == iVar2) {
      if (param_3 == 0) {
        if ((DAT_004587e8 < DAT_004587fc + param_2) || (DAT_004587fc + param_2 < DAT_004587fc)) {
          FUN_0040d01a(s__s__d____fseeking_past_end_or_be_0044bf18);
          iVar1 = 0x3e9;
        }
        else {
          iVar1 = FUN_004286d0(DAT_004587f0,DAT_004587fc + param_2,0);
        }
      }
      else if (param_3 == 1) {
        iVar1 = FUN_004286d0(DAT_004587f0,DAT_004587fc + param_2,0);
      }
      else if (param_3 == 2) {
        if (DAT_004587e8 < DAT_004587e8 + param_2) {
          FUN_0040d01a(s__s__d____fseeking_past_end_file__0044bf54);
          iVar1 = 0x3e9;
        }
        else {
          iVar1 = FUN_004286d0(DAT_004587f0,DAT_004587e8 + param_2,0);
        }
      }
      else {
        FUN_0040d01a(s__s__d____illegal_fseek_cmd__0044bf8c);
        iVar1 = 0x3e9;
      }
    }
    else {
      iVar1 = FUN_004286d0(param_1,param_2,param_3);
    }
  }
  return iVar1;
}



/* ==== FUN_00420a02 @ 00420a02 ==== 
 * signature: DWORD __cdecl FUN_00420a02(int param_1)
 * body: 00420a02-00420ab8
 */

DWORD __cdecl FUN_00420a02(int param_1)

{
  uint uVar1;
  DWORD DVar2;
  int iVar3;
  int iVar4;
  
  if (param_1 == 0) {
    FUN_0040d01a(s__s__d____null_ptr_assignment___0044bfb8);
  }
  if (DAT_00458800 == 0) {
    uVar1 = FUN_004326a0(param_1);
    DVar2 = FUN_00432610(uVar1);
  }
  else {
    iVar3 = FUN_004326a0(param_1);
    iVar4 = FUN_004326a0(DAT_004587f0);
    if (iVar3 == iVar4) {
      if (DAT_00458800 == 0) {
        FUN_0040d01a(s__s__d____attempt_at_reading_unop_0044bfe4);
      }
      DVar2 = DAT_004587e8 - DAT_004587fc;
    }
    else {
      uVar1 = FUN_004326a0(param_1);
      DVar2 = FUN_00432610(uVar1);
    }
  }
  return DVar2;
}



/* ==== FUN_00420ab9 @ 00420ab9 ==== 
 * signature: int * __cdecl FUN_00420ab9(LPCSTR param_1)
 * body: 00420ab9-00420c6f
 */

int * __cdecl FUN_00420ab9(LPCSTR param_1)

{
  int *piVar1;
  int iVar2;
  int local_8;
  
  if ((DAT_00458800 == 0) || (DAT_00458804 == 1)) {
    piVar1 = (int *)FUN_00428370(param_1,&DAT_0044c018);
    if (piVar1 == (int *)0x0) {
      FUN_0040cd46(s__s__d____file_open_failed___s__0044c028);
      piVar1 = (int *)0x0;
    }
    else {
      FUN_0040cd46(s__s__d____file_open_succeeded___s_0044c058);
    }
  }
  else {
    for (local_8 = 0; local_8 < DAT_004587f4; local_8 = local_8 + 1) {
      iVar2 = __strcmpi((char *)(DAT_004587f8 + local_8 * 0x1c),param_1);
      if (iVar2 == 0) {
        DAT_004587fc = *(int *)(DAT_004587f8 + 0x14 + local_8 * 0x1c);
        DAT_004587e8 = DAT_004587fc + *(int *)(DAT_004587f8 + 0x18 + local_8 * 0x1c);
        break;
      }
    }
    if (local_8 == (short)DAT_004587f4) {
      piVar1 = (int *)FUN_00428370(param_1,&DAT_0044c080);
      if (piVar1 == (int *)0x0) {
        FUN_0040cd46(s__s__d____file_open_failed___s__0044c090);
        piVar1 = (int *)0x0;
      }
      else {
        FUN_0040cd46(s__s__d____file_open_succeeded___s_0044c0c0);
      }
    }
    else {
      FUN_004286d0(DAT_004587f0,DAT_004587fc,0);
      FUN_004326a0((int)DAT_004587f0);
      FUN_0040cd46(s__s__d____file_open_succeeded___s_0044c0f4);
      piVar1 = DAT_004587f0;
    }
  }
  return piVar1;
}



/* ==== FUN_00420c70 @ 00420c70 ==== 
 * signature: undefined __cdecl FUN_00420c70(int * param_1)
 * body: 00420c70-00420d14
 */

void __cdecl FUN_00420c70(int *param_1)

{
  int iVar1;
  int iVar2;
  
  if (param_1 == (int *)0x0) {
    FUN_0040d01a(s__s__d____null_ptr_assignment___0044c138);
  }
  else if (DAT_00458800 == 0) {
    FUN_0040cd46(s__s__d____file_close_0044c164);
    FUN_004282c0(param_1);
  }
  else {
    iVar1 = FUN_004326a0((int)param_1);
    iVar2 = FUN_004326a0(DAT_004587f0);
    if (iVar1 == iVar2) {
      if (DAT_00458800 == 0) {
        FUN_0040d01a(s__s__d____unopened_resource_file_a_0044c188);
      }
    }
    else {
      FUN_004282c0(param_1);
    }
  }
  return;
}



/* ==== FUN_00420d15 @ 00420d15 ==== 
 * signature: undefined4 __cdecl FUN_00420d15(LPCSTR param_1)
 * body: 00420d15-00420dd7
 */

undefined4 __cdecl FUN_00420d15(LPCSTR param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int local_8;
  
  if ((DAT_00458800 == 0) || (DAT_00458804 == 1)) {
    piVar1 = (int *)FUN_00428370(param_1,&DAT_0044c1b4);
    if (piVar1 == (int *)0x0) {
      uVar2 = 0;
    }
    else {
      FUN_004282c0(piVar1);
      uVar2 = 1;
    }
  }
  else {
    for (local_8 = 0; local_8 < DAT_004587f4; local_8 = local_8 + 1) {
      iVar3 = __strcmpi((char *)(DAT_004587f8 + local_8 * 0x1c),param_1);
      if (iVar3 == 0) {
        return 1;
      }
    }
    piVar1 = (int *)FUN_00428370(param_1,&DAT_0044c1b8);
    if (piVar1 == (int *)0x0) {
      uVar2 = 0;
    }
    else {
      FUN_004282c0(piVar1);
      uVar2 = 1;
    }
  }
  return uVar2;
}



/* ==== FUN_00420dd8 @ 00420dd8 ==== 
 * signature: undefined __stdcall FUN_00420dd8(void)
 * body: 00420dd8-00420e27
 */

void FUN_00420dd8(void)

{
  HLOCAL pvVar1;
  
  if (DAT_00458800 != 0) {
    pvVar1 = LocalFree(DAT_004587f8);
    if (pvVar1 == (HLOCAL)0x0) {
      FUN_004282c0(DAT_004587f0);
      DAT_00458800 = 0;
    }
    else {
      FUN_0040d01a(s__s__d____failure_to_free_file_li_0044c1c8);
    }
  }
  return;
}



/* ==== FUN_00420e30 @ 00420e30 ==== 
 * signature: undefined4 __cdecl FUN_00420e30(int param_1)
 * body: 00420e30-00420ed9
 */

undefined4 __cdecl FUN_00420e30(int param_1)

{
  char cVar1;
  
  if (DAT_004588ac == 0) {
    if (param_1 == 0) {
      cVar1 = Ordinal_36(0);
      if (cVar1 == '\0') {
        FUN_0040d01a(s__s__d____failed_to_set_directsou_0044c238);
      }
    }
    else {
      cVar1 = Ordinal_36(param_1);
      if (cVar1 == '\0') {
        FUN_0040d01a(s__s__d____failed_to_set_directsou_0044c1fc);
      }
    }
    FUN_0042155c();
    FUN_0042158c(1,0x1b);
    FUN_0042158c(1,0xd);
    FUN_0042158c(1,0x20);
    FUN_0042158c(1,1);
    DAT_004588ac = 1;
  }
  return 0;
}



/* ==== FUN_00420eda @ 00420eda ==== 
 * signature: undefined __thiscall FUN_00420eda(void * this, int param_1)
 * body: 00420eda-00420f9d
 */

void __thiscall FUN_00420eda(void *this,int param_1)

{
  int iVar1;
  
  if (param_1 == 0) {
    for (iVar1 = 0; iVar1 < 0x100; iVar1 = iVar1 + 1) {
      *(char *)((int)DAT_00462940 + iVar1 * 4) = *(char *)(DAT_004588a8 + 0x6c + iVar1 * 3) << 2;
      *(char *)((int)DAT_00462940 + iVar1 * 4 + 1) = *(char *)(DAT_004588a8 + 0x6d + iVar1 * 3) << 2
      ;
      *(char *)((int)DAT_00462940 + iVar1 * 4 + 2) = *(char *)(DAT_004588a8 + 0x6e + iVar1 * 3) << 2
      ;
    }
    FUN_004244bf(DAT_00462940,DAT_00462940,0,0x100);
  }
  else {
    Ordinal_25(DAT_004588a8,DAT_00462940,0x100,3,this);
  }
  return;
}



/* ==== FUN_00420f9e @ 00420f9e ==== 
 * signature: undefined __stdcall FUN_00420f9e(void)
 * body: 00420f9e-0042101b
 */

void FUN_00420f9e(void)

{
  int iVar1;
  
  if (*(int *)(DAT_004588a8 + 0x370) == *(int *)(DAT_004588a8 + 0xc) + -1) {
    DAT_004588b4 = 0;
  }
  else {
    Ordinal_21(DAT_004588a8);
    FUN_004212b6();
    if ((DAT_004588b4 & (DAT_004588b8 & 1) == 0) != 0) {
      while( true ) {
        iVar1 = Ordinal_32(DAT_004588a8);
        if (((iVar1 == 0) || (DAT_004588b4 == 0)) || (DAT_004588b0 != 0)) break;
        FUN_004212b6();
      }
    }
  }
  return;
}



/* ==== FUN_0042101c @ 0042101c ==== 
 * signature: undefined4 __cdecl FUN_0042101c(undefined4 param_1, undefined4 param_2, int param_3)
 * body: 0042101c-00421157
 */

undefined4 __cdecl FUN_0042101c(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  void *this;
  void *extraout_ECX;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_28 = 0;
  local_24 = 0;
  local_1c = *(undefined4 *)(DAT_004588a8 + 8);
  local_20 = *(undefined4 *)(DAT_004588a8 + 4);
  local_18 = 0;
  local_14 = 0;
  local_c = *(undefined4 *)(DAT_004588a8 + 8);
  this = *(void **)(DAT_004588a8 + 4);
  local_10 = this;
  while (DAT_004588b4 != 0) {
    if (*(int *)(DAT_004588a8 + 0x68) != 0) {
      FUN_00420eda(this,param_3);
    }
    local_8 = FUN_0040d770(DAT_00453224);
    Ordinal_23(DAT_004588a8,0,0,DAT_00443b8c,DAT_00443b90,local_8,0);
    Ordinal_19(DAT_004588a8);
    FUN_0040dc0d(DAT_00453224,local_8);
    FUN_0040dcd6(DAT_0045323c);
    iVar1 = (**(code **)(*DAT_0045323c + 0x14))
                      (DAT_0045323c,&local_18,DAT_00453224,&local_28,0x1000000,0);
    if (iVar1 != 0) {
      FUN_0040d375(iVar1);
      FUN_0040d01a(s__s__d____blitting_error___s___0044c274);
    }
    FUN_00420f9e();
    this = extraout_ECX;
  }
  return 0;
}



/* ==== FUN_00421158 @ 00421158 ==== 
 * signature: undefined4 __cdecl FUN_00421158(undefined4 param_1, undefined4 param_2, void * param_3, undefined4 param_4, int param_5)
 * body: 00421158-004212b5
 */

undefined4 __cdecl
FUN_00421158(undefined4 param_1,undefined4 param_2,void *param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  void *extraout_ECX;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  void *local_c;
  undefined4 local_8;
  
  DAT_004588b8 = 0;
  local_28 = 0;
  local_24 = 0;
  local_1c = *(undefined4 *)(DAT_004588a8 + 8);
  local_20 = *(undefined4 *)(DAT_004588a8 + 4);
  local_14 = param_1;
  local_10 = param_2;
  local_8 = param_4;
  local_c = param_3;
  while (DAT_004588b4 != 0) {
    if (*(int *)(DAT_004588a8 + 0x68) != 0) {
      FUN_00420eda(param_3,param_5);
    }
    local_18 = FUN_0040d770(DAT_00453224);
    Ordinal_23(DAT_004588a8,0,0,DAT_00443b8c,DAT_00443b90,local_18,0);
    Ordinal_19(DAT_004588a8);
    FUN_0040dc0d(DAT_00453224,local_18);
    FUN_0040dcd6(DAT_00453240);
    iVar1 = (**(code **)(*DAT_00453240 + 0x14))
                      (DAT_00453240,&local_14,DAT_00453224,&local_28,0x1000000,0);
    if (iVar1 != 0) {
      FUN_0040d375(iVar1);
      FUN_0040d01a(s__s__d____blitting_error___s___0044c2a0);
    }
    FUN_00420f9e();
    FUN_0040d107();
    DAT_004588b8 = DAT_004588b8 + 1;
    param_3 = extraout_ECX;
  }
  if ((DAT_004588b8 & 1) != 0) {
    FUN_0040d107();
  }
  return 0;
}



/* ==== FUN_004212b6 @ 004212b6 ==== 
 * signature: undefined __stdcall FUN_004212b6(void)
 * body: 004212b6-00421365
 */

void FUN_004212b6(void)

{
  int iVar1;
  int local_8;
  
  local_8 = 0;
  do {
    if (0x13 < local_8) {
      return;
    }
    if ((*(int *)(&DAT_00458808 + local_8 * 8) != -1) &&
       (iVar1 = FUN_00418190(*(uint *)(&DAT_00458808 + local_8 * 8)), iVar1 != 0)) {
      if (*(int *)(&DAT_0045880c + local_8 * 8) == 1) {
        DAT_004588b4 = 0;
        return;
      }
      if (*(int *)(&DAT_0045880c + local_8 * 8) == 2) {
        DAT_004588b0 = (uint)(DAT_004588b0 == 0);
        return;
      }
      do {
        iVar1 = FUN_00418190(*(uint *)(&DAT_00458808 + local_8 * 8));
      } while (iVar1 != 0);
    }
    local_8 = local_8 + 1;
  } while( true );
}



/* ==== FUN_00421366 @ 00421366 ==== 
 * signature: undefined4 __cdecl FUN_00421366(undefined4 param_1, int param_2, int param_3, void * param_4, int param_5, undefined4 param_6, int param_7)
 * body: 00421366-00421524
 */

undefined4 __cdecl
FUN_00421366(undefined4 param_1,int param_2,int param_3,void *param_4,int param_5,undefined4 param_6
            ,int param_7)

{
  if (DAT_004588ac == 0) {
    FUN_0040d01a(s__s__d_____playing_smacker__Smack_0044c2cc);
  }
  DAT_004588a8 = Ordinal_14(param_1,0xfe000,0xffffffff);
  if (DAT_004588a8 == 0) {
    FUN_0040cd46(s_failed_to_open_smacker_file__s__0044c304);
  }
  else {
    if (param_4 == (void *)0xffffffff) {
      param_4 = *(void **)(DAT_004588a8 + 4);
    }
    if (param_5 == -1) {
      param_5 = *(int *)(DAT_004588a8 + 8);
    }
    if (param_2 == -1) {
      param_2 = (int)(DAT_00443b8c - (int)param_4) / 2;
    }
    if (param_3 == -1) {
      param_3 = (int)(DAT_00443b90 - param_5) / 2;
    }
    if ((((param_2 < 0) || (param_3 < 0)) || ((int)param_4 < 1)) || (param_5 < 1)) {
      FUN_0040d01a(s__s__d____x_or_y_is_not_on_the_sc_0044c334);
    }
    if ((DAT_00443b8c < (uint)(param_2 + (int)param_4)) ||
       (DAT_00443b90 < (uint)(param_3 + param_5))) {
      FUN_0040d01a(s__s__d____the_smacker_is_bigger_t_0044c388);
    }
    DAT_004588b4 = 1;
    DAT_004588b0 = 0;
    if ((param_4 == *(void **)(DAT_004588a8 + 4)) && (param_5 == *(int *)(DAT_004588a8 + 8))) {
      FUN_00421158(param_2,param_3,param_4,param_5,param_7);
    }
    else {
      FUN_00421158(param_2,param_3,param_4,param_5,param_7);
    }
    FUN_0040cd46(s_closing_smacker_0044c3cc);
    Ordinal_18(DAT_004588a8);
    FUN_0040cd46(s_closing_smacker_done_0044c3e0);
  }
  return 0;
}



/* ==== FUN_00421525 @ 00421525 ==== 
 * signature: int __stdcall FUN_00421525(void)
 * body: 00421525-0042155b
 */

int FUN_00421525(void)

{
  int local_8;
  
  local_8 = 0;
  while( true ) {
    if (0x13 < local_8) {
      return -1;
    }
    if (*(int *)(&DAT_00458808 + local_8 * 8) == -1) break;
    local_8 = local_8 + 1;
  }
  return local_8;
}



/* ==== FUN_0042155c @ 0042155c ==== 
 * signature: undefined __stdcall FUN_0042155c(void)
 * body: 0042155c-0042158b
 */

void FUN_0042155c(void)

{
  int local_8;
  
  for (local_8 = 0; local_8 < 0x14; local_8 = local_8 + 1) {
    *(undefined4 *)(&DAT_00458808 + local_8 * 8) = 0xffffffff;
  }
  return;
}



/* ==== FUN_0042158c @ 0042158c ==== 
 * signature: undefined __cdecl FUN_0042158c(int param_1, undefined4 param_2)
 * body: 0042158c-00421609
 */

void __cdecl FUN_0042158c(int param_1,undefined4 param_2)

{
  int iVar1;
  
  if ((param_1 < 1) || (2 < param_1)) {
    FUN_0040d01a(s__s__d_____set_smacker_key__Unkno_0044c450);
  }
  else {
    iVar1 = FUN_00421525();
    if (iVar1 == -1) {
      FUN_0040d01a(s__s__d_____set_smacker_key__No_fr_0044c404);
    }
    else {
      *(undefined4 *)(&DAT_00458808 + iVar1 * 8) = param_2;
      *(int *)(&DAT_0045880c + iVar1 * 8) = param_1;
    }
  }
  return;
}



/* ==== FUN_00421610 @ 00421610 ==== 
 * signature: undefined __stdcall FUN_00421610(void)
 * body: 00421610-00421745
 */

void FUN_00421610(void)

{
  FUN_00421746();
  FUN_00421775(0,FUN_00425481,FUN_00425421,0,FUN_004253bc,0,FUN_0042584a);
  FUN_00421775(3,FUN_00425481,FUN_00425421,0,FUN_004253bc,0,FUN_0042584a);
  FUN_00421775(1,FUN_00427b0f,FUN_00427ae0,FUN_004279e0,FUN_00427ce8,FUN_00427a06,FUN_004280b5);
  FUN_00421775(2,FUN_00427258,FUN_00427229,FUN_004270e0,FUN_004273d6,0,FUN_004277e2);
  FUN_00421775(4,FUN_00426cf5,FUN_00426cc6,FUN_00426ca0,FUN_00426ecc,0,FUN_00426f88);
  FUN_00421775(5,FUN_004262b5,FUN_00426286,FUN_00426260,FUN_004265a6,0,FUN_00426a66);
  FUN_00421775(6,FUN_00425a95,FUN_00425a66,FUN_00425a40,FUN_00425d28,0,FUN_004260c4);
  FUN_00421775(7,FUN_00422843,FUN_00422805,0,FUN_00422783,0,FUN_00422aa0);
  FUN_00425270();
  FUN_00421be0();
  return;
}



/* ==== FUN_00421746 @ 00421746 ==== 
 * signature: undefined __stdcall FUN_00421746(void)
 * body: 00421746-00421774
 */

void FUN_00421746(void)

{
  int local_8;
  
  for (local_8 = 0; local_8 < 10; local_8 = local_8 + 1) {
    (&DAT_004588c0)[local_8 * 0x19] = 0;
  }
  return;
}



/* ==== FUN_00421775 @ 00421775 ==== 
 * signature: undefined __cdecl FUN_00421775(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6, undefined4 param_7)
 * body: 00421775-0042180b
 */

void __cdecl
FUN_00421775(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6,undefined4 param_7)

{
  if ((&DAT_004588c0)[param_1 * 0x19] == '\0') {
    (&DAT_004588c0)[param_1 * 0x19] = 1;
    *(undefined4 *)(&DAT_004588c1 + param_1 * 0x19) = param_2;
    *(undefined4 *)(&DAT_004588c5 + param_1 * 0x19) = param_3;
    *(undefined4 *)(&DAT_004588c9 + param_1 * 0x19) = param_4;
    *(undefined4 *)(&DAT_004588cd + param_1 * 0x19) = param_5;
    *(undefined4 *)(&DAT_004588d1 + param_1 * 0x19) = param_6;
    *(undefined4 *)(&DAT_004588d5 + param_1 * 0x19) = param_7;
  }
  else {
    FUN_0040d01a(s__s__d_____add_control_to_list__c_0044c494);
  }
  return;
}



/* ==== FUN_00421810 @ 00421810 ==== 
 * signature: undefined __cdecl FUN_00421810(char * param_1)
 * body: 00421810-00421844
 */

void __cdecl FUN_00421810(char *param_1)

{
  if (param_1 == (char *)0x0) {
    FUN_0040d01a(s__s__d___Null_string_as_error_str_0044c5e8);
  }
  _strncpy(s_program_installation_check_faile_0044c4d8,param_1,0xff);
  return;
}



/* ==== FUN_00421845 @ 00421845 ==== 
 * signature: undefined __cdecl FUN_00421845(undefined * param_1)
 * body: 00421845-00421924
 */

void __cdecl FUN_00421845(undefined *param_1)

{
  int iVar1;
  CHAR *pCVar2;
  CHAR local_10c;
  CHAR local_108 [260];
  
  if (param_1 == (undefined *)0x0) {
    DAT_004589bc = &DAT_0044c624;
    FUN_00428c70(local_108,s_x___s_0044c628);
  }
  else {
    DAT_004589bc = param_1;
    FUN_00428c70(local_108,s_x__s__s_0044c61c);
  }
  iVar1 = FUN_004295f0(&DAT_0044c630);
  if (iVar1 == 0) {
    iVar1 = FUN_00424780();
    if (iVar1 == -1) {
      FUN_0040d01a(s_fatal_error___no_program_cdrom_w_0044c640);
    }
    local_10c = (CHAR)iVar1;
    DAT_004589c0 = local_10c;
    local_108[0] = local_10c;
    iVar1 = FUN_004326b0(local_108,0);
    if (iVar1 != 0) {
      FUN_0040d01a(s_program_installation_check_faile_0044c4d8);
    }
  }
  else {
    pCVar2 = (CHAR *)FUN_004295f0(&DAT_0044c638);
    DAT_004589c0 = *pCVar2;
  }
  return;
}



/* ==== FUN_00421925 @ 00421925 ==== 
 * signature: byte * __cdecl FUN_00421925(byte * param_1, byte * param_2)
 * body: 00421925-00421a0e
 */

byte * __cdecl FUN_00421925(byte *param_1,byte *param_2)

{
  byte local_30c [4];
  byte local_308 [256];
  byte local_208 [256];
  int *local_108;
  byte local_104 [256];
  
  local_108 = (int *)0x0;
  FUN_00429680(param_2,local_30c,local_308,local_104,local_208);
  FUN_00428ed0(param_1,&DAT_004589c8,&DAT_004589c4,local_104,local_208);
  FUN_0040cd46(s_path__s_0044c66c);
  local_108 = (int *)FUN_00428370((LPCSTR)param_1,&DAT_0044c678);
  if (local_108 == (int *)0x0) {
    FUN_00428ed0(param_1,&DAT_004589c0,DAT_004589bc,local_104,local_208);
    FUN_0040cd46(s_failed_goto_path__s_0044c67c);
  }
  else if (local_108 != (int *)0x0) {
    FUN_004282c0(local_108);
  }
  return param_1;
}



/* ==== FUN_00421a10 @ 00421a10 ==== 
 * signature: undefined __stdcall FUN_00421a10(void)
 * body: 00421a10-00421a53
 */

void FUN_00421a10(void)

{
  int local_8;
  
  DAT_00462610 = 0;
  for (local_8 = 0; local_8 < 10000; local_8 = local_8 + 1) {
    *(undefined4 *)(&DAT_004589d0 + local_8 * 4) = 0xffffffff;
  }
  DAT_00462614 = 1;
  return;
}



/* ==== FUN_00421a54 @ 00421a54 ==== 
 * signature: undefined __cdecl FUN_00421a54(int * param_1)
 * body: 00421a54-00421ade
 */

void __cdecl FUN_00421a54(int *param_1)

{
  int iVar1;
  int local_c;
  int local_8;
  
  local_8 = 0;
  do {
    if (*param_1 <= local_8) {
      return;
    }
    iVar1 = *(int *)(param_1[2] + 4 + local_8 * 8);
    for (local_c = 0; local_c < DAT_00462610; local_c = local_c + 1) {
      if (*(int *)(&DAT_004589d0 + local_c * 4) == iVar1) goto LAB_00421a63;
    }
    *(int *)(&DAT_004589d0 + DAT_00462610 * 4) = iVar1;
    DAT_00462610 = DAT_00462610 + 1;
LAB_00421a63:
    local_8 = local_8 + 1;
  } while( true );
}



/* ==== FUN_00421adf @ 00421adf ==== 
 * signature: undefined __cdecl FUN_00421adf(int param_1, int param_2)
 * body: 00421adf-00421b20
 */

void __cdecl FUN_00421adf(int param_1,int param_2)

{
  undefined4 local_8;
  
  for (local_8 = 0; *(int *)(param_2 + local_8 * 4) != -1; local_8 = local_8 + 1) {
    FUN_00421a54((int *)(param_1 + *(int *)(param_2 + local_8 * 4) * 0xc));
  }
  return;
}



/* ==== FUN_00421b21 @ 00421b21 ==== 
 * signature: undefined __cdecl FUN_00421b21(int param_1, int param_2)
 * body: 00421b21-00421bd4
 */

void __cdecl FUN_00421b21(int param_1,int param_2)

{
  int iVar1;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  
  for (local_c = 0; *(int *)(param_2 + local_c * 4) != -1; local_c = local_c + 1) {
    iVar1 = *(int *)(param_2 + local_c * 4);
    for (local_10 = 0; (int)local_10 < *(int *)(param_1 + iVar1 * 0xc); local_10 = local_10 + 1) {
      if ((local_10 & 1) == 0) {
        local_14 = *(undefined4 *)(*(int *)(param_1 + 8 + iVar1 * 0xc) + 4 + local_10 * 8);
      }
      *(undefined4 *)(*(int *)(param_1 + 8 + iVar1 * 0xc) + 4 + local_10 * 8) = local_14;
    }
    FUN_00421a54((int *)(param_1 + *(int *)(param_2 + local_c * 4) * 0xc));
  }
  return;
}



/* ==== FUN_00421be0 @ 00421be0 ==== 
 * signature: undefined __stdcall FUN_00421be0(void)
 * body: 00421be0-00421bf0
 */

void FUN_00421be0(void)

{
  FUN_00421c33();
  DAT_004627ac = 1;
  return;
}



/* ==== FUN_00421bf1 @ 00421bf1 ==== 
 * signature: undefined __cdecl FUN_00421bf1(uint * param_1)
 * body: 00421bf1-00421c32
 */

void __cdecl FUN_00421bf1(uint *param_1)

{
  size_t sVar1;
  
  sVar1 = _strlen((char *)param_1);
  if (400 < sVar1) {
    FUN_0040d01a(s__s__d_____set_ownedit_keys_allow_0044c6a0);
  }
  FUN_004292c0((uint *)&DAT_00462618,param_1);
  return;
}



/* ==== FUN_00421c33 @ 00421c33 ==== 
 * signature: undefined __stdcall FUN_00421c33(void)
 * body: 00421c33-00421c44
 */

void FUN_00421c33(void)

{
  FUN_00421bf1((uint *)s_abcdefghijklmnopqrstuvwxyzABCDEF_0044c6e0);
  return;
}



/* ==== FUN_00421c45 @ 00421c45 ==== 
 * signature: undefined4 __cdecl FUN_00421c45(int param_1, int * param_2)
 * body: 00421c45-00421e9c
 */

undefined4 __cdecl FUN_00421c45(int param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  
  iVar3 = *param_2;
  if (*(int *)(*(int *)(param_1 + 0xc) + 0x90) == 0) {
    FUN_0040d01a(s__s__d_____show_cursor__trying_to_0044c740);
  }
  if (*(int *)(param_1 + 0x4c) == 0) {
    uVar1 = 0;
  }
  else {
    FUN_00410610(*(uint *)(param_1 + 0x1c));
    FUN_00410640(*(uint *)(param_1 + 0x18));
    if (((*(int *)(param_1 + 0x3c) != -1) && (*(int *)(param_1 + 0x40) != -1)) &&
       ((*(int *)(param_1 + 0x40) != *(int *)(param_1 + 0x30) ||
        (*(int *)(param_1 + 0x3c) != *(int *)(param_1 + 0x2c))))) {
      iVar2 = FUN_00411300((char *)(param_1 + 0x50 + *(int *)(param_1 + 0x30) * 0x65),
                           *(int *)(param_1 + 0x3c));
      iVar3 = iVar3 + iVar2;
      if (*(char *)(param_1 + 0x50 + *(int *)(param_1 + 0x40) * 0x65 + *(int *)(param_1 + 0x3c)) ==
          '\0') {
        pcVar5 = &DAT_0044c790;
        iVar4 = param_2[1] + *(int *)(param_1 + 0x40) * *(int *)(param_1 + 0x44);
        iVar2 = FUN_004140a1();
        FUN_004109e0(iVar2,iVar3,iVar4,pcVar5);
      }
      else {
        pcVar5 = &DAT_0044c794;
        iVar2 = param_2[1] + *(int *)(param_1 + 0x40) * *(int *)(param_1 + 0x44);
        iVar4 = FUN_004140a1();
        FUN_004109e0(iVar4,iVar3,iVar2,pcVar5);
      }
    }
    *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)(param_1 + 0x30);
    *(undefined4 *)(param_1 + 0x3c) = *(undefined4 *)(param_1 + 0x2c);
    iVar3 = *param_2;
    FUN_00410610(*(uint *)(param_1 + 0x24));
    FUN_00410640(*(uint *)(param_1 + 0x20));
    iVar2 = FUN_00411300((char *)(param_1 + 0x50 + *(int *)(param_1 + 0x30) * 0x65),
                         *(int *)(param_1 + 0x2c));
    iVar3 = iVar3 + iVar2;
    if (*(char *)(param_1 + 0x50 + *(int *)(param_1 + 0x30) * 0x65 + *(int *)(param_1 + 0x2c)) ==
        '\0') {
      pcVar5 = &DAT_0044c798;
      iVar4 = param_2[1] + *(int *)(param_1 + 0x30) * *(int *)(param_1 + 0x44);
      iVar2 = FUN_004140a1();
      FUN_004109e0(iVar2,iVar3,iVar4,pcVar5);
    }
    else {
      pcVar5 = &DAT_0044c79c;
      iVar2 = param_2[1] + *(int *)(param_1 + 0x30) * *(int *)(param_1 + 0x44);
      iVar4 = FUN_004140a1();
      FUN_004109e0(iVar4,iVar3,iVar2,pcVar5);
    }
    uVar1 = 1;
  }
  return uVar1;
}



/* ==== FUN_00421e9d @ 00421e9d ==== 
 * signature: undefined __cdecl FUN_00421e9d(int * param_1, int * param_2)
 * body: 00421e9d-00421f98
 */

void __cdecl FUN_00421e9d(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  undefined1 local_70 [104];
  int local_8;
  
  FUN_00428c70(local_70,s___99s_0044c7a4);
  if (*(int *)(*(int *)(*(int *)(DAT_0045329c + 0x68) + 0x180) + 4) < 1) {
    local_8 = *param_1 + 1;
  }
  else {
    local_8 = ((*param_1 + 1) * *(int *)(DAT_0045329c + 0x80)) /
              *(int *)(*(int *)(*(int *)(DAT_0045329c + 0x68) + 0x180) + 4);
  }
  if (0x65 < local_8) {
    local_8 = 100;
  }
  local_70[local_8] = 0;
  if (param_1[0x13] == 0) {
    FUN_00410610(param_1[5]);
    FUN_00410640(param_1[4]);
  }
  else {
    FUN_00410610(param_1[7]);
    FUN_00410640(param_1[6]);
  }
  pcVar4 = &DAT_0044c7ac;
  iVar2 = param_2[1] + param_1[0xc] * param_1[0x11];
  iVar3 = *param_2;
  iVar1 = FUN_004140a1();
  FUN_004109e0(iVar1,iVar3,iVar2,pcVar4);
  return;
}



/* ==== FUN_00421f99 @ 00421f99 ==== 
 * signature: undefined __cdecl FUN_00421f99(int * param_1, int * param_2)
 * body: 00421f99-00422023
 */

void __cdecl FUN_00421f99(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  
  if (*(int *)(param_1[3] + 0x90) == 0) {
    FUN_0040d01a(s__s__d_____show_edit_string__tryi_0044c7bc);
  }
  FUN_00421e9d(param_1,param_2);
  pcVar4 = &DAT_0044c814;
  iVar1 = param_2[1] + param_1[0xc] * param_1[0x11];
  iVar3 = *param_2;
  iVar2 = FUN_004140a1();
  FUN_004109e0(iVar2,iVar3,iVar1,pcVar4);
  FUN_00421c45((int)param_1,param_2);
  return;
}



/* ==== FUN_00422024 @ 00422024 ==== 
 * signature: undefined __cdecl FUN_00422024(int * param_1, int * param_2, undefined1 param_3)
 * body: 00422024-00422127
 */

void __cdecl FUN_00422024(int *param_1,int *param_2,undefined1 param_3)

{
  size_t sVar1;
  int local_8;
  
  sVar1 = _strlen((char *)((int)param_1 + param_1[0xc] * 0x65 + 0x50));
  if ((uint)param_1[0xb] < sVar1) {
    sVar1 = _strlen((char *)((int)param_1 + param_1[0xc] * 0x65 + 0x50));
    for (local_8 = sVar1 + 1; param_1[0xb] <= local_8; local_8 = local_8 + -1) {
      *(undefined1 *)((int)param_1 + local_8 + param_1[0xc] * 0x65 + 0x51) =
           *(undefined1 *)((int)param_1 + local_8 + param_1[0xc] * 0x65 + 0x50);
    }
  }
  *(undefined1 *)((int)param_1 + param_1[0xb] + param_1[0xc] * 0x65 + 0x50) = param_3;
  param_1[0xb] = param_1[0xb] + 1;
  sVar1 = _strlen((char *)((int)param_1 + param_1[0xc] * 0x65 + 0x50));
  if (sVar1 < (uint)param_1[0xb]) {
    *(undefined1 *)((int)param_1 + param_1[0xb] + param_1[0xc] * 0x65 + 0x50) = 0;
  }
  FUN_00421f99(param_1,param_2);
  return;
}



/* ==== FUN_00422128 @ 00422128 ==== 
 * signature: undefined __cdecl FUN_00422128(int * param_1, int * param_2, undefined1 param_3)
 * body: 00422128-004221a2
 */

void __cdecl FUN_00422128(int *param_1,int *param_2,undefined1 param_3)

{
  size_t sVar1;
  
  *(undefined1 *)((int)param_1 + param_1[0xb] + param_1[0xc] * 0x65 + 0x50) = param_3;
  param_1[0xb] = param_1[0xb] + 1;
  sVar1 = _strlen((char *)((int)param_1 + param_1[0xc] * 0x65 + 0x50));
  if (sVar1 < (uint)param_1[0xb]) {
    *(undefined1 *)((int)param_1 + param_1[0xb] + param_1[0xc] * 0x65 + 0x50) = 0;
  }
  FUN_00421f99(param_1,param_2);
  return;
}



/* ==== FUN_004221a3 @ 004221a3 ==== 
 * signature: undefined __cdecl FUN_004221a3(int param_1, undefined4 param_2, char * param_3, size_t param_4)
 * body: 004221a3-00422208
 */

void __cdecl FUN_004221a3(int param_1,undefined4 param_2,char *param_3,size_t param_4)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_00414bb0(param_1);
  iVar2 = FUN_0041493a(param_1);
  if (iVar2 != 7) {
    FUN_0040d01a(s__s__d_____get_ownedit_box_text__c_0044c824);
  }
  _strncpy(param_3,(char *)(iVar1 + 0x50 + *(int *)(iVar1 + 0x30) * 0x65),param_4);
  return;
}



/* ==== FUN_00422209 @ 00422209 ==== 
 * signature: undefined __cdecl FUN_00422209(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6, undefined4 param_7)
 * body: 00422209-00422243
 */

void __cdecl
FUN_00422209(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6,undefined4 param_7)

{
  *(undefined4 *)(param_1 + 0x14) = param_2;
  *(undefined4 *)(param_1 + 0x10) = param_3;
  *(undefined4 *)(param_1 + 0x1c) = param_4;
  *(undefined4 *)(param_1 + 0x18) = param_5;
  *(undefined4 *)(param_1 + 0x24) = param_6;
  *(undefined4 *)(param_1 + 0x20) = param_7;
  return;
}



/* ==== FUN_00422244 @ 00422244 ==== 
 * signature: undefined4 __cdecl FUN_00422244(int param_1, char param_2)
 * body: 00422244-0042272b
 */

undefined4 __cdecl FUN_00422244(int param_1,char param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  char *pcVar4;
  size_t sVar5;
  uint local_c;
  
  iVar1 = FUN_00414add(param_1);
  piVar2 = (int *)FUN_00414b41(param_1);
  iVar3 = FUN_00414dd6();
  FUN_00421c45((int)piVar2,(int *)(iVar3 + iVar1 * 0x1c));
  switch(param_2) {
  case '\b':
    if (piVar2[0xb] != 0) {
      sVar5 = _strlen((char *)((int)piVar2 + piVar2[0xc] * 0x65 + 0x50));
      if ((uint)piVar2[0xb] < sVar5) {
        for (local_c = piVar2[0xb];
            sVar5 = _strlen((char *)((int)piVar2 + piVar2[0xc] * 0x65 + 0x50)), local_c < sVar5 + 1;
            local_c = local_c + 1) {
          *(undefined1 *)((int)piVar2 + local_c + piVar2[0xc] * 0x65 + 0x4f) =
               *(undefined1 *)((int)piVar2 + local_c + piVar2[0xc] * 0x65 + 0x50);
        }
        piVar2[0xb] = piVar2[0xb] + -1;
        FUN_00421f99(piVar2,(int *)(iVar3 + iVar1 * 0x1c));
      }
      else {
        piVar2[0xb] = piVar2[0xb] + -1;
        *(undefined1 *)((int)piVar2 + piVar2[0xb] + piVar2[0xc] * 0x65 + 0x50) = 0;
        FUN_00421f99(piVar2,(int *)(iVar3 + iVar1 * 0x1c));
      }
    }
    break;
  default:
    pcVar4 = _strstr(&DAT_00462618,&param_2);
    if (pcVar4 == (char *)0x0) {
      return 0;
    }
    sVar5 = _strlen((char *)((int)piVar2 + piVar2[0xc] * 0x65 + 0x50));
    if ((piVar2[0xb] < *piVar2) && ((int)sVar5 < *piVar2)) {
      if (piVar2[0xd] == 0) {
        FUN_00422128(piVar2,(int *)(iVar3 + iVar1 * 0x1c),param_2);
      }
      else {
        FUN_00422024(piVar2,(int *)(iVar3 + iVar1 * 0x1c),param_2);
      }
    }
    break;
  case '\r':
  case '(':
    if (piVar2[0xc] < piVar2[1] + -1) {
      piVar2[0xc] = piVar2[0xc] + 1;
      sVar5 = _strlen((char *)((int)piVar2 + piVar2[0xc] * 0x65 + 0x50));
      if (sVar5 < (uint)piVar2[0xb]) {
        sVar5 = _strlen((char *)((int)piVar2 + piVar2[0xc] * 0x65 + 0x50));
        piVar2[0xb] = sVar5;
      }
      FUN_00421c45((int)piVar2,(int *)(iVar3 + iVar1 * 0x1c));
    }
    break;
  case '\x1b':
    piVar2[0xb] = 0;
    *(undefined1 *)((int)piVar2 + piVar2[0xb] + piVar2[0xc] * 0x65 + 0x50) = 0;
    FUN_00421f99(piVar2,(int *)(iVar3 + iVar1 * 0x1c));
    break;
  case '#':
    sVar5 = _strlen((char *)((int)piVar2 + piVar2[0xc] * 0x65 + 0x50));
    piVar2[0xb] = sVar5;
    FUN_00421c45((int)piVar2,(int *)(iVar3 + iVar1 * 0x1c));
    break;
  case '$':
    piVar2[0xb] = 0;
    FUN_00421c45((int)piVar2,(int *)(iVar3 + iVar1 * 0x1c));
    break;
  case '%':
    if (0 < piVar2[0xb]) {
      piVar2[0xb] = piVar2[0xb] + -1;
      FUN_00421c45((int)piVar2,(int *)(iVar3 + iVar1 * 0x1c));
    }
    break;
  case '&':
    if (0 < piVar2[0xc]) {
      piVar2[0xc] = piVar2[0xc] + -1;
      sVar5 = _strlen((char *)((int)piVar2 + piVar2[0xc] * 0x65 + 0x50));
      if (sVar5 < (uint)piVar2[0xb]) {
        sVar5 = _strlen((char *)((int)piVar2 + piVar2[0xc] * 0x65 + 0x50));
        piVar2[0xb] = sVar5;
      }
      FUN_00421c45((int)piVar2,(int *)(iVar3 + iVar1 * 0x1c));
    }
    break;
  case '\'':
    sVar5 = _strlen((char *)((int)piVar2 + piVar2[0xc] * 0x65 + 0x50));
    if ((uint)piVar2[0xb] < sVar5) {
      piVar2[0xb] = piVar2[0xb] + 1;
      FUN_00421c45((int)piVar2,(int *)(iVar3 + iVar1 * 0x1c));
    }
    break;
  case '-':
    if (piVar2[0xd] == 0) {
      piVar2[0xd] = 1;
    }
    else {
      piVar2[0xd] = 0;
    }
    break;
  case '.':
    sVar5 = _strlen((char *)((int)piVar2 + piVar2[0xc] * 0x65 + 0x50));
    if (piVar2[0xb] != sVar5) {
      for (local_c = piVar2[0xb]; sVar5 = _strlen((char *)((int)piVar2 + piVar2[0xc] * 0x65 + 0x50))
          , local_c < sVar5; local_c = local_c + 1) {
        *(undefined1 *)((int)piVar2 + local_c + piVar2[0xc] * 0x65 + 0x50) =
             *(undefined1 *)((int)piVar2 + local_c + piVar2[0xc] * 0x65 + 0x51);
      }
      FUN_00421f99(piVar2,(int *)(iVar3 + iVar1 * 0x1c));
    }
  }
  return 1;
}



/* ==== FUN_00422783 @ 00422783 ==== 
 * signature: undefined __cdecl FUN_00422783(int * param_1)
 * body: 00422783-00422804
 */

void __cdecl FUN_00422783(int *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  
  FUN_00414add(param_1[6]);
  piVar1 = (int *)FUN_00414b41(param_1[6]);
  uVar7 = 0;
  iVar4 = param_1[1] + *(int *)(DAT_0045329c + 0x84) * piVar1[1];
  iVar3 = *param_1 + *(int *)(DAT_0045329c + 0x80) * *piVar1;
  iVar6 = param_1[1];
  iVar5 = *param_1;
  iVar2 = FUN_004140a1();
  FUN_004153a1(2,iVar2,iVar5,iVar6,iVar3,iVar4,uVar7);
  return;
}



/* ==== FUN_00422805 @ 00422805 ==== 
 * signature: undefined __cdecl FUN_00422805(int param_1)
 * body: 00422805-00422842
 */

void __cdecl FUN_00422805(int param_1)

{
  if (*(int *)(param_1 + 0x18) == 0) {
    FUN_0040d01a(s__s__d_____destroy_ownedit_box__n_0044c874);
  }
  DestroyWindow(*(HWND *)(param_1 + 0x18));
  return;
}



/* ==== FUN_00422843 @ 00422843 ==== 
 * signature: undefined __cdecl FUN_00422843(int * param_1, HMENU param_2)
 * body: 00422843-00422a9f
 */

void __cdecl FUN_00422843(int *param_1,HMENU param_2)

{
  uint *puVar1;
  HINSTANCE hInstance;
  HWND pHVar2;
  size_t sVar3;
  LPVOID lpParam;
  
  puVar1 = (uint *)param_1[3];
  if (((int)puVar1[1] < 1) || (10 < (int)puVar1[1])) {
    FUN_0040d01a(s__s__d_____create_ownedit_box__nu_0044c8b8);
  }
  if (((int)*puVar1 < 1) || (100 < (int)*puVar1)) {
    FUN_0040d01a(s__s__d_____create_ownedit_box__nu_0044c928);
  }
  if (*(int *)(puVar1[3] + 0x90) == 0) {
    FUN_0040d01a(s__s__d_____create_ownedit_box__tr_0044c994);
  }
  puVar1[0x11] = *(uint *)(puVar1[3] + 0x84);
  puVar1[0x12] = *(uint *)(puVar1[3] + 0x80);
  FUN_00414714(param_2,*param_1,param_1[1],puVar1[0x12] * *puVar1,puVar1[0x11] * puVar1[1]);
  lpParam = (LPVOID)0x0;
  hInstance = (HINSTANCE)GetWindowLongA(DAT_00453234,-6);
  pHVar2 = CreateWindowExA(0,s_BUTTON_0044c9ec,(LPCSTR)0x0,0x5001000b,*param_1,param_1[1],
                           puVar1[0x12] * *puVar1,puVar1[0x11] * puVar1[1],DAT_00453234,param_2,
                           hInstance,lpParam);
  param_1[6] = (int)pHVar2;
  if (param_1[6] == 0) {
    FUN_0040d01a(s_Unable_to_create_a_window_for_ow_0044c9f4);
  }
  puVar1[0xb] = 0;
  puVar1[0xc] = 0;
  puVar1[0xd] = 0;
  puVar1[0xe] = 0;
  puVar1[0xf] = 0xffffffff;
  puVar1[0x10] = 0xffffffff;
  puVar1[0x13] = 0;
  FUN_00422209((int)puVar1,0xfe,1,2,0xfe,200,0xc9);
  if (puVar1[2] == 0) goto LAB_00422a70;
  sVar3 = _strlen((char *)puVar1[2]);
  if (*puVar1 < sVar3) {
LAB_00422a3f:
    FUN_0040d01a(s__s__d_____create_ownedit_box__de_0044ca30);
  }
  else {
    sVar3 = _strlen((char *)puVar1[2]);
    if (100 < sVar3) goto LAB_00422a3f;
  }
  _strncpy((char *)(puVar1 + 0x14),(char *)puVar1[2],100);
LAB_00422a70:
  DAT_004627a8 = SetWindowLongA((HWND)param_1[6],-4,0x422aa0);
  FUN_00413e27((int)param_2,param_1[4]);
  return;
}



/* ==== FUN_00422aa0 @ 00422aa0 ==== 
 * signature: undefined4 __stdcall FUN_00422aa0(HWND param_1, uint param_2, HDC param_3, HWND param_4)
 * body: 00422aa0-00422d3b
 */

undefined4 FUN_00422aa0(HWND param_1,uint param_2,HDC param_3,HWND param_4)

{
  SHORT SVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  HWND pHVar7;
  
  iVar2 = FUN_00414add((int)param_1);
  piVar3 = (int *)FUN_00414b41((int)param_1);
  iVar4 = FUN_00414dd6();
  iVar5 = FUN_0040fe00();
  FUN_0040fe10(piVar3[3]);
  if (param_2 < 0x15) {
    if (param_2 == 0x14) {
      return 1;
    }
    if (param_2 == 7) {
      piVar3[0x13] = 1;
      FUN_00411d4d();
      FUN_00421f99(piVar3,(int *)(iVar4 + iVar2 * 0x1c));
      FUN_00411dc1();
    }
    else if (param_2 == 8) {
      piVar3[0x13] = 0;
      FUN_00411d4d();
      FUN_00421f99(piVar3,(int *)(iVar4 + iVar2 * 0x1c));
      FUN_00411dc1();
    }
  }
  else if (param_2 < 0x101) {
    if (param_2 == 0x100) {
      FUN_00414f84(param_3);
      switch(param_3) {
      case (HDC)0x9:
        SVar1 = GetKeyState(0x10);
        if (SVar1 < 0) {
          pHVar7 = GetFocus();
          FUN_00413ddb((int)pHVar7);
        }
        else {
          pHVar7 = GetFocus();
          FUN_00413d8c((int)pHVar7);
        }
        return 1;
      default:
        break;
      case (HDC)0xd:
      case (HDC)0x23:
      case (HDC)0x24:
      case (HDC)0x25:
      case (HDC)0x26:
      case (HDC)0x27:
      case (HDC)0x28:
      case (HDC)0x2d:
      case (HDC)0x2e:
        FUN_00411d4d();
        FUN_00422244((int)param_1,(char)param_3);
        FUN_00411dc1();
        return 1;
      }
    }
    else if (param_2 == 0x2b) {
      FUN_00411d4d();
      FUN_00421f99(piVar3,(int *)(iVar4 + iVar2 * 0x1c));
      FUN_00411dc1();
      return 1;
    }
  }
  else if (param_2 < 0x134) {
    if (param_2 == 0x133) {
      uVar6 = FUN_004257cc(param_3,param_4);
      return uVar6;
    }
    if (param_2 == 0x102) {
      FUN_00411d4d();
      iVar2 = FUN_00422244((int)param_1,(char)param_3);
      if (iVar2 == 0) {
        return 0;
      }
      FUN_00411dc1();
    }
    else if (param_2 == 0x104) {
      FUN_00414f84(param_3);
    }
  }
  else if (param_2 == 0x204) {
    return 0;
  }
  FUN_0040fe10(iVar5);
  CallWindowProcA(DAT_004627a8,param_1,param_2,(WPARAM)param_3,(LPARAM)param_4);
  return 1;
}



/* ==== FUN_00422d80 @ 00422d80 ==== 
 * signature: undefined4 __cdecl FUN_00422d80(int param_1)
 * body: 00422d80-00422e3a
 */

undefined4 __cdecl FUN_00422d80(int param_1)

{
  int local_8;
  
  DAT_004627b0 = LocalAlloc(0x40,param_1 * 0xc);
  if (DAT_004627b0 == (HLOCAL)0x0) {
    FUN_0040d01a(s__s__d____error_not_enough_memory_0044ca94);
  }
  DAT_004627b4 = param_1;
  for (local_8 = 0; local_8 < DAT_004627b4; local_8 = local_8 + 1) {
    *(undefined4 *)((int)DAT_004627b0 + local_8 * 0xc) = 0xffffffff;
    *(undefined4 *)((int)DAT_004627b0 + local_8 * 0xc + 4) = 0xffffffff;
    *(undefined4 *)((int)DAT_004627b0 + local_8 * 0xc + 8) = 0;
  }
  DAT_004627b8 = 1;
  FUN_0040cd46(s_timer_init_ok____d_0044cad8);
  return 0;
}



/* ==== FUN_00422e3b @ 00422e3b ==== 
 * signature: int __stdcall FUN_00422e3b(void)
 * body: 00422e3b-00422ebd
 */

int FUN_00422e3b(void)

{
  int local_8;
  
  if (DAT_004627b8 == 0) {
    FUN_0040d01a(s__s__d____trying_to_reference_uni_0044caf8);
  }
  local_8 = 0;
  while( true ) {
    if (DAT_004627b4 <= local_8) {
      return -1;
    }
    if (((*(int *)(DAT_004627b0 + local_8 * 0xc) == -1) &&
        (*(int *)(DAT_004627b0 + 4 + local_8 * 0xc) == -1)) &&
       (*(int *)(DAT_004627b0 + 8 + local_8 * 0xc) == 0)) break;
    local_8 = local_8 + 1;
  }
  return local_8;
}



/* ==== FUN_00422ebe @ 00422ebe ==== 
 * signature: undefined4 __cdecl FUN_00422ebe(undefined4 param_1, UINT param_2, UINT_PTR param_3)
 * body: 00422ebe-00422f7f
 */

undefined4 __cdecl FUN_00422ebe(undefined4 param_1,UINT param_2,UINT_PTR param_3)

{
  int iVar1;
  UINT_PTR UVar2;
  undefined4 uVar3;
  
  if (DAT_004627b8 == 0) {
    FUN_0040d01a(s__s__d____trying_to_reference_uni_0044cb48);
  }
  iVar1 = FUN_00422e3b();
  if (iVar1 == -1) {
    FUN_0040d01a(s__s__d____out_of_timer_place_hold_0044cb98);
  }
  UVar2 = SetTimer(DAT_00453234,param_3,param_2,(TIMERPROC)0x0);
  *(UINT_PTR *)(DAT_004627b0 + iVar1 * 0xc) = UVar2;
  if (*(int *)(DAT_004627b0 + iVar1 * 0xc) == 0) {
    uVar3 = 10000;
  }
  else {
    *(UINT *)(DAT_004627b0 + 4 + iVar1 * 0xc) = param_2;
    *(undefined4 *)(DAT_004627b0 + 8 + iVar1 * 0xc) = param_1;
    FUN_0040cd46(s_timer_set____d_0044cbc8);
    uVar3 = 0;
  }
  return uVar3;
}



/* ==== FUN_00422f80 @ 00422f80 ==== 
 * signature: undefined4 __cdecl FUN_00422f80(int param_1)
 * body: 00422f80-00423021
 */

undefined4 __cdecl FUN_00422f80(int param_1)

{
  undefined4 local_8;
  
  if (DAT_004627b8 != 0) {
    for (local_8 = 0; local_8 < DAT_004627b4; local_8 = local_8 + 1) {
      if (*(int *)(DAT_004627b0 + local_8 * 0xc) == param_1) {
        *(undefined4 *)(DAT_004627b0 + local_8 * 0xc) = 0xffffffff;
        *(undefined4 *)(DAT_004627b0 + 4 + local_8 * 0xc) = 0xffffffff;
        *(undefined4 *)(DAT_004627b0 + 8 + local_8 * 0xc) = 0;
        KillTimer(DAT_00453234,*(UINT_PTR *)(DAT_004627b0 + local_8 * 0xc));
      }
    }
  }
  return 0;
}



/* ==== FUN_00423022 @ 00423022 ==== 
 * signature: undefined4 __stdcall FUN_00423022(void)
 * body: 00423022-004230a5
 */

undefined4 FUN_00423022(void)

{
  int local_8;
  
  if (DAT_004627b8 != 0) {
    for (local_8 = 0; local_8 < DAT_004627b4; local_8 = local_8 + 1) {
      if (((*(int *)(DAT_004627b0 + local_8 * 0xc) != -1) &&
          (*(int *)(DAT_004627b0 + 4 + local_8 * 0xc) != -1)) &&
         (*(int *)(DAT_004627b0 + 8 + local_8 * 0xc) != 0)) {
        FUN_00422f80(*(int *)(DAT_004627b0 + local_8 * 0xc));
      }
    }
  }
  return 0;
}



/* ==== FUN_004230a6 @ 004230a6 ==== 
 * signature: undefined4 __cdecl FUN_004230a6(int param_1)
 * body: 004230a6-00423123
 */

undefined4 __cdecl FUN_004230a6(int param_1)

{
  int local_8;
  
  if (DAT_004627b8 != 0) {
    for (local_8 = 0; local_8 < DAT_004627b4; local_8 = local_8 + 1) {
      if (((*(int *)(DAT_004627b0 + local_8 * 0xc) == param_1) &&
          (*(int *)(DAT_004627b0 + 4 + local_8 * 0xc) != -1)) &&
         (*(int *)(DAT_004627b0 + 8 + local_8 * 0xc) != 0)) {
        (**(code **)(DAT_004627b0 + 8 + local_8 * 0xc))();
      }
    }
  }
  return 0;
}



/* ==== FUN_00423130 @ 00423130 ==== 
 * signature: undefined4 __cdecl FUN_00423130(undefined4 param_1, uint param_2)
 * body: 00423130-004232bf
 */

undefined4 __cdecl FUN_00423130(undefined4 param_1,uint param_2)

{
  int iVar1;
  
  iVar1 = DirectInputCreateA(param_1,0x500,&DAT_004628cc,0);
  if (iVar1 != 0) {
    FUN_0040d375(iVar1);
    FUN_0040d01a(s__s__d____failed_to_create_direct_0044cbe4);
  }
  if ((param_2 & 1) != 0) {
    FUN_0040d01a(s__s__d____not_yet_implemented_0044cc28);
  }
  if ((param_2 & 2) != 0) {
    iVar1 = (**(code **)(*DAT_004628cc + 0xc))(DAT_004628cc,&DAT_00433840,&DAT_004628c8,0);
    if (iVar1 != 0) {
      FUN_0040d375(iVar1);
      FUN_0040d01a(s__s__d____failed_to_create_keyboa_0044cc54);
    }
    iVar1 = (**(code **)(*DAT_004628c8 + 0x2c))(DAT_004628c8,&DAT_00432260);
    if (iVar1 != 0) {
      FUN_0040d375(iVar1);
      FUN_0040d01a(s__s__d____failed_to_set_data_form_0044cc94);
    }
    iVar1 = (**(code **)(*DAT_004628c8 + 0x34))(DAT_004628c8,DAT_00453234,6);
    if (iVar1 != 0) {
      FUN_0040d375(iVar1);
      FUN_0040d01a(s__s__d____failed_to_set_coop_leve_0044cce4);
    }
    iVar1 = (**(code **)(*DAT_004628c8 + 0x1c))(DAT_004628c8);
    if (iVar1 != 0) {
      FUN_0040d375(iVar1);
      FUN_0040d01a(s__s__d____failed_to_Acquire_the_k_0044cd34);
    }
    DAT_004628d4 = 1;
  }
  DAT_004628d0 = 1;
  return 0;
}



/* ==== FUN_004232c0 @ 004232c0 ==== 
 * signature: undefined __thiscall FUN_004232c0(void * this, uint param_1)
 * body: 004232c0-00423382
 */

void __thiscall FUN_004232c0(void *this,uint param_1)

{
  int iVar1;
  
  if (DAT_004628d0 == 0) {
    FUN_0040d01a(s__s__d____error_input_devices_hav_0044cd78);
  }
  if ((param_1 & 2) != 0) {
    iVar1 = (**(code **)(*DAT_004628c8 + 0x40))(DAT_004628c8,DAT_00453234,0,this);
    if (iVar1 != 0) {
      FUN_0040d375(iVar1);
      FUN_0040d01a(s__s__d____error_running_keyboard_c_0044cdc0);
    }
  }
  if ((param_1 & 1) != 0) {
    iVar1 = (**(code **)(*DAT_004627c0 + 0x40))(DAT_004627c0,DAT_00453234,0);
    if (iVar1 != 0) {
      FUN_0040d375(iVar1);
      FUN_0040d01a(s__s__d____error_running_mouse_con_0044ce04);
    }
  }
  return;
}



/* ==== FUN_00423383 @ 00423383 ==== 
 * signature: undefined1 __thiscall FUN_00423383(void * this, int param_1)
 * body: 00423383-004233f7
 */

undefined1 __thiscall FUN_00423383(void *this,int param_1)

{
  int iVar1;
  
  if (DAT_004628d4 == 0) {
    FUN_0040d01a(s__s__d____error_keyboard_device_w_0044ce44);
  }
  iVar1 = (**(code **)(*DAT_004628c8 + 0x24))(DAT_004628c8,0x100,&DAT_004627c8,this);
  if (iVar1 != 0) {
    FUN_0040d375(iVar1);
    FUN_0040d01a(s__s__d____error_getting_keyboard_d_0044ce84);
  }
  return (&DAT_004627c8)[param_1];
}



/* ==== FUN_004233f8 @ 004233f8 ==== 
 * signature: undefined __stdcall FUN_004233f8(void)
 * body: 004233f8-0042348f
 */

void FUN_004233f8(void)

{
  if (DAT_004628d0 != 0) {
    if (DAT_004628d4 != 0) {
      DAT_004628d4 = 0;
      (**(code **)(*DAT_004628c8 + 0x20))(DAT_004628c8);
      (**(code **)(*DAT_004628c8 + 8))(DAT_004628c8);
    }
    if (DAT_004628d8 != 0) {
      DAT_004628d8 = 0;
      (**(code **)(*DAT_004627c0 + 0x20))(DAT_004627c0);
      (**(code **)(*DAT_004627c0 + 8))(DAT_004627c0);
    }
    (**(code **)(*DAT_004628cc + 8))(DAT_004628cc);
    DAT_004628d0 = 0;
  }
  return;
}



/* ==== FUN_00423490 @ 00423490 ==== 
 * signature: undefined __cdecl FUN_00423490(undefined4 param_1)
 * body: 00423490-0042349c
 */

void __cdecl FUN_00423490(undefined4 param_1)

{
  DAT_00462934 = param_1;
  return;
}



/* ==== FUN_0042349d @ 0042349d ==== 
 * signature: undefined4 __stdcall FUN_0042349d(void)
 * body: 0042349d-004234a6
 */

undefined4 FUN_0042349d(void)

{
  return DAT_00462934;
}



/* ==== FUN_004234a7 @ 004234a7 ==== 
 * signature: undefined __cdecl FUN_004234a7(int param_1, int param_2, int param_3, COLORREF param_4)
 * body: 004234a7-00423554
 */

void __cdecl FUN_004234a7(int param_1,int param_2,int param_3,COLORREF param_4)

{
  int iVar1;
  int *local_10;
  HDC local_8;
  
  if (param_1 == 0) {
    local_10 = DAT_0045323c;
  }
  else if (param_1 == 1) {
    local_10 = DAT_00453240;
  }
  else if (param_1 == 2) {
    local_10 = DAT_00453224;
  }
  FUN_0040dcd6(local_10);
  iVar1 = (**(code **)(*local_10 + 0x44))(local_10,&local_8);
  if (iVar1 != 0) {
    FUN_0040d375(iVar1);
    FUN_0040d01a(s__s__d____error_getting_hdc_of_sc_0044cec8);
  }
  SetPixel(local_8,param_2,param_3,param_4);
  (**(code **)(*local_10 + 0x68))(local_10,local_8);
  return;
}



/* ==== FUN_00423555 @ 00423555 ==== 
 * signature: undefined __cdecl FUN_00423555(int * param_1, int param_2, int param_3, COLORREF param_4)
 * body: 00423555-004235ca
 */

void __cdecl FUN_00423555(int *param_1,int param_2,int param_3,COLORREF param_4)

{
  int iVar1;
  HDC local_8;
  
  FUN_0040dcd6(param_1);
  iVar1 = (**(code **)(*param_1 + 0x44))(param_1,&local_8);
  if (iVar1 != 0) {
    FUN_0040d375(iVar1);
    FUN_0040d01a(s__s__d____error_getting_hdc_of_sc_0044cf00);
  }
  SetPixel(local_8,param_2,param_3,param_4);
  (**(code **)(*param_1 + 0x68))(param_1,local_8);
  return;
}



/* ==== FUN_004235cb @ 004235cb ==== 
 * signature: COLORREF __cdecl FUN_004235cb(int param_1, int param_2, int param_3)
 * body: 004235cb-0042367a
 */

COLORREF __cdecl FUN_004235cb(int param_1,int param_2,int param_3)

{
  int iVar1;
  COLORREF CVar2;
  int *local_14;
  HDC local_8;
  
  if (param_1 == 0) {
    local_14 = DAT_0045323c;
  }
  else if (param_1 == 1) {
    local_14 = DAT_00453240;
  }
  else if (param_1 == 2) {
    local_14 = DAT_00453224;
  }
  FUN_0040dcd6(local_14);
  iVar1 = (**(code **)(*local_14 + 0x44))(local_14,&local_8);
  if (iVar1 != 0) {
    FUN_0040d375(iVar1);
    FUN_0040d01a(s__s__d____error_getting_hdc_of_sc_0044cf38);
  }
  CVar2 = GetPixel(local_8,param_2,param_3);
  (**(code **)(*local_14 + 0x68))(local_14,local_8);
  return CVar2;
}



/* ==== FUN_0042367b @ 0042367b ==== 
 * signature: COLORREF __cdecl FUN_0042367b(int * param_1, int param_2, int param_3)
 * body: 0042367b-004236f5
 */

COLORREF __cdecl FUN_0042367b(int *param_1,int param_2,int param_3)

{
  int iVar1;
  COLORREF CVar2;
  HDC local_8;
  
  FUN_0040dcd6(param_1);
  iVar1 = (**(code **)(*param_1 + 0x44))(param_1,&local_8);
  if (iVar1 != 0) {
    FUN_0040d375(iVar1);
    FUN_0040d01a(s__s__d____error_getting_hdc_of_sc_0044cf70);
  }
  CVar2 = GetPixel(local_8,param_2,param_3);
  (**(code **)(*param_1 + 0x68))(param_1,local_8);
  return CVar2;
}



/* ==== FUN_004236f6 @ 004236f6 ==== 
 * signature: uint __cdecl FUN_004236f6(int * param_1, int param_2)
 * body: 004236f6-004237b7
 */

uint __cdecl FUN_004236f6(int *param_1,int param_2)

{
  int iVar1;
  uint local_7c;
  COLORREF local_74;
  undefined4 local_70 [9];
  uint *local_4c;
  undefined4 local_1c;
  
  local_7c = 0xffffffff;
  FUN_0040dcd6(param_1);
  if (param_2 != -1) {
    local_74 = FUN_0042367b(param_1,0,0);
  }
  _memset(local_70,0,0x6c);
  local_70[0] = 0x6c;
  do {
    iVar1 = (**(code **)(*param_1 + 100))(param_1,0,local_70,0,0);
  } while (iVar1 == -0x7789fde4);
  if (iVar1 == 0) {
    local_7c = *local_4c & (1 << ((byte)local_1c & 0x1f)) - 1U;
    (**(code **)(*param_1 + 0x80))(param_1,0);
  }
  if (param_2 != -1) {
    FUN_00423555(param_1,0,0,local_74);
  }
  return local_7c;
}



/* ==== FUN_004237b8 @ 004237b8 ==== 
 * signature: undefined __cdecl FUN_004237b8(int * param_1, int param_2)
 * body: 004237b8-00423825
 */

void __cdecl FUN_004237b8(int *param_1,int param_2)

{
  int iVar1;
  uint local_c;
  uint local_8;
  
  local_c = FUN_004236f6(param_1,param_2);
  local_8 = local_c;
  FUN_0040dcd6(param_1);
  iVar1 = (**(code **)(*param_1 + 0x74))(param_1,8,&local_c);
  if (iVar1 != 0) {
    FUN_0040d375(iVar1);
    FUN_0040d01a(s__s__d____could_not_set_color_key_0044cfa8);
  }
  return;
}



/* ==== FUN_00423826 @ 00423826 ==== 
 * signature: undefined __cdecl FUN_00423826(undefined4 param_1)
 * body: 00423826-00423832
 */

void __cdecl FUN_00423826(undefined4 param_1)

{
  DAT_00462938 = param_1;
  return;
}



/* ==== FUN_00423833 @ 00423833 ==== 
 * signature: int __cdecl FUN_00423833(uint param_1)
 * body: 00423833-004239e2
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __cdecl FUN_00423833(uint param_1)

{
  int local_14;
  uint local_10;
  int local_c;
  int local_8;
  
  if (DAT_00462900 == 0) {
    FUN_0040d01a(s__s__d____error_please_use_get_xv_0044cfdc);
  }
  if (DAT_00443b94 == 8) {
    FUN_0040d01a(s__s___d___Translation_from_24_bit_0044d020);
  }
  else if ((DAT_00443b94 == 0x10) || (DAT_00443b94 == 0x18)) {
    if (param_1 == DAT_00453278) {
      local_10 = _DAT_00458768;
      local_14 = _DAT_0045876c;
      local_c = _DAT_00458770;
    }
    else {
      local_10 = param_1 & 0xff;
      if (DAT_00462938 != 0) {
        local_10 = (int)(local_10 * local_10) >> 8;
      }
      local_10 = (int)local_10 >> ((byte)DAT_0046291c & 0x1f);
      local_14 = (int)(param_1 & 0xff00) >> 8;
      if (DAT_00462938 != 0) {
        local_14 = local_14 * local_14 >> 8;
      }
      local_14 = local_14 >> ((byte)DAT_00462920 & 0x1f);
      local_c = (int)(param_1 & 0xff0000) >> 0x10;
      if (DAT_00462938 != 0) {
        local_c = local_c * local_c >> 8;
      }
      local_c = local_c >> ((byte)DAT_00462924 & 0x1f);
    }
    if ((((local_10 == _DAT_00458768) && (local_14 == _DAT_0045876c)) && (local_c == _DAT_00458770))
       && (param_1 != DAT_00453278)) {
      if (local_10 == 0) {
        local_10 = 1;
      }
      else {
        local_10 = local_10 + -1;
      }
    }
    local_8 = (local_10 << ((byte)DAT_00462928 & 0x1f)) + (local_14 << ((byte)DAT_0046292c & 0x1f))
              + (local_c << ((byte)DAT_00462930 & 0x1f));
  }
  return local_8;
}



/* ==== FUN_004239e3 @ 004239e3 ==== 
 * signature: uint __cdecl FUN_004239e3(uint param_1, int param_2)
 * body: 004239e3-00423c12
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __cdecl FUN_004239e3(uint param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint local_10;
  uint local_c;
  uint local_8;
  
  if (DAT_00462900 == 0) {
    FUN_0040d01a(s__s__d____error_please_use_get_xv_0044d074);
  }
  if (param_2 == 8) {
    if (DAT_00443b94 == 8) {
      return param_1;
    }
    if (DAT_00443b94 == 0x10) {
      local_c = (uint)*(byte *)(DAT_00462940 + param_1 * 4);
      if (DAT_00462938 != 0) {
        local_c = (int)(local_c * local_c) >> 8;
      }
      local_10 = (uint)*(byte *)(DAT_00462940 + 1 + param_1 * 4);
      if (DAT_00462938 != 0) {
        local_10 = (int)(local_10 * local_10) >> 8;
      }
      local_8 = (uint)*(byte *)(DAT_00462940 + 2 + param_1 * 4);
      if (DAT_00462938 != 0) {
        local_8 = (int)(local_8 * local_8) >> 8;
      }
      local_c = (int)local_c >> ((byte)DAT_0046291c & 0x1f);
      iVar1 = (int)local_10 >> ((byte)DAT_00462920 & 0x1f);
      iVar2 = (int)local_8 >> ((byte)DAT_00462924 & 0x1f);
      if ((((param_1 != DAT_00448b58) && (local_c == _DAT_00458768)) && (iVar1 == _DAT_0045876c)) &&
         (iVar2 == _DAT_00458770)) {
        local_c = _DAT_00458768 + 1;
      }
      return (local_c << ((byte)DAT_00462928 & 0x1f)) + (iVar1 << ((byte)DAT_0046292c & 0x1f)) +
             (iVar2 << ((byte)DAT_00462930 & 0x1f));
    }
    if (DAT_00443b94 == 0x18) {
      return (uint)*(byte *)(DAT_00462940 + param_1 * 4) << 0x10 |
             (uint)*(byte *)(DAT_00462940 + 1 + param_1 * 4) << 8 |
             (uint)*(byte *)(DAT_00462940 + 2 + param_1 * 4);
    }
  }
  else if (param_2 == 0x10) {
    if (DAT_00443b94 == 8) {
      FUN_0040d01a(s_not_yet_supported_0044d0ac);
      return param_1;
    }
    if (DAT_00443b94 == 0x10) {
      return param_1;
    }
    if (DAT_00443b94 == 0x18) {
      return param_1;
    }
  }
  else if (param_2 == 0x18) {
    iVar1 = FUN_00423833(param_1);
    return (int)(short)iVar1;
  }
  return 0;
}



/* ==== FUN_00423c13 @ 00423c13 ==== 
 * signature: undefined __cdecl FUN_00423c13(uint param_1, int param_2, short * param_3)
 * body: 00423c13-00423e70
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_00423c13(uint param_1,int param_2,short *param_3)

{
  uint uVar1;
  int iVar2;
  byte bVar3;
  uint uVar5;
  short local_14;
  byte bVar4;
  
  if (DAT_00462900 == 0) {
    FUN_0040d01a(s__s__d____error_please_use_get_xv_0044d0e0);
  }
  bVar3 = (byte)DAT_0046292c;
  bVar4 = (byte)DAT_00462930;
  if (param_2 == 8) {
    if (DAT_00443b94 == 8) {
      *(undefined1 *)param_3 = (undefined1)param_1;
    }
    else if (DAT_00443b94 == 0x10) {
      local_14 = (short)(((int)(uint)*(byte *)(DAT_00462940 + param_1 * 4) >>
                         ((byte)DAT_0046291c & 0x1f)) << ((byte)DAT_00462928 & 0x1f)) +
                 (short)(((int)(uint)*(byte *)(DAT_00462940 + 1 + param_1 * 4) >>
                         ((byte)DAT_00462920 & 0x1f)) << (bVar3 & 0x1f)) +
                 (short)(((int)(uint)*(byte *)(DAT_00462940 + 2 + param_1 * 4) >>
                         ((byte)DAT_00462924 & 0x1f)) << (bVar4 & 0x1f));
      *param_3 = local_14;
    }
    else if (DAT_00443b94 == 0x18) {
      *(undefined1 *)(param_3 + 1) = *(undefined1 *)(DAT_00462940 + param_1 * 4);
      *(undefined1 *)((int)param_3 + 1) = *(undefined1 *)(DAT_00462940 + 1 + param_1 * 4);
      *(undefined1 *)param_3 = *(undefined1 *)(DAT_00462940 + 2 + param_1 * 4);
    }
  }
  else if (param_2 == 0x10) {
    if (DAT_00443b94 == 8) {
      FUN_0040d01a(s_not_yet_supported_0044d118);
    }
    else if (DAT_00443b94 == 0x10) {
      *param_3 = (short)param_1;
    }
    else if (DAT_00443b94 == 0x18) {
      uVar1 = param_1 & _DAT_00462914;
      uVar5 = param_1 & _DAT_00462918;
      *(char *)(param_3 + 1) =
           (char)(((int)(param_1 & _DAT_00462910) >> ((byte)DAT_00462928 & 0x1f)) <<
                 ((byte)DAT_0046291c & 0x1f));
      *(char *)((int)param_3 + 1) =
           (char)(((int)uVar1 >> (bVar3 & 0x1f)) << ((byte)DAT_00462920 & 0x1f));
      *(char *)param_3 = (char)(((int)uVar5 >> (bVar4 & 0x1f)) << ((byte)DAT_00462924 & 0x1f));
    }
  }
  else if (param_2 == 0x18) {
    if (DAT_00443b94 == 0x10) {
      iVar2 = FUN_00423833(param_1);
      *param_3 = (short)iVar2;
    }
    else {
      FUN_0040d01a(s__s___d___Translation_from_24_bit_0044d138);
    }
  }
  return;
}



/* ==== FUN_00423e71 @ 00423e71 ==== 
 * signature: undefined __stdcall FUN_00423e71(void)
 * body: 00423e71-00424093
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00423e71(void)

{
  int iVar1;
  uint local_14;
  int local_10;
  int local_c;
  int local_8;
  
  FUN_0040dcd6(DAT_0045323c);
  _memset(&DAT_004628e0,0,0x20);
  _DAT_004628e0 = 0x20;
  iVar1 = (**(code **)(*DAT_0045323c + 0x54))(DAT_0045323c,&DAT_004628e0);
  if (iVar1 != 0) {
    FUN_0040d375(iVar1);
    FUN_0040d01a(s__s__d____unable_to_get_pixelform_0044d194);
  }
  if ((DAT_004628e4 & 0x20) == 0) {
    local_c = 0;
    for (local_14 = DAT_004628f0; (local_14 & 1) == 0; local_14 = (int)local_14 >> 1) {
      local_c = local_c + 1;
    }
    DAT_00462928 = local_c;
    local_c = 0;
    for (; (local_14 & 1) != 0; local_14 = (int)local_14 >> 1) {
      local_c = local_c + 1;
    }
    DAT_00462904 = local_c;
    DAT_0046291c = 8 - local_c;
    _DAT_00462910 = DAT_004628f0;
    local_10 = 0;
    for (local_14 = DAT_004628f4; (local_14 & 1) == 0; local_14 = (int)local_14 >> 1) {
      local_10 = local_10 + 1;
    }
    DAT_0046292c = local_10;
    local_10 = 0;
    for (; (local_14 & 1) != 0; local_14 = (int)local_14 >> 1) {
      local_10 = local_10 + 1;
    }
    DAT_00462908 = local_10;
    DAT_00462920 = 8 - local_10;
    _DAT_00462914 = DAT_004628f4;
    local_8 = 0;
    for (local_14 = DAT_004628f8; (local_14 & 1) == 0; local_14 = (int)local_14 >> 1) {
      local_8 = local_8 + 1;
    }
    DAT_00462930 = local_8;
    local_8 = 0;
    for (; (local_14 & 1) != 0; local_14 = (int)local_14 >> 1) {
      local_8 = local_8 + 1;
    }
    DAT_0046290c = local_8;
    DAT_00462924 = 8 - local_8;
    _DAT_00462918 = DAT_004628f8;
  }
  else {
    DAT_00462934 = 0;
  }
  DAT_00462900 = 1;
  return;
}



/* ==== FUN_00424094 @ 00424094 ==== 
 * signature: undefined __cdecl FUN_00424094(undefined4 param_1, uint param_2, undefined4 param_3, undefined4 param_4, uint param_5, uint param_6, uint param_7)
 * body: 00424094-0042423a
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl
FUN_00424094(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4,uint param_5,
            uint param_6,uint param_7)

{
  uint local_14;
  int local_10;
  int local_c;
  int local_8;
  
  if ((param_2 & 0x20) == 0) {
    local_c = 0;
    for (local_14 = param_5; (local_14 & 1) == 0; local_14 = (int)local_14 >> 1) {
      local_c = local_c + 1;
    }
    DAT_00462928 = local_c;
    local_c = 0;
    for (; (local_14 & 1) != 0; local_14 = (int)local_14 >> 1) {
      local_c = local_c + 1;
    }
    DAT_00462904 = local_c;
    DAT_0046291c = 8 - local_c;
    _DAT_00462910 = param_5;
    local_10 = 0;
    for (local_14 = param_6; (local_14 & 1) == 0; local_14 = (int)local_14 >> 1) {
      local_10 = local_10 + 1;
    }
    DAT_0046292c = local_10;
    local_10 = 0;
    for (; (local_14 & 1) != 0; local_14 = (int)local_14 >> 1) {
      local_10 = local_10 + 1;
    }
    DAT_00462908 = local_10;
    DAT_00462920 = 8 - local_10;
    _DAT_00462914 = param_6;
    local_8 = 0;
    for (local_14 = param_7; (local_14 & 1) == 0; local_14 = (int)local_14 >> 1) {
      local_8 = local_8 + 1;
    }
    DAT_00462930 = local_8;
    local_8 = 0;
    for (; (local_14 & 1) != 0; local_14 = (int)local_14 >> 1) {
      local_8 = local_8 + 1;
    }
    DAT_0046290c = local_8;
    DAT_00462924 = 8 - local_8;
    _DAT_00462918 = param_7;
    FUN_0040cd46(s_RGB___d__d__d_0044d1c0);
  }
  return;
}



/* ==== FUN_00424240 @ 00424240 ==== 
 * signature: undefined4 __stdcall FUN_00424240(void)
 * body: 00424240-00424249
 */

undefined4 FUN_00424240(void)

{
  return DAT_00462948;
}



/* ==== FUN_0042424a @ 0042424a ==== 
 * signature: undefined4 __stdcall FUN_0042424a(void)
 * body: 0042424a-0042432f
 */

undefined4 FUN_0042424a(void)

{
  int iVar1;
  
  if (DAT_00462944 == 0) {
    DAT_00462940 = LocalAlloc(0x40,0x400);
    if (DAT_00462940 == (HLOCAL)0x0) {
      FUN_0040d01a(s__s__d____error_not_enough_memory_0044d1d8);
    }
    if (DAT_00443b94 < 9) {
      iVar1 = (**(code **)(*DAT_00453220 + 0x14))(DAT_00453220,0x44,DAT_00462940,&DAT_0046293c,0);
      if (iVar1 != 0) {
        FUN_0040d375(iVar1);
        FUN_0040d01a(s__s__d____could_not_create_a_pale_0044d254);
      }
      DAT_00462944 = 1;
      FUN_00424359(0);
      FUN_00424359(1);
      FUN_00424359(2);
    }
    else {
      FUN_0040cd46(s__s__d____16_bit_screen_mode__>_i_0044d21c);
      DAT_00462948 = 1;
    }
  }
  return 0;
}



/* ==== FUN_00424330 @ 00424330 ==== 
 * signature: undefined __stdcall FUN_00424330(void)
 * body: 00424330-00424358
 */

void FUN_00424330(void)

{
  if (DAT_00462944 != 0) {
    (**(code **)(*DAT_0046293c + 8))(DAT_0046293c);
    DAT_00462944 = 0;
  }
  return;
}



/* ==== FUN_00424359 @ 00424359 ==== 
 * signature: undefined __cdecl FUN_00424359(int param_1)
 * body: 00424359-004244be
 */

void __cdecl FUN_00424359(int param_1)

{
  int iVar1;
  
  if (DAT_00462948 == 0) {
    if (DAT_00462944 == 0) {
      FUN_0040d01a(s__s__d____palette_was_not_initial_0044d288);
    }
    if (param_1 == 0) {
      FUN_0040dcd6(DAT_0045323c);
      iVar1 = (**(code **)(*DAT_0045323c + 0x7c))(DAT_0045323c,DAT_0046293c);
      if (iVar1 != 0) {
        FUN_0040d375(iVar1);
        FUN_0040d01a(s__s__d____could_not_set_the_palet_0044d2b8);
      }
    }
    else if (param_1 == 1) {
      FUN_0040dcd6(DAT_00453240);
      iVar1 = (**(code **)(*DAT_00453240 + 0x7c))(DAT_00453240,DAT_0046293c);
      if (iVar1 != 0) {
        FUN_0040d375(iVar1);
        FUN_0040d01a(s__s__d____could_not_set_the_palet_0044d2ec);
      }
    }
    else if (param_1 == 2) {
      FUN_0040dcd6(DAT_00453224);
      iVar1 = (**(code **)(*DAT_00453224 + 0x7c))(DAT_00453224,DAT_0046293c);
      if (iVar1 != 0) {
        FUN_0040d375(iVar1);
        FUN_0040d01a(s__s__d____could_not_set_the_palet_0044d320);
      }
    }
    else {
      FUN_0040d01a(s__s__d____unknown_focus_defined_0044d354);
    }
  }
  return;
}



/* ==== FUN_004244bf @ 004244bf ==== 
 * signature: undefined4 __thiscall FUN_004244bf(void * this, undefined4 param_1, int param_2, int param_3)
 * body: 004244bf-0042459b
 */

undefined4 __thiscall FUN_004244bf(void *this,undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  
  if (DAT_00462948 == 0) {
    if (DAT_00462944 == 0) {
      FUN_0040d01a(s__s__d____palette_was_not_initial_0044d380);
    }
    if (param_2 < 0) {
      FUN_0040d01a(s__s__d____illegal_palette_base_en_0044d3b0);
    }
    if ((param_2 + param_3 < 0) || (0x100 < param_2 + param_3)) {
      FUN_0040d01a(s__s__d____trying_to_reference_an_i_0044d3e4);
    }
    iVar1 = (**(code **)(*DAT_0046293c + 0x18))(DAT_0046293c,0,param_2,param_3,param_1,this);
    if (iVar1 != 0) {
      FUN_0040d375(iVar1);
      FUN_0040d01a(s__s__d____could_set_entries___s__0044d42c);
    }
  }
  return 0;
}



/* ==== FUN_0042459c @ 0042459c ==== 
 * signature: undefined4 __thiscall FUN_0042459c(void * this, undefined4 param_1, int param_2, int param_3)
 * body: 0042459c-00424678
 */

undefined4 __thiscall FUN_0042459c(void *this,undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  
  if (DAT_00462948 == 0) {
    if (DAT_00462944 == 0) {
      FUN_0040d01a(s__s__d____palette_was_not_initial_0044d458);
    }
    if (param_2 < 0) {
      FUN_0040d01a(s__s__d____illegal_palette_base_en_0044d488);
    }
    if ((param_2 + param_3 < 0) || (0x100 < param_2 + param_3)) {
      FUN_0040d01a(s__s__d____trying_to_reference_an_i_0044d4bc);
    }
    iVar1 = (**(code **)(*DAT_0046293c + 0x10))(DAT_0046293c,0,param_2,param_3,param_1,this);
    if (iVar1 != 0) {
      FUN_0040d375(iVar1);
      FUN_0040d01a(s__s__d____could_set_entries___s__0044d504);
    }
  }
  return 0;
}



/* ==== FUN_00424679 @ 00424679 ==== 
 * signature: undefined __cdecl FUN_00424679(void * param_1, int param_2, int param_3, int param_4, int param_5)
 * body: 00424679-0042477a
 */

void __cdecl FUN_00424679(void *param_1,int param_2,int param_3,int param_4,int param_5)

{
  int local_8;
  
  if (DAT_00462948 == 0) {
    if (DAT_00462944 == 0) {
      FUN_0040d01a(s__s__d____palette_was_not_initial_0044d530);
    }
    if (param_2 < 0) {
      FUN_0040d01a(s__s__d____illegal_palette_base_en_0044d560);
    }
    if ((param_2 + param_3 < 0) || (0x100 < param_2 + param_3)) {
      FUN_0040d01a(s__s__d____trying_to_reference_an_i_0044d594);
    }
    if (((param_4 != 0) && (param_4 != 0x40)) && (param_4 != 0x80)) {
      FUN_0040d01a(s__s__d____illegal_flag_value__d_0044d5dc);
    }
    for (local_8 = param_2; local_8 < param_2 + param_3; local_8 = local_8 + 1) {
      *(undefined1 *)((int)param_1 + local_8 * 4 + 3) = (undefined1)param_4;
    }
    if (param_5 != 0) {
      FUN_004244bf(param_1,param_1,param_2,param_3);
    }
  }
  return;
}



/* ==== FUN_00424780 @ 00424780 ==== 
 * signature: int __stdcall FUN_00424780(void)
 * body: 00424780-004247dd
 */

int FUN_00424780(void)

{
  int local_8;
  
  if (DAT_004629cc == 0) {
    FUN_0040d01a(s_s__d____error_attempting_to_find_0044d618);
  }
  local_8 = 0;
  while( true ) {
    if (DAT_0046297c <= local_8) {
      return -1;
    }
    if (*(int *)(DAT_00462978 + 4 + local_8 * 8) == 3) break;
    local_8 = local_8 + 1;
  }
  return local_8 + 0x41;
}



/* ==== FUN_004247de @ 004247de ==== 
 * signature: undefined4 __cdecl FUN_004247de(int param_1)
 * body: 004247de-004249a4
 */

undefined4 __cdecl FUN_004247de(int param_1)

{
  UINT UVar1;
  int local_6c;
  CHAR local_68 [100];
  
  if (DAT_004629cc == 0) {
    DAT_00462978 = LocalAlloc(0x40,param_1 << 3);
    if (DAT_00462978 == (HLOCAL)0x0) {
      FUN_0040d01a(s__s__d____error_not_enough_memory_0044d668);
    }
    DAT_0046297c = param_1;
    for (local_6c = 0; local_6c < param_1; local_6c = local_6c + 1) {
      FUN_00428c70(local_68,&DAT_0044d6a4);
      *(int *)((int)DAT_00462978 + local_6c * 8) = local_6c;
      UVar1 = GetDriveTypeA(local_68);
      switch(UVar1) {
      case 0:
        *(undefined4 *)((int)DAT_00462978 + local_6c * 8 + 4) = 0;
        FUN_0040cd46(s__s___UNAVAILABLE_0044d6ac);
        break;
      case 1:
        *(undefined4 *)((int)DAT_00462978 + local_6c * 8 + 4) = 0;
        FUN_0040cd46(s__s___UNAVAILABLE_0044d6c0);
        break;
      case 2:
        *(undefined4 *)((int)DAT_00462978 + local_6c * 8 + 4) = 1;
        FUN_0040cd46(s__s___FLOPPY_0044d708);
        break;
      case 3:
        *(undefined4 *)((int)DAT_00462978 + local_6c * 8 + 4) = 2;
        FUN_0040cd46(s__s___HDD_0044d6f0);
        break;
      case 4:
        *(undefined4 *)((int)DAT_00462978 + local_6c * 8 + 4) = 4;
        FUN_0040cd46(s__s___NETWORK_0044d6d4);
        break;
      case 5:
        *(undefined4 *)((int)DAT_00462978 + local_6c * 8 + 4) = 3;
        FUN_0040cd46(s__s___CDROM_0044d6e4);
        break;
      case 6:
        *(undefined4 *)((int)DAT_00462978 + local_6c * 8 + 4) = 5;
        FUN_0040cd46(s__s___RAM_0044d6fc);
      }
    }
    DAT_004629cc = 1;
  }
  return 0;
}



/* ==== FUN_004249c1 @ 004249c1 ==== 
 * signature: undefined4 __stdcall FUN_004249c1(void)
 * body: 004249c1-00424bf3
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_004249c1(void)

{
  BOOL BVar1;
  int iVar2;
  _MEMORYSTATUS local_4c;
  DWORD local_2c;
  _SYSTEM_INFO local_28;
  
  FUN_0040cd46(s_Getting_system_information_0044d718);
  local_2c = 0x27;
  BVar1 = GetComputerNameA(&DAT_00462950,&local_2c);
  if (BVar1 != 0) {
    FUN_0040cd46(s_Computername____s_0044d734);
  }
  local_2c = 0x27;
  BVar1 = GetUserNameA(&DAT_00462980,&local_2c);
  if (BVar1 != 0) {
    FUN_0040cd46(s_Username____s_0044d748);
  }
  FUN_004247de(0x1b);
  GlobalMemoryStatus(&local_4c);
  DAT_004629c0 = local_4c.dwTotalPhys;
  DAT_004629c4 = local_4c.dwAvailPhys;
  DAT_004629c8 = local_4c.dwMemoryLoad;
  FUN_0040cd46(s_Total_Physical_Memory____d_Kb_0044d758);
  FUN_0040cd46(s_Available_Physical_Memory____d_K_0044d77c);
  FUN_0040cd46(s_Memory_Load__of_total_____d_0044d7a0);
  GetSystemInfo(&local_28);
  DAT_004629bc = local_28.dwProcessorType;
  if (local_28.dwProcessorType == 0x182) {
    FUN_0040cd46(s_386_processor_installed_0044d7c0);
  }
  else if (local_28.dwProcessorType == 0x1e6) {
    FUN_0040cd46(s_486_processor_installed_0044d7dc);
  }
  else if (local_28.dwProcessorType == 0x24a) {
    FUN_0040cd46(s_Pentium_processor_installed_0044d7f8);
  }
  else {
    FUN_0040cd46(s_Unknown_processor_installed_0044d818);
  }
  iVar2 = GetSystemMetrics(0x43);
  if (iVar2 == 0) {
    _DAT_004629b8 = 0;
    FUN_0040cd46(s_Startup___Normal_Boot_0044d838);
  }
  else if (iVar2 == 1) {
    _DAT_004629b8 = 1;
    FUN_0040cd46(s_Startup___Safe_Mode_Boot_0044d850);
  }
  else if (iVar2 == 2) {
    _DAT_004629b8 = 1;
    FUN_0040cd46(s_Startup___Safe_Mode_Boot_With_Ne_0044d86c);
  }
  iVar2 = GetSystemMetrics(0x13);
  if (iVar2 != 0) {
    FUN_0040cd46(s_Mouse_is_present_0044d894);
    _DAT_004629ac = 1;
  }
  iVar2 = GetSystemMetrics(0x3f);
  if (iVar2 != 0) {
    FUN_0040cd46(s_Network_is_present_0044d8a8);
    _DAT_004629b0 = 1;
  }
  iVar2 = GetSystemMetrics(0x49);
  if (iVar2 != 0) {
    FUN_0040cd46(s_Windows_95_thinks_this_is_a_slow_0044d8bc);
    _DAT_004629b4 = 1;
  }
  return 0;
}



/* ==== FUN_00424bf4 @ 00424bf4 ==== 
 * signature: int __cdecl FUN_00424bf4(int param_1, int param_2, int param_3)
 * body: 00424bf4-00424c50
 */

int __cdecl FUN_00424bf4(int param_1,int param_2,int param_3)

{
  int local_8;
  
  local_8 = 0;
  while( true ) {
    if (0x11 < local_8) {
      return -1;
    }
    if (((*(int *)(&DAT_00443ba8 + local_8 * 0x14) == param_1) &&
        (*(int *)(&DAT_00443bac + local_8 * 0x14) == param_2)) &&
       (*(int *)(&DAT_00443bb0 + local_8 * 0x14) == param_3)) break;
    local_8 = local_8 + 1;
  }
  return local_8;
}



/* ==== FUN_00424c51 @ 00424c51 ==== 
 * signature: undefined4 __stdcall FUN_00424c51(void)
 * body: 00424c51-00424c8a
 */

undefined4 FUN_00424c51(void)

{
  int local_8;
  
  local_8 = 0;
  while( true ) {
    if (0x11 < local_8) {
      return 0;
    }
    if (*(int *)(&DAT_00443bb8 + local_8 * 0x14) == 0) break;
    local_8 = local_8 + 1;
  }
  return 1;
}



/* ==== FUN_00424c8b @ 00424c8b ==== 
 * signature: undefined4 __cdecl FUN_00424c8b(int param_1)
 * body: 00424c8b-00424cef
 */

undefined4 __cdecl FUN_00424c8b(int param_1)

{
  undefined4 uVar1;
  
  if (DAT_004629d8 == 0) {
    DAT_004629a8 = LocalAlloc(0x40,param_1 * 0xd8);
    if (DAT_004629a8 == (HLOCAL)0x0) {
      FUN_0040d01a(s__s__d____not_enough_memory_to_re_0044d8e8);
      uVar1 = 2000;
    }
    else {
      DAT_004629d0 = param_1;
      DAT_004629d4 = 0;
      DAT_004629d8 = 1;
      uVar1 = 0;
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}



/* ==== FUN_00424cf0 @ 00424cf0 ==== 
 * signature: int __stdcall FUN_00424cf0(void)
 * body: 00424cf0-00424d1a
 */

int FUN_00424cf0(void)

{
  int iVar1;
  
  if (DAT_004629d4 < DAT_004629d0) {
    iVar1 = DAT_004629d4;
    DAT_004629d4 = DAT_004629d4 + 1;
  }
  else {
    iVar1 = -1;
  }
  return iVar1;
}



/* ==== FUN_00424d1b @ 00424d1b ==== 
 * signature: undefined __cdecl FUN_00424d1b(undefined4 * param_1, uint * param_2, uint * param_3)
 * body: 00424d1b-00424dbe
 */

void __cdecl FUN_00424d1b(undefined4 *param_1,uint *param_2,uint *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = FUN_00424cf0();
  if (iVar1 == -1) {
    FUN_0040d01a(s__s__d____Unable_to_allocate_new_D_0044d92c);
  }
  if (param_1 != (undefined4 *)0x0) {
    puVar2 = (undefined4 *)(DAT_004629a8 + iVar1 * 0xd8);
    *puVar2 = *param_1;
    puVar2[1] = param_1[1];
    puVar2[2] = param_1[2];
    puVar2[3] = param_1[3];
  }
  FUN_004292c0((uint *)(DAT_004629a8 + 0x10 + iVar1 * 0xd8),param_2);
  FUN_004292c0((uint *)(DAT_004629a8 + 0x74 + iVar1 * 0xd8),param_3);
  DAT_0044d608 = iVar1;
  return;
}



/* ==== FUN_00424dbf @ 00424dbf ==== 
 * signature: undefined4 __stdcall FUN_00424dbf(undefined4 * param_1, uint * param_2, uint * param_3)
 * body: 00424dbf-00424fbc
 */

undefined4 FUN_00424dbf(undefined4 *param_1,uint *param_2,uint *param_3)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  int iVar4;
  undefined4 *puVar5;
  char *_SubStr;
  
  iVar1 = FUN_00424cf0();
  if (iVar1 == -1) {
    uVar2 = 0;
  }
  else {
    FUN_0040cd46(s__s___s_0044d964);
    FUN_004292c0((uint *)(DAT_004629a8 + 0x10 + iVar1 * 0xd8),param_2);
    FUN_004292c0((uint *)(DAT_004629a8 + 0x74 + iVar1 * 0xd8),param_3);
    _SubStr = &DAT_0044d96c;
    pcVar3 = FUN_00432280((char *)param_3);
    pcVar3 = _strstr(pcVar3,_SubStr);
    if (pcVar3 != (char *)0x0) {
      FUN_0040cd46(s_3dfx_driver_found__d_0044d974);
      DAT_0044d604 = iVar1;
    }
    iVar4 = __strnicmp((char *)param_3,s_DD3Dfx_0044d98c,6);
    if (iVar4 == 0) {
      FUN_0040cd46(s_dd3ddfx_driver_found__d_0044d994);
      DAT_0044d604 = iVar1;
    }
    iVar4 = __strnicmp((char *)param_3,(char *)&PTR_DAT_0044d9b0,3);
    if (iVar4 == 0) {
      FUN_0040cd46(s_Righteous_dd3ddfx_driver_found___0044d9b4);
      DAT_0044d604 = iVar1;
    }
    iVar4 = __strnicmp((char *)param_3,s_mnstr2_0044d9d8,6);
    if (iVar4 == 0) {
      FUN_0040cd46(s_Monster_2_driver_found__d_0044d9e0);
      DAT_0044d604 = iVar1;
    }
    iVar4 = __strnicmp((char *)param_3,s_display_0044d9fc,6);
    if (iVar4 != 0) {
      iVar4 = __strcmpi((char *)param_3,&DAT_0044da04);
      if (iVar4 == 0) {
        FUN_0040cd46(s_secondary_driver_found__d_0044da0c);
        DAT_0044d600 = iVar1;
      }
    }
    pcVar3 = _strrchr((char *)param_3,0x2e);
    if (pcVar3 != (char *)0x0) {
      iVar4 = __strcmpi((char *)param_3,&DAT_0044da28);
      if (iVar4 == 0) {
        FUN_0040cd46(s_secondary_driver_found__d_0044da30);
        DAT_0044d600 = iVar1;
      }
    }
    if (param_1 != (undefined4 *)0x0) {
      puVar5 = (undefined4 *)(DAT_004629a8 + iVar1 * 0xd8);
      *puVar5 = *param_1;
      puVar5[1] = param_1[1];
      puVar5[2] = param_1[2];
      puVar5[3] = param_1[3];
    }
    uVar2 = 1;
  }
  return uVar2;
}



/* ==== FUN_00424fbd @ 00424fbd ==== 
 * signature: int __stdcall FUN_00424fbd(void)
 * body: 00424fbd-00424fea
 */

int FUN_00424fbd(void)

{
  int iVar1;
  
  iVar1 = FUN_00424c8b(0x14);
  if (iVar1 == 0) {
    DirectDrawEnumerateA(FUN_00424dbf,0);
    iVar1 = 0;
  }
  return iVar1;
}



/* ==== FUN_00424feb @ 00424feb ==== 
 * signature: int __cdecl FUN_00424feb(undefined4 param_1)
 * body: 00424feb-0042512c
 */

int __cdecl FUN_00424feb(undefined4 param_1)

{
  int iVar1;
  
  switch(param_1) {
  case 1:
    if (DAT_0044d604 == -1) {
      if (DAT_0044d600 == -1) {
        iVar1 = 0;
      }
      else {
        FUN_0040cd46(s_using_unknown_secondary_driver___0044daa0);
        iVar1 = DAT_0044d600 * 0xd8 + DAT_004629a8;
      }
    }
    else {
      FUN_0040cd46(s_using_3dfx_driver__d_0044da88);
      iVar1 = DAT_0044d604 * 0xd8 + DAT_004629a8;
    }
    break;
  case 2:
    if (DAT_0044d600 == -1) {
      iVar1 = 0;
    }
    else {
      FUN_0040cd46(s_using_unknown_secondary_driver___0044da64);
      iVar1 = DAT_0044d600 * 0xd8 + DAT_004629a8;
    }
    break;
  case 3:
    if (DAT_0044d604 == -1) {
      iVar1 = 0;
    }
    else {
      FUN_0040cd46(s_using_3dfx_driver__d_0044da4c);
      iVar1 = DAT_004629a8 + DAT_0044d604 * 0xd8;
    }
    break;
  case 4:
    if (DAT_0044d608 == -1) {
      iVar1 = 0;
    }
    else {
      FUN_0040cd46(s_using_user_defined_driver__d_0044dac4);
      iVar1 = DAT_0044d608 * 0xd8 + DAT_004629a8;
    }
    break;
  default:
    iVar1 = 0;
  }
  return iVar1;
}



/* ==== FUN_0042513d @ 0042513d ==== 
 * signature: undefined4 __stdcall FUN_0042513d(int param_1)
 * body: 0042513d-004251b5
 */

undefined4 FUN_0042513d(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 0xc);
  iVar1 = *(int *)(param_1 + 8);
  iVar2 = *(int *)(param_1 + 0x54);
  FUN_0040cd46(s_mode__d__d__d_0044dae4);
  iVar3 = FUN_00424bf4(iVar3,iVar1,iVar2);
  if (iVar3 != -1) {
    *(undefined4 *)(&DAT_00443bb8 + iVar3 * 0x14) = 1;
  }
  return 1;
}



/* ==== FUN_004251b6 @ 004251b6 ==== 
 * signature: undefined4 __stdcall FUN_004251b6(void)
 * body: 004251b6-00425222
 */

undefined4 FUN_004251b6(void)

{
  int iVar1;
  
  FUN_0040cd46(s_getting_screen_mode_info_0044daf4);
  iVar1 = (**(code **)(*DAT_00453220 + 0x20))(DAT_00453220,0,0,0,FUN_0042513d);
  if (iVar1 != 0) {
    FUN_0040d375(iVar1);
    FUN_0040d01a(s__s__d____could_not_get_mode_info_0044db1c);
  }
  FUN_0040cd46(s_done_getting_screen_mode_info_0044db4c);
  return 0;
}



/* ==== FUN_00425223 @ 00425223 ==== 
 * signature: undefined4 __cdecl FUN_00425223(int param_1)
 * body: 00425223-00425256
 */

undefined4 __cdecl FUN_00425223(int param_1)

{
  if ((param_1 < 0) || (0x11 < param_1)) {
    FUN_0040d01a(s__s__d____illegal_mode_index__und_0044db78);
  }
  return *(undefined4 *)(&DAT_00443bb8 + param_1 * 0x14);
}



/* ==== FUN_00425260 @ 00425260 ==== 
 * signature: undefined __stdcall FUN_00425260(void)
 * body: 00425260-00425264
 */

void FUN_00425260(void)

{
  return;
}



/* ==== FUN_00425270 @ 00425270 ==== 
 * signature: undefined __stdcall FUN_00425270(void)
 * body: 00425270-00425280
 */

void FUN_00425270(void)

{
  FUN_004252c3();
  DAT_00462b74 = 1;
  return;
}



/* ==== FUN_00425281 @ 00425281 ==== 
 * signature: undefined __cdecl FUN_00425281(uint * param_1)
 * body: 00425281-004252c2
 */

void __cdecl FUN_00425281(uint *param_1)

{
  size_t sVar1;
  
  sVar1 = _strlen((char *)param_1);
  if (400 < sVar1) {
    FUN_0040d01a(s__s__d_____set_edit_keys_allowed__0044dbbc);
  }
  FUN_004292c0((uint *)&DAT_004629e0,param_1);
  return;
}



/* ==== FUN_004252c3 @ 004252c3 ==== 
 * signature: undefined __stdcall FUN_004252c3(void)
 * body: 004252c3-004252d4
 */

void FUN_004252c3(void)

{
  FUN_00425281((uint *)s_abcdefghijklmnopqrstuvwxyzABCDEF_0044dbf8);
  return;
}



/* ==== FUN_004252d5 @ 004252d5 ==== 
 * signature: undefined __cdecl FUN_004252d5(int param_1, undefined2 * param_2, undefined2 param_3)
 * body: 004252d5-00425340
 */

void __cdecl FUN_004252d5(int param_1,undefined2 *param_2,undefined2 param_3)

{
  int iVar1;
  HWND hWnd;
  UINT Msg;
  WPARAM wParam;
  
  iVar1 = FUN_0041493a(param_1);
  if (iVar1 != 0) {
    iVar1 = FUN_0041493a(param_1);
    if (iVar1 != 3) {
      FUN_0040d01a(s__s__d_____get_edit_box_text__con_0044dc58);
    }
  }
  *param_2 = param_3;
  wParam = 0;
  Msg = 0xc4;
  hWnd = (HWND)FUN_004149e2(param_1);
  SendMessageA(hWnd,Msg,wParam,(LPARAM)param_2);
  return;
}



/* ==== FUN_00425341 @ 00425341 ==== 
 * signature: undefined __cdecl FUN_00425341(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
 * body: 00425341-004253bb
 */

void __cdecl
FUN_00425341(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  HBRUSH pHVar1;
  
  if (*(int *)(param_1 + 0x1c) != 0) {
    DeleteObject(*(HGDIOBJ *)(param_1 + 0x1c));
  }
  if (*(int *)(param_1 + 0x28) != 0) {
    DeleteObject(*(HGDIOBJ *)(param_1 + 0x28));
  }
  *(undefined4 *)(param_1 + 0x14) = param_2;
  *(undefined4 *)(param_1 + 0x18) = param_3;
  pHVar1 = CreateSolidBrush(*(COLORREF *)(param_1 + 0x14));
  *(HBRUSH *)(param_1 + 0x1c) = pHVar1;
  *(undefined4 *)(param_1 + 0x20) = param_4;
  *(undefined4 *)(param_1 + 0x24) = param_5;
  pHVar1 = CreateSolidBrush(*(COLORREF *)(param_1 + 0x20));
  *(HBRUSH *)(param_1 + 0x28) = pHVar1;
  return;
}



/* ==== FUN_004253bc @ 004253bc ==== 
 * signature: undefined __cdecl FUN_004253bc(int * param_1)
 * body: 004253bc-00425420
 */

void __cdecl FUN_004253bc(int *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  
  FUN_00414add(param_1[6]);
  piVar1 = (int *)FUN_00414b41(param_1[6]);
  uVar7 = 0;
  iVar3 = param_1[1] + piVar1[1];
  iVar4 = *param_1 + *piVar1;
  iVar6 = param_1[1];
  iVar5 = *param_1;
  iVar2 = FUN_004140a1();
  FUN_004153a1(2,iVar2,iVar5,iVar6,iVar4,iVar3,uVar7);
  return;
}



/* ==== FUN_00425421 @ 00425421 ==== 
 * signature: undefined __cdecl FUN_00425421(int param_1)
 * body: 00425421-00425480
 */

void __cdecl FUN_00425421(int param_1)

{
  if (DAT_00462b74 == '\0') {
    FUN_0040d01a(s__s__d_____destroy_edit_box__edit_0044dca0);
  }
  if (*(int *)(param_1 + 0x18) == 0) {
    FUN_0040d01a(s__s__d_____destroy_edit_box__no_v_0044dcfc);
  }
  DestroyWindow(*(HWND *)(param_1 + 0x18));
  return;
}



/* ==== FUN_00425481 @ 00425481 ==== 
 * signature: undefined __cdecl FUN_00425481(int * param_1, HMENU param_2)
 * body: 00425481-004257cb
 */

void __cdecl FUN_00425481(int *param_1,HMENU param_2)

{
  int *piVar1;
  LONG LVar2;
  HINSTANCE pHVar3;
  HWND pHVar4;
  WPARAM wParam;
  HBRUSH pHVar5;
  LPVOID pvVar6;
  
  piVar1 = (int *)param_1[3];
  if (DAT_00462b74 == '\0') {
    FUN_0040d01a(s__s__d_____edit_windows_box__edit_0044dd40);
  }
  if (piVar1[3] < 1) {
    FUN_0040d01a(s__s__d_____edit_windows_box__numb_0044dd9c);
  }
  if (piVar1[2] < 1) {
    FUN_0040d01a(s__s__d_____edit_windows_box__numb_0044ddfc);
  }
  LVar2 = FUN_0041f4b8(&DAT_0044de48,1);
  if (piVar1[1] < LVar2 * piVar1[3]) {
    FUN_0041f4b8(&DAT_0044de4c,1);
    FUN_0040d01a(s__s__d_____edit_windows_box__heig_0044de5c);
  }
  FUN_00414714(param_2,*param_1,param_1[1],*piVar1,piVar1[1]);
  if (piVar1[3] == 1) {
    if (param_1[2] == 0) {
      pvVar6 = (LPVOID)0x0;
      pHVar3 = (HINSTANCE)GetWindowLongA(DAT_00453234,-6);
      pHVar4 = CreateWindowExA(0,&DAT_0044deb0,(LPCSTR)0x0,0x50010000,*param_1,param_1[1],*piVar1,
                               piVar1[1],DAT_00453234,param_2,pHVar3,pvVar6);
      param_1[6] = (int)pHVar4;
    }
    else if (param_1[2] == 3) {
      pvVar6 = (LPVOID)0x0;
      pHVar3 = (HINSTANCE)GetWindowLongA(DAT_00453234,-6);
      pHVar4 = CreateWindowExA(0,&DAT_0044deb8,(LPCSTR)0x0,0x50012000,*param_1,param_1[1],*piVar1,
                               piVar1[1],DAT_00453234,param_2,pHVar3,pvVar6);
      param_1[6] = (int)pHVar4;
    }
  }
  else if (param_1[2] == 0) {
    pvVar6 = (LPVOID)0x0;
    pHVar3 = (HINSTANCE)GetWindowLongA(DAT_00453234,-6);
    pHVar4 = CreateWindowExA(0,&DAT_0044dec0,(LPCSTR)0x0,0x50010004,*param_1,param_1[1],*piVar1,
                             piVar1[1],DAT_00453234,param_2,pHVar3,pvVar6);
    param_1[6] = (int)pHVar4;
  }
  else if (param_1[2] == 3) {
    pvVar6 = (LPVOID)0x0;
    pHVar3 = (HINSTANCE)GetWindowLongA(DAT_00453234,-6);
    pHVar4 = CreateWindowExA(0,&DAT_0044dec8,(LPCSTR)0x0,0x50012004,*param_1,param_1[1],*piVar1,
                             piVar1[1],DAT_00453234,param_2,pHVar3,pvVar6);
    param_1[6] = (int)pHVar4;
  }
  if (param_1[6] == 0) {
    FUN_0040d01a(s_Unable_to_create_a_window_for_ed_0044ded0);
  }
  DAT_00462b70 = SetWindowLongA((HWND)param_1[6],-4,0x42584a);
  wParam = FUN_00420473();
  if (wParam != 0) {
    SendMessageA((HWND)param_1[6],0x30,wParam,1);
  }
  if (piVar1[4] != 0) {
    SendMessageA((HWND)param_1[6],0xc,0,piVar1[4]);
  }
  piVar1[5] = 0;
  piVar1[6] = 0xffffff;
  pHVar5 = CreateSolidBrush(piVar1[5]);
  piVar1[7] = (int)pHVar5;
  piVar1[8] = 0xff;
  piVar1[9] = 0xffffff;
  pHVar5 = CreateSolidBrush(piVar1[8]);
  piVar1[10] = (int)pHVar5;
  FUN_00413e27((int)param_2,param_1[4]);
  return;
}



/* ==== FUN_004257cc @ 004257cc ==== 
 * signature: undefined4 __cdecl FUN_004257cc(HDC param_1, HWND param_2)
 * body: 004257cc-00425849
 */

undefined4 __cdecl FUN_004257cc(HDC param_1,HWND param_2)

{
  int iVar1;
  HWND pHVar2;
  undefined4 uVar3;
  
  iVar1 = FUN_00414b41((int)param_2);
  if (iVar1 == 0) {
    uVar3 = 0;
  }
  else {
    pHVar2 = GetFocus();
    if (param_2 == pHVar2) {
      SetTextColor(param_1,*(COLORREF *)(iVar1 + 0x24));
      SetBkColor(param_1,*(COLORREF *)(iVar1 + 0x20));
      uVar3 = *(undefined4 *)(iVar1 + 0x28);
    }
    else {
      SetTextColor(param_1,*(COLORREF *)(iVar1 + 0x18));
      SetBkColor(param_1,*(COLORREF *)(iVar1 + 0x14));
      uVar3 = *(undefined4 *)(iVar1 + 0x1c);
    }
  }
  return uVar3;
}



/* ==== FUN_0042584a @ 0042584a ==== 
 * signature: undefined4 __stdcall FUN_0042584a(HWND param_1, uint param_2, HDC param_3, HWND param_4)
 * body: 0042584a-00425a10
 */

undefined4 FUN_0042584a(HWND param_1,uint param_2,HDC param_3,HWND param_4)

{
  SHORT SVar1;
  undefined4 uVar2;
  char *pcVar3;
  HWND pHVar4;
  undefined2 local_8;
  
  local_8 = DAT_0044defc;
  if (param_2 < 0x2c) {
    if (param_2 == 0x2b) {
      return 1;
    }
    if (param_2 == 7) {
      InvalidateRect(param_1,(RECT *)0x0,1);
      PostMessageA(param_1,0xf,0,0);
    }
    else if (param_2 == 8) {
      InvalidateRect(param_1,(RECT *)0x0,1);
      PostMessageA(param_1,0xf,0,0);
    }
  }
  else if (param_2 < 0x134) {
    if (param_2 == 0x133) {
      uVar2 = FUN_004257cc(param_3,param_4);
      return uVar2;
    }
    if (param_2 == 0x100) {
      FUN_00414f84(param_3);
      if (param_3 == (HDC)0x9) {
        SVar1 = GetKeyState(0x10);
        if (SVar1 < 0) {
          pHVar4 = GetFocus();
          FUN_00413ddb((int)pHVar4);
        }
        else {
          pHVar4 = GetFocus();
          FUN_00413d8c((int)pHVar4);
        }
        return 1;
      }
    }
    else if (param_2 == 0x102) {
      local_8 = CONCAT11((char)((ushort)DAT_0044defc >> 8),param_3._0_1_);
      switch(param_3._0_1_) {
      case 3:
      case 8:
      case 0x16:
      case 0x18:
        break;
      default:
        pcVar3 = _strstr(&DAT_004629e0,(char *)&local_8);
        if (pcVar3 == (char *)0x0) {
          return 0;
        }
      }
    }
    else if (param_2 == 0x104) {
      FUN_00414f84(param_3);
    }
  }
  else if (param_2 == 0x204) {
    return 0;
  }
  CallWindowProcA(DAT_00462b70,param_1,param_2,(WPARAM)param_3,(LPARAM)param_4);
  return 1;
}



/* ==== FUN_00425a40 @ 00425a40 ==== 
 * signature: bool __cdecl FUN_00425a40(int param_1, int param_2)
 * body: 00425a40-00425a65
 */

bool __cdecl FUN_00425a40(int param_1,int param_2)

{
  return *(char *)(*(int *)(param_1 + 0xc) + 0xc) == param_2;
}



/* ==== FUN_00425a66 @ 00425a66 ==== 
 * signature: undefined __cdecl FUN_00425a66(int param_1)
 * body: 00425a66-00425a94
 */

void __cdecl FUN_00425a66(int param_1)

{
  if (*(int *)(param_1 + 0x18) == 0) {
    FUN_0040d01a(s__s__d_____destroy_radiobutton__n_0044df10);
  }
  DestroyWindow(*(HWND *)(param_1 + 0x18));
  return;
}



/* ==== FUN_00425a95 @ 00425a95 ==== 
 * signature: undefined __cdecl FUN_00425a95(int * param_1, HMENU param_2)
 * body: 00425a95-00425c00
 */

void __cdecl FUN_00425a95(int *param_1,HMENU param_2)

{
  int *piVar1;
  int iVar2;
  HINSTANCE hInstance;
  HWND pHVar3;
  LPVOID lpParam;
  
  piVar1 = (int *)param_1[3];
  iVar2 = FUN_004146c7(*piVar1,0);
  if (piVar1[1] == -1) {
    piVar1[1] = *(int *)(DAT_00458788 + 8 + iVar2 * 0x20);
  }
  if (piVar1[2] == -1) {
    piVar1[2] = *(int *)(DAT_00458788 + 0xc + iVar2 * 0x20);
  }
  if (*(int *)(DAT_0045845c + *piVar1 * 0xc) < 5) {
    FUN_0040d01a(s__s__d_____create_radiobutton__no_0044df58);
  }
  FUN_00414714(param_2,*param_1,param_1[1],piVar1[1],piVar1[2]);
  lpParam = (LPVOID)0x0;
  hInstance = (HINSTANCE)GetWindowLongA(DAT_00453234,-6);
  pHVar3 = CreateWindowExA(0,s_BUTTON_0044dfac,*(LPCSTR *)((int)piVar1 + 0xd),0x5001000b,*param_1,
                           param_1[1],piVar1[1],piVar1[2],DAT_00453234,param_2,hInstance,lpParam);
  param_1[6] = (int)pHVar3;
  if (param_1[6] == 0) {
    FUN_0040d01a(s_Unable_to_create_a_window_for_ra_0044dfb4);
  }
  DAT_00462ba8 = SetWindowLongA((HWND)param_1[6],-4,0x4260c4);
  FUN_00413e27((int)param_2,param_1[4]);
  *(int *)((int)piVar1 + 0x1d) = param_1[4];
  return;
}



/* ==== FUN_00425c01 @ 00425c01 ==== 
 * signature: undefined __cdecl FUN_00425c01(int param_1)
 * body: 00425c01-00425d27
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_00425c01(int param_1)

{
  int iVar1;
  int local_8;
  
  local_8 = param_1;
  do {
    local_8 = FUN_004147f0(local_8,6);
    if (local_8 == -1) {
      local_8 = param_1;
      do {
        local_8 = FUN_00414861(local_8,6);
        if (local_8 == -1) {
          return;
        }
        iVar1 = FUN_00414bb0(local_8);
      } while (*(int *)(iVar1 + 0x1d) != 4);
      *(undefined4 *)(iVar1 + 0x1d) = 0;
      DAT_00462b8c = (HWND)FUN_004149e2(local_8);
      _DAT_00462b88 = 0;
      SendMessageA(DAT_00462b8c,0x2b,0,0x462b78);
      return;
    }
    iVar1 = FUN_00414bb0(local_8);
  } while (*(int *)(iVar1 + 0x1d) != 4);
  *(undefined4 *)(iVar1 + 0x1d) = 0;
  DAT_00462b8c = (HWND)FUN_004149e2(local_8);
  _DAT_00462b88 = 0;
  SendMessageA(DAT_00462b8c,0x2b,0,0x462b78);
  return;
}



/* ==== FUN_00425d28 @ 00425d28 ==== 
 * signature: undefined __cdecl FUN_00425d28(int param_1)
 * body: 00425d28-00425de0
 */

void __cdecl FUN_00425d28(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  
  piVar1 = *(int **)(param_1 + 0xc);
  iVar2 = FUN_00414add(*(int *)(param_1 + 0x18));
  iVar6 = piVar1[1];
  iVar5 = piVar1[2];
  iVar3 = FUN_004146c7(*piVar1,0);
  uVar7 = 1;
  iVar4 = FUN_00414a89(iVar2);
  iVar4 = iVar4 + iVar5 / 2;
  iVar5 = FUN_00414a36(iVar2);
  iVar5 = iVar5 + iVar6 / 2;
  iVar6 = FUN_004140a1();
  FUN_004160de(iVar6,iVar3,iVar5,iVar4,uVar7);
  if (*(int *)((int)piVar1 + 0xd) != 0) {
    FUN_004145ca(iVar2,*(int *)((int)piVar1 + 0x11),*(int *)((int)piVar1 + 0x15),
                 *(int *)((int)piVar1 + 0x15),*(int *)((int)piVar1 + 0x19));
  }
  return;
}



/* ==== FUN_00425de1 @ 00425de1 ==== 
 * signature: undefined __cdecl FUN_00425de1(int param_1)
 * body: 00425de1-004260c3
 */

void __cdecl FUN_00425de1(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  
  iVar1 = FUN_00414add(*(int *)(param_1 + 0x14));
  piVar2 = (int *)FUN_00414b41(*(int *)(param_1 + 0x14));
  iVar3 = piVar2[1] / 2;
  iVar4 = piVar2[2] / 2;
  if (iVar1 == -1) {
    FUN_0040d01a(s__s__d_____draw_radiobutton__no_v_0044dff4);
  }
  FUN_00411d4d();
  iVar5 = *(int *)(param_1 + 0x10);
  if (iVar5 == 4) {
    FUN_00413e27(iVar1,2);
    iVar5 = FUN_004146c7(*piVar2,4);
    uVar7 = 1;
    iVar6 = FUN_00414a89(iVar1);
    iVar6 = iVar6 + iVar4;
    iVar4 = FUN_00414a36(iVar1);
    iVar4 = iVar4 + iVar3;
    iVar3 = FUN_004140a1();
    FUN_004160de(iVar3,iVar5,iVar4,iVar6,uVar7);
  }
  else if (iVar5 == 0x10) {
    FUN_00413e27(iVar1,1);
    if (*(int *)((int)piVar2 + 0x1d) == 4) {
      iVar5 = FUN_004146c7(*piVar2,3);
      uVar7 = 1;
      iVar6 = FUN_00414a89(iVar1);
      iVar6 = iVar6 + iVar4;
      iVar4 = FUN_00414a36(iVar1);
      iVar4 = iVar4 + iVar3;
      iVar3 = FUN_004140a1();
      FUN_004160de(iVar3,iVar5,iVar4,iVar6,uVar7);
    }
    else {
      iVar5 = FUN_004146c7(*piVar2,1);
      uVar7 = 1;
      iVar6 = FUN_00414a89(iVar1);
      iVar6 = iVar6 + iVar4;
      iVar4 = FUN_00414a36(iVar1);
      iVar4 = iVar4 + iVar3;
      iVar3 = FUN_004140a1();
      FUN_004160de(iVar3,iVar5,iVar4,iVar6,uVar7);
    }
  }
  else if (iVar5 == 0x11) {
    FUN_00413e27(iVar1,4);
    *(undefined4 *)((int)piVar2 + 0x1d) = 4;
    iVar5 = FUN_004146c7(*piVar2,3);
    uVar7 = 1;
    iVar6 = FUN_00414a89(iVar1);
    iVar6 = iVar6 + iVar4;
    iVar4 = FUN_00414a36(iVar1);
    iVar4 = iVar4 + iVar3;
    iVar3 = FUN_004140a1();
    FUN_004160de(iVar3,iVar5,iVar4,iVar6,uVar7);
    FUN_00425c01(iVar1);
  }
  else {
    FUN_00413e27(iVar1,0);
    if (*(int *)((int)piVar2 + 0x1d) == 4) {
      iVar5 = FUN_004146c7(*piVar2,2);
      uVar7 = 1;
      iVar6 = FUN_00414a89(iVar1);
      iVar6 = iVar6 + iVar4;
      iVar4 = FUN_00414a36(iVar1);
      iVar4 = iVar4 + iVar3;
      iVar3 = FUN_004140a1();
      FUN_004160de(iVar3,iVar5,iVar4,iVar6,uVar7);
    }
    else {
      iVar5 = FUN_004146c7(*piVar2,0);
      uVar7 = 1;
      iVar6 = FUN_00414a89(iVar1);
      iVar6 = iVar6 + iVar4;
      iVar4 = FUN_00414a36(iVar1);
      iVar4 = iVar4 + iVar3;
      iVar3 = FUN_004140a1();
      FUN_004160de(iVar3,iVar5,iVar4,iVar6,uVar7);
    }
  }
  if (*(int *)((int)piVar2 + 0xd) != 0) {
    FUN_004145ca(iVar1,*(int *)((int)piVar2 + 0x11),*(int *)((int)piVar2 + 0x15),
                 *(int *)((int)piVar2 + 0x15),*(int *)((int)piVar2 + 0x19));
  }
  FUN_00411dc1();
  return;
}



/* ==== FUN_004260c4 @ 004260c4 ==== 
 * signature: undefined4 __stdcall FUN_004260c4(HWND param_1, uint param_2, WPARAM param_3, int param_4)
 * body: 004260c4-00426255
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_004260c4(HWND param_1,uint param_2,WPARAM param_3,int param_4)

{
  SHORT SVar1;
  HWND pHVar2;
  
  if (param_2 < 0x15) {
    if (param_2 == 0x14) {
      return 1;
    }
  }
  else if (param_2 < 0x101) {
    if (param_2 == 0x100) {
      FUN_00414f84(param_3);
      if (param_3 == 9) {
        SVar1 = GetKeyState(0x10);
        if (SVar1 < 0) {
          pHVar2 = GetFocus();
          FUN_00413ddb((int)pHVar2);
        }
        else {
          pHVar2 = GetFocus();
          FUN_00413d8c((int)pHVar2);
        }
      }
      else if (param_3 == 0xd) {
        DAT_00462b8c = param_1;
        _DAT_00462b88 = 0x11;
        SendMessageA(param_1,0x2b,0,0x462b78);
      }
    }
    else if (param_2 == 0x2b) {
      FUN_00425de1(param_4);
      return 1;
    }
  }
  else if (param_2 == 0x101) {
    if (param_3 == 0xd) {
      DAT_00462b8c = param_1;
      pHVar2 = GetFocus();
      if (pHVar2 == param_1) {
        _DAT_00462b88 = 0x10;
      }
      else {
        _DAT_00462b88 = 0;
      }
      SendMessageA(param_1,0x2b,0,0x462b78);
    }
  }
  else if (param_2 == 0x104) {
    FUN_00414f84(param_3);
  }
  else if (param_2 == 0x204) {
    return 1;
  }
  CallWindowProcA(DAT_00462ba8,param_1,param_2,param_3,param_4);
  return 1;
}



/* ==== FUN_00426260 @ 00426260 ==== 
 * signature: bool __cdecl FUN_00426260(int param_1, int param_2)
 * body: 00426260-00426285
 */

bool __cdecl FUN_00426260(int param_1,int param_2)

{
  return *(char *)(*(int *)(param_1 + 0xc) + 0x1c) == param_2;
}



/* ==== FUN_00426286 @ 00426286 ==== 
 * signature: undefined __cdecl FUN_00426286(int param_1)
 * body: 00426286-004262b4
 */

void __cdecl FUN_00426286(int param_1)

{
  if (*(int *)(param_1 + 0x18) == 0) {
    FUN_0040d01a(s__s__d_____destroy_animbutton__no_0044e048);
  }
  DestroyWindow(*(HWND *)(param_1 + 0x18));
  return;
}



/* ==== FUN_004262b5 @ 004262b5 ==== 
 * signature: undefined __cdecl FUN_004262b5(int * param_1, HMENU param_2)
 * body: 004262b5-004263f8
 */

void __cdecl FUN_004262b5(int *param_1,HMENU param_2)

{
  int *piVar1;
  int iVar2;
  HINSTANCE hInstance;
  HWND pHVar3;
  LPVOID lpParam;
  
  piVar1 = (int *)param_1[3];
  iVar2 = FUN_004146c7(*piVar1,0);
  if (piVar1[4] == -1) {
    piVar1[4] = *(int *)(DAT_00458788 + 8 + iVar2 * 0x20);
  }
  if (piVar1[5] == -1) {
    piVar1[5] = *(int *)(DAT_00458788 + 0xc + iVar2 * 0x20);
  }
  FUN_00414714(param_2,*param_1,param_1[1],piVar1[4],piVar1[5]);
  lpParam = (LPVOID)0x0;
  hInstance = (HINSTANCE)GetWindowLongA(DAT_00453234,-6);
  pHVar3 = CreateWindowExA(0,s_BUTTON_0044e080,*(LPCSTR *)((int)piVar1 + 0x1d),0x5001000b,*param_1,
                           param_1[1],piVar1[4],piVar1[5],DAT_00453234,param_2,hInstance,lpParam);
  param_1[6] = (int)pHVar3;
  if (param_1[6] == 0) {
    FUN_0040d01a(s_Unable_to_create_a_window_for_an_0044e088);
  }
  DAT_00462be0 = SetWindowLongA((HWND)param_1[6],-4,0x426a66);
  if (param_1[4] == 4) {
    param_1[4] = 1;
  }
  FUN_00413e27((int)param_2,param_1[4]);
  param_1[5] = 0;
  return;
}



/* ==== FUN_004263f9 @ 004263f9 ==== 
 * signature: undefined __cdecl FUN_004263f9(int param_1, int param_2, DWORD param_3, int param_4)
 * body: 004263f9-004265a5
 */

void __cdecl FUN_004263f9(int param_1,int param_2,DWORD param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  undefined4 local_c;
  
  iVar1 = FUN_00414bb0(param_2);
  iVar8 = *(int *)(DAT_0045845c + param_1 * 0xc);
  iVar2 = *(int *)(iVar1 + 0x10) / 2;
  iVar3 = *(int *)(iVar1 + 0x14) / 2;
  if (param_4 == 2) {
    while (local_c = iVar8 + -1, -1 < local_c) {
      iVar8 = FUN_004146c7(param_1,local_c);
      uVar9 = 1;
      iVar4 = FUN_00414a89(param_2);
      iVar4 = iVar4 + iVar3;
      iVar5 = FUN_00414a36(param_2);
      iVar5 = iVar5 + iVar2;
      iVar6 = FUN_004140a1();
      FUN_004160de(iVar6,iVar8,iVar5,iVar4,uVar9);
      if (*(int *)(iVar1 + 0x1d) != 0) {
        FUN_004145ca(param_2,*(int *)(iVar1 + 0x21),*(int *)(iVar1 + 0x25),*(int *)(iVar1 + 0x25),
                     *(int *)(iVar1 + 0x29));
      }
      Sleep(param_3);
      iVar8 = local_c;
    }
  }
  else {
    for (local_c = 0; local_c < iVar8; local_c = local_c + 1) {
      iVar4 = FUN_004146c7(param_1,local_c);
      uVar9 = 1;
      iVar5 = FUN_00414a89(param_2);
      iVar5 = iVar5 + iVar3;
      iVar6 = FUN_00414a36(param_2);
      iVar6 = iVar6 + iVar2;
      iVar7 = FUN_004140a1();
      FUN_004160de(iVar7,iVar4,iVar6,iVar5,uVar9);
      if (*(int *)(iVar1 + 0x1d) != 0) {
        FUN_004145ca(param_2,*(int *)(iVar1 + 0x21),*(int *)(iVar1 + 0x25),*(int *)(iVar1 + 0x25),
                     *(int *)(iVar1 + 0x29));
      }
      Sleep(param_3);
    }
  }
  return;
}



/* ==== FUN_004265a6 @ 004265a6 ==== 
 * signature: undefined __cdecl FUN_004265a6(int param_1)
 * body: 004265a6-00426744
 */

void __cdecl FUN_004265a6(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  
  piVar1 = *(int **)(param_1 + 0xc);
  iVar2 = FUN_00414add(*(int *)(param_1 + 0x18));
  iVar3 = piVar1[4] / 2;
  iVar4 = piVar1[5] / 2;
  iVar5 = FUN_004146c7(*piVar1,*(int *)(DAT_0045845c + *piVar1 * 0xc) + -1);
  uVar9 = 1;
  iVar6 = FUN_00414a89(iVar2);
  iVar6 = iVar6 + iVar4;
  iVar7 = FUN_00414a36(iVar2);
  iVar7 = iVar7 + iVar3;
  iVar8 = FUN_004140a1();
  FUN_004160de(iVar8,iVar5,iVar7,iVar6,uVar9);
  iVar5 = FUN_0041498e(iVar2);
  if ((iVar5 == 1) || (iVar5 == 4)) {
    iVar5 = FUN_004146c7(piVar1[3],*(int *)(DAT_0045845c + piVar1[3] * 0xc) + -1);
    uVar9 = 1;
    iVar6 = FUN_00414a89(iVar2);
    iVar6 = iVar6 + iVar4;
    iVar4 = FUN_00414a36(iVar2);
    iVar4 = iVar4 + iVar3;
    iVar3 = FUN_004140a1();
    FUN_004160de(iVar3,iVar5,iVar4,iVar6,uVar9);
  }
  else {
    iVar5 = FUN_004146c7(*piVar1,*(int *)(DAT_0045845c + *piVar1 * 0xc) + -1);
    uVar9 = 1;
    iVar6 = FUN_00414a89(iVar2);
    iVar6 = iVar6 + iVar4;
    iVar4 = FUN_00414a36(iVar2);
    iVar4 = iVar4 + iVar3;
    iVar3 = FUN_004140a1();
    FUN_004160de(iVar3,iVar5,iVar4,iVar6,uVar9);
  }
  if (*(int *)((int)piVar1 + 0x1d) != 0) {
    FUN_004145ca(iVar2,*(int *)((int)piVar1 + 0x21),*(int *)((int)piVar1 + 0x25),
                 *(int *)((int)piVar1 + 0x25),*(int *)((int)piVar1 + 0x29));
  }
  return;
}



/* ==== FUN_00426745 @ 00426745 ==== 
 * signature: undefined __cdecl FUN_00426745(int param_1)
 * body: 00426745-00426a51
 */

void __cdecl FUN_00426745(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  
  iVar1 = FUN_00414add(*(int *)(param_1 + 0x14));
  piVar2 = (int *)FUN_00414b41(*(int *)(param_1 + 0x14));
  iVar6 = piVar2[4];
  iVar5 = piVar2[5];
  if (iVar1 == -1) {
    FUN_0040d01a(s__s__d_____draw_animbutton__no_va_0044e0c8);
  }
  FUN_00411d4d();
  iVar3 = *(int *)(param_1 + 0x10);
  if (iVar3 == 4) {
    iVar6 = FUN_004148e6(iVar1);
    if (iVar6 != 2) {
      FUN_00413e27(iVar1,2);
      FUN_004263f9(piVar2[2],iVar1,piVar2[6],1);
    }
  }
  else if (iVar3 == 0x10) {
    iVar3 = FUN_0041498e(iVar1);
    if (iVar3 == 4) {
      FUN_00413e27(iVar1,1);
      iVar3 = FUN_004146c7(piVar2[3],*(int *)(DAT_0045845c + piVar2[3] * 0xc) + -1);
      uVar8 = 1;
      iVar4 = FUN_00414a89(iVar1);
      iVar4 = iVar4 + iVar5 / 2;
      iVar5 = FUN_00414a36(iVar1);
      iVar5 = iVar5 + iVar6 / 2;
      iVar6 = FUN_004140a1();
      FUN_004160de(iVar6,iVar3,iVar5,iVar4,uVar8);
    }
    else {
      FUN_00413e27(iVar1,1);
      FUN_004263f9(piVar2[3],iVar1,piVar2[6],1);
    }
  }
  else if (iVar3 == 0x11) {
    FUN_00413e27(iVar1,4);
    FUN_004263f9(piVar2[1],iVar1,piVar2[6],1);
  }
  else {
    uVar7 = FUN_0041498e(iVar1);
    switch(uVar7) {
    case 0:
      iVar6 = FUN_004148e6(iVar1);
      if (iVar6 == 0) {
        FUN_00413e27(iVar1,0);
        FUN_004263f9(*piVar2,iVar1,piVar2[6],1);
      }
      break;
    case 1:
    case 4:
      FUN_00413e27(iVar1,0);
      iVar3 = FUN_004146c7(*piVar2,*(int *)(DAT_0045845c + *piVar2 * 0xc) + -1);
      uVar8 = 1;
      iVar4 = FUN_00414a89(iVar1);
      iVar4 = iVar4 + iVar5 / 2;
      iVar5 = FUN_00414a36(iVar1);
      iVar5 = iVar5 + iVar6 / 2;
      iVar6 = FUN_004140a1();
      FUN_004160de(iVar6,iVar3,iVar5,iVar4,uVar8);
      break;
    case 2:
      FUN_00413e27(iVar1,0);
      FUN_004263f9(piVar2[2],iVar1,piVar2[6],2);
      break;
    default:
      FUN_00413e27(iVar1,0);
      FUN_004263f9(*piVar2,iVar1,piVar2[6],1);
    }
  }
  if (*(int *)((int)piVar2 + 0x1d) != 0) {
    FUN_004145ca(iVar1,*(int *)((int)piVar2 + 0x21),*(int *)((int)piVar2 + 0x25),
                 *(int *)((int)piVar2 + 0x25),*(int *)((int)piVar2 + 0x29));
  }
  FUN_00411dc1();
  return;
}



/* ==== FUN_00426a66 @ 00426a66 ==== 
 * signature: undefined4 __stdcall FUN_00426a66(HWND param_1, uint param_2, WPARAM param_3, int param_4)
 * body: 00426a66-00426c9f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00426a66(HWND param_1,uint param_2,WPARAM param_3,int param_4)

{
  SHORT SVar1;
  int iVar2;
  HWND pHVar3;
  undefined4 uVar4;
  
  if (param_2 < 0x15) {
    if (param_2 == 0x14) {
      return 1;
    }
    if (param_2 == 7) {
      if (DAT_00458418 != (code *)0x0) {
        (*DAT_00458418)(param_1,7,param_3,param_4);
        return 0;
      }
    }
    else if ((param_2 == 8) && (DAT_00458414 != (code *)0x0)) {
      (*DAT_00458414)(param_1,8,param_3,param_4);
      return 0;
    }
  }
  else if (param_2 < 0x101) {
    if (param_2 == 0x100) {
      FUN_00414f84(param_3);
      if (param_3 == 9) {
        SVar1 = GetKeyState(0x10);
        if (SVar1 < 0) {
          pHVar3 = GetFocus();
          FUN_00413ddb((int)pHVar3);
        }
        else {
          pHVar3 = GetFocus();
          FUN_00413d8c((int)pHVar3);
        }
      }
      else if (param_3 == 0xd) {
        _DAT_00462bc4 = param_1;
        _DAT_00462bc0 = 0x11;
        SendMessageA(param_1,0x2b,0,0x462bb0);
      }
    }
    else if (param_2 == 0x2b) {
      FUN_00426745(param_4);
      return 1;
    }
  }
  else if (param_2 < 0x105) {
    if (param_2 == 0x104) {
      FUN_00414f84(param_3);
    }
    else if ((param_2 == 0x101) && (param_3 == 0xd)) {
      _DAT_00462bc4 = param_1;
      pHVar3 = GetFocus();
      if (pHVar3 == param_1) {
        _DAT_00462bc0 = 0x10;
      }
      else {
        _DAT_00462bc0 = 0;
      }
      SendMessageA(param_1,0x2b,0,0x462bb0);
    }
  }
  else if (param_2 == 0x201) {
    uVar4 = 4;
    iVar2 = FUN_00414add((int)param_1);
    FUN_00413e27(iVar2,uVar4);
  }
  else if (param_2 == 0x204) {
    return 1;
  }
  CallWindowProcA(DAT_00462be0,param_1,param_2,param_3,param_4);
  return 1;
}



/* ==== FUN_00426ca0 @ 00426ca0 ==== 
 * signature: bool __cdecl FUN_00426ca0(int param_1, int param_2)
 * body: 00426ca0-00426cc5
 */

bool __cdecl FUN_00426ca0(int param_1,int param_2)

{
  return *(char *)(*(int *)(param_1 + 0xc) + 0x10) == param_2;
}



/* ==== FUN_00426cc6 @ 00426cc6 ==== 
 * signature: undefined __cdecl FUN_00426cc6(int param_1)
 * body: 00426cc6-00426cf4
 */

void __cdecl FUN_00426cc6(int param_1)

{
  if (*(int *)(param_1 + 0x18) == 0) {
    FUN_0040d01a(s__s__d_____destroy_areabutton__no_0044e11c);
  }
  DestroyWindow(*(HWND *)(param_1 + 0x18));
  return;
}



/* ==== FUN_00426cf5 @ 00426cf5 ==== 
 * signature: undefined __cdecl FUN_00426cf5(int * param_1, HMENU param_2)
 * body: 00426cf5-00426ecb
 */

void __cdecl FUN_00426cf5(int *param_1,HMENU param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  HINSTANCE hInstance;
  HWND pHVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  LPVOID lpParam;
  
  piVar1 = (int *)param_1[3];
  iVar3 = *piVar1;
  iVar5 = piVar1[1];
  if (((piVar1[2] != -1) && (piVar1[3] != 0)) && ((*piVar1 == -1 || (piVar1[1] == -1)))) {
    FUN_0040d01a(s__s__d_____create_areabutton__no_w_0044e164);
  }
  if (piVar1[2] != -1) {
    iVar2 = FUN_004146c7(piVar1[2],0);
    if (*piVar1 == -1) {
      *piVar1 = *(int *)(DAT_00458788 + 8 + iVar2 * 0x20);
    }
    if (piVar1[1] == -1) {
      piVar1[1] = *(int *)(DAT_00458788 + 0xc + iVar2 * 0x20);
    }
    FUN_00414714(param_2,*param_1,param_1[1],*piVar1,piVar1[1]);
    uVar7 = 1;
    iVar6 = param_1[1] + iVar5 / 2;
    iVar5 = *param_1 + iVar3 / 2;
    iVar3 = FUN_004140a1();
    FUN_004160de(iVar3,iVar2,iVar5,iVar6,uVar7);
  }
  FUN_00414714(param_2,*param_1,param_1[1],*piVar1,piVar1[1]);
  lpParam = (LPVOID)0x0;
  hInstance = (HINSTANCE)GetWindowLongA(DAT_00453234,-6);
  pHVar4 = CreateWindowExA(0,s_STATIC_0044e1b4,(LPCSTR)0x0,0x50000000,*param_1,param_1[1],*piVar1,
                           piVar1[1],DAT_00453234,param_2,hInstance,lpParam);
  param_1[6] = (int)pHVar4;
  if (param_1[6] == 0) {
    FUN_0040d01a(s_Unable_to_create_a_window_for_ar_0044e1bc);
  }
  DAT_00462be4 = SetWindowLongA((HWND)param_1[6],-4,0x426f88);
  FUN_00413e27((int)param_2,param_1[4]);
  return;
}



/* ==== FUN_00426ecc @ 00426ecc ==== 
 * signature: undefined __cdecl FUN_00426ecc(int * param_1)
 * body: 00426ecc-00426f30
 */

void __cdecl FUN_00426ecc(int *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  
  FUN_00414add(param_1[6]);
  piVar1 = (int *)FUN_00414b41(param_1[6]);
  uVar7 = 0;
  iVar3 = param_1[1] + piVar1[1];
  iVar4 = *param_1 + *piVar1;
  iVar6 = param_1[1];
  iVar5 = *param_1;
  iVar2 = FUN_004140a1();
  FUN_004153a1(2,iVar2,iVar5,iVar6,iVar4,iVar3,uVar7);
  return;
}



/* ==== FUN_00426f31 @ 00426f31 ==== 
 * signature: undefined __cdecl FUN_00426f31(int param_1)
 * body: 00426f31-00426f87
 */

void __cdecl FUN_00426f31(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_00414add(*(int *)(param_1 + 0x14));
  FUN_00414b41(*(int *)(param_1 + 0x14));
  if (iVar1 == -1) {
    FUN_0040d01a(s__s__d_____draw_areabutton__no_va_0044e1fc);
  }
  FUN_00411d4d();
  FUN_00411e6d();
  FUN_00411dc1();
  return;
}



/* ==== FUN_00426f88 @ 00426f88 ==== 
 * signature: undefined4 __stdcall FUN_00426f88(HWND param_1, uint param_2, WPARAM param_3, LPARAM param_4)
 * body: 00426f88-004270d6
 */

undefined4 FUN_00426f88(HWND param_1,uint param_2,WPARAM param_3,LPARAM param_4)

{
  SHORT SVar1;
  HWND pHVar2;
  int iVar3;
  undefined4 uVar4;
  tagPAINTSTRUCT local_44;
  
  if (param_2 < 0x10) {
    if (param_2 == 0xf) {
      BeginPaint(param_1,&local_44);
      EndPaint(param_1,&local_44);
      return 1;
    }
    if (param_2 == 7) {
      SVar1 = GetKeyState(0x10);
      if (SVar1 < 0) {
        pHVar2 = GetFocus();
        FUN_00413ddb((int)pHVar2);
      }
      else {
        pHVar2 = GetFocus();
        FUN_00413d8c((int)pHVar2);
      }
    }
  }
  else if (param_2 < 0x2c) {
    if (param_2 == 0x2b) {
      return 1;
    }
    if (param_2 == 0x14) {
      return 1;
    }
  }
  else if (param_2 < 0x105) {
    if (param_2 == 0x104) {
      FUN_00414f84(param_3);
    }
    else if (param_2 == 0x100) {
      FUN_00414f84(param_3);
    }
  }
  else if (param_2 == 0x201) {
    uVar4 = 4;
    iVar3 = FUN_00414add((int)param_1);
    FUN_00413e27(iVar3,uVar4);
  }
  else if (param_2 == 0x204) {
    return 1;
  }
  CallWindowProcA(DAT_00462be4,param_1,param_2,param_3,param_4);
  return 1;
}



/* ==== FUN_004270e0 @ 004270e0 ==== 
 * signature: bool __cdecl FUN_004270e0(int param_1, int param_2)
 * body: 004270e0-00427105
 */

bool __cdecl FUN_004270e0(int param_1,int param_2)

{
  return *(char *)(*(int *)(param_1 + 0xc) + 0xc) == param_2;
}



/* ==== FUN_00427106 @ 00427106 ==== 
 * signature: undefined4 __cdecl FUN_00427106(int param_1)
 * body: 00427106-00427173
 */

undefined4 __cdecl FUN_00427106(int param_1)

{
  int iVar1;
  
  if (-1 < param_1) {
    iVar1 = FUN_004148dc();
    if (param_1 <= iVar1) goto LAB_00427132;
  }
  FUN_0040d01a(s__s__d_____get_togglebutton_toggl_0044e250);
LAB_00427132:
  iVar1 = FUN_0041493a(param_1);
  if (iVar1 != 2) {
    FUN_0040d01a(s__s__d_____get_togglebutton_toggl_0044e2a8);
  }
  iVar1 = FUN_00414bb0(param_1);
  return *(undefined4 *)(iVar1 + 0xd);
}



/* ==== FUN_00427174 @ 00427174 ==== 
 * signature: undefined __cdecl FUN_00427174(int param_1, int param_2)
 * body: 00427174-00427228
 */

void __cdecl FUN_00427174(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  
  if (-1 < param_1) {
    iVar1 = FUN_004148dc();
    if (param_1 <= iVar1) goto LAB_004271a0;
  }
  FUN_0040d01a(s__s__d_____set_togglebutton_toggl_0044e304);
LAB_004271a0:
  iVar1 = FUN_0041493a(param_1);
  if (iVar1 != 2) {
    FUN_0040d01a(s__s__d_____get_togglebutton_toggl_0044e35c);
  }
  piVar2 = (int *)FUN_00414bb0(param_1);
  if (*(int *)(DAT_0045845c + *piVar2 * 0xc) / 2 < param_2) {
    FUN_0040d01a(s__s__d_____set_togglebutton_toggl_0044e3b8);
  }
  *(int *)((int)piVar2 + 0xd) = param_2;
  return;
}



/* ==== FUN_00427229 @ 00427229 ==== 
 * signature: undefined __cdecl FUN_00427229(int param_1)
 * body: 00427229-00427257
 */

void __cdecl FUN_00427229(int param_1)

{
  if (*(int *)(param_1 + 0x18) == 0) {
    FUN_0040d01a(s__s__d_____destroy_togglebutton__n_0044e414);
  }
  DestroyWindow(*(HWND *)(param_1 + 0x18));
  return;
}



/* ==== FUN_00427258 @ 00427258 ==== 
 * signature: undefined __cdecl FUN_00427258(int * param_1, HMENU param_2)
 * body: 00427258-004273d5
 */

/* WARNING: Removing unreachable block (ram,0x004272d8) */

void __cdecl FUN_00427258(int *param_1,HMENU param_2)

{
  int *piVar1;
  int iVar2;
  HINSTANCE hInstance;
  HWND pHVar3;
  LPVOID lpParam;
  
  piVar1 = (int *)param_1[3];
  iVar2 = FUN_004146c7(*piVar1,0);
  if (piVar1[1] == -1) {
    piVar1[1] = *(int *)(DAT_00458788 + 8 + iVar2 * 0x20);
  }
  if (piVar1[2] == -1) {
    piVar1[2] = *(int *)(DAT_00458788 + 0xc + iVar2 * 0x20);
  }
  FUN_00414714(param_2,*param_1,param_1[1],piVar1[1],piVar1[2]);
  lpParam = (LPVOID)0x0;
  hInstance = (HINSTANCE)GetWindowLongA(DAT_00453234,-6);
  pHVar3 = CreateWindowExA(0,s_BUTTON_0044e4cc,(LPCSTR)0x0,0x5001000b,*param_1,param_1[1],piVar1[1],
                           piVar1[2],DAT_00453234,param_2,hInstance,lpParam);
  param_1[6] = (int)pHVar3;
  if (param_1[6] == 0) {
    FUN_0040d01a(s_Unable_to_create_a_window_for_to_0044e4d4);
  }
  FUN_00427174((int)param_2,*(int *)((int)piVar1 + 0xd));
  DAT_00462be8 = SetWindowLongA((HWND)param_1[6],-4,0x4277e2);
  FUN_00413e27((int)param_2,param_1[4]);
  return;
}



/* ==== FUN_004273d6 @ 004273d6 ==== 
 * signature: undefined __cdecl FUN_004273d6(int param_1)
 * body: 004273d6-004274b7
 */

void __cdecl FUN_004273d6(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  
  piVar1 = *(int **)(param_1 + 0xc);
  iVar3 = FUN_00414add(*(int *)(param_1 + 0x18));
  iVar2 = *(int *)((int)piVar1 + 0xd);
  iVar7 = piVar1[1];
  iVar6 = piVar1[2];
  iVar4 = FUN_004146c7(*piVar1,iVar2 << 1);
  uVar8 = 1;
  iVar5 = FUN_00414a89(iVar3);
  iVar5 = iVar5 + iVar6 / 2;
  iVar6 = FUN_00414a36(iVar3);
  iVar6 = iVar6 + iVar7 / 2;
  iVar7 = FUN_004140a1();
  FUN_004160de(iVar7,iVar4,iVar6,iVar5,uVar8);
  if ((*(int *)((int)piVar1 + 0x11) != 0) &&
     (*(int *)(*(int *)((int)piVar1 + 0x11) + iVar2 * 4) != 0)) {
    FUN_00414658(iVar3,*(LPCSTR *)(*(int *)((int)piVar1 + 0x11) + iVar2 * 4),
                 *(int *)((int)piVar1 + 0x15),*(int *)((int)piVar1 + 0x19),
                 *(int *)((int)piVar1 + 0x19),*(int *)((int)piVar1 + 0x1d));
  }
  return;
}



/* ==== FUN_004274b8 @ 004274b8 ==== 
 * signature: undefined __cdecl FUN_004274b8(int param_1)
 * body: 004274b8-004277e1
 */

void __cdecl FUN_004274b8(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int local_18;
  int local_10;
  
  iVar1 = FUN_00414add(*(int *)(param_1 + 0x14));
  piVar2 = (int *)FUN_00414b41(*(int *)(param_1 + 0x14));
  local_18 = *(int *)((int)piVar2 + 0xd);
  iVar3 = piVar2[1] / 2;
  iVar4 = piVar2[2] / 2;
  if (iVar1 == -1) {
    FUN_0040d01a(s__s__d_____draw_togglebutton__no_v_0044e514);
  }
  FUN_00411d4d();
  iVar8 = *(int *)(param_1 + 0x10);
  if (iVar8 == 4) {
    FUN_00413e27(iVar1,2);
    if (*(int *)((int)piVar2 + 0x11) == 0) {
      local_10 = FUN_004146c7(*piVar2,local_18 << 1);
    }
    else {
      local_10 = FUN_004146c7(*piVar2,local_18 << 1);
    }
    uVar9 = 1;
    iVar5 = FUN_00414a89(iVar1);
    iVar5 = iVar5 + iVar4;
    iVar6 = FUN_00414a36(iVar1);
    iVar6 = iVar6 + iVar3;
    iVar8 = local_10;
    iVar7 = FUN_004140a1();
    FUN_004160de(iVar7,iVar8,iVar6,iVar5,uVar9);
  }
  else if (iVar8 == 0x10) {
    FUN_00413e27(iVar1,1);
    local_10 = FUN_004146c7(*piVar2,local_18 * 2 + 1);
    uVar9 = 1;
    iVar5 = FUN_00414a89(iVar1);
    iVar5 = iVar5 + iVar4;
    iVar6 = FUN_00414a36(iVar1);
    iVar6 = iVar6 + iVar3;
    iVar8 = local_10;
    iVar7 = FUN_004140a1();
    FUN_004160de(iVar7,iVar8,iVar6,iVar5,uVar9);
  }
  else if (iVar8 == 0x11) {
    FUN_00413e27(iVar1,4);
    if (local_18 == *(int *)(DAT_0045845c + *piVar2 * 0xc) / 2 + -1) {
      local_18 = 0;
    }
    else {
      local_18 = local_18 + 1;
    }
    FUN_00427174(iVar1,local_18);
    local_10 = FUN_004146c7(*piVar2,local_18 * 2 + 1);
    uVar9 = 1;
    iVar5 = FUN_00414a89(iVar1);
    iVar5 = iVar5 + iVar4;
    iVar6 = FUN_00414a36(iVar1);
    iVar6 = iVar6 + iVar3;
    iVar8 = local_10;
    iVar7 = FUN_004140a1();
    FUN_004160de(iVar7,iVar8,iVar6,iVar5,uVar9);
  }
  else {
    FUN_00413e27(iVar1,0);
    local_10 = FUN_004146c7(*piVar2,local_18 << 1);
    uVar9 = 1;
    iVar5 = FUN_00414a89(iVar1);
    iVar5 = iVar5 + iVar4;
    iVar6 = FUN_00414a36(iVar1);
    iVar6 = iVar6 + iVar3;
    iVar8 = local_10;
    iVar7 = FUN_004140a1();
    FUN_004160de(iVar7,iVar8,iVar6,iVar5,uVar9);
  }
  if ((*(int *)((int)piVar2 + 0x11) != 0) &&
     (*(int *)(*(int *)((int)piVar2 + 0x11) + local_18 * 4) != 0)) {
    FUN_00414658(iVar1,*(LPCSTR *)(*(int *)((int)piVar2 + 0x11) + local_18 * 4),
                 *(int *)((int)piVar2 + 0x15),*(int *)((int)piVar2 + 0x19),
                 *(int *)((int)piVar2 + 0x19),*(int *)((int)piVar2 + 0x1d));
  }
  if (*(int *)(param_1 + 0x10) == 4) {
    if (*(int *)((int)piVar2 + 0x11) != 0) {
      local_10 = FUN_004146c7(*piVar2,local_18 << 1);
    }
    uVar9 = 1;
    iVar8 = FUN_00414a89(iVar1);
    iVar8 = iVar8 + iVar4;
    iVar1 = FUN_00414a36(iVar1);
    iVar1 = iVar1 + iVar3;
    iVar3 = FUN_004140a1();
    FUN_004160de(iVar3,local_10,iVar1,iVar8,uVar9);
  }
  FUN_00411dc1();
  return;
}



/* ==== FUN_004277e2 @ 004277e2 ==== 
 * signature: undefined4 __stdcall FUN_004277e2(HWND param_1, uint param_2, WPARAM param_3, int param_4)
 * body: 004277e2-004279d8
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_004277e2(HWND param_1,uint param_2,WPARAM param_3,int param_4)

{
  SHORT SVar1;
  HWND pHVar2;
  
  if (param_2 < 0x15) {
    if (param_2 == 0x14) {
      return 0;
    }
    if (param_2 == 7) {
      if (DAT_00458418 != (code *)0x0) {
        (*DAT_00458418)(param_1,7,param_3,param_4);
        return 0;
      }
    }
    else if ((param_2 == 8) && (DAT_00458414 != (code *)0x0)) {
      (*DAT_00458414)(param_1,8,param_3,param_4);
      return 0;
    }
  }
  else if (param_2 < 0x101) {
    if (param_2 == 0x100) {
      FUN_00414f84(param_3);
      if (param_3 == 9) {
        SVar1 = GetKeyState(0x10);
        if (SVar1 < 0) {
          pHVar2 = GetFocus();
          FUN_00413ddb((int)pHVar2);
        }
        else {
          pHVar2 = GetFocus();
          FUN_00413d8c((int)pHVar2);
        }
      }
      else if (param_3 == 0xd) {
        _DAT_00462c04 = param_1;
        _DAT_00462c00 = 0x11;
        SendMessageA(param_1,0x2b,0,0x462bf0);
      }
    }
    else if (param_2 == 0x2b) {
      FUN_004274b8(param_4);
      return 0;
    }
  }
  else if (param_2 == 0x101) {
    if (param_3 == 0xd) {
      _DAT_00462c04 = param_1;
      pHVar2 = GetFocus();
      if (pHVar2 == param_1) {
        _DAT_00462c00 = 0x10;
      }
      else {
        _DAT_00462c00 = 0;
      }
      SendMessageA(param_1,0x2b,0,0x462bf0);
    }
  }
  else if (param_2 == 0x104) {
    FUN_00414f84(param_3);
  }
  else if (param_2 == 0x204) {
    return 0;
  }
  CallWindowProcA(DAT_00462be8,param_1,param_2,param_3,param_4);
  return 1;
}



/* ==== FUN_004279e0 @ 004279e0 ==== 
 * signature: bool __cdecl FUN_004279e0(int param_1, int param_2)
 * body: 004279e0-00427a05
 */

bool __cdecl FUN_004279e0(int param_1,int param_2)

{
  return *(char *)(*(int *)(param_1 + 0xc) + 0xc) == param_2;
}



/* ==== FUN_00427a06 @ 00427a06 ==== 
 * signature: undefined __cdecl FUN_00427a06(int param_1)
 * body: 00427a06-00427adf
 */

void __cdecl FUN_00427a06(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  
  iVar1 = *(int *)(param_1 + 0xc);
  if (*(int *)(iVar1 + 0x1d) != -1) {
    iVar3 = FUN_00414add(*(int *)(param_1 + 0x18));
    iVar2 = *(int *)(DAT_0045845c + *(int *)(iVar1 + 0x1d) * 0xc);
    iVar7 = *(int *)(iVar1 + 4);
    iVar6 = *(int *)(iVar1 + 8);
    iVar4 = FUN_004146c7(*(int *)(iVar1 + 0x1d),*(int *)(iVar1 + 0x21));
    uVar8 = 1;
    iVar5 = FUN_00414a89(iVar3);
    iVar5 = iVar5 + iVar6 / 2;
    iVar6 = FUN_00414a36(iVar3);
    iVar6 = iVar6 + iVar7 / 2;
    iVar7 = FUN_004140a1();
    FUN_004160de(iVar7,iVar4,iVar6,iVar5,uVar8);
    if (*(int *)(iVar1 + 0x21) < iVar2 + -1) {
      *(int *)(iVar1 + 0x21) = *(int *)(iVar1 + 0x21) + 1;
    }
    else {
      *(undefined4 *)(iVar1 + 0x21) = 0;
    }
  }
  return;
}



/* ==== FUN_00427ae0 @ 00427ae0 ==== 
 * signature: undefined __cdecl FUN_00427ae0(int param_1)
 * body: 00427ae0-00427b0e
 */

void __cdecl FUN_00427ae0(int param_1)

{
  if (*(int *)(param_1 + 0x18) == 0) {
    FUN_0040d01a(s__s__d_____destroy_button__no_val_0044e564);
  }
  DestroyWindow(*(HWND *)(param_1 + 0x18));
  return;
}



/* ==== FUN_00427b0f @ 00427b0f ==== 
 * signature: undefined __cdecl FUN_00427b0f(int * param_1, HMENU param_2)
 * body: 00427b0f-00427ce7
 */

void __cdecl FUN_00427b0f(int *param_1,HMENU param_2)

{
  int *piVar1;
  int iVar2;
  HINSTANCE hInstance;
  HWND pHVar3;
  LPVOID lpParam;
  
  piVar1 = (int *)param_1[3];
  iVar2 = FUN_004146c7(*piVar1,0);
  if (piVar1[1] == -1) {
    piVar1[1] = *(int *)(DAT_00458788 + 8 + iVar2 * 0x20);
  }
  if (piVar1[2] == -1) {
    piVar1[2] = *(int *)(DAT_00458788 + 0xc + iVar2 * 0x20);
  }
  if (*(int *)(DAT_0045845c + *piVar1 * 0xc) < 4) {
    FUN_0040d01a(s__s__d_____create_button__not_eno_0044e5a4);
  }
  FUN_00414714(param_2,*param_1,param_1[1],piVar1[1],piVar1[2]);
  lpParam = (LPVOID)0x0;
  hInstance = (HINSTANCE)GetWindowLongA(DAT_00453234,-6);
  pHVar3 = CreateWindowExA(0,s_BUTTON_0044e5f0,*(LPCSTR *)((int)piVar1 + 0xd),0x5001000b,*param_1,
                           param_1[1],piVar1[1],piVar1[2],DAT_00453234,param_2,hInstance,lpParam);
  param_1[6] = (int)pHVar3;
  if (param_1[6] == 0) {
    FUN_0040d01a(s_Unable_to_create_a_window_for_co_0044e5f8);
  }
  DAT_00462c20 = SetWindowLongA((HWND)param_1[6],-4,0x4280b5);
  *(undefined4 *)((int)piVar1 + 0x21) = 0;
  if (*(int *)((int)piVar1 + 0x1d) == -1) {
    *(undefined4 *)((int)piVar1 + 0x1d) = 0xffffffff;
  }
  else {
    FUN_004146c7(*(int *)((int)piVar1 + 0x1d),0);
    if (*(int *)(DAT_0045845c + *(int *)((int)piVar1 + 0x1d) * 0xc) == 1) {
      FUN_0040d01a(s__s__d_____create_button__Anim_fo_0044e638);
    }
  }
  if (param_1[4] == 4) {
    param_1[4] = 1;
  }
  FUN_00413e27((int)param_2,param_1[4]);
  return;
}



/* ==== FUN_00427ce8 @ 00427ce8 ==== 
 * signature: undefined __cdecl FUN_00427ce8(int param_1)
 * body: 00427ce8-00427e0f
 */

void __cdecl FUN_00427ce8(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  
  iVar1 = FUN_00414add(*(int *)(param_1 + 0x18));
  piVar2 = (int *)FUN_00414b41(*(int *)(param_1 + 0x18));
  iVar6 = piVar2[1];
  iVar5 = piVar2[2];
  iVar3 = FUN_0041498e(iVar1);
  if ((iVar3 == 1) || (iVar3 == 4)) {
    iVar3 = FUN_004146c7(*piVar2,1);
    uVar7 = 1;
    iVar4 = FUN_00414a89(iVar1);
    iVar4 = iVar4 + iVar5 / 2;
    iVar5 = FUN_00414a36(iVar1);
    iVar5 = iVar5 + iVar6 / 2;
    iVar6 = FUN_004140a1();
    FUN_004160de(iVar6,iVar3,iVar5,iVar4,uVar7);
  }
  else {
    iVar3 = FUN_004146c7(*piVar2,0);
    uVar7 = 1;
    iVar4 = FUN_00414a89(iVar1);
    iVar4 = iVar4 + iVar5 / 2;
    iVar5 = FUN_00414a36(iVar1);
    iVar5 = iVar5 + iVar6 / 2;
    iVar6 = FUN_004140a1();
    FUN_004160de(iVar6,iVar3,iVar5,iVar4,uVar7);
  }
  if (*(int *)((int)piVar2 + 0xd) != 0) {
    FUN_004145ca(iVar1,*(int *)((int)piVar2 + 0x11),*(int *)((int)piVar2 + 0x15),
                 *(int *)((int)piVar2 + 0x15),*(int *)((int)piVar2 + 0x19));
  }
  return;
}



/* ==== FUN_00427e10 @ 00427e10 ==== 
 * signature: undefined __cdecl FUN_00427e10(int param_1)
 * body: 00427e10-004280b4
 */

void __cdecl FUN_00427e10(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int local_8;
  
  iVar1 = FUN_00414add(*(int *)(param_1 + 0x14));
  piVar2 = (int *)FUN_00414b41(*(int *)(param_1 + 0x14));
  iVar3 = piVar2[1] / 2;
  iVar4 = piVar2[2] / 2;
  if (iVar1 == -1) {
    FUN_0040d01a(s__s__d_____draw_button__no_valid_w_0044e688);
  }
  FUN_00411d4d();
  iVar8 = *(int *)(param_1 + 0x10);
  if (iVar8 == 4) {
    FUN_00413e27(iVar1,2);
    if (*(int *)((int)piVar2 + 0xd) == 0) {
      local_8 = FUN_004146c7(*piVar2,2);
    }
    else {
      local_8 = FUN_004146c7(*piVar2,0);
    }
    uVar9 = 1;
    iVar5 = FUN_00414a89(iVar1);
    iVar5 = iVar5 + iVar4;
    iVar6 = FUN_00414a36(iVar1);
    iVar6 = iVar6 + iVar3;
    iVar8 = local_8;
    iVar7 = FUN_004140a1();
    FUN_004160de(iVar7,iVar8,iVar6,iVar5,uVar9);
  }
  else if (iVar8 == 0x10) {
    FUN_00413e27(iVar1,1);
    local_8 = FUN_004146c7(*piVar2,3);
    uVar9 = 1;
    iVar5 = FUN_00414a89(iVar1);
    iVar5 = iVar5 + iVar4;
    iVar6 = FUN_00414a36(iVar1);
    iVar6 = iVar6 + iVar3;
    iVar8 = local_8;
    iVar7 = FUN_004140a1();
    FUN_004160de(iVar7,iVar8,iVar6,iVar5,uVar9);
  }
  else if (iVar8 == 0x11) {
    FUN_00413e27(iVar1,4);
    local_8 = FUN_004146c7(*piVar2,1);
    uVar9 = 1;
    iVar5 = FUN_00414a89(iVar1);
    iVar5 = iVar5 + iVar4;
    iVar6 = FUN_00414a36(iVar1);
    iVar6 = iVar6 + iVar3;
    iVar8 = local_8;
    iVar7 = FUN_004140a1();
    FUN_004160de(iVar7,iVar8,iVar6,iVar5,uVar9);
  }
  else {
    FUN_00413e27(iVar1,0);
    local_8 = FUN_004146c7(*piVar2,0);
    uVar9 = 1;
    iVar5 = FUN_00414a89(iVar1);
    iVar5 = iVar5 + iVar4;
    iVar6 = FUN_00414a36(iVar1);
    iVar6 = iVar6 + iVar3;
    iVar8 = local_8;
    iVar7 = FUN_004140a1();
    FUN_004160de(iVar7,iVar8,iVar6,iVar5,uVar9);
  }
  if (*(int *)((int)piVar2 + 0xd) != 0) {
    FUN_004145ca(iVar1,*(int *)((int)piVar2 + 0x11),*(int *)((int)piVar2 + 0x15),
                 *(int *)((int)piVar2 + 0x15),*(int *)((int)piVar2 + 0x19));
  }
  if (*(int *)(param_1 + 0x10) == 4) {
    if (*(int *)((int)piVar2 + 0xd) != 0) {
      local_8 = FUN_004146c7(*piVar2,2);
    }
    uVar9 = 1;
    iVar8 = FUN_00414a89(iVar1);
    iVar8 = iVar8 + iVar4;
    iVar1 = FUN_00414a36(iVar1);
    iVar1 = iVar1 + iVar3;
    iVar3 = FUN_004140a1();
    FUN_004160de(iVar3,local_8,iVar1,iVar8,uVar9);
  }
  FUN_00411dc1();
  return;
}



/* ==== FUN_004280b5 @ 004280b5 ==== 
 * signature: undefined4 __stdcall FUN_004280b5(HWND param_1, uint param_2, WPARAM param_3, int param_4)
 * body: 004280b5-004282bd
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_004280b5(HWND param_1,uint param_2,WPARAM param_3,int param_4)

{
  SHORT SVar1;
  HWND pHVar2;
  
  if (param_2 < 0x15) {
    if (param_2 == 0x14) {
      return 1;
    }
    if (param_2 == 7) {
      if (DAT_00458418 != (code *)0x0) {
        (*DAT_00458418)(param_1,7,param_3,param_4);
        return 0;
      }
    }
    else if ((param_2 == 8) && (DAT_00458414 != (code *)0x0)) {
      (*DAT_00458414)(param_1,8,param_3,param_4);
      return 0;
    }
  }
  else if (param_2 < 0x101) {
    if (param_2 == 0x100) {
      FUN_00414f84(param_3);
      if (param_3 == 9) {
        SVar1 = GetKeyState(0x10);
        if (SVar1 < 0) {
          pHVar2 = GetFocus();
          FUN_00413ddb((int)pHVar2);
        }
        else {
          pHVar2 = GetFocus();
          FUN_00413d8c((int)pHVar2);
        }
      }
      else if (param_3 == 0xd) {
        _DAT_00462c3c = param_1;
        _DAT_00462c38 = 0x11;
        SendMessageA(param_1,0x2b,0,0x462c28);
      }
      return 1;
    }
    if (param_2 == 0x2b) {
      FUN_00427e10(param_4);
      return 1;
    }
  }
  else if (param_2 == 0x101) {
    if (param_3 == 0xd) {
      _DAT_00462c3c = param_1;
      pHVar2 = GetFocus();
      if (pHVar2 == param_1) {
        _DAT_00462c38 = 0x10;
      }
      else {
        _DAT_00462c38 = 0;
      }
      SendMessageA(param_1,0x2b,0,0x462c28);
    }
  }
  else if (param_2 == 0x104) {
    FUN_00414f84(param_3);
  }
  else if (param_2 == 0x204) {
    return 1;
  }
  CallWindowProcA(DAT_00462c20,param_1,param_2,param_3,param_4);
  return 1;
}



/* ==== FUN_004282c0 @ 004282c0 ==== 
 * signature: undefined4 __cdecl FUN_004282c0(int * param_1)
 * body: 004282c0-00428336
 */

undefined4 __cdecl FUN_004282c0(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0xffffffff;
  if ((param_1[3] & 0x40U) != 0) {
    param_1[3] = 0;
    return 0xffffffff;
  }
  if ((param_1[3] & 0x83U) != 0) {
    uVar2 = FUN_00429970(param_1);
    FUN_004298e0(param_1);
    iVar1 = FUN_00429800(param_1[4]);
    if (iVar1 < 0) {
      param_1[3] = 0;
      return 0xffffffff;
    }
    if ((undefined *)param_1[7] != (undefined *)0x0) {
      FUN_00429510((undefined *)param_1[7]);
      param_1[7] = 0;
    }
  }
  param_1[3] = 0;
  return uVar2;
}



/* ==== FUN_00428340 @ 00428340 ==== 
 * signature: undefined __cdecl FUN_00428340(LPCSTR param_1, char * param_2, uint param_3)
 * body: 00428340-00428362
 */

void __cdecl FUN_00428340(LPCSTR param_1,char *param_2,uint param_3)

{
  undefined4 *puVar1;
  
  puVar1 = FUN_00429c40();
  if (puVar1 == (undefined4 *)0x0) {
    return;
  }
  FUN_00429a70(param_1,param_2,param_3,puVar1);
  return;
}



/* ==== FUN_00428370 @ 00428370 ==== 
 * signature: undefined __cdecl FUN_00428370(LPCSTR param_1, char * param_2)
 * body: 00428370-00428384
 */

void __cdecl FUN_00428370(LPCSTR param_1,char *param_2)

{
  FUN_00428340(param_1,param_2,0x40);
  return;
}



/* ==== FUN_00428390 @ 00428390 ==== 
 * signature: DWORD __cdecl FUN_00428390(undefined4 * param_1)
 * body: 00428390-00428530
 */

DWORD __cdecl FUN_00428390(undefined4 *param_1)

{
  uint uVar1;
  uint uVar2;
  char *pcVar3;
  int iVar4;
  DWORD DVar5;
  char *pcVar6;
  int iVar7;
  char *pcVar8;
  DWORD local_8;
  DWORD local_4;
  
  uVar1 = param_1[4];
  if ((int)param_1[1] < 0) {
    param_1[1] = 0;
  }
  local_4 = FUN_00429ed0(uVar1,0,1);
  if ((int)local_4 < 0) {
    return 0xffffffff;
  }
  uVar2 = param_1[3];
  if ((uVar2 & 0x108) == 0) {
    return local_4 - param_1[1];
  }
  pcVar8 = (char *)*param_1;
  pcVar3 = (char *)param_1[2];
  local_8 = (int)pcVar8 - (int)pcVar3;
  iVar4 = (int)uVar1 >> 5;
  if ((uVar2 & 3) == 0) {
    if ((uVar2 & 0x80) == 0) {
      DAT_00462c80 = 0x16;
      return 0xffffffff;
    }
  }
  else {
    pcVar6 = pcVar3;
    if ((*(byte *)((&DAT_004640c0)[iVar4] + 4 + (uVar1 & 0x1f) * 8) & 0x80) != 0) {
      for (; pcVar6 < pcVar8; pcVar6 = pcVar6 + 1) {
        if (*pcVar6 == '\n') {
          local_8 = local_8 + 1;
        }
      }
    }
  }
  if (local_4 == 0) {
    return local_8;
  }
  if ((*(byte *)(param_1 + 3) & 1) == 0) goto LAB_00428505;
  if (param_1[1] == 0) {
    return local_4;
  }
  pcVar8 = pcVar8 + (param_1[1] - (int)pcVar3);
  iVar7 = (uVar1 & 0x1f) * 8;
  if ((*(byte *)(iVar7 + 4 + (&DAT_004640c0)[iVar4]) & 0x80) != 0) {
    DVar5 = FUN_00429ed0(uVar1,0,2);
    if (DVar5 == local_4) {
      pcVar6 = (char *)param_1[2];
      pcVar3 = pcVar6 + (int)pcVar8;
      for (; pcVar6 < pcVar3; pcVar6 = pcVar6 + 1) {
        if (*pcVar6 == '\n') {
          pcVar8 = pcVar8 + 1;
        }
      }
      if ((param_1[3] & 0x2000) != 0) {
LAB_004284fc:
        pcVar8 = pcVar8 + 1;
      }
    }
    else {
      FUN_00429ed0(uVar1,local_4,0);
      if (((pcVar8 < (char *)0x201) && ((param_1[3] & 8) != 0)) && ((param_1[3] & 0x400) == 0)) {
        pcVar8 = (char *)0x200;
      }
      else {
        pcVar8 = (char *)param_1[6];
      }
      if ((*(byte *)(iVar7 + 4 + (&DAT_004640c0)[iVar4]) & 4) != 0) goto LAB_004284fc;
    }
  }
  local_4 = local_4 - (int)pcVar8;
LAB_00428505:
  return local_4 + local_8;
}



/* ==== FUN_00428540 @ 00428540 ==== 
 * signature: undefined4 * __cdecl FUN_00428540(int param_1)
 * body: 00428540-00428584
 */

undefined4 * __cdecl FUN_00428540(int param_1)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  char *pcVar4;
  char *pcVar5;
  
  if ((param_1 < 0) || (DAT_0044e7a8 <= param_1)) {
    param_1 = DAT_0044e7a8;
  }
  uVar2 = 0xffffffff;
  pcVar4 = (&PTR_s_No_error_0044e6f8)[param_1];
  do {
    pcVar5 = pcVar4;
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    pcVar5 = pcVar4 + 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar5;
  } while (cVar1 != '\0');
  uVar2 = ~uVar2;
  pcVar4 = pcVar5 + -uVar2;
  pcVar5 = (char *)&DAT_00462c58;
  for (uVar3 = uVar2 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
    *(undefined4 *)pcVar5 = *(undefined4 *)pcVar4;
    pcVar4 = pcVar4 + 4;
    pcVar5 = pcVar5 + 4;
  }
  for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
    *pcVar5 = *pcVar4;
    pcVar4 = pcVar4 + 1;
    pcVar5 = pcVar5 + 1;
  }
  return &DAT_00462c58;
}



/* ==== FUN_00428590 @ 00428590 ==== 
 * signature: undefined __stdcall FUN_00428590(void)
 * body: 00428590-004285bf
 */

void FUN_00428590(void)

{
  if (PTR___fpmath_0044e6d0 != (undefined *)0x0) {
    (*(code *)PTR___fpmath_0044e6d0)();
  }
  FUN_004286b0((undefined4 *)&DAT_00434024,(undefined4 *)&DAT_0043402c);
  FUN_004286b0((undefined4 *)&DAT_00434000,(undefined4 *)&DAT_00434020);
  return;
}



/* ==== FUN_004285c0 @ 004285c0 ==== 
 * signature: undefined __cdecl FUN_004285c0(UINT param_1)
 * body: 004285c0-004285d1
 */

void __cdecl FUN_004285c0(UINT param_1)

{
  FUN_00428600(param_1,0,0);
  return;
}



/* ==== __exit @ 004285e0 ==== 
 * signature: noreturn void __cdecl __exit(int _Code)
 * body: 004285e0-004285f1
 * note: Library Function - Single Match  __exit  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __exit
   
   Library: Visual Studio 1998 Release */

void __cdecl __exit(int _Code)

{
  FUN_00428600(_Code,1,0);
  return;
}



/* ==== FUN_00428600 @ 00428600 ==== 
 * signature: undefined __cdecl FUN_00428600(UINT param_1, int param_2, int param_3)
 * body: 00428600-004286a3
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_00428600(UINT param_1,int param_2,int param_3)

{
  HANDLE hProcess;
  undefined4 *puVar1;
  undefined4 *puVar2;
  UINT uExitCode;
  
  if (DAT_00462cc8 == 1) {
    uExitCode = param_1;
    hProcess = GetCurrentProcess();
    TerminateProcess(hProcess,uExitCode);
  }
  _DAT_00462cc4 = 1;
  DAT_00462cc0 = (undefined1)param_3;
  if (param_2 == 0) {
    if ((DAT_004641cc != (undefined4 *)0x0) &&
       (puVar2 = (undefined4 *)(DAT_004641c8 + -4), puVar1 = DAT_004641cc, DAT_004641cc <= puVar2))
    {
      do {
        if ((code *)*puVar2 != (code *)0x0) {
          (*(code *)*puVar2)();
          puVar1 = DAT_004641cc;
        }
        puVar2 = puVar2 + -1;
      } while (puVar1 <= puVar2);
    }
    FUN_004286b0((undefined4 *)&DAT_00434030,(undefined4 *)&DAT_00434038);
  }
  FUN_004286b0((undefined4 *)&DAT_0043403c,(undefined4 *)&DAT_00434040);
  if (param_3 == 0) {
    DAT_00462cc8 = 1;
                    /* WARNING: Subroutine does not return */
    ExitProcess(param_1);
  }
  return;
}



/* ==== FUN_004286b0 @ 004286b0 ==== 
 * signature: undefined __cdecl FUN_004286b0(undefined4 * param_1, undefined4 * param_2)
 * body: 004286b0-004286cf
 */

void __cdecl FUN_004286b0(undefined4 *param_1,undefined4 *param_2)

{
  for (; param_1 < param_2; param_1 = param_1 + 1) {
    if ((code *)*param_1 != (code *)0x0) {
      (*(code *)*param_1)();
    }
  }
  return;
}



/* ==== FUN_004286d0 @ 004286d0 ==== 
 * signature: int __cdecl FUN_004286d0(int * param_1, int param_2, DWORD param_3)
 * body: 004286d0-00428765
 */

int __cdecl FUN_004286d0(int *param_1,int param_2,DWORD param_3)

{
  uint uVar1;
  DWORD DVar2;
  
  if (((param_1[3] & 0x83U) != 0) && (((param_3 == 0 || (param_3 == 1)) || (param_3 == 2)))) {
    param_1[3] = param_1[3] & 0xffffffef;
    if (param_3 == 1) {
      DVar2 = FUN_00428390(param_1);
      param_2 = param_2 + DVar2;
      param_3 = 0;
    }
    FUN_00429970(param_1);
    uVar1 = param_1[3];
    if ((uVar1 & 0x80) == 0) {
      if ((((uVar1 & 1) != 0) && ((uVar1 & 8) != 0)) && ((uVar1 & 0x400) == 0)) {
        param_1[6] = 0x200;
      }
    }
    else {
      param_1[3] = uVar1 & 0xfffffffc;
    }
    DVar2 = FUN_00429ed0(param_1[4],param_2,param_3);
    return (DVar2 != 0xffffffff) - 1;
  }
  DAT_00462c80 = 0x16;
  return -1;
}



/* ==== FUN_00428770 @ 00428770 ==== 
 * signature: uint __cdecl FUN_00428770(char * param_1, uint param_2, uint param_3, int * param_4)
 * body: 00428770-004288ab
 */

uint __cdecl FUN_00428770(char *param_1,uint param_2,uint param_3,int *param_4)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  int *piVar7;
  char *pcVar8;
  int *piVar9;
  char *pcVar10;
  
  piVar2 = param_4;
  piVar6 = (int *)(param_3 * param_2);
  if (piVar6 == (int *)0x0) {
    return 0;
  }
  piVar7 = piVar6;
  if ((param_4[3] & 0x10cU) == 0) {
    param_4 = (int *)0x1000;
    piVar9 = (int *)0x1000;
  }
  else {
    piVar9 = (int *)param_4[6];
    param_4 = piVar9;
  }
  do {
    if (((piVar2[3] & 0x10cU) == 0) || (piVar3 = (int *)piVar2[1], piVar3 == (int *)0x0)) {
      if (piVar7 < piVar9) {
        uVar5 = FUN_00429f90(piVar2);
        if (uVar5 == 0xffffffff) {
          return (uint)((int)piVar6 - (int)piVar7) / param_2;
        }
        *param_1 = (char)uVar5;
        piVar9 = (int *)piVar2[6];
        param_1 = param_1 + 1;
        iVar1 = -1;
        param_4 = piVar9;
      }
      else {
        piVar3 = piVar7;
        if (piVar9 != (int *)0x0) {
          piVar3 = (int *)((int)piVar7 - (uint)piVar7 % (uint)piVar9);
        }
        iVar4 = FUN_0042a080(piVar2[4],param_1,(DWORD)piVar3);
        if (iVar4 == 0) {
          piVar2[3] = piVar2[3] | 0x10;
          return (uint)((int)piVar6 - (int)piVar7) / param_2;
        }
        if (iVar4 == -1) {
          piVar2[3] = piVar2[3] | 0x20;
          return (uint)((int)piVar6 - (int)piVar7) / param_2;
        }
        iVar1 = -iVar4;
        param_1 = param_1 + iVar4;
      }
    }
    else {
      if (piVar7 < piVar3) {
        piVar3 = piVar7;
      }
      iVar1 = -(int)piVar3;
      pcVar8 = (char *)*piVar2;
      pcVar10 = param_1;
      for (uVar5 = (uint)piVar3 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
        *(undefined4 *)pcVar10 = *(undefined4 *)pcVar8;
        pcVar8 = pcVar8 + 4;
        pcVar10 = pcVar10 + 4;
      }
      for (uVar5 = (uint)piVar3 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
        *pcVar10 = *pcVar8;
        pcVar8 = pcVar8 + 1;
        pcVar10 = pcVar10 + 1;
      }
      param_1 = param_1 + (int)piVar3;
      piVar2[1] = piVar2[1] - (int)piVar3;
      *piVar2 = *piVar2 + (int)piVar3;
      piVar9 = param_4;
    }
    piVar7 = (int *)((int)piVar7 + iVar1);
    if (piVar7 == (int *)0x0) {
      return param_3;
    }
  } while( true );
}



/* ==== FUN_004288b0 @ 004288b0 ==== 
 * signature: uint __cdecl FUN_004288b0(char * param_1, uint param_2, uint param_3, int * param_4)
 * body: 004288b0-004289f5
 */

uint __cdecl FUN_004288b0(char *param_1,uint param_2,uint param_3,int *param_4)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  int *piVar6;
  int *piVar7;
  char *pcVar8;
  char *pcVar9;
  
  piVar1 = param_4;
  piVar6 = (int *)(param_3 * param_2);
  if (piVar6 == (int *)0x0) {
    return 0;
  }
  piVar7 = piVar6;
  if ((param_4[3] & 0x10cU) == 0) {
    param_4 = (int *)0x1000;
  }
  else {
    param_4 = (int *)param_4[6];
  }
  do {
    if (((piVar1[3] & 0x108U) == 0) || (piVar2 = (int *)piVar1[1], piVar2 == (int *)0x0)) {
      if (piVar7 < param_4) {
        uVar5 = FUN_0042a2e0((int)*param_1,piVar1);
        if (uVar5 == 0xffffffff) goto LAB_004289e4;
        param_4 = (int *)piVar1[6];
        param_1 = param_1 + 1;
        piVar7 = (int *)((int)piVar7 - 1);
        if ((int)param_4 < 1) {
          param_4 = (int *)0x1;
        }
      }
      else {
        if (((piVar1[3] & 0x108U) != 0) && (iVar3 = FUN_00429970(piVar1), iVar3 != 0)) {
LAB_004289e4:
          return (uint)((int)piVar6 - (int)piVar7) / param_2;
        }
        piVar2 = piVar7;
        if (param_4 != (int *)0x0) {
          piVar2 = (int *)((int)piVar7 - (uint)piVar7 % (uint)param_4);
        }
        piVar4 = (int *)FUN_0042a410(piVar1[4],param_1,(uint)piVar2);
        if (piVar4 == (int *)0xffffffff) {
LAB_004289c9:
          piVar1[3] = piVar1[3] | 0x20;
          return (uint)((int)piVar6 - (int)piVar7) / param_2;
        }
        piVar7 = (int *)((int)piVar7 - (int)piVar4);
        param_1 = param_1 + (int)piVar4;
        if (piVar4 < piVar2) goto LAB_004289c9;
      }
    }
    else {
      if (piVar7 < piVar2) {
        piVar2 = piVar7;
      }
      piVar7 = (int *)((int)piVar7 - (int)piVar2);
      pcVar8 = param_1;
      pcVar9 = (char *)*piVar1;
      for (uVar5 = (uint)piVar2 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
        *(undefined4 *)pcVar9 = *(undefined4 *)pcVar8;
        pcVar8 = pcVar8 + 4;
        pcVar9 = pcVar9 + 4;
      }
      for (uVar5 = (uint)piVar2 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
        *pcVar9 = *pcVar8;
        pcVar8 = pcVar8 + 1;
        pcVar9 = pcVar9 + 1;
      }
      param_1 = param_1 + (int)piVar2;
      piVar1[1] = piVar1[1] - (int)piVar2;
      *piVar1 = *piVar1 + (int)piVar2;
    }
    if (piVar7 == (int *)0x0) {
      return param_3;
    }
  } while( true );
}



/* ==== __fpmath @ 00428a00 ==== 
 * signature: void __cdecl __fpmath(int param_1)
 * body: 00428a00-00428a16
 * note: Library Function - Single Match  __fpmath  Library: Visual Studio 1998 Release
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __fpmath
   
   Library: Visual Studio 1998 Release */

void __cdecl __fpmath(int param_1)

{
  FUN_00428a30();
  _DAT_00462cd0 = FUN_0042a710();
  __setdefaultprecision();
  return;
}



/* ==== FUN_00428a20 @ 00428a20 ==== 
 * signature: undefined __stdcall FUN_00428a20(void)
 * body: 00428a20-00428a20
 */

void FUN_00428a20(void)

{
  return;
}



/* ==== FUN_00428a30 @ 00428a30 ==== 
 * signature: undefined __stdcall FUN_00428a30(void)
 * body: 00428a30-00428a67
 */

void FUN_00428a30(void)

{
  PTR_FUN_0044e91c = FUN_0042a7a0;
  PTR_FUN_0044e918 = FUN_0042abe0;
  PTR_FUN_0044e920 = FUN_0042a830;
  PTR_FUN_0044e924 = FUN_0042a740;
  PTR_FUN_0044e928 = FUN_0042a810;
  PTR_FUN_0044e92c = FUN_0042abe0;
  return;
}



/* ==== __ftol @ 00428a70 ==== 
 * signature: longlong __stdcall __ftol(void)
 * body: 00428a70-00428a96
 * note: Library Function - Single Match  __ftol  Library: Visual Studio
 */

/* Library Function - Single Match
    __ftol
   
   Library: Visual Studio */

longlong __ftol(void)

{
  float10 in_ST0;
  
  return (longlong)ROUND(in_ST0);
}



/* ==== _strncpy @ 00428aa0 ==== 
 * signature: char * __cdecl _strncpy(char * _Dest, char * _Source, size_t _Count)
 * body: 00428aa0-00428b9d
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
        goto joined_r0x00428ade;
      }
    }
    do {
      if (((uint)puVar5 & 3) == 0) {
        uVar4 = _Count >> 2;
        cVar3 = '\0';
        if (uVar4 == 0) goto LAB_00428b1b;
        goto LAB_00428b89;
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
joined_r0x00428b85:
          while( true ) {
            uVar4 = uVar4 - 1;
            puVar5 = puVar5 + 1;
            if (uVar4 == 0) break;
LAB_00428b89:
            *puVar5 = 0;
          }
          cVar3 = '\0';
          _Count = _Count & 3;
          if (_Count != 0) goto LAB_00428b1b;
          return _Dest;
        }
        if ((char)(uVar2 >> 8) == '\0') {
          *puVar5 = uVar2 & 0xff;
          goto joined_r0x00428b85;
        }
        if ((uVar2 & 0xff0000) == 0) {
          *puVar5 = uVar2 & 0xffff;
          goto joined_r0x00428b85;
        }
        if ((uVar2 & 0xff000000) == 0) {
          *puVar5 = uVar2;
          goto joined_r0x00428b85;
        }
      }
      *puVar5 = uVar2;
      puVar5 = puVar5 + 1;
      uVar4 = uVar4 - 1;
joined_r0x00428ade:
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
LAB_00428b1b:
        *(char *)puVar5 = cVar3;
        puVar5 = (uint *)((int)puVar5 + 1);
      }
      return _Dest;
    }
    _Count = _Count - 1;
  } while (_Count != 0);
  return _Dest;
}



/* ==== FUN_00428ba5 @ 00428ba5 ==== 
 * signature: uint * __stdcall FUN_00428ba5(uint * param_1, char param_2)
 * body: 00428ba5-00428baf
 */

uint * FUN_00428ba5(uint *param_1,char param_2)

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



/* ==== _strchr @ 00428bb0 ==== 
 * signature: char * __cdecl _strchr(char * _Str, int _Val)
 * body: 00428ba0-00428ba4;00428bb0-00428c6b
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



/* ==== FUN_00428c70 @ 00428c70 ==== 
 * signature: int __cdecl FUN_00428c70(undefined1 * param_1, char * param_2)
 * body: 00428c70-00428cd7
 */

int __cdecl FUN_00428c70(undefined1 *param_1,char *param_2)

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
  iVar1 = FUN_0042ac80((int *)&local_20,param_2,(undefined4 *)&stack0x0000000c);
  local_1c = local_1c + -1;
  if (-1 < local_1c) {
    *local_20 = 0;
    return iVar1;
  }
  FUN_0042a2e0(0,(int *)&local_20);
  return iVar1;
}



/* ==== _strstr @ 00428ce0 ==== 
 * signature: char * __cdecl _strstr(char * _Str, char * _SubStr)
 * body: 00428ce0-00428d5f
 * note: Library Function - Single Match  _strstr  Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _strstr
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release */

char * __cdecl _strstr(char *_Str,char *_SubStr)

{
  char *pcVar1;
  char *pcVar2;
  char cVar3;
  uint uVar4;
  char cVar5;
  uint uVar6;
  uint uVar7;
  char *pcVar8;
  uint *puVar9;
  char *pcVar10;
  
  cVar3 = *_SubStr;
  if (cVar3 == '\0') {
    return _Str;
  }
  if (_SubStr[1] == '\0') {
    while (((uint)_Str & 3) != 0) {
      uVar4 = *(uint *)_Str;
      if ((char)uVar4 == cVar3) {
        return (char *)(uint *)_Str;
      }
      _Str = (char *)((int)_Str + 1);
      if ((char)uVar4 == '\0') {
        return (char *)0x0;
      }
    }
    while( true ) {
      while( true ) {
        uVar4 = *(uint *)_Str;
        uVar7 = uVar4 ^ CONCAT22(CONCAT11(cVar3,cVar3),CONCAT11(cVar3,cVar3));
        uVar6 = uVar4 ^ 0xffffffff ^ uVar4 + 0x7efefeff;
        puVar9 = (uint *)((int)_Str + 4);
        if (((uVar7 ^ 0xffffffff ^ uVar7 + 0x7efefeff) & 0x81010100) != 0) break;
        _Str = (char *)puVar9;
        if ((uVar6 & 0x81010100) != 0) {
          if ((uVar6 & 0x1010100) != 0) {
            return (char *)0x0;
          }
          if ((uVar4 + 0x7efefeff & 0x80000000) == 0) {
            return (char *)0x0;
          }
        }
      }
      uVar4 = *(uint *)_Str;
      if ((char)uVar4 == cVar3) {
        return (char *)(uint *)_Str;
      }
      if ((char)uVar4 == '\0') {
        return (char *)0x0;
      }
      cVar5 = (char)(uVar4 >> 8);
      if (cVar5 == cVar3) {
        return (char *)((int)_Str + 1);
      }
      if (cVar5 == '\0') {
        return (char *)0x0;
      }
      cVar5 = (char)(uVar4 >> 0x10);
      if (cVar5 == cVar3) {
        return (char *)((int)_Str + 2);
      }
      if (cVar5 == '\0') break;
      cVar5 = (char)(uVar4 >> 0x18);
      if (cVar5 == cVar3) {
        return (char *)((int)_Str + 3);
      }
      _Str = (char *)puVar9;
      if (cVar5 == '\0') {
        return (char *)0x0;
      }
    }
    return (char *)0x0;
  }
  do {
    cVar5 = *_Str;
    do {
      while (_Str = _Str + 1, cVar5 != cVar3) {
        if (cVar5 == '\0') {
          return (char *)0x0;
        }
        cVar5 = *_Str;
      }
      cVar5 = *_Str;
      pcVar10 = _Str + 1;
      pcVar8 = _SubStr;
    } while (cVar5 != _SubStr[1]);
    do {
      if (pcVar8[2] == '\0') {
LAB_00428d53:
        return _Str + -1;
      }
      if (*pcVar10 != pcVar8[2]) break;
      pcVar1 = pcVar8 + 3;
      if (*pcVar1 == '\0') goto LAB_00428d53;
      pcVar2 = pcVar10 + 1;
      pcVar8 = pcVar8 + 2;
      pcVar10 = pcVar10 + 2;
    } while (*pcVar1 == *pcVar2);
  } while( true );
}



/* ==== FUN_00428d60 @ 00428d60 ==== 
 * signature: undefined __cdecl FUN_00428d60(undefined4 param_1)
 * body: 00428d60-00428d69
 */

void __cdecl FUN_00428d60(undefined4 param_1)

{
  DAT_0044e6e0 = param_1;
  return;
}



/* ==== FUN_00428d70 @ 00428d70 ==== 
 * signature: uint __stdcall FUN_00428d70(void)
 * body: 00428d70-00428d99
 */

uint FUN_00428d70(void)

{
  DAT_0044e6e0 = DAT_0044e6e0 * 0x343fd + 0x269ec3;
  return DAT_0044e6e0 >> 0x10 & 0x7fff;
}



/* ==== FUN_00428da0 @ 00428da0 ==== 
 * signature: undefined __cdecl FUN_00428da0(int * param_1)
 * body: 00428da0-00428ecb
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_00428da0(int *param_1)

{
  DWORD DVar1;
  int iVar2;
  _SYSTEMTIME local_cc;
  _SYSTEMTIME local_bc;
  _TIME_ZONE_INFORMATION local_ac;
  
  GetLocalTime(&local_bc);
  GetSystemTime(&local_cc);
  if (local_cc.wMinute == DAT_00462cea) {
    if (local_cc.wHour == DAT_00462ce8) {
      if (local_cc.wDay == DAT_00462ce6) {
        if (local_cc.wMonth == DAT_00462ce2) {
          if (local_cc.wYear == DAT_00462ce0) goto LAB_00428e6f;
        }
      }
    }
  }
  DVar1 = GetTimeZoneInformation(&local_ac);
  if (DVar1 == 0xffffffff) {
    DAT_00462cd8 = -1;
  }
  else if (((DVar1 == 2) && (local_ac.DaylightDate.wMonth != 0)) && (local_ac.DaylightBias != 0)) {
    DAT_00462cd8 = 1;
  }
  else {
    DAT_00462cd8 = 0;
  }
  DAT_00462ce0 = local_cc.wYear;
  DAT_00462ce2 = local_cc.wMonth;
  _DAT_00462ce4 = local_cc.wDayOfWeek;
  DAT_00462ce6 = local_cc.wDay;
  DAT_00462ce8 = local_cc.wHour;
  DAT_00462cea = local_cc.wMinute;
  _DAT_00462cec = local_cc.wSecond;
  DAT_00462cec_2 = local_cc.wMilliseconds;
LAB_00428e6f:
  iVar2 = FUN_0042b740((uint)local_bc.wYear,(uint)local_bc.wMonth,(uint)local_bc.wDay,
                       (uint)local_bc.wHour,(uint)local_bc.wMinute,(uint)local_bc.wSecond,
                       DAT_00462cd8);
  if (param_1 != (int *)0x0) {
    *param_1 = iVar2;
  }
  return;
}



/* ==== FUN_00428ed0 @ 00428ed0 ==== 
 * signature: undefined __cdecl FUN_00428ed0(byte * param_1, byte * param_2, byte * param_3, byte * param_4, byte * param_5)
 * body: 00428ed0-00428f6c
 */

void __cdecl FUN_00428ed0(byte *param_1,byte *param_2,byte *param_3,byte *param_4,byte *param_5)

{
  byte bVar1;
  byte *pbVar2;
  byte *pbVar3;
  
  if ((param_2 != (byte *)0x0) && (*param_2 != 0)) {
    *param_1 = *param_2;
    param_1[1] = 0x3a;
    param_1 = param_1 + 2;
  }
  if ((param_3 != (byte *)0x0) && (bVar1 = *param_3, pbVar2 = param_3, bVar1 != 0)) {
    do {
      pbVar3 = param_1;
      *pbVar3 = bVar1;
      bVar1 = pbVar2[1];
      param_1 = pbVar3 + 1;
      pbVar2 = pbVar2 + 1;
    } while (bVar1 != 0);
    pbVar2 = FUN_0042b830(param_3,pbVar2);
    if ((*pbVar2 != 0x2f) && (*pbVar2 != 0x5c)) {
      *param_1 = 0x5c;
      param_1 = pbVar3 + 2;
    }
  }
  if (param_4 != (byte *)0x0) {
    bVar1 = *param_4;
    while (bVar1 != 0) {
      *param_1 = bVar1;
      pbVar2 = param_4 + 1;
      param_1 = param_1 + 1;
      param_4 = param_4 + 1;
      bVar1 = *pbVar2;
    }
  }
  if (param_5 == (byte *)0x0) {
    *param_1 = 0;
  }
  else {
    if ((*param_5 != 0) && (*param_5 != 0x2e)) {
      *param_1 = 0x2e;
      param_1 = param_1 + 1;
    }
    bVar1 = *param_5;
    *param_1 = bVar1;
    if (bVar1 != 0) {
      do {
        param_1 = param_1 + 1;
        param_5 = param_5 + 1;
        bVar1 = *param_5;
        *param_1 = bVar1;
      } while (bVar1 != 0);
      return;
    }
  }
  return;
}



/* ==== FUN_00428f70 @ 00428f70 ==== 
 * signature: int __cdecl FUN_00428f70(undefined1 * param_1, int param_2, char * param_3, undefined4 * param_4)
 * body: 00428f70-00428fd7
 */

int __cdecl FUN_00428f70(undefined1 *param_1,int param_2,char *param_3,undefined4 *param_4)

{
  int iVar1;
  undefined1 *local_20;
  int local_1c;
  undefined1 *local_18;
  undefined4 local_14;
  
  local_18 = param_1;
  local_20 = param_1;
  local_1c = param_2;
  local_14 = 0x42;
  iVar1 = FUN_0042ac80((int *)&local_20,param_3,param_4);
  local_1c = local_1c + -1;
  if (-1 < local_1c) {
    *local_20 = 0;
    return iVar1;
  }
  FUN_0042a2e0(0,(int *)&local_20);
  return iVar1;
}



/* ==== entry @ 00428fe0 ==== 
 * signature: undefined __stdcall entry(void)
 * body: 00428fe0-00429129;00429166-00429174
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
  undefined4 *unaff_FS_OFFSET;
  undefined4 uVar9;
  _STARTUPINFOA local_60;
  undefined1 *local_1c;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  byte *pbVar8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_00433070;
  pcStack_10 = FUN_0042c3a8;
  local_14 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_14;
  local_1c = &stack0xffffff88;
  DVar2 = GetVersion();
  _DAT_00462c98 = DVar2 >> 8 & 0xff;
  _DAT_00462c94 = DVar2 & 0xff;
  _DAT_00462c90 = _DAT_00462c94 * 0x100 + _DAT_00462c98;
  _DAT_00462c8c = DVar2 >> 0x10;
  iVar3 = FUN_0042c270();
  if (iVar3 == 0) {
    __amsg_exit(0x1c);
  }
  local_8 = 0;
  FUN_00429cd0();
  FUN_0042c260();
  DAT_004641c4 = (byte *)GetCommandLineA();
  DAT_00462cf0 = FUN_0042be30();
  if ((DAT_00462cf0 == (LPSTR)0x0) || (DAT_004641c4 == (byte *)0x0)) {
    FUN_004285c0(0xffffffff);
  }
  FUN_0042bb80();
  FUN_0042ba90();
  FUN_00428590();
  pbVar7 = DAT_004641c4;
  if (*DAT_004641c4 == 0x22) {
    while( true ) {
      pbVar8 = pbVar7;
      pbVar7 = pbVar8 + 1;
      bVar1 = *pbVar7;
      if ((bVar1 == 0x22) || (bVar1 == 0)) break;
      iVar3 = FUN_0042ba30((uint)bVar1);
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
  uVar9 = 0;
  pHVar5 = GetModuleHandleA((LPCSTR)0x0);
  UVar6 = FUN_004091e0(pHVar5,uVar9,(char *)pbVar7,uVar4);
  FUN_004285c0(UVar6);
  *unaff_FS_OFFSET = local_14;
  return;
}



/* ==== FUN_0042912a @ 0042912a ==== 
 * signature: undefined __stdcall FUN_0042912a(void)
 * body: 0042912a-0042913e
 */

void FUN_0042912a(void)

{
  DWORD DVar1;
  int unaff_EBP;
  
  DVar1 = (*(_EXCEPTION_POINTERS **)(unaff_EBP + -0x14))->ExceptionRecord->ExceptionCode;
  *(DWORD *)(unaff_EBP + -0x68) = DVar1;
  FUN_0042b8a0(DVar1,*(_EXCEPTION_POINTERS **)(unaff_EBP + -0x14));
  return;
}



/* ==== FUN_0042913f @ 0042913f ==== 
 * signature: undefined FUN_0042913f(void)
 * body: 0042913f-00429165
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_0042913f(void)

{
  int iVar1;
  int unaff_EBP;
  
  iVar1 = *(int *)(unaff_EBP + -0x18);
  *(undefined4 *)(iVar1 + -4) = *(undefined4 *)(unaff_EBP + -0x68);
                    /* WARNING: Subroutine does not return */
  *(undefined4 *)(iVar1 + -8) = 0x42914b;
  __exit(*(int *)(iVar1 + -4));
}



/* ==== __amsg_exit @ 00429180 ==== 
 * signature: void __cdecl __amsg_exit(int param_1)
 * body: 00429180-004291a5
 * note: Library Function - Single Match  __amsg_exit  Library: Visual Studio 1998 Release
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004291a6-004291a9
 */

/* Library Function - Single Match
    __amsg_exit
   
   Library: Visual Studio 1998 Release */

void __cdecl __amsg_exit(int param_1)

{
  if (DAT_00462cf8 == 1) {
    FUN_0042c480();
  }
  FUN_0042c4c0((undefined *)param_1);
  (*(code *)PTR___exit_0044e6e4)(0xff);
  return;
}



/* ==== FUN_004291b0 @ 004291b0 ==== 
 * signature: int __cdecl FUN_004291b0(int * param_1, char * param_2)
 * body: 004291b0-004291e6
 */

int __cdecl FUN_004291b0(int *param_1,char *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_0042c6a0(param_1);
  iVar2 = FUN_0042ac80(param_1,param_2,(undefined4 *)&stack0x0000000c);
  FUN_0042c740(iVar1,param_1);
  return iVar2;
}



/* ==== FUN_004291f0 @ 004291f0 ==== 
 * signature: int __cdecl FUN_004291f0(undefined1 * param_1, char * param_2, undefined4 * param_3)
 * body: 004291f0-00429257
 */

int __cdecl FUN_004291f0(undefined1 *param_1,char *param_2,undefined4 *param_3)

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
  iVar1 = FUN_0042ac80((int *)&local_20,param_2,param_3);
  local_1c = local_1c + -1;
  if (-1 < local_1c) {
    *local_20 = 0;
    return iVar1;
  }
  FUN_0042a2e0(0,(int *)&local_20);
  return iVar1;
}



/* ==== _memset @ 00429260 ==== 
 * signature: void * __cdecl _memset(void * _Dst, int _Val, size_t _Size)
 * body: 00429260-004292b7
 * note: Library Function - Single Match  _memset  Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _memset
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release */

void * __cdecl _memset(void *_Dst,int _Val,size_t _Size)

{
  uint uVar1;
  uint uVar2;
  size_t sVar3;
  uint *puVar4;
  
  if (_Size == 0) {
    return _Dst;
  }
  uVar1 = _Val & 0xff;
  puVar4 = _Dst;
  if (3 < _Size) {
    uVar2 = -(int)_Dst & 3;
    sVar3 = _Size;
    if (uVar2 != 0) {
      sVar3 = _Size - uVar2;
      do {
        *(undefined1 *)puVar4 = (undefined1)_Val;
        puVar4 = (uint *)((int)puVar4 + 1);
        uVar2 = uVar2 - 1;
      } while (uVar2 != 0);
    }
    uVar1 = uVar1 * 0x1010101;
    _Size = sVar3 & 3;
    uVar2 = sVar3 >> 2;
    if (uVar2 != 0) {
      for (; uVar2 != 0; uVar2 = uVar2 - 1) {
        *puVar4 = uVar1;
        puVar4 = puVar4 + 1;
      }
      if (_Size == 0) {
        return _Dst;
      }
    }
  }
  do {
    *(char *)puVar4 = (char)uVar1;
    puVar4 = (uint *)((int)puVar4 + 1);
    _Size = _Size - 1;
  } while (_Size != 0);
  return _Dst;
}



/* ==== FUN_004292c0 @ 004292c0 ==== 
 * signature: uint * __cdecl FUN_004292c0(uint * param_1, uint * param_2)
 * body: 004292c0-004292c6
 */

uint * __cdecl FUN_004292c0(uint *param_1,uint *param_2)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  
  puVar4 = param_1;
  while (((uint)param_2 & 3) != 0) {
    bVar1 = (byte)*param_2;
    uVar3 = (uint)bVar1;
    param_2 = (uint *)((int)param_2 + 1);
    if (bVar1 == 0) goto LAB_004293a8;
    *(byte *)puVar4 = bVar1;
    puVar4 = (uint *)((int)puVar4 + 1);
  }
  do {
    uVar2 = *param_2;
    uVar3 = *param_2;
    param_2 = param_2 + 1;
    if (((uVar2 ^ 0xffffffff ^ uVar2 + 0x7efefeff) & 0x81010100) != 0) {
      if ((char)uVar3 == '\0') {
LAB_004293a8:
        *(byte *)puVar4 = (byte)uVar3;
        return param_1;
      }
      if ((char)(uVar3 >> 8) == '\0') {
        *(short *)puVar4 = (short)uVar3;
        return param_1;
      }
      if ((uVar3 & 0xff0000) == 0) {
        *(short *)puVar4 = (short)uVar3;
        *(byte *)((int)puVar4 + 2) = 0;
        return param_1;
      }
      if ((uVar3 & 0xff000000) == 0) {
        *puVar4 = uVar3;
        return param_1;
      }
    }
    *puVar4 = uVar3;
    puVar4 = puVar4 + 1;
  } while( true );
}



/* ==== FUN_004292c7 @ 004292c7 ==== 
 * signature: uint * __stdcall FUN_004292c7(uint * param_1, uint * param_2)
 * body: 004292c7-004292cf
 */

uint * FUN_004292c7(uint *param_1,uint *param_2)

{
  byte bVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  uint *puVar5;
  
  puVar3 = param_1;
  do {
    if (((uint)puVar3 & 3) == 0) goto LAB_004292ec;
    uVar4 = *puVar3;
    puVar3 = (uint *)((int)puVar3 + 1);
  } while ((byte)uVar4 != 0);
  goto LAB_0042931f;
  while( true ) {
    if ((uVar4 & 0xff0000) == 0) {
      puVar5 = (uint *)((int)puVar5 + 2);
      goto joined_r0x0042933b;
    }
    if ((uVar4 & 0xff000000) == 0) break;
LAB_004292ec:
    do {
      puVar5 = puVar3;
      puVar3 = puVar5 + 1;
    } while (((*puVar5 ^ 0xffffffff ^ *puVar5 + 0x7efefeff) & 0x81010100) == 0);
    uVar4 = *puVar5;
    if ((char)uVar4 == '\0') goto joined_r0x0042933b;
    if ((char)(uVar4 >> 8) == '\0') {
      puVar5 = (uint *)((int)puVar5 + 1);
      goto joined_r0x0042933b;
    }
  }
LAB_0042931f:
  puVar5 = (uint *)((int)puVar3 + -1);
joined_r0x0042933b:
  do {
    if (((uint)param_2 & 3) == 0) {
      do {
        uVar2 = *param_2;
        uVar4 = *param_2;
        param_2 = param_2 + 1;
        if (((uVar2 ^ 0xffffffff ^ uVar2 + 0x7efefeff) & 0x81010100) != 0) {
          if ((char)uVar4 == '\0') {
LAB_004293a8:
            *(byte *)puVar5 = (byte)uVar4;
            return param_1;
          }
          if ((char)(uVar4 >> 8) == '\0') {
            *(short *)puVar5 = (short)uVar4;
            return param_1;
          }
          if ((uVar4 & 0xff0000) == 0) {
            *(short *)puVar5 = (short)uVar4;
            *(byte *)((int)puVar5 + 2) = 0;
            return param_1;
          }
          if ((uVar4 & 0xff000000) == 0) {
            *puVar5 = uVar4;
            return param_1;
          }
        }
        *puVar5 = uVar4;
        puVar5 = puVar5 + 1;
      } while( true );
    }
    bVar1 = (byte)*param_2;
    uVar4 = (uint)bVar1;
    param_2 = (uint *)((int)param_2 + 1);
    if (bVar1 == 0) goto LAB_004293a8;
    *(byte *)puVar5 = bVar1;
    puVar5 = (uint *)((int)puVar5 + 1);
  } while( true );
}



/* ==== FUN_004292d0 @ 004292d0 ==== 
 * signature: uint * __cdecl FUN_004292d0(uint * param_1, uint * param_2)
 * body: 004292d0-004293af
 */

uint * __cdecl FUN_004292d0(uint *param_1,uint *param_2)

{
  byte bVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  uint *puVar5;
  
  puVar3 = param_1;
  do {
    if (((uint)puVar3 & 3) == 0) goto LAB_004292ec;
    uVar4 = *puVar3;
    puVar3 = (uint *)((int)puVar3 + 1);
  } while ((byte)uVar4 != 0);
  goto LAB_0042931f;
  while( true ) {
    if ((uVar4 & 0xff0000) == 0) {
      puVar5 = (uint *)((int)puVar5 + 2);
      goto joined_r0x0042933b;
    }
    if ((uVar4 & 0xff000000) == 0) break;
LAB_004292ec:
    do {
      puVar5 = puVar3;
      puVar3 = puVar5 + 1;
    } while (((*puVar5 ^ 0xffffffff ^ *puVar5 + 0x7efefeff) & 0x81010100) == 0);
    uVar4 = *puVar5;
    if ((char)uVar4 == '\0') goto joined_r0x0042933b;
    if ((char)(uVar4 >> 8) == '\0') {
      puVar5 = (uint *)((int)puVar5 + 1);
      goto joined_r0x0042933b;
    }
  }
LAB_0042931f:
  puVar5 = (uint *)((int)puVar3 + -1);
joined_r0x0042933b:
  do {
    if (((uint)param_2 & 3) == 0) {
      do {
        uVar2 = *param_2;
        uVar4 = *param_2;
        param_2 = param_2 + 1;
        if (((uVar2 ^ 0xffffffff ^ uVar2 + 0x7efefeff) & 0x81010100) != 0) {
          if ((char)uVar4 == '\0') {
LAB_004293a8:
            *(byte *)puVar5 = (byte)uVar4;
            return param_1;
          }
          if ((char)(uVar4 >> 8) == '\0') {
            *(short *)puVar5 = (short)uVar4;
            return param_1;
          }
          if ((uVar4 & 0xff0000) == 0) {
            *(short *)puVar5 = (short)uVar4;
            *(byte *)((int)puVar5 + 2) = 0;
            return param_1;
          }
          if ((uVar4 & 0xff000000) == 0) {
            *puVar5 = uVar4;
            return param_1;
          }
        }
        *puVar5 = uVar4;
        puVar5 = puVar5 + 1;
      } while( true );
    }
    bVar1 = (byte)*param_2;
    uVar4 = (uint)bVar1;
    param_2 = (uint *)((int)param_2 + 1);
    if (bVar1 == 0) goto LAB_004293a8;
    *(byte *)puVar5 = bVar1;
    puVar5 = (uint *)((int)puVar5 + 1);
  } while( true );
}



/* ==== _strlen @ 004293b0 ==== 
 * signature: size_t __cdecl _strlen(char * _Str)
 * body: 004293b0-0042942a
 * note: Library Function - Single Match  _strlen  Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _strlen
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release */

size_t __cdecl _strlen(char *_Str)

{
  uint uVar1;
  uint *puVar2;
  uint *puVar3;
  
  puVar2 = (uint *)_Str;
  do {
    if (((uint)puVar2 & 3) == 0) goto LAB_004293d0;
    uVar1 = *puVar2;
    puVar2 = (uint *)((int)puVar2 + 1);
  } while ((char)uVar1 != '\0');
LAB_00429403:
  return (size_t)((int)puVar2 + (-1 - (int)_Str));
LAB_004293d0:
  do {
    do {
      puVar3 = puVar2;
      puVar2 = puVar3 + 1;
    } while (((*puVar3 ^ 0xffffffff ^ *puVar3 + 0x7efefeff) & 0x81010100) == 0);
    uVar1 = *puVar3;
    if ((char)uVar1 == '\0') {
      return (int)puVar3 - (int)_Str;
    }
    if ((char)(uVar1 >> 8) == '\0') {
      return (size_t)((int)puVar3 + (1 - (int)_Str));
    }
    if ((uVar1 & 0xff0000) == 0) {
      return (size_t)((int)puVar3 + (2 - (int)_Str));
    }
  } while ((uVar1 & 0xff000000) != 0);
  goto LAB_00429403;
}



/* ==== FUN_00429430 @ 00429430 ==== 
 * signature: int __cdecl FUN_00429430(byte * param_1)
 * body: 00429430-004294c8
 */

int __cdecl FUN_00429430(byte *param_1)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  byte *pbVar6;
  
  while( true ) {
    if (DAT_0044ed6c < 2) {
      uVar2 = (byte)PTR_DAT_0044eb60[(uint)*param_1 * 2] & 8;
    }
    else {
      uVar2 = FUN_0042c7a0((uint)*param_1,8);
    }
    if (uVar2 == 0) break;
    param_1 = param_1 + 1;
  }
  uVar2 = (uint)*param_1;
  pbVar6 = param_1 + 1;
  if ((uVar2 == 0x2d) || (uVar4 = uVar2, uVar2 == 0x2b)) {
    uVar4 = (uint)*pbVar6;
    pbVar6 = param_1 + 2;
  }
  iVar5 = 0;
  while( true ) {
    if (DAT_0044ed6c < 2) {
      uVar3 = (byte)PTR_DAT_0044eb60[uVar4 * 2] & 4;
    }
    else {
      uVar3 = FUN_0042c7a0(uVar4,4);
    }
    if (uVar3 == 0) break;
    bVar1 = *pbVar6;
    pbVar6 = pbVar6 + 1;
    iVar5 = (uVar4 - 0x30) + iVar5 * 10;
    uVar4 = (uint)bVar1;
  }
  if (uVar2 == 0x2d) {
    iVar5 = -iVar5;
  }
  return iVar5;
}



/* ==== FUN_004294d0 @ 004294d0 ==== 
 * signature: undefined __cdecl FUN_004294d0(byte * param_1)
 * body: 004294d0-004294dd
 */

void __cdecl FUN_004294d0(byte *param_1)

{
  FUN_00429430(param_1);
  return;
}



/* ==== FUN_004294e0 @ 004294e0 ==== 
 * signature: uint __cdecl FUN_004294e0(int * param_1)
 * body: 004294e0-00429500
 */

uint __cdecl FUN_004294e0(int *param_1)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = param_1[1];
  param_1[1] = iVar2 + -1;
  if (-1 < iVar2 + -1) {
    bVar1 = *(byte *)*param_1;
    *param_1 = (int)((byte *)*param_1 + 1);
    return (uint)bVar1;
  }
  uVar3 = FUN_00429f90(param_1);
  return uVar3;
}



/* ==== FUN_00429510 @ 00429510 ==== 
 * signature: undefined __cdecl FUN_00429510(undefined * param_1)
 * body: 00429510-00429559
 */

void __cdecl FUN_00429510(undefined *param_1)

{
  undefined *lpMem;
  byte *pbVar1;
  int local_4;
  
  lpMem = param_1;
  if (param_1 != (undefined *)0x0) {
    pbVar1 = (byte *)FUN_0042cb20(param_1,&local_4,(uint *)&param_1);
    if (pbVar1 != (byte *)0x0) {
      FUN_0042cb80(local_4,(int)param_1,pbVar1);
      return;
    }
    HeapFree(DAT_004640a4,0,lpMem);
  }
  return;
}



/* ==== FUN_00429560 @ 00429560 ==== 
 * signature: undefined __cdecl FUN_00429560(int * param_1)
 * body: 00429560-004295bf
 */

void __cdecl FUN_00429560(int *param_1)

{
  uint uVar1;
  undefined *puVar2;
  
  uVar1 = param_1[4];
  FUN_00429970(param_1);
  param_1[3] = param_1[3] & 0xffffffcf;
  if (uVar1 == 0xffffffff) {
    puVar2 = &DAT_0044e6f0;
  }
  else {
    puVar2 = (undefined *)((&DAT_004640c0)[(int)uVar1 >> 5] + (uVar1 & 0x1f) * 8);
  }
  puVar2[4] = puVar2[4] & 0xfd;
  if ((param_1[3] & 0x80U) != 0) {
    param_1[3] = param_1[3] & 0xfffffffc;
  }
  FUN_00429ed0(uVar1,0,0);
  return;
}



/* ==== _strrchr @ 004295c0 ==== 
 * signature: char * __cdecl _strrchr(char * _Str, int _Ch)
 * body: 004295c0-004295e6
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



/* ==== FUN_004295f0 @ 004295f0 ==== 
 * signature: int __cdecl FUN_004295f0(byte * param_1)
 * body: 004295f0-0042967d
 */

int __cdecl FUN_004295f0(byte *param_1)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  LPWSTR pWVar4;
  uint uVar5;
  byte *pbVar6;
  int *piVar7;
  byte *pbVar8;
  
  if (((DAT_00462ca8 != (int *)0x0) ||
      (((DAT_00462cb0 == 0 || (iVar2 = FUN_0042d0b0(), iVar2 == 0)) && (DAT_00462ca8 != (int *)0x0))
      )) && (param_1 != (byte *)0x0)) {
    uVar3 = 0xffffffff;
    pbVar6 = (byte *)*DAT_00462ca8;
    pbVar8 = param_1;
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      bVar1 = *pbVar8;
      pbVar8 = pbVar8 + 1;
    } while (bVar1 != 0);
    pWVar4 = (LPWSTR)(~uVar3 - 1);
    piVar7 = DAT_00462ca8;
    if (pbVar6 != (byte *)0x0) {
      do {
        uVar5 = 0xffffffff;
        pbVar8 = pbVar6;
        do {
          if (uVar5 == 0) break;
          uVar5 = uVar5 - 1;
          bVar1 = *pbVar8;
          pbVar8 = pbVar8 + 1;
        } while (bVar1 != 0);
        if (((pWVar4 < (LPWSTR)(~uVar5 - 1)) && (*(byte *)((int)pWVar4 + (int)pbVar6) == 0x3d)) &&
           (iVar2 = FUN_0042d070(pbVar6,param_1,pWVar4), iVar2 == 0)) {
          return ~uVar3 + *piVar7;
        }
        pbVar6 = (byte *)piVar7[1];
        piVar7 = piVar7 + 1;
        if (pbVar6 == (byte *)0x0) {
          return 0;
        }
      } while( true );
    }
  }
  return 0;
}



/* ==== FUN_00429680 @ 00429680 ==== 
 * signature: undefined __cdecl FUN_00429680(byte * param_1, byte * param_2, byte * param_3, byte * param_4, byte * param_5)
 * body: 00429680-004297f0
 */

void __cdecl FUN_00429680(byte *param_1,byte *param_2,byte *param_3,byte *param_4,byte *param_5)

{
  byte *pbVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  byte *pbVar5;
  byte *local_4;
  
  iVar4 = -1;
  pbVar5 = param_1;
  do {
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
    bVar2 = *pbVar5;
    pbVar5 = pbVar5 + 1;
  } while (bVar2 != 0);
  local_4 = (byte *)0x0;
  if ((iVar4 == -2) || (param_1[1] != 0x3a)) {
    if (param_2 != (byte *)0x0) {
      *param_2 = 0;
    }
  }
  else {
    if (param_2 != (byte *)0x0) {
      FUN_0042d130(param_2,param_1,2);
      param_2[2] = 0;
    }
    param_1 = param_1 + 2;
  }
  bVar2 = *param_1;
  param_2 = (byte *)0x0;
  pbVar5 = param_1;
  while (bVar2 != 0) {
    bVar2 = *pbVar5;
    if ((*(byte *)((int)&DAT_00462e20 + bVar2 + 1) & 4) == 0) {
      if ((bVar2 == 0x2f) || (bVar2 == 0x5c)) {
        param_2 = pbVar5 + 1;
      }
      else if (bVar2 == 0x2e) {
        local_4 = pbVar5;
      }
    }
    else {
      pbVar5 = pbVar5 + 1;
    }
    pbVar1 = pbVar5 + 1;
    pbVar5 = pbVar5 + 1;
    bVar2 = *pbVar1;
  }
  if (param_2 == (byte *)0x0) {
    param_2 = param_1;
    if (param_3 != (byte *)0x0) {
      *param_3 = 0;
    }
  }
  else if (param_3 != (byte *)0x0) {
    uVar3 = (int)param_2 - (int)param_1;
    if (0xfe < uVar3) {
      uVar3 = 0xff;
    }
    FUN_0042d130(param_3,param_1,uVar3);
    param_3[uVar3] = 0;
  }
  if ((local_4 == (byte *)0x0) || (local_4 < param_2)) {
    if (param_4 != (byte *)0x0) {
      uVar3 = (int)pbVar5 - (int)param_2;
      if (0xfe < uVar3) {
        uVar3 = 0xff;
      }
      FUN_0042d130(param_4,param_2,uVar3);
      param_4[uVar3] = 0;
    }
    if (param_5 != (byte *)0x0) {
      *param_5 = 0;
    }
  }
  else {
    if (param_4 != (byte *)0x0) {
      uVar3 = (int)local_4 - (int)param_2;
      if (0xfe < uVar3) {
        uVar3 = 0xff;
      }
      FUN_0042d130(param_4,param_2,uVar3);
      param_4[uVar3] = 0;
    }
    if (param_5 != (byte *)0x0) {
      uVar3 = (int)pbVar5 - (int)local_4;
      if (0xfe < uVar3) {
        uVar3 = 0xff;
      }
      FUN_0042d130(param_5,local_4,uVar3);
      param_5[uVar3] = 0;
      return;
    }
  }
  return;
}



/* ==== FUN_00429800 @ 00429800 ==== 
 * signature: undefined4 __cdecl FUN_00429800(uint param_1)
 * body: 00429800-004298d1
 */

undefined4 __cdecl FUN_00429800(uint param_1)

{
  int iVar1;
  int iVar2;
  HANDLE hObject;
  BOOL BVar3;
  undefined *puVar4;
  int iVar5;
  
  if (DAT_004641c0 <= param_1) {
    DAT_00462c80 = 9;
    DAT_00462c84 = 0;
    return 0xffffffff;
  }
  iVar5 = (param_1 & 0x1f) * 8;
  if ((*(byte *)((&DAT_004640c0)[(int)param_1 >> 5] + 4 + iVar5) & 1) == 0) {
    DAT_00462c80 = 9;
    DAT_00462c84 = 0;
    return 0xffffffff;
  }
  iVar1 = FUN_0042d3e0(param_1);
  if (iVar1 != -1) {
    if ((param_1 == 1) || (param_1 == 2)) {
      iVar1 = FUN_0042d3e0(2);
      iVar2 = FUN_0042d3e0(1);
      if (iVar2 == iVar1) goto LAB_00429887;
    }
    hObject = (HANDLE)FUN_0042d3e0(param_1);
    BVar3 = CloseHandle(hObject);
    if (BVar3 == 0) {
      puVar4 = (undefined *)GetLastError();
      goto LAB_00429889;
    }
  }
LAB_00429887:
  puVar4 = (undefined *)0x0;
LAB_00429889:
  FUN_0042d340(param_1);
  *(undefined1 *)((&DAT_004640c0)[(int)param_1 >> 5] + 4 + iVar5) = 0;
  if (puVar4 == (undefined *)0x0) {
    return 0;
  }
  FUN_0042a630(puVar4);
  return 0xffffffff;
}



/* ==== FUN_004298e0 @ 004298e0 ==== 
 * signature: undefined __cdecl FUN_004298e0(undefined4 * param_1)
 * body: 004298e0-00429912
 */

void __cdecl FUN_004298e0(undefined4 *param_1)

{
  if (((param_1[3] & 0x83) != 0) && ((param_1[3] & 8) != 0)) {
    FUN_00429510((undefined *)param_1[2]);
    param_1[3] = param_1[3] & 0xfffffbf7;
    *param_1 = 0;
    param_1[2] = 0;
    param_1[1] = 0;
  }
  return;
}



/* ==== FUN_00429920 @ 00429920 ==== 
 * signature: int __cdecl FUN_00429920(int * param_1)
 * body: 00429920-00429963
 */

int __cdecl FUN_00429920(int *param_1)

{
  int iVar1;
  
  if (param_1 == (int *)0x0) {
    iVar1 = FUN_004299f0(0);
    return iVar1;
  }
  iVar1 = FUN_00429970(param_1);
  if (iVar1 != 0) {
    return -1;
  }
  if ((param_1[3] & 0x4000U) != 0) {
    iVar1 = FUN_0042d430(param_1[4]);
    return -(uint)(iVar1 != 0);
  }
  return 0;
}



/* ==== FUN_00429964 @ 00429964 ==== 
 * signature: undefined FUN_00429964(void)
 * body: 00429964-0042996f
 */

undefined4 FUN_00429964(int *param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  
  uVar3 = 0;
  if ((((byte)param_1[3] & 3) == 2) && ((param_1[3] & 0x108U) != 0)) {
    uVar4 = *param_1 - param_1[2];
    if (0 < (int)uVar4) {
      uVar2 = FUN_0042a410(param_1[4],(char *)param_1[2],uVar4);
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



/* ==== FUN_00429970 @ 00429970 ==== 
 * signature: undefined4 __cdecl FUN_00429970(int * param_1)
 * body: 00429970-004299dd
 */

undefined4 __cdecl FUN_00429970(int *param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  
  uVar3 = 0;
  if ((((byte)param_1[3] & 3) == 2) && ((param_1[3] & 0x108U) != 0)) {
    uVar4 = *param_1 - param_1[2];
    if (0 < (int)uVar4) {
      uVar2 = FUN_0042a410(param_1[4],(char *)param_1[2],uVar4);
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



/* ==== FUN_004299e0 @ 004299e0 ==== 
 * signature: undefined __stdcall FUN_004299e0(void)
 * body: 004299e0-004299ea
 */

void FUN_004299e0(void)

{
  FUN_004299f0(1);
  return;
}



/* ==== FUN_004299eb @ 004299eb ==== 
 * signature: undefined FUN_004299eb(void)
 * body: 004299eb-004299ef
 */

int FUN_004299eb(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar3 = 0;
  iVar5 = 0;
  iVar4 = 0;
  if (0 < DAT_004640a0) {
    do {
      piVar1 = *(int **)(DAT_0046309c + iVar4 * 4);
      if ((piVar1 != (int *)0x0) && ((piVar1[3] & 0x83U) != 0)) {
        if (param_1 == 1) {
          iVar2 = FUN_00429920(piVar1);
          if (iVar2 != -1) {
            iVar3 = iVar3 + 1;
          }
        }
        else if ((param_1 == 0) && ((piVar1[3] & 2U) != 0)) {
          iVar2 = FUN_00429920(piVar1);
          if (iVar2 == -1) {
            iVar5 = -1;
          }
        }
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < DAT_004640a0);
  }
  if (param_1 != 1) {
    iVar3 = iVar5;
  }
  return iVar3;
}



/* ==== FUN_004299f0 @ 004299f0 ==== 
 * signature: int __stdcall FUN_004299f0(int param_1)
 * body: 004299f0-004299f0
 */

int FUN_004299f0(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar3 = 0;
  iVar5 = 0;
  iVar4 = 0;
  if (0 < DAT_004640a0) {
    do {
      piVar1 = *(int **)(DAT_0046309c + iVar4 * 4);
      if ((piVar1 != (int *)0x0) && ((piVar1[3] & 0x83U) != 0)) {
        if (param_1 == 1) {
          iVar2 = FUN_00429920(piVar1);
          if (iVar2 != -1) {
            iVar3 = iVar3 + 1;
          }
        }
        else if ((param_1 == 0) && ((piVar1[3] & 2U) != 0)) {
          iVar2 = FUN_00429920(piVar1);
          if (iVar2 == -1) {
            iVar5 = -1;
          }
        }
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < DAT_004640a0);
  }
  if (param_1 != 1) {
    iVar3 = iVar5;
  }
  return iVar3;
}



/* ==== FUN_004299f5 @ 004299f5 ==== 
 * signature: undefined FUN_004299f5(void)
 * body: 004299f5-00429a61
 */

int FUN_004299f5(int param_1)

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
      piVar1 = *(int **)(DAT_0046309c + iVar4 * 4);
      if ((piVar1 != (int *)0x0) && ((piVar1[3] & 0x83U) != 0)) {
        if (param_1 == 1) {
          iVar2 = FUN_00429920(piVar1);
          if (iVar2 != -1) {
            iVar3 = iVar3 + 1;
          }
        }
        else if ((param_1 == 0) && ((piVar1[3] & 2U) != 0)) {
          iVar2 = FUN_00429920(piVar1);
          if (iVar2 == -1) {
            iVar5 = -1;
          }
        }
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < DAT_004640a0);
  }
  if (param_1 != 1) {
    iVar3 = iVar5;
  }
  return iVar3;
}



/* ==== FUN_00429a62 @ 00429a62 ==== 
 * signature: undefined FUN_00429a62(void)
 * body: 00429a62-00429a6f
 */

undefined4 * FUN_00429a62(LPCSTR param_1,char *param_2,uint param_3,undefined4 *param_4)

{
  char cVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  uint uVar5;
  uint uVar6;
  
  cVar1 = *param_2;
  bVar3 = false;
  bVar4 = false;
  if (cVar1 == 'a') {
    uVar5 = 0x109;
  }
  else {
    if (cVar1 == 'r') {
      uVar5 = 0;
      uVar6 = DAT_00462f58 | 1;
      goto LAB_00429aad;
    }
    if (cVar1 != 'w') {
      return (undefined4 *)0x0;
    }
    uVar5 = 0x301;
  }
  uVar6 = DAT_00462f58 | 2;
LAB_00429aad:
  param_2 = param_2 + 1;
  bVar2 = true;
  cVar1 = *param_2;
  do {
    if ((cVar1 == '\0') || (!bVar2)) {
      uVar5 = FUN_0042d570(param_1,uVar5,param_3,0x1a4);
      if (-1 < (int)uVar5) {
        DAT_00462f54 = DAT_00462f54 + 1;
        param_4[3] = uVar6;
        param_4[1] = 0;
        *param_4 = 0;
        param_4[2] = 0;
        param_4[7] = 0;
        param_4[4] = uVar5;
        return param_4;
      }
      return (undefined4 *)0x0;
    }
    switch(cVar1) {
    case '+':
      if ((uVar5 & 2) != 0) break;
      uVar5 = uVar5 & 0xfffffffe | 2;
      uVar6 = uVar6 & 0xfffffffc | 0x80;
      goto LAB_00429b5e;
    case 'D':
      if ((uVar5 & 0x40) == 0) {
        uVar5 = uVar5 | 0x40;
        goto LAB_00429b5e;
      }
      break;
    case 'R':
      if (!bVar4) {
        bVar4 = true;
        uVar5 = uVar5 | 0x10;
        goto LAB_00429b5e;
      }
      break;
    case 'S':
      if (!bVar4) {
        bVar4 = true;
        uVar5 = uVar5 | 0x20;
        goto LAB_00429b5e;
      }
      break;
    case 'T':
      if ((uVar5 & 0x1000) == 0) {
        uVar5 = uVar5 | 0x1000;
        goto LAB_00429b5e;
      }
      break;
    case 'b':
      if ((uVar5 & 0xc000) == 0) {
        uVar5 = uVar5 | 0x8000;
        goto LAB_00429b5e;
      }
      break;
    case 'c':
      if (!bVar3) {
        bVar3 = true;
        uVar6 = uVar6 | 0x4000;
        goto LAB_00429b5e;
      }
      break;
    case 'n':
      if (!bVar3) {
        bVar3 = true;
        uVar6 = uVar6 & 0xffffbfff;
        goto LAB_00429b5e;
      }
      break;
    case 't':
      if ((uVar5 & 0xc000) == 0) {
        uVar5 = uVar5 | 0x4000;
        goto LAB_00429b5e;
      }
    }
    bVar2 = false;
LAB_00429b5e:
    param_2 = param_2 + 1;
    cVar1 = *param_2;
  } while( true );
}



/* ==== FUN_00429a70 @ 00429a70 ==== 
 * signature: undefined4 * __cdecl FUN_00429a70(LPCSTR param_1, char * param_2, uint param_3, undefined4 * param_4)
 * body: 00429a70-00429bca
 */

undefined4 * __cdecl FUN_00429a70(LPCSTR param_1,char *param_2,uint param_3,undefined4 *param_4)

{
  char cVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  uint uVar5;
  char *pcVar6;
  uint uVar7;
  
  cVar1 = *param_2;
  bVar3 = false;
  bVar4 = false;
  if (cVar1 == 'a') {
    uVar5 = 0x109;
  }
  else {
    if (cVar1 == 'r') {
      uVar5 = 0;
      uVar7 = DAT_00462f58 | 1;
      goto LAB_00429aad;
    }
    if (cVar1 != 'w') {
      return (undefined4 *)0x0;
    }
    uVar5 = 0x301;
  }
  uVar7 = DAT_00462f58 | 2;
LAB_00429aad:
  pcVar6 = param_2 + 1;
  bVar2 = true;
  cVar1 = *pcVar6;
  do {
    if ((cVar1 == '\0') || (!bVar2)) {
      uVar5 = FUN_0042d570(param_1,uVar5,param_3,0x1a4);
      if (-1 < (int)uVar5) {
        DAT_00462f54 = DAT_00462f54 + 1;
        param_4[3] = uVar7;
        param_4[1] = 0;
        *param_4 = 0;
        param_4[2] = 0;
        param_4[7] = 0;
        param_4[4] = uVar5;
        return param_4;
      }
      return (undefined4 *)0x0;
    }
    switch(cVar1) {
    case '+':
      if ((uVar5 & 2) != 0) break;
      uVar5 = uVar5 & 0xfffffffe | 2;
      uVar7 = uVar7 & 0xfffffffc | 0x80;
      goto LAB_00429b5e;
    case 'D':
      if ((uVar5 & 0x40) == 0) {
        uVar5 = uVar5 | 0x40;
        goto LAB_00429b5e;
      }
      break;
    case 'R':
      if (!bVar4) {
        bVar4 = true;
        uVar5 = uVar5 | 0x10;
        goto LAB_00429b5e;
      }
      break;
    case 'S':
      if (!bVar4) {
        bVar4 = true;
        uVar5 = uVar5 | 0x20;
        goto LAB_00429b5e;
      }
      break;
    case 'T':
      if ((uVar5 & 0x1000) == 0) {
        uVar5 = uVar5 | 0x1000;
        goto LAB_00429b5e;
      }
      break;
    case 'b':
      if ((uVar5 & 0xc000) == 0) {
        uVar5 = uVar5 | 0x8000;
        goto LAB_00429b5e;
      }
      break;
    case 'c':
      if (!bVar3) {
        bVar3 = true;
        uVar7 = uVar7 | 0x4000;
        goto LAB_00429b5e;
      }
      break;
    case 'n':
      if (!bVar3) {
        bVar3 = true;
        uVar7 = uVar7 & 0xffffbfff;
        goto LAB_00429b5e;
      }
      break;
    case 't':
      if ((uVar5 & 0xc000) == 0) {
        uVar5 = uVar5 | 0x4000;
        goto LAB_00429b5e;
      }
    }
    bVar2 = false;
LAB_00429b5e:
    pcVar6 = pcVar6 + 1;
    cVar1 = *pcVar6;
  } while( true );
}



/* ==== FUN_00429c40 @ 00429c40 ==== 
 * signature: undefined4 * __stdcall FUN_00429c40(void)
 * body: 00429c40-00429cc3
 */

undefined4 * FUN_00429c40(void)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  
  puVar4 = (undefined4 *)0x0;
  iVar2 = 0;
  piVar3 = DAT_0046309c;
  if (0 < DAT_004640a0) {
    do {
      if (*piVar3 == 0) {
        iVar1 = FUN_0042d930(0x20);
        DAT_0046309c[iVar2] = iVar1;
        if ((undefined4 *)DAT_0046309c[iVar2] != (undefined4 *)0x0) {
          puVar4 = (undefined4 *)DAT_0046309c[iVar2];
        }
        break;
      }
      if ((*(byte *)(*piVar3 + 0xc) & 0x83) == 0) {
        puVar4 = (undefined4 *)DAT_0046309c[iVar2];
        break;
      }
      iVar2 = iVar2 + 1;
      piVar3 = piVar3 + 1;
    } while (iVar2 < DAT_004640a0);
  }
  if (puVar4 != (undefined4 *)0x0) {
    puVar4[1] = 0;
    puVar4[3] = 0;
    puVar4[2] = 0;
    *puVar4 = 0;
    puVar4[7] = 0;
    puVar4[4] = 0xffffffff;
  }
  return puVar4;
}



/* ==== FUN_00429cd0 @ 00429cd0 ==== 
 * signature: undefined __stdcall FUN_00429cd0(void)
 * body: 00429cd0-00429ec7
 */

void FUN_00429cd0(void)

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
  
  puVar2 = (undefined4 *)FUN_0042d930(0x100);
  if (puVar2 == (undefined4 *)0x0) {
    __amsg_exit(0x1b);
  }
  DAT_004641c0 = 0x20;
  DAT_004640c0 = puVar2;
  if (puVar2 < puVar2 + 0x40) {
    do {
      *(undefined1 *)(puVar2 + 1) = 0;
      *puVar2 = 0xffffffff;
      *(undefined1 *)((int)puVar2 + 5) = 10;
      puVar2 = puVar2 + 2;
    } while (puVar2 < DAT_004640c0 + 0x40);
  }
  GetStartupInfoA(&local_44);
  if ((local_44.cbReserved2 != 0) && ((UINT *)local_44.lpReserved2 != (UINT *)0x0)) {
    local_48 = *(UINT *)local_44.lpReserved2;
    pUVar8 = (UINT *)((int)local_44.lpReserved2 + 4);
    pbVar5 = (byte *)((int)pUVar8 + local_48);
    if (0x7ff < (int)local_48) {
      local_48 = 0x800;
    }
    if ((int)DAT_004641c0 < (int)local_48) {
      piVar6 = &DAT_004640c4;
      do {
        puVar2 = (undefined4 *)FUN_0042d930(0x100);
        if (puVar2 == (undefined4 *)0x0) {
          local_48 = DAT_004641c0;
          break;
        }
        *piVar6 = (int)puVar2;
        DAT_004641c0 = DAT_004641c0 + 0x20;
        if (puVar2 < puVar2 + 0x40) {
          do {
            *(undefined1 *)(puVar2 + 1) = 0;
            *puVar2 = 0xffffffff;
            *(undefined1 *)((int)puVar2 + 5) = 10;
            puVar2 = puVar2 + 2;
          } while (puVar2 < (undefined4 *)(*piVar6 + 0x100));
        }
        piVar6 = piVar6 + 1;
      } while ((int)DAT_004641c0 < (int)local_48);
    }
    uVar7 = 0;
    if (0 < (int)local_48) {
      do {
        if (((*(HANDLE *)pbVar5 != (HANDLE)0xffffffff) && ((*pUVar8 & 1) != 0)) &&
           (((*pUVar8 & 8) != 0 || (DVar3 = GetFileType(*(HANDLE *)pbVar5), DVar3 != 0)))) {
          iVar4 = (int)(&DAT_004640c0)[(int)uVar7 >> 5];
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
    puVar2 = DAT_004640c0 + iVar4 * 2;
    if (DAT_004640c0[iVar4 * 2] == -1) {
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
        goto LAB_00429eab;
      }
      *puVar2 = hFile;
      if ((DVar3 & 0xff) == 2) {
        bVar1 = *(byte *)(puVar2 + 1) | 0x40;
        goto LAB_00429eab;
      }
      if ((DVar3 & 0xff) == 3) {
        bVar1 = *(byte *)(puVar2 + 1) | 8;
        goto LAB_00429eab;
      }
    }
    else {
      bVar1 = *(byte *)(puVar2 + 1) | 0x80;
LAB_00429eab:
      *(byte *)(puVar2 + 1) = bVar1;
    }
    iVar4 = iVar4 + 1;
    if (2 < iVar4) {
      SetHandleCount(DAT_004641c0);
      return;
    }
  } while( true );
}



/* ==== FUN_00429ed0 @ 00429ed0 ==== 
 * signature: DWORD __cdecl FUN_00429ed0(uint param_1, LONG param_2, DWORD param_3)
 * body: 00429ed0-00429f8c
 */

DWORD __cdecl FUN_00429ed0(uint param_1,LONG param_2,DWORD param_3)

{
  HANDLE hFile;
  DWORD DVar1;
  undefined *puVar2;
  int iVar3;
  
  if (param_1 < DAT_004641c0) {
    iVar3 = (param_1 & 0x1f) * 8;
    if ((*(byte *)((&DAT_004640c0)[(int)param_1 >> 5] + 4 + iVar3) & 1) != 0) {
      hFile = (HANDLE)FUN_0042d3e0(param_1);
      if (hFile == (HANDLE)0xffffffff) {
        DAT_00462c80 = 9;
        return 0xffffffff;
      }
      DVar1 = SetFilePointer(hFile,param_2,(PLONG)0x0,param_3);
      if (DVar1 == 0xffffffff) {
        puVar2 = (undefined *)GetLastError();
      }
      else {
        puVar2 = (undefined *)0x0;
      }
      if (puVar2 != (undefined *)0x0) {
        FUN_0042a630(puVar2);
        return 0xffffffff;
      }
      *(byte *)((&DAT_004640c0)[(int)param_1 >> 5] + 4 + iVar3) =
           *(byte *)((&DAT_004640c0)[(int)param_1 >> 5] + 4 + iVar3) & 0xfd;
      return DVar1;
    }
  }
  DAT_00462c80 = 9;
  DAT_00462c84 = 0;
  return 0xffffffff;
}



/* ==== FUN_00429f90 @ 00429f90 ==== 
 * signature: uint __cdecl FUN_00429f90(int * param_1)
 * body: 00429f90-0042a07b
 */

uint __cdecl FUN_00429f90(int *param_1)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  undefined *puVar4;
  
  uVar2 = param_1[3];
  if (((uVar2 & 0x83) != 0) && ((uVar2 & 0x40) == 0)) {
    if ((uVar2 & 2) != 0) {
      param_1[3] = uVar2 | 0x20;
      return 0xffffffff;
    }
    param_1[3] = uVar2 | 1;
    if ((uVar2 & 0x10c) == 0) {
      FUN_0042d9e0(param_1);
    }
    else {
      *param_1 = param_1[2];
    }
    iVar3 = FUN_0042a080(param_1[4],(char *)param_1[2],param_1[6]);
    param_1[1] = iVar3;
    if ((iVar3 != 0) && (iVar3 != -1)) {
      if ((param_1[3] & 0x82U) == 0) {
        uVar2 = param_1[4];
        if (uVar2 == 0xffffffff) {
          puVar4 = &DAT_0044e6f0;
        }
        else {
          puVar4 = (undefined *)((&DAT_004640c0)[(int)uVar2 >> 5] + (uVar2 & 0x1f) * 8);
        }
        if ((puVar4[4] & 0x82) == 0x82) {
          param_1[3] = param_1[3] | 0x2000;
        }
      }
      if (((param_1[6] == 0x200) && ((param_1[3] & 8U) != 0)) && ((param_1[3] & 0x400U) == 0)) {
        param_1[6] = 0x1000;
      }
      param_1[1] = iVar3 + -1;
      bVar1 = *(byte *)*param_1;
      *param_1 = (int)((byte *)*param_1 + 1);
      return (uint)bVar1;
    }
    param_1[1] = 0;
    param_1[3] = param_1[3] | (-(uint)(iVar3 != 0) & 0x10) + 0x10;
  }
  return 0xffffffff;
}



/* ==== FUN_0042a080 @ 0042a080 ==== 
 * signature: int __cdecl FUN_0042a080(uint param_1, char * param_2, DWORD param_3)
 * body: 0042a080-0042a2d3
 */

int __cdecl FUN_0042a080(uint param_1,char *param_2,DWORD param_3)

{
  int *piVar1;
  char cVar2;
  byte bVar3;
  BOOL BVar4;
  undefined *puVar5;
  DWORD DVar6;
  int iVar7;
  int iVar8;
  char *pcVar9;
  char *pcVar10;
  DWORD local_c;
  int *local_8;
  char *local_4;
  
  if (param_1 < DAT_004641c0) {
    iVar7 = (param_1 & 0x1f) * 8;
    piVar1 = &DAT_004640c0 + ((int)param_1 >> 5);
    local_c = iVar7 + (&DAT_004640c0)[(int)param_1 >> 5];
    bVar3 = *(byte *)(local_c + 4);
    if ((bVar3 & 1) != 0) {
      iVar8 = 0;
      if ((param_3 == 0) || ((bVar3 & 2) != 0)) {
        return 0;
      }
      pcVar9 = param_2;
      DVar6 = param_3;
      if (((bVar3 & 0x48) != 0) && (*(char *)(local_c + 5) != '\n')) {
        *param_2 = *(char *)(local_c + 5);
        pcVar9 = param_2 + 1;
        iVar8 = 1;
        DVar6 = param_3 - 1;
        *(undefined1 *)(iVar7 + 5 + *piVar1) = 10;
      }
      local_8 = piVar1;
      BVar4 = ReadFile(*(HANDLE *)(iVar7 + *piVar1),pcVar9,DVar6,&local_c,(LPOVERLAPPED)0x0);
      if (BVar4 == 0) {
        puVar5 = (undefined *)GetLastError();
        if (puVar5 == (undefined *)0x5) {
          DAT_00462c84 = puVar5;
          DAT_00462c80 = 9;
          return -1;
        }
        if (puVar5 == (undefined *)0x6d) {
          return 0;
        }
        FUN_0042a630(puVar5);
        return -1;
      }
      iVar8 = iVar8 + local_c;
      bVar3 = *(byte *)(iVar7 + 4 + *piVar1);
      if ((bVar3 & 0x80) != 0) {
        if ((local_c == 0) || (*param_2 != '\n')) {
          bVar3 = bVar3 & 0xfb;
        }
        else {
          bVar3 = bVar3 | 4;
        }
        *(byte *)(iVar7 + 4 + *piVar1) = bVar3;
        local_4 = param_2 + iVar8;
        pcVar9 = param_2;
        pcVar10 = param_2;
        if (param_2 < local_4) {
          while (cVar2 = *pcVar10, cVar2 != '\x1a') {
            if (cVar2 == '\r') {
              if (pcVar10 < local_4 + -1) {
                if (pcVar10[1] == '\n') {
                  pcVar10 = pcVar10 + 2;
                  *pcVar9 = '\n';
                  goto LAB_0042a268;
                }
                *pcVar9 = '\r';
                pcVar9 = pcVar9 + 1;
                pcVar10 = pcVar10 + 1;
              }
              else {
                DVar6 = 0;
                pcVar10 = pcVar10 + 1;
                BVar4 = ReadFile(*(HANDLE *)(iVar7 + *local_8),&param_3,1,&local_c,(LPOVERLAPPED)0x0
                                );
                if (BVar4 == 0) {
                  DVar6 = GetLastError();
                }
                if ((DVar6 == 0) && (local_c != 0)) {
                  if ((*(byte *)(iVar7 + 4 + *local_8) & 0x48) == 0) {
                    if ((pcVar9 == param_2) && ((char)param_3 == '\n')) {
                      *pcVar9 = '\n';
                      goto LAB_0042a268;
                    }
                    FUN_00429ed0(param_1,-1,1);
                    if ((char)param_3 != '\n') goto LAB_0042a265;
                  }
                  else {
                    if ((char)param_3 == '\n') {
                      *pcVar9 = '\n';
                      goto LAB_0042a268;
                    }
                    *pcVar9 = '\r';
                    pcVar9 = pcVar9 + 1;
                    *(char *)(iVar7 + 5 + *local_8) = (char)param_3;
                  }
                }
                else {
LAB_0042a265:
                  *pcVar9 = '\r';
LAB_0042a268:
                  pcVar9 = pcVar9 + 1;
                }
              }
            }
            else {
              *pcVar9 = cVar2;
              pcVar9 = pcVar9 + 1;
              pcVar10 = pcVar10 + 1;
            }
            if (local_4 <= pcVar10) {
              return (int)pcVar9 - (int)param_2;
            }
          }
          bVar3 = *(byte *)(iVar7 + 4 + *local_8);
          if ((bVar3 & 0x40) == 0) {
            *(byte *)(iVar7 + 4 + *local_8) = bVar3 | 2;
          }
        }
        iVar8 = (int)pcVar9 - (int)param_2;
      }
      return iVar8;
    }
  }
  DAT_00462c80 = 9;
  DAT_00462c84 = (undefined *)0x0;
  return -1;
}



/* ==== FUN_0042a2e0 @ 0042a2e0 ==== 
 * signature: uint __cdecl FUN_0042a2e0(uint param_1, int * param_2)
 * body: 0042a2e0-0042a40c
 */

uint __cdecl FUN_0042a2e0(uint param_1,int *param_2)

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
LAB_0042a400:
    param_2[3] = uVar7 | 0x20;
    return 0xffffffff;
  }
  uVar6 = 0;
  if ((uVar7 & 1) != 0) {
    param_2[1] = 0;
    if ((uVar7 & 0x10) == 0) goto LAB_0042a400;
    *param_2 = param_2[2];
    param_2[3] = uVar7 & 0xfffffffe;
  }
  uVar7 = param_2[3];
  param_2[1] = 0;
  param_2[3] = uVar7 & 0xffffffef | 2;
  if ((uVar7 & 0x10c) == 0) {
    if ((param_2 == (int *)&DAT_00450dc8) || (param_2 == (int *)&DAT_00450de8)) {
      bVar4 = FUN_0042da40(uVar1);
      if (CONCAT31(extraout_var,bVar4) != 0) goto LAB_0042a353;
    }
    FUN_0042d9e0(piVar3);
  }
LAB_0042a353:
  if ((piVar3[3] & 0x108U) == 0) {
    uVar7 = 1;
    uVar6 = FUN_0042a410(uVar1,(char *)&param_1,1);
  }
  else {
    pcVar2 = (char *)piVar3[2];
    uVar7 = *piVar3 - (int)pcVar2;
    *piVar3 = (int)(pcVar2 + 1);
    piVar3[1] = piVar3[6] + -1;
    if ((int)uVar7 < 1) {
      if (uVar1 == 0xffffffff) {
        puVar5 = &DAT_0044e6f0;
      }
      else {
        puVar5 = (undefined *)((&DAT_004640c0)[(int)uVar1 >> 5] + (uVar1 & 0x1f) * 8);
      }
      if ((puVar5[4] & 0x20) != 0) {
        FUN_00429ed0(uVar1,0,2);
      }
      *(undefined1 *)piVar3[2] = (undefined1)param_1;
    }
    else {
      uVar6 = FUN_0042a410(uVar1,pcVar2,uVar7);
      *(undefined1 *)piVar3[2] = (undefined1)param_1;
    }
  }
  if (uVar6 != uVar7) {
    piVar3[3] = piVar3[3] | 0x20;
    return 0xffffffff;
  }
  return param_1 & 0xff;
}



/* ==== FUN_0042a410 @ 0042a410 ==== 
 * signature: int __cdecl FUN_0042a410(uint param_1, char * param_2, uint param_3)
 * body: 0042a410-0042a62d
 */

int __cdecl FUN_0042a410(uint param_1,char *param_2,uint param_3)

{
  int *piVar1;
  byte bVar2;
  char cVar3;
  char *pcVar4;
  BOOL BVar5;
  int iVar6;
  char *pcVar7;
  DWORD local_41c;
  undefined *local_414;
  DWORD local_410;
  int local_40c;
  int *local_408;
  char local_404 [1028];
  
  if (param_1 < DAT_004641c0) {
    piVar1 = &DAT_004640c0 + ((int)param_1 >> 5);
    iVar6 = (param_1 & 0x1f) * 8;
    bVar2 = *(byte *)(iVar6 + 4 + (&DAT_004640c0)[(int)param_1 >> 5]);
    if ((bVar2 & 1) != 0) {
      local_41c = 0;
      local_40c = 0;
      if (param_3 == 0) {
        return 0;
      }
      local_408 = piVar1;
      if ((bVar2 & 0x20) != 0) {
        FUN_00429ed0(param_1,0,2);
      }
      if ((*(byte *)((undefined4 *)(*piVar1 + iVar6) + 1) & 0x80) == 0) {
        BVar5 = WriteFile(*(HANDLE *)(*piVar1 + iVar6),param_2,param_3,&local_410,(LPOVERLAPPED)0x0)
        ;
        if (BVar5 == 0) {
          local_414 = (undefined *)GetLastError();
        }
        else {
          local_41c = local_410;
          local_414 = (undefined *)0x0;
        }
      }
      else {
        local_414 = (undefined *)0x0;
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
              local_414 = (undefined *)GetLastError();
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
      if (local_414 == (undefined *)0x0) {
        if (((*(byte *)(iVar6 + 4 + *local_408) & 0x40) != 0) && (*param_2 == '\x1a')) {
          return 0;
        }
        DAT_00462c80 = 0x1c;
        DAT_00462c84 = (undefined *)0x0;
        return -1;
      }
      if (local_414 == (undefined *)0x5) {
        DAT_00462c84 = local_414;
        DAT_00462c80 = 9;
        return -1;
      }
      FUN_0042a630(local_414);
      return -1;
    }
  }
  DAT_00462c80 = 9;
  DAT_00462c84 = (undefined *)0x0;
  return -1;
}



/* ==== FUN_0042a630 @ 0042a630 ==== 
 * signature: undefined __cdecl FUN_0042a630(undefined * param_1)
 * body: 0042a630-0042a696
 */

void __cdecl FUN_0042a630(undefined *param_1)

{
  undefined **ppuVar1;
  int iVar2;
  
  DAT_00462c84 = param_1;
  iVar2 = 0;
  ppuVar1 = (undefined **)&DAT_0044e7b0;
  do {
    if (param_1 == *ppuVar1) {
      DAT_00462c80 = *(undefined4 *)(iVar2 * 8 + 0x44e7b4);
      return;
    }
    ppuVar1 = ppuVar1 + 2;
    iVar2 = iVar2 + 1;
  } while (ppuVar1 < &PTR_FUN_0044e918);
  if (((undefined *)0x12 < param_1) && (param_1 < (undefined *)0x25)) {
    DAT_00462c80 = 0xd;
    return;
  }
  if ((param_1 < (undefined *)0xbc) || (DAT_00462c80 = 8, (undefined *)0xca < param_1)) {
    DAT_00462c80 = 0x16;
  }
  return;
}



/* ==== __setdefaultprecision @ 0042a6a0 ==== 
 * signature: undefined __stdcall __setdefaultprecision(void)
 * body: 0042a6a0-0042a6b2
 * note: Library Function - Single Match  __setdefaultprecision  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __setdefaultprecision
   
   Library: Visual Studio 1998 Release */

void __setdefaultprecision(void)

{
  FUN_0042dab0((void *)0x10000,0x30000);
  return;
}



/* ==== FUN_0042a6c0 @ 0042a6c0 ==== 
 * signature: undefined4 __stdcall FUN_0042a6c0(void)
 * body: 0042a6c0-0042a70f
 */

/* WARNING: Removing unreachable block (ram,0x0042a701) */

undefined4 FUN_0042a6c0(void)

{
  return 0;
}



/* ==== FUN_0042a710 @ 0042a710 ==== 
 * signature: undefined __stdcall FUN_0042a710(void)
 * body: 0042a710-0042a738
 */

void FUN_0042a710(void)

{
  HMODULE hModule;
  FARPROC pFVar1;
  
  hModule = GetModuleHandleA("KERNEL32");
  if (hModule != (HMODULE)0x0) {
    pFVar1 = GetProcAddress(hModule,"IsProcessorFeaturePresent");
    if (pFVar1 != (FARPROC)0x0) {
      (*pFVar1)(0);
      return;
    }
  }
  FUN_0042a6c0();
  return;
}



/* ==== FUN_0042a740 @ 0042a740 ==== 
 * signature: undefined __cdecl FUN_0042a740(char * param_1)
 * body: 0042a740-0042a79c
 */

void __cdecl FUN_0042a740(char *param_1)

{
  char cVar1;
  char cVar2;
  uint uVar3;
  
  uVar3 = FUN_0042dc00((int)*param_1);
  if (uVar3 != 0x65) {
    do {
      param_1 = param_1 + 1;
      if (DAT_0044ed6c < 2) {
        uVar3 = (byte)PTR_DAT_0044eb60[*param_1 * 2] & 4;
      }
      else {
        uVar3 = FUN_0042c7a0((int)*param_1,4);
      }
    } while (uVar3 != 0);
  }
  cVar2 = *param_1;
  *param_1 = DAT_0044ed70;
  do {
    param_1 = param_1 + 1;
    cVar1 = *param_1;
    *param_1 = cVar2;
    cVar2 = cVar1;
  } while (*param_1 != '\0');
  return;
}



/* ==== FUN_0042a7a0 @ 0042a7a0 ==== 
 * signature: undefined __cdecl FUN_0042a7a0(char * param_1)
 * body: 0042a7a0-0042a80a
 */

void __cdecl FUN_0042a7a0(char *param_1)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  char *pcVar4;
  
  cVar1 = *param_1;
  while ((cVar1 != '\0' && (cVar1 != DAT_0044ed70))) {
    pcVar2 = param_1 + 1;
    param_1 = param_1 + 1;
    cVar1 = *pcVar2;
  }
  pcVar2 = param_1 + 1;
  if (*param_1 != '\0') {
    cVar1 = *pcVar2;
    while (((cVar1 != '\0' && (cVar1 != 'e')) && (cVar1 != 'E'))) {
      pcVar3 = pcVar2 + 1;
      pcVar2 = pcVar2 + 1;
      cVar1 = *pcVar3;
    }
    cVar1 = pcVar2[-1];
    pcVar3 = pcVar2;
    while (pcVar4 = pcVar3 + -1, cVar1 == '0') {
      cVar1 = pcVar3[-2];
      pcVar3 = pcVar4;
    }
    if (*pcVar4 == DAT_0044ed70) {
      pcVar4 = pcVar3 + -2;
    }
    cVar1 = *pcVar2;
    pcVar4 = pcVar4 + 1;
    *pcVar4 = cVar1;
    while (cVar1 != '\0') {
      pcVar2 = pcVar2 + 1;
      cVar1 = *pcVar2;
      pcVar4 = pcVar4 + 1;
      *pcVar4 = cVar1;
    }
  }
  return;
}



/* ==== FUN_0042a810 @ 0042a810 ==== 
 * signature: undefined4 __cdecl FUN_0042a810(double * param_1)
 * body: 0042a810-0042a82b
 */

undefined4 __cdecl FUN_0042a810(double *param_1)

{
  if (0.0 <= *param_1) {
    return 1;
  }
  return 0;
}



/* ==== FUN_0042a830 @ 0042a830 ==== 
 * signature: undefined __cdecl FUN_0042a830(int param_1, uint * param_2, byte * param_3)
 * body: 0042a830-0042a881
 */

void __cdecl FUN_0042a830(int param_1,uint *param_2,byte *param_3)

{
  uint local_8;
  uint local_4;
  
  if (param_1 != 0) {
    FUN_0042e1a0(&local_8,param_3);
    *param_2 = local_8;
    param_2[1] = local_4;
    return;
  }
  FUN_0042e1e0((uint *)&param_3,param_3);
  *param_2 = (uint)param_3;
  return;
}



/* ==== FUN_0042a890 @ 0042a890 ==== 
 * signature: undefined1 * __cdecl FUN_0042a890(undefined4 param_1, undefined1 * param_2, int param_3, int param_4)
 * body: 0042a890-0042a9cb
 */

undefined1 * __cdecl FUN_0042a890(undefined4 param_1,undefined1 *param_2,int param_3,int param_4)

{
  int *piVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  
  piVar1 = DAT_00462cfc;
  if (DAT_00462d00 == '\0') {
    piVar1 = (int *)FUN_0042e2c0();
    FUN_0042e220(param_2 + (uint)(*piVar1 == 0x2d) + (uint)(0 < param_3),param_3 + 1,(int)piVar1);
  }
  else {
    FUN_0042ac50(param_2 + (*DAT_00462cfc == 0x2d),(uint)(0 < param_3));
  }
  puVar2 = param_2;
  if (*piVar1 == 0x2d) {
    *param_2 = 0x2d;
    puVar2 = param_2 + 1;
  }
  if (0 < param_3) {
    *puVar2 = puVar2[1];
    puVar2 = puVar2 + 1;
    *puVar2 = DAT_0044ed70;
  }
  puVar4 = (undefined4 *)(puVar2 + param_3 + (uint)(DAT_00462d00 == '\0'));
  *puVar4 = 0x30302b65;
  *(undefined2 *)(puVar4 + 1) = 0x30;
  if (param_4 != 0) {
    *(undefined1 *)puVar4 = 0x45;
  }
  if (*(char *)piVar1[3] != '0') {
    iVar3 = piVar1[1] + -1;
    if (iVar3 < 0) {
      iVar3 = -iVar3;
      *(undefined1 *)((int)puVar4 + 1) = 0x2d;
    }
    if (99 < iVar3) {
      *(char *)((int)puVar4 + 2) =
           *(char *)((int)puVar4 + 2) +
           (((char)(iVar3 / 100) + (char)(iVar3 >> 0x1f)) -
           (char)((longlong)iVar3 * 0x51eb851f >> 0x3f));
      iVar3 = iVar3 % 100;
    }
    if (9 < iVar3) {
      *(char *)((int)puVar4 + 3) =
           *(char *)((int)puVar4 + 3) +
           (((char)(iVar3 / 10) + (char)(iVar3 >> 0x1f)) -
           (char)((longlong)iVar3 * 0x66666667 >> 0x3f));
      iVar3 = iVar3 % 10;
    }
    *(char *)(puVar4 + 1) = *(char *)(puVar4 + 1) + (char)iVar3;
  }
  return param_2;
}



/* ==== FUN_0042a9d0 @ 0042a9d0 ==== 
 * signature: char * __cdecl FUN_0042a9d0(undefined4 param_1, char * param_2, uint param_3)
 * body: 0042a9d0-0042aac8
 */

char * __cdecl FUN_0042a9d0(undefined4 param_1,char *param_2,uint param_3)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  char *pcVar4;
  
  piVar2 = DAT_00462cfc;
  if (DAT_00462d00 == '\0') {
    piVar2 = (int *)FUN_0042e2c0();
    FUN_0042e220(param_2 + (*piVar2 == 0x2d),piVar2[1] + param_3,(int)piVar2);
  }
  else if (DAT_00462d04 == param_3) {
    iVar1 = DAT_00462d04 + (*DAT_00462cfc == 0x2d);
    param_2[iVar1] = '0';
    (param_2 + iVar1)[1] = '\0';
  }
  pcVar4 = param_2;
  if (*piVar2 == 0x2d) {
    *param_2 = '-';
    pcVar4 = param_2 + 1;
  }
  if (piVar2[1] < 1) {
    FUN_0042ac50(pcVar4,1);
    *pcVar4 = '0';
    pcVar4 = pcVar4 + 1;
  }
  else {
    pcVar4 = pcVar4 + piVar2[1];
  }
  if (0 < (int)param_3) {
    FUN_0042ac50(pcVar4,1);
    *pcVar4 = DAT_0044ed70;
    iVar1 = piVar2[1];
    if (iVar1 < 0) {
      if ((DAT_00462d00 != '\0') || (-iVar1 <= (int)param_3)) {
        param_3 = -iVar1;
      }
      FUN_0042ac50(pcVar4 + 1,param_3);
      uVar3 = param_3 >> 2;
      pcVar4 = pcVar4 + 1;
      while (uVar3 != 0) {
        uVar3 = uVar3 - 1;
        builtin_strncpy(pcVar4,"0000",4);
        pcVar4 = pcVar4 + 4;
      }
      for (uVar3 = param_3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
        *pcVar4 = '0';
        pcVar4 = pcVar4 + 1;
      }
    }
  }
  return param_2;
}



/* ==== FUN_0042aad0 @ 0042aad0 ==== 
 * signature: undefined __cdecl FUN_0042aad0(undefined4 param_1, char * param_2, uint param_3, int param_4)
 * body: 0042aad0-0042ab7d
 */

void __cdecl FUN_0042aad0(undefined4 param_1,char *param_2,uint param_3,int param_4)

{
  char cVar1;
  char *pcVar2;
  
  DAT_00462cfc = (int *)FUN_0042e2c0();
  DAT_00462d04 = DAT_00462cfc[1] + -1;
  pcVar2 = param_2 + (*DAT_00462cfc == 0x2d);
  FUN_0042e220(pcVar2,param_3,(int)DAT_00462cfc);
  DAT_00462d08 = DAT_00462d04 < DAT_00462cfc[1] + -1;
  DAT_00462d04 = DAT_00462cfc[1] + -1;
  if ((-5 < DAT_00462d04) && (DAT_00462d04 < (int)param_3)) {
    if ((bool)DAT_00462d08) {
      cVar1 = *pcVar2;
      while (cVar1 != '\0') {
        cVar1 = pcVar2[1];
        pcVar2 = pcVar2 + 1;
      }
      pcVar2[-1] = '\0';
    }
    FUN_0042abb0(param_1,param_2,param_3);
    return;
  }
  FUN_0042ab80(param_1,param_2,param_3,param_4);
  return;
}



/* ==== FUN_0042ab80 @ 0042ab80 ==== 
 * signature: undefined __cdecl FUN_0042ab80(undefined4 param_1, undefined1 * param_2, int param_3, int param_4)
 * body: 0042ab80-0042abaa
 */

void __cdecl FUN_0042ab80(undefined4 param_1,undefined1 *param_2,int param_3,int param_4)

{
  DAT_00462d00 = 1;
  FUN_0042a890(param_1,param_2,param_3,param_4);
  DAT_00462d00 = 0;
  return;
}



/* ==== FUN_0042abb0 @ 0042abb0 ==== 
 * signature: undefined __cdecl FUN_0042abb0(undefined4 param_1, char * param_2, uint param_3)
 * body: 0042abb0-0042abd5
 */

void __cdecl FUN_0042abb0(undefined4 param_1,char *param_2,uint param_3)

{
  DAT_00462d00 = 1;
  FUN_0042a9d0(param_1,param_2,param_3);
  DAT_00462d00 = 0;
  return;
}



/* ==== FUN_0042abe0 @ 0042abe0 ==== 
 * signature: undefined __cdecl FUN_0042abe0(undefined4 param_1, char * param_2, int param_3, uint param_4, int param_5)
 * body: 0042abe0-0042ac44
 */

void __cdecl FUN_0042abe0(undefined4 param_1,char *param_2,int param_3,uint param_4,int param_5)

{
  if ((param_3 != 0x65) && (param_3 != 0x45)) {
    if (param_3 == 0x66) {
      FUN_0042a9d0(param_1,param_2,param_4);
      return;
    }
    FUN_0042aad0(param_1,param_2,param_4,param_5);
    return;
  }
  FUN_0042a890(param_1,param_2,param_4,param_5);
  return;
}



/* ==== FUN_0042ac50 @ 0042ac50 ==== 
 * signature: undefined __cdecl FUN_0042ac50(char * param_1, int param_2)
 * body: 0042ac50-0042ac78
 */

void __cdecl FUN_0042ac50(char *param_1,int param_2)

{
  char cVar1;
  uint uVar2;
  char *pcVar3;
  
  if (param_2 != 0) {
    uVar2 = 0xffffffff;
    pcVar3 = param_1;
    do {
      if (uVar2 == 0) break;
      uVar2 = uVar2 - 1;
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    FUN_0042e400((undefined4 *)(param_1 + param_2),(undefined4 *)param_1,~uVar2);
  }
  return;
}



/* ==== FUN_0042ac80 @ 0042ac80 ==== 
 * signature: int __cdecl FUN_0042ac80(int * param_1, char * param_2, undefined4 * param_3)
 * body: 0042ac80-0042b4fb
 */

int __cdecl FUN_0042ac80(int *param_1,char *param_2,undefined4 *param_3)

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
      uVar2 = (byte)"?IsProcessorFeaturePresent"[cVar8 + 0x19] & 0xf;
    }
    local_220 = (int)(char)(&DAT_004333f8)[uVar2 * 8 + local_220] >> 4;
    switch(local_220) {
    case 0:
switchD_0042acfd_caseD_0:
      local_230 = 0;
      if ((PTR_DAT_0044eb60[(local_21c & 0xff) * 2 + 1] & 0x80) != 0) {
        FUN_0042b610((int)cVar8,param_1,&local_240);
        cVar8 = *param_2;
        param_2 = pcVar11 + 2;
      }
      FUN_0042b610((int)cVar8,param_1,&local_240);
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
        local_234 = FUN_0042b6e0((int *)&param_3);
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
        local_244 = FUN_0042b6e0((int *)&param_3);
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
          goto switchD_0042acfd_caseD_0;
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
          uVar5 = FUN_0042b6e0((int *)&param_3);
          local_200[0] = (char)uVar5;
          puVar10 = (undefined1 *)0x1;
        }
        else {
          uVar5 = FUN_0042b720(&param_3);
          puVar10 = (undefined1 *)FUN_0042e750(local_200,(WCHAR)uVar5);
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
        (*(code *)PTR_FUN_0044e918)(&local_210,local_200,(int)cVar8,local_244,local_218);
        if (((local_24c & 0x80) != 0) && (local_244 == 0)) {
          (*(code *)PTR_FUN_0044e924)(local_200);
        }
        if ((cVar8 == 'g') && ((local_24c & 0x80) == 0)) {
          (*(code *)PTR_FUN_0044e91c)(local_200);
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
        local_248 = (WCHAR *)FUN_0042b6e0((int *)&param_3);
        if ((local_24c & 0x810) == 0) {
          pWVar6 = local_248;
          if (local_248 == (WCHAR *)0x0) {
            pWVar6 = (WCHAR *)PTR_DAT_0044e930;
            local_248 = (WCHAR *)PTR_DAT_0044e930;
          }
          for (; (iVar12 != 0 && (iVar12 = iVar12 + -1, (char)*pWVar6 != '\0'));
              pWVar6 = (WCHAR *)((int)pWVar6 + 1)) {
          }
          puVar10 = (undefined1 *)((int)pWVar6 - (int)local_248);
        }
        else {
          if (local_248 == (WCHAR *)0x0) {
            local_248 = (WCHAR *)PTR_DAT_0044e934;
          }
          local_230 = 1;
          for (pWVar6 = local_248; (iVar12 != 0 && (iVar12 = iVar12 + -1, *pWVar6 != L'\0'));
              pWVar6 = pWVar6 + 1) {
          }
          puVar10 = (undefined1 *)((int)pWVar6 - (int)local_248 >> 1);
        }
        break;
      case 'X':
        goto switchD_0042af11_caseD_58;
      case 'Z':
        psVar3 = (short *)FUN_0042b6e0((int *)&param_3);
        if ((psVar3 == (short *)0x0) ||
           (local_248 = *(WCHAR **)(psVar3 + 2), local_248 == (WCHAR *)0x0)) {
          uVar2 = 0xffffffff;
          local_248 = (WCHAR *)PTR_DAT_0044e930;
          pcVar11 = PTR_DAT_0044e930;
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
        goto LAB_0042b247;
      case 'n':
        piVar4 = (int *)FUN_0042b6e0((int *)&param_3);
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
        goto LAB_0042b247;
      case 'p':
        local_244 = 8;
switchD_0042af11_caseD_58:
        local_224 = 7;
LAB_0042b202:
        local_22c = 0x10;
        if ((local_24c & 0x80) != 0) {
          local_23a = '0';
          local_239 = (char)local_224 + 'Q';
          local_238 = 2;
        }
        goto LAB_0042b247;
      case 'u':
        local_22c = 10;
LAB_0042b247:
        if ((local_24c & 0x8000) == 0) {
          if ((local_24c & 0x20) == 0) {
            if ((local_24c & 0x40) == 0) {
              uVar2 = FUN_0042b6e0((int *)&param_3);
              uVar13 = (ulonglong)uVar2;
            }
            else {
              iVar12 = FUN_0042b6e0((int *)&param_3);
              uVar13 = (ulonglong)iVar12;
            }
          }
          else if ((local_24c & 0x40) == 0) {
            uVar2 = FUN_0042b6e0((int *)&param_3);
            uVar13 = (ulonglong)uVar2 & 0xffffffff0000ffff;
          }
          else {
            uVar5 = FUN_0042b6e0((int *)&param_3);
            uVar13 = (ulonglong)(int)(short)uVar5;
          }
        }
        else {
          uVar13 = FUN_0042b700((int *)&param_3);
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
        goto LAB_0042b202;
      }
      if (local_228 == 0) {
        if ((local_24c & 0x40) != 0) {
          if ((local_24c & 0x100) == 0) {
            if ((local_24c & 1) == 0) {
              if ((local_24c & 2) == 0) goto LAB_0042b3df;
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
LAB_0042b3df:
        iVar12 = (local_234 - local_238) - (int)puVar10;
        if ((local_24c & 0xc) == 0) {
          FUN_0042b660(0x20,iVar12,param_1,&local_240);
        }
        FUN_0042b6a0(&local_23a,local_238,param_1,&local_240);
        if (((local_24c & 8) != 0) && ((local_24c & 4) == 0)) {
          FUN_0042b660(0x30,iVar12,param_1,&local_240);
        }
        if ((local_230 == 0) || (pWVar6 = local_248, puVar9 = puVar10, (int)puVar10 < 1)) {
          FUN_0042b6a0((char *)local_248,(int)puVar10,param_1,&local_240);
        }
        else {
          do {
            puVar9 = puVar9 + -1;
            iVar7 = FUN_0042e750(local_214,*pWVar6);
            if (iVar7 < 1) break;
            FUN_0042b6a0(local_214,iVar7,param_1,&local_240);
            pWVar6 = pWVar6 + 1;
          } while (puVar9 != (undefined1 *)0x0);
        }
        if ((local_24c & 4) != 0) {
          FUN_0042b660(0x20,iVar12,param_1,&local_240);
        }
      }
    }
    cVar8 = *param_2;
    local_21c = CONCAT31(local_21c._1_3_,cVar8);
    pcVar11 = param_2;
  } while( true );
}



/* ==== FUN_0042b546 @ 0042b546 ==== 
 * signature: undefined __fastcall FUN_0042b546(undefined4 param_1, int param_2, int * param_3, int * param_4)
 * body: 0042b546-0042b547
 */

void __fastcall FUN_0042b546(undefined4 param_1,int param_2,int *param_3,int *param_4)

{
  char *pcVar1;
  byte *pbVar2;
  char cVar3;
  char cVar8;
  int in_EAX;
  undefined3 uVar10;
  int iVar4;
  byte bVar9;
  byte *pbVar5;
  uint *puVar6;
  uint uVar7;
  byte bVar11;
  byte *pbVar12;
  byte bVar13;
  int iVar14;
  undefined4 unaff_EBX;
  byte *pbVar16;
  char *unaff_ESI;
  bool bVar18;
  bool bVar19;
  uint unaff_retaddr;
  byte *pbVar15;
  char cVar17;
  
  cVar3 = (char)unaff_EBX * '\x02';
  *(char *)(in_EAX + -0x52) = *(char *)(in_EAX + -0x52) + (char)param_1;
  iVar14 = CONCAT31((int3)((uint)(param_2 + 3) >> 8),
                    (char)(param_2 + 3) + (char)((uint)param_1 >> 8));
  pcVar1 = (char *)(iVar14 + 0x42b5);
  cVar17 = (char)((uint)unaff_EBX >> 8);
  *pcVar1 = *pcVar1 + cVar17;
  uVar10 = (undefined3)((uint)in_EAX >> 8);
  iVar4 = CONCAT31(uVar10,(char)in_EAX + '<');
  *(int *)(&stack0xfffffffc + iVar4) = *(int *)(&stack0xfffffffc + iVar4) + iVar4;
  iVar4 = CONCAT31(uVar10,(char)in_EAX + 'R');
  iVar14 = iVar14 + *(int *)(iVar4 + 0x42af18);
  out(0xb0,iVar4);
  cVar8 = (char)((uint)in_EAX >> 8);
  cVar17 = cVar17 + cVar8;
  pbVar16 = (byte *)CONCAT22((short)((uint)unaff_EBX >> 0x10),CONCAT11(cVar17,cVar3));
  bVar9 = cVar8 + cVar17;
  uVar10 = CONCAT21((short)((uint)in_EAX >> 0x10),bVar9);
  pbVar16[0x2a0042af] = pbVar16[0x2a0042af] + (char)iVar14 + '\x03';
  iVar14 = iVar14 + 4;
  unaff_ESI[0x2c0042b0] = unaff_ESI[0x2c0042b0] + bVar9;
  *unaff_ESI = *unaff_ESI + 'B';
  pbVar5 = (byte *)CONCAT31(uVar10,0x42);
  bVar13 = cVar17 + 0x42;
  pbVar15 = (byte *)CONCAT31((int3)(CONCAT22((short)((uint)iVar14 >> 0x10),
                                             CONCAT11((char)((uint)iVar14 >> 8) + cVar3,0x42)) >> 8)
                             ,bVar13);
  pbVar12 = (byte *)CONCAT31((int3)((uint)param_1 >> 8),0x42);
  pbVar2 = pbVar5 + 0x42b3;
  bVar11 = *pbVar2;
  *pbVar2 = *pbVar2 + bVar9;
  bVar18 = 0xbd < *pbVar12 || CARRY1(*pbVar12 + 0x42,CARRY1(bVar11,bVar9));
  *pbVar12 = *pbVar12 + 0x42 + CARRY1(bVar11,bVar9);
  bVar19 = 0xbd < *pbVar15 || CARRY1(*pbVar15 + 0x42,bVar18);
  *pbVar15 = *pbVar15 + 0x42 + bVar18;
  bVar18 = CARRY1(*pbVar5,bVar13) || CARRY1(*pbVar5 + bVar13,bVar19);
  *pbVar5 = *pbVar5 + bVar13 + bVar19;
  bVar19 = CARRY1(*pbVar5,bVar13) || CARRY1(*pbVar5 + bVar13,bVar18);
  *pbVar5 = *pbVar5 + bVar13 + bVar18;
  bVar18 = CARRY1(*pbVar5,bVar13) || CARRY1(*pbVar5 + bVar13,bVar19);
  *pbVar5 = *pbVar5 + bVar13 + bVar19;
  bVar19 = CARRY1(*pbVar5,bVar13) || CARRY1(*pbVar5 + bVar13,bVar18);
  *pbVar5 = *pbVar5 + bVar13 + bVar18;
  bVar18 = CARRY1(*pbVar5,bVar13) || CARRY1(*pbVar5 + bVar13,bVar19);
  *pbVar5 = *pbVar5 + bVar13 + bVar19;
  bVar19 = 0xbd < *pbVar16 || CARRY1(*pbVar16 + 0x42,bVar18);
  *pbVar16 = *pbVar16 + 0x42 + bVar18;
  bVar11 = *pbVar5;
  bVar9 = *pbVar5;
  *pbVar5 = bVar9 + bVar13 + bVar19;
  *pbVar5 = *pbVar5 + bVar13 + (CARRY1(bVar11,bVar13) || CARRY1(bVar9 + bVar13,bVar19));
  uVar7 = CONCAT31(uVar10,0x52);
  puVar6 = (uint *)(uVar7 + 0x10101010);
  bVar11 = *(byte *)puVar6;
  bVar9 = *(byte *)puVar6;
  *(byte *)puVar6 = bVar9 + bVar13 + (0xefefefef < uVar7);
  *(byte *)puVar6 =
       *(byte *)puVar6 + bVar13 +
       (CARRY1(bVar11,bVar13) || CARRY1(bVar9 + bVar13,0xefefefef < uVar7));
  *(byte *)puVar6 = *(byte *)puVar6 | 0x42;
  *(byte *)puVar6 = *(byte *)puVar6 | bVar13;
  *puVar6 = *puVar6 | (uint)pbVar15;
  bVar11 = *(byte *)puVar6;
  *(byte *)puVar6 = *(byte *)puVar6 + bVar13;
  *pbVar15 = *pbVar15 + 0x42 + CARRY1(bVar11,bVar13);
  bVar11 = (byte)*(undefined4 *)((int)puVar6 + (int)pbVar15) | 0x42;
  bVar18 = SCARRY1(cRam10100e10,bVar11);
  cRam10100e10 = cRam10100e10 + bVar11;
  *(bool *)(uVar7 + 0xa0a0a0a0) = bVar18;
  iVar4 = param_3[1];
  param_3[1] = iVar4 + -1;
  if (iVar4 + -1 < 0) {
    uVar7 = FUN_0042a2e0(unaff_retaddr,param_3);
  }
  else {
    *(char *)*param_3 = (char)unaff_retaddr;
    uVar7 = unaff_retaddr & 0xff;
    *param_3 = *param_3 + 1;
  }
  if (uVar7 == 0xffffffff) {
    *param_4 = -1;
    return;
  }
  *param_4 = *param_4 + 1;
  return;
}



/* ==== FUN_0042b610 @ 0042b610 ==== 
 * signature: undefined __cdecl FUN_0042b610(uint param_1, int * param_2, int * param_3)
 * body: 0042b610-0042b651
 */

void __cdecl FUN_0042b610(uint param_1,int *param_2,int *param_3)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = param_2[1];
  param_2[1] = iVar1 + -1;
  if (iVar1 + -1 < 0) {
    uVar2 = FUN_0042a2e0(param_1,param_2);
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



/* ==== FUN_0042b660 @ 0042b660 ==== 
 * signature: undefined __cdecl FUN_0042b660(uint param_1, int param_2, int * param_3, int * param_4)
 * body: 0042b660-0042b698
 */

void __cdecl FUN_0042b660(uint param_1,int param_2,int *param_3,int *param_4)

{
  do {
    if (param_2 < 1) {
      return;
    }
    param_2 = param_2 + -1;
    FUN_0042b610(param_1,param_3,param_4);
  } while (*param_4 != -1);
  return;
}



/* ==== FUN_0042b6a0 @ 0042b6a0 ==== 
 * signature: undefined __cdecl FUN_0042b6a0(char * param_1, int param_2, int * param_3, int * param_4)
 * body: 0042b6a0-0042b6dc
 */

void __cdecl FUN_0042b6a0(char *param_1,int param_2,int *param_3,int *param_4)

{
  char cVar1;
  
  do {
    if (param_2 < 1) {
      return;
    }
    param_2 = param_2 + -1;
    cVar1 = *param_1;
    param_1 = param_1 + 1;
    FUN_0042b610((int)cVar1,param_3,param_4);
  } while (*param_4 != -1);
  return;
}



/* ==== FUN_0042b6e0 @ 0042b6e0 ==== 
 * signature: undefined4 __cdecl FUN_0042b6e0(int * param_1)
 * body: 0042b6e0-0042b6f0
 */

undefined4 __cdecl FUN_0042b6e0(int *param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)*param_1;
  *param_1 = (int)(puVar1 + 1);
  return *puVar1;
}



/* ==== FUN_0042b700 @ 0042b700 ==== 
 * signature: undefined8 __cdecl FUN_0042b700(int * param_1)
 * body: 0042b700-0042b711
 */

undefined8 __cdecl FUN_0042b700(int *param_1)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)*param_1;
  *param_1 = (int)(puVar1 + 1);
  return *puVar1;
}



/* ==== FUN_0042b720 @ 0042b720 ==== 
 * signature: undefined4 __cdecl FUN_0042b720(undefined4 * param_1)
 * body: 0042b720-0042b731
 */

undefined4 __cdecl FUN_0042b720(undefined4 *param_1)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  
  puVar1 = (undefined2 *)*param_1;
  puVar2 = puVar1 + 2;
  *param_1 = puVar2;
  return CONCAT22((short)((uint)puVar2 >> 0x10),*puVar1);
}



/* ==== FUN_0042b740 @ 0042b740 ==== 
 * signature: int __cdecl FUN_0042b740(int param_1, int param_2, int param_3, int param_4, int param_5, int param_6, int param_7)
 * body: 0042b740-0042b821
 */

int __cdecl
FUN_0042b740(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,int param_7)

{
  int iVar1;
  bool bVar2;
  undefined3 extraout_var;
  uint uVar3;
  int iVar4;
  int local_24 [2];
  int local_1c;
  int local_14;
  uint local_10;
  int local_8;
  
  uVar3 = param_1 - 0x76c;
  if (((int)uVar3 < 0x46) || (0x8a < (int)uVar3)) {
    return -1;
  }
  iVar4 = *(int *)(&DAT_0045114c + param_2 * 4) + param_3;
  if (((uVar3 & 3) == 0) && (2 < param_2)) {
    iVar4 = iVar4 + 1;
  }
  FUN_0042e8c0();
  local_1c = param_4;
  local_14 = param_2 + -1;
  iVar1 = param_6 + (param_5 +
                    (param_4 + ((param_1 + -0x76d >> 2) + uVar3 * 0x16d + iVar4) * 0x18) * 0x3c) *
                    0x3c + 0x7c558180 + DAT_00451060;
  if (param_7 != 1) {
    if (param_7 != -1) {
      return iVar1;
    }
    if (DAT_00451064 == 0) {
      return iVar1;
    }
    local_10 = uVar3;
    local_8 = iVar4;
    bVar2 = FUN_0042eb90(local_24);
    if (CONCAT31(extraout_var,bVar2) == 0) {
      return iVar1;
    }
  }
  return iVar1 + DAT_00451068;
}



/* ==== FUN_0042b830 @ 0042b830 ==== 
 * signature: byte * __cdecl FUN_0042b830(byte * param_1, byte * param_2)
 * body: 0042b830-0042b894
 */

byte * __cdecl FUN_0042b830(byte *param_1,byte *param_2)

{
  byte *pbVar1;
  
  if (param_2 <= param_1) {
    return (byte *)0x0;
  }
  if (DAT_00462f24 != 0) {
    if ((*(byte *)((int)&DAT_00462e20 + param_2[-1] + 1) & 4) == 0) {
      pbVar1 = param_2 + -2;
      while ((param_1 <= pbVar1 && ((*(byte *)((int)&DAT_00462e20 + *pbVar1 + 1) & 4) != 0))) {
        pbVar1 = pbVar1 + -1;
      }
      return param_2 + (-1 - ((int)param_2 - (int)pbVar1 & 1U));
    }
    return param_2 + -2;
  }
  return param_2 + -1;
}



/* ==== FUN_0042b8a0 @ 0042b8a0 ==== 
 * signature: LONG __cdecl FUN_0042b8a0(int param_1, _EXCEPTION_POINTERS * param_2)
 * body: 0042b8a0-0042b9dd
 */

LONG __cdecl FUN_0042b8a0(int param_1,_EXCEPTION_POINTERS *param_2)

{
  code *pcVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *piVar4;
  LONG LVar5;
  undefined4 *puVar6;
  int iVar7;
  
  piVar4 = FUN_0042b9e0(param_1);
  uVar3 = DAT_00462d0c;
  if ((piVar4 == (int *)0x0) || (pcVar1 = (code *)piVar4[2], pcVar1 == (code *)0x0)) {
    LVar5 = UnhandledExceptionFilter(param_2);
    return LVar5;
  }
  if (pcVar1 == (code *)0x5) {
    piVar4[2] = 0;
    return 1;
  }
  if (pcVar1 != (code *)0x1) {
    DAT_00462d0c = param_2;
    if (piVar4[1] == 8) {
      if (DAT_0044e9b0 < DAT_0044e9b4 + DAT_0044e9b0) {
        iVar7 = (DAT_0044e9b4 + DAT_0044e9b0) - DAT_0044e9b0;
        puVar6 = (undefined4 *)(DAT_0044e9b0 * 0xc + 0x44e940);
        do {
          *puVar6 = 0;
          puVar6 = puVar6 + 3;
          iVar7 = iVar7 + -1;
        } while (iVar7 != 0);
      }
      uVar2 = DAT_0044e9bc;
      iVar7 = *piVar4;
      if (iVar7 == -0x3fffff72) {
        DAT_0044e9bc = 0x83;
      }
      else if (iVar7 == -0x3fffff70) {
        DAT_0044e9bc = 0x81;
      }
      else if (iVar7 == -0x3fffff6f) {
        DAT_0044e9bc = 0x84;
      }
      else if (iVar7 == -0x3fffff6d) {
        DAT_0044e9bc = 0x85;
      }
      else if (iVar7 == -0x3fffff73) {
        DAT_0044e9bc = 0x82;
      }
      else if (iVar7 == -0x3fffff71) {
        DAT_0044e9bc = 0x86;
      }
      else if (iVar7 == -0x3fffff6e) {
        DAT_0044e9bc = 0x8a;
      }
      (*pcVar1)(8,DAT_0044e9bc);
      DAT_0044e9bc = uVar2;
      DAT_00462d0c = (_EXCEPTION_POINTERS *)uVar3;
      return -1;
    }
    piVar4[2] = 0;
    (*pcVar1)(piVar4[1]);
    DAT_00462d0c = (_EXCEPTION_POINTERS *)uVar3;
    return -1;
  }
  return -1;
}



/* ==== FUN_0042b9de @ 0042b9de ==== 
 * signature: undefined FUN_0042b9de(void)
 * body: 0042b9de-0042b9df
 */

int * FUN_0042b9de(int param_1)

{
  int *piVar1;
  
  piVar1 = &DAT_0044e938;
  if (DAT_0044e938 != param_1) {
    do {
      piVar1 = piVar1 + 3;
      if (&DAT_0044e938 + DAT_0044e9b8 * 3 <= piVar1) break;
    } while (*piVar1 != param_1);
  }
  if ((&DAT_0044e938 + DAT_0044e9b8 * 3 <= piVar1) || (*piVar1 != param_1)) {
    piVar1 = (int *)0x0;
  }
  return piVar1;
}



/* ==== FUN_0042b9e0 @ 0042b9e0 ==== 
 * signature: int * __cdecl FUN_0042b9e0(int param_1)
 * body: 0042b9e0-0042ba24
 */

int * __cdecl FUN_0042b9e0(int param_1)

{
  int *piVar1;
  
  piVar1 = &DAT_0044e938;
  if (DAT_0044e938 != param_1) {
    do {
      piVar1 = piVar1 + 3;
      if (&DAT_0044e938 + DAT_0044e9b8 * 3 <= piVar1) break;
    } while (*piVar1 != param_1);
  }
  if ((&DAT_0044e938 + DAT_0044e9b8 * 3 <= piVar1) || (*piVar1 != param_1)) {
    piVar1 = (int *)0x0;
  }
  return piVar1;
}



/* ==== FUN_0042ba25 @ 0042ba25 ==== 
 * signature: undefined FUN_0042ba25(void)
 * body: 0042ba25-0042ba2f
 */

void FUN_0042ba25(uint param_1)

{
  FUN_0042ba50(param_1,0,4);
  return;
}



/* ==== FUN_0042ba30 @ 0042ba30 ==== 
 * signature: undefined __cdecl FUN_0042ba30(uint param_1)
 * body: 0042ba30-0042ba41
 */

void __cdecl FUN_0042ba30(uint param_1)

{
  FUN_0042ba50(param_1,0,4);
  return;
}



/* ==== FUN_0042ba50 @ 0042ba50 ==== 
 * signature: undefined4 __cdecl FUN_0042ba50(uint param_1, uint param_2, byte param_3)
 * body: 0042ba50-0042ba89
 */

undefined4 __cdecl FUN_0042ba50(uint param_1,uint param_2,byte param_3)

{
  uint uVar1;
  
  if ((*(byte *)((int)&DAT_00462e20 + (param_1 & 0xff) + 1) & param_3) == 0) {
    if (param_2 == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = *(ushort *)(&DAT_0044eb6a + (param_1 & 0xff) * 2) & param_2;
    }
    if (uVar1 == 0) {
      return 0;
    }
  }
  return 1;
}



/* ==== FUN_0042ba90 @ 0042ba90 ==== 
 * signature: undefined __stdcall FUN_0042ba90(void)
 * body: 0042ba90-0042bb7d
 */

void FUN_0042ba90(void)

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
  cVar2 = *DAT_00462cf0;
  pcVar7 = DAT_00462cf0;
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
  piVar3 = (int *)FUN_0042d930(iVar8 * 4 + 4);
  DAT_00462ca8 = piVar3;
  if (piVar3 == (int *)0x0) {
    __amsg_exit(9);
  }
  cVar2 = *DAT_00462cf0;
  local_4 = piVar3;
  pcVar7 = DAT_00462cf0;
  do {
    if (cVar2 == '\0') {
      FUN_00429510(DAT_00462cf0);
      DAT_00462cf0 = (char *)0x0;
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
      iVar8 = FUN_0042d930(uVar4);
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



/* ==== FUN_0042bb80 @ 0042bb80 ==== 
 * signature: undefined __stdcall FUN_0042bb80(void)
 * body: 0042bb80-0042bc1d
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0042bb80(void)

{
  undefined4 *puVar1;
  byte *pbVar2;
  int local_8;
  int local_4;
  
  GetModuleFileNameA((HMODULE)0x0,&DAT_00462d10,0x104);
  _DAT_00462cb8 = &DAT_00462d10;
  pbVar2 = DAT_004641c4;
  if (*DAT_004641c4 == 0) {
    pbVar2 = &DAT_00462d10;
  }
  FUN_0042bc20(pbVar2,(undefined4 *)0x0,(byte *)0x0,&local_8,&local_4);
  puVar1 = (undefined4 *)FUN_0042d930(local_4 + local_8 * 4);
  if (puVar1 == (undefined4 *)0x0) {
    __amsg_exit(8);
  }
  FUN_0042bc20(pbVar2,puVar1,(byte *)(puVar1 + local_8),&local_8,&local_4);
  _DAT_00462ca0 = puVar1;
  _DAT_00462c9c = local_8 + -1;
  return;
}



/* ==== FUN_0042bc20 @ 0042bc20 ==== 
 * signature: undefined __cdecl FUN_0042bc20(byte * param_1, undefined4 * param_2, byte * param_3, int * param_4, int * param_5)
 * body: 0042bc20-0042be2e
 */

void __cdecl FUN_0042bc20(byte *param_1,undefined4 *param_2,byte *param_3,int *param_4,int *param_5)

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
      if (((*(byte *)((int)&DAT_00462e20 + bVar2 + 1) & 4) != 0) &&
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
      if ((*(byte *)((int)param_5 + 0x462e21) & 4) != 0) {
        *piVar6 = *piVar6 + 1;
        if (param_3 != (byte *)0x0) {
          *param_3 = *pbVar7;
          param_3 = param_3 + 1;
        }
        pbVar7 = param_1 + 2;
      }
      if (bVar2 == 0x20) break;
      if (bVar2 == 0) goto LAB_0042bcf9;
      param_1 = pbVar7;
    } while (bVar2 != 9);
    if (bVar2 == 0) {
LAB_0042bcf9:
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
          if ((*(byte *)((int)&DAT_00462e20 + bVar2 + 1) & 4) != 0) {
            pbVar7 = pbVar7 + 1;
            *piVar6 = *piVar6 + 1;
          }
          *piVar6 = *piVar6 + 1;
          goto LAB_0042bdf5;
        }
        if ((*(byte *)((int)&DAT_00462e20 + bVar2 + 1) & 4) != 0) {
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
LAB_0042bdf5:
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



/* ==== FUN_0042be30 @ 0042be30 ==== 
 * signature: LPSTR __stdcall FUN_0042be30(void)
 * body: 0042be30-0042bf85
 */

LPSTR FUN_0042be30(void)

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
  if (DAT_00462e18 == 0) {
    lpWideCharStr = GetEnvironmentStringsW();
    if (lpWideCharStr == (LPWCH)0x0) {
      pCVar10 = GetEnvironmentStrings();
      if (pCVar10 == (LPCH)0x0) {
        return (LPSTR)0x0;
      }
      DAT_00462e18 = 2;
    }
    else {
      DAT_00462e18 = 1;
    }
  }
  if (DAT_00462e18 == 1) {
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
      if ((uVar6 != 0) && (pCVar7 = (LPSTR)FUN_0042d930(uVar6), pCVar7 != (LPSTR)0x0)) {
        iVar5 = WideCharToMultiByte(0,0,lpWideCharStr,iVar5,pCVar7,uVar6,(LPCSTR)0x0,(LPBOOL)0x0);
        if (iVar5 == 0) {
          FUN_00429510(pCVar7);
          pCVar7 = (LPSTR)0x0;
        }
        FreeEnvironmentStringsW(lpWideCharStr);
        return pCVar7;
      }
      FreeEnvironmentStringsW(lpWideCharStr);
      return (LPSTR)0x0;
    }
  }
  else if ((DAT_00462e18 == 2) &&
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
    pCVar7 = (LPSTR)FUN_0042d930((uint)pCVar9);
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



/* ==== FUN_0042bf90 @ 0042bf90 ==== 
 * signature: undefined4 __cdecl FUN_0042bf90(int param_1)
 * body: 0042bf90-0042c179
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_0042bf90(int param_1)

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
  
  CodePage = FUN_0042c180(param_1);
  if (CodePage == DAT_00462f24) {
    return 0;
  }
  if (CodePage == 0) {
    FUN_0042c230();
    return 0;
  }
  iVar10 = 0;
  pUVar5 = &DAT_0044e9c8;
  do {
    if (*pUVar5 == CodePage) {
      puVar14 = &DAT_00462e20;
      for (iVar9 = 0x40; iVar9 != 0; iVar9 = iVar9 + -1) {
        *puVar14 = 0;
        puVar14 = puVar14 + 1;
      }
      *(undefined1 *)puVar14 = 0;
      uVar7 = 0;
      iVar10 = iVar10 * 0x30;
      pbVar12 = (byte *)(iVar10 + 0x44e9d8);
      do {
        bVar3 = *pbVar12;
        for (pbVar13 = pbVar12; (bVar3 != 0 && (bVar3 = pbVar13[1], bVar3 != 0));
            pbVar13 = pbVar13 + 2) {
          uVar8 = (uint)*pbVar13;
          if (uVar8 <= bVar3) {
            bVar4 = (&DAT_0044e9c0)[uVar7];
            do {
              pbVar2 = (byte *)((int)&DAT_00462e20 + uVar8 + 1);
              *pbVar2 = *pbVar2 | bVar4;
              uVar8 = uVar8 + 1;
            } while (uVar8 <= bVar3);
          }
          bVar3 = pbVar13[2];
        }
        uVar7 = uVar7 + 1;
        pbVar12 = pbVar12 + 8;
      } while (uVar7 < 4);
      DAT_00462f24 = CodePage;
      DAT_00462f28 = FUN_0042c1d0(CodePage);
      _DAT_00462f30 = *(undefined4 *)(iVar10 + 0x44e9cc);
      _DAT_00462f34 = *(undefined4 *)(iVar10 + 0x44e9d0);
      _DAT_00462f38 = *(undefined4 *)(iVar10 + 0x44e9d4);
      return 0;
    }
    pUVar5 = pUVar5 + 0xc;
    iVar10 = iVar10 + 1;
  } while (pUVar5 < &DAT_0044eab8);
  BVar6 = GetCPInfo(CodePage,&local_14);
  if (BVar6 != 1) {
    if (DAT_00462f3c == 0) {
      return 0xffffffff;
    }
    FUN_0042c230();
    return 0;
  }
  puVar14 = &DAT_00462e20;
  for (iVar10 = 0x40; iVar10 != 0; iVar10 = iVar10 + -1) {
    *puVar14 = 0;
    puVar14 = puVar14 + 1;
  }
  *(undefined1 *)puVar14 = 0;
  if (local_14.MaxCharSize < 2) {
    DAT_00462f24 = 0;
    DAT_00462f28 = 0;
  }
  else {
    if (local_14.LeadByte[0] != '\0') {
      pBVar11 = local_14.LeadByte + 1;
      do {
        bVar3 = *pBVar11;
        if (bVar3 == 0) break;
        for (uVar7 = (uint)pBVar11[-1]; uVar7 <= bVar3; uVar7 = uVar7 + 1) {
          *(byte *)((int)&DAT_00462e20 + uVar7 + 1) = *(byte *)((int)&DAT_00462e20 + uVar7 + 1) | 4;
        }
        pBVar1 = pBVar11 + 1;
        pBVar11 = pBVar11 + 2;
      } while (*pBVar1 != 0);
    }
    uVar7 = 1;
    do {
      *(byte *)((int)&DAT_00462e20 + uVar7 + 1) = *(byte *)((int)&DAT_00462e20 + uVar7 + 1) | 8;
      uVar7 = uVar7 + 1;
    } while (uVar7 < 0xff);
    DAT_00462f24 = CodePage;
    DAT_00462f28 = FUN_0042c1d0(CodePage);
  }
  _DAT_00462f30 = 0;
  _DAT_00462f34 = 0;
  _DAT_00462f38 = 0;
  return 0;
}



/* ==== FUN_0042c180 @ 0042c180 ==== 
 * signature: int __cdecl FUN_0042c180(int param_1)
 * body: 0042c180-0042c1cc
 */

int __cdecl FUN_0042c180(int param_1)

{
  int iVar1;
  bool bVar2;
  
  if (param_1 == -2) {
    DAT_00462f3c = 1;
                    /* WARNING: Could not recover jumptable at 0x0042c19d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = GetOEMCP();
    return iVar1;
  }
  if (param_1 == -3) {
    DAT_00462f3c = 1;
                    /* WARNING: Could not recover jumptable at 0x0042c1b2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = GetACP();
    return iVar1;
  }
  bVar2 = param_1 == -4;
  if (bVar2) {
    param_1 = DAT_00463068;
  }
  DAT_00462f3c = (uint)bVar2;
  return param_1;
}



/* ==== FUN_0042c1d0 @ 0042c1d0 ==== 
 * signature: undefined4 __cdecl FUN_0042c1d0(undefined4 param_1)
 * body: 0042c1d0-0042c207
 */

undefined4 __cdecl FUN_0042c1d0(undefined4 param_1)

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



/* ==== FUN_0042c230 @ 0042c230 ==== 
 * signature: undefined __stdcall FUN_0042c230(void)
 * body: 0042c230-0042c25c
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0042c230(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = &DAT_00462e20;
  for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined1 *)puVar2 = 0;
  DAT_00462f24 = 0;
  DAT_00462f28 = 0;
  _DAT_00462f30 = 0;
  _DAT_00462f34 = 0;
  _DAT_00462f38 = 0;
  return;
}



/* ==== FUN_0042c260 @ 0042c260 ==== 
 * signature: undefined __stdcall FUN_0042c260(void)
 * body: 0042c260-0042c26a
 */

void FUN_0042c260(void)

{
  FUN_0042bf90(-3);
  return;
}



/* ==== FUN_0042c270 @ 0042c270 ==== 
 * signature: undefined4 __stdcall FUN_0042c270(void)
 * body: 0042c270-0042c2a6
 */

undefined4 FUN_0042c270(void)

{
  undefined **ppuVar1;
  
  DAT_004640a4 = HeapCreate(1,0x1000,0);
  if (DAT_004640a4 == (HANDLE)0x0) {
    return 0;
  }
  ppuVar1 = FUN_0042c880();
  if (ppuVar1 == (undefined **)0x0) {
    HeapDestroy(DAT_004640a4);
    return 0;
  }
  return 1;
}



/* ==== __global_unwind2 @ 0042c2b0 ==== 
 * signature: undefined __cdecl __global_unwind2(PVOID param_1)
 * body: 0042c2b0-0042c2cf
 * note: Library Function - Single Match  __global_unwind2  Library: Visual Studio
 */

/* Library Function - Single Match
    __global_unwind2
   
   Library: Visual Studio */

void __cdecl __global_unwind2(PVOID param_1)

{
  RtlUnwind(param_1,(PVOID)0x42c2c8,(PEXCEPTION_RECORD)0x0,(PVOID)0x0);
  return;
}



/* ==== FUN_0042c2d0 @ 0042c2d0 ==== 
 * signature: undefined4 __cdecl FUN_0042c2d0(int param_1, undefined4 param_2, undefined4 param_3, undefined4 * param_4)
 * body: 0042c2d0-0042c2f1
 */

undefined4 __cdecl
FUN_0042c2d0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  
  uVar1 = 1;
  if ((*(uint *)(param_1 + 4) & 6) != 0) {
    *param_4 = param_2;
    uVar1 = 3;
  }
  return uVar1;
}



/* ==== __local_unwind2 @ 0042c2f2 ==== 
 * signature: undefined __cdecl __local_unwind2(int param_1, int param_2)
 * body: 0042c2f2-0042c359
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
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  undefined4 local_14;
  int iStack_10;
  
  iStack_10 = param_1;
  pcStack_18 = FUN_0042c2d0;
  uStack_1c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_1c;
  while( true ) {
    iVar1 = *(int *)(param_1 + 8);
    iVar2 = *(int *)(param_1 + 0xc);
    if ((iVar2 == -1) || (iVar2 == param_2)) break;
    local_14 = *(undefined4 *)(iVar1 + iVar2 * 0xc);
    *(undefined4 *)(param_1 + 0xc) = local_14;
    if (*(int *)(iVar1 + 4 + iVar2 * 0xc) == 0) {
      FUN_0042c386();
      (**(code **)(iVar1 + 8 + iVar2 * 0xc))();
    }
  }
  *unaff_FS_OFFSET = uStack_1c;
  return;
}



/* ==== FUN_0042c35a @ 0042c35a ==== 
 * signature: undefined4 __stdcall FUN_0042c35a(void)
 * body: 0042c35a-0042c37c
 */

undefined4 FUN_0042c35a(void)

{
  int iVar1;
  undefined4 uVar2;
  int *unaff_FS_OFFSET;
  
  uVar2 = 0;
  iVar1 = *unaff_FS_OFFSET;
  if ((*(code **)(iVar1 + 4) == FUN_0042c2d0) &&
     (*(int *)(iVar1 + 8) == *(int *)(*(int *)(iVar1 + 0xc) + 0xc))) {
    uVar2 = 1;
  }
  return uVar2;
}



/* ==== FUN_0042c37d @ 0042c37d ==== 
 * signature: undefined FUN_0042c37d(void)
 * body: 0042c37d-0042c385
 */

void __fastcall FUN_0042c37d(undefined4 param_1)

{
  undefined4 in_EAX;
  undefined4 unaff_EBP;
  
  DAT_0044eac4 = param_1;
  DAT_0044eac0 = in_EAX;
  DAT_0044eac8 = unaff_EBP;
  return;
}



/* ==== FUN_0042c386 @ 0042c386 ==== 
 * signature: undefined __stdcall FUN_0042c386(void)
 * body: 0042c386-0042c39d
 */

void FUN_0042c386(void)

{
  undefined4 in_EAX;
  int unaff_EBP;
  
  DAT_0044eac4 = *(undefined4 *)(unaff_EBP + 8);
  DAT_0044eac0 = in_EAX;
  DAT_0044eac8 = unaff_EBP;
  return;
}



/* ==== FUN_0042c3a8 @ 0042c3a8 ==== 
 * signature: undefined4 __cdecl FUN_0042c3a8(int param_1, PVOID param_2, undefined4 param_3)
 * body: 0042c3a8-0042c464
 */

undefined4 __cdecl FUN_0042c3a8(int param_1,PVOID param_2,undefined4 param_3)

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
          FUN_0042c386();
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



/* ==== FUN_0042c465 @ 0042c465 ==== 
 * signature: undefined __stdcall FUN_0042c465(int param_1)
 * body: 0042c465-0042c47f
 */

void FUN_0042c465(int param_1)

{
  __local_unwind2(*(int *)(param_1 + 0x18),*(int *)(param_1 + 0x1c));
  return;
}



/* ==== FUN_0042c480 @ 0042c480 ==== 
 * signature: undefined __stdcall FUN_0042c480(void)
 * body: 0042c480-0042c4bc
 */

void FUN_0042c480(void)

{
  if ((DAT_00462cf8 == 1) || ((DAT_00462cf8 == 0 && (DAT_0044e6e8 == 1)))) {
    FUN_0042c4c0((undefined *)0xfc);
    if (DAT_00462f40 != (code *)0x0) {
      (*DAT_00462f40)();
    }
    FUN_0042c4c0((undefined *)0xff);
  }
  return;
}



/* ==== FUN_0042c4c0 @ 0042c4c0 ==== 
 * signature: undefined __cdecl FUN_0042c4c0(undefined * param_1)
 * body: 0042c4c0-0042c695
 */

void __cdecl FUN_0042c4c0(undefined *param_1)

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
  
  ppuVar2 = (undefined **)&DAT_0044ead0;
  iVar8 = 0;
  do {
    if (param_1 == *ppuVar2) break;
    ppuVar2 = ppuVar2 + 2;
    iVar8 = iVar8 + 1;
  } while (ppuVar2 < &PTR_DAT_0044eb60);
  if (param_1 == (undefined *)(&DAT_0044ead0)[iVar8 * 2]) {
    if ((DAT_00462cf8 == 1) || ((DAT_00462cf8 == 0 && (DAT_0044e6e8 == 1)))) {
      if ((DAT_004640c0 == 0) ||
         (hFile = *(HANDLE *)(DAT_004640c0 + 0x10), hFile == (HANDLE)0xffffffff)) {
        hFile = GetStdHandle(0xfffffff4);
      }
      pcVar7 = *(char **)(iVar8 * 8 + 0x44ead4);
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
      pcVar7 = (char *)&DAT_00434964;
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
      pcVar7 = *(char **)(iVar8 * 8 + 0x44ead4);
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
      FUN_0042efc0(local_1a4,"Microsoft Visual C++ Runtime Library",0x12010);
      return;
    }
  }
  return;
}



/* ==== FUN_0042c6a0 @ 0042c6a0 ==== 
 * signature: undefined4 __cdecl FUN_0042c6a0(undefined4 * param_1)
 * body: 0042c6a0-0042c73e
 */

undefined4 __cdecl FUN_0042c6a0(undefined4 *param_1)

{
  undefined4 uVar1;
  byte bVar2;
  undefined3 extraout_var;
  int iVar3;
  int iVar4;
  
  bVar2 = FUN_0042da40(param_1[4]);
  if (CONCAT31(extraout_var,bVar2) != 0) {
    if (param_1 == (undefined4 *)&DAT_00450dc8) {
      iVar4 = 0;
    }
    else {
      if (param_1 != (undefined4 *)&DAT_00450de8) {
        return 0;
      }
      iVar4 = 1;
    }
    DAT_00462f54 = DAT_00462f54 + 1;
    if ((param_1[3] & 0x10c) == 0) {
      if ((&DAT_00462f48)[iVar4] == 0) {
        iVar3 = FUN_0042d930(0x1000);
        (&DAT_00462f48)[iVar4] = iVar3;
        if (iVar3 == 0) {
          return 0;
        }
      }
      uVar1 = (&DAT_00462f48)[iVar4];
      param_1[6] = 0x1000;
      param_1[2] = uVar1;
      *param_1 = uVar1;
      param_1[1] = 0x1000;
      param_1[3] = param_1[3] | 0x1102;
      return 1;
    }
  }
  return 0;
}



/* ==== FUN_0042c740 @ 0042c740 ==== 
 * signature: undefined __cdecl FUN_0042c740(int param_1, int * param_2)
 * body: 0042c740-0042c793
 */

void __cdecl FUN_0042c740(int param_1,int *param_2)

{
  if (param_1 == 0) {
    if ((param_2[3] & 0x1000U) != 0) {
      FUN_00429970(param_2);
    }
  }
  else if ((param_2[3] & 0x1000U) != 0) {
    FUN_00429970(param_2);
    param_2[6] = 0;
    param_2[3] = param_2[3] & 0xffffeeff;
    *param_2 = 0;
    param_2[2] = 0;
    return;
  }
  return;
}



/* ==== FUN_0042c7a0 @ 0042c7a0 ==== 
 * signature: uint __cdecl FUN_0042c7a0(int param_1, uint param_2)
 * body: 0042c7a0-0042c832
 */

uint __cdecl FUN_0042c7a0(int param_1,uint param_2)

{
  int iVar1;
  BOOL BVar2;
  uint local_4;
  
  iVar1 = param_1;
  if (param_1 + 1U < 0x101) {
    return *(ushort *)(PTR_DAT_0044eb60 + param_1 * 2) & param_2;
  }
  if ((PTR_DAT_0044eb60[(param_1 >> 8 & 0xffU) * 2 + 1] & 0x80) == 0) {
    param_1._0_2_ = (ushort)(byte)param_1;
    iVar1 = 1;
  }
  else {
    param_1._0_2_ = CONCAT11((byte)param_1,(char)((uint)param_1 >> 8));
    param_1._3_1_ = SUB41(iVar1,3);
    param_1._0_3_ = (uint3)(ushort)param_1;
    iVar1 = 2;
  }
  BVar2 = FUN_0042f050(1,(LPCSTR)&param_1,iVar1,(LPWORD)&local_4,0,0);
  if (BVar2 == 0) {
    return 0;
  }
  return local_4 & 0xffff & param_2;
}



/* ==== FUN_0042c840 @ 0042c840 ==== 
 * signature: longlong __stdcall FUN_0042c840(uint param_1, int param_2, uint param_3, int param_4)
 * body: 0042c840-0042c873
 */

longlong FUN_0042c840(uint param_1,int param_2,uint param_3,int param_4)

{
  if (param_4 == 0 && param_2 == 0) {
    return (ulonglong)param_1 * (ulonglong)param_3;
  }
  return CONCAT44((int)((ulonglong)param_1 * (ulonglong)param_3 >> 0x20) +
                  param_2 * param_3 + param_1 * param_4,
                  (int)((ulonglong)param_1 * (ulonglong)param_3));
}



/* ==== FUN_0042c874 @ 0042c874 ==== 
 * signature: undefined FUN_0042c874(void)
 * body: 0042c874-0042c874
 */

void FUN_0042c874(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_0042c875 @ 0042c875 ==== 
 * signature: undefined FUN_0042c875(void)
 * body: 0042c875-0042c875
 */

void FUN_0042c875(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_0042c876 @ 0042c876 ==== 
 * signature: undefined FUN_0042c876(void)
 * body: 0042c876-0042c876
 */

void FUN_0042c876(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_0042c877 @ 0042c877 ==== 
 * signature: undefined FUN_0042c877(void)
 * body: 0042c877-0042c877
 */

void FUN_0042c877(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_0042c878 @ 0042c878 ==== 
 * signature: undefined FUN_0042c878(void)
 * body: 0042c878-0042c878
 */

void FUN_0042c878(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_0042c879 @ 0042c879 ==== 
 * signature: undefined FUN_0042c879(void)
 * body: 0042c879-0042c879
 */

void FUN_0042c879(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_0042c87a @ 0042c87a ==== 
 * signature: undefined FUN_0042c87a(void)
 * body: 0042c87a-0042c87a
 */

void FUN_0042c87a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_0042c87b @ 0042c87b ==== 
 * signature: undefined FUN_0042c87b(void)
 * body: 0042c87b-0042c87b
 */

void FUN_0042c87b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_0042c87c @ 0042c87c ==== 
 * signature: undefined FUN_0042c87c(void)
 * body: 0042c87c-0042c87c
 */

void FUN_0042c87c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_0042c87d @ 0042c87d ==== 
 * signature: undefined FUN_0042c87d(void)
 * body: 0042c87d-0042c87d
 */

void FUN_0042c87d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_0042c87e @ 0042c87e ==== 
 * signature: undefined FUN_0042c87e(void)
 * body: 0042c87e-0042c87e
 */

void FUN_0042c87e(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_0042c87f @ 0042c87f ==== 
 * signature: undefined FUN_0042c87f(void)
 * body: 0042c87f-0042c87f
 */

void FUN_0042c87f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_0042c880 @ 0042c880 ==== 
 * signature: undefined * * __stdcall FUN_0042c880(void)
 * body: 0042c880-0042c9e1
 */

undefined ** FUN_0042c880(void)

{
  bool bVar1;
  undefined4 *lpAddress;
  LPVOID pvVar2;
  int iVar3;
  undefined **ppuVar4;
  undefined **lpMem;
  undefined4 *puVar5;
  
  if (DAT_0044ed90 == -1) {
    lpMem = &PTR_LOOP_0044ed80;
  }
  else {
    lpMem = HeapAlloc(DAT_004640a4,0,0x2020);
    if (lpMem == (undefined **)0x0) {
      return (undefined **)0x0;
    }
  }
  lpAddress = VirtualAlloc((LPVOID)0x0,0x400000,0x2000,4);
  if (lpAddress != (undefined4 *)0x0) {
    pvVar2 = VirtualAlloc(lpAddress,0x10000,0x1000,4);
    if (pvVar2 != (LPVOID)0x0) {
      if (lpMem == &PTR_LOOP_0044ed80) {
        if (PTR_LOOP_0044ed80 == (undefined *)0x0) {
          PTR_LOOP_0044ed80 = (undefined *)&PTR_LOOP_0044ed80;
        }
        if (PTR_LOOP_0044ed84 == (undefined *)0x0) {
          PTR_LOOP_0044ed84 = (undefined *)&PTR_LOOP_0044ed80;
        }
      }
      else {
        *lpMem = (undefined *)&PTR_LOOP_0044ed80;
        lpMem[1] = PTR_LOOP_0044ed84;
        PTR_LOOP_0044ed84 = (undefined *)lpMem;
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
  if (lpMem != &PTR_LOOP_0044ed80) {
    HeapFree(DAT_004640a4,0,lpMem);
  }
  return (undefined **)0x0;
}



/* ==== FUN_0042c9f0 @ 0042c9f0 ==== 
 * signature: undefined __cdecl FUN_0042c9f0(undefined * * param_1)
 * body: 0042c9f0-0042ca4a
 */

void __cdecl FUN_0042c9f0(undefined **param_1)

{
  VirtualFree(param_1[4],0,0x8000);
  if ((undefined **)PTR_LOOP_00450da0 == param_1) {
    PTR_LOOP_00450da0 = param_1[1];
  }
  if (param_1 != &PTR_LOOP_0044ed80) {
    *(undefined **)param_1[1] = *param_1;
    *(undefined **)(*param_1 + 4) = param_1[1];
    HeapFree(DAT_004640a4,0,param_1);
    return;
  }
  DAT_0044ed90 = 0xffffffff;
  return;
}



/* ==== FUN_0042ca50 @ 0042ca50 ==== 
 * signature: undefined __cdecl FUN_0042ca50(int param_1)
 * body: 0042ca50-0042cb1c
 */

void __cdecl FUN_0042ca50(int param_1)

{
  BOOL BVar1;
  undefined **ppuVar2;
  int iVar3;
  int iVar4;
  undefined **ppuVar5;
  undefined **ppuVar6;
  
  ppuVar6 = (undefined **)PTR_LOOP_0044ed84;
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
            DAT_00462f50 = DAT_00462f50 + -1;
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
          FUN_0042c9f0(ppuVar6);
        }
      }
    }
    if ((ppuVar5 == (undefined **)PTR_LOOP_0044ed84) || (ppuVar6 = ppuVar5, param_1 < 1)) {
      return;
    }
  } while( true );
}



/* ==== FUN_0042cb20 @ 0042cb20 ==== 
 * signature: int __cdecl FUN_0042cb20(undefined * param_1, undefined4 * param_2, uint * param_3)
 * body: 0042cb20-0042cb78
 */

int __cdecl FUN_0042cb20(undefined *param_1,undefined4 *param_2,uint *param_3)

{
  undefined **ppuVar1;
  uint uVar2;
  
  ppuVar1 = &PTR_LOOP_0044ed80;
  while ((param_1 <= ppuVar1[4] || (ppuVar1[5] <= param_1))) {
    ppuVar1 = (undefined **)*ppuVar1;
    if (ppuVar1 == &PTR_LOOP_0044ed80) {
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



/* ==== FUN_0042cb80 @ 0042cb80 ==== 
 * signature: undefined __cdecl FUN_0042cb80(int param_1, int param_2, byte * param_3)
 * body: 0042cb80-0042cbd2
 */

void __cdecl FUN_0042cb80(int param_1,int param_2,byte *param_3)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = param_2 - *(int *)(param_1 + 0x10) >> 0xc;
  piVar1 = (int *)(param_1 + 0x18 + iVar2 * 8);
  *piVar1 = *(int *)(param_1 + 0x18 + iVar2 * 8) + (uint)*param_3;
  *param_3 = 0;
  piVar1[1] = 0xf1;
  if ((*piVar1 == 0xf0) && (DAT_00462f50 = DAT_00462f50 + 1, DAT_00462f50 == 0x20)) {
    FUN_0042ca50(0x10);
  }
  return;
}



/* ==== FUN_0042cbe0 @ 0042cbe0 ==== 
 * signature: int * __cdecl FUN_0042cbe0(uint param_1)
 * body: 0042cbe0-0042ce12
 */

int * __cdecl FUN_0042cbe0(uint param_1)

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
  
  piVar11 = (int *)PTR_LOOP_00450da0;
  do {
    if (piVar11[4] != -1) {
      puVar10 = (uint *)piVar11[2];
      piVar8 = (int *)(((int)puVar10 + (-0x18 - (int)piVar11) >> 3) * 0x1000 + piVar11[4]);
      for (; puVar10 < piVar11 + 0x806; puVar10 = puVar10 + 2) {
        if (((int)param_1 <= (int)*puVar10) && (param_1 < puVar10[1])) {
          piVar5 = (int *)FUN_0042ce20(piVar8,*puVar10,param_1);
          if (piVar5 != (int *)0x0) {
            PTR_LOOP_00450da0 = (undefined *)piVar11;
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
          piVar5 = (int *)FUN_0042ce20(piVar8,*puVar10,param_1);
          if (piVar5 != (int *)0x0) {
            PTR_LOOP_00450da0 = (undefined *)piVar11;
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
  } while (piVar11 != (int *)PTR_LOOP_00450da0);
  ppuVar7 = &PTR_LOOP_0044ed80;
  while ((ppuVar7[4] == (undefined *)0xffffffff || (ppuVar7[3] == (undefined *)0x0))) {
    ppuVar7 = (undefined **)*ppuVar7;
    if (ppuVar7 == &PTR_LOOP_0044ed80) {
      ppuVar7 = FUN_0042c880();
      if (ppuVar7 == (undefined **)0x0) {
        return (int *)0x0;
      }
      piVar11 = (int *)ppuVar7[4];
      *(char *)(piVar11 + 2) = (char)param_1;
      PTR_LOOP_00450da0 = (undefined *)ppuVar7;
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
  PTR_LOOP_00450da0 = (undefined *)ppuVar7;
  ppuVar7[3] = (undefined *)(-(uint)bVar12 & (uint)ppuVar6);
  *(char *)(piVar11 + 2) = (char)param_1;
  ppuVar7[2] = (undefined *)ppuVar3;
  *ppuVar3 = *ppuVar3 + -param_1;
  piVar11[1] = piVar11[1] - param_1;
  *piVar11 = (int)piVar11 + param_1 + 8;
  return piVar11 + 0x40;
}



/* ==== FUN_0042ce20 @ 0042ce20 ==== 
 * signature: int __cdecl FUN_0042ce20(int * param_1, uint param_2, uint param_3)
 * body: 0042ce20-0042cf91
 */

int __cdecl FUN_0042ce20(int *param_1,uint param_2,uint param_3)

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
            goto LAB_0042cf6f;
          }
          *param_1 = (int)(pbVar6 + param_3);
          param_1[1] = uVar5 - param_3;
          goto LAB_0042cf76;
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
LAB_0042cf6f:
            param_1[1] = 0;
          }
LAB_0042cf76:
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



/* ==== FUN_0042cfa0 @ 0042cfa0 ==== 
 * signature: undefined4 __cdecl FUN_0042cfa0(int param_1, int * param_2, byte * param_3, uint param_4)
 * body: 0042cfa0-0042d063
 */

undefined4 __cdecl FUN_0042cfa0(int param_1,int *param_2,byte *param_3,uint param_4)

{
  byte *pbVar1;
  int iVar2;
  int *piVar3;
  byte bVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  byte *pbVar8;
  
  uVar5 = 0;
  piVar3 = (int *)(param_1 + 0x18 + ((int)param_2 - *(int *)(param_1 + 0x10) >> 0xc) * 8);
  uVar7 = (uint)*param_3;
  if (uVar7 <= param_4) {
    if ((uVar7 < param_4) && (pbVar1 = param_3 + param_4, pbVar1 <= param_2 + 0x3e)) {
      for (pbVar8 = param_3 + uVar7; (pbVar8 < pbVar1 && (*pbVar8 == 0)); pbVar8 = pbVar8 + 1) {
      }
      if (pbVar8 == pbVar1) {
        *param_3 = (byte)param_4;
        if ((param_3 <= (byte *)*param_2) && ((byte *)*param_2 < pbVar1)) {
          if (pbVar1 < param_2 + 0x3e) {
            *param_2 = (int)pbVar1;
            iVar6 = 0;
            bVar4 = *pbVar1;
            while (bVar4 == 0) {
              iVar2 = iVar6 + 1;
              iVar6 = iVar6 + 1;
              bVar4 = pbVar1[iVar2];
            }
            param_2[1] = iVar6;
          }
          else {
            param_2[1] = 0;
            *param_2 = (int)(param_2 + 2);
          }
        }
        *piVar3 = *piVar3 + (uVar7 - param_4);
        uVar5 = 1;
      }
    }
    return uVar5;
  }
  *param_3 = (byte)param_4;
  piVar3[1] = 0xf1;
  *piVar3 = *piVar3 + (uVar7 - param_4);
  return 1;
}



/* ==== FUN_0042d070 @ 0042d070 ==== 
 * signature: int __cdecl FUN_0042d070(byte * param_1, byte * param_2, LPWSTR param_3)
 * body: 0042d070-0042d0aa
 */

int __cdecl FUN_0042d070(byte *param_1,byte *param_2,LPWSTR param_3)

{
  int iVar1;
  
  if (param_3 == (LPWSTR)0x0) {
    return 0;
  }
  iVar1 = FUN_0042f180(DAT_00462f28,1,param_1,param_3,param_2,(int)param_3,DAT_00462f24);
  if (iVar1 == 0) {
    return 0x7fffffff;
  }
  return iVar1 + -2;
}



/* ==== FUN_0042d0b0 @ 0042d0b0 ==== 
 * signature: undefined4 __stdcall FUN_0042d0b0(void)
 * body: 0042d0b0-0042d129
 */

undefined4 FUN_0042d0b0(void)

{
  LPCWSTR lpWideCharStr;
  uint cbMultiByte;
  byte *lpMultiByteStr;
  int iVar1;
  int *piVar2;
  
  lpWideCharStr = (LPCWSTR)*DAT_00462cb0;
  piVar2 = DAT_00462cb0;
  if (lpWideCharStr == (LPCWSTR)0x0) {
    return 0;
  }
  while (((cbMultiByte = WideCharToMultiByte(1,0,lpWideCharStr,-1,(LPSTR)0x0,0,(LPCSTR)0x0,
                                             (LPBOOL)0x0), cbMultiByte != 0 &&
          (lpMultiByteStr = (byte *)FUN_0042d930(cbMultiByte), lpMultiByteStr != (byte *)0x0)) &&
         (iVar1 = WideCharToMultiByte(1,0,(LPCWSTR)*piVar2,-1,(LPSTR)lpMultiByteStr,cbMultiByte,
                                      (LPCSTR)0x0,(LPBOOL)0x0), iVar1 != 0))) {
    FUN_0042f450(lpMultiByteStr,0);
    lpWideCharStr = (LPCWSTR)piVar2[1];
    piVar2 = piVar2 + 1;
    if (lpWideCharStr == (LPCWSTR)0x0) {
      return 0;
    }
  }
  return 0xffffffff;
}



/* ==== FUN_0042d130 @ 0042d130 ==== 
 * signature: byte * __cdecl FUN_0042d130(byte * param_1, byte * param_2, uint param_3)
 * body: 0042d130-0042d1c2
 */

byte * __cdecl FUN_0042d130(byte *param_1,byte *param_2,uint param_3)

{
  byte bVar1;
  byte bVar2;
  byte *pbVar3;
  uint uVar4;
  uint uVar5;
  byte *pbVar6;
  
  if (DAT_00462f24 == 0) {
    pbVar3 = (byte *)_strncpy((char *)param_1,(char *)param_2,param_3);
    return pbVar3;
  }
  uVar5 = 0;
  pbVar3 = param_1;
  pbVar6 = param_1;
  if (param_3 != 0) {
    do {
      bVar1 = *param_2;
      uVar5 = param_3 - 1;
      bVar2 = *(byte *)((int)&DAT_00462e20 + bVar1 + 1);
      *pbVar6 = bVar1;
      if ((bVar2 & 4) == 0) {
        pbVar3 = pbVar6 + 1;
        param_2 = param_2 + 1;
        if (bVar1 == 0) goto LAB_0042d1a3;
      }
      else {
        pbVar3 = pbVar6 + 1;
        if (uVar5 == 0) {
          *pbVar6 = 0;
          goto LAB_0042d1a3;
        }
        bVar1 = param_2[1];
        uVar5 = param_3 - 2;
        *pbVar3 = bVar1;
        pbVar3 = pbVar6 + 2;
        param_2 = param_2 + 2;
        if (bVar1 == 0) {
          *pbVar6 = 0;
          goto LAB_0042d1a3;
        }
      }
      param_3 = uVar5;
      pbVar6 = pbVar3;
    } while (uVar5 != 0);
    uVar5 = 0;
  }
LAB_0042d1a3:
  if (uVar5 != 0) {
    for (uVar4 = uVar5 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      pbVar3[0] = 0;
      pbVar3[1] = 0;
      pbVar3[2] = 0;
      pbVar3[3] = 0;
      pbVar3 = pbVar3 + 4;
    }
    for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
      *pbVar3 = 0;
      pbVar3 = pbVar3 + 1;
    }
  }
  return param_1;
}



/* ==== FUN_0042d1d0 @ 0042d1d0 ==== 
 * signature: int __stdcall FUN_0042d1d0(void)
 * body: 0042d1d0-0042d28b
 */

int FUN_0042d1d0(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar4 = -1;
  iVar5 = 0;
  iVar6 = 0;
  piVar3 = &DAT_004640c0;
  do {
    puVar2 = (undefined4 *)*piVar3;
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)FUN_0042d930(0x100);
      if (puVar2 != (undefined4 *)0x0) {
        DAT_004641c0 = DAT_004641c0 + 0x20;
        (&DAT_004640c0)[iVar5] = puVar2;
        if (puVar2 < puVar2 + 0x40) {
          do {
            *(undefined1 *)(puVar2 + 1) = 0;
            *puVar2 = 0xffffffff;
            *(undefined1 *)((int)puVar2 + 5) = 10;
            puVar2 = puVar2 + 2;
          } while (puVar2 < (undefined4 *)((&DAT_004640c0)[iVar5] + 0x100));
        }
        iVar4 = iVar5 << 5;
      }
      return iVar4;
    }
    puVar1 = puVar2 + 0x40;
    for (; puVar2 < puVar1; puVar2 = puVar2 + 2) {
      if ((*(byte *)(puVar2 + 1) & 1) == 0) {
        *puVar2 = 0xffffffff;
        iVar4 = ((int)puVar2 - *piVar3 >> 3) + iVar6;
        break;
      }
    }
    if (iVar4 != -1) {
      return iVar4;
    }
    piVar3 = piVar3 + 1;
    iVar5 = iVar5 + 1;
    iVar6 = iVar6 + 0x20;
    if (0x4641bf < (int)piVar3) {
      return -1;
    }
  } while( true );
}



/* ==== FUN_0042d290 @ 0042d290 ==== 
 * signature: undefined4 __cdecl FUN_0042d290(uint param_1, HANDLE param_2)
 * body: 0042d290-0042d332
 */

undefined4 __cdecl FUN_0042d290(uint param_1,HANDLE param_2)

{
  int iVar1;
  
  if (param_1 < DAT_004641c0) {
    iVar1 = (param_1 & 0x1f) * 8;
    if (*(int *)((&DAT_004640c0)[(int)param_1 >> 5] + iVar1) == -1) {
      if (DAT_0044e6e8 == 1) {
        if (param_1 == 0) {
          SetStdHandle(0xfffffff6,param_2);
        }
        else {
          if (param_1 == 1) {
            SetStdHandle(0xfffffff5,param_2);
            *(HANDLE *)(DAT_004640c0 + 8) = param_2;
            return 0;
          }
          if (param_1 == 2) {
            SetStdHandle(0xfffffff4,param_2);
            *(HANDLE *)(DAT_004640c0 + 0x10) = param_2;
            return 0;
          }
        }
      }
      *(HANDLE *)((&DAT_004640c0)[(int)param_1 >> 5] + iVar1) = param_2;
      return 0;
    }
  }
  DAT_00462c80 = 9;
  DAT_00462c84 = 0;
  return 0xffffffff;
}



/* ==== FUN_0042d340 @ 0042d340 ==== 
 * signature: undefined4 __cdecl FUN_0042d340(uint param_1)
 * body: 0042d340-0042d3d3
 */

undefined4 __cdecl FUN_0042d340(uint param_1)

{
  int iVar1;
  DWORD nStdHandle;
  
  if (param_1 < DAT_004641c0) {
    iVar1 = (param_1 & 0x1f) * 8;
    if (((*(byte *)((&DAT_004640c0)[(int)param_1 >> 5] + 4 + iVar1) & 1) != 0) &&
       (*(int *)((&DAT_004640c0)[(int)param_1 >> 5] + iVar1) != -1)) {
      if (DAT_0044e6e8 == 1) {
        if (param_1 == 0) {
          nStdHandle = 0xfffffff6;
        }
        else if (param_1 == 1) {
          nStdHandle = 0xfffffff5;
        }
        else {
          if (param_1 != 2) goto LAB_0042d3aa;
          nStdHandle = 0xfffffff4;
        }
        SetStdHandle(nStdHandle,(HANDLE)0x0);
      }
LAB_0042d3aa:
      *(undefined4 *)((&DAT_004640c0)[(int)param_1 >> 5] + iVar1) = 0xffffffff;
      return 0;
    }
  }
  DAT_00462c80 = 9;
  DAT_00462c84 = 0;
  return 0xffffffff;
}



/* ==== FUN_0042d3e0 @ 0042d3e0 ==== 
 * signature: undefined4 __cdecl FUN_0042d3e0(uint param_1)
 * body: 0042d3e0-0042d423
 */

undefined4 __cdecl FUN_0042d3e0(uint param_1)

{
  if ((param_1 < DAT_004641c0) &&
     ((*(byte *)((&DAT_004640c0)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 8) & 1) != 0)) {
    return *(undefined4 *)((&DAT_004640c0)[(int)param_1 >> 5] + (param_1 & 0x1f) * 8);
  }
  DAT_00462c80 = 9;
  DAT_00462c84 = 0;
  return 0xffffffff;
}



/* ==== FUN_0042d430 @ 0042d430 ==== 
 * signature: undefined4 __cdecl FUN_0042d430(uint param_1)
 * body: 0042d430-0042d48a
 */

undefined4 __cdecl FUN_0042d430(uint param_1)

{
  HANDLE hFile;
  BOOL BVar1;
  DWORD DVar2;
  
  DVar2 = DAT_00462c84;
  if ((param_1 < DAT_004641c0) &&
     ((*(byte *)((&DAT_004640c0)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 8) & 1) != 0)) {
    hFile = (HANDLE)FUN_0042d3e0(param_1);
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
  DAT_00462c84 = DVar2;
  DAT_00462c80 = 9;
  return 0xffffffff;
}



/* ==== FUN_0042d48b @ 0042d48b ==== 
 * signature: undefined FUN_0042d48b(void)
 * body: 0042d48b-0042d548
 */

void FUN_0042d48b(void)

{
  uint uVar1;
  undefined **ppuVar2;
  int iVar3;
  undefined4 *puVar4;
  
  if (DAT_004640a0 == 0) {
    DAT_004640a0 = 0x200;
  }
  else if (DAT_004640a0 < 0x14) {
    DAT_004640a0 = 0x14;
  }
  DAT_0046309c = FUN_0042f750(DAT_004640a0,4);
  if (DAT_0046309c == (int *)0x0) {
    DAT_004640a0 = 0x14;
    DAT_0046309c = FUN_0042f750(0x14,4);
    if (DAT_0046309c == (int *)0x0) {
      __amsg_exit(0x1a);
    }
  }
  iVar3 = 0;
  ppuVar2 = &PTR_DAT_00450da8;
  do {
    *(undefined ***)((int)DAT_0046309c + iVar3) = ppuVar2;
    ppuVar2 = ppuVar2 + 8;
    iVar3 = iVar3 + 4;
  } while ((int)ppuVar2 < 0x451028);
  uVar1 = 0;
  puVar4 = &DAT_00450db8;
  do {
    iVar3 = *(int *)((&DAT_004640c0)[(int)uVar1 >> 5] + (uVar1 & 0x1f) * 8);
    if ((iVar3 == -1) || (iVar3 == 0)) {
      *puVar4 = 0xffffffff;
    }
    puVar4 = puVar4 + 8;
    uVar1 = uVar1 + 1;
  } while ((int)puVar4 < 0x450e18);
  return;
}



/* ==== FUN_0042d549 @ 0042d549 ==== 
 * signature: undefined FUN_0042d549(void)
 * body: 0042d549-0042d563
 */

char FUN_0042d549(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  
  FUN_004299e0();
  if (DAT_00462cc0 == '\0') {
    return '\0';
  }
  iVar3 = 3;
  cVar4 = '\0';
  if (3 < DAT_004640a0) {
    do {
      piVar1 = *(int **)(DAT_0046309c + iVar3 * 4);
      if (piVar1 != (int *)0x0) {
        if (((*(byte *)(piVar1 + 3) & 0x83) != 0) && (iVar2 = FUN_004282c0(piVar1), iVar2 != -1)) {
          cVar4 = cVar4 + '\x01';
        }
        if (0x13 < iVar3) {
          FUN_00429510(*(undefined **)(DAT_0046309c + iVar3 * 4));
          *(undefined4 *)(DAT_0046309c + iVar3 * 4) = 0;
        }
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < DAT_004640a0);
  }
  return cVar4;
}



/* ==== FUN_0042d564 @ 0042d564 ==== 
 * signature: undefined FUN_0042d564(void)
 * body: 0042d564-0042d56f
 */

uint FUN_0042d564(LPCSTR param_1,uint param_2,uint param_3,undefined4 param_4)

{
  uint uVar1;
  HANDLE hFile;
  undefined *puVar2;
  int iVar3;
  DWORD DVar4;
  DWORD dwCreationDisposition;
  DWORD dwFlagsAndAttributes;
  int iVar5;
  bool bVar6;
  byte bStack_11;
  uint uStack_10;
  _SECURITY_ATTRIBUTES _Stack_c;
  
  bVar6 = (param_2 & 0x80) == 0;
  _Stack_c.nLength = 0xc;
  _Stack_c.lpSecurityDescriptor = (LPVOID)0x0;
  if (bVar6) {
    bStack_11 = 0;
  }
  else {
    bStack_11 = 0x10;
  }
  _Stack_c.bInheritHandle = (BOOL)bVar6;
  if (((param_2 & 0x8000) == 0) && (((param_2 & 0x4000) != 0 || (DAT_00463088 != 0x8000)))) {
    bStack_11 = bStack_11 | 0x80;
  }
  uVar1 = param_2 & 3;
  if (uVar1 == 0) {
    uStack_10 = 0x80000000;
  }
  else if (uVar1 == 1) {
    uStack_10 = 0x40000000;
  }
  else {
    if (uVar1 != 2) {
      DAT_00462c80 = 0x16;
      DAT_00462c84 = 0;
      return 0xffffffff;
    }
    uStack_10 = 0xc0000000;
  }
  switch(param_3) {
  case 0x10:
    DVar4 = 0;
    break;
  default:
    goto switchD_0042d608_caseD_11;
  case 0x20:
    DVar4 = 1;
    break;
  case 0x30:
    DVar4 = 2;
    break;
  case 0x40:
    DVar4 = 3;
  }
  uVar1 = param_2 & 0x700;
  if (uVar1 < 0x101) {
    if (uVar1 == 0x100) {
      dwCreationDisposition = 4;
      goto LAB_0042d69b;
    }
    if (uVar1 != 0) {
      DAT_00462c80 = 0x16;
      DAT_00462c84 = 0;
      return 0xffffffff;
    }
LAB_0042d676:
    dwCreationDisposition = 3;
    goto LAB_0042d69b;
  }
  if (uVar1 < 0x301) {
    if (uVar1 == 0x300) {
      dwCreationDisposition = 2;
      goto LAB_0042d69b;
    }
    if (uVar1 != 0x200) {
      DAT_00462c80 = 0x16;
      DAT_00462c84 = 0;
      return 0xffffffff;
    }
LAB_0042d696:
    dwCreationDisposition = 5;
  }
  else {
    if (uVar1 < 0x501) {
      if (uVar1 != 0x500) {
        if (uVar1 != 0x400) {
switchD_0042d608_caseD_11:
          DAT_00462c84 = 0;
          DAT_00462c80 = 0x16;
          return 0xffffffff;
        }
        goto LAB_0042d676;
      }
    }
    else {
      if (uVar1 == 0x600) goto LAB_0042d696;
      if (uVar1 != 0x700) {
        DAT_00462c80 = 0x16;
        DAT_00462c84 = 0;
        return 0xffffffff;
      }
    }
    dwCreationDisposition = 1;
  }
LAB_0042d69b:
  dwFlagsAndAttributes = 0x80;
  if (((param_2 & 0x100) != 0) && (((byte)param_4 & ~(byte)DAT_00462c88 & 0x80) == 0)) {
    dwFlagsAndAttributes = 1;
  }
  if ((param_2 & 0x40) != 0) {
    dwFlagsAndAttributes = dwFlagsAndAttributes | 0x4000000;
    uStack_10 = uStack_10 | 0x10000;
  }
  if ((param_2 & 0x1000) != 0) {
    dwFlagsAndAttributes = dwFlagsAndAttributes | 0x100;
  }
  if ((param_2 & 0x20) == 0) {
    if ((param_2 & 0x10) != 0) {
      dwFlagsAndAttributes = dwFlagsAndAttributes | 0x10000000;
    }
  }
  else {
    dwFlagsAndAttributes = dwFlagsAndAttributes | 0x8000000;
  }
  uVar1 = FUN_0042d1d0();
  if (uVar1 == 0xffffffff) {
    DAT_00462c80 = 0x18;
    DAT_00462c84 = 0;
    return 0xffffffff;
  }
  hFile = CreateFileA(param_1,uStack_10,DVar4,&_Stack_c,dwCreationDisposition,dwFlagsAndAttributes,
                      (HANDLE)0x0);
  if (hFile == (HANDLE)0xffffffff) {
    puVar2 = (undefined *)GetLastError();
    FUN_0042a630(puVar2);
    return 0xffffffff;
  }
  DVar4 = GetFileType(hFile);
  if (DVar4 != 0) {
    if (DVar4 == 2) {
      bStack_11 = bStack_11 | 0x40;
    }
    else if (DVar4 == 3) {
      bStack_11 = bStack_11 | 8;
    }
    FUN_0042d290(uVar1,hFile);
    iVar5 = (uVar1 & 0x1f) * 8;
    *(byte *)(iVar5 + 4 + (&DAT_004640c0)[(int)uVar1 >> 5]) = bStack_11 | 1;
    if ((((bStack_11 & 0x48) == 0) && ((bStack_11 & 0x80) != 0)) && ((param_2 & 2) != 0)) {
      DVar4 = FUN_00429ed0(uVar1,-1,2);
      if (DVar4 == 0xffffffff) {
        if (DAT_00462c84 != 0x83) {
          FUN_00429800(uVar1);
          return 0xffffffff;
        }
      }
      else {
        param_3 = param_3 & 0xffffff00;
        iVar3 = FUN_0042a080(uVar1,(char *)&param_3,1);
        if (((iVar3 == 0) && ((char)param_3 == '\x1a')) && (iVar3 = FUN_0042f860(), iVar3 == -1)) {
          FUN_00429800(uVar1);
          return 0xffffffff;
        }
        DVar4 = FUN_00429ed0(uVar1,0,0);
        if (DVar4 == 0xffffffff) {
          FUN_00429800(uVar1);
          return 0xffffffff;
        }
      }
    }
    if (((bStack_11 & 0x48) == 0) && ((param_2 & 8) != 0)) {
      *(byte *)(iVar5 + 4 + (&DAT_004640c0)[(int)uVar1 >> 5]) =
           *(byte *)(iVar5 + 4 + (&DAT_004640c0)[(int)uVar1 >> 5]) | 0x20;
    }
    return uVar1;
  }
  CloseHandle(hFile);
  puVar2 = (undefined *)GetLastError();
  FUN_0042a630(puVar2);
  return 0xffffffff;
}



/* ==== FUN_0042d570 @ 0042d570 ==== 
 * signature: uint __cdecl FUN_0042d570(LPCSTR param_1, uint param_2, uint param_3, undefined4 param_4)
 * body: 0042d570-0042d8db
 */

uint __cdecl FUN_0042d570(LPCSTR param_1,uint param_2,uint param_3,undefined4 param_4)

{
  uint uVar1;
  HANDLE hFile;
  undefined *puVar2;
  int iVar3;
  DWORD DVar4;
  DWORD dwCreationDisposition;
  DWORD dwFlagsAndAttributes;
  int iVar5;
  bool bVar6;
  byte local_11;
  uint local_10;
  _SECURITY_ATTRIBUTES local_c;
  
  bVar6 = (param_2 & 0x80) == 0;
  local_c.nLength = 0xc;
  local_c.lpSecurityDescriptor = (LPVOID)0x0;
  if (bVar6) {
    local_11 = 0;
  }
  else {
    local_11 = 0x10;
  }
  local_c.bInheritHandle = (BOOL)bVar6;
  if (((param_2 & 0x8000) == 0) && (((param_2 & 0x4000) != 0 || (DAT_00463088 != 0x8000)))) {
    local_11 = local_11 | 0x80;
  }
  uVar1 = param_2 & 3;
  if (uVar1 == 0) {
    local_10 = 0x80000000;
  }
  else if (uVar1 == 1) {
    local_10 = 0x40000000;
  }
  else {
    if (uVar1 != 2) {
      DAT_00462c80 = 0x16;
      DAT_00462c84 = 0;
      return 0xffffffff;
    }
    local_10 = 0xc0000000;
  }
  switch(param_3) {
  case 0x10:
    DVar4 = 0;
    break;
  default:
    goto switchD_0042d608_caseD_11;
  case 0x20:
    DVar4 = 1;
    break;
  case 0x30:
    DVar4 = 2;
    break;
  case 0x40:
    DVar4 = 3;
  }
  uVar1 = param_2 & 0x700;
  if (uVar1 < 0x101) {
    if (uVar1 == 0x100) {
      dwCreationDisposition = 4;
      goto LAB_0042d69b;
    }
    if (uVar1 != 0) {
      DAT_00462c80 = 0x16;
      DAT_00462c84 = 0;
      return 0xffffffff;
    }
LAB_0042d676:
    dwCreationDisposition = 3;
    goto LAB_0042d69b;
  }
  if (uVar1 < 0x301) {
    if (uVar1 == 0x300) {
      dwCreationDisposition = 2;
      goto LAB_0042d69b;
    }
    if (uVar1 != 0x200) {
      DAT_00462c80 = 0x16;
      DAT_00462c84 = 0;
      return 0xffffffff;
    }
LAB_0042d696:
    dwCreationDisposition = 5;
  }
  else {
    if (uVar1 < 0x501) {
      if (uVar1 != 0x500) {
        if (uVar1 != 0x400) {
switchD_0042d608_caseD_11:
          DAT_00462c84 = 0;
          DAT_00462c80 = 0x16;
          return 0xffffffff;
        }
        goto LAB_0042d676;
      }
    }
    else {
      if (uVar1 == 0x600) goto LAB_0042d696;
      if (uVar1 != 0x700) {
        DAT_00462c80 = 0x16;
        DAT_00462c84 = 0;
        return 0xffffffff;
      }
    }
    dwCreationDisposition = 1;
  }
LAB_0042d69b:
  dwFlagsAndAttributes = 0x80;
  if (((param_2 & 0x100) != 0) && (((byte)param_4 & ~(byte)DAT_00462c88 & 0x80) == 0)) {
    dwFlagsAndAttributes = 1;
  }
  if ((param_2 & 0x40) != 0) {
    dwFlagsAndAttributes = dwFlagsAndAttributes | 0x4000000;
    local_10 = local_10 | 0x10000;
  }
  if ((param_2 & 0x1000) != 0) {
    dwFlagsAndAttributes = dwFlagsAndAttributes | 0x100;
  }
  if ((param_2 & 0x20) == 0) {
    if ((param_2 & 0x10) != 0) {
      dwFlagsAndAttributes = dwFlagsAndAttributes | 0x10000000;
    }
  }
  else {
    dwFlagsAndAttributes = dwFlagsAndAttributes | 0x8000000;
  }
  uVar1 = FUN_0042d1d0();
  if (uVar1 == 0xffffffff) {
    DAT_00462c80 = 0x18;
    DAT_00462c84 = 0;
    return 0xffffffff;
  }
  hFile = CreateFileA(param_1,local_10,DVar4,&local_c,dwCreationDisposition,dwFlagsAndAttributes,
                      (HANDLE)0x0);
  if (hFile == (HANDLE)0xffffffff) {
    puVar2 = (undefined *)GetLastError();
    FUN_0042a630(puVar2);
    return 0xffffffff;
  }
  DVar4 = GetFileType(hFile);
  if (DVar4 != 0) {
    if (DVar4 == 2) {
      local_11 = local_11 | 0x40;
    }
    else if (DVar4 == 3) {
      local_11 = local_11 | 8;
    }
    FUN_0042d290(uVar1,hFile);
    iVar5 = (uVar1 & 0x1f) * 8;
    *(byte *)(iVar5 + 4 + (&DAT_004640c0)[(int)uVar1 >> 5]) = local_11 | 1;
    if ((((local_11 & 0x48) == 0) && ((local_11 & 0x80) != 0)) && ((param_2 & 2) != 0)) {
      DVar4 = FUN_00429ed0(uVar1,-1,2);
      if (DVar4 == 0xffffffff) {
        if (DAT_00462c84 != 0x83) {
          FUN_00429800(uVar1);
          return 0xffffffff;
        }
      }
      else {
        param_3 = param_3 & 0xffffff00;
        iVar3 = FUN_0042a080(uVar1,(char *)&param_3,1);
        if (((iVar3 == 0) && ((char)param_3 == '\x1a')) && (iVar3 = FUN_0042f860(), iVar3 == -1)) {
          FUN_00429800(uVar1);
          return 0xffffffff;
        }
        DVar4 = FUN_00429ed0(uVar1,0,0);
        if (DVar4 == 0xffffffff) {
          FUN_00429800(uVar1);
          return 0xffffffff;
        }
      }
    }
    if (((local_11 & 0x48) == 0) && ((param_2 & 8) != 0)) {
      *(byte *)(iVar5 + 4 + (&DAT_004640c0)[(int)uVar1 >> 5]) =
           *(byte *)(iVar5 + 4 + (&DAT_004640c0)[(int)uVar1 >> 5]) | 0x20;
    }
    return uVar1;
  }
  CloseHandle(hFile);
  puVar2 = (undefined *)GetLastError();
  FUN_0042a630(puVar2);
  return 0xffffffff;
}



/* ==== FUN_0042d930 @ 0042d930 ==== 
 * signature: undefined __cdecl FUN_0042d930(uint param_1)
 * body: 0042d930-0042d943
 */

void __cdecl FUN_0042d930(uint param_1)

{
  FUN_0042d950(param_1,DAT_0046308c);
  return;
}



/* ==== FUN_0042d950 @ 0042d950 ==== 
 * signature: int __cdecl FUN_0042d950(uint param_1, int param_2)
 * body: 0042d950-0042d993
 */

int __cdecl FUN_0042d950(uint param_1,int param_2)

{
  int iVar1;
  
  if (param_1 < 0xffffffe1) {
    if (param_1 == 0) {
      param_1 = 1;
    }
    do {
      if (param_1 < 0xffffffe1) {
        iVar1 = FUN_0042d9a0(param_1);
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
      iVar1 = FUN_0042f9e0(param_1);
    } while (iVar1 != 0);
  }
  return 0;
}



/* ==== FUN_0042d9a0 @ 0042d9a0 ==== 
 * signature: undefined __cdecl FUN_0042d9a0(int param_1)
 * body: 0042d9a0-0042d9d7
 */

void __cdecl FUN_0042d9a0(int param_1)

{
  int *piVar1;
  uint dwBytes;
  
  dwBytes = param_1 + 0xfU & 0xfffffff0;
  if ((dwBytes <= DAT_00450da4) &&
     (piVar1 = FUN_0042cbe0(param_1 + 0xfU >> 4), piVar1 != (int *)0x0)) {
    return;
  }
  HeapAlloc(DAT_004640a4,0,dwBytes);
  return;
}



/* ==== FUN_0042d9e0 @ 0042d9e0 ==== 
 * signature: undefined __cdecl FUN_0042d9e0(int * param_1)
 * body: 0042d9e0-0042da3c
 */

void __cdecl FUN_0042d9e0(int *param_1)

{
  int iVar1;
  
  DAT_00462f54 = DAT_00462f54 + 1;
  iVar1 = FUN_0042d930(0x1000);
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



/* ==== FUN_0042da40 @ 0042da40 ==== 
 * signature: byte __cdecl FUN_0042da40(uint param_1)
 * body: 0042da40-0042da67
 */

byte __cdecl FUN_0042da40(uint param_1)

{
  if (DAT_004641c0 <= param_1) {
    return 0;
  }
  return *(byte *)((&DAT_004640c0)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 8) & 0x40;
}



/* ==== FUN_0042da70 @ 0042da70 ==== 
 * signature: uint __thiscall FUN_0042da70(void * this, uint param_1, uint param_2)
 * body: 0042da70-0042daaa
 */

uint __thiscall FUN_0042da70(void *this,uint param_1,uint param_2)

{
  uint uVar1;
  undefined2 in_FPUControlWord;
  undefined4 local_8;
  
  local_8 = CONCAT22((short)((uint)this >> 0x10),in_FPUControlWord);
  uVar1 = FUN_0042dad0(local_8);
  FUN_0042db70();
  return param_2 & param_1 | ~param_2 & uVar1;
}



/* ==== FUN_0042dab0 @ 0042dab0 ==== 
 * signature: undefined __cdecl FUN_0042dab0(void * param_1, uint param_2)
 * body: 0042dab0-0042dac7
 */

void __cdecl FUN_0042dab0(void *param_1,uint param_2)

{
  FUN_0042da70(param_1,(uint)param_1,param_2 & 0xfff7ffff);
  return;
}



/* ==== FUN_0042dad0 @ 0042dad0 ==== 
 * signature: uint __cdecl FUN_0042dad0(uint param_1)
 * body: 0042dad0-0042db65
 */

uint __cdecl FUN_0042dad0(uint param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = 0;
  if ((param_1 & 1) != 0) {
    uVar1 = 0x10;
  }
  if ((param_1 & 4) != 0) {
    uVar1 = uVar1 | 8;
  }
  if ((param_1 & 8) != 0) {
    uVar1 = uVar1 | 4;
  }
  if ((param_1 & 0x10) != 0) {
    uVar1 = uVar1 | 2;
  }
  if ((param_1 & 0x20) != 0) {
    uVar1 = uVar1 | 1;
  }
  if ((param_1 & 2) != 0) {
    uVar1 = uVar1 | 0x80000;
  }
  uVar2 = param_1 & 0xc00;
  if (uVar2 < 0x401) {
    if (uVar2 == 0x400) {
      uVar1 = uVar1 | 0x100;
    }
  }
  else if (uVar2 == 0x800) {
    uVar1 = uVar1 | 0x200;
  }
  else if (uVar2 == 0xc00) {
    uVar1 = uVar1 | 0x300;
  }
  if ((param_1 & 0x300) == 0) {
    uVar1 = uVar1 | 0x20000;
  }
  else if ((param_1 & 0x300) == 0x200) {
    uVar1 = uVar1 | 0x10000;
  }
  if ((param_1 & 0x1000) != 0) {
    uVar1 = uVar1 | 0x40000;
  }
  return uVar1;
}



/* ==== FUN_0042db70 @ 0042db70 ==== 
 * signature: undefined __stdcall FUN_0042db70(void)
 * body: 0042db70-0042dbfa
 */

void FUN_0042db70(void)

{
  return;
}



/* ==== FUN_0042dc00 @ 0042dc00 ==== 
 * signature: uint __cdecl FUN_0042dc00(uint param_1)
 * body: 0042dc00-0042dcfb
 */

uint __cdecl FUN_0042dc00(uint param_1)

{
  uint uVar1;
  uint uVar2;
  LPCWSTR pWVar3;
  int iVar4;
  uint local_8 [2];
  
  uVar1 = param_1;
  if (DAT_00463058 == 0) {
    if ((0x40 < (int)param_1) && ((int)param_1 < 0x5b)) {
      return param_1 + 0x20;
    }
  }
  else {
    if ((int)param_1 < 0x100) {
      if (DAT_0044ed6c < 2) {
        uVar2 = (byte)PTR_DAT_0044eb60[param_1 * 2] & 1;
      }
      else {
        uVar2 = FUN_0042c7a0(param_1,1);
      }
      if (uVar2 == 0) {
        return uVar1;
      }
    }
    uVar2 = param_1;
    if ((PTR_DAT_0044eb60[((int)uVar1 >> 8 & 0xffU) * 2 + 1] & 0x80) == 0) {
      param_1._0_2_ = (ushort)(byte)uVar1;
      pWVar3 = (LPCWSTR)0x1;
    }
    else {
      param_1._0_2_ = CONCAT11((byte)uVar1,(char)(uVar1 >> 8));
      param_1._3_1_ = SUB41(uVar2,3);
      param_1._0_3_ = (uint3)(ushort)param_1;
      pWVar3 = (LPCWSTR)0x2;
    }
    iVar4 = FUN_0042fa00(DAT_00463058,0x100,(char *)&param_1,pWVar3,(LPWSTR)local_8,3,0);
    if (iVar4 == 0) {
      return uVar1;
    }
    if (iVar4 == 1) {
      return local_8[0] & 0xff;
    }
    param_1 = (local_8[0] >> 8 & 0xff) << 8 | local_8[0] & 0xff;
  }
  return param_1;
}



/* ==== FUN_0042dd00 @ 0042dd00 ==== 
 * signature: undefined4 __cdecl FUN_0042dd00(int param_1, int param_2)
 * body: 0042dd00-0042dd65
 */

undefined4 __cdecl FUN_0042dd00(int param_1,int param_2)

{
  byte bVar1;
  int *piVar2;
  int iVar3;
  
  bVar1 = (byte)(param_2 >> 0x1f);
  iVar3 = (int)(param_2 + (param_2 >> 0x1f & 0x1fU)) >> 5;
  if ((*(uint *)(param_1 + iVar3 * 4) &
      ~(-1 << (0x1f - ((((byte)param_2 ^ bVar1) - bVar1 & 0x1f ^ bVar1) - bVar1) & 0x1f))) != 0) {
    return 0;
  }
  iVar3 = iVar3 + 1;
  if (iVar3 < 3) {
    piVar2 = (int *)(param_1 + iVar3 * 4);
    do {
      if (*piVar2 != 0) {
        return 0;
      }
      iVar3 = iVar3 + 1;
      piVar2 = piVar2 + 1;
    } while (iVar3 < 3);
    return 1;
  }
  return 1;
}



/* ==== FUN_0042dd70 @ 0042dd70 ==== 
 * signature: undefined __cdecl FUN_0042dd70(int param_1, int param_2)
 * body: 0042dd70-0042ddd8
 */

void __cdecl FUN_0042dd70(int param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  uint *puVar4;
  
  bVar1 = (byte)(param_2 >> 0x1f);
  iVar3 = (int)(param_2 + (param_2 >> 0x1f & 0x1fU)) >> 5;
  iVar2 = FUN_0042fc50(*(uint *)(param_1 + iVar3 * 4),
                       1 << (0x1f - ((((byte)param_2 ^ bVar1) - bVar1 & 0x1f ^ bVar1) - bVar1) &
                            0x1f),(uint *)(param_1 + iVar3 * 4));
  iVar3 = iVar3 + -1;
  if (-1 < iVar3) {
    puVar4 = (uint *)(param_1 + iVar3 * 4);
    do {
      if (iVar2 == 0) {
        return;
      }
      iVar2 = FUN_0042fc50(*puVar4,1,puVar4);
      iVar3 = iVar3 + -1;
      puVar4 = puVar4 + -1;
    } while (-1 < iVar3);
  }
  return;
}



/* ==== FUN_0042dde0 @ 0042dde0 ==== 
 * signature: undefined4 __cdecl FUN_0042dde0(int param_1, int param_2)
 * body: 0042dde0-0042de7c
 */

undefined4 __cdecl FUN_0042dde0(int param_1,int param_2)

{
  int iVar1;
  byte bVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 local_4;
  
  local_4 = 0;
  bVar2 = (byte)(param_2 >> 0x1f);
  bVar2 = 0x1f - ((((byte)param_2 ^ bVar2) - bVar2 & 0x1f ^ bVar2) - bVar2);
  iVar3 = (int)(param_2 + (param_2 >> 0x1f & 0x1fU)) >> 5;
  if (((*(uint *)(param_1 + iVar3 * 4) & 1 << (bVar2 & 0x1f)) != 0) &&
     (iVar1 = FUN_0042dd00(param_1,param_2 + 1), iVar1 == 0)) {
    local_4 = FUN_0042dd70(param_1,param_2 + -1);
  }
  *(uint *)(param_1 + iVar3 * 4) = *(uint *)(param_1 + iVar3 * 4) & -1 << (bVar2 & 0x1f);
  iVar3 = iVar3 + 1;
  if (iVar3 < 3) {
    puVar4 = (undefined4 *)(param_1 + iVar3 * 4);
    for (iVar1 = 3 - iVar3; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar4 = 0;
      puVar4 = puVar4 + 1;
    }
  }
  return local_4;
}



/* ==== FUN_0042de80 @ 0042de80 ==== 
 * signature: undefined __cdecl FUN_0042de80(int param_1, undefined4 * param_2)
 * body: 0042de80-0042de9c
 */

void __cdecl FUN_0042de80(int param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_1 - (int)param_2;
  iVar2 = 3;
  do {
    *(undefined4 *)((int)param_2 + iVar1) = *param_2;
    param_2 = param_2 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}



/* ==== FUN_0042dea0 @ 0042dea0 ==== 
 * signature: undefined __cdecl FUN_0042dea0(undefined4 * param_1)
 * body: 0042dea0-0042deae
 */

void __cdecl FUN_0042dea0(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  return;
}



/* ==== FUN_0042deb0 @ 0042deb0 ==== 
 * signature: undefined4 __cdecl FUN_0042deb0(int * param_1)
 * body: 0042deb0-0042decc
 */

undefined4 __cdecl FUN_0042deb0(int *param_1)

{
  int iVar1;
  
  iVar1 = 0;
  do {
    if (*param_1 != 0) {
      return 0;
    }
    iVar1 = iVar1 + 1;
    param_1 = param_1 + 1;
  } while (iVar1 < 3);
  return 1;
}



/* ==== FUN_0042ded0 @ 0042ded0 ==== 
 * signature: undefined __cdecl FUN_0042ded0(uint * param_1, int param_2)
 * body: 0042ded0-0042df80
 */

void __cdecl FUN_0042ded0(uint *param_1,int param_2)

{
  int iVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  int iVar7;
  
  iVar1 = (int)(param_2 + (param_2 >> 0x1f & 0x1fU)) >> 5;
  bVar2 = (byte)(param_2 >> 0x1f);
  uVar5 = 0;
  bVar2 = (((byte)param_2 ^ bVar2) - bVar2 & 0x1f ^ bVar2) - bVar2;
  param_2 = 3;
  puVar6 = param_1;
  do {
    uVar4 = *puVar6 >> (bVar2 & 0x1f) | uVar5;
    uVar5 = (~(-1 << (bVar2 & 0x1f)) & *puVar6) << (0x20 - bVar2 & 0x1f);
    *puVar6 = uVar4;
    param_2 = param_2 + -1;
    puVar6 = puVar6 + 1;
  } while (param_2 != 0);
  iVar7 = 2;
  iVar3 = 8;
  do {
    if (iVar7 < iVar1) {
      *(undefined4 *)((int)param_1 + iVar3) = 0;
    }
    else {
      *(undefined4 *)((int)param_1 + iVar3) = *(undefined4 *)((int)param_1 + iVar3 + iVar1 * -4);
    }
    iVar7 = iVar7 + -1;
    iVar3 = iVar3 + -4;
  } while (-1 < iVar3);
  return;
}



/* ==== FUN_0042df90 @ 0042df90 ==== 
 * signature: undefined4 __cdecl FUN_0042df90(ushort * param_1, uint * param_2, int * param_3)
 * body: 0042df90-0042e15e
 */

undefined4 __cdecl FUN_0042df90(ushort *param_1,uint *param_2,int *param_3)

{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  uint local_18;
  uint local_14;
  int local_10;
  undefined4 local_c [3];
  
  uVar1 = param_1[5];
  local_14 = *(uint *)(param_1 + 1);
  local_18 = *(uint *)(param_1 + 3);
  uVar4 = uVar1 & 0x7fff;
  iVar5 = uVar4 - 0x3fff;
  local_10 = (uint)*param_1 << 0x10;
  if (iVar5 == -0x3fff) {
    iVar5 = 0;
    iVar2 = FUN_0042deb0((int *)&local_18);
    if (iVar2 == 0) {
      FUN_0042dea0(&local_18);
      uVar3 = 2;
      goto LAB_0042e111;
    }
  }
  else {
    FUN_0042de80((int)local_c,&local_18);
    iVar2 = FUN_0042dde0((int)&local_18,param_3[2]);
    if (iVar2 != 0) {
      iVar5 = uVar4 - 0x3ffe;
    }
    iVar2 = param_3[1];
    if (iVar5 < iVar2 - param_3[2]) {
      FUN_0042dea0(&local_18);
      iVar5 = 0;
      uVar3 = 2;
      goto LAB_0042e111;
    }
    if (iVar5 <= iVar2) {
      FUN_0042de80((int)&local_18,local_c);
      FUN_0042ded0(&local_18,iVar2 - iVar5);
      FUN_0042dde0((int)&local_18,param_3[2]);
      FUN_0042ded0(&local_18,param_3[3] + 1);
      iVar5 = 0;
      uVar3 = 2;
      goto LAB_0042e111;
    }
    if (*param_3 <= iVar5) {
      FUN_0042dea0(&local_18);
      local_18 = local_18 | 0x80000000;
      FUN_0042ded0(&local_18,param_3[3]);
      iVar5 = param_3[5] + *param_3;
      uVar3 = 1;
      goto LAB_0042e111;
    }
    iVar5 = param_3[5] + iVar5;
    local_18 = local_18 & 0x7fffffff;
    FUN_0042ded0(&local_18,param_3[3]);
  }
  uVar3 = 0;
LAB_0042e111:
  local_18 = iVar5 << (0x1fU - (char)param_3[3] & 0x1f) |
             -(uint)((uVar1 & 0x8000) != 0) & 0x80000000 | local_18;
  if (param_3[4] == 0x40) {
    param_2[1] = local_18;
    *param_2 = local_14;
    return uVar3;
  }
  if (param_3[4] == 0x20) {
    *param_2 = local_18;
  }
  return uVar3;
}



/* ==== FUN_0042e160 @ 0042e160 ==== 
 * signature: undefined __cdecl FUN_0042e160(ushort * param_1, uint * param_2)
 * body: 0042e160-0042e177
 */

void __cdecl FUN_0042e160(ushort *param_1,uint *param_2)

{
  FUN_0042df90(param_1,param_2,(int *)&DAT_00451028);
  return;
}



/* ==== FUN_0042e180 @ 0042e180 ==== 
 * signature: undefined __cdecl FUN_0042e180(ushort * param_1, uint * param_2)
 * body: 0042e180-0042e197
 */

void __cdecl FUN_0042e180(ushort *param_1,uint *param_2)

{
  FUN_0042df90(param_1,param_2,(int *)&DAT_00451040);
  return;
}



/* ==== FUN_0042e1a0 @ 0042e1a0 ==== 
 * signature: undefined __cdecl FUN_0042e1a0(uint * param_1, byte * param_2)
 * body: 0042e1a0-0042e1d7
 */

void __cdecl FUN_0042e1a0(uint *param_1,byte *param_2)

{
  ushort local_c [6];
  
  FUN_0042fe50(local_c,(int *)&param_2,param_2,0,0,0,0);
  FUN_0042e160(local_c,param_1);
  return;
}



/* ==== FUN_0042e1e0 @ 0042e1e0 ==== 
 * signature: undefined __cdecl FUN_0042e1e0(uint * param_1, byte * param_2)
 * body: 0042e1e0-0042e217
 */

void __cdecl FUN_0042e1e0(uint *param_1,byte *param_2)

{
  ushort local_c [6];
  
  FUN_0042fe50(local_c,(int *)&param_2,param_2,0,0,0,0);
  FUN_0042e180(local_c,param_1);
  return;
}



/* ==== FUN_0042e220 @ 0042e220 ==== 
 * signature: undefined __cdecl FUN_0042e220(char * param_1, int param_2, int param_3)
 * body: 0042e220-0042e2b0
 */

void __cdecl FUN_0042e220(char *param_1,int param_2,int param_3)

{
  char *pcVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  int iVar6;
  char *pcVar7;
  
  pcVar5 = *(char **)(param_3 + 0xc);
  pcVar7 = param_1 + 1;
  *param_1 = '0';
  pcVar1 = pcVar7;
  iVar6 = param_2;
  if (0 < param_2) {
    do {
      cVar2 = *pcVar5;
      if (cVar2 == '\0') {
        cVar2 = '0';
      }
      else {
        pcVar5 = pcVar5 + 1;
      }
      *pcVar1 = cVar2;
      pcVar1 = pcVar1 + 1;
      iVar6 = iVar6 + -1;
      param_2 = param_2 + -1;
    } while (param_2 != 0);
  }
  *pcVar1 = '\0';
  if ((-1 < iVar6) && ('4' < *pcVar5)) {
    cVar2 = pcVar1[-1];
    while (pcVar5 = pcVar1 + -1, cVar2 == '9') {
      *pcVar5 = '0';
      cVar2 = pcVar1[-2];
      pcVar1 = pcVar5;
    }
    *pcVar5 = *pcVar5 + '\x01';
  }
  if (*param_1 == '1') {
    *(int *)(param_3 + 4) = *(int *)(param_3 + 4) + 1;
    return;
  }
  uVar3 = 0xffffffff;
  do {
    pcVar5 = pcVar7;
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    pcVar5 = pcVar7 + 1;
    cVar2 = *pcVar7;
    pcVar7 = pcVar5;
  } while (cVar2 != '\0');
  uVar3 = ~uVar3;
  pcVar7 = pcVar5 + -uVar3;
  for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    *(undefined4 *)param_1 = *(undefined4 *)pcVar7;
    pcVar7 = pcVar7 + 4;
    param_1 = param_1 + 4;
  }
  for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    *param_1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
    param_1 = param_1 + 1;
  }
  return;
}



/* ==== FUN_0042e2c0 @ 0042e2c0 ==== 
 * signature: undefined * __stdcall FUN_0042e2c0(void)
 * body: 0042e2c0-0042e332
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_0042e2c0(void)

{
  undefined4 in_stack_ffffffe4;
  undefined2 uVar1;
  uint local_c;
  uint local_8;
  undefined2 local_4;
  
  uVar1 = (undefined2)((uint)in_stack_ffffffe4 >> 0x10);
  FUN_0042e340(&local_c,(uint *)&stack0x00000004);
  _DAT_00462f88 = FUN_004305e0(local_c,local_8,CONCAT22(uVar1,local_4),0x11,0,&DAT_00462f60);
  _DAT_00462f80 = (int)DAT_00462f62;
  _DAT_00462f84 = (int)DAT_00462f60;
  _DAT_00462f8c = &DAT_00462f64;
  return &DAT_00462f80;
}



/* ==== FUN_0042e340 @ 0042e340 ==== 
 * signature: undefined __cdecl FUN_0042e340(uint * param_1, uint * param_2)
 * body: 0042e340-0042e3fd
 */

void __cdecl FUN_0042e340(uint *param_1,uint *param_2)

{
  ushort uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  ushort uVar5;
  int iVar6;
  
  uVar4 = 0x80000000;
  uVar1 = *(ushort *)((int)param_2 + 6);
  uVar2 = *param_2;
  uVar3 = (uVar1 & 0x7ff0) >> 4;
  if (uVar3 == 0) {
    uVar4 = 0;
    if (((param_2[1] & 0xfffff) == 0) && (uVar2 == 0)) {
      param_1[1] = 0;
      *param_1 = 0;
      *(undefined2 *)(param_1 + 2) = 0;
      return;
    }
    iVar6 = 0x3c01;
  }
  else if (uVar3 == 0x7ff) {
    iVar6 = 0x7fff;
  }
  else {
    iVar6 = uVar3 + 0x3c00;
  }
  uVar5 = (ushort)iVar6;
  uVar3 = uVar2 >> 0x15 | (param_2[1] & 0xfffff) << 0xb | uVar4;
  param_1[1] = uVar3;
  *param_1 = uVar2 << 0xb;
  for (; uVar4 == 0; uVar4 = uVar4 & 0x80000000) {
    uVar4 = uVar3 * 2;
    uVar3 = *param_1 >> 0x1f | uVar4;
    iVar6 = iVar6 + 0xffff;
    uVar5 = (ushort)iVar6;
    param_1[1] = uVar3;
    *param_1 = *param_1 * 2;
  }
  *(ushort *)(param_1 + 2) = uVar5 | uVar1 & 0x8000;
  return;
}



/* ==== FUN_0042e400 @ 0042e400 ==== 
 * signature: undefined4 * __cdecl FUN_0042e400(undefined4 * param_1, undefined4 * param_2, uint param_3)
 * body: 0042e400-0042e45a;0042e45c-0042e462;0042e470-0042e498;0042e598-0042e5bd
 */

undefined4 * __cdecl FUN_0042e400(undefined4 *param_1,undefined4 *param_2,uint param_3)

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
          goto switchD_0042e5b7_caseD_2;
        case 3:
          goto switchD_0042e5b7_caseD_3;
        }
        goto switchD_0042e5b7_caseD_1;
      }
    }
    else {
      switch(param_3) {
      case 0:
        goto switchD_0042e5b7_caseD_0;
      case 1:
        goto switchD_0042e5b7_caseD_1;
      case 2:
        goto switchD_0042e5b7_caseD_2;
      case 3:
        goto switchD_0042e5b7_caseD_3;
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
              goto switchD_0042e5b7_caseD_2;
            case 3:
              goto switchD_0042e5b7_caseD_3;
            }
            goto switchD_0042e5b7_caseD_1;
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
              goto switchD_0042e5b7_caseD_2;
            case 3:
              goto switchD_0042e5b7_caseD_3;
            }
            goto switchD_0042e5b7_caseD_1;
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
              goto switchD_0042e5b7_caseD_2;
            case 3:
              goto switchD_0042e5b7_caseD_3;
            }
            goto switchD_0042e5b7_caseD_1;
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
switchD_0042e5b7_caseD_1:
      *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);
      return param_1;
    case 2:
switchD_0042e5b7_caseD_2:
      *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);
      *(undefined1 *)((int)puVar4 + 2) = *(undefined1 *)((int)puVar3 + 2);
      return param_1;
    case 3:
switchD_0042e5b7_caseD_3:
      *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);
      *(undefined1 *)((int)puVar4 + 2) = *(undefined1 *)((int)puVar3 + 2);
      *(undefined1 *)((int)puVar4 + 1) = *(undefined1 *)((int)puVar3 + 1);
      return param_1;
    }
switchD_0042e5b7_caseD_0:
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
        goto switchD_0042e435_caseD_2;
      case 3:
        goto switchD_0042e435_caseD_3;
      }
      goto switchD_0042e435_caseD_1;
    }
  }
  else {
    switch(param_3) {
    case 0:
      goto switchD_0042e435_caseD_0;
    case 1:
      goto switchD_0042e435_caseD_1;
    case 2:
      goto switchD_0042e435_caseD_2;
    case 3:
      goto switchD_0042e435_caseD_3;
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
            goto switchD_0042e435_caseD_2;
          case 3:
            goto switchD_0042e435_caseD_3;
          }
          goto switchD_0042e435_caseD_1;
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
            goto switchD_0042e435_caseD_2;
          case 3:
            goto switchD_0042e435_caseD_3;
          }
          goto switchD_0042e435_caseD_1;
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
            goto switchD_0042e435_caseD_2;
          case 3:
            goto switchD_0042e435_caseD_3;
          }
          goto switchD_0042e435_caseD_1;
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
switchD_0042e435_caseD_1:
    *(undefined1 *)puVar3 = *(undefined1 *)param_2;
    return param_1;
  case 2:
switchD_0042e435_caseD_2:
    *(undefined1 *)puVar3 = *(undefined1 *)param_2;
    *(undefined1 *)((int)puVar3 + 1) = *(undefined1 *)((int)param_2 + 1);
    return param_1;
  case 3:
switchD_0042e435_caseD_3:
    *(undefined1 *)puVar3 = *(undefined1 *)param_2;
    *(undefined1 *)((int)puVar3 + 1) = *(undefined1 *)((int)param_2 + 1);
    *(undefined1 *)((int)puVar3 + 2) = *(undefined1 *)((int)param_2 + 2);
    return param_1;
  }
switchD_0042e435_caseD_0:
  return param_1;
}



/* ==== FUN_0042e499 @ 0042e499 ==== 
 * signature: undefined __fastcall FUN_0042e499(uint param_1, uint param_2)
 * body: 0042e499-0042e4be
 */

void __fastcall FUN_0042e499(uint param_1,uint param_2)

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
                    /* WARNING: Could not recover jumptable at 0x0042e53f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&switchD_0042e435::switchdataD_0042e548)[param_2 & param_1])();
    return;
  default:
    for (; uVar1 != 0; uVar1 = uVar1 - 1) {
      *puVar3 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar3 = puVar3 + 1;
    }
                    /* WARNING: Could not recover jumptable at 0x0042e4b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&switchD_0042e435::switchdataD_0042e548)[param_2 & param_1])();
    return;
  }
}



/* ==== switchD_0042e44d::caseD_3 @ 0042e4c0 ==== 
 * signature: undefined caseD_3(void)
 * body: 0042e4c0-0042e4d8;0042e4fc-0042e545;0042e560-0042e56a;0042e56c-0042e57c
 */

void __fastcall switchD_0042e44d::caseD_3(uint param_1,uint param_2)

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
                    /* WARNING: Could not recover jumptable at 0x0042e53f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&switchD_0042e435::switchdataD_0042e548)[param_2 & param_1])();
    return;
  default:
    for (; uVar1 != 0; uVar1 = uVar1 - 1) {
      *puVar3 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar3 = puVar3 + 1;
    }
                    /* WARNING: Could not recover jumptable at 0x0042e4d2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&switchD_0042e435::switchdataD_0042e548)[param_2 & param_1])();
    return;
  }
}



/* ==== FUN_0042e4d9 @ 0042e4d9 ==== 
 * signature: undefined __fastcall FUN_0042e4d9(undefined4 param_1)
 * body: 0042e4d9-0042e4db
 */

/* WARNING: Control flow encountered bad instruction data */

void __fastcall FUN_0042e4d9(undefined4 param_1)

{
  int unaff_EBX;
  
  in(0x42);
  cRame5240042 = cRame5240042 + (char)((uint)param_1 >> 8);
  cRame5140042 = cRame5140042 + (char)unaff_EBX;
  cRame5040042 = cRame5040042 + (char)param_1;
  in(0x42);
  *(char *)(unaff_EBX + -0x761b71bc) = *(char *)(unaff_EBX + -0x761b71bc) + (char)param_1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== FUN_0042e546 @ 0042e546 ==== 
 * signature: undefined __fastcall FUN_0042e546(undefined4 param_1)
 * body: 0042e546-0042e547
 */

void __fastcall FUN_0042e546(undefined4 param_1)

{
  int iVar1;
  byte unaff_BL;
  int unaff_EBP;
  int unaff_ESI;
  
  iVar1 = in(0x42);
  *(char *)(iVar1 + -0x1b) = *(char *)(iVar1 + -0x1b) + (char)((uint)iVar1 >> 8);
  *(char *)(unaff_EBP + 0x42) = *(char *)(unaff_EBP + 0x42) + (char)((uint)param_1 >> 8);
  *(char *)(iVar1 + -0x74ffbd1b) = *(char *)(iVar1 + -0x74ffbd1b) + (char)iVar1;
  *(byte *)(unaff_ESI + 0x5f) = *(byte *)(unaff_ESI + 0x5f) | unaff_BL;
  return;
}



/* ==== switchD_0042e435::caseD_0 @ 0042e558 ==== 
 * signature: undefined4 __stdcall caseD_0(void)
 * body: 0042e558-0042e55e
 */

undefined4 switchD_0042e435::caseD_0(void)

{
  int unaff_EBP;
  
  return *(undefined4 *)(unaff_EBP + 8);
}



/* ==== FUN_0042e57d @ 0042e57d ==== 
 * signature: undefined4 __stdcall FUN_0042e57d(void)
 * body: 0042e57d-0042e596
 */

undefined4 FUN_0042e57d(void)

{
  int unaff_EBP;
  undefined1 *unaff_ESI;
  undefined1 *unaff_EDI;
  
  *unaff_EDI = *unaff_ESI;
  unaff_EDI[1] = unaff_ESI[1];
  unaff_EDI[2] = unaff_ESI[2];
  return *(undefined4 *)(unaff_EBP + 8);
}



/* ==== FUN_0042e5be @ 0042e5be ==== 
 * signature: undefined __fastcall FUN_0042e5be(int param_1)
 * body: 0042e5be-0042e5c8
 */

void __fastcall FUN_0042e5be(int param_1)

{
                    /* WARNING: Could not recover jumptable at 0x0042e5c2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&PTR_caseD_0_0042e690)[-param_1])();
  return;
}



/* ==== FUN_0042e5c9 @ 0042e5c9 ==== 
 * signature: undefined4 __fastcall FUN_0042e5c9(int param_1)
 * body: 0042e5c9-0042e5ea;0042e5f8-0042e614
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING (jumptable): Stack frame is not setup normally: Input value of stackpointer is not used
    */

undefined4 __fastcall FUN_0042e5c9(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  int unaff_EBP;
  undefined4 *unaff_ESI;
  undefined4 *unaff_EDI;
  
  switch(param_1) {
  case 0:
    goto switchD_0042e5b7_caseD_0;
  case 1:
switchD_0042e5b7_caseD_1:
    *(undefined1 *)((int)unaff_EDI + 3) = *(undefined1 *)((int)unaff_ESI + 3);
    return *(undefined4 *)(unaff_EBP + 8);
  case 2:
switchD_0042e5b7_caseD_2:
    *(undefined1 *)((int)unaff_EDI + 3) = *(undefined1 *)((int)unaff_ESI + 3);
    *(undefined1 *)((int)unaff_EDI + 2) = *(undefined1 *)((int)unaff_ESI + 2);
    return *(undefined4 *)(unaff_EBP + 8);
  case 3:
switchD_0042e5b7_caseD_3:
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
LAB_0042e5c0:
                    /* WARNING: Could not recover jumptable at 0x0042e5c2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar1 = (*(code *)(&PTR_caseD_0_0042e690)[-(uVar2 >> 2)])();
        return uVar1;
      }
      for (; uVar3 != 0; uVar3 = uVar3 - 1) {
        *unaff_EDI = *unaff_ESI;
        unaff_ESI = unaff_ESI + -1;
        unaff_EDI = unaff_EDI + -1;
      }
      switch(uVar2 & 3) {
      case 1:
        goto switchD_0042e5b7_caseD_1;
      case 2:
        goto switchD_0042e5b7_caseD_2;
      case 3:
        goto switchD_0042e5b7_caseD_3;
      }
      break;
    case 2:
      *(undefined1 *)((int)unaff_EDI + 3) = *(undefined1 *)((int)unaff_ESI + 3);
      uVar3 = uVar2 >> 2;
      *(undefined1 *)((int)unaff_EDI + 2) = *(undefined1 *)((int)unaff_ESI + 2);
      unaff_ESI = (undefined4 *)((int)unaff_ESI + -2);
      unaff_EDI = (undefined4 *)((int)unaff_EDI + -2);
      if (uVar3 < 8) goto LAB_0042e5c0;
      for (; uVar3 != 0; uVar3 = uVar3 - 1) {
        *unaff_EDI = *unaff_ESI;
        unaff_ESI = unaff_ESI + -1;
        unaff_EDI = unaff_EDI + -1;
      }
      switch(uVar2 & 3) {
      case 1:
        goto switchD_0042e5b7_caseD_1;
      case 2:
        goto switchD_0042e5b7_caseD_2;
      case 3:
        goto switchD_0042e5b7_caseD_3;
      }
      break;
    case 3:
      *(undefined1 *)((int)unaff_EDI + 3) = *(undefined1 *)((int)unaff_ESI + 3);
      *(undefined1 *)((int)unaff_EDI + 2) = *(undefined1 *)((int)unaff_ESI + 2);
      uVar3 = uVar2 >> 2;
      *(undefined1 *)((int)unaff_EDI + 1) = *(undefined1 *)((int)unaff_ESI + 1);
      unaff_ESI = (undefined4 *)((int)unaff_ESI + -3);
      unaff_EDI = (undefined4 *)((int)unaff_EDI + -3);
      if (uVar3 < 8) goto LAB_0042e5c0;
      for (; uVar3 != 0; uVar3 = uVar3 - 1) {
        *unaff_EDI = *unaff_ESI;
        unaff_ESI = unaff_ESI + -1;
        unaff_EDI = unaff_EDI + -1;
      }
      switch(uVar2 & 3) {
      case 1:
        goto switchD_0042e5b7_caseD_1;
      case 2:
        goto switchD_0042e5b7_caseD_2;
      case 3:
        goto switchD_0042e5b7_caseD_3;
      }
    }
switchD_0042e5b7_caseD_0:
    return *(undefined4 *)(unaff_EBP + 8);
  }
}



/* ==== FUN_0042e615 @ 0042e615 ==== 
 * signature: undefined __fastcall FUN_0042e615(uint param_1, uint param_2)
 * body: 0042e615-0042e63e
 */

void __fastcall FUN_0042e615(uint param_1,uint param_2)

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
                    /* WARNING: Could not recover jumptable at 0x0042e6d7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&switchD_0042e5b7::switchdataD_0042e6e0)[param_2 & param_1])();
    return;
  default:
    for (; uVar1 != 0; uVar1 = uVar1 - 1) {
      *puVar3 = *puVar2;
      puVar2 = puVar2 + -1;
      puVar3 = puVar3 + -1;
    }
                    /* WARNING: Could not recover jumptable at 0x0042e638. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&switchD_0042e5b7::switchdataD_0042e6e0)[param_2 & param_1])();
    return;
  }
}



/* ==== switchD_0042e5dd::caseD_3 @ 0042e640 ==== 
 * signature: undefined caseD_3(void)
 * body: 0042e640-0042e670;0042e694-0042e6dd;0042e6f8-0042e704;0042e71c-0042e734
 */

void __fastcall switchD_0042e5dd::caseD_3(uint param_1,uint param_2)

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
                    /* WARNING: Could not recover jumptable at 0x0042e6d7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&switchD_0042e5b7::switchdataD_0042e6e0)[param_2 & param_1])();
    return;
  default:
    for (; uVar1 != 0; uVar1 = uVar1 - 1) {
      *puVar3 = *puVar2;
      puVar2 = puVar2 + -1;
      puVar3 = puVar3 + -1;
    }
                    /* WARNING: Could not recover jumptable at 0x0042e66a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&switchD_0042e5b7::switchdataD_0042e6e0)[param_2 & param_1])();
    return;
  }
}



/* ==== FUN_0042e671 @ 0042e671 ==== 
 * signature: undefined __fastcall FUN_0042e671(undefined4 param_1, char param_2)
 * body: 0042e671-0042e673
 */

/* WARNING: Control flow encountered bad instruction data */

void __fastcall FUN_0042e671(undefined4 param_1,char param_2)

{
  char *pcVar1;
  char cVar2;
  undefined4 unaff_EBX;
  int unaff_ESI;
  
  out(0x42,0);
  *(char *)(unaff_ESI + -0x195bffbe) = *(char *)(unaff_ESI + -0x195bffbe) + (char)unaff_EBX;
  *(char *)(unaff_ESI + -0x194bffbe) =
       *(char *)(unaff_ESI + -0x194bffbe) + (char)((uint)param_1 >> 8);
  cVar2 = (char)((uint)unaff_EBX >> 8);
  *(char *)(unaff_ESI + -0x193bffbe) = *(char *)(unaff_ESI + -0x193bffbe) + cVar2;
  out(0x42,0);
  pcVar1 = (char *)(CONCAT22((short)((uint)unaff_EBX >> 0x10),
                             CONCAT11(cVar2 + param_2 + '\x03',(char)unaff_EBX)) + -0x76e371bc);
  *pcVar1 = *pcVar1 + (char)param_1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== FUN_0042e6de @ 0042e6de ==== 
 * signature: undefined __stdcall FUN_0042e6de(void)
 * body: 0042e6de-0042e6df
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_0042e6de(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== switchD_0042e5b7::caseD_0 @ 0042e6f0 ==== 
 * signature: undefined4 __stdcall caseD_0(void)
 * body: 0042e6f0-0042e6f6
 */

undefined4 switchD_0042e5b7::caseD_0(void)

{
  int unaff_EBP;
  
  return *(undefined4 *)(unaff_EBP + 8);
}



/* ==== FUN_0042e705 @ 0042e705 ==== 
 * signature: undefined4 __stdcall FUN_0042e705(void)
 * body: 0042e705-0042e71a
 */

undefined4 FUN_0042e705(void)

{
  int unaff_EBP;
  int unaff_ESI;
  int unaff_EDI;
  
  *(undefined1 *)(unaff_EDI + 3) = *(undefined1 *)(unaff_ESI + 3);
  *(undefined1 *)(unaff_EDI + 2) = *(undefined1 *)(unaff_ESI + 2);
  return *(undefined4 *)(unaff_EBP + 8);
}



/* ==== FUN_0042e740 @ 0042e740 ==== 
 * signature: undefined __stdcall FUN_0042e740(void)
 * body: 0042e740-0042e74a
 */

void FUN_0042e740(void)

{
  __amsg_exit(2);
  return;
}



/* ==== FUN_0042e750 @ 0042e750 ==== 
 * signature: int __cdecl FUN_0042e750(LPSTR param_1, WCHAR param_2)
 * body: 0042e750-0042e7c0
 */

int __cdecl FUN_0042e750(LPSTR param_1,WCHAR param_2)

{
  LPSTR lpMultiByteStr;
  int iVar1;
  
  lpMultiByteStr = param_1;
  if (param_1 == (LPSTR)0x0) {
    return 0;
  }
  if (DAT_00463058 == 0) {
    if ((ushort)param_2 < 0x100) {
      *param_1 = (CHAR)param_2;
      return 1;
    }
  }
  else {
    param_1 = (LPSTR)0x0;
    iVar1 = WideCharToMultiByte(DAT_00463068,0x220,&param_2,1,lpMultiByteStr,DAT_0044ed6c,
                                (LPCSTR)0x0,(LPBOOL)&param_1);
    if ((iVar1 != 0) && (param_1 == (LPSTR)0x0)) {
      return iVar1;
    }
  }
  DAT_00462c80 = 0x2a;
  return -1;
}



/* ==== __aulldiv @ 0042e7d0 ==== 
 * signature: undefined8 __stdcall __aulldiv(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 0042e7d0-0042e837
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



/* ==== __aullrem @ 0042e840 ==== 
 * signature: undefined8 __stdcall __aullrem(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 0042e840-0042e8b4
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



/* ==== FUN_0042e8c0 @ 0042e8c0 ==== 
 * signature: undefined __stdcall FUN_0042e8c0(void)
 * body: 0042e8c0-0042e8d4
 */

void FUN_0042e8c0(void)

{
  if (DAT_00463048 == 0) {
    FUN_0042e8e0();
    DAT_00463048 = DAT_00463048 + 1;
  }
  return;
}



/* ==== FUN_0042e8e0 @ 0042e8e0 ==== 
 * signature: undefined __stdcall FUN_0042e8e0(void)
 * body: 0042e8e0-0042eb8a
 */

void FUN_0042e8e0(void)

{
  byte bVar1;
  byte bVar2;
  byte *pbVar3;
  DWORD DVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  byte *pbVar8;
  byte *pbVar9;
  bool bVar10;
  
  DAT_00462f90 = 0;
  DAT_00451108 = 0xffffffff;
  DAT_004510f8 = 0xffffffff;
  pbVar3 = (byte *)FUN_004295f0(&DAT_00433798);
  if (pbVar3 == (byte *)0x0) {
    DVar4 = GetTimeZoneInformation((LPTIME_ZONE_INFORMATION)&DAT_00462f98);
    if (DVar4 != 0xffffffff) {
      DAT_00462f90 = 1;
      DAT_00451060 = DAT_00462f98 * 0x3c;
      if (DAT_00462fde != 0) {
        DAT_00451060 = DAT_00451060 + DAT_00462fec * 0x3c;
      }
      if ((DAT_00463032 == 0) || (DAT_00463040 == 0)) {
        DAT_00451064 = 0;
        DAT_00451068 = 0;
      }
      else {
        DAT_00451064 = 1;
        DAT_00451068 = (DAT_00463040 - DAT_00462fec) * 0x3c;
      }
      FUN_00430970(PTR_DAT_004510f0,(LPCWSTR)&DAT_00462f9c,0x40);
      FUN_00430970(PTR_DAT_004510f4,(LPCWSTR)&DAT_00462ff0,0x40);
      PTR_DAT_004510f4[0x3f] = 0;
      PTR_DAT_004510f0[0x3f] = 0;
      return;
    }
  }
  else if (*pbVar3 != 0) {
    pbVar8 = pbVar3;
    pbVar9 = DAT_00463044;
    if (DAT_00463044 != (byte *)0x0) {
      do {
        bVar1 = *pbVar8;
        bVar10 = bVar1 < *pbVar9;
        if (bVar1 != *pbVar9) {
LAB_0042ea23:
          iVar5 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
          goto LAB_0042ea28;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar8[1];
        bVar10 = bVar1 < pbVar9[1];
        if (bVar1 != pbVar9[1]) goto LAB_0042ea23;
        pbVar8 = pbVar8 + 2;
        pbVar9 = pbVar9 + 2;
      } while (bVar1 != 0);
      iVar5 = 0;
LAB_0042ea28:
      if (iVar5 == 0) {
        return;
      }
    }
    FUN_00429510(DAT_00463044);
    uVar6 = 0xffffffff;
    pbVar8 = pbVar3;
    do {
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      bVar1 = *pbVar8;
      pbVar8 = pbVar8 + 1;
    } while (bVar1 != 0);
    DAT_00463044 = (byte *)FUN_0042d930(~uVar6);
    if (DAT_00463044 != (byte *)0x0) {
      uVar6 = 0xffffffff;
      pbVar8 = pbVar3;
      do {
        pbVar9 = pbVar8;
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        pbVar9 = pbVar8 + 1;
        bVar1 = *pbVar8;
        pbVar8 = pbVar9;
      } while (bVar1 != 0);
      uVar6 = ~uVar6;
      pbVar8 = pbVar9 + -uVar6;
      pbVar9 = DAT_00463044;
      for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
        *(undefined4 *)pbVar9 = *(undefined4 *)pbVar8;
        pbVar8 = pbVar8 + 4;
        pbVar9 = pbVar9 + 4;
      }
      for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *pbVar9 = *pbVar8;
        pbVar8 = pbVar8 + 1;
        pbVar9 = pbVar9 + 1;
      }
      _strncpy(PTR_DAT_004510f0,(char *)pbVar3,3);
      pbVar8 = pbVar3 + 3;
      PTR_DAT_004510f0[3] = 0;
      bVar1 = *pbVar8;
      if (bVar1 == 0x2d) {
        pbVar8 = pbVar3 + 4;
      }
      iVar5 = FUN_00429430(pbVar8);
      DAT_00451060 = iVar5 * 0xe10;
      for (; (bVar2 = *pbVar8, bVar2 == 0x2b || (('/' < (char)bVar2 && ((char)bVar2 < ':'))));
          pbVar8 = pbVar8 + 1) {
      }
      if (*pbVar8 == 0x3a) {
        pbVar8 = pbVar8 + 1;
        iVar5 = FUN_00429430(pbVar8);
        DAT_00451060 = DAT_00451060 + iVar5 * 0x3c;
        bVar2 = *pbVar8;
        while (('/' < (char)bVar2 && ((char)bVar2 < ':'))) {
          pbVar3 = pbVar8 + 1;
          pbVar8 = pbVar8 + 1;
          bVar2 = *pbVar3;
        }
        if (*pbVar8 == 0x3a) {
          pbVar8 = pbVar8 + 1;
          iVar5 = FUN_00429430(pbVar8);
          DAT_00451060 = DAT_00451060 + iVar5;
          bVar2 = *pbVar8;
          while (('/' < (char)bVar2 && ((char)bVar2 < ':'))) {
            pbVar3 = pbVar8 + 1;
            pbVar8 = pbVar8 + 1;
            bVar2 = *pbVar3;
          }
        }
      }
      if (bVar1 == 0x2d) {
        DAT_00451060 = -DAT_00451060;
      }
      DAT_00451064 = (int)(char)*pbVar8;
      if (DAT_00451064 != 0) {
        _strncpy(PTR_DAT_004510f4,(char *)pbVar8,3);
        PTR_DAT_004510f4[3] = 0;
        return;
      }
      *PTR_DAT_004510f4 = 0;
    }
  }
  return;
}



/* ==== FUN_0042eb90 @ 0042eb90 ==== 
 * signature: bool __cdecl FUN_0042eb90(int * param_1)
 * body: 0042eb90-0042edf8
 */

bool __cdecl FUN_0042eb90(int *param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  
  if (DAT_00451064 == 0) {
    return false;
  }
  uVar7 = param_1[5];
  if ((uVar7 == DAT_004510f8) && (uVar7 == DAT_00451108)) goto LAB_0042ed64;
  if (DAT_00462f90 == 0) {
    FUN_0042ee00(1,1,uVar7,4,1,0,0,2,0,0,0);
    uVar7 = param_1[5];
    uVar11 = 0;
    uVar3 = 0;
    uVar10 = 0;
    uVar4 = 2;
    uVar1 = 0;
    uVar9 = 5;
    uVar8 = 10;
LAB_0042ed58:
    uVar5 = 0;
    iVar6 = 1;
  }
  else {
    if (DAT_00463030 != 0) {
      uVar10 = (uint)DAT_00463034._2_2_;
      uVar3 = 0;
      uVar1 = 0;
    }
    else {
      uVar3 = DAT_00463034 & 0xffff;
      uVar10 = 0;
      uVar1 = (uint)DAT_00463034._2_2_;
    }
    FUN_0042ee00(1,(uint)(DAT_00463030 == 0),uVar7,(uint)DAT_00463032,uVar1,uVar3,uVar10,
                 DAT_00463038 & 0xffff,DAT_00463038 >> 0x10,DAT_0046303c & 0xffff,
                 DAT_0046303c >> 0x10);
    if (DAT_00462fdc == 0) {
      uVar11 = (uint)DAT_00462fe8._2_2_;
      uVar3 = DAT_00462fe8 & 0xffff;
      uVar10 = (uint)DAT_00462fe4._2_2_;
      uVar4 = DAT_00462fe4 & 0xffff;
      uVar1 = DAT_00462fe0 & 0xffff;
      uVar9 = (uint)DAT_00462fe0._2_2_;
      uVar8 = (uint)DAT_00462fde;
      uVar7 = param_1[5];
      goto LAB_0042ed58;
    }
    uVar11 = (uint)DAT_00462fe8._2_2_;
    uVar3 = DAT_00462fe8 & 0xffff;
    uVar10 = (uint)DAT_00462fe4._2_2_;
    uVar5 = (uint)DAT_00462fe0._2_2_;
    uVar4 = DAT_00462fe4 & 0xffff;
    uVar7 = param_1[5];
    uVar8 = (uint)DAT_00462fde;
    uVar1 = 0;
    uVar9 = 0;
    iVar6 = 0;
  }
  FUN_0042ee00(0,iVar6,uVar7,uVar8,uVar9,uVar1,uVar5,uVar4,uVar10,uVar3,uVar11);
LAB_0042ed64:
  iVar6 = param_1[7];
  if (DAT_004510fc < DAT_0045110c) {
    if ((iVar6 < DAT_004510fc) || (DAT_0045110c < iVar6)) {
      return false;
    }
    if ((DAT_004510fc < iVar6) && (iVar6 < DAT_0045110c)) {
      return true;
    }
  }
  else {
    if ((iVar6 < DAT_0045110c) || (DAT_004510fc < iVar6)) {
      return true;
    }
    if ((DAT_0045110c < iVar6) && (iVar6 < DAT_004510fc)) {
      return false;
    }
  }
  iVar2 = (*param_1 + (param_1[1] + param_1[2] * 0x3c) * 0x3c) * 1000;
  if (iVar6 != DAT_004510fc) {
    return iVar2 < DAT_00451110;
  }
  return DAT_00451100 <= iVar2;
}



/* ==== FUN_0042ee00 @ 0042ee00 ==== 
 * signature: undefined __cdecl FUN_0042ee00(int param_1, int param_2, uint param_3, int param_4, int param_5, int param_6, int param_7, int param_8, int param_9, int param_10, int param_11)
 * body: 0042ee00-0042ef9b
 */

void __cdecl
FUN_0042ee00(int param_1,int param_2,uint param_3,int param_4,int param_5,int param_6,int param_7,
            int param_8,int param_9,int param_10,int param_11)

{
  int iVar1;
  int iVar2;
  
  if (param_2 == 1) {
    if ((param_3 & 3) == 0) {
      iVar1 = *(int *)(&DAT_00451114 + param_4 * 4);
    }
    else {
      iVar1 = *(int *)(&DAT_0045114c + param_4 * 4);
    }
    iVar2 = (int)(((int)(param_3 - 1) >> 2) + -0x63db + param_3 * 0x16d + iVar1 + 1) % 7;
    if (iVar2 < param_6) {
      iVar1 = iVar1 + -6 + (param_5 * 7 - iVar2) + param_6;
    }
    else {
      iVar1 = iVar1 + 1 + (param_5 * 7 - iVar2) + param_6;
    }
    if (param_5 == 5) {
      if ((param_3 & 3) == 0) {
        iVar2 = *(int *)(&DAT_00451118 + param_4 * 4);
      }
      else {
        iVar2 = *(int *)(&DAT_00451150 + param_4 * 4);
      }
      if (iVar2 < iVar1) {
        iVar1 = iVar1 + -7;
      }
    }
  }
  else {
    if ((param_3 & 3) == 0) {
      iVar1 = *(int *)(&DAT_00451114 + param_4 * 4);
    }
    else {
      iVar1 = *(int *)(&DAT_0045114c + param_4 * 4);
    }
    iVar1 = iVar1 + param_7;
  }
  if (param_1 == 1) {
    DAT_004510fc = iVar1;
    DAT_004510f8 = param_3;
    DAT_00451100 = param_11 + (param_10 + (param_9 + param_8 * 0x3c) * 0x3c) * 1000;
    return;
  }
  DAT_0045110c = iVar1;
  DAT_00451110 = param_11 + (param_10 + (param_9 + param_8 * 0x3c) * 0x3c + DAT_00451068) * 1000;
  if (DAT_00451110 < 0) {
    DAT_00451108 = param_3;
    DAT_00451110 = DAT_00451110 + 86399999;
    return;
  }
  if (86399999 < DAT_00451110) {
    DAT_00451110 = DAT_00451110 + -86399999;
  }
  DAT_00451108 = param_3;
  return;
}



/* ==== FUN_0042efa0 @ 0042efa0 ==== 
 * signature: int __cdecl FUN_0042efa0(short * param_1)
 * body: 0042efa0-0042efbd
 */

int __cdecl FUN_0042efa0(short *param_1)

{
  short sVar1;
  short *psVar2;
  
  sVar1 = *param_1;
  psVar2 = param_1;
  while (psVar2 = psVar2 + 1, sVar1 != 0) {
    sVar1 = *psVar2;
  }
  return ((int)psVar2 - (int)param_1 >> 1) + -1;
}



/* ==== FUN_0042efc0 @ 0042efc0 ==== 
 * signature: int __cdecl FUN_0042efc0(undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 0042efc0-0042f04e
 */

int __cdecl FUN_0042efc0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  HMODULE hModule;
  int iVar1;
  
  iVar1 = 0;
  if (DAT_0046306c != (FARPROC)0x0) {
LAB_0042f010:
    if (DAT_00463070 != (FARPROC)0x0) {
      iVar1 = (*DAT_00463070)();
    }
    if ((iVar1 != 0) && (DAT_00463074 != (FARPROC)0x0)) {
      iVar1 = (*DAT_00463074)(iVar1);
    }
    iVar1 = (*DAT_0046306c)(iVar1,param_1,param_2,param_3);
    return iVar1;
  }
  hModule = LoadLibraryA("user32.dll");
  if (hModule != (HMODULE)0x0) {
    DAT_0046306c = GetProcAddress(hModule,"MessageBoxA");
    if (DAT_0046306c != (FARPROC)0x0) {
      DAT_00463070 = GetProcAddress(hModule,"GetActiveWindow");
      DAT_00463074 = GetProcAddress(hModule,"GetLastActivePopup");
      goto LAB_0042f010;
    }
  }
  return 0;
}



/* ==== FUN_0042f050 @ 0042f050 ==== 
 * signature: BOOL __cdecl FUN_0042f050(DWORD param_1, LPCSTR param_2, int param_3, LPWORD param_4, UINT param_5, LCID param_6)
 * body: 0042f050-0042f17c
 */

BOOL __cdecl
FUN_0042f050(DWORD param_1,LPCSTR param_2,int param_3,LPWORD param_4,UINT param_5,LCID param_6)

{
  BOOL BVar1;
  int iVar2;
  LPCWSTR lpWideCharStr;
  WORD local_2;
  
  lpWideCharStr = (LPCWSTR)0x0;
  if (DAT_0046307c == 0) {
    BVar1 = GetStringTypeA(0,1,"",1,&local_2);
    if (BVar1 == 0) {
      BVar1 = GetStringTypeW(1,L"",1,&local_2);
      if (BVar1 == 0) {
        return 0;
      }
      DAT_0046307c = 1;
    }
    else {
      DAT_0046307c = 2;
    }
  }
  if (DAT_0046307c == 2) {
    if (param_6 == 0) {
      param_6 = DAT_00463058;
    }
    BVar1 = GetStringTypeA(param_6,param_1,param_2,param_3,param_4);
    return BVar1;
  }
  param_6 = DAT_0046307c;
  if (DAT_0046307c == 1) {
    param_6 = 0;
    if (param_5 == 0) {
      param_5 = DAT_00463068;
    }
    iVar2 = MultiByteToWideChar(param_5,9,param_2,param_3,(LPWSTR)0x0,0);
    if (iVar2 != 0) {
      lpWideCharStr = (LPCWSTR)FUN_0042f750(2,iVar2);
      if (lpWideCharStr != (LPCWSTR)0x0) {
        iVar2 = MultiByteToWideChar(param_5,1,param_2,param_3,lpWideCharStr,iVar2);
        if (iVar2 != 0) {
          BVar1 = GetStringTypeW(param_1,lpWideCharStr,iVar2,param_4);
          FUN_00429510((undefined *)lpWideCharStr);
          return BVar1;
        }
      }
    }
    FUN_00429510((undefined *)lpWideCharStr);
  }
  return param_6;
}



/* ==== FUN_0042f180 @ 0042f180 ==== 
 * signature: int __cdecl FUN_0042f180(LCID param_1, DWORD param_2, byte * param_3, LPWSTR param_4, byte * param_5, int param_6, UINT param_7)
 * body: 0042f180-0042f444
 */

int __cdecl
FUN_0042f180(LCID param_1,DWORD param_2,byte *param_3,LPWSTR param_4,byte *param_5,int param_6,
            UINT param_7)

{
  int iVar1;
  LPWSTR cbMultiByte;
  BOOL BVar2;
  BYTE *pBVar3;
  PCNZWCH lpWideCharStr;
  int iVar4;
  int iVar5;
  int local_18;
  _cpinfo local_14;
  
  if (DAT_00463084 == 0) {
    iVar1 = CompareStringA(0,0,"",1,"",1);
    if (iVar1 == 0) {
      iVar1 = CompareStringW(0,0,L"",1,L"",1);
      if (iVar1 == 0) {
        return 0;
      }
      DAT_00463084 = 1;
    }
    else {
      DAT_00463084 = 2;
    }
  }
  cbMultiByte = param_4;
  if (0 < (int)param_4) {
    cbMultiByte = (LPWSTR)FUN_0042fc20((char *)param_3,(int)param_4);
  }
  if (0 < param_6) {
    param_6 = FUN_0042fc20((char *)param_5,param_6);
  }
  if (DAT_00463084 == 2) {
    iVar1 = CompareStringA(param_1,param_2,(PCNZCH)param_3,(int)cbMultiByte,(PCNZCH)param_5,param_6)
    ;
    return iVar1;
  }
  local_18 = DAT_00463084;
  if (DAT_00463084 == 1) {
    local_18 = 0;
    param_4 = (LPWSTR)0x0;
    if (param_7 == 0) {
      param_7 = DAT_00463068;
    }
    if ((cbMultiByte == (LPWSTR)0x0) || (param_6 == 0)) {
      if (cbMultiByte == (LPWSTR)param_6) {
        return 2;
      }
      if (1 < param_6) {
        return 1;
      }
      if (1 < (int)cbMultiByte) {
        return 3;
      }
      BVar2 = GetCPInfo(param_7,&local_14);
      if (BVar2 == 0) {
        return 0;
      }
      if (0 < (int)cbMultiByte) {
        if (local_14.MaxCharSize < 2) {
          return 3;
        }
        pBVar3 = local_14.LeadByte;
        while( true ) {
          if ((local_14.LeadByte[0] == 0) || (pBVar3[1] == 0)) {
            return 3;
          }
          if ((*pBVar3 <= *param_3) && (*param_3 <= pBVar3[1])) break;
          local_14.LeadByte[0] = pBVar3[2];
          pBVar3 = pBVar3 + 2;
        }
        return 2;
      }
      if (0 < param_6) {
        if (local_14.MaxCharSize < 2) {
          return 1;
        }
        pBVar3 = local_14.LeadByte;
        while( true ) {
          if ((local_14.LeadByte[0] == 0) || (pBVar3[1] == 0)) {
            return 1;
          }
          if ((*pBVar3 <= *param_5) && (*param_5 <= pBVar3[1])) break;
          local_14.LeadByte[0] = pBVar3[2];
          pBVar3 = pBVar3 + 2;
        }
        return 2;
      }
    }
    iVar1 = MultiByteToWideChar(param_7,9,(LPCSTR)param_3,(int)cbMultiByte,(LPWSTR)0x0,0);
    if (iVar1 == 0) {
      return 0;
    }
    lpWideCharStr = (PCNZWCH)FUN_0042d930(iVar1 * 2);
    if (lpWideCharStr == (PCNZWCH)0x0) {
      return 0;
    }
    iVar4 = MultiByteToWideChar(param_7,1,(LPCSTR)param_3,(int)cbMultiByte,lpWideCharStr,iVar1);
    if ((((iVar4 != 0) &&
         (iVar4 = MultiByteToWideChar(param_7,9,(LPCSTR)param_5,param_6,(LPWSTR)0x0,0), iVar4 != 0))
        && (param_4 = (LPWSTR)FUN_0042d930(iVar4 * 2), param_4 != (LPWSTR)0x0)) &&
       (iVar5 = MultiByteToWideChar(param_7,1,(LPCSTR)param_5,param_6,param_4,iVar4), iVar5 != 0)) {
      local_18 = CompareStringW(param_1,param_2,lpWideCharStr,iVar1,param_4,iVar4);
    }
    FUN_00429510((undefined *)lpWideCharStr);
    FUN_00429510((undefined *)param_4);
  }
  return local_18;
}



/* ==== FUN_0042f450 @ 0042f450 ==== 
 * signature: undefined4 __cdecl FUN_0042f450(byte * param_1, int param_2)
 * body: 0042f450-0042f652
 */

undefined4 __cdecl FUN_0042f450(byte *param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  int *piVar3;
  byte *pbVar4;
  int iVar5;
  LPWSTR pWVar6;
  int *piVar7;
  uint uVar8;
  uint uVar9;
  byte *pbVar10;
  byte *pbVar11;
  bool bVar12;
  
  if (param_1 == (byte *)0x0) {
    return 0xffffffff;
  }
  pbVar4 = FUN_00430d40(param_1,0x3d);
  if (pbVar4 == (byte *)0x0) {
    return 0xffffffff;
  }
  if (param_1 == pbVar4) {
    return 0xffffffff;
  }
  bVar12 = pbVar4[1] == 0;
  if (DAT_00462ca8 == DAT_00462cac) {
    DAT_00462ca8 = FUN_0042f6e0(DAT_00462ca8);
  }
  if (DAT_00462ca8 == (int *)0x0) {
    if ((param_2 == 0) || (DAT_00462cb0 == (undefined4 *)0x0)) {
      if (bVar12) {
        return 0;
      }
      DAT_00462ca8 = (int *)FUN_0042d930(4);
      if (DAT_00462ca8 == (int *)0x0) {
        return 0xffffffff;
      }
      *DAT_00462ca8 = 0;
      if (DAT_00462cb0 == (undefined4 *)0x0) {
        DAT_00462cb0 = (undefined4 *)FUN_0042d930(4);
        if (DAT_00462cb0 == (undefined4 *)0x0) {
          return 0xffffffff;
        }
        *DAT_00462cb0 = 0;
      }
    }
    else {
      iVar5 = FUN_0042d0b0();
      if (iVar5 != 0) {
        return 0xffffffff;
      }
    }
  }
  piVar7 = DAT_00462ca8;
  pWVar6 = (LPWSTR)(pbVar4 + -(int)param_1);
  iVar5 = FUN_0042f660(param_1,pWVar6);
  if ((iVar5 < 0) || (*piVar7 == 0)) {
    if (bVar12) {
      return 0;
    }
    if (iVar5 < 0) {
      iVar5 = -iVar5;
    }
    piVar7 = FUN_00430ba0(piVar7,iVar5 * 4 + 8);
    if (piVar7 == (int *)0x0) {
      return 0xffffffff;
    }
    piVar7[iVar5] = (int)param_1;
    piVar7[iVar5 + 1] = 0;
    DAT_00462ca8 = piVar7;
  }
  else if (bVar12) {
    FUN_00429510((undefined *)piVar7[iVar5]);
    iVar2 = piVar7[iVar5];
    piVar3 = piVar7 + iVar5;
    while (iVar2 != 0) {
      *piVar3 = piVar3[1];
      iVar5 = iVar5 + 1;
      iVar2 = piVar3[1];
      piVar3 = piVar3 + 1;
    }
    piVar7 = FUN_00430ba0(piVar7,iVar5 * 4);
    if (piVar7 != (int *)0x0) {
      DAT_00462ca8 = piVar7;
    }
  }
  else {
    piVar7[iVar5] = (int)param_1;
  }
  if (param_2 != 0) {
    uVar8 = 0xffffffff;
    pbVar4 = param_1;
    do {
      if (uVar8 == 0) break;
      uVar8 = uVar8 - 1;
      bVar1 = *pbVar4;
      pbVar4 = pbVar4 + 1;
    } while (bVar1 != 0);
    pbVar4 = (byte *)FUN_0042d930(~uVar8 + 1);
    if (pbVar4 != (byte *)0x0) {
      uVar8 = 0xffffffff;
      do {
        pbVar10 = param_1;
        if (uVar8 == 0) break;
        uVar8 = uVar8 - 1;
        pbVar10 = param_1 + 1;
        bVar1 = *param_1;
        param_1 = pbVar10;
      } while (bVar1 != 0);
      uVar8 = ~uVar8;
      pbVar10 = pbVar10 + -uVar8;
      pbVar11 = pbVar4;
      for (uVar9 = uVar8 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
        *(undefined4 *)pbVar11 = *(undefined4 *)pbVar10;
        pbVar10 = pbVar10 + 4;
        pbVar11 = pbVar11 + 4;
      }
      for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
        *pbVar11 = *pbVar10;
        pbVar10 = pbVar10 + 1;
        pbVar11 = pbVar11 + 1;
      }
      pbVar4[(int)pWVar6] = 0;
      SetEnvironmentVariableA
                ((LPCSTR)pbVar4,(LPCSTR)(~-(uint)bVar12 & (uint)(pbVar4 + 1 + (int)pWVar6)));
      FUN_00429510(pbVar4);
      return 0;
    }
  }
  return 0;
}



/* ==== FUN_0042f660 @ 0042f660 ==== 
 * signature: int __cdecl FUN_0042f660(byte * param_1, LPWSTR param_2)
 * body: 0042f660-0042f6d3
 */

int __cdecl FUN_0042f660(byte *param_1,LPWSTR param_2)

{
  byte *pbVar1;
  int iVar2;
  int *piVar3;
  
  pbVar1 = (byte *)*DAT_00462ca8;
  piVar3 = DAT_00462ca8;
  if (pbVar1 == (byte *)0x0) {
    return 0;
  }
  while ((iVar2 = FUN_0042d070(param_1,pbVar1,param_2), iVar2 != 0 ||
         ((*(char *)(*piVar3 + (int)param_2) != '=' && (*(char *)(*piVar3 + (int)param_2) != '\0')))
         )) {
    pbVar1 = (byte *)piVar3[1];
    piVar3 = piVar3 + 1;
    if (pbVar1 == (byte *)0x0) {
      return -((int)piVar3 - (int)DAT_00462ca8 >> 2);
    }
  }
  return (int)piVar3 - (int)DAT_00462ca8 >> 2;
}



/* ==== FUN_0042f6e0 @ 0042f6e0 ==== 
 * signature: undefined4 * __cdecl FUN_0042f6e0(int * param_1)
 * body: 0042f6e0-0042f74e
 */

undefined4 * __cdecl FUN_0042f6e0(int *param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  char *pcVar4;
  int iVar5;
  undefined4 *puVar6;
  
  iVar5 = 0;
  if (param_1 != (int *)0x0) {
    iVar1 = *param_1;
    piVar2 = param_1;
    while (iVar1 != 0) {
      piVar2 = piVar2 + 1;
      iVar5 = iVar5 + 1;
      iVar1 = *piVar2;
    }
    puVar3 = (undefined4 *)FUN_0042d930(iVar5 * 4 + 4);
    if (puVar3 == (undefined4 *)0x0) {
      __amsg_exit(9);
    }
    pcVar4 = (char *)*param_1;
    puVar6 = puVar3;
    while (pcVar4 != (char *)0x0) {
      param_1 = param_1 + 1;
      pcVar4 = FUN_00430df0(pcVar4);
      *puVar6 = pcVar4;
      puVar6 = puVar6 + 1;
      pcVar4 = (char *)*param_1;
    }
    *puVar6 = 0;
    return puVar3;
  }
  return (undefined4 *)0x0;
}



/* ==== FUN_0042f750 @ 0042f750 ==== 
 * signature: int * __cdecl FUN_0042f750(int param_1, int param_2)
 * body: 0042f750-0042f7e7
 */

int * __cdecl FUN_0042f750(int param_1,int param_2)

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
      if (DAT_00450da4 < dwBytes) {
LAB_0042f7b0:
        if (piVar3 != (int *)0x0) {
          return piVar3;
        }
      }
      else {
        piVar3 = FUN_0042cbe0(dwBytes >> 4);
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
          goto LAB_0042f7b0;
        }
      }
      piVar3 = HeapAlloc(DAT_004640a4,8,dwBytes);
    }
    if ((piVar3 != (int *)0x0) || (DAT_0046308c == 0)) {
      return piVar3;
    }
    iVar1 = FUN_0042f9e0(dwBytes);
    if (iVar1 == 0) {
      return (int *)0x0;
    }
  } while( true );
}



/* ==== FUN_0042f7f0 @ 0042f7f0 ==== 
 * signature: undefined FUN_0042f7f0(void)
 * body: 0042f7f0-0042f857
 */

int FUN_0042f7f0(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = 3;
  iVar4 = 0;
  if (3 < DAT_004640a0) {
    do {
      piVar1 = *(int **)(DAT_0046309c + iVar3 * 4);
      if (piVar1 != (int *)0x0) {
        if (((*(byte *)(piVar1 + 3) & 0x83) != 0) && (iVar2 = FUN_004282c0(piVar1), iVar2 != -1)) {
          iVar4 = iVar4 + 1;
        }
        if (0x13 < iVar3) {
          FUN_00429510(*(undefined **)(DAT_0046309c + iVar3 * 4));
          *(undefined4 *)(DAT_0046309c + iVar3 * 4) = 0;
        }
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < DAT_004640a0);
  }
  return iVar4;
}



/* ==== FUN_0042f858 @ 0042f858 ==== 
 * signature: undefined FUN_0042f858(void)
 * body: 0042f858-0042f85f
 */

int FUN_0042f858(void)

{
  DWORD DVar1;
  DWORD DVar2;
  uint uVar3;
  int iVar4;
  HANDLE hFile;
  BOOL BVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined4 *puVar9;
  uint in_stack_00001008;
  int in_stack_0000100c;
  
  FUN_00430ec0();
  iVar7 = 0;
  if ((in_stack_00001008 < DAT_004641c0) &&
     ((*(byte *)((&DAT_004640c0)[(int)in_stack_00001008 >> 5] + 4 + (in_stack_00001008 & 0x1f) * 8)
      & 1) != 0)) {
    DVar1 = FUN_00429ed0(in_stack_00001008,0,1);
    if ((DVar1 != 0xffffffff) && (DVar2 = FUN_00429ed0(in_stack_00001008,0,2), DVar2 != 0xffffffff))
    {
      uVar8 = in_stack_0000100c - DVar2;
      if ((int)uVar8 < 1) {
        if ((int)uVar8 < 0) {
          FUN_00429ed0(in_stack_00001008,in_stack_0000100c,0);
          hFile = (HANDLE)FUN_0042d3e0(in_stack_00001008);
          BVar5 = SetEndOfFile(hFile);
          iVar7 = (BVar5 != 0) - 1;
          if (iVar7 == -1) {
            DAT_00462c80 = 0xd;
            DAT_00462c84 = GetLastError();
          }
        }
        FUN_00429ed0(in_stack_00001008,DVar1,0);
        return iVar7;
      }
      puVar9 = (undefined4 *)register0x00000010;
      for (iVar6 = 0x400; puVar9 = puVar9 + 1, iVar6 != 0; iVar6 = iVar6 + -1) {
        *puVar9 = 0;
      }
      iVar6 = FUN_00430e40(in_stack_00001008,0x8000);
      while( true ) {
        uVar3 = 0x1000;
        if ((int)uVar8 < 0x1000) {
          uVar3 = uVar8;
        }
        iVar4 = FUN_0042a410(in_stack_00001008,&stack0x00000004,uVar3);
        if (iVar4 == -1) break;
        uVar8 = uVar8 - iVar4;
        if ((int)uVar8 < 1) {
LAB_0042f941:
          FUN_00430e40(in_stack_00001008,iVar6);
          FUN_00429ed0(in_stack_00001008,DVar1,0);
          return iVar7;
        }
      }
      if (DAT_00462c84 == 5) {
        DAT_00462c80 = 0xd;
      }
      iVar7 = -1;
      goto LAB_0042f941;
    }
  }
  else {
    DAT_00462c80 = 9;
  }
  return -1;
}



/* ==== FUN_0042f860 @ 0042f860 ==== 
 * signature: int __stdcall FUN_0042f860(void)
 * body: 0042f860-0042f9d9
 */

int FUN_0042f860(void)

{
  DWORD DVar1;
  DWORD DVar2;
  uint uVar3;
  int iVar4;
  HANDLE hFile;
  BOOL BVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined4 *puVar9;
  uint in_stack_00001008;
  int in_stack_0000100c;
  
  FUN_00430ec0();
  iVar7 = 0;
  if ((in_stack_00001008 < DAT_004641c0) &&
     ((*(byte *)((&DAT_004640c0)[(int)in_stack_00001008 >> 5] + 4 + (in_stack_00001008 & 0x1f) * 8)
      & 1) != 0)) {
    DVar1 = FUN_00429ed0(in_stack_00001008,0,1);
    if ((DVar1 != 0xffffffff) && (DVar2 = FUN_00429ed0(in_stack_00001008,0,2), DVar2 != 0xffffffff))
    {
      uVar8 = in_stack_0000100c - DVar2;
      if ((int)uVar8 < 1) {
        if ((int)uVar8 < 0) {
          FUN_00429ed0(in_stack_00001008,in_stack_0000100c,0);
          hFile = (HANDLE)FUN_0042d3e0(in_stack_00001008);
          BVar5 = SetEndOfFile(hFile);
          iVar7 = (BVar5 != 0) - 1;
          if (iVar7 == -1) {
            DAT_00462c80 = 0xd;
            DAT_00462c84 = GetLastError();
          }
        }
        FUN_00429ed0(in_stack_00001008,DVar1,0);
        return iVar7;
      }
      puVar9 = (undefined4 *)register0x00000010;
      for (iVar6 = 0x400; puVar9 = puVar9 + 1, iVar6 != 0; iVar6 = iVar6 + -1) {
        *puVar9 = 0;
      }
      iVar6 = FUN_00430e40(in_stack_00001008,0x8000);
      while( true ) {
        uVar3 = 0x1000;
        if ((int)uVar8 < 0x1000) {
          uVar3 = uVar8;
        }
        iVar4 = FUN_0042a410(in_stack_00001008,&stack0x00000004,uVar3);
        if (iVar4 == -1) break;
        uVar8 = uVar8 - iVar4;
        if ((int)uVar8 < 1) {
LAB_0042f941:
          FUN_00430e40(in_stack_00001008,iVar6);
          FUN_00429ed0(in_stack_00001008,DVar1,0);
          return iVar7;
        }
      }
      if (DAT_00462c84 == 5) {
        DAT_00462c80 = 0xd;
      }
      iVar7 = -1;
      goto LAB_0042f941;
    }
  }
  else {
    DAT_00462c80 = 9;
  }
  return -1;
}



/* ==== FUN_0042f9e0 @ 0042f9e0 ==== 
 * signature: undefined4 __cdecl FUN_0042f9e0(undefined4 param_1)
 * body: 0042f9e0-0042f9ff
 */

undefined4 __cdecl FUN_0042f9e0(undefined4 param_1)

{
  int iVar1;
  
  if (DAT_00463090 != (code *)0x0) {
    iVar1 = (*DAT_00463090)(param_1);
    if (iVar1 != 0) {
      return 1;
    }
  }
  return 0;
}



/* ==== FUN_0042fa00 @ 0042fa00 ==== 
 * signature: int __cdecl FUN_0042fa00(LCID param_1, uint param_2, char * param_3, LPCWSTR param_4, LPWSTR param_5, int param_6, UINT param_7)
 * body: 0042fa00-0042fc1b
 */

int __cdecl
FUN_0042fa00(LCID param_1,uint param_2,char *param_3,LPCWSTR param_4,LPWSTR param_5,int param_6,
            UINT param_7)

{
  int iVar1;
  LPCWSTR cbMultiByte;
  LPCWSTR lpWideCharStr;
  int iVar2;
  
  if (DAT_00463098 == 0) {
    iVar1 = LCMapStringA(0,0x100,"",1,(LPSTR)0x0,0);
    if (iVar1 == 0) {
      iVar1 = LCMapStringW(0,0x100,L"",1,(LPWSTR)0x0,0);
      if (iVar1 == 0) {
        return 0;
      }
      DAT_00463098 = 1;
    }
    else {
      DAT_00463098 = 2;
    }
  }
  cbMultiByte = param_4;
  if (0 < (int)param_4) {
    cbMultiByte = (LPCWSTR)FUN_0042fc20(param_3,(int)param_4);
  }
  if (DAT_00463098 == 2) {
    iVar1 = LCMapStringA(param_1,param_2,param_3,(int)cbMultiByte,(LPSTR)param_5,param_6);
    return iVar1;
  }
  if (DAT_00463098 != 1) {
    return DAT_00463098;
  }
  param_4 = (LPCWSTR)0x0;
  if (param_7 == 0) {
    param_7 = DAT_00463068;
  }
  iVar1 = MultiByteToWideChar(param_7,9,param_3,(int)cbMultiByte,(LPWSTR)0x0,0);
  if (iVar1 == 0) {
    return 0;
  }
  lpWideCharStr = (LPCWSTR)FUN_0042d930(iVar1 * 2);
  if (lpWideCharStr == (LPCWSTR)0x0) {
    return 0;
  }
  iVar2 = MultiByteToWideChar(param_7,1,param_3,(int)cbMultiByte,lpWideCharStr,iVar1);
  if ((iVar2 != 0) &&
     (iVar2 = LCMapStringW(param_1,param_2,lpWideCharStr,iVar1,(LPWSTR)0x0,0), iVar2 != 0)) {
    if ((param_2 & 0x400) == 0) {
      param_4 = (LPCWSTR)FUN_0042d930(iVar2 * 2);
      if ((param_4 == (LPCWSTR)0x0) ||
         (iVar1 = LCMapStringW(param_1,param_2,lpWideCharStr,iVar1,param_4,iVar2), iVar1 == 0))
      goto LAB_0042fbff;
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
      if (param_6 == 0) goto LAB_0042fb64;
      if (param_6 < iVar2) goto LAB_0042fbff;
      iVar1 = LCMapStringW(param_1,param_2,lpWideCharStr,iVar1,param_5,param_6);
    }
    if (iVar1 != 0) {
LAB_0042fb64:
      FUN_00429510((undefined *)lpWideCharStr);
      FUN_00429510((undefined *)param_4);
      return iVar2;
    }
  }
LAB_0042fbff:
  FUN_00429510((undefined *)lpWideCharStr);
  FUN_00429510((undefined *)param_4);
  return 0;
}



/* ==== FUN_0042fc20 @ 0042fc20 ==== 
 * signature: int __cdecl FUN_0042fc20(char * param_1, int param_2)
 * body: 0042fc20-0042fc4e
 */

int __cdecl FUN_0042fc20(char *param_1,int param_2)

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



/* ==== FUN_0042fc50 @ 0042fc50 ==== 
 * signature: undefined4 __cdecl FUN_0042fc50(uint param_1, uint param_2, uint * param_3)
 * body: 0042fc50-0042fc72
 */

undefined4 __cdecl FUN_0042fc50(uint param_1,uint param_2,uint *param_3)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  uVar1 = param_2 + param_1;
  if ((uVar1 < param_1) || (uVar1 < param_2)) {
    uVar2 = 1;
  }
  *param_3 = uVar1;
  return uVar2;
}



/* ==== FUN_0042fc80 @ 0042fc80 ==== 
 * signature: undefined __cdecl FUN_0042fc80(uint * param_1, uint * param_2)
 * body: 0042fc80-0042fce7
 */

void __cdecl FUN_0042fc80(uint *param_1,uint *param_2)

{
  int iVar1;
  
  iVar1 = FUN_0042fc50(*param_1,*param_2,param_1);
  if (iVar1 != 0) {
    iVar1 = FUN_0042fc50(param_1[1],1,param_1 + 1);
    if (iVar1 != 0) {
      param_1[2] = param_1[2] + 1;
    }
  }
  iVar1 = FUN_0042fc50(param_1[1],param_2[1],param_1 + 1);
  if (iVar1 != 0) {
    param_1[2] = param_1[2] + 1;
  }
  FUN_0042fc50(param_1[2],param_2[2],param_1 + 2);
  return;
}



/* ==== FUN_0042fcf0 @ 0042fcf0 ==== 
 * signature: undefined __cdecl FUN_0042fcf0(uint * param_1)
 * body: 0042fcf0-0042fd1d
 */

void __cdecl FUN_0042fcf0(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = *param_1;
  uVar2 = param_1[1];
  *param_1 = uVar1 * 2;
  param_1[1] = uVar2 * 2 | uVar1 >> 0x1f;
  param_1[2] = param_1[2] << 1 | uVar2 >> 0x1f;
  return;
}



/* ==== FUN_0042fd20 @ 0042fd20 ==== 
 * signature: undefined __cdecl FUN_0042fd20(uint * param_1)
 * body: 0042fd20-0042fd4c
 */

void __cdecl FUN_0042fd20(uint *param_1)

{
  uint uVar1;
  
  uVar1 = param_1[1];
  param_1[1] = uVar1 >> 1 | param_1[2] << 0x1f;
  param_1[2] = param_1[2] >> 1;
  *param_1 = *param_1 >> 1 | uVar1 << 0x1f;
  return;
}



/* ==== FUN_0042fd50 @ 0042fd50 ==== 
 * signature: undefined __cdecl FUN_0042fd50(char * param_1, int param_2, uint * param_3)
 * body: 0042fd50-0042fe40
 */

void __cdecl FUN_0042fd50(char *param_1,int param_2,uint *param_3)

{
  uint uVar1;
  uint *puVar2;
  short sVar3;
  uint local_c;
  uint local_8;
  uint local_4;
  
  puVar2 = param_3;
  sVar3 = 0x404e;
  *param_3 = 0;
  param_3[1] = 0;
  param_3[2] = 0;
  if (param_2 != 0) {
    param_3 = (uint *)param_2;
    do {
      local_c = *puVar2;
      local_8 = puVar2[1];
      local_4 = puVar2[2];
      FUN_0042fcf0(puVar2);
      FUN_0042fcf0(puVar2);
      FUN_0042fc80(puVar2,&local_c);
      FUN_0042fcf0(puVar2);
      local_c = (uint)*param_1;
      local_8 = 0;
      local_4 = 0;
      FUN_0042fc80(puVar2,&local_c);
      param_1 = param_1 + 1;
      param_3 = (uint *)((int)param_3 + -1);
    } while (param_3 != (uint *)0x0);
  }
  uVar1 = puVar2[2];
  while (uVar1 == 0) {
    sVar3 = sVar3 + -0x10;
    puVar2[2] = puVar2[1] >> 0x10;
    uVar1 = puVar2[2];
    puVar2[1] = *puVar2 >> 0x10 | puVar2[1] << 0x10;
    *puVar2 = *puVar2 << 0x10;
  }
  uVar1 = puVar2[2];
  while ((uVar1 & 0x8000) == 0) {
    FUN_0042fcf0(puVar2);
    sVar3 = sVar3 + -1;
    uVar1 = puVar2[2];
  }
  *(short *)((int)puVar2 + 10) = sVar3;
  return;
}



/* ==== FUN_0042fe50 @ 0042fe50 ==== 
 * signature: undefined4 __cdecl FUN_0042fe50(ushort * param_1, int * param_2, byte * param_3, int param_4, int param_5, int param_6, int param_7)
 * body: 0042fe50-004304af
 */

undefined4 __cdecl
FUN_0042fe50(ushort *param_1,int *param_2,byte *param_3,int param_4,int param_5,int param_6,
            int param_7)

{
  char cVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  ushort uVar7;
  int iVar8;
  uint uVar9;
  byte bVar10;
  byte *pbVar11;
  byte *pbVar12;
  uint uVar13;
  byte *pbVar14;
  int local_60;
  char *local_5c;
  uint local_54;
  byte *local_50;
  int local_4c;
  int local_48;
  undefined4 local_30;
  ushort local_2c;
  undefined2 uStack_2a;
  undefined2 uStack_28;
  byte *local_26;
  ushort local_22;
  char local_1c [23];
  char local_5;
  
  local_5c = local_1c;
  iVar8 = 0;
  uVar13 = 0;
  uVar7 = 0;
  local_4c = 1;
  local_54 = 0;
  bVar2 = false;
  bVar4 = false;
  bVar3 = false;
  bVar5 = false;
  bVar6 = false;
  local_48 = 0;
  local_60 = 0;
  local_30 = 0;
  local_50 = param_3;
  for (pbVar11 = param_3;
      (((bVar10 = *pbVar11, bVar10 == 0x20 || (bVar10 == 9)) || (bVar10 == 10)) ||
      (pbVar14 = param_3, bVar10 == 0xd)); pbVar11 = pbVar11 + 1) {
  }
  do {
    bVar10 = *pbVar11;
    pbVar12 = pbVar11 + 1;
    param_3 = (byte *)CONCAT31(param_3._1_3_,bVar10);
    switch(iVar8) {
    case 0:
      if (('0' < (char)bVar10) && ((char)bVar10 < ':')) {
        iVar8 = 3;
        goto LAB_00430322;
      }
      if (bVar10 == DAT_0044ed70) {
        iVar8 = 5;
      }
      else if (bVar10 == 0x2b) {
        iVar8 = 2;
        uVar7 = 0;
      }
      else if (bVar10 == 0x2d) {
        iVar8 = 2;
        uVar7 = 0x8000;
      }
      else {
        if (bVar10 != 0x30) goto switchD_00430112_caseD_2c;
        iVar8 = 1;
      }
      break;
    case 1:
      bVar2 = true;
      if (('0' < (char)bVar10) && ((char)bVar10 < ':')) {
        iVar8 = 3;
        goto LAB_00430322;
      }
      if (bVar10 == DAT_0044ed70) {
        iVar8 = 4;
      }
      else {
        switch(bVar10) {
        case 0x2b:
        case 0x2d:
          goto switchD_00430112_caseD_2b;
        default:
          goto switchD_00430112_caseD_2c;
        case 0x30:
switchD_0042ff86_caseD_30:
          iVar8 = 1;
          break;
        case 0x44:
        case 0x45:
        case 100:
        case 0x65:
          goto switchD_00430112_caseD_44;
        }
      }
      break;
    case 2:
      if (('0' < (char)bVar10) && ((char)bVar10 < ':')) {
        iVar8 = 3;
        goto LAB_00430322;
      }
      if (bVar10 == DAT_0044ed70) {
        iVar8 = 5;
      }
      else {
        if (bVar10 == 0x30) goto switchD_0042ff86_caseD_30;
        iVar8 = 10;
        pbVar12 = pbVar14;
      }
      break;
    case 3:
      while( true ) {
        bVar2 = true;
        if (DAT_0044ed6c < 2) {
          uVar9 = (byte)PTR_DAT_0044eb60[((uint)param_3 & 0xff) * 2] & 4;
        }
        else {
          uVar9 = FUN_0042c7a0((uint)param_3 & 0xff,4);
        }
        if (uVar9 == 0) break;
        if (uVar13 < 0x19) {
          uVar13 = uVar13 + 1;
          *local_5c = bVar10 - 0x30;
          bVar10 = *pbVar12;
          local_5c = local_5c + 1;
          param_3 = (byte *)CONCAT31(param_3._1_3_,bVar10);
          pbVar12 = pbVar12 + 1;
        }
        else {
          bVar10 = *pbVar12;
          local_60 = local_60 + 1;
          param_3 = (byte *)CONCAT31(param_3._1_3_,bVar10);
          pbVar12 = pbVar12 + 1;
        }
      }
      local_54 = uVar13;
      if (bVar10 != DAT_0044ed70) {
        switch(bVar10) {
        case 0x2b:
        case 0x2d:
          goto switchD_00430112_caseD_2b;
        case 0x44:
        case 0x45:
        case 100:
        case 0x65:
          goto switchD_00430112_caseD_44;
        }
switchD_00430112_caseD_2c:
        iVar8 = 10;
        goto LAB_00430322;
      }
      iVar8 = 4;
      break;
    case 4:
      bVar4 = true;
      if (uVar13 == 0) {
        while (bVar10 == 0x30) {
          bVar10 = *pbVar12;
          local_60 = local_60 + -1;
          pbVar12 = pbVar12 + 1;
          param_3._1_3_ = (undefined3)((uint)param_3 >> 8);
          param_3 = (byte *)CONCAT31(param_3._1_3_,bVar10);
        }
      }
      while( true ) {
        bVar2 = true;
        if (DAT_0044ed6c < 2) {
          uVar9 = (byte)PTR_DAT_0044eb60[((uint)param_3 & 0xff) * 2] & 4;
        }
        else {
          uVar9 = FUN_0042c7a0((uint)param_3 & 0xff,4);
        }
        if (uVar9 == 0) break;
        if (uVar13 < 0x19) {
          uVar13 = uVar13 + 1;
          *local_5c = bVar10 - 0x30;
          local_5c = local_5c + 1;
          local_60 = local_60 + -1;
        }
        bVar10 = *pbVar12;
        pbVar12 = pbVar12 + 1;
        param_3 = (byte *)CONCAT31(param_3._1_3_,bVar10);
      }
      local_54 = uVar13;
      switch(bVar10) {
      case 0x2b:
      case 0x2d:
switchD_00430112_caseD_2b:
        bVar2 = true;
        pbVar12 = pbVar12 + -1;
        iVar8 = 0xb;
        break;
      default:
        goto switchD_00430112_caseD_2c;
      case 0x44:
      case 0x45:
      case 100:
      case 0x65:
switchD_00430112_caseD_44:
        bVar2 = true;
        iVar8 = 6;
      }
      break;
    case 5:
      bVar4 = true;
      if (DAT_0044ed6c < 2) {
        uVar9 = (byte)PTR_DAT_0044eb60[(uint)bVar10 * 2] & 4;
      }
      else {
        uVar9 = FUN_0042c7a0((uint)bVar10,4);
      }
      if (uVar9 == 0) {
        iVar8 = 10;
        pbVar12 = pbVar14;
      }
      else {
        iVar8 = 4;
        pbVar12 = pbVar11;
      }
      break;
    case 6:
      pbVar11 = pbVar11 + -1;
      pbVar14 = pbVar11;
      local_50 = pbVar11;
      if (('0' < (char)bVar10) && ((char)bVar10 < ':')) {
        iVar8 = 9;
        goto LAB_00430322;
      }
      if (bVar10 == 0x2b) {
LAB_00430316:
        iVar8 = 7;
        pbVar14 = pbVar11;
        local_50 = pbVar11;
      }
      else {
        if (bVar10 != 0x2d) goto LAB_00430206;
LAB_00430307:
        iVar8 = 7;
        local_4c = -1;
        pbVar14 = pbVar11;
        local_50 = pbVar11;
      }
      break;
    case 7:
      if (('0' < (char)bVar10) && ((char)bVar10 < ':')) {
        iVar8 = 9;
        goto LAB_00430322;
      }
LAB_00430206:
      if (bVar10 == 0x30) {
        iVar8 = 8;
      }
      else {
        iVar8 = 10;
        pbVar12 = pbVar14;
      }
      break;
    case 8:
      bVar3 = true;
      while (bVar10 == 0x30) {
        bVar10 = *pbVar12;
        pbVar12 = pbVar12 + 1;
      }
      if (((char)bVar10 < '1') || ('9' < (char)bVar10)) goto switchD_00430112_caseD_2c;
      iVar8 = 9;
LAB_00430322:
      pbVar12 = pbVar12 + -1;
      break;
    case 9:
      bVar3 = true;
      local_48 = 0;
      while( true ) {
        if (DAT_0044ed6c < 2) {
          uVar13 = (byte)PTR_DAT_0044eb60[((uint)param_3 & 0xff) * 2] & 4;
        }
        else {
          uVar13 = FUN_0042c7a0((uint)param_3 & 0xff,4);
        }
        if (uVar13 == 0) goto LAB_0043028a;
        local_48 = (char)bVar10 + -0x30 + local_48 * 10;
        if (0x1450 < local_48) break;
        bVar10 = *pbVar12;
        pbVar12 = pbVar12 + 1;
        param_3 = (byte *)CONCAT31(param_3._1_3_,bVar10);
      }
      local_48 = 0x1451;
LAB_0043028a:
      while( true ) {
        if (DAT_0044ed6c < 2) {
          uVar13 = (byte)PTR_DAT_0044eb60[((uint)param_3 & 0xff) * 2] & 4;
        }
        else {
          uVar13 = FUN_0042c7a0((uint)param_3 & 0xff,4);
        }
        if (uVar13 == 0) break;
        bVar10 = *pbVar12;
        pbVar12 = pbVar12 + 1;
        param_3 = (byte *)CONCAT31(param_3._1_3_,bVar10);
      }
      iVar8 = 10;
      pbVar12 = pbVar12 + -1;
      uVar13 = local_54;
      pbVar14 = local_50;
      break;
    case 0xb:
      if (param_7 == 0) goto switchD_00430112_caseD_2c;
      if (bVar10 == 0x2b) goto LAB_00430316;
      if (bVar10 == 0x2d) goto LAB_00430307;
      iVar8 = 10;
      pbVar12 = pbVar11;
      pbVar14 = pbVar11;
      local_50 = pbVar11;
    }
    pbVar11 = pbVar12;
  } while (iVar8 != 10);
  *param_2 = (int)pbVar12;
  if (bVar2) {
    if (0x18 < uVar13) {
      if ('\x04' < local_5) {
        local_5 = local_5 + '\x01';
      }
      local_5c = local_5c + -1;
      local_60 = local_60 + 1;
      uVar13 = 0x18;
    }
    if (uVar13 == 0) {
      local_2c = 0;
      local_22 = 0;
      param_3 = (byte *)0x0;
      pbVar11 = (byte *)0x0;
      goto LAB_004303f4;
    }
    cVar1 = local_5c[-1];
    while (cVar1 == '\0') {
      uVar13 = uVar13 - 1;
      local_60 = local_60 + 1;
      cVar1 = local_5c[-2];
      local_5c = local_5c + -1;
    }
    FUN_0042fd50(local_1c,uVar13,(uint *)&local_2c);
    if (local_4c < 0) {
      local_48 = -local_48;
    }
    uVar13 = local_48 + local_60;
    if (!bVar3) {
      uVar13 = uVar13 + param_5;
    }
    if (!bVar4) {
      uVar13 = uVar13 - param_6;
    }
    if ((int)uVar13 < 0x1451) {
      if (-0x1451 < (int)uVar13) {
        FUN_004311b0((int *)&local_2c,uVar13,param_4);
        pbVar11 = (byte *)CONCAT22(uStack_28,uStack_2a);
        param_3 = local_26;
        goto LAB_004303f4;
      }
      bVar6 = true;
    }
    else {
      bVar5 = true;
    }
  }
  local_2c = (ushort)param_3;
  pbVar11 = param_3;
  local_22 = local_2c;
LAB_004303f4:
  if (bVar2) {
    if (bVar5) {
      pbVar11 = (byte *)0x0;
      local_22 = 0x7fff;
      param_3 = (byte *)0x80000000;
      local_2c = 0;
      local_30 = 2;
    }
    else if (bVar6) {
      local_2c = 0;
      local_22 = 0;
      param_3 = (byte *)0x0;
      pbVar11 = (byte *)0x0;
      local_30 = 1;
    }
  }
  else {
    local_2c = 0;
    local_22 = 0;
    param_3 = (byte *)0x0;
    pbVar11 = (byte *)0x0;
    local_30 = 4;
  }
  *param_1 = local_2c;
  *(byte **)(param_1 + 1) = pbVar11;
  *(byte **)(param_1 + 3) = param_3;
  param_1[5] = local_22 | uVar7;
  return local_30;
}



/* ==== FUN_004305e0 @ 004305e0 ==== 
 * signature: undefined4 __cdecl FUN_004305e0(uint param_1, uint param_2, uint param_3, int param_4, byte param_5, short * param_6)
 * body: 004305e0-00430961
 */

undefined4 __cdecl
FUN_004305e0(uint param_1,uint param_2,uint param_3,int param_4,byte param_5,short *param_6)

{
  short *psVar1;
  ushort uVar2;
  uint uVar3;
  char cVar4;
  uint uVar5;
  int iVar6;
  short *psVar7;
  short *psVar8;
  int iVar9;
  short sVar10;
  int iVar11;
  undefined1 local_1c;
  undefined1 local_1b;
  undefined1 local_1a;
  undefined1 local_19;
  undefined1 local_18;
  undefined1 local_17;
  undefined1 local_16;
  undefined1 local_15;
  undefined1 local_14;
  undefined1 local_13;
  undefined1 local_12;
  undefined1 local_11;
  undefined2 local_10;
  undefined4 uStack_e;
  undefined4 uStack_a;
  undefined1 local_6;
  char cStack_5;
  
  psVar1 = param_6;
  local_1c = 0xcc;
  local_1b = 0xcc;
  local_1a = 0xcc;
  local_19 = 0xcc;
  local_18 = 0xcc;
  local_17 = 0xcc;
  local_16 = 0xcc;
  local_15 = 0xcc;
  local_14 = 0xcc;
  local_13 = 0xcc;
  uVar5 = param_3 & 0x7fff;
  local_12 = 0xfb;
  local_11 = 0x3f;
  if ((param_3 & 0x8000) == 0) {
    *(undefined1 *)(param_6 + 1) = 0x20;
  }
  else {
    *(undefined1 *)(param_6 + 1) = 0x2d;
  }
  if ((((short)uVar5 == 0) && (param_2 == 0)) && (param_1 == 0)) {
    *param_6 = 0;
LAB_004307ef:
    *(undefined1 *)(psVar1 + 1) = 0x20;
    *(undefined1 *)((int)psVar1 + 3) = 1;
    *(undefined1 *)(psVar1 + 2) = 0x30;
    *(undefined1 *)((int)psVar1 + 5) = 0;
    return 1;
  }
  if ((short)uVar5 == 0x7fff) {
    *param_6 = 1;
    if (((param_2 != 0x80000000) || (param_1 != 0)) && ((param_2 & 0x40000000) == 0)) {
      param_6[2] = 0x2331;
      param_6[3] = 0x4e53;
      param_6[4] = 0x4e41;
      *(undefined1 *)((int)param_6 + 3) = 6;
      *(undefined1 *)(param_6 + 5) = 0;
      return 0;
    }
    if ((((param_3 & 0x8000) != 0) && (param_2 == 0xc0000000)) && (param_1 == 0)) {
      param_6[2] = 0x2331;
      param_6[3] = 0x4e49;
      *(undefined1 *)((int)param_6 + 3) = 5;
      param_6[4] = 0x44;
      return 0;
    }
    if ((param_2 == 0x80000000) && (param_1 == 0)) {
      param_6[2] = 0x2331;
      param_6[3] = 0x4e49;
      *(undefined1 *)((int)param_6 + 3) = 5;
      param_6[4] = 0x46;
      return 0;
    }
    param_6[2] = 0x2331;
    param_6[3] = 0x4e51;
    param_6[4] = 0x4e41;
    *(undefined1 *)((int)param_6 + 3) = 6;
    *(undefined1 *)(param_6 + 5) = 0;
    return 0;
  }
  local_6 = (undefined1)uVar5;
  cStack_5 = (char)(uVar5 >> 8);
  local_10 = 0;
  sVar10 = (short)(((uVar5 >> 8) + (param_2 >> 0x18) * 2) * 0x4d + -0x134312f4 + uVar5 * 0x4d10 >>
                  0x10);
  uStack_a = param_2;
  uStack_e = param_1;
  FUN_004311b0((int *)&local_10,-(int)sVar10,1);
  if (0x3ffe < CONCAT11(cStack_5,local_6)) {
    sVar10 = sVar10 + 1;
    FUN_00430ef0((int *)&local_10,(int *)&local_1c);
  }
  *psVar1 = sVar10;
  iVar9 = param_4;
  if (((param_5 & 1) != 0) && (iVar9 = param_4 + sVar10, param_4 + sVar10 < 1)) {
    *psVar1 = 0;
    goto LAB_004307ef;
  }
  if (0x15 < iVar9) {
    iVar9 = 0x15;
  }
  uVar2 = CONCAT11(cStack_5,local_6);
  local_6 = 0;
  cStack_5 = '\0';
  iVar6 = 8;
  iVar11 = uVar2 - 0x3ffe;
  do {
    FUN_0042fcf0((uint *)&local_10);
    iVar6 = iVar6 + -1;
  } while (iVar6 != 0);
  if (iVar11 < 0) {
    for (uVar5 = -iVar11 & 0xff; uVar5 != 0; uVar5 = uVar5 - 1) {
      FUN_0042fd20((uint *)&local_10);
    }
  }
  psVar1 = psVar1 + 2;
  iVar9 = iVar9 + 1;
  psVar7 = psVar1;
  uVar5 = uStack_e;
  uVar3 = uStack_a;
  if (0 < iVar9) {
    do {
      uStack_a._2_2_ = (undefined2)(uVar3 >> 0x10);
      uStack_a._0_2_ = (undefined2)uVar3;
      uStack_e._2_2_ = (undefined2)(uVar5 >> 0x10);
      uStack_e._0_2_ = (undefined2)uVar5;
      param_1 = CONCAT22((undefined2)uStack_e,local_10);
      param_2 = CONCAT22((undefined2)uStack_a,uStack_e._2_2_);
      param_3 = CONCAT13(cStack_5,CONCAT12(local_6,uStack_a._2_2_));
      uStack_e = uVar5;
      uStack_a = uVar3;
      FUN_0042fcf0((uint *)&local_10);
      FUN_0042fcf0((uint *)&local_10);
      FUN_0042fc80((uint *)&local_10,&param_1);
      FUN_0042fcf0((uint *)&local_10);
      cVar4 = cStack_5 + '0';
      cStack_5 = '\0';
      *(char *)psVar7 = cVar4;
      psVar7 = (short *)((int)psVar7 + 1);
      iVar9 = iVar9 + -1;
      uVar5 = uStack_e;
      uVar3 = uStack_a;
    } while (iVar9 != 0);
  }
  psVar8 = psVar7 + -1;
  if (*(char *)((int)psVar7 + -1) < '5') {
    if (psVar1 <= psVar8) {
      do {
        if ((char)*psVar8 != '0') break;
        psVar8 = (short *)((int)psVar8 + -1);
      } while (psVar1 <= psVar8);
      if (psVar1 <= psVar8) goto LAB_00430946;
    }
    *(char *)psVar1 = '0';
    *param_6 = 0;
    *(undefined1 *)(param_6 + 1) = 0x20;
    *(undefined1 *)((int)param_6 + 3) = 1;
    *(undefined1 *)((int)param_6 + 5) = 0;
    return 1;
  }
  if (psVar1 <= psVar8) {
    do {
      if ((char)*psVar8 != '9') break;
      *(char *)psVar8 = '0';
      psVar8 = (short *)((int)psVar8 + -1);
    } while (psVar1 <= psVar8);
    if (psVar1 <= psVar8) {
      *(char *)psVar8 = (char)*psVar8 + '\x01';
      goto LAB_00430946;
    }
  }
  psVar8 = (short *)((int)psVar8 + 1);
  *param_6 = *param_6 + 1;
  *(char *)psVar8 = *(char *)psVar8 + '\x01';
LAB_00430946:
  cVar4 = ((char)psVar8 - (char)param_6) + -3;
  *(char *)((int)param_6 + 3) = cVar4;
  *(undefined1 *)((int)param_6 + cVar4 + 4) = 0;
  return 1;
}



/* ==== FUN_00430970 @ 00430970 ==== 
 * signature: uint __cdecl FUN_00430970(LPSTR param_1, LPCWSTR param_2, uint param_3)
 * body: 00430970-00430b58
 */

uint __cdecl FUN_00430970(LPSTR param_1,LPCWSTR param_2,uint param_3)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  DWORD DVar5;
  int iVar6;
  LPCWSTR lpWideCharStr;
  BOOL local_4;
  
  uVar4 = param_3;
  lpWideCharStr = param_2;
  uVar2 = 0;
  local_4 = 0;
  if ((param_1 != (LPSTR)0x0) && (param_3 == 0)) {
    return uVar2;
  }
  if (param_1 == (LPSTR)0x0) {
    if (DAT_00463058 == 0) {
      uVar4 = FUN_0042efa0(param_2);
      return uVar4;
    }
    iVar3 = WideCharToMultiByte(DAT_00463068,0x220,param_2,-1,(LPSTR)0x0,0,(LPCSTR)0x0,&local_4);
    if ((iVar3 != 0) && (local_4 == 0)) {
      return iVar3 - 1;
    }
  }
  else if (DAT_00463058 == 0) {
    if (param_3 == 0) {
      return 0;
    }
    while ((ushort)*param_2 < 0x100) {
      param_1[uVar2] = (CHAR)*param_2;
      if (*param_2 == L'\0') {
        return uVar2;
      }
      uVar2 = uVar2 + 1;
      param_2 = param_2 + 1;
      if (param_3 <= uVar2) {
        return uVar2;
      }
    }
  }
  else if (DAT_0044ed6c == 1) {
    iVar3 = 0;
    if (param_3 != 0) {
      iVar3 = FUN_00430b60(param_2,param_3);
    }
    uVar4 = WideCharToMultiByte(DAT_00463068,0x220,lpWideCharStr,iVar3,param_1,iVar3,(LPCSTR)0x0,
                                &local_4);
    if ((uVar4 != 0) && (local_4 == 0)) {
      if (param_1[uVar4 - 1] == '\0') {
        return uVar4 - 1;
      }
      return uVar4;
    }
  }
  else {
    iVar3 = WideCharToMultiByte(DAT_00463068,0x220,param_2,-1,param_1,param_3,(LPCSTR)0x0,&local_4);
    if (iVar3 == 0) {
      if ((local_4 == 0) && (DVar5 = GetLastError(), DVar5 == 0x7a)) {
        uVar2 = 0;
        if (uVar4 != 0) {
          do {
            iVar3 = WideCharToMultiByte(DAT_00463068,0,lpWideCharStr,1,(LPSTR)&param_2,DAT_0044ed6c,
                                        (LPCSTR)0x0,&local_4);
            if (iVar3 == 0) {
              DAT_00462c80 = 0x2a;
              return 0xffffffff;
            }
            if (local_4 != 0) {
              DAT_00462c80 = 0x2a;
              return 0xffffffff;
            }
            if (uVar4 < iVar3 + uVar2) {
              return uVar2;
            }
            iVar6 = 0;
            if (0 < iVar3) {
              do {
                cVar1 = *(char *)((int)&param_2 + iVar6);
                param_1[uVar2] = cVar1;
                if (cVar1 == '\0') {
                  return uVar2;
                }
                iVar6 = iVar6 + 1;
                uVar2 = uVar2 + 1;
              } while (iVar6 < iVar3);
            }
            lpWideCharStr = lpWideCharStr + 1;
          } while (uVar2 < uVar4);
        }
        return uVar2;
      }
    }
    else if (local_4 == 0) {
      return iVar3 - 1;
    }
  }
  DAT_00462c80 = 0x2a;
  return 0xffffffff;
}



/* ==== FUN_00430b60 @ 00430b60 ==== 
 * signature: int __cdecl FUN_00430b60(short * param_1, int param_2)
 * body: 00430b60-00430b91
 */

int __cdecl FUN_00430b60(short *param_1,int param_2)

{
  short *psVar1;
  int iVar2;
  
  psVar1 = param_1;
  iVar2 = param_2;
  if (param_2 != 0) {
    do {
      if (*psVar1 == 0) break;
      psVar1 = psVar1 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
    if ((iVar2 != 0) && (*psVar1 == 0)) {
      return ((int)psVar1 - (int)param_1 >> 1) + 1;
    }
  }
  return param_2;
}



/* ==== FUN_00430ba0 @ 00430ba0 ==== 
 * signature: int * __cdecl FUN_00430ba0(int * param_1, uint param_2)
 * body: 00430ba0-00430d39
 */

int * __cdecl FUN_00430ba0(int *param_1,uint param_2)

{
  int *piVar1;
  byte *pbVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int *piVar6;
  int *piVar7;
  int *local_8;
  int local_4;
  
  if (param_1 == (int *)0x0) {
    piVar1 = (int *)FUN_0042d930(param_2);
    return piVar1;
  }
  if (param_2 == 0) {
    FUN_00429510((undefined *)param_1);
    return (int *)0x0;
  }
  if (param_2 < 0xffffffe1) {
    if (param_2 == 0) {
      param_2 = 0x10;
    }
    else {
      param_2 = param_2 + 0xf & 0xfffffff0;
    }
  }
  do {
    piVar1 = (int *)0x0;
    if (param_2 < 0xffffffe1) {
      pbVar2 = (byte *)FUN_0042cb20((undefined *)param_1,&local_4,(uint *)&local_8);
      if (pbVar2 == (byte *)0x0) {
        piVar1 = HeapReAlloc(DAT_004640a4,0,param_1,param_2);
        goto LAB_00430d0a;
      }
      if (param_2 < DAT_00450da4) {
        iVar3 = FUN_0042cfa0(local_4,local_8,pbVar2,param_2 >> 4);
        piVar1 = param_1;
        if (iVar3 != 0) goto LAB_00430c9f;
        piVar1 = FUN_0042cbe0(param_2 >> 4);
        if (piVar1 != (int *)0x0) {
          uVar5 = (uint)*pbVar2 << 4;
          if (param_2 <= (uint)*pbVar2 << 4) {
            uVar5 = param_2;
          }
          piVar6 = param_1;
          piVar7 = piVar1;
          for (uVar4 = uVar5 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
            *piVar7 = *piVar6;
            piVar6 = piVar6 + 1;
            piVar7 = piVar7 + 1;
          }
          for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
            *(char *)piVar7 = (char)*piVar6;
            piVar6 = (int *)((int)piVar6 + 1);
            piVar7 = (int *)((int)piVar7 + 1);
          }
          FUN_0042cb80(local_4,(int)local_8,pbVar2);
          goto LAB_00430c9f;
        }
      }
      else {
LAB_00430c9f:
        if (piVar1 != (int *)0x0) {
          return piVar1;
        }
      }
      piVar1 = HeapAlloc(DAT_004640a4,0,param_2);
      if (piVar1 != (int *)0x0) {
        uVar5 = (uint)*pbVar2 << 4;
        if (param_2 <= (uint)*pbVar2 << 4) {
          uVar5 = param_2;
        }
        piVar6 = param_1;
        piVar7 = piVar1;
        for (uVar4 = uVar5 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
          *piVar7 = *piVar6;
          piVar6 = piVar6 + 1;
          piVar7 = piVar7 + 1;
        }
        for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
          *(char *)piVar7 = (char)*piVar6;
          piVar6 = (int *)((int)piVar6 + 1);
          piVar7 = (int *)((int)piVar7 + 1);
        }
        FUN_0042cb80(local_4,(int)local_8,pbVar2);
        goto LAB_00430d0a;
      }
    }
    else {
LAB_00430d0a:
      if (piVar1 != (int *)0x0) {
        return piVar1;
      }
    }
    if (DAT_0046308c == 0) {
      return (int *)0x0;
    }
    iVar3 = FUN_0042f9e0(param_2);
    if (iVar3 == 0) {
      return (int *)0x0;
    }
  } while( true );
}



/* ==== FUN_00430d40 @ 00430d40 ==== 
 * signature: byte * __cdecl FUN_00430d40(byte * param_1, uint param_2)
 * body: 00430d40-00430dea
 */

byte * __cdecl FUN_00430d40(byte *param_1,uint param_2)

{
  byte *pbVar1;
  uint uVar2;
  
  if (DAT_00462f24 == 0) {
    pbVar1 = (byte *)_strchr((char *)param_1,param_2);
    return pbVar1;
  }
  uVar2 = (uint)(ushort)*param_1;
  if (*param_1 == 0) {
LAB_00430dd7:
    return (byte *)((param_2 != uVar2) - 1 & (uint)param_1);
  }
  do {
    if ((*(byte *)((int)&DAT_00462e20 + uVar2 + 1) & 4) == 0) {
      pbVar1 = param_1;
      if (param_2 == uVar2) goto LAB_00430dd7;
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



/* ==== FUN_00430df0 @ 00430df0 ==== 
 * signature: char * __cdecl FUN_00430df0(char * param_1)
 * body: 00430df0-00430e3f
 */

char * __cdecl FUN_00430df0(char *param_1)

{
  char cVar1;
  char *pcVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  
  if (param_1 != (char *)0x0) {
    uVar3 = 0xffffffff;
    pcVar2 = param_1;
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    pcVar2 = (char *)FUN_0042d930(~uVar3);
    if (pcVar2 != (char *)0x0) {
      uVar3 = 0xffffffff;
      do {
        pcVar5 = param_1;
        if (uVar3 == 0) break;
        uVar3 = uVar3 - 1;
        pcVar5 = param_1 + 1;
        cVar1 = *param_1;
        param_1 = pcVar5;
      } while (cVar1 != '\0');
      uVar3 = ~uVar3;
      pcVar5 = pcVar5 + -uVar3;
      pcVar6 = pcVar2;
      for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
        *(undefined4 *)pcVar6 = *(undefined4 *)pcVar5;
        pcVar5 = pcVar5 + 4;
        pcVar6 = pcVar6 + 4;
      }
      for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
        *pcVar6 = *pcVar5;
        pcVar5 = pcVar5 + 1;
        pcVar6 = pcVar6 + 1;
      }
      return pcVar2;
    }
  }
  return (char *)0x0;
}



/* ==== FUN_00430e40 @ 00430e40 ==== 
 * signature: int __cdecl FUN_00430e40(uint param_1, int param_2)
 * body: 00430e40-00430ebd
 */

int __cdecl FUN_00430e40(uint param_1,int param_2)

{
  byte bVar1;
  byte bVar2;
  
  if (param_1 < DAT_004641c0) {
    bVar1 = *(byte *)((&DAT_004640c0)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 8);
    if ((bVar1 & 1) != 0) {
      if (param_2 == 0x8000) {
        bVar2 = bVar1 & 0x7f;
      }
      else {
        if (param_2 != 0x4000) {
          DAT_00462c80 = 0x16;
          return -1;
        }
        bVar2 = bVar1 | 0x80;
      }
      *(byte *)((&DAT_004640c0)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 8) = bVar2;
      return (-(uint)((bVar1 & 0x80) != 0) & 0xffffc000) + 0x8000;
    }
  }
  DAT_00462c80 = 9;
  return -1;
}



/* ==== FUN_00430ec0 @ 00430ec0 ==== 
 * signature: undefined __stdcall FUN_00430ec0(void)
 * body: 00430ec0-00430eee
 */

/* WARNING: Unable to track spacebase fully for stack */

void FUN_00430ec0(void)

{
  uint in_EAX;
  undefined1 *puVar1;
  undefined4 unaff_retaddr;
  
  puVar1 = &stack0x00000004;
  for (; 0xfff < in_EAX; in_EAX = in_EAX - 0x1000) {
    puVar1 = puVar1 + -0x1000;
  }
  *(undefined4 *)(puVar1 + (-4 - in_EAX)) = unaff_retaddr;
  return;
}



/* ==== FUN_00430ef0 @ 00430ef0 ==== 
 * signature: undefined __cdecl FUN_00430ef0(int * param_1, int * param_2)
 * body: 00430ef0-004311a7
 */

void __cdecl FUN_00430ef0(int *param_1,int *param_2)

{
  ushort uVar1;
  int iVar2;
  ushort uVar3;
  ushort uVar4;
  int iVar5;
  ushort uVar6;
  ushort *puVar7;
  ushort *puVar8;
  short *local_20;
  int local_18;
  int local_14;
  int local_10;
  byte local_c;
  undefined1 uStack_b;
  undefined2 uStack_a;
  short local_8;
  undefined2 uStack_6;
  undefined2 local_4;
  ushort uStack_2;
  
  local_14 = 0;
  local_c = 0;
  uStack_b = 0;
  uStack_a = 0;
  local_8 = 0;
  uStack_6 = 0;
  uVar3 = *(ushort *)((int)param_2 + 10) & 0x7fff;
  uVar1 = *(ushort *)((int)param_1 + 10) & 0x7fff;
  uVar6 = (*(ushort *)((int)param_2 + 10) ^ *(ushort *)((int)param_1 + 10)) & 0x8000;
  uVar4 = uVar3 + uVar1;
  local_4 = 0;
  uStack_2 = 0;
  if (((0x7ffe < uVar1) || (0x7ffe < uVar3)) || (0xbffd < uVar4)) {
    param_1[1] = 0;
    *param_1 = 0;
    param_1[2] = (-(uint)(uVar6 != 0) & 0x80000000) + 0x7fff8000;
    return;
  }
  if (uVar4 < 0x3fc0) {
    param_1[2] = 0;
    param_1[1] = 0;
    *param_1 = 0;
    return;
  }
  if (((uVar1 == 0) && (uVar4 = uVar4 + 1, (param_1[2] & 0x7fffffffU) == 0)) &&
     ((param_1[1] == 0 && (*param_1 == 0)))) {
    *(undefined2 *)((int)param_1 + 10) = 0;
    return;
  }
  if (((uVar3 == 0) && (uVar4 = uVar4 + 1, (param_2[2] & 0x7fffffffU) == 0)) &&
     ((param_2[1] == 0 && (*param_2 == 0)))) {
    param_1[2] = 0;
    param_1[1] = 0;
    *param_1 = 0;
    return;
  }
  local_20 = &local_8;
  local_18 = 0;
  iVar5 = 5;
  do {
    if (0 < iVar5) {
      puVar8 = (ushort *)(param_2 + 2);
      puVar7 = (ushort *)(local_18 * 2 + (int)param_1);
      local_10 = iVar5;
      do {
        iVar2 = FUN_0042fc50(*(uint *)(local_20 + -2),(uint)*puVar8 * (uint)*puVar7,
                             (uint *)(local_20 + -2));
        if (iVar2 != 0) {
          *local_20 = *local_20 + 1;
        }
        puVar7 = puVar7 + 1;
        puVar8 = puVar8 + -1;
        local_10 = local_10 + -1;
      } while (local_10 != 0);
    }
    local_20 = local_20 + 1;
    local_18 = local_18 + 1;
    iVar5 = iVar5 + -1;
  } while (0 < iVar5);
  uVar4 = uVar4 + 0xc002;
  while ((0 < (short)uVar4 && ((uStack_2 & 0x8000) == 0))) {
    FUN_0042fcf0((uint *)&local_c);
    uVar4 = uVar4 - 1;
  }
  if ((short)uVar4 < 1) {
    uVar4 = uVar4 - 1;
    if ((short)uVar4 < 0) {
      iVar5 = -(int)(short)uVar4;
      uVar4 = uVar4 + (short)iVar5;
      do {
        if ((local_c & 1) != 0) {
          local_14 = local_14 + 1;
        }
        FUN_0042fd20((uint *)&local_c);
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
    }
    if (local_14 != 0) {
      local_c = local_c | 1;
    }
  }
  if ((0x8000 < CONCAT11(uStack_b,local_c)) ||
     (iVar2 = CONCAT22(local_4,uStack_6), iVar5 = CONCAT22(local_8,uStack_a),
     (CONCAT22(uStack_a,CONCAT11(uStack_b,local_c)) & 0x1ffff) == 0x18000)) {
    if (CONCAT22(local_8,uStack_a) == -1) {
      iVar5 = 0;
      if (CONCAT22(local_4,uStack_6) == -1) {
        if (uStack_2 == 0xffff) {
          uStack_2 = 0x8000;
          uVar4 = uVar4 + 1;
          iVar2 = 0;
          iVar5 = 0;
        }
        else {
          uStack_2 = uStack_2 + 1;
          iVar2 = 0;
          iVar5 = 0;
        }
      }
      else {
        iVar2 = CONCAT22(local_4,uStack_6) + 1;
      }
    }
    else {
      iVar5 = CONCAT22(local_8,uStack_a) + 1;
      iVar2 = CONCAT22(local_4,uStack_6);
    }
  }
  local_8 = (short)((uint)iVar5 >> 0x10);
  uStack_a = (undefined2)iVar5;
  local_4 = (undefined2)((uint)iVar2 >> 0x10);
  uStack_6 = (undefined2)iVar2;
  if (0x7ffe < uVar4) {
    param_1[1] = 0;
    *param_1 = 0;
    param_1[2] = (-(uint)(uVar6 != 0) & 0x80000000) + 0x7fff8000;
    return;
  }
  *(undefined2 *)param_1 = uStack_a;
  *(uint *)((int)param_1 + 2) = CONCAT22(uStack_6,local_8);
  *(uint *)((int)param_1 + 6) = CONCAT22(uStack_2,local_4);
  *(ushort *)((int)param_1 + 10) = uVar4 | uVar6;
  return;
}



/* ==== FUN_004311b0 @ 004311b0 ==== 
 * signature: undefined __cdecl FUN_004311b0(int * param_1, uint param_2, int param_3)
 * body: 004311b0-00431239
 */

void __cdecl FUN_004311b0(int *param_1,uint param_2,int param_3)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  undefined2 local_c;
  undefined4 uStack_a;
  undefined2 uStack_6;
  int local_4;
  
  iVar3 = 0x451130;
  if (param_2 != 0) {
    if ((int)param_2 < 0) {
      param_2 = -param_2;
      iVar3 = 0x451290;
    }
    if (param_3 == 0) {
      *(undefined2 *)param_1 = 0;
    }
    while (param_2 != 0) {
      iVar3 = iVar3 + 0x54;
      uVar1 = param_2 & 7;
      param_2 = (int)param_2 >> 3;
      if (uVar1 != 0) {
        piVar2 = (int *)(iVar3 + uVar1 * 0xc);
        if (0x7fff < *(ushort *)(iVar3 + uVar1 * 0xc)) {
          local_c = (undefined2)*piVar2;
          uStack_a._0_2_ = (undefined2)((uint)*piVar2 >> 0x10);
          uStack_a._2_2_ = (undefined2)piVar2[1];
          uStack_6 = (undefined2)((uint)piVar2[1] >> 0x10);
          local_4 = piVar2[2];
          uStack_a = CONCAT22(uStack_a._2_2_,(undefined2)uStack_a) + -1;
          piVar2 = (int *)&local_c;
        }
        FUN_00430ef0(param_1,piVar2);
      }
    }
  }
  return;
}



/* ==== KERNEL32.DLL::RtlUnwind @ 00431240 ==== 
 * signature: void __stdcall RtlUnwind(PVOID TargetFrame, PVOID TargetIp, PEXCEPTION_RECORD ExceptionRecord, PVOID ReturnValue)
 * body: 00431240-00431245
 * thunk to: KERNEL32.DLL::RtlUnwind
 */

void RtlUnwind(PVOID TargetFrame,PVOID TargetIp,PEXCEPTION_RECORD ExceptionRecord,PVOID ReturnValue)

{
                    /* WARNING: Could not recover jumptable at 0x00431240. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  RtlUnwind(TargetFrame,TargetIp,ExceptionRecord,ReturnValue);
  return;
}



/* ==== DDRAW.DLL::DirectDrawCreate @ 00431246 ==== 
 * signature: undefined DirectDrawCreate(void)
 * body: 00431246-0043124b
 * thunk to: DDRAW.DLL::DirectDrawCreate
 */

void DirectDrawCreate(void)

{
                    /* WARNING: Could not recover jumptable at 0x00431246. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DirectDrawCreate();
  return;
}



/* ==== DDRAW.DLL::DirectDrawEnumerateA @ 0043124c ==== 
 * signature: undefined DirectDrawEnumerateA(void)
 * body: 0043124c-00431251
 * thunk to: DDRAW.DLL::DirectDrawEnumerateA
 */

void DirectDrawEnumerateA(void)

{
                    /* WARNING: Could not recover jumptable at 0x0043124c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DirectDrawEnumerateA();
  return;
}



/* ==== DSOUND.DLL::DirectSoundEnumerateA @ 00431252 ==== 
 * signature: undefined DirectSoundEnumerateA(void)
 * body: 00431252-00431257
 * thunk to: DSOUND.DLL::DirectSoundEnumerateA
 */

void DirectSoundEnumerateA(void)

{
                    /* WARNING: Could not recover jumptable at 0x00431252. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DirectSoundEnumerateA();
  return;
}



/* ==== DSOUND.DLL::DirectSoundCreate @ 00431258 ==== 
 * signature: undefined DirectSoundCreate(void)
 * body: 00431258-0043125d
 * thunk to: DSOUND.DLL::DirectSoundCreate
 */

void DirectSoundCreate(void)

{
                    /* WARNING: Could not recover jumptable at 0x00431258. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DirectSoundCreate();
  return;
}



/* ==== DINPUT.DLL::DirectInputCreateA @ 00432278 ==== 
 * signature: undefined DirectInputCreateA(void)
 * body: 00432278-0043227d
 * thunk to: DINPUT.DLL::DirectInputCreateA
 */

void DirectInputCreateA(void)

{
                    /* WARNING: Could not recover jumptable at 0x00432278. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DirectInputCreateA();
  return;
}



/* ==== FUN_00432280 @ 00432280 ==== 
 * signature: char * __cdecl FUN_00432280(char * param_1)
 * body: 00432280-00432335
 */

char * __cdecl FUN_00432280(char *param_1)

{
  char cVar1;
  WCHAR WVar2;
  char *pcVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  LPWSTR pWVar7;
  LPWSTR pWVar8;
  LPWSTR pWVar9;
  char *pcVar10;
  
  pWVar7 = (LPWSTR)0x0;
  if (DAT_00463058 == 0) {
    pcVar3 = param_1;
    if (*param_1 != '\0') {
      do {
        cVar1 = *param_1;
        if (('`' < cVar1) && (cVar1 < '{')) {
          *param_1 = cVar1 + -0x20;
        }
        pcVar10 = param_1 + 1;
        param_1 = param_1 + 1;
      } while (*pcVar10 != '\0');
      return pcVar3;
    }
  }
  else {
    uVar4 = FUN_0042fa00(DAT_00463058,0x200,param_1,(LPCWSTR)0xffffffff,(LPWSTR)0x0,0,0);
    if (((uVar4 != 0) && (pWVar7 = (LPWSTR)FUN_0042d930(uVar4), pWVar7 != (LPWSTR)0x0)) &&
       (iVar5 = FUN_0042fa00(DAT_00463058,0x200,param_1,(LPCWSTR)0xffffffff,pWVar7,uVar4,0),
       iVar5 != 0)) {
      uVar4 = 0xffffffff;
      pWVar8 = pWVar7;
      do {
        pWVar9 = pWVar8;
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
        pWVar9 = (LPWSTR)((int)pWVar8 + 1);
        WVar2 = *pWVar8;
        pWVar8 = pWVar9;
      } while ((char)WVar2 != '\0');
      uVar4 = ~uVar4;
      pcVar3 = (char *)((int)pWVar9 - uVar4);
      pcVar10 = param_1;
      for (uVar6 = uVar4 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
        *(undefined4 *)pcVar10 = *(undefined4 *)pcVar3;
        pcVar3 = pcVar3 + 4;
        pcVar10 = pcVar10 + 4;
      }
      for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
        *pcVar10 = *pcVar3;
        pcVar3 = pcVar3 + 1;
        pcVar10 = pcVar10 + 1;
      }
    }
    FUN_00429510((undefined *)pWVar7);
  }
  return param_1;
}



/* ==== FUN_00432340 @ 00432340 ==== 
 * signature: undefined __cdecl FUN_00432340(char * param_1, uint param_2)
 * body: 00432340-00432354
 */

void __cdecl FUN_00432340(char *param_1,uint param_2)

{
  FUN_00432360(0,param_1,param_2);
  return;
}



/* ==== FUN_00432360 @ 00432360 ==== 
 * signature: char * __cdecl FUN_00432360(uint param_1, char * param_2, uint param_3)
 * body: 00432360-00432482
 */

char * __cdecl FUN_00432360(uint param_1,char *param_2,uint param_3)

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
    iVar2 = FUN_00432490(param_1);
    if (iVar2 == 0) {
      DAT_00462c84 = 0xf;
      DAT_00462c80 = 0xd;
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
    param_2 = (char *)FUN_0042d930(uVar4);
    if (param_2 == (char *)0x0) {
      DAT_00462c80 = 0xc;
      return (char *)0x0;
    }
  }
  else if ((int)param_3 < (int)uVar4) {
    DAT_00462c80 = 0x22;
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



/* ==== FUN_00432490 @ 00432490 ==== 
 * signature: undefined4 __cdecl FUN_00432490(uint param_1)
 * body: 00432490-004324cf
 */

undefined4 __cdecl FUN_00432490(uint param_1)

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



/* ==== FUN_004324d0 @ 004324d0 ==== 
 * signature: char * __cdecl FUN_004324d0(uint param_1, char * param_2, uint param_3)
 * body: 004324d0-0043250c
 */

char * __cdecl FUN_004324d0(uint param_1,char *param_2,uint param_3)

{
  if ((param_3 == 10) && ((int)param_1 < 0)) {
    FUN_00432510(param_1,param_2,10,1);
    return param_2;
  }
  FUN_00432510(param_1,param_2,param_3,0);
  return param_2;
}



/* ==== FUN_00432510 @ 00432510 ==== 
 * signature: undefined __cdecl FUN_00432510(uint param_1, char * param_2, uint param_3, int param_4)
 * body: 00432510-00432570
 */

void __cdecl FUN_00432510(uint param_1,char *param_2,uint param_3,int param_4)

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



/* ==== __strcmpi @ 00432580 ==== 
 * signature: int __cdecl __strcmpi(char * _Str1, char * _Str2)
 * body: 00432580-0043260b
 * note: Library Function - Single Match  __strcmpi  Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __strcmpi
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release */

int __cdecl __strcmpi(char *_Str1,char *_Str2)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  char cVar5;
  uint uVar7;
  uint uVar8;
  int iVar6;
  
  if (DAT_00463058 == 0) {
    bVar4 = 0xff;
    do {
      do {
        cVar5 = '\0';
        if (bVar4 == 0) goto LAB_004325ce;
        bVar4 = *_Str2;
        _Str2 = _Str2 + 1;
        bVar3 = *_Str1;
        _Str1 = _Str1 + 1;
      } while (bVar3 == bVar4);
      bVar2 = bVar4 + 0xbf + (-((byte)(bVar4 + 0xbf) < 0x1a) & 0x20U) + 0x41;
      bVar3 = bVar3 + 0xbf;
      bVar4 = bVar3 + (-(bVar3 < 0x1a) & 0x20U) + 0x41;
    } while (bVar4 == bVar2);
    cVar5 = (bVar4 < bVar2) * -2 + '\x01';
LAB_004325ce:
    iVar6 = (int)cVar5;
  }
  else {
    uVar8 = 0;
    uVar7 = 0xff;
    do {
      do {
        if ((char)uVar7 == '\0') {
          return uVar7;
        }
        cVar5 = *_Str2;
        uVar7 = CONCAT31((int3)(uVar7 >> 8),cVar5);
        _Str2 = _Str2 + 1;
        cVar1 = *_Str1;
        uVar8 = CONCAT31((int3)(uVar8 >> 8),cVar1);
        _Str1 = _Str1 + 1;
      } while (cVar5 == cVar1);
      uVar8 = FUN_0042dc00(uVar8);
      uVar7 = FUN_0042dc00(uVar7);
    } while ((byte)uVar8 == (byte)uVar7);
    uVar7 = (uint)((byte)uVar8 < (byte)uVar7);
    iVar6 = (1 - uVar7) - (uint)(uVar7 != 0);
  }
  return iVar6;
}



/* ==== FUN_00432610 @ 00432610 ==== 
 * signature: DWORD __cdecl FUN_00432610(uint param_1)
 * body: 00432610-00432693
 */

DWORD __cdecl FUN_00432610(uint param_1)

{
  DWORD DVar1;
  DWORD DVar2;
  
  if ((param_1 < DAT_004641c0) &&
     ((*(byte *)((&DAT_004640c0)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 8) & 1) != 0)) {
    DVar1 = FUN_00429ed0(param_1,0,1);
    if (DVar1 == 0xffffffff) {
      return 0xffffffff;
    }
    DVar2 = FUN_00429ed0(param_1,0,2);
    if (DVar1 != DVar2) {
      FUN_00429ed0(param_1,DVar1,0);
    }
    return DVar2;
  }
  DAT_00462c80 = 9;
  DAT_00462c84 = 0;
  return 0xffffffff;
}



/* ==== FUN_004326a0 @ 004326a0 ==== 
 * signature: undefined4 __cdecl FUN_004326a0(int param_1)
 * body: 004326a0-004326a7
 */

undefined4 __cdecl FUN_004326a0(int param_1)

{
  return *(undefined4 *)(param_1 + 0x10);
}



/* ==== FUN_004326b0 @ 004326b0 ==== 
 * signature: undefined4 __cdecl FUN_004326b0(LPCSTR param_1, byte param_2)
 * body: 004326b0-004326f8
 */

undefined4 __cdecl FUN_004326b0(LPCSTR param_1,byte param_2)

{
  DWORD DVar1;
  undefined *puVar2;
  
  DVar1 = GetFileAttributesA(param_1);
  if (DVar1 == 0xffffffff) {
    puVar2 = (undefined *)GetLastError();
    FUN_0042a630(puVar2);
    return 0xffffffff;
  }
  if (((DVar1 & 1) != 0) && ((param_2 & 2) != 0)) {
    DAT_00462c80 = 0xd;
    DAT_00462c84 = 5;
    return 0xffffffff;
  }
  return 0;
}



/* ==== __strnicmp @ 00432700 ==== 
 * signature: int __cdecl __strnicmp(char * _Str1, char * _Str2, size_t _MaxCount)
 * body: 00432700-004327ac
 * note: Library Function - Single Match  __strnicmp  Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __strnicmp
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release */

int __cdecl __strnicmp(char *_Str1,char *_Str2,size_t _MaxCount)

{
  char cVar1;
  byte bVar2;
  ushort uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  bool bVar7;
  
  iVar5 = 0;
  if (_MaxCount != 0) {
    if (DAT_00463058 == 0) {
      do {
        bVar2 = *_Str1;
        cVar1 = *_Str2;
        uVar3 = CONCAT11(bVar2,cVar1);
        if (bVar2 == 0) break;
        uVar3 = CONCAT11(bVar2,cVar1);
        uVar6 = (uint)uVar3;
        if (cVar1 == '\0') break;
        _Str1 = _Str1 + 1;
        _Str2 = _Str2 + 1;
        if ((0x40 < bVar2) && (bVar2 < 0x5b)) {
          uVar6 = (uint)CONCAT11(bVar2 + 0x20,cVar1);
        }
        uVar3 = (ushort)uVar6;
        bVar2 = (byte)uVar6;
        if ((0x40 < bVar2) && (bVar2 < 0x5b)) {
          uVar3 = (ushort)CONCAT31((int3)(uVar6 >> 8),bVar2 + 0x20);
        }
        bVar2 = (byte)(uVar3 >> 8);
        bVar7 = bVar2 < (byte)uVar3;
        if (bVar2 != (byte)uVar3) goto LAB_0043275b;
        _MaxCount = _MaxCount - 1;
      } while (_MaxCount != 0);
      iVar5 = 0;
      bVar2 = (byte)(uVar3 >> 8);
      bVar7 = bVar2 < (byte)uVar3;
      if (bVar2 != (byte)uVar3) {
LAB_0043275b:
        iVar5 = -1;
        if (!bVar7) {
          iVar5 = 1;
        }
      }
    }
    else {
      uVar6 = 0;
      uVar4 = 0;
      do {
        uVar4 = CONCAT31((int3)(uVar4 >> 8),*_Str1);
        uVar6 = CONCAT31((int3)(uVar6 >> 8),*_Str2);
        if ((uVar4 == 0) || (uVar6 == 0)) break;
        _Str1 = _Str1 + 1;
        _Str2 = _Str2 + 1;
        uVar6 = FUN_0042dc00(uVar6);
        uVar4 = FUN_0042dc00(uVar4);
        bVar7 = uVar4 < uVar6;
        if (uVar4 != uVar6) goto LAB_0043279d;
        _MaxCount = _MaxCount - 1;
      } while (_MaxCount != 0);
      iVar5 = 0;
      bVar7 = uVar4 < uVar6;
      if (uVar4 != uVar6) {
LAB_0043279d:
        iVar5 = -1;
        if (!bVar7) {
          iVar5 = 1;
        }
      }
    }
  }
  return iVar5;
}


