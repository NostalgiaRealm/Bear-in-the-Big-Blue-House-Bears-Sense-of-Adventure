/* BEAR.EXE 00475330 FUN_00475330 | reconstructed */

undefined4 __fastcall FUN_00475330(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  char cVar4;
  int iVar5;
  
  iVar5 = 0;
  iVar1 = *(int *)(param_1 + 0x10);
  if (0 < iVar1) {
    while( true ) {
      piVar2 = *(int **)(*(int *)(param_1 + 0x18) + iVar5 * 4);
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

