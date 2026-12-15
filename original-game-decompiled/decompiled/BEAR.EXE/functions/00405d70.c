/* BEAR.EXE 00405d70 FUN_00405d70 | reconstructed */

void __fastcall FUN_00405d70(int *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_c;
  code *pcStack_8;
  uint local_4;
  
  pcStack_8 = FUN_004ab602;
  uStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_c;
  *param_1 = (int)&PTR_FUN_004b1c28;
  local_4 = 3;
  if (DAT_004cf698 != (undefined4 *)0x0) {
    (**(code **)*DAT_004cf698)(1);
    DAT_004cf698 = (undefined4 *)0x0;
  }
  if (DAT_004cf69c != (undefined4 *)0x0) {
    (**(code **)*DAT_004cf69c)(1);
    DAT_004cf69c = (undefined4 *)0x0;
  }
  if (DAT_004cf6a0 != (undefined4 *)0x0) {
    (**(code **)*DAT_004cf6a0)(1);
    DAT_004cf6a0 = (undefined4 *)0x0;
  }
  local_4 = CONCAT31(local_4._1_3_,2);
  FUN_0046ada0(param_1 + 0x3e);
  param_1[0x3a] = (int)&PTR_FUN_004b1d9c;
  if ((void *)param_1[0x3d] != (void *)0x0) {
    FUN_004738ac((void *)param_1[0x3d],(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2c2);
    param_1[0x3d] = 0;
  }
  param_1[0x3c] = 0;
  param_1[0x3b] = 0;
  local_4 = local_4 & 0xffffff00;
  FUN_0047a240(param_1 + 0x36);
  local_4 = 0xffffffff;
  FUN_004744d0(param_1);
  *unaff_FS_OFFSET = uStack_c;
  return;
}

