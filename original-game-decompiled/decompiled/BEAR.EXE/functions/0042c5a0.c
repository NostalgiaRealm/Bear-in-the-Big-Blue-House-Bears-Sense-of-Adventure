/* BEAR.EXE 0042c5a0 FUN_0042c5a0 | reconstructed */

undefined4 __thiscall FUN_0042c5a0(int *param_1,int *param_2)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  int *piVar4;
  undefined4 *unaff_FS_OFFSET;
  int iVar5;
  undefined4 uVar6;
  undefined4 auStack_18 [3];
  undefined4 uStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_c = *unaff_FS_OFFSET;
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_004ac9d8;
  *unaff_FS_OFFSET = &uStack_c;
  iVar5 = param_2[5];
  if ((param_2[4] == 2) && (cVar2 = (**(code **)(*param_2 + 0x1c))(DAT_004d1bf4), cVar2 != '\0')) {
    FUN_0047a1e0(auStack_18,(int)(param_2 + 9));
    uStack_4 = 0;
    bVar3 = FUN_0047a290(auStack_18,(byte *)s_Pennies_004c57b0);
    if (bVar3) {
      piVar4 = (int *)param_1[0x2d];
      uVar6 = 4;
      iVar5 = 0;
    }
    else {
      bVar3 = FUN_0047a290(auStack_18,(byte *)s_Shells_004c57a8);
      if (bVar3) {
        piVar4 = (int *)param_1[0x31];
        uVar6 = 4;
        iVar5 = 1;
      }
      else {
        bVar3 = FUN_0047a290(auStack_18,(byte *)s_Sticks_004c57a0);
        if (bVar3) {
          piVar4 = (int *)param_1[0x33];
          uVar6 = 4;
          goto LAB_0042c715;
        }
        bVar3 = FUN_0047a290(auStack_18,&DAT_004c5798);
        if (bVar3) {
          piVar4 = (int *)param_1[0x27];
          uVar6 = 7;
          iVar5 = 0;
        }
        else {
          bVar3 = FUN_0047a290(auStack_18,&DAT_004c5794);
          if (bVar3) {
            piVar4 = (int *)param_1[0x2b];
            uVar6 = 7;
            iVar5 = 1;
          }
          else {
            bVar3 = FUN_0047a290(auStack_18,&DAT_004c5790);
            if (bVar3) {
              piVar4 = (int *)param_1[0x34];
              uVar6 = 7;
LAB_0042c715:
              iVar5 = 2;
            }
            else {
              bVar3 = FUN_0047a290(auStack_18,(byte *)s_NailFile_004c5784);
              if (bVar3) {
                piVar4 = (int *)param_1[0x2c];
                uVar6 = 10;
                iVar5 = 0;
              }
              else {
                bVar3 = FUN_0047a290(auStack_18,(byte *)s_Sandpaper_004c5778);
                if (!bVar3) {
                  bVar3 = FUN_0047a290(auStack_18,(byte *)s_DishPad_004c5770);
                  if (!bVar3) {
                    uStack_4 = 0xffffffff;
                    FUN_0047a240(auStack_18);
                    goto LAB_0042c746;
                  }
                  piVar4 = (int *)param_1[0x29];
                  uVar6 = 10;
                  goto LAB_0042c715;
                }
                piVar4 = (int *)param_1[0x2f];
                uVar6 = 10;
                iVar5 = 1;
              }
            }
          }
        }
      }
    }
    FUN_0040b920(param_1,piVar4,iVar5,uVar6);
    uStack_4 = 0xffffffff;
    FUN_0047a240(auStack_18);
    uVar6 = 1;
    goto LAB_0042cb2c;
  }
