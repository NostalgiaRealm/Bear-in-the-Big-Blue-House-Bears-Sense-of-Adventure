/* BEAR.EXE 0049e900 FUN_0049e900 | reconstructed */

char FUN_0049e900(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  
  FUN_0049e5f0();
  if (DAT_004d2f5c == '\0') {
    return '\0';
  }
  iVar3 = 3;
  cVar4 = '\0';
  if (3 < DAT_004d44a0) {
    do {
      piVar1 = *(int **)(DAT_004d348c + iVar3 * 4);
      if (piVar1 != (int *)0x0) {
        if (((*(byte *)(piVar1 + 3) & 0x83) != 0) && (iVar2 = FUN_0049e6c0(piVar1), iVar2 != -1)) {
          cVar4 = cVar4 + '\x01';
        }
        if (0x13 < iVar3) {
          FUN_004a4630(*(undefined **)(DAT_004d348c + iVar3 * 4));
          *(undefined4 *)(DAT_004d348c + iVar3 * 4) = 0;
        }
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < DAT_004d44a0);
  }
  return cVar4;
}

