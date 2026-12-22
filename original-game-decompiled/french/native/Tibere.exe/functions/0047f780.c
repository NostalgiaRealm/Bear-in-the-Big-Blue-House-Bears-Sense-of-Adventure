/* Tibere.exe 0047f780 FUN_0047f780 | reconstructed */

void __thiscall FUN_0047f780(void *this,int param_1)

{
  if (*(ushort *)((int)this + 0xc4) == 0) {
    return;
  }
  if ((0 < param_1) && ((int)(uint)*(ushort *)((int)this + 0xc4) <= *(int *)((int)this + 0xd4))) {
    return;
  }
  if ((param_1 < 0) && (*(int *)((int)this + 0xd4) < 1)) {
    return;
  }
  if (param_1 < 1) {
    if (-1 < param_1) goto LAB_0047f7cc;
    *(int *)((int)this + 0xd4) = *(int *)((int)this + 0xd4) + -1;
  }
  FUN_00476870((void *)((int)this + 0xbc),*(int *)((int)this + 0xd4));
LAB_0047f7cc:
  FUN_0047dcc0(this,*(byte **)((int)this + 0xc0),'\0');
  return;
}

