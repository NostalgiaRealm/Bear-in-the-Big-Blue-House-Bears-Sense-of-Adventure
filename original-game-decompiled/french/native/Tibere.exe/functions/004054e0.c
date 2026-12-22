/* Tibere.exe 004054e0 FUN_004054e0 | reconstructed */

undefined4 * __fastcall FUN_004054e0(undefined4 *param_1)

{
  ushort *puVar1;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_004a58a3;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_00470b70(param_1);
  local_4 = 0;
  FUN_00476970(param_1 + 0x36);
  param_1[0x3a] = &PTR_FUN_004ac08c;
  param_1[0x3c] = 0;
  param_1[0x3b] = 0;
  param_1[0x3d] = 0;
  local_4._0_1_ = 2;
  FUN_004679c0(param_1 + 0x3e);
  *param_1 = &PTR_FUN_004abf18;
  param_1[0x23] = 0;
  param_1[0x22] = 0;
  puVar1 = FUN_0046f980(0x298,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2a4,0);
  local_4._0_1_ = 4;
  if (puVar1 == (ushort *)0x0) {
    DAT_004ca728 = (undefined4 *)0x0;
  }
  else {
    DAT_004ca728 = FUN_004033d0((undefined4 *)puVar1);
  }
  puVar1 = FUN_0046f980(0x118,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2a4,0);
  local_4._0_1_ = 5;
  if (puVar1 == (ushort *)0x0) {
    DAT_004ca72c = (undefined4 *)0x0;
  }
  else {
    DAT_004ca72c = FUN_004024b0((undefined4 *)puVar1);
  }
  puVar1 = FUN_0046f980(0xd8,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2a4,0);
  local_4 = CONCAT31(local_4._1_3_,6);
  if (puVar1 == (ushort *)0x0) {
    DAT_004ca730 = (int *)0x0;
  }
  else {
    DAT_004ca730 = FUN_004043b0((int *)puVar1);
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
  ExceptionList = local_c;
  return param_1;
}

