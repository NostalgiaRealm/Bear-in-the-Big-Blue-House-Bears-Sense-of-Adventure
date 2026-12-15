/* SMACKW32.DLL 10007e60 FUN_10007e60 | reconstructed */

int FUN_10007e60(int param_1)

{
  DWORD DVar1;
  uint uVar2;
  uint uVar3;
  
  FUN_10007d60();
  DVar1 = timeGetTime();
  uVar2 = (uint)(((ulonglong)*(uint *)(param_1 + 0x14) *
                 (ulonglong)(DVar1 - *(int *)(param_1 + 0x7c))) / 1000);
  uVar3 = *(uint *)(param_1 + 0x78);
  if (uVar2 <= *(uint *)(param_1 + 0x78)) {
    uVar3 = uVar2;
  }
  return *(int *)(param_1 + 0x60) + uVar3;
}

