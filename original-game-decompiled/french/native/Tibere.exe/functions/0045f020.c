/* Tibere.exe 0045f020 FUN_0045f020 | reconstructed */

undefined4 * __fastcall FUN_0045f020(undefined4 *param_1)

{
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_004a7858;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = &PTR_FUN_004af5cc;
  local_4 = 0;
  FUN_00476970(param_1 + 2);
  *param_1 = &PTR_FUN_004b3794;
  param_1[1] = 0;
  ExceptionList = local_c;
  return param_1;
}

