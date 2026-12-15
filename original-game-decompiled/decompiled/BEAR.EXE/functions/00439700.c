/* BEAR.EXE 00439700 FUN_00439700 | reconstructed */

void __fastcall FUN_00439700(int *param_1)

{
  FUN_00401e30(param_1);
  FUN_0046fa70(DAT_004cfa48,0);
  FUN_0046f580(DAT_004cfa48,0x6ad022);
  if (*(char *)((int)param_1 + 0x571) != '\0') {
    FUN_004397a0(0);
    return;
  }
  if ((char)param_1[0x15d] != '\0') {
    FUN_004397a0(param_1[0x158] + 2);
    return;
  }
  FUN_004397a0(param_1[0x158] + 1);
  return;
}

