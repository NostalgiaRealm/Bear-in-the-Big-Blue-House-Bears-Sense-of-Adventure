/* BEAR.EXE 0043a6a0 FUN_0043a6a0 | reconstructed */

void __thiscall FUN_0043a6a0(void *this,char param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)((int)this + param_1 * 4 + 0x6d4);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x9c))();
  }
  FUN_0043a0a0(this);
  *(undefined1 *)((int)this + param_1 + 0x575) = 1;
  return;
}

