/* BEAR.EXE 0040b430 FUN_0040b430 | reconstructed */

void __thiscall FUN_0040b430(void *this,undefined4 *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = *(int *)((int)this + 8);
  iVar2 = *(int *)((int)this + 4);
  iVar3 = *(int *)(param_2 + 8);
  iVar4 = *(int *)(param_2 + 4);
  *param_1 = &PTR_FUN_004b1000;
  param_1[1] = iVar2 - iVar4;
  param_1[2] = iVar1 - iVar3;
  return;
}

