/* AUTORUN.EXE 00401cc0 FUN_00401cc0 | reconstructed */

void FUN_00401cc0(HWND param_1)

{
  HGDIOBJ ho;
  
  ho = (HGDIOBJ)GetWindowLongA(param_1,-0x15);
  if (ho != (HGDIOBJ)0x0) {
    DeleteObject(ho);
  }
  return;
}

