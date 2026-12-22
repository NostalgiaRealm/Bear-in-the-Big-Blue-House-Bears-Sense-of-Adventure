/* Tibere.exe 00464b70 FUN_00464b70 | reconstructed */

uint __thiscall FUN_00464b70(void *this,int param_1)

{
  uint uVar1;
  
  if (*(int *)(param_1 + 0x48) == -1) {
    uVar1 = *(uint *)((int)this + 0x1c);
    if (uVar1 != 0) goto LAB_00464bc0;
    if ((*(int *)((int)this + 0x24) != 0) || (*(int *)((int)this + 0x28) != 0)) {
      (**(code **)(*(int *)this + 0xa8))();
      (**(code **)(*(int *)this + 0xa4))();
      (**(code **)(*(int *)this + 0x68))();
    }
  }
  uVar1 = *(uint *)((int)this + 0x1c);
  if (uVar1 == 0) {
    uVar1 = (**(code **)(*(int *)this + 0xd4))(param_1);
  }
LAB_00464bc0:
  return uVar1 & 0xffffff00;
}

