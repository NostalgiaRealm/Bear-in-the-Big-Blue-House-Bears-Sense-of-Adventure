/* Tibere.exe 0047d300 FUN_0047d300 | reconstructed */

undefined4 * __fastcall FUN_0047d300(undefined4 *param_1)

{
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_004a9a68;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_00467460(param_1);
  local_4 = 0;
  *param_1 = &PTR_FUN_004b55b0;
  param_1[0x20] = 0;
  FUN_00466d40(param_1,0x1776);
  ExceptionList = local_c;
  return param_1;
}

