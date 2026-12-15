/* SMACKW32.DLL 100096b0 FUN_100096b0 | reconstructed */

uint FUN_100096b0(int param_1)

{
  uint *puVar1;
  DWORD DVar2;
  uint uVar3;
  uint uVar4;
  
  FUN_10008f60();
  puVar1 = (uint *)(param_1 + 0x70);
  if (*(int *)(param_1 + 0x60) == 0) {
    uVar4 = *puVar1;
  }
  else {
    uVar4 = (*(int *)(param_1 + 0x74) - *(int *)(param_1 + 0x44)) + *puVar1;
  }
  if ((int)uVar4 < 0) {
    uVar4 = 0;
  }
  DVar2 = timeGetTime();
  uVar3 = *(uint *)(param_1 + 0x84);
  if ((uVar3 == uVar4) && (uVar3 != 0)) {
    uVar4 = uVar3 + (int)(((ulonglong)(DVar2 - *(int *)(param_1 + 0x88)) *
                          (ulonglong)*(uint *)(param_1 + 0x14)) / 1000);
    if (*puVar1 < uVar4) {
      uVar4 = *puVar1;
    }
  }
  else {
    *(uint *)(param_1 + 0x84) = uVar4;
    *(DWORD *)(param_1 + 0x88) = DVar2;
  }
  uVar3 = *(uint *)(param_1 + 0x8c);
  if (*(uint *)(param_1 + 0x8c) <= uVar4) {
    *(uint *)(param_1 + 0x8c) = uVar4;
    uVar3 = uVar4;
  }
  return uVar3;
}

