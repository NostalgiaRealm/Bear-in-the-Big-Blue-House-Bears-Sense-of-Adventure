/* Tibere.exe 00427330 FUN_00427330 | reconstructed */

void __fastcall FUN_00427330(int *param_1)

{
  undefined4 uVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  
  FUN_004713e0(param_1);
  param_1[0x27] = 0;
  piVar3 = FUN_00471aa0(param_1,&DAT_004c0b44,DAT_004ca884);
  param_1[0x22] = (int)piVar3;
  piVar3 = FUN_00471aa0(param_1,s_CoffeeTable_004c3aec,DAT_004ca884);
  param_1[0x23] = (int)piVar3;
  piVar3 = FUN_00471aa0(param_1,&DAT_004c1d9c,DAT_004ca884);
  param_1[0x24] = (int)piVar3;
  piVar3 = FUN_00471aa0(param_1,s_Credenza_004c39b0,DAT_004ca884);
  param_1[0x25] = (int)piVar3;
  piVar3 = FUN_00471aa0(param_1,s_SideTableOverlay_004c3ad8,DAT_004ca884);
  param_1[0x49] = (int)piVar3;
  piVar3 = FUN_00471aa0(param_1,s_CouchOverlay_004c3ac8,DAT_004ca884);
  param_1[0x48] = (int)piVar3;
  piVar3 = FUN_00471aa0(param_1,s_PaintSet_004c3abc,DAT_004ca884);
  param_1[0x4b] = (int)piVar3;
  uVar1 = DAT_004ccd18;
  piVar3 = (int *)FUN_00471a60(param_1,s_PaintSetHotspot_004c3aac);
  if (piVar3 != (int *)0x0) {
    cVar2 = (**(code **)(*piVar3 + 0x1c))(uVar1);
    if (cVar2 == '\0') {
      piVar3 = (int *)0x0;
    }
  }
  param_1[0x4c] = (int)piVar3;
  piVar3 = FUN_00471aa0(param_1,s_SpiceBox_004c3aa0,DAT_004ca884);
  param_1[0x28] = (int)piVar3;
  piVar3 = FUN_00471aa0(param_1,s_GreenBerries_004c174c,DAT_004ca884);
  param_1[0x4d] = (int)piVar3;
  piVar3 = FUN_00471aa0(param_1,s_RedBerries_004c1c48,DAT_004ca884);
  param_1[0x4e] = (int)piVar3;
  uVar1 = DAT_004ccd18;
  piVar3 = (int *)FUN_00471a60(param_1,s_GlobePoly_004c3a94);
  if (piVar3 != (int *)0x0) {
    cVar2 = (**(code **)(*piVar3 + 0x1c))(uVar1);
    if (cVar2 == '\0') {
      piVar3 = (int *)0x0;
    }
  }
  param_1[0x4a] = (int)piVar3;
  uVar1 = DAT_004ccd18;
  piVar3 = (int *)FUN_00471a60(param_1,s_BooksPoly_004c3a88);
  if (piVar3 != (int *)0x0) {
    cVar2 = (**(code **)(*piVar3 + 0x1c))(uVar1);
    if (cVar2 == '\0') {
      piVar3 = (int *)0x0;
    }
  }
  param_1[0x4f] = (int)piVar3;
  piVar3 = FUN_00471aa0(param_1,s_BooksAnim_004c3a7c,DAT_004ca884);
  param_1[0x50] = (int)piVar3;
  uVar1 = DAT_004ccd18;
  piVar3 = (int *)FUN_00471a60(param_1,s_ClockPoly_004c3014);
  if (piVar3 != (int *)0x0) {
    cVar2 = (**(code **)(*piVar3 + 0x1c))(uVar1);
    if (cVar2 == '\0') {
      piVar3 = (int *)0x0;
    }
  }
  param_1[0x51] = (int)piVar3;
  piVar3 = FUN_00471aa0(param_1,s_ClockAnim_004c3a70,DAT_004ca884);
  param_1[0x52] = (int)piVar3;
  uVar1 = DAT_004ccd18;
  piVar3 = (int *)FUN_00471a60(param_1,s_FlowersPoly_004c3a64);
  if (piVar3 != (int *)0x0) {
    cVar2 = (**(code **)(*piVar3 + 0x1c))(uVar1);
    if (cVar2 == '\0') {
      piVar3 = (int *)0x0;
    }
  }
  param_1[0x53] = (int)piVar3;
  piVar3 = FUN_00471aa0(param_1,s_FlowersAnim_004c3a58,DAT_004ca884);
  param_1[0x54] = (int)piVar3;
  uVar1 = DAT_004ccd18;
  piVar3 = (int *)FUN_00471a60(param_1,s_PipPoly_004c23a4);
  if (piVar3 != (int *)0x0) {
    cVar2 = (**(code **)(*piVar3 + 0x1c))(uVar1);
    if (cVar2 == '\0') {
      piVar3 = (int *)0x0;
    }
  }
  param_1[0x55] = (int)piVar3;
  piVar3 = FUN_00471aa0(param_1,&DAT_004c1394,DAT_004ca884);
  param_1[0x56] = (int)piVar3;
  uVar1 = DAT_004ccd18;
  piVar3 = (int *)FUN_00471a60(param_1,s_PopPoly_004c239c);
  if (piVar3 != (int *)0x0) {
    cVar2 = (**(code **)(*piVar3 + 0x1c))(uVar1);
    if (cVar2 == '\0') {
      piVar3 = (int *)0x0;
    }
  }
  param_1[0x57] = (int)piVar3;
  piVar3 = FUN_00471aa0(param_1,&DAT_004c1390,DAT_004ca884);
  param_1[0x58] = (int)piVar3;
  uVar1 = DAT_004ccb38;
  piVar3 = (int *)FUN_00471a60(param_1,s_TouchCompletionDoor_004c3a44);
  if (piVar3 != (int *)0x0) {
    cVar2 = (**(code **)(*piVar3 + 0x1c))(uVar1);
    if (cVar2 == '\0') {
      piVar3 = (int *)0x0;
    }
  }
  param_1[0x26] = (int)piVar3;
  iVar4 = FUN_004038c0((int)DAT_004ca728);
  if (iVar4 != 2) {
    (**(code **)(*(int *)param_1[0x26] + 0x134))(0);
    if ((void *)param_1[0x4a] != (void *)0x0) {
      FUN_0047c840((void *)param_1[0x4a],param_1[1],0x12);
    }
    goto LAB_004276ad;
  }
  iVar4 = FUN_004038a0((int)DAT_004ca728);
  if (iVar4 == 3) {
    iVar4 = FUN_00403e20(DAT_004ca728,6,1);
    if (iVar4 == 2) goto LAB_00427665;
    (**(code **)(*(int *)param_1[0x22] + 0x134))(0);
    (**(code **)(*(int *)param_1[0x24] + 0x134))(0);
  }
  else {
LAB_00427665:
    (**(code **)(*(int *)param_1[0x26] + 0x134))(0);
  }
  if ((int *)param_1[0x4a] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x4a] + 0x134))(0);
  }
LAB_004276ad:
  *(undefined1 *)(param_1 + 0x59) = 0;
  *(undefined1 *)((int)param_1 + 0x165) = 0;
  param_1[0x47] = 0;
  return;
}

