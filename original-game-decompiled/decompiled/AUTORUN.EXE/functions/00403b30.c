/* AUTORUN.EXE 00403b30 FUN_00403b30 | reconstructed */

void __fastcall FUN_00403b30(undefined4 *param_1)

{
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_0040fba6;
  local_c = ExceptionList;
  local_4 = 0;
  ExceptionList = &local_c;
  FUN_00403ef0((LPVOID)*param_1);
  FUN_00403ef0((LPVOID)param_1[1]);
  local_4 = 0xffffffff;
  FUN_00407110((int)(param_1 + 0x102));
  ExceptionList = local_c;
  return;
}

