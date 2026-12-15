/* BEAR.EXE 00461460 FUN_00461460 | reconstructed */

undefined4 __fastcall FUN_00461460(int *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  char cVar4;
  int iVar5;
  
  iVar1 = *param_1;
  cVar4 = (**(code **)(iVar1 + 0x16c))();
  if (cVar4 != '\0') {
    cVar4 = (**(code **)(iVar1 + 0x170))();
    if (cVar4 == '\0') {
      return 1;
    }
  }
  iVar1 = param_1[4];
  iVar5 = 0;
  if (0 < iVar1) {
    while( true ) {
      piVar2 = *(int **)(param_1[6] + iVar5 * 4);
      if (piVar2 == (int *)0x0) break;
      iVar3 = *piVar2;
      cVar4 = (**(code **)(iVar3 + 0x1c))(DAT_004cf7f8);
      if (cVar4 != '\0') {
        cVar4 = (**(code **)(iVar3 + 0x178))();
        if (cVar4 != '\0') {
          return 1;
        }
      }
      iVar5 = iVar5 + 1;
      if (iVar1 <= iVar5) {
        return 0;
      }
    }
  }
  return 0;
}

