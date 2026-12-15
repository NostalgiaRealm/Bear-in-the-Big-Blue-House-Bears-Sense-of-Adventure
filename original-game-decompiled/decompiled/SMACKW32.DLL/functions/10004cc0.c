/* SMACKW32.DLL 10004cc0 FUN_10004cc0 | reconstructed */

uint __cdecl FUN_10004cc0(int param_1)

{
  ulonglong uVar1;
  ulonglong uVar2;
  DWORD DVar3;
  uint uVar4;
  DWORD DVar5;
  uint uVar6;
  DWORD local_10;
  uint local_c;
  undefined4 local_8;
  uint local_4;
  
  local_10 = 0;
  if ((*(uint *)(param_1 + 0x374) < *(uint *)(param_1 + 0xc)) &&
     (0xfff < *(int *)(param_1 + 0x464) - *(int *)(param_1 + 0x460))) {
    DVar3 = timeGetTime();
    ReadFile(*(HANDLE *)(param_1 + 0x3b0),*(LPVOID *)(param_1 + 0x45c),0x1000,&local_10,
             (LPOVERLAPPED)0x0);
    uVar6 = *(int *)(param_1 + 0x460) + local_10;
    uVar4 = *(int *)(param_1 + 0x45c) + local_10;
    *(uint *)(param_1 + 0x460) = uVar6;
    *(uint *)(param_1 + 0x45c) = uVar4;
    if (*(uint *)(param_1 + 0x454) < uVar4) {
      *(uint *)(param_1 + 0x454) = uVar4;
      *(undefined4 *)(param_1 + 0x45c) = *(undefined4 *)(param_1 + 0x450);
    }
    if (*(uint *)(param_1 + 0x47c) < uVar6) {
      *(uint *)(param_1 + 0x47c) = uVar6;
    }
    local_c = *(uint *)(param_1 + 0x4c4);
    *(DWORD *)(param_1 + 0x474) = *(int *)(param_1 + 0x474) + local_10;
    if (local_c == 0) {
      DVar5 = timeGetTime();
    }
    else {
      local_8 = 1000;
      local_4 = local_10;
      uVar2 = (ulonglong)local_10;
      uVar1 = (ulonglong)local_c;
      do {
        DVar5 = timeGetTime();
      } while (DVar5 < (int)((uVar2 * 1000) / uVar1) + DVar3);
    }
    *(DWORD *)(param_1 + 0x478) = *(int *)(param_1 + 0x478) + (DVar5 - DVar3);
  }
  return local_10;
}

