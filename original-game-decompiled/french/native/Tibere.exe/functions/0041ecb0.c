/* Tibere.exe 0041ecb0 FUN_0041ecb0 | reconstructed */

void __fastcall FUN_0041ecb0(int *param_1)

{
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_004a6728;
  local_c = ExceptionList;
  local_4 = 0;
  ExceptionList = &local_c;
  FUN_00467b10(param_1 + 0x32);
  local_4 = 0xffffffff;
  FUN_00470d30(param_1);
  ExceptionList = local_c;
  return;
}

