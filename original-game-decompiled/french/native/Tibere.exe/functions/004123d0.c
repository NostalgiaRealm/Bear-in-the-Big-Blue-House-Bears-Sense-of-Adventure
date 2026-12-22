/* Tibere.exe 004123d0 FUN_004123d0 | reconstructed */

void __thiscall FUN_004123d0(void *this,int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  if ((param_1 < 1) || (0xf < param_1)) {
    puVar1 = (undefined4 *)((int)this + 0xe8);
    iVar2 = 5;
    do {
      (**(code **)(*(int *)*puVar1 + 0x110))();
      (**(code **)(*(int *)*puVar1 + 0xa0))();
      puVar1 = puVar1 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
    return;
  }
  if (param_1 < 6) {
    if (param_1 < 0xb) {
      iVar2 = -1;
      goto LAB_0041241d;
    }
  }
  else if (param_1 < 0xb) {
    (**(code **)(**(int **)((int)this + param_1 * 4 + 0xd0) + 0x110))();
    (**(code **)(**(int **)((int)this + (param_1 + -6) * 4 + 0xe8) + 0xa0))();
    return;
  }
  iVar2 = -0xb;
LAB_0041241d:
  (**(code **)(**(int **)((int)this + (param_1 + iVar2) * 4 + 0xe8) + 0x9c))();
  (**(code **)(**(int **)((int)this + (param_1 + iVar2) * 4 + 0xe8) + 0x108))(0);
  return;
}

