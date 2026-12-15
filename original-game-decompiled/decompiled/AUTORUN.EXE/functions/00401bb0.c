/* AUTORUN.EXE 00401bb0 FUN_00401bb0 | reconstructed */

void FUN_00401bb0(HWND param_1)

{
  if (param_1 != (HWND)0x0) {
    SendMessageA(param_1,2,0,0);
    ShowWindow(param_1,0);
  }
  Sleep(1000);
  PostQuitMessage(0);
  return;
}

