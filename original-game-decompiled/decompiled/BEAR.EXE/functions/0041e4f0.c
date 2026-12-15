/* BEAR.EXE 0041e4f0 FUN_0041e4f0 | reconstructed */

void __fastcall FUN_0041e4f0(int *param_1)

{
  char cVar1;
  bool bVar2;
  int *piVar3;
  undefined4 uVar4;
  
  FUN_00474ef0(param_1);
  piVar3 = FUN_00475560(param_1,&DAT_004c5b4c,DAT_004cf7f8);
  param_1[0x22] = (int)piVar3;
  uVar4 = DAT_004d1ac0;
  piVar3 = (int *)FUN_00475520(param_1,s_DustyJarsDoor_004c7af0);
  if (piVar3 != (int *)0x0) {
    cVar1 = (**(code **)(*piVar3 + 0x1c))(uVar4);
    if (cVar1 == '\0') {
      piVar3 = (int *)0x0;
    }
  }
  param_1[0x23] = (int)piVar3;
  piVar3 = FUN_00475560(param_1,s_GemOverlay_004c7ae4,DAT_004cf7f8);
  param_1[0x26] = (int)piVar3;
  uVar4 = DAT_004d1ca8;
  piVar3 = (int *)FUN_00475520(param_1,s_TrunkPoly_004c7ad8);
  if (piVar3 != (int *)0x0) {
    cVar1 = (**(code **)(*piVar3 + 0x1c))(uVar4);
    if (cVar1 == '\0') {
      piVar3 = (int *)0x0;
    }
  }
  param_1[0x27] = (int)piVar3;
  uVar4 = DAT_004d1ca8;
  piVar3 = (int *)FUN_00475520(param_1,s_BalconyDoor_004c7acc);
  if (piVar3 != (int *)0x0) {
    cVar1 = (**(code **)(*piVar3 + 0x1c))(uVar4);
    if (cVar1 == '\0') {
      piVar3 = (int *)0x0;
    }
  }
  param_1[0x24] = (int)piVar3;
  piVar3 = FUN_00475560(param_1,s_BalconyDoorAnim_004c7abc,DAT_004cf7f8);
  param_1[0x25] = (int)piVar3;
  piVar3 = FUN_00475560(param_1,s_RedBerries_004c6c58,DAT_004cf7f8);
  param_1[0x28] = (int)piVar3;
  piVar3 = FUN_00475560(param_1,s_GreenBerries_004c675c,DAT_004cf7f8);
  param_1[0x29] = (int)piVar3;
  uVar4 = DAT_004d1ca8;
  piVar3 = (int *)FUN_00475520(param_1,s_TelescopePoly_004c7aac);
  if (piVar3 != (int *)0x0) {
    cVar1 = (**(code **)(*piVar3 + 0x1c))(uVar4);
    if (cVar1 == '\0') {
      piVar3 = (int *)0x0;
    }
  }
  param_1[0x2a] = (int)piVar3;
  piVar3 = FUN_00475560(param_1,s_TelescopeAnim_004c7a9c,DAT_004cf7f8);
  param_1[0x2b] = (int)piVar3;
  uVar4 = DAT_004d1ca8;
  piVar3 = (int *)FUN_00475520(param_1,s_BarrelPoly_004c7a90);
  if (piVar3 != (int *)0x0) {
    cVar1 = (**(code **)(*piVar3 + 0x1c))(uVar4);
    if (cVar1 == '\0') {
      piVar3 = (int *)0x0;
    }
  }
  param_1[0x2c] = (int)piVar3;
  piVar3 = FUN_00475560(param_1,s_BarrelAnim_004c7a84,DAT_004cf7f8);
  param_1[0x2d] = (int)piVar3;
  uVar4 = DAT_004d1ca8;
  piVar3 = (int *)FUN_00475520(param_1,s_HangingScalePoly_004c7a70);
  if (piVar3 != (int *)0x0) {
    cVar1 = (**(code **)(*piVar3 + 0x1c))(uVar4);
    if (cVar1 == '\0') {
      piVar3 = (int *)0x0;
    }
  }
  param_1[0x2e] = (int)piVar3;
  piVar3 = FUN_00475560(param_1,s_HangingScaleAnim_004c7a5c,DAT_004cf7f8);
  param_1[0x2f] = (int)piVar3;
  uVar4 = DAT_004d1ca8;
  piVar3 = (int *)FUN_00475520(param_1,s_PipPoly_004c73b4);
  if (piVar3 != (int *)0x0) {
    cVar1 = (**(code **)(*piVar3 + 0x1c))(uVar4);
    if (cVar1 == '\0') {
      piVar3 = (int *)0x0;
    }
  }
  param_1[0x30] = (int)piVar3;
  piVar3 = FUN_00475560(param_1,&DAT_004c63a4,DAT_004cf7f8);
  param_1[0x31] = (int)piVar3;
  uVar4 = DAT_004d1ca8;
  piVar3 = (int *)FUN_00475520(param_1,s_PopPoly_004c73ac);
  if (piVar3 != (int *)0x0) {
    cVar1 = (**(code **)(*piVar3 + 0x1c))(uVar4);
    if (cVar1 == '\0') {
      piVar3 = (int *)0x0;
    }
  }
  param_1[0x32] = (int)piVar3;
  piVar3 = FUN_00475560(param_1,&DAT_004c63a0,DAT_004cf7f8);
  param_1[0x33] = (int)piVar3;
  cVar1 = FUN_00407520(s_Pennies_004c57b0);
  if (cVar1 == '\0') {
    cVar1 = FUN_00407520(s_Shells_004c57a8);
    if (cVar1 == '\0') {
      cVar1 = FUN_00407520(s_Sticks_004c57a0);
      if (cVar1 == '\0') {
        (**(code **)(*(int *)param_1[0x23] + 0x134))(0);
      }
    }
  }
  FUN_00480470((void *)param_1[0x24],param_1[1],6);
  bVar2 = FUN_0047a2d0(&DAT_004d1a98,(byte *)s_BalconyScreen_004c5408);
  if (bVar2) {
    uVar4 = FUN_00401f20(DAT_004d1a9c);
    if ((char)uVar4 != '\0') {
      *(undefined1 *)(param_1 + 0x34) = 1;
      return;
    }
  }
  *(undefined1 *)(param_1 + 0x34) = 0;
  return;
}

