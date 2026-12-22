/* Tibere.exe 0045dff0 FUN_0045dff0 | reconstructed */

void __fastcall FUN_0045dff0(int *param_1)

{
  int *piVar1;
  void *pvStack_c;
  code *pcStack_8;
  int local_4;
  
  pcStack_8 = FUN_004a770e;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = (int)&PTR_FUN_004b37f4;
  local_4 = 5;
  if ((DAT_004ca888 != '\0') && (DAT_004ccb48 != (void *)0x0)) {
    FUN_00471c70(DAT_004ccb48,(int)param_1,(char *)0x0);
  }
  if ((int *)param_1[0x39] != (int *)0x0) {
    FUN_004776d0((int *)param_1[0x39]);
    piVar1 = (int *)param_1[0x39];
    if (piVar1 != (int *)0x0) {
      FUN_00477400(piVar1);
      FUN_00470210(piVar1,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2a0);
      param_1[0x39] = 0;
    }
  }
  param_1[0x3c] = (int)&PTR_FUN_004b3994;
  if ((void *)param_1[0x3f] != (void *)0x0) {
    FUN_00470210((void *)param_1[0x3f],(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2af);
    param_1[0x3f] = 0;
  }
  param_1[0x3e] = 0;
  param_1[0x3d] = 0;
  local_4._0_1_ = 3;
  param_1[0x29] = (int)&PTR_FUN_004b399c;
  if ((undefined4 *)param_1[0x2c] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[0x2c])(3);
    param_1[0x2c] = 0;
  }
  param_1[0x2b] = 0;
  param_1[0x2a] = 0;
  local_4._0_1_ = 2;
  FUN_00476a80(param_1 + 0x26);
  local_4._0_1_ = 1;
  FUN_00476a80(param_1 + 0x23);
  local_4 = (uint)local_4._1_3_ << 8;
  FUN_00476a80(param_1 + 0x20);
  local_4 = 0xffffffff;
  FUN_00467570(param_1);
  ExceptionList = pvStack_c;
  return;
}

