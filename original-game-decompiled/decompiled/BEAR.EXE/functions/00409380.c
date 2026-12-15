/* BEAR.EXE 00409380 FUN_00409380 | reconstructed */

void __fastcall FUN_00409380(int *param_1)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  int *piVar4;
  undefined ***pppuVar5;
  undefined4 uVar6;
  undefined4 *unaff_FS_OFFSET;
  undefined **ppuStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_004ab767;
  uStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_c;
  FUN_00474ef0(param_1);
  param_1[0x5b] = 0;
  param_1[0x5a] = 0;
  param_1[0x59] = 0;
  param_1[0x5c] = 0;
  param_1[0x5d] = 0;
  uVar6 = DAT_004cf7f8;
  piVar4 = (int *)FUN_00475520(param_1,&DAT_004c63a4);
  if (piVar4 != (int *)0x0) {
    cVar3 = (**(code **)(*piVar4 + 0x1c))(uVar6);
    if (cVar3 == '\0') {
      piVar4 = (int *)0x0;
    }
  }
  param_1[0x4a] = (int)piVar4;
  uVar6 = DAT_004cf7f8;
  piVar4 = (int *)FUN_00475520(param_1,&DAT_004c63a0);
  if (piVar4 != (int *)0x0) {
    cVar3 = (**(code **)(*piVar4 + 0x1c))(uVar6);
    if (cVar3 == '\0') {
      piVar4 = (int *)0x0;
    }
  }
  param_1[0x4b] = (int)piVar4;
  uVar6 = DAT_004cf7f8;
  piVar4 = (int *)FUN_00475520(param_1,&DAT_004c5b4c);
  if (piVar4 != (int *)0x0) {
    cVar3 = (**(code **)(*piVar4 + 0x1c))(uVar6);
    if (cVar3 == '\0') {
      piVar4 = (int *)0x0;
    }
  }
  param_1[0x4d] = (int)piVar4;
  uVar6 = DAT_004cf7f8;
  piVar4 = (int *)FUN_00475520(param_1,s_PipNPop_004c6398);
  if (piVar4 != (int *)0x0) {
    cVar3 = (**(code **)(*piVar4 + 0x1c))(uVar6);
    if (cVar3 == '\0') {
      piVar4 = (int *)0x0;
    }
  }
  piVar1 = (int *)param_1[0x4b];
  param_1[0x4c] = (int)piVar4;
  if (piVar1 != (int *)0x0) {
    pppuVar5 = (undefined ***)(**(code **)(*piVar1 + 0x7c))(&ppuStack_18);
  }
  else {
    ppuStack_18 = &PTR_FUN_004b1000;
    uStack_14 = 0;
    uStack_10 = 0;
    pppuVar5 = &ppuStack_18;
  }
  param_1[0x57] = (int)pppuVar5[1];
  param_1[0x58] = (int)pppuVar5[2];
  uVar6 = DAT_004cf7f8;
  if (piVar1 != (int *)0x0) {
    ppuStack_18 = &PTR_FUN_004b11d0;
  }
  uStack_4 = 0xffffffff;
  piVar4 = (int *)FUN_00475520(param_1,&DAT_004c5d70);
  if (piVar4 != (int *)0x0) {
    cVar3 = (**(code **)(*piVar4 + 0x1c))(uVar6);
    if (cVar3 == '\0') {
      piVar4 = (int *)0x0;
    }
  }
  param_1[0x50] = (int)piVar4;
  uVar6 = DAT_004d1ac8;
  piVar4 = (int *)FUN_00475520(param_1,s_BackButton_004c638c);
  if (piVar4 != (int *)0x0) {
    cVar3 = (**(code **)(*piVar4 + 0x1c))(uVar6);
    if (cVar3 == '\0') {
      piVar4 = (int *)0x0;
    }
  }
  param_1[0x55] = (int)piVar4;
  uVar6 = DAT_004cf7f8;
  piVar4 = (int *)FUN_00475520(param_1,s_Drawer1_004c6384);
  if (piVar4 != (int *)0x0) {
    cVar3 = (**(code **)(*piVar4 + 0x1c))(uVar6);
    if (cVar3 == '\0') {
      piVar4 = (int *)0x0;
    }
  }
  param_1[0x2a] = (int)piVar4;
  uVar6 = DAT_004cf7f8;
  piVar4 = (int *)FUN_00475520(param_1,s_Drawer2_004c637c);
  if (piVar4 != (int *)0x0) {
    cVar3 = (**(code **)(*piVar4 + 0x1c))(uVar6);
    if (cVar3 == '\0') {
      piVar4 = (int *)0x0;
    }
  }
  param_1[0x2b] = (int)piVar4;
  uVar6 = DAT_004cf7f8;
  piVar4 = (int *)FUN_00475520(param_1,s_Drawer3_004c6374);
  if (piVar4 != (int *)0x0) {
    cVar3 = (**(code **)(*piVar4 + 0x1c))(uVar6);
    if (cVar3 == '\0') {
      piVar4 = (int *)0x0;
    }
  }
  param_1[0x2c] = (int)piVar4;
  uVar6 = DAT_004cf7f8;
  piVar4 = (int *)FUN_00475520(param_1,s_Drawer4_004c636c);
  if (piVar4 != (int *)0x0) {
    cVar3 = (**(code **)(*piVar4 + 0x1c))(uVar6);
    if (cVar3 == '\0') {
      piVar4 = (int *)0x0;
    }
  }
  param_1[0x2d] = (int)piVar4;
  uVar6 = DAT_004cf7f8;
  piVar4 = (int *)FUN_00475520(param_1,s_Drawer5_004c6364);
  if (piVar4 != (int *)0x0) {
    cVar3 = (**(code **)(*piVar4 + 0x1c))(uVar6);
    if (cVar3 == '\0') {
      piVar4 = (int *)0x0;
    }
  }
  param_1[0x2e] = (int)piVar4;
  uVar6 = DAT_004cf7f8;
  piVar4 = (int *)FUN_00475520(param_1,s_Drawer6_004c635c);
  if (piVar4 != (int *)0x0) {
    cVar3 = (**(code **)(*piVar4 + 0x1c))(uVar6);
    if (cVar3 == '\0') {
      piVar4 = (int *)0x0;
    }
  }
  param_1[0x2f] = (int)piVar4;
  uVar6 = DAT_004cf7f8;
  piVar4 = (int *)FUN_00475520(param_1,s_Drawer7_004c6354);
  if (piVar4 != (int *)0x0) {
    cVar3 = (**(code **)(*piVar4 + 0x1c))(uVar6);
    if (cVar3 == '\0') {
      piVar4 = (int *)0x0;
    }
  }
  param_1[0x30] = (int)piVar4;
  uVar6 = DAT_004cf7f8;
  piVar4 = (int *)FUN_00475520(param_1,s_Drawer8_004c634c);
  if (piVar4 != (int *)0x0) {
    cVar3 = (**(code **)(*piVar4 + 0x1c))(uVar6);
    if (cVar3 == '\0') {
      piVar4 = (int *)0x0;
    }
  }
  param_1[0x31] = (int)piVar4;
  uVar6 = DAT_004cf7f8;
  piVar4 = (int *)FUN_00475520(param_1,s_Fruit1_004c6344);
  if (piVar4 != (int *)0x0) {
    cVar3 = (**(code **)(*piVar4 + 0x1c))(uVar6);
    if (cVar3 == '\0') {
      piVar4 = (int *)0x0;
    }
  }
  param_1[0x32] = (int)piVar4;
  uVar6 = DAT_004cf7f8;
  piVar4 = (int *)FUN_00475520(param_1,s_Fruit2_004c633c);
  if (piVar4 != (int *)0x0) {
    cVar3 = (**(code **)(*piVar4 + 0x1c))(uVar6);
    if (cVar3 == '\0') {
      piVar4 = (int *)0x0;
    }
  }
  param_1[0x33] = (int)piVar4;
  uVar6 = DAT_004cf7f8;
  piVar4 = (int *)FUN_00475520(param_1,s_Fruit3_004c6334);
  if (piVar4 != (int *)0x0) {
    cVar3 = (**(code **)(*piVar4 + 0x1c))(uVar6);
    if (cVar3 == '\0') {
      piVar4 = (int *)0x0;
    }
  }
  param_1[0x34] = (int)piVar4;
  uVar6 = DAT_004cf7f8;
  piVar4 = (int *)FUN_00475520(param_1,s_Fruit4_004c632c);
  if (piVar4 != (int *)0x0) {
    cVar3 = (**(code **)(*piVar4 + 0x1c))(uVar6);
    if (cVar3 == '\0') {
      piVar4 = (int *)0x0;
    }
  }
  param_1[0x35] = (int)piVar4;
  uVar6 = DAT_004cf7f8;
  piVar4 = (int *)FUN_00475520(param_1,s_Fruit5_004c6324);
  if (piVar4 != (int *)0x0) {
    cVar3 = (**(code **)(*piVar4 + 0x1c))(uVar6);
    if (cVar3 == '\0') {
      piVar4 = (int *)0x0;
    }
  }
  param_1[0x36] = (int)piVar4;
  uVar6 = DAT_004cf7f8;
  piVar4 = (int *)FUN_00475520(param_1,s_Fruit6_004c631c);
  if (piVar4 != (int *)0x0) {
    cVar3 = (**(code **)(*piVar4 + 0x1c))(uVar6);
    if (cVar3 == '\0') {
      piVar4 = (int *)0x0;
    }
  }
  param_1[0x37] = (int)piVar4;
  uVar6 = DAT_004cf7f8;
  piVar4 = (int *)FUN_00475520(param_1,s_Fruit7_004c6314);
  if (piVar4 != (int *)0x0) {
    cVar3 = (**(code **)(*piVar4 + 0x1c))(uVar6);
    if (cVar3 == '\0') {
      piVar4 = (int *)0x0;
    }
  }
  param_1[0x38] = (int)piVar4;
  uVar6 = DAT_004cf7f8;
  piVar4 = (int *)FUN_00475520(param_1,s_Fruit8_004c630c);
  if (piVar4 != (int *)0x0) {
    cVar3 = (**(code **)(*piVar4 + 0x1c))(uVar6);
    if (cVar3 == '\0') {
      piVar4 = (int *)0x0;
    }
  }
  param_1[0x39] = (int)piVar4;
  uVar6 = DAT_004cf7f8;
  piVar4 = (int *)FUN_00475520(param_1,s_LevelMeter_004c6300);
  if (piVar4 != (int *)0x0) {
    cVar3 = (**(code **)(*piVar4 + 0x1c))(uVar6);
    if (cVar3 == '\0') {
      piVar4 = (int *)0x0;
    }
  }
  param_1[0x4e] = (int)piVar4;
  uVar6 = DAT_004cf7f8;
  piVar4 = (int *)FUN_00475520(param_1,s_LevelWords_004c62f4);
  if (piVar4 != (int *)0x0) {
    cVar3 = (**(code **)(*piVar4 + 0x1c))(uVar6);
    if (cVar3 == '\0') {
      piVar4 = (int *)0x0;
    }
  }
  param_1[0x4f] = (int)piVar4;
  uVar6 = DAT_004d1ca8;
  piVar4 = (int *)FUN_00475520(param_1,s_L1Poly_004c62ec);
  if (piVar4 != (int *)0x0) {
    cVar3 = (**(code **)(*piVar4 + 0x1c))(uVar6);
    if (cVar3 == '\0') {
      piVar4 = (int *)0x0;
    }
  }
  param_1[0x51] = (int)piVar4;
  uVar6 = DAT_004d1ca8;
  piVar4 = (int *)FUN_00475520(param_1,s_L2Poly_004c62e4);
  if (piVar4 != (int *)0x0) {
    cVar3 = (**(code **)(*piVar4 + 0x1c))(uVar6);
    if (cVar3 == '\0') {
      piVar4 = (int *)0x0;
    }
  }
  param_1[0x52] = (int)piVar4;
  uVar6 = DAT_004d1ca8;
  piVar4 = (int *)FUN_00475520(param_1,s_L3Poly_004c62dc);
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
  uVar6 = DAT_004d1ca8;
  piVar4 = (int *)FUN_00475520(param_1,s_LevelPoly_004c62d0);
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
  *unaff_FS_OFFSET = uStack_c;
  return;
}

