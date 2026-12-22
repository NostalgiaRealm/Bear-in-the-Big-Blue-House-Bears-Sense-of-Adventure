/* Tibere.exe 00491221 FUN_00491221 | reconstructed */

void FUN_00491221(void)

{
  LONG LVar1;
  
  LVar1 = InterlockedIncrement((LONG *)&DAT_004c64a4);
  if (LVar1 == 0) {
    InitializeCriticalSection((LPCRITICAL_SECTION)&DAT_004cdd40);
  }
  else {
    InterlockedDecrement((LONG *)&DAT_004c64a4);
  }
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_004cdd40);
  return;
}

