/* BEAR.EXE 0046a440 FUN_0046a440 | reconstructed */

undefined4 __thiscall FUN_0046a440(void *this,int param_1)

{
  int iVar1;
  char extraout_AL;
  undefined4 in_EAX;
  uint3 uVar3;
  uint3 extraout_var;
  undefined4 uVar2;
  
  uVar3 = (uint3)((uint)in_EAX >> 8);
  if (*(char *)((int)this + 0x60) != '\0') {
    iVar1 = *(int *)this;
    (**(code **)(iVar1 + 0xcc))(param_1,param_1 + 0x10,1);
    uVar3 = extraout_var;
    if (extraout_AL != '\0') {
      *(undefined4 *)((int)this + 0x68) = *(undefined4 *)(param_1 + 8);
      *(undefined4 *)((int)this + 0x6c) = *(undefined4 *)(param_1 + 0xc);
      uVar2 = (**(code **)(iVar1 + 0x140))();
      return CONCAT31((int3)((uint)uVar2 >> 8),1);
    }
  }
  return (uint)uVar3 << 8;
}

