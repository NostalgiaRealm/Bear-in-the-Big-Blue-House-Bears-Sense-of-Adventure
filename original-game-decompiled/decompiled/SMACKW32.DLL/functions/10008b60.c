/* SMACKW32.DLL 10008b60 FUN_10008b60 | reconstructed */

int FUN_10008b60(int param_1)

{
  DWORD DVar1;
  uint uVar2;
  int iVar3;
  
  (*DAT_10015f88)();
  iVar3 = *(int *)(param_1 + 0x6c);
  if (iVar3 == 0) {
    return 0;
  }
  DVar1 = timeGetTime();
  uVar2 = DVar1 - iVar3;
  if (uVar2 < *(uint *)(param_1 + 0x70)) {
    iVar3 = (int)(((ulonglong)*(uint *)(param_1 + 0x74) * (ulonglong)uVar2) /
                 (ulonglong)*(uint *)(param_1 + 0x70));
  }
  else {
    iVar3 = *(int *)(param_1 + 0x74);
  }
  return iVar3 + *(int *)(param_1 + 0x60);
}

