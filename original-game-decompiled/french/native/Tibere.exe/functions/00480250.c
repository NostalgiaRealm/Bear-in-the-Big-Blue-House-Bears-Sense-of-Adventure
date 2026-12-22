/* Tibere.exe 00480250 FUN_00480250 | reconstructed */

int FUN_00480250(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int local_8 [2];
  
  iVar3 = 0;
  iVar4 = 0;
  iVar1 = *(int *)(param_1 + 4);
  if (0 < iVar1) {
    do {
      iVar2 = FUN_004765e0(*(char **)(*(int *)(param_1 + 0xc) + iVar4 * 4));
      if (iVar2 != 0) {
        FUN_0048dd8c(*(uint **)(*(int *)(param_1 + 0xc) + iVar4 * 4),iVar2,local_8);
        if (iVar3 < local_8[0]) {
          iVar3 = local_8[0];
        }
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar1);
  }
  return iVar3;
}

