/* KAMENU.EXE 00404ce3 FUN_00404ce3 | reconstructed */

undefined4 __cdecl
FUN_00404ce3(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,int param_6,int param_7)

{
  undefined4 uVar1;
  void *local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_0040b1a0;
  pcStack_10 = FUN_00406af0;
  local_14 = ExceptionList;
  DAT_0040da1c = param_1;
  DAT_0040da20 = param_3;
  local_8 = 1;
  ExceptionList = &local_14;
  uVar1 = FUN_00403ed7(param_2,param_4,param_5,param_6,param_7);
  local_8 = 0xffffffff;
  FUN_00404da9();
  ExceptionList = local_14;
  return uVar1;
}

