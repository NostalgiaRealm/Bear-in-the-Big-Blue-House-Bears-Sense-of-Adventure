/* Tibere.exe 004922b0 FUN_004922b0 | reconstructed */

undefined4 __thiscall FUN_004922b0(void *this,int *param_1)

{
  uint uVar1;
  
  uVar1 = (**(code **)(*param_1 + 0x4c))(this);
  if ((char)uVar1 != '\0') {
    uVar1 = (**(code **)(*param_1 + 0x74))((int)this + 0xc);
    if ((char)uVar1 != '\0') {
      uVar1 = (**(code **)(*param_1 + 0x74))((int)this + 0x10);
      if ((char)uVar1 != '\0') {
        return CONCAT31((int3)(uVar1 >> 8),1);
      }
    }
  }
  return uVar1 & 0xffffff00;
}

