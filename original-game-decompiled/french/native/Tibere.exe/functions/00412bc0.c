/* Tibere.exe 00412bc0 FUN_00412bc0 | reconstructed */

void __fastcall FUN_00412bc0(int *param_1)

{
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_004a5f68;
  local_c = ExceptionList;
  local_4 = 0;
  ExceptionList = &local_c;
  FUN_00476a80(param_1 + 0x2e);
  local_4 = 0xffffffff;
  FUN_00470d30(param_1);
  ExceptionList = local_c;
  return;
}

