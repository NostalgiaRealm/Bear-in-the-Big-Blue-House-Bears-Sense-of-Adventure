/* AUTORUN.EXE 0040c14b FUN_0040c14b | reconstructed */

int FUN_0040c14b(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar2 = FUN_0040dd11();
  if (DAT_00414090 != '\0') {
    iVar4 = 0;
    iVar2 = 3;
    if (3 < DAT_004152a0) {
      do {
        piVar1 = *(int **)(DAT_00414284 + iVar2 * 4);
        if (piVar1 != (int *)0x0) {
          if ((*(byte *)(piVar1 + 3) & 0x83) != 0) {
            iVar3 = FUN_0040e457(piVar1);
            if (iVar3 != -1) {
              iVar4 = iVar4 + 1;
            }
          }
          if (0x13 < iVar2) {
            FUN_00408370(*(LPVOID *)(DAT_00414284 + iVar2 * 4));
            *(undefined4 *)(DAT_00414284 + iVar2 * 4) = 0;
          }
        }
        iVar2 = iVar2 + 1;
      } while (iVar2 < DAT_004152a0);
    }
    return iVar4;
  }
  return iVar2;
}

