/* Tibere.exe 00494c5a FUN_00494c5a | reconstructed */

void __thiscall FUN_00494c5a(void *this,int param_1,int param_2)

{
  uint uVar1;
  
  *(uint *)((int)this + 0xc) =
       *(uint *)((int)this + 0xc) | param_1 << ((byte)*(int *)((int)this + 0x10) & 0x1f);
  uVar1 = *(int *)((int)this + 0x10) + param_2;
  *(uint *)((int)this + 0x10) = uVar1;
  while (7 < uVar1) {
    if (*(int *)((int)this + 4) != 0) {
      **(undefined1 **)((int)this + 8) = *(undefined1 *)((int)this + 0xc);
      *(int *)((int)this + 8) = *(int *)((int)this + 8) + 1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + -1;
    }
    *(uint *)((int)this + 0xc) = *(uint *)((int)this + 0xc) >> 8;
    *(int *)((int)this + 0x10) = *(int *)((int)this + 0x10) + -8;
    uVar1 = *(uint *)((int)this + 0x10);
  }
  return;
}

