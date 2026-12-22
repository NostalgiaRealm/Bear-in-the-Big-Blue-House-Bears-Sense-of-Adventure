/* Tibere.exe 00421b10 FUN_00421b10 | reconstructed */

undefined4 __thiscall FUN_00421b10(int *param_1,int *param_2)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 auStack_18 [3];
  void *pvStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_004a6888;
  pvStack_c = ExceptionList;
  iVar3 = param_2[5];
  ExceptionList = &pvStack_c;
  if ((param_2[4] == 1) &&
     (ExceptionList = &pvStack_c, cVar1 = (**(code **)(*param_2 + 0x1c))(DAT_004ccc68),
     cVar1 != '\0')) {
    FUN_00476a20(auStack_18,(int)(param_2 + 9));
    uStack_4 = 0;
    bVar2 = FUN_00476aa0(auStack_18,(byte *)s_BreakTape_004c3190);
    if (bVar2) {
      uVar6 = 0;
      iVar5 = 0;
      pcVar4 = s_Break_004c311c;
      iVar3 = *(int *)param_1[0x32];
LAB_00421b8b:
      (**(code **)(iVar3 + 0x158))(pcVar4,iVar5,uVar6);
    }
    else {
      bVar2 = FUN_00476aa0(auStack_18,(byte *)s_TreeloJump_004c3184);
      if (bVar2) {
        FUN_0045e760((void *)param_1[0x26],param_1[1],1);
        (**(code **)(*(int *)param_1[0x26] + 0x9c))();
        iVar5 = param_1[1];
        uVar6 = 0xc;
        iVar3 = *(int *)param_1[0x26];
        pcVar4 = &DAT_004c317c;
        goto LAB_00421b8b;
      }
      bVar2 = FUN_00476aa0(auStack_18,(byte *)s_JumpForward_004c3170);
      if (bVar2) {
        (**(code **)(*(int *)param_1[0x26] + 0xc4))(0xffffffff);
      }
      else {
        bVar2 = FUN_00476aa0(auStack_18,(byte *)s_TinCan_004c0760);
        if (bVar2) {
          FUN_0042a380(param_1,(int *)param_1[0x30],0,4);
        }
        else {
          bVar2 = FUN_00476aa0(auStack_18,(byte *)s_Glass_004c0758);
          if (bVar2) {
            FUN_0042a380(param_1,(int *)param_1[0x2c],1,4);
          }
          else {
            bVar2 = FUN_00476aa0(auStack_18,&DAT_004c0754);
            if (bVar2) {
              FUN_0042a380(param_1,(int *)param_1[0x2e],2,4);
            }
            else {
              bVar2 = FUN_00476aa0(auStack_18,(byte *)s_Flute_004c074c);
              if (bVar2) {
                FUN_0042a380(param_1,(int *)param_1[0x2a],0,7);
              }
              else {
                bVar2 = FUN_00476aa0(auStack_18,(byte *)s_Guitar_004c0744);
                if (bVar2) {
                  FUN_0042a380(param_1,(int *)param_1[0x2d],1,7);
                }
                else {
                  bVar2 = FUN_00476aa0(auStack_18,(byte *)s_Trumpet_004c073c);
                  if (bVar2) {
                    FUN_0042a380(param_1,(int *)param_1[0x31],2,7);
                  }
                  else {
                    bVar2 = FUN_00476aa0(auStack_18,&DAT_004c0734);
                    if (bVar2) {
                      FUN_0042a380(param_1,(int *)param_1[0x29],0,10);
                    }
                    else {
                      bVar2 = FUN_00476aa0(auStack_18,&DAT_004c072c);
                      if (bVar2) {
                        FUN_0042a380(param_1,(int *)param_1[0x2b],1,10);
                      }
                      else {
                        bVar2 = FUN_00476aa0(auStack_18,&DAT_004c0728);
                        if (!bVar2) {
                          uStack_4 = 0xffffffff;
                          FUN_00476a80(auStack_18);
                          goto LAB_00421d95;
                        }
                        FUN_0042a380(param_1,(int *)param_1[0x28],2,10);
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    uStack_4 = 0xffffffff;
    FUN_00476a80(auStack_18);
    goto switchD_00421da1_caseD_0;
  }
LAB_00421d95:
  switch(param_2[4]) {
  case 0:
    goto switchD_00421da1_caseD_0;
  default:
    uVar6 = FUN_00472df0(param_1,param_2);
    break;
  case 2:
    FUN_00471170(s_SoundSongScreen_004c3160);
    uVar6 = 1;
    break;
  case 3:
    (**(code **)(*(int *)param_1[0x25] + 0x184))();
    FUN_0045e760((void *)param_1[0x25],0,0);
    (**(code **)(*(int *)param_1[0x25] + 0x164))(s_Idle1_004c1624);
    FUN_0042a380(param_1,(int *)param_1[0x30],0,4);
    FUN_0042a380(param_1,(int *)param_1[0x2c],1,4);
    FUN_0042a380(param_1,(int *)param_1[0x2e],2,4);
    uVar6 = 1;
    break;
  case 4:
    if (((iVar3 == param_1[0x30]) || (iVar3 == param_1[0x2c])) || (iVar3 == param_1[0x2e])) {
      *(undefined4 *)(param_1[0x25] + 0xbc) = 0;
      FUN_0045e760((void *)param_1[0x25],0,0);
      (**(code **)(*(int *)param_1[0x25] + 0x164))(s_Idle1_004c1624);
      FUN_00421ad0(param_1,(int *)param_1[0x30],0);
      FUN_00421ad0(param_1,(int *)param_1[0x2c],1);
      FUN_00421ad0(param_1,(int *)param_1[0x2e],2);
      uVar6 = 5;
LAB_00421faa:
      FUN_00406ba0(DAT_004ca724,*(char **)(iVar3 + 0x84),param_1[1],uVar6);
      ExceptionList = pvStack_c;
      return 1;
    }
    goto switchD_00421da1_caseD_0;
  case 5:
    FUN_0045e760((void *)param_1[0x25],param_1[1],1);
    (**(code **)(*(int *)param_1[0x25] + 0x158))(s_RequestInstrumentItem_004c3148,param_1[1],6);
    uVar6 = 1;
    break;
  case 6:
    FUN_0045e760((void *)param_1[0x25],0,0);
    (**(code **)(*(int *)param_1[0x25] + 0x164))(s_Idle2_004c15f8);
    FUN_0042a380(param_1,(int *)param_1[0x2a],0,7);
    FUN_0042a380(param_1,(int *)param_1[0x2d],1,7);
    FUN_0042a380(param_1,(int *)param_1[0x31],2,7);
    uVar6 = 1;
    break;
  case 7:
    if (((iVar3 == param_1[0x2a]) || (iVar3 == param_1[0x2d])) || (iVar3 == param_1[0x31])) {
      *(undefined4 *)(param_1[0x25] + 0xbc) = 0;
      FUN_0045e760((void *)param_1[0x25],0,0);
      (**(code **)(*(int *)param_1[0x25] + 0x164))(s_Idle2_004c15f8);
      FUN_00421ad0(param_1,(int *)param_1[0x2a],0);
      FUN_00421ad0(param_1,(int *)param_1[0x2d],1);
      FUN_00421ad0(param_1,(int *)param_1[0x31],2);
      uVar6 = 8;
      goto LAB_00421faa;
    }
    goto switchD_00421da1_caseD_0;
  case 8:
    FUN_0045e760((void *)param_1[0x25],param_1[1],1);
    (**(code **)(*(int *)param_1[0x25] + 0x158))(s_RequestVoiceItem_004c3134,param_1[1],9);
    uVar6 = 1;
    break;
  case 9:
    FUN_0045e760((void *)param_1[0x25],0,0);
    (**(code **)(*(int *)param_1[0x25] + 0x164))(s_Idle3_004c15dc);
    FUN_0042a380(param_1,(int *)param_1[0x29],0,10);
    FUN_0042a380(param_1,(int *)param_1[0x2b],1,10);
    FUN_0042a380(param_1,(int *)param_1[0x28],2,10);
    uVar6 = 1;
    break;
  case 10:
    if (((iVar3 == param_1[0x29]) || (iVar3 == param_1[0x2b])) || (iVar3 == param_1[0x28])) {
      *(undefined4 *)(param_1[0x25] + 0xbc) = 0;
      (**(code **)(*param_1 + 0x144))(0);
      FUN_0045e760((void *)param_1[0x25],0,0);
      (**(code **)(*(int *)param_1[0x25] + 0x164))(s_Idle3_004c15dc);
      FUN_00421ad0(param_1,(int *)param_1[0x29],0);
      FUN_00421ad0(param_1,(int *)param_1[0x2b],1);
      FUN_00421ad0(param_1,(int *)param_1[0x28],2);
      FUN_00406ba0(DAT_004ca724,*(char **)(iVar3 + 0x84),param_1[1],0xb);
      ExceptionList = pvStack_c;
      return 1;
    }
switchD_00421da1_caseD_0:
    uVar6 = 1;
    break;
  case 0xb:
    FUN_00403ce0(DAT_004ca728,1);
    (**(code **)(*(int *)param_1[0x25] + 0x158))(s_WhereAreTheItems_004c15c8,param_1[1],0xf);
    uVar6 = 1;
    break;
  case 0xc:
    (**(code **)(*(int *)param_1[0x26] + 0xa0))();
    uVar6 = 1;
    break;
  case 0xd:
    FUN_0046be20('\0');
    FUN_00404a60(DAT_004ca730);
    (**(code **)(*(int *)param_1[0x25] + 0x158))(s_FindStorybook_004c3124,param_1[1],0xe);
    uVar6 = 1;
    break;
  case 0xe:
    FUN_00403e50(DAT_004ca728,10,2,2);
    FUN_00471170(s_StoryBookScreen_004c0a80);
    uVar6 = 1;
    break;
  case 0xf:
    FUN_00403e50(DAT_004ca728,10,2,1);
    FUN_00471170(s_BedroomScreen_004c03e8);
    uVar6 = 1;
  }
  ExceptionList = pvStack_c;
  return uVar6;
}

