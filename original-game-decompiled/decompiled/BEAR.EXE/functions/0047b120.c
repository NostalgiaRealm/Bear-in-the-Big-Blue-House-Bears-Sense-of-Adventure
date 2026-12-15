/* BEAR.EXE 0047b120 FUN_0047b120 | reconstructed */

void __cdecl FUN_0047b120(char param_1)

{
  int *piVar1;
  int iVar2;
  
  for (iVar2 = DAT_004d1c5c; 0 < iVar2; iVar2 = iVar2 + -1) {
    piVar1 = *(int **)(DAT_004d1c64 + -4 + iVar2 * 4);
    if ((piVar1 != (int *)0x0) && ((param_1 != '\0' || (*(char *)((int)piVar1 + 6) == '\0')))) {
      FUN_0047af40(piVar1);
    }
  }
  return;
}

