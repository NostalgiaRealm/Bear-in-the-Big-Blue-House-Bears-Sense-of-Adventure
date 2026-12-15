/* BEAR.EXE 00497570 FUN_00497570 | reconstructed */

void FUN_00497570(uint param_1,int param_2,int *param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  ushort *puVar5;
  undefined4 *puVar6;
  byte *pbVar7;
  ushort *puVar8;
  ushort *puVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  
  iVar3 = param_2;
  iVar11 = 0;
  if (0 < *(int *)(param_2 + 8)) {
    do {
      iVar1 = *(int *)(param_2 + 4);
      iVar4 = 0;
      if (iVar1 != 1 && -1 < iVar1 + -1) {
        do {
          if (*(byte *)(iVar4 + *param_3 + iVar11 * iVar1) != param_1) break;
          iVar4 = iVar4 + 1;
        } while (iVar4 < iVar1 + -1);
      }
      if (*(byte *)(iVar11 * iVar1 + *param_3 + iVar4) != param_1) break;
      *(int *)(param_4 + 8) = *(int *)(param_4 + 8) + 1;
      *(int *)(param_4 + 0x10) = *(int *)(param_4 + 0x10) + 1;
      iVar11 = iVar11 + 1;
    } while (iVar11 < *(int *)(param_2 + 8));
  }
  iVar11 = *(int *)(param_2 + 8);
  while (iVar11 = iVar11 + -1, -1 < iVar11) {
    iVar1 = *(int *)(param_2 + 4);
    iVar4 = 0;
    if (0 < iVar1 + -1) {
      do {
        if (*(byte *)(iVar4 + iVar11 * iVar1 + *param_3) != param_1) break;
        iVar4 = iVar4 + 1;
      } while (iVar4 < iVar1 + -1);
    }
    if (*(byte *)(iVar11 * iVar1 + *param_3 + iVar4) != param_1) break;
    *(int *)(param_4 + 0x10) = *(int *)(param_4 + 0x10) + 1;
  }
  iVar11 = *(int *)(param_2 + 4);
  param_2 = 0;
  if (0 < iVar11) {
    do {
      iVar4 = 0;
      iVar1 = *(int *)(iVar3 + 8) + -1;
      if (0 < iVar1) {
        pbVar7 = (byte *)(*param_3 + param_2);
        do {
          if (*pbVar7 != param_1) break;
          iVar4 = iVar4 + 1;
          pbVar7 = pbVar7 + iVar11;
        } while (iVar4 < iVar1);
      }
      if (*(byte *)(iVar4 * iVar11 + *param_3 + param_2) != param_1) break;
      *(int *)(param_4 + 4) = *(int *)(param_4 + 4) + 1;
      *(int *)(param_4 + 0xc) = *(int *)(param_4 + 0xc) + 1;
      iVar11 = *(int *)(iVar3 + 4);
      param_2 = param_2 + 1;
    } while (param_2 < iVar11);
  }
  iVar11 = *(int *)(iVar3 + 4);
  while (iVar11 = iVar11 + -1, -1 < iVar11) {
    iVar4 = 0;
    iVar1 = *(int *)(iVar3 + 8) + -1;
    if (0 < iVar1) {
      pbVar7 = (byte *)(*param_3 + iVar11);
      do {
        if (*pbVar7 != param_1) break;
        iVar4 = iVar4 + 1;
        pbVar7 = pbVar7 + *(int *)(iVar3 + 4);
      } while (iVar4 < iVar1);
    }
    if (*(byte *)(iVar4 * *(int *)(iVar3 + 4) + *param_3 + iVar11) != param_1) break;
    *(int *)(param_4 + 0xc) = *(int *)(param_4 + 0xc) + 1;
  }
  uVar13 = *(int *)(iVar3 + 4) - *(int *)(param_4 + 0xc);
  puVar5 = FUN_00473000((*(int *)(iVar3 + 8) - *(int *)(param_4 + 0x10)) * uVar13,
                        (uint *)s_D__work_storm_h_sapi_h_004c5310,0x2ca,0);
  param_2 = 0;
  puVar8 = puVar5;
  if (*(int *)(iVar3 + 8) != *(int *)(param_4 + 0x10) &&
      -1 < *(int *)(iVar3 + 8) - *(int *)(param_4 + 0x10)) {
    do {
      puVar6 = (undefined4 *)
               ((param_2 + *(int *)(param_4 + 8)) * *(int *)(iVar3 + 4) + *param_3 +
               *(int *)(param_4 + 4));
      uVar12 = uVar13;
      puVar9 = puVar8;
      if (6 < (int)uVar13) {
        for (; ((uint)puVar9 & 3) != 0; puVar9 = (ushort *)((int)puVar9 + 1)) {
          *(undefined1 *)puVar9 = *(undefined1 *)puVar6;
          puVar6 = (undefined4 *)((int)puVar6 + 1);
          uVar12 = uVar12 - 1;
        }
        if (3 < (int)uVar12) {
          uVar10 = uVar12 >> 2;
          do {
            uVar2 = *puVar6;
            puVar6 = puVar6 + 1;
            *(undefined4 *)puVar9 = uVar2;
            puVar9 = puVar9 + 2;
            uVar12 = uVar12 - 4;
            uVar10 = uVar10 - 1;
          } while (uVar10 != 0);
        }
      }
      for (; uVar12 != 0; uVar12 = uVar12 - 1) {
        *(undefined1 *)puVar9 = *(undefined1 *)puVar6;
        puVar6 = (undefined4 *)((int)puVar6 + 1);
        puVar9 = (ushort *)((int)puVar9 + 1);
      }
      param_2 = param_2 + 1;
      puVar8 = (ushort *)((int)puVar8 + uVar13);
    } while (param_2 < *(int *)(iVar3 + 8) - *(int *)(param_4 + 0x10));
  }
  if ((void *)*param_3 != (void *)0x0) {
    FUN_004738ac((void *)*param_3,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2c2);
    *param_3 = 0;
  }
  *param_3 = (int)puVar5;
  *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) - *(int *)(param_4 + 0xc);
  *(int *)(iVar3 + 8) = *(int *)(iVar3 + 8) - *(int *)(param_4 + 0x10);
  return;
}

