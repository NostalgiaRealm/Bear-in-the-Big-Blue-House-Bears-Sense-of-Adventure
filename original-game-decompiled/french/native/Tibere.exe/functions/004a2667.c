/* Tibere.exe 004a2667 FUN_004a2667 | reconstructed */

int __cdecl FUN_004a2667(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  HMODULE hModule;
  int iVar1;
  
  iVar1 = 0;
  if (DAT_004ce248 == (FARPROC)0x0) {
    hModule = LoadLibraryA("user32.dll");
    if (hModule != (HMODULE)0x0) {
      DAT_004ce248 = GetProcAddress(hModule,"MessageBoxA");
      if (DAT_004ce248 != (FARPROC)0x0) {
        DAT_004ce24c = GetProcAddress(hModule,"GetActiveWindow");
        DAT_004ce250 = GetProcAddress(hModule,"GetLastActivePopup");
        goto LAB_004a26b6;
      }
    }
    iVar1 = 0;
  }
  else {
LAB_004a26b6:
    if (DAT_004ce24c != (FARPROC)0x0) {
      iVar1 = (*DAT_004ce24c)();
      if ((iVar1 != 0) && (DAT_004ce250 != (FARPROC)0x0)) {
        iVar1 = (*DAT_004ce250)(iVar1);
      }
    }
    iVar1 = (*DAT_004ce248)(iVar1,param_1,param_2,param_3);
  }
  return iVar1;
}

