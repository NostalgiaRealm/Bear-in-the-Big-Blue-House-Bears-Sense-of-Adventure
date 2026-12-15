/* BEAR.EXE 00412d00 FUN_00412d00 | reconstructed */

void __fastcall FUN_00412d00(int *param_1)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  bool bVar7;
  char *pcVar8;
  
  FUN_00401df0(param_1);
  iVar3 = FUN_004040f0(DAT_004cf698);
  iVar4 = FUN_004044e0(DAT_004cf698,0,9);
  cVar1 = FUN_00407930();
  bVar7 = *(int *)((int)DAT_004cf698 + 0xdc) == 3;
  iVar5 = FUN_004043c0(DAT_004cf698,3);
  iVar5 = iVar3 - (uint)(iVar5 == 2);
  (**(code **)(*(int *)param_1[0x22] + 0x9c))();
  if (((iVar5 == 4) && (bVar7)) && (cVar1 != '\0')) {
    if ((int *)param_1[0x22] != (int *)0x0) {
      (**(code **)(*(int *)param_1[0x22] + 0x158))(s_FoundEverything_004c6f9c,param_1[1],0xd);
    }
    goto LAB_00412fc4;
  }
  iVar6 = FUN_004071d0();
  if (iVar6 != 0) {
    FUN_00402da0(DAT_004cf69c,(void *)param_1[0x22],param_1[1],0);
    (**(code **)(*(int *)param_1[0x22] + 0x164))(&DAT_004c5a34);
    goto LAB_00412fc4;
  }
  bVar2 = FUN_0047a290(&DAT_004d1a98,(byte *)s_FrontMidScreen_004c6f34);
  if (bVar2) {
    (**(code **)(*(int *)param_1[0x22] + 0xc0))();
    iVar3 = *param_1;
    (**(code **)(iVar3 + 0xb0))(param_1[0x22],param_1[0x27]);
    (**(code **)(*(int *)param_1[0x22] + 0x158))(s_SenseIntro_004c6f90,param_1[1],7);
    FUN_00461a20((void *)param_1[0x22],param_1[1],0x21);
    (**(code **)(iVar3 + 0x180))(0);
    (**(code **)(iVar3 + 0x17c))();
    goto LAB_00412fc4;
  }
  if (((char)param_1[0x2d] != '\0') && (*(char *)((int)param_1 + 0xb5) != '\0')) {
    FUN_00413030(param_1);
    goto LAB_00412fc4;
  }
  iVar5 = iVar5 + (uint)bVar7;
  if (iVar5 != iVar4) {
    *(undefined1 *)((int)param_1 + 0xb6) = 1;
    FUN_00404510(DAT_004cf698,0,9,iVar3);
    if (bVar7) {
      if (iVar5 == 5) {
        if (cVar1 == '\0') {
          if ((int *)param_1[0x22] != (int *)0x0) {
            (**(code **)(*(int *)param_1[0x22] + 0x158))(s_GetBerries_004c6f68,param_1[1],6);
          }
        }
        else {
          *(undefined1 *)((int)param_1 + 0xb6) = 0;
          FUN_00413030(param_1);
        }
      }
      else if ((int *)param_1[0x22] != (int *)0x0) {
        (**(code **)(*(int *)param_1[0x22] + 0x158))(s_HelpAllOthers_004c6f74,param_1[1],6);
      }
    }
    else if ((int *)param_1[0x22] != (int *)0x0) {
      (**(code **)(*(int *)param_1[0x22] + 0x158))(s_HelpBear_004c6f84,param_1[1],6);
    }
    goto LAB_00412fc4;
  }
  if (iVar3 != 5) {
    FUN_00413030(param_1);
    goto LAB_00412fc4;
  }
  iVar3 = FUN_0047bae0((void *)(DAT_004cfa48 + 0x1908),0);
  if (iVar3 == 0) {
    iVar3 = param_1[1];
    iVar4 = *(int *)param_1[0x22];
    pcVar8 = s_DoneNBack1_004c6f44;
LAB_00412f77:
    (**(code **)(iVar4 + 0x158))(pcVar8,iVar3,8);
  }
  else {
    if (iVar3 == 1) {
      iVar3 = param_1[1];
      iVar4 = *(int *)param_1[0x22];
      pcVar8 = s_DoneNBack2_004c6f50;
      goto LAB_00412f77;
    }
    if (iVar3 == 2) {
      iVar3 = param_1[1];
      iVar4 = *(int *)param_1[0x22];
      pcVar8 = s_DoneNBack3_004c6f5c;
      goto LAB_00412f77;
    }
  }
  FUN_00462ac0((void *)param_1[0x22],param_1[1],10);
LAB_00412fc4:
  FUN_00480470((void *)param_1[0x31],param_1[1],0x13);
  FUN_00480470((void *)param_1[0x33],param_1[1],0x16);
  FUN_00480470((void *)param_1[0x35],param_1[1],0x19);
  FUN_00480470((void *)param_1[0x37],param_1[1],0x1c);
  FUN_00480470((void *)param_1[0x39],param_1[1],0x1f);
  return;
}

