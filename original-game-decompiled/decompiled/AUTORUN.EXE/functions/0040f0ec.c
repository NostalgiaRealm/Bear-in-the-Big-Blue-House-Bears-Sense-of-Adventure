/* AUTORUN.EXE 0040f0ec FUN_0040f0ec | reconstructed */

int * __fastcall FUN_0040f0ec(int *param_1)

{
  uint *puVar1;
  int iVar2;
  
  iVar2 = (**(code **)(**(int **)(*(int *)(*param_1 + 4) + 4 + (int)param_1) + 4))();
  if (iVar2 == -1) {
    puVar1 = (uint *)(*(int *)(*param_1 + 4) + 8 + (int)param_1);
    *puVar1 = *puVar1 | 2;
  }
  return param_1;
}

