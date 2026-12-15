/* BEAR.EXE 00471f60 FUN_00471f60 | reconstructed */

void __thiscall FUN_00471f60(void *this,undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = *(int **)((int)this + 0x18ac);
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)(**(code **)(*piVar2 + 4))(param_1);
  }
  if (piVar2 != (int *)0x0) {
    iVar1 = *(int *)((int)this + 0x18b0);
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
    (**(code **)(*piVar2 + 0x14))((int *)((int)this + 0x18ac),param_1);
  }
  return;
}

