/* Tibere.exe 0040b020 FUN_0040b020 | reconstructed */

undefined4 __thiscall FUN_0040b020(int *param_1,int *param_2)

{
  char cVar1;
  bool bVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 auStack_18 [3];
  void *pvStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_004a5b58;
  pvStack_c = ExceptionList;
  iVar4 = param_2[5];
  ExceptionList = &pvStack_c;
  if ((param_2[4] == 0xf) &&
     (ExceptionList = &pvStack_c, cVar1 = (**(code **)(*param_2 + 0x1c))(DAT_004ccc68),
     cVar1 != '\0')) {
    FUN_00476a20(auStack_18,(int)(param_2 + 9));
    uStack_4 = 0;
    bVar2 = FUN_00476aa0(auStack_18,(byte *)s_Apples_004c163c);
    if (bVar2) {
      piVar3 = (int *)param_1[0x27];
      uVar5 = 3;
LAB_0040b095:
      iVar4 = 0;
    }
    else {
      bVar2 = FUN_00476aa0(auStack_18,(byte *)s_Lemon_004c07f8);
      if (bVar2) {
        piVar3 = (int *)param_1[0x26];
        uVar5 = 3;
        iVar4 = 1;
      }
      else {
        bVar2 = FUN_00476aa0(auStack_18,(byte *)s_Grapefruit_004c0800);
        if (bVar2) {
          piVar3 = (int *)param_1[0x28];
          uVar5 = 3;
          iVar4 = 2;
        }
        else {
          bVar2 = FUN_00476aa0(auStack_18,(byte *)s_Cupcakes_004c080c);
          if (bVar2) {
            piVar3 = (int *)param_1[0x2a];
            uVar5 = 7;
            goto LAB_0040b095;
          }
          bVar2 = FUN_00476aa0(auStack_18,(byte *)s_Cookies_004c0824);
          if (bVar2) {
            piVar3 = (int *)param_1[0x29];
            uVar5 = 7;
            iVar4 = 1;
          }
          else {
            bVar2 = FUN_00476aa0(auStack_18,&DAT_004c0834);
            if (bVar2) {
              piVar3 = (int *)param_1[0x2b];
              uVar5 = 7;
              iVar4 = 2;
            }
            else {
              bVar2 = FUN_00476aa0(auStack_18,(byte *)s_Chips_004c082c);
              if (bVar2) {
                piVar3 = (int *)param_1[0x2c];
                uVar5 = 0xb;
                goto LAB_0040b095;
              }
              bVar2 = FUN_00476aa0(auStack_18,(byte *)s_Pretzels_004c07ec);
              if (bVar2) {
                piVar3 = (int *)param_1[0x2e];
                uVar5 = 0xb;
                iVar4 = 1;
              }
              else {
                bVar2 = FUN_00476aa0(auStack_18,(byte *)s_Crackers_004c0818);
                if (!bVar2) {
                  uStack_4 = 0xffffffff;
                  FUN_00476a80(auStack_18);
                  goto LAB_0040b1c9;
                }
                piVar3 = (int *)param_1[0x2d];
                uVar5 = 0xb;
                iVar4 = 2;
              }
            }
          }
        }
      }
    }
    FUN_0042a380(param_1,piVar3,iVar4,uVar5);
    uStack_4 = 0xffffffff;
    FUN_00476a80(auStack_18);
    goto LAB_0040b0ae;
  }
LAB_0040b1c9:
  switch(param_2[4] + -1) {
  case 0:
    FUN_00471170(s_TasteSongScreen_004c162c);
    uVar5 = 1;
    break;
  case 1:
    FUN_0045e760((void *)param_1[0x25],0,0);
    (**(code **)(*(int *)param_1[0x25] + 0x164))(s_Idle1_004c1624);
    FUN_0042a380(param_1,(int *)param_1[0x27],0,3);
    FUN_0042a380(param_1,(int *)param_1[0x26],1,3);
    FUN_0042a380(param_1,(int *)param_1[0x28],2,3);
    uVar5 = 1;
    break;
  case 2:
    if (((iVar4 == param_1[0x27]) || (iVar4 == param_1[0x26])) || (iVar4 == param_1[0x28])) {
      *(undefined4 *)(param_1[0x25] + 0xbc) = 0;
      FUN_0045e760((void *)param_1[0x25],0,0);
      (**(code **)(*(int *)param_1[0x25] + 0x164))(s_Idle1_004c1624);
      FUN_00421ad0(param_1,(int *)param_1[0x27],0);
      FUN_00421ad0(param_1,(int *)param_1[0x26],1);
      FUN_00421ad0(param_1,(int *)param_1[0x28],2);
      param_1[0x30] = iVar4;
      (**(code **)(*(int *)param_1[0x2f] + 0x158))(s_SelectionSound_004c1614,param_1[1],4);
      ExceptionList = pvStack_c;
      return 1;
    }
    goto LAB_0040b0ae;
  case 3:
    iVar4 = param_1[0x30];
    if (((iVar4 == param_1[0x27]) || (iVar4 == param_1[0x26])) || (iVar4 == param_1[0x28])) {
      uVar5 = 5;
LAB_0040b465:
      FUN_00406ba0(DAT_004ca724,*(char **)(iVar4 + 0x84),param_1[1],uVar5);
      ExceptionList = pvStack_c;
      return 1;
    }
    goto LAB_0040b0ae;
  case 4:
    FUN_0045e760((void *)param_1[0x25],param_1[1],0xf);
    (**(code **)(*(int *)param_1[0x25] + 0x158))(s_RequestSweetItems_004c1600,param_1[1],6);
    uVar5 = 1;
    break;
  case 5:
    FUN_0045e760((void *)param_1[0x25],0,0);
    (**(code **)(*(int *)param_1[0x25] + 0x164))(s_Idle2_004c15f8);
    FUN_0042a380(param_1,(int *)param_1[0x2a],0,7);
    FUN_0042a380(param_1,(int *)param_1[0x29],1,7);
    FUN_0042a380(param_1,(int *)param_1[0x2b],2,7);
    uVar5 = 1;
    break;
  case 6:
    if (((iVar4 == param_1[0x2a]) || (iVar4 == param_1[0x29])) || (iVar4 == param_1[0x2b])) {
      *(undefined4 *)(param_1[0x25] + 0xbc) = 0;
      FUN_0045e760((void *)param_1[0x25],0,0);
      (**(code **)(*(int *)param_1[0x25] + 0x164))(s_Idle2_004c15f8);
      FUN_00421ad0(param_1,(int *)param_1[0x2a],0);
      FUN_00421ad0(param_1,(int *)param_1[0x29],1);
      FUN_00421ad0(param_1,(int *)param_1[0x2b],2);
      param_1[0x30] = iVar4;
      (**(code **)(*(int *)param_1[0x2f] + 0x158))(s_SelectionSound_004c1614,param_1[1],8);
      ExceptionList = pvStack_c;
      return 1;
    }
    goto LAB_0040b0ae;
  case 7:
    iVar4 = param_1[0x30];
    if (((iVar4 == param_1[0x2a]) || (iVar4 == param_1[0x29])) || (iVar4 == param_1[0x2b])) {
      uVar5 = 9;
      goto LAB_0040b465;
    }
    goto LAB_0040b0ae;
  case 8:
    FUN_0045e760((void *)param_1[0x25],param_1[1],0xf);
    (**(code **)(*(int *)param_1[0x25] + 0x158))(s_RequestSaltyItems_004c15e4,param_1[1],10);
    uVar5 = 1;
    break;
  case 9:
    FUN_0045e760((void *)param_1[0x25],0,0);
    (**(code **)(*(int *)param_1[0x25] + 0x164))(s_Idle3_004c15dc);
    FUN_0042a380(param_1,(int *)param_1[0x2c],0,0xb);
    FUN_0042a380(param_1,(int *)param_1[0x2e],1,0xb);
    FUN_0042a380(param_1,(int *)param_1[0x2d],2,0xb);
    uVar5 = 1;
    break;
  case 10:
    if (((iVar4 == param_1[0x2c]) || (iVar4 == param_1[0x2e])) || (iVar4 == param_1[0x2d])) {
      *(undefined4 *)(param_1[0x25] + 0xbc) = 0;
      FUN_0045e760((void *)param_1[0x25],0,0);
      (**(code **)(*(int *)param_1[0x25] + 0x164))(s_Idle3_004c15dc);
      FUN_00421ad0(param_1,(int *)param_1[0x2c],0);
      FUN_00421ad0(param_1,(int *)param_1[0x2e],1);
      FUN_00421ad0(param_1,(int *)param_1[0x2d],2);
      param_1[0x30] = iVar4;
      (**(code **)(*(int *)param_1[0x2f] + 0x158))(s_SelectionSound_004c1614,param_1[1],0xc);
      ExceptionList = pvStack_c;
      return 1;
    }
    goto LAB_0040b0ae;
  case 0xb:
    iVar4 = param_1[0x30];
    if (((iVar4 == param_1[0x2c]) || (iVar4 == param_1[0x2e])) || (iVar4 == param_1[0x2d])) {
      (**(code **)(*param_1 + 0x144))(0);
      FUN_00406ba0(DAT_004ca724,*(char **)(param_1[0x30] + 0x84),param_1[1],0xd);
      ExceptionList = pvStack_c;
      return 1;
    }
LAB_0040b0ae:
    uVar5 = 1;
    break;
  case 0xc:
    FUN_00403ce0(DAT_004ca728,1);
    (**(code **)(*(int *)param_1[0x25] + 0x158))(s_WhereAreTheItems_004c15c8,param_1[1],0xe);
    uVar5 = 1;
    break;
  case 0xd:
    FUN_00403e50(DAT_004ca728,7,0,1);
    FUN_00471170(s_TasteAfterChoiceScreen_004c15b0);
    uVar5 = 1;
    break;
  default:
    uVar5 = FUN_00472df0(param_1,param_2);
    break;
  case 0xf:
    (**(code **)(*(int *)param_1[0x25] + 0x158))(s_PresentTasteStoryBook_004c1598,param_1[1],0x11);
    uVar5 = 1;
    break;
  case 0x10:
    FUN_00403e50(DAT_004ca728,7,0,3);
    FUN_00471170(s_StoryBookScreen_004c0a80);
    uVar5 = 1;
  }
  ExceptionList = pvStack_c;
  return uVar5;
}

