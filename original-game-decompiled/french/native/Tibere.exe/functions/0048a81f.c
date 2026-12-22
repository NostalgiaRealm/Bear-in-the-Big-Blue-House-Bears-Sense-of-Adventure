/* Tibere.exe 0048a81f FUN_0048a81f | reconstructed */

undefined4 FUN_0048a81f(uint param_1,uint param_2,uint param_3,uint param_4,uint param_5)

{
  uint *puVar1;
  undefined4 uVar2;
  uint *puVar3;
  ushort *puVar4;
  uint uVar5;
  ushort *puVar6;
  ushort *puVar7;
  int *piVar8;
  uint *puVar9;
  uint uVar10;
  int iVar11;
  uint local_8;
  
  if ((-(uint)(param_5 != 0) & (param_4 != 0) - 1) == 0) {
    FUN_00491410(0x57);
    uVar2 = 0;
  }
  else {
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_004ccfb8);
    puVar3 = FUN_0048a6fe(param_1,param_2);
    if (puVar3 == (uint *)0x0) {
      if (DAT_004ccfe8 >> 1 <= DAT_004ccfec) {
        param_4 = 1;
        if (DAT_004ccfec * 2 != -2) {
          do {
            param_4 = param_4 << 1;
          } while (param_4 <= DAT_004ccfec * 2 + 2);
        }
        puVar4 = FUN_0046f980(param_4 << 2,(uint *)"sevt.cpp",0x140,8);
        if (DAT_004ccfe4 != (ushort *)0x0) {
          puVar6 = DAT_004ccfe4;
          if ((DAT_004ccfe8 != 0) && (local_8 = 0, DAT_004ccfe8 != 0)) {
            do {
              puVar3 = *(uint **)(puVar6 + local_8 * 2);
              while (puVar3 != (uint *)0x0) {
                uVar5 = (puVar3[1] ^ *puVar3) & param_4 - 1;
                puVar9 = (uint *)puVar3[4];
                puVar3[4] = *(uint *)(puVar4 + uVar5 * 2);
                *(uint **)(puVar4 + uVar5 * 2) = puVar3;
                puVar3 = puVar9;
                puVar6 = DAT_004ccfe4;
              }
              local_8 = local_8 + 1;
            } while (local_8 < DAT_004ccfe8);
          }
          if (puVar6 != (ushort *)0x0) {
            FUN_00470210(puVar6,(uint *)"sevt.cpp",0x151);
          }
        }
        DAT_004ccfe8 = param_4;
        DAT_004ccfe4 = puVar4;
      }
      uVar5 = (param_1 ^ param_2) & DAT_004ccfe8 - 1;
      puVar3 = (uint *)FUN_0046f980(0x14,(uint *)"sevt.cpp",0x15a,8);
      *puVar3 = param_1;
      puVar3[1] = param_2;
      puVar4 = FUN_0046f980(0x10,(uint *)"sevt.cpp",0x15d,8);
      puVar3[3] = (uint)puVar4;
      puVar3[4] = *(uint *)(DAT_004ccfe4 + uVar5 * 2);
      *(uint **)(DAT_004ccfe4 + uVar5 * 2) = puVar3;
      DAT_004ccfec = DAT_004ccfec + 1;
      puVar3 = *(uint **)(DAT_004ccfe4 + uVar5 * 2);
    }
    if (*(uint *)(puVar3[3] + 4) >> 1 <= *(uint *)(puVar3[3] + 8)) {
      uVar10 = 1;
      uVar5 = DAT_004ccfec * 2 + 2;
      param_2 = 1;
      if (uVar5 != 0) {
        do {
          uVar10 = uVar10 * 2;
          param_2 = uVar10;
        } while (uVar10 < uVar5 || uVar10 - uVar5 == 0);
      }
      puVar4 = FUN_0046f980(param_2 << 2,(uint *)"sevt.cpp",0x16b,8);
      puVar6 = FUN_0046f980(param_2 << 2,(uint *)"sevt.cpp",0x16c,8);
      if (param_2 != 0) {
        puVar7 = puVar6;
        param_1 = param_2;
        do {
          *(int *)puVar7 = ((int)puVar4 - (int)puVar6) + (int)puVar7;
          puVar7 = puVar7 + 2;
          param_1 = param_1 - 1;
        } while (param_1 != 0);
      }
      piVar8 = (int *)puVar3[3];
      if (((*piVar8 != 0) && (piVar8[1] != 0)) && (param_1 = 0, piVar8[1] != 0)) {
        do {
          puVar9 = *(uint **)(*piVar8 + param_1 * 4);
          while (puVar9 != (uint *)0x0) {
            uVar5 = *puVar9;
            puVar1 = (uint *)puVar9[3];
            puVar9[3] = 0;
            **(undefined4 **)(puVar6 + (uVar5 & param_2 - 1) * 2) = puVar9;
            *(uint **)(puVar6 + (uVar5 & param_2 - 1) * 2) = puVar9 + 3;
            puVar9 = puVar1;
          }
          param_1 = param_1 + 1;
          piVar8 = (int *)puVar3[3];
        } while (param_1 < (uint)piVar8[1]);
      }
      FUN_00470210(puVar6,(uint *)"sevt.cpp",0x17f);
      if (*(void **)puVar3[3] != (void *)0x0) {
        FUN_00470210(*(void **)puVar3[3],(uint *)"sevt.cpp",0x181);
      }
      *(ushort **)puVar3[3] = puVar4;
      *(uint *)(puVar3[3] + 4) = param_2;
    }
    iVar11 = *(int *)(puVar3[3] + 4);
    puVar9 = (uint *)FUN_0046f980(0x10,(uint *)"sevt.cpp",0x18a,8);
    *puVar9 = param_3;
    puVar3[2] = puVar3[2] + 1;
    puVar9[1] = puVar3[2];
    puVar9[2] = param_5;
    iVar11 = (iVar11 - 1U & param_3) * 4;
    puVar9[3] = *(uint *)(*(int *)puVar3[3] + iVar11);
    *(uint **)(*(int *)puVar3[3] + iVar11) = puVar9;
    *(int *)(puVar3[3] + 8) = *(int *)(puVar3[3] + 8) + 1;
    uVar2 = 1;
    DAT_004ccfdc = 1;
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_004ccfb8);
  }
  return uVar2;
}

