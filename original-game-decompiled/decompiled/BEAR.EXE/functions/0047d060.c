/* BEAR.EXE 0047d060 FUN_0047d060 | reconstructed */

int __thiscall FUN_0047d060(int param_1,int param_2)

{
  void *pvVar1;
  int iVar2;
  int iVar3;
  ushort *puVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  int iStack_8;
  int iStack_4;
  
  if (param_2 == 0) {
    return 0;
  }
  iVar5 = *(int *)(param_1 + 0x20);
  iStack_8 = param_2;
  iVar7 = 0;
  iVar2 = iVar5 + -1;
  iVar8 = iVar2 / 2;
  if (iVar5 == 0) {
    iVar8 = 0;
  }
  else {
    if (0 < iVar2) {
      do {
        iVar3 = FUN_0047d050((int *)(*(int *)(param_1 + 0x28) + iVar8 * 8),&iStack_8);
        if (iVar3 < 1) {
          if (-1 < iVar3) goto LAB_0047d131;
          iVar7 = iVar8 + 1;
        }
        else {
          iVar2 = iVar8 + -1;
        }
        iVar8 = (iVar2 + iVar7) / 2;
      } while (iVar7 < iVar2);
    }
    iVar2 = FUN_0047d050((int *)(*(int *)(param_1 + 0x28) + iVar8 * 8),&iStack_8);
    if (iVar2 != 0) {
      while ((0 < iVar8 &&
             (iVar2 = FUN_0047d050((int *)(*(int *)(param_1 + 0x28) + iVar8 * 8),&iStack_8),
             0 < iVar2))) {
        iVar8 = iVar8 + -1;
      }
      while ((iVar8 < iVar5 &&
             (iVar2 = FUN_0047d050((int *)(*(int *)(param_1 + 0x28) + iVar8 * 8),&iStack_8),
             iVar2 < 0))) {
        iVar8 = iVar8 + 1;
      }
    }
  }
LAB_0047d131:
  iVar2 = iStack_8;
  if (iVar8 < *(int *)(param_1 + 0x20)) {
    if (*(int *)(*(int *)(param_1 + 0x28) + iVar8 * 8) == param_2) {
      return *(int *)(*(int *)(param_1 + 0x28) + 4 + iVar8 * 8);
    }
  }
  iVar7 = *(int *)(DAT_004cfa48 + 0x1d4c);
  *(int *)(DAT_004cfa48 + 0x1d4c) = iVar7 + 1;
  iVar5 = *(int *)(param_1 + 0x24);
  iVar3 = *(int *)(param_1 + 0x20) + 1;
  iStack_4 = iVar7;
  if (iVar5 < iVar3) {
    if (iVar5 == 0) {
      if (*(void **)(param_1 + 0x28) != (void *)0x0) {
        FUN_004738ac(*(void **)(param_1 + 0x28),(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2c2);
        *(undefined4 *)(param_1 + 0x28) = 0;
      }
      *(undefined4 *)(param_1 + 0x20) = 1;
      *(undefined4 *)(param_1 + 0x24) = 1;
      puVar4 = FUN_00473000(8,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2ca,0);
      *(ushort **)(param_1 + 0x28) = puVar4;
    }
    else {
      *(int *)(param_1 + 0x24) = iVar5 * 2;
      if (iVar5 * 2 < iVar3) {
        *(int *)(param_1 + 0x24) = iVar3;
      }
      pvVar1 = *(void **)(param_1 + 0x28);
      puVar4 = FUN_00473000(*(int *)(param_1 + 0x24) << 3,(uint *)s_D__work_storm_h_sapi_h_004c5310,
                            0x2ca,0);
      *(ushort **)(param_1 + 0x28) = puVar4;
      if ((0 < *(int *)(param_1 + 0x20)) && (iVar5 = 0, 0 < *(int *)(param_1 + 0x20))) {
        do {
          iVar3 = iVar5 * 8;
          puVar6 = (undefined4 *)(iVar3 + *(int *)(param_1 + 0x28));
          iVar5 = iVar5 + 1;
          *puVar6 = *(undefined4 *)((int)pvVar1 + iVar3);
          puVar6[1] = *(undefined4 *)((int)pvVar1 + iVar3 + 4);
        } while (iVar5 < *(int *)(param_1 + 0x20));
      }
      *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + 1;
      if (pvVar1 != (void *)0x0) {
        FUN_004738ac(pvVar1,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2c2);
      }
    }
  }
  else {
    *(int *)(param_1 + 0x20) = iVar3;
  }
  iVar5 = *(int *)(param_1 + 0x20);
  while (iVar5 = iVar5 + -1, iVar8 < iVar5) {
    puVar6 = (undefined4 *)(*(int *)(param_1 + 0x28) + iVar5 * 8);
    *puVar6 = *(undefined4 *)(*(int *)(param_1 + 0x28) + -8 + iVar5 * 8);
    puVar6[1] = puVar6[-1];
  }
  iVar5 = *(int *)(param_1 + 0x28);
  *(int *)(iVar5 + iVar8 * 8) = iVar2;
  *(int *)(iVar5 + 4 + iVar8 * 8) = iVar7;
  return iStack_4;
}

