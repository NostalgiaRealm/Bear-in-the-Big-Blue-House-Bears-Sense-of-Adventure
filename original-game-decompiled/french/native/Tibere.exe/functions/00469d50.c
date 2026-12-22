/* Tibere.exe 00469d50 FUN_00469d50 | reconstructed */

void __fastcall FUN_00469d50(undefined4 *param_1)

{
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_004a8518;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = &PTR_FUN_004b47c4;
  local_4 = 0;
  if (param_1[2] != 0) {
    *(undefined4 *)(param_1[2] + 4) = 0;
  }
  if ((undefined4 *)param_1[2] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[2])(1);
    param_1[2] = 0;
  }
  local_4 = 0xffffffff;
  FUN_004762f0(param_1);
  ExceptionList = pvStack_c;
  return;
}

