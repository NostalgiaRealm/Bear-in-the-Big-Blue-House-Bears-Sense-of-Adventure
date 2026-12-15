/* BEAR.EXE 0047c2a0 FUN_0047c2a0 | reconstructed */

void __fastcall FUN_0047c2a0(int *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_004af4ce;
  local_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_c;
  *param_1 = (int)&PTR_FUN_004bafb8;
  local_4 = 2;
  FUN_0047c510(param_1);
  param_1[7] = (int)&PTR_FUN_004bb128;
  if ((void *)param_1[10] != (void *)0x0) {
    FUN_004738ac((void *)param_1[10],(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2c2);
    param_1[10] = 0;
  }
  param_1[9] = 0;
  param_1[8] = 0;
  param_1[3] = (int)&PTR_FUN_004bb12c;
  if ((void *)param_1[6] != (void *)0x0) {
    FUN_004738ac((void *)param_1[6],(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2c2);
    param_1[6] = 0;
  }
  param_1[5] = 0;
  param_1[4] = 0;
  *param_1 = (int)&PTR_FUN_004b11d0;
  *unaff_FS_OFFSET = local_c;
  return;
}

