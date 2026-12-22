/* Tibere.exe 004029b0 FUN_004029b0 | reconstructed */

void __thiscall FUN_004029b0(void *this,int *param_1)

{
  int *piVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  char *pcVar5;
  
  uVar3 = FUN_004038c0(DAT_004ca728);
  piVar1 = DAT_004ccb48;
  *(int **)((int)this + 8) = DAT_004ccb48;
  pcVar5 = s_HelpIdle_004c04f0;
  cVar2 = (**(code **)(*piVar1 + 0x160))();
  if (cVar2 != '\0') {
    return;
  }
  switch(uVar3) {
  case 0:
    iVar4 = FUN_00402c20(*(int *)((int)this + 0xf8));
    *(int *)((int)this + 0xf8) = iVar4;
    *(int *)((int)this + 0x110) = iVar4;
    goto LAB_00402a08;
  case 1:
    cVar2 = (**(code **)(*DAT_004ccb48 + 0x1c))(DAT_004ca74c);
    if (cVar2 != '\0') goto LAB_00402bba;
    iVar4 = FUN_00402c10(*(int *)((int)this + 0xfc));
    *(int *)((int)this + 0xfc) = iVar4;
    *(undefined4 *)((int)this + 0x110) = *(undefined4 *)((int)this + iVar4 * 4 + 0xb8);
    cVar2 = '\0';
    break;
  case 2:
    cVar2 = (**(code **)(*DAT_004ccb48 + 0x1c))(DAT_004ca80c);
    if (cVar2 != '\0') goto LAB_00402bba;
    iVar4 = FUN_00402c10(*(int *)((int)this + 0x104));
    *(int *)((int)this + 0x104) = iVar4;
    *(undefined4 *)((int)this + 0x110) = *(undefined4 *)((int)this + iVar4 * 4 + 0xd0);
    cVar2 = '\0';
    break;
  case 3:
    cVar2 = (**(code **)(*DAT_004ccb48 + 0x1c))(DAT_004ca794);
    if (cVar2 != '\0') goto LAB_00402bba;
    iVar4 = FUN_00402c10(*(int *)((int)this + 0x10c));
    *(int *)((int)this + 0x10c) = iVar4;
    *(undefined4 *)((int)this + 0x110) = *(undefined4 *)((int)this + iVar4 * 4 + 0xe8);
    cVar2 = '\0';
    break;
  case 4:
    cVar2 = (**(code **)(*DAT_004ccb48 + 0x1c))(DAT_004ca74c);
    if ((cVar2 == '\0') ||
       (((cVar2 = FUN_00406dc0(s_MouseHolePic_004c04e0), cVar2 == '\0' &&
         (cVar2 = FUN_00406dc0(s_BearPic_004c04d8), cVar2 == '\0')) &&
        (cVar2 = FUN_00406dc0(s_CheesePic_004c04cc), cVar2 == '\0')))) {
      iVar4 = FUN_00402c10(*(int *)((int)this + 0x108));
      *(int *)((int)this + 0x108) = iVar4;
      *(undefined4 *)((int)this + 0x110) = *(undefined4 *)((int)this + iVar4 * 4 + 0xdc);
      FUN_00402c30(*(int **)((int)this + 8));
      return;
    }
    pcVar5 = s_HelpIdleForSight_004c04b8;
    goto LAB_00402bba;
  case 5:
    cVar2 = (**(code **)(*DAT_004ccb48 + 0x1c))(DAT_004ca7dc);
    if (cVar2 != '\0') goto LAB_00402bba;
    iVar4 = FUN_00402c10(*(int *)((int)this + 0x100));
    *(int *)((int)this + 0x100) = iVar4;
    *(undefined4 *)((int)this + 0x110) = *(undefined4 *)((int)this + iVar4 * 4 + 0xc4);
    cVar2 = '\0';
    break;
  default:
    cVar2 = (char)param_1;
  }
  if (cVar2 != '\0') {
LAB_00402bba:
    iVar4 = FUN_00402800(this,(int)param_1);
    *(int *)((int)this + 0xf4) = iVar4;
    (**(code **)(**(int **)((int)this + 8) + 0x180))(0);
    (**(code **)(*param_1 + 0x158))(pcVar5,*(undefined4 *)((int)this + 4),1);
    return;
  }
LAB_00402a08:
  FUN_00402c30(*(int **)((int)this + 8));
  return;
}

