/* KAHELP.EXE 00403680 FUN_00403680 | reconstructed */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_00403680(LPCSTR param_1,byte param_2)

{
  DWORD DVar1;
  
  DVar1 = GetFileAttributesA(param_1);
  if (DVar1 == 0xffffffff) {
    DVar1 = GetLastError();
    FUN_00404830(DVar1);
    return 0xffffffff;
  }
  if (((DVar1 & 1) != 0) && ((param_2 & 2) != 0)) {
    _DAT_0040ad64 = 0xd;
    _DAT_0040ad68 = 5;
    return 0xffffffff;
  }
  return 0;
}

