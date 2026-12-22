/* Tibere.exe 0045da30 FUN_0045da30 | reconstructed */

undefined4 __thiscall FUN_0045da30(void *this,int *param_1)

{
  uint uVar1;
  
  uVar1 = (**(code **)(*param_1 + 0x74))((int)this + 4);
  if ((char)uVar1 != '\0') {
    uVar1 = (**(code **)(*(int *)((int)this + 8) + 0x28))(param_1);
    if ((char)uVar1 != '\0') {
      return CONCAT31((int3)(uVar1 >> 8),1);
    }
  }
  return uVar1 & 0xffffff00;
}

