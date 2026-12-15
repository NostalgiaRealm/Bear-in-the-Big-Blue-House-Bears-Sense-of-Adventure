/* BEAR.EXE 0047c570 FUN_0047c570 | reconstructed */

DWORD __fastcall FUN_0047c570(int param_1)

{
  DWORD DVar1;
  
  if (*(HANDLE *)(param_1 + 4) == (HANDLE)0x0) {
    return 0xffffffff;
  }
  DVar1 = SetFilePointer(*(HANDLE *)(param_1 + 4),0,(PLONG)0x0,1);
  return DVar1;
}

