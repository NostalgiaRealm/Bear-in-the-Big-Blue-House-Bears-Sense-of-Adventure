/* BEAR.EXE 004021d0 FUN_004021d0 | reconstructed */

uint __thiscall FUN_004021d0(void *this,int *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = (**(code **)(*param_1 + 0x1c))(DAT_004d1bf0);
  if (((char)uVar1 != '\0') && (uVar1 = param_1[9], param_1[8] != uVar1)) {
    uVar1 = uVar1 - 0x6ad01d;
    switch(uVar1) {
    case 0:
    case 1:
    case 2:
    case 4:
      return CONCAT31((int3)(uVar1 >> 8),1);
    case 3:
      uVar2 = FUN_00402140(this,0xf42e5);
      return CONCAT31((int3)((uint)uVar2 >> 8),1);
    }
  }
  return uVar1 & 0xffffff00;
}

