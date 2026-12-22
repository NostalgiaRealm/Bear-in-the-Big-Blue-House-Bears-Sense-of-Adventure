/* Tibere.exe 0041c6d0 FUN_0041c6d0 | reconstructed */

undefined4 __thiscall FUN_0041c6d0(int param_1,char *param_2,int *param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_c [12];
  
  iVar3 = 0;
  cVar1 = *param_2;
  while (cVar1 != '\0') {
    iVar2 = iVar3 + 1;
    iVar3 = iVar3 + 1;
    cVar1 = param_2[iVar2];
  }
  iVar2 = (**(code **)(**(int **)(param_1 + 0xdc) + 0x50))(auStack_c);
  *param_3 = *(int *)(iVar2 + 4) * iVar3;
  iVar3 = (**(code **)(**(int **)(param_1 + 0xdc) + 0x50))(&stack0xfffffff0);
  param_3[1] = *(int *)(iVar3 + 8);
  return 1;
}

