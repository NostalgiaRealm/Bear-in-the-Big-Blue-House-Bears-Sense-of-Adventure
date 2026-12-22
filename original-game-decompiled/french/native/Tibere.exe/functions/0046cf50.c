/* Tibere.exe 0046cf50 FUN_0046cf50 | reconstructed */

void __fastcall FUN_0046cf50(void *param_1)

{
  undefined **local_24;
  undefined4 local_20;
  undefined8 local_1c;
  undefined4 local_14;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_004a8908;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_1c = FUN_0046dc70();
  local_24 = &PTR_FUN_004b48b8;
  local_20 = 0;
  local_14 = 10;
  local_4 = 0;
  FUN_0046d260(param_1,(int *)&local_24);
  local_4 = 0xffffffff;
  FUN_004762f0(&local_24);
  ExceptionList = local_c;
  return;
}

