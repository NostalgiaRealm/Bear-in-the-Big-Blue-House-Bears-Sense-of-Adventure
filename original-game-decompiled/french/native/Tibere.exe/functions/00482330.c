/* Tibere.exe 00482330 FUN_00482330 | reconstructed */

undefined4 * __fastcall FUN_00482330(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_004aa064;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_0047db20(param_1);
  param_1[0x2f] = &PTR_FUN_004b3b1c;
  param_1[0x31] = 0;
  param_1[0x30] = 0;
  param_1[0x32] = 0;
  *param_1 = &PTR_FUN_004b3a30;
  puVar1 = param_1 + 0x34;
  local_4 = 0;
  FUN_00482490(puVar1);
  local_4._0_1_ = 1;
  *puVar1 = &PTR_FUN_004b3e4c;
  FUN_004658f0((int)puVar1);
  local_4._0_1_ = 2;
  *puVar1 = &PTR_FUN_004b41ac;
  FUN_004658f0((int)puVar1);
  param_1[0x4e] = 0;
  *(undefined1 *)(param_1 + 0x4c) = 1;
  param_1[0x4f] = 0;
  param_1[0x50] = 0;
  param_1[0x51] = 0;
  puVar2 = param_1 + 0x52;
  local_4._0_1_ = 3;
  FUN_00482490(puVar2);
  local_4._0_1_ = 4;
  *puVar2 = &PTR_FUN_004b3e4c;
  FUN_004658f0((int)puVar2);
  local_4._0_1_ = 5;
  *puVar2 = &PTR_FUN_004b41ac;
  FUN_004658f0((int)puVar2);
  param_1[0x6c] = 0;
  *(undefined1 *)(param_1 + 0x6a) = 1;
  param_1[0x6d] = 0;
  param_1[0x6e] = 0;
  param_1[0x6f] = 0;
  *param_1 = &PTR_FUN_004b5ba8;
  local_4 = CONCAT31(local_4._1_3_,6);
  FUN_00482640(param_1,&PTR_FUN_004ab310,100,100);
  param_1[0x50] = param_1[1];
  param_1[0x51] = 1;
  FUN_00463cf0(param_1,(int)puVar1,0);
  param_1[0x6e] = param_1[1];
  param_1[0x6f] = 2;
  FUN_00463cf0(param_1,(int)(param_1 + 0x52),0);
  ExceptionList = local_c;
  return param_1;
}

