/* Tibere.exe 00487b58 FUN_00487b58 | reconstructed */

uint FUN_00487b58(ushort *param_1,uint *param_2,uint param_3,undefined4 *param_4)

{
  uint uVar1;
  uint *puVar2;
  HANDLE pvVar3;
  ushort *puVar4;
  char *pcVar5;
  ushort *puVar6;
  int iVar7;
  undefined4 *puVar8;
  LONG *pLVar9;
  DWORD DVar10;
  undefined1 local_110;
  undefined4 local_10f;
  uint local_c;
  int local_8;
  
  uVar1 = 0xffffffff;
  if (param_4 == (undefined4 *)0x0) {
    uVar1 = 0;
  }
  else {
    *param_4 = 0;
  }
  if ((uVar1 & -(uint)((char)*param_2 != '\0' && param_2 != (uint *)0x0)) == 0) {
    FUN_00491410(0x57);
    return 0;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_004ccdb0);
  local_c = 0;
  if ((param_3 & 1) != 0) {
    local_110 = DAT_004ca7c4;
    puVar8 = &local_10f;
    for (iVar7 = 0x40; iVar7 != 0; iVar7 = iVar7 + -1) {
      *puVar8 = 0;
      puVar8 = puVar8 + 1;
    }
    *(undefined2 *)puVar8 = 0;
    *(undefined1 *)((int)puVar8 + 2) = 0;
    if ((((char)*param_2 == '\\') ||
        (puVar2 = FUN_0049aa60(param_2,&DAT_004c5f08), puVar2 != (uint *)0x0)) ||
       (puVar2 = FUN_0049aa60(param_2,"\\\\"), puVar2 != (uint *)0x0)) {
      FUN_0048f28d((int)&local_110,param_2,0x104);
    }
    else {
      FUN_00487abb(param_2,(uint *)&local_110);
    }
    pvVar3 = CreateFileA(&local_110,0x80000000,1,(LPSECURITY_ATTRIBUTES)0x0,3,0x8000000,(HANDLE)0x0)
    ;
    if (pvVar3 != (HANDLE)0xffffffff) {
      if ((param_3 & 4) == 0) {
        puVar4 = FUN_0048844c(&DAT_004cce08,1,0,0);
        FUN_0048f28d((int)(puVar4 + 4),param_2,0x104);
        *(HANDLE *)(puVar4 + 0x86) = pvVar3;
        puVar4[0xa0] = 1;
        puVar4[0xa1] = 0;
        *param_4 = puVar4;
      }
      else {
        *param_4 = pvVar3;
      }
      local_c = 1;
      goto LAB_00487ec9;
    }
  }
  local_8 = 0;
  if (param_1 == (ushort *)0x0) {
LAB_00487ca5:
    iVar7 = DAT_004cce00;
    if (DAT_004cce00 < 1) {
      iVar7 = 0;
    }
    if ((iVar7 != 0) && (DAT_004cce24 != 0)) {
      local_8 = DAT_004cce00;
      if (DAT_004cce00 < 1) {
        local_8 = 0;
      }
      do {
        uVar1 = FUN_00485e71(local_8,(char *)param_2,DAT_004ccf2c);
        if ((uVar1 == 0xffffffff) && (local_8 = *(int *)(local_8 + 4), local_8 < 1)) {
          local_8 = 0;
        }
        if (local_8 == 0) goto LAB_00487d93;
      } while (uVar1 == 0xffffffff);
      if (local_8 != 0) goto LAB_00487d0f;
    }
LAB_00487d93:
    DVar10 = 2;
  }
  else {
    iVar7 = FUN_00486134(param_1,&local_8);
    if (iVar7 == 0) goto LAB_00487ec9;
    if (local_8 == 0) goto LAB_00487ca5;
LAB_00487d0f:
    uVar1 = FUN_00485e71(local_8,(char *)param_2,DAT_004ccf2c);
    if (uVar1 == 0xffffffff) goto LAB_00487d93;
    pLVar9 = (LONG *)(*(int *)(*(int *)(local_8 + 0x138) + 0xc + uVar1 * 0x10) * 0x10 +
                     *(int *)(local_8 + 0x134));
    if ((pLVar9[3] & 0x80000000U) != 0) {
      puVar2 = param_2;
      if ((param_3 & 4) == 0) {
        while (pcVar5 = FUN_0048f250((char *)puVar2,':',0), pcVar5 != (char *)0x0) {
          pcVar5 = FUN_0048f250((char *)puVar2,':',0);
          puVar2 = (uint *)(pcVar5 + 1);
        }
        while (pcVar5 = FUN_0048f250((char *)puVar2,'\\',0), pcVar5 != (char *)0x0) {
          pcVar5 = FUN_0048f250((char *)puVar2,'\\',0);
          puVar2 = (uint *)(pcVar5 + 1);
        }
        param_3 = FUN_00485f0a((char *)puVar2,3);
        if ((pLVar9[3] & 0x20000U) != 0) {
          param_3 = (*pLVar9 - *(int *)(local_8 + 300)) + param_3 ^ pLVar9[2];
        }
        param_1 = (ushort *)0x0;
        local_c = (pLVar9[2] + -1 + *(uint *)(local_8 + 0x120)) / *(uint *)(local_8 + 0x120);
        if ((pLVar9[3] & 0xff00U) != 0) {
          param_1 = FUN_0046f980(local_c * 4 + 4,(uint *)"sfile.cpp",0x9c9,0);
        }
        puVar4 = FUN_0048844c(&DAT_004cce08,1,0,0);
        FUN_0048f28d((int)(puVar4 + 4),param_2,0x104);
        puVar4[0x86] = 0xffff;
        puVar4[0x87] = 0xffff;
        *(int *)(puVar4 + 0x88) = local_8;
        *(uint *)(puVar4 + 0x8c) = param_3;
        *(uint *)(puVar4 + 0x92) = local_c;
        *(LONG **)(puVar4 + 0x8a) = pLVar9;
        *(ushort **)(puVar4 + 0x94) = param_1;
        puVar6 = FUN_0046f980(0x1000,(uint *)"sfile.cpp",0x9d2,0);
        *(ushort **)(puVar4 + 0x9a) = puVar6;
        puVar4[0xa0] = 1;
        puVar4[0xa1] = 0;
        if (local_8 != 0) {
          *(int *)(local_8 + 0x140) = *(int *)(local_8 + 0x140) + 1;
        }
        local_c = 1;
        *param_4 = puVar4;
        goto LAB_00487ec9;
      }
      if ((pLVar9[3] & 0x1ff00U) == 0) {
        pvVar3 = CreateFileA((LPCSTR)(local_8 + 8),0x80000000,1,(LPSECURITY_ATTRIBUTES)0x0,3,
                             0x8000000,(HANDLE)0x0);
        *param_4 = pvVar3;
        local_c = (uint)(pvVar3 != (HANDLE)0xffffffff);
        if (local_c != 0) {
          SetFilePointer(pvVar3,*pLVar9,(PLONG)0x0,0);
          goto LAB_00487ec9;
        }
        goto LAB_00487d93;
      }
    }
    DVar10 = 0x3ee;
  }
  FUN_00491410(DVar10);
LAB_00487ec9:
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_004ccdb0);
  return local_c;
}

