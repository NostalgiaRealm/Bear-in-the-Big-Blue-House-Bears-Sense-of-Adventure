/* Tibere.exe 00425010 FUN_00425010 | reconstructed */

void __fastcall FUN_00425010(int *param_1)

{
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_004a69e0;
  local_c = ExceptionList;
  local_4 = 4;
  ExceptionList = &local_c;
  FUN_00467b10(param_1 + 0x156);
  local_4._0_1_ = 3;
  FUN_00467b10(param_1 + 0x13a);
  local_4 = CONCAT31(local_4._1_3_,2);
  FUN_00467b10(param_1 + 0x11e);
  param_1[0x89] = (int)&PTR_FUN_004ab4e0;
  param_1[0x86] = (int)&PTR_FUN_004ab4e0;
  local_4 = 0xffffffff;
  FUN_00470d30(param_1);
  ExceptionList = local_c;
  return;
}

