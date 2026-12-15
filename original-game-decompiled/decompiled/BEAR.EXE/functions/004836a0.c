/* BEAR.EXE 004836a0 FUN_004836a0 | reconstructed */

void __thiscall FUN_004836a0(void *this,char param_1)

{
  if (*(uint *)((int)this + 0xcc) == (uint)*(ushort *)((int)this + 0xbc)) {
    FUN_00479fb0((void *)((int)this + 0xb4),param_1);
  }
  else {
    FUN_00479fe0((void *)((int)this + 0xb4),param_1,*(uint *)((int)this + 0xcc));
  }
  *(int *)((int)this + 0xcc) = *(int *)((int)this + 0xcc) + 1;
  FUN_00481960(this,*(byte **)((int)this + 0xb8),'\0');
  return;
}