LAB_0042c746:
  switch(param_2[4] + -1) {
  case 0:
    FUN_00474c80(s_TouchSongScreen_004c8e10);
    uVar6 = 1;
    break;
  default:
    uVar6 = FUN_00476b50(param_1,param_2);
    break;
  case 2:
    FUN_00461a20((void *)param_1[0x26],0,0);
    (**(code **)(*(int *)param_1[0x26] + 0x164))(s_Idle1_004c6634);
    FUN_0040b920(param_1,(int *)param_1[0x2d],0,4);
    FUN_0040b920(param_1,(int *)param_1[0x31],1,4);
    FUN_0040b920(param_1,(int *)param_1[0x33],2,4);
    uVar6 = 1;
    break;
  case 3:
    if (((iVar5 == param_1[0x2d]) || (iVar5 == param_1[0x31])) || (iVar5 == param_1[0x33])) {
      *(undefined4 *)(param_1[0x26] + 0xbc) = 0;
      FUN_00461a20((void *)param_1[0x26],0,0);
      (**(code **)(*(int *)param_1[0x26] + 0x164))(s_Idle1_004c6634);
      FUN_00423660(param_1,(int *)param_1[0x2d],0);
      FUN_00423660(param_1,(int *)param_1[0x31],1);
      FUN_00423660(param_1,(int *)param_1[0x33],2);
      uVar6 = 5;
LAB_0042c94e:
      FUN_00407300(DAT_004cf694,*(char **)(iVar5 + 0x84),param_1[1],uVar6);
      uVar6 = 1;
      break;
    }
    goto LAB_0042cb20;
  case 4:
    FUN_00461a20((void *)param_1[0x26],param_1[1],2);
    (**(code **)(*(int *)param_1[0x26] + 0x158))(s_RequestRoofItem_004c8e00,param_1[1],6);
    uVar6 = 1;
    break;
  case 5:
    FUN_00461a20((void *)param_1[0x26],0,0);
    (**(code **)(*(int *)param_1[0x26] + 0x164))(s_Idle2_004c6618);
    FUN_0040b920(param_1,(int *)param_1[0x27],0,7);
    FUN_0040b920(param_1,(int *)param_1[0x2b],1,7);
    FUN_0040b920(param_1,(int *)param_1[0x34],2,7);
    uVar6 = 1;
    break;
  case 6:
    if (((iVar5 == param_1[0x27]) || (iVar5 == param_1[0x2b])) || (iVar5 == param_1[0x34])) {
      *(undefined4 *)(param_1[0x26] + 0xbc) = 0;
      FUN_00461a20((void *)param_1[0x26],0,0);
      (**(code **)(*(int *)param_1[0x26] + 0x164))(s_Idle2_004c6618);
      FUN_00423660(param_1,(int *)param_1[0x27],0);
      FUN_00423660(param_1,(int *)param_1[0x2b],1);
      FUN_00423660(param_1,(int *)param_1[0x34],2);
      uVar6 = 8;
      goto LAB_0042c94e;
    }
    goto LAB_0042cb20;
  case 7:
    FUN_00461a20((void *)param_1[0x26],param_1[1],2);
    (**(code **)(*(int *)param_1[0x26] + 0x158))(s_RequestDoormatItem_004c8dec,param_1[1],9);
    uVar6 = 1;
    break;
  case 8:
    FUN_00461a20((void *)param_1[0x26],0,0);
    (**(code **)(*(int *)param_1[0x26] + 0x164))(s_Idle3_004c65fc);
    FUN_0040b920(param_1,(int *)param_1[0x2c],0,10);
    FUN_0040b920(param_1,(int *)param_1[0x2f],1,10);
    FUN_0040b920(param_1,(int *)param_1[0x29],2,10);
    uVar6 = 1;
    break;
  case 9:
    if (((iVar5 == param_1[0x2c]) || (iVar5 == param_1[0x2f])) || (iVar5 == param_1[0x29])) {
      iVar1 = *param_1;
      *(undefined4 *)(param_1[0x26] + 0xbc) = 0;
      (**(code **)(iVar1 + 0x144))(0);
      FUN_00461a20((void *)param_1[0x26],0,0);
      (**(code **)(*(int *)param_1[0x26] + 0x164))(s_Idle3_004c65fc);
      FUN_00423660(param_1,(int *)param_1[0x2c],0);
      FUN_00423660(param_1,(int *)param_1[0x2f],1);
      FUN_00423660(param_1,(int *)param_1[0x29],2);
      FUN_00407300(DAT_004cf694,*(char **)(iVar5 + 0x84),param_1[1],0xb);
      uVar6 = 1;
      break;
    }
    goto LAB_0042cb20;
  case 10:
    FUN_004043a0(DAT_004cf698,1);
    (**(code **)(*(int *)param_1[0x26] + 0x158))(s_WhereAreTheItems_004c65d8,param_1[1],0xc);
    uVar6 = 1;
    break;
  case 0xb:
    FUN_00404510(DAT_004cf698,6,1,1);
    FUN_00474c80(s_LivingRoomScreen_004c53b4);
    uVar6 = 1;
    break;
  case 0xc:
    (**(code **)(*(int *)param_1[0x26] + 0x158))(s_StoryBook_004c8de0,param_1[1],0xe);
    uVar6 = 1;
    break;
  case 0xd:
    FUN_00404510(DAT_004cf698,6,1,2);
    FUN_00474c80(s_StoryBookScreen_004c5a88);
LAB_0042cb20:
    uVar6 = 1;
  }
LAB_0042cb2c:
  *unaff_FS_OFFSET = uStack_c;
  return uVar6;
}

