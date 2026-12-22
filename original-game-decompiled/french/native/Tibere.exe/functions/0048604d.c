/* Tibere.exe 0048604d FUN_0048604d | reconstructed */

bool FUN_0048604d(undefined4 param_1)

{
  int iVar1;
  int *local_8;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_004ccdb0);
  iVar1 = FUN_00486134(param_1,&local_8);
  if (iVar1 != 0) {
    FUN_004884e2(local_8);
    FUN_00486094(local_8);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_004ccdb0);
  return iVar1 != 0;
}

