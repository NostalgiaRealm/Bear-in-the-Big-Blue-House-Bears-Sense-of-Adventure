/* BEAR.EXE 00418390 FUN_00418390 | reconstructed */

void __fastcall FUN_00418390(int *param_1)

{
  char cVar1;
  int *piVar2;
  
  FUN_00474ef0(param_1);
  param_1[0x54] = 0;
  param_1[0x55] = 0;
  *(undefined1 *)(param_1 + 0x56) = 0;
  *(undefined1 *)((int)param_1 + 0x159) = 0;
  piVar2 = FUN_00475560(param_1,&DAT_004c5b4c,DAT_004cf7f8);
  param_1[0x22] = (int)piVar2;
  piVar2 = FUN_00475560(param_1,&DAT_004c6dac,DAT_004cf7f8);
  param_1[0x23] = (int)piVar2;
  piVar2 = FUN_00475560(param_1,&DAT_004c75c8,DAT_004cf7f8);
  param_1[0x24] = (int)piVar2;
  piVar2 = FUN_00475560(param_1,s_Shovel_004c75c0,DAT_004cf7f8);
  param_1[0x25] = (int)piVar2;
  piVar2 = FUN_00475560(param_1,&DAT_004c5d70,DAT_004cf7f8);
  param_1[0x26] = (int)piVar2;
  piVar2 = FUN_00475560(param_1,&DAT_004c712c,DAT_004cf7f8);
  param_1[0x27] = (int)piVar2;
  piVar2 = FUN_00475560(param_1,&DAT_004c5798,DAT_004d1ca8);
  param_1[0x28] = (int)piVar2;
  piVar2 = FUN_00475560(param_1,&DAT_004c5794,DAT_004d1ca8);
  param_1[0x29] = (int)piVar2;
  piVar2 = FUN_00475560(param_1,&DAT_004c5790,DAT_004d1ca8);
  param_1[0x2a] = (int)piVar2;
  cVar1 = FUN_00404340(DAT_004cf698,&DAT_004c5798);
  if (cVar1 != '\0') {
    param_1[0x36] = (int)s_NeedShovelForClay_004c75ac;
    param_1[0x33] = (int)s_WithClay_004c75a0;
    param_1[0x30] = (int)s_OneThirdFullOfClay_004c758c;
    param_1[0x31] = (int)s_TwoThirdsFullOfClay_004c7578;
    param_1[0x32] = (int)s_FullOfClay_004c756c;
    param_1[0x34] = (int)s_FoundClay_004c7560;
    param_1[0x35] = (int)&DAT_004c5798;
    param_1[0x2b] = param_1[0x28];
    param_1[0x2c] = param_1[0x29];
    param_1[0x2d] = param_1[0x2a];
    param_1[0x2e] = (int)s_WrongMud_004c7554;
    param_1[0x2f] = (int)s_WrongTar_004c7548;
    return;
  }
  cVar1 = FUN_00404340(DAT_004cf698,&DAT_004c5794);
  if (cVar1 != '\0') {
    param_1[0x36] = (int)s_NeedShovelForMud_004c7534;
    param_1[0x33] = (int)s_WithMud_004c752c;
    param_1[0x30] = (int)s_OneThirdFullOfMud_004c7518;
    param_1[0x31] = (int)s_TwoThirdsFullOfMud_004c7504;
    param_1[0x32] = (int)s_FullOfMud_004c74f8;
    param_1[0x34] = (int)s_FoundMud_004c74ec;
    param_1[0x35] = (int)&DAT_004c5794;
    param_1[0x2b] = param_1[0x29];
    param_1[0x2c] = param_1[0x28];
    param_1[0x2d] = param_1[0x2a];
    param_1[0x2e] = (int)s_WrongClay_004c74e0;
    param_1[0x2f] = (int)s_WrongTar_004c7548;
    return;
  }
  cVar1 = FUN_00404340(DAT_004cf698,&DAT_004c5790);
  if (cVar1 != '\0') {
    param_1[0x36] = (int)s_NeedShovelForTar_004c74cc;
    param_1[0x33] = (int)s_WithTar_004c74c4;
    param_1[0x30] = (int)s_OneThirdFullOfTar_004c74b0;
    param_1[0x31] = (int)s_TwoThirdsFullOfTar_004c749c;
    param_1[0x32] = (int)s_FullOfTar_004c7490;
    param_1[0x34] = (int)s_FoundTar_004c7484;
    param_1[0x35] = (int)&DAT_004c5790;
    param_1[0x2b] = param_1[0x2a];
    param_1[0x2c] = param_1[0x29];
    param_1[0x2d] = param_1[0x28];
    param_1[0x2e] = (int)s_WrongMud_004c7554;
    param_1[0x2f] = (int)s_WrongClay_004c74e0;
  }
  return;
}

