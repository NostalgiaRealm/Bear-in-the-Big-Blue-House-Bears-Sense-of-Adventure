/* Tibere.exe 00496d90 FUN_00496d90 | reconstructed */

undefined4 * __fastcall FUN_00496d90(undefined4 *param_1)

{
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_004aa6f3;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  param_1[1] = &PTR_FUN_004ab310;
  param_1[2] = 0;
  param_1[3] = 0;
  local_4 = 1;
  *param_1 = &PTR_FUN_004b74d4;
  FUN_00496f20((int)param_1);
  ExceptionList = local_c;
  return param_1;
}

