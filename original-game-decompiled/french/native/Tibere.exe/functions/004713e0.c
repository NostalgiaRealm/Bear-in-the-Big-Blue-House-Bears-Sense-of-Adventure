/* Tibere.exe 004713e0 FUN_004713e0 | reconstructed */

void __fastcall FUN_004713e0(int *param_1)

{
  FUN_0046cfe0(DAT_004caacc,param_1,0);
  if (param_1[1] == 0) {
    FUN_0046a080((void *)((int)DAT_004caacc + 0x1944),(int)param_1);
  }
  (**(code **)(*param_1 + 0xa8))();
  *(undefined1 *)(param_1 + 0x18) = 1;
  DAT_004ccb48 = param_1;
  return;
}

