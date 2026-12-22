/* Tibere.exe 00470540 FUN_00470540 | reconstructed */

undefined4 __thiscall FUN_00470540(void *this,int *param_1)

{
  uint uVar1;
  
  uVar1 = (**(code **)(*(int *)((int)this + 4) + 0x28))(param_1);
  if ((char)uVar1 != '\0') {
    uVar1 = (**(code **)(*param_1 + 0xbc))((int)this + 0x10);
    if ((char)uVar1 != '\0') {
      return CONCAT31((int3)(uVar1 >> 8),1);
    }
  }
  return uVar1 & 0xffffff00;
}

