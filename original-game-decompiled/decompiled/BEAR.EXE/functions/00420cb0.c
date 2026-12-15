/* BEAR.EXE 00420cb0 FUN_00420cb0 | reconstructed */

void __fastcall FUN_00420cb0(int *param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  
  FUN_00401df0(param_1);
  FUN_00402da0(DAT_004cf69c,(void *)param_1[0x22],param_1[1],0);
  (**(code **)(*(int *)param_1[0x22] + 0x9c))();
  (**(code **)(*(int *)param_1[0x22] + 0x164))(&DAT_004c5a34);
  iVar2 = FUN_004044e0(DAT_004cf698,10,7);
  if (iVar2 == 0) {
    (**(code **)(*(int *)param_1[0x2c] + 0x9c))();
    FUN_00462ac0((void *)param_1[0x2c],param_1[1],10);
  }
  else {
    (**(code **)(*(int *)param_1[0x2c] + 0xa0))();
  }
  iVar2 = FUN_004044e0(DAT_004cf698,10,6);
  if (iVar2 == 0) {
    (**(code **)(*(int *)param_1[0x2d] + 0x9c))();
    FUN_00462ac0((void *)param_1[0x2d],param_1[1],0xb);
  }
  else {
    (**(code **)(*(int *)param_1[0x2d] + 0xa0))();
  }
  iVar2 = FUN_00403f70((int)DAT_004cf698);
  if (iVar2 == 3) {
    uVar3 = FUN_004034b0();
    if ((char)uVar3 == '\0') {
      if (param_1[0x29] == 0) {
        iVar2 = *param_1;
        (**(code **)(iVar2 + 0x17c))();
        (**(code **)(*(int *)param_1[0x22] + 0x158))(s_SmellEnter_004c7e18,param_1[1],0x21);
        (**(code **)(iVar2 + 0x180))(0);
      }
      goto LAB_00420f88;
    }
  }
  iVar2 = FUN_00403f70((int)DAT_004cf698);
  if (iVar2 != 5) {
    uVar3 = FUN_00401f20(DAT_004d1a9c);
    if ((char)uVar3 == '\0') {
      FUN_00421880((int)param_1);
    }
    else {
      (**(code **)(*(int *)param_1[0x22] + 0x158))(s_Enter_004c687c,param_1[1],2);
      if ((int *)param_1[0x2a] != (int *)0x0) {
        (**(code **)(*(int *)param_1[0x2a] + 0x134))(0);
      }
    }
    goto LAB_00420f88;
  }
  iVar2 = FUN_004044e0(DAT_004cf698,10,2);
  if (iVar2 == 2) {
    iVar2 = *param_1;
    (**(code **)(iVar2 + 0x17c))();
    (**(code **)(*(int *)param_1[0x22] + 0x158))(s_FindRollingPin_004c7e08,param_1[1],0xe);
    (**(code **)(iVar2 + 0x180))(0);
  }
  else {
    (**(code **)(*(int *)param_1[0x23] + 0x9c))();
    FUN_00402df0(DAT_004cf69c,(void *)param_1[0x22]);
    FUN_00402da0(DAT_004cf69c,(void *)param_1[0x22],param_1[1],1);
    FUN_00402da0(DAT_004cf69c,(void *)param_1[0x23],param_1[1],1);
    cVar1 = FUN_00407520(s_Trumpet_004c5744);
    if (cVar1 == '\0') {
      cVar1 = FUN_00407520(s_Guitar_004c574c);
      if (cVar1 != '\0') goto LAB_00420ead;
      cVar1 = FUN_00407520(s_Flute_004c5754);
      if (cVar1 != '\0') goto LAB_00420ead;
    }
    else {
LAB_00420ead:
      (**(code **)(*(int *)param_1[0x25] + 0x9c))();
      FUN_00462ac0((void *)param_1[0x25],param_1[1],4);
      (**(code **)(*(int *)param_1[0x2b] + 0x130))(1);
      FUN_00480470((void *)param_1[0x2b],param_1[1],4);
    }
    (**(code **)(*(int *)param_1[0x23] + 0x164))(&DAT_004c5a34);
  }
  iVar2 = FUN_004044e0(DAT_004cf698,10,2);
  if (iVar2 == 1) {
    FUN_00404510(DAT_004cf698,10,2,0);
    (**(code **)(*(int *)param_1[0x22] + 0x158))(s_HelpTreelo_004c7dfc,param_1[1],1);
  }
LAB_00420f88:
  FUN_00480470((void *)param_1[0x2e],param_1[1],0x12);
  FUN_00480470((void *)param_1[0x30],param_1[1],0x16);
  FUN_00480470((void *)param_1[0x32],param_1[1],0x19);
  FUN_00480470((void *)param_1[0x34],param_1[1],0x1d);
  uVar3 = FUN_004034b0();
  if ((char)uVar3 != '\0') {
    (**(code **)(*(int *)param_1[0x22] + 0x164))(&DAT_004c5a34);
  }
  return;
}

