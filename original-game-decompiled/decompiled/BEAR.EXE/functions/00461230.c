/* BEAR.EXE 00461230 FUN_00461230 | reconstructed */

void __fastcall FUN_00461230(int *param_1)

{
  int *piVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_c;
  code *pcStack_8;
  int local_4;
  
  pcStack_8 = FUN_004ad4be;
  uStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_c;
  *param_1 = (int)&PTR_FUN_004b97a8;
  local_4 = 5;
  if ((DAT_004cf7fc != '\0') && (DAT_004d1ad0 != (void *)0x0)) {
    FUN_00475730(DAT_004d1ad0,(int)param_1,(char *)0x0);
  }
  if ((int *)param_1[0x39] != (int *)0x0) {
    FUN_0047af40((int *)param_1[0x39]);
    piVar1 = (int *)param_1[0x39];
    if (piVar1 != (int *)0x0) {
      FUN_0047ac70(piVar1);
      FUN_004738ac(piVar1,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2a7);
      param_1[0x39] = 0;
    }
  }
  param_1[0x3c] = (int)&PTR_FUN_004b9948;
  if ((void *)param_1[0x3f] != (void *)0x0) {
    FUN_004738ac((void *)param_1[0x3f],(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2c2);
    param_1[0x3f] = 0;
  }
  param_1[0x3e] = 0;
  param_1[0x3d] = 0;
  local_4._0_1_ = 3;
  param_1[0x29] = (int)&PTR_FUN_004b9950;
  if ((undefined4 *)param_1[0x2c] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[0x2c])(3);
    param_1[0x2c] = 0;
  }
  param_1[0x2b] = 0;
  param_1[0x2a] = 0;
  local_4._0_1_ = 2;
  FUN_0047a240(param_1 + 0x26);
  local_4._0_1_ = 1;
  FUN_0047a240(param_1 + 0x23);
  local_4 = (uint)local_4._1_3_ << 8;
  FUN_0047a240(param_1 + 0x20);
  local_4 = 0xffffffff;
  FUN_0046a790(param_1);
  *unaff_FS_OFFSET = uStack_c;
  return;
}

