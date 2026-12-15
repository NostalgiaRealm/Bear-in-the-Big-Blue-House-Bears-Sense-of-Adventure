/* BEAR.EXE 004966aa FUN_004966aa | reconstructed */

void FUN_004966aa(void)

{
  LONG LVar1;
  
  LVar1 = InterlockedIncrement((LONG *)&DAT_004cb444);
  if (LVar1 == 0) {
    InitializeCriticalSection((LPCRITICAL_SECTION)&DAT_004d2ce8);
  }
  else {
    InterlockedDecrement((LONG *)&DAT_004cb444);
  }
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_004d2ce8);
  return;
}

