/* AUTORUN.EXE 0040ebb6 FUN_0040ebb6 | reconstructed */

undefined4 __thiscall FUN_0040ebb6(void *this,int param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (param_1 != 0) {
    *(undefined4 *)((int)this + 8) = 0;
  }
  iVar2 = *(int *)(*(int *)this + 4);
  uVar1 = *(uint *)((int)this + iVar2 + 8);
  if (uVar1 == 0) {
    if (*(int *)((int)this + iVar2 + 0x20) != 0) {
      if (param_1 != 0) {
        iVar2 = FUN_0040e99b(*(int *)((int)this + iVar2 + 4));
        if (param_1 <= iVar2) goto LAB_0040ec00;
      }
      FUN_0040f0ec(*(int **)(*(int *)(*(int *)this + 4) + 0x20 + (int)this));
    }
LAB_0040ec00:
    if ((param_1 == 0) && ((*(byte *)(*(int *)(*(int *)this + 4) + 0x24 + (int)this) & 1) != 0)) {
      FUN_0040ec5d(this);
      uVar1 = *(uint *)(*(int *)(*(int *)this + 4) + 8 + (int)this);
      if (uVar1 != 0) {
        *(uint *)(*(int *)(*(int *)this + 4) + 8 + (int)this) = uVar1 | 2;
        goto LAB_0040ec2c;
      }
    }
    uVar3 = 1;
  }
  else {
    *(uint *)((int)this + iVar2 + 8) = uVar1 | 2;
LAB_0040ec2c:
    uVar3 = 0;
  }
  return uVar3;
}

