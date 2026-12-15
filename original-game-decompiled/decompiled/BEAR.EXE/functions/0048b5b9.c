/* BEAR.EXE 0048b5b9 FUN_0048b5b9 | reconstructed */

void FUN_0048b5b9(void)

{
  DWORD local_4;
  
  if (DAT_004d1d48 == (HANDLE)0x0) {
    DAT_004d1db8 = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,0,0,(LPCSTR)0x0);
    DAT_004d1d48 = CreateThread((LPSECURITY_ATTRIBUTES)0x0,0,FUN_0048b5f9,(LPVOID)0x0,0,&local_4);
    SetThreadPriority(DAT_004d1d48,1);
  }
  return;
}

