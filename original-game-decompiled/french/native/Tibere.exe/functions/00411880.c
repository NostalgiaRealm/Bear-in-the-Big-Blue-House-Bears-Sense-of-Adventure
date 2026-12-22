/* Tibere.exe 00411880 FUN_00411880 | reconstructed */

void __fastcall FUN_00411880(int *param_1)

{
  undefined4 uVar1;
  char cVar2;
  bool bVar3;
  int *piVar4;
  int iVar5;
  
  FUN_004713e0(param_1);
  piVar4 = FUN_00471aa0(param_1,&DAT_004c0b44,DAT_004ca884);
  param_1[0x22] = (int)piVar4;
  piVar4 = FUN_00471aa0(param_1,s_PipNPop_004c1388,DAT_004ca884);
  param_1[0x23] = (int)piVar4;
  piVar4 = FUN_00471aa0(param_1,&DAT_004c1d9c,DAT_004ca884);
  param_1[0x24] = (int)piVar4;
  piVar4 = FUN_00471aa0(param_1,s_Treelo_004c1f1c,DAT_004ca884);
  param_1[0x25] = (int)piVar4;
  piVar4 = FUN_00471aa0(param_1,s_Tutter_004c17ec,DAT_004ca884);
  param_1[0x26] = (int)piVar4;
  piVar4 = FUN_00471aa0(param_1,s_StairsOverlay_004c1f0c,DAT_004ca884);
  param_1[0x27] = (int)piVar4;
  uVar1 = DAT_004ccd18;
  piVar4 = (int *)FUN_00471a60(param_1,s_PipPopDoor_004c1f00);
  if (piVar4 != (int *)0x0) {
    cVar2 = (**(code **)(*piVar4 + 0x1c))(uVar1);
    if (cVar2 == '\0') {
      piVar4 = (int *)0x0;
    }
  }
  param_1[0x28] = (int)piVar4;
  uVar1 = DAT_004ccd18;
  piVar4 = (int *)FUN_00471a60(param_1,s_OjoDoor_004c1ef8);
  if (piVar4 != (int *)0x0) {
    cVar2 = (**(code **)(*piVar4 + 0x1c))(uVar1);
    if (cVar2 == '\0') {
      piVar4 = (int *)0x0;
    }
  }
  param_1[0x29] = (int)piVar4;
  uVar1 = DAT_004ccd18;
  piVar4 = (int *)FUN_00471a60(param_1,s_TreeloDoor_004c1eec);
  if (piVar4 != (int *)0x0) {
    cVar2 = (**(code **)(*piVar4 + 0x1c))(uVar1);
    if (cVar2 == '\0') {
      piVar4 = (int *)0x0;
    }
  }
  param_1[0x2a] = (int)piVar4;
  uVar1 = DAT_004ccd18;
  piVar4 = (int *)FUN_00471a60(param_1,s_TutterPoly_004c1ee0);
  if (piVar4 != (int *)0x0) {
    cVar2 = (**(code **)(*piVar4 + 0x1c))(uVar1);
    if (cVar2 == '\0') {
      piVar4 = (int *)0x0;
    }
  }
  param_1[0x2b] = (int)piVar4;
  (**(code **)(*(int *)param_1[0x28] + 0x134))(0);
  (**(code **)(*(int *)param_1[0x29] + 0x134))(0);
  (**(code **)(*(int *)param_1[0x2a] + 0x134))(0);
  (**(code **)(*(int *)param_1[0x2b] + 0x134))(0);
  FUN_0046b080(DAT_004caacc,0x6ad022);
  param_1[0x2c] = 0;
  uVar1 = DAT_004ccd18;
  piVar4 = (int *)FUN_00471a60(param_1,s_CoatRackPoly_004c1ed0);
  if (piVar4 != (int *)0x0) {
    cVar2 = (**(code **)(*piVar4 + 0x1c))(uVar1);
    if (cVar2 == '\0') {
      piVar4 = (int *)0x0;
    }
  }
  param_1[0x31] = (int)piVar4;
  piVar4 = FUN_00471aa0(param_1,s_CoatRackAnim_004c1ec0,DAT_004ca884);
  param_1[0x32] = (int)piVar4;
  uVar1 = DAT_004ccd18;
  piVar4 = (int *)FUN_00471a60(param_1,s_HatBoxPoly_004c1eb4);
  if (piVar4 != (int *)0x0) {
    cVar2 = (**(code **)(*piVar4 + 0x1c))(uVar1);
    if (cVar2 == '\0') {
      piVar4 = (int *)0x0;
    }
  }
  param_1[0x33] = (int)piVar4;
  piVar4 = FUN_00471aa0(param_1,s_HatBoxAnim_004c1ea8,DAT_004ca884);
  param_1[0x34] = (int)piVar4;
  uVar1 = DAT_004ccd18;
  piVar4 = (int *)FUN_00471a60(param_1,s_RaceHorsePoly_004c1e98);
  if (piVar4 != (int *)0x0) {
    cVar2 = (**(code **)(*piVar4 + 0x1c))(uVar1);
    if (cVar2 == '\0') {
      piVar4 = (int *)0x0;
    }
  }
  param_1[0x35] = (int)piVar4;
  piVar4 = FUN_00471aa0(param_1,s_RaceHorseAnim_004c1e88,DAT_004ca884);
  param_1[0x36] = (int)piVar4;
  uVar1 = DAT_004ccd18;
  piVar4 = (int *)FUN_00471a60(param_1,s_UmbrellaPoly_004c1e78);
  if (piVar4 != (int *)0x0) {
    cVar2 = (**(code **)(*piVar4 + 0x1c))(uVar1);
    if (cVar2 == '\0') {
      piVar4 = (int *)0x0;
    }
  }
  param_1[0x37] = (int)piVar4;
  piVar4 = FUN_00471aa0(param_1,s_UmbrellaAnim_004c1e68,DAT_004ca884);
  param_1[0x38] = (int)piVar4;
  uVar1 = DAT_004ccd18;
  piVar4 = (int *)FUN_00471a60(param_1,s_RadioPoly_004c1e5c);
  if (piVar4 != (int *)0x0) {
    cVar2 = (**(code **)(*piVar4 + 0x1c))(uVar1);
    if (cVar2 == '\0') {
      piVar4 = (int *)0x0;
    }
  }
  param_1[0x39] = (int)piVar4;
  piVar4 = FUN_00471aa0(param_1,s_SenseWord1_004c1e50,DAT_004ca884);
  param_1[0x3a] = (int)piVar4;
  piVar4 = FUN_00471aa0(param_1,s_SenseWord2_004c1e44,DAT_004ca884);
  param_1[0x3b] = (int)piVar4;
  piVar4 = FUN_00471aa0(param_1,s_SenseWord3_004c1e38,DAT_004ca884);
  param_1[0x3c] = (int)piVar4;
  piVar4 = FUN_00471aa0(param_1,s_SenseWord4_004c1e2c,DAT_004ca884);
  param_1[0x3d] = (int)piVar4;
  piVar4 = FUN_00471aa0(param_1,s_SenseWord5_004c1e20,DAT_004ca884);
  param_1[0x3e] = (int)piVar4;
  piVar4 = FUN_00471aa0(param_1,&DAT_004c0d68,DAT_004ca884);
  param_1[0x3f] = (int)piVar4;
  if (*(int *)((int)DAT_004ca728 + 0xdc) == 3) {
    iVar5 = FUN_00406a70();
    if (iVar5 == 3) {
      FUN_00406a80(DAT_004ca724,0);
    }
  }
  iVar5 = FUN_00403e20(DAT_004ca728,0,8);
  *(bool *)(param_1 + 0x2d) = iVar5 == 0;
  bVar3 = FUN_00476aa0(&DAT_004ccb10,(byte *)s_SenseSongScreen_004c1e10);
  *(bool *)((int)param_1 + 0xb5) = bVar3;
  *(undefined1 *)((int)param_1 + 0xb6) = 0;
  return;
}

