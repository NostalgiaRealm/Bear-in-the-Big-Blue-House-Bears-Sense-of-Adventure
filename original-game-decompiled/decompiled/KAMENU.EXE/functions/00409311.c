/* KAMENU.EXE 00409311 FUN_00409311 | reconstructed */

int FUN_00409311(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar2 = FUN_0040a739();
  if (DAT_0040d9fc != '\0') {
    iVar4 = 0;
    iVar2 = 3;
    if (3 < DAT_0040ee40) {
      do {
        piVar1 = *(int **)(DAT_0040de28 + iVar2 * 4);
        if (piVar1 != (int *)0x0) {
          if ((*(byte *)(piVar1 + 3) & 0x83) != 0) {
            iVar3 = FUN_0040a7af(piVar1);
            if (iVar3 != -1) {
              iVar4 = iVar4 + 1;
            }
          }
          if (0x13 < iVar2) {
            FUN_004051dc(*(LPVOID *)(DAT_0040de28 + iVar2 * 4));
            *(undefined4 *)(DAT_0040de28 + iVar2 * 4) = 0;
          }
        }
        iVar2 = iVar2 + 1;
      } while (iVar2 < DAT_0040ee40);
    }
    return iVar4;
  }
  return iVar2;
}

