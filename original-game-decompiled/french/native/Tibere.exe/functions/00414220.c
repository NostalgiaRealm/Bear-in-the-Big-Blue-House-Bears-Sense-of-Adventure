/* Tibere.exe 00414220 FUN_00414220 | reconstructed */

void __fastcall FUN_00414220(int param_1)

{
  undefined **local_18;
  undefined4 local_14;
  void *local_10;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_004a6048;
  pvStack_c = ExceptionList;
  local_18 = &PTR_FUN_004ab310;
  local_14 = 0;
  local_10 = (void *)0x0;
  local_4 = 0;
  ExceptionList = &pvStack_c;
  (**(code **)(**(int **)(param_1 + 0xfd8) + 0xa0))();
  local_14 = 0x15e;
  (**(code **)(**(int **)(param_1 + 0xfd8) + 0x78))(&local_18);
  ExceptionList = local_10;
  return;
}

