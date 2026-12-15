/* SMACKW32.DLL 10001d50 FUN_10001d50 | reconstructed */

void FUN_10001d50(void)

{
  DWORD DVar1;
  HMODULE hModule;
  
  if (DAT_10014038 == 0) {
    DAT_10014038 = 1;
    DVar1 = GetVersion();
    if ((DVar1 & 0x800000ff) != 0x80000003) {
      hModule = GetModuleHandleA(s_GDI32_10014148);
      DAT_10014024 = GetProcAddress(hModule,s_SetDIBColorTable_10014150);
      DAT_10014028 = GetProcAddress(hModule,s_CreateDIBSection_10014164);
    }
  }
  return;
}

