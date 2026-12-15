/* KAMENU.EXE 00402810 FUN_00402810 | reconstructed */

undefined4 __cdecl FUN_00402810(char *param_1,char *param_2)

{
  HWND hWnd;
  
  hWnd = FUN_00401e50(param_1,param_2);
  if (hWnd != (HWND)0x0) {
    SetForegroundWindow(hWnd);
    return 0;
  }
  return 1;
}

