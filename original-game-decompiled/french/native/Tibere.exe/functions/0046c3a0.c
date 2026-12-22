/* Tibere.exe 0046c3a0 FUN_0046c3a0 | reconstructed */

void FUN_0046c3a0(void)

{
  HWND hWnd;
  UINT Msg;
  WPARAM wParam;
  LPARAM lParam;
  
  lParam = 0;
  wParam = 0;
  Msg = 0x10;
  hWnd = (HWND)FUN_0048ad6b();
  PostMessageA(hWnd,Msg,wParam,lParam);
  return;
}

