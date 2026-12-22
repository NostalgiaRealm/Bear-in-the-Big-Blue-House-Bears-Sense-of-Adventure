/* Tibere.exe 004044d0 FUN_004044d0 | reconstructed */

void __fastcall FUN_004044d0(undefined4 *param_1)

{
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_004a5775;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = &PTR_FUN_004abe18;
  local_4 = 4;
  FUN_0046a1a0((void *)(DAT_004caacc + 0x1944),param_1[1],'\0');
  param_1[0x2e] = &PTR_FUN_004abd5c;
  local_4._0_1_ = 5;
  if ((*(char *)(param_1 + 0x34) != '\0') && ((undefined4 *)param_1[0x33] != (undefined4 *)0x0)) {
    (*(code *)**(undefined4 **)param_1[0x33])(1);
    param_1[0x33] = 0;
  }
  local_4 = CONCAT31(local_4._1_3_,3);
  FUN_004762f0(param_1 + 0x2e);
  param_1[0x24] = &PTR_FUN_004abf0c;
  if ((void *)param_1[0x27] != (void *)0x0) {
    FUN_00470210((void *)param_1[0x27],(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2af);
    param_1[0x27] = 0;
  }
  param_1[0x26] = 0;
  param_1[0x25] = 0;
  param_1[0x20] = &PTR_FUN_004abf10;
  if ((void *)param_1[0x23] != (void *)0x0) {
    FUN_00470210((void *)param_1[0x23],(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2af);
    param_1[0x23] = 0;
  }
  param_1[0x22] = 0;
  param_1[0x21] = 0;
  param_1[0x1c] = &PTR_FUN_004abf14;
  if ((void *)param_1[0x1f] != (void *)0x0) {
    FUN_00470210((void *)param_1[0x1f],(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2af);
    param_1[0x1f] = 0;
  }
  param_1[0x1e] = 0;
  param_1[0x1d] = 0;
  local_4 = 0xffffffff;
  FUN_00467b10(param_1);
  ExceptionList = pvStack_c;
  return;
}

