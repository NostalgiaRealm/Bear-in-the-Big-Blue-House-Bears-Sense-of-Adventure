/* KADETECT.DLL 10001ed0 FUN_10001ed0 | reconstructed */

undefined4 * __fastcall FUN_10001ed0(undefined4 *param_1)

{
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_10007de8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_10001e00(param_1);
  local_4 = 0;
  *param_1 = &PTR_FUN_10008210;
  if (0 < (int)param_1[1]) {
    FUN_10001f50((int)param_1);
  }
  ExceptionList = local_c;
  return param_1;
}

