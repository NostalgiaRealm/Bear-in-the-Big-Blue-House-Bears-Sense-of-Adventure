/* BEAR.EXE 0048e728 FUN_0048e728 | reconstructed */

bool FUN_0048e728(uint *param_1,uint *param_2,int *param_3,int param_4,undefined4 *param_5,
                 undefined4 *param_6)

{
  uint *puVar1;
  uint *puVar2;
  bool bVar3;
  ushort *puVar4;
  ushort *puVar5;
  int iVar6;
  uint uVar7;
  undefined4 *puVar8;
  uint uVar9;
  uint *puVar10;
  undefined1 local_22c;
  undefined4 local_22b;
  uint local_12c;
  undefined1 uStack_128;
  undefined4 local_127;
  undefined **local_2c;
  undefined4 *local_28;
  uint local_24;
  undefined4 *local_14;
  uint local_10;
  uint local_c;
  uint *local_8;
  
  if (param_3 != (int *)0x0) {
    *param_3 = 0;
  }
  if ((-(uint)(param_6 != (undefined4 *)0x0) &
      -(uint)((char)*param_2 != '\0' && param_2 != (uint *)0x0) & (param_4 == 0) - 1) == 0) {
    FUN_00496897(0x57);
    bVar3 = false;
  }
  else {
    local_12c = DAT_004bbfd8;
    uStack_128 = DAT_004bbfdc;
    puVar8 = &local_127;
    for (iVar6 = 0x3e; iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar8 = 0;
      puVar8 = puVar8 + 1;
    }
    *(undefined2 *)puVar8 = 0;
    *(undefined1 *)((int)puVar8 + 2) = 0;
    local_22c = DAT_004cf734;
    puVar8 = &local_22b;
    for (iVar6 = 0x3f; iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar8 = 0;
      puVar8 = puVar8 + 1;
    }
    *(undefined2 *)puVar8 = 0;
    *(undefined1 *)((int)puVar8 + 2) = 0;
    uVar7 = (uint)param_5 >> 0x12 & 1;
    local_8 = &local_12c;
    local_c = uVar7;
    if (param_1 != (uint *)0x0) {
      if (uVar7 == 0) {
        iVar6 = FUN_00494b8f(&local_12c);
        local_8 = (uint *)((int)&local_12c + iVar6);
        FUN_00494bf8(&local_12c,param_1,0x100);
      }
      else {
        FUN_004949dd((int)&local_12c,param_1,0x7fffffff);
      }
    }
    if (param_2 != (uint *)0x0) {
      FUN_004949dd((int)&local_22c,param_2,0x7fffffff);
    }
    if (uVar7 != 0) {
      if ((char)local_12c == '#') {
        local_12c = CONCAT31(local_12c._1_3_,0x31);
      }
      if (local_22c == '#') {
        local_22c = '4';
      }
    }
    FUN_0049f680((char *)&local_12c);
    FUN_0049f680(&local_22c);
    puVar4 = FUN_00473000(param_4 * 4 + 0x50,(uint *)s___AUSTREAM___004cb290,0xfffffffe,8);
    if (puVar4 == (ushort *)0x0) {
      puVar4 = (ushort *)0x0;
    }
    else {
      FUN_0048ea9c((undefined4 *)puVar4);
    }
    puVar4[6] = 0xffff;
    puVar4[7] = 0xffff;
    *(undefined4 **)(puVar4 + 4) = param_5;
    FUN_0048eaa6(&local_2c);
    local_2c = &PTR_FUN_004bbfd0;
    iVar6 = FUN_0048d735(&local_12c,param_3);
    if ((param_3 != (int *)0x0) && (*param_3 != 0)) {
      *param_3 = (int)param_1 + (*param_3 - (int)local_8);
    }
    if (iVar6 != 0) {
      uVar9 = -(uint)(uVar7 != 0) & 2;
      puVar10 = (uint *)(uVar9 + 1);
      uVar7 = (int)puVar10 * local_24 + local_10;
      *(uint *)(puVar4 + 0xc) = uVar7;
      puVar5 = FUN_00473000(uVar7,(uint *)"scode.cpp",0x43f,0);
      *(ushort **)(puVar4 + 10) = puVar5;
      if (local_c != 0) {
        uVar7 = (int)puVar10 * local_24 + local_10;
        *(uint *)(puVar4 + 0x18) = uVar7;
        puVar5 = FUN_00473000(uVar7,(uint *)"scode.cpp",0x443,0);
        *(ushort **)(puVar4 + 0x16) = puVar5;
      }
      puVar8 = *(undefined4 **)(puVar4 + 10);
      param_5 = *(undefined4 **)(puVar4 + 0x16);
      puVar2 = puVar10;
      puVar1 = local_8;
      while (local_8 = puVar2, local_8 != (uint *)0x0) {
        FUN_004968b6(puVar8,local_28,local_24);
        puVar8 = (undefined4 *)((int)puVar8 + local_24);
        if (local_c != 0) {
          FUN_004968b6(param_5,local_28,local_24);
          param_5 = (undefined4 *)((int)param_5 + local_24);
        }
        puVar1 = (uint *)((int)local_8 + -1);
        puVar2 = puVar1;
      }
      local_8 = puVar1;
      FUN_004968b6(puVar8,local_14,local_10);
      if (local_c != 0) {
        FUN_004968b6(param_5,local_14,local_10);
        puVar5 = puVar4 + 0x1a;
        iVar6 = uVar9 + 2;
        do {
          *(uint *)(puVar5 + -0xc) = local_24 * (int)puVar10 + *(int *)(puVar4 + 10);
          *(uint *)puVar5 = local_24 * (int)puVar10 + *(int *)(puVar4 + 0x16);
          puVar5 = puVar5 + 2;
          puVar10 = (uint *)((int)puVar10 + -1);
          iVar6 = iVar6 + -1;
        } while (iVar6 != 0);
      }
      iVar6 = FUN_0048d735((uint *)&local_22c,param_3);
      if ((param_3 != (int *)0x0) && (*param_3 != 0)) {
        *param_3 = (int)param_2 + (*param_3 - (int)&local_22c);
      }
      if (iVar6 != 0) {
        uVar7 = local_24 * param_4 + local_10;
        *(uint *)(puVar4 + 0x24) = uVar7;
        puVar5 = FUN_00473000(uVar7,(uint *)"scode.cpp",0x46d,0);
        *(ushort **)(puVar4 + 0x22) = puVar5;
        if (param_4 != 0) {
          param_1 = (uint *)param_4;
          do {
            FUN_004968b6((undefined4 *)puVar5,local_28,local_24);
            puVar5 = (ushort *)((int)puVar5 + local_24);
            param_1 = (uint *)((int)param_1 + -1);
          } while (param_1 != (uint *)0x0);
        }
        FUN_004968b6((undefined4 *)puVar5,local_14,local_10);
        puVar5 = puVar4 + 0x26;
        iVar6 = param_4 + 1;
        do {
          *(uint *)puVar5 = local_24 * param_4 + *(int *)(puVar4 + 0x22);
          puVar5 = puVar5 + 2;
          param_4 = param_4 + -1;
          iVar6 = iVar6 + -1;
        } while (iVar6 != 0);
        EnterCriticalSection((LPCRITICAL_SECTION)&DAT_004d1ef8);
        FUN_0048ac9f(&DAT_004d1f10,(int *)puVar4,1,(int *)0x0);
        LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_004d1ef8);
        *param_6 = puVar4;
        FUN_0048ead1(&local_2c);
        return true;
      }
    }
    bVar3 = FUN_0048eb41((int *)puVar4);
    FUN_0048ead1(&local_2c);
  }
  return bVar3;
}

