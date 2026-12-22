/* Tibere.exe 00467280 FUN_00467280 | reconstructed */

undefined4 __thiscall FUN_00467280(void *this,int param_1)

{
  char extraout_AL;
  undefined4 in_EAX;
  uint3 uVar2;
  uint3 extraout_var;
  undefined4 uVar1;
  
  uVar2 = (uint3)((uint)in_EAX >> 8);
  if (*(char *)((int)this + 0x60) != '\0') {
    (**(code **)(*(int *)this + 0xcc))(param_1,param_1 + 0x10,1);
    uVar2 = extraout_var;
    if (extraout_AL != '\0') {
      *(undefined4 *)((int)this + 0x68) = *(undefined4 *)(param_1 + 8);
      *(undefined4 *)((int)this + 0x6c) = *(undefined4 *)(param_1 + 0xc);
      uVar1 = (**(code **)(*(int *)this + 0x140))();
      return CONCAT31((int3)((uint)uVar1 >> 8),1);
    }
  }
  return (uint)uVar2 << 8;
}

