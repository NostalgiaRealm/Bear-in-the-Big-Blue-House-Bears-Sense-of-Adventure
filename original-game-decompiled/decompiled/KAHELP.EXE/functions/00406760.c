/* KAHELP.EXE 00406760 FUN_00406760 | reconstructed */

int __cdecl FUN_00406760(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  HMODULE hModule;
  int iVar1;
  
  iVar1 = 0;
  if (DAT_0040b03c != (FARPROC)0x0) {
LAB_004067b0:
    if (DAT_0040b040 != (FARPROC)0x0) {
      iVar1 = (*DAT_0040b040)();
    }
    if ((iVar1 != 0) && (DAT_0040b044 != (FARPROC)0x0)) {
      iVar1 = (*DAT_0040b044)(iVar1);
    }
    iVar1 = (*DAT_0040b03c)(iVar1,param_1,param_2,param_3);
    return iVar1;
  }
  hModule = LoadLibraryA("user32.dll");
  if (hModule != (HMODULE)0x0) {
    DAT_0040b03c = GetProcAddress(hModule,"MessageBoxA");
    if (DAT_0040b03c != (FARPROC)0x0) {
      DAT_0040b040 = GetProcAddress(hModule,"GetActiveWindow");
      DAT_0040b044 = GetProcAddress(hModule,"GetLastActivePopup");
      goto LAB_004067b0;
    }
  }
  return 0;
}

