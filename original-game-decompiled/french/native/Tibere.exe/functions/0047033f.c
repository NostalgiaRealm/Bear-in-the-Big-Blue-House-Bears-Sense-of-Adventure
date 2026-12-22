/* Tibere.exe 0047033f FUN_0047033f | reconstructed */

void FUN_0047033f(void)

{
  LPCRITICAL_SECTION lpCriticalSection;
  
  if (DAT_004ccaec == 0) {
    FUN_0048f841("Internal",(HKEY__)0x4b4a08,0,&DAT_004cc2e0);
    FUN_0048f841("Internal",(HKEY__)0x4b49f8,0,&DAT_004cc6e4);
    lpCriticalSection = (LPCRITICAL_SECTION)&DAT_004caae0;
    do {
      InitializeCriticalSection(lpCriticalSection);
      lpCriticalSection = lpCriticalSection + 1;
    } while (lpCriticalSection < (LPCRITICAL_SECTION)&DAT_004cc2e0);
    DAT_004ccaec = 1;
  }
  return;
}

