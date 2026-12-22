/* Tibere.exe 0045ad20 FUN_0045ad20 | reconstructed */

void __fastcall FUN_0045ad20(int *param_1)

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
  
  FUN_004713e0(param_1);
  piVar4 = FUN_00471aa0(param_1,s_Tutter_004c17ec,DAT_004ca884);
  param_1[0x23] = (int)piVar4;
  piVar4 = FUN_00471aa0(param_1,&DAT_004c0b44,DAT_004ca884);
  param_1[0x22] = (int)piVar4;
  piVar4 = FUN_00471aa0(param_1,&DAT_004c1768,DAT_004ca884);
  param_1[0x24] = (int)piVar4;
  piVar4 = FUN_00471aa0(param_1,s_PaintBucket_004c5440,DAT_004ca884);
  param_1[0x25] = (int)piVar4;
  piVar4 = FUN_00471aa0(param_1,s_PaintBrushCursor_004c542c,DAT_004ca884);
  param_1[0x26] = (int)piVar4;
  uVar2 = DAT_004ccd18;
  piVar4 = (int *)FUN_00471a60(param_1,s_WallPoly1_004c3ec8);
  if (piVar4 != (int *)0x0) {
    cVar3 = (**(code **)(*piVar4 + 0x1c))(uVar2);
    if (cVar3 == '\0') {
      piVar4 = (int *)0x0;
    }
  }
  param_1[0x2a] = (int)piVar4;
  uVar2 = DAT_004ccd18;
  piVar4 = (int *)FUN_00471a60(param_1,s_WallPoly2_004c3ebc);
  if (piVar4 != (int *)0x0) {
    cVar3 = (**(code **)(*piVar4 + 0x1c))(uVar2);
    if (cVar3 == '\0') {
      piVar4 = (int *)0x0;
    }
  }
  param_1[0x2b] = (int)piVar4;
  uVar2 = DAT_004ccd18;
  piVar4 = (int *)FUN_00471a60(param_1,s_WallPoly3_004c3eb0);
  if (piVar4 != (int *)0x0) {
    cVar3 = (**(code **)(*piVar4 + 0x1c))(uVar2);
    if (cVar3 == '\0') {
      piVar4 = (int *)0x0;
    }
  }
  param_1[0x2c] = (int)piVar4;
  piVar4 = FUN_00471aa0(param_1,s_WallPaint1_004c5420,DAT_004ca884);
  param_1[0x2d] = (int)piVar4;
  piVar4 = FUN_00471aa0(param_1,s_WallPaint2_004c5414,DAT_004ca884);
  param_1[0x2e] = (int)piVar4;
  piVar4 = FUN_00471aa0(param_1,s_WallPaint3_004c5408,DAT_004ca884);
  param_1[0x2f] = (int)piVar4;
  *(undefined1 *)(param_1 + 0x30) = 0;
  *(undefined1 *)((int)param_1 + 0xc1) = 0;
  *(undefined1 *)((int)param_1 + 0xc2) = 0;
  piVar4 = FUN_00471aa0(param_1,s_Picture_004c17e4,DAT_004ca884);
  param_1[0x71] = (int)piVar4;
  piVar4 = FUN_00471aa0(param_1,s_PictureOnFloor_004c53f8,DAT_004ca884);
  param_1[0x72] = (int)piVar4;
  uVar2 = DAT_004ccd18;
  piVar4 = (int *)FUN_00471a60(param_1,s_WallPicturePoly1_004c53e4);
  if (piVar4 != (int *)0x0) {
    cVar3 = (**(code **)(*piVar4 + 0x1c))(uVar2);
    if (cVar3 == '\0') {
      piVar4 = (int *)0x0;
    }
  }
  param_1[0xb7] = (int)piVar4;
  uVar2 = DAT_004ccd18;
  piVar4 = (int *)FUN_00471a60(param_1,s_WallPicturePoly2_004c53d0);
  if (piVar4 != (int *)0x0) {
    cVar3 = (**(code **)(*piVar4 + 0x1c))(uVar2);
    if (cVar3 == '\0') {
      piVar4 = (int *)0x0;
    }
  }
  param_1[0xb8] = (int)piVar4;
  uVar2 = DAT_004ccd18;
  piVar4 = (int *)FUN_00471a60(param_1,s_WallPicturePoly3_004c53bc);
  if (piVar4 != (int *)0x0) {
    cVar3 = (**(code **)(*piVar4 + 0x1c))(uVar2);
    if (cVar3 == '\0') {
      piVar4 = (int *)0x0;
    }
  }
  param_1[0xb9] = (int)piVar4;
  piVar4 = FUN_00471aa0(param_1,s_Light_004c32bc,DAT_004ca884);
  param_1[0xba] = (int)piVar4;
  piVar4 = FUN_00471aa0(param_1,s_LightFurniture_004c53ac,DAT_004ca884);
  param_1[0xbc] = (int)piVar4;
  piVar4 = FUN_00471aa0(param_1,s_LightOnStool_004c539c,DAT_004ca884);
  param_1[0xbe] = (int)piVar4;
  piVar4 = FUN_00471aa0(param_1,&DAT_004c5394,DAT_004ca884);
  param_1[0xc1] = (int)piVar4;
  piVar4 = FUN_00471aa0(param_1,s_Stool_004c538c,DAT_004ca884);
  param_1[0xc3] = (int)piVar4;
  uVar2 = DAT_004ccd18;
  piVar4 = (int *)FUN_00471a60(param_1,s_HookPoly_004c5380);
  if (piVar4 != (int *)0x0) {
    cVar3 = (**(code **)(*piVar4 + 0x1c))(uVar2);
    if (cVar3 == '\0') {
      piVar4 = (int *)0x0;
    }
  }
  param_1[0xbf] = (int)piVar4;
  uVar2 = DAT_004ccd18;
  piVar4 = (int *)FUN_00471a60(param_1,s_TablePoly_004c5374);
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
  cVar3 = FUN_00406de0(s_Green_004c07e4);
  if (cVar3 == '\0') {
    cVar3 = FUN_00406de0(s_Orange_004c07dc);
    if (cVar3 == '\0') {
      cVar3 = FUN_00406de0(s_Purple_004c07d4);
      if (cVar3 != '\0') {
        param_1[0x27] = (int)s_Purple_004c07d4;
        param_1[0x28] = (int)s_PurpleUnclickable_004c5338;
        param_1[0x29] = 1;
      }
    }
    else {
      param_1[0x27] = (int)s_Orange_004c07dc;
      param_1[0x28] = (int)s_OrangeUnclickable_004c534c;
      param_1[0x29] = 2;
    }
  }
  else {
    param_1[0x27] = (int)s_Green_004c07e4;
    param_1[0x28] = (int)s_GreenUnclickable_004c5360;
    param_1[0x29] = 0;
  }
  cVar3 = FUN_00406de0(s_BearPic_004c04d8);
  if (cVar3 == '\0') {
    cVar3 = FUN_00406de0(s_CheesePic_004c04cc);
    if (cVar3 == '\0') {
      cVar3 = FUN_00406de0(s_MouseHolePic_004c04e0);
      if (cVar3 != '\0') {
        param_1[0x73] = (int)s_Tutter_004c17ec;
        param_1[0xb4] = (int)s_TutterMaster_004c530c;
      }
    }
    else {
      param_1[0x73] = (int)s_Cheese_004c1288;
      param_1[0xb4] = (int)s_CheeseMaster_004c531c;
    }
  }
  else {
    param_1[0x73] = (int)&DAT_004c0b44;
    param_1[0xb4] = (int)s_BearMaster_004c532c;
  }
  uVar5 = 0xffffffff;
  pcVar9 = (char *)((int)param_1 + 0xc3);
  pcVar8 = &DAT_004ca7c4;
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
  pcVar8 = &DAT_004ca7c4;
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
  cVar3 = FUN_00406de0(s_DiscoBall_004c07c8);
  if (cVar3 == '\0') {
    cVar3 = FUN_00406de0(s_Chandelier_004c07bc);
    if (cVar3 == '\0') {
      cVar3 = FUN_00406de0(s_LavaLamp_004c07b0);
      if (cVar3 != '\0') {
        uVar5 = 0xffffffff;
        param_1[0xbb] = (int)s_LavaLamp_004c07b0;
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
        pcVar8 = s_Solid_004c52e0;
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
        pcVar9 = &DAT_004c2ccc;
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
        param_1[0xbd] = (int)s_Table_004c52d8;
        *(undefined1 *)(param_1 + 0xc2) = 0;
      }
    }
    else {
      uVar5 = 0xffffffff;
      param_1[0xbb] = (int)s_Chandelier_004c07bc;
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
      pcVar8 = s_Elegant_004c52f0;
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
      pcVar9 = &DAT_004c52e8;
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
      param_1[0xbd] = (int)&DAT_004c5394;
      *(undefined1 *)(param_1 + 0xc2) = 1;
    }
  }
  else {
    uVar5 = 0xffffffff;
    param_1[0xbb] = (int)s_DiscoBall_004c07c8;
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
    pcVar8 = s_Squiggly_004c5300;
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
    pcVar9 = s_Brown_004c52f8;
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
    param_1[0xbd] = (int)&DAT_004c5394;
    *(undefined1 *)(param_1 + 0xc2) = 1;
  }
  iVar7 = FUN_00403e20(DAT_004ca728,0xc,3);
  if (iVar7 == 1) {
    (**(code **)(*param_1 + 0xe4))(param_1[0xc4] * 3 + 0x3d0c60 + param_1[0x29]);
  }
  return;
}

