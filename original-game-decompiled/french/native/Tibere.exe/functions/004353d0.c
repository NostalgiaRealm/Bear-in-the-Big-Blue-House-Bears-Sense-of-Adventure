/* Tibere.exe 004353d0 FUN_004353d0 | reconstructed */

void __fastcall FUN_004353d0(int *param_1)

{
  undefined4 uVar1;
  char cVar2;
  int *piVar3;
  
  FUN_004713e0(param_1);
  piVar3 = FUN_00471aa0(param_1,&DAT_004c0b44,DAT_004ca884);
  param_1[0x22] = (int)piVar3;
  piVar3 = FUN_00471aa0(param_1,s_Honey_004c0720,DAT_004ca884);
  param_1[0x23] = (int)piVar3;
  piVar3 = FUN_00471aa0(param_1,s_Applesauce_004c0714,DAT_004ca884);
  param_1[0x25] = (int)piVar3;
  piVar3 = FUN_00471aa0(param_1,s_StrawberryJam_004c0704,DAT_004ca884);
  param_1[0x24] = (int)piVar3;
  uVar1 = DAT_004ccd18;
  piVar3 = (int *)FUN_00471a60(param_1,s_CloudsPoly_004c4e6c);
  if (piVar3 != (int *)0x0) {
    cVar2 = (**(code **)(*piVar3 + 0x1c))(uVar1);
    if (cVar2 == '\0') {
      piVar3 = (int *)0x0;
    }
  }
  param_1[0x26] = (int)piVar3;
  piVar3 = FUN_00471aa0(param_1,s_CloudsAnim_004c4e60,DAT_004ca884);
  param_1[0x27] = (int)piVar3;
  uVar1 = DAT_004ccd18;
  piVar3 = (int *)FUN_00471a60(param_1,s_GlassDoorPoly_004c4e50);
  if (piVar3 != (int *)0x0) {
    cVar2 = (**(code **)(*piVar3 + 0x1c))(uVar1);
    if (cVar2 == '\0') {
      piVar3 = (int *)0x0;
    }
  }
  param_1[0x28] = (int)piVar3;
  piVar3 = FUN_00471aa0(param_1,s_GlassDoorAnim_004c4e40,DAT_004ca884);
  param_1[0x29] = (int)piVar3;
  return;
}

