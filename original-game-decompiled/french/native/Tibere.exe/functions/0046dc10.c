/* Tibere.exe 0046dc10 FUN_0046dc10 | reconstructed */

void FUN_0046dc10(void *param_1)

{
  BOOL BVar1;
  HANDLE hMem;
  char *pcVar2;
  
  BVar1 = OpenClipboard((HWND)0x0);
  if (BVar1 != 0) {
    hMem = GetClipboardData(1);
    if (hMem != (HANDLE)0x0) {
      pcVar2 = GlobalLock(hMem);
      if (pcVar2 != (char *)0x0) {
        FUN_00476b00(param_1,pcVar2);
        GlobalUnlock(hMem);
      }
    }
  }
  CloseClipboard();
  return;
}

