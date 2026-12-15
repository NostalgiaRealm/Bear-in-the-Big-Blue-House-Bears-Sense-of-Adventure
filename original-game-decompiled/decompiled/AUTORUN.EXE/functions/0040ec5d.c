/* AUTORUN.EXE 0040ec5d FUN_0040ec5d | reconstructed */

int __fastcall FUN_0040ec5d(int *param_1)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  void *extraout_ECX;
  void *this;
  void *extraout_ECX_00;
  
  uVar3 = FUN_0040ee33(*(int **)(*(int *)(*param_1 + 4) + 4 + (int)param_1));
  this = extraout_ECX;
  while( true ) {
    if (uVar3 == 0xffffffff) {
      iVar2 = *(int *)(*param_1 + 4);
      puVar1 = (uint *)(iVar2 + 8 + (int)param_1);
      *puVar1 = *puVar1 | 1;
      return iVar2 + 8 + (int)param_1;
    }
    uVar3 = FUN_0040f4e5(this,uVar3);
    if (uVar3 == 0) break;
    uVar3 = FUN_0040ede7(*(int **)(*(int *)(*param_1 + 4) + 4 + (int)param_1));
    this = extraout_ECX_00;
  }
  return 0;
}

