/* Tibere.exe 00409660 FUN_00409660 | reconstructed */

void __fastcall FUN_00409660(void *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined *puVar5;
  int *piVar6;
  undefined1 auStack_80 [4];
  undefined4 uStack_7c;
  int local_58;
  undefined **local_4c;
  int local_48;
  undefined4 local_44;
  void *local_40;
  undefined **local_3c;
  undefined4 local_38;
  undefined4 local_34;
  void *local_30;
  undefined **local_2c;
  int local_28;
  undefined4 local_24;
  void *local_20;
  undefined **local_1c;
  int local_18;
  undefined4 local_14;
  void *local_10;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_004a5a80;
  pvStack_c = ExceptionList;
  local_4c = &PTR_FUN_004abdc0;
  local_44 = 0;
  local_48 = 0;
  local_40 = (void *)0x0;
  local_2c = &PTR_FUN_004abdc0;
  local_24 = 0;
  local_28 = 0;
  local_20 = (void *)0x0;
  local_3c = &PTR_FUN_004abdc0;
  local_34 = 0;
  local_38 = 0;
  local_30 = (void *)0x0;
  local_1c = &PTR_FUN_004abdc0;
  local_14 = 0;
  local_18 = 0;
  local_10 = (void *)0x0;
  local_4 = 3;
  ExceptionList = &pvStack_c;
  iVar2 = FUN_00409200();
  for (puVar5 = (&PTR_s_Sugar_004c0f2c)[iVar2]; 0 < (int)puVar5; puVar5 = puVar5 + -1) {
    if ((iVar2 != 3) ||
       ((((puVar5 != (undefined *)0x4 && (puVar5 != (undefined *)0x5)) &&
         (puVar5 != (undefined *)0x8)) && (puVar5 != (undefined *)0xa)))) {
      FUN_0040aad0(&local_1c,1);
      *(undefined **)((int)local_10 + local_18 * 4 + -4) = puVar5;
    }
  }
  local_58 = 4;
  do {
    iVar3 = FUN_00478230((void *)(DAT_004caacc + 0x1908),0);
    iVar4 = *(int *)((int)local_10 + iVar3 * 4);
    FUN_00463740(&local_1c,1,iVar3);
    FUN_00409530((int *)&local_3c,iVar4,iVar2);
    if (iVar2 == 1) {
      iVar3 = FUN_00478230((void *)(DAT_004caacc + 0x1908),0);
      uVar1 = *(undefined4 *)((int)local_30 + iVar3 * 4);
      FUN_0040aad0(&local_4c,1);
      *(undefined4 *)((int)local_40 + local_48 * 4 + -4) = uVar1;
    }
    else {
      iVar3 = FUN_00478230((void *)(DAT_004caacc + 0x1908),0);
      uVar1 = *(undefined4 *)((int)local_30 + iVar3 * 4);
      FUN_0040aad0(&local_4c,1);
      *(undefined4 *)((int)local_40 + local_48 * 4 + -4) = uVar1;
      FUN_00463740(&local_3c,1,iVar3);
      iVar3 = FUN_00478230((void *)(DAT_004caacc + 0x1908),0);
    }
    uVar1 = *(undefined4 *)((int)local_30 + iVar3 * 4);
    FUN_0040aad0(&local_4c,1);
    *(undefined4 *)((int)local_40 + local_48 * 4 + -4) = uVar1;
    FUN_00463740(&local_3c,1,iVar3);
    FUN_0040aad0(&local_2c,1);
    *(int *)((int)local_20 + local_28 * 4 + -4) = iVar4;
    FUN_0040aad0(&local_2c,1);
    local_58 = local_58 + -1;
    *(int *)((int)local_20 + local_28 * 4 + -4) = iVar4;
  } while (local_58 != 0);
  iVar2 = 0;
  do {
    iVar4 = FUN_00478230((void *)(DAT_004caacc + 0x1908),0);
    iVar3 = iVar2 + 4;
    uVar1 = *(undefined4 *)((int)local_40 + iVar4 * 4);
    *(undefined4 *)((int)local_40 + iVar4 * 4) = *(undefined4 *)(iVar2 + (int)local_40);
    *(undefined4 *)(iVar2 + (int)local_40) = uVar1;
    uVar1 = *(undefined4 *)((int)local_20 + iVar4 * 4);
    *(undefined4 *)((int)local_20 + iVar4 * 4) = *(undefined4 *)(iVar2 + (int)local_20);
    *(undefined4 *)(iVar2 + (int)local_20) = uVar1;
    iVar2 = iVar3;
  } while (iVar3 < 0x20);
  iVar2 = -1;
  piVar6 = (int *)((int)param_1 + 0xa8);
  do {
    if ((int *)*piVar6 != (int *)0x0) {
      (**(code **)(*(int *)*piVar6 + 0x154))();
    }
    if ((void *)*piVar6 != (void *)0x0) {
      FUN_0045f100((void *)*piVar6,*(undefined4 *)((int)param_1 + 4),iVar2);
    }
    iVar4 = (int)piVar6 + (-0xa8 - (int)param_1);
    piVar6[0x10] = *(int *)((int)local_40 + iVar4);
    piVar6[0x18] = *(int *)((int)local_20 + iVar4);
    if ((int *)piVar6[8] != (int *)0x0) {
      (**(code **)(*(int *)piVar6[8] + 0x154))();
    }
    FUN_0040aa70(auStack_80,(int)param_1 + 0x158);
    FUN_00409a10(param_1);
    piVar6 = piVar6 + 1;
    iVar2 = iVar2 + -1;
  } while (-9 < iVar2);
  local_1c = &PTR_FUN_004abdc0;
  if (local_10 != (void *)0x0) {
    uStack_7c = 0x40997a;
    FUN_00470210(local_10,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2af);
    local_10 = (void *)0x0;
  }
  local_14 = 0;
  local_18 = 0;
  local_3c = &PTR_FUN_004abdc0;
  if (local_30 != (void *)0x0) {
    uStack_7c = 0x4099a3;
    FUN_00470210(local_30,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2af);
    local_30 = (void *)0x0;
  }
  local_34 = 0;
  local_38 = 0;
  local_2c = &PTR_FUN_004abdc0;
  if (local_20 != (void *)0x0) {
    uStack_7c = 0x4099cc;
    FUN_00470210(local_20,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2af);
    local_20 = (void *)0x0;
  }
  local_24 = 0;
  local_28 = 0;
  local_4c = &PTR_FUN_004abdc0;
  if (local_40 != (void *)0x0) {
    uStack_7c = 0x4099f5;
    FUN_00470210(local_40,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2af);
  }
  ExceptionList = pvStack_c;
  return;
}

