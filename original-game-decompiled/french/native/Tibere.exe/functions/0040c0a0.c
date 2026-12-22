/* Tibere.exe 0040c0a0 FUN_0040c0a0 | reconstructed */

void __fastcall FUN_0040c0a0(int *param_1)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  
  FUN_00401960(param_1);
  FUN_00402700(DAT_004ca72c,(void *)param_1[0x22],param_1[1],0);
  iVar3 = FUN_00403e20(DAT_004ca728,7,7);
  if (iVar3 == 0) {
    (**(code **)(*(int *)param_1[0x62] + 0x9c))();
    FUN_0045f100((void *)param_1[0x62],param_1[1],0x27);
  }
  else {
    (**(code **)(*(int *)param_1[0x62] + 0xa0))();
  }
  iVar3 = FUN_00403e20(DAT_004ca728,7,6);
  if (iVar3 == 0) {
    (**(code **)(*(int *)param_1[99] + 0x9c))();
    FUN_0045f100((void *)param_1[99],param_1[1],0x28);
  }
  else {
    (**(code **)(*(int *)param_1[99] + 0xa0))();
  }
  FUN_0047c840((void *)param_1[100],param_1[1],0x2b);
  FUN_0047c840((void *)param_1[0x66],param_1[1],0x2e);
  FUN_0047c840((void *)param_1[0x68],param_1[1],0x31);
  iVar3 = FUN_004038c0((int)DAT_004ca728);
  if (iVar3 == 4) {
    (**(code **)(*(int *)param_1[0x6a] + 0x134))(0);
  }
  else {
    FUN_0047c840((void *)param_1[0x6a],param_1[1],0x34);
  }
  iVar3 = FUN_004038c0((int)DAT_004ca728);
  if (iVar3 == 1) {
    FUN_00402750(DAT_004ca72c,(void *)param_1[0x22]);
    FUN_00402700(DAT_004ca72c,(void *)param_1[0x22],param_1[1],7);
    FUN_00402700(DAT_004ca72c,(void *)param_1[0x23],param_1[1],8);
    (**(code **)(*(int *)param_1[0x23] + 0x130))(1);
    cVar1 = FUN_00406dc0(s_Chips_004c082c);
    if (cVar1 == '\0') {
      cVar1 = FUN_00406dc0(s_Pretzels_004c07ec);
      if (cVar1 != '\0') goto LAB_0040c25f;
      cVar1 = FUN_00406dc0(s_Crackers_004c0818);
      if (cVar1 != '\0') goto LAB_0040c25f;
      (**(code **)(*(int *)param_1[0x3f] + 0x9c))();
      FUN_0047c840((void *)param_1[0x3f],param_1[1],0xc);
    }
    else {
LAB_0040c25f:
      (**(code **)(*(int *)param_1[0x24] + 0x130))(1);
      (**(code **)(*(int *)param_1[0x24] + 0x9c))();
      (**(code **)(*(int *)param_1[0x2e] + 0x130))(1);
    }
    cVar1 = FUN_00406dc0(s_Cupcakes_004c080c);
    if (cVar1 == '\0') {
      cVar1 = FUN_00406dc0(s_Cookies_004c0824);
      if (cVar1 != '\0') goto LAB_0040c2c9;
      cVar1 = FUN_00406dc0(&DAT_004c0834);
      if (cVar1 != '\0') goto LAB_0040c2c9;
    }
    else {
LAB_0040c2c9:
      (**(code **)(*(int *)param_1[0x2f] + 0x130))(1);
    }
    iVar3 = FUN_004038a0((int)DAT_004ca728);
    if (iVar3 == 3) {
      iVar3 = FUN_00403e20(DAT_004ca728,7,0);
      if (iVar3 != 3) {
        (**(code **)(*(int *)param_1[0x30] + 0x130))(1);
        (**(code **)(*(int *)param_1[0x22] + 0x134))(0);
        (**(code **)(*(int *)param_1[0x23] + 0x134))(0);
      }
    }
  }
  else {
    FUN_0047c840((void *)param_1[0x34],param_1[1],10);
    iVar3 = FUN_00403740(DAT_004ca728,0);
    if (iVar3 == 0) {
      uVar4 = FUN_00401a90(DAT_004ccb14);
      if ((char)uVar4 == '\0') goto LAB_0040c36e;
    }
    else {
LAB_0040c36e:
      (**(code **)(*(int *)param_1[0x23] + 0x9c))();
      (**(code **)(*(int *)param_1[0x23] + 0x164))(&DAT_004c0a2c);
    }
    iVar3 = FUN_004038c0((int)DAT_004ca728);
    if (iVar3 != 4) {
      (**(code **)(*(int *)param_1[0x3f] + 0x9c))();
      FUN_0047c840((void *)param_1[0x3f],param_1[1],0xc);
    }
  }
  iVar3 = FUN_004038c0((int)DAT_004ca728);
  if (iVar3 != 4) {
    iVar3 = FUN_004038c0((int)DAT_004ca728);
    if (iVar3 == 3) {
      iVar3 = FUN_00403e20(DAT_004ca728,0xd,4);
      if (iVar3 == 8) {
        (**(code **)(*(int *)param_1[0x23] + 0x134))(0);
        (**(code **)(*(int *)param_1[0x6c] + 0x9c))();
        FUN_0045f100((void *)param_1[0x6c],param_1[1],0x36);
      }
    }
    else {
      bVar2 = FUN_00476aa0(&DAT_004ccb10,(byte *)s_EntryHallScreen_004c03d8);
      if (bVar2) {
        iVar3 = FUN_004038c0((int)DAT_004ca728);
        if (iVar3 == 1) {
          iVar3 = FUN_00403e20(DAT_004ca728,7,0);
          if (iVar3 != 3) {
            (**(code **)(*(int *)param_1[0x23] + 0x9c))();
            (**(code **)(*(int *)param_1[0x23] + 0x164))(&DAT_004c0a2c);
          }
        }
        (**(code **)(*(int *)param_1[0x22] + 0x9c))();
        (**(code **)(*(int *)param_1[0x22] + 0x158))(s_Enter_004c186c,param_1[1],1);
        return;
      }
    }
    FUN_0040c590(param_1);
    return;
  }
  cVar1 = FUN_00406dc0(s_MouseHolePic_004c04e0);
  if (cVar1 == '\0') {
    cVar1 = FUN_00406dc0(s_BearPic_004c04d8);
    if (cVar1 == '\0') {
      cVar1 = FUN_00406dc0(s_CheesePic_004c04cc);
      if (cVar1 == '\0') goto LAB_0040c450;
    }
  }
  FUN_00402750(DAT_004ca72c,(void *)param_1[0x22]);
  FUN_00402700(DAT_004ca72c,(void *)param_1[0x22],param_1[1],0xf);
  FUN_00402700(DAT_004ca72c,(void *)param_1[0x35],param_1[1],0xf);
LAB_0040c450:
  FUN_0040c740(param_1);
  return;
}

