/* Tibere.exe 00478b40 FUN_00478b40 | reconstructed */

DWORD __fastcall FUN_00478b40(int param_1)

{
  DWORD DVar1;
  
  if (*(HANDLE *)(param_1 + 4) == (HANDLE)0x0) {
    return 0xffffffff;
  }
  DVar1 = GetFileSize(*(HANDLE *)(param_1 + 4),(LPDWORD)0x0);
  return DVar1;
}

