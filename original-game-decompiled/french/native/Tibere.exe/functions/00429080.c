/* Tibere.exe 00429080 FUN_00429080 | reconstructed */

void __fastcall FUN_00429080(int *param_1)

{
  undefined4 uVar1;
  char cVar2;
  int *piVar3;
  
  FUN_004713e0(param_1);
  param_1[0x4e] = 0;
  param_1[0x4f] = 0;
  piVar3 = FUN_00471aa0(param_1,&DAT_004c0b44,DAT_004ca884);
  param_1[0x22] = (int)piVar3;
  piVar3 = FUN_00471aa0(param_1,s_Cinnamon_004c06c4,DAT_004ca884);
  param_1[0x24] = (int)piVar3;
  piVar3 = FUN_00471aa0(param_1,s_Cloves_004c06b4,DAT_004ca884);
  param_1[0x25] = (int)piVar3;
  piVar3 = FUN_00471aa0(param_1,s_Nutmeg_004c06bc,DAT_004ca884);
  param_1[0x26] = (int)piVar3;
  piVar3 = FUN_00471aa0(param_1,&DAT_004c1d9c,DAT_004ca884);
  param_1[0x23] = (int)piVar3;
  piVar3 = FUN_00471aa0(param_1,s_Pestle_004c3cd4,DAT_004ca884);
  param_1[0x28] = (int)piVar3;
  piVar3 = FUN_00471aa0(param_1,s_SpiceJar_004c3cc8,DAT_004ca884);
  param_1[0x2a] = (int)piVar3;
  piVar3 = FUN_00471aa0(param_1,s_Spoon_004c0d94,DAT_004ca884);
  param_1[0x29] = (int)piVar3;
  uVar1 = DAT_004ccd18;
  piVar3 = (int *)FUN_00471a60(param_1,s_Mortar_004c3cc0);
  if (piVar3 != (int *)0x0) {
    cVar2 = (**(code **)(*piVar3 + 0x1c))(uVar1);
    if (cVar2 == '\0') {
      piVar3 = (int *)0x0;
    }
  }
  param_1[0x31] = (int)piVar3;
  piVar3 = FUN_00471aa0(param_1,&DAT_004c0d68,DAT_004ca884);
  param_1[0x2b] = (int)piVar3;
  piVar3 = FUN_00471aa0(param_1,s_Background_004c1c10,DAT_004ca884);
  param_1[0x2c] = (int)piVar3;
  param_1[0x27] = 0;
  cVar2 = FUN_00406dc0(s_Cinnamon_004c06c4);
  if (cVar2 != '\0') {
    param_1[0x2d] = (int)s_OnCursorWithCinnamon_004c3ca8;
    param_1[0x27] = param_1[0x24];
    param_1[0x2f] = (int)s_EmptyCinnamon_004c3c98;
    param_1[0x2e] = (int)s_FullOfCinnamon_004c3c88;
    param_1[0x30] = (int)s_CinnamonSmell_004c3c78;
    return;
  }
  cVar2 = FUN_00406dc0(s_Cloves_004c06b4);
  if (cVar2 != '\0') {
    param_1[0x2d] = (int)s_OnCursorWithCloves_004c3c64;
    param_1[0x27] = param_1[0x25];
    param_1[0x2f] = (int)s_EmptyCloves_004c3c58;
    param_1[0x2e] = (int)s_FullOfCloves_004c3c48;
    param_1[0x30] = (int)s_CloveSmell_004c3c3c;
    return;
  }
  cVar2 = FUN_00406dc0(s_Nutmeg_004c06bc);
  if (cVar2 != '\0') {
    param_1[0x2d] = (int)s_OnCursorWithNutmeg_004c3c28;
    param_1[0x27] = param_1[0x26];
    param_1[0x2f] = (int)s_EmptyNutmeg_004c3c1c;
    param_1[0x2e] = (int)s_FullOfNutmeg_004c3c0c;
    param_1[0x30] = (int)s_NutmegSmell_004c3c00;
  }
  return;
}

