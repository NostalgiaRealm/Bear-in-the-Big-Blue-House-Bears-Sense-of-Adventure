/* Tibere.exe 0041e400 FUN_0041e400 | reconstructed */

void __fastcall FUN_0041e400(int *param_1)

{
  void *pvStack_c;
  code *pcStack_8;
  int local_4;
  
  pcStack_8 = FUN_004a66ce;
  pvStack_c = ExceptionList;
  local_4 = 1;
  ExceptionList = &pvStack_c;
  FUN_00467b10(param_1 + 0x32);
  param_1[0x2a] = (int)&PTR_FUN_004abd5c;
  local_4._0_1_ = 2;
  if (((char)param_1[0x30] != '\0') && ((undefined4 *)param_1[0x2f] != (undefined4 *)0x0)) {
    (*(code *)**(undefined4 **)param_1[0x2f])(1);
    param_1[0x2f] = 0;
  }
  local_4 = (uint)local_4._1_3_ << 8;
  FUN_004762f0(param_1 + 0x2a);
  local_4 = 0xffffffff;
  FUN_00470d30(param_1);
  ExceptionList = pvStack_c;
  return;
}

