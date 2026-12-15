/* BEAR.EXE 00496808 FUN_00496808 | reconstructed */

void __fastcall FUN_00496808(undefined2 param_1)

{
  int iVar1;
  HANDLE hHeap;
  undefined2 *puVar2;
  undefined4 uVar3;
  int *piVar4;
  DWORD dwFlags;
  SIZE_T dwBytes;
  
  piVar4 = &DAT_004d2e04;
  for (iVar1 = DAT_004d2e04; iVar1 != 0; iVar1 = *(int *)(iVar1 + 8)) {
    piVar4 = (int *)(iVar1 + 8);
  }
  dwBytes = 0xc;
  dwFlags = 4;
  hHeap = GetProcessHeap();
  puVar2 = HeapAlloc(hHeap,dwFlags,dwBytes);
  *piVar4 = (int)puVar2;
  *puVar2 = param_1;
  uVar3 = FUN_004990d8();
  *(undefined4 *)(*piVar4 + 4) = uVar3;
  *(undefined4 *)(*piVar4 + 8) = 0;
  return;
}

