/* Tibere.exe 00494896 FUN_00494896 | reconstructed */

void __thiscall FUN_00494896(void *this,int *param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  
  for (piVar3 = param_1; piVar3 != (int *)0x0; piVar3 = (int *)piVar3[4]) {
    piVar3[3] = piVar3[3] + 1;
    param_1 = piVar3;
    do {
      piVar4 = param_1;
      param_1 = (int *)piVar4[1];
      if ((int)param_1 < 1) {
        param_1 = (int *)0x0;
      }
    } while ((param_1 != (int *)0x0) && ((uint)param_1[3] < (uint)piVar3[3]));
    if (piVar4 != piVar3) {
      FUN_00485d0d((void *)((int)this + 0x305c),piVar4,2,piVar3);
      FUN_00485d0d((void *)((int)this + 0x305c),piVar3,2,param_1);
      piVar1 = *(int **)(piVar4[4] + 0x14);
      if (*(int **)(piVar3[4] + 0x14) == piVar3) {
        *(int **)(piVar3[4] + 0x14) = piVar4;
      }
      if (piVar1 == piVar4) {
        *(int **)(piVar4[4] + 0x14) = piVar3;
      }
      iVar2 = piVar3[4];
      piVar3[4] = piVar4[4];
      piVar4[4] = iVar2;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + 1;
    }
  }
  return;
}

