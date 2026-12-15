/* BEAR.EXE 00407090 FUN_00407090 | reconstructed */

void __thiscall FUN_00407090(void *this,undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  if (DAT_004d1ad0 != (int *)0x0) {
    (**(code **)(*DAT_004d1ad0 + 0x148))();
  }
  *(undefined4 *)((int)this + 0x178) = param_1;
  *(undefined4 *)((int)this + 0x184) = param_2;
  iVar1 = **(int **)((int)this + 0x16c);
  *(undefined4 *)((int)this + 0xd0) = 0x12;
  (**(code **)(iVar1 + 0x158))(*(undefined4 *)((int)this + 4),0x11);
  FUN_00406690((int)this);
  FUN_0047b980(s_Toolbar_lowered_004c5acc);
  return;
}

