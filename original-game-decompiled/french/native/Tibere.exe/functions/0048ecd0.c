/* Tibere.exe 0048ecd0 FUN_0048ecd0 | reconstructed */

void __thiscall FUN_0048ecd0(void *this,int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = *(int *)this;
  iVar3 = *(int *)((int)this + 0x4c);
  iVar4 = *(int *)((int)this + 0x50);
  if (iVar1 != 0) {
    iVar3 = iVar3 - *(int *)(iVar1 + 0x34);
    iVar4 = iVar4 - *(int *)(iVar1 + 0x38);
  }
  iVar1 = *(int *)((int)this + 0x1c);
  iVar2 = *(int *)((int)this + 0x20);
  *param_1 = iVar3;
  param_1[1] = iVar4;
  param_1[2] = iVar1 + iVar3;
  param_1[3] = iVar2 + iVar4;
  return;
}

