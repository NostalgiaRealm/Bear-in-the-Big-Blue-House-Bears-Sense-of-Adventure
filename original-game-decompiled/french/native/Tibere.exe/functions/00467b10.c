/* Tibere.exe 00467b10 FUN_00467b10 | reconstructed */

void __fastcall FUN_00467b10(undefined4 *param_1)

{
  void *pvStack_c;
  code *pcStack_8;
  int local_4;
  
  pcStack_8 = FUN_004a831e;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = &PTR_FUN_004b4474;
  local_4 = 2;
  FUN_00467c20((int)param_1);
  local_4._0_1_ = 1;
  param_1[0x14] = &PTR_FUN_004b456c;
  if ((undefined4 *)param_1[0x17] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[0x17])(3);
    param_1[0x17] = 0;
  }
  param_1[0x16] = 0;
  param_1[0x15] = 0;
  local_4 = (uint)local_4._1_3_ << 8;
  param_1[0x10] = &PTR_FUN_004b456c;
  if ((undefined4 *)param_1[0x13] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[0x13])(3);
    param_1[0x13] = 0;
  }
  param_1[0x12] = 0;
  param_1[0x11] = 0;
  local_4 = 0xffffffff;
  FUN_00463c50(param_1);
  ExceptionList = pvStack_c;
  return;
}

