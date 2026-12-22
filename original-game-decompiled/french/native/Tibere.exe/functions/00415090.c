/* Tibere.exe 00415090 FUN_00415090 | reconstructed */

void __fastcall FUN_00415090(int *param_1)

{
  void *local_c;
  code *pcStack_8;
  int local_4;
  
  pcStack_8 = FUN_004a6102;
  local_c = ExceptionList;
  local_4 = 3;
  ExceptionList = &local_c;
  FUN_00467b10(param_1 + 0x426);
  local_4._0_1_ = 2;
  FUN_00467b10(param_1 + 0x40a);
  param_1[0x3df] = (int)&PTR_FUN_004ab4e0;
  local_4 = (uint)local_4._1_3_ << 8;
  FUN_00468980(param_1 + 0x92);
  local_4 = 0xffffffff;
  FUN_00470d30(param_1);
  ExceptionList = local_c;
  return;
}

