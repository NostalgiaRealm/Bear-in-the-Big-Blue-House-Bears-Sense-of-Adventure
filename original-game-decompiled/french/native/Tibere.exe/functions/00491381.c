/* Tibere.exe 00491381 FUN_00491381 | reconstructed */

void __fastcall FUN_00491381(undefined2 param_1)

{
  int iVar1;
  HANDLE hHeap;
  undefined2 *puVar2;
  undefined4 uVar3;
  int *piVar4;
  DWORD dwFlags;
  SIZE_T dwBytes;
  
  piVar4 = &DAT_004cde5c;
  for (iVar1 = DAT_004cde5c; iVar1 != 0; iVar1 = *(int *)(iVar1 + 8)) {
    piVar4 = (int *)(iVar1 + 8);
  }
  dwBytes = 0xc;
  dwFlags = 4;
  hHeap = GetProcessHeap();
  puVar2 = HeapAlloc(hHeap,dwFlags,dwBytes);
  *piVar4 = (int)puVar2;
  *puVar2 = param_1;
  uVar3 = FUN_004945d1();
  *(undefined4 *)(*piVar4 + 4) = uVar3;
  *(undefined4 *)(*piVar4 + 8) = 0;
  return;
}

