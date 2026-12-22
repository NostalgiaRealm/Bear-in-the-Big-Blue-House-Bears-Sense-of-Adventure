/* Tibere.exe 004678d0 FUN_004678d0 | reconstructed */

undefined4 __thiscall FUN_004678d0(void *this,int *param_1)

{
  uint uVar1;
  
  uVar1 = FUN_00476210(this,param_1);
  if ((char)uVar1 != '\0') {
    uVar1 = (**(code **)(*param_1 + 0x50))((int)this + 8);
    if ((char)uVar1 != '\0') {
      uVar1 = (**(code **)(*param_1 + 0xbc))((int)this + 0x10);
      if ((char)uVar1 != '\0') {
        uVar1 = (**(code **)(*param_1 + 0x74))((int)this + 0x14);
        if ((char)uVar1 != '\0') {
          return CONCAT31((int3)(uVar1 >> 8),1);
        }
      }
    }
  }
  return uVar1 & 0xffffff00;
}

