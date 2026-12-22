/* Tibere.exe 0042a3f0 FUN_0042a3f0 | reconstructed */

undefined4 __thiscall FUN_0042a3f0(int *param_1,int *param_2)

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
  pcStack_8 = FUN_004a6cb8;
  pvStack_c = ExceptionList;
  iVar4 = param_2[5];
  ExceptionList = &pvStack_c;
  if ((param_2[4] == 2) &&
     (ExceptionList = &pvStack_c, cVar1 = (**(code **)(*param_2 + 0x1c))(DAT_004ccc68),
     cVar1 != '\0')) {
    FUN_00476a20(auStack_18,(int)(param_2 + 9));
    uStack_4 = 0;
    bVar2 = FUN_00476aa0(auStack_18,(byte *)s_Pennies_004c07a8);
    if (bVar2) {
      piVar3 = (int *)param_1[0x2d];
      uVar5 = 4;
LAB_0042a465:
      iVar4 = 0;
    }
    else {
      bVar2 = FUN_00476aa0(auStack_18,(byte *)s_Shells_004c07a0);
      if (bVar2) {
        piVar3 = (int *)param_1[0x31];
        uVar5 = 4;
        iVar4 = 1;
      }
      else {
        bVar2 = FUN_00476aa0(auStack_18,(byte *)s_Sticks_004c0798);
        if (bVar2) {
          piVar3 = (int *)param_1[0x33];
          uVar5 = 4;
          iVar4 = 2;
        }
        else {
          bVar2 = FUN_00476aa0(auStack_18,&DAT_004c0790);
          if (bVar2) {
            piVar3 = (int *)param_1[0x27];
            uVar5 = 7;
            goto LAB_0042a465;
          }
          bVar2 = FUN_00476aa0(auStack_18,&DAT_004c078c);
          if (bVar2) {
            piVar3 = (int *)param_1[0x2b];
            uVar5 = 7;
            iVar4 = 1;
          }
          else {
            bVar2 = FUN_00476aa0(auStack_18,&DAT_004c0788);
            if (bVar2) {
              piVar3 = (int *)param_1[0x34];
              uVar5 = 7;
              iVar4 = 2;
            }
            else {
              bVar2 = FUN_00476aa0(auStack_18,(byte *)s_NailFile_004c077c);
              if (bVar2) {
                piVar3 = (int *)param_1[0x2c];
                uVar5 = 10;
                goto LAB_0042a465;
              }
              bVar2 = FUN_00476aa0(auStack_18,(byte *)s_Sandpaper_004c0770);
              if (bVar2) {
                piVar3 = (int *)param_1[0x2f];
                uVar5 = 10;
                iVar4 = 1;
              }
              else {
                bVar2 = FUN_00476aa0(auStack_18,(byte *)s_DishPad_004c0768);
                if (!bVar2) {
                  uStack_4 = 0xffffffff;
                  FUN_00476a80(auStack_18);
                  goto LAB_0042a599;
                }
                piVar3 = (int *)param_1[0x29];
                uVar5 = 10;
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
    goto LAB_0042a47e;
  }
LAB_0042a599:
  switch(param_2[4] + -1) {
  case 0:
    FUN_00471170(s_TouchSongScreen_004c3e1c);
    uVar5 = 1;
    break;
  default:
    uVar5 = FUN_00472df0(param_1,param_2);
    break;
  case 2:
    FUN_0045e760((void *)param_1[0x26],0,0);
    (**(code **)(*(int *)param_1[0x26] + 0x164))(s_Idle1_004c1624);
    FUN_0042a380(param_1,(int *)param_1[0x2d],0,4);
    FUN_0042a380(param_1,(int *)param_1[0x31],1,4);
    FUN_0042a380(param_1,(int *)param_1[0x33],2,4);
    uVar5 = 1;
    break;
  case 3:
    if (((iVar4 == param_1[0x2d]) || (iVar4 == param_1[0x31])) || (iVar4 == param_1[0x33])) {
      *(undefined4 *)(param_1[0x26] + 0xbc) = 0;
      FUN_0045e760((void *)param_1[0x26],0,0);
      (**(code **)(*(int *)param_1[0x26] + 0x164))(s_Idle1_004c1624);
      FUN_00421ad0(param_1,(int *)param_1[0x2d],0);
      FUN_00421ad0(param_1,(int *)param_1[0x31],1);
      FUN_00421ad0(param_1,(int *)param_1[0x33],2);
      uVar5 = 5;
LAB_0042a696:
      FUN_00406ba0(DAT_004ca724,*(char **)(iVar4 + 0x84),param_1[1],uVar5);
      ExceptionList = pvStack_c;
      return 1;
    }
    goto LAB_0042a47e;
  case 4:
    FUN_0045e760((void *)param_1[0x26],param_1[1],2);
    (**(code **)(*(int *)param_1[0x26] + 0x158))(s_RequestRoofItem_004c3e0c,param_1[1],6);
    uVar5 = 1;
    break;
  case 5:
    FUN_0045e760((void *)param_1[0x26],0,0);
    (**(code **)(*(int *)param_1[0x26] + 0x164))(s_Idle2_004c15f8);
    FUN_0042a380(param_1,(int *)param_1[0x27],0,7);
    FUN_0042a380(param_1,(int *)param_1[0x2b],1,7);
    FUN_0042a380(param_1,(int *)param_1[0x34],2,7);
    uVar5 = 1;
    break;
  case 6:
    if (((iVar4 == param_1[0x27]) || (iVar4 == param_1[0x2b])) || (iVar4 == param_1[0x34])) {
      *(undefined4 *)(param_1[0x26] + 0xbc) = 0;
      FUN_0045e760((void *)param_1[0x26],0,0);
      (**(code **)(*(int *)param_1[0x26] + 0x164))(s_Idle2_004c15f8);
      FUN_00421ad0(param_1,(int *)param_1[0x27],0);
      FUN_00421ad0(param_1,(int *)param_1[0x2b],1);
      FUN_00421ad0(param_1,(int *)param_1[0x34],2);
      uVar5 = 8;
      goto LAB_0042a696;
    }
    goto LAB_0042a47e;
  case 7:
    FUN_0045e760((void *)param_1[0x26],param_1[1],2);
    (**(code **)(*(int *)param_1[0x26] + 0x158))(s_RequestDoormatItem_004c3df8,param_1[1],9);
    uVar5 = 1;
    break;
  case 8:
    FUN_0045e760((void *)param_1[0x26],0,0);
    (**(code **)(*(int *)param_1[0x26] + 0x164))(s_Idle3_004c15dc);
    FUN_0042a380(param_1,(int *)param_1[0x2c],0,10);
    FUN_0042a380(param_1,(int *)param_1[0x2f],1,10);
    FUN_0042a380(param_1,(int *)param_1[0x29],2,10);
    uVar5 = 1;
    break;
  case 9:
    if (((iVar4 == param_1[0x2c]) || (iVar4 == param_1[0x2f])) || (iVar4 == param_1[0x29])) {
      *(undefined4 *)(param_1[0x26] + 0xbc) = 0;
      (**(code **)(*param_1 + 0x144))(0);
      FUN_0045e760((void *)param_1[0x26],0,0);
      (**(code **)(*(int *)param_1[0x26] + 0x164))(s_Idle3_004c15dc);
      FUN_00421ad0(param_1,(int *)param_1[0x2c],0);
      FUN_00421ad0(param_1,(int *)param_1[0x2f],1);
      FUN_00421ad0(param_1,(int *)param_1[0x29],2);
      FUN_00406ba0(DAT_004ca724,*(char **)(iVar4 + 0x84),param_1[1],0xb);
      ExceptionList = pvStack_c;
      return 1;
    }
LAB_0042a47e:
    uVar5 = 1;
    break;
  case 10:
    FUN_00403ce0(DAT_004ca728,1);
    (**(code **)(*(int *)param_1[0x26] + 0x158))(s_WhereAreTheItems_004c15c8,param_1[1],0xc);
    uVar5 = 1;
    break;
  case 0xb:
    FUN_00403e50(DAT_004ca728,6,1,1);
    FUN_00471170(s_LivingRoomScreen_004c03b4);
    uVar5 = 1;
    break;
  case 0xc:
    (**(code **)(*(int *)param_1[0x26] + 0x158))(s_StoryBook_004c3dec,param_1[1],0xe);
    uVar5 = 1;
    break;
  case 0xd:
    FUN_00403e50(DAT_004ca728,6,1,2);
    FUN_00471170(s_StoryBookScreen_004c0a80);
    uVar5 = 1;
  }
  ExceptionList = pvStack_c;
  return uVar5;
}

