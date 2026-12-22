/* Tibere.exe 004787b0 FUN_004787b0 | reconstructed */

undefined4 * __fastcall FUN_004787b0(undefined4 *param_1)

{
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_004a95ce;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  param_1[3] = &PTR_FUN_004b512c;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[6] = 0;
  param_1[7] = &PTR_FUN_004b5128;
  param_1[9] = 0;
  param_1[8] = 0;
  param_1[10] = 0;
  local_4 = 2;
  *param_1 = &PTR_FUN_004b4fb8;
  FUN_00478930((int)param_1);
  ExceptionList = local_c;
  return param_1;
}

