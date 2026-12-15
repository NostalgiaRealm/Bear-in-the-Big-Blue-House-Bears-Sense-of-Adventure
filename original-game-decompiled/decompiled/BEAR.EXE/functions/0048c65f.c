/* BEAR.EXE 0048c65f FUN_0048c65f | reconstructed */

void FUN_0048c65f(void)

{
  HMODULE hModule;
  char *pcVar1;
  char *pcVar2;
  char *pcVar3;
  LPSTR lpFilename;
  DWORD nSize;
  
  nSize = 0x104;
  lpFilename = &DAT_004d1dc8;
  hModule = GetModuleHandleA((LPCSTR)0x0);
  GetModuleFileNameA(hModule,lpFilename,nSize);
  pcVar3 = &DAT_004d1dc8;
  do {
    pcVar1 = FUN_004949a0(pcVar3,'\\',0);
    if (pcVar1 == (char *)0x0) goto LAB_0048c6a9;
    pcVar3 = pcVar1 + 1;
    pcVar2 = FUN_004949a0(pcVar3,'\\',0);
  } while (pcVar2 != (char *)0x0);
  if (pcVar1 != (char *)0x0) {
    *pcVar1 = '\0';
  }
LAB_0048c6a9:
  FUN_00494bf8((uint *)&DAT_004d1dc8,(uint *)&DAT_004bbe08,0x104);
  return;
}

