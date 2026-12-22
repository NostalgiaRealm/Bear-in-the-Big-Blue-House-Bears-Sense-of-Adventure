/* Tibere.exe 004618d0 FUN_004618d0 | reconstructed */

void __fastcall FUN_004618d0(int *param_1)

{
  void *local_c;
  code *pcStack_8;
  uint local_4;
  
  pcStack_8 = FUN_004a7ca6;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = (int)&PTR_FUN_004b3b20;
  local_4 = 1;
  if (param_1[0x1a] != 0) {
    FUN_0046b3d0(DAT_004caacc,0);
  }
  local_4 = local_4 & 0xffffff00;
  FUN_00476a80(param_1 + 0x26);
  local_4 = 0xffffffff;
  FUN_0047bcb0(param_1);
  ExceptionList = local_c;
  return;
}

