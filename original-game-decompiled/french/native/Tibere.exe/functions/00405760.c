/* Tibere.exe 00405760 FUN_00405760 | reconstructed */

void __fastcall FUN_00405760(int *param_1)

{
  undefined4 uVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  undefined **ppuVar5;
  
  iVar4 = 6;
  piVar3 = param_1 + 0x2d;
  do {
    *piVar3 = 0;
    piVar3 = piVar3 + -1;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  ppuVar5 = &PTR_s_RedBerries1_004c05d8;
  do {
    uVar1 = DAT_004ca884;
    piVar3 = (int *)FUN_00471a60(param_1,*ppuVar5);
    if (piVar3 != (int *)0x0) {
      cVar2 = (**(code **)(*piVar3 + 0x1c))(uVar1);
      if (cVar2 != '\0') {
        FUN_0045f100(piVar3,param_1[1],6);
        (**(code **)(*piVar3 + 0x154))(s_Search_004c0a08);
        (**(code **)(*piVar3 + 0x9c))();
      }
    }
    ppuVar5 = ppuVar5 + 1;
  } while ((int)ppuVar5 < 0x4c05f0);
  ppuVar5 = &PTR_s_RollingPin_004c05f0;
  do {
    uVar1 = DAT_004ca884;
    piVar3 = (int *)FUN_00471a60(param_1,*ppuVar5);
    if (piVar3 != (int *)0x0) {
      cVar2 = (**(code **)(*piVar3 + 0x1c))(uVar1);
      if (cVar2 != '\0') {
        FUN_0045f100(piVar3,param_1[1],5);
        (**(code **)(*piVar3 + 0x154))(s_Search_004c0a08);
        (**(code **)(*piVar3 + 0x9c))();
      }
    }
    uVar1 = DAT_004ca884;
    ppuVar5 = ppuVar5 + 1;
  } while ((int)ppuVar5 < 0x4c0600);
  piVar3 = (int *)FUN_00471a60(param_1,s_PailAndShovel_004c09f8);
  if (piVar3 != (int *)0x0) {
    cVar2 = (**(code **)(*piVar3 + 0x1c))(uVar1);
    if (cVar2 != '\0') {
      FUN_0045f100(piVar3,param_1[1],7);
    }
  }
  if (param_1[1] == 0) {
    FUN_0046a080((void *)(DAT_004caacc + 0x1944),(int)param_1);
  }
  (**(code **)(param_1[0x3e] + 8))();
  (**(code **)(param_1[0x3e] + 0xf0))(1000,0,param_1[1],0xf);
  uVar1 = DAT_004ca884;
  piVar3 = (int *)FUN_00471a60(param_1,s_MapButton_004c09ec);
  if (piVar3 != (int *)0x0) {
    cVar2 = (**(code **)(*piVar3 + 0x1c))(uVar1);
    if (cVar2 == '\0') {
      piVar3 = (int *)0x0;
    }
  }
  param_1[0x22] = (int)piVar3;
  uVar1 = DAT_004ca884;
  piVar3 = (int *)FUN_00471a60(param_1,s_HouseMap_004c09e0);
  if (piVar3 != (int *)0x0) {
    cVar2 = (**(code **)(*piVar3 + 0x1c))(uVar1);
    if (cVar2 == '\0') {
      piVar3 = (int *)0x0;
    }
  }
  param_1[0x23] = (int)piVar3;
  uVar1 = DAT_004ca884;
  piVar3 = (int *)FUN_00471a60(param_1,s_Inventory_004c09d4);
  if (piVar3 != (int *)0x0) {
    cVar2 = (**(code **)(*piVar3 + 0x1c))(uVar1);
    if (cVar2 == '\0') {
      piVar3 = (int *)0x0;
    }
  }
  param_1[0x26] = (int)piVar3;
  uVar1 = DAT_004ca884;
  piVar3 = (int *)FUN_00471a60(param_1,s_InventoryButton_004c09c4);
  if (piVar3 != (int *)0x0) {
    cVar2 = (**(code **)(*piVar3 + 0x1c))(uVar1);
    if (cVar2 == '\0') {
      piVar3 = (int *)0x0;
    }
  }
  param_1[0x25] = (int)piVar3;
  uVar1 = DAT_004ca884;
  piVar3 = (int *)FUN_00471a60(param_1,s_LunaButton_004c09b8);
  if (piVar3 != (int *)0x0) {
    cVar2 = (**(code **)(*piVar3 + 0x1c))(uVar1);
    if (cVar2 == '\0') {
      piVar3 = (int *)0x0;
    }
  }
  param_1[0x27] = (int)piVar3;
  uVar1 = DAT_004ca884;
  piVar3 = (int *)FUN_00471a60(param_1,s_ExitDialog_004c09ac);
  if (piVar3 != (int *)0x0) {
    cVar2 = (**(code **)(*piVar3 + 0x1c))(uVar1);
    if (cVar2 == '\0') {
      piVar3 = (int *)0x0;
    }
  }
  param_1[0x2f] = (int)piVar3;
  uVar1 = DAT_004ca884;
  piVar3 = (int *)FUN_00471a60(param_1,s_ExitNo_004c09a4);
  if (piVar3 != (int *)0x0) {
    cVar2 = (**(code **)(*piVar3 + 0x1c))(uVar1);
    if (cVar2 == '\0') {
      piVar3 = (int *)0x0;
    }
  }
  param_1[0x30] = (int)piVar3;
  uVar1 = DAT_004ca884;
  piVar3 = (int *)FUN_00471a60(param_1,s_ExitYes_004c099c);
  if (piVar3 != (int *)0x0) {
    cVar2 = (**(code **)(*piVar3 + 0x1c))(uVar1);
    if (cVar2 == '\0') {
      piVar3 = (int *)0x0;
    }
  }
  param_1[0x31] = (int)piVar3;
  uVar1 = DAT_004ca884;
  piVar3 = (int *)FUN_00471a60(param_1,s_ExitBear_004c0990);
  if (piVar3 != (int *)0x0) {
    cVar2 = (**(code **)(*piVar3 + 0x1c))(uVar1);
    if (cVar2 == '\0') {
      piVar3 = (int *)0x0;
    }
  }
  param_1[0x32] = (int)piVar3;
  uVar1 = DAT_004ca884;
  piVar3 = (int *)FUN_00471a60(param_1,s_VOItem_004c0988);
  if (piVar3 != (int *)0x0) {
    cVar2 = (**(code **)(*piVar3 + 0x1c))(uVar1);
    if (cVar2 == '\0') {
      piVar3 = (int *)0x0;
    }
  }
  param_1[0x33] = (int)piVar3;
  uVar1 = DAT_004ca884;
  piVar3 = (int *)FUN_00471a60(param_1,s_PingSound_004c097c);
  if (piVar3 != (int *)0x0) {
    cVar2 = (**(code **)(*piVar3 + 0x1c))(uVar1);
    if (cVar2 == '\0') {
      piVar3 = (int *)0x0;
    }
  }
  param_1[0x24] = (int)piVar3;
  uVar1 = DAT_004ccd10;
  piVar3 = (int *)FUN_00471a60(param_1,s_UpPath_004c0974);
  if (piVar3 != (int *)0x0) {
    cVar2 = (**(code **)(*piVar3 + 0x1c))(uVar1);
    if (cVar2 == '\0') {
      piVar3 = (int *)0x0;
    }
  }
  param_1[0x5a] = (int)piVar3;
  uVar1 = DAT_004ccd10;
  piVar3 = (int *)FUN_00471a60(param_1,s_DownPath_004c0968);
  if (piVar3 != (int *)0x0) {
    cVar2 = (**(code **)(*piVar3 + 0x1c))(uVar1);
    if (cVar2 == '\0') {
      piVar3 = (int *)0x0;
    }
  }
  param_1[0x5b] = (int)piVar3;
  uVar1 = DAT_004ca884;
  piVar3 = (int *)FUN_00471a60(param_1,s_BookshelfButton_004c0958);
  if (piVar3 != (int *)0x0) {
    cVar2 = (**(code **)(*piVar3 + 0x1c))(uVar1);
    if (cVar2 == '\0') {
      piVar3 = (int *)0x0;
    }
  }
  param_1[0x2e] = (int)piVar3;
  uVar1 = DAT_004ca884;
  piVar3 = (int *)FUN_00471a60(param_1,s_BookOverlay1_004c0948);
  if (piVar3 != (int *)0x0) {
    cVar2 = (**(code **)(*piVar3 + 0x1c))(uVar1);
    if (cVar2 == '\0') {
      piVar3 = (int *)0x0;
    }
  }
  param_1[0x28] = (int)piVar3;
  uVar1 = DAT_004ca884;
  piVar3 = (int *)FUN_00471a60(param_1,s_BookOverlay2_004c0938);
  if (piVar3 != (int *)0x0) {
    cVar2 = (**(code **)(*piVar3 + 0x1c))(uVar1);
    if (cVar2 == '\0') {
      piVar3 = (int *)0x0;
    }
  }
  param_1[0x29] = (int)piVar3;
  uVar1 = DAT_004ca884;
  piVar3 = (int *)FUN_00471a60(param_1,s_BookOverlay3_004c0928);
  if (piVar3 != (int *)0x0) {
    cVar2 = (**(code **)(*piVar3 + 0x1c))(uVar1);
    if (cVar2 == '\0') {
      piVar3 = (int *)0x0;
    }
  }
  param_1[0x2a] = (int)piVar3;
  uVar1 = DAT_004ca884;
  piVar3 = (int *)FUN_00471a60(param_1,s_BookOverlay4_004c0918);
  if (piVar3 != (int *)0x0) {
    cVar2 = (**(code **)(*piVar3 + 0x1c))(uVar1);
    if (cVar2 == '\0') {
      piVar3 = (int *)0x0;
    }
  }
  param_1[0x2b] = (int)piVar3;
  uVar1 = DAT_004ca884;
  piVar3 = (int *)FUN_00471a60(param_1,s_BookOverlay5_004c0908);
  if (piVar3 != (int *)0x0) {
    cVar2 = (**(code **)(*piVar3 + 0x1c))(uVar1);
    if (cVar2 == '\0') {
      piVar3 = (int *)0x0;
    }
  }
  param_1[0x2c] = (int)piVar3;
  if ((void *)param_1[0x22] != (void *)0x0) {
    FUN_0045f100((void *)param_1[0x22],param_1[1],0);
  }
  if ((void *)param_1[0x25] != (void *)0x0) {
    FUN_0045f100((void *)param_1[0x25],param_1[1],1);
  }
  if ((void *)param_1[0x27] != (void *)0x0) {
    FUN_0045f100((void *)param_1[0x27],param_1[1],8);
  }
  if ((void *)param_1[0x2e] != (void *)0x0) {
    FUN_0045f100((void *)param_1[0x2e],param_1[1],3);
  }
  if ((void *)param_1[0x30] != (void *)0x0) {
    FUN_0045f100((void *)param_1[0x30],param_1[1],9);
  }
  if ((void *)param_1[0x31] != (void *)0x0) {
    FUN_0045f100((void *)param_1[0x31],param_1[1],10);
  }
  if ((void *)param_1[0x30] != (void *)0x0) {
    FUN_0045f120((void *)param_1[0x30],param_1[1],0xb);
  }
  if ((void *)param_1[0x31] != (void *)0x0) {
    FUN_0045f120((void *)param_1[0x31],param_1[1],0xc);
  }
  FUN_00405f70((int)param_1);
  (**(code **)(*param_1 + 0xa0))();
  (**(code **)(*param_1 + 0xac))(param_1[0x5a],0);
  (**(code **)(*param_1 + 0xac))(param_1[0x5b],0);
  (**(code **)(*(int *)param_1[0x5a] + 0x160))(param_1[1]);
  (**(code **)(*(int *)param_1[0x5b] + 0x160))(param_1[1]);
  return;
}

