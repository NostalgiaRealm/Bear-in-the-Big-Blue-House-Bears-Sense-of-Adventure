/* AUTORUN.EXE 00401770 FUN_00401770 | reconstructed */

void __thiscall FUN_00401770(void *this)

{
  void *this_00;
  ushort uVar1;
  undefined4 in_stack_00000010;
  
  *(undefined4 *)((int)this + 0xd4) = 0;
  if (*(short *)((int)this + 0xe4) < 0) {
    uVar1 = (ushort)((uint)in_stack_00000010 >> 0x10);
    this_00 = (void *)FUN_00402770((int)this);
    FUN_00406380(this_00,(ushort)in_stack_00000010,uVar1);
    *(short *)((int)this + 0xe4) = *(short *)((int)this + 0xe4) + 1;
  }
  return;
}

