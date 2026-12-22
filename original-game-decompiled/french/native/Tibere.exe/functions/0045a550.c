/* Tibere.exe 0045a550 FUN_0045a550 | reconstructed */

undefined4 __thiscall FUN_0045a550(int *param_1,int *param_2)

{
  char cVar1;
  bool bVar2;
  char *pcVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 auStack_18 [3];
  void *pvStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_004a7478;
  pvStack_c = ExceptionList;
  iVar5 = param_2[5];
  ExceptionList = &pvStack_c;
  if ((param_2[4] == 0x16) &&
     (ExceptionList = &pvStack_c, cVar1 = (**(code **)(*param_2 + 0x1c))(DAT_004ccc68),
     cVar1 != '\0')) {
    FUN_00476a20(auStack_18,(int)(param_2 + 9));
    uStack_4 = 0;
    bVar2 = FUN_00476aa0(auStack_18,(byte *)s_Purple_004c07d4);
    if (bVar2) {
      piVar4 = (int *)param_1[0x23];
      uVar6 = 4;
      iVar5 = 2;
LAB_0045a5c7:
      FUN_0045a480(param_1,piVar4,iVar5,uVar6);
      uStack_4 = 0xffffffff;
      FUN_00476a80(auStack_18);
      ExceptionList = pvStack_c;
      return 1;
    }
    bVar2 = FUN_00476aa0(auStack_18,(byte *)s_Green_004c07e4);
    if (bVar2) {
      piVar4 = (int *)param_1[0x24];
      uVar6 = 4;
      iVar5 = 1;
      goto LAB_0045a5c7;
    }
    bVar2 = FUN_00476aa0(auStack_18,(byte *)s_Orange_004c07dc);
    if (bVar2) {
      piVar4 = (int *)param_1[0x25];
      uVar6 = 4;
      iVar5 = 0;
      goto LAB_0045a5c7;
    }
    bVar2 = FUN_00476aa0(auStack_18,(byte *)s_BearPic_004c04d8);
    if (bVar2) {
      piVar4 = (int *)param_1[0x29];
      uVar6 = 7;
      iVar5 = 0;
      goto LAB_0045a5c7;
    }
    bVar2 = FUN_00476aa0(auStack_18,(byte *)s_CheesePic_004c04cc);
    if (bVar2) {
      piVar4 = (int *)param_1[0x2a];
      uVar6 = 7;
      iVar5 = 1;
      goto LAB_0045a5c7;
    }
    bVar2 = FUN_00476aa0(auStack_18,(byte *)s_MouseHolePic_004c04e0);
    if (bVar2) {
      piVar4 = (int *)param_1[0x2b];
      uVar6 = 7;
      iVar5 = 2;
      goto LAB_0045a5c7;
    }
    bVar2 = FUN_00476aa0(auStack_18,(byte *)s_DiscoBall_004c07c8);
    if (bVar2) {
      piVar4 = (int *)param_1[0x2c];
      uVar6 = 10;
      iVar5 = 1;
      goto LAB_0045a5c7;
    }
    bVar2 = FUN_00476aa0(auStack_18,(byte *)s_Chandelier_004c07bc);
    if (bVar2) {
      piVar4 = (int *)param_1[0x2d];
      uVar6 = 10;
      iVar5 = 0;
      goto LAB_0045a5c7;
    }
    bVar2 = FUN_00476aa0(auStack_18,(byte *)s_LavaLamp_004c07b0);
    if (bVar2) {
      piVar4 = (int *)param_1[0x2e];
      uVar6 = 10;
      iVar5 = 2;
      goto LAB_0045a5c7;
    }
    uStack_4 = 0xffffffff;
    FUN_00476a80(auStack_18);
  }
  switch(param_2[4]) {
  case 1:
    FUN_00471170(s_MouseHoleCloseUpScreen_004c2098);
    uVar6 = 1;
    break;
  default:
    uVar6 = FUN_00472df0(param_1,param_2);
    break;
  case 3:
    FUN_0045e760((void *)param_1[0x22],0,0);
    (**(code **)(*(int *)param_1[0x22] + 0x164))(s_Idle1_004c1624);
    FUN_0045a480(param_1,(int *)param_1[0x23],2,4);
    FUN_0045a480(param_1,(int *)param_1[0x24],1,4);
  case 0xf:
    FUN_0045a480(param_1,(int *)param_1[0x25],0,4);
    uVar6 = 1;
    break;
  case 4:
    *(undefined4 *)(param_1[0x22] + 0xbc) = 0;
    (**(code **)(*(int *)param_1[0x22] + 0x164))(s_Idle1_004c1624);
    if ((iVar5 == param_1[0x23]) || (iVar5 == param_1[0x28])) {
      pcVar3 = s_Purple_004c07d4;
    }
    else if ((iVar5 == param_1[0x24]) || (iVar5 == param_1[0x27])) {
      pcVar3 = s_Green_004c07e4;
    }
    else {
      pcVar3 = s_Orange_004c07dc;
    }
    FUN_0045e760((void *)param_1[0x22],0,0);
    FUN_0045a510(param_1,(int *)param_1[0x23],2);
    FUN_0045a510(param_1,(int *)param_1[0x24],1);
    FUN_0045a510(param_1,(int *)param_1[0x25],0);
    uVar6 = 5;
    goto LAB_0045a92f;
  case 5:
    FUN_0045e760((void *)param_1[0x22],param_1[1],0x16);
    (**(code **)(*(int *)param_1[0x22] + 0x158))(s_RequestHangingItem_004c52c4,param_1[1],6);
    uVar6 = 1;
    break;
  case 6:
    FUN_0045e760((void *)param_1[0x22],0,0);
    (**(code **)(*(int *)param_1[0x22] + 0x164))(s_Idle2_004c15f8);
    FUN_0045a480(param_1,(int *)param_1[0x29],0,7);
    FUN_0045a480(param_1,(int *)param_1[0x2a],1,7);
    FUN_0045a480(param_1,(int *)param_1[0x2b],2,7);
    uVar6 = 1;
    break;
  case 7:
    *(undefined4 *)(param_1[0x22] + 0xbc) = 0;
    (**(code **)(*(int *)param_1[0x22] + 0x164))(s_Idle2_004c15f8);
    if ((iVar5 == param_1[0x29]) || (iVar5 == param_1[0x26])) {
      pcVar3 = s_BearPic_004c04d8;
    }
    else if ((iVar5 == param_1[0x2a]) || (iVar5 == param_1[0x27])) {
      pcVar3 = s_CheesePic_004c04cc;
    }
    else {
      pcVar3 = s_MouseHolePic_004c04e0;
    }
    FUN_0045e760((void *)param_1[0x22],0,0);
    FUN_0045a510(param_1,(int *)param_1[0x29],0);
    FUN_0045a510(param_1,(int *)param_1[0x2a],1);
    FUN_0045a510(param_1,(int *)param_1[0x2b],2);
    uVar6 = 8;
LAB_0045a92f:
    FUN_00406ba0(DAT_004ca724,pcVar3,param_1[1],uVar6);
    uVar6 = 1;
    break;
  case 8:
    FUN_0045e760((void *)param_1[0x22],param_1[1],0x16);
    (**(code **)(*(int *)param_1[0x22] + 0x158))(s_RequestLightItem_004c52b0,param_1[1],9);
    uVar6 = 1;
    break;
  case 9:
    FUN_0045e760((void *)param_1[0x22],0,0);
    (**(code **)(*(int *)param_1[0x22] + 0x164))(s_Idle3_004c15dc);
    FUN_0045a480(param_1,(int *)param_1[0x2c],1,10);
    FUN_0045a480(param_1,(int *)param_1[0x2d],0,10);
    FUN_0045a480(param_1,(int *)param_1[0x2e],2,10);
    uVar6 = 1;
    break;
  case 10:
    *(undefined4 *)(param_1[0x22] + 0xbc) = 0;
    (**(code **)(*param_1 + 0x144))(0);
    (**(code **)(*(int *)param_1[0x22] + 0x164))(s_Idle3_004c15dc);
    if ((iVar5 == param_1[0x2d]) || (iVar5 == param_1[0x26])) {
      pcVar3 = s_Chandelier_004c07bc;
    }
    else if ((iVar5 == param_1[0x2c]) || (iVar5 == param_1[0x27])) {
      pcVar3 = s_DiscoBall_004c07c8;
    }
    else {
      pcVar3 = s_LavaLamp_004c07b0;
    }
    FUN_0045e760((void *)param_1[0x22],0,0);
    FUN_0045a510(param_1,(int *)param_1[0x2c],1);
    FUN_0045a510(param_1,(int *)param_1[0x2d],0);
    FUN_0045a510(param_1,(int *)param_1[0x2e],2);
    FUN_00406ba0(DAT_004ca724,pcVar3,param_1[1],0xb);
    uVar6 = 1;
    break;
  case 0xb:
    FUN_00403ce0(DAT_004ca728,1);
    (**(code **)(*(int *)param_1[0x22] + 0x158))(s_ThanksHoldOn_004c52a0,param_1[1],0xc);
    uVar6 = 1;
    break;
  case 0xc:
    FUN_00403e50(DAT_004ca728,7,3,1);
    FUN_00471170(s_KitchenScreen_004c03c8);
    uVar6 = 1;
    break;
  case 0xd:
    FUN_0045a480(param_1,(int *)param_1[0x23],2,4);
    uVar6 = 1;
    break;
  case 0xe:
    FUN_0045a480(param_1,(int *)param_1[0x24],1,4);
    uVar6 = 1;
    break;
  case 0x10:
    FUN_0045a480(param_1,(int *)param_1[0x29],0,7);
    uVar6 = 1;
    break;
  case 0x11:
    FUN_0045a480(param_1,(int *)param_1[0x2a],1,7);
    uVar6 = 1;
    break;
  case 0x12:
    FUN_0045a480(param_1,(int *)param_1[0x2b],2,7);
    uVar6 = 1;
    break;
  case 0x13:
    FUN_0045a480(param_1,(int *)param_1[0x2c],1,10);
    uVar6 = 1;
    break;
  case 0x14:
    FUN_0045a480(param_1,(int *)param_1[0x2d],0,10);
    uVar6 = 1;
    break;
  case 0x15:
    FUN_0045a480(param_1,(int *)param_1[0x2e],2,10);
    uVar6 = 1;
  }
  ExceptionList = pvStack_c;
  return uVar6;
}

