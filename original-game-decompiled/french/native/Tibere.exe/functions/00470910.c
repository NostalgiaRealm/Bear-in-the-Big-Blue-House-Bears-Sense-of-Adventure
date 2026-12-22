/* Tibere.exe 00470910 FUN_00470910 | reconstructed */

void __thiscall FUN_00470910(void *this,undefined4 param_1)

{
  *(undefined4 *)((int)this + 0xce8) = param_1;
  *(undefined1 *)((int)this + 0xcf0) = 1;
  if (*(int *)((int)this + 4) == 0) {
    FUN_0046a080((void *)(DAT_004caacc + 0x1944),(int)this);
  }
  *(undefined4 *)((int)this + 0xcec) = 0;
  (**(code **)(*(int *)((int)this + 0x40) + 0xf4))(0);
  if (DAT_004ccb48 != (int *)0x0) {
    (**(code **)(*DAT_004ccb48 + 0x144))(0);
    (**(code **)(*DAT_004ccb48 + 0x13c))();
    (**(code **)(*(int *)((int)this + 0x40) + 0xfc))(0,*(undefined4 *)((int)this + 4),0);
    return;
  }
  FUN_004709a0((int)this);
  return;
}

