/* Tibere.exe 00496c70 FUN_00496c70 | reconstructed */

WPARAM FUN_00496c70(undefined4 param_1,undefined4 param_2,uint *param_3)

{
  WPARAM WVar1;
  void *local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_004b74c8;
  pcStack_10 = FUN_0049bab4;
  local_14 = ExceptionList;
  local_8 = 0;
  ExceptionList = &local_14;
  WVar1 = FUN_00496a70(param_1,param_2,param_3);
  ExceptionList = local_14;
  return WVar1;
}

