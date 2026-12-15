/* SMACKW32.DLL 10008560 FUN_10008560 | reconstructed */

int FUN_10008560(int param_1)

{
  DWORD DVar1;
  uint uVar2;
  int iVar3;
  
  (*DAT_10015f88)();
  iVar3 = *(int *)(param_1 + 0x70);
  if (iVar3 == 0) {
    return 0;
  }
  DVar1 = timeGetTime();
  uVar2 = DVar1 - iVar3;
  if (uVar2 < *(uint *)(param_1 + 0x74)) {
    iVar3 = (int)(((ulonglong)*(uint *)(param_1 + 0x78) * (ulonglong)uVar2) /
                 (ulonglong)*(uint *)(param_1 + 0x74));
  }
  else {
    iVar3 = *(int *)(param_1 + 0x78);
  }
  return *(int *)(param_1 + 0x6c) + iVar3;
}

