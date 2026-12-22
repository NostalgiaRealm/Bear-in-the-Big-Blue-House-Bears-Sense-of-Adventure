/* Tibere.exe 00436f70 FUN_00436f70 | reconstructed */

void __fastcall FUN_00436f70(int *param_1)

{
  FUN_004019a0(param_1);
  FUN_0046b3d0(DAT_004caacc,0);
  FUN_0046b080(DAT_004caacc,0x6ad022);
  if (*(char *)((int)param_1 + 0x571) != '\0') {
    FUN_00437010(0);
    return;
  }
  if ((char)param_1[0x15d] != '\0') {
    FUN_00437010(param_1[0x158] + 2);
    return;
  }
  FUN_00437010(param_1[0x158] + 1);
  return;
}

