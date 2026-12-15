/* BEAR.EXE 00466b90 FUN_00466b90 | reconstructed */

void __fastcall FUN_00466b90(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_004adbc9;
  local_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_c;
  *param_1 = &PTR_FUN_004b9c30;
  local_4 = 3;
  FUN_00467010((int)param_1);
  FUN_00467060((int)param_1);
  param_1[0xb] = &PTR_FUN_004b11d0;
  param_1[8] = &PTR_FUN_004b11d0;
  param_1[3] = &PTR_FUN_004b1324;
  if ((void *)param_1[6] != (void *)0x0) {
    FUN_004738ac((void *)param_1[6],(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2c2);
    param_1[6] = 0;
  }
  param_1[5] = 0;
  param_1[4] = 0;
  local_4 = 0xffffffff;
  FUN_00479bb0(param_1);
  *unaff_FS_OFFSET = local_c;
  return;
}

