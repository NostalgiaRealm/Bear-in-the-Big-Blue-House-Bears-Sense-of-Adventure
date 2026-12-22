/* Tibere.exe 00420fa0 FUN_00420fa0 | reconstructed */

void __thiscall FUN_00420fa0(void *this,int param_1)

{
  char cVar1;
  
  FUN_0047c840(*(void **)((int)this + 0xc4),*(undefined4 *)((int)this + 4),7);
  FUN_0047c840(*(void **)((int)this + 200),*(undefined4 *)((int)this + 4),7);
  FUN_0047c840(*(void **)((int)this + 0xcc),*(undefined4 *)((int)this + 4),7);
  FUN_0047c840(*(void **)((int)this + 0xd0),*(undefined4 *)((int)this + 4),7);
  FUN_0047c840(*(void **)((int)this + 0xd4),*(undefined4 *)((int)this + 4),7);
  FUN_0047c840(*(void **)((int)this + 0xd8),*(undefined4 *)((int)this + 4),7);
  FUN_0047c840(*(void **)((int)this + 0xdc),*(undefined4 *)((int)this + 4),7);
  FUN_0047c840(*(void **)((int)this + 0xe0),*(undefined4 *)((int)this + 4),7);
  cVar1 = *(char *)(param_1 + 0x188 + (int)this);
  *(char *)((int)this + 399) = cVar1;
  if (cVar1 != '\0') {
    if (*(int *)((int)this + 0x194) < 3) {
      *(int *)((int)this + 0x194) = *(int *)((int)this + 0x194) + 1;
      FUN_00420f40(this,5,*(undefined4 *)((int)this + 4),4);
    }
    FUN_0047c840(*(void **)((int)this + param_1 * 4 + 0xe4),*(undefined4 *)((int)this + 4),8);
    return;
  }
  FUN_00420f40(this,4,*(undefined4 *)((int)this + 4),8);
  return;
}

