/* BEAR.EXE 004179f0 FUN_004179f0 | reconstructed */

void __fastcall FUN_004179f0(int *param_1)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  
  FUN_00401df0(param_1);
  FUN_00402da0(DAT_004cf69c,(void *)param_1[0x23],param_1[1],0);
  iVar3 = FUN_004044e0(DAT_004cf698,0xd,7);
  if (iVar3 == 0) {
    (**(code **)(*(int *)param_1[0x28] + 0x9c))();
    FUN_00462ac0((void *)param_1[0x28],param_1[1],9);
  }
  else {
    (**(code **)(*(int *)param_1[0x28] + 0xa0))();
  }
  iVar3 = FUN_004044e0(DAT_004cf698,0xd,5);
  if (iVar3 == 0) {
    (**(code **)(*(int *)param_1[0x29] + 0x9c))();
    FUN_00462ac0((void *)param_1[0x29],param_1[1],10);
  }
  else {
    (**(code **)(*(int *)param_1[0x29] + 0xa0))();
  }
  FUN_00480470((void *)param_1[0x2a],param_1[1],0xd);
  FUN_00480470((void *)param_1[0x2c],param_1[1],0x10);
  FUN_00480470((void *)param_1[0x2e],param_1[1],0x13);
  FUN_00480470((void *)param_1[0x30],param_1[1],0x15);
  (**(code **)(*(int *)param_1[0x23] + 0x9c))();
  (**(code **)(*(int *)param_1[0x23] + 0x164))(&DAT_004c5a34);
  if ((char)param_1[0x32] != '\0') {
    if (DAT_004cf688 != (int *)0x0) {
      FUN_0047af40(DAT_004cf688);
    }
    (**(code **)(*(int *)param_1[0x23] + 0x158))(s_PieEaten_004c7440,param_1[1],0x17);
    (**(code **)(*param_1 + 0x180))(0);
  }
  iVar3 = FUN_004044e0(DAT_004cf698,0xd,4);
  iVar4 = FUN_00403f70((int)DAT_004cf698);
  if (iVar4 == 3) {
    (**(code **)(*(int *)param_1[0x28] + 0xa0))();
    (**(code **)(*(int *)param_1[0x29] + 0xa0))();
    if (iVar3 == 0) {
      (**(code **)(*(int *)param_1[0x23] + 0x158))(s_FlyThru_004c7438,param_1[1],8);
      (**(code **)(*param_1 + 0x180))(0);
    }
    else if ((iVar3 == 10) || (iVar3 == 9)) {
      FUN_00474c80(s_SmellChoiceScreen_004c6c7c);
    }
    if ((0 < iVar3) && (iVar3 < 10)) {
      (**(code **)(*(int *)param_1[0x27] + 0x9c))();
    }
    if ((iVar3 < 2) || (7 < iVar3)) {
      (**(code **)(*(int *)param_1[0x23] + 0x134))(0);
    }
    else {
      FUN_00402df0(DAT_004cf69c,(void *)param_1[0x23]);
      FUN_00402da0(DAT_004cf69c,(void *)param_1[0x23],param_1[1],1);
    }
    if (iVar3 == 2) {
      if (DAT_004cf688 != (int *)0x0) {
        FUN_0047af40(DAT_004cf688);
      }
      (**(code **)(*(int *)param_1[0x23] + 0x158))(s_SmellIntro_004c742c,param_1[1],0x17);
      (**(code **)(*param_1 + 0x180))(0);
      FUN_00404510(DAT_004cf698,0xd,4,3);
      return;
    }
  }
  else {
    iVar3 = FUN_00403f70((int)DAT_004cf698);
    if (iVar3 == 1) {
      cVar1 = FUN_00404340(DAT_004cf698,s_Apple_004c5844);
      if (cVar1 != '\0') {
        (**(code **)(*(int *)param_1[0x24] + 0x154))(s_Apple_004c5844);
        (**(code **)(*(int *)param_1[0x24] + 0x9c))();
        return;
      }
      cVar1 = FUN_00404340(DAT_004cf698,s_Lemon_004c5800);
      if (cVar1 != '\0') {
        (**(code **)(*(int *)param_1[0x24] + 0x154))(s_Lemon_004c5800);
        (**(code **)(*(int *)param_1[0x24] + 0x9c))();
        return;
      }
      cVar1 = FUN_00404340(DAT_004cf698,s_Grapefruit_004c5808);
      if (cVar1 != '\0') {
        (**(code **)(*(int *)param_1[0x24] + 0x154))(s_Grapefruit_004c5808);
        (**(code **)(*(int *)param_1[0x24] + 0x9c))();
        return;
      }
    }
    else {
      bVar2 = FUN_0047a290(&DAT_004d1a98,(byte *)s_KitchenScreen_004c53c8);
      if (bVar2) {
        (**(code **)(*(int *)param_1[0x23] + 0x158))(s_Enter_004c687c,param_1[1],2);
        return;
      }
      if ((char)param_1[0x32] == '\0') {
        FUN_00418190((int)param_1);
      }
    }
  }
  return;
}

