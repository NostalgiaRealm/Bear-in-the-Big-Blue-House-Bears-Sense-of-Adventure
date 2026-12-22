/* Tibere.exe 0040b720 thunk_FUN_00401100 | reconstructed */

void __fastcall thunk_FUN_00401100(int *param_1)

{
  void *pvStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  pcStack_8 = FUN_004a53f8;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = (int)&PTR_FUN_004ab340;
  uStack_4 = 0;
  FUN_0046a1a0((void *)(DAT_004caacc + 0x1944),param_1[1],'\0');
  uStack_4 = 0xffffffff;
  FUN_0045dff0(param_1);
  ExceptionList = pvStack_c;
  return;
}

