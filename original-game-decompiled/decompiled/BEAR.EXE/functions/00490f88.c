/* BEAR.EXE 00490f88 FUN_00490f88 | reconstructed */

undefined4 __fastcall FUN_00490f88(HWND param_1)

{
  uint uVar1;
  int iVar2;
  tagRECT local_14;
  
  uVar1 = GetWindowLongA(param_1,-0x10);
  if ((uVar1 & 0x1000000) == 0) {
    uVar1 = GetWindowLongA(param_1,-0x14);
    if ((uVar1 & 8) == 0) {
      return 1;
    }
    GetWindowRect(param_1,&local_14);
    iVar2 = GetSystemMetrics(0x10);
    if ((local_14.right < iVar2) && (iVar2 = GetSystemMetrics(0x11), local_14.bottom < iVar2)) {
      return 1;
    }
  }
  return 0;
}

