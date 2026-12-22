/* Tibere.exe 00479f40 FUN_00479f40 | reconstructed */

void __fastcall FUN_00479f40(int *param_1)

{
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_004a9678;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = (int)&PTR_FUN_004b5130;
  local_4 = 0;
  FUN_0047a020(param_1);
  local_4 = 0xffffffff;
  FUN_00478890(param_1);
  ExceptionList = local_c;
  return;
}

