/* Tibere.exe 0047df70 FUN_0047df70 | reconstructed */

void __fastcall FUN_0047df70(undefined4 *param_1)

{
  int iVar1;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_004a9bed;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = &PTR_FUN_004b5704;
  local_4 = 4;
  FUN_0047de00((int)param_1);
  if ((int *)param_1[0x11] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x11] + 0x30))();
  }
  iVar1 = param_1[0x2e];
  local_4 = CONCAT31(local_4._1_3_,3);
  param_1[0x2b] = &PTR_FUN_004b57f0;
  if (iVar1 != 0) {
    FUN_00499102(iVar1,0x18,*(int *)(iVar1 + -4),FUN_00469c10);
    if ((void *)(iVar1 + -4) != (void *)0x0) {
      FUN_00470210((void *)(iVar1 + -4),(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2af);
    }
    param_1[0x2e] = 0;
  }
  param_1[0x2d] = 0;
  param_1[0x2c] = 0;
  param_1[0x27] = &PTR_FUN_004b57f4;
  if ((void *)param_1[0x2a] != (void *)0x0) {
    FUN_00470210((void *)param_1[0x2a],(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2af);
    param_1[0x2a] = 0;
  }
  param_1[0x29] = 0;
  param_1[0x28] = 0;
  param_1[0x22] = &PTR_FUN_004abdc0;
  if ((void *)param_1[0x25] != (void *)0x0) {
    FUN_00470210((void *)param_1[0x25],(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2af);
    param_1[0x25] = 0;
  }
  param_1[0x24] = 0;
  param_1[0x23] = 0;
  param_1[0x1e] = &PTR_FUN_004abdc0;
  if ((void *)param_1[0x21] != (void *)0x0) {
    FUN_00470210((void *)param_1[0x21],(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2af);
    param_1[0x21] = 0;
  }
  param_1[0x20] = 0;
  param_1[0x1f] = 0;
  local_4 = 0xffffffff;
  FUN_00463c50(param_1);
  ExceptionList = pvStack_c;
  return;
}

