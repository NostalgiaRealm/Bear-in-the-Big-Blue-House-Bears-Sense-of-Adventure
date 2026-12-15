/* BEAR.EXE 00491137 FUN_00491137 | reconstructed */

bool FUN_00491137(UINT param_1,UINT param_2,PALETTEENTRY *param_3,UINT param_4)

{
  int iVar1;
  BYTE *pBVar2;
  HDC hdc;
  BYTE BVar3;
  UINT UVar4;
  char cVar5;
  
  if (((0x100 < param_2 + param_1) - 1 & -(uint)(param_3 != (PALETTEENTRY *)0x0)) == 0) {
    FUN_00496897(0x57);
  }
  else if ((DAT_004d1fc0 != 0) && (DAT_004d1fc4 != (int *)0x0)) {
    if ((param_1 == 0) && (param_4 == 0)) {
      param_2 = param_2 - 1;
      param_3 = param_3 + 1;
      param_1 = 1;
    }
    if ((param_2 + param_1 == 0x100) && (param_4 == 0)) {
      param_2 = param_2 - 1;
    }
    FUN_004968b6((undefined4 *)(&DAT_004d1fc8 + param_1 * 4),param_3,param_2 << 2);
    iVar1 = (**(code **)(*DAT_004d1fc4 + 0x18))(DAT_004d1fc4,0,param_1,param_2,param_3);
    cVar5 = '\x01' - (iVar1 != 0);
    if (DAT_004d1fb8 == (HPALETTE)0x0) {
      return (bool)cVar5;
    }
    if (param_2 != 0) {
      pBVar2 = &param_3->peFlags;
      UVar4 = param_1;
      param_4 = param_2;
      do {
        if ((UVar4 < 10) || (0xf5 < UVar4)) {
          BVar3 = '\0';
        }
        else {
          BVar3 = '\x05';
        }
        *pBVar2 = BVar3;
        UVar4 = UVar4 + 1;
        pBVar2 = pBVar2 + 4;
        param_4 = param_4 - 1;
      } while (param_4 != 0);
    }
    SetPaletteEntries(DAT_004d1fb8,param_1,param_2,param_3);
    if (DAT_004d1fb8 == (HPALETTE)0x0) {
      return (bool)cVar5;
    }
    if (DAT_004d1fb4 == (HWND)0x0) {
      return (bool)cVar5;
    }
    iVar1 = FUN_00490f88(DAT_004d1fb4);
    if (iVar1 == 0) {
      return (bool)cVar5;
    }
    hdc = GetDC(DAT_004d1fb4);
    SelectPalette(hdc,DAT_004d1fb8,0);
    RealizePalette(hdc);
    ReleaseDC(DAT_004d1fb4,hdc);
    return (bool)cVar5;
  }
  return false;
}

