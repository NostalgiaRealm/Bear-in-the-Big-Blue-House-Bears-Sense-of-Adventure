/* Tibere.exe 00494688 FUN_00494688 | reconstructed */

void __thiscall FUN_00494688(void *this,int param_1)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = *(int *)((int)this + 0x3064);
  if (iVar2 < 1) {
    iVar2 = 0;
  }
  piVar1 = FUN_004946e8(this,1);
  piVar1[2] = *(int *)(iVar2 + 8);
  piVar1[3] = *(int *)(iVar2 + 0xc);
  piVar1[4] = iVar2;
  *(int **)((int)this + piVar1[2] * 4 + 0x306c) = piVar1;
  piVar1 = FUN_004946e8(this,1);
  piVar1[3] = 0;
  piVar1[2] = param_1;
  piVar1[4] = iVar2;
  *(int **)((int)this + param_1 * 4 + 0x306c) = piVar1;
  *(int **)(iVar2 + 0x14) = piVar1;
  FUN_00494896(this,piVar1);
  return;
}

