/* SMACKW32.DLL 10001db0 FUN_10001db0 | reconstructed */

void FUN_10001db0(void)

{
  UINT uMode;
  
  uMode = SetErrorMode(0x8000);
  FUN_10001d50();
  if (DAT_10014024 == 0) {
    DAT_1001402c = LoadLibraryA(s_WING32_DLL_10014178);
  }
  SetErrorMode(uMode);
  if ((HMODULE)0x1f < DAT_1001402c) {
    DAT_10015998 = GetProcAddress(DAT_1001402c,s_WinGCreateDC_10014184);
    DAT_10015990 = GetProcAddress(DAT_1001402c,s_WinGCreateBitmap_10014194);
    DAT_100159a8 = GetProcAddress(DAT_1001402c,s_WinGBitBlt_100141a8);
    DAT_100159a4 = GetProcAddress(DAT_1001402c,s_WinGStretchBlt_100141b4);
    DAT_1001598c = GetProcAddress(DAT_1001402c,s_WinGRecommendDIBFormat_100141c4);
    DAT_10015de0 = GetProcAddress(DAT_1001402c,s_WinGSetDIBColorTable_100141dc);
    return;
  }
  DAT_1001402c = (HMODULE)0x1;
  return;
}

