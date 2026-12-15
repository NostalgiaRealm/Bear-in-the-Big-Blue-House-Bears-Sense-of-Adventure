/* AUTORUN.EXE 00404f80 FUN_00404f80 | reconstructed */

undefined4 FUN_00404f80(undefined4 param_1,undefined4 param_2)

{
  HWND hWnd;
  
  hWnd = (HWND)FUN_00404fb0(param_1,param_2);
  if (hWnd != (HWND)0x0) {
    SetForegroundWindow(hWnd);
    return 0;
  }
  return 1;
}

