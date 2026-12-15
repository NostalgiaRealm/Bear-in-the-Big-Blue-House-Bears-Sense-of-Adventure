/* BEAR.EXE 0040b990 FUN_0040b990 | reconstructed */

undefined4 __thiscall FUN_0040b990(int *param_1,int *param_2)

{
  char cVar1;
  bool bVar2;
  int *piVar3;
  undefined4 *unaff_FS_OFFSET;
  int iVar4;
  undefined4 uVar5;
  undefined4 auStack_18 [3];
  undefined4 uStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_c = *unaff_FS_OFFSET;
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_004ab878;
  *unaff_FS_OFFSET = &uStack_c;
  iVar4 = param_2[5];
  if ((param_2[4] == 0xf) && (cVar1 = (**(code **)(*param_2 + 0x1c))(DAT_004d1bf4), cVar1 != '\0'))
  {
    FUN_0047a1e0(auStack_18,(int)(param_2 + 9));
    uStack_4 = 0;
    bVar2 = FUN_0047a290(auStack_18,(byte *)s_Apples_004c664c);
    if (bVar2) {
      piVar3 = (int *)param_1[0x27];
      uVar5 = 3;
      iVar4 = 0;
    }
    else {
      bVar2 = FUN_0047a290(auStack_18,(byte *)s_Lemon_004c5800);
      if (bVar2) {
        piVar3 = (int *)param_1[0x26];
        uVar5 = 3;
        iVar4 = 1;
      }
      else {
        bVar2 = FUN_0047a290(auStack_18,(byte *)s_Grapefruit_004c5808);
        if (bVar2) {
          piVar3 = (int *)param_1[0x28];
          uVar5 = 3;
          goto LAB_0040bb05;
        }
        bVar2 = FUN_0047a290(auStack_18,(byte *)s_Cupcakes_004c5814);
        if (bVar2) {
          piVar3 = (int *)param_1[0x2a];
          uVar5 = 7;
          iVar4 = 0;
        }
        else {
          bVar2 = FUN_0047a290(auStack_18,(byte *)s_Cookies_004c582c);
          if (bVar2) {
            piVar3 = (int *)param_1[0x29];
            uVar5 = 7;
            iVar4 = 1;
          }
          else {
            bVar2 = FUN_0047a290(auStack_18,&DAT_004c583c);
            if (bVar2) {
              piVar3 = (int *)param_1[0x2b];
              uVar5 = 7;
LAB_0040bb05:
              iVar4 = 2;
            }
            else {
              bVar2 = FUN_0047a290(auStack_18,(byte *)s_Chips_004c5834);
              if (bVar2) {
                piVar3 = (int *)param_1[0x2c];
                uVar5 = 0xb;
                iVar4 = 0;
              }
              else {
                bVar2 = FUN_0047a290(auStack_18,(byte *)s_Pretzels_004c57f4);
                if (!bVar2) {
                  bVar2 = FUN_0047a290(auStack_18,(byte *)s_Crackers_004c5820);
                  if (!bVar2) {
                    uStack_4 = 0xffffffff;
                    FUN_0047a240(auStack_18);
                    goto LAB_0040bb36;
                  }
                  piVar3 = (int *)param_1[0x2d];
                  uVar5 = 0xb;
                  goto LAB_0040bb05;
                }
                piVar3 = (int *)param_1[0x2e];
                uVar5 = 0xb;
                iVar4 = 1;
              }
            }
          }
        }
      }
    }
    FUN_0040b920(param_1,piVar3,iVar4,uVar5);
    uStack_4 = 0xffffffff;
    FUN_0047a240(auStack_18);
    uVar5 = 1;
    goto LAB_0040bfdc;
  }
LAB_0040bb36:
  switch(param_2[4] + -1) {
  case 0:
    FUN_00474c80(s_TasteSongScreen_004c663c);
    uVar5 = 1;
    break;
  case 1:
    FUN_00461a20((void *)param_1[0x25],0,0);
    (**(code **)(*(int *)param_1[0x25] + 0x164))(s_Idle1_004c6634);
    FUN_0040b920(param_1,(int *)param_1[0x27],0,3);
    FUN_0040b920(param_1,(int *)param_1[0x26],1,3);
    FUN_0040b920(param_1,(int *)param_1[0x28],2,3);
    uVar5 = 1;
    break;
  case 2:
    if (((iVar4 == param_1[0x27]) || (iVar4 == param_1[0x26])) || (iVar4 == param_1[0x28])) {
      *(undefined4 *)(param_1[0x25] + 0xbc) = 0;
      FUN_00461a20((void *)param_1[0x25],0,0);
      (**(code **)(*(int *)param_1[0x25] + 0x164))(s_Idle1_004c6634);
      FUN_00423660(param_1,(int *)param_1[0x27],0);
      FUN_00423660(param_1,(int *)param_1[0x26],1);
      FUN_00423660(param_1,(int *)param_1[0x28],2);
      param_1[0x30] = iVar4;
      uVar5 = 4;
      iVar4 = *(int *)param_1[0x2f];
LAB_0040bee1:
      (**(code **)(iVar4 + 0x158))(s_SelectionSound_004c65ec,param_1[1],uVar5);
      uVar5 = 1;
      break;
    }
    goto LAB_0040bfd0;
  case 3:
    iVar4 = param_1[0x30];
    if (((iVar4 == param_1[0x27]) || (iVar4 == param_1[0x26])) || (iVar4 == param_1[0x28])) {
      uVar5 = 5;
LAB_0040bdb0:
      FUN_00407300(DAT_004cf694,*(char **)(iVar4 + 0x84),param_1[1],uVar5);
      uVar5 = 1;
      break;
    }
    goto LAB_0040bfd0;
  case 4:
    FUN_00461a20((void *)param_1[0x25],param_1[1],0xf);
    (**(code **)(*(int *)param_1[0x25] + 0x158))(s_RequestSweetItems_004c6620,param_1[1],6);
    uVar5 = 1;
    break;
  case 5:
    FUN_00461a20((void *)param_1[0x25],0,0);
    (**(code **)(*(int *)param_1[0x25] + 0x164))(s_Idle2_004c6618);
    FUN_0040b920(param_1,(int *)param_1[0x2a],0,7);
    FUN_0040b920(param_1,(int *)param_1[0x29],1,7);
    FUN_0040b920(param_1,(int *)param_1[0x2b],2,7);
    uVar5 = 1;
    break;
  case 6:
    if (((iVar4 == param_1[0x2a]) || (iVar4 == param_1[0x29])) || (iVar4 == param_1[0x2b])) {
      *(undefined4 *)(param_1[0x25] + 0xbc) = 0;
      FUN_00461a20((void *)param_1[0x25],0,0);
      (**(code **)(*(int *)param_1[0x25] + 0x164))(s_Idle2_004c6618);
      FUN_00423660(param_1,(int *)param_1[0x2a],0);
      FUN_00423660(param_1,(int *)param_1[0x29],1);
      FUN_00423660(param_1,(int *)param_1[0x2b],2);
      param_1[0x30] = iVar4;
      uVar5 = 8;
      iVar4 = *(int *)param_1[0x2f];
      goto LAB_0040bee1;
    }
    goto LAB_0040bfd0;
  case 7:
    iVar4 = param_1[0x30];
    if (((iVar4 == param_1[0x2a]) || (iVar4 == param_1[0x29])) || (iVar4 == param_1[0x2b])) {
      uVar5 = 9;
      goto LAB_0040bdb0;
    }
    goto LAB_0040bfd0;
  case 8:
    FUN_00461a20((void *)param_1[0x25],param_1[1],0xf);
    (**(code **)(*(int *)param_1[0x25] + 0x158))(s_RequestSaltyItems_004c6604,param_1[1],10);
    uVar5 = 1;
    break;
  case 9:
    FUN_00461a20((void *)param_1[0x25],0,0);
    (**(code **)(*(int *)param_1[0x25] + 0x164))(s_Idle3_004c65fc);
    FUN_0040b920(param_1,(int *)param_1[0x2c],0,0xb);
    FUN_0040b920(param_1,(int *)param_1[0x2e],1,0xb);
    FUN_0040b920(param_1,(int *)param_1[0x2d],2,0xb);
    uVar5 = 1;
    break;
  case 10:
    if (((iVar4 == param_1[0x2c]) || (iVar4 == param_1[0x2e])) || (iVar4 == param_1[0x2d])) {
      *(undefined4 *)(param_1[0x25] + 0xbc) = 0;
      FUN_00461a20((void *)param_1[0x25],0,0);
      (**(code **)(*(int *)param_1[0x25] + 0x164))(s_Idle3_004c65fc);
      FUN_00423660(param_1,(int *)param_1[0x2c],0);
      FUN_00423660(param_1,(int *)param_1[0x2e],1);
      FUN_00423660(param_1,(int *)param_1[0x2d],2);
      param_1[0x30] = iVar4;
      uVar5 = 0xc;
      iVar4 = *(int *)param_1[0x2f];
      goto LAB_0040bee1;
    }
    goto LAB_0040bfd0;
  case 0xb:
    iVar4 = param_1[0x30];
    if (((iVar4 == param_1[0x2c]) || (iVar4 == param_1[0x2e])) || (iVar4 == param_1[0x2d])) {
      (**(code **)(*param_1 + 0x144))(0);
      FUN_00407300(DAT_004cf694,*(char **)(param_1[0x30] + 0x84),param_1[1],0xd);
      uVar5 = 1;
      break;
    }
    goto LAB_0040bfd0;
  case 0xc:
    FUN_004043a0(DAT_004cf698,1);
    (**(code **)(*(int *)param_1[0x25] + 0x158))(s_WhereAreTheItems_004c65d8,param_1[1],0xe);
    uVar5 = 1;
    break;
  case 0xd:
    FUN_00404510(DAT_004cf698,7,0,1);
    FUN_00474c80(s_TasteAfterChoiceScreen_004c65c0);
    uVar5 = 1;
    break;
  default:
    uVar5 = FUN_00476b50(param_1,param_2);
    break;
  case 0xf:
    (**(code **)(*(int *)param_1[0x25] + 0x158))(s_PresentTasteStoryBook_004c65a8,param_1[1],0x11);
    uVar5 = 1;
    break;
  case 0x10:
    FUN_00404510(DAT_004cf698,7,0,3);
    FUN_00474c80(s_StoryBookScreen_004c5a88);
LAB_0040bfd0:
    uVar5 = 1;
  }
LAB_0040bfdc:
  *unaff_FS_OFFSET = uStack_c;
  return uVar5;
}

