/* AUTORUN.EXE 00401700 FUN_00401700 | reconstructed */

void __thiscall FUN_00401700(void *this)

{
  void *this_00;
  int iVar1;
  ushort uVar2;
  undefined4 in_stack_00000010;
  tagPOINT local_8;
  
  uVar2 = (ushort)((uint)in_stack_00000010 >> 0x10);
  this_00 = (void *)FUN_00402770((int)this);
  iVar1 = FUN_00406320(this_00,(ushort)in_stack_00000010,uVar2);
  if (iVar1 == 0) {
    GetCursorPos(&local_8);
    *(LONG *)((int)this + 0xd8) = local_8.x;
    *(LONG *)((int)this + 0xdc) = local_8.y;
    *(undefined4 *)((int)this + 0xd4) = 1;
    iVar1 = GetSystemMetrics(0x17);
    *(int *)((int)this + 0xe0) = iVar1;
  }
  return;
}

