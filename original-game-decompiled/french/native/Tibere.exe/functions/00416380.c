/* Tibere.exe 00416380 FUN_00416380 | reconstructed */

void __fastcall FUN_00416380(int *param_1)

{
  undefined4 uVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  
  FUN_004713e0(param_1);
  piVar3 = FUN_00471aa0(param_1,&DAT_004c0b44,DAT_004ca884);
  param_1[0x23] = (int)piVar3;
  piVar3 = FUN_00471aa0(param_1,s_Fruit_004c2414,DAT_004ca884);
  param_1[0x24] = (int)piVar3;
  uVar1 = DAT_004ccd18;
  piVar3 = (int *)FUN_00471a60(param_1,s_FollowNosePoly_004c2404);
  if (piVar3 != (int *)0x0) {
    cVar2 = (**(code **)(*piVar3 + 0x1c))(uVar1);
    if (cVar2 == '\0') {
      piVar3 = (int *)0x0;
    }
  }
  param_1[0x22] = (int)piVar3;
  uVar1 = DAT_004ccb38;
  piVar3 = (int *)FUN_00471a60(param_1,s_TreeDoor_004c23f8);
  if (piVar3 != (int *)0x0) {
    cVar2 = (**(code **)(*piVar3 + 0x1c))(uVar1);
    if (cVar2 == '\0') {
      piVar3 = (int *)0x0;
    }
  }
  param_1[0x25] = (int)piVar3;
  uVar1 = DAT_004ccb38;
  piVar3 = (int *)FUN_00471a60(param_1,s_PondDigDoor_004c23ec);
  if (piVar3 != (int *)0x0) {
    cVar2 = (**(code **)(*piVar3 + 0x1c))(uVar1);
    if (cVar2 == '\0') {
      piVar3 = (int *)0x0;
    }
  }
  param_1[0x26] = (int)piVar3;
  piVar3 = FUN_00471aa0(param_1,s_Basket_004c23e4,DAT_004ca884);
  param_1[0x27] = (int)piVar3;
  piVar3 = FUN_00471aa0(param_1,s_BlueBerries_004c175c,DAT_004ca884);
  param_1[0x28] = (int)piVar3;
  piVar3 = FUN_00471aa0(param_1,s_RedBerries_004c1c48,DAT_004ca884);
  param_1[0x29] = (int)piVar3;
  uVar1 = DAT_004ccd18;
  piVar3 = (int *)FUN_00471a60(param_1,s_BeeHivePoly_004c23d8);
  if (piVar3 != (int *)0x0) {
    cVar2 = (**(code **)(*piVar3 + 0x1c))(uVar1);
    if (cVar2 == '\0') {
      piVar3 = (int *)0x0;
    }
  }
  param_1[0x2a] = (int)piVar3;
  piVar3 = FUN_00471aa0(param_1,s_BeeHiveAnim_004c23cc,DAT_004ca884);
  param_1[0x2b] = (int)piVar3;
  uVar1 = DAT_004ccd18;
  piVar3 = (int *)FUN_00471a60(param_1,s_BerryBushPoly_004c23bc);
  if (piVar3 != (int *)0x0) {
    cVar2 = (**(code **)(*piVar3 + 0x1c))(uVar1);
    if (cVar2 == '\0') {
      piVar3 = (int *)0x0;
    }
  }
  param_1[0x2c] = (int)piVar3;
  piVar3 = FUN_00471aa0(param_1,s_BerryBushAnim_004c23ac,DAT_004ca884);
  param_1[0x2d] = (int)piVar3;
  uVar1 = DAT_004ccd18;
  piVar3 = (int *)FUN_00471a60(param_1,s_PipPoly_004c23a4);
  if (piVar3 != (int *)0x0) {
    cVar2 = (**(code **)(*piVar3 + 0x1c))(uVar1);
    if (cVar2 == '\0') {
      piVar3 = (int *)0x0;
    }
  }
  param_1[0x2e] = (int)piVar3;
  piVar3 = FUN_00471aa0(param_1,&DAT_004c1394,DAT_004ca884);
  param_1[0x2f] = (int)piVar3;
  uVar1 = DAT_004ccd18;
  piVar3 = (int *)FUN_00471a60(param_1,s_PopPoly_004c239c);
  if (piVar3 != (int *)0x0) {
    cVar2 = (**(code **)(*piVar3 + 0x1c))(uVar1);
    if (cVar2 == '\0') {
      piVar3 = (int *)0x0;
    }
  }
  param_1[0x30] = (int)piVar3;
  piVar3 = FUN_00471aa0(param_1,&DAT_004c1390,DAT_004ca884);
  param_1[0x31] = (int)piVar3;
  *(undefined1 *)(param_1 + 0x32) = 0;
  iVar4 = FUN_00403e20(DAT_004ca728,0xd,4);
  iVar5 = FUN_004038c0((int)DAT_004ca728);
  if ((iVar5 == 3) && (iVar4 == 0xb)) {
    *(undefined1 *)(param_1 + 0x32) = 1;
    FUN_00403ce0(DAT_004ca728,2);
    FUN_00406a80(DAT_004ca724,0);
    FUN_00407510(DAT_004ca724);
  }
  iVar4 = FUN_004038c0((int)DAT_004ca728);
  if (iVar4 == 3) {
    (**(code **)(*(int *)param_1[0x22] + 0x134))(0);
  }
  else {
    FUN_0047c840((void *)param_1[0x22],param_1[1],6);
  }
  cVar2 = FUN_00406dc0(s_Apple_004c083c);
  if (cVar2 == '\0') {
    cVar2 = FUN_00406dc0(s_Lemon_004c07f8);
    if (cVar2 == '\0') {
      cVar2 = FUN_00406dc0(s_Grapefruit_004c0800);
      if (cVar2 == '\0') {
        (**(code **)(*(int *)param_1[0x25] + 0x134))(0);
      }
    }
  }
  cVar2 = FUN_00406dc0(&DAT_004c0790);
  if (cVar2 == '\0') {
    cVar2 = FUN_00406dc0(&DAT_004c078c);
    if (cVar2 == '\0') {
      cVar2 = FUN_00406dc0(&DAT_004c0788);
      if (cVar2 == '\0') {
        (**(code **)(*(int *)param_1[0x26] + 0x134))(0);
      }
    }
  }
  return;
}

