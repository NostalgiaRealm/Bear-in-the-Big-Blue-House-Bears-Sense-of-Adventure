/* SMACKW32.DLL 10001e70 FUN_10001e70 | reconstructed */

void FUN_10001e70(void)

{
  UINT uMode;
  
  uMode = SetErrorMode(0x8000);
  DAT_1001403c = LoadLibraryA(s_DDRAW_DLL_100141f8);
  SetErrorMode(uMode);
  if ((HMODULE)0x1f < DAT_1001403c) {
    DAT_10014020 = GetProcAddress(DAT_1001403c,s_DirectDrawCreate_10014204);
    return;
  }
  DAT_1001403c = (HMODULE)0x1;
  return;
}

