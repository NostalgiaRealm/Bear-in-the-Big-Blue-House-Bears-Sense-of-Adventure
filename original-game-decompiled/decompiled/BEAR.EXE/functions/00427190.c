/* BEAR.EXE 00427190 FUN_00427190 | reconstructed */

void __fastcall FUN_00427190(int *param_1)

{
  undefined4 uVar1;
  char cVar2;
  int *piVar3;
  
  FUN_00474ef0(param_1);
  piVar3 = FUN_00475560(param_1,&DAT_004c5b4c,DAT_004cf7f8);
  param_1[0x22] = (int)piVar3;
  piVar3 = FUN_00475560(param_1,s_RedBerries_004c6c58,DAT_004cf7f8);
  param_1[0x23] = (int)piVar3;
  piVar3 = FUN_00475560(param_1,s_BlueBerries_004c676c,DAT_004cf7f8);
  param_1[0x24] = (int)piVar3;
  uVar1 = DAT_004d1ca8;
  piVar3 = (int *)FUN_00475520(param_1,s_PlantPoly_004c8870);
  if (piVar3 != (int *)0x0) {
    cVar2 = (**(code **)(*piVar3 + 0x1c))(uVar1);
    if (cVar2 == '\0') {
      piVar3 = (int *)0x0;
    }
  }
  param_1[0x25] = (int)piVar3;
  piVar3 = FUN_00475560(param_1,s_PlantAnim_004c8864,DAT_004cf7f8);
  param_1[0x26] = (int)piVar3;
  uVar1 = DAT_004d1ca8;
  piVar3 = (int *)FUN_00475520(param_1,s_HangingLightPoly_004c8850);
  if (piVar3 != (int *)0x0) {
    cVar2 = (**(code **)(*piVar3 + 0x1c))(uVar1);
    if (cVar2 == '\0') {
      piVar3 = (int *)0x0;
    }
  }
  param_1[0x27] = (int)piVar3;
  piVar3 = FUN_00475560(param_1,s_HangingLightAnim_004c883c,DAT_004cf7f8);
  param_1[0x28] = (int)piVar3;
  uVar1 = DAT_004d1ca8;
  piVar3 = (int *)FUN_00475520(param_1,s_RugPoly_004c8834);
  if (piVar3 != (int *)0x0) {
    cVar2 = (**(code **)(*piVar3 + 0x1c))(uVar1);
    if (cVar2 == '\0') {
      piVar3 = (int *)0x0;
    }
  }
  param_1[0x29] = (int)piVar3;
  piVar3 = FUN_00475560(param_1,s_RugAnim_004c882c,DAT_004cf7f8);
  param_1[0x2a] = (int)piVar3;
  return;
}

