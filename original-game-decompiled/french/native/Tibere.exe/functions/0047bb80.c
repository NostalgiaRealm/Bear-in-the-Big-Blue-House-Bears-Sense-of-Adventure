/* Tibere.exe 0047bb80 FUN_0047bb80 | reconstructed */

int * __fastcall FUN_0047bb80(int *param_1)

{
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_004a9843;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_00466690(param_1);
  local_4 = 0;
  FUN_00476970(param_1 + 0x1d);
  local_4 = CONCAT31(local_4._1_3_,1);
  *param_1 = (int)&PTR_FUN_004b5458;
  *(undefined1 *)(param_1 + 0x1c) = 0;
  param_1[0x20] = 0;
  FUN_004648b0(param_1);
  if (param_1[1] == 0) {
    FUN_0046a080((void *)(DAT_004caacc + 0x1944),(int)param_1);
  }
  param_1[0x22] = 0;
  param_1[0x21] = 0;
  param_1[0x24] = 0;
  param_1[0x23] = 0;
  ExceptionList = local_c;
  return param_1;
}

