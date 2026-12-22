/* Tibere.exe 00413740 FUN_00413740 | reconstructed */

uint __thiscall FUN_00413740(void *this,char param_1)

{
  undefined4 in_EAX;
  uint uVar1;
  
  if ((param_1 < '\x05') && (-1 < param_1)) {
    if (param_1 == '\x04') {
      uVar1 = FUN_00413610((int)this);
    }
    else {
      uVar1 = CONCAT31(param_1 >> 7,
                       *(undefined1 *)
                        ((int)this + *(char *)((int)this + 0x231) * 4 + param_1 + 0x168));
    }
    if ('1' < (char)uVar1) {
      return CONCAT31((int3)(uVar1 >> 8),(char)uVar1 + -0x32);
    }
  }
  else {
    uVar1 = CONCAT31((int3)((uint)in_EAX >> 8),0xff);
  }
  return uVar1;
}

