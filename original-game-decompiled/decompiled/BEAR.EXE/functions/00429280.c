/* BEAR.EXE 00429280 FUN_00429280 | reconstructed */

void __fastcall FUN_00429280(int *param_1)

{
  undefined4 uVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  
  FUN_00474ef0(param_1);
  param_1[0x27] = 0;
  piVar3 = FUN_00475560(param_1,&DAT_004c5b4c,DAT_004cf7f8);
  param_1[0x22] = (int)piVar3;
  piVar3 = FUN_00475560(param_1,s_CoffeeTable_004c8ae0,DAT_004cf7f8);
  param_1[0x23] = (int)piVar3;
  piVar3 = FUN_00475560(param_1,&DAT_004c6dac,DAT_004cf7f8);
  param_1[0x24] = (int)piVar3;
  piVar3 = FUN_00475560(param_1,s_Credenza_004c89a4,DAT_004cf7f8);
  param_1[0x25] = (int)piVar3;
  piVar3 = FUN_00475560(param_1,s_SideTableOverlay_004c8acc,DAT_004cf7f8);
  param_1[0x49] = (int)piVar3;
  piVar3 = FUN_00475560(param_1,s_CouchOverlay_004c8abc,DAT_004cf7f8);
  param_1[0x48] = (int)piVar3;
  piVar3 = FUN_00475560(param_1,s_PaintSet_004c8ab0,DAT_004cf7f8);
  param_1[0x4b] = (int)piVar3;
  uVar1 = DAT_004d1ca8;
  piVar3 = (int *)FUN_00475520(param_1,s_PaintSetHotspot_004c8aa0);
  if (piVar3 != (int *)0x0) {
    cVar2 = (**(code **)(*piVar3 + 0x1c))(uVar1);
    if (cVar2 == '\0') {
      piVar3 = (int *)0x0;
    }
  }
  param_1[0x4c] = (int)piVar3;
  piVar3 = FUN_00475560(param_1,s_SpiceBox_004c8a94,DAT_004cf7f8);
  param_1[0x28] = (int)piVar3;
  piVar3 = FUN_00475560(param_1,s_GreenBerries_004c675c,DAT_004cf7f8);
  param_1[0x4d] = (int)piVar3;
  piVar3 = FUN_00475560(param_1,s_RedBerries_004c6c58,DAT_004cf7f8);
  param_1[0x4e] = (int)piVar3;
  uVar1 = DAT_004d1ca8;
  piVar3 = (int *)FUN_00475520(param_1,s_GlobePoly_004c8a88);
  if (piVar3 != (int *)0x0) {
    cVar2 = (**(code **)(*piVar3 + 0x1c))(uVar1);
    if (cVar2 == '\0') {
      piVar3 = (int *)0x0;
    }
  }
  param_1[0x4a] = (int)piVar3;
  uVar1 = DAT_004d1ca8;
  piVar3 = (int *)FUN_00475520(param_1,s_BooksPoly_004c8a7c);
  if (piVar3 != (int *)0x0) {
    cVar2 = (**(code **)(*piVar3 + 0x1c))(uVar1);
    if (cVar2 == '\0') {
      piVar3 = (int *)0x0;
    }
  }
  param_1[0x4f] = (int)piVar3;
  piVar3 = FUN_00475560(param_1,s_BooksAnim_004c8a70,DAT_004cf7f8);
  param_1[0x50] = (int)piVar3;
  uVar1 = DAT_004d1ca8;
  piVar3 = (int *)FUN_00475520(param_1,s_ClockPoly_004c8008);
  if (piVar3 != (int *)0x0) {
    cVar2 = (**(code **)(*piVar3 + 0x1c))(uVar1);
    if (cVar2 == '\0') {
      piVar3 = (int *)0x0;
    }
  }
  param_1[0x51] = (int)piVar3;
  piVar3 = FUN_00475560(param_1,s_ClockAnim_004c8a64,DAT_004cf7f8);
  param_1[0x52] = (int)piVar3;
  uVar1 = DAT_004d1ca8;
  piVar3 = (int *)FUN_00475520(param_1,s_FlowersPoly_004c8a58);
  if (piVar3 != (int *)0x0) {
    cVar2 = (**(code **)(*piVar3 + 0x1c))(uVar1);
    if (cVar2 == '\0') {
      piVar3 = (int *)0x0;
    }
  }
  param_1[0x53] = (int)piVar3;
  piVar3 = FUN_00475560(param_1,s_FlowersAnim_004c8a4c,DAT_004cf7f8);
  param_1[0x54] = (int)piVar3;
  uVar1 = DAT_004d1ca8;
  piVar3 = (int *)FUN_00475520(param_1,s_PipPoly_004c73b4);
  if (piVar3 != (int *)0x0) {
    cVar2 = (**(code **)(*piVar3 + 0x1c))(uVar1);
    if (cVar2 == '\0') {
      piVar3 = (int *)0x0;
    }
  }
  param_1[0x55] = (int)piVar3;
  piVar3 = FUN_00475560(param_1,&DAT_004c63a4,DAT_004cf7f8);
  param_1[0x56] = (int)piVar3;
  uVar1 = DAT_004d1ca8;
  piVar3 = (int *)FUN_00475520(param_1,s_PopPoly_004c73ac);
  if (piVar3 != (int *)0x0) {
    cVar2 = (**(code **)(*piVar3 + 0x1c))(uVar1);
    if (cVar2 == '\0') {
      piVar3 = (int *)0x0;
    }
  }
  param_1[0x57] = (int)piVar3;
  piVar3 = FUN_00475560(param_1,&DAT_004c63a0,DAT_004cf7f8);
  param_1[0x58] = (int)piVar3;
  uVar1 = DAT_004d1ac0;
  piVar3 = (int *)FUN_00475520(param_1,s_TouchCompletionDoor_004c8a38);
  if (piVar3 != (int *)0x0) {
    cVar2 = (**(code **)(*piVar3 + 0x1c))(uVar1);
    if (cVar2 == '\0') {
      piVar3 = (int *)0x0;
    }
  }
  param_1[0x26] = (int)piVar3;
  iVar4 = FUN_00403f70((int)DAT_004cf698);
  if (iVar4 != 2) {
    (**(code **)(*(int *)param_1[0x26] + 0x134))(0);
    if ((void *)param_1[0x4a] != (void *)0x0) {
      FUN_00480470((void *)param_1[0x4a],param_1[1],0x12);
    }
    goto LAB_004295fd;
  }
  iVar4 = FUN_00403f50((int)DAT_004cf698);
  if (iVar4 == 3) {
    iVar4 = FUN_004044e0(DAT_004cf698,6,1);
    if (iVar4 == 2) goto LAB_004295b5;
    (**(code **)(*(int *)param_1[0x22] + 0x134))(0);
    (**(code **)(*(int *)param_1[0x24] + 0x134))(0);
  }
  else {
LAB_004295b5:
    (**(code **)(*(int *)param_1[0x26] + 0x134))(0);
  }
  if ((int *)param_1[0x4a] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x4a] + 0x134))(0);
  }
LAB_004295fd:
  *(undefined1 *)(param_1 + 0x59) = 0;
  *(undefined1 *)((int)param_1 + 0x165) = 0;
  param_1[0x47] = 0;
  return;
}

