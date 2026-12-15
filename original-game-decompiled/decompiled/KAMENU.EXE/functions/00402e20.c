/* KAMENU.EXE 00402e20 FUN_00402e20 | reconstructed */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 __cdecl FUN_00402e20(uint3 *param_1)

{
  HMODULE hModule;
  FARPROC pFVar1;
  uint unaff_EBX;
  uint local_1c;
  DWORD local_18;
  DWORD local_14;
  uint local_10 [2];
  DWORD local_8 [2];
  
  hModule = LoadLibraryA(s_KERNEL32_DLL_0040c524);
  if (hModule != (HMODULE)0x0) {
    FUN_00401d90(s_Using_GetDiskFreeEx_0040c510,(LPCSTR)0x0);
    pFVar1 = GetProcAddress(hModule,s_GetDiskFreeSpaceExA_0040c4fc);
    if (pFVar1 != (FARPROC)0x0) {
      (*pFVar1)(param_1,local_10,local_8,local_8);
      FreeLibrary(hModule);
      if (local_1c == 0) {
        return (float10)(unaff_EBX >> 0x14);
      }
      return (float10)_DAT_0040b160;
    }
  }
  FUN_00401d90(s_Using_GetDiskFree_0040c4e8,(LPCSTR)0x0);
  local_1c = (uint)*param_1;
  GetDiskFreeSpaceA((LPCSTR)&local_1c,&local_18,&local_14,local_10,local_8);
  return (float10)local_10[0] * (float10)(local_18 * local_14) * (float10)_DAT_0040b158 *
         (float10)_DAT_0040b158;
}

