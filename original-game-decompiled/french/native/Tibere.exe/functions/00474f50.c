/* Tibere.exe 00474f50 FUN_00474f50 | reconstructed */

undefined4 * __fastcall FUN_00474f50(undefined4 *param_1)

{
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_004a9348;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = &PTR_FUN_004ab4e0;
  local_4 = 0;
  FUN_00476970(param_1 + 1);
  *param_1 = &PTR_FUN_004b4a50;
  param_1[4] = 0;
  param_1[5] = 0;
  ExceptionList = local_c;
  return param_1;
}

