/* Tibere.exe 0049c02d FUN_0049c02d | reconstructed */

undefined4 __cdecl
FUN_0049c02d(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,int param_6,int param_7)

{
  undefined4 uVar1;
  void *local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_004b75d8;
  pcStack_10 = FUN_0049bab4;
  local_14 = ExceptionList;
  DAT_004cdfd4 = param_1;
  DAT_004cdfd8 = param_3;
  local_8 = 1;
  ExceptionList = &local_14;
  uVar1 = FUN_00498df7(param_2,param_4,param_5,param_6,param_7);
  local_8 = 0xffffffff;
  FUN_0049c0f3();
  ExceptionList = local_14;
  return uVar1;
}

