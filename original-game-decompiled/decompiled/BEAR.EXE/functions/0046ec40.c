/* BEAR.EXE 0046ec40 FUN_0046ec40 | reconstructed */

void __fastcall FUN_0046ec40(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_004ae6aa;
  local_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_c;
  *param_1 = &PTR_FUN_004ba7f0;
  local_4 = 0x10;
  FUN_0046f300((int)param_1);
  param_1[0x7e6] = &PTR_FUN_004ba7f4;
  if ((void *)param_1[0x7e9] != (void *)0x0) {
    FUN_004738ac((void *)param_1[0x7e9],(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2c2);
    param_1[0x7e9] = 0;
  }
  param_1[0x7e8] = 0;
  param_1[0x7e7] = 0;
  local_4 = CONCAT31(local_4._1_3_,0xe);
  FUN_0047a240(param_1 + 0x7e3);
  param_1[0x754] = &PTR_FUN_004ba7f8;
  if ((void *)param_1[0x757] != (void *)0x0) {
    FUN_004738ac((void *)param_1[0x757],(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2c2);
    param_1[0x757] = 0;
  }
  param_1[0x756] = 0;
  param_1[0x755] = 0;
  local_4._0_1_ = 0xc;
  FUN_0046d250(param_1 + 0x651);
  param_1[0x64e] = &PTR_FUN_004b11d0;
  param_1[0x63f] = &PTR_FUN_004ba800;
  puVar1 = (undefined4 *)param_1[0x641];
  local_4._0_1_ = 0x11;
  if (puVar1 != (undefined4 *)0x0) {
    FUN_0046e260(puVar1);
    FUN_004738ac(puVar1,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2a7);
    param_1[0x641] = 0;
  }
  local_4._0_1_ = 10;
  FUN_00479bb0(param_1 + 0x63f);
  local_4._0_1_ = 9;
  FUN_0049d300(param_1 + 0x636,0x10,2,FUN_0046e790);
  local_4._0_1_ = 8;
  FUN_0049d300(param_1 + 0x62d,0x10,2,FUN_0046e730);
  puVar1 = (undefined4 *)param_1[0x62b];
  local_4 = CONCAT31(local_4._1_3_,7);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_0046ef40(puVar1);
    FUN_004738ac(puVar1,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2a7);
    param_1[0x62b] = 0;
  }
  if ((void *)param_1[0x62c] != (void *)0x0) {
    FUN_0046ea40((void *)param_1[0x62c],1);
    param_1[0x62c] = 0;
  }
  puVar1 = (undefined4 *)param_1[0x629];
  local_4 = CONCAT31(local_4._1_3_,6);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_0046ef40(puVar1);
    FUN_004738ac(puVar1,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2a7);
    param_1[0x629] = 0;
  }
  if ((void *)param_1[0x62a] != (void *)0x0) {
    FUN_0046ea40((void *)param_1[0x62a],1);
    param_1[0x62a] = 0;
  }
  local_4 = CONCAT31(local_4._1_3_,5);
  if ((void *)param_1[0x627] != (void *)0x0) {
    FUN_0046df20((void *)param_1[0x627],1);
    param_1[0x627] = 0;
  }
  if ((void *)param_1[0x628] != (void *)0x0) {
    FUN_0046ea40((void *)param_1[0x628],1);
    param_1[0x628] = 0;
  }
  local_4 = CONCAT31(local_4._1_3_,4);
  if ((void *)param_1[0x625] != (void *)0x0) {
    FUN_0046df20((void *)param_1[0x625],1);
    param_1[0x625] = 0;
  }
  if ((void *)param_1[0x626] != (void *)0x0) {
    FUN_0046ea40((void *)param_1[0x626],1);
    param_1[0x626] = 0;
  }
  local_4._0_1_ = 3;
  param_1[0x61d] = &PTR_FUN_004ba830;
  FUN_00482590((int)(param_1 + 0x61d));
  local_4 = CONCAT31(local_4._1_3_,2);
  param_1[0x619] = &PTR_FUN_004ba830;
  FUN_00482590((int)(param_1 + 0x619));
  param_1[0x614] = &PTR_FUN_004b1acc;
  if ((void *)param_1[0x617] != (void *)0x0) {
    FUN_004738ac((void *)param_1[0x617],(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2c2);
    param_1[0x617] = 0;
  }
  param_1[0x616] = 0;
  param_1[0x615] = 0;
  param_1[0x610] = &PTR_FUN_004b1c24;
  if ((void *)param_1[0x613] != (void *)0x0) {
    FUN_004738ac((void *)param_1[0x613],(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2c2);
    param_1[0x613] = 0;
  }
  param_1[0x612] = 0;
  param_1[0x611] = 0;
  local_4 = 0xffffffff;
  thunk_FUN_0047b340(param_1 + 0x208);
  *unaff_FS_OFFSET = local_c;
  return;
}

