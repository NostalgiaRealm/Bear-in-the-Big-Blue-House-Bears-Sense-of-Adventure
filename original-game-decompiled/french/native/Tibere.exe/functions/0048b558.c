/* Tibere.exe 0048b558 FUN_0048b558 | reconstructed */

void FUN_0048b558(int param_1)

{
  HWND pHVar1;
  HWND pHVar2;
  int iVar3;
  
  pHVar1 = (HWND)FUN_0048b96f((undefined4 *)0x0);
  pHVar2 = GetForegroundWindow();
  if (pHVar2 == pHVar1) {
    iVar3 = FUN_0048b96f((undefined4 *)0x0);
    if (*(int *)(param_1 + 8) != iVar3) {
      FUN_0048bc8f();
    }
  }
  return;
}

