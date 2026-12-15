/* BEAR.EXE 0045d550 FUN_0045d550 | reconstructed */

void __fastcall FUN_0045d550(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  char cVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  char *pcVar8;
  char *pcVar9;
  char *pcVar10;
  int *piVar11;
  
  FUN_00474ef0(param_1);
  piVar4 = FUN_00475560(param_1,s_Tutter_004c67fc,DAT_004cf7f8);
  param_1[0x23] = (int)piVar4;
  piVar4 = FUN_00475560(param_1,&DAT_004c5b4c,DAT_004cf7f8);
  param_1[0x22] = (int)piVar4;
  piVar4 = FUN_00475560(param_1,&DAT_004c6778,DAT_004cf7f8);
  param_1[0x24] = (int)piVar4;
  piVar4 = FUN_00475560(param_1,s_PaintBucket_004ca434,DAT_004cf7f8);
  param_1[0x25] = (int)piVar4;
  piVar4 = FUN_00475560(param_1,s_PaintBrushCursor_004ca420,DAT_004cf7f8);
  param_1[0x26] = (int)piVar4;
  uVar2 = DAT_004d1ca8;
  piVar4 = (int *)FUN_00475520(param_1,s_WallPoly1_004c8ebc);
  if (piVar4 != (int *)0x0) {
    cVar3 = (**(code **)(*piVar4 + 0x1c))(uVar2);
    if (cVar3 == '\0') {
      piVar4 = (int *)0x0;
    }
  }
  param_1[0x2a] = (int)piVar4;
  uVar2 = DAT_004d1ca8;
  piVar4 = (int *)FUN_00475520(param_1,s_WallPoly2_004c8eb0);
  if (piVar4 != (int *)0x0) {
    cVar3 = (**(code **)(*piVar4 + 0x1c))(uVar2);
    if (cVar3 == '\0') {
      piVar4 = (int *)0x0;
    }
  }
  param_1[0x2b] = (int)piVar4;
  uVar2 = DAT_004d1ca8;
  piVar4 = (int *)FUN_00475520(param_1,s_WallPoly3_004c8ea4);
  if (piVar4 != (int *)0x0) {
    cVar3 = (**(code **)(*piVar4 + 0x1c))(uVar2);
    if (cVar3 == '\0') {
      piVar4 = (int *)0x0;
    }
  }
  param_1[0x2c] = (int)piVar4;
  piVar4 = FUN_00475560(param_1,s_WallPaint1_004ca414,DAT_004cf7f8);
  param_1[0x2d] = (int)piVar4;
  piVar4 = FUN_00475560(param_1,s_WallPaint2_004ca408,DAT_004cf7f8);
  param_1[0x2e] = (int)piVar4;
  piVar4 = FUN_00475560(param_1,s_WallPaint3_004ca3fc,DAT_004cf7f8);
  param_1[0x2f] = (int)piVar4;
  *(undefined1 *)(param_1 + 0x30) = 0;
  *(undefined1 *)((int)param_1 + 0xc1) = 0;
  *(undefined1 *)((int)param_1 + 0xc2) = 0;
  piVar4 = FUN_00475560(param_1,s_Picture_004c67f4,DAT_004cf7f8);
  param_1[0x71] = (int)piVar4;
  piVar4 = FUN_00475560(param_1,s_PictureOnFloor_004ca3ec,DAT_004cf7f8);
  param_1[0x72] = (int)piVar4;
  uVar2 = DAT_004d1ca8;
  piVar4 = (int *)FUN_00475520(param_1,s_WallPicturePoly1_004ca3d8);
  if (piVar4 != (int *)0x0) {
    cVar3 = (**(code **)(*piVar4 + 0x1c))(uVar2);
    if (cVar3 == '\0') {
      piVar4 = (int *)0x0;
    }
  }
  param_1[0xb7] = (int)piVar4;
  uVar2 = DAT_004d1ca8;
  piVar4 = (int *)FUN_00475520(param_1,s_WallPicturePoly2_004ca3c4);
  if (piVar4 != (int *)0x0) {
    cVar3 = (**(code **)(*piVar4 + 0x1c))(uVar2);
    if (cVar3 == '\0') {
      piVar4 = (int *)0x0;
    }
  }
  param_1[0xb8] = (int)piVar4;
  uVar2 = DAT_004d1ca8;
  piVar4 = (int *)FUN_00475520(param_1,s_WallPicturePoly3_004ca3b0);
  if (piVar4 != (int *)0x0) {
    cVar3 = (**(code **)(*piVar4 + 0x1c))(uVar2);
    if (cVar3 == '\0') {
      piVar4 = (int *)0x0;
    }
  }
  param_1[0xb9] = (int)piVar4;
  piVar4 = FUN_00475560(param_1,s_Light_004c82b0,DAT_004cf7f8);
  param_1[0xba] = (int)piVar4;
  piVar4 = FUN_00475560(param_1,s_LightFurniture_004ca3a0,DAT_004cf7f8);
  param_1[0xbc] = (int)piVar4;
  piVar4 = FUN_00475560(param_1,s_LightOnStool_004ca390,DAT_004cf7f8);
  param_1[0xbe] = (int)piVar4;
  piVar4 = FUN_00475560(param_1,&DAT_004ca388,DAT_004cf7f8);
  param_1[0xc1] = (int)piVar4;
  piVar4 = FUN_00475560(param_1,s_Stool_004ca380,DAT_004cf7f8);
  param_1[0xc3] = (int)piVar4;
  uVar2 = DAT_004d1ca8;
  piVar4 = (int *)FUN_00475520(param_1,s_HookPoly_004ca374);
  if (piVar4 != (int *)0x0) {
    cVar3 = (**(code **)(*piVar4 + 0x1c))(uVar2);
    if (cVar3 == '\0') {
      piVar4 = (int *)0x0;
    }
  }
  param_1[0xbf] = (int)piVar4;
  uVar2 = DAT_004d1ca8;
  piVar4 = (int *)FUN_00475520(param_1,s_TablePoly_004ca368);
  if (piVar4 != (int *)0x0) {
    cVar3 = (**(code **)(*piVar4 + 0x1c))(uVar2);
    if (cVar3 == '\0') {
      piVar4 = (int *)0x0;
    }
  }
  param_1[0xc0] = (int)piVar4;
  param_1[0x122] = 0;
  *(undefined1 *)((int)param_1 + 0x1c2) = 0;
  *(undefined1 *)(param_1 + 0xb5) = 0;
  cVar3 = FUN_00407540(s_Green_004c57ec);
  if (cVar3 == '\0') {
    cVar3 = FUN_00407540(s_Orange_004c57e4);
    if (cVar3 == '\0') {
      cVar3 = FUN_00407540(s_Purple_004c57dc);
      if (cVar3 != '\0') {
        param_1[0x27] = (int)s_Purple_004c57dc;
        param_1[0x28] = (int)s_PurpleUnclickable_004ca32c;
        param_1[0x29] = 1;
      }
    }
    else {
      param_1[0x27] = (int)s_Orange_004c57e4;
      param_1[0x28] = (int)s_OrangeUnclickable_004ca340;
      param_1[0x29] = 2;
    }
  }
  else {
    param_1[0x27] = (int)s_Green_004c57ec;
    param_1[0x28] = (int)s_GreenUnclickable_004ca354;
    param_1[0x29] = 0;
  }
  cVar3 = FUN_00407540(s_BearPic_004c54d8);
  if (cVar3 == '\0') {
    cVar3 = FUN_00407540(s_CheesePic_004c54cc);
    if (cVar3 == '\0') {
      cVar3 = FUN_00407540(s_MouseHolePic_004c54e0);
      if (cVar3 != '\0') {
        param_1[0x73] = (int)s_Tutter_004c67fc;
        param_1[0xb4] = (int)s_TutterMaster_004ca300;
      }
    }
    else {
      param_1[0x73] = (int)s_Cheese_004c6298;
      param_1[0xb4] = (int)s_CheeseMaster_004ca310;
    }
  }
  else {
    param_1[0x73] = (int)&DAT_004c5b4c;
    param_1[0xb4] = (int)s_BearMaster_004ca320;
  }
  uVar5 = 0xffffffff;
  pcVar9 = (char *)((int)param_1 + 0xc3);
  pcVar8 = &DAT_004cf734;
  do {
    pcVar10 = pcVar8;
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    pcVar10 = pcVar8 + 1;
    cVar3 = *pcVar8;
    pcVar8 = pcVar10;
  } while (cVar3 != '\0');
  uVar5 = ~uVar5;
  pcVar8 = pcVar10 + -uVar5;
  pcVar10 = pcVar9;
  for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
    *(undefined4 *)pcVar10 = *(undefined4 *)pcVar8;
    pcVar8 = pcVar8 + 4;
    pcVar10 = pcVar10 + 4;
  }
  for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
    *pcVar10 = *pcVar8;
    pcVar8 = pcVar8 + 1;
    pcVar10 = pcVar10 + 1;
  }
  uVar5 = 0xffffffff;
  pcVar8 = &DAT_004cf734;
  do {
    pcVar10 = pcVar8;
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    pcVar10 = pcVar8 + 1;
    cVar3 = *pcVar8;
    pcVar8 = pcVar10;
  } while (cVar3 != '\0');
  uVar5 = ~uVar5;
  piVar4 = (int *)(pcVar10 + -uVar5);
  piVar11 = param_1 + 0x74;
  for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
    *piVar11 = *piVar4;
    piVar4 = piVar4 + 1;
    piVar11 = piVar11 + 1;
  }
  for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
    *(char *)piVar11 = (char)*piVar4;
    piVar4 = (int *)((int)piVar4 + 1);
    piVar11 = (int *)((int)piVar11 + 1);
  }
  cVar3 = FUN_00407540(s_DiscoBall_004c57d0);
  if (cVar3 == '\0') {
    cVar3 = FUN_00407540(s_Chandelier_004c57c4);
    if (cVar3 == '\0') {
      cVar3 = FUN_00407540(s_LavaLamp_004c57b8);
      if (cVar3 != '\0') {
        uVar5 = 0xffffffff;
        param_1[0xbb] = (int)s_LavaLamp_004c57b8;
        param_1[0xc4] = 2;
        pcVar8 = (char *)param_1[0x27];
        do {
          pcVar10 = pcVar8;
          if (uVar5 == 0) break;
          uVar5 = uVar5 - 1;
          pcVar10 = pcVar8 + 1;
          cVar3 = *pcVar8;
          pcVar8 = pcVar10;
        } while (cVar3 != '\0');
        uVar5 = ~uVar5;
        pcVar8 = pcVar10 + -uVar5;
        pcVar10 = pcVar9;
        for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
          *(undefined4 *)pcVar10 = *(undefined4 *)pcVar8;
          pcVar8 = pcVar8 + 4;
          pcVar10 = pcVar10 + 4;
        }
        for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
          *pcVar10 = *pcVar8;
          pcVar8 = pcVar8 + 1;
          pcVar10 = pcVar10 + 1;
        }
        uVar5 = 0xffffffff;
        pcVar8 = s_Solid_004ca2d4;
        do {
          pcVar10 = pcVar8;
          if (uVar5 == 0) break;
          uVar5 = uVar5 - 1;
          pcVar10 = pcVar8 + 1;
          cVar3 = *pcVar8;
          pcVar8 = pcVar10;
        } while (cVar3 != '\0');
        uVar5 = ~uVar5;
        iVar7 = -1;
        do {
          pcVar8 = pcVar9;
          if (iVar7 == 0) break;
          iVar7 = iVar7 + -1;
          pcVar8 = pcVar9 + 1;
          cVar3 = *pcVar9;
          pcVar9 = pcVar8;
        } while (cVar3 != '\0');
        pcVar9 = pcVar10 + -uVar5;
        pcVar8 = pcVar8 + -1;
        for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
          *(undefined4 *)pcVar8 = *(undefined4 *)pcVar9;
          pcVar9 = pcVar9 + 4;
          pcVar8 = pcVar8 + 4;
        }
        for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
          *pcVar8 = *pcVar9;
          pcVar9 = pcVar9 + 1;
          pcVar8 = pcVar8 + 1;
        }
        uVar5 = 0xffffffff;
        pcVar9 = (char *)param_1[0x73];
        do {
          pcVar8 = pcVar9;
          if (uVar5 == 0) break;
          uVar5 = uVar5 - 1;
          pcVar8 = pcVar9 + 1;
          cVar3 = *pcVar9;
          pcVar9 = pcVar8;
        } while (cVar3 != '\0');
        uVar5 = ~uVar5;
        piVar4 = (int *)(pcVar8 + -uVar5);
        piVar11 = param_1 + 0x74;
        for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
          *piVar11 = *piVar4;
          piVar4 = piVar4 + 1;
          piVar11 = piVar11 + 1;
        }
        for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
          *(char *)piVar11 = (char)*piVar4;
          piVar4 = (int *)((int)piVar4 + 1);
          piVar11 = (int *)((int)piVar11 + 1);
        }
        uVar5 = 0xffffffff;
        pcVar9 = &DAT_004c7cc0;
        do {
          pcVar8 = pcVar9;
          if (uVar5 == 0) break;
          uVar5 = uVar5 - 1;
          pcVar8 = pcVar9 + 1;
          cVar3 = *pcVar9;
          pcVar9 = pcVar8;
        } while (cVar3 != '\0');
        uVar5 = ~uVar5;
        iVar7 = -1;
        piVar4 = param_1 + 0x74;
        do {
          piVar11 = piVar4;
          if (iVar7 == 0) break;
          iVar7 = iVar7 + -1;
          piVar11 = (int *)((int)piVar4 + 1);
          iVar1 = *piVar4;
          piVar4 = piVar11;
        } while ((char)iVar1 != '\0');
        pcVar9 = pcVar8 + -uVar5;
        pcVar8 = (char *)((int)piVar11 + -1);
        for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
          *(undefined4 *)pcVar8 = *(undefined4 *)pcVar9;
          pcVar9 = pcVar9 + 4;
          pcVar8 = pcVar8 + 4;
        }
        for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
          *pcVar8 = *pcVar9;
          pcVar9 = pcVar9 + 1;
          pcVar8 = pcVar8 + 1;
        }
        param_1[0xbd] = (int)s_Table_004ca2cc;
        *(undefined1 *)(param_1 + 0xc2) = 0;
      }
    }
    else {
      uVar5 = 0xffffffff;
      param_1[0xbb] = (int)s_Chandelier_004c57c4;
      param_1[0xc4] = 1;
      pcVar8 = (char *)param_1[0x27];
      do {
        pcVar10 = pcVar8;
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
        pcVar10 = pcVar8 + 1;
        cVar3 = *pcVar8;
        pcVar8 = pcVar10;
      } while (cVar3 != '\0');
      uVar5 = ~uVar5;
      pcVar8 = pcVar10 + -uVar5;
      pcVar10 = pcVar9;
      for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
        *(undefined4 *)pcVar10 = *(undefined4 *)pcVar8;
        pcVar8 = pcVar8 + 4;
        pcVar10 = pcVar10 + 4;
      }
      for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
        *pcVar10 = *pcVar8;
        pcVar8 = pcVar8 + 1;
        pcVar10 = pcVar10 + 1;
      }
      uVar5 = 0xffffffff;
      pcVar8 = s_Elegant_004ca2e4;
      do {
        pcVar10 = pcVar8;
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
        pcVar10 = pcVar8 + 1;
        cVar3 = *pcVar8;
        pcVar8 = pcVar10;
      } while (cVar3 != '\0');
      uVar5 = ~uVar5;
      iVar7 = -1;
      do {
        pcVar8 = pcVar9;
        if (iVar7 == 0) break;
        iVar7 = iVar7 + -1;
        pcVar8 = pcVar9 + 1;
        cVar3 = *pcVar9;
        pcVar9 = pcVar8;
      } while (cVar3 != '\0');
      pcVar9 = pcVar10 + -uVar5;
      pcVar8 = pcVar8 + -1;
      for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
        *(undefined4 *)pcVar8 = *(undefined4 *)pcVar9;
        pcVar9 = pcVar9 + 4;
        pcVar8 = pcVar8 + 4;
      }
      for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
        *pcVar8 = *pcVar9;
        pcVar9 = pcVar9 + 1;
        pcVar8 = pcVar8 + 1;
      }
      uVar5 = 0xffffffff;
      pcVar9 = (char *)param_1[0x73];
      do {
        pcVar8 = pcVar9;
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
        pcVar8 = pcVar9 + 1;
        cVar3 = *pcVar9;
        pcVar9 = pcVar8;
      } while (cVar3 != '\0');
      uVar5 = ~uVar5;
      piVar4 = (int *)(pcVar8 + -uVar5);
      piVar11 = param_1 + 0x74;
      for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
        *piVar11 = *piVar4;
        piVar4 = piVar4 + 1;
        piVar11 = piVar11 + 1;
      }
      for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
        *(char *)piVar11 = (char)*piVar4;
        piVar4 = (int *)((int)piVar4 + 1);
        piVar11 = (int *)((int)piVar11 + 1);
      }
      uVar5 = 0xffffffff;
      pcVar9 = &DAT_004ca2dc;
      do {
        pcVar8 = pcVar9;
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
        pcVar8 = pcVar9 + 1;
        cVar3 = *pcVar9;
        pcVar9 = pcVar8;
      } while (cVar3 != '\0');
      uVar5 = ~uVar5;
      iVar7 = -1;
      piVar4 = param_1 + 0x74;
      do {
        piVar11 = piVar4;
        if (iVar7 == 0) break;
        iVar7 = iVar7 + -1;
        piVar11 = (int *)((int)piVar4 + 1);
        iVar1 = *piVar4;
        piVar4 = piVar11;
      } while ((char)iVar1 != '\0');
      pcVar9 = pcVar8 + -uVar5;
      pcVar8 = (char *)((int)piVar11 + -1);
      for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
        *(undefined4 *)pcVar8 = *(undefined4 *)pcVar9;
        pcVar9 = pcVar9 + 4;
        pcVar8 = pcVar8 + 4;
      }
      for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
        *pcVar8 = *pcVar9;
        pcVar9 = pcVar9 + 1;
        pcVar8 = pcVar8 + 1;
      }
      param_1[0xbd] = (int)&DAT_004ca388;
      *(undefined1 *)(param_1 + 0xc2) = 1;
    }
  }
  else {
    uVar5 = 0xffffffff;
    param_1[0xbb] = (int)s_DiscoBall_004c57d0;
    param_1[0xc4] = 0;
    pcVar8 = (char *)param_1[0x27];
    do {
      pcVar10 = pcVar8;
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      pcVar10 = pcVar8 + 1;
      cVar3 = *pcVar8;
      pcVar8 = pcVar10;
    } while (cVar3 != '\0');
    uVar5 = ~uVar5;
    pcVar8 = pcVar10 + -uVar5;
    pcVar10 = pcVar9;
    for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
      *(undefined4 *)pcVar10 = *(undefined4 *)pcVar8;
      pcVar8 = pcVar8 + 4;
      pcVar10 = pcVar10 + 4;
    }
    for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
      *pcVar10 = *pcVar8;
      pcVar8 = pcVar8 + 1;
      pcVar10 = pcVar10 + 1;
    }
    uVar5 = 0xffffffff;
    pcVar8 = s_Squiggly_004ca2f4;
    do {
      pcVar10 = pcVar8;
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      pcVar10 = pcVar8 + 1;
      cVar3 = *pcVar8;
      pcVar8 = pcVar10;
    } while (cVar3 != '\0');
    uVar5 = ~uVar5;
    iVar7 = -1;
    do {
      pcVar8 = pcVar9;
      if (iVar7 == 0) break;
      iVar7 = iVar7 + -1;
      pcVar8 = pcVar9 + 1;
      cVar3 = *pcVar9;
      pcVar9 = pcVar8;
    } while (cVar3 != '\0');
    pcVar9 = pcVar10 + -uVar5;
    pcVar8 = pcVar8 + -1;
    for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
      *(undefined4 *)pcVar8 = *(undefined4 *)pcVar9;
      pcVar9 = pcVar9 + 4;
      pcVar8 = pcVar8 + 4;
    }
    for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
      *pcVar8 = *pcVar9;
      pcVar9 = pcVar9 + 1;
      pcVar8 = pcVar8 + 1;
    }
    uVar5 = 0xffffffff;
    pcVar9 = (char *)param_1[0x73];
    do {
      pcVar8 = pcVar9;
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      pcVar8 = pcVar9 + 1;
      cVar3 = *pcVar9;
      pcVar9 = pcVar8;
    } while (cVar3 != '\0');
    uVar5 = ~uVar5;
    piVar4 = (int *)(pcVar8 + -uVar5);
    piVar11 = param_1 + 0x74;
    for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
      *piVar11 = *piVar4;
      piVar4 = piVar4 + 1;
      piVar11 = piVar11 + 1;
    }
    for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
      *(char *)piVar11 = (char)*piVar4;
      piVar4 = (int *)((int)piVar4 + 1);
      piVar11 = (int *)((int)piVar11 + 1);
    }
    uVar5 = 0xffffffff;
    pcVar9 = s_Brown_004ca2ec;
    do {
      pcVar8 = pcVar9;
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      pcVar8 = pcVar9 + 1;
      cVar3 = *pcVar9;
      pcVar9 = pcVar8;
    } while (cVar3 != '\0');
    uVar5 = ~uVar5;
    iVar7 = -1;
    piVar4 = param_1 + 0x74;
    do {
      piVar11 = piVar4;
      if (iVar7 == 0) break;
      iVar7 = iVar7 + -1;
      piVar11 = (int *)((int)piVar4 + 1);
      iVar1 = *piVar4;
      piVar4 = piVar11;
    } while ((char)iVar1 != '\0');
    pcVar9 = pcVar8 + -uVar5;
    pcVar8 = (char *)((int)piVar11 + -1);
    for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
      *(undefined4 *)pcVar8 = *(undefined4 *)pcVar9;
      pcVar9 = pcVar9 + 4;
      pcVar8 = pcVar8 + 4;
    }
    for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
      *pcVar8 = *pcVar9;
      pcVar9 = pcVar9 + 1;
      pcVar8 = pcVar8 + 1;
    }
    param_1[0xbd] = (int)&DAT_004ca388;
    *(undefined1 *)(param_1 + 0xc2) = 1;
  }
  iVar7 = FUN_004044e0(DAT_004cf698,0xc,3);
  if (iVar7 == 1) {
    (**(code **)(*param_1 + 0xe4))(param_1[0x29] + 0x3d0c60 + param_1[0xc4] * 3);
  }
  return;
}

