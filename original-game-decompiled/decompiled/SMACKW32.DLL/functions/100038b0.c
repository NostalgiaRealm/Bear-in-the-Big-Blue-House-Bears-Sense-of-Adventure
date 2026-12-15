/* SMACKW32.DLL 100038b0 _SmackBufferSetPalette@4 | reconstructed */

UINT _SmackBufferSetPalette_4(int param_1)

{
  HDC hdc;
  HPALETTE hPal;
  UINT UVar1;
  
                    /* 0x38b0  21  _SmackBufferSetPalette@4 */
  if (param_1 == 0) {
    return 0;
  }
  if (*(int *)(param_1 + 0xc) == 0) {
    if (*(int *)(param_1 + 0x458) == 0) {
      FUN_100032c0(param_1);
    }
    hdc = GetDC(*(HWND *)(param_1 + 0x464));
    hPal = SelectPalette(hdc,*(HPALETTE *)(param_1 + 0x458),0);
    UVar1 = RealizePalette(hdc);
    if ((*(int *)(param_1 + 0x444) != 0) && (*(HWND *)(param_1 + 0x464) != (HWND)0x0)) {
      InvalidateRect(*(HWND *)(param_1 + 0x464),(RECT *)0x0,0);
    }
    SelectPalette(hdc,hPal,0);
    ReleaseDC(*(HWND *)(param_1 + 0x464),hdc);
    return UVar1;
  }
  return 0;
}

