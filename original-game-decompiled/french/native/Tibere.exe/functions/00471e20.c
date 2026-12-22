/* Tibere.exe 00471e20 FUN_00471e20 | reconstructed */

undefined4 * __fastcall FUN_00471e20(undefined4 *param_1)

{
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_004a8e08;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = &PTR_FUN_004af5cc;
  local_4 = 0;
  FUN_00476970(param_1 + 1);
  *param_1 = &PTR_FUN_004b4a24;
  param_1[4] = 0;
  ExceptionList = local_c;
  return param_1;
}

