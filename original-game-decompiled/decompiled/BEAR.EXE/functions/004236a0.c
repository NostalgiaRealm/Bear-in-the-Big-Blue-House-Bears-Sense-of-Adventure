/* BEAR.EXE 004236a0 FUN_004236a0 | reconstructed */

undefined4 __thiscall FUN_004236a0(int *param_1,int *param_2)

{
  char cVar1;
  bool bVar2;
  int *piVar3;
  undefined4 *unaff_FS_OFFSET;
  char *pcVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 auStack_18 [3];
  undefined4 uStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_c = *unaff_FS_OFFSET;
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_004ac5a8;
  *unaff_FS_OFFSET = &uStack_c;
  iVar6 = param_2[5];
  if ((param_2[4] == 1) && (cVar1 = (**(code **)(*param_2 + 0x1c))(DAT_004d1bf4), cVar1 != '\0')) {
    FUN_0047a1e0(auStack_18,(int)(param_2 + 9));
    uStack_4 = 0;
    bVar2 = FUN_0047a290(auStack_18,(byte *)s_BreakTape_004c8184);
    if (bVar2) {
      uVar7 = 0;
      iVar5 = 0;
      pcVar4 = s_Break_004c8110;
      iVar6 = *(int *)param_1[0x32];
    }
    else {
      bVar2 = FUN_0047a290(auStack_18,(byte *)s_TreeloJump_004c8178);
      if (!bVar2) {
        bVar2 = FUN_0047a290(auStack_18,(byte *)s_JumpForward_004c8164);
        if (bVar2) {
          (**(code **)(*(int *)param_1[0x26] + 0xc4))(0xffffffff);
          uStack_4 = 0xffffffff;
          FUN_0047a240(auStack_18);
          uVar7 = 1;
          goto LAB_00423d25;
        }
        bVar2 = FUN_0047a290(auStack_18,(byte *)s_TinCan_004c5768);
        if (bVar2) {
          piVar3 = (int *)param_1[0x30];
          uVar7 = 4;
          iVar6 = 0;
        }
        else {
          bVar2 = FUN_0047a290(auStack_18,(byte *)s_Glass_004c5760);
          if (bVar2) {
            piVar3 = (int *)param_1[0x2c];
            uVar7 = 4;
            iVar6 = 1;
          }
          else {
            bVar2 = FUN_0047a290(auStack_18,&DAT_004c575c);
            if (bVar2) {
              piVar3 = (int *)param_1[0x2e];
              uVar7 = 4;
              goto LAB_004238d4;
            }
            bVar2 = FUN_0047a290(auStack_18,(byte *)s_Flute_004c5754);
            if (bVar2) {
              piVar3 = (int *)param_1[0x2a];
              uVar7 = 7;
              iVar6 = 0;
            }
            else {
              bVar2 = FUN_0047a290(auStack_18,(byte *)s_Guitar_004c574c);
              if (bVar2) {
                piVar3 = (int *)param_1[0x2d];
                uVar7 = 7;
                iVar6 = 1;
              }
              else {
                bVar2 = FUN_0047a290(auStack_18,(byte *)s_Trumpet_004c5744);
                if (bVar2) {
                  piVar3 = (int *)param_1[0x31];
                  uVar7 = 7;
LAB_004238d4:
                  iVar6 = 2;
                }
                else {
                  bVar2 = FUN_0047a290(auStack_18,&DAT_004c573c);
                  if (bVar2) {
                    piVar3 = (int *)param_1[0x29];
                    uVar7 = 10;
                    iVar6 = 0;
                  }
                  else {
                    bVar2 = FUN_0047a290(auStack_18,&DAT_004c5734);
                    if (!bVar2) {
                      bVar2 = FUN_0047a290(auStack_18,&DAT_004c5730);
                      if (!bVar2) {
                        uStack_4 = 0xffffffff;
                        FUN_0047a240(auStack_18);
                        goto LAB_00423905;
                      }
                      piVar3 = (int *)param_1[0x28];
                      uVar7 = 10;
                      goto LAB_004238d4;
                    }
                    piVar3 = (int *)param_1[0x2b];
                    uVar7 = 10;
                    iVar6 = 1;
                  }
                }
              }
            }
          }
        }
        FUN_0040b920(param_1,piVar3,iVar6,uVar7);
        uStack_4 = 0xffffffff;
        FUN_0047a240(auStack_18);
        uVar7 = 1;
        goto LAB_00423d25;
      }
      FUN_00461a20((void *)param_1[0x26],param_1[1],1);
      (**(code **)(*(int *)param_1[0x26] + 0x9c))();
      iVar5 = param_1[1];
      uVar7 = 0xc;
      iVar6 = *(int *)param_1[0x26];
      pcVar4 = &DAT_004c8170;
    }
    (**(code **)(iVar6 + 0x158))(pcVar4,iVar5,uVar7);
    uStack_4 = 0xffffffff;
    FUN_0047a240(auStack_18);
    uVar7 = 1;
    goto LAB_00423d25;
  }
LAB_00423905:
  switch(param_2[4]) {
  case 0:
    goto switchD_00423911_caseD_0;
  default:
    uVar7 = FUN_00476b50(param_1,param_2);
    break;
  case 2:
    FUN_00474c80(s_SoundSongScreen_004c8154);
    uVar7 = 1;
    break;
  case 3:
    (**(code **)(*(int *)param_1[0x25] + 0x184))();
    FUN_00461a20((void *)param_1[0x25],0,0);
    (**(code **)(*(int *)param_1[0x25] + 0x164))(s_Idle1_004c6634);
    FUN_0040b920(param_1,(int *)param_1[0x30],0,4);
    FUN_0040b920(param_1,(int *)param_1[0x2c],1,4);
    FUN_0040b920(param_1,(int *)param_1[0x2e],2,4);
    uVar7 = 1;
    break;
  case 4:
    if (((iVar6 == param_1[0x30]) || (iVar6 == param_1[0x2c])) || (iVar6 == param_1[0x2e])) {
      *(undefined4 *)(param_1[0x25] + 0xbc) = 0;
      FUN_00461a20((void *)param_1[0x25],0,0);
      (**(code **)(*(int *)param_1[0x25] + 0x164))(s_Idle1_004c6634);
      FUN_00423660(param_1,(int *)param_1[0x30],0);
      FUN_00423660(param_1,(int *)param_1[0x2c],1);
      FUN_00423660(param_1,(int *)param_1[0x2e],2);
      uVar7 = 5;
LAB_00423b1a:
      FUN_00407300(DAT_004cf694,*(char **)(iVar6 + 0x84),param_1[1],uVar7);
      uVar7 = 1;
      break;
    }
    goto switchD_00423911_caseD_0;
  case 5:
    FUN_00461a20((void *)param_1[0x25],param_1[1],1);
    (**(code **)(*(int *)param_1[0x25] + 0x158))(s_RequestInstrumentItem_004c813c,param_1[1],6);
    uVar7 = 1;
    break;
  case 6:
    FUN_00461a20((void *)param_1[0x25],0,0);
    (**(code **)(*(int *)param_1[0x25] + 0x164))(s_Idle2_004c6618);
    FUN_0040b920(param_1,(int *)param_1[0x2a],0,7);
    FUN_0040b920(param_1,(int *)param_1[0x2d],1,7);
    FUN_0040b920(param_1,(int *)param_1[0x31],2,7);
    uVar7 = 1;
    break;
  case 7:
    if (((iVar6 == param_1[0x2a]) || (iVar6 == param_1[0x2d])) || (iVar6 == param_1[0x31])) {
      *(undefined4 *)(param_1[0x25] + 0xbc) = 0;
      FUN_00461a20((void *)param_1[0x25],0,0);
      (**(code **)(*(int *)param_1[0x25] + 0x164))(s_Idle2_004c6618);
      FUN_00423660(param_1,(int *)param_1[0x2a],0);
      FUN_00423660(param_1,(int *)param_1[0x2d],1);
      FUN_00423660(param_1,(int *)param_1[0x31],2);
      uVar7 = 8;
      goto LAB_00423b1a;
    }
    goto switchD_00423911_caseD_0;
  case 8:
    FUN_00461a20((void *)param_1[0x25],param_1[1],1);
    (**(code **)(*(int *)param_1[0x25] + 0x158))(s_RequestVoiceItem_004c8128,param_1[1],9);
    uVar7 = 1;
    break;
  case 9:
    FUN_00461a20((void *)param_1[0x25],0,0);
    (**(code **)(*(int *)param_1[0x25] + 0x164))(s_Idle3_004c65fc);
    FUN_0040b920(param_1,(int *)param_1[0x29],0,10);
    FUN_0040b920(param_1,(int *)param_1[0x2b],1,10);
    FUN_0040b920(param_1,(int *)param_1[0x28],2,10);
    uVar7 = 1;
    break;
  case 10:
    if (((iVar6 == param_1[0x29]) || (iVar6 == param_1[0x2b])) || (iVar6 == param_1[0x28])) {
      iVar5 = *param_1;
      *(undefined4 *)(param_1[0x25] + 0xbc) = 0;
      (**(code **)(iVar5 + 0x144))(0);
      FUN_00461a20((void *)param_1[0x25],0,0);
      (**(code **)(*(int *)param_1[0x25] + 0x164))(s_Idle3_004c65fc);
      FUN_00423660(param_1,(int *)param_1[0x29],0);
      FUN_00423660(param_1,(int *)param_1[0x2b],1);
      FUN_00423660(param_1,(int *)param_1[0x28],2);
      FUN_00407300(DAT_004cf694,*(char **)(iVar6 + 0x84),param_1[1],0xb);
      uVar7 = 1;
      break;
    }
switchD_00423911_caseD_0:
    uVar7 = 1;
    break;
  case 0xb:
    FUN_004043a0(DAT_004cf698,1);
    (**(code **)(*(int *)param_1[0x25] + 0x158))(s_WhereAreTheItems_004c65d8,param_1[1],0xf);
    uVar7 = 1;
    break;
  case 0xc:
    (**(code **)(*(int *)param_1[0x26] + 0xa0))();
    uVar7 = 1;
    break;
  case 0xd:
    FUN_004706c0('\0');
    FUN_00405130(DAT_004cf6a0);
    (**(code **)(*(int *)param_1[0x25] + 0x158))(s_FindStorybook_004c8118,param_1[1],0xe);
    uVar7 = 1;
    break;
  case 0xe:
    FUN_00404510(DAT_004cf698,10,2,2);
    FUN_00474c80(s_StoryBookScreen_004c5a88);
    uVar7 = 1;
    break;
  case 0xf:
    FUN_00404510(DAT_004cf698,10,2,1);
    FUN_00474c80(s_BedroomScreen_004c53e8);
    uVar7 = 1;
  }
LAB_00423d25:
  *unaff_FS_OFFSET = uStack_c;
  return uVar7;
}

