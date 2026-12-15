/* AUTORUN.EXE 00407110 FUN_00407110 | reconstructed */

void __fastcall FUN_00407110(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  iVar1 = *(int *)(param_1 + 4);
  while (iVar1 != 0) {
    uVar3 = FUN_00407020(*(int *)(param_1 + 4));
    puVar2 = *(undefined4 **)(param_1 + 4);
    *(undefined4 *)(param_1 + 8) = uVar3;
    if (puVar2 != (undefined4 *)0x0) {
      FUN_00406fe0(puVar2);
      FUN_004077f0(puVar2);
    }
    iVar1 = *(int *)(param_1 + 8);
    *(int *)(param_1 + 4) = iVar1;
  }
  return;
}

