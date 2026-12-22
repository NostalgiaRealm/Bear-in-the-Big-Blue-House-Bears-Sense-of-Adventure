/* Tibere.exe 0049a2af FUN_0049a2af | reconstructed */

int FUN_0049a2af(void)

{
  FILE *pFVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar2 = FUN_0049a057();
  if (DAT_004cdfc8 != '\0') {
    iVar4 = 0;
    iVar2 = 3;
    if (3 < DAT_004cf600) {
      do {
        pFVar1 = *(FILE **)(DAT_004ce5f4 + iVar2 * 4);
        if (pFVar1 != (FILE *)0x0) {
          if ((pFVar1->_flag & 0x83) != 0) {
            iVar3 = FUN_0049a0fe(pFVar1);
            if (iVar3 != -1) {
              iVar4 = iVar4 + 1;
            }
          }
          if (0x13 < iVar2) {
            FUN_0049ef19(*(undefined **)(DAT_004ce5f4 + iVar2 * 4));
            *(undefined4 *)(DAT_004ce5f4 + iVar2 * 4) = 0;
          }
        }
        iVar2 = iVar2 + 1;
      } while (iVar2 < DAT_004cf600);
    }
    return iVar4;
  }
  return iVar2;
}

