/* Tibere.exe 00401100 FUN_00401100 | reconstructed */

void __fastcall FUN_00401100(int *param_1)

{
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_004a53f8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = (int)&PTR_FUN_004ab340;
  local_4 = 0;
  FUN_0046a1a0((void *)(DAT_004caacc + 0x1944),param_1[1],'\0');
  local_4 = 0xffffffff;
  FUN_0045dff0(param_1);
  ExceptionList = local_c;
  return;
}

