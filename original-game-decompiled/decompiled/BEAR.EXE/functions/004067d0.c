/* BEAR.EXE 004067d0 FUN_004067d0 | reconstructed */

undefined4 __thiscall FUN_004067d0(int *param_1,int param_2)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  undefined4 *unaff_FS_OFFSET;
  undefined **ppuStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  int *piStack_20;
  char cStack_1c;
  undefined1 uStack_14;
  undefined4 uStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_c = *unaff_FS_OFFSET;
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_004ab640;
  *unaff_FS_OFFSET = &uStack_c;
  switch(*(undefined4 *)(param_2 + 0x10)) {
  case 0:
    if (param_1[0x23] != 0) {
      iVar7 = FUN_004044e0(DAT_004cf698,0x11,1);
      if (iVar7 == 0) {
        FUN_00404510(DAT_004cf698,0x11,1,1);
        (**(code **)(*param_1 + 0x144))(1);
        FUN_00406470();
        if ((int *)param_1[0x33] != (int *)0x0) {
          (**(code **)(*(int *)param_1[0x33] + 0x158))(s_MapIntro_004c5ab0,param_1[1],0xe);
        }
      }
      if (*(int *)(param_1[0x23] + 0x1c) < 0) {
        FUN_00406690((int)param_1);
        (**(code **)(*(int *)param_1[0x23] + 0x9c))();
        uVar2 = 1;
        goto LAB_00406f96;
      }
LAB_004069b6:
      FUN_00406690((int)param_1);
      uVar2 = 1;
      goto LAB_00406f96;
    }
    break;
  case 1:
    if (param_1[0x26] != 0) {
      iVar7 = FUN_004044e0(DAT_004cf698,0x11,0);
      if (iVar7 == 0) {
        (**(code **)(*param_1 + 0x144))(1);
        FUN_00406470();
        if ((int *)param_1[0x33] != (int *)0x0) {
          (**(code **)(*(int *)param_1[0x33] + 0x158))(s_InventoryIntro_004c5aa0,param_1[1],0xe);
        }
        FUN_00404510(DAT_004cf698,0x11,0,1);
      }
      if (*(int *)(param_1[0x26] + 0x1c) < 0) {
        FUN_00406690((int)param_1);
        (**(code **)(*(int *)param_1[0x26] + 0x9c))();
        uVar2 = 1;
        goto LAB_00406f96;
      }
      goto LAB_004069b6;
    }
    break;
  case 2:
    if ((*(int **)(param_2 + 0x14) != (int *)0x0) &&
       (cVar1 = (**(code **)(**(int **)(param_2 + 0x14) + 0x1c))(DAT_004cf7f8), cVar1 != '\0')) {
      (**(code **)(*param_1 + 0x144))(1);
      FUN_00406470();
      (**(code **)(**(int **)(param_2 + 0x14) + 0x158))(&DAT_004c5a80,param_1[1],0xe);
      uVar2 = 1;
      goto LAB_00406f96;
    }
    break;
  case 3:
    if (param_1[0x28] != 0) {
      if (*(int *)(param_1[0x28] + 0x1c) < 0) {
        FUN_00406690((int)param_1);
        FUN_00406730((int)param_1);
        uVar2 = 1;
        goto LAB_00406f96;
      }
      goto LAB_004069b6;
    }
    break;
  case 4:
    iVar7 = 0;
    piVar6 = param_1 + 0x28;
    do {
      if (*(int *)(param_2 + 0x14) == *piVar6) {
        FUN_00406690((int)param_1);
        DAT_004cf7e8 = iVar7 + 1;
        FUN_00474c80(s_StoryBookScreen_004c5a88);
      }
      iVar7 = iVar7 + 1;
      piVar6 = piVar6 + 1;
    } while (iVar7 < 5);
    uVar2 = 1;
    goto LAB_00406f96;
  case 5:
    cVar1 = FUN_00407970('\0');
    if (cVar1 == '\0') {
      (**(code **)(*param_1 + 0x144))(1);
      FUN_00406470();
      if ((int *)param_1[0x33] != (int *)0x0) {
        (**(code **)(*(int *)param_1[0x33] + 0x158))(s_NeedPieItems_004c5a70,param_1[1],0xe);
        uVar2 = 1;
        goto LAB_00406f96;
      }
    }
    break;
  case 6:
    cVar1 = FUN_00407930();
    if (cVar1 == '\0') {
      (**(code **)(*param_1 + 0x144))(1);
      FUN_00406470();
      if ((int *)param_1[0x33] != (int *)0x0) {
        (**(code **)(*(int *)param_1[0x33] + 0x158))(s_NeedMoreBerries_004c5a60,param_1[1],0xe);
        uVar2 = 1;
        goto LAB_00406f96;
      }
    }
    else {
      (**(code **)(*param_1 + 0x144))(1);
      FUN_00406470();
      if ((int *)param_1[0x33] != (int *)0x0) {
        (**(code **)(*(int *)param_1[0x33] + 0x158))(s_CongratsAllBerries_004c5a4c,param_1[1],0xe);
        uVar2 = 1;
        goto LAB_00406f96;
      }
    }
    break;
  case 7:
    (**(code **)(*param_1 + 0x144))(1);
    FUN_00406470();
    if ((int *)param_1[0x33] != (int *)0x0) {
      (**(code **)(*(int *)param_1[0x33] + 0x158))(s_NotNeededYet_004c5a3c,param_1[1],0xe);
      uVar2 = 1;
      goto LAB_00406f96;
    }
    break;
  case 8:
    if (param_1[0x2f] != 0) {
      FUN_00406690((int)param_1);
      iVar7 = *param_1;
      (**(code **)(iVar7 + 0x144))(0);
      FUN_00406470();
      if ((int *)param_1[0x2f] != (int *)0x0) {
        (**(code **)(*(int *)param_1[0x2f] + 0x9c))();
      }
      if ((int *)param_1[0x32] != (int *)0x0) {
        (**(code **)(*(int *)param_1[0x32] + 0x15c))(s_Prompt_004c5a98);
        (**(code **)(iVar7 + 0x148))();
        uVar2 = 1;
        goto LAB_00406f96;
      }
      goto LAB_00406bd1;
    }
    break;
  case 9:
    iVar7 = *param_1;
    (**(code **)(iVar7 + 0x144))(0);
    FUN_00406690((int)param_1);
    (**(code **)(iVar7 + 0x148))();
    uVar2 = 1;
    goto LAB_00406f96;
  case 10:
    iVar7 = *param_1;
    (**(code **)(iVar7 + 0x144))(0);
    FUN_00406690((int)param_1);
    FUN_00407090(param_1,0,0);
    FUN_004071e0(param_1,0);
    FUN_00474c80(s_QuitScreen_004c5a28);
LAB_00406bd1:
    (**(code **)(iVar7 + 0x148))();
    uVar2 = 1;
    goto LAB_00406f96;
  case 0xb:
    if (param_1[0x35] != 0xb) {
      param_1[0x35] = 0xb;
      if ((int *)param_1[0x32] != (int *)0x0) {
        (**(code **)(*(int *)param_1[0x32] + 0x158))(&DAT_004c5a24,param_1[1],0xd);
        uVar2 = 1;
        goto LAB_00406f96;
      }
    }
    break;
  case 0xc:
    if (param_1[0x35] != 0xc) {
      param_1[0x35] = 0xc;
      if ((int *)param_1[0x32] != (int *)0x0) {
        (**(code **)(*(int *)param_1[0x32] + 0x158))(&DAT_004c5a20,param_1[1],0xd);
        uVar2 = 1;
        goto LAB_00406f96;
      }
    }
    break;
  case 0xd:
    if ((int *)param_1[0x32] != (int *)0x0) {
      (**(code **)(*(int *)param_1[0x32] + 0x164))(&DAT_004c5a34);
    }
    param_1[0x35] = 0;
    uVar2 = 1;
    goto LAB_00406f96;
  case 0xe:
    (**(code **)(*param_1 + 0x148))();
    uVar2 = 1;
    goto LAB_00406f96;
  case 0xf:
  case 0x10:
    if (param_1[0x3b] != 0) {
      if ((int *)param_1[0x33] != (int *)0x0) {
        (**(code **)(*(int *)param_1[0x33] + 0x158))(*(undefined4 *)param_1[0x3d],param_1[1],0x10);
      }
      FUN_0040b2f0(param_1 + 0x3a,1,0);
      uVar2 = 1;
      goto LAB_00406f96;
    }
    FUN_00407090(param_1,0,0);
    iVar7 = param_1[0x5c];
    if (iVar7 != 0) {
      uStack_30 = 0;
      uStack_2c = 0;
      uStack_28 = 0;
      ppuStack_34 = &PTR_FUN_004b1da0;
      cStack_1c = '\0';
      iStack_24 = param_1[0x5f];
      param_1[0x5c] = 0;
      uStack_4 = 0;
      uStack_14 = 0;
      piStack_20 = param_1;
      FUN_00472920(DAT_004cfa48,(int *)&ppuStack_34,iVar7);
      ppuStack_34 = &PTR_FUN_004b1a68;
      uStack_4 = 1;
      if ((cStack_1c != '\0') && (piStack_20 != (int *)0x0)) {
        (**(code **)*piStack_20)(1);
        piStack_20 = (int *)0x0;
      }
      uStack_4 = 0xffffffff;
      FUN_00479bb0(&ppuStack_34);
      uVar2 = 1;
      goto LAB_00406f96;
    }
    break;
  case 0x11:
    iVar7 = param_1[0x5e];
    param_1[0x34] = 0x11;
    if (iVar7 != 0) {
      uStack_30 = 0;
      uStack_2c = 0;
      uStack_28 = 0;
      ppuStack_34 = &PTR_FUN_004b1da0;
      cStack_1c = '\0';
      iStack_24 = param_1[0x61];
      param_1[0x5e] = 0;
      uStack_4 = 2;
      uStack_14 = 0;
      piStack_20 = param_1;
      FUN_00472920(DAT_004cfa48,(int *)&ppuStack_34,iVar7);
      ppuStack_34 = &PTR_FUN_004b1a68;
      uStack_4 = 3;
      if ((cStack_1c != '\0') && (piStack_20 != (int *)0x0)) {
        (**(code **)*piStack_20)(1);
        piStack_20 = (int *)0x0;
      }
      uStack_4 = 0xffffffff;
      FUN_00479bb0(&ppuStack_34);
    }
    if ((short)param_1[0x38] != 0) {
      iVar7 = *(int *)((int)DAT_004cf698 + 0xdc);
      iVar3 = FUN_004040f0(DAT_004cf698);
      iVar4 = FUN_004043c0(DAT_004cf698,3);
      uVar5 = FUN_00407d20((byte *)param_1[0x37]);
      if (((((char)uVar5 != '\0') && (cVar1 = FUN_00407930(), cVar1 != '\0')) &&
          (iVar3 - (uint)(iVar4 == 2) == 4)) && (iVar7 == 3)) {
        FUN_00474c80(s_EntryHallScreen_004c53d8);
      }
      FUN_00479ea0((int)(param_1 + 0x36));
      param_1[0x39] = 0;
      (**(code **)(*param_1 + 0x148))();
      uVar2 = 1;
      goto LAB_00406f96;
    }
    break;
  default:
    uVar2 = 0;
    goto LAB_00406f96;
  case 0x13:
    param_1[0x34] = 0x13;
    if (param_1[0x5d] != 0) {
      uStack_30 = 0;
      uStack_2c = 0;
      uStack_28 = 0;
      ppuStack_34 = &PTR_FUN_004b1da0;
      cStack_1c = '\0';
      iStack_24 = param_1[0x60];
      param_1[0x5e] = 0;
      uStack_4 = 4;
      uStack_14 = 0;
      piStack_20 = param_1;
      FUN_00472920(DAT_004cfa48,(int *)&ppuStack_34,param_1[0x5d]);
      ppuStack_34 = &PTR_FUN_004b1a68;
      uStack_4 = 5;
      if ((cStack_1c != '\0') && (piStack_20 != (int *)0x0)) {
        (**(code **)*piStack_20)(1);
        piStack_20 = (int *)0x0;
      }
      uStack_4 = 0xffffffff;
      FUN_00479bb0(&ppuStack_34);
    }
    if ((short)param_1[0x38] != 0) {
      if ((param_1[0x39] == 3) && ((int *)param_1[0x26] != (int *)0x0)) {
        (**(code **)(*(int *)param_1[0x26] + 0x9c))();
      }
      if (param_1[0x39] == 4) {
        FUN_00406730((int)param_1);
      }
      else {
        FUN_00407100(param_1,(char *)param_1[0x37]);
      }
      (**(code **)(*(int *)param_1[0x24] + 0x108))(0);
      (**(code **)(param_1[0x3e] + 0xe4))();
    }
  }
  uVar2 = 1;
LAB_00406f96:
  *unaff_FS_OFFSET = uStack_c;
  return uVar2;
}

