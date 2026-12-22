/* Tibere.exe 0045cf20 FUN_0045cf20 | reconstructed */

void __fastcall FUN_0045cf20(int *param_1)

{
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_004a75e8;
  local_c = ExceptionList;
  local_4 = 0;
  ExceptionList = &local_c;
  FUN_00468980(param_1 + 0x24);
  local_4 = 0xffffffff;
  FUN_00470d30(param_1);
  ExceptionList = local_c;
  return;
}

