/* BEAR.EXE 00469940 FUN_00469940 | reconstructed */

void __fastcall FUN_00469940(int param_1)

{
  undefined4 uVar1;
  
  *(undefined1 *)(param_1 + 0x65) = 1;
  if (*(int *)(param_1 + 0x68) != 0) {
    FUN_0046fa70(DAT_004cfa48,*(int *)(param_1 + 0x68));
    *(undefined4 *)(param_1 + 0x68) = 0;
  }
  if (*(int *)(param_1 + 0x60) != 0) {
    uVar1 = FUN_0046f7e0(DAT_004cfa48,*(int *)(param_1 + 0x60));
    *(undefined4 *)(param_1 + 0x68) = uVar1;
  }
  return;
}

