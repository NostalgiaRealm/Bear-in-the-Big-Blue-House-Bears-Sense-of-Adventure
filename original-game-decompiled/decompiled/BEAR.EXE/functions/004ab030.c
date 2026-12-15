/* BEAR.EXE 004ab030 FUN_004ab030 | reconstructed */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_004ab030(LPCSTR param_1,byte param_2)

{
  DWORD DVar1;
  
  DVar1 = GetFileAttributesA(param_1);
  if (DVar1 == 0xffffffff) {
    DVar1 = GetLastError();
    FUN_004a3540(DVar1);
    return 0xffffffff;
  }
  if (((DVar1 & 1) != 0) && ((param_2 & 2) != 0)) {
    _DAT_004d2f1c = 0xd;
    DAT_004d2f20 = 5;
    return 0xffffffff;
  }
  return 0;
}

