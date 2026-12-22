/* Tibere.exe 0040fc60 FUN_0040fc60 | reconstructed */

undefined4 __thiscall FUN_0040fc60(int *param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  void **ppvVar3;
  void **ppvVar4;
  void **ppvVar5;
  undefined4 uVar6;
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
  void *pvStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_004a5e54;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  ppvVar3 = &pvStack_c;
  ppvVar4 = &pvStack_c;
  ppvVar5 = &pvStack_c;
  switch(param_2[4]) {
  case 1:
    ExceptionList = &pvStack_c;
    FUN_0040fbe0((int)param_1);
    (**(code **)(*(int *)param_1[0x22] + 0x158))(s_RollingPin_004c0868,param_1[1],2);
    uVar6 = 1;
    break;
  case 2:
    iVar2 = param_1[0x52];
    ExceptionList = &pvStack_c;
    param_1[0x52] = iVar2 + 1;
    if (iVar2 + 1 < 3) {
      uVar6 = 1;
LAB_0040fcd9:
      FUN_0040fc00(param_1,5000,param_1[1],uVar6);
    }
    goto LAB_0040fce9;
  case 3:
    ExceptionList = &pvStack_c;
    FUN_0040fbe0((int)param_1);
    *(undefined4 *)(param_1[0x22] + 0xbc) = 0;
    (**(code **)(*(int *)param_1[0x22] + 0x110))();
    (**(code **)(*(int *)param_1[0x33] + 0x15c))(s_FXCursor_004c1d74);
    if ((int *)param_1[0x2b] != (int *)0x0) {
      (**(code **)(*(int *)param_1[0x2b] + 0x154))(s_OnCursor_004c0e10);
    }
    if ((int *)param_1[0x2b] != (int *)0x0) {
      (**(code **)(*(int *)param_1[0x2b] + 0xfc))(s_path_2_004c1d6c);
    }
    if ((int *)param_1[0x2b] != (int *)0x0) {
      (**(code **)(*(int *)param_1[0x2b] + 0x108))(0);
    }
    FUN_0045f100((void *)param_1[0x2b],0,0);
    FUN_0046b650(DAT_004caacc);
    ppuStack_a0 = &PTR_FUN_004ab310;
    uStack_9c = 0x140;
    ppuStack_98 = (undefined **)0x1c2;
    pcStack_8 = (code *)0x0;
    (**(code **)(*(int *)param_1[0x2b] + 0x148))(&ppuStack_a0);
    pvStack_c = (void *)0xffffffff;
    FUN_0045f100((void *)param_1[0x29],param_1[1],4);
    param_1[0x53] = 0;
    param_1[0x52] = 0;
    FUN_0040fc00(param_1,5000,param_1[1],1);
    (**(code **)(*(int *)param_1[0x29] + 0x130))(1);
    uVar6 = 1;
    break;
  case 4:
    ExceptionList = &pvStack_c;
    FUN_0040fbe0((int)param_1);
    param_1[0x53] = param_1[0x53] + 1;
    if ((int *)param_1[0x2b] != (int *)0x0) {
      (**(code **)(*(int *)param_1[0x2b] + 0x108))(0);
    }
    FUN_0040fc00(param_1,5000,param_1[1],1);
    if ((int *)param_1[0x29] != (int *)0x0) {
      (**(code **)(*(int *)param_1[0x29] + 0x9c))();
    }
    (**(code **)(*(int *)param_1[0x33] + 0x15c))(s_FXSquish_004c1d60);
    iVar2 = param_1[0x53];
    if (iVar2 == 1) {
      if ((int *)param_1[0x29] != (int *)0x0) {
        (**(code **)(*(int *)param_1[0x29] + 0x15c))(s_Flat1_004c1d58);
        ExceptionList = pvStack_c;
        return 1;
      }
    }
    else if (iVar2 == 2) {
      if ((int *)param_1[0x29] != (int *)0x0) {
        (**(code **)(*(int *)param_1[0x29] + 0x15c))(s_Flat2_004c1d50);
        ExceptionList = pvStack_c;
        return 1;
      }
    }
    else if (iVar2 == 3) {
      if ((int *)param_1[0x29] != (int *)0x0) {
        (**(code **)(*(int *)param_1[0x29] + 0x158))(s_Flat3_004c1d48,param_1[1],5);
      }
LAB_0040feda:
      FUN_0045f100((void *)param_1[0x29],0,0);
      param_1[0x53] = 0;
    }
    goto LAB_0040feed;
  case 5:
    ppuStack_54 = &PTR_FUN_004ab310;
    ppuStack_50 = (undefined **)0x0;
    uStack_4c = 0;
    uStack_4 = 1;
    ExceptionList = &pvStack_c;
    (**(code **)(*(int *)param_1[0x2b] + 0x14c))(&ppuStack_54);
    ppuStack_58 = &PTR_FUN_004ab4e0;
    pcStack_8 = (code *)0xffffffff;
    (**(code **)(*(int *)param_1[0x2b] + 0xa0))();
    (**(code **)(*(int *)param_1[0x33] + 0x15c))(s_FXCursor_004c1d74);
    ppuStack_8c = &PTR_FUN_004ab310;
    uStack_88 = 0;
    ppuStack_84 = (undefined **)0x0;
    pvStack_c = (void *)0x2;
    (**(code **)(*(int *)param_1[0x2e] + 0x148))(&ppuStack_8c);
    ppuStack_90 = &PTR_FUN_004ab4e0;
    uStack_10 = 0xffffffff;
    (**(code **)(*(int *)param_1[0x2e] + 0xc4))(0xffffffff);
    (**(code **)(*(int *)param_1[0x2e] + 0x9c))();
    FUN_0045f100((void *)param_1[0x29],param_1[1],8);
    param_1[0x52] = 0;
  case 6:
    FUN_0040fbe0((int)param_1);
    (**(code **)(*(int *)param_1[0x22] + 0x158))(s_PieCutter_004c0844,param_1[1],7);
    uVar6 = 1;
    break;
  case 7:
    iVar2 = param_1[0x52];
    ExceptionList = &pvStack_c;
    param_1[0x52] = iVar2 + 1;
    if (iVar2 + 1 < 3) {
      FUN_0040fc00(param_1,5000,param_1[1],6);
    }
    uVar6 = 1;
    break;
  case 8:
    ExceptionList = &pvStack_c;
    FUN_0040fbe0((int)param_1);
    *(undefined4 *)(param_1[0x22] + 0xbc) = 0;
    (**(code **)(*(int *)param_1[0x22] + 0x110))();
    param_1[0x53] = param_1[0x53] + 1;
    FUN_0040fc00(param_1,5000,param_1[1],6);
    (**(code **)(*(int *)param_1[0x33] + 0x15c))(s_FXCut_004c1d40);
    iVar2 = param_1[0x53];
    if (iVar2 == 1) {
      if ((int *)param_1[0x29] != (int *)0x0) {
        (**(code **)(*(int *)param_1[0x29] + 0x154))(&DAT_004c1d38);
        ExceptionList = pvStack_c;
        return 1;
      }
    }
    else if (iVar2 == 2) {
      if ((int *)param_1[0x29] != (int *)0x0) {
        (**(code **)(*(int *)param_1[0x29] + 0x15c))(&DAT_004c1d30);
        ExceptionList = pvStack_c;
        return 1;
      }
    }
    else if (iVar2 == 3) {
      if ((int *)param_1[0x29] != (int *)0x0) {
        (**(code **)(*(int *)param_1[0x29] + 0x158))(&DAT_004c1d28,param_1[1],9);
      }
      goto LAB_0040feda;
    }
LAB_0040feed:
    uVar6 = 1;
    break;
  case 9:
    ExceptionList = &pvStack_c;
    FUN_0045f100((void *)param_1[0x29],param_1[1],0xc);
    ppuStack_24 = &PTR_FUN_004ab310;
    ppuStack_20 = (undefined **)0x0;
    ppuStack_1c = (undefined **)0x0;
    uStack_4 = 3;
    (**(code **)(*(int *)param_1[0x2e] + 0x14c))(&ppuStack_24);
    ppuStack_28 = &PTR_FUN_004ab4e0;
    pcStack_8 = (code *)0xffffffff;
    (**(code **)(*(int *)param_1[0x2e] + 0xa0))();
    FUN_0046b660(DAT_004caacc);
    param_1[0x52] = 0;
    ppvVar3 = ExceptionList;
  case 10:
    ExceptionList = ppvVar3;
    FUN_0040fbe0((int)param_1);
    (**(code **)(*(int *)param_1[0x22] + 0x158))(s_FirstThing_004c1d1c,param_1[1],0xb);
    uVar6 = 1;
    break;
  case 0xb:
    ExceptionList = &pvStack_c;
    FUN_0040fbe0((int)param_1);
    iVar2 = param_1[0x52];
    param_1[0x52] = iVar2 + 1;
    if (iVar2 + 1 < 3) {
      uVar6 = 10;
      goto LAB_0040fcd9;
    }
    goto LAB_0040fce9;
  case 0xc:
    ExceptionList = &pvStack_c;
    FUN_0040fbe0((int)param_1);
    *(undefined4 *)(param_1[0x22] + 0xbc) = 0;
    (**(code **)(*(int *)param_1[0x22] + 0x110))();
    FUN_0045f100((void *)param_1[0x29],0,0);
    (**(code **)(*(int *)param_1[0x29] + 0xa0))();
    (**(code **)(*(int *)param_1[0x33] + 0x15c))(s_FXCursor_004c1d74);
    FUN_0046b650(DAT_004caacc);
    (**(code **)(*(int *)param_1[0x30] + 0xc4))(0xffffffff);
    (**(code **)(*(int *)param_1[0x30] + 0x9c))();
    ppuStack_74 = &PTR_FUN_004ab310;
    uStack_70 = 0x32;
    uStack_6c = 0x32;
    pvStack_c = (void *)0x4;
    (**(code **)(*(int *)param_1[0x30] + 0x148))(&ppuStack_74);
    ppuStack_78 = &PTR_FUN_004ab4e0;
    uStack_10 = 0xffffffff;
    (**(code **)(*(int *)param_1[0x33] + 0x15c))(s_FXBoing_004c1d14);
    (**(code **)(*(int *)param_1[0x2c] + 0x158))(s_MoveToPlace_004c1d08,param_1[1],0xd);
    uVar6 = 1;
    break;
  case 0xd:
    ExceptionList = &pvStack_c;
    FUN_0045f100((void *)param_1[0x2c],param_1[1],0xe);
    param_1[0x52] = 0;
    FUN_0040fc00(param_1,5000,param_1[1],10);
    (**(code **)(*(int *)param_1[0x29] + 0x134))(0);
    (**(code **)(*(int *)param_1[0x2c] + 0x130))(1);
    uVar6 = 1;
    break;
  case 0xe:
    ExceptionList = &pvStack_c;
    FUN_0040fbe0((int)param_1);
    *(undefined4 *)(param_1[0x22] + 0xbc) = 0;
    (**(code **)(*(int *)param_1[0x22] + 0x110))();
    param_1[0x52] = 0;
    FUN_0045f100((void *)param_1[0x2c],0,0);
    ppuStack_3c = &PTR_FUN_004ab310;
    uStack_38 = 0;
    uStack_34 = 0;
    uStack_4 = 5;
    (**(code **)(*(int *)param_1[0x30] + 0x14c))(&ppuStack_3c);
    ppuStack_40 = &PTR_FUN_004ab4e0;
    pcStack_8 = (code *)0xffffffff;
    (**(code **)(*(int *)param_1[0x30] + 0xa0))();
    FUN_0046b660(DAT_004caacc);
    (**(code **)(*(int *)param_1[0x29] + 0x9c))();
    (**(code **)(*(int *)param_1[0x29] + 0x15c))(s_OnPlate_004c1d00);
    (**(code **)(*(int *)param_1[0x29] + 200))(0xffffffff);
    (**(code **)(*(int *)param_1[0x2c] + 200))(0xffffffff);
    FUN_0045f100((void *)param_1[0x25],param_1[1],0x11);
    FUN_0045f100((void *)param_1[0x23],param_1[1],0x11);
    FUN_0045f100((void *)param_1[0x27],param_1[1],0x11);
    FUN_0045f100((void *)param_1[0x28],param_1[1],0x11);
    FUN_0045f100((void *)param_1[0x26],param_1[1],0x11);
    FUN_0045f100((void *)param_1[0x2a],param_1[1],0x12);
    (**(code **)(*(int *)param_1[0x2c] + 0x134))(0);
    (**(code **)(*(int *)param_1[0x26] + 0x130))(1);
    (**(code **)(*(int *)param_1[0x27] + 0x130))(1);
    (**(code **)(*(int *)param_1[0x28] + 0x130))(1);
    (**(code **)(*(int *)param_1[0x23] + 0x130))(1);
    (**(code **)(*(int *)param_1[0x25] + 0x130))(1);
    param_1[0x52] = 0;
    ppvVar4 = ExceptionList;
  case 0xf:
    ExceptionList = ppvVar4;
    FUN_0040fbe0((int)param_1);
    (**(code **)(*(int *)param_1[0x22] + 0x158))(s_MixingBerries_004c1cf0,param_1[1],0x10);
    uVar6 = 1;
    break;
  case 0x10:
    ExceptionList = &pvStack_c;
    FUN_0040fbe0((int)param_1);
    iVar2 = param_1[0x52];
    param_1[0x52] = iVar2 + 1;
    if (iVar2 + 1 < 3) {
      FUN_0040fc00(param_1,5000,param_1[1],0xf);
      ExceptionList = pvStack_c;
      return 1;
    }
    goto LAB_0040fce9;
  case 0x11:
    if (param_1[0x32] == 0) {
      ExceptionList = &pvStack_c;
      FUN_0040fbe0((int)param_1);
      param_1[0x52] = 0;
      *(undefined4 *)(param_1[0x22] + 0xbc) = 0;
      (**(code **)(*(int *)param_1[0x22] + 0x110))();
      FUN_0040fc00(param_1,5000,param_1[1],0xf);
      piVar1 = (int *)param_2[5];
      param_1[0x32] = (int)piVar1;
      (**(code **)(*piVar1 + 0xc4))(0xffffffff);
      FUN_0045f100((void *)param_1[0x32],0,0);
      (**(code **)(*(int *)param_1[0x32] + 0x15c))(s_OnCursor_004c0e10);
      (**(code **)(*(int *)param_1[0x33] + 0x15c))(s_FXCursor_004c1d74);
      FUN_0046b650(DAT_004caacc);
      (**(code **)(*(int *)param_1[0x32] + 0x15c))(s_OnCursor_004c0e10);
      uStack_14 = 6;
      (**(code **)(*(int *)param_1[0x32] + 0x148))(&stack0xffffff48);
      uStack_18 = 0xffffffff;
      (**(code **)(*(int *)param_1[0x26] + 0x134))(0);
      (**(code **)(*(int *)param_1[0x27] + 0x134))(0);
      (**(code **)(*(int *)param_1[0x28] + 0x134))(0);
      (**(code **)(*(int *)param_1[0x23] + 0x134))(0);
      (**(code **)(*(int *)param_1[0x25] + 0x134))(0);
      (**(code **)(*(int *)param_1[0x2a] + 0x130))(1);
      ExceptionList = pvStack_c;
      return 1;
    }
    goto LAB_0040fce9;
  case 0x12:
    if (param_1[0x32] != 0) {
      ExceptionList = &pvStack_c;
      (**(code **)(*(int *)param_1[0x33] + 0x15c))(s_FXMixAdd_004c1ce4);
      FUN_0040fbe0((int)param_1);
      *(undefined4 *)(param_1[0x22] + 0xbc) = 0;
      (**(code **)(*(int *)param_1[0x22] + 0x110))();
      iVar2 = param_1[0x34];
      param_1[0x52] = 0;
      param_1[0x34] = iVar2 + 1;
      if (iVar2 + 1 < 5) {
        param_1[0x52] = 0;
        FUN_0040fc00(param_1,5000,param_1[1],0xf);
        (**(code **)(*(int *)param_1[0x26] + 0x130))(1);
        (**(code **)(*(int *)param_1[0x27] + 0x130))(1);
        (**(code **)(*(int *)param_1[0x28] + 0x130))(1);
        (**(code **)(*(int *)param_1[0x23] + 0x130))(1);
        (**(code **)(*(int *)param_1[0x25] + 0x130))(1);
        (**(code **)(*(int *)param_1[0x2a] + 0x134))(0);
      }
      (**(code **)(*(int *)param_1[0x32] + 0xa0))();
      FUN_0046b660(DAT_004caacc);
      ppuStack_94 = &PTR_FUN_004ab310;
      ppuStack_90 = (undefined **)0x0;
      ppuStack_8c = (undefined **)0x0;
      pcStack_8 = (code *)0x7;
      (**(code **)(*(int *)param_1[0x32] + 0x14c))(&ppuStack_94);
      ppuStack_98 = &PTR_FUN_004ab4e0;
      pvStack_c = (void *)0xffffffff;
      (**(code **)(*(int *)param_1[0x32] + 0xa0))();
      param_1[0x32] = 0;
      if (param_1[0x34] == 5) {
        param_1[0x52] = 0;
        FUN_0045f100((void *)param_1[0x2a],0,0);
        (**(code **)(*(int *)param_1[0x2f] + 0x9c))();
        (**(code **)(*(int *)param_1[0x22] + 0x158))(s_BerrySpiceMixed_004c1cd4,param_1[1],0x14);
        FUN_0045f100((void *)param_1[0x2a],param_1[1],0x15);
        ExceptionList = pvStack_c;
        return 1;
      }
    }
    goto LAB_0040fce9;
  case 0x13:
    ExceptionList = &pvStack_c;
    FUN_0040fbe0((int)param_1);
    (**(code **)(*(int *)param_1[0x22] + 0x158))(s_BerrySpiceMixed_004c1cd4,param_1[1],0x14);
    uVar6 = 1;
    break;
  case 0x14:
    ExceptionList = &pvStack_c;
    param_1[0x52] = param_1[0x52] + 1;
    FUN_0040fbe0((int)param_1);
    if (param_1[0x52] < 3) {
      FUN_0040fc00(param_1,5000,param_1[1],0x13);
      ExceptionList = pvStack_c;
      return 1;
    }
    goto LAB_0040fce9;
  case 0x15:
    ExceptionList = &pvStack_c;
    (**(code **)(*(int *)param_1[0x33] + 0x15c))(s_FXPour_004c1ccc);
    FUN_0040fbe0((int)param_1);
    *(undefined4 *)(param_1[0x22] + 0xbc) = 0;
    (**(code **)(*(int *)param_1[0x22] + 0x110))();
    (**(code **)(*(int *)param_1[0x2f] + 0xa0))();
    FUN_0045f100((void *)param_1[0x2a],0,0);
    (**(code **)(*(int *)param_1[0x2a] + 0x158))(&DAT_004c1cc4,param_1[1],0x16);
    (**(code **)(*(int *)param_1[0x2a] + 0x134))(0);
    uVar6 = 1;
    break;
  case 0x16:
    ExceptionList = &pvStack_c;
    FUN_0045f100((void *)param_1[0x24],param_1[1],0x19);
    (**(code **)(*(int *)param_1[0x2a] + 0x15c))(s_Empty_004c0a10);
    (**(code **)(*(int *)param_1[0x29] + 0x15c))(s_Mixture_004c1cbc);
    param_1[0x52] = 0;
    (**(code **)(*(int *)param_1[0x2a] + 0x158))(s_Pour2_004c1cb4,param_1[1],0x17);
    (**(code **)(*(int *)param_1[0x24] + 0x130))(1);
    uVar6 = 1;
    break;
  case 0x17:
    ExceptionList = &pvStack_c;
    FUN_0040fbe0((int)param_1);
    (**(code **)(*(int *)param_1[0x22] + 0x158))(s_CallTopping_004c1ca8,param_1[1],0x18);
    uVar6 = 1;
    break;
  case 0x18:
    ExceptionList = &pvStack_c;
    param_1[0x52] = param_1[0x52] + 1;
    FUN_0040fbe0((int)param_1);
    if (param_1[0x52] < 3) {
      uVar6 = 0x17;
      goto LAB_0040fcd9;
    }
    goto LAB_0040fce9;
  case 0x19:
    ExceptionList = &pvStack_c;
    FUN_0040fbe0((int)param_1);
    *(undefined4 *)(param_1[0x22] + 0xbc) = 0;
    (**(code **)(*(int *)param_1[0x22] + 0x110))();
    FUN_0045f100((void *)param_1[0x24],0,0);
    FUN_0046b650(DAT_004caacc);
    (**(code **)(*(int *)param_1[0x33] + 0x15c))(s_FXCursor_004c1d74);
    (**(code **)(*(int *)param_1[0x24] + 0x15c))(s_OnCursor_004c0e10);
    ppuStack_80 = &PTR_FUN_004ab310;
    uStack_7c = 0;
    ppuStack_78 = (undefined **)0x0;
    pvStack_c = (void *)0x8;
    (**(code **)(*(int *)param_1[0x24] + 0x148))(&ppuStack_80);
    uStack_10 = 0xffffffff;
    ppuStack_84 = &PTR_FUN_004ab4e0;
    FUN_0045f100((void *)param_1[0x29],param_1[1],0x1a);
    param_1[0x52] = 0;
    FUN_0040fc00(param_1,5000,param_1[1],0x17);
    (**(code **)(*(int *)param_1[0x29] + 0x130))(1);
    uVar6 = 1;
    break;
  case 0x1a:
    ExceptionList = &pvStack_c;
    FUN_0040fbe0((int)param_1);
    *(undefined4 *)(param_1[0x22] + 0xbc) = 0;
    (**(code **)(*(int *)param_1[0x22] + 0x110))();
    ppuStack_60 = &PTR_FUN_004ab310;
    uStack_5c = 0;
    ppuStack_58 = (undefined **)0x0;
    uStack_4 = 9;
    (**(code **)(*(int *)param_1[0x24] + 0x14c))(&ppuStack_60);
    ppuStack_64 = &PTR_FUN_004ab4e0;
    pcStack_8 = (code *)0xffffffff;
    (**(code **)(*(int *)param_1[0x24] + 0x9c))();
    FUN_0046b660(DAT_004caacc);
    FUN_0045f100((void *)param_1[0x29],0,0);
    (**(code **)(*(int *)param_1[0x24] + 0x15c))(s_OnPie_004c1ca0);
    ppuStack_50 = &PTR_FUN_004ab310;
    uStack_4c = 0;
    uStack_48 = 0;
    pvStack_c = (void *)0xa;
    (**(code **)(*(int *)param_1[0x24] + 0x78))(&ppuStack_50);
    uStack_10 = 0xffffffff;
    ppuStack_54 = &PTR_FUN_004ab4e0;
    FUN_0046b650(DAT_004caacc);
    (**(code **)(*(int *)param_1[0x33] + 0x15c))(s_FXCursor_004c1d74);
    (**(code **)(*(int *)param_1[0x30] + 0x9c))();
    ppuStack_40 = &PTR_FUN_004ab310;
    ppuStack_3c = (undefined **)0x0;
    uStack_38 = 0;
    uStack_14 = 0xb;
    (**(code **)(*(int *)param_1[0x30] + 0x148))(&ppuStack_40);
    uStack_4 = 0xffffffff;
    ppuStack_30 = &PTR_FUN_004ab4e0;
    FUN_0045f100((void *)param_1[0x29],param_1[1],0x1d);
    param_1[0x52] = 0;
    ppvVar5 = ExceptionList;
  case 0x1b:
    ExceptionList = ppvVar5;
    FUN_0040fbe0((int)param_1);
    (**(code **)(*(int *)param_1[0x22] + 0x158))(s_AddThisTop_004c1c94,param_1[1],0x1c);
    uVar6 = 1;
    break;
  case 0x1c:
    ExceptionList = &pvStack_c;
    param_1[0x52] = param_1[0x52] + 1;
    FUN_0040fbe0((int)param_1);
    if (param_1[0x52] < 3) {
      FUN_0040fc00(param_1,5000,param_1[1],0x1b);
      ExceptionList = pvStack_c;
      return 1;
    }
LAB_0040fce9:
    uVar6 = 1;
    break;
  case 0x1d:
    ExceptionList = &pvStack_c;
    (**(code **)(*param_1 + 0x144))(0);
    FUN_0040fbe0((int)param_1);
    *(undefined4 *)(param_1[0x22] + 0xbc) = 0;
    (**(code **)(*(int *)param_1[0x22] + 0x110))();
    FUN_0045f100((void *)param_1[0x29],0,0);
    (**(code **)(*(int *)param_1[0x30] + 0xa0))();
    FUN_0046b660(DAT_004caacc);
    ppuStack_1c = &PTR_FUN_004ab310;
    uStack_18 = 0;
    uStack_14 = 0;
    pcStack_8 = (code *)0xc;
    (**(code **)(*(int *)param_1[0x30] + 0x14c))(&ppuStack_1c);
    ppuStack_20 = &PTR_FUN_004ab4e0;
    pvStack_c = (void *)0xffffffff;
    (**(code **)(*(int *)param_1[0x30] + 0x15c))(s_Crust_004c1c8c);
    (**(code **)(*(int *)param_1[0x2d] + 0x9c))();
    (**(code **)(*(int *)param_1[0x2d] + 0xc4))(0xffffffff);
    (**(code **)(*(int *)param_1[0x24] + 0xa0))();
    (**(code **)(*(int *)param_1[0x22] + 0x158))(s_WowGreat_004c1c80,param_1[1],0x1e);
    FUN_00403e50(DAT_004ca728,0xd,4,9);
    (**(code **)(*(int *)param_1[0x29] + 0x134))(0);
    uVar6 = 1;
    break;
  case 0x1e:
    ExceptionList = &pvStack_c;
    FUN_00471170(s_SmellChoiceScreen_004c1c6c);
    uVar6 = 1;
    break;
  case 0x1f:
    ExceptionList = &pvStack_c;
    (**(code **)(*(int *)param_1[0x31] + 0x158))(s_Music_004c1c64,param_1[1],0x1f);
    uVar6 = 1;
    break;
  default:
    ExceptionList = &pvStack_c;
    uVar6 = FUN_00472df0(param_1,param_2);
  }
  ExceptionList = pvStack_c;
  return uVar6;
}

