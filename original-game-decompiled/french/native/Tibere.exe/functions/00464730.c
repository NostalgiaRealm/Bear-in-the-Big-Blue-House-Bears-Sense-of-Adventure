/* Tibere.exe 00464730 FUN_00464730 | reconstructed */

uint __thiscall
FUN_00464730(void *this,undefined4 param_1,int param_2,int param_3,int param_4,int param_5)

{
  uint uVar1;
  
  uVar1 = *(uint *)((int)this + 4);
  if ((param_2 < (int)(*(int *)((int)this + 0xc) + uVar1)) && ((int)uVar1 < param_4 + param_2)) {
    uVar1 = *(uint *)((int)this + 8);
    if ((param_3 < (int)(*(int *)((int)this + 0x10) + uVar1)) && ((int)uVar1 < param_5 + param_3)) {
      return CONCAT31((int3)(uVar1 >> 8),1);
    }
  }
  return uVar1 & 0xffffff00;
}

