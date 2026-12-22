/* Tibere.exe 00407b60 thunk_FUN_00479f40 | reconstructed */

void __fastcall thunk_FUN_00479f40(int *param_1)

{
  void *pvStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  pcStack_8 = FUN_004a9678;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = (int)&PTR_FUN_004b5130;
  uStack_4 = 0;
  FUN_0047a020(param_1);
  uStack_4 = 0xffffffff;
  FUN_00478890(param_1);
  ExceptionList = pvStack_c;
  return;
}

