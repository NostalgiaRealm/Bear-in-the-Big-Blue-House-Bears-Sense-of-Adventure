/* BEAR.EXE 0043a650 FUN_0043a650 | reconstructed */

uint __thiscall FUN_0043a650(void *this,char param_1)

{
  void *pvVar1;
  
  pvVar1 = (void *)((int)this + param_1 * 0xc);
  if (*(int *)((int)this + param_1 * 0xc + 0x584) == *(char *)((int)this + 0x91) + -1) {
    pvVar1 = *(void **)((int)pvVar1 + 0x580);
    if (((int)((int)pvVar1 - 5U) < (int)*(char *)((int)this + 0x90)) &&
       (pvVar1 = (void *)((int)pvVar1 + 5), (int)*(char *)((int)this + 0x90) < (int)pvVar1)) {
      return CONCAT31((int3)((uint)pvVar1 >> 8),1);
    }
  }
  return (uint)pvVar1 & 0xffffff00;
}

