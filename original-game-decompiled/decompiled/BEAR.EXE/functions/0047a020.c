/* BEAR.EXE 0047a020 FUN_0047a020 | reconstructed */

void __thiscall FUN_0047a020(void *this,int param_1)

{
  undefined1 *puVar1;
  
  if (param_1 < (int)(uint)*(ushort *)((int)this + 8)) {
    do {
      puVar1 = (undefined1 *)(*(int *)((int)this + 4) + param_1);
      param_1 = param_1 + 1;
      *puVar1 = puVar1[1];
    } while (param_1 < (int)(uint)*(ushort *)((int)this + 8));
  }
  *(short *)((int)this + 8) = *(short *)((int)this + 8) + -1;
  return;
}

