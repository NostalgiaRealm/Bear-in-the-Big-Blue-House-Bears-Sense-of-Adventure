/* Tibere.exe 00438ab0 FUN_00438ab0 | reconstructed */

void __fastcall FUN_00438ab0(int *param_1)

{
  void *local_c;
  code *pcStack_8;
  int local_4;
  
  pcStack_8 = FUN_004a7260;
  local_c = ExceptionList;
  local_4 = 6;
  ExceptionList = &local_c;
  FUN_00467b10(param_1 + 0x196);
  param_1[0x192] = (int)&PTR_FUN_004ab4e0;
  param_1[399] = (int)&PTR_FUN_004ab4e0;
  param_1[0x18c] = (int)&PTR_FUN_004ab4e0;
  param_1[0x189] = (int)&PTR_FUN_004ab4e0;
  local_4._0_1_ = 1;
  FUN_00499102(param_1 + 0x183,0xc,2,FUN_00469c10);
  local_4 = (uint)local_4._1_3_ << 8;
  FUN_00499102(param_1 + 0x15f,0xc,0xc,FUN_00469c10);
  local_4 = 0xffffffff;
  FUN_00470d30(param_1);
  ExceptionList = local_c;
  return;
}

