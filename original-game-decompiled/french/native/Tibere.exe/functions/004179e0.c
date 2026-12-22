/* Tibere.exe 004179e0 FUN_004179e0 | reconstructed */

void __fastcall FUN_004179e0(int *param_1)

{
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_004a61f8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = (int)&PTR_FUN_004ae90c;
  local_4 = 0;
  FUN_00467b10(param_1 + 0x38);
  local_4 = 0xffffffff;
  FUN_00470d30(param_1);
  ExceptionList = local_c;
  return;
}

