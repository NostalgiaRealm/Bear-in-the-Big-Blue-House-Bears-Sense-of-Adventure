/* Tibere.exe 0048644a FUN_0048644a | reconstructed */

void FUN_0048644a(void)

{
  DWORD local_4;
  
  if (DAT_004ccda8 == (HANDLE)0x0) {
    DAT_004cce18 = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,0,0,(LPCSTR)0x0);
    DAT_004ccda8 = CreateThread((LPSECURITY_ATTRIBUTES)0x0,0,FUN_0048648a,(LPVOID)0x0,0,&local_4);
    SetThreadPriority(DAT_004ccda8,1);
  }
  return;
}

