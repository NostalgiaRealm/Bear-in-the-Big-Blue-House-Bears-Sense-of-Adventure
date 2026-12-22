/* Tibere.exe 00423270 FUN_00423270 | reconstructed */

uint __thiscall FUN_00423270(void *this,int param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined **local_18;
  undefined4 local_14;
  undefined4 local_10;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_004a6928;
  local_c = ExceptionList;
  local_18 = &PTR_FUN_004ab310;
  local_14 = 0;
  local_10 = 0;
  local_4 = 0;
  uVar3 = *(uint *)(param_1 + 0x10);
  ExceptionList = &local_c;
  switch(uVar3) {
  case 0:
  case 1:
  case 2:
    ExceptionList = &local_c;
    if ((*(char *)((int)this + 0x20d) != '\0') &&
       (ExceptionList = &local_c, *(char *)((int)this + 0x211) != '\0')) {
      ExceptionList = &local_c;
      *(undefined1 *)((int)this + 0x213) = 1;
      (**(code **)(*(int *)((int)this + 0x478) + 0xe8))();
      (**(code **)(*(int *)((int)this + 0x478) + 8))();
      (**(code **)(**(int **)((int)this + 0x41c) + 0x168))(0);
      (**(code **)(**(int **)((int)this + 0x41c) + 0x110))();
      (**(code **)(**(int **)((int)this + 0x420) + 0x168))(0);
      (**(code **)(**(int **)((int)this + 0x420) + 0x110))();
      (**(code **)(**(int **)((int)this + 0x424) + 0x168))(0);
      (**(code **)(**(int **)((int)this + 0x424) + 0x110))();
      FUN_00423f90(this,0);
      FUN_00423f90(this,1);
      uVar3 = FUN_00423f90(this,2);
      if (*(int **)((int)this + 0x458) != (int *)0x0) {
        uVar3 = (**(code **)(**(int **)((int)this + 0x458) + 0x154))(s_RedLight_004c3258);
      }
      if (*(int **)((int)this + 0x460) != (int *)0x0) {
        uVar3 = (**(code **)(**(int **)((int)this + 0x460) + 0x154))(s_SwitchOff_004c324c);
      }
      *(undefined1 *)((int)this + 0x20d) = 0;
    }
    if (*(char *)((int)this + 0x213) == '\0') {
      ExceptionList = local_c;
      return CONCAT31((int3)(uVar3 >> 8),1);
    }
    *(undefined1 *)((int)this + 0x213) = 0;
    *(undefined1 *)((int)this + 0x20c) = 1;
    *(undefined1 *)((int)this + 0x20f) = 1;
    if (*(char *)((int)this + 0x211) == '\0') {
      *(undefined1 *)((int)this + 0x210) = 1;
      *(char *)((int)this + *(int *)(param_1 + 0x10) + 0x94) =
           (char)((*(char *)((int)this + *(int *)(param_1 + 0x10) + 0x94) + 1) % 0xb);
      iVar2 = *(int *)(param_1 + 0x10);
      local_14 = 0;
      if (iVar2 == 0) {
        local_10 = 0xffffff15;
      }
      else if (iVar2 == 1) {
        local_10 = 0xffffff83;
      }
      else if (iVar2 == 2) {
        local_10 = 0;
      }
      if (*(int **)((int)this + 0x44c) != (int *)0x0) {
        (**(code **)(**(int **)((int)this + 0x44c) + 0x78))(&local_18);
      }
      uVar1 = (**(code **)(**(int **)((int)this + 0x44c) + 0xc4))(0xffffffff);
      if (*(int **)((int)this + 0x44c) != (int *)0x0) {
        uVar1 = (**(code **)(**(int **)((int)this + 0x44c) + 0x9c))();
      }
      if (*(int **)((int)this + 0x44c) != (int *)0x0) {
        uVar1 = (**(code **)(**(int **)((int)this + 0x44c) + 0x154))(&DAT_004c3264);
      }
      if (*(int **)((int)this + 0x44c) != (int *)0x0) {
        uVar1 = (**(code **)(**(int **)((int)this + 0x44c) + 0x100))(0,6);
      }
      if (*(int **)((int)this + 0x44c) != (int *)0x0) {
        uVar1 = (**(code **)(**(int **)((int)this + 0x44c) + 0x160))
                          (*(undefined4 *)((int)this + 4),*(int *)(param_1 + 0x10) + 8,0);
      }
      ExceptionList = local_c;
      return CONCAT31((int3)((uint)uVar1 >> 8),1);
    }
    FUN_00423f90(this,*(int *)(param_1 + 0x10));
  case 8:
  case 9:
  case 10:
    if (*(char *)((int)this + 0x211) == '\0') {
      FUN_00423f90(this,*(int *)(param_1 + 0x10) + -8);
      if (*(int **)((int)this + 0x44c) != (int *)0x0) {
        (**(code **)(**(int **)((int)this + 0x44c) + 0x154))(&DAT_004c3264);
      }
      if (*(int **)((int)this + 0x44c) != (int *)0x0) {
        (**(code **)(**(int **)((int)this + 0x44c) + 0x100))(7,0xd);
      }
      if (*(int **)((int)this + 0x44c) != (int *)0x0) {
        (**(code **)(**(int **)((int)this + 0x44c) + 0x160))(*(undefined4 *)((int)this + 4),0x67,0);
      }
    }
    iVar2 = *(int *)(param_1 + 0x10);
    if (iVar2 < 3) {
      iVar4 = iVar2 + 5;
    }
    else {
      iVar4 = iVar2 + -3;
      iVar2 = iVar2 + -8;
    }
    uVar1 = FUN_00423ed0(this,iVar2,iVar4);
    *(undefined1 *)((int)this + 0x213) = 1;
    uVar3 = CONCAT31((int3)((uint)uVar1 >> 8),1);
    break;
  default:
    uVar3 = uVar3 & 0xffffff00;
    break;
  case 4:
    ExceptionList = &local_c;
    *(undefined1 *)((int)this + 0x20c) = 0;
    *(undefined1 *)((int)this + 0x20b) = 1;
    FUN_00424240((int)this);
    (**(code **)(*(int *)((int)this + 0x478) + 0xf0))(20000,0,*(undefined4 *)((int)this + 4),0x19);
    uVar1 = (**(code **)(*(int *)((int)this + 0x478) + 0xe4))();
    uVar3 = CONCAT31((int3)((uint)uVar1 >> 8),1);
    break;
  case 5:
  case 6:
  case 7:
    ExceptionList = &local_c;
    FUN_00423f90(this,uVar3 - 5);
    FUN_00424240((int)this);
    (**(code **)(*(int *)((int)this + 0x478) + 0xf0))(20000,0,*(undefined4 *)((int)this + 4),0x19);
    uVar1 = (**(code **)(*(int *)((int)this + 0x478) + 0xe4))();
    *(undefined1 *)((int)this + 0x20c) = 0;
    uVar3 = CONCAT31((int3)((uint)uVar1 >> 8),1);
    break;
  case 0xc:
    ExceptionList = &local_c;
    *(undefined1 *)((int)this + 0x20c) = 0;
    uVar1 = FUN_00423d20(this);
    uVar3 = CONCAT31((int3)((uint)uVar1 >> 8),1);
    break;
  case 0xd:
    iVar2 = *(int *)((int)this + 0x9c);
    ExceptionList = &local_c;
    *(undefined1 *)((int)this + 0x20c) = 1;
    *(int *)((int)this + 0x9c) = iVar2 + 1;
    switch(iVar2) {
    default:
      *(undefined1 *)((int)this + 0x20c) = 0;
      (**(code **)(*(int *)((int)this + 0x478) + 0xf0))(20000,0,*(undefined4 *)((int)this + 4),0x19)
      ;
      uVar1 = (**(code **)(*(int *)((int)this + 0x478) + 0xe4))();
      uVar3 = CONCAT31((int3)((uint)uVar1 >> 8),1);
      break;
    case 3:
      iVar2 = FUN_00424260(this,0x2ff,4);
      uVar3 = CONCAT31((int3)((uint)iVar2 >> 8),1);
      break;
    case 7:
      iVar2 = FUN_00424260(this,0x300,4);
      uVar3 = CONCAT31((int3)((uint)iVar2 >> 8),1);
      break;
    case 0xb:
      *(undefined4 *)((int)this + 0x9c) = 0;
    case -1:
      iVar2 = FUN_00424260(this,0x2fe,4);
      uVar3 = CONCAT31((int3)((uint)iVar2 >> 8),1);
    }
    break;
  case 0x13:
  case 0x16:
    ExceptionList = &local_c;
    (**(code **)(**(int **)((int)this + 0x45c) + 0x15c))(&DAT_004c2150);
    if (*(char *)((int)this + 0x211) != '\0') {
      *(undefined1 *)((int)this + 0x211) = 0;
      FUN_0046b080(DAT_004caacc,0x6ad022);
      (**(code **)(**(int **)((int)this + 0x464) + 0x9c))();
    }
    if (*(char *)((int)this + 0x20d) == '\0') {
      *(undefined1 *)((int)this + 0x20d) = 1;
      *(undefined1 *)((int)this + 0x20f) = 1;
      *(undefined1 *)((int)this + 0x213) = 0;
      FUN_00424240((int)this);
      if (*(int **)((int)this + 0x458) != (int *)0x0) {
        (**(code **)(**(int **)((int)this + 0x458) + 0x154))(s_GreenLight_004c337c);
      }
      if (*(int **)((int)this + 0x460) != (int *)0x0) {
        (**(code **)(**(int **)((int)this + 0x460) + 0x154))(s_SwitchOn_004c3370);
      }
      uVar1 = FUN_004240f0(this);
      uVar3 = CONCAT31((int3)((uint)uVar1 >> 8),1);
    }
    else {
      *(undefined1 *)((int)this + 0x213) = 1;
      (**(code **)(*(int *)((int)this + 0x478) + 0xe8))();
      (**(code **)(*(int *)((int)this + 0x478) + 8))();
      (**(code **)(**(int **)((int)this + 0x41c) + 0x168))(0);
      (**(code **)(**(int **)((int)this + 0x41c) + 0x110))();
      (**(code **)(**(int **)((int)this + 0x420) + 0x168))(0);
      (**(code **)(**(int **)((int)this + 0x420) + 0x110))();
      (**(code **)(**(int **)((int)this + 0x424) + 0x168))(0);
      (**(code **)(**(int **)((int)this + 0x424) + 0x110))();
      FUN_00423f90(this,0);
      FUN_00423f90(this,1);
      uVar1 = FUN_00423f90(this,2);
      if (*(int **)((int)this + 0x458) != (int *)0x0) {
        uVar1 = (**(code **)(**(int **)((int)this + 0x458) + 0x154))(s_RedLight_004c3258);
      }
      if (*(int **)((int)this + 0x460) != (int *)0x0) {
        uVar1 = (**(code **)(**(int **)((int)this + 0x460) + 0x154))(s_SwitchOff_004c324c);
      }
      *(undefined1 *)((int)this + 0x20d) = 0;
      uVar3 = CONCAT31((int3)((uint)uVar1 >> 8),1);
    }
    break;
  case 0x14:
    ExceptionList = &local_c;
    *(undefined1 *)((int)this + 0x20f) = 1;
    FUN_00424240((int)this);
    if (*(char *)((int)this + 0x211) == '\0') {
      *(undefined1 *)((int)this + 0x211) = 1;
      (**(code **)(**(int **)((int)this + 0x464) + 0xa0))();
      uVar1 = FUN_0046b080(DAT_004caacc,0x3d0aa7);
      ExceptionList = local_c;
      return CONCAT31((int3)((uint)uVar1 >> 8),1);
    }
LAB_004236e5:
    FUN_0046b080(DAT_004caacc,0x6ad022);
    uVar3 = (**(code **)(**(int **)((int)this + 0x464) + 0x9c))();
    goto LAB_00423703;
  case 0x15:
    ExceptionList = &local_c;
    uVar1 = (**(code **)(**(int **)((int)this + 0x45c) + 0x15c))(&DAT_004c2150);
    if (*(char *)((int)this + 0x211) != '\0') {
      *(undefined1 *)((int)this + 0x211) = 0;
      FUN_0046b080(DAT_004caacc,0x6ad022);
      uVar1 = (**(code **)(**(int **)((int)this + 0x464) + 0x9c))();
    }
    uVar1 = CONCAT31((int3)((uint)uVar1 >> 8),*(char *)((int)this + 0x212));
    *(undefined1 *)((int)this + 0x20f) = 1;
    if (*(char *)((int)this + 0x212) == '\0') {
      *(undefined1 *)((int)this + 0x212) = 1;
      if (*(int **)((int)this + 0x468) != (int *)0x0) {
        uVar1 = (**(code **)(**(int **)((int)this + 0x468) + 0x154))(&DAT_004c3388);
      }
      if (*(int **)((int)this + 0x448) != (int *)0x0) {
        uVar1 = (**(code **)(**(int **)((int)this + 0x448) + 0x158))
                          (s_Music_004c1c64,*(undefined4 *)((int)this + 4),100);
      }
    }
    else {
      *(undefined1 *)((int)this + 0x212) = 0;
      if (*(int **)((int)this + 0x468) != (int *)0x0) {
        uVar1 = (**(code **)(**(int **)((int)this + 0x468) + 0x154))(&DAT_004c3244);
      }
      if (*(int **)((int)this + 0x448) != (int *)0x0) {
        uVar1 = (**(code **)(**(int **)((int)this + 0x448) + 0x110))();
        ExceptionList = local_c;
        return CONCAT31((int3)((uint)uVar1 >> 8),1);
      }
    }
    uVar3 = CONCAT31((int3)((uint)uVar1 >> 8),1);
    break;
  case 0x17:
    ExceptionList = &local_c;
    uVar1 = FUN_00423b90(this);
    uVar3 = CONCAT31((int3)((uint)uVar1 >> 8),1);
    break;
  case 0x18:
    ExceptionList = &local_c;
    uVar1 = FUN_00423b30((int)this);
    uVar3 = CONCAT31((int3)((uint)uVar1 >> 8),1);
    break;
  case 0x19:
    ExceptionList = &local_c;
    *(undefined1 *)((int)this + 0x20c) = 1;
    if (*(char *)((int)this + 0x20f) == '\0') {
      iVar2 = FUN_00424260(this,0x2d0,4);
      uVar3 = CONCAT31((int3)((uint)iVar2 >> 8),1);
    }
    else {
      iVar2 = FUN_00424260(this,0x2ce,4);
      uVar3 = CONCAT31((int3)((uint)iVar2 >> 8),1);
    }
    break;
  case 0x32:
    if (*(char *)((int)this + 0x20d) != '\0') {
      ExceptionList = &local_c;
      *(undefined1 *)((int)this + 0x20c) = 0;
      FUN_00424240((int)this);
      uVar3 = FUN_004241c0(this);
    }
    uVar3 = CONCAT31((int3)(uVar3 >> 8),1);
    break;
  case 99:
    ExceptionList = &local_c;
    if (*(char *)((int)this + 0x211) != '\0') {
      ExceptionList = &local_c;
      *(undefined1 *)((int)this + 0x211) = 0;
      FUN_0046b080(DAT_004caacc,0x6ad022);
      (**(code **)(**(int **)((int)this + 0x464) + 0x9c))();
    }
    FUN_00424240((int)this);
    uVar1 = FUN_00471170(s_BedroomScreen_004c03e8);
    uVar3 = CONCAT31((int3)((uint)uVar1 >> 8),1);
    break;
  case 100:
    if ((*(char *)((int)this + 0x212) != '\0') && (*(int **)((int)this + 0x448) != (int *)0x0)) {
      ExceptionList = &local_c;
      uVar3 = (**(code **)(**(int **)((int)this + 0x448) + 0x158))
                        (s_Music_004c1c64,*(undefined4 *)((int)this + 4),100);
    }
    uVar3 = CONCAT31((int3)(uVar3 >> 8),1);
    break;
  case 0x65:
    ExceptionList = &local_c;
    uVar1 = (**(code **)(**(int **)((int)this + 0x454) + 0x160))
                      (*(undefined4 *)((int)this + 4),0x65,0);
    uVar3 = CONCAT31((int3)((uint)uVar1 >> 8),1);
    break;
  case 0x66:
    if (*(char *)((int)this + 0x211) != '\0') {
      ExceptionList = &local_c;
      *(undefined1 *)((int)this + 0x211) = 0;
      goto LAB_004236e5;
    }
LAB_00423703:
    uVar3 = CONCAT31((int3)(uVar3 >> 8),1);
    break;
  case 0x67:
    ExceptionList = &local_c;
    uVar1 = (**(code **)(**(int **)((int)this + 0x44c) + 0xa0))();
    uVar3 = CONCAT31((int3)((uint)uVar1 >> 8),1);
  }
  ExceptionList = local_c;
  return uVar3;
}

