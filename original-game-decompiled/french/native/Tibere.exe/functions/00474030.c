/* Tibere.exe 00474030 FUN_00474030 | reconstructed */

undefined4 * __fastcall FUN_00474030(undefined4 *param_1)

{
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_004a91f4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_00467460(param_1);
  local_4 = 0;
  FUN_00476970(param_1 + 0x20);
  local_4._0_1_ = 1;
  FUN_00476970(param_1 + 0x23);
  local_4 = CONCAT31(local_4._1_3_,2);
  *param_1 = &PTR_FUN_004b4cdc;
  FUN_004741f0((int)param_1);
  ExceptionList = local_c;
  return param_1;
}

