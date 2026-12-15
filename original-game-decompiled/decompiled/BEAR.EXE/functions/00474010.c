/* BEAR.EXE 00474010 FUN_00474010 | reconstructed */

void __thiscall FUN_00474010(void *this,undefined4 param_1)

{
  int iVar1;
  
  *(undefined4 *)((int)this + 0xce8) = param_1;
  *(undefined1 *)((int)this + 0xcf0) = 1;
  if (*(int *)((int)this + 4) == 0) {
    FUN_0046d3a0((void *)(DAT_004cfa48 + 0x1944),(int)this);
  }
  iVar1 = *(int *)((int)this + 0x40);
  *(undefined4 *)((int)this + 0xcec) = 0;
  (**(code **)(iVar1 + 0xf4))(0);
  if (DAT_004d1ad0 != (int *)0x0) {
    (**(code **)(*DAT_004d1ad0 + 0x144))(0);
    (**(code **)(*DAT_004d1ad0 + 0x13c))();
    (**(code **)(iVar1 + 0xfc))(0,*(undefined4 *)((int)this + 4),0);
    return;
  }
  FUN_004740a0((int)this);
  return;
}

