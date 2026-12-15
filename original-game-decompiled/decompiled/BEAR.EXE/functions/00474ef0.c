/* BEAR.EXE 00474ef0 FUN_00474ef0 | reconstructed */

void __fastcall FUN_00474ef0(int *param_1)

{
  FUN_00471ce0(DAT_004cfa48,param_1,0);
  if (param_1[1] == 0) {
    FUN_0046d3a0((void *)((int)DAT_004cfa48 + 0x1944),(int)param_1);
  }
  (**(code **)(*param_1 + 0xa8))();
  *(undefined1 *)(param_1 + 0x18) = 1;
  DAT_004d1ad0 = param_1;
  return;
}

