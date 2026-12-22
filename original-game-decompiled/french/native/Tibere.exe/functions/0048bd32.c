/* Tibere.exe 0048bd32 FUN_0048bd32 | reconstructed */

undefined4 __fastcall FUN_0048bd32(HWND param_1)

{
  uint uVar1;
  int iVar2;
  tagRECT local_14;
  
  uVar1 = GetWindowLongA(param_1,-0x10);
  if ((uVar1 & 0x1000000) != 0) {
    return 0;
  }
  uVar1 = GetWindowLongA(param_1,-0x14);
  if ((uVar1 & 8) != 0) {
    GetWindowRect(param_1,&local_14);
    iVar2 = GetSystemMetrics(0x10);
    if (iVar2 <= local_14.right) {
      return 0;
    }
    iVar2 = GetSystemMetrics(0x11);
    if (iVar2 <= local_14.bottom) {
      return 0;
    }
  }
  return 1;
}

