/* BEAR.EXE 00483700 FUN_00483700 | reconstructed */

void __thiscall FUN_00483700(void *this,int param_1)

{
  if (*(ushort *)((int)this + 0xbc) == 0) {
    return;
  }
  if ((0 < param_1) && ((int)(uint)*(ushort *)((int)this + 0xbc) <= *(int *)((int)this + 0xcc))) {
    return;
  }
  if ((param_1 < 0) && (*(int *)((int)this + 0xcc) < 1)) {
    return;
  }
  if (param_1 < 1) {
    if (-1 < param_1) goto LAB_0048374c;
    *(int *)((int)this + 0xcc) = *(int *)((int)this + 0xcc) + -1;
  }
  FUN_0047a020((void *)((int)this + 0xb4),*(int *)((int)this + 0xcc));
LAB_0048374c:
  FUN_00481960(this,*(byte **)((int)this + 0xb8),'\0');
  return;
}

