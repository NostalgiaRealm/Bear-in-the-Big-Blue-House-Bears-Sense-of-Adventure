/* Tibere.exe 00416ff0 FUN_00416ff0 | reconstructed */

void __fastcall FUN_00416ff0(int *param_1)

{
  char cVar1;
  int *piVar2;
  
  FUN_004713e0(param_1);
  param_1[0x54] = 0;
  param_1[0x55] = 0;
  *(undefined1 *)(param_1 + 0x56) = 0;
  *(undefined1 *)((int)param_1 + 0x159) = 0;
  piVar2 = FUN_00471aa0(param_1,&DAT_004c0b44,DAT_004ca884);
  param_1[0x22] = (int)piVar2;
  piVar2 = FUN_00471aa0(param_1,&DAT_004c1d9c,DAT_004ca884);
  param_1[0x23] = (int)piVar2;
  piVar2 = FUN_00471aa0(param_1,&DAT_004c25b8,DAT_004ca884);
  param_1[0x24] = (int)piVar2;
  piVar2 = FUN_00471aa0(param_1,s_Shovel_004c25b0,DAT_004ca884);
  param_1[0x25] = (int)piVar2;
  piVar2 = FUN_00471aa0(param_1,&DAT_004c0d68,DAT_004ca884);
  param_1[0x26] = (int)piVar2;
  piVar2 = FUN_00471aa0(param_1,&DAT_004c211c,DAT_004ca884);
  param_1[0x27] = (int)piVar2;
  piVar2 = FUN_00471aa0(param_1,&DAT_004c0790,DAT_004ccd18);
  param_1[0x28] = (int)piVar2;
  piVar2 = FUN_00471aa0(param_1,&DAT_004c078c,DAT_004ccd18);
  param_1[0x29] = (int)piVar2;
  piVar2 = FUN_00471aa0(param_1,&DAT_004c0788,DAT_004ccd18);
  param_1[0x2a] = (int)piVar2;
  cVar1 = FUN_00403c80(DAT_004ca728,&DAT_004c0790);
  if (cVar1 != '\0') {
    param_1[0x36] = (int)s_NeedShovelForClay_004c259c;
    param_1[0x33] = (int)s_WithClay_004c2590;
    param_1[0x30] = (int)s_OneThirdFullOfClay_004c257c;
    param_1[0x31] = (int)s_TwoThirdsFullOfClay_004c2568;
    param_1[0x32] = (int)s_FullOfClay_004c255c;
    param_1[0x34] = (int)s_FoundClay_004c2550;
    param_1[0x35] = (int)&DAT_004c0790;
    param_1[0x2b] = param_1[0x28];
    param_1[0x2c] = param_1[0x29];
    param_1[0x2d] = param_1[0x2a];
    param_1[0x2e] = (int)s_WrongMud_004c2544;
    param_1[0x2f] = (int)s_WrongTar_004c2538;
    return;
  }
  cVar1 = FUN_00403c80(DAT_004ca728,&DAT_004c078c);
  if (cVar1 != '\0') {
    param_1[0x36] = (int)s_NeedShovelForMud_004c2524;
    param_1[0x33] = (int)s_WithMud_004c251c;
    param_1[0x30] = (int)s_OneThirdFullOfMud_004c2508;
    param_1[0x31] = (int)s_TwoThirdsFullOfMud_004c24f4;
    param_1[0x32] = (int)s_FullOfMud_004c24e8;
    param_1[0x34] = (int)s_FoundMud_004c24dc;
    param_1[0x35] = (int)&DAT_004c078c;
    param_1[0x2b] = param_1[0x29];
    param_1[0x2c] = param_1[0x28];
    param_1[0x2d] = param_1[0x2a];
    param_1[0x2e] = (int)s_WrongClay_004c24d0;
    param_1[0x2f] = (int)s_WrongTar_004c2538;
    return;
  }
  cVar1 = FUN_00403c80(DAT_004ca728,&DAT_004c0788);
  if (cVar1 != '\0') {
    param_1[0x36] = (int)s_NeedShovelForTar_004c24bc;
    param_1[0x33] = (int)s_WithTar_004c24b4;
    param_1[0x30] = (int)s_OneThirdFullOfTar_004c24a0;
    param_1[0x31] = (int)s_TwoThirdsFullOfTar_004c248c;
    param_1[0x32] = (int)s_FullOfTar_004c2480;
    param_1[0x34] = (int)s_FoundTar_004c2474;
    param_1[0x35] = (int)&DAT_004c0788;
    param_1[0x2b] = param_1[0x2a];
    param_1[0x2c] = param_1[0x29];
    param_1[0x2d] = param_1[0x28];
    param_1[0x2e] = (int)s_WrongMud_004c2544;
    param_1[0x2f] = (int)s_WrongClay_004c24d0;
  }
  return;
}

