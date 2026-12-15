/* KAMENU.EXE 00403150 FUN_00403150 | reconstructed */

undefined4 FUN_00403150(byte param_1)

{
  bool bVar1;
  short sVar2;
  undefined3 extraout_var;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  undefined3 extraout_var_00;
  char *pcVar6;
  byte *pbVar7;
  short sVar8;
  byte in_stack_00000404;
  byte in_stack_00000804;
  int in_stack_0000140c;
  
  FUN_00404550();
  FUN_00401fc0();
  if (in_stack_0000140c != 0) {
    FUN_00401d90(s_Had_a_previous_instance__acordin_0040c640,(LPCSTR)0x0);
    return 0;
  }
  bVar1 = FUN_00402620();
  if (CONCAT31(extraout_var,bVar1) == 0) {
    return 0;
  }
  pcVar5 = &stack0x00000404;
  pbVar7 = &param_1;
  pcVar6 = &stack0x00000804;
  iVar3 = FUN_004033e0();
  if (iVar3 == 0) {
    bVar1 = FUN_00402d30();
    if (CONCAT31(extraout_var_00,bVar1) == 0) {
      return 0;
    }
    uVar4 = FUN_00401180(&DAT_0040d588,s_SetupTitle_0040c60c,&stack0x00000404,0x400,
                         PTR_s_Product_0040c200,(byte *)s__EXTRNSTR_DEFAULT_STR__0040c040);
    sVar8 = (short)uVar4;
    uVar4 = FUN_00401180(&DAT_0040d588,s_SetupClass_0040c600,&param_1,0x400,PTR_s_Product_0040c200,
                         (byte *)s__EXTRNSTR_DEFAULT_STR__0040c040);
    sVar2 = (short)uVar4;
    FUN_00401920(&DAT_0040d588,s_Setup_0040c258,&stack0x00001004,0x400);
    FUN_00401920(&DAT_0040d588,s_SetupArgs_0040c24c,&stack0x00000c04,0x400);
    DAT_0040d9b0 = 0;
  }
  else {
    uVar4 = FUN_00401180(&DAT_0040d588,s_WinTitle_0040c634,&stack0x00000404,0x400,
                         PTR_s_Product_0040c200,(byte *)s__EXTRNSTR_DEFAULT_STR__0040c040);
    sVar8 = (short)uVar4;
    uVar4 = FUN_00401180(&DAT_0040d588,s_WinClass_0040c628,&param_1,0x400,PTR_s_Product_0040c200,
                         (byte *)s__EXTRNSTR_DEFAULT_STR__0040c040);
    sVar2 = (short)uVar4;
    FUN_00401920(&DAT_0040d588,s_Launch_0040c26c,&stack0x00001004,0x400);
    FUN_00401920(&DAT_0040d588,s_LaunchArgs_0040c260,&stack0x00000c04,0x400);
    uVar4 = FUN_00401180(&DAT_0040d588,s_LaunchWorkDir_0040c618,&stack0x00000804,0x400,
                         PTR_s_Paths_0040c204,(byte *)s__EXTRNSTR_DEFAULT_STR__0040c040);
    DAT_0040d9b0 = 1;
    if ((0 < (short)uVar4) && (in_stack_00000804 != 0)) goto LAB_00403289;
  }
  pcVar6 = (char *)0x0;
LAB_00403289:
  if ((sVar8 < 1) || (in_stack_00000404 == 0)) {
    pcVar5 = (char *)0x0;
  }
  if ((sVar2 < 1) || (param_1 == 0)) {
    pbVar7 = (byte *)0x0;
  }
  iVar3 = FUN_00402810(pcVar5,(char *)pbVar7);
  if (iVar3 != 0) {
    sVar2 = FUN_00403550();
    if (sVar2 < 0) {
      FUN_00404443(1);
    }
    FUN_004030e0();
    FUN_00402840(&stack0x00001000,&stack0x00000c00,pcVar6);
    FUN_00403970();
    FUN_00401d90(s_switched_back_0040c5b0,s_CHeck_for_dual_startup_crash_0040c5c0);
    return 0;
  }
  FUN_00401d90(s_Application_is_already_running_0040c5e0,(LPCSTR)0x0);
  return 0;
}

