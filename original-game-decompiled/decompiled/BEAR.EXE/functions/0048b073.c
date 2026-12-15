/* BEAR.EXE 0048b073 FUN_0048b073 | reconstructed */

bool FUN_0048b073(undefined4 param_1)

{
  int iVar1;
  int *local_8;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_004d1d50);
  iVar1 = FUN_0048b252(param_1,&local_8);
  if (iVar1 != 0) {
    FUN_00492908(local_8);
    FUN_0048b0bd(local_8);
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_004d1d50);
  }
  else {
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_004d1d50);
  }
  return iVar1 != 0;
}

