/* Tibere.exe 0047f5e0 FUN_0047f5e0 | reconstructed */

undefined4 * __fastcall FUN_0047f5e0(undefined4 *param_1)

{
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_004a9ce6;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_0047db20(param_1);
  local_4 = 0;
  FUN_00476970(param_1 + 0x2f);
  local_4 = CONCAT31(local_4._1_3_,1);
  FUN_00476970(param_1 + 0x32);
  *param_1 = &PTR_FUN_004b57f8;
  param_1[0x35] = 0;
  *(undefined1 *)(param_1 + 0x36) = 0;
  ExceptionList = local_c;
  return param_1;
}

