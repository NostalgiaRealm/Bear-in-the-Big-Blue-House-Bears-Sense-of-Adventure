/* Tibere.exe 004762f0 FUN_004762f0 | reconstructed */

void __fastcall FUN_004762f0(undefined4 *param_1)

{
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_004a93f8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = &PTR_FUN_004ab694;
  local_4 = 0;
  if (param_1[1] != 0) {
    FUN_0046a1a0((void *)(DAT_004caacc + 0x1944),param_1[1],'\0');
  }
  *param_1 = &PTR_FUN_004ab4e0;
  ExceptionList = local_c;
  return;
}

