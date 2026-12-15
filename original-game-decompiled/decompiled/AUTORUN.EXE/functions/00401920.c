/* AUTORUN.EXE 00401920 FUN_00401920 | reconstructed */

void __thiscall FUN_00401920(void *this)

{
  SHORT SVar1;
  void *this_00;
  ushort uVar2;
  undefined4 in_stack_00000010;
  tagPOINT local_8;
  
  GetCursorPos(&local_8);
  if (*(int *)((int)this + 0xd4) == 0) {
    uVar2 = (ushort)((uint)in_stack_00000010 >> 0x10);
    this_00 = (void *)FUN_00402770((int)this);
    FUN_00406250(this_00,(ushort)in_stack_00000010,uVar2);
    return;
  }
  SVar1 = GetAsyncKeyState(2 - (uint)(*(int *)((int)this + 0xe0) != 1));
  if (-1 < SVar1) {
    *(undefined4 *)((int)this + 0xd4) = 0;
    return;
  }
  *(short *)((int)this + 0xc6) =
       *(short *)((int)this + 0xc6) + ((short)local_8.y - *(short *)((int)this + 0xdc));
  *(short *)((int)this + 0xc4) =
       *(short *)((int)this + 0xc4) + ((short)local_8.x - *(short *)((int)this + 0xd8));
  SetWindowPos(*(HWND *)((int)this + 0xc0),(HWND)0x0,(int)*(short *)((int)this + 0xc4),
               (int)*(short *)((int)this + 0xc6),(uint)*(ushort *)((int)this + 200),
               (uint)*(ushort *)((int)this + 0xca),0x40);
  *(LONG *)((int)this + 0xd8) = local_8.x;
  *(LONG *)((int)this + 0xdc) = local_8.y;
  return;
}

