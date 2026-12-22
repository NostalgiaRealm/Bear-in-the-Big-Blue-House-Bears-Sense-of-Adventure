/* Tibere.exe 004276d0 FUN_004276d0 | reconstructed */

void __fastcall FUN_004276d0(int *param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  
  FUN_00401960(param_1);
  (**(code **)(*(int *)param_1[0x4c] + 0xa0))();
  FUN_00402700(DAT_004ca72c,(void *)param_1[0x22],param_1[1],0);
  iVar2 = FUN_00403e20(DAT_004ca728,6,6);
  if (iVar2 == 0) {
    (**(code **)(*(int *)param_1[0x4d] + 0x9c))();
    FUN_0045f100((void *)param_1[0x4d],param_1[1],0x16);
  }
  else {
    (**(code **)(*(int *)param_1[0x4d] + 0xa0))();
  }
  iVar2 = FUN_00403e20(DAT_004ca728,6,5);
  if (iVar2 == 0) {
    (**(code **)(*(int *)param_1[0x4e] + 0x9c))();
    FUN_0045f100((void *)param_1[0x4e],param_1[1],0x17);
  }
  else {
    (**(code **)(*(int *)param_1[0x4e] + 0xa0))();
  }
  FUN_0047c840((void *)param_1[0x4f],param_1[1],0x1a);
  FUN_0047c840((void *)param_1[0x51],param_1[1],0x1d);
  FUN_0047c840((void *)param_1[0x53],param_1[1],0x20);
  FUN_0047c840((void *)param_1[0x55],param_1[1],0x23);
  FUN_0047c840((void *)param_1[0x57],param_1[1],0x25);
  (**(code **)(*(int *)param_1[0x22] + 0x9c))();
  uVar3 = FUN_004038c0((int)DAT_004ca728);
  switch(uVar3) {
  case 0:
  case 1:
  case 4:
  case 5:
switchD_004277ed_caseD_0:
    iVar2 = FUN_004038c0((int)DAT_004ca728);
    if (iVar2 == 5) {
      FUN_00428790(param_1);
    }
    iVar2 = FUN_004038c0((int)DAT_004ca728);
    if (iVar2 == 4) {
      FUN_004286e0((int)param_1);
    }
    FUN_00428630(param_1);
    uVar3 = FUN_00401a90(DAT_004ccb14);
    if ((char)uVar3 != '\0') {
      (**(code **)(*(int *)param_1[0x22] + 0x158))(s_Enter_004c186c,param_1[1],1);
      return;
    }
    (**(code **)(*(int *)param_1[0x22] + 0x164))(&DAT_004c0a2c);
    return;
  case 2:
    FUN_00402750(DAT_004ca72c,(void *)param_1[0x22]);
    FUN_00402700(DAT_004ca72c,(void *)param_1[0x22],param_1[1],5);
    FUN_00402700(DAT_004ca72c,(void *)param_1[0x24],param_1[1],5);
    iVar2 = FUN_00403e20(DAT_004ca728,6,1);
    if (iVar2 == 1) {
      FUN_00403e50(DAT_004ca728,6,1,0);
      FUN_00428630(param_1);
      (**(code **)(*(int *)param_1[0x22] + 0x158))(s_HelpIdle_004c04f0,param_1[1],5);
      return;
    }
    iVar2 = FUN_00403e20(DAT_004ca728,6,1);
    if (iVar2 == 2) {
      FUN_00403e50(DAT_004ca728,6,1,0);
      if (DAT_004ca718 != (int *)0x0) {
        FUN_004776d0(DAT_004ca718);
      }
      (**(code **)(*(int *)param_1[0x22] + 0x158))(s_DiscoverPieCutter_004c3b10,param_1[1],0xe);
      (**(code **)(*param_1 + 0x180))(0);
      return;
    }
switchD_004277ed_caseD_3:
    iVar2 = FUN_004038c0((int)DAT_004ca728);
    if ((iVar2 == 3) &&
       (((cVar1 = FUN_00406dc0(s_Cinnamon_004c06c4), cVar1 != '\0' ||
         (cVar1 = FUN_00406dc0(s_Nutmeg_004c06bc), cVar1 != '\0')) ||
        (cVar1 = FUN_00406dc0(s_Cloves_004c06b4), cVar1 != '\0')))) {
      FUN_0045f100((void *)param_1[0x28],param_1[1],0xb);
      (**(code **)(*(int *)param_1[0x28] + 0x9c))();
      FUN_0045e760((void *)param_1[0x22],param_1[1],10);
      (**(code **)(*(int *)param_1[0x22] + 0x158))(s_EnterSmell_004c3b04,param_1[1],8);
      (**(code **)(*param_1 + 0x180))(0);
      (**(code **)(*(int *)param_1[0x24] + 0x9c))();
      if ((param_1[0x24] != 0) && (param_1[0x48] != 0)) {
        (**(code **)(*param_1 + 0xb4))(param_1[0x24]);
        (**(code **)(*param_1 + 0xb0))(param_1[0x24],param_1[0x48]);
      }
      (**(code **)(*(int *)param_1[0x24] + 0x164))(s_SmellIdle_004c3af8);
      param_1[0x46] = 0;
      return;
    }
    goto switchD_004277ed_caseD_0;
  case 3:
    goto switchD_004277ed_caseD_3;
  default:
    return;
  }
}

