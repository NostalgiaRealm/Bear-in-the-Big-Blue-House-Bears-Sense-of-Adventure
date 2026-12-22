/* Tibere.exe 00479640 FUN_00479640 | reconstructed */

int __thiscall FUN_00479640(int param_1,int param_2)

{
  undefined4 *puVar1;
  void *pvVar2;
  int iVar3;
  int iVar4;
  ushort *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iStack_8;
  int iStack_4;
  
  if (param_2 == 0) {
    return 0;
  }
  iVar6 = *(int *)(param_1 + 0x20);
  iStack_8 = param_2;
  iVar7 = 0;
  iVar3 = iVar6 + -1;
  iVar8 = iVar3 / 2;
  if (iVar6 == 0) {
    iVar8 = 0;
  }
  else {
    if (0 < iVar3) {
      do {
        iVar4 = FUN_00479630((int *)(*(int *)(param_1 + 0x28) + iVar8 * 8),&iStack_8);
        if (iVar4 < 1) {
          if (-1 < iVar4) goto LAB_00479711;
          iVar7 = iVar8 + 1;
        }
        else {
          iVar3 = iVar8 + -1;
        }
        iVar8 = (iVar3 + iVar7) / 2;
      } while (iVar7 < iVar3);
    }
    iVar3 = FUN_00479630((int *)(*(int *)(param_1 + 0x28) + iVar8 * 8),&iStack_8);
    if (iVar3 != 0) {
      while ((0 < iVar8 &&
             (iVar3 = FUN_00479630((int *)(*(int *)(param_1 + 0x28) + iVar8 * 8),&iStack_8),
             0 < iVar3))) {
        iVar8 = iVar8 + -1;
      }
      while ((iVar8 < iVar6 &&
             (iVar3 = FUN_00479630((int *)(*(int *)(param_1 + 0x28) + iVar8 * 8),&iStack_8),
             iVar3 < 0))) {
        iVar8 = iVar8 + 1;
      }
    }
  }
LAB_00479711:
  iVar3 = iStack_8;
  if ((iVar8 < *(int *)(param_1 + 0x20)) &&
     (*(int *)(*(int *)(param_1 + 0x28) + iVar8 * 8) == param_2)) {
    return *(int *)(*(int *)(param_1 + 0x28) + iVar8 * 8 + 4);
  }
  iVar7 = *(int *)(DAT_004caacc + 0x1d4c);
  *(int *)(DAT_004caacc + 0x1d4c) = iVar7 + 1;
  iVar6 = *(int *)(param_1 + 0x24);
  iVar4 = *(int *)(param_1 + 0x20) + 1;
  iStack_4 = iVar7;
  if (iVar6 < iVar4) {
    if (iVar6 == 0) {
      if (*(void **)(param_1 + 0x28) != (void *)0x0) {
        FUN_00470210(*(void **)(param_1 + 0x28),(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2af);
        *(undefined4 *)(param_1 + 0x28) = 0;
      }
      *(undefined4 *)(param_1 + 0x20) = 1;
      *(undefined4 *)(param_1 + 0x24) = 1;
      puVar5 = FUN_0046f980(8,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2b3,0);
      *(ushort **)(param_1 + 0x28) = puVar5;
    }
    else {
      *(int *)(param_1 + 0x24) = iVar6 * 2;
      if (iVar6 * 2 < iVar4) {
        *(int *)(param_1 + 0x24) = iVar4;
      }
      pvVar2 = *(void **)(param_1 + 0x28);
      puVar5 = FUN_0046f980(*(int *)(param_1 + 0x24) << 3,
                            (uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2b3,0);
      *(ushort **)(param_1 + 0x28) = puVar5;
      if ((0 < *(int *)(param_1 + 0x20)) && (iVar6 = 0, 0 < *(int *)(param_1 + 0x20))) {
        do {
          iVar4 = *(int *)(param_1 + 0x28);
          *(undefined4 *)(iVar4 + iVar6 * 8) = *(undefined4 *)((int)pvVar2 + iVar6 * 8);
          *(undefined4 *)(iVar4 + 4 + iVar6 * 8) = *(undefined4 *)((int)pvVar2 + iVar6 * 8 + 4);
          iVar6 = iVar6 + 1;
        } while (iVar6 < *(int *)(param_1 + 0x20));
      }
      *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + 1;
      if (pvVar2 != (void *)0x0) {
        FUN_00470210(pvVar2,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2af);
      }
    }
  }
  else {
    *(int *)(param_1 + 0x20) = iVar4;
  }
  iVar6 = *(int *)(param_1 + 0x20);
  while (iVar6 = iVar6 + -1, iVar8 < iVar6) {
    puVar1 = (undefined4 *)(*(int *)(param_1 + 0x28) + iVar6 * 8);
    *puVar1 = *(undefined4 *)(*(int *)(param_1 + 0x28) + -8 + iVar6 * 8);
    puVar1[1] = puVar1[-1];
  }
  iVar6 = *(int *)(param_1 + 0x28);
  *(int *)(iVar6 + iVar8 * 8) = iVar3;
  *(int *)(iVar6 + 4 + iVar8 * 8) = iVar7;
  return iStack_4;
}

