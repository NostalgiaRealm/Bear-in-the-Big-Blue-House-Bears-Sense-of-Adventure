/* Tibere.exe 00411fc0 FUN_00411fc0 | reconstructed */

void __fastcall FUN_00411fc0(int *param_1)

{
  int iVar1;
  char *pcVar2;
  int *piVar3;
  undefined4 unaff_EBP;
  int iVar4;
  undefined4 unaff_EDI;
  int *this;
  undefined4 local_8;
  int *local_4;
  
LAB_00411fc9:
  do {
    iVar4 = 0;
    this = (int *)0x0;
    local_4 = (int *)0x0;
    local_8 = 0;
    if (param_1[0x2c] == 0) {
      (**(code **)(*param_1 + 0x180))(0);
    }
    iVar1 = param_1[0x2c];
    param_1[0x2c] = iVar1 + 1;
    switch(iVar1) {
    case 0:
      this = (int *)param_1[0x22];
      iVar4 = 3;
      local_8 = 10;
      local_4 = (int *)0x0;
      goto LAB_004120ee;
    case 1:
      local_4 = (int *)param_1[0x28];
      piVar3 = (int *)param_1[0x22];
      this = (int *)param_1[0x23];
      iVar4 = 1;
      local_8 = 0xe;
      break;
    case 2:
      local_4 = (int *)param_1[0x29];
      piVar3 = (int *)param_1[0x23];
      this = (int *)param_1[0x24];
      iVar4 = 2;
      local_8 = 0xf;
      break;
    case 3:
      local_4 = (int *)param_1[0x2a];
      piVar3 = (int *)param_1[0x24];
      this = (int *)param_1[0x25];
      iVar4 = 5;
      local_8 = 0x10;
      break;
    case 4:
      local_4 = (int *)param_1[0x2b];
      piVar3 = (int *)param_1[0x25];
      this = (int *)param_1[0x26];
      iVar4 = 4;
      local_8 = 0x11;
      break;
    case 5:
      piVar3 = (int *)param_1[0x26];
      (**(code **)(*param_1 + 0x184))();
      break;
    default:
      goto switchD_00412005_default;
    }
    if ((piVar3 != (int *)0x0) && (piVar3[7] == 0)) {
      (**(code **)(*piVar3 + 0x164))(&DAT_004c0a2c);
    }
    if (iVar4 == 0) {
      if ((char)param_1[0x2d] != '\0') {
        FUN_00403e50(DAT_004ca728,0,8,1);
      }
      if ((*(char *)((int)param_1 + 0xb5) != '\0') && ((char)param_1[0x2d] == '\0')) {
        (**(code **)(*(int *)param_1[0x22] + 0x164))(&DAT_004c0a2c);
        return;
      }
      (**(code **)(*(int *)param_1[0x22] + 0x158))(s_PleaseBegin_004c1fd4,param_1[1],8);
      return;
    }
LAB_004120ee:
    if (this == (int *)0x0) {
      return;
    }
    (**(code **)(*this + 0x9c))();
    FUN_0045f100(this,param_1[1],local_8);
    if ((char)param_1[0x2d] != '\0') {
      (**(code **)(*this + 0x158))(s_FirstIntro_004c1fc8,param_1[1],6);
      if (local_4 == (int *)0x0) {
        return;
      }
      (**(code **)(*local_4 + 0x130))(1);
      FUN_0047c840(local_4,param_1[1],unaff_EDI);
      return;
    }
    iVar1 = FUN_00403d00(DAT_004ca728,iVar4);
    if ((iVar4 == 3) && (*(int *)((int)DAT_004ca728 + 0xdc) == 3)) {
      iVar1 = 2;
    }
    if (iVar1 == 0) {
      if ((*(char *)((int)param_1 + 0xb5) == '\0') || ((char)param_1[0x2d] != '\0')) {
        if ((*(char *)((int)param_1 + 0xb6) == '\0') || (this != (int *)param_1[0x22])) {
          (**(code **)(*this + 0x158))(s_JoinMe_004c1f9c,param_1[1],6);
        }
        else {
          (**(code **)(*this + 0x164))(&DAT_004c0a2c);
          FUN_00411fc0(param_1);
        }
        if ((param_1[0x2c] == 2) && ((int *)param_1[0x3f] != (int *)0x0)) {
          (**(code **)(*(int *)param_1[0x3f] + 0x15c))(s_Whoosh_004c0df8);
        }
      }
      else {
        (**(code **)(*this + 0x164))(&DAT_004c0a2c);
        FUN_00411fc0(param_1);
      }
joined_r0x00412390:
      if (local_4 == (int *)0x0) {
        return;
      }
      (**(code **)(*local_4 + 0x130))(1);
      FUN_0047c840(local_4,param_1[1],unaff_EBP);
      return;
    }
    if (iVar1 == 1) {
      if ((*(char *)((int)param_1 + 0xb5) == '\0') || ((char)param_1[0x2d] != '\0')) {
        (**(code **)(*this + 0x158))(s_Incomplete_004c1fa4,param_1[1],6);
        if ((param_1[0x2c] == 2) && ((int *)param_1[0x3f] != (int *)0x0)) {
          (**(code **)(*(int *)param_1[0x3f] + 0x15c))(s_Whoosh_004c0df8);
        }
      }
      else {
        (**(code **)(*this + 0x164))(&DAT_004c0a2c);
        FUN_00411fc0(param_1);
      }
      goto joined_r0x00412390;
    }
    if (iVar1 != 2) {
      return;
    }
    if (this != (int *)param_1[0x22]) {
      FUN_0045f100(this,0,0);
      (**(code **)(*this + 0x110))();
      (**(code **)(*this + 0xa0))();
      goto LAB_00411fc9;
    }
    if ((*(char *)((int)param_1 + 0xb5) != '\0') && ((char)param_1[0x2d] == '\0')) {
      iVar4 = FUN_00478230((void *)(DAT_004caacc + 0x190c),0);
      pcVar2 = s_HelpOthers1_004c1fbc;
      if (iVar4 == 0) {
        pcVar2 = s_HelpOthers2_004c1fb0;
      }
      if (this != (int *)0x0) {
        (**(code **)(*this + 0x158))(pcVar2,param_1[1],6);
        return;
      }
switchD_00412005_default:
      return;
    }
  } while( true );
}

