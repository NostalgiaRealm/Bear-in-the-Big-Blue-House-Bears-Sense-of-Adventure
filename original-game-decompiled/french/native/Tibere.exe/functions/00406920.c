/* Tibere.exe 00406920 FUN_00406920 | reconstructed */

void __thiscall FUN_00406920(void *this,undefined4 param_1,undefined4 param_2)

{
  if (DAT_004ccb48 != (int *)0x0) {
    (**(code **)(*DAT_004ccb48 + 0x148))();
  }
  *(undefined4 *)((int)this + 0x178) = param_1;
  *(undefined4 *)((int)this + 0x184) = param_2;
  *(undefined4 *)((int)this + 0xd0) = 0x12;
  (**(code **)(**(int **)((int)this + 0x16c) + 0x158))(*(undefined4 *)((int)this + 4),0x11);
  FUN_00405f70((int)this);
  FUN_004780d0((byte *)s_Toolbar_lowered_004c0ac4);
  return;
}

