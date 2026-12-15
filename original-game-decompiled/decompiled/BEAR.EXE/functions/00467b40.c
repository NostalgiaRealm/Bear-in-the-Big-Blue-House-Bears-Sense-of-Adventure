/* BEAR.EXE 00467b40 FUN_00467b40 | reconstructed */

uint __thiscall FUN_00467b40(void *this,int param_1)

{
  int iVar1;
  uint uVar2;
  
  if (*(int *)(param_1 + 0x48) == -1) {
    uVar2 = *(uint *)((int)this + 0x1c);
    if (uVar2 != 0) goto LAB_00467b8f;
    if ((*(int *)((int)this + 0x24) != 0) || (*(int *)((int)this + 0x28) != 0)) {
      iVar1 = *(int *)this;
      (**(code **)(iVar1 + 0xa8))();
      (**(code **)(iVar1 + 0xa4))();
      (**(code **)(iVar1 + 0x68))();
    }
  }
  uVar2 = *(uint *)((int)this + 0x1c);
  if (uVar2 == 0) {
    uVar2 = (**(code **)(*(int *)this + 0xd4))(param_1);
  }
LAB_00467b8f:
  return uVar2 & 0xffffff00;
}

