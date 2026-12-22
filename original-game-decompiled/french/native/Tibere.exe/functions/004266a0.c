/* Tibere.exe 004266a0 FUN_004266a0 | reconstructed */

void __fastcall FUN_004266a0(int *param_1)

{
  void *pvStack_c;
  code *pcStack_8;
  int local_4;
  
  pcStack_8 = FUN_004a6aae;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  param_1[0x52] = (int)&PTR_FUN_004abd5c;
  local_4._0_1_ = 2;
  local_4._1_3_ = 0;
  if (((char)param_1[0x58] != '\0') && ((undefined4 *)param_1[0x57] != (undefined4 *)0x0)) {
    (*(code *)**(undefined4 **)param_1[0x57])(1);
    param_1[0x57] = 0;
  }
  local_4._0_1_ = 1;
  FUN_004762f0(param_1 + 0x52);
  local_4 = (uint)local_4._1_3_ << 8;
  FUN_00467b10(param_1 + 0x32);
  local_4 = 0xffffffff;
  FUN_00470d30(param_1);
  ExceptionList = pvStack_c;
  return;
}

