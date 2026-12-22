/* Tibere.exe 00406890 FUN_00406890 | reconstructed */

void __thiscall FUN_00406890(void *this,int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  
  if (DAT_004ccb48 != (int *)0x0) {
    (**(code **)(*DAT_004ccb48 + 0x144))(0);
  }
  if (*(short *)((int)this + 0xe0) != 0) {
    iVar1 = *(int *)this;
    uVar2 = FUN_004075c0(*(byte **)((int)this + 0xdc));
    (**(code **)(iVar1 + 0x144))(uVar2);
  }
  *(int *)((int)this + 0x174) = param_1;
  *(int *)((int)this + 0x180) = param_2;
  *(undefined4 *)((int)this + 0xd0) = 0x14;
  (**(code **)(**(int **)((int)this + 0x168) + 0x158))(*(undefined4 *)((int)this + 4),0x13);
  (**(code **)(*(int *)this + 0x9c))();
  FUN_004780d0((byte *)s_Toolbar_raised_004c0ab4);
  return;
}

