/* Tibere.exe 0040bb50 FUN_0040bb50 | reconstructed */

void __fastcall FUN_0040bb50(int *param_1)

{
  undefined4 uVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  
  FUN_004713e0(param_1);
  piVar3 = FUN_00471aa0(param_1,&DAT_004c0b44,DAT_004ca884);
  param_1[0x22] = (int)piVar3;
  piVar3 = FUN_00471aa0(param_1,s_PipAndPop_004c0d9c,DAT_004ca884);
  param_1[0x23] = (int)piVar3;
  piVar3 = FUN_00471aa0(param_1,s_CrumbTrail_004c1860,DAT_004ca884);
  param_1[0x24] = (int)piVar3;
  uVar1 = DAT_004ccb38;
  piVar3 = (int *)FUN_00471a60(param_1,s_BakingSweetsDoor_004c184c);
  if (piVar3 != (int *)0x0) {
    cVar2 = (**(code **)(*piVar3 + 0x1c))(uVar1);
    if (cVar2 == '\0') {
      piVar3 = (int *)0x0;
    }
  }
  param_1[0x2f] = (int)piVar3;
  uVar1 = DAT_004ccb38;
  piVar3 = (int *)FUN_00471a60(param_1,s_CrumbDoor_004c1840);
  if (piVar3 != (int *)0x0) {
    cVar2 = (**(code **)(*piVar3 + 0x1c))(uVar1);
    if (cVar2 == '\0') {
      piVar3 = (int *)0x0;
    }
  }
  param_1[0x2e] = (int)piVar3;
  uVar1 = DAT_004ccb38;
  piVar3 = (int *)FUN_00471a60(param_1,s_BowlDoor_004c1834);
  if (piVar3 != (int *)0x0) {
    cVar2 = (**(code **)(*piVar3 + 0x1c))(uVar1);
    if (cVar2 == '\0') {
      piVar3 = (int *)0x0;
    }
  }
  param_1[0x30] = (int)piVar3;
  uVar1 = DAT_004ccd18;
  piVar3 = (int *)FUN_00471a60(param_1,s_ConcentrationDoor_004c1820);
  if (piVar3 != (int *)0x0) {
    cVar2 = (**(code **)(*piVar3 + 0x1c))(uVar1);
    if (cVar2 == '\0') {
      piVar3 = (int *)0x0;
    }
  }
  param_1[0x34] = (int)piVar3;
  piVar3 = FUN_00471aa0(param_1,s_CounterOverlay_004c1810,DAT_004ca884);
  param_1[0x31] = (int)piVar3;
  uVar1 = DAT_004ccb38;
  piVar3 = (int *)FUN_00471a60(param_1,s_OtterPondDoor_004c1800);
  if (piVar3 != (int *)0x0) {
    cVar2 = (**(code **)(*piVar3 + 0x1c))(uVar1);
    if (cVar2 == '\0') {
      piVar3 = (int *)0x0;
    }
  }
  param_1[0x32] = (int)piVar3;
  uVar1 = DAT_004ccb38;
  piVar3 = (int *)FUN_00471a60(param_1,s_HallDoor_004c17f4);
  if (piVar3 != (int *)0x0) {
    cVar2 = (**(code **)(*piVar3 + 0x1c))(uVar1);
    if (cVar2 == '\0') {
      piVar3 = (int *)0x0;
    }
  }
  param_1[0x33] = (int)piVar3;
  piVar3 = FUN_00471aa0(param_1,s_Tutter_004c17ec,DAT_004ca884);
  param_1[0x35] = (int)piVar3;
  piVar3 = FUN_00471aa0(param_1,s_Camera_004c0b3c,DAT_004ca884);
  param_1[0x36] = (int)piVar3;
  piVar3 = FUN_00471aa0(param_1,s_Picture_004c17e4,DAT_004ca884);
  param_1[0x37] = (int)piVar3;
  piVar3 = FUN_00471aa0(param_1,s_CameraCursor_004c17d4,DAT_004ca884);
  param_1[0x38] = (int)piVar3;
  piVar3 = FUN_00471aa0(param_1,s_BearVO_004c17cc,DAT_004ca884);
  param_1[0x39] = (int)piVar3;
  uVar1 = DAT_004ccd18;
  piVar3 = (int *)FUN_00471a60(param_1,s_BearShot_004c17c0);
  if (piVar3 != (int *)0x0) {
    cVar2 = (**(code **)(*piVar3 + 0x1c))(uVar1);
    if (cVar2 == '\0') {
      piVar3 = (int *)0x0;
    }
  }
  param_1[0x3a] = (int)piVar3;
  uVar1 = DAT_004ccd18;
  piVar3 = (int *)FUN_00471a60(param_1,s_CheeseShot_004c17b4);
  if (piVar3 != (int *)0x0) {
    cVar2 = (**(code **)(*piVar3 + 0x1c))(uVar1);
    if (cVar2 == '\0') {
      piVar3 = (int *)0x0;
    }
  }
  param_1[0x3b] = (int)piVar3;
  uVar1 = DAT_004ccd18;
  piVar3 = (int *)FUN_00471a60(param_1,s_MouseHoleShot_004c17a4);
  if (piVar3 != (int *)0x0) {
    cVar2 = (**(code **)(*piVar3 + 0x1c))(uVar1);
    if (cVar2 == '\0') {
      piVar3 = (int *)0x0;
    }
  }
  param_1[0x3c] = (int)piVar3;
  uVar1 = DAT_004ccd18;
  piVar3 = (int *)FUN_00471a60(param_1,s_Alt1Shot_004c1798);
  if (piVar3 != (int *)0x0) {
    cVar2 = (**(code **)(*piVar3 + 0x1c))(uVar1);
    if (cVar2 == '\0') {
      piVar3 = (int *)0x0;
    }
  }
  param_1[0x3d] = (int)piVar3;
  uVar1 = DAT_004ccd18;
  piVar3 = (int *)FUN_00471a60(param_1,s_Alt2Shot_004c178c);
  if (piVar3 != (int *)0x0) {
    cVar2 = (**(code **)(*piVar3 + 0x1c))(uVar1);
    if (cVar2 == '\0') {
      piVar3 = (int *)0x0;
    }
  }
  param_1[0x3e] = (int)piVar3;
  uVar1 = DAT_004ccd18;
  piVar3 = (int *)FUN_00471a60(param_1,s_MouseHolePoly_004c177c);
  if (piVar3 != (int *)0x0) {
    cVar2 = (**(code **)(*piVar3 + 0x1c))(uVar1);
    if (cVar2 == '\0') {
      piVar3 = (int *)0x0;
    }
  }
  param_1[0x3f] = (int)piVar3;
  uVar1 = DAT_004ccd18;
  piVar3 = (int *)FUN_00471a60(param_1,s_CameraHotspot_004c176c);
  if (piVar3 != (int *)0x0) {
    cVar2 = (**(code **)(*piVar3 + 0x1c))(uVar1);
    if (cVar2 == '\0') {
      piVar3 = (int *)0x0;
    }
  }
  param_1[0x40] = (int)piVar3;
  *(undefined1 *)((int)param_1 + 0x111) = 0;
  piVar3 = FUN_00471aa0(param_1,&DAT_004c1768,DAT_004ca884);
  param_1[0x41] = (int)piVar3;
  *(undefined1 *)(param_1 + 0x44) = 0;
  piVar3 = FUN_00471aa0(param_1,s_BlueBerries_004c175c,DAT_004ca884);
  param_1[0x62] = (int)piVar3;
  piVar3 = FUN_00471aa0(param_1,s_GreenBerries_004c174c,DAT_004ca884);
  param_1[99] = (int)piVar3;
  uVar1 = DAT_004ccd18;
  piVar3 = (int *)FUN_00471a60(param_1,s_TelephonePoly_004c173c);
  if (piVar3 != (int *)0x0) {
    cVar2 = (**(code **)(*piVar3 + 0x1c))(uVar1);
    if (cVar2 == '\0') {
      piVar3 = (int *)0x0;
    }
  }
  param_1[100] = (int)piVar3;
  piVar3 = FUN_00471aa0(param_1,s_TelephoneAnim_004c172c,DAT_004ca884);
  param_1[0x65] = (int)piVar3;
  uVar1 = DAT_004ccd18;
  piVar3 = (int *)FUN_00471a60(param_1,s_RefrigeratorPoly_004c1718);
  if (piVar3 != (int *)0x0) {
    cVar2 = (**(code **)(*piVar3 + 0x1c))(uVar1);
    if (cVar2 == '\0') {
      piVar3 = (int *)0x0;
    }
  }
  param_1[0x66] = (int)piVar3;
  piVar3 = FUN_00471aa0(param_1,s_RefrigeratorAnim_004c1704,DAT_004ca884);
  param_1[0x67] = (int)piVar3;
  uVar1 = DAT_004ccd18;
  piVar3 = (int *)FUN_00471a60(param_1,s_PotHolderPoly_004c16f4);
  if (piVar3 != (int *)0x0) {
    cVar2 = (**(code **)(*piVar3 + 0x1c))(uVar1);
    if (cVar2 == '\0') {
      piVar3 = (int *)0x0;
    }
  }
  param_1[0x68] = (int)piVar3;
  piVar3 = FUN_00471aa0(param_1,s_PotHolderAnim_004c16e4,DAT_004ca884);
  param_1[0x69] = (int)piVar3;
  uVar1 = DAT_004ccd18;
  piVar3 = (int *)FUN_00471a60(param_1,s_TutterTopShelfPoly_004c16d0);
  if (piVar3 != (int *)0x0) {
    cVar2 = (**(code **)(*piVar3 + 0x1c))(uVar1);
    if (cVar2 == '\0') {
      piVar3 = (int *)0x0;
    }
  }
  param_1[0x6a] = (int)piVar3;
  piVar3 = FUN_00471aa0(param_1,s_TutterTopShelf_004c16c0,DAT_004ca884);
  param_1[0x6b] = (int)piVar3;
  piVar3 = FUN_00471aa0(param_1,s_PieTin_004c16b8,DAT_004ca884);
  param_1[0x6c] = (int)piVar3;
  (**(code **)(*(int *)param_1[0x3f] + 0xa0))();
  (**(code **)(*(int *)param_1[0x40] + 0xa0))();
  if ((int *)param_1[0x31] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x31] + 0x9c))();
  }
  (**(code **)(*(int *)param_1[0x24] + 0x134))(0);
  (**(code **)(*(int *)param_1[0x2f] + 0x134))(0);
  (**(code **)(*(int *)param_1[0x30] + 0x134))(0);
  (**(code **)(*(int *)param_1[0x2e] + 0x134))(0);
  *(undefined1 *)(param_1 + 0x6f) = 0;
  *(undefined1 *)((int)param_1 + 0x1bd) = 0;
  iVar4 = FUN_004038c0(DAT_004ca728);
  if (iVar4 == 1) {
    (**(code **)(*(int *)param_1[0x34] + 0x134))(0);
  }
  (**(code **)(*(int *)param_1[0x23] + 0x134))(0);
  return;
}

