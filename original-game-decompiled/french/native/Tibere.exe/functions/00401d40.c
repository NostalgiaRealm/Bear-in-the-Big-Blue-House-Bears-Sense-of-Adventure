/* Tibere.exe 00401d40 FUN_00401d40 | reconstructed */

uint __thiscall FUN_00401d40(void *this,int *param_1)

{
  uint uVar1;
  
  uVar1 = (**(code **)(*param_1 + 0x1c))(DAT_004ccc64);
  if (((char)uVar1 != '\0') && (uVar1 = param_1[9], param_1[8] != uVar1)) {
    uVar1 = uVar1 - 0x6ad01d;
    switch(uVar1) {
    case 3:
      uVar1 = FUN_00401cb0(this,0xf42e5);
    case 0:
    case 1:
    case 2:
    case 4:
      return CONCAT31((int3)(uVar1 >> 8),1);
    }
  }
  return uVar1 & 0xffffff00;
}

