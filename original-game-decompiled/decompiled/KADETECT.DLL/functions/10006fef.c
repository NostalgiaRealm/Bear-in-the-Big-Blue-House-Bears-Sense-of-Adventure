/* KADETECT.DLL 10006fef FUN_10006fef | reconstructed */

int __cdecl FUN_10006fef(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  HMODULE hModule;
  int iVar1;
  
  iVar1 = 0;
  if (DAT_1000cce0 == (FARPROC)0x0) {
    hModule = LoadLibraryA("user32.dll");
    if (hModule != (HMODULE)0x0) {
      DAT_1000cce0 = GetProcAddress(hModule,"MessageBoxA");
      if (DAT_1000cce0 != (FARPROC)0x0) {
        DAT_1000cce4 = GetProcAddress(hModule,"GetActiveWindow");
        DAT_1000cce8 = GetProcAddress(hModule,"GetLastActivePopup");
        goto LAB_1000703e;
      }
    }
    iVar1 = 0;
  }
  else {
LAB_1000703e:
    if (DAT_1000cce4 != (FARPROC)0x0) {
      iVar1 = (*DAT_1000cce4)();
      if ((iVar1 != 0) && (DAT_1000cce8 != (FARPROC)0x0)) {
        iVar1 = (*DAT_1000cce8)(iVar1);
      }
    }
    iVar1 = (*DAT_1000cce0)(iVar1,param_1,param_2,param_3);
  }
  return iVar1;
}

