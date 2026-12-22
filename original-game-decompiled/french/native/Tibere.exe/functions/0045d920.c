/* Tibere.exe 0045d920 thunk_FUN_00470d30 | reconstructed */

void __fastcall thunk_FUN_00470d30(int *param_1)

{
  void *pvStack_c;
  code *pcStack_8;
  uint uStack_4;
  
  pcStack_8 = FUN_004a8c33;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = (int)&PTR_FUN_004b4b5c;
  uStack_4 = 1;
  if ((int *)param_1[0x20] != (int *)0x0) {
    FUN_004776d0((int *)param_1[0x20]);
  }
  uStack_4 = uStack_4 & 0xffffff00;
  param_1[0x1c] = (int)&PTR_FUN_004b4cd4;
  if ((undefined4 *)param_1[0x1f] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[0x1f])(3);
    param_1[0x1f] = 0;
  }
  param_1[0x1e] = 0;
  param_1[0x1d] = 0;
  uStack_4 = 0xffffffff;
  FUN_00465880(param_1);
  ExceptionList = pvStack_c;
  return;
}

