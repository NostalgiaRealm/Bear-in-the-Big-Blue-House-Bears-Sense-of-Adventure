/* Tibere.exe 00492e50 FUN_00492e50 | reconstructed */

void __fastcall FUN_00492e50(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  void *pvStack_c;
  code *pcStack_8;
  uint local_4;
  
  pvStack_c = ExceptionList;
  pcStack_8 = FUN_004aa54c;
  ExceptionList = &pvStack_c;
  *param_1 = &PTR_FUN_004b5d04;
  iVar1 = param_1[0x10];
  local_4 = 3;
  while (iVar1 = iVar1 + -1, -1 < iVar1) {
    puVar2 = *(undefined4 **)(param_1[0x12] + iVar1 * 4);
    if (puVar2 != (undefined4 *)0x0) {
      (**(code **)*puVar2)(1);
    }
  }
  param_1[0xf] = &PTR_FUN_004b5d08;
  if ((void *)param_1[0x12] != (void *)0x0) {
    FUN_00470210((void *)param_1[0x12],(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2af);
    param_1[0x12] = 0;
  }
  param_1[0x11] = 0;
  param_1[0x10] = 0;
  param_1[0xc] = &PTR_FUN_004ab4e0;
  iVar1 = param_1[8];
  local_4 = local_4 & 0xffffff00;
  param_1[5] = &PTR_FUN_004b5d0c;
  if (iVar1 != 0) {
    FUN_00499102(iVar1,0x14,*(int *)(iVar1 + -4),thunk_FUN_00476a80);
    if ((void *)(iVar1 + -4) != (void *)0x0) {
      FUN_00470210((void *)(iVar1 + -4),(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2af);
    }
    param_1[8] = 0;
  }
  param_1[7] = 0;
  param_1[6] = 0;
  local_4 = 0xffffffff;
  param_1[1] = &PTR_FUN_004b5d10;
  if ((undefined4 *)param_1[4] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[4])(3);
    param_1[4] = 0;
  }
  param_1[3] = 0;
  param_1[2] = 0;
  ExceptionList = pvStack_c;
  return;
}

