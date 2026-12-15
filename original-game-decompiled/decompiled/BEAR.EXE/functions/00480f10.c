/* BEAR.EXE 00480f10 FUN_00480f10 | reconstructed */

undefined4 * __fastcall FUN_00480f10(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_004af978;
  local_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_c;
  FUN_0046a640(param_1);
  local_4 = 0;
  *param_1 = &PTR_FUN_004bb5b8;
  param_1[0x20] = 0;
  FUN_00469e60(param_1,0x1776);
  *unaff_FS_OFFSET = local_c;
  return param_1;
}

