/* Tibere.exe 00437f20 FUN_00437f20 | reconstructed */

void __thiscall FUN_00437f20(void *this,char param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)((int)this + param_1 * 4 + 0x6d4);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x9c))();
  }
  FUN_00437910(this);
  *(undefined1 *)(param_1 + 0x575 + (int)this) = 1;
  return;
}

