/* Tibere.exe 0041c090 FUN_0041c090 | reconstructed */

void __fastcall FUN_0041c090(undefined4 *param_1)

{
  void *local_c;
  code *pcStack_8;
  uint local_4;
  
  pcStack_8 = FUN_004a6506;
  local_c = ExceptionList;
  local_4 = 1;
  ExceptionList = &local_c;
  FUN_00476a80(param_1 + 0x32);
  local_4 = local_4 & 0xffffff00;
  FUN_00476a80(param_1 + 0x2f);
  local_4 = 0xffffffff;
  FUN_0047df70(param_1);
  ExceptionList = local_c;
  return;
}

