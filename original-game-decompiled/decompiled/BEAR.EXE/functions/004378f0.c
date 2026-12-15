/* BEAR.EXE 004378f0 FUN_004378f0 | reconstructed */

void __fastcall FUN_004378f0(int *param_1)

{
  undefined4 uVar1;
  char cVar2;
  int *piVar3;
  
  FUN_00474ef0(param_1);
  piVar3 = FUN_00475560(param_1,&DAT_004c5b4c,DAT_004cf7f8);
  param_1[0x22] = (int)piVar3;
  piVar3 = FUN_00475560(param_1,s_Honey_004c5728,DAT_004cf7f8);
  param_1[0x23] = (int)piVar3;
  piVar3 = FUN_00475560(param_1,s_Applesauce_004c571c,DAT_004cf7f8);
  param_1[0x25] = (int)piVar3;
  piVar3 = FUN_00475560(param_1,s_StrawberryJam_004c570c,DAT_004cf7f8);
  param_1[0x24] = (int)piVar3;
  uVar1 = DAT_004d1ca8;
  piVar3 = (int *)FUN_00475520(param_1,s_CloudsPoly_004c9e60);
  if (piVar3 != (int *)0x0) {
    cVar2 = (**(code **)(*piVar3 + 0x1c))(uVar1);
    if (cVar2 == '\0') {
      piVar3 = (int *)0x0;
    }
  }
  param_1[0x26] = (int)piVar3;
  piVar3 = FUN_00475560(param_1,s_CloudsAnim_004c9e54,DAT_004cf7f8);
  param_1[0x27] = (int)piVar3;
  uVar1 = DAT_004d1ca8;
  piVar3 = (int *)FUN_00475520(param_1,s_GlassDoorPoly_004c9e44);
  if (piVar3 != (int *)0x0) {
    cVar2 = (**(code **)(*piVar3 + 0x1c))(uVar1);
    if (cVar2 == '\0') {
      piVar3 = (int *)0x0;
    }
  }
  param_1[0x28] = (int)piVar3;
  piVar3 = FUN_00475560(param_1,s_GlassDoorAnim_004c9e34,DAT_004cf7f8);
  param_1[0x29] = (int)piVar3;
  return;
}

