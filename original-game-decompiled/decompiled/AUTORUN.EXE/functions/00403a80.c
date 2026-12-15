/* AUTORUN.EXE 00403a80 FUN_00403a80 | reconstructed */

int FUN_00403a80(int param_1)

{
  HDC hdc;
  
  hdc = GetDC((HWND)0x0);
  GetSystemPaletteEntries(hdc,0,10,(LPPALETTEENTRY)(param_1 + 4));
  GetSystemPaletteEntries(hdc,0xf6,10,(LPPALETTEENTRY)(param_1 + 0x3dc));
  ReleaseDC((HWND)0x0,hdc);
  return param_1;
}

