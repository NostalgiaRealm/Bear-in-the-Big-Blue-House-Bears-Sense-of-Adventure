/* BEAR.EXE 00405e60 FUN_00405e60 | reconstructed */

void __fastcall FUN_00405e60(int *param_1)

{
  code *pcVar1;
  undefined4 uVar2;
  char cVar3;
  int *piVar4;
  int iVar5;
  undefined **ppuVar6;
  
  iVar5 = 6;
  piVar4 = param_1 + 0x2d;
  do {
    *piVar4 = 0;
    piVar4 = piVar4 + -1;
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  ppuVar6 = &PTR_s_RedBerries1_004c55e0;
  do {
    uVar2 = DAT_004cf7f8;
    piVar4 = (int *)FUN_00475520(param_1,*ppuVar6);
    if (piVar4 != (int *)0x0) {
      cVar3 = (**(code **)(*piVar4 + 0x1c))(uVar2);
      if (cVar3 == '\0') {
        piVar4 = (int *)0x0;
      }
      if (((piVar4 != (int *)0x0) && (FUN_00462ac0(piVar4,param_1[1],6), piVar4 != (int *)0x0)) &&
         ((**(code **)(*piVar4 + 0x154))(s_Search_004c5a10), piVar4 != (int *)0x0)) {
        (**(code **)(*piVar4 + 0x9c))();
      }
    }
    ppuVar6 = ppuVar6 + 1;
  } while ((int)ppuVar6 < 0x4c55f8);
  ppuVar6 = &PTR_s_RollingPin_004c55f8;
  do {
    uVar2 = DAT_004cf7f8;
    piVar4 = (int *)FUN_00475520(param_1,*ppuVar6);
    if (piVar4 != (int *)0x0) {
      cVar3 = (**(code **)(*piVar4 + 0x1c))(uVar2);
      if (cVar3 == '\0') {
        piVar4 = (int *)0x0;
      }
      if (((piVar4 != (int *)0x0) && (FUN_00462ac0(piVar4,param_1[1],5), piVar4 != (int *)0x0)) &&
         ((**(code **)(*piVar4 + 0x154))(s_Search_004c5a10), piVar4 != (int *)0x0)) {
        (**(code **)(*piVar4 + 0x9c))();
      }
    }
    uVar2 = DAT_004cf7f8;
    ppuVar6 = ppuVar6 + 1;
  } while ((int)ppuVar6 < 0x4c5608);
  piVar4 = (int *)FUN_00475520(param_1,s_PailAndShovel_004c5a00);
  if ((piVar4 != (int *)0x0) && (cVar3 = (**(code **)(*piVar4 + 0x1c))(uVar2), cVar3 == '\0')) {
    piVar4 = (int *)0x0;
  }
  if (piVar4 != (int *)0x0) {
    FUN_00462ac0(piVar4,param_1[1],7);
  }
  if (param_1[1] == 0) {
    FUN_0046d3a0((void *)(DAT_004cfa48 + 0x1944),(int)param_1);
  }
  iVar5 = param_1[0x3e];
  (**(code **)(iVar5 + 8))();
  (**(code **)(iVar5 + 0xf0))(1000,0,param_1[1],0xf);
  uVar2 = DAT_004cf7f8;
  piVar4 = (int *)FUN_00475520(param_1,s_MapButton_004c59f4);
  if ((piVar4 != (int *)0x0) && (cVar3 = (**(code **)(*piVar4 + 0x1c))(uVar2), cVar3 == '\0')) {
    piVar4 = (int *)0x0;
  }
  param_1[0x22] = (int)piVar4;
  uVar2 = DAT_004cf7f8;
  piVar4 = (int *)FUN_00475520(param_1,s_HouseMap_004c59e8);
  if ((piVar4 != (int *)0x0) && (cVar3 = (**(code **)(*piVar4 + 0x1c))(uVar2), cVar3 == '\0')) {
    piVar4 = (int *)0x0;
  }
  param_1[0x23] = (int)piVar4;
  uVar2 = DAT_004cf7f8;
  piVar4 = (int *)FUN_00475520(param_1,s_Inventory_004c59dc);
  if ((piVar4 != (int *)0x0) && (cVar3 = (**(code **)(*piVar4 + 0x1c))(uVar2), cVar3 == '\0')) {
    piVar4 = (int *)0x0;
  }
  param_1[0x26] = (int)piVar4;
  uVar2 = DAT_004cf7f8;
  piVar4 = (int *)FUN_00475520(param_1,s_InventoryButton_004c59cc);
  if ((piVar4 != (int *)0x0) && (cVar3 = (**(code **)(*piVar4 + 0x1c))(uVar2), cVar3 == '\0')) {
    piVar4 = (int *)0x0;
  }
  param_1[0x25] = (int)piVar4;
  uVar2 = DAT_004cf7f8;
  piVar4 = (int *)FUN_00475520(param_1,s_LunaButton_004c59c0);
  if ((piVar4 != (int *)0x0) && (cVar3 = (**(code **)(*piVar4 + 0x1c))(uVar2), cVar3 == '\0')) {
    piVar4 = (int *)0x0;
  }
  param_1[0x27] = (int)piVar4;
  uVar2 = DAT_004cf7f8;
  piVar4 = (int *)FUN_00475520(param_1,s_ExitDialog_004c59b4);
  if ((piVar4 != (int *)0x0) && (cVar3 = (**(code **)(*piVar4 + 0x1c))(uVar2), cVar3 == '\0')) {
    piVar4 = (int *)0x0;
  }
  param_1[0x2f] = (int)piVar4;
  uVar2 = DAT_004cf7f8;
  piVar4 = (int *)FUN_00475520(param_1,s_ExitNo_004c59ac);
  if ((piVar4 != (int *)0x0) && (cVar3 = (**(code **)(*piVar4 + 0x1c))(uVar2), cVar3 == '\0')) {
    piVar4 = (int *)0x0;
  }
  param_1[0x30] = (int)piVar4;
  uVar2 = DAT_004cf7f8;
  piVar4 = (int *)FUN_00475520(param_1,s_ExitYes_004c59a4);
  if ((piVar4 != (int *)0x0) && (cVar3 = (**(code **)(*piVar4 + 0x1c))(uVar2), cVar3 == '\0')) {
    piVar4 = (int *)0x0;
  }
  param_1[0x31] = (int)piVar4;
  uVar2 = DAT_004cf7f8;
  piVar4 = (int *)FUN_00475520(param_1,s_ExitBear_004c5998);
  if ((piVar4 != (int *)0x0) && (cVar3 = (**(code **)(*piVar4 + 0x1c))(uVar2), cVar3 == '\0')) {
    piVar4 = (int *)0x0;
  }
  param_1[0x32] = (int)piVar4;
  uVar2 = DAT_004cf7f8;
  piVar4 = (int *)FUN_00475520(param_1,s_VOItem_004c5990);
  if ((piVar4 != (int *)0x0) && (cVar3 = (**(code **)(*piVar4 + 0x1c))(uVar2), cVar3 == '\0')) {
    piVar4 = (int *)0x0;
  }
  param_1[0x33] = (int)piVar4;
  uVar2 = DAT_004cf7f8;
  piVar4 = (int *)FUN_00475520(param_1,s_PingSound_004c5984);
  if ((piVar4 != (int *)0x0) && (cVar3 = (**(code **)(*piVar4 + 0x1c))(uVar2), cVar3 == '\0')) {
    piVar4 = (int *)0x0;
  }
  param_1[0x24] = (int)piVar4;
  uVar2 = DAT_004d1ca0;
  piVar4 = (int *)FUN_00475520(param_1,s_UpPath_004c597c);
  if ((piVar4 != (int *)0x0) && (cVar3 = (**(code **)(*piVar4 + 0x1c))(uVar2), cVar3 == '\0')) {
    piVar4 = (int *)0x0;
  }
  param_1[0x5a] = (int)piVar4;
  uVar2 = DAT_004d1ca0;
  piVar4 = (int *)FUN_00475520(param_1,s_DownPath_004c5970);
  if ((piVar4 != (int *)0x0) && (cVar3 = (**(code **)(*piVar4 + 0x1c))(uVar2), cVar3 == '\0')) {
    piVar4 = (int *)0x0;
  }
  param_1[0x5b] = (int)piVar4;
  uVar2 = DAT_004cf7f8;
  piVar4 = (int *)FUN_00475520(param_1,s_BookshelfButton_004c5960);
  if ((piVar4 != (int *)0x0) && (cVar3 = (**(code **)(*piVar4 + 0x1c))(uVar2), cVar3 == '\0')) {
    piVar4 = (int *)0x0;
  }
  param_1[0x2e] = (int)piVar4;
  uVar2 = DAT_004cf7f8;
  piVar4 = (int *)FUN_00475520(param_1,s_BookOverlay1_004c5950);
  if ((piVar4 != (int *)0x0) && (cVar3 = (**(code **)(*piVar4 + 0x1c))(uVar2), cVar3 == '\0')) {
    piVar4 = (int *)0x0;
  }
  param_1[0x28] = (int)piVar4;
  uVar2 = DAT_004cf7f8;
  piVar4 = (int *)FUN_00475520(param_1,s_BookOverlay2_004c5940);
  if ((piVar4 != (int *)0x0) && (cVar3 = (**(code **)(*piVar4 + 0x1c))(uVar2), cVar3 == '\0')) {
    piVar4 = (int *)0x0;
  }
  param_1[0x29] = (int)piVar4;
  uVar2 = DAT_004cf7f8;
  piVar4 = (int *)FUN_00475520(param_1,s_BookOverlay3_004c5930);
  if ((piVar4 != (int *)0x0) && (cVar3 = (**(code **)(*piVar4 + 0x1c))(uVar2), cVar3 == '\0')) {
    piVar4 = (int *)0x0;
  }
  param_1[0x2a] = (int)piVar4;
  uVar2 = DAT_004cf7f8;
  piVar4 = (int *)FUN_00475520(param_1,s_BookOverlay4_004c5920);
  if ((piVar4 != (int *)0x0) && (cVar3 = (**(code **)(*piVar4 + 0x1c))(uVar2), cVar3 == '\0')) {
    piVar4 = (int *)0x0;
  }
  param_1[0x2b] = (int)piVar4;
  uVar2 = DAT_004cf7f8;
  piVar4 = (int *)FUN_00475520(param_1,s_BookOverlay5_004c5910);
  if ((piVar4 != (int *)0x0) && (cVar3 = (**(code **)(*piVar4 + 0x1c))(uVar2), cVar3 == '\0')) {
    piVar4 = (int *)0x0;
  }
  param_1[0x2c] = (int)piVar4;
  if ((void *)param_1[0x22] != (void *)0x0) {
    FUN_00462ac0((void *)param_1[0x22],param_1[1],0);
  }
  if ((void *)param_1[0x25] != (void *)0x0) {
    FUN_00462ac0((void *)param_1[0x25],param_1[1],1);
  }
  if ((void *)param_1[0x27] != (void *)0x0) {
    FUN_00462ac0((void *)param_1[0x27],param_1[1],8);
  }
  if ((void *)param_1[0x2e] != (void *)0x0) {
    FUN_00462ac0((void *)param_1[0x2e],param_1[1],3);
  }
  if ((void *)param_1[0x30] != (void *)0x0) {
    FUN_00462ac0((void *)param_1[0x30],param_1[1],9);
  }
  if ((void *)param_1[0x31] != (void *)0x0) {
    FUN_00462ac0((void *)param_1[0x31],param_1[1],10);
  }
  if ((void *)param_1[0x30] != (void *)0x0) {
    FUN_00462ae0((void *)param_1[0x30],param_1[1],0xb);
  }
  if ((void *)param_1[0x31] != (void *)0x0) {
    FUN_00462ae0((void *)param_1[0x31],param_1[1],0xc);
  }
  FUN_00406690((int)param_1);
  iVar5 = *param_1;
  (**(code **)(iVar5 + 0xa0))();
  pcVar1 = *(code **)(iVar5 + 0xac);
  (*pcVar1)(param_1[0x5a],0);
  (*pcVar1)(param_1[0x5b],0);
  (**(code **)(*(int *)param_1[0x5a] + 0x160))(param_1[1]);
  (**(code **)(*(int *)param_1[0x5b] + 0x160))(param_1[1]);
  return;
}

