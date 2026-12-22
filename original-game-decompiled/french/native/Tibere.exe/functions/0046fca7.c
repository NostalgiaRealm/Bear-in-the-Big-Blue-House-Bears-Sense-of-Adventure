/* Tibere.exe 0046fca7 FUN_0046fca7 | reconstructed */

ushort * __fastcall FUN_0046fca7(undefined4 *param_1,uint param_2,byte param_3)

{
  bool bVar1;
  bool bVar2;
  ushort *puVar3;
  undefined2 *puVar4;
  undefined4 *puVar5;
  LPVOID pvVar6;
  undefined4 *puVar7;
  ushort *puVar8;
  uint uVar9;
  SIZE_T dwSize;
  ushort *puVar10;
  int *piVar11;
  uint uVar12;
  uint uVar13;
  uint local_10;
  uint local_8;
  
  if ((DAT_004cc6e4 != 0) || (bVar1 = false, 0xfea7 < param_2)) {
    bVar1 = true;
  }
  uVar12 = param_2;
  if ((DAT_004cc2e0 == 0) || (bVar1)) {
    bVar2 = false;
    if (bVar1) {
      uVar12 = 4;
    }
  }
  else {
    bVar2 = true;
  }
  uVar12 = (-(uint)bVar2 & 2) + 8 + uVar12;
  local_8 = uVar12;
  if ((uVar12 & 7) != 0) {
    local_8 = (uVar12 - (uVar12 & 7)) + 8;
  }
  puVar10 = (ushort *)(param_1 + 9);
  if ((param_1[9] != 0) && (param_1[10] == 0)) {
    FUN_0046ff69((int)param_1);
  }
  param_1[10] = 4;
  puVar8 = (ushort *)0x0;
  local_10 = 0x7fffffff;
  puVar3 = *(ushort **)puVar10;
  puVar5 = param_1;
  if (puVar3 != (ushort *)0x0) {
    do {
      uVar13 = *puVar3 - local_8;
      if ((uVar13 < local_10) && (puVar8 = puVar10, local_10 = uVar13, uVar13 < 0x10)) break;
      puVar10 = puVar3 + 2;
      puVar3 = *(ushort **)(puVar3 + 2);
    } while (puVar3 != (ushort *)0x0);
    if (puVar8 != (ushort *)0x0) {
      puVar10 = *(ushort **)puVar8;
      if (local_10 < 0x10) {
        puVar4 = *(undefined2 **)(puVar10 + 2);
      }
      else {
        *(undefined1 *)((int)puVar10 + local_8 + 2) = 0;
        puVar4 = (undefined2 *)((int)puVar10 + local_8);
        *puVar4 = (undefined2)local_10;
        *(undefined1 *)((int)puVar4 + 3) = 2;
        *(undefined4 *)(puVar4 + 2) = *(undefined4 *)(*(int *)puVar8 + 4);
        *puVar10 = (ushort)local_8;
      }
      *(undefined2 **)puVar8 = puVar4;
      goto LAB_0046fe39;
    }
  }
  piVar11 = param_1 + 8;
  uVar13 = param_1[0xd];
  uVar9 = (param_1[8] - (int)param_1) + local_8;
  if (uVar13 < uVar9) {
    uVar9 = uVar13 * 2;
    if (0xfffffff < uVar13) {
      uVar9 = uVar13;
    }
    puVar5 = FUN_0046fae1(param_1 + 0x10,param_1[0xf],param_1[1],param_1[2],uVar9 >> 3,uVar9 >> 3,
                          uVar9);
    if (puVar5 == (undefined4 *)0x0) {
      return (ushort *)0x0;
    }
    piVar11 = puVar5 + 8;
    param_1[4] = 0;
    uVar9 = (*piVar11 - (int)puVar5) + local_8;
  }
  uVar13 = puVar5[0xc];
  if (uVar13 < uVar9) {
    dwSize = uVar9 - uVar13;
    uVar9 = puVar5[0xb] - 1 & dwSize;
    if (uVar9 != 0) {
      dwSize = dwSize + (puVar5[0xb] - uVar9);
    }
    if ((uint)puVar5[0xd] < uVar13 + dwSize) {
      dwSize = puVar5[0xd] - uVar13;
    }
    pvVar6 = VirtualAlloc((LPVOID)(uVar13 + (int)puVar5),dwSize,0x1000,4);
    if (pvVar6 == (LPVOID)0x0) {
      return (ushort *)0x0;
    }
    puVar5[0xc] = puVar5[0xc] + dwSize;
  }
  puVar10 = (ushort *)*piVar11;
  *puVar10 = (ushort)local_8;
  *piVar11 = local_8 + (int)puVar10;
LAB_0046fe39:
  uVar13 = 0;
  *(char *)(puVar10 + 1) = (char)*puVar10 - (char)uVar12;
  *(byte *)((int)puVar10 + 3) = !bVar1 - 1U & 4 | param_3;
  *(undefined4 *)(puVar10 + 2) = puVar5[3];
  puVar5[5] = puVar5[5] + 1;
  puVar5[6] = puVar5[6] + ((uint)*puVar10 - (uint)(byte)puVar10[1]) + -8;
  if (bVar2) {
    *(byte *)((int)puVar10 + 3) = *(byte *)((int)puVar10 + 3) | 1;
    *(undefined2 *)((int)puVar10 + (uVar12 - 2)) = 0x12b1;
  }
  if (!bVar1) {
    return puVar10 + 4;
  }
  if (DAT_004ccae8 == 0) {
    FUN_0046ffd4();
  }
  _param_3 = (LPVOID)0x0;
  if ((DAT_004cc2e0 != 0) || (DAT_004cc6e4 != 0)) {
    uVar13 = DAT_004ccae8 - 1;
    uVar12 = uVar13 & param_2 + 0xc;
    if (DAT_004cc6e4 == 0) {
      uVar13 = DAT_004ccae8 - 4;
    }
    uVar13 = DAT_004ccae8 - uVar12 & uVar13;
    if (DAT_004cc6e4 != 0) {
      _param_3 = VirtualAlloc((LPVOID)0x0,uVar13 + 4 + param_2 + 0xc,0x2000,1);
    }
  }
  pvVar6 = VirtualAlloc(_param_3,param_2 + 0xc + uVar13,0x1000,4);
  if (pvVar6 == (LPVOID)0x0) {
    FUN_0047007f((int)puVar5,puVar10);
    return (ushort *)0x0;
  }
  puVar7 = (undefined4 *)((int)pvVar6 + uVar13);
  *puVar7 = puVar10;
  *(undefined1 *)((int)puVar7 + 6) = 0;
  *(short *)(puVar7 + 1) = (short)(param_2 + 0xffff >> 0x10);
  *(undefined1 *)((int)puVar7 + 7) = 0xc;
  puVar7[2] = puVar5[3];
  *(undefined4 **)(puVar10 + 4) = puVar7 + 3;
  puVar5[6] = puVar5[6] + (uint)*(ushort *)(puVar7 + 1) * 0x10000;
  puVar5[0xe] = puVar5[0xe] + (uint)*(ushort *)(puVar7 + 1) * 0x10000;
  return (ushort *)(puVar7 + 3);
}

