/* BEAR.EXE 0046a3e0 FUN_0046a3e0 | reconstructed */

void __thiscall FUN_0046a3e0(void *this,int param_1)

{
  uint uVar1;
  uint uVar2;
  
  if (*(int *)(param_1 + 0x48) == -1) {
    uVar1 = *(uint *)((int)this + 0x68);
    if ((*(int *)((int)this + 0x6c) != 0) || (uVar1 != 0)) {
      uVar2 = *(int *)((int)this + 0x6c) + (uint)(0xffffff05 < uVar1);
      if ((uVar2 <= *(uint *)(param_1 + 0xc)) &&
         ((uVar2 < *(uint *)(param_1 + 0xc) || (uVar1 + 0xfa < *(uint *)(param_1 + 8))))) {
        *(undefined4 *)((int)this + 0x68) = 0;
        *(undefined4 *)((int)this + 0x6c) = 0;
        (**(code **)(*(int *)this + 0x138))();
      }
    }
  }
  FUN_00468cd0(this,param_1);
  return;
}

