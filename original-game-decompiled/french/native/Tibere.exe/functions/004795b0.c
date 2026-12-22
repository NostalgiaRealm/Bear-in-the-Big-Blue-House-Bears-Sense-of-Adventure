/* Tibere.exe 004795b0 FUN_004795b0 | reconstructed */

undefined4 __thiscall FUN_004795b0(void *this,int param_1)

{
  undefined4 in_EAX;
  uint uVar1;
  
  uVar1 = CONCAT31((int3)((uint)in_EAX >> 8),*(char *)((int)this + 8));
  if (*(char *)((int)this + 8) != '\0') {
    (**(code **)(*(int *)this + 0x40))();
    uVar1 = (**(code **)(*(int *)this + 0x134))();
    if ((char)uVar1 != '\0') {
      uVar1 = (**(code **)(*(int *)this + 0x44))(&stack0xfffffff8);
      if (param_1 == uVar1) {
        return CONCAT31((int3)(uVar1 >> 8),1);
      }
    }
  }
  return uVar1 & 0xffffff00;
}

