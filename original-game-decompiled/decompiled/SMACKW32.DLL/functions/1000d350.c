/* SMACKW32.DLL 1000d350 ___crtMessageBoxA | reconstructed */

/* Library Function - Single Match
    ___crtMessageBoxA
   
   Library: Visual Studio 1998 Release */

int __cdecl ___crtMessageBoxA(LPCSTR _LpText,LPCSTR _LpCaption,UINT _UType)

{
  HMODULE hModule;
  int iVar1;
  
  iVar1 = 0;
  if (DAT_10015970 != (FARPROC)0x0) {
LAB_1000d39f:
    if (DAT_10015974 != (FARPROC)0x0) {
      iVar1 = (*DAT_10015974)();
    }
    if ((iVar1 != 0) && (DAT_10015978 != (FARPROC)0x0)) {
      iVar1 = (*DAT_10015978)(iVar1);
    }
    iVar1 = (*DAT_10015970)(iVar1,_LpText,_LpCaption,_UType);
    return iVar1;
  }
  hModule = LoadLibraryA("user32.dll");
  if (hModule != (HMODULE)0x0) {
    DAT_10015970 = GetProcAddress(hModule,"MessageBoxA");
    if (DAT_10015970 != (FARPROC)0x0) {
      DAT_10015974 = GetProcAddress(hModule,"GetActiveWindow");
      DAT_10015978 = GetProcAddress(hModule,"GetLastActivePopup");
      goto LAB_1000d39f;
    }
  }
  return 0;
}

