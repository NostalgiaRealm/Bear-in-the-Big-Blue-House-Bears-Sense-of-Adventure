/* BEAR.EXE 00485f20 FUN_00485f20 | reconstructed */

void __fastcall FUN_00485f20(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_c;
  code *pcStack_8;
  uint local_4;
  
  pcStack_8 = FUN_004afe8c;
  uStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_c;
  *param_1 = &PTR_FUN_004bbb6c;
  iVar1 = param_1[0x10];
  local_4 = 3;
  while (iVar1 = iVar1 + -1, -1 < iVar1) {
    puVar2 = *(undefined4 **)(param_1[0x12] + iVar1 * 4);
    if (puVar2 != (undefined4 *)0x0) {
      (**(code **)*puVar2)(1);
    }
  }
  param_1[0xf] = &PTR_FUN_004bbb68;
  if ((void *)param_1[0x12] != (void *)0x0) {
    FUN_004738ac((void *)param_1[0x12],(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2c2);
    param_1[0x12] = 0;
  }
  param_1[0x11] = 0;
  param_1[0x10] = 0;
  param_1[0xc] = &PTR_FUN_004b11d0;
  iVar1 = param_1[8];
  local_4 = local_4 & 0xffffff00;
  param_1[5] = &PTR_FUN_004bbb64;
  if (iVar1 != 0) {
    FUN_0049d300(iVar1,0x14,*(int *)(iVar1 + -4),thunk_FUN_0047a240);
    if ((void *)(iVar1 + -4) != (void *)0x0) {
      FUN_004738ac((void *)(iVar1 + -4),(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2c2);
    }
    param_1[8] = 0;
  }
  param_1[7] = 0;
  param_1[6] = 0;
  local_4 = 0xffffffff;
  param_1[1] = &PTR_FUN_004bbb60;
  if ((undefined4 *)param_1[4] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[4])(3);
    param_1[4] = 0;
  }
  param_1[3] = 0;
  param_1[2] = 0;
  *unaff_FS_OFFSET = uStack_c;
  return;
}

