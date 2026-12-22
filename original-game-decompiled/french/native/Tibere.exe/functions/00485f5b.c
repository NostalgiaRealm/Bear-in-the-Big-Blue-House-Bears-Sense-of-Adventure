/* Tibere.exe 00485f5b FUN_00485f5b | reconstructed */

bool FUN_00485f5b(undefined4 param_1)

{
  int iVar1;
  int *local_8;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_004ccdb0);
  iVar1 = FUN_00486134(param_1,&local_8);
  if (iVar1 != 0) {
    FUN_004884e2(local_8);
    FUN_00485fa2(local_8);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_004ccdb0);
  return iVar1 != 0;
}

