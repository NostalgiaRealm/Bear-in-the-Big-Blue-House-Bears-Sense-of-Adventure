/* BEAR.EXE 004907b3 FUN_004907b3 | reconstructed */

void FUN_004907b3(int param_1)

{
  HWND pHVar1;
  HWND pHVar2;
  int iVar3;
  
  pHVar1 = (HWND)FUN_00490bc8((undefined4 *)0x0);
  pHVar2 = GetForegroundWindow();
  if (pHVar2 == pHVar1) {
    iVar3 = FUN_00490bc8((undefined4 *)0x0);
    if (*(int *)(param_1 + 8) != iVar3) {
      FUN_00490ee9();
    }
  }
  return;
}

