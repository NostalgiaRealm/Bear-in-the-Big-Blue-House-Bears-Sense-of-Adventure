/* KAHELP.EXE 00402c90 FUN_00402c90 | reconstructed */

void __fastcall FUN_00402c90(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  iVar1 = *(int *)(param_1 + 4);
  while (iVar1 != 0) {
    uVar3 = FUN_00402ba0(*(int *)(param_1 + 4));
    puVar2 = *(undefined4 **)(param_1 + 4);
    *(undefined4 *)(param_1 + 8) = uVar3;
    if (puVar2 != (undefined4 *)0x0) {
      FUN_00402b60(puVar2);
      FUN_00403240((undefined *)puVar2);
    }
    iVar1 = *(int *)(param_1 + 8);
    *(int *)(param_1 + 4) = iVar1;
  }
  return;
}

