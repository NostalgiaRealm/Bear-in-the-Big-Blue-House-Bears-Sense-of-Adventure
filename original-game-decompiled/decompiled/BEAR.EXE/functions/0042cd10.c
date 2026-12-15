/* BEAR.EXE 0042cd10 FUN_0042cd10 | reconstructed */

void __fastcall FUN_0042cd10(int *param_1)

{
  undefined4 uVar1;
  char cVar2;
  int *piVar3;
  char *pcVar4;
  
  FUN_00474ef0(param_1);
  piVar3 = FUN_00475560(param_1,&DAT_004c6dac,DAT_004cf7f8);
  param_1[0x22] = (int)piVar3;
  piVar3 = FUN_00475560(param_1,&DAT_004c5b4c,DAT_004cf7f8);
  param_1[0x23] = (int)piVar3;
  cVar2 = FUN_00404370(DAT_004cf698,s_Pennies_004c57b0);
  if (cVar2 == '\0') {
    cVar2 = FUN_00404370(DAT_004cf698,s_Shells_004c57a8);
    if (cVar2 == '\0') {
      cVar2 = FUN_00404370(DAT_004cf698,s_Sticks_004c57a0);
      if (cVar2 != '\0') {
        piVar3 = FUN_00475560(param_1,s_Sticks_004c57a0,DAT_004cf7f8);
        param_1[0x24] = (int)piVar3;
        param_1[0x3c] = (int)s_FillWithSticks_004c8f58;
        param_1[0x3e] = (int)s_MakeWallWithSticks_004c8f44;
      }
    }
    else {
      piVar3 = FUN_00475560(param_1,s_Shells_004c57a8,DAT_004cf7f8);
      param_1[0x24] = (int)piVar3;
      param_1[0x3c] = (int)s_FillWithShells_004c8f7c;
      param_1[0x3e] = (int)s_MakeWallWithShells_004c8f68;
    }
  }
  else {
    piVar3 = FUN_00475560(param_1,s_Pennies_004c57b0,DAT_004cf7f8);
    param_1[0x24] = (int)piVar3;
    param_1[0x3c] = (int)s_FillWithPennies_004c8fa0;
    param_1[0x3e] = (int)s_MakeWallWithPennies_004c8f8c;
  }
  cVar2 = FUN_00404370(DAT_004cf698,&DAT_004c5794);
  if (cVar2 == '\0') {
    cVar2 = FUN_00404370(DAT_004cf698,&DAT_004c5798);
    if (cVar2 == '\0') {
      cVar2 = FUN_00404370(DAT_004cf698,&DAT_004c5790);
      if (cVar2 != '\0') {
        piVar3 = FUN_00475560(param_1,&DAT_004c5790,DAT_004cf7f8);
        param_1[0x25] = (int)piVar3;
        param_1[0x3d] = (int)s_FillWithTar_004c8ef4;
        param_1[0x3f] = (int)s_CoverRoofWithTar_004c8ee0;
      }
    }
    else {
      piVar3 = FUN_00475560(param_1,&DAT_004c5798,DAT_004cf7f8);
      param_1[0x25] = (int)piVar3;
      param_1[0x3d] = (int)s_FillWithClay_004c8f14;
      param_1[0x3f] = (int)s_CoverRoofWithClay_004c8f00;
    }
  }
  else {
    piVar3 = FUN_00475560(param_1,&DAT_004c5794,DAT_004cf7f8);
    param_1[0x25] = (int)piVar3;
    param_1[0x3d] = (int)s_FillWithMud_004c8f38;
    param_1[0x3f] = (int)s_CoverRoofWithMud_004c8f24;
  }
  cVar2 = FUN_00404370(DAT_004cf698,s_Sandpaper_004c5778);
  if (cVar2 == '\0') {
    cVar2 = FUN_00404370(DAT_004cf698,s_NailFile_004c5784);
    if (cVar2 == '\0') {
      cVar2 = FUN_00404370(DAT_004cf698,s_DishPad_004c5770);
      if (cVar2 == '\0') goto LAB_0042cf4d;
      pcVar4 = s_DishPad_004c5770;
    }
    else {
      pcVar4 = s_NailFile_004c5784;
    }
  }
  else {
    pcVar4 = s_Sandpaper_004c5778;
  }
  piVar3 = FUN_00475560(param_1,pcVar4,DAT_004cf7f8);
  param_1[0x26] = (int)piVar3;
LAB_0042cf4d:
  piVar3 = FUN_00475560(param_1,s_Wall1_004c8ed8,DAT_004cf7f8);
  param_1[0x27] = (int)piVar3;
  piVar3 = FUN_00475560(param_1,s_Wall2_004c8ed0,DAT_004cf7f8);
  param_1[0x28] = (int)piVar3;
  piVar3 = FUN_00475560(param_1,s_Wall3_004c8ec8,DAT_004cf7f8);
  param_1[0x29] = (int)piVar3;
  uVar1 = DAT_004d1ca8;
  piVar3 = (int *)FUN_00475520(param_1,s_WallPoly1_004c8ebc);
  if (piVar3 != (int *)0x0) {
    cVar2 = (**(code **)(*piVar3 + 0x1c))(uVar1);
    if (cVar2 == '\0') {
      piVar3 = (int *)0x0;
    }
  }
  param_1[0x34] = (int)piVar3;
  uVar1 = DAT_004d1ca8;
  piVar3 = (int *)FUN_00475520(param_1,s_WallPoly2_004c8eb0);
  if (piVar3 != (int *)0x0) {
    cVar2 = (**(code **)(*piVar3 + 0x1c))(uVar1);
    if (cVar2 == '\0') {
      piVar3 = (int *)0x0;
    }
  }
  param_1[0x35] = (int)piVar3;
  uVar1 = DAT_004d1ca8;
  piVar3 = (int *)FUN_00475520(param_1,s_WallPoly3_004c8ea4);
  if (piVar3 != (int *)0x0) {
    cVar2 = (**(code **)(*piVar3 + 0x1c))(uVar1);
    if (cVar2 == '\0') {
      piVar3 = (int *)0x0;
    }
  }
  param_1[0x36] = (int)piVar3;
  piVar3 = FUN_00475560(param_1,s_Roof1_004c8e9c,DAT_004cf7f8);
  param_1[0x2a] = (int)piVar3;
  piVar3 = FUN_00475560(param_1,s_Roof2_004c8e94,DAT_004cf7f8);
  param_1[0x2b] = (int)piVar3;
  piVar3 = FUN_00475560(param_1,s_Roof3_004c8e8c,DAT_004cf7f8);
  param_1[0x2c] = (int)piVar3;
  piVar3 = FUN_00475560(param_1,s_Roof4_004c8e84,DAT_004cf7f8);
  param_1[0x2d] = (int)piVar3;
  uVar1 = DAT_004d1ca8;
  piVar3 = (int *)FUN_00475520(param_1,s_RoofPoly1_004c8e78);
  if (piVar3 != (int *)0x0) {
    cVar2 = (**(code **)(*piVar3 + 0x1c))(uVar1);
    if (cVar2 == '\0') {
      piVar3 = (int *)0x0;
    }
  }
  param_1[0x37] = (int)piVar3;
  uVar1 = DAT_004d1ca8;
  piVar3 = (int *)FUN_00475520(param_1,s_RoofPoly2_004c8e6c);
  if (piVar3 != (int *)0x0) {
    cVar2 = (**(code **)(*piVar3 + 0x1c))(uVar1);
    if (cVar2 == '\0') {
      piVar3 = (int *)0x0;
    }
  }
  param_1[0x38] = (int)piVar3;
  uVar1 = DAT_004d1ca8;
  piVar3 = (int *)FUN_00475520(param_1,s_RoofPoly3_004c8e60);
  if (piVar3 != (int *)0x0) {
    cVar2 = (**(code **)(*piVar3 + 0x1c))(uVar1);
    if (cVar2 == '\0') {
      piVar3 = (int *)0x0;
    }
  }
  param_1[0x39] = (int)piVar3;
  uVar1 = DAT_004d1ca8;
  piVar3 = (int *)FUN_00475520(param_1,s_RoofPoly4_004c8e54);
  if (piVar3 != (int *)0x0) {
    cVar2 = (**(code **)(*piVar3 + 0x1c))(uVar1);
    if (cVar2 == '\0') {
      piVar3 = (int *)0x0;
    }
  }
  param_1[0x3a] = (int)piVar3;
  piVar3 = FUN_00475560(param_1,s_Hairbrush_004c8e48,DAT_004cf7f8);
  param_1[0x2e] = (int)piVar3;
  piVar3 = FUN_00475560(param_1,s_Pillow_004c8e40,DAT_004cf7f8);
  param_1[0x2f] = (int)piVar3;
  piVar3 = FUN_00475560(param_1,s_Scarf_004c8e38,DAT_004cf7f8);
  param_1[0x30] = (int)piVar3;
  piVar3 = FUN_00475560(param_1,s_Thread_004c8e30,DAT_004cf7f8);
  param_1[0x31] = (int)piVar3;
  param_1[0x32] = param_1[0x26];
  uVar1 = DAT_004d1ca8;
  piVar3 = (int *)FUN_00475520(param_1,s_InsideHousePoly_004c8e20);
  if (piVar3 != (int *)0x0) {
    cVar2 = (**(code **)(*piVar3 + 0x1c))(uVar1);
    if (cVar2 == '\0') {
      piVar3 = (int *)0x0;
    }
  }
  param_1[0x3b] = (int)piVar3;
  piVar3 = FUN_00475560(param_1,&DAT_004c5d70,DAT_004cf7f8);
  param_1[0x33] = (int)piVar3;
  FUN_0042d260((int)param_1);
  FUN_0042d2c0((int)param_1);
  FUN_0042d310((int)param_1);
  (**(code **)(*(int *)param_1[0x24] + 0x9c))();
  (**(code **)(*(int *)param_1[0x25] + 0x9c))();
  (**(code **)(*(int *)param_1[0x26] + 0x9c))();
  param_1[0x5c] = 0;
  return;
}

