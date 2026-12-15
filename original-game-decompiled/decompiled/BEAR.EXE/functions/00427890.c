/* BEAR.EXE 00427890 FUN_00427890 | reconstructed */

void __fastcall FUN_00427890(int *param_1)

{
  undefined4 uVar1;
  char cVar2;
  int *piVar3;
  
  FUN_00474ef0(param_1);
  piVar3 = FUN_00475560(param_1,&DAT_004c5b4c,DAT_004cf7f8);
  param_1[0x22] = (int)piVar3;
  piVar3 = FUN_00475560(param_1,s_Tutter_004c67fc,DAT_004cf7f8);
  param_1[0x23] = (int)piVar3;
  piVar3 = FUN_00475560(param_1,s_PaintBrush_004c88fc,DAT_004cf7f8);
  param_1[0x24] = (int)piVar3;
  piVar3 = FUN_00475560(param_1,s_Cursor_004c5e10,DAT_004cf7f8);
  param_1[0x2b] = (int)piVar3;
  piVar3 = FUN_00475560(param_1,s_MixingDish_004c88f0,DAT_004cf7f8);
  param_1[0x2c] = (int)piVar3;
  piVar3 = FUN_00475560(param_1,s_MixingAnim_004c88e4,DAT_004cf7f8);
  param_1[0x2d] = (int)piVar3;
  piVar3 = FUN_00475560(param_1,&DAT_004c6778,DAT_004cf7f8);
  param_1[0x2e] = (int)piVar3;
  uVar1 = DAT_004d1ca8;
  piVar3 = (int *)FUN_00475520(param_1,&DAT_004c88dc);
  if (piVar3 != (int *)0x0) {
    cVar2 = (**(code **)(*piVar3 + 0x1c))(uVar1);
    if (cVar2 == '\0') {
      piVar3 = (int *)0x0;
    }
  }
  param_1[0x2f] = (int)piVar3;
  uVar1 = DAT_004d1ca8;
  piVar3 = (int *)FUN_00475520(param_1,s_DishClickablePoly_004c88c8);
  if (piVar3 != (int *)0x0) {
    cVar2 = (**(code **)(*piVar3 + 0x1c))(uVar1);
    if (cVar2 == '\0') {
      piVar3 = (int *)0x0;
    }
  }
  param_1[0x30] = (int)piVar3;
  uVar1 = DAT_004d1ca8;
  piVar3 = (int *)FUN_00475520(param_1,s_RedPaintPoly_004c88b8);
  if (piVar3 != (int *)0x0) {
    cVar2 = (**(code **)(*piVar3 + 0x1c))(uVar1);
    if (cVar2 == '\0') {
      piVar3 = (int *)0x0;
    }
  }
  param_1[0x28] = (int)piVar3;
  uVar1 = DAT_004d1ca8;
  piVar3 = (int *)FUN_00475520(param_1,s_BluePaintPoly_004c88a8);
  if (piVar3 != (int *)0x0) {
    cVar2 = (**(code **)(*piVar3 + 0x1c))(uVar1);
    if (cVar2 == '\0') {
      piVar3 = (int *)0x0;
    }
  }
  param_1[0x29] = (int)piVar3;
  uVar1 = DAT_004d1ca8;
  piVar3 = (int *)FUN_00475520(param_1,s_YellowPaintPoly_004c8898);
  if (piVar3 != (int *)0x0) {
    cVar2 = (**(code **)(*piVar3 + 0x1c))(uVar1);
    if (cVar2 == '\0') {
      piVar3 = (int *)0x0;
    }
  }
  param_1[0x2a] = (int)piVar3;
  param_1[0x4f] = 0;
  param_1[0x50] = (int)s_Empty_004c5a18;
  param_1[0x51] = 0;
  param_1[0x4e] = 0;
  return;
}

