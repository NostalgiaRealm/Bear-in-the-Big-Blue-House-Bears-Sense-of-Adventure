/* Tibere.exe 004874a1 FUN_004874a1 | reconstructed */

void FUN_004874a1(void)

{
  HMODULE hModule;
  char *pcVar1;
  char *pcVar2;
  LPSTR lpFilename;
  DWORD nSize;
  
  nSize = 0x104;
  lpFilename = &DAT_004cce28;
  hModule = GetModuleHandleA((LPCSTR)0x0);
  GetModuleFileNameA(hModule,lpFilename,nSize);
  pcVar1 = FUN_0048f250(&DAT_004cce28,'\\',0);
  if (pcVar1 != (char *)0x0) {
    do {
      pcVar2 = FUN_0048f250(pcVar1 + 1,'\\',0);
      if (pcVar2 == (char *)0x0) break;
      pcVar1 = FUN_0048f250(pcVar1 + 1,'\\',0);
    } while (pcVar1 != (char *)0x0);
    if (pcVar1 != (char *)0x0) {
      *pcVar1 = '\0';
    }
  }
  FUN_0048f4a4((uint *)&DAT_004cce28,(uint *)&DAT_004b5de0,0x104);
  return;
}

