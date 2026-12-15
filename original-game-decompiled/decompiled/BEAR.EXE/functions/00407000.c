/* BEAR.EXE 00407000 FUN_00407000 | reconstructed */

void __thiscall FUN_00407000(void *this,int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  
  if (DAT_004d1ad0 != (int *)0x0) {
    (**(code **)(*DAT_004d1ad0 + 0x144))(0);
  }
  if (*(short *)((int)this + 0xe0) != 0) {
    iVar1 = *(int *)this;
    uVar2 = FUN_00407d20(*(byte **)((int)this + 0xdc));
    (**(code **)(iVar1 + 0x144))(uVar2);
  }
  *(int *)((int)this + 0x180) = param_2;
  *(int *)((int)this + 0x174) = param_1;
  iVar1 = **(int **)((int)this + 0x168);
  *(undefined4 *)((int)this + 0xd0) = 0x14;
  (**(code **)(iVar1 + 0x158))(*(undefined4 *)((int)this + 4),0x13);
  (**(code **)(*(int *)this + 0x9c))();
  FUN_0047b980(s_Toolbar_raised_004c5abc);
  return;
}

