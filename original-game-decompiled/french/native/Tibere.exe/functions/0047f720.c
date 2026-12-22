/* Tibere.exe 0047f720 FUN_0047f720 | reconstructed */

void __thiscall FUN_0047f720(void *this,char param_1)

{
  if (*(uint *)((int)this + 0xd4) == (uint)*(ushort *)((int)this + 0xc4)) {
    FUN_00476800((void *)((int)this + 0xbc),param_1);
  }
  else {
    FUN_00476830((void *)((int)this + 0xbc),param_1,*(uint *)((int)this + 0xd4));
  }
  *(int *)((int)this + 0xd4) = *(int *)((int)this + 0xd4) + 1;
  FUN_0047dcc0(this,*(byte **)((int)this + 0xc0),'\0');
  return;
}

