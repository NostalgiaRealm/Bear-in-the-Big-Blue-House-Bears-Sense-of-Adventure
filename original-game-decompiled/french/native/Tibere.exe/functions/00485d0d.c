/* Tibere.exe 00485d0d FUN_00485d0d | reconstructed */

void __thiscall FUN_00485d0d(void *this,int *param_1,int param_2,int *param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  
  if (*param_1 != 0) {
    FUN_004884e2(param_1);
  }
  if (param_3 == (int *)0x0) {
    param_3 = (int *)((int)this + 4);
  }
  if (param_2 == 1) {
    *param_1 = (int)param_3;
    param_1[1] = param_3[1];
    uVar1 = param_3[1];
    iVar2 = *(int *)this;
    if ((int)uVar1 < 0) {
      puVar3 = (undefined4 *)~uVar1;
    }
    else {
      if (iVar2 < 0) {
        iVar2 = (int)param_3 - *(int *)(*param_3 + 4);
      }
      puVar3 = (undefined4 *)(uVar1 + iVar2);
    }
    *puVar3 = param_1;
    param_3[1] = (int)param_1;
  }
  else if (param_2 == 2) {
    iVar2 = *param_3;
    *param_1 = iVar2;
    param_1[1] = *(int *)(iVar2 + 4);
    *(int **)(iVar2 + 4) = param_1;
    *param_3 = (int)param_1;
  }
  return;
}

