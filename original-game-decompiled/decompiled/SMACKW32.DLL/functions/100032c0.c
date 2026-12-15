/* SMACKW32.DLL 100032c0 FUN_100032c0 | reconstructed */

void __cdecl FUN_100032c0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  HPALETTE pHVar4;
  BYTE *pBVar5;
  BYTE *pBVar6;
  LOGPALETTE local_404 [128];
  
  local_404[0].palVersion = 0x300;
  iVar3 = 0;
  iVar1 = *(int *)(param_1 + 0x2c);
  local_404[0].palNumEntries = (WORD)iVar1;
  if (0 < iVar1) {
    pBVar6 = &local_404[0].palPalEntry[0].peFlags;
    pBVar5 = (BYTE *)(param_1 + 0x3e);
    iVar2 = *(int *)(param_1 + 0x34);
    do {
      ((PALETTEENTRY *)(pBVar6 + -3))->peRed = *pBVar5;
      pBVar6[-1] = pBVar5[-2];
      pBVar6[-2] = pBVar5[-1];
      if ((iVar3 < iVar2) || (*(int *)(param_1 + 0x38) <= iVar3)) {
        *pBVar6 = '\0';
      }
      else {
        *pBVar6 = '\x04';
      }
      pBVar6 = pBVar6 + 4;
      pBVar5 = pBVar5 + 4;
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar1);
  }
  pHVar4 = CreatePalette(local_404);
  *(HPALETTE *)(param_1 + 0x458) = pHVar4;
  if (*(int *)(param_1 + 8) == 5) {
    if (DAT_10014024 != (code *)0x0) {
      (*DAT_10014024)();
      return;
    }
    (*DAT_10015de0)(*(undefined4 *)(param_1 + 0x45c),0,*(undefined4 *)(param_1 + 0x2c),
                    param_1 + 0x3c);
  }
  return;
}

