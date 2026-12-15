/* BEAR.EXE 0047c070 FUN_0047c070 | reconstructed */

undefined4 * __fastcall FUN_0047c070(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_004af49e;
  local_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_c;
  param_1[3] = &PTR_FUN_004bb12c;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[6] = 0;
  param_1[7] = &PTR_FUN_004bb128;
  param_1[9] = 0;
  param_1[8] = 0;
  param_1[10] = 0;
  local_4 = 2;
  *param_1 = &PTR_FUN_004bafb8;
  FUN_0047c340((int)param_1);
  *unaff_FS_OFFSET = local_c;
  return param_1;
}

