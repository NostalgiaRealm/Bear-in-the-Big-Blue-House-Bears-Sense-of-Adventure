/* Tibere.exe 0045e1e0 FUN_0045e1e0 | reconstructed */

undefined4 __fastcall FUN_0045e1e0(int *param_1)

{
  int iVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  
  cVar3 = (**(code **)(*param_1 + 0x16c))();
  if ((cVar3 != '\0') && (cVar3 = (**(code **)(*param_1 + 0x170))(), cVar3 == '\0')) {
    return 1;
  }
  iVar1 = param_1[4];
  iVar4 = 0;
  if (0 < iVar1) {
    do {
      piVar2 = *(int **)(param_1[6] + iVar4 * 4);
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

