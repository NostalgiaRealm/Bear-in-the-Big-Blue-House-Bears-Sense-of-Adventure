/* BEAR.EXE 004972b0 FUN_004972b0 | reconstructed */

void __fastcall FUN_004972b0(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_004b0643;
  local_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_c;
  *param_1 = &PTR_FUN_004bc890;
  local_4 = 1;
  if ((void *)param_1[4] != (void *)0x0) {
    FUN_004738ac((void *)param_1[4],(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2c2);
    param_1[4] = 0;
  }
  if ((void *)param_1[5] != (void *)0x0) {
    FUN_004738ac((void *)param_1[5],(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2c2);
    param_1[5] = 0;
  }
  if ((void *)param_1[6] != (void *)0x0) {
    FUN_004738ac((void *)param_1[6],(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2c2);
    param_1[6] = 0;
  }
  FUN_00497360((int)param_1);
  param_1[1] = &PTR_FUN_004b11d0;
  *param_1 = &PTR_FUN_004b11d0;
  *unaff_FS_OFFSET = local_c;
  return;
}

