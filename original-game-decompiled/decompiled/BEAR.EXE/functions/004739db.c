/* BEAR.EXE 004739db FUN_004739db | reconstructed */

void FUN_004739db(void)

{
  LPCRITICAL_SECTION lpCriticalSection;
  
  if (DAT_004d1a74 == 0) {
    FUN_00494f95("Internal",(HKEY__)0x4ba9e8,0,&DAT_004d1260);
    FUN_00494f95("Internal",(HKEY__)0x4ba9d8,0,&DAT_004d1668);
    lpCriticalSection = (LPCRITICAL_SECTION)&DAT_004cfa60;
    do {
      InitializeCriticalSection(lpCriticalSection);
      lpCriticalSection = lpCriticalSection + 1;
    } while (lpCriticalSection < (LPCRITICAL_SECTION)&DAT_004d1260);
    DAT_004d1a74 = 1;
  }
  return;
}

