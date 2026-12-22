/* Tibere.exe 004649f0 FUN_004649f0 | reconstructed */

uint __thiscall FUN_004649f0(void *this,undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  uint in_EAX;
  
  iVar1 = *(int *)((int)this + 0x10);
  while (iVar1 = iVar1 + -1, -1 < iVar1) {
    in_EAX = *(uint *)((int)this + 0x18);
    piVar2 = *(int **)(in_EAX + iVar1 * 4);
    if (piVar2 == (int *)0x0) break;
    in_EAX = (**(code **)(*piVar2 + 0x3c))(param_1);
  }
  return in_EAX & 0xffffff00;
}

