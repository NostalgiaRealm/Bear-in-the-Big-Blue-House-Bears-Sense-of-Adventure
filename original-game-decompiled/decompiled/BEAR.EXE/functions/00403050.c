/* BEAR.EXE 00403050 FUN_00403050 | reconstructed */

void __thiscall FUN_00403050(void *this,int *param_1)

{
  int *piVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  char *pcVar5;
  
  uVar3 = FUN_00403f70(DAT_004cf698);
  piVar1 = DAT_004d1ad0;
  *(int **)((int)this + 8) = DAT_004d1ad0;
  pcVar5 = s_HelpIdle_004c54f0;
  cVar2 = (**(code **)(*piVar1 + 0x160))();
  if (cVar2 == '\0') {
    switch(uVar3) {
    case 0:
      cVar2 = '\0';
      iVar4 = FUN_004032c0(*(int *)((int)this + 0xf8));
      *(int *)((int)this + 0xf8) = iVar4;
      *(int *)((int)this + 0x110) = iVar4;
      break;
    case 1:
      cVar2 = (**(code **)(*DAT_004d1ad0 + 0x1c))(DAT_004cf6bc);
      if (cVar2 != '\0') goto LAB_00403249;
      iVar4 = FUN_004032b0(*(int *)((int)this + 0xfc));
      *(int *)((int)this + 0xfc) = iVar4;
      *(undefined4 *)((int)this + 0x110) = *(undefined4 *)((int)this + iVar4 * 4 + 0xb8);
      cVar2 = '\0';
      break;
    case 2:
      cVar2 = (**(code **)(*DAT_004d1ad0 + 0x1c))(DAT_004cf77c);
      if (cVar2 != '\0') goto LAB_00403249;
      iVar4 = FUN_004032b0(*(int *)((int)this + 0x104));
      *(int *)((int)this + 0x104) = iVar4;
      *(undefined4 *)((int)this + 0x110) = *(undefined4 *)((int)this + iVar4 * 4 + 0xd0);
      cVar2 = '\0';
      break;
    case 3:
      cVar2 = (**(code **)(*DAT_004d1ad0 + 0x1c))(DAT_004cf704);
      if (cVar2 != '\0') goto LAB_00403249;
      iVar4 = FUN_004032b0(*(int *)((int)this + 0x10c));
      *(int *)((int)this + 0x10c) = iVar4;
      *(undefined4 *)((int)this + 0x110) = *(undefined4 *)((int)this + iVar4 * 4 + 0xe8);
      cVar2 = '\0';
      break;
    case 4:
      cVar2 = (**(code **)(*DAT_004d1ad0 + 0x1c))(DAT_004cf6bc);
      if ((cVar2 == '\0') ||
         (((cVar2 = FUN_00407520(s_MouseHolePic_004c54e0), cVar2 == '\0' &&
           (cVar2 = FUN_00407520(s_BearPic_004c54d8), cVar2 == '\0')) &&
          (cVar2 = FUN_00407520(s_CheesePic_004c54cc), cVar2 == '\0')))) {
        cVar2 = '\0';
      }
      else {
        cVar2 = '\x01';
      }
      if (cVar2 == '\0') {
        iVar4 = FUN_004032b0(*(int *)((int)this + 0x108));
        *(int *)((int)this + 0x108) = iVar4;
        *(undefined4 *)((int)this + 0x110) = *(undefined4 *)((int)this + iVar4 * 4 + 0xdc);
      }
      else {
        pcVar5 = s_HelpIdleForSight_004c54b8;
      }
      break;
    case 5:
      cVar2 = (**(code **)(*DAT_004d1ad0 + 0x1c))(DAT_004cf74c);
      if (cVar2 != '\0') goto LAB_00403249;
      iVar4 = FUN_004032b0(*(int *)((int)this + 0x100));
      *(int *)((int)this + 0x100) = iVar4;
      *(undefined4 *)((int)this + 0x110) = *(undefined4 *)((int)this + iVar4 * 4 + 0xc4);
      cVar2 = '\0';
      break;
    default:
      cVar2 = (char)param_1;
    }
    if (cVar2 != '\0') {
LAB_00403249:
      iVar4 = FUN_00402ea0(this,(int)param_1);
      *(int *)((int)this + 0xf4) = iVar4;
      (**(code **)(**(int **)((int)this + 8) + 0x180))(0);
      (**(code **)(*param_1 + 0x158))(pcVar5,*(undefined4 *)((int)this + 4),1);
      return;
    }
    FUN_004032d0(*(int **)((int)this + 8));
  }
  return;
}

