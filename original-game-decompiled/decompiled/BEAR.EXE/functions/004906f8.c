/* BEAR.EXE 004906f8 FUN_004906f8 | reconstructed */

void FUN_004906f8(void)

{
  LOGPALETTE *plpal;
  HDC hdc;
  
  if (DAT_004d1fc4 != (int *)0x0) {
    (**(code **)(*DAT_004d1fc4 + 0x10))(DAT_004d1fc4,0,0,0x100,&DAT_004d1fc8);
  }
  plpal = (LOGPALETTE *)FUN_00473000(0x404,(uint *)"sdraw.cpp",0x38,0);
  plpal->palVersion = 0x300;
  plpal->palNumEntries = 0x100;
  FUN_004968b6(plpal->palPalEntry,(undefined4 *)&DAT_004d1fc8,0x400);
  DAT_004d1fb8 = CreatePalette(plpal);
  DAT_004d1fa8 = 1;
  FUN_004738ac(plpal,(uint *)"sdraw.cpp",0x3e);
  if ((DAT_004d1fb4 != (HWND)0x0) && (DAT_004d1fb8 != (HPALETTE)0x0)) {
    hdc = GetDC(DAT_004d1fb4);
    SelectPalette(hdc,DAT_004d1fb8,0);
    ReleaseDC(DAT_004d1fb4,hdc);
  }
  return;
}

