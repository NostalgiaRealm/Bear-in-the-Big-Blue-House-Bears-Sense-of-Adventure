/* KAMENU.EXE 00409897 FUN_00409897 | reconstructed */

int __cdecl FUN_00409897(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  HMODULE hModule;
  int iVar1;
  
  iVar1 = 0;
  if (DAT_0040dbb4 == (FARPROC)0x0) {
    hModule = LoadLibraryA("user32.dll");
    if (hModule != (HMODULE)0x0) {
      DAT_0040dbb4 = GetProcAddress(hModule,"MessageBoxA");
      if (DAT_0040dbb4 != (FARPROC)0x0) {
        DAT_0040dbb8 = GetProcAddress(hModule,"GetActiveWindow");
        DAT_0040dbbc = GetProcAddress(hModule,"GetLastActivePopup");
        goto LAB_004098e6;
      }
    }
    iVar1 = 0;
  }
  else {
LAB_004098e6:
    if (DAT_0040dbb8 != (FARPROC)0x0) {
      iVar1 = (*DAT_0040dbb8)();
      if ((iVar1 != 0) && (DAT_0040dbbc != (FARPROC)0x0)) {
        iVar1 = (*DAT_0040dbbc)(iVar1);
      }
    }
    iVar1 = (*DAT_0040dbb4)(iVar1,param_1,param_2,param_3);
  }
  return iVar1;
}

