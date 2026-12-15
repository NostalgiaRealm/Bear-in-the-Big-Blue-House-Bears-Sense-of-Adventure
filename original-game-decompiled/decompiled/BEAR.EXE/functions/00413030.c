/* BEAR.EXE 00413030 FUN_00413030 | reconstructed */

void __fastcall FUN_00413030(int *param_1)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  int *piVar4;
  int *unaff_EBP;
  int iVar5;
  undefined4 unaff_EDI;
  int *this;
  int *local_8;
  
LAB_00413039:
  do {
    this = (int *)0x0;
    piVar4 = (int *)0x0;
    iVar5 = 0;
    local_8 = (int *)0x0;
    if (param_1[0x2c] == 0) {
      (**(code **)(*param_1 + 0x180))(0);
    }
    iVar1 = param_1[0x2c];
    param_1[0x2c] = iVar1 + 1;
    switch(iVar1) {
    case 0:
      this = (int *)param_1[0x22];
      iVar5 = 3;
      local_8 = (int *)0xa;
      break;
    case 1:
      piVar4 = (int *)param_1[0x22];
      this = (int *)param_1[0x23];
      iVar5 = 1;
      local_8 = (int *)0xe;
      break;
    case 2:
      piVar4 = (int *)param_1[0x23];
      this = (int *)param_1[0x24];
      iVar5 = 2;
      local_8 = (int *)0xf;
      break;
    case 3:
      piVar4 = (int *)param_1[0x24];
      this = (int *)param_1[0x25];
      iVar5 = 5;
      local_8 = (int *)0x10;
      break;
    case 4:
      piVar4 = (int *)param_1[0x25];
      this = (int *)param_1[0x26];
      iVar5 = 4;
      local_8 = (int *)0x11;
      break;
    case 5:
      piVar4 = (int *)param_1[0x26];
      (**(code **)(*param_1 + 0x184))();
      break;
    default:
      goto switchD_00413075_default;
    }
    if ((piVar4 != (int *)0x0) && (piVar4[7] == 0)) {
      (**(code **)(*piVar4 + 0x164))(&DAT_004c5a34);
    }
    if (iVar5 == 0) {
      if ((char)param_1[0x2d] != '\0') {
        FUN_00404510(DAT_004cf698,0,8,1);
      }
      if ((*(char *)((int)param_1 + 0xb5) != '\0') && ((char)param_1[0x2d] == '\0')) {
        (**(code **)(*(int *)param_1[0x22] + 0x164))(&DAT_004c5a34);
        return;
      }
      (**(code **)(*(int *)param_1[0x22] + 0x158))(s_PleaseBegin_004c6fe4,param_1[1],8);
      return;
    }
    if (this == (int *)0x0) {
      return;
    }
    iVar1 = *this;
    (**(code **)(iVar1 + 0x9c))();
    FUN_00462ac0(this,param_1[1],local_8);
    if ((char)param_1[0x2d] != '\0') {
      (**(code **)(*this + 0x158))(s_FirstIntro_004c6fd8,param_1[1],6);
      if (unaff_EBP == (int *)0x0) {
        return;
      }
      (**(code **)(*unaff_EBP + 0x130))(1);
      if (unaff_EBP == (int *)0x0) {
        return;
      }
      FUN_00480470(unaff_EBP,param_1[1],unaff_EDI);
      return;
    }
    iVar2 = FUN_004043c0(DAT_004cf698,iVar5);
    if ((iVar5 == 3) && (*(int *)((int)DAT_004cf698 + 0xdc) == 3)) {
      iVar2 = 2;
    }
    if (iVar2 == 0) {
      if ((*(char *)((int)param_1 + 0xb5) == '\0') || ((char)param_1[0x2d] != '\0')) {
        if ((*(char *)((int)param_1 + 0xb6) == '\0') || (this != (int *)param_1[0x22])) {
          (**(code **)(*this + 0x158))(s_JoinMe_004c6fac,param_1[1],6);
        }
        else {
          (**(code **)(*this + 0x164))(&DAT_004c5a34);
          FUN_00413030(param_1);
        }
        if ((param_1[0x2c] == 2) && ((int *)param_1[0x3f] != (int *)0x0)) {
          (**(code **)(*(int *)param_1[0x3f] + 0x15c))(s_Whoosh_004c5e00);
        }
      }
      else {
        (**(code **)(*this + 0x164))(&DAT_004c5a34);
        FUN_00413030(param_1);
      }
      if (local_8 == (int *)0x0) {
        return;
      }
      (**(code **)(*local_8 + 0x130))(1);
joined_r0x00413430:
      if (local_8 == (int *)0x0) {
        return;
      }
      FUN_00480470(local_8,param_1[1],unaff_EBP);
      return;
    }
    if (iVar2 == 1) {
      if ((*(char *)((int)param_1 + 0xb5) == '\0') || ((char)param_1[0x2d] != '\0')) {
        (**(code **)(*this + 0x158))(s_Incomplete_004c6fb4,param_1[1],6);
        if ((param_1[0x2c] == 2) && ((int *)param_1[0x3f] != (int *)0x0)) {
          (**(code **)(*(int *)param_1[0x3f] + 0x15c))(s_Whoosh_004c5e00);
        }
      }
      else {
        (**(code **)(*this + 0x164))(&DAT_004c5a34);
        FUN_00413030(param_1);
      }
      if (local_8 == (int *)0x0) {
        return;
      }
      (**(code **)(*local_8 + 0x130))(1);
      goto joined_r0x00413430;
    }
    if (iVar2 != 2) {
      return;
    }
    if (this != (int *)param_1[0x22]) {
      FUN_00462ac0(this,0,0);
      (**(code **)(iVar1 + 0x110))();
      (**(code **)(iVar1 + 0xa0))();
      goto LAB_00413039;
    }
    if ((*(char *)((int)param_1 + 0xb5) != '\0') && ((char)param_1[0x2d] == '\0')) {
      iVar5 = FUN_0047bae0((void *)(DAT_004cfa48 + 0x190c),0);
      pcVar3 = s_HelpOthers1_004c6fcc;
      if (iVar5 == 0) {
        pcVar3 = s_HelpOthers2_004c6fc0;
      }
      if (this != (int *)0x0) {
        (**(code **)(*this + 0x158))(pcVar3,param_1[1],6);
        return;
      }
switchD_00413075_default:
      return;
    }
  } while( true );
}

