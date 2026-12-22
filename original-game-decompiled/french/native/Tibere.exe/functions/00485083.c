/* Tibere.exe 00485083 FUN_00485083 | reconstructed */

void __thiscall FUN_00485083(void *this,int param_1,int param_2,int param_3)

{
  uint uVar1;
  int *piVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  
  piVar4 = (int *)(*(int *)this + param_1);
  if (*piVar4 != 0) {
    FUN_004884e2(piVar4);
  }
  if (param_3 == 0) {
    piVar2 = (int *)((int)this + 4);
  }
  else {
    piVar2 = (int *)(*(int *)this + param_3);
  }
  if (param_2 == 1) {
    *piVar4 = (int)piVar2;
    piVar4[1] = piVar2[1];
    uVar1 = piVar2[1];
    iVar5 = *(int *)this;
    if ((int)uVar1 < 0) {
      puVar3 = (undefined4 *)~uVar1;
    }
    else {
      if (iVar5 < 0) {
        iVar5 = (int)piVar2 - *(int *)(*piVar2 + 4);
      }
      puVar3 = (undefined4 *)(uVar1 + iVar5);
    }
    *puVar3 = piVar4;
    piVar2[1] = param_1;
  }
  else if (param_2 == 2) {
    iVar5 = *piVar2;
    *piVar4 = iVar5;
    piVar4[1] = *(int *)(iVar5 + 4);
    *(int *)(iVar5 + 4) = param_1;
    *piVar2 = (int)piVar4;
  }
  return;
}

