/* KAHELP.EXE 004027e0 FUN_004027e0 | reconstructed */

undefined4 FUN_004027e0(void)

{
  char cVar1;
  short sVar2;
  uint uVar3;
  LSTATUS LVar4;
  int iVar5;
  uint uVar6;
  char *pcVar7;
  HKEY local_524;
  undefined4 local_520;
  undefined1 local_51c;
  LONG local_518;
  char local_514 [4];
  char local_510 [4];
  char local_50c [4];
  char local_508 [4];
  char local_504 [2];
  char local_502;
  CHAR local_500 [256];
  CHAR local_400 [1024];
  
  local_520 = DAT_00408320;
  local_514 = (char  [4])s_shell_open_command_0040830c._0_4_;
  local_51c = DAT_00408324;
  local_510 = (char  [4])s_shell_open_command_0040830c._4_4_;
  local_508 = (char  [4])s_shell_open_command_0040830c._12_4_;
  local_50c = (char  [4])s_shell_open_command_0040830c._8_4_;
  local_504 = (char  [2])s_shell_open_command_0040830c._16_2_;
  local_502 = s_shell_open_command_0040830c[0x12];
  uVar3 = FUN_00401180(&DAT_0040a938,s_Extension_00408300,(byte *)&local_520,5,PTR_s_Paths_00408050,
                       (byte *)s__EXTRNSTR_DEFAULT_STR__00408030);
  if ((short)uVar3 < 1) {
    wsprintfA((LPSTR)&local_520,(LPCSTR)&DAT_00408320);
  }
  LVar4 = RegOpenKeyExA((HKEY)0x80000000,(LPCSTR)&local_520,0,1,&local_524);
  if (LVar4 != 0) {
    return 0;
  }
  local_518 = 0x400;
  LVar4 = RegQueryValueA(local_524,(LPCSTR)0x0,local_400,&local_518);
  if (LVar4 != 0) {
    RegCloseKey(local_524);
    return 0;
  }
  RegCloseKey(local_524);
  uVar3 = 0xffffffff;
  pcVar7 = local_400;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (cVar1 != '\0');
  uVar6 = 0xffffffff;
  pcVar7 = local_514;
  do {
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (cVar1 != '\0');
  if (0x400 < ~uVar3 + ~uVar6) {
    return 0;
  }
  wsprintfA(local_400,s__s__s_004082f8,local_400,local_514);
  LVar4 = RegOpenKeyExA((HKEY)0x80000000,local_400,0,1,&local_524);
  if (LVar4 != 0) {
    return 0;
  }
  local_518 = 0x400;
  LVar4 = RegQueryValueA(local_524,(LPCSTR)0x0,local_400,&local_518);
  if (LVar4 != 0) {
    RegCloseKey(local_524);
    return 0;
  }
  RegCloseKey(local_524);
  sVar2 = FUN_00402a30(local_400,local_500);
  if (0 < sVar2) {
    FUN_00401a50(local_500,s_We_got_the_Path_004082e8);
    iVar5 = FUN_00403680(local_500,4);
    if (iVar5 == -1) {
      FUN_00401a50(local_500,s_We_Can_t_Run_004082d8);
      return 0;
    }
  }
  return 1;
}

