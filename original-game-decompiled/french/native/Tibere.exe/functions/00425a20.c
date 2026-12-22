/* Tibere.exe 00425a20 FUN_00425a20 | reconstructed */

void __fastcall FUN_00425a20(int *param_1)

{
  undefined4 uVar1;
  char cVar2;
  int *piVar3;
  
  FUN_004713e0(param_1);
  piVar3 = FUN_00471aa0(param_1,&DAT_004c0b44,DAT_004ca884);
  param_1[0x22] = (int)piVar3;
  piVar3 = FUN_00471aa0(param_1,s_Tutter_004c17ec,DAT_004ca884);
  param_1[0x23] = (int)piVar3;
  piVar3 = FUN_00471aa0(param_1,s_PaintBrush_004c3908,DAT_004ca884);
  param_1[0x24] = (int)piVar3;
  piVar3 = FUN_00471aa0(param_1,s_Cursor_004c0e08,DAT_004ca884);
  param_1[0x2b] = (int)piVar3;
  piVar3 = FUN_00471aa0(param_1,s_MixingDish_004c38fc,DAT_004ca884);
  param_1[0x2c] = (int)piVar3;
  piVar3 = FUN_00471aa0(param_1,s_MixingAnim_004c38f0,DAT_004ca884);
  param_1[0x2d] = (int)piVar3;
  piVar3 = FUN_00471aa0(param_1,&DAT_004c1768,DAT_004ca884);
  param_1[0x2e] = (int)piVar3;
  uVar1 = DAT_004ccd18;
  piVar3 = (int *)FUN_00471a60(param_1,&DAT_004c38e8);
  if (piVar3 != (int *)0x0) {
    cVar2 = (**(code **)(*piVar3 + 0x1c))(uVar1);
    if (cVar2 == '\0') {
      piVar3 = (int *)0x0;
    }
  }
  param_1[0x2f] = (int)piVar3;
  uVar1 = DAT_004ccd18;
  piVar3 = (int *)FUN_00471a60(param_1,s_DishClickablePoly_004c38d4);
  if (piVar3 != (int *)0x0) {
    cVar2 = (**(code **)(*piVar3 + 0x1c))(uVar1);
    if (cVar2 == '\0') {
      piVar3 = (int *)0x0;
    }
  }
  param_1[0x30] = (int)piVar3;
  uVar1 = DAT_004ccd18;
  piVar3 = (int *)FUN_00471a60(param_1,s_RedPaintPoly_004c38c4);
  if (piVar3 != (int *)0x0) {
    cVar2 = (**(code **)(*piVar3 + 0x1c))(uVar1);
    if (cVar2 == '\0') {
      piVar3 = (int *)0x0;
    }
  }
  param_1[0x28] = (int)piVar3;
  uVar1 = DAT_004ccd18;
  piVar3 = (int *)FUN_00471a60(param_1,s_BluePaintPoly_004c38b4);
  if (piVar3 != (int *)0x0) {
    cVar2 = (**(code **)(*piVar3 + 0x1c))(uVar1);
    if (cVar2 == '\0') {
      piVar3 = (int *)0x0;
    }
  }
  param_1[0x29] = (int)piVar3;
  uVar1 = DAT_004ccd18;
  piVar3 = (int *)FUN_00471a60(param_1,s_YellowPaintPoly_004c38a4);
  if (piVar3 != (int *)0x0) {
    cVar2 = (**(code **)(*piVar3 + 0x1c))(uVar1);
    if (cVar2 == '\0') {
      piVar3 = (int *)0x0;
    }
  }
  param_1[0x2a] = (int)piVar3;
  param_1[0x4f] = 0;
  param_1[0x50] = (int)s_Empty_004c0a10;
  param_1[0x51] = 0;
  param_1[0x4e] = 0;
  return;
}

