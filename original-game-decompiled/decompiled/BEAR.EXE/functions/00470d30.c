/* BEAR.EXE 00470d30 FUN_00470d30 | reconstructed */

void FUN_00470d30(void)

{
  HWND hWnd;
  UINT Msg;
  WPARAM wParam;
  LPARAM lParam;
  
  lParam = 0;
  wParam = 0;
  Msg = 0x10;
  hWnd = (HWND)FUN_0048ffcb();
  PostMessageA(hWnd,Msg,wParam,lParam);
  return;
}

