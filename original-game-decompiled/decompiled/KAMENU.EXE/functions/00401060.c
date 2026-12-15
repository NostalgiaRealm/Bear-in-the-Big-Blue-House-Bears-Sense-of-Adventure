/* KAMENU.EXE 00401060 FUN_00401060 | reconstructed */

void __fastcall FUN_00401060(undefined4 *param_1)

{
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_0040ab0e;
  local_c = ExceptionList;
  local_4 = 0;
  ExceptionList = &local_c;
  FUN_004014a0((LPVOID)*param_1);
  FUN_004014a0((LPVOID)param_1[1]);
  local_4 = 0xffffffff;
  FUN_00403bb0((int)(param_1 + 0x102));
  ExceptionList = local_c;
  return;
}

