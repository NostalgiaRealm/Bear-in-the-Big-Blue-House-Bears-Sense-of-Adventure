/* Tibere.exe 00426770 FUN_00426770 | reconstructed */

void __fastcall FUN_00426770(int *param_1)

{
  char cVar1;
  int *piVar2;
  
  FUN_004713e0(param_1);
  param_1[0x66] = 3;
  param_1[100] = 0;
  param_1[0x65] = 0;
  param_1[0x67] = 0;
  param_1[0x68] = 0;
  param_1[0x6b] = 1000;
  param_1[0x69] = 500;
  param_1[0x6a] = 500;
  piVar2 = FUN_00471aa0(param_1,&DAT_004c0b44,DAT_004ca884);
  param_1[0x22] = (int)piVar2;
  piVar2 = FUN_00471aa0(param_1,s_Credenza_004c39b0,DAT_004ca884);
  param_1[0x23] = (int)piVar2;
  piVar2 = FUN_00471aa0(param_1,&DAT_004c0d68,DAT_004ca884);
  param_1[0x24] = (int)piVar2;
  piVar2 = FUN_00471aa0(param_1,s_Glass_004c0758,DAT_004ca884);
  param_1[0x25] = (int)piVar2;
  piVar2 = FUN_00471aa0(param_1,&DAT_004c0754,DAT_004ca884);
  param_1[0x26] = (int)piVar2;
  piVar2 = FUN_00471aa0(param_1,s_TinCan_004c0760,DAT_004ca884);
  param_1[0x27] = (int)piVar2;
  piVar2 = FUN_00471aa0(param_1,s_Treelo_004c1f1c,DAT_004ca884);
  param_1[0x28] = (int)piVar2;
  piVar2 = FUN_00471aa0(param_1,s_Tutter_004c17ec,DAT_004ca884);
  param_1[0x29] = (int)piVar2;
  cVar1 = FUN_00403c80(DAT_004ca728,s_TinCan_004c0760);
  if (cVar1 != '\0') {
    param_1[0x2b] = (int)s_ShakeFromTinCan_004c39a0;
    param_1[0x2a] = param_1[0x27];
    return;
  }
  cVar1 = FUN_00403c80(DAT_004ca728,s_Glass_004c0758);
  if (cVar1 != '\0') {
    param_1[0x2b] = (int)s_ShakeFromGlass_004c3990;
    param_1[0x2a] = param_1[0x25];
    return;
  }
  cVar1 = FUN_00403c80(DAT_004ca728,&DAT_004c0754);
  if (cVar1 != '\0') {
    param_1[0x2b] = (int)s_ShakeFromPot_004c3980;
    param_1[0x2a] = param_1[0x26];
  }
  return;
}

