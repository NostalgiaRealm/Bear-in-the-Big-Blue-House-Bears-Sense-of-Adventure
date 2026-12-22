/* Tibere.exe 0046a790 FUN_0046a790 | reconstructed */

void __fastcall FUN_0046a790(undefined4 *param_1)

{
  undefined4 *puVar1;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_004a878a;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = &PTR_FUN_004b4824;
  local_4 = 0x10;
  FUN_0046ae00((int)param_1);
  param_1[0x7e6] = &PTR_FUN_004b4828;
  if ((void *)param_1[0x7e9] != (void *)0x0) {
    FUN_00470210((void *)param_1[0x7e9],(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2af);
    param_1[0x7e9] = 0;
  }
  param_1[0x7e8] = 0;
  param_1[0x7e7] = 0;
  local_4 = CONCAT31(local_4._1_3_,0xe);
  FUN_00476a80(param_1 + 0x7e3);
  param_1[0x754] = &PTR_FUN_004b482c;
  if ((void *)param_1[0x757] != (void *)0x0) {
    FUN_00470210((void *)param_1[0x757],(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2af);
    param_1[0x757] = 0;
  }
  param_1[0x756] = 0;
  param_1[0x755] = 0;
  local_4._0_1_ = 0xc;
  FUN_00469f30(param_1 + 0x651);
  param_1[0x64e] = &PTR_FUN_004ab4e0;
  param_1[0x63f] = &PTR_FUN_004b4830;
  puVar1 = (undefined4 *)param_1[0x641];
  local_4._0_1_ = 0x11;
  if (puVar1 != (undefined4 *)0x0) {
    FUN_0046e0c0(puVar1);
    FUN_00470210(puVar1,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2a0);
    param_1[0x641] = 0;
  }
  local_4._0_1_ = 10;
  FUN_004762f0(param_1 + 0x63f);
  local_4._0_1_ = 9;
  FUN_00499102(param_1 + 0x636,0x10,2,FUN_0046ec20);
  local_4._0_1_ = 8;
  FUN_00499102(param_1 + 0x62d,0x10,2,FUN_0046eb20);
  puVar1 = (undefined4 *)param_1[0x62b];
  local_4 = CONCAT31(local_4._1_3_,7);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_0046df30(puVar1);
    FUN_00470210(puVar1,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2a0);
    param_1[0x62b] = 0;
  }
  if ((void *)param_1[0x62c] != (void *)0x0) {
    FUN_0046edd0((void *)param_1[0x62c],1);
    param_1[0x62c] = 0;
  }
  puVar1 = (undefined4 *)param_1[0x629];
  local_4 = CONCAT31(local_4._1_3_,6);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_0046df30(puVar1);
    FUN_00470210(puVar1,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2a0);
    param_1[0x629] = 0;
  }
  if ((void *)param_1[0x62a] != (void *)0x0) {
    FUN_0046edd0((void *)param_1[0x62a],1);
    param_1[0x62a] = 0;
  }
  local_4 = CONCAT31(local_4._1_3_,5);
  if ((void *)param_1[0x627] != (void *)0x0) {
    FUN_0046f6d0((void *)param_1[0x627],1);
    param_1[0x627] = 0;
  }
  if ((void *)param_1[0x628] != (void *)0x0) {
    FUN_0046edd0((void *)param_1[0x628],1);
    param_1[0x628] = 0;
  }
  local_4 = CONCAT31(local_4._1_3_,4);
  if ((void *)param_1[0x625] != (void *)0x0) {
    FUN_0046f6d0((void *)param_1[0x625],1);
    param_1[0x625] = 0;
  }
  if ((void *)param_1[0x626] != (void *)0x0) {
    FUN_0046edd0((void *)param_1[0x626],1);
    param_1[0x626] = 0;
  }
  local_4._0_1_ = 3;
  param_1[0x61d] = &PTR_FUN_004b4860;
  FUN_00404b40((int)(param_1 + 0x61d));
  local_4 = CONCAT31(local_4._1_3_,2);
  param_1[0x619] = &PTR_FUN_004b4860;
  FUN_00404b40((int)(param_1 + 0x619));
  param_1[0x614] = &PTR_FUN_004abdc0;
  if ((void *)param_1[0x617] != (void *)0x0) {
    FUN_00470210((void *)param_1[0x617],(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2af);
    param_1[0x617] = 0;
  }
  param_1[0x616] = 0;
  param_1[0x615] = 0;
  param_1[0x610] = &PTR_FUN_004abf14;
  if ((void *)param_1[0x613] != (void *)0x0) {
    FUN_00470210((void *)param_1[0x613],(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2af);
    param_1[0x613] = 0;
  }
  param_1[0x612] = 0;
  param_1[0x611] = 0;
  local_4 = 0xffffffff;
  FUN_00477b00(param_1 + 0x208);
  ExceptionList = pvStack_c;
  return;
}

