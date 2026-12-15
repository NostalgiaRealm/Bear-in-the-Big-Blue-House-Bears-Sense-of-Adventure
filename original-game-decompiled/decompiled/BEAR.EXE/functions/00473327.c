/* BEAR.EXE 00473327 FUN_00473327 | reconstructed */

ushort * __fastcall FUN_00473327(undefined4 *param_1,uint param_2,byte param_3)

{
  ushort *puVar1;
  bool bVar2;
  bool bVar3;
  uint uVar4;
  undefined2 *puVar5;
  undefined4 *puVar6;
  LPVOID pvVar7;
  undefined4 *puVar8;
  ushort *puVar9;
  SIZE_T dwSize;
  int *piVar10;
  uint uVar11;
  uint uVar12;
  ushort *puVar13;
  uint local_10;
  uint local_8;
  
  if ((DAT_004d1668 != 0) || (bVar2 = false, 0xfea7 < param_2)) {
    bVar2 = true;
  }
  if ((DAT_004d1260 == 0) || (bVar3 = true, bVar2)) {
    bVar3 = false;
  }
  uVar4 = param_2;
  if (bVar2) {
    uVar4 = 4;
  }
  uVar4 = (-(uint)bVar3 & 2) + 8 + uVar4;
  local_8 = uVar4;
  if ((uVar4 & 7) != 0) {
    local_8 = (uVar4 - (uVar4 & 7)) + 8;
  }
  puVar13 = (ushort *)(param_1 + 9);
  if ((param_1[9] != 0) && (param_1[10] == 0)) {
    FUN_004735ee((int)param_1);
  }
  param_1[10] = 4;
  puVar9 = (ushort *)0x0;
  local_10 = 0x7fffffff;
  uVar11 = local_10;
  for (puVar1 = *(ushort **)puVar13;
      (local_10 = uVar11, puVar1 != (ushort *)0x0 &&
      ((local_10 = *puVar1 - local_8, uVar11 <= local_10 ||
       (puVar9 = puVar13, uVar11 = local_10, 0xf < local_10)))); puVar1 = *(ushort **)(puVar1 + 2))
  {
    local_10 = uVar11;
    puVar13 = puVar1 + 2;
    uVar11 = local_10;
  }
  puVar6 = param_1;
  if (puVar9 == (ushort *)0x0) {
    uVar11 = param_1[0xd];
    piVar10 = param_1 + 8;
    uVar12 = (local_8 - (int)param_1) + *piVar10;
    if (uVar11 < uVar12) {
      uVar12 = uVar11 * 2;
      if (0xfffffff < uVar11) {
        uVar12 = uVar11;
      }
      puVar6 = FUN_00473161(param_1 + 0x10,param_1[0xf],param_1[1],param_1[2],uVar12 >> 3,
                            uVar12 >> 3,uVar12);
      if (puVar6 == (undefined4 *)0x0) {
        return (ushort *)0x0;
      }
      param_1[4] = 0;
      piVar10 = puVar6 + 8;
      uVar12 = (local_8 - (int)puVar6) + *piVar10;
    }
    uVar11 = puVar6[0xc];
    if (uVar11 < uVar12) {
      dwSize = uVar12 - uVar11;
      uVar12 = puVar6[0xb] - 1 & dwSize;
      if (uVar12 != 0) {
        dwSize = dwSize + (puVar6[0xb] - uVar12);
      }
      if ((uint)puVar6[0xd] < dwSize + uVar11) {
        dwSize = puVar6[0xd] - uVar11;
      }
      pvVar7 = VirtualAlloc((LPVOID)((int)puVar6 + uVar11),dwSize,0x1000,4);
      if (pvVar7 == (LPVOID)0x0) {
        return (ushort *)0x0;
      }
      puVar6[0xc] = puVar6[0xc] + dwSize;
    }
    puVar13 = (ushort *)*piVar10;
    *puVar13 = (ushort)local_8;
    *piVar10 = local_8 + (int)puVar13;
  }
  else {
    puVar13 = *(ushort **)puVar9;
    if (local_10 < 0x10) {
      puVar5 = *(undefined2 **)(puVar13 + 2);
    }
    else {
      *(undefined1 *)((int)puVar13 + local_8 + 2) = 0;
      puVar5 = (undefined2 *)((int)puVar13 + local_8);
      *puVar5 = (undefined2)local_10;
      *(undefined1 *)((int)puVar5 + 3) = 2;
      *(undefined4 *)(puVar5 + 2) = *(undefined4 *)(*(int *)puVar9 + 4);
      *puVar13 = (ushort)local_8;
    }
    *(undefined2 **)puVar9 = puVar5;
  }
  *(char *)(puVar13 + 1) = (char)*puVar13 - (char)uVar4;
  uVar11 = 0;
  *(byte *)((int)puVar13 + 3) = -bVar2 & 4U | param_3;
  *(undefined4 *)(puVar13 + 2) = puVar6[3];
  puVar6[5] = puVar6[5] + 1;
  puVar6[6] = puVar6[6] + ((uint)*puVar13 - (uint)(byte)puVar13[1]) + -8;
  if (bVar3) {
    *(byte *)((int)puVar13 + 3) = *(byte *)((int)puVar13 + 3) | 1;
    *(undefined2 *)((int)puVar13 + (uVar4 - 2)) = 0x12b1;
  }
  if (bVar2) {
    if (DAT_004d1a70 == 0) {
      FUN_00473659();
    }
    _param_3 = (LPVOID)0x0;
    uVar4 = param_2 + 0xc;
    if ((DAT_004d1260 != 0) || (DAT_004d1668 != 0)) {
      uVar11 = DAT_004d1a70 - 1;
      uVar12 = uVar4 & uVar11;
      if (DAT_004d1668 == 0) {
        uVar11 = DAT_004d1a70 - 4;
      }
      uVar11 = DAT_004d1a70 - uVar12 & uVar11;
      if (DAT_004d1668 != 0) {
        _param_3 = VirtualAlloc((LPVOID)0x0,uVar11 + 4 + uVar4,0x2000,1);
      }
    }
    pvVar7 = VirtualAlloc(_param_3,uVar11 + uVar4,0x1000,4);
    if (pvVar7 == (LPVOID)0x0) {
      FUN_00473704((int)puVar6,puVar13);
      return (ushort *)0x0;
    }
    puVar8 = (undefined4 *)((int)pvVar7 + uVar11);
    *puVar8 = puVar13;
    *(undefined1 *)((int)puVar8 + 6) = 0;
    *(short *)(puVar8 + 1) = (short)(param_2 + 0xffff >> 0x10);
    *(undefined1 *)((int)puVar8 + 7) = 0xc;
    puVar8[2] = puVar6[3];
    *(undefined4 **)(puVar13 + 4) = puVar8 + 3;
    puVar6[6] = puVar6[6] + (uint)*(ushort *)(puVar8 + 1) * 0x10000;
    puVar6[0xe] = puVar6[0xe] + (uint)*(ushort *)(puVar8 + 1) * 0x10000;
    return (ushort *)(puVar8 + 3);
  }
  return puVar13 + 4;
}

