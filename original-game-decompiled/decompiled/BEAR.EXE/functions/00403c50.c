/* BEAR.EXE 00403c50 FUN_00403c50 | reconstructed */

void __fastcall FUN_00403c50(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_c;
  code *pcStack_8;
  int local_4;
  
  pcStack_8 = FUN_004ab3a9;
  uStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_c;
  local_4 = 4;
  param_1[0x9f] = &PTR_FUN_004b1acc;
  if ((void *)param_1[0xa2] != (void *)0x0) {
    FUN_004738ac((void *)param_1[0xa2],(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2c2);
    param_1[0xa2] = 0;
  }
  param_1[0xa1] = 0;
  param_1[0xa0] = 0;
  param_1[0x9b] = &PTR_FUN_004b1acc;
  if ((void *)param_1[0x9e] != (void *)0x0) {
    FUN_004738ac((void *)param_1[0x9e],(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2c2);
    param_1[0x9e] = 0;
  }
  param_1[0x9d] = 0;
  param_1[0x9c] = 0;
  param_1[0x97] = &PTR_FUN_004b1ad0;
  if ((undefined4 *)param_1[0x9a] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[0x9a])(3);
    param_1[0x9a] = 0;
  }
  param_1[0x99] = 0;
  param_1[0x98] = 0;
  local_4._0_1_ = 3;
  FUN_0049d300(param_1 + 0x47,0x10,0x14,FUN_0040b2b0);
  local_4._0_1_ = 2;
  FUN_0049d300(param_1 + 0x2a,0x10,6,FUN_00403c00);
  local_4._0_1_ = 1;
  FUN_0049d300(param_1 + 0x12,0x10,6,FUN_00403c00);
  local_4 = (uint)local_4._1_3_ << 8;
  FUN_0047a240(param_1 + 2);
  local_4 = 0xffffffff;
  FUN_00479bb0(param_1);
  *unaff_FS_OFFSET = uStack_c;
  return;
}

