/* BEAR.EXE 004176a0 FUN_004176a0 | reconstructed */

void __fastcall FUN_004176a0(int *param_1)

{
  undefined4 uVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  
  FUN_00474ef0(param_1);
  piVar3 = FUN_00475560(param_1,&DAT_004c5b4c,DAT_004cf7f8);
  param_1[0x23] = (int)piVar3;
  piVar3 = FUN_00475560(param_1,s_Fruit_004c7424,DAT_004cf7f8);
  param_1[0x24] = (int)piVar3;
  uVar1 = DAT_004d1ca8;
  piVar3 = (int *)FUN_00475520(param_1,s_FollowNosePoly_004c7414);
  if (piVar3 != (int *)0x0) {
    cVar2 = (**(code **)(*piVar3 + 0x1c))(uVar1);
    if (cVar2 == '\0') {
      piVar3 = (int *)0x0;
    }
  }
  param_1[0x22] = (int)piVar3;
  uVar1 = DAT_004d1ac0;
  piVar3 = (int *)FUN_00475520(param_1,s_TreeDoor_004c7408);
  if (piVar3 != (int *)0x0) {
    cVar2 = (**(code **)(*piVar3 + 0x1c))(uVar1);
    if (cVar2 == '\0') {
      piVar3 = (int *)0x0;
    }
  }
  param_1[0x25] = (int)piVar3;
  uVar1 = DAT_004d1ac0;
  piVar3 = (int *)FUN_00475520(param_1,s_PondDigDoor_004c73fc);
  if (piVar3 != (int *)0x0) {
    cVar2 = (**(code **)(*piVar3 + 0x1c))(uVar1);
    if (cVar2 == '\0') {
      piVar3 = (int *)0x0;
    }
  }
  param_1[0x26] = (int)piVar3;
  piVar3 = FUN_00475560(param_1,s_Basket_004c73f4,DAT_004cf7f8);
  param_1[0x27] = (int)piVar3;
  piVar3 = FUN_00475560(param_1,s_BlueBerries_004c676c,DAT_004cf7f8);
  param_1[0x28] = (int)piVar3;
  piVar3 = FUN_00475560(param_1,s_RedBerries_004c6c58,DAT_004cf7f8);
  param_1[0x29] = (int)piVar3;
  uVar1 = DAT_004d1ca8;
  piVar3 = (int *)FUN_00475520(param_1,s_BeeHivePoly_004c73e8);
  if (piVar3 != (int *)0x0) {
    cVar2 = (**(code **)(*piVar3 + 0x1c))(uVar1);
    if (cVar2 == '\0') {
      piVar3 = (int *)0x0;
    }
  }
  param_1[0x2a] = (int)piVar3;
  piVar3 = FUN_00475560(param_1,s_BeeHiveAnim_004c73dc,DAT_004cf7f8);
  param_1[0x2b] = (int)piVar3;
  uVar1 = DAT_004d1ca8;
  piVar3 = (int *)FUN_00475520(param_1,s_BerryBushPoly_004c73cc);
  if (piVar3 != (int *)0x0) {
    cVar2 = (**(code **)(*piVar3 + 0x1c))(uVar1);
    if (cVar2 == '\0') {
      piVar3 = (int *)0x0;
    }
  }
  param_1[0x2c] = (int)piVar3;
  piVar3 = FUN_00475560(param_1,s_BerryBushAnim_004c73bc,DAT_004cf7f8);
  param_1[0x2d] = (int)piVar3;
  uVar1 = DAT_004d1ca8;
  piVar3 = (int *)FUN_00475520(param_1,s_PipPoly_004c73b4);
  if (piVar3 != (int *)0x0) {
    cVar2 = (**(code **)(*piVar3 + 0x1c))(uVar1);
    if (cVar2 == '\0') {
      piVar3 = (int *)0x0;
    }
  }
  param_1[0x2e] = (int)piVar3;
  piVar3 = FUN_00475560(param_1,&DAT_004c63a4,DAT_004cf7f8);
  param_1[0x2f] = (int)piVar3;
  uVar1 = DAT_004d1ca8;
  piVar3 = (int *)FUN_00475520(param_1,s_PopPoly_004c73ac);
  if (piVar3 != (int *)0x0) {
    cVar2 = (**(code **)(*piVar3 + 0x1c))(uVar1);
    if (cVar2 == '\0') {
      piVar3 = (int *)0x0;
    }
  }
  param_1[0x30] = (int)piVar3;
  piVar3 = FUN_00475560(param_1,&DAT_004c63a0,DAT_004cf7f8);
  param_1[0x31] = (int)piVar3;
  *(undefined1 *)(param_1 + 0x32) = 0;
  iVar4 = FUN_004044e0(DAT_004cf698,0xd,4);
  iVar5 = FUN_00403f70((int)DAT_004cf698);
  if ((iVar5 == 3) && (iVar4 == 0xb)) {
    *(undefined1 *)(param_1 + 0x32) = 1;
    FUN_004043a0(DAT_004cf698,2);
    FUN_004071e0(DAT_004cf694,0);
    FUN_00407c70(DAT_004cf694);
  }
  iVar4 = FUN_00403f70((int)DAT_004cf698);
  if (iVar4 == 3) {
    (**(code **)(*(int *)param_1[0x22] + 0x134))(0);
  }
  else {
    FUN_00480470((void *)param_1[0x22],param_1[1],6);
  }
  cVar2 = FUN_00407520(s_Apple_004c5844);
  if (cVar2 == '\0') {
    cVar2 = FUN_00407520(s_Lemon_004c5800);
    if (cVar2 == '\0') {
      cVar2 = FUN_00407520(s_Grapefruit_004c5808);
      if (cVar2 == '\0') {
        (**(code **)(*(int *)param_1[0x25] + 0x134))(0);
      }
    }
  }
  cVar2 = FUN_00407520(&DAT_004c5798);
  if (cVar2 == '\0') {
    cVar2 = FUN_00407520(&DAT_004c5794);
    if (cVar2 == '\0') {
      cVar2 = FUN_00407520(&DAT_004c5790);
      if (cVar2 == '\0') {
        (**(code **)(*(int *)param_1[0x26] + 0x134))(0);
      }
    }
  }
  return;
}

