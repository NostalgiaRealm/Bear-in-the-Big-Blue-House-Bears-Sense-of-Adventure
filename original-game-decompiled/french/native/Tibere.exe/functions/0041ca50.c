/* Tibere.exe 0041ca50 FUN_0041ca50 | reconstructed */

void __fastcall FUN_0041ca50(int *param_1)

{
  void *pvStack_c;
  code *pcStack_8;
  int local_4;
  
  pcStack_8 = FUN_004a6612;
  pvStack_c = ExceptionList;
  local_4 = 3;
  ExceptionList = &pvStack_c;
  FUN_00467b10(param_1 + 0x4c6);
  local_4._0_1_ = 2;
  FUN_00478890(param_1 + 0x4ba);
  local_4._0_1_ = 1;
  FUN_00468980(param_1 + 0x176);
  local_4 = (uint)local_4._1_3_ << 8;
  param_1[0x22] = (int)&PTR_FUN_004abdc4;
  if ((undefined4 *)param_1[0x25] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[0x25])(3);
    param_1[0x25] = 0;
  }
  param_1[0x24] = 0;
  param_1[0x23] = 0;
  local_4 = 0xffffffff;
  FUN_00470d30(param_1);
  ExceptionList = pvStack_c;
  return;
}

