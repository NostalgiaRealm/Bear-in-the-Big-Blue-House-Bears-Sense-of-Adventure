/* Tibere.exe 0046d0b0 FUN_0046d0b0 | reconstructed */

void __thiscall FUN_0046d0b0(void *this,undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  
  if (*(int **)((int)this + 0x189c) == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)(**(code **)(**(int **)((int)this + 0x189c) + 4))(param_1);
  }
  if (piVar2 != (int *)0x0) {
    iVar1 = *(int *)((int)this + 0x18a0);
    param_1 = 1;
    for (; iVar1 != 0; iVar1 = *(int *)(iVar1 + 4)) {
      if (*(int **)(*(int *)(iVar1 + 8) + 4) == piVar2) {
        *(undefined1 *)(*(int *)(iVar1 + 8) + 0xc) = 1;
        param_1 = 0;
      }
      if (*(int **)(*(int *)(iVar1 + 8) + 8) == piVar2) {
        *(int *)(*(int *)(iVar1 + 8) + 8) = piVar2[1];
      }
    }
    (**(code **)(*piVar2 + 0x14))((int)this + 0x189c,param_1);
  }
  return;
}

