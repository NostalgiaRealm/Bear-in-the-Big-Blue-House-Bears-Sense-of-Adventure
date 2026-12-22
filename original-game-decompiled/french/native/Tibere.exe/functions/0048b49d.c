/* Tibere.exe 0048b49d FUN_0048b49d | reconstructed */

void FUN_0048b49d(void)

{
  LOGPALETTE *plpal;
  HDC hdc;
  
  if (DAT_004cd024 != (int *)0x0) {
    (**(code **)(*DAT_004cd024 + 0x10))(DAT_004cd024,0,0,0x100,&DAT_004cd028);
  }
  plpal = (LOGPALETTE *)FUN_0046f980(0x404,(uint *)"sdraw.cpp",0x38,0);
  plpal->palVersion = 0x300;
  plpal->palNumEntries = 0x100;
  FUN_0049142f(plpal->palPalEntry,(undefined4 *)&DAT_004cd028,0x400);
  DAT_004cd018 = CreatePalette(plpal);
  DAT_004cd008 = 1;
  FUN_00470210(plpal,(uint *)"sdraw.cpp",0x3e);
  if ((DAT_004cd014 != (HWND)0x0) && (DAT_004cd018 != (HPALETTE)0x0)) {
    hdc = GetDC(DAT_004cd014);
    SelectPalette(hdc,DAT_004cd018,0);
    ReleaseDC(DAT_004cd014,hdc);
  }
  return;
}

