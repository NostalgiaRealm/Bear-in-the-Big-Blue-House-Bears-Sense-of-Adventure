/* Tibere.exe 00470f50 FUN_00470f50 | reconstructed */

void __fastcall FUN_00470f50(undefined4 *param_1)

{
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_004a8c78;
  local_c = ExceptionList;
  local_4 = 0;
  ExceptionList = &local_c;
  FUN_00476a80(param_1 + 1);
  *param_1 = &PTR_FUN_004ab4e0;
  ExceptionList = local_c;
  return;
}

