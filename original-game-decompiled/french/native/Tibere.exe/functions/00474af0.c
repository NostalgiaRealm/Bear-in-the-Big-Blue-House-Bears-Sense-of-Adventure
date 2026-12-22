/* Tibere.exe 00474af0 FUN_00474af0 | reconstructed */

undefined4 __thiscall FUN_00474af0(void *this,int *param_1)

{
  uint uVar1;
  
  uVar1 = FUN_004677b0(this,param_1);
  if ((char)uVar1 != '\0') {
    uVar1 = (**(code **)(*(int *)((int)this + 0x80) + 0x28))(param_1);
    if ((char)uVar1 != '\0') {
      uVar1 = (**(code **)(*param_1 + 0x80))((int)this + 0xa0);
      if ((char)uVar1 != '\0') {
        uVar1 = (**(code **)(*param_1 + 0x54))((int)this + 0x98);
        if ((char)uVar1 != '\0') {
          uVar1 = (**(code **)(*(int *)((int)this + 0x8c) + 0x28))(param_1);
          if ((char)uVar1 != '\0') {
            uVar1 = (**(code **)(*param_1 + 0x74))((int)this + 0x9c);
            if ((char)uVar1 != '\0') {
              return CONCAT31((int3)(uVar1 >> 8),1);
            }
          }
        }
      }
    }
  }
  return uVar1 & 0xffffff00;
}

