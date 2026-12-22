/* Tibere.exe 00494619 FUN_00494619 | reconstructed */

void __fastcall FUN_00494619(int param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = *(int *)(param_1 + 0x10);
  while (iVar2 != 0) {
    if (*(int *)(param_1 + 4) != 0) {
      **(undefined1 **)(param_1 + 8) = *(undefined1 *)(param_1 + 0xc);
      *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
      *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + -1;
    }
    uVar3 = *(uint *)(param_1 + 0x10);
    *(uint *)(param_1 + 0xc) = *(uint *)(param_1 + 0xc) >> 8;
    if (8 < uVar3) {
      uVar3 = 8;
    }
    piVar1 = (int *)(param_1 + 0x10);
    *piVar1 = *piVar1 - uVar3;
    iVar2 = *piVar1;
  }
  return;
}

