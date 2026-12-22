/* Tibere.exe 00487509 FUN_00487509 | reconstructed */

DWORD FUN_00487509(undefined4 param_1,LPDWORD param_2)

{
  LPDWORD lpFileSizeHigh;
  int iVar1;
  DWORD DVar2;
  
  lpFileSizeHigh = param_2;
  if (param_2 != (LPDWORD)0x0) {
    *param_2 = 0;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_004ccdb0);
  iVar1 = FUN_00486134(param_1,&param_2);
  if (iVar1 == 0) {
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_004ccdb0);
    DVar2 = 0xffffffff;
  }
  else if (param_2[0x43] == 0xffffffff) {
    DVar2 = *(DWORD *)(param_2[0x45] + 8);
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_004ccdb0);
  }
  else {
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_004ccdb0);
    DVar2 = GetFileSize((HANDLE)param_2[0x43],lpFileSizeHigh);
  }
  return DVar2;
}

