/* BEAR.EXE 0045cd10 FUN_0045cd10 | reconstructed */

undefined4 __thiscall FUN_0045cd10(int *param_1,int *param_2)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  char *pcVar4;
  undefined4 *unaff_FS_OFFSET;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 auStack_18 [3];
  undefined4 uStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_c = *unaff_FS_OFFSET;
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_004ad198;
  *unaff_FS_OFFSET = &uStack_c;
  iVar6 = param_2[5];
  if ((param_2[4] == 0x16) && (cVar2 = (**(code **)(*param_2 + 0x1c))(DAT_004d1bf4), cVar2 != '\0'))
  {
    FUN_0047a1e0(auStack_18,(int)(param_2 + 9));
    uStack_4 = 0;
    bVar3 = FUN_0047a290(auStack_18,(byte *)s_Purple_004c57dc);
    if (bVar3) {
      piVar5 = (int *)param_1[0x23];
      uVar7 = 4;
      iVar6 = 2;
    }
    else {
      bVar3 = FUN_0047a290(auStack_18,(byte *)s_Green_004c57ec);
      if (bVar3) {
        piVar5 = (int *)param_1[0x24];
        uVar7 = 4;
        iVar6 = 1;
      }
      else {
        bVar3 = FUN_0047a290(auStack_18,(byte *)s_Orange_004c57e4);
        if (bVar3) {
          piVar5 = (int *)param_1[0x25];
          uVar7 = 4;
          iVar6 = 0;
        }
        else {
          bVar3 = FUN_0047a290(auStack_18,(byte *)s_BearPic_004c54d8);
          if (bVar3) {
            piVar5 = (int *)param_1[0x29];
            uVar7 = 7;
            iVar6 = 0;
          }
          else {
            bVar3 = FUN_0047a290(auStack_18,(byte *)s_CheesePic_004c54cc);
            if (bVar3) {
              piVar5 = (int *)param_1[0x2a];
              uVar7 = 7;
              iVar6 = 1;
            }
            else {
              bVar3 = FUN_0047a290(auStack_18,(byte *)s_MouseHolePic_004c54e0);
              if (bVar3) {
                piVar5 = (int *)param_1[0x2b];
                uVar7 = 7;
                iVar6 = 2;
              }
              else {
                bVar3 = FUN_0047a290(auStack_18,(byte *)s_DiscoBall_004c57d0);
                if (bVar3) {
                  piVar5 = (int *)param_1[0x2c];
                  uVar7 = 10;
                  iVar6 = 1;
                }
                else {
                  bVar3 = FUN_0047a290(auStack_18,(byte *)s_Chandelier_004c57c4);
                  if (bVar3) {
                    piVar5 = (int *)param_1[0x2d];
                    uVar7 = 10;
                    iVar6 = 0;
                  }
                  else {
                    bVar3 = FUN_0047a290(auStack_18,(byte *)s_LavaLamp_004c57b8);
                    if (!bVar3) {
                      uStack_4 = 0xffffffff;
                      FUN_0047a240(auStack_18);
                      goto LAB_0045ceb6;
                    }
                    piVar5 = (int *)param_1[0x2e];
                    uVar7 = 10;
                    iVar6 = 2;
                  }
                }
              }
            }
          }
        }
      }
    }
    FUN_0045cc50(param_1,piVar5,iVar6,uVar7);
    uStack_4 = 0xffffffff;
    FUN_0047a240(auStack_18);
    uVar7 = 1;
    goto LAB_0045d350;
  }
