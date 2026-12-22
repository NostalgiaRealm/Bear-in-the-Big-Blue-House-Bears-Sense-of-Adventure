/* Tibere.exe 00478b60 FUN_00478b60 | reconstructed */

DWORD __fastcall FUN_00478b60(int param_1)

{
  DWORD DVar1;
  
  if (*(HANDLE *)(param_1 + 4) == (HANDLE)0x0) {
    return 0xffffffff;
  }
  DVar1 = SetFilePointer(*(HANDLE *)(param_1 + 4),0,(PLONG)0x0,1);
  return DVar1;
}

