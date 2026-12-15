/* AUTORUN.EXE 00408889 FUN_00408889 | reconstructed */

undefined4 __cdecl
FUN_00408889(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,int param_6,int param_7)

{
  undefined4 uVar1;
  void *local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_00410308;
  pcStack_10 = FUN_0040aa58;
  local_14 = ExceptionList;
  DAT_004140a8 = param_1;
  DAT_004140ac = param_3;
  local_8 = 1;
  ExceptionList = &local_14;
  uVar1 = FUN_004078d0(param_2,param_4,param_5,param_6,param_7);
  local_8 = 0xffffffff;
  FUN_0040894f();
  ExceptionList = local_14;
  return uVar1;
}

