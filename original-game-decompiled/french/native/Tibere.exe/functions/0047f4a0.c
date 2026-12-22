/* Tibere.exe 0047f4a0 FUN_0047f4a0 | reconstructed */

bool __thiscall FUN_0047f4a0(int param_1,uint *param_2,int *param_3,int *param_4)

{
  int iVar1;
  int *piVar2;
  undefined1 auStack_c [12];
  
  if (*(int **)(param_1 + 0x44) == (int *)0x0) {
    iVar1 = FUN_0048dd8c(param_2,(int)param_3,param_4);
    return iVar1 == 1;
  }
  iVar1 = (int)param_3 + -1;
  piVar2 = param_3;
  if (-1 < iVar1) {
    do {
      if (*(char *)(*(int *)(param_1 + 0x48) + (int)*(char *)(iVar1 + (int)param_2)) != '\0') {
        piVar2 = (int *)((int)piVar2 + -1);
      }
      iVar1 = iVar1 + -1;
    } while (-1 < iVar1);
  }
  iVar1 = (**(code **)(**(int **)(param_1 + 0x44) + 0x50))(auStack_c);
  *param_3 = *(int *)(iVar1 + 4) * (int)piVar2;
  iVar1 = (**(code **)(**(int **)(param_1 + 0x44) + 0x50))(&stack0xfffffff0);
  param_3[1] = *(int *)(iVar1 + 8);
  return true;
}

