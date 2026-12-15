/* BEAR.EXE 00473684 FUN_00473684 | reconstructed */

void FUN_00473684(void)

{
  int *piVar1;
  LPCRITICAL_SECTION lpCriticalSection;
  int *piVar2;
  int iVar3;
  
  DAT_004d1a78 = 0;
  lpCriticalSection = (LPCRITICAL_SECTION)&DAT_004cfa60;
  iVar3 = 0;
  do {
    if (*(int *)((int)&DAT_004d1670 + iVar3) != 0) {
      EnterCriticalSection(lpCriticalSection);
      *(undefined4 *)((int)&DAT_004d1670 + iVar3) = 0;
      piVar1 = (int *)((int)&DAT_004d1268 + iVar3);
      while (piVar2 = piVar1, *piVar2 != 0) {
        piVar1 = (int *)*piVar2;
        if ((piVar1[5] == 0) && ((uint)piVar1[1] < 0x80000000)) {
          FUN_004736ef(piVar2);
          piVar1 = piVar2;
        }
      }
      LeaveCriticalSection(lpCriticalSection);
    }
    lpCriticalSection = lpCriticalSection + 1;
    iVar3 = iVar3 + 4;
  } while (lpCriticalSection < (LPCRITICAL_SECTION)&DAT_004d1260);
  return;
}

