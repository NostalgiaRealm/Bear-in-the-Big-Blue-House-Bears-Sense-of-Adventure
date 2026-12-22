/* Tibere.exe 0045f080 FUN_0045f080 | reconstructed */

void __fastcall FUN_0045f080(undefined4 *param_1)

{
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_004a7878;
  local_c = ExceptionList;
  local_4 = 0;
  ExceptionList = &local_c;
  FUN_00476a80(param_1 + 2);
  *param_1 = &PTR_FUN_004ab4e0;
  ExceptionList = local_c;
  return;
}

