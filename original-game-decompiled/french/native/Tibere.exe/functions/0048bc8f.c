/* Tibere.exe 0048bc8f FUN_0048bc8f | reconstructed */

bool FUN_0048bc8f(void)

{
  int iVar1;
  int iVar2;
  HDC hdc;
  
  if ((DAT_004cd020 != 0) && (DAT_004cd024 != (int *)0x0)) {
    iVar1 = (**(code **)(*DAT_004cd024 + 0x18))(DAT_004cd024,0,0,0x100,&DAT_004cd028);
    if (DAT_004cd018 != (HPALETTE)0x0) {
      SetPaletteEntries(DAT_004cd018,0,0x100,(PALETTEENTRY *)&DAT_004cd028);
      if ((DAT_004cd018 != (HPALETTE)0x0) && (DAT_004cd014 != (HWND)0x0)) {
        iVar2 = FUN_0048bd32(DAT_004cd014);
        if (iVar2 != 0) {
          hdc = GetDC(DAT_004cd014);
          SelectPalette(hdc,DAT_004cd018,0);
          RealizePalette(hdc);
          ReleaseDC(DAT_004cd014,hdc);
        }
      }
    }
    return (bool)('\x01' - (iVar1 != 0));
  }
  return false;
}

