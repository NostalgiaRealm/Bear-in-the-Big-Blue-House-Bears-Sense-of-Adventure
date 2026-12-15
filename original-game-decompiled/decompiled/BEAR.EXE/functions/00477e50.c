/* BEAR.EXE 00477e50 FUN_00477e50 | reconstructed */

undefined4 * __fastcall FUN_00477e50(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_004af144;
  local_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_c;
  FUN_0046a640(param_1);
  local_4 = 0;
  FUN_0047a110(param_1 + 0x20);
  local_4._0_1_ = 1;
  FUN_0047a110(param_1 + 0x23);
  local_4 = CONCAT31(local_4._1_3_,2);
  *param_1 = &PTR_FUN_004bacc8;
  FUN_00478070((int)param_1);
  *unaff_FS_OFFSET = local_c;
  return param_1;
}

