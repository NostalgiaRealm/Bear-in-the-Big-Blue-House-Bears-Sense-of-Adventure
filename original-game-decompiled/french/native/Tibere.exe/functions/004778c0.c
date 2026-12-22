/* Tibere.exe 004778c0 FUN_004778c0 | reconstructed */

void __cdecl FUN_004778c0(char param_1)

{
  int *piVar1;
  int iVar2;
  
  for (iVar2 = DAT_004ccccc; 0 < iVar2; iVar2 = iVar2 + -1) {
    piVar1 = *(int **)(DAT_004cccd4 + -4 + iVar2 * 4);
    if ((piVar1 != (int *)0x0) && ((param_1 != '\0' || (*(char *)((int)piVar1 + 6) == '\0')))) {
      FUN_004776d0(piVar1);
    }
  }
  return;
}

