/* BEAR.EXE 0042b0f0 FUN_0042b0f0 | reconstructed */

void __fastcall FUN_0042b0f0(int *param_1)

{
  undefined4 uVar1;
  char cVar2;
  int *piVar3;
  
  FUN_00474ef0(param_1);
  param_1[0x4e] = 0;
  param_1[0x4f] = 0;
  piVar3 = FUN_00475560(param_1,&DAT_004c5b4c,DAT_004cf7f8);
  param_1[0x22] = (int)piVar3;
  piVar3 = FUN_00475560(param_1,s_Cinnamon_004c56cc,DAT_004cf7f8);
  param_1[0x24] = (int)piVar3;
  piVar3 = FUN_00475560(param_1,s_Cloves_004c56bc,DAT_004cf7f8);
  param_1[0x25] = (int)piVar3;
  piVar3 = FUN_00475560(param_1,s_Nutmeg_004c56c4,DAT_004cf7f8);
  param_1[0x26] = (int)piVar3;
  piVar3 = FUN_00475560(param_1,&DAT_004c6dac,DAT_004cf7f8);
  param_1[0x23] = (int)piVar3;
  piVar3 = FUN_00475560(param_1,s_Pestle_004c8cc8,DAT_004cf7f8);
  param_1[0x28] = (int)piVar3;
  piVar3 = FUN_00475560(param_1,s_SpiceJar_004c8cbc,DAT_004cf7f8);
  param_1[0x2a] = (int)piVar3;
  piVar3 = FUN_00475560(param_1,s_Spoon_004c5d9c,DAT_004cf7f8);
  param_1[0x29] = (int)piVar3;
  uVar1 = DAT_004d1ca8;
  piVar3 = (int *)FUN_00475520(param_1,s_Mortar_004c8cb4);
  if (piVar3 != (int *)0x0) {
    cVar2 = (**(code **)(*piVar3 + 0x1c))(uVar1);
    if (cVar2 == '\0') {
      piVar3 = (int *)0x0;
    }
  }
  param_1[0x31] = (int)piVar3;
  piVar3 = FUN_00475560(param_1,&DAT_004c5d70,DAT_004cf7f8);
  param_1[0x2b] = (int)piVar3;
  piVar3 = FUN_00475560(param_1,s_Background_004c6c20,DAT_004cf7f8);
  param_1[0x2c] = (int)piVar3;
  param_1[0x27] = 0;
  cVar2 = FUN_00407520(s_Cinnamon_004c56cc);
  if (cVar2 != '\0') {
    param_1[0x2d] = (int)s_OnCursorWithCinnamon_004c8c9c;
    param_1[0x27] = param_1[0x24];
    param_1[0x2f] = (int)s_EmptyCinnamon_004c8c8c;
    param_1[0x2e] = (int)s_FullOfCinnamon_004c8c7c;
    param_1[0x30] = (int)s_CinnamonSmell_004c8c6c;
    return;
  }
  cVar2 = FUN_00407520(s_Cloves_004c56bc);
  if (cVar2 != '\0') {
    param_1[0x2d] = (int)s_OnCursorWithCloves_004c8c58;
    param_1[0x27] = param_1[0x25];
    param_1[0x2f] = (int)s_EmptyCloves_004c8c4c;
    param_1[0x2e] = (int)s_FullOfCloves_004c8c3c;
    param_1[0x30] = (int)s_CloveSmell_004c8c30;
    return;
  }
  cVar2 = FUN_00407520(s_Nutmeg_004c56c4);
  if (cVar2 != '\0') {
    param_1[0x2d] = (int)s_OnCursorWithNutmeg_004c8c1c;
    param_1[0x27] = param_1[0x26];
    param_1[0x2f] = (int)s_EmptyNutmeg_004c8c10;
    param_1[0x2e] = (int)s_FullOfNutmeg_004c8c00;
    param_1[0x30] = (int)s_NutmegSmell_004c8bf4;
  }
  return;
}

