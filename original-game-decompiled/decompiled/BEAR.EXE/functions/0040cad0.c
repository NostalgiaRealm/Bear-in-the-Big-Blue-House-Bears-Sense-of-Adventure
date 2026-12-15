/* BEAR.EXE 0040cad0 FUN_0040cad0 | reconstructed */

void __fastcall FUN_0040cad0(int *param_1)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  
  FUN_00401df0(param_1);
  FUN_00402da0(DAT_004cf69c,(void *)param_1[0x22],param_1[1],0);
  iVar3 = FUN_004044e0(DAT_004cf698,7,7);
  if (iVar3 == 0) {
    (**(code **)(*(int *)param_1[0x62] + 0x9c))();
    FUN_00462ac0((void *)param_1[0x62],param_1[1],0x27);
  }
  else {
    (**(code **)(*(int *)param_1[0x62] + 0xa0))();
  }
  iVar3 = FUN_004044e0(DAT_004cf698,7,6);
  if (iVar3 == 0) {
    (**(code **)(*(int *)param_1[99] + 0x9c))();
    FUN_00462ac0((void *)param_1[99],param_1[1],0x28);
  }
  else {
    (**(code **)(*(int *)param_1[99] + 0xa0))();
  }
  FUN_00480470((void *)param_1[100],param_1[1],0x2b);
  FUN_00480470((void *)param_1[0x66],param_1[1],0x2e);
  FUN_00480470((void *)param_1[0x68],param_1[1],0x31);
  iVar3 = FUN_00403f70((int)DAT_004cf698);
  if (iVar3 == 4) {
    (**(code **)(*(int *)param_1[0x6a] + 0x134))(0);
  }
  else {
    FUN_00480470((void *)param_1[0x6a],param_1[1],0x34);
  }
  iVar3 = FUN_00403f70((int)DAT_004cf698);
  if (iVar3 == 1) {
    FUN_00402df0(DAT_004cf69c,(void *)param_1[0x22]);
    FUN_00402da0(DAT_004cf69c,(void *)param_1[0x22],param_1[1],7);
    FUN_00402da0(DAT_004cf69c,(void *)param_1[0x23],param_1[1],8);
    (**(code **)(*(int *)param_1[0x23] + 0x130))(1);
    cVar1 = FUN_00407520(s_Chips_004c5834);
    if (cVar1 == '\0') {
      cVar1 = FUN_00407520(s_Pretzels_004c57f4);
      if (cVar1 != '\0') goto LAB_0040cc8f;
      cVar1 = FUN_00407520(s_Crackers_004c5820);
      if (cVar1 != '\0') goto LAB_0040cc8f;
      (**(code **)(*(int *)param_1[0x3f] + 0x9c))();
      FUN_00480470((void *)param_1[0x3f],param_1[1],0xc);
    }
    else {
LAB_0040cc8f:
      (**(code **)(*(int *)param_1[0x24] + 0x130))(1);
      (**(code **)(*(int *)param_1[0x24] + 0x9c))();
      (**(code **)(*(int *)param_1[0x2e] + 0x130))(1);
    }
    cVar1 = FUN_00407520(s_Cupcakes_004c5814);
    if (cVar1 == '\0') {
      cVar1 = FUN_00407520(s_Cookies_004c582c);
      if (cVar1 != '\0') goto LAB_0040ccf9;
      cVar1 = FUN_00407520(&DAT_004c583c);
      if (cVar1 != '\0') goto LAB_0040ccf9;
    }
    else {
LAB_0040ccf9:
      (**(code **)(*(int *)param_1[0x2f] + 0x130))(1);
    }
    iVar3 = FUN_00403f50((int)DAT_004cf698);
    if (iVar3 == 3) {
      iVar3 = FUN_004044e0(DAT_004cf698,7,0);
      if (iVar3 != 3) {
        (**(code **)(*(int *)param_1[0x30] + 0x130))(1);
        (**(code **)(*(int *)param_1[0x22] + 0x134))(0);
        (**(code **)(*(int *)param_1[0x23] + 0x134))(0);
      }
    }
  }
  else {
    FUN_00480470((void *)param_1[0x34],param_1[1],10);
    iVar3 = FUN_00403df0(DAT_004cf698,0);
    if (iVar3 == 0) {
      uVar4 = FUN_00401f20(DAT_004d1a9c);
      if ((char)uVar4 == '\0') goto LAB_0040cd9e;
    }
    else {
LAB_0040cd9e:
      (**(code **)(*(int *)param_1[0x23] + 0x9c))();
      (**(code **)(*(int *)param_1[0x23] + 0x164))(&DAT_004c5a34);
    }
    iVar3 = FUN_00403f70((int)DAT_004cf698);
    if (iVar3 != 4) {
      (**(code **)(*(int *)param_1[0x3f] + 0x9c))();
      FUN_00480470((void *)param_1[0x3f],param_1[1],0xc);
    }
  }
  iVar3 = FUN_00403f70((int)DAT_004cf698);
  if (iVar3 != 4) {
    iVar3 = FUN_00403f70((int)DAT_004cf698);
    if (iVar3 == 3) {
      iVar3 = FUN_004044e0(DAT_004cf698,0xd,4);
      if (iVar3 == 8) {
        (**(code **)(*(int *)param_1[0x23] + 0x134))(0);
        (**(code **)(*(int *)param_1[0x6c] + 0x9c))();
        FUN_00462ac0((void *)param_1[0x6c],param_1[1],0x36);
        FUN_0040cfd0(param_1);
        return;
      }
    }
    else {
      bVar2 = FUN_0047a290(&DAT_004d1a98,(byte *)s_EntryHallScreen_004c53d8);
      if (bVar2) {
        iVar3 = FUN_00403f70((int)DAT_004cf698);
        if (iVar3 == 1) {
          iVar3 = FUN_004044e0(DAT_004cf698,7,0);
          if (iVar3 != 3) {
            (**(code **)(*(int *)param_1[0x23] + 0x9c))();
            (**(code **)(*(int *)param_1[0x23] + 0x164))(&DAT_004c5a34);
          }
        }
        (**(code **)(*(int *)param_1[0x22] + 0x9c))();
        (**(code **)(*(int *)param_1[0x22] + 0x158))(s_Enter_004c687c,param_1[1],1);
        return;
      }
    }
    FUN_0040cfd0(param_1);
    return;
  }
  cVar1 = FUN_00407520(s_MouseHolePic_004c54e0);
  if (cVar1 == '\0') {
    cVar1 = FUN_00407520(s_BearPic_004c54d8);
    if (cVar1 == '\0') {
      cVar1 = FUN_00407520(s_CheesePic_004c54cc);
      if (cVar1 == '\0') goto LAB_0040ce80;
    }
  }
  FUN_00402df0(DAT_004cf69c,(void *)param_1[0x22]);
  FUN_00402da0(DAT_004cf69c,(void *)param_1[0x22],param_1[1],0xf);
  FUN_00402da0(DAT_004cf69c,(void *)param_1[0x35],param_1[1],0xf);
LAB_0040ce80:
  FUN_0040d180(param_1);
  return;
}

