/* Tibere.exe 004253b0 FUN_004253b0 | reconstructed */

void __fastcall FUN_004253b0(int *param_1)

{
  undefined4 uVar1;
  char cVar2;
  int *piVar3;
  
  FUN_004713e0(param_1);
  piVar3 = FUN_00471aa0(param_1,&DAT_004c0b44,DAT_004ca884);
  param_1[0x22] = (int)piVar3;
  piVar3 = FUN_00471aa0(param_1,s_RedBerries_004c1c48,DAT_004ca884);
  param_1[0x23] = (int)piVar3;
  piVar3 = FUN_00471aa0(param_1,s_BlueBerries_004c175c,DAT_004ca884);
  param_1[0x24] = (int)piVar3;
  uVar1 = DAT_004ccd18;
  piVar3 = (int *)FUN_00471a60(param_1,s_PlantPoly_004c387c);
  if (piVar3 != (int *)0x0) {
    cVar2 = (**(code **)(*piVar3 + 0x1c))(uVar1);
    if (cVar2 == '\0') {
      piVar3 = (int *)0x0;
    }
  }
  param_1[0x25] = (int)piVar3;
  piVar3 = FUN_00471aa0(param_1,s_PlantAnim_004c3870,DAT_004ca884);
  param_1[0x26] = (int)piVar3;
  uVar1 = DAT_004ccd18;
  piVar3 = (int *)FUN_00471a60(param_1,s_HangingLightPoly_004c385c);
  if (piVar3 != (int *)0x0) {
    cVar2 = (**(code **)(*piVar3 + 0x1c))(uVar1);
    if (cVar2 == '\0') {
      piVar3 = (int *)0x0;
    }
  }
  param_1[0x27] = (int)piVar3;
  piVar3 = FUN_00471aa0(param_1,s_HangingLightAnim_004c3848,DAT_004ca884);
  param_1[0x28] = (int)piVar3;
  uVar1 = DAT_004ccd18;
  piVar3 = (int *)FUN_00471a60(param_1,s_RugPoly_004c3840);
  if (piVar3 != (int *)0x0) {
    cVar2 = (**(code **)(*piVar3 + 0x1c))(uVar1);
    if (cVar2 == '\0') {
      piVar3 = (int *)0x0;
    }
  }
  param_1[0x29] = (int)piVar3;
  piVar3 = FUN_00471aa0(param_1,s_RugAnim_004c3838,DAT_004ca884);
  param_1[0x2a] = (int)piVar3;
  return;
}

