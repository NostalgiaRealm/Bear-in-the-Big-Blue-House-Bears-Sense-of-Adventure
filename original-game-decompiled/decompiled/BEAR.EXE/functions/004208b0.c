/* BEAR.EXE 004208b0 FUN_004208b0 | reconstructed */

void __fastcall FUN_004208b0(int *param_1)

{
  undefined4 uVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  
  FUN_00474ef0(param_1);
  piVar3 = FUN_00475560(param_1,&DAT_004c5b4c,DAT_004cf7f8);
  param_1[0x22] = (int)piVar3;
  piVar3 = FUN_00475560(param_1,s_BedOverlay_004c7df0,DAT_004cf7f8);
  param_1[0x24] = (int)piVar3;
  piVar3 = FUN_00475560(param_1,s_MusicCase_004c7de4,DAT_004cf7f8);
  param_1[0x25] = (int)piVar3;
  piVar3 = FUN_00475560(param_1,s_Treelo_004c6f2c,DAT_004cf7f8);
  param_1[0x23] = (int)piVar3;
  piVar3 = FUN_00475560(param_1,s_Easel_004c7ddc,DAT_004cf7f8);
  param_1[0x26] = (int)piVar3;
  iVar4 = DAT_004d1ca8;
  piVar3 = (int *)FUN_00475520(param_1,s_EaselTrans_004c7dd0);
  if (piVar3 != (int *)0x0) {
    cVar2 = (**(code **)(*piVar3 + 0x1c))(iVar4);
    if (cVar2 == '\0') {
      piVar3 = (int *)0x0;
    }
  }
  param_1[0x27] = (int)piVar3;
  piVar3 = FUN_00475560(param_1,s_ModulePoly_004c7dc4,DAT_004d1ca8);
  param_1[0x2a] = (int)piVar3;
  piVar3 = FUN_00475560(param_1,s_MusicCasePoly_004c7db4,DAT_004d1ca8);
  param_1[0x2b] = (int)piVar3;
  piVar3 = FUN_00475560(param_1,s_BlueBerries_004c676c,DAT_004cf7f8);
  param_1[0x2c] = (int)piVar3;
  piVar3 = FUN_00475560(param_1,s_GreenBerries_004c675c,DAT_004cf7f8);
  param_1[0x2d] = (int)piVar3;
  iVar4 = DAT_004d1ca8;
  piVar3 = (int *)FUN_00475520(param_1,s_DinosaursPoly_004c7da4);
  if (piVar3 != (int *)0x0) {
    cVar2 = (**(code **)(*piVar3 + 0x1c))(iVar4);
    if (cVar2 == '\0') {
      piVar3 = (int *)0x0;
    }
  }
  param_1[0x2e] = (int)piVar3;
  piVar3 = FUN_00475560(param_1,s_DinosaursAnim_004c7d94,DAT_004cf7f8);
  param_1[0x2f] = (int)piVar3;
  iVar4 = DAT_004d1ca8;
  piVar3 = (int *)FUN_00475520(param_1,s_StuffedAnimalsPoly_004c7d80);
  if (piVar3 != (int *)0x0) {
    cVar2 = (**(code **)(*piVar3 + 0x1c))(iVar4);
    if (cVar2 == '\0') {
      piVar3 = (int *)0x0;
    }
  }
  param_1[0x30] = (int)piVar3;
  piVar3 = FUN_00475560(param_1,s_StuffedAnimalsAnim_004c7d6c,DAT_004cf7f8);
  param_1[0x31] = (int)piVar3;
  iVar4 = DAT_004d1ca8;
  piVar3 = (int *)FUN_00475520(param_1,s_PipPoly_004c73b4);
  if (piVar3 != (int *)0x0) {
    cVar2 = (**(code **)(*piVar3 + 0x1c))(iVar4);
    if (cVar2 == '\0') {
      piVar3 = (int *)0x0;
    }
  }
  param_1[0x32] = (int)piVar3;
  piVar3 = FUN_00475560(param_1,&DAT_004c63a4,DAT_004cf7f8);
  param_1[0x33] = (int)piVar3;
  iVar4 = DAT_004d1ca8;
  piVar3 = (int *)FUN_00475520(param_1,s_PopPoly_004c73ac);
  if (piVar3 != (int *)0x0) {
    cVar2 = (**(code **)(*piVar3 + 0x1c))(iVar4);
    if (cVar2 == '\0') {
      piVar3 = (int *)0x0;
    }
  }
  param_1[0x34] = (int)piVar3;
  piVar3 = FUN_00475560(param_1,&DAT_004c63a0,DAT_004cf7f8);
  param_1[0x35] = (int)piVar3;
  piVar3 = FUN_00475560(param_1,s_Trunk_004c7d64,DAT_004cf7f8);
  param_1[0x36] = (int)piVar3;
  piVar3 = FUN_00475560(param_1,s_Cabinet_004c7d5c,DAT_004cf7f8);
  param_1[0x37] = (int)piVar3;
  uVar1 = DAT_004d1ac0;
  piVar3 = (int *)FUN_00475520(param_1,s_SoundCompletionDoor_004c7d48);
  if (piVar3 != (int *)0x0) {
    cVar2 = (**(code **)(*piVar3 + 0x1c))(uVar1);
    if (cVar2 == '\0') {
      piVar3 = (int *)0x0;
    }
  }
  param_1[0x28] = (int)piVar3;
  iVar4 = FUN_00403f70((int)DAT_004cf698);
  piVar3 = (int *)param_1[0x2a];
  if (iVar4 == 5) {
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0x134))(0);
    }
  }
  else if (piVar3 != (int *)0x0) {
    FUN_00480470(piVar3,param_1[1],8);
  }
  iVar4 = FUN_00403f70((int)DAT_004cf698);
  if (iVar4 == 5) {
    iVar4 = FUN_00403f50((int)DAT_004cf698);
    if (iVar4 != 3) goto LAB_00420bbc;
    iVar4 = FUN_004044e0(DAT_004cf698,10,2);
    if (iVar4 == 2) goto LAB_00420bbc;
    (**(code **)(*(int *)param_1[0x22] + 0x134))(0);
    (**(code **)(*(int *)param_1[0x23] + 0x134))(0);
  }
  else {
LAB_00420bbc:
    (**(code **)(*(int *)param_1[0x28] + 0x134))(0);
  }
  cVar2 = FUN_00407540(s_MarshmallowCream_004c56f8);
  if (cVar2 == '\0') {
    cVar2 = FUN_00407540(s_Butterscotch_004c56e8);
    if (cVar2 == '\0') {
      cVar2 = FUN_00407540(s_ChocolateSyrup_004c56d8);
      if (cVar2 == '\0') {
        iVar4 = 0;
        goto LAB_00420c11;
      }
    }
  }
  iVar4 = 1;
LAB_00420c11:
  param_1[0x29] = iVar4;
  iVar4 = FUN_00403f70((int)DAT_004cf698);
  if ((iVar4 == 3) && (param_1[0x29] == 0)) {
    FUN_00462ac0((void *)param_1[0x26],param_1[1],6);
    (**(code **)(*(int *)param_1[0x26] + 0x9c))();
    (**(code **)(*(int *)param_1[0x26] + 0x15c))(s_Rollover_004c7d3c);
  }
  else {
    if ((int *)param_1[0x27] != (int *)0x0) {
      (**(code **)(*(int *)param_1[0x27] + 0x134))(0);
    }
    if ((int *)param_1[0x26] != (int *)0x0) {
      (**(code **)(*(int *)param_1[0x26] + 0x134))(0);
    }
  }
  (**(code **)(*(int *)param_1[0x2b] + 0x134))(0);
  *(undefined1 *)(param_1 + 0x38) = 0;
  return;
}

