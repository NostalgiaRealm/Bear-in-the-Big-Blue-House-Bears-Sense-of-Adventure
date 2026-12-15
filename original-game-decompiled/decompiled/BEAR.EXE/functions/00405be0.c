/* BEAR.EXE 00405be0 FUN_00405be0 | reconstructed */

undefined4 * __fastcall FUN_00405be0(undefined4 *param_1)

{
  ushort *puVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_004ab5c3;
  local_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_c;
  FUN_00474260(param_1);
  local_4 = 0;
  FUN_0047a110(param_1 + 0x36);
  param_1[0x3a] = &PTR_FUN_004b1d9c;
  param_1[0x3c] = 0;
  param_1[0x3b] = 0;
  param_1[0x3d] = 0;
  local_4._0_1_ = 2;
  FUN_0046ac00(param_1 + 0x3e);
  *param_1 = &PTR_FUN_004b1c28;
  param_1[0x23] = 0;
  param_1[0x22] = 0;
  puVar1 = FUN_00473000(0x298,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2af,0);
  local_4._0_1_ = 4;
  if (puVar1 == (ushort *)0x0) {
    DAT_004cf698 = (undefined4 *)0x0;
  }
  else {
    DAT_004cf698 = FUN_00403a80((undefined4 *)puVar1);
  }
  puVar1 = FUN_00473000(0x118,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2af,0);
  local_4._0_1_ = 5;
  if (puVar1 == (ushort *)0x0) {
    DAT_004cf69c = (undefined4 *)0x0;
  }
  else {
    DAT_004cf69c = FUN_00402b50((undefined4 *)puVar1);
  }
  puVar1 = FUN_00473000(0xd8,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2af,0);
  local_4 = CONCAT31(local_4._1_3_,6);
  if (puVar1 == (ushort *)0x0) {
    DAT_004cf6a0 = (int *)0x0;
  }
  else {
    DAT_004cf6a0 = FUN_00404a80((int *)puVar1);
  }
  param_1[0x5e] = 0;
  param_1[0x5d] = 0;
  param_1[0x5c] = 0;
  param_1[0x61] = 0;
  param_1[0x60] = 0;
  param_1[0x5f] = 0;
  param_1[0x39] = 0;
  param_1[0x35] = 0;
  param_1[0x34] = 0x11;
  *unaff_FS_OFFSET = local_c;
  return param_1;
}

