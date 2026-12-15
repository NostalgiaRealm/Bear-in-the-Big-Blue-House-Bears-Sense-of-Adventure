/* AUTORUN.EXE 004068a0 FUN_004068a0 | reconstructed */

void __fastcall FUN_004068a0(undefined4 *param_1)

{
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_0040fc38;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = &PTR_FUN_00410224;
  local_4 = 0;
  if ((LPVOID)param_1[1] != (LPVOID)0x0) {
    FUN_004077f0((LPVOID)param_1[1]);
  }
  FUN_004067d0(param_1);
  ExceptionList = local_c;
  return;
}

