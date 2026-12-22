/* Tibere.exe 0041ef50 FUN_0041ef50 | reconstructed */

void __fastcall FUN_0041ef50(int *param_1)

{
  undefined4 uVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  
  FUN_004713e0(param_1);
  piVar3 = FUN_00471aa0(param_1,&DAT_004c0b44,DAT_004ca884);
  param_1[0x22] = (int)piVar3;
  piVar3 = FUN_00471aa0(param_1,s_BedOverlay_004c2dfc,DAT_004ca884);
  param_1[0x24] = (int)piVar3;
  piVar3 = FUN_00471aa0(param_1,s_MusicCase_004c2df0,DAT_004ca884);
  param_1[0x25] = (int)piVar3;
  piVar3 = FUN_00471aa0(param_1,s_Treelo_004c1f1c,DAT_004ca884);
  param_1[0x23] = (int)piVar3;
  piVar3 = FUN_00471aa0(param_1,s_Easel_004c2de8,DAT_004ca884);
  param_1[0x26] = (int)piVar3;
  iVar4 = DAT_004ccd18;
  piVar3 = (int *)FUN_00471a60(param_1,s_EaselTrans_004c2ddc);
  if (piVar3 != (int *)0x0) {
    cVar2 = (**(code **)(*piVar3 + 0x1c))(iVar4);
    if (cVar2 == '\0') {
      piVar3 = (int *)0x0;
    }
  }
  param_1[0x27] = (int)piVar3;
  piVar3 = FUN_00471aa0(param_1,s_ModulePoly_004c2dd0,DAT_004ccd18);
  param_1[0x2a] = (int)piVar3;
  piVar3 = FUN_00471aa0(param_1,s_MusicCasePoly_004c2dc0,DAT_004ccd18);
  param_1[0x2b] = (int)piVar3;
  piVar3 = FUN_00471aa0(param_1,s_BlueBerries_004c175c,DAT_004ca884);
  param_1[0x2c] = (int)piVar3;
  piVar3 = FUN_00471aa0(param_1,s_GreenBerries_004c174c,DAT_004ca884);
  param_1[0x2d] = (int)piVar3;
  iVar4 = DAT_004ccd18;
  piVar3 = (int *)FUN_00471a60(param_1,s_DinosaursPoly_004c2db0);
  if (piVar3 != (int *)0x0) {
    cVar2 = (**(code **)(*piVar3 + 0x1c))(iVar4);
    if (cVar2 == '\0') {
      piVar3 = (int *)0x0;
    }
  }
  param_1[0x2e] = (int)piVar3;
  piVar3 = FUN_00471aa0(param_1,s_DinosaursAnim_004c2da0,DAT_004ca884);
  param_1[0x2f] = (int)piVar3;
  iVar4 = DAT_004ccd18;
  piVar3 = (int *)FUN_00471a60(param_1,s_StuffedAnimalsPoly_004c2d8c);
  if (piVar3 != (int *)0x0) {
    cVar2 = (**(code **)(*piVar3 + 0x1c))(iVar4);
    if (cVar2 == '\0') {
      piVar3 = (int *)0x0;
    }
  }
  param_1[0x30] = (int)piVar3;
  piVar3 = FUN_00471aa0(param_1,s_StuffedAnimalsAnim_004c2d78,DAT_004ca884);
  param_1[0x31] = (int)piVar3;
  iVar4 = DAT_004ccd18;
  piVar3 = (int *)FUN_00471a60(param_1,s_PipPoly_004c23a4);
  if (piVar3 != (int *)0x0) {
    cVar2 = (**(code **)(*piVar3 + 0x1c))(iVar4);
    if (cVar2 == '\0') {
      piVar3 = (int *)0x0;
    }
  }
  param_1[0x32] = (int)piVar3;
  piVar3 = FUN_00471aa0(param_1,&DAT_004c1394,DAT_004ca884);
  param_1[0x33] = (int)piVar3;
  iVar4 = DAT_004ccd18;
  piVar3 = (int *)FUN_00471a60(param_1,s_PopPoly_004c239c);
  if (piVar3 != (int *)0x0) {
    cVar2 = (**(code **)(*piVar3 + 0x1c))(iVar4);
    if (cVar2 == '\0') {
      piVar3 = (int *)0x0;
    }
  }
  param_1[0x34] = (int)piVar3;
  piVar3 = FUN_00471aa0(param_1,&DAT_004c1390,DAT_004ca884);
  param_1[0x35] = (int)piVar3;
  piVar3 = FUN_00471aa0(param_1,s_Trunk_004c2d70,DAT_004ca884);
  param_1[0x36] = (int)piVar3;
  piVar3 = FUN_00471aa0(param_1,s_Cabinet_004c2d68,DAT_004ca884);
  param_1[0x37] = (int)piVar3;
  uVar1 = DAT_004ccb38;
  piVar3 = (int *)FUN_00471a60(param_1,s_SoundCompletionDoor_004c2d54);
  if (piVar3 != (int *)0x0) {
    cVar2 = (**(code **)(*piVar3 + 0x1c))(uVar1);
    if (cVar2 == '\0') {
      piVar3 = (int *)0x0;
    }
  }
  param_1[0x28] = (int)piVar3;
  iVar4 = FUN_004038c0((int)DAT_004ca728);
  piVar3 = (int *)param_1[0x2a];
  if (iVar4 == 5) {
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0x134))(0);
    }
  }
  else if (piVar3 != (int *)0x0) {
    FUN_0047c840(piVar3,param_1[1],8);
  }
  iVar4 = FUN_004038c0((int)DAT_004ca728);
  if (iVar4 == 5) {
    iVar4 = FUN_004038a0((int)DAT_004ca728);
    if (iVar4 != 3) goto LAB_0041f25c;
    iVar4 = FUN_00403e20(DAT_004ca728,10,2);
    if (iVar4 == 2) goto LAB_0041f25c;
    (**(code **)(*(int *)param_1[0x22] + 0x134))(0);
    (**(code **)(*(int *)param_1[0x23] + 0x134))(0);
  }
  else {
LAB_0041f25c:
    (**(code **)(*(int *)param_1[0x28] + 0x134))(0);
  }
  cVar2 = FUN_00406de0(s_MarshmallowCream_004c06f0);
  if (cVar2 == '\0') {
    cVar2 = FUN_00406de0(s_Butterscotch_004c06e0);
    if (cVar2 == '\0') {
      cVar2 = FUN_00406de0(s_ChocolateSyrup_004c06d0);
      if (cVar2 == '\0') {
        iVar4 = 0;
        goto LAB_0041f2b1;
      }
    }
  }
  iVar4 = 1;
LAB_0041f2b1:
  param_1[0x29] = iVar4;
  iVar4 = FUN_004038c0((int)DAT_004ca728);
  if ((iVar4 == 3) && (param_1[0x29] == 0)) {
    FUN_0045f100((void *)param_1[0x26],param_1[1],6);
    (**(code **)(*(int *)param_1[0x26] + 0x9c))();
    (**(code **)(*(int *)param_1[0x26] + 0x15c))(s_Rollover_004c2d48);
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

