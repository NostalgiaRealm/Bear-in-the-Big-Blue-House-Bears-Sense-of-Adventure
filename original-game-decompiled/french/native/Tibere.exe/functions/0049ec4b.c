/* Tibere.exe 0049ec4b FUN_0049ec4b | reconstructed */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_0049ec4b(uint param_1)

{
  HANDLE hFile;
  BOOL BVar1;
  DWORD DVar2;
  
  DVar2 = DAT_004cdf8c;
  if ((param_1 < DAT_004ce5e0) &&
     ((*(byte *)((&DAT_004ce4e0)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 8) & 1) != 0)) {
    hFile = (HANDLE)FUN_004a2f4b(param_1);
    BVar1 = FlushFileBuffers(hFile);
    if (BVar1 == 0) {
      DVar2 = GetLastError();
    }
    else {
      DVar2 = 0;
    }
    if (DVar2 == 0) {
      return 0;
    }
  }
  DAT_004cdf8c = DVar2;
  _DAT_004cdf88 = 9;
  return 0xffffffff;
}

