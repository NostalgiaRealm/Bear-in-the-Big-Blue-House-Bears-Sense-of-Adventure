/* Tibere.exe 0042aaf0 FUN_0042aaf0 | reconstructed */

void __fastcall FUN_0042aaf0(int *param_1)

{
  undefined4 uVar1;
  char cVar2;
  int *piVar3;
  char *pcVar4;
  
  FUN_004713e0(param_1);
  piVar3 = FUN_00471aa0(param_1,&DAT_004c1d9c,DAT_004ca884);
  param_1[0x22] = (int)piVar3;
  piVar3 = FUN_00471aa0(param_1,&DAT_004c0b44,DAT_004ca884);
  param_1[0x23] = (int)piVar3;
  cVar2 = FUN_00403cb0(DAT_004ca728,s_Pennies_004c07a8);
  if (cVar2 == '\0') {
    cVar2 = FUN_00403cb0(DAT_004ca728,s_Shells_004c07a0);
    if (cVar2 == '\0') {
      cVar2 = FUN_00403cb0(DAT_004ca728,s_Sticks_004c0798);
      if (cVar2 != '\0') {
        piVar3 = FUN_00471aa0(param_1,s_Sticks_004c0798,DAT_004ca884);
        param_1[0x24] = (int)piVar3;
        param_1[0x3c] = (int)s_FillWithSticks_004c3f64;
        param_1[0x3e] = (int)s_MakeWallWithSticks_004c3f50;
      }
    }
    else {
      piVar3 = FUN_00471aa0(param_1,s_Shells_004c07a0,DAT_004ca884);
      param_1[0x24] = (int)piVar3;
      param_1[0x3c] = (int)s_FillWithShells_004c3f88;
      param_1[0x3e] = (int)s_MakeWallWithShells_004c3f74;
    }
  }
  else {
    piVar3 = FUN_00471aa0(param_1,s_Pennies_004c07a8,DAT_004ca884);
    param_1[0x24] = (int)piVar3;
    param_1[0x3c] = (int)s_FillWithPennies_004c3fac;
    param_1[0x3e] = (int)s_MakeWallWithPennies_004c3f98;
  }
  cVar2 = FUN_00403cb0(DAT_004ca728,&DAT_004c078c);
  if (cVar2 == '\0') {
    cVar2 = FUN_00403cb0(DAT_004ca728,&DAT_004c0790);
    if (cVar2 == '\0') {
      cVar2 = FUN_00403cb0(DAT_004ca728,&DAT_004c0788);
      if (cVar2 != '\0') {
        piVar3 = FUN_00471aa0(param_1,&DAT_004c0788,DAT_004ca884);
        param_1[0x25] = (int)piVar3;
        param_1[0x3d] = (int)s_FillWithTar_004c3f00;
        param_1[0x3f] = (int)s_CoverRoofWithTar_004c3eec;
      }
    }
    else {
      piVar3 = FUN_00471aa0(param_1,&DAT_004c0790,DAT_004ca884);
      param_1[0x25] = (int)piVar3;
      param_1[0x3d] = (int)s_FillWithClay_004c3f20;
      param_1[0x3f] = (int)s_CoverRoofWithClay_004c3f0c;
    }
  }
  else {
    piVar3 = FUN_00471aa0(param_1,&DAT_004c078c,DAT_004ca884);
    param_1[0x25] = (int)piVar3;
    param_1[0x3d] = (int)s_FillWithMud_004c3f44;
    param_1[0x3f] = (int)s_CoverRoofWithMud_004c3f30;
  }
  cVar2 = FUN_00403cb0(DAT_004ca728,s_Sandpaper_004c0770);
  if (cVar2 == '\0') {
    cVar2 = FUN_00403cb0(DAT_004ca728,s_NailFile_004c077c);
    if (cVar2 == '\0') {
      cVar2 = FUN_00403cb0(DAT_004ca728,s_DishPad_004c0768);
      if (cVar2 == '\0') goto LAB_0042ad2d;
      pcVar4 = s_DishPad_004c0768;
    }
    else {
      pcVar4 = s_NailFile_004c077c;
    }
  }
  else {
    pcVar4 = s_Sandpaper_004c0770;
  }
  piVar3 = FUN_00471aa0(param_1,pcVar4,DAT_004ca884);
  param_1[0x26] = (int)piVar3;
LAB_0042ad2d:
  piVar3 = FUN_00471aa0(param_1,s_Wall1_004c3ee4,DAT_004ca884);
  param_1[0x27] = (int)piVar3;
  piVar3 = FUN_00471aa0(param_1,s_Wall2_004c3edc,DAT_004ca884);
  param_1[0x28] = (int)piVar3;
  piVar3 = FUN_00471aa0(param_1,s_Wall3_004c3ed4,DAT_004ca884);
  param_1[0x29] = (int)piVar3;
  uVar1 = DAT_004ccd18;
  piVar3 = (int *)FUN_00471a60(param_1,s_WallPoly1_004c3ec8);
  if (piVar3 != (int *)0x0) {
    cVar2 = (**(code **)(*piVar3 + 0x1c))(uVar1);
    if (cVar2 == '\0') {
      piVar3 = (int *)0x0;
    }
  }
  param_1[0x34] = (int)piVar3;
  uVar1 = DAT_004ccd18;
  piVar3 = (int *)FUN_00471a60(param_1,s_WallPoly2_004c3ebc);
  if (piVar3 != (int *)0x0) {
    cVar2 = (**(code **)(*piVar3 + 0x1c))(uVar1);
    if (cVar2 == '\0') {
      piVar3 = (int *)0x0;
    }
  }
  param_1[0x35] = (int)piVar3;
  uVar1 = DAT_004ccd18;
  piVar3 = (int *)FUN_00471a60(param_1,s_WallPoly3_004c3eb0);
  if (piVar3 != (int *)0x0) {
    cVar2 = (**(code **)(*piVar3 + 0x1c))(uVar1);
    if (cVar2 == '\0') {
      piVar3 = (int *)0x0;
    }
  }
  param_1[0x36] = (int)piVar3;
  piVar3 = FUN_00471aa0(param_1,s_Roof1_004c3ea8,DAT_004ca884);
  param_1[0x2a] = (int)piVar3;
  piVar3 = FUN_00471aa0(param_1,s_Roof2_004c3ea0,DAT_004ca884);
  param_1[0x2b] = (int)piVar3;
  piVar3 = FUN_00471aa0(param_1,s_Roof3_004c3e98,DAT_004ca884);
  param_1[0x2c] = (int)piVar3;
  piVar3 = FUN_00471aa0(param_1,s_Roof4_004c3e90,DAT_004ca884);
  param_1[0x2d] = (int)piVar3;
  uVar1 = DAT_004ccd18;
  piVar3 = (int *)FUN_00471a60(param_1,s_RoofPoly1_004c3e84);
  if (piVar3 != (int *)0x0) {
    cVar2 = (**(code **)(*piVar3 + 0x1c))(uVar1);
    if (cVar2 == '\0') {
      piVar3 = (int *)0x0;
    }
  }
  param_1[0x37] = (int)piVar3;
  uVar1 = DAT_004ccd18;
  piVar3 = (int *)FUN_00471a60(param_1,s_RoofPoly2_004c3e78);
  if (piVar3 != (int *)0x0) {
    cVar2 = (**(code **)(*piVar3 + 0x1c))(uVar1);
    if (cVar2 == '\0') {
      piVar3 = (int *)0x0;
    }
  }
  param_1[0x38] = (int)piVar3;
  uVar1 = DAT_004ccd18;
  piVar3 = (int *)FUN_00471a60(param_1,s_RoofPoly3_004c3e6c);
  if (piVar3 != (int *)0x0) {
    cVar2 = (**(code **)(*piVar3 + 0x1c))(uVar1);
    if (cVar2 == '\0') {
      piVar3 = (int *)0x0;
    }
  }
  param_1[0x39] = (int)piVar3;
  uVar1 = DAT_004ccd18;
  piVar3 = (int *)FUN_00471a60(param_1,s_RoofPoly4_004c3e60);
  if (piVar3 != (int *)0x0) {
    cVar2 = (**(code **)(*piVar3 + 0x1c))(uVar1);
    if (cVar2 == '\0') {
      piVar3 = (int *)0x0;
    }
  }
  param_1[0x3a] = (int)piVar3;
  piVar3 = FUN_00471aa0(param_1,s_Hairbrush_004c3e54,DAT_004ca884);
  param_1[0x2e] = (int)piVar3;
  piVar3 = FUN_00471aa0(param_1,s_Pillow_004c3e4c,DAT_004ca884);
  param_1[0x2f] = (int)piVar3;
  piVar3 = FUN_00471aa0(param_1,s_Scarf_004c3e44,DAT_004ca884);
  param_1[0x30] = (int)piVar3;
  piVar3 = FUN_00471aa0(param_1,s_Thread_004c3e3c,DAT_004ca884);
  param_1[0x31] = (int)piVar3;
  param_1[0x32] = param_1[0x26];
  uVar1 = DAT_004ccd18;
  piVar3 = (int *)FUN_00471a60(param_1,s_InsideHousePoly_004c3e2c);
  if (piVar3 != (int *)0x0) {
    cVar2 = (**(code **)(*piVar3 + 0x1c))(uVar1);
    if (cVar2 == '\0') {
      piVar3 = (int *)0x0;
    }
  }
  param_1[0x3b] = (int)piVar3;
  piVar3 = FUN_00471aa0(param_1,&DAT_004c0d68,DAT_004ca884);
  param_1[0x33] = (int)piVar3;
  FUN_0042b040((int)param_1);
  FUN_0042b0a0((int)param_1);
  FUN_0042b0f0((int)param_1);
  (**(code **)(*(int *)param_1[0x24] + 0x9c))();
  (**(code **)(*(int *)param_1[0x25] + 0x9c))();
  (**(code **)(*(int *)param_1[0x26] + 0x9c))();
  param_1[0x5c] = 0;
  return;
}

