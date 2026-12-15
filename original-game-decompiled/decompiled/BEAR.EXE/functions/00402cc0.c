/* BEAR.EXE 00402cc0 FUN_00402cc0 | reconstructed */

void __fastcall FUN_00402cc0(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_c;
  code *pcStack_8;
  int local_4;
  
  pcStack_8 = FUN_004ab2c9;
  uStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_c;
  *param_1 = &PTR_FUN_004b1a00;
  local_4 = 2;
  FUN_00402e20((int)param_1);
  FUN_0046d4c0((void *)(DAT_004cfa48 + 0x1944),param_1[1],'\0');
  param_1[0x2a] = &PTR_FUN_004b1a64;
  if ((void *)param_1[0x2d] != (void *)0x0) {
    FUN_004738ac((void *)param_1[0x2d],(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2c2);
    param_1[0x2d] = 0;
  }
  param_1[0x2c] = 0;
  param_1[0x2b] = 0;
  param_1[4] = &PTR_FUN_004b1a68;
  local_4._0_1_ = 3;
  if ((*(char *)(param_1 + 10) != '\0') && ((undefined4 *)param_1[9] != (undefined4 *)0x0)) {
    (*(code *)**(undefined4 **)param_1[9])(1);
    param_1[9] = 0;
  }
  local_4 = (uint)local_4._1_3_ << 8;
  FUN_00479bb0(param_1 + 4);
  local_4 = 0xffffffff;
  FUN_00479bb0(param_1);
  *unaff_FS_OFFSET = uStack_c;
  return;
}

