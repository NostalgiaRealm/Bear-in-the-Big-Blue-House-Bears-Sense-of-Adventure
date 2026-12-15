/* SMACKW32.DLL 100050f0 FUN_100050f0 | reconstructed */

void __cdecl FUN_100050f0(int param_1)

{
  ushort uVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  byte bVar7;
  byte *pbVar8;
  byte *pbVar9;
  undefined4 *puVar10;
  undefined4 auStack_300 [192];
  
  *(undefined4 *)(param_1 + 0x41c) = 0;
  if (-1 < *(int *)(param_1 + 0x374) - *(int *)(param_1 + 0xc)) {
    if ((*(uint *)(param_1 + 0x14) & 1) == 0) {
      *(undefined4 *)(param_1 + 0x374) = 0;
    }
    else {
      if (*(int *)(param_1 + 0x374) == *(int *)(param_1 + 0xc)) {
        FUN_100050a0(param_1);
        goto LAB_1000515d;
      }
      *(undefined4 *)(param_1 + 0x374) = 1;
    }
    FUN_10005440(param_1);
  }
LAB_1000515d:
  pbVar8 = *(byte **)(param_1 + 0x3d4);
  *(byte **)(param_1 + 0x3e4) = pbVar8;
  bVar7 = *(byte *)(*(int *)(param_1 + 0x3e0) + *(int *)(param_1 + 0x374));
  pbVar9 = pbVar8;
  if ((bVar7 & 1) != 0) {
    pbVar9 = pbVar8 + (uint)*pbVar8 * 4;
  }
  if ((bVar7 & 2) == 0) {
    *(undefined4 *)(param_1 + 1000) = 0;
  }
  else {
    *(byte **)(param_1 + 1000) = pbVar9;
  }
  if (*(int *)(param_1 + 1000) != 0) {
    pbVar9 = pbVar9 + *(int *)pbVar9;
  }
  if ((bVar7 & 4) == 0) {
    *(undefined4 *)(param_1 + 0x3ec) = 0;
  }
  else {
    *(byte **)(param_1 + 0x3ec) = pbVar9;
  }
  if (*(int *)(param_1 + 0x3ec) != 0) {
    pbVar9 = pbVar9 + *(int *)pbVar9;
  }
  if ((bVar7 & 8) == 0) {
    *(undefined4 *)(param_1 + 0x3f0) = 0;
  }
  else {
    *(byte **)(param_1 + 0x3f0) = pbVar9;
  }
  if (*(int *)(param_1 + 0x3f0) != 0) {
    pbVar9 = pbVar9 + *(int *)pbVar9;
  }
  if ((bVar7 & 0x10) == 0) {
    *(undefined4 *)(param_1 + 0x3f4) = 0;
  }
  else {
    *(byte **)(param_1 + 0x3f4) = pbVar9;
  }
  if (*(int *)(param_1 + 0x3f4) != 0) {
    pbVar9 = pbVar9 + *(int *)pbVar9;
  }
  if ((bVar7 & 0x20) == 0) {
    *(undefined4 *)(param_1 + 0x3f8) = 0;
  }
  else {
    *(byte **)(param_1 + 0x3f8) = pbVar9;
  }
  if (*(int *)(param_1 + 0x3f8) != 0) {
    pbVar9 = pbVar9 + *(int *)pbVar9;
  }
  if ((bVar7 & 0x40) == 0) {
    *(undefined4 *)(param_1 + 0x3fc) = 0;
  }
  else {
    *(byte **)(param_1 + 0x3fc) = pbVar9;
  }
  if (*(int *)(param_1 + 0x3fc) != 0) {
    pbVar9 = pbVar9 + *(int *)pbVar9;
  }
  if ((bVar7 & 0x80) == 0) {
    *(undefined4 *)(param_1 + 0x400) = 0;
  }
  else {
    *(byte **)(param_1 + 0x400) = pbVar9;
  }
  if (*(int *)(param_1 + 0x400) != 0) {
    pbVar9 = pbVar9 + *(int *)pbVar9;
  }
  *(byte **)(param_1 + 0x404) = pbVar9;
  *(int *)(param_1 + 0x37c) = (int)pbVar9 - (int)pbVar8;
  if ((bVar7 & 1) != 0) {
    uVar1 = 0;
    puVar4 = (undefined4 *)(param_1 + 0x6c);
    puVar10 = auStack_300;
    for (iVar5 = 0xc0; puVar3 = (undefined4 *)(param_1 + 0x6c), pbVar9 = pbVar8 + 1, iVar5 != 0;
        iVar5 = iVar5 + -1) {
      *puVar10 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar10 = puVar10 + 1;
    }
    do {
      bVar7 = *pbVar9;
      if ((bVar7 & 0x80) == 0) {
        if ((bVar7 & 0x40) == 0) {
          uVar1 = uVar1 + 1;
          *(undefined *)puVar3 = (&DAT_100142e0)[bVar7];
          puVar4 = (undefined4 *)((int)puVar3 + 3);
          pbVar8 = pbVar9 + 3;
          *(undefined *)((int)puVar3 + 1) = (&DAT_100142e0)[pbVar9[1]];
          *(undefined *)((int)puVar3 + 2) = (&DAT_100142e0)[pbVar9[2]];
        }
        else {
          pbVar8 = pbVar9 + 2;
          bVar7 = (bVar7 & 0x3f) + 1;
          uVar2 = (uint)bVar7 * 3;
          puVar4 = (undefined4 *)((int)auStack_300 + (uint)pbVar9[1] * 3);
          puVar10 = puVar3;
          for (uVar6 = uVar2 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
            *puVar10 = *puVar4;
            puVar4 = puVar4 + 1;
            puVar10 = puVar10 + 1;
          }
          for (uVar6 = uVar2 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
            *(undefined1 *)puVar10 = *(undefined1 *)puVar4;
            puVar4 = (undefined4 *)((int)puVar4 + 1);
            puVar10 = (undefined4 *)((int)puVar10 + 1);
          }
          uVar1 = uVar1 + bVar7;
          puVar4 = (undefined4 *)((int)puVar3 + uVar2);
        }
      }
      else {
        pbVar8 = pbVar9 + 1;
        bVar7 = (bVar7 & 0x7f) + 1;
        uVar2 = (uint)bVar7 * 3;
        puVar4 = (undefined4 *)((int)auStack_300 + (uint)uVar1 * 3);
        puVar10 = puVar3;
        for (uVar6 = uVar2 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
          *puVar10 = *puVar4;
          puVar4 = puVar4 + 1;
          puVar10 = puVar10 + 1;
        }
        for (uVar6 = uVar2 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
          *(undefined1 *)puVar10 = *(undefined1 *)puVar4;
          puVar4 = (undefined4 *)((int)puVar4 + 1);
          puVar10 = (undefined4 *)((int)puVar10 + 1);
        }
        uVar1 = uVar1 + bVar7;
        puVar4 = (undefined4 *)((int)puVar3 + uVar2);
      }
      puVar3 = puVar4;
      pbVar9 = pbVar8;
    } while (uVar1 < 0x100);
    if (*(int *)(param_1 + 0x3d8) != *(int *)(param_1 + 0x374)) {
      *(undefined4 *)(param_1 + 0x68) = 1;
      *(undefined4 *)(param_1 + 0x3c4) = 1;
      return;
    }
  }
  *(undefined4 *)(param_1 + 0x68) = 0;
  return;
}

