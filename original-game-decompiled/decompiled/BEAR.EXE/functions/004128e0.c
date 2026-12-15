/* BEAR.EXE 004128e0 FUN_004128e0 | reconstructed */

void __fastcall FUN_004128e0(int *param_1)

{
  undefined4 uVar1;
  char cVar2;
  bool bVar3;
  int *piVar4;
  int iVar5;
  
  FUN_00474ef0(param_1);
  piVar4 = FUN_00475560(param_1,&DAT_004c5b4c,DAT_004cf7f8);
  param_1[0x22] = (int)piVar4;
  piVar4 = FUN_00475560(param_1,s_PipNPop_004c6398,DAT_004cf7f8);
  param_1[0x23] = (int)piVar4;
  piVar4 = FUN_00475560(param_1,&DAT_004c6dac,DAT_004cf7f8);
  param_1[0x24] = (int)piVar4;
  piVar4 = FUN_00475560(param_1,s_Treelo_004c6f2c,DAT_004cf7f8);
  param_1[0x25] = (int)piVar4;
  piVar4 = FUN_00475560(param_1,s_Tutter_004c67fc,DAT_004cf7f8);
  param_1[0x26] = (int)piVar4;
  piVar4 = FUN_00475560(param_1,s_StairsOverlay_004c6f1c,DAT_004cf7f8);
  param_1[0x27] = (int)piVar4;
  uVar1 = DAT_004d1ca8;
  piVar4 = (int *)FUN_00475520(param_1,s_PipPopDoor_004c6f10);
  if (piVar4 != (int *)0x0) {
    cVar2 = (**(code **)(*piVar4 + 0x1c))(uVar1);
    if (cVar2 == '\0') {
      piVar4 = (int *)0x0;
    }
  }
  param_1[0x28] = (int)piVar4;
  uVar1 = DAT_004d1ca8;
  piVar4 = (int *)FUN_00475520(param_1,s_OjoDoor_004c6f08);
  if (piVar4 != (int *)0x0) {
    cVar2 = (**(code **)(*piVar4 + 0x1c))(uVar1);
    if (cVar2 == '\0') {
      piVar4 = (int *)0x0;
    }
  }
  param_1[0x29] = (int)piVar4;
  uVar1 = DAT_004d1ca8;
  piVar4 = (int *)FUN_00475520(param_1,s_TreeloDoor_004c6efc);
  if (piVar4 != (int *)0x0) {
    cVar2 = (**(code **)(*piVar4 + 0x1c))(uVar1);
    if (cVar2 == '\0') {
      piVar4 = (int *)0x0;
    }
  }
  param_1[0x2a] = (int)piVar4;
  uVar1 = DAT_004d1ca8;
  piVar4 = (int *)FUN_00475520(param_1,s_TutterPoly_004c6ef0);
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
  FUN_0046f580(DAT_004cfa48,0x6ad022);
  param_1[0x2c] = 0;
  uVar1 = DAT_004d1ca8;
  piVar4 = (int *)FUN_00475520(param_1,s_CoatRackPoly_004c6ee0);
  if (piVar4 != (int *)0x0) {
    cVar2 = (**(code **)(*piVar4 + 0x1c))(uVar1);
    if (cVar2 == '\0') {
      piVar4 = (int *)0x0;
    }
  }
  param_1[0x31] = (int)piVar4;
  piVar4 = FUN_00475560(param_1,s_CoatRackAnim_004c6ed0,DAT_004cf7f8);
  param_1[0x32] = (int)piVar4;
  uVar1 = DAT_004d1ca8;
  piVar4 = (int *)FUN_00475520(param_1,s_HatBoxPoly_004c6ec4);
  if (piVar4 != (int *)0x0) {
    cVar2 = (**(code **)(*piVar4 + 0x1c))(uVar1);
    if (cVar2 == '\0') {
      piVar4 = (int *)0x0;
    }
  }
  param_1[0x33] = (int)piVar4;
  piVar4 = FUN_00475560(param_1,s_HatBoxAnim_004c6eb8,DAT_004cf7f8);
  param_1[0x34] = (int)piVar4;
  uVar1 = DAT_004d1ca8;
  piVar4 = (int *)FUN_00475520(param_1,s_RaceHorsePoly_004c6ea8);
  if (piVar4 != (int *)0x0) {
    cVar2 = (**(code **)(*piVar4 + 0x1c))(uVar1);
    if (cVar2 == '\0') {
      piVar4 = (int *)0x0;
    }
  }
  param_1[0x35] = (int)piVar4;
  piVar4 = FUN_00475560(param_1,s_RaceHorseAnim_004c6e98,DAT_004cf7f8);
  param_1[0x36] = (int)piVar4;
  uVar1 = DAT_004d1ca8;
  piVar4 = (int *)FUN_00475520(param_1,s_UmbrellaPoly_004c6e88);
  if (piVar4 != (int *)0x0) {
    cVar2 = (**(code **)(*piVar4 + 0x1c))(uVar1);
    if (cVar2 == '\0') {
      piVar4 = (int *)0x0;
    }
  }
  param_1[0x37] = (int)piVar4;
  piVar4 = FUN_00475560(param_1,s_UmbrellaAnim_004c6e78,DAT_004cf7f8);
  param_1[0x38] = (int)piVar4;
  uVar1 = DAT_004d1ca8;
  piVar4 = (int *)FUN_00475520(param_1,s_RadioPoly_004c6e6c);
  if (piVar4 != (int *)0x0) {
    cVar2 = (**(code **)(*piVar4 + 0x1c))(uVar1);
    if (cVar2 == '\0') {
      piVar4 = (int *)0x0;
    }
  }
  param_1[0x39] = (int)piVar4;
  piVar4 = FUN_00475560(param_1,s_SenseWord1_004c6e60,DAT_004cf7f8);
  param_1[0x3a] = (int)piVar4;
  piVar4 = FUN_00475560(param_1,s_SenseWord2_004c6e54,DAT_004cf7f8);
  param_1[0x3b] = (int)piVar4;
  piVar4 = FUN_00475560(param_1,s_SenseWord3_004c6e48,DAT_004cf7f8);
  param_1[0x3c] = (int)piVar4;
  piVar4 = FUN_00475560(param_1,s_SenseWord4_004c6e3c,DAT_004cf7f8);
  param_1[0x3d] = (int)piVar4;
  piVar4 = FUN_00475560(param_1,s_SenseWord5_004c6e30,DAT_004cf7f8);
  param_1[0x3e] = (int)piVar4;
  piVar4 = FUN_00475560(param_1,&DAT_004c5d70,DAT_004cf7f8);
  param_1[0x3f] = (int)piVar4;
  if (*(int *)((int)DAT_004cf698 + 0xdc) == 3) {
    iVar5 = FUN_004071d0();
    if (iVar5 == 3) {
      FUN_004071e0(DAT_004cf694,0);
    }
  }
  iVar5 = FUN_004044e0(DAT_004cf698,0,8);
  *(char *)(param_1 + 0x2d) = '\x01' - (iVar5 != 0);
  bVar3 = FUN_0047a290(&DAT_004d1a98,(byte *)s_SenseSongScreen_004c6e20);
  *(bool *)((int)param_1 + 0xb5) = bVar3;
  *(undefined1 *)((int)param_1 + 0xb6) = 0;
  return;
}

