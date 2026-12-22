/* Tibere.exe 004884e2 FUN_004884e2 | reconstructed */

void __fastcall FUN_004884e2(int *param_1)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  
  iVar1 = *param_1;
  if (iVar1 != 0) {
    uVar2 = param_1[1];
    if ((int)uVar2 < 0) {
      piVar3 = (int *)~uVar2;
    }
    else {
      piVar3 = (int *)((int)param_1 + (uVar2 - *(int *)(iVar1 + 4)));
    }
    *piVar3 = iVar1;
    *(int *)(*param_1 + 4) = param_1[1];
    *param_1 = 0;
    param_1[1] = 0;
  }
  return;
}

