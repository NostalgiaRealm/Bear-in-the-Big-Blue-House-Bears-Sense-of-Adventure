/* Tibere.exe 00411c90 FUN_00411c90 | reconstructed */

void __fastcall FUN_00411c90(int *param_1)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  bool bVar7;
  char *pcVar8;
  
  FUN_00401960(param_1);
  iVar3 = FUN_00403a40(DAT_004ca728);
  iVar4 = FUN_00403e20(DAT_004ca728,0,9);
  cVar1 = FUN_004071d0();
  bVar7 = *(int *)((int)DAT_004ca728 + 0xdc) == 3;
  iVar5 = FUN_00403d00(DAT_004ca728,3);
  iVar5 = iVar3 - (uint)(iVar5 == 2);
  (**(code **)(*(int *)param_1[0x22] + 0x9c))();
  if (((iVar5 == 4) && (bVar7)) && (cVar1 != '\0')) {
    if ((int *)param_1[0x22] != (int *)0x0) {
      (**(code **)(*(int *)param_1[0x22] + 0x158))(s_FoundEverything_004c1f8c,param_1[1],0xd);
    }
    goto LAB_00411f4d;
  }
  iVar6 = FUN_00406a70();
  if (iVar6 != 0) {
    FUN_00402700(DAT_004ca72c,(void *)param_1[0x22],param_1[1],0);
    (**(code **)(*(int *)param_1[0x22] + 0x164))(&DAT_004c0a2c);
    goto LAB_00411f4d;
  }
  bVar2 = FUN_00476aa0(&DAT_004ccb10,(byte *)s_FrontMidScreen_004c1f24);
  if (bVar2) {
    (**(code **)(*(int *)param_1[0x22] + 0xc0))();
    (**(code **)(*param_1 + 0xb0))(param_1[0x22],param_1[0x27]);
    (**(code **)(*(int *)param_1[0x22] + 0x158))(s_SenseIntro_004c1f80,param_1[1],7);
    FUN_0045e760((void *)param_1[0x22],param_1[1],0x21);
    (**(code **)(*param_1 + 0x180))(0);
    (**(code **)(*param_1 + 0x17c))();
    goto LAB_00411f4d;
  }
  if (((char)param_1[0x2d] != '\0') && (*(char *)((int)param_1 + 0xb5) != '\0')) {
    FUN_00411fc0(param_1);
    goto LAB_00411f4d;
  }
  iVar5 = iVar5 + (uint)bVar7;
  if (iVar5 == iVar4) {
    if (iVar3 == 5) {
      iVar3 = FUN_00478230((void *)(DAT_004caacc + 0x1908),0);
      if (iVar3 == 0) {
        iVar3 = param_1[1];
        iVar4 = *(int *)param_1[0x22];
        pcVar8 = s_DoneNBack1_004c1f34;
LAB_00411f09:
        (**(code **)(iVar4 + 0x158))(pcVar8,iVar3,8);
      }
      else {
        if (iVar3 == 1) {
          iVar3 = param_1[1];
          iVar4 = *(int *)param_1[0x22];
          pcVar8 = s_DoneNBack2_004c1f40;
          goto LAB_00411f09;
        }
        if (iVar3 == 2) {
          iVar3 = param_1[1];
          iVar4 = *(int *)param_1[0x22];
          pcVar8 = s_DoneNBack3_004c1f4c;
          goto LAB_00411f09;
        }
      }
      FUN_0045f100((void *)param_1[0x22],param_1[1],10);
      goto LAB_00411f4d;
    }
  }
  else {
    *(undefined1 *)((int)param_1 + 0xb6) = 1;
    FUN_00403e50(DAT_004ca728,0,9,iVar3);
    if (!bVar7) {
      if ((int *)param_1[0x22] != (int *)0x0) {
        (**(code **)(*(int *)param_1[0x22] + 0x158))(s_HelpBear_004c1f74,param_1[1],6);
      }
      goto LAB_00411f4d;
    }
    if (iVar5 != 5) {
      if ((int *)param_1[0x22] != (int *)0x0) {
        (**(code **)(*(int *)param_1[0x22] + 0x158))(s_HelpAllOthers_004c1f64,param_1[1],6);
      }
      goto LAB_00411f4d;
    }
    if (cVar1 == '\0') {
      if ((int *)param_1[0x22] != (int *)0x0) {
        (**(code **)(*(int *)param_1[0x22] + 0x158))(s_GetBerries_004c1f58,param_1[1],6);
      }
      goto LAB_00411f4d;
    }
    *(undefined1 *)((int)param_1 + 0xb6) = 0;
  }
  FUN_00411fc0(param_1);
LAB_00411f4d:
  FUN_0047c840((void *)param_1[0x31],param_1[1],0x13);
  FUN_0047c840((void *)param_1[0x33],param_1[1],0x16);
  FUN_0047c840((void *)param_1[0x35],param_1[1],0x19);
  FUN_0047c840((void *)param_1[0x37],param_1[1],0x1c);
  FUN_0047c840((void *)param_1[0x39],param_1[1],0x1f);
  return;
}

