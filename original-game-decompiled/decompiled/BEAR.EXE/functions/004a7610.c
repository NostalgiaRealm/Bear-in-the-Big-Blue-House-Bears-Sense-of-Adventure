/* BEAR.EXE 004a7610 FUN_004a7610 | reconstructed */

int __cdecl FUN_004a7610(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  HMODULE hModule;
  int iVar1;
  
  iVar1 = 0;
  if (DAT_004d3310 != (FARPROC)0x0) {
LAB_004a7660:
    if (DAT_004d3314 != (FARPROC)0x0) {
      iVar1 = (*DAT_004d3314)();
    }
    if ((iVar1 != 0) && (DAT_004d3318 != (FARPROC)0x0)) {
      iVar1 = (*DAT_004d3318)(iVar1);
    }
    iVar1 = (*DAT_004d3310)(iVar1,param_1,param_2,param_3);
    return iVar1;
  }
  hModule = LoadLibraryA("user32.dll");
  if (hModule != (HMODULE)0x0) {
    DAT_004d3310 = GetProcAddress(hModule,"MessageBoxA");
    if (DAT_004d3310 != (FARPROC)0x0) {
      DAT_004d3314 = GetProcAddress(hModule,"GetActiveWindow");
      DAT_004d3318 = GetProcAddress(hModule,"GetLastActivePopup");
      goto LAB_004a7660;
    }
  }
  return 0;
}

