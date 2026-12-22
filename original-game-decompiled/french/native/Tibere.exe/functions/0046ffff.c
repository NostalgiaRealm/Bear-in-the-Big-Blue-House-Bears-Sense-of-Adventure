/* Tibere.exe 0046ffff FUN_0046ffff | reconstructed */

void FUN_0046ffff(void)

{
  int *piVar1;
  LPCRITICAL_SECTION lpCriticalSection;
  int *piVar2;
  int iVar3;
  
  DAT_004ccaf0 = 0;
  lpCriticalSection = (LPCRITICAL_SECTION)&DAT_004caae0;
  iVar3 = 0;
  do {
    if (*(int *)((int)&DAT_004cc6e8 + iVar3) != 0) {
      EnterCriticalSection(lpCriticalSection);
      *(undefined4 *)((int)&DAT_004cc6e8 + iVar3) = 0;
      piVar1 = (int *)((int)&DAT_004cc2e4 + iVar3);
      while (piVar2 = piVar1, *piVar2 != 0) {
        piVar1 = (int *)*piVar2;
        if ((piVar1[5] == 0) && ((uint)piVar1[1] < 0x80000000)) {
          FUN_0047006a(piVar2);
          piVar1 = piVar2;
        }
      }
      LeaveCriticalSection(lpCriticalSection);
    }
    lpCriticalSection = lpCriticalSection + 1;
    iVar3 = iVar3 + 4;
  } while (lpCriticalSection < (LPCRITICAL_SECTION)&DAT_004cc2e0);
  return;
}

