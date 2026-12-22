/* Tibere.exe 0046db70 FUN_0046db70 | reconstructed */

void FUN_0046db70(int param_1)

{
  BOOL BVar1;
  HGLOBAL hMem;
  char *_Dest;
  
  BVar1 = OpenClipboard((HWND)0x0);
  if (BVar1 != 0) {
    BVar1 = EmptyClipboard();
    if (BVar1 != 0) {
      hMem = GlobalAlloc(0x2002,*(ushort *)(param_1 + 8) + 1);
      if (hMem != (HGLOBAL)0x0) {
        _Dest = GlobalLock(hMem);
        if ((_Dest != (char *)0x0) && (*(ushort *)(param_1 + 8) != 0)) {
          _strncpy(_Dest,*(char **)(param_1 + 4),*(ushort *)(param_1 + 8) + 1);
          SetClipboardData(1,hMem);
          GlobalUnlock(hMem);
          CloseClipboard();
          return;
        }
        GlobalUnlock(hMem);
        GlobalFree(hMem);
      }
    }
  }
  CloseClipboard();
  return;
}

