/* Tibere.exe 00408b00 FUN_00408b00 | reconstructed */

void __fastcall FUN_00408b00(int *param_1)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  int *piVar4;
  undefined ***pppuVar5;
  undefined4 uVar6;
  undefined **ppuStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined **appuStack_18 [3];
  void *pvStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_004a5a47;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_004713e0(param_1);
  param_1[0x5b] = 0;
  param_1[0x5a] = 0;
  param_1[0x59] = 0;
  param_1[0x5c] = 0;
  param_1[0x5d] = 0;
  uVar6 = DAT_004ca884;
  piVar4 = (int *)FUN_00471a60(param_1,&DAT_004c1394);
  if (piVar4 != (int *)0x0) {
    cVar3 = (**(code **)(*piVar4 + 0x1c))(uVar6);
    if (cVar3 == '\0') {
      piVar4 = (int *)0x0;
    }
  }
  param_1[0x4a] = (int)piVar4;
  uVar6 = DAT_004ca884;
  piVar4 = (int *)FUN_00471a60(param_1,&DAT_004c1390);
  if (piVar4 != (int *)0x0) {
    cVar3 = (**(code **)(*piVar4 + 0x1c))(uVar6);
    if (cVar3 == '\0') {
      piVar4 = (int *)0x0;
    }
  }
  param_1[0x4b] = (int)piVar4;
  uVar6 = DAT_004ca884;
  piVar4 = (int *)FUN_00471a60(param_1,&DAT_004c0b44);
  if (piVar4 != (int *)0x0) {
    cVar3 = (**(code **)(*piVar4 + 0x1c))(uVar6);
    if (cVar3 == '\0') {
      piVar4 = (int *)0x0;
    }
  }
  param_1[0x4d] = (int)piVar4;
  uVar6 = DAT_004ca884;
  piVar4 = (int *)FUN_00471a60(param_1,s_PipNPop_004c1388);
  if (piVar4 != (int *)0x0) {
    cVar3 = (**(code **)(*piVar4 + 0x1c))(uVar6);
    if (cVar3 == '\0') {
      piVar4 = (int *)0x0;
    }
  }
  piVar1 = (int *)param_1[0x4b];
  param_1[0x4c] = (int)piVar4;
  if (piVar1 != (int *)0x0) {
    pppuVar5 = (undefined ***)(**(code **)(*piVar1 + 0x7c))(appuStack_18);
  }
  else {
    ppuStack_24 = &PTR_FUN_004ab310;
    uStack_20 = 0;
    uStack_1c = 0;
    pppuVar5 = &ppuStack_24;
  }
  param_1[0x57] = (int)pppuVar5[1];
  param_1[0x58] = (int)pppuVar5[2];
  uVar6 = DAT_004ca884;
  if (piVar1 != (int *)0x0) {
    appuStack_18[0] = &PTR_FUN_004ab4e0;
  }
  uStack_4 = 0xffffffff;
  piVar4 = (int *)FUN_00471a60(param_1,&DAT_004c0d68);
  if (piVar4 != (int *)0x0) {
    cVar3 = (**(code **)(*piVar4 + 0x1c))(uVar6);
    if (cVar3 == '\0') {
      piVar4 = (int *)0x0;
    }
  }
  param_1[0x50] = (int)piVar4;
  uVar6 = DAT_004ccb40;
  piVar4 = (int *)FUN_00471a60(param_1,s_BackButton_004c137c);
  if (piVar4 != (int *)0x0) {
    cVar3 = (**(code **)(*piVar4 + 0x1c))(uVar6);
    if (cVar3 == '\0') {
      piVar4 = (int *)0x0;
    }
  }
  param_1[0x55] = (int)piVar4;
  uVar6 = DAT_004ca884;
  piVar4 = (int *)FUN_00471a60(param_1,s_Drawer1_004c1374);
  if (piVar4 != (int *)0x0) {
    cVar3 = (**(code **)(*piVar4 + 0x1c))(uVar6);
    if (cVar3 == '\0') {
      piVar4 = (int *)0x0;
    }
  }
  param_1[0x2a] = (int)piVar4;
  uVar6 = DAT_004ca884;
  piVar4 = (int *)FUN_00471a60(param_1,s_Drawer2_004c136c);
  if (piVar4 != (int *)0x0) {
    cVar3 = (**(code **)(*piVar4 + 0x1c))(uVar6);
    if (cVar3 == '\0') {
      piVar4 = (int *)0x0;
    }
  }
  param_1[0x2b] = (int)piVar4;
  uVar6 = DAT_004ca884;
  piVar4 = (int *)FUN_00471a60(param_1,s_Drawer3_004c1364);
  if (piVar4 != (int *)0x0) {
    cVar3 = (**(code **)(*piVar4 + 0x1c))(uVar6);
    if (cVar3 == '\0') {
      piVar4 = (int *)0x0;
    }
  }
  param_1[0x2c] = (int)piVar4;
  uVar6 = DAT_004ca884;
  piVar4 = (int *)FUN_00471a60(param_1,s_Drawer4_004c135c);
  if (piVar4 != (int *)0x0) {
    cVar3 = (**(code **)(*piVar4 + 0x1c))(uVar6);
    if (cVar3 == '\0') {
      piVar4 = (int *)0x0;
    }
  }
  param_1[0x2d] = (int)piVar4;
  uVar6 = DAT_004ca884;
  piVar4 = (int *)FUN_00471a60(param_1,s_Drawer5_004c1354);
  if (piVar4 != (int *)0x0) {
    cVar3 = (**(code **)(*piVar4 + 0x1c))(uVar6);
    if (cVar3 == '\0') {
      piVar4 = (int *)0x0;
    }
  }
  param_1[0x2e] = (int)piVar4;
  uVar6 = DAT_004ca884;
  piVar4 = (int *)FUN_00471a60(param_1,s_Drawer6_004c134c);
  if (piVar4 != (int *)0x0) {
    cVar3 = (**(code **)(*piVar4 + 0x1c))(uVar6);
    if (cVar3 == '\0') {
      piVar4 = (int *)0x0;
    }
  }
  param_1[0x2f] = (int)piVar4;
  uVar6 = DAT_004ca884;
  piVar4 = (int *)FUN_00471a60(param_1,s_Drawer7_004c1344);
  if (piVar4 != (int *)0x0) {
    cVar3 = (**(code **)(*piVar4 + 0x1c))(uVar6);
    if (cVar3 == '\0') {
      piVar4 = (int *)0x0;
    }
  }
  param_1[0x30] = (int)piVar4;
  uVar6 = DAT_004ca884;
  piVar4 = (int *)FUN_00471a60(param_1,s_Drawer8_004c133c);
  if (piVar4 != (int *)0x0) {
    cVar3 = (**(code **)(*piVar4 + 0x1c))(uVar6);
    if (cVar3 == '\0') {
      piVar4 = (int *)0x0;
    }
  }
  param_1[0x31] = (int)piVar4;
  uVar6 = DAT_004ca884;
  piVar4 = (int *)FUN_00471a60(param_1,s_Fruit1_004c1334);
  if (piVar4 != (int *)0x0) {
    cVar3 = (**(code **)(*piVar4 + 0x1c))(uVar6);
    if (cVar3 == '\0') {
      piVar4 = (int *)0x0;
    }
  }
  param_1[0x32] = (int)piVar4;
  uVar6 = DAT_004ca884;
  piVar4 = (int *)FUN_00471a60(param_1,s_Fruit2_004c132c);
  if (piVar4 != (int *)0x0) {
    cVar3 = (**(code **)(*piVar4 + 0x1c))(uVar6);
    if (cVar3 == '\0') {
      piVar4 = (int *)0x0;
    }
  }
  param_1[0x33] = (int)piVar4;
  uVar6 = DAT_004ca884;
  piVar4 = (int *)FUN_00471a60(param_1,s_Fruit3_004c1324);
  if (piVar4 != (int *)0x0) {
    cVar3 = (**(code **)(*piVar4 + 0x1c))(uVar6);
    if (cVar3 == '\0') {
      piVar4 = (int *)0x0;
    }
  }
  param_1[0x34] = (int)piVar4;
  uVar6 = DAT_004ca884;
  piVar4 = (int *)FUN_00471a60(param_1,s_Fruit4_004c131c);
  if (piVar4 != (int *)0x0) {
    cVar3 = (**(code **)(*piVar4 + 0x1c))(uVar6);
    if (cVar3 == '\0') {
      piVar4 = (int *)0x0;
    }
  }
  param_1[0x35] = (int)piVar4;
  uVar6 = DAT_004ca884;
  piVar4 = (int *)FUN_00471a60(param_1,s_Fruit5_004c1314);
  if (piVar4 != (int *)0x0) {
    cVar3 = (**(code **)(*piVar4 + 0x1c))(uVar6);
    if (cVar3 == '\0') {
      piVar4 = (int *)0x0;
    }
  }
  param_1[0x36] = (int)piVar4;
  uVar6 = DAT_004ca884;
  piVar4 = (int *)FUN_00471a60(param_1,s_Fruit6_004c130c);
  if (piVar4 != (int *)0x0) {
    cVar3 = (**(code **)(*piVar4 + 0x1c))(uVar6);
    if (cVar3 == '\0') {
      piVar4 = (int *)0x0;
    }
  }
  param_1[0x37] = (int)piVar4;
  uVar6 = DAT_004ca884;
  piVar4 = (int *)FUN_00471a60(param_1,s_Fruit7_004c1304);
  if (piVar4 != (int *)0x0) {
    cVar3 = (**(code **)(*piVar4 + 0x1c))(uVar6);
    if (cVar3 == '\0') {
      piVar4 = (int *)0x0;
    }
  }
  param_1[0x38] = (int)piVar4;
  uVar6 = DAT_004ca884;
  piVar4 = (int *)FUN_00471a60(param_1,s_Fruit8_004c12fc);
  if (piVar4 != (int *)0x0) {
    cVar3 = (**(code **)(*piVar4 + 0x1c))(uVar6);
    if (cVar3 == '\0') {
      piVar4 = (int *)0x0;
    }
  }
  param_1[0x39] = (int)piVar4;
  uVar6 = DAT_004ca884;
  piVar4 = (int *)FUN_00471a60(param_1,s_LevelMeter_004c12f0);
  if (piVar4 != (int *)0x0) {
    cVar3 = (**(code **)(*piVar4 + 0x1c))(uVar6);
    if (cVar3 == '\0') {
      piVar4 = (int *)0x0;
    }
  }
  param_1[0x4e] = (int)piVar4;
  uVar6 = DAT_004ca884;
  piVar4 = (int *)FUN_00471a60(param_1,s_LevelWords_004c12e4);
  if (piVar4 != (int *)0x0) {
    cVar3 = (**(code **)(*piVar4 + 0x1c))(uVar6);
    if (cVar3 == '\0') {
      piVar4 = (int *)0x0;
    }
  }
  param_1[0x4f] = (int)piVar4;
  uVar6 = DAT_004ccd18;
  piVar4 = (int *)FUN_00471a60(param_1,s_L1Poly_004c12dc);
  if (piVar4 != (int *)0x0) {
    cVar3 = (**(code **)(*piVar4 + 0x1c))(uVar6);
    if (cVar3 == '\0') {
      piVar4 = (int *)0x0;
    }
  }
  param_1[0x51] = (int)piVar4;
  uVar6 = DAT_004ccd18;
  piVar4 = (int *)FUN_00471a60(param_1,s_L2Poly_004c12d4);
  if (piVar4 != (int *)0x0) {
    cVar3 = (**(code **)(*piVar4 + 0x1c))(uVar6);
    if (cVar3 == '\0') {
      piVar4 = (int *)0x0;
    }
  }
  param_1[0x52] = (int)piVar4;
  uVar6 = DAT_004ccd18;
  piVar4 = (int *)FUN_00471a60(param_1,s_L3Poly_004c12cc);
  if (piVar4 != (int *)0x0) {
    cVar3 = (**(code **)(*piVar4 + 0x1c))(uVar6);
    if (cVar3 == '\0') {
      piVar4 = (int *)0x0;
    }
  }
  param_1[0x53] = (int)piVar4;
  if ((int *)param_1[0x51] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x51] + 0x134))(0);
  }
  if ((int *)param_1[0x52] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x52] + 0x134))(0);
  }
  if ((int *)param_1[0x53] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x53] + 0x134))(0);
  }
  uVar6 = DAT_004ccd18;
  piVar4 = (int *)FUN_00471a60(param_1,s_LevelPoly_004c12c0);
  if (piVar4 != (int *)0x0) {
    cVar3 = (**(code **)(*piVar4 + 0x1c))(uVar6);
    if (cVar3 == '\0') {
      piVar4 = (int *)0x0;
    }
  }
  param_1[0x54] = (int)piVar4;
  if (param_1[0x55] != 0) {
    *(undefined1 *)(param_1[0x55] + 0x59) = 1;
  }
  if ((int *)param_1[0x55] != (int *)0x0) {
    iVar2 = *(int *)param_1[0x55];
    uVar6 = (**(code **)(iVar2 + 0xf0))();
    (**(code **)(iVar2 + 0x100))(0,uVar6);
  }
  if ((int *)param_1[0x55] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x55] + 0x108))(1);
  }
  ExceptionList = pvStack_c;
  return;
}

