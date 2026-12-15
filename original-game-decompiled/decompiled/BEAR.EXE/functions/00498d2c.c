/* BEAR.EXE 00498d2c FUN_00498d2c | reconstructed */

void __fastcall FUN_00498d2c(int param_1,int *param_2)

{
  undefined1 uVar1;
  uint uVar2;
  
  if (*(int *)(param_1 + 0x30) != 0) {
    uVar1 = *(undefined1 *)(param_1 + 0x30);
    uVar2 = *(int *)(param_1 + 0x30) + 1;
    *(uint *)(param_1 + 0x30) = uVar2;
    *(undefined1 *)(param_1 + 0x34) = uVar1;
    FUN_004968b6((undefined4 *)*param_2,(undefined4 *)(param_1 + 0x34),uVar2);
    *param_2 = *param_2 + *(int *)(param_1 + 0x30);
    *(undefined4 *)(param_1 + 0x30) = 0;
  }
  return;
}

