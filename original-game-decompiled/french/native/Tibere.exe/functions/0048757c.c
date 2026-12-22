/* Tibere.exe 0048757c FUN_0048757c | reconstructed */

undefined4 FUN_0048757c(uint *param_1,int param_2,int param_3,undefined4 *param_4)

{
  int iVar1;
  uint uVar2;
  DWORD DVar3;
  uint *puVar4;
  HANDLE hFile;
  ushort *puVar5;
  ushort *puVar6;
  int *piVar7;
  int iVar8;
  undefined4 uVar9;
  LONG lDistanceToMove;
  uint local_118 [64];
  undefined1 local_15;
  DWORD local_14;
  DWORD local_10;
  int local_c;
  DWORD local_8;
  
  uVar9 = 0;
  uVar2 = 0xffffffff;
  if (param_4 == (undefined4 *)0x0) {
    uVar2 = 0;
  }
  else {
    *param_4 = 0;
  }
  if ((uVar2 & -(uint)((char)*param_1 != '\0' && param_1 != (uint *)0x0)) == 0) {
    FUN_00491410(0x57);
    return 0;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_004ccdb0);
  if (DAT_004cce24 == 0) {
    FUN_00487970(0x100001);
  }
  FUN_0048f28d((int)local_118,param_1,0x104);
  local_15 = 0;
  DVar3 = GetFileAttributesA((LPCSTR)local_118);
  if ((DVar3 & 0x10) != 0) {
    if ((((char)*param_1 == '\\') ||
        (puVar4 = FUN_0049aa60(param_1,&DAT_004c5f08), puVar4 != (uint *)0x0)) ||
       (puVar4 = FUN_0049aa60(param_1,"\\\\"), puVar4 != (uint *)0x0)) {
      FUN_0048f28d((int)local_118,param_1,0x104);
    }
    else {
      FUN_00487abb(param_1,local_118);
    }
  }
  local_c = FUN_00487a03(local_118);
  if ((param_3 == 0) || (local_c != 0)) {
    hFile = CreateFileA((LPCSTR)local_118,0x80000000,1,(LPSECURITY_ATTRIBUTES)0x0,3,0,(HANDLE)0x0);
    if (hFile != (HANDLE)0xffffffff) {
      local_10 = GetFileSize(hFile,(LPDWORD)0x0);
      puVar5 = FUN_0046f980(0x144,(uint *)s___AUARCHIVEREC___004c6248,0xfffffffe,8);
      if (puVar5 == (ushort *)0x0) {
        puVar5 = (ushort *)0x0;
      }
      else {
        puVar5[0] = 0;
        puVar5[1] = 0;
        puVar5[2] = 0;
        puVar5[3] = 0;
      }
      FUN_0048f28d((int)(puVar5 + 4),local_118,0x104);
      *(HANDLE *)(puVar5 + 0x86) = hFile;
      *(uint *)(puVar5 + 0x88) = -(uint)(local_c != 0) & 2;
      *(int *)(puVar5 + 0x8a) = param_2;
      puVar5[0xa0] = 1;
      puVar5[0xa1] = 0;
      puVar6 = FUN_0046f980(0x20,(uint *)"sfile.cpp",0x8d0,0);
      *(ushort **)(puVar5 + 0x98) = puVar6;
      puVar5[0x96] = 0;
      puVar5[0x97] = 0;
      lDistanceToMove = 0;
      do {
        SetFilePointer(hFile,lDistanceToMove,(PLONG)0x0,0);
        local_8 = 0;
        ReadFile(hFile,*(LPVOID *)(puVar5 + 0x98),0x20,&local_8,(LPOVERLAPPED)0x0);
        if (local_8 != 0x20) {
          if (puVar5 != (ushort *)0x0) {
            FUN_00485fca((int *)puVar5);
            FUN_00470210(puVar5,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2a0);
          }
          FUN_00491410(0x8510006c);
          LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_004ccdb0);
          return 0;
        }
        piVar7 = *(int **)(puVar5 + 0x98);
        if ((*piVar7 == 0x1a51504d) && (0x1f < (uint)piVar7[1])) {
          if ((piVar7[2] == local_10 - *(int *)(puVar5 + 0x96)) ||
             (piVar7[2] == (local_10 - *(int *)(puVar5 + 0x96)) + -0x18)) {
            uVar2 = 0x200 << (*(byte *)(*(int *)(puVar5 + 0x98) + 0xe) & 0x1f);
            *(uint *)(puVar5 + 0x90) = uVar2;
            puVar6 = FUN_0046f980(uVar2,(uint *)"sfile.cpp",0x8f8,0);
            *(ushort **)(puVar5 + 0x92) = puVar6;
            puVar6 = FUN_0046f980(*(int *)(*(int *)(puVar5 + 0x98) + 0x18) << 4,(uint *)"sfile.cpp",
                                  0x8fb,0);
            *(ushort **)(puVar5 + 0x9c) = puVar6;
            FUN_00486cdc(*(int *)(*(int *)(puVar5 + 0x98) + 0x10) + *(int *)(puVar5 + 0x96),
                         (int *)(puVar5 + 0x9e),hFile,puVar6,
                         *(int *)(*(int *)(puVar5 + 0x98) + 0x18) << 4,&local_14,
                         (uint *)(puVar5 + 4));
            uVar2 = FUN_00485f0a("(hash table)",3);
            FUN_00486bf3(*(uint **)(puVar5 + 0x9c),*(int *)(*(int *)(puVar5 + 0x98) + 0x18) << 4,
                         uVar2);
            puVar6 = FUN_0046f980(*(int *)(*(int *)(puVar5 + 0x98) + 0x1c) << 4,(uint *)"sfile.cpp",
                                  0x909,0);
            *(ushort **)(puVar5 + 0x9a) = puVar6;
            FUN_00486cdc(*(int *)(*(int *)(puVar5 + 0x98) + 0x14) + *(int *)(puVar5 + 0x96),
                         (int *)(puVar5 + 0x9e),hFile,puVar6,
                         *(int *)(*(int *)(puVar5 + 0x98) + 0x1c) << 4,&local_14,
                         (uint *)(puVar5 + 4));
            uVar2 = FUN_00485f0a("(block table)",3);
            FUN_00486bf3(*(uint **)(puVar5 + 0x9a),*(int *)(*(int *)(puVar5 + 0x98) + 0x1c) << 4,
                         uVar2);
            piVar7 = DAT_004cce00;
            if ((*(int *)(puVar5 + 0x96) != 0) &&
               (uVar2 = 0, *(int *)(*(int *)(puVar5 + 0x98) + 0x1c) != 0)) {
              iVar8 = 0;
              do {
                iVar1 = *(int *)(iVar8 + *(int *)(puVar5 + 0x9a));
                if (iVar1 != 0) {
                  *(int *)(iVar8 + *(int *)(puVar5 + 0x9a)) = iVar1 + *(int *)(puVar5 + 0x96);
                }
                uVar2 = uVar2 + 1;
                iVar8 = iVar8 + 0x10;
                piVar7 = DAT_004cce00;
              } while (uVar2 < *(uint *)(*(int *)(puVar5 + 0x98) + 0x1c));
            }
            goto LAB_00487905;
          }
        }
        *(int *)(puVar5 + 0x96) = *(int *)(puVar5 + 0x96) + 0x200;
        lDistanceToMove = *(LONG *)(puVar5 + 0x96);
      } while( true );
    }
    goto LAB_00487947;
  }
LAB_0048765a:
  FUN_00491410(0xf);
  goto LAB_00487947;
LAB_00487905:
  if ((int)piVar7 < 1) goto code_r0x00487909;
  if (piVar7[0x45] <= param_2) goto LAB_0048791f;
  piVar7 = (int *)piVar7[1];
  goto LAB_00487905;
code_r0x00487909:
  piVar7 = (int *)0x0;
LAB_0048791f:
  FUN_00485d0d(&DAT_004ccdf8,(int *)puVar5,2,piVar7);
  if ((local_c == 0) || (DAT_004ccda8 != 0)) {
    if ((param_3 != 0) && (local_c == 0)) {
      FUN_00485f5b(puVar5);
      goto LAB_0048765a;
    }
  }
  else {
    FUN_0048644a();
  }
  uVar9 = 1;
  *param_4 = puVar5;
LAB_00487947:
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_004ccdb0);
  return uVar9;
}

