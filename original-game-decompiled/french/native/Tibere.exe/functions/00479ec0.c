/* Tibere.exe 00479ec0 FUN_00479ec0 | reconstructed */

undefined4 * __fastcall FUN_00479ec0(undefined4 *param_1)

{
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_004a9658;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_004787b0(param_1);
  local_4 = 0;
  *param_1 = &PTR_FUN_004b5130;
  FUN_00479f90((int)param_1);
  ExceptionList = local_c;
  return param_1;
}

