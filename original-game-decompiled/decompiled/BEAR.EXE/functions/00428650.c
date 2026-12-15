/* BEAR.EXE 00428650 FUN_00428650 | reconstructed */

void __fastcall FUN_00428650(int *param_1)

{
  char cVar1;
  int *piVar2;
  
  FUN_00474ef0(param_1);
  param_1[0x66] = 3;
  param_1[100] = 0;
  param_1[0x65] = 0;
  param_1[0x67] = 0;
  param_1[0x68] = 0;
  param_1[0x6b] = 1000;
  param_1[0x69] = 500;
  param_1[0x6a] = 500;
  piVar2 = FUN_00475560(param_1,&DAT_004c5b4c,DAT_004cf7f8);
  param_1[0x22] = (int)piVar2;
  piVar2 = FUN_00475560(param_1,s_Credenza_004c89a4,DAT_004cf7f8);
  param_1[0x23] = (int)piVar2;
  piVar2 = FUN_00475560(param_1,&DAT_004c5d70,DAT_004cf7f8);
  param_1[0x24] = (int)piVar2;
  piVar2 = FUN_00475560(param_1,s_Glass_004c5760,DAT_004cf7f8);
  param_1[0x25] = (int)piVar2;
  piVar2 = FUN_00475560(param_1,&DAT_004c575c,DAT_004cf7f8);
  param_1[0x26] = (int)piVar2;
  piVar2 = FUN_00475560(param_1,s_TinCan_004c5768,DAT_004cf7f8);
  param_1[0x27] = (int)piVar2;
  piVar2 = FUN_00475560(param_1,s_Treelo_004c6f2c,DAT_004cf7f8);
  param_1[0x28] = (int)piVar2;
  piVar2 = FUN_00475560(param_1,s_Tutter_004c67fc,DAT_004cf7f8);
  param_1[0x29] = (int)piVar2;
  cVar1 = FUN_00404340(DAT_004cf698,s_TinCan_004c5768);
  if (cVar1 != '\0') {
    param_1[0x2b] = (int)s_ShakeFromTinCan_004c8994;
    param_1[0x2a] = param_1[0x27];
    return;
  }
  cVar1 = FUN_00404340(DAT_004cf698,s_Glass_004c5760);
  if (cVar1 != '\0') {
    param_1[0x2b] = (int)s_ShakeFromGlass_004c8984;
    param_1[0x2a] = param_1[0x25];
    return;
  }
  cVar1 = FUN_00404340(DAT_004cf698,&DAT_004c575c);
  if (cVar1 != '\0') {
    param_1[0x2b] = (int)s_ShakeFromPot_004c8974;
    param_1[0x2a] = param_1[0x26];
  }
  return;
}

