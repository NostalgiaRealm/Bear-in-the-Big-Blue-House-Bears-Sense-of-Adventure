/* Tibere.exe 00497130 FUN_00497130 | reconstructed */

void FUN_00497130(uint param_1,int param_2,int *param_3,int param_4)

{
  int *piVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  ushort *puVar5;
  undefined4 *puVar6;
  int iVar7;
  ushort *puVar8;
  ushort *puVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  byte *pbVar13;
  int iVar14;
  uint uVar15;
  
  iVar4 = param_2;
  iVar12 = 0;
  if (0 < *(int *)(param_2 + 8)) {
    do {
      iVar10 = *(int *)(param_2 + 4);
      iVar7 = 0;
      if (iVar10 != 1 && -1 < iVar10 + -1) {
        do {
          if (*(byte *)(iVar10 * iVar12 + *param_3 + iVar7) != param_1) break;
          iVar7 = iVar7 + 1;
        } while (iVar7 < iVar10 + -1);
      }
      if (*(byte *)(iVar10 * iVar12 + *param_3 + iVar7) != param_1) break;
      *(int *)(param_4 + 8) = *(int *)(param_4 + 8) + 1;
      *(int *)(param_4 + 0x10) = *(int *)(param_4 + 0x10) + 1;
      iVar12 = iVar12 + 1;
    } while (iVar12 < *(int *)(param_2 + 8));
  }
  iVar12 = *(int *)(param_2 + 8);
  while (iVar12 = iVar12 + -1, -1 < iVar12) {
    iVar10 = *(int *)(param_2 + 4);
    iVar7 = 0;
    if (0 < iVar10 + -1) {
      do {
        if (*(byte *)(*param_3 + iVar10 * iVar12 + iVar7) != param_1) break;
        iVar7 = iVar7 + 1;
      } while (iVar7 < iVar10 + -1);
    }
    if (*(byte *)(iVar10 * iVar12 + *param_3 + iVar7) != param_1) break;
    *(int *)(param_4 + 0x10) = *(int *)(param_4 + 0x10) + 1;
  }
  iVar12 = *(int *)(param_2 + 4);
  iVar10 = 0;
  if (0 < iVar12) {
    do {
      iVar7 = 0;
      iVar14 = *(int *)(param_2 + 8) + -1;
      if (0 < iVar14) {
        pbVar13 = (byte *)(*param_3 + iVar10);
        do {
          if (*pbVar13 != param_1) break;
          iVar7 = iVar7 + 1;
          pbVar13 = pbVar13 + iVar12;
        } while (iVar7 < iVar14);
      }
      if (*(byte *)(iVar12 * iVar7 + *param_3 + iVar10) != param_1) break;
      *(int *)(param_4 + 4) = *(int *)(param_4 + 4) + 1;
      *(int *)(param_4 + 0xc) = *(int *)(param_4 + 0xc) + 1;
      iVar12 = *(int *)(param_2 + 4);
      iVar10 = iVar10 + 1;
    } while (iVar10 < iVar12);
  }
  iVar12 = *(int *)(param_2 + 4);
  while (iVar12 = iVar12 + -1, -1 < iVar12) {
    iVar10 = 0;
    iVar7 = *(int *)(param_2 + 8) + -1;
    if (0 < iVar7) {
      pbVar13 = (byte *)(*param_3 + iVar12);
      do {
        if (*pbVar13 != param_1) break;
        iVar10 = iVar10 + 1;
        pbVar13 = pbVar13 + *(int *)(param_2 + 4);
      } while (iVar10 < iVar7);
    }
    if (*(byte *)(iVar10 * *(int *)(param_2 + 4) + *param_3 + iVar12) != param_1) break;
    *(int *)(param_4 + 0xc) = *(int *)(param_4 + 0xc) + 1;
  }
  uVar15 = *(int *)(param_2 + 4) - *(int *)(param_4 + 0xc);
  puVar5 = FUN_0046f980(uVar15 * (*(int *)(param_2 + 8) - *(int *)(param_4 + 0x10)),
                        (uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2b3,0);
  piVar1 = (int *)(param_2 + 8);
  param_2 = 0;
  puVar8 = puVar5;
  if (*piVar1 != *(int *)(param_4 + 0x10) && -1 < *piVar1 - *(int *)(param_4 + 0x10)) {
    do {
      puVar6 = (undefined4 *)
               ((param_2 + *(int *)(param_4 + 8)) * *(int *)(iVar4 + 4) + *param_3 +
               *(int *)(param_4 + 4));
      uVar2 = uVar15;
      puVar9 = puVar8;
      if (6 < (int)uVar15) {
        for (; ((uint)puVar9 & 3) != 0; puVar9 = (ushort *)((int)puVar9 + 1)) {
          *(undefined1 *)puVar9 = *(undefined1 *)puVar6;
          puVar6 = (undefined4 *)((int)puVar6 + 1);
          uVar2 = uVar2 - 1;
        }
        if (3 < (int)uVar2) {
          uVar11 = uVar2 >> 2;
          uVar2 = uVar2 + uVar11 * -4;
          do {
            uVar3 = *puVar6;
            puVar6 = puVar6 + 1;
            *(undefined4 *)puVar9 = uVar3;
            puVar9 = puVar9 + 2;
            uVar11 = uVar11 - 1;
          } while (uVar11 != 0);
        }
      }
      for (; uVar2 != 0; uVar2 = uVar2 - 1) {
        *(undefined1 *)puVar9 = *(undefined1 *)puVar6;
        puVar6 = (undefined4 *)((int)puVar6 + 1);
        puVar9 = (ushort *)((int)puVar9 + 1);
      }
      param_2 = param_2 + 1;
      puVar8 = (ushort *)((int)puVar8 + uVar15);
    } while (param_2 < *(int *)(iVar4 + 8) - *(int *)(param_4 + 0x10));
  }
  if ((void *)*param_3 != (void *)0x0) {
    FUN_00470210((void *)*param_3,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2af);
    *param_3 = 0;
  }
  *param_3 = (int)puVar5;
  *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) - *(int *)(param_4 + 0xc);
  *(int *)(iVar4 + 8) = *(int *)(iVar4 + 8) - *(int *)(param_4 + 0x10);
  return;
}

