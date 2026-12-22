/* Tibere.exe 004335d0 FUN_004335d0 | reconstructed */

void __fastcall FUN_004335d0(int *param_1)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  
  FUN_004713e0(param_1);
  piVar2 = FUN_00471aa0(param_1,&DAT_004c0b44,DAT_004ca884);
  param_1[0x22] = (int)piVar2;
  piVar2 = FUN_00471aa0(param_1,s_BlueBerries_004c175c,DAT_004ca884);
  param_1[0x27] = (int)piVar2;
  piVar2 = FUN_00471aa0(param_1,s_RedBerries_004c1c48,DAT_004ca884);
  param_1[0x28] = (int)piVar2;
  uVar4 = DAT_004ccd18;
  piVar2 = (int *)FUN_00471a60(param_1,s_TowelPoly_004c4c84);
  if (piVar2 != (int *)0x0) {
    cVar1 = (**(code **)(*piVar2 + 0x1c))(uVar4);
    if (cVar1 == '\0') {
      piVar2 = (int *)0x0;
    }
  }
  param_1[0x29] = (int)piVar2;
  piVar2 = FUN_00471aa0(param_1,s_TowelAnim_004c4c78,DAT_004ca884);
  param_1[0x2a] = (int)piVar2;
  uVar4 = DAT_004ccd18;
  piVar2 = (int *)FUN_00471a60(param_1,s_ToiletPoly_004c4c6c);
  if (piVar2 != (int *)0x0) {
    cVar1 = (**(code **)(*piVar2 + 0x1c))(uVar4);
    if (cVar1 == '\0') {
      piVar2 = (int *)0x0;
    }
  }
  param_1[0x2b] = (int)piVar2;
  piVar2 = FUN_00471aa0(param_1,s_ToiletAnim_004c4c60,DAT_004ca884);
  param_1[0x2c] = (int)piVar2;
  uVar4 = DAT_004ccd18;
  piVar2 = (int *)FUN_00471a60(param_1,s_TubPoly_004c4c58);
  if (piVar2 != (int *)0x0) {
    cVar1 = (**(code **)(*piVar2 + 0x1c))(uVar4);
    if (cVar1 == '\0') {
      piVar2 = (int *)0x0;
    }
  }
  param_1[0x2d] = (int)piVar2;
  piVar2 = FUN_00471aa0(param_1,s_TubAnim_004c4c50,DAT_004ca884);
  param_1[0x2e] = (int)piVar2;
  uVar4 = DAT_004ccd18;
  piVar2 = (int *)FUN_00471a60(param_1,s_TreeloPoly_004c4c44);
  if (piVar2 != (int *)0x0) {
    cVar1 = (**(code **)(*piVar2 + 0x1c))(uVar4);
    if (cVar1 == '\0') {
      piVar2 = (int *)0x0;
    }
  }
  param_1[0x2f] = (int)piVar2;
  piVar2 = FUN_00471aa0(param_1,s_Treelo_004c1f1c,DAT_004ca884);
  param_1[0x30] = (int)piVar2;
  piVar2 = FUN_00471aa0(param_1,s_Cabinet_004c2d68,DAT_004ca884);
  param_1[0x23] = (int)piVar2;
  uVar4 = DAT_004ccb38;
  piVar2 = (int *)FUN_00471a60(param_1,s_SqueakyToysDoor_004c4c34);
  if (piVar2 != (int *)0x0) {
    cVar1 = (**(code **)(*piVar2 + 0x1c))(uVar4);
    if (cVar1 == '\0') {
      piVar2 = (int *)0x0;
    }
  }
  param_1[0x25] = (int)piVar2;
  piVar2 = FUN_00471aa0(param_1,s_PailAndShovel_004c09f8,DAT_004ca884);
  param_1[0x24] = (int)piVar2;
  uVar4 = DAT_004ccb38;
  piVar2 = (int *)FUN_00471a60(param_1,s_PailAndShovelDoor_004c4c20);
  if (piVar2 != (int *)0x0) {
    cVar1 = (**(code **)(*piVar2 + 0x1c))(uVar4);
    if (cVar1 == '\0') {
      piVar2 = (int *)0x0;
    }
  }
  param_1[0x26] = (int)piVar2;
  cVar1 = FUN_00406dc0(s_NailFile_004c077c);
  if (cVar1 == '\0') {
    cVar1 = FUN_00406dc0(s_Sandpaper_004c0770);
    if (cVar1 == '\0') {
      cVar1 = FUN_00406dc0(s_DishPad_004c0768);
      if (cVar1 == '\0') goto LAB_00433808;
    }
  }
  (**(code **)(*(int *)param_1[0x23] + 0x9c))();
LAB_00433808:
  cVar1 = FUN_00406dc0(&DAT_004c0734);
  if (cVar1 == '\0') {
    cVar1 = FUN_00406dc0(&DAT_004c072c);
    if (cVar1 == '\0') {
      cVar1 = FUN_00406dc0(&DAT_004c0728);
      if (cVar1 == '\0') {
        (**(code **)(*(int *)param_1[0x25] + 0x134))(0);
      }
    }
  }
  iVar3 = FUN_004038c0((int)DAT_004ca728);
  if (iVar3 == 2) {
    uVar4 = FUN_00403af0(DAT_004ca728,(byte *)s_PailAndShovel_004c09f8);
    if ((char)uVar4 == '\0') {
      (**(code **)(*(int *)param_1[0x24] + 0x9c))();
      return;
    }
  }
  (**(code **)(*(int *)param_1[0x26] + 0x134))(0);
  return;
}

