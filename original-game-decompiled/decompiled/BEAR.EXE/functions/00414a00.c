/* BEAR.EXE 00414a00 FUN_00414a00 | reconstructed */

uint __thiscall FUN_00414a00(void *this,char param_1)

{
  undefined4 in_EAX;
  undefined3 uVar2;
  uint uVar1;
  
  uVar2 = (undefined3)((uint)in_EAX >> 8);
  if ((param_1 < '\x05') && (-1 < param_1)) {
    if (param_1 == '\x04') {
      uVar1 = FUN_004148b0((int)this);
    }
    else {
      uVar1 = CONCAT31(uVar2,*(undefined1 *)
                              ((int)this + (int)param_1 + *(char *)((int)this + 0x231) * 4 + 0x168))
      ;
    }
    if ('1' < (char)uVar1) {
      return CONCAT31((int3)(uVar1 >> 8),(char)uVar1 + -0x32);
    }
  }
  else {
    uVar1 = CONCAT31(uVar2,0xff);
  }
  return uVar1;
}

