/* Tibere.exe 00486cdc FUN_00486cdc | reconstructed */

undefined4 __fastcall
FUN_00486cdc(int param_1,int *param_2,HANDLE param_3,LPVOID param_4,DWORD param_5,LPDWORD param_6,
            uint *param_7)

{
  int iVar1;
  DWORD DVar2;
  int local_8;
  
  local_8 = 0;
  do {
    while( true ) {
      if ((param_1 != -1) && (param_1 != *param_2)) {
        SetFilePointer(param_3,param_1,(PLONG)0x0,0);
      }
      iVar1 = ReadFile(param_3,param_4,param_5,param_6,(LPOVERLAPPED)0x0);
      *param_2 = *param_6 + param_1;
      if (*param_6 != param_5) {
        iVar1 = 0;
      }
      if (iVar1 != 0) {
        return 1;
      }
      DVar2 = GetLastError();
      if (DAT_004c623c == 0) {
        return 0;
      }
      if (DAT_004c623c == 1) break;
      if (DAT_004c623c == 2) {
        FUN_00490e30(DVar2,param_7,0xfffffffc,(char *)0x0,0,1);
      }
    }
    if (DAT_004ccdec == (code *)0x0) {
      return 0;
    }
    iVar1 = (*DAT_004ccdec)(param_7,DVar2,local_8);
    local_8 = local_8 + 1;
  } while (iVar1 != 0);
  return 0;
}

