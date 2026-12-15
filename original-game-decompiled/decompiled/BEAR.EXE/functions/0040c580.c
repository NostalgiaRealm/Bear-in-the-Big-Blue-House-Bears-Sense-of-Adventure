/* BEAR.EXE 0040c580 FUN_0040c580 | reconstructed */

void __fastcall FUN_0040c580(int *param_1)

{
  undefined4 uVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  
  FUN_00474ef0(param_1);
  piVar3 = FUN_00475560(param_1,&DAT_004c5b4c,DAT_004cf7f8);
  param_1[0x22] = (int)piVar3;
  piVar3 = FUN_00475560(param_1,s_PipAndPop_004c5da4,DAT_004cf7f8);
  param_1[0x23] = (int)piVar3;
  piVar3 = FUN_00475560(param_1,s_CrumbTrail_004c6870,DAT_004cf7f8);
  param_1[0x24] = (int)piVar3;
  uVar1 = DAT_004d1ac0;
  piVar3 = (int *)FUN_00475520(param_1,s_BakingSweetsDoor_004c685c);
  if (piVar3 != (int *)0x0) {
    cVar2 = (**(code **)(*piVar3 + 0x1c))(uVar1);
    if (cVar2 == '\0') {
      piVar3 = (int *)0x0;
    }
  }
  param_1[0x2f] = (int)piVar3;
  uVar1 = DAT_004d1ac0;
  piVar3 = (int *)FUN_00475520(param_1,s_CrumbDoor_004c6850);
  if (piVar3 != (int *)0x0) {
    cVar2 = (**(code **)(*piVar3 + 0x1c))(uVar1);
    if (cVar2 == '\0') {
      piVar3 = (int *)0x0;
    }
  }
  param_1[0x2e] = (int)piVar3;
  uVar1 = DAT_004d1ac0;
  piVar3 = (int *)FUN_00475520(param_1,s_BowlDoor_004c6844);
  if (piVar3 != (int *)0x0) {
    cVar2 = (**(code **)(*piVar3 + 0x1c))(uVar1);
    if (cVar2 == '\0') {
      piVar3 = (int *)0x0;
    }
  }
  param_1[0x30] = (int)piVar3;
  uVar1 = DAT_004d1ca8;
  piVar3 = (int *)FUN_00475520(param_1,s_ConcentrationDoor_004c6830);
  if (piVar3 != (int *)0x0) {
    cVar2 = (**(code **)(*piVar3 + 0x1c))(uVar1);
    if (cVar2 == '\0') {
      piVar3 = (int *)0x0;
    }
  }
  param_1[0x34] = (int)piVar3;
  piVar3 = FUN_00475560(param_1,s_CounterOverlay_004c6820,DAT_004cf7f8);
  param_1[0x31] = (int)piVar3;
  uVar1 = DAT_004d1ac0;
  piVar3 = (int *)FUN_00475520(param_1,s_OtterPondDoor_004c6810);
  if (piVar3 != (int *)0x0) {
    cVar2 = (**(code **)(*piVar3 + 0x1c))(uVar1);
    if (cVar2 == '\0') {
      piVar3 = (int *)0x0;
    }
  }
  param_1[0x32] = (int)piVar3;
  uVar1 = DAT_004d1ac0;
  piVar3 = (int *)FUN_00475520(param_1,s_HallDoor_004c6804);
  if (piVar3 != (int *)0x0) {
    cVar2 = (**(code **)(*piVar3 + 0x1c))(uVar1);
    if (cVar2 == '\0') {
      piVar3 = (int *)0x0;
    }
  }
  param_1[0x33] = (int)piVar3;
  piVar3 = FUN_00475560(param_1,s_Tutter_004c67fc,DAT_004cf7f8);
  param_1[0x35] = (int)piVar3;
  piVar3 = FUN_00475560(param_1,s_Camera_004c5b44,DAT_004cf7f8);
  param_1[0x36] = (int)piVar3;
  piVar3 = FUN_00475560(param_1,s_Picture_004c67f4,DAT_004cf7f8);
  param_1[0x37] = (int)piVar3;
  piVar3 = FUN_00475560(param_1,s_CameraCursor_004c67e4,DAT_004cf7f8);
  param_1[0x38] = (int)piVar3;
  piVar3 = FUN_00475560(param_1,s_BearVO_004c67dc,DAT_004cf7f8);
  param_1[0x39] = (int)piVar3;
  uVar1 = DAT_004d1ca8;
  piVar3 = (int *)FUN_00475520(param_1,s_BearShot_004c67d0);
  if (piVar3 != (int *)0x0) {
    cVar2 = (**(code **)(*piVar3 + 0x1c))(uVar1);
    if (cVar2 == '\0') {
      piVar3 = (int *)0x0;
    }
  }
  param_1[0x3a] = (int)piVar3;
  uVar1 = DAT_004d1ca8;
  piVar3 = (int *)FUN_00475520(param_1,s_CheeseShot_004c67c4);
  if (piVar3 != (int *)0x0) {
    cVar2 = (**(code **)(*piVar3 + 0x1c))(uVar1);
    if (cVar2 == '\0') {
      piVar3 = (int *)0x0;
    }
  }
  param_1[0x3b] = (int)piVar3;
  uVar1 = DAT_004d1ca8;
  piVar3 = (int *)FUN_00475520(param_1,s_MouseHoleShot_004c67b4);
  if (piVar3 != (int *)0x0) {
    cVar2 = (**(code **)(*piVar3 + 0x1c))(uVar1);
    if (cVar2 == '\0') {
      piVar3 = (int *)0x0;
    }
  }
  param_1[0x3c] = (int)piVar3;
  uVar1 = DAT_004d1ca8;
  piVar3 = (int *)FUN_00475520(param_1,s_Alt1Shot_004c67a8);
  if (piVar3 != (int *)0x0) {
    cVar2 = (**(code **)(*piVar3 + 0x1c))(uVar1);
    if (cVar2 == '\0') {
      piVar3 = (int *)0x0;
    }
  }
  param_1[0x3d] = (int)piVar3;
  uVar1 = DAT_004d1ca8;
  piVar3 = (int *)FUN_00475520(param_1,s_Alt2Shot_004c679c);
  if (piVar3 != (int *)0x0) {
    cVar2 = (**(code **)(*piVar3 + 0x1c))(uVar1);
    if (cVar2 == '\0') {
      piVar3 = (int *)0x0;
    }
  }
  param_1[0x3e] = (int)piVar3;
  uVar1 = DAT_004d1ca8;
  piVar3 = (int *)FUN_00475520(param_1,s_MouseHolePoly_004c678c);
  if (piVar3 != (int *)0x0) {
    cVar2 = (**(code **)(*piVar3 + 0x1c))(uVar1);
    if (cVar2 == '\0') {
      piVar3 = (int *)0x0;
    }
  }
  param_1[0x3f] = (int)piVar3;
  uVar1 = DAT_004d1ca8;
  piVar3 = (int *)FUN_00475520(param_1,s_CameraHotspot_004c677c);
  if (piVar3 != (int *)0x0) {
    cVar2 = (**(code **)(*piVar3 + 0x1c))(uVar1);
    if (cVar2 == '\0') {
      piVar3 = (int *)0x0;
    }
  }
  param_1[0x40] = (int)piVar3;
  *(undefined1 *)((int)param_1 + 0x111) = 0;
  piVar3 = FUN_00475560(param_1,&DAT_004c6778,DAT_004cf7f8);
  param_1[0x41] = (int)piVar3;
  *(undefined1 *)(param_1 + 0x44) = 0;
  piVar3 = FUN_00475560(param_1,s_BlueBerries_004c676c,DAT_004cf7f8);
  param_1[0x62] = (int)piVar3;
  piVar3 = FUN_00475560(param_1,s_GreenBerries_004c675c,DAT_004cf7f8);
  param_1[99] = (int)piVar3;
  uVar1 = DAT_004d1ca8;
  piVar3 = (int *)FUN_00475520(param_1,s_TelephonePoly_004c674c);
  if (piVar3 != (int *)0x0) {
    cVar2 = (**(code **)(*piVar3 + 0x1c))(uVar1);
    if (cVar2 == '\0') {
      piVar3 = (int *)0x0;
    }
  }
  param_1[100] = (int)piVar3;
  piVar3 = FUN_00475560(param_1,s_TelephoneAnim_004c673c,DAT_004cf7f8);
  param_1[0x65] = (int)piVar3;
  uVar1 = DAT_004d1ca8;
  piVar3 = (int *)FUN_00475520(param_1,s_RefrigeratorPoly_004c6728);
  if (piVar3 != (int *)0x0) {
    cVar2 = (**(code **)(*piVar3 + 0x1c))(uVar1);
    if (cVar2 == '\0') {
      piVar3 = (int *)0x0;
    }
  }
  param_1[0x66] = (int)piVar3;
  piVar3 = FUN_00475560(param_1,s_RefrigeratorAnim_004c6714,DAT_004cf7f8);
  param_1[0x67] = (int)piVar3;
  uVar1 = DAT_004d1ca8;
  piVar3 = (int *)FUN_00475520(param_1,s_PotHolderPoly_004c6704);
  if (piVar3 != (int *)0x0) {
    cVar2 = (**(code **)(*piVar3 + 0x1c))(uVar1);
    if (cVar2 == '\0') {
      piVar3 = (int *)0x0;
    }
  }
  param_1[0x68] = (int)piVar3;
  piVar3 = FUN_00475560(param_1,s_PotHolderAnim_004c66f4,DAT_004cf7f8);
  param_1[0x69] = (int)piVar3;
  uVar1 = DAT_004d1ca8;
  piVar3 = (int *)FUN_00475520(param_1,s_TutterTopShelfPoly_004c66e0);
  if (piVar3 != (int *)0x0) {
    cVar2 = (**(code **)(*piVar3 + 0x1c))(uVar1);
    if (cVar2 == '\0') {
      piVar3 = (int *)0x0;
    }
  }
  param_1[0x6a] = (int)piVar3;
  piVar3 = FUN_00475560(param_1,s_TutterTopShelf_004c66d0,DAT_004cf7f8);
  param_1[0x6b] = (int)piVar3;
  piVar3 = FUN_00475560(param_1,s_PieTin_004c66c8,DAT_004cf7f8);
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
  iVar4 = FUN_00403f70(DAT_004cf698);
  if (iVar4 == 1) {
    (**(code **)(*(int *)param_1[0x34] + 0x134))(0);
  }
  (**(code **)(*(int *)param_1[0x23] + 0x134))(0);
  return;
}

