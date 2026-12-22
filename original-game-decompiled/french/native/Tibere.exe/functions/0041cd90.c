/* Tibere.exe 0041cd90 FUN_0041cd90 | reconstructed */

void __fastcall FUN_0041cd90(int *param_1)

{
  char cVar1;
  bool bVar2;
  int *piVar3;
  undefined4 uVar4;
  
  FUN_004713e0(param_1);
  piVar3 = FUN_00471aa0(param_1,&DAT_004c0b44,DAT_004ca884);
  param_1[0x22] = (int)piVar3;
  uVar4 = DAT_004ccb38;
  piVar3 = (int *)FUN_00471a60(param_1,s_DustyJarsDoor_004c2afc);
  if (piVar3 != (int *)0x0) {
    cVar1 = (**(code **)(*piVar3 + 0x1c))(uVar4);
    if (cVar1 == '\0') {
      piVar3 = (int *)0x0;
    }
  }
  param_1[0x23] = (int)piVar3;
  piVar3 = FUN_00471aa0(param_1,s_GemOverlay_004c2af0,DAT_004ca884);
  param_1[0x26] = (int)piVar3;
  uVar4 = DAT_004ccd18;
  piVar3 = (int *)FUN_00471a60(param_1,s_TrunkPoly_004c2ae4);
  if (piVar3 != (int *)0x0) {
    cVar1 = (**(code **)(*piVar3 + 0x1c))(uVar4);
    if (cVar1 == '\0') {
      piVar3 = (int *)0x0;
    }
  }
  param_1[0x27] = (int)piVar3;
  uVar4 = DAT_004ccd18;
  piVar3 = (int *)FUN_00471a60(param_1,s_BalconyDoor_004c2ad8);
  if (piVar3 != (int *)0x0) {
    cVar1 = (**(code **)(*piVar3 + 0x1c))(uVar4);
    if (cVar1 == '\0') {
      piVar3 = (int *)0x0;
    }
  }
  param_1[0x24] = (int)piVar3;
  piVar3 = FUN_00471aa0(param_1,s_BalconyDoorAnim_004c2ac8,DAT_004ca884);
  param_1[0x25] = (int)piVar3;
  piVar3 = FUN_00471aa0(param_1,s_RedBerries_004c1c48,DAT_004ca884);
  param_1[0x28] = (int)piVar3;
  piVar3 = FUN_00471aa0(param_1,s_GreenBerries_004c174c,DAT_004ca884);
  param_1[0x29] = (int)piVar3;
  uVar4 = DAT_004ccd18;
  piVar3 = (int *)FUN_00471a60(param_1,s_TelescopePoly_004c2ab8);
  if (piVar3 != (int *)0x0) {
    cVar1 = (**(code **)(*piVar3 + 0x1c))(uVar4);
    if (cVar1 == '\0') {
      piVar3 = (int *)0x0;
    }
  }
  param_1[0x2a] = (int)piVar3;
  piVar3 = FUN_00471aa0(param_1,s_TelescopeAnim_004c2aa8,DAT_004ca884);
  param_1[0x2b] = (int)piVar3;
  uVar4 = DAT_004ccd18;
  piVar3 = (int *)FUN_00471a60(param_1,s_BarrelPoly_004c2a9c);
  if (piVar3 != (int *)0x0) {
    cVar1 = (**(code **)(*piVar3 + 0x1c))(uVar4);
    if (cVar1 == '\0') {
      piVar3 = (int *)0x0;
    }
  }
  param_1[0x2c] = (int)piVar3;
  piVar3 = FUN_00471aa0(param_1,s_BarrelAnim_004c2a90,DAT_004ca884);
  param_1[0x2d] = (int)piVar3;
  uVar4 = DAT_004ccd18;
  piVar3 = (int *)FUN_00471a60(param_1,s_HangingScalePoly_004c2a7c);
  if (piVar3 != (int *)0x0) {
    cVar1 = (**(code **)(*piVar3 + 0x1c))(uVar4);
    if (cVar1 == '\0') {
      piVar3 = (int *)0x0;
    }
  }
  param_1[0x2e] = (int)piVar3;
  piVar3 = FUN_00471aa0(param_1,s_HangingScaleAnim_004c2a68,DAT_004ca884);
  param_1[0x2f] = (int)piVar3;
  uVar4 = DAT_004ccd18;
  piVar3 = (int *)FUN_00471a60(param_1,s_PipPoly_004c23a4);
  if (piVar3 != (int *)0x0) {
    cVar1 = (**(code **)(*piVar3 + 0x1c))(uVar4);
    if (cVar1 == '\0') {
      piVar3 = (int *)0x0;
    }
  }
  param_1[0x30] = (int)piVar3;
  piVar3 = FUN_00471aa0(param_1,&DAT_004c1394,DAT_004ca884);
  param_1[0x31] = (int)piVar3;
  uVar4 = DAT_004ccd18;
  piVar3 = (int *)FUN_00471a60(param_1,s_PopPoly_004c239c);
  if (piVar3 != (int *)0x0) {
    cVar1 = (**(code **)(*piVar3 + 0x1c))(uVar4);
    if (cVar1 == '\0') {
      piVar3 = (int *)0x0;
    }
  }
  param_1[0x32] = (int)piVar3;
  piVar3 = FUN_00471aa0(param_1,&DAT_004c1390,DAT_004ca884);
  param_1[0x33] = (int)piVar3;
  cVar1 = FUN_00406dc0(s_Pennies_004c07a8);
  if (cVar1 == '\0') {
    cVar1 = FUN_00406dc0(s_Shells_004c07a0);
    if (cVar1 == '\0') {
      cVar1 = FUN_00406dc0(s_Sticks_004c0798);
      if (cVar1 == '\0') {
        (**(code **)(*(int *)param_1[0x23] + 0x134))(0);
      }
    }
  }
  FUN_0047c840((void *)param_1[0x24],param_1[1],6);
  bVar2 = FUN_00476ae0(&DAT_004ccb10,(byte *)s_BalconyScreen_004c0408);
  if (bVar2) {
    uVar4 = FUN_00401a90(DAT_004ccb14);
    if ((char)uVar4 != '\0') {
      *(undefined1 *)(param_1 + 0x34) = 1;
      return;
    }
  }
  *(undefined1 *)(param_1 + 0x34) = 0;
  return;
}

