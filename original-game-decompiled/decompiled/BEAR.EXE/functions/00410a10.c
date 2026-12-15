/* BEAR.EXE 00410a10 FUN_00410a10 | reconstructed */

undefined4 __thiscall FUN_00410a10(int *param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *unaff_FS_OFFSET;
  undefined **ppuStack_a0;
  undefined4 uStack_9c;
  undefined **ppuStack_98;
  undefined **ppuStack_94;
  undefined **ppuStack_90;
  undefined **ppuStack_8c;
  undefined4 uStack_88;
  undefined **ppuStack_84;
  undefined **ppuStack_80;
  undefined4 uStack_7c;
  undefined **ppuStack_78;
  undefined **ppuStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined **ppuStack_64;
  undefined **ppuStack_60;
  undefined4 uStack_5c;
  undefined **ppuStack_58;
  undefined **ppuStack_54;
  undefined **ppuStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined **ppuStack_40;
  undefined **ppuStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined **ppuStack_30;
  undefined **ppuStack_28;
  undefined **ppuStack_24;
  undefined **ppuStack_20;
  undefined **ppuStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_c = *unaff_FS_OFFSET;
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_004abb74;
  *unaff_FS_OFFSET = &uStack_c;
  switch(param_2[4]) {
  case 1:
    FUN_004109b0((int)param_1);
    (**(code **)(*(int *)param_1[0x22] + 0x158))(s_RollingPin_004c5870,param_1[1],2);
    uVar3 = 1;
    break;
  case 2:
    iVar2 = param_1[0x52];
    param_1[0x52] = iVar2 + 1;
    if (iVar2 + 1 < 3) {
      uVar3 = 1;
LAB_0041170a:
      FUN_004109d0(param_1,5000,param_1[1],uVar3);
      uVar3 = 1;
      break;
    }
    goto LAB_00411b0a;
  case 3:
    FUN_004109b0((int)param_1);
    *(undefined4 *)(param_1[0x22] + 0xbc) = 0;
    (**(code **)(*(int *)param_1[0x22] + 0x110))();
    (**(code **)(*(int *)param_1[0x33] + 0x15c))(s_FXCursor_004c6d84);
    if ((int *)param_1[0x2b] != (int *)0x0) {
      (**(code **)(*(int *)param_1[0x2b] + 0x154))(s_OnCursor_004c5e18);
    }
    if ((int *)param_1[0x2b] != (int *)0x0) {
      (**(code **)(*(int *)param_1[0x2b] + 0xfc))(s_path_2_004c6d7c);
    }
    if ((int *)param_1[0x2b] != (int *)0x0) {
      (**(code **)(*(int *)param_1[0x2b] + 0x108))(0);
    }
    FUN_00462ac0((void *)param_1[0x2b],0,0);
    FUN_0046fe00(DAT_004cfa48);
    ppuStack_a0 = &PTR_FUN_004b1000;
    uStack_9c = 0x140;
    ppuStack_98 = (undefined **)0x1c2;
    pcStack_8 = (code *)0x0;
    (**(code **)(*(int *)param_1[0x2b] + 0x148))(&ppuStack_a0);
    uStack_c = 0xffffffff;
    FUN_00462ac0((void *)param_1[0x29],param_1[1],4);
    param_1[0x53] = 0;
    param_1[0x52] = 0;
    FUN_004109d0(param_1,5000,param_1[1],1);
    (**(code **)(*(int *)param_1[0x29] + 0x130))(1);
    uVar3 = 1;
    break;
  case 4:
    FUN_004109b0((int)param_1);
    param_1[0x53] = param_1[0x53] + 1;
    if ((int *)param_1[0x2b] != (int *)0x0) {
      (**(code **)(*(int *)param_1[0x2b] + 0x108))(0);
    }
    FUN_004109d0(param_1,5000,param_1[1],1);
    if ((int *)param_1[0x29] != (int *)0x0) {
      (**(code **)(*(int *)param_1[0x29] + 0x9c))();
    }
    (**(code **)(*(int *)param_1[0x33] + 0x15c))(s_FXSquish_004c6d70);
    iVar2 = param_1[0x53];
    if (iVar2 == 1) {
      if ((int *)param_1[0x29] != (int *)0x0) {
        (**(code **)(*(int *)param_1[0x29] + 0x15c))(s_Flat1_004c6d68);
        uVar3 = 1;
        break;
      }
    }
    else if (iVar2 == 2) {
      if ((int *)param_1[0x29] != (int *)0x0) {
        (**(code **)(*(int *)param_1[0x29] + 0x15c))(s_Flat2_004c6d60);
        uVar3 = 1;
        break;
      }
    }
    else if (iVar2 == 3) {
      if ((int *)param_1[0x29] != (int *)0x0) {
        (**(code **)(*(int *)param_1[0x29] + 0x158))(s_Flat3_004c6d58,param_1[1],5);
      }
LAB_00410e77:
      FUN_00462ac0((void *)param_1[0x29],0,0);
      param_1[0x53] = 0;
      uVar3 = 1;
      break;
    }
    goto LAB_00411b0a;
  case 5:
    ppuStack_54 = &PTR_FUN_004b1000;
    ppuStack_50 = (undefined **)0x0;
    uStack_4c = 0;
    uStack_4 = 1;
    (**(code **)(*(int *)param_1[0x2b] + 0x14c))(&ppuStack_54);
    pcStack_8 = (code *)0xffffffff;
    ppuStack_58 = &PTR_FUN_004b11d0;
    (**(code **)(*(int *)param_1[0x2b] + 0xa0))();
    (**(code **)(*(int *)param_1[0x33] + 0x15c))(s_FXCursor_004c6d84);
    ppuStack_8c = &PTR_FUN_004b1000;
    uStack_88 = 0;
    ppuStack_84 = (undefined **)0x0;
    uStack_c = 2;
    (**(code **)(*(int *)param_1[0x2e] + 0x148))(&ppuStack_8c);
    uStack_10 = 0xffffffff;
    ppuStack_90 = &PTR_FUN_004b11d0;
    (**(code **)(*(int *)param_1[0x2e] + 0xc4))(0xffffffff);
    (**(code **)(*(int *)param_1[0x2e] + 0x9c))();
    FUN_00462ac0((void *)param_1[0x29],param_1[1],8);
    param_1[0x52] = 0;
  case 6:
    FUN_004109b0((int)param_1);
    (**(code **)(*(int *)param_1[0x22] + 0x158))(s_PieCutter_004c584c,param_1[1],7);
    uVar3 = 1;
    break;
  case 7:
    iVar2 = param_1[0x52];
    param_1[0x52] = iVar2 + 1;
    if (iVar2 + 1 < 3) {
      uVar3 = 6;
LAB_004119ab:
      FUN_004109d0(param_1,5000,param_1[1],uVar3);
      uVar3 = 1;
      break;
    }
    goto LAB_00411b0a;
  case 8:
    FUN_004109b0((int)param_1);
    *(undefined4 *)(param_1[0x22] + 0xbc) = 0;
    (**(code **)(*(int *)param_1[0x22] + 0x110))();
    param_1[0x53] = param_1[0x53] + 1;
    FUN_004109d0(param_1,5000,param_1[1],6);
    (**(code **)(*(int *)param_1[0x33] + 0x15c))(s_FXCut_004c6d50);
    iVar2 = param_1[0x53];
    if (iVar2 == 1) {
      if ((int *)param_1[0x29] != (int *)0x0) {
        (**(code **)(*(int *)param_1[0x29] + 0x154))(&DAT_004c6d48);
        uVar3 = 1;
        break;
      }
    }
    else if (iVar2 == 2) {
      if ((int *)param_1[0x29] != (int *)0x0) {
        (**(code **)(*(int *)param_1[0x29] + 0x15c))(&DAT_004c6d40);
        uVar3 = 1;
        break;
      }
    }
    else if (iVar2 == 3) {
      if ((int *)param_1[0x29] != (int *)0x0) {
        (**(code **)(*(int *)param_1[0x29] + 0x158))(&DAT_004c6d38,param_1[1],9);
      }
      goto LAB_00410e77;
    }
    goto LAB_00411b0a;
  case 9:
    FUN_00462ac0((void *)param_1[0x29],param_1[1],0xc);
    ppuStack_24 = &PTR_FUN_004b1000;
    ppuStack_20 = (undefined **)0x0;
    ppuStack_1c = (undefined **)0x0;
    uStack_4 = 3;
    (**(code **)(*(int *)param_1[0x2e] + 0x14c))(&ppuStack_24);
    pcStack_8 = (code *)0xffffffff;
    ppuStack_28 = &PTR_FUN_004b11d0;
    (**(code **)(*(int *)param_1[0x2e] + 0xa0))();
    FUN_0046fe10(DAT_004cfa48);
    param_1[0x52] = 0;
  case 10:
    FUN_004109b0((int)param_1);
    (**(code **)(*(int *)param_1[0x22] + 0x158))(s_FirstThing_004c6d2c,param_1[1],0xb);
    uVar3 = 1;
    break;
  case 0xb:
    FUN_004109b0((int)param_1);
    iVar2 = param_1[0x52];
    param_1[0x52] = iVar2 + 1;
    if (iVar2 + 1 < 3) {
      uVar3 = 10;
      goto LAB_0041170a;
    }
    goto LAB_00411b0a;
  case 0xc:
    FUN_004109b0((int)param_1);
    *(undefined4 *)(param_1[0x22] + 0xbc) = 0;
    (**(code **)(*(int *)param_1[0x22] + 0x110))();
    FUN_00462ac0((void *)param_1[0x29],0,0);
    (**(code **)(*(int *)param_1[0x29] + 0xa0))();
    (**(code **)(*(int *)param_1[0x33] + 0x15c))(s_FXCursor_004c6d84);
    FUN_0046fe00(DAT_004cfa48);
    (**(code **)(*(int *)param_1[0x30] + 0xc4))(0xffffffff);
    (**(code **)(*(int *)param_1[0x30] + 0x9c))();
    ppuStack_74 = &PTR_FUN_004b1000;
    uStack_70 = 0x32;
    uStack_6c = 0x32;
    uStack_c = 4;
    (**(code **)(*(int *)param_1[0x30] + 0x148))(&ppuStack_74);
    uStack_10 = 0xffffffff;
    ppuStack_78 = &PTR_FUN_004b11d0;
    (**(code **)(*(int *)param_1[0x33] + 0x15c))(s_FXBoing_004c6d24);
    (**(code **)(*(int *)param_1[0x2c] + 0x158))(s_MoveToPlace_004c6d18,param_1[1],0xd);
    uVar3 = 1;
    break;
  case 0xd:
    FUN_00462ac0((void *)param_1[0x2c],param_1[1],0xe);
    param_1[0x52] = 0;
    FUN_004109d0(param_1,5000,param_1[1],10);
    (**(code **)(*(int *)param_1[0x29] + 0x134))(0);
    (**(code **)(*(int *)param_1[0x2c] + 0x130))(1);
    uVar3 = 1;
    break;
  case 0xe:
    FUN_004109b0((int)param_1);
    *(undefined4 *)(param_1[0x22] + 0xbc) = 0;
    (**(code **)(*(int *)param_1[0x22] + 0x110))();
    param_1[0x52] = 0;
    FUN_00462ac0((void *)param_1[0x2c],0,0);
    ppuStack_3c = &PTR_FUN_004b1000;
    uStack_38 = 0;
    uStack_34 = 0;
    uStack_4 = 5;
    (**(code **)(*(int *)param_1[0x30] + 0x14c))(&ppuStack_3c);
    pcStack_8 = (code *)0xffffffff;
    ppuStack_40 = &PTR_FUN_004b11d0;
    (**(code **)(*(int *)param_1[0x30] + 0xa0))();
    FUN_0046fe10(DAT_004cfa48);
    (**(code **)(*(int *)param_1[0x29] + 0x9c))();
    (**(code **)(*(int *)param_1[0x29] + 0x15c))(s_OnPlate_004c6d10);
    (**(code **)(*(int *)param_1[0x29] + 200))(0xffffffff);
    (**(code **)(*(int *)param_1[0x2c] + 200))(0xffffffff);
    FUN_00462ac0((void *)param_1[0x25],param_1[1],0x11);
    FUN_00462ac0((void *)param_1[0x23],param_1[1],0x11);
    FUN_00462ac0((void *)param_1[0x27],param_1[1],0x11);
    FUN_00462ac0((void *)param_1[0x28],param_1[1],0x11);
    FUN_00462ac0((void *)param_1[0x26],param_1[1],0x11);
    FUN_00462ac0((void *)param_1[0x2a],param_1[1],0x12);
    (**(code **)(*(int *)param_1[0x2c] + 0x134))(0);
    (**(code **)(*(int *)param_1[0x26] + 0x130))(1);
    (**(code **)(*(int *)param_1[0x27] + 0x130))(1);
    (**(code **)(*(int *)param_1[0x28] + 0x130))(1);
    (**(code **)(*(int *)param_1[0x23] + 0x130))(1);
    (**(code **)(*(int *)param_1[0x25] + 0x130))(1);
    param_1[0x52] = 0;
  case 0xf:
    FUN_004109b0((int)param_1);
    (**(code **)(*(int *)param_1[0x22] + 0x158))(s_MixingBerries_004c6d00,param_1[1],0x10);
    uVar3 = 1;
    break;
  case 0x10:
    FUN_004109b0((int)param_1);
    iVar2 = param_1[0x52];
    param_1[0x52] = iVar2 + 1;
    if (iVar2 + 1 < 3) {
      uVar3 = 0xf;
      goto LAB_004119ab;
    }
    goto LAB_00411b0a;
  case 0x11:
    if (param_1[0x32] == 0) {
      FUN_004109b0((int)param_1);
      param_1[0x52] = 0;
      *(undefined4 *)(param_1[0x22] + 0xbc) = 0;
      (**(code **)(*(int *)param_1[0x22] + 0x110))();
      FUN_004109d0(param_1,5000,param_1[1],0xf);
      piVar1 = (int *)param_2[5];
      param_1[0x32] = (int)piVar1;
      (**(code **)(*piVar1 + 0xc4))(0xffffffff);
      FUN_00462ac0((void *)param_1[0x32],0,0);
      (**(code **)(*(int *)param_1[0x32] + 0x15c))(s_OnCursor_004c5e18);
      (**(code **)(*(int *)param_1[0x33] + 0x15c))(s_FXCursor_004c6d84);
      FUN_0046fe00(DAT_004cfa48);
      (**(code **)(*(int *)param_1[0x32] + 0x15c))(s_OnCursor_004c5e18);
      uStack_14 = 6;
      (**(code **)(*(int *)param_1[0x32] + 0x148))(&stack0xffffff48);
      uStack_18 = 0xffffffff;
      (**(code **)(*(int *)param_1[0x26] + 0x134))(0);
      (**(code **)(*(int *)param_1[0x27] + 0x134))(0);
      (**(code **)(*(int *)param_1[0x28] + 0x134))(0);
      (**(code **)(*(int *)param_1[0x23] + 0x134))(0);
      (**(code **)(*(int *)param_1[0x25] + 0x134))(0);
      (**(code **)(*(int *)param_1[0x2a] + 0x130))(1);
      uVar3 = 1;
      break;
    }
    goto LAB_00411b0a;
  case 0x12:
    if (param_1[0x32] != 0) {
      (**(code **)(*(int *)param_1[0x33] + 0x15c))(s_FXMixAdd_004c6cf4);
      FUN_004109b0((int)param_1);
      *(undefined4 *)(param_1[0x22] + 0xbc) = 0;
      (**(code **)(*(int *)param_1[0x22] + 0x110))();
      iVar2 = param_1[0x34];
      param_1[0x52] = 0;
      param_1[0x34] = iVar2 + 1;
      if (iVar2 + 1 < 5) {
        param_1[0x52] = 0;
        FUN_004109d0(param_1,5000,param_1[1],0xf);
        (**(code **)(*(int *)param_1[0x26] + 0x130))(1);
        (**(code **)(*(int *)param_1[0x27] + 0x130))(1);
        (**(code **)(*(int *)param_1[0x28] + 0x130))(1);
        (**(code **)(*(int *)param_1[0x23] + 0x130))(1);
        (**(code **)(*(int *)param_1[0x25] + 0x130))(1);
        (**(code **)(*(int *)param_1[0x2a] + 0x134))(0);
      }
      (**(code **)(*(int *)param_1[0x32] + 0xa0))();
      FUN_0046fe10(DAT_004cfa48);
      ppuStack_94 = &PTR_FUN_004b1000;
      ppuStack_90 = (undefined **)0x0;
      ppuStack_8c = (undefined **)0x0;
      pcStack_8 = (code *)0x7;
      (**(code **)(*(int *)param_1[0x32] + 0x14c))(&ppuStack_94);
      uStack_c = 0xffffffff;
      ppuStack_98 = &PTR_FUN_004b11d0;
      (**(code **)(*(int *)param_1[0x32] + 0xa0))();
      param_1[0x32] = 0;
      if (param_1[0x34] == 5) {
        param_1[0x52] = 0;
        FUN_00462ac0((void *)param_1[0x2a],0,0);
        (**(code **)(*(int *)param_1[0x2f] + 0x9c))();
        (**(code **)(*(int *)param_1[0x22] + 0x158))(s_BerrySpiceMixed_004c6ce4,param_1[1],0x14);
        FUN_00462ac0((void *)param_1[0x2a],param_1[1],0x15);
        uVar3 = 1;
        break;
      }
    }
    goto LAB_00411b0a;
  case 0x13:
    FUN_004109b0((int)param_1);
    (**(code **)(*(int *)param_1[0x22] + 0x158))(s_BerrySpiceMixed_004c6ce4,param_1[1],0x14);
    uVar3 = 1;
    break;
  case 0x14:
    param_1[0x52] = param_1[0x52] + 1;
    FUN_004109b0((int)param_1);
    if (param_1[0x52] < 3) {
      uVar3 = 0x13;
      goto LAB_004119ab;
    }
    goto LAB_00411b0a;
  case 0x15:
    (**(code **)(*(int *)param_1[0x33] + 0x15c))(s_FXPour_004c6cdc);
    FUN_004109b0((int)param_1);
    *(undefined4 *)(param_1[0x22] + 0xbc) = 0;
    (**(code **)(*(int *)param_1[0x22] + 0x110))();
    (**(code **)(*(int *)param_1[0x2f] + 0xa0))();
    FUN_00462ac0((void *)param_1[0x2a],0,0);
    (**(code **)(*(int *)param_1[0x2a] + 0x158))(&DAT_004c6cd4,param_1[1],0x16);
    (**(code **)(*(int *)param_1[0x2a] + 0x134))(0);
    uVar3 = 1;
    break;
  case 0x16:
    FUN_00462ac0((void *)param_1[0x24],param_1[1],0x19);
    (**(code **)(*(int *)param_1[0x2a] + 0x15c))(s_Empty_004c5a18);
    (**(code **)(*(int *)param_1[0x29] + 0x15c))(s_Mixture_004c6ccc);
    iVar2 = *(int *)param_1[0x2a];
    param_1[0x52] = 0;
    (**(code **)(iVar2 + 0x158))(s_Pour2_004c6cc4,param_1[1],0x17);
    (**(code **)(*(int *)param_1[0x24] + 0x130))(1);
    uVar3 = 1;
    break;
  case 0x17:
    FUN_004109b0((int)param_1);
    (**(code **)(*(int *)param_1[0x22] + 0x158))(s_CallTopping_004c6cb8,param_1[1],0x18);
    uVar3 = 1;
    break;
  case 0x18:
    param_1[0x52] = param_1[0x52] + 1;
    FUN_004109b0((int)param_1);
    if (param_1[0x52] < 3) {
      uVar3 = 0x17;
      goto LAB_0041170a;
    }
    goto LAB_00411b0a;
  case 0x19:
    FUN_004109b0((int)param_1);
    *(undefined4 *)(param_1[0x22] + 0xbc) = 0;
    (**(code **)(*(int *)param_1[0x22] + 0x110))();
    FUN_00462ac0((void *)param_1[0x24],0,0);
    FUN_0046fe00(DAT_004cfa48);
    (**(code **)(*(int *)param_1[0x33] + 0x15c))(s_FXCursor_004c6d84);
    (**(code **)(*(int *)param_1[0x24] + 0x15c))(s_OnCursor_004c5e18);
    ppuStack_80 = &PTR_FUN_004b1000;
    uStack_7c = 0;
    ppuStack_78 = (undefined **)0x0;
    uStack_c = 8;
    (**(code **)(*(int *)param_1[0x24] + 0x148))(&ppuStack_80);
    uStack_10 = 0xffffffff;
    ppuStack_84 = &PTR_FUN_004b11d0;
    FUN_00462ac0((void *)param_1[0x29],param_1[1],0x1a);
    param_1[0x52] = 0;
    FUN_004109d0(param_1,5000,param_1[1],0x17);
    (**(code **)(*(int *)param_1[0x29] + 0x130))(1);
    uVar3 = 1;
    break;
  case 0x1a:
    FUN_004109b0((int)param_1);
    *(undefined4 *)(param_1[0x22] + 0xbc) = 0;
    (**(code **)(*(int *)param_1[0x22] + 0x110))();
    ppuStack_60 = &PTR_FUN_004b1000;
    uStack_5c = 0;
    ppuStack_58 = (undefined **)0x0;
    uStack_4 = 9;
    (**(code **)(*(int *)param_1[0x24] + 0x14c))(&ppuStack_60);
    pcStack_8 = (code *)0xffffffff;
    ppuStack_64 = &PTR_FUN_004b11d0;
    (**(code **)(*(int *)param_1[0x24] + 0x9c))();
    FUN_0046fe10(DAT_004cfa48);
    FUN_00462ac0((void *)param_1[0x29],0,0);
    (**(code **)(*(int *)param_1[0x24] + 0x15c))(s_OnPie_004c6cb0);
    ppuStack_50 = &PTR_FUN_004b1000;
    uStack_4c = 0;
    uStack_48 = 0;
    uStack_c = 10;
    (**(code **)(*(int *)param_1[0x24] + 0x78))(&ppuStack_50);
    uStack_10 = 0xffffffff;
    ppuStack_54 = &PTR_FUN_004b11d0;
    FUN_0046fe00(DAT_004cfa48);
    (**(code **)(*(int *)param_1[0x33] + 0x15c))(s_FXCursor_004c6d84);
    (**(code **)(*(int *)param_1[0x30] + 0x9c))();
    ppuStack_40 = &PTR_FUN_004b1000;
    ppuStack_3c = (undefined **)0x0;
    uStack_38 = 0;
    uStack_14 = 0xb;
    (**(code **)(*(int *)param_1[0x30] + 0x148))(&ppuStack_40);
    uStack_4 = 0xffffffff;
    ppuStack_30 = &PTR_FUN_004b11d0;
    FUN_00462ac0((void *)param_1[0x29],param_1[1],0x1d);
    param_1[0x52] = 0;
  case 0x1b:
    FUN_004109b0((int)param_1);
    (**(code **)(*(int *)param_1[0x22] + 0x158))(s_AddThisTop_004c6ca4,param_1[1],0x1c);
    uVar3 = 1;
    break;
  case 0x1c:
    param_1[0x52] = param_1[0x52] + 1;
    FUN_004109b0((int)param_1);
    if (param_1[0x52] < 3) {
      uVar3 = 0x1b;
      goto LAB_004119ab;
    }
    goto LAB_00411b0a;
  case 0x1d:
    (**(code **)(*param_1 + 0x144))(0);
    FUN_004109b0((int)param_1);
    *(undefined4 *)(param_1[0x22] + 0xbc) = 0;
    (**(code **)(*(int *)param_1[0x22] + 0x110))();
    FUN_00462ac0((void *)param_1[0x29],0,0);
    (**(code **)(*(int *)param_1[0x30] + 0xa0))();
    FUN_0046fe10(DAT_004cfa48);
    ppuStack_1c = &PTR_FUN_004b1000;
    uStack_18 = 0;
    uStack_14 = 0;
    pcStack_8 = (code *)0xc;
    (**(code **)(*(int *)param_1[0x30] + 0x14c))(&ppuStack_1c);
    uStack_c = 0xffffffff;
    ppuStack_20 = &PTR_FUN_004b11d0;
    (**(code **)(*(int *)param_1[0x30] + 0x15c))(s_Crust_004c6c9c);
    (**(code **)(*(int *)param_1[0x2d] + 0x9c))();
    (**(code **)(*(int *)param_1[0x2d] + 0xc4))(0xffffffff);
    (**(code **)(*(int *)param_1[0x24] + 0xa0))();
    (**(code **)(*(int *)param_1[0x22] + 0x158))(s_WowGreat_004c6c90,param_1[1],0x1e);
    FUN_00404510(DAT_004cf698,0xd,4,9);
    (**(code **)(*(int *)param_1[0x29] + 0x134))(0);
    uVar3 = 1;
    break;
  case 0x1e:
    FUN_00474c80(s_SmellChoiceScreen_004c6c7c);
    uVar3 = 1;
    break;
  case 0x1f:
    (**(code **)(*(int *)param_1[0x31] + 0x158))(s_Music_004c6c74,param_1[1],0x1f);
LAB_00411b0a:
    uVar3 = 1;
    break;
  default:
    uVar3 = FUN_00476b50(param_1,param_2);
  }
  *unaff_FS_OFFSET = uStack_c;
  return uVar3;
}

