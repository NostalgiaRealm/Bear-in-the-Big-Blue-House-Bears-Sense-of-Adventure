/* Tibere.exe 004670d0 thunk_FUN_00465880 | reconstructed */

void __fastcall thunk_FUN_00465880(int *param_1)

{
  void *pvStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  pcStack_8 = FUN_004a8068;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = (int)&PTR_FUN_004b3e4c;
  uStack_4 = 0;
  FUN_00466130(param_1);
  if ((int *)param_1[0x10] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x10] + 0x30))();
    param_1[0x10] = 0;
  }
  uStack_4 = 0xffffffff;
  FUN_00463c50(param_1);
  ExceptionList = pvStack_c;
  return;
}

