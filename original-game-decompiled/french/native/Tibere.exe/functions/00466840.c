/* Tibere.exe 00466840 FUN_00466840 | reconstructed */

void __fastcall FUN_00466840(int param_1)

{
  undefined4 uVar1;
  
  *(undefined1 *)(param_1 + 0x65) = 1;
  if (*(int *)(param_1 + 0x68) != 0) {
    FUN_0046b3d0(DAT_004caacc,*(int *)(param_1 + 0x68));
    *(undefined4 *)(param_1 + 0x68) = 0;
  }
  if (*(int *)(param_1 + 0x60) != 0) {
    uVar1 = FUN_0046b1a0(DAT_004caacc,*(int *)(param_1 + 0x60));
    *(undefined4 *)(param_1 + 0x68) = uVar1;
  }
  return;
}

