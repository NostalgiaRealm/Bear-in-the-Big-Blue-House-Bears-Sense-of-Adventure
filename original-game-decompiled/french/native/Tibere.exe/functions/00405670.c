/* Tibere.exe 00405670 FUN_00405670 | reconstructed */

void __fastcall FUN_00405670(int *param_1)

{
  void *pvStack_c;
  code *pcStack_8;
  uint local_4;
  
  pcStack_8 = FUN_004a58e2;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = (int)&PTR_FUN_004abf18;
  local_4 = 3;
  if (DAT_004ca728 != (undefined4 *)0x0) {
    (**(code **)*DAT_004ca728)(1);
    DAT_004ca728 = (undefined4 *)0x0;
  }
  if (DAT_004ca72c != (undefined4 *)0x0) {
    (**(code **)*DAT_004ca72c)(1);
    DAT_004ca72c = (undefined4 *)0x0;
  }
  if (DAT_004ca730 != (undefined4 *)0x0) {
    (**(code **)*DAT_004ca730)(1);
    DAT_004ca730 = (undefined4 *)0x0;
  }
  local_4 = CONCAT31(local_4._1_3_,2);
  FUN_00467b10(param_1 + 0x3e);
  param_1[0x3a] = (int)&PTR_FUN_004ac08c;
  if ((void *)param_1[0x3d] != (void *)0x0) {
    FUN_00470210((void *)param_1[0x3d],(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2af);
    param_1[0x3d] = 0;
  }
  param_1[0x3c] = 0;
  param_1[0x3b] = 0;
  local_4 = local_4 & 0xffffff00;
  FUN_00476a80(param_1 + 0x36);
  local_4 = 0xffffffff;
  FUN_00470d30(param_1);
  ExceptionList = pvStack_c;
  return;
}

