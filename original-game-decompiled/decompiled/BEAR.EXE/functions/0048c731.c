/* BEAR.EXE 0048c731 FUN_0048c731 | reconstructed */

undefined4 FUN_0048c731(uint *param_1,int param_2,int param_3,undefined4 *param_4)

{
  int iVar1;
  bool bVar2;
  uint uVar3;
  DWORD DVar4;
  uint *puVar5;
  HANDLE hFile;
  ushort *puVar6;
  ushort *puVar7;
  int *piVar8;
  int iVar9;
  LONG lDistanceToMove;
  uint local_118 [64];
  undefined1 local_15;
  DWORD local_14;
  DWORD local_10;
  int local_c;
  DWORD local_8;
  
  uVar3 = 0xffffffff;
  if (param_4 == (undefined4 *)0x0) {
    uVar3 = 0;
  }
  else {
    *param_4 = 0;
  }
  if ((uVar3 & -(uint)((char)*param_1 != '\0' && param_1 != (uint *)0x0)) == 0) {
    FUN_00496897(0x57);
    return 0;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_004d1d50);
  if (DAT_004d1dc4 == 0) {
    FUN_0048cb2a(0x100001);
  }
  FUN_004949dd((int)local_118,param_1,0x104);
  local_15 = 0;
  DVar4 = GetFileAttributesA((LPCSTR)local_118);
  if ((DVar4 & 0x10) != 0) {
    if ((((char)*param_1 == '\\') ||
        (puVar5 = FUN_0049f440(param_1,&DAT_004caef8), puVar5 != (uint *)0x0)) ||
       (puVar5 = FUN_0049f440(param_1,"\\\\"), puVar5 != (uint *)0x0)) {
      FUN_004949dd((int)local_118,param_1,0x104);
    }
    else {
      FUN_0048cc79(param_1,(char *)local_118);
    }
  }
  local_c = FUN_0048cbbd(local_118);
  if ((param_3 != 0) && (local_c == 0)) goto LAB_0048cb14;
  hFile = CreateFileA((LPCSTR)local_118,0x80000000,1,(LPSECURITY_ATTRIBUTES)0x0,3,0,(HANDLE)0x0);
  if (hFile == (HANDLE)0xffffffff) goto LAB_0048cb1b;
  local_10 = GetFileSize(hFile,(LPDWORD)0x0);
  puVar6 = FUN_00473000(0x144,(uint *)s___AUARCHIVEREC___004cb240,0xfffffffe,8);
  if (puVar6 == (ushort *)0x0) {
    puVar6 = (ushort *)0x0;
  }
  else {
    puVar6[0] = 0;
    puVar6[1] = 0;
    puVar6[2] = 0;
    puVar6[3] = 0;
  }
  FUN_004949dd((int)(puVar6 + 4),local_118,0x104);
  *(HANDLE *)(puVar6 + 0x86) = hFile;
  *(uint *)(puVar6 + 0x88) = -(uint)(local_c != 0) & 2;
  *(int *)(puVar6 + 0x8a) = param_2;
  puVar6[0xa0] = 1;
  puVar6[0xa1] = 0;
  puVar7 = FUN_00473000(0x20,(uint *)"sfile.cpp",0x8d0,0);
  *(ushort **)(puVar6 + 0x98) = puVar7;
  puVar6[0x96] = 0;
  puVar6[0x97] = 0;
  lDistanceToMove = 0;
  while( true ) {
    SetFilePointer(hFile,lDistanceToMove,(PLONG)0x0,0);
    local_8 = 0;
    ReadFile(hFile,*(LPVOID *)(puVar6 + 0x98),0x20,&local_8,(LPOVERLAPPED)0x0);
    if (local_8 != 0x20) break;
    piVar8 = *(int **)(puVar6 + 0x98);
    if ((*piVar8 == 0x1a51504d) && (0x1f < (uint)piVar8[1])) {
      if ((piVar8[2] != local_10 - *(int *)(puVar6 + 0x96)) &&
         (piVar8[2] != (local_10 - *(int *)(puVar6 + 0x96)) + -0x18)) goto LAB_0048c91c;
      bVar2 = true;
    }
    else {
LAB_0048c91c:
      bVar2 = false;
      *(int *)(puVar6 + 0x96) = *(int *)(puVar6 + 0x96) + 0x200;
    }
    if (bVar2) {
      uVar3 = 0x200 << (*(byte *)(*(int *)(puVar6 + 0x98) + 0xe) & 0x1f);
      *(uint *)(puVar6 + 0x90) = uVar3;
      puVar7 = FUN_00473000(uVar3,(uint *)"sfile.cpp",0x8f8,0);
      *(ushort **)(puVar6 + 0x92) = puVar7;
      puVar7 = FUN_00473000(*(int *)(*(int *)(puVar6 + 0x98) + 0x18) << 4,(uint *)"sfile.cpp",0x8fb,
                            0);
      *(ushort **)(puVar6 + 0x9c) = puVar7;
      FUN_0048be43(*(int *)(*(int *)(puVar6 + 0x98) + 0x10) + *(int *)(puVar6 + 0x96),
                   (int *)(puVar6 + 0x9e),hFile,puVar7,*(int *)(*(int *)(puVar6 + 0x98) + 0x18) << 4
                   ,&local_14,(uint *)(puVar6 + 4));
      uVar3 = FUN_0048b022("(hash table)",3);
      FUN_0048bd62(*(uint **)(puVar6 + 0x9c),*(int *)(*(int *)(puVar6 + 0x98) + 0x18) << 4,uVar3);
      puVar7 = FUN_00473000(*(int *)(*(int *)(puVar6 + 0x98) + 0x1c) << 4,(uint *)"sfile.cpp",0x909,
                            0);
      *(ushort **)(puVar6 + 0x9a) = puVar7;
      FUN_0048be43(*(int *)(*(int *)(puVar6 + 0x98) + 0x14) + *(int *)(puVar6 + 0x96),
                   (int *)(puVar6 + 0x9e),hFile,puVar7,*(int *)(*(int *)(puVar6 + 0x98) + 0x1c) << 4
                   ,&local_14,(uint *)(puVar6 + 4));
      uVar3 = FUN_0048b022("(block table)",3);
      FUN_0048bd62(*(uint **)(puVar6 + 0x9a),*(int *)(*(int *)(puVar6 + 0x98) + 0x1c) << 4,uVar3);
      piVar8 = DAT_004d1da0;
      if ((*(int *)(puVar6 + 0x96) != 0) &&
         (param_1 = (uint *)0x0, *(int *)(*(int *)(puVar6 + 0x98) + 0x1c) != 0)) {
        iVar9 = 0;
        do {
          iVar1 = *(int *)(*(int *)(puVar6 + 0x9a) + iVar9);
          if (iVar1 != 0) {
            *(int *)(*(int *)(puVar6 + 0x9a) + iVar9) = *(int *)(puVar6 + 0x96) + iVar1;
          }
          param_1 = (uint *)((int)param_1 + 1);
          iVar9 = iVar9 + 0x10;
          piVar8 = DAT_004d1da0;
        } while (param_1 < *(uint **)(*(int *)(puVar6 + 0x98) + 0x1c));
      }
      goto LAB_0048cab0;
    }
    lDistanceToMove = *(LONG *)(puVar6 + 0x96);
  }
  if (puVar6 != (ushort *)0x0) {
    FUN_0048b0e5((int *)puVar6);
    FUN_004738ac(puVar6,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2a7);
  }
  DVar4 = 0x8510006c;
  goto LAB_0048cb16;
LAB_0048cab0:
  if ((int)piVar8 < 1) goto code_r0x0048cab4;
  if (piVar8[0x45] <= param_2) goto LAB_0048caca;
  piVar8 = (int *)piVar8[1];
  goto LAB_0048cab0;
code_r0x0048cab4:
  piVar8 = (int *)0x0;
LAB_0048caca:
  FUN_0048ac9f(&DAT_004d1d98,(int *)puVar6,2,piVar8);
  if ((local_c != 0) && (DAT_004d1d48 == 0)) {
    FUN_0048b5b9();
LAB_0048caea:
    *param_4 = puVar6;
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_004d1d50);
    return 1;
  }
  if ((param_3 == 0) || (local_c != 0)) goto LAB_0048caea;
  FUN_0048b073(puVar6);
LAB_0048cb14:
  DVar4 = 0xf;
LAB_0048cb16:
  FUN_00496897(DVar4);
LAB_0048cb1b:
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_004d1d50);
  return 0;
}

