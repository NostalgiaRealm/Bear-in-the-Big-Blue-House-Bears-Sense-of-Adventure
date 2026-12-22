/* Tibere.exe 00470870 FUN_00470870 | reconstructed */

void __fastcall FUN_00470870(undefined4 *param_1)

{
  void *local_c;
  code *pcStack_8;
  uint local_4;
  
  pcStack_8 = FUN_004a8bc3;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = &PTR_FUN_004b4a78;
  local_4 = 1;
  FUN_00468460(param_1 + 0x32a);
  local_4 = local_4 & 0xffffff00;
  FUN_00468980(param_1 + 0x10);
  local_4 = 0xffffffff;
  FUN_00463c50(param_1);
  ExceptionList = local_c;
  return;
}

