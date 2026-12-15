/* BEAR.EXE 00429620 FUN_00429620 | reconstructed */

void __fastcall FUN_00429620(int *param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  
  FUN_00401df0(param_1);
  (**(code **)(*(int *)param_1[0x4c] + 0xa0))();
  FUN_00402da0(DAT_004cf69c,(void *)param_1[0x22],param_1[1],0);
  iVar2 = FUN_004044e0(DAT_004cf698,6,6);
  if (iVar2 == 0) {
    (**(code **)(*(int *)param_1[0x4d] + 0x9c))();
    FUN_00462ac0((void *)param_1[0x4d],param_1[1],0x16);
  }
  else {
    (**(code **)(*(int *)param_1[0x4d] + 0xa0))();
  }
  iVar2 = FUN_004044e0(DAT_004cf698,6,5);
  if (iVar2 == 0) {
    (**(code **)(*(int *)param_1[0x4e] + 0x9c))();
    FUN_00462ac0((void *)param_1[0x4e],param_1[1],0x17);
  }
  else {
    (**(code **)(*(int *)param_1[0x4e] + 0xa0))();
  }
  FUN_00480470((void *)param_1[0x4f],param_1[1],0x1a);
  FUN_00480470((void *)param_1[0x51],param_1[1],0x1d);
  FUN_00480470((void *)param_1[0x53],param_1[1],0x20);
  FUN_00480470((void *)param_1[0x55],param_1[1],0x23);
  FUN_00480470((void *)param_1[0x57],param_1[1],0x25);
  (**(code **)(*(int *)param_1[0x22] + 0x9c))();
  uVar3 = FUN_00403f70((int)DAT_004cf698);
  switch(uVar3) {
  case 0:
  case 1:
  case 4:
  case 5:
switchD_0042973e_caseD_0:
    iVar2 = FUN_00403f70((int)DAT_004cf698);
    if (iVar2 == 5) {
      FUN_0042a720(param_1);
    }
    iVar2 = FUN_00403f70((int)DAT_004cf698);
    if (iVar2 == 4) {
      FUN_0042a670((int)param_1);
    }
    FUN_0042a5c0(param_1);
    uVar3 = FUN_00401f20(DAT_004d1a9c);
    if ((char)uVar3 != '\0') {
      (**(code **)(*(int *)param_1[0x22] + 0x158))(s_Enter_004c687c,param_1[1],1);
      return;
    }
    (**(code **)(*(int *)param_1[0x22] + 0x164))(&DAT_004c5a34);
    return;
  case 2:
    FUN_00402df0(DAT_004cf69c,(void *)param_1[0x22]);
    FUN_00402da0(DAT_004cf69c,(void *)param_1[0x22],param_1[1],5);
    FUN_00402da0(DAT_004cf69c,(void *)param_1[0x24],param_1[1],5);
    iVar2 = FUN_004044e0(DAT_004cf698,6,1);
    if (iVar2 == 1) {
      FUN_00404510(DAT_004cf698,6,1,0);
      FUN_0042a5c0(param_1);
      (**(code **)(*(int *)param_1[0x22] + 0x158))(s_HelpIdle_004c54f0,param_1[1],5);
      return;
    }
    iVar2 = FUN_004044e0(DAT_004cf698,6,1);
    if (iVar2 == 2) {
      FUN_00404510(DAT_004cf698,6,1,0);
      if (DAT_004cf688 != (int *)0x0) {
        FUN_0047af40(DAT_004cf688);
      }
      (**(code **)(*(int *)param_1[0x22] + 0x158))(s_DiscoverPieCutter_004c8b04,param_1[1],0xe);
      (**(code **)(*param_1 + 0x180))(0);
      return;
    }
switchD_0042973e_caseD_3:
    iVar2 = FUN_00403f70((int)DAT_004cf698);
    if ((iVar2 == 3) &&
       (((cVar1 = FUN_00407520(s_Cinnamon_004c56cc), cVar1 != '\0' ||
         (cVar1 = FUN_00407520(s_Nutmeg_004c56c4), cVar1 != '\0')) ||
        (cVar1 = FUN_00407520(s_Cloves_004c56bc), cVar1 != '\0')))) {
      FUN_00462ac0((void *)param_1[0x28],param_1[1],0xb);
      (**(code **)(*(int *)param_1[0x28] + 0x9c))();
      FUN_00461a20((void *)param_1[0x22],param_1[1],10);
      (**(code **)(*(int *)param_1[0x22] + 0x158))(s_EnterSmell_004c8af8,param_1[1],8);
      iVar2 = *param_1;
      (**(code **)(iVar2 + 0x180))(0);
      (**(code **)(*(int *)param_1[0x24] + 0x9c))();
      if ((param_1[0x24] != 0) && (param_1[0x48] != 0)) {
        (**(code **)(iVar2 + 0xb4))(param_1[0x24]);
        (**(code **)(iVar2 + 0xb0))(param_1[0x24],param_1[0x48]);
      }
      (**(code **)(*(int *)param_1[0x24] + 0x164))(s_SmellIdle_004c8aec);
      param_1[0x46] = 0;
      return;
    }
    goto switchD_0042973e_caseD_0;
  case 3:
    goto switchD_0042973e_caseD_3;
  default:
    return;
  }
}

