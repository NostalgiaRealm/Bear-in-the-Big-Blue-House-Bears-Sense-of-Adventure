/* Tibere.exe 00471810 FUN_00471810 | reconstructed */

undefined4 __fastcall FUN_00471810(int param_1)

{
  int iVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  
  iVar1 = *(int *)(param_1 + 0x10);
  iVar4 = 0;
  if (0 < iVar1) {
    do {
      piVar2 = *(int **)(*(int *)(param_1 + 0x18) + iVar4 * 4);
      if (piVar2 == (int *)0x0) {
        return 0;
      }
      cVar3 = (**(code **)(*piVar2 + 0x1c))(DAT_004ca884);
      if ((cVar3 != '\0') && (cVar3 = (**(code **)(*piVar2 + 0x178))(), cVar3 != '\0')) {
        return 1;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar1);
  }
  return 0;
}

