/* BEAR.EXE 00404ba0 FUN_00404ba0 | reconstructed */

void __fastcall FUN_00404ba0(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_004ab495;
  uStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_c;
  *param_1 = &PTR_FUN_004b1b28;
  local_4 = 4;
  FUN_0046d4c0((void *)(DAT_004cfa48 + 0x1944),param_1[1],'\0');
  param_1[0x2e] = &PTR_FUN_004b1a68;
  local_4._0_1_ = 5;
  if ((*(char *)(param_1 + 0x34) != '\0') && ((undefined4 *)param_1[0x33] != (undefined4 *)0x0)) {
    (*(code *)**(undefined4 **)param_1[0x33])(1);
    param_1[0x33] = 0;
  }
  local_4 = CONCAT31(local_4._1_3_,3);
  FUN_00479bb0(param_1 + 0x2e);
  param_1[0x24] = &PTR_FUN_004b1c1c;
  if ((void *)param_1[0x27] != (void *)0x0) {
    FUN_004738ac((void *)param_1[0x27],(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2c2);
    param_1[0x27] = 0;
  }
  param_1[0x26] = 0;
  param_1[0x25] = 0;
  param_1[0x20] = &PTR_FUN_004b1c20;
  if ((void *)param_1[0x23] != (void *)0x0) {
    FUN_004738ac((void *)param_1[0x23],(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2c2);
    param_1[0x23] = 0;
  }
  param_1[0x22] = 0;
  param_1[0x21] = 0;
  param_1[0x1c] = &PTR_FUN_004b1c24;
  if ((void *)param_1[0x1f] != (void *)0x0) {
    FUN_004738ac((void *)param_1[0x1f],(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2c2);
    param_1[0x1f] = 0;
  }
  param_1[0x1e] = 0;
  param_1[0x1d] = 0;
  local_4 = 0xffffffff;
  FUN_0046ada0(param_1);
  *unaff_FS_OFFSET = uStack_c;
  return;
}

