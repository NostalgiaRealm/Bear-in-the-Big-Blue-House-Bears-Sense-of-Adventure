/* Tibere.exe 00419f70 FUN_00419f70 | reconstructed */

void __fastcall FUN_00419f70(int *param_1)

{
  if ((param_1[0x26] < 100) && (*(short *)(param_1[0x4b3] + 0xc4) != 0)) {
    FUN_004767a0((void *)(param_1[0x4b3] + 0xbc),&DAT_004c29ec);
    FUN_00476b20(DAT_004ca728 + 2,param_1[0x4b3] + 0xbc);
    DAT_004ca728[0xa3] = param_1[0x2d];
    DAT_004ca728[0xa4] = param_1[0x2c];
    FUN_00403e80(DAT_004ca728);
  }
  FUN_004019a0(param_1);
  return;
}

