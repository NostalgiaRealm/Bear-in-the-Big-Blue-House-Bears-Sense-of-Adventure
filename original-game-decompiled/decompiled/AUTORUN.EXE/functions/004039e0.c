/* AUTORUN.EXE 004039e0 FUN_004039e0 | reconstructed */

undefined4 __thiscall FUN_004039e0(void *this,int param_1,ushort param_2)

{
  LOGPALETTE *plpal;
  BYTE *pBVar1;
  HPALETTE pHVar2;
  BYTE *pBVar3;
  int iVar4;
  
  if (*(HGDIOBJ *)this != (HGDIOBJ)0x0) {
    DeleteObject(*(HGDIOBJ *)this);
  }
  plpal = operator_new(0x408);
  plpal->palVersion = 0x300;
  plpal->palNumEntries = param_2;
  FUN_00403a80((int)plpal);
  if (0xf5 < param_2) {
    param_2 = 0xf6;
  }
  if (10 < param_2) {
    iVar4 = param_2 - 10;
    pBVar1 = &plpal[5].palPalEntry[0].peBlue;
    pBVar3 = (BYTE *)(param_1 + 0x29);
    do {
      ((PALETTEENTRY *)(pBVar1 + -2))->peRed = pBVar3[1];
      *pBVar1 = pBVar3[-1];
      pBVar1[-1] = *pBVar3;
      pBVar1[1] = '\0';
      pBVar1 = pBVar1 + 4;
      iVar4 = iVar4 + -1;
      pBVar3 = pBVar3 + 4;
    } while (iVar4 != 0);
  }
  pHVar2 = CreatePalette(plpal);
  *(HPALETTE *)this = pHVar2;
  FUN_004077f0(plpal);
  return *(undefined4 *)this;
}

