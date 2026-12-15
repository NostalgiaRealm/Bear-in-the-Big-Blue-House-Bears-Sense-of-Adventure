/* BEAR.EXE 0041b650 FUN_0041b650 | reconstructed */

void __fastcall FUN_0041b650(int *param_1)

{
  if ((param_1[0x26] < 100) && (*(short *)(param_1[0x4b3] + 0xbc) != 0)) {
    FUN_00479f50((void *)(param_1[0x4b3] + 0xb4),&DAT_004c79e0);
    FUN_0047a310(DAT_004cf698 + 2,param_1[0x4b3] + 0xb4);
    DAT_004cf698[0xa3] = param_1[0x2d];
    DAT_004cf698[0xa4] = param_1[0x2c];
    FUN_00404540(DAT_004cf698);
  }
  FUN_00401e30(param_1);
  return;
}

