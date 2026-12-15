/* BEAR.EXE 00490ee9 FUN_00490ee9 | reconstructed */

bool FUN_00490ee9(void)

{
  int iVar1;
  HDC hdc;
  char cVar2;
  
  if ((DAT_004d1fc0 == 0) || (DAT_004d1fc4 == (int *)0x0)) {
    cVar2 = '\0';
  }
  else {
    iVar1 = (**(code **)(*DAT_004d1fc4 + 0x18))(DAT_004d1fc4,0,0,0x100,&DAT_004d1fc8);
    cVar2 = '\x01' - (iVar1 != 0);
    if (DAT_004d1fb8 != (HPALETTE)0x0) {
      SetPaletteEntries(DAT_004d1fb8,0,0x100,(PALETTEENTRY *)&DAT_004d1fc8);
    }
    if (((DAT_004d1fb8 != (HPALETTE)0x0) && (DAT_004d1fb4 != (HWND)0x0)) &&
       (iVar1 = FUN_00490f88(DAT_004d1fb4), iVar1 != 0)) {
      hdc = GetDC(DAT_004d1fb4);
      SelectPalette(hdc,DAT_004d1fb8,0);
      RealizePalette(hdc);
      ReleaseDC(DAT_004d1fb4,hdc);
    }
  }
  return (bool)cVar2;
}

