/* BEAR.EXE 004359c0 FUN_004359c0 | reconstructed */

void __fastcall FUN_004359c0(int *param_1)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  
  FUN_00474ef0(param_1);
  piVar2 = FUN_00475560(param_1,&DAT_004c5b4c,DAT_004cf7f8);
  param_1[0x22] = (int)piVar2;
  piVar2 = FUN_00475560(param_1,s_BlueBerries_004c676c,DAT_004cf7f8);
  param_1[0x27] = (int)piVar2;
  piVar2 = FUN_00475560(param_1,s_RedBerries_004c6c58,DAT_004cf7f8);
  param_1[0x28] = (int)piVar2;
  uVar4 = DAT_004d1ca8;
  piVar2 = (int *)FUN_00475520(param_1,s_TowelPoly_004c9c78);
  if (piVar2 != (int *)0x0) {
    cVar1 = (**(code **)(*piVar2 + 0x1c))(uVar4);
    if (cVar1 == '\0') {
      piVar2 = (int *)0x0;
    }
  }
  param_1[0x29] = (int)piVar2;
  piVar2 = FUN_00475560(param_1,s_TowelAnim_004c9c6c,DAT_004cf7f8);
  param_1[0x2a] = (int)piVar2;
  uVar4 = DAT_004d1ca8;
  piVar2 = (int *)FUN_00475520(param_1,s_ToiletPoly_004c9c60);
  if (piVar2 != (int *)0x0) {
    cVar1 = (**(code **)(*piVar2 + 0x1c))(uVar4);
    if (cVar1 == '\0') {
      piVar2 = (int *)0x0;
    }
  }
  param_1[0x2b] = (int)piVar2;
  piVar2 = FUN_00475560(param_1,s_ToiletAnim_004c9c54,DAT_004cf7f8);
  param_1[0x2c] = (int)piVar2;
  uVar4 = DAT_004d1ca8;
  piVar2 = (int *)FUN_00475520(param_1,s_TubPoly_004c9c4c);
  if (piVar2 != (int *)0x0) {
    cVar1 = (**(code **)(*piVar2 + 0x1c))(uVar4);
    if (cVar1 == '\0') {
      piVar2 = (int *)0x0;
    }
  }
  param_1[0x2d] = (int)piVar2;
  piVar2 = FUN_00475560(param_1,s_TubAnim_004c9c44,DAT_004cf7f8);
  param_1[0x2e] = (int)piVar2;
  uVar4 = DAT_004d1ca8;
  piVar2 = (int *)FUN_00475520(param_1,s_TreeloPoly_004c9c38);
  if (piVar2 != (int *)0x0) {
    cVar1 = (**(code **)(*piVar2 + 0x1c))(uVar4);
    if (cVar1 == '\0') {
      piVar2 = (int *)0x0;
    }
  }
  param_1[0x2f] = (int)piVar2;
  piVar2 = FUN_00475560(param_1,s_Treelo_004c6f2c,DAT_004cf7f8);
  param_1[0x30] = (int)piVar2;
  piVar2 = FUN_00475560(param_1,s_Cabinet_004c7d5c,DAT_004cf7f8);
  param_1[0x23] = (int)piVar2;
  uVar4 = DAT_004d1ac0;
  piVar2 = (int *)FUN_00475520(param_1,s_SqueakyToysDoor_004c9c28);
  if (piVar2 != (int *)0x0) {
    cVar1 = (**(code **)(*piVar2 + 0x1c))(uVar4);
    if (cVar1 == '\0') {
      piVar2 = (int *)0x0;
    }
  }
  param_1[0x25] = (int)piVar2;
  piVar2 = FUN_00475560(param_1,s_PailAndShovel_004c5a00,DAT_004cf7f8);
  param_1[0x24] = (int)piVar2;
  uVar4 = DAT_004d1ac0;
  piVar2 = (int *)FUN_00475520(param_1,s_PailAndShovelDoor_004c9c14);
  if (piVar2 != (int *)0x0) {
    cVar1 = (**(code **)(*piVar2 + 0x1c))(uVar4);
    if (cVar1 == '\0') {
      piVar2 = (int *)0x0;
    }
  }
  param_1[0x26] = (int)piVar2;
  cVar1 = FUN_00407520(s_NailFile_004c5784);
  if (cVar1 == '\0') {
    cVar1 = FUN_00407520(s_Sandpaper_004c5778);
    if (cVar1 == '\0') {
      cVar1 = FUN_00407520(s_DishPad_004c5770);
      if (cVar1 == '\0') goto LAB_00435bf8;
    }
  }
  (**(code **)(*(int *)param_1[0x23] + 0x9c))();
LAB_00435bf8:
  cVar1 = FUN_00407520(&DAT_004c573c);
  if (cVar1 == '\0') {
    cVar1 = FUN_00407520(&DAT_004c5734);
    if (cVar1 == '\0') {
      cVar1 = FUN_00407520(&DAT_004c5730);
      if (cVar1 == '\0') {
        (**(code **)(*(int *)param_1[0x25] + 0x134))(0);
      }
    }
  }
  iVar3 = FUN_00403f70((int)DAT_004cf698);
  if (iVar3 == 2) {
    uVar4 = FUN_004041a0(DAT_004cf698,(byte *)s_PailAndShovel_004c5a00);
    if ((char)uVar4 == '\0') {
      (**(code **)(*(int *)param_1[0x24] + 0x9c))();
      return;
    }
  }
  (**(code **)(*(int *)param_1[0x26] + 0x134))(0);
  return;
}

