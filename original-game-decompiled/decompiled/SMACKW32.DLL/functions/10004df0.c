/* SMACKW32.DLL 10004df0 FUN_10004df0 | reconstructed */

uint __cdecl FUN_10004df0(int param_1,undefined4 *param_2,uint param_3)

{
  int iVar1;
  DWORD DVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  uint local_1c;
  DWORD local_18;
  uint local_14;
  DWORD local_10;
  uint local_c;
  undefined4 local_8;
  uint local_4;
  
  local_14 = 0;
  local_18 = 0;
  local_10 = timeGetTime();
  if (*(int *)(param_1 + 0x450) == 0) {
    ReadFile(*(HANDLE *)(param_1 + 0x3b0),param_2,param_3,&local_18,(LPOVERLAPPED)0x0);
    local_14 = local_18;
  }
  else {
LAB_10004e45:
    do {
      uVar3 = *(uint *)(param_1 + 0x460);
      if (uVar3 != 0) {
        local_1c = *(int *)(param_1 + 0x454) - (int)*(undefined4 **)(param_1 + 0x458);
        if (param_3 < local_1c) {
          local_1c = param_3;
        }
        if (uVar3 < local_1c) {
          local_1c = uVar3;
        }
        puVar5 = *(undefined4 **)(param_1 + 0x458);
        puVar6 = param_2;
        for (uVar3 = local_1c >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
          *puVar6 = *puVar5;
          puVar5 = puVar5 + 1;
          puVar6 = puVar6 + 1;
        }
        for (uVar3 = local_1c & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
          *(undefined1 *)puVar6 = *(undefined1 *)puVar5;
          puVar5 = (undefined4 *)((int)puVar5 + 1);
          puVar6 = (undefined4 *)((int)puVar6 + 1);
        }
        iVar4 = *(int *)(param_1 + 0x460) - local_1c;
        uVar3 = *(int *)(param_1 + 0x458) + local_1c;
        *(int *)(param_1 + 0x460) = iVar4;
        *(uint *)(param_1 + 0x468) = *(int *)(param_1 + 0x468) + local_1c;
        *(uint *)(param_1 + 0x458) = uVar3;
        if (*(uint *)(param_1 + 0x454) <= uVar3) {
          iVar1 = *(int *)(param_1 + 0x450);
          *(int *)(param_1 + 0x458) = iVar1;
          *(int *)(param_1 + 0x454) = *(int *)(param_1 + 0x464) + iVar1;
          if (iVar4 == 0) {
            *(int *)(param_1 + 0x45c) = iVar1;
          }
        }
        local_14 = local_14 + local_1c;
        param_3 = param_3 - local_1c;
        param_2 = (undefined4 *)((int)param_2 + local_1c);
        if (param_3 != 0) goto LAB_10004e45;
      }
      if (DAT_10014298 != 0) {
        (*DAT_10015f88)();
      }
      do {
        if (param_3 < 0x1001) goto LAB_10004fb3;
        DVar2 = 0x4000;
        if (param_3 < 0x4001) {
          DVar2 = param_3 & 0xfffff000;
        }
        ReadFile(*(HANDLE *)(param_1 + 0x3b0),param_2,DVar2,&local_1c,(LPOVERLAPPED)0x0);
        param_3 = param_3 - local_1c;
        param_2 = (undefined4 *)((int)param_2 + local_1c);
        local_14 = local_14 + local_1c;
        local_18 = local_18 + local_1c;
        *(uint *)(param_1 + 0x468) = *(int *)(param_1 + 0x468) + local_1c;
        if (DAT_10014298 != 0) {
          (*DAT_10015f88)();
        }
      } while ((DVar2 == local_1c) || (param_3 == 0));
      *(undefined4 *)(param_1 + 0x3a8) = 1;
LAB_10004fb3:
      if (param_3 == 0) goto LAB_10005021;
      uVar3 = param_3 + 0xfff & 0xfffff000;
      ReadFile(*(HANDLE *)(param_1 + 0x3b0),*(LPVOID *)(param_1 + 0x450),uVar3,&local_1c,
               (LPOVERLAPPED)0x0);
      local_18 = local_18 + local_1c;
      *(uint *)(param_1 + 0x460) = local_1c;
      *(int *)(param_1 + 0x458) = *(int *)(param_1 + 0x450);
      *(uint *)(param_1 + 0x45c) = *(int *)(param_1 + 0x450) + local_1c;
    } while ((uVar3 == local_1c) || (param_3 <= local_1c));
    *(undefined4 *)(param_1 + 0x3a8) = 1;
  }
LAB_10005021:
  local_c = *(uint *)(param_1 + 0x4c4);
  *(DWORD *)(param_1 + 0x46c) = *(int *)(param_1 + 0x46c) + local_18;
  if (local_c == 0) {
    DVar2 = timeGetTime();
  }
  else {
    local_8 = 1000;
    local_4 = local_18;
    local_18 = local_10 + (int)(((ulonglong)local_18 * 1000) / (ulonglong)local_c);
    do {
      DVar2 = timeGetTime();
    } while (DVar2 < local_18);
  }
  *(DWORD *)(param_1 + 0x470) = *(int *)(param_1 + 0x470) + (DVar2 - local_10);
  return local_14;
}