LAB_0045ceb6:
  switch(param_2[4]) {
  case 1:
    FUN_00474c80(s_MouseHoleCloseUpScreen_004c70a8);
    uVar7 = 1;
    break;
  default:
    uVar7 = FUN_00476b50(param_1,param_2);
    break;
  case 3:
    FUN_00461a20((void *)param_1[0x22],0,0);
    (**(code **)(*(int *)param_1[0x22] + 0x164))(s_Idle1_004c6634);
    FUN_0045cc50(param_1,(int *)param_1[0x23],2,4);
    FUN_0045cc50(param_1,(int *)param_1[0x24],1,4);
  case 0xf:
    FUN_0045cc50(param_1,(int *)param_1[0x25],0,4);
    uVar7 = 1;
    break;
  case 4:
    *(undefined4 *)(param_1[0x22] + 0xbc) = 0;
    (**(code **)(*(int *)param_1[0x22] + 0x164))(s_Idle1_004c6634);
    if ((iVar6 == param_1[0x23]) || (iVar6 == param_1[0x28])) {
      pcVar4 = s_Purple_004c57dc;
    }
    else if ((iVar6 == param_1[0x24]) || (iVar6 == param_1[0x27])) {
      pcVar4 = s_Green_004c57ec;
    }
    else {
      pcVar4 = s_Orange_004c57e4;
    }
    FUN_00461a20((void *)param_1[0x22],0,0);
    FUN_0045ccd0(param_1,(int *)param_1[0x23],2);
    FUN_0045ccd0(param_1,(int *)param_1[0x24],1);
    FUN_0045ccd0(param_1,(int *)param_1[0x25],0);
    uVar7 = 5;
    goto LAB_0045d0ec;
  case 5:
    FUN_00461a20((void *)param_1[0x22],param_1[1],0x16);
    (**(code **)(*(int *)param_1[0x22] + 0x158))(s_RequestHangingItem_004ca2b8,param_1[1],6);
    uVar7 = 1;
    break;
  case 6:
    FUN_00461a20((void *)param_1[0x22],0,0);
    (**(code **)(*(int *)param_1[0x22] + 0x164))(s_Idle2_004c6618);
    FUN_0045cc50(param_1,(int *)param_1[0x29],0,7);
    FUN_0045cc50(param_1,(int *)param_1[0x2a],1,7);
    FUN_0045cc50(param_1,(int *)param_1[0x2b],2,7);
    uVar7 = 1;
    break;
  case 7:
    *(undefined4 *)(param_1[0x22] + 0xbc) = 0;
    (**(code **)(*(int *)param_1[0x22] + 0x164))(s_Idle2_004c6618);
    if ((iVar6 == param_1[0x29]) || (iVar6 == param_1[0x26])) {
      pcVar4 = s_BearPic_004c54d8;
    }
    else if ((iVar6 == param_1[0x2a]) || (iVar6 == param_1[0x27])) {
      pcVar4 = s_CheesePic_004c54cc;
    }
    else {
      pcVar4 = s_MouseHolePic_004c54e0;
    }
    FUN_00461a20((void *)param_1[0x22],0,0);
    FUN_0045ccd0(param_1,(int *)param_1[0x29],0);
    FUN_0045ccd0(param_1,(int *)param_1[0x2a],1);
    FUN_0045ccd0(param_1,(int *)param_1[0x2b],2);
    uVar7 = 8;
LAB_0045d0ec:
    FUN_00407300(DAT_004cf694,pcVar4,param_1[1],uVar7);
    uVar7 = 1;
    break;
  case 8:
    FUN_00461a20((void *)param_1[0x22],param_1[1],0x16);
    (**(code **)(*(int *)param_1[0x22] + 0x158))(s_RequestLightItem_004ca2a4,param_1[1],9);
    uVar7 = 1;
    break;
  case 9:
    FUN_00461a20((void *)param_1[0x22],0,0);
    (**(code **)(*(int *)param_1[0x22] + 0x164))(s_Idle3_004c65fc);
    FUN_0045cc50(param_1,(int *)param_1[0x2c],1,10);
    FUN_0045cc50(param_1,(int *)param_1[0x2d],0,10);
    FUN_0045cc50(param_1,(int *)param_1[0x2e],2,10);
    uVar7 = 1;
    break;
  case 10:
    iVar1 = *param_1;
    *(undefined4 *)(param_1[0x22] + 0xbc) = 0;
    (**(code **)(iVar1 + 0x144))(0);
    (**(code **)(*(int *)param_1[0x22] + 0x164))(s_Idle3_004c65fc);
    if ((iVar6 == param_1[0x2d]) || (iVar6 == param_1[0x26])) {
      pcVar4 = s_Chandelier_004c57c4;
    }
    else if ((iVar6 == param_1[0x2c]) || (iVar6 == param_1[0x27])) {
      pcVar4 = s_DiscoBall_004c57d0;
    }
    else {
      pcVar4 = s_LavaLamp_004c57b8;
    }
    FUN_00461a20((void *)param_1[0x22],0,0);
    FUN_0045ccd0(param_1,(int *)param_1[0x2c],1);
    FUN_0045ccd0(param_1,(int *)param_1[0x2d],0);
    FUN_0045ccd0(param_1,(int *)param_1[0x2e],2);
    FUN_00407300(DAT_004cf694,pcVar4,param_1[1],0xb);
    uVar7 = 1;
    break;
  case 0xb:
    FUN_004043a0(DAT_004cf698,1);
    (**(code **)(*(int *)param_1[0x22] + 0x158))(s_ThanksHoldOn_004ca294,param_1[1],0xc);
    uVar7 = 1;
    break;
  case 0xc:
    FUN_00404510(DAT_004cf698,7,3,1);
    FUN_00474c80(s_KitchenScreen_004c53c8);
    uVar7 = 1;
    break;
  case 0xd:
    FUN_0045cc50(param_1,(int *)param_1[0x23],2,4);
    uVar7 = 1;
    break;
  case 0xe:
    FUN_0045cc50(param_1,(int *)param_1[0x24],1,4);
    uVar7 = 1;
    break;
  case 0x10:
    FUN_0045cc50(param_1,(int *)param_1[0x29],0,7);
    uVar7 = 1;
    break;
  case 0x11:
    FUN_0045cc50(param_1,(int *)param_1[0x2a],1,7);
    uVar7 = 1;
    break;
  case 0x12:
    FUN_0045cc50(param_1,(int *)param_1[0x2b],2,7);
    uVar7 = 1;
    break;
  case 0x13:
    FUN_0045cc50(param_1,(int *)param_1[0x2c],1,10);
    uVar7 = 1;
    break;
  case 0x14:
    FUN_0045cc50(param_1,(int *)param_1[0x2d],0,10);
    uVar7 = 1;
    break;
  case 0x15:
    FUN_0045cc50(param_1,(int *)param_1[0x2e],2,10);
    uVar7 = 1;
  }
LAB_0045d350:
  *unaff_FS_OFFSET = uStack_c;
  return uVar7;
}

