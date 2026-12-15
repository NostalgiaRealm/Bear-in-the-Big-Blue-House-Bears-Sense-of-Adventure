/* AUTORUN.EXE 0040d780 FUN_0040d780 | reconstructed */

int __cdecl FUN_0040d780(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  HMODULE hModule;
  int iVar1;
  
  iVar1 = 0;
  if (DAT_0041425c == (FARPROC)0x0) {
    hModule = LoadLibraryA("user32.dll");
    if (hModule != (HMODULE)0x0) {
      DAT_0041425c = GetProcAddress(hModule,"MessageBoxA");
      if (DAT_0041425c != (FARPROC)0x0) {
        DAT_00414260 = GetProcAddress(hModule,"GetActiveWindow");
        DAT_00414264 = GetProcAddress(hModule,"GetLastActivePopup");
        goto LAB_0040d7cf;
      }
    }
    iVar1 = 0;
  }
  else {
LAB_0040d7cf:
    if (DAT_00414260 != (FARPROC)0x0) {
      iVar1 = (*DAT_00414260)();
      if ((iVar1 != 0) && (DAT_00414264 != (FARPROC)0x0)) {
        iVar1 = (*DAT_00414264)(iVar1);
      }
    }
    iVar1 = (*DAT_0041425c)(iVar1,param_1,param_2,param_3);
  }
  return iVar1;
}

