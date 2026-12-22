/* Tibere.exe 00403290 thunk_FUN_004762f0 | reconstructed */

void __fastcall thunk_FUN_004762f0(undefined4 *param_1)

{
  void *pvStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  pcStack_8 = FUN_004a93f8;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = &PTR_FUN_004ab694;
  uStack_4 = 0;
  if (param_1[1] != 0) {
    FUN_0046a1a0((void *)(DAT_004caacc + 0x1944),param_1[1],'\0');
  }
  *param_1 = &PTR_FUN_004ab4e0;
  ExceptionList = pvStack_c;
  return;
}

