/* BEAR.EXE 00424ec0 FUN_00424ec0 | reconstructed */

uint __thiscall FUN_00424ec0(void *this,int param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  undefined4 *unaff_FS_OFFSET;
  int iVar4;
  undefined **local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_004ac648;
  local_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_c;
  local_18 = &PTR_FUN_004b1000;
  local_14 = 0;
  local_10 = 0;
  local_4 = 0;
  uVar3 = *(uint *)(param_1 + 0x10);
  switch(uVar3) {
  case 0:
  case 1:
  case 2:
    if ((*(char *)((int)this + 0x20d) != '\0') && (*(char *)((int)this + 0x211) != '\0')) {
      iVar2 = *(int *)((int)this + 0x478);
      *(undefined1 *)((int)this + 0x213) = 1;
      (**(code **)(iVar2 + 0xe8))();
      (**(code **)(iVar2 + 8))();
      (**(code **)(**(int **)((int)this + 0x41c) + 0x168))(0);
      (**(code **)(**(int **)((int)this + 0x41c) + 0x110))();
      (**(code **)(**(int **)((int)this + 0x420) + 0x168))(0);
      (**(code **)(**(int **)((int)this + 0x420) + 0x110))();
      (**(code **)(**(int **)((int)this + 0x424) + 0x168))(0);
      (**(code **)(**(int **)((int)this + 0x424) + 0x110))();
      FUN_00425be0(this,0);
      FUN_00425be0(this,1);
      uVar3 = FUN_00425be0(this,2);
      if (*(int **)((int)this + 0x458) != (int *)0x0) {
        uVar3 = (**(code **)(**(int **)((int)this + 0x458) + 0x154))(s_RedLight_004c824c);
      }
      if (*(int **)((int)this + 0x460) != (int *)0x0) {
        uVar3 = (**(code **)(**(int **)((int)this + 0x460) + 0x154))(s_SwitchOff_004c8240);
      }
      *(undefined1 *)((int)this + 0x20d) = 0;
    }
    if (*(char *)((int)this + 0x213) == '\0') {
      uVar3 = CONCAT31((int3)(uVar3 >> 8),1);
      break;
    }
    *(undefined1 *)((int)this + 0x213) = 0;
    *(undefined1 *)((int)this + 0x20c) = 1;
    *(undefined1 *)((int)this + 0x20f) = 1;
    if (*(char *)((int)this + 0x211) != '\0') {
      FUN_00425be0(this,*(int *)(param_1 + 0x10));
      goto switchD_00424f0c_caseD_8;
    }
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
    uVar3 = (**(code **)(**(int **)((int)this + 0x44c) + 0xc4))(0xffffffff);
    if (*(int **)((int)this + 0x44c) != (int *)0x0) {
      uVar3 = (**(code **)(**(int **)((int)this + 0x44c) + 0x9c))();
    }
    if (*(int **)((int)this + 0x44c) != (int *)0x0) {
      uVar3 = (**(code **)(**(int **)((int)this + 0x44c) + 0x154))(&DAT_004c8258);
    }
    if (*(int **)((int)this + 0x44c) != (int *)0x0) {
      uVar3 = (**(code **)(**(int **)((int)this + 0x44c) + 0x100))(0,6);
    }
    if (*(int **)((int)this + 0x44c) != (int *)0x0) {
      uVar1 = (**(code **)(**(int **)((int)this + 0x44c) + 0x160))
                        (*(undefined4 *)((int)this + 4),*(int *)(param_1 + 0x10) + 8,0);
      uVar3 = CONCAT31((int3)((uint)uVar1 >> 8),1);
      break;
    }
    goto LAB_0042567d;
  default:
    uVar3 = uVar3 & 0xffffff00;
    break;
  case 4:
    *(undefined1 *)((int)this + 0x20c) = 0;
    *(undefined1 *)((int)this + 0x20b) = 1;
    FUN_00425e90((int)this);
    uVar1 = *(undefined4 *)((int)this + 4);
    iVar2 = *(int *)((int)this + 0x478);
LAB_004252b6:
    (**(code **)(iVar2 + 0xf0))(20000,0,uVar1,0x19);
    uVar1 = (**(code **)(iVar2 + 0xe4))();
    uVar3 = CONCAT31((int3)((uint)uVar1 >> 8),1);
    break;
  case 5:
  case 6:
  case 7:
    FUN_00425be0(this,uVar3 - 5);
    FUN_00425e90((int)this);
    iVar2 = *(int *)((int)this + 0x478);
    (**(code **)(iVar2 + 0xf0))(20000,0,*(undefined4 *)((int)this + 4),0x19);
    uVar1 = (**(code **)(iVar2 + 0xe4))();
    *(undefined1 *)((int)this + 0x20c) = 0;
    uVar3 = CONCAT31((int3)((uint)uVar1 >> 8),1);
    break;
  case 8:
  case 9:
  case 10:
switchD_00424f0c_caseD_8:
    if (*(char *)((int)this + 0x211) == '\0') {
      FUN_00425be0(this,*(int *)(param_1 + 0x10) + -8);
      if (*(int **)((int)this + 0x44c) != (int *)0x0) {
        (**(code **)(**(int **)((int)this + 0x44c) + 0x154))(&DAT_004c8258);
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
    uVar1 = FUN_00425b20(this,iVar2,iVar4);
    *(undefined1 *)((int)this + 0x213) = 1;
    uVar3 = CONCAT31((int3)((uint)uVar1 >> 8),1);
    break;
  case 0xc:
    *(undefined1 *)((int)this + 0x20c) = 0;
    uVar1 = FUN_00425970(this);
    uVar3 = CONCAT31((int3)((uint)uVar1 >> 8),1);
    break;
  case 0xd:
    iVar2 = *(int *)((int)this + 0x9c);
    *(undefined1 *)((int)this + 0x20c) = 1;
    *(int *)((int)this + 0x9c) = iVar2 + 1;
    switch(iVar2) {
    default:
      uVar1 = *(undefined4 *)((int)this + 4);
      iVar2 = *(int *)((int)this + 0x478);
      *(undefined1 *)((int)this + 0x20c) = 0;
      goto LAB_004252b6;
    case 3:
      iVar2 = FUN_00425eb0(this,0x2ff,4);
      uVar3 = CONCAT31((int3)((uint)iVar2 >> 8),1);
      break;
    case 7:
      iVar2 = FUN_00425eb0(this,0x300,4);
      uVar3 = CONCAT31((int3)((uint)iVar2 >> 8),1);
      break;
    case 0xb:
      *(undefined4 *)((int)this + 0x9c) = 0;
    case -1:
      iVar2 = FUN_00425eb0(this,0x2fe,4);
      uVar3 = CONCAT31((int3)((uint)iVar2 >> 8),1);
    }
    break;
  case 0x13:
  case 0x16:
    (**(code **)(**(int **)((int)this + 0x45c) + 0x15c))(&DAT_004c7160);
    if (*(char *)((int)this + 0x211) != '\0') {
      *(undefined1 *)((int)this + 0x211) = 0;
      FUN_0046f580(DAT_004cfa48,0x6ad022);
      (**(code **)(**(int **)((int)this + 0x464) + 0x9c))();
    }
    if (*(char *)((int)this + 0x20d) == '\0') {
      *(undefined1 *)((int)this + 0x20d) = 1;
      *(undefined1 *)((int)this + 0x20f) = 1;
      *(undefined1 *)((int)this + 0x213) = 0;
      FUN_00425e90((int)this);
      if (*(int **)((int)this + 0x458) != (int *)0x0) {
        (**(code **)(**(int **)((int)this + 0x458) + 0x154))(s_GreenLight_004c8370);
      }
      if (*(int **)((int)this + 0x460) != (int *)0x0) {
        (**(code **)(**(int **)((int)this + 0x460) + 0x154))(s_SwitchOn_004c8364);
      }
      uVar1 = FUN_00425d40(this);
      uVar3 = CONCAT31((int3)((uint)uVar1 >> 8),1);
    }
    else {
      iVar2 = *(int *)((int)this + 0x478);
      *(undefined1 *)((int)this + 0x213) = 1;
      (**(code **)(iVar2 + 0xe8))();
      (**(code **)(iVar2 + 8))();
      (**(code **)(**(int **)((int)this + 0x41c) + 0x168))(0);
      (**(code **)(**(int **)((int)this + 0x41c) + 0x110))();
      (**(code **)(**(int **)((int)this + 0x420) + 0x168))(0);
      (**(code **)(**(int **)((int)this + 0x420) + 0x110))();
      (**(code **)(**(int **)((int)this + 0x424) + 0x168))(0);
      (**(code **)(**(int **)((int)this + 0x424) + 0x110))();
      FUN_00425be0(this,0);
      FUN_00425be0(this,1);
      uVar1 = FUN_00425be0(this,2);
      if (*(int **)((int)this + 0x458) != (int *)0x0) {
        uVar1 = (**(code **)(**(int **)((int)this + 0x458) + 0x154))(s_RedLight_004c824c);
      }
      if (*(int **)((int)this + 0x460) != (int *)0x0) {
        uVar1 = (**(code **)(**(int **)((int)this + 0x460) + 0x154))(s_SwitchOff_004c8240);
      }
      *(undefined1 *)((int)this + 0x20d) = 0;
      uVar3 = CONCAT31((int3)((uint)uVar1 >> 8),1);
    }
    break;
  case 0x14:
    *(undefined1 *)((int)this + 0x20f) = 1;
    FUN_00425e90((int)this);
    if (*(char *)((int)this + 0x211) == '\0') {
      *(undefined1 *)((int)this + 0x211) = 1;
      (**(code **)(**(int **)((int)this + 0x464) + 0xa0))();
      uVar1 = FUN_0046f580(DAT_004cfa48,0x3d0aa7);
      uVar3 = CONCAT31((int3)((uint)uVar1 >> 8),1);
      break;
    }
LAB_0042531e:
    FUN_0046f580(DAT_004cfa48,0x6ad022);
    uVar1 = (**(code **)(**(int **)((int)this + 0x464) + 0x9c))();
    uVar3 = CONCAT31((int3)((uint)uVar1 >> 8),1);
    break;
  case 0x15:
    uVar1 = (**(code **)(**(int **)((int)this + 0x45c) + 0x15c))(&DAT_004c7160);
    if (*(char *)((int)this + 0x211) != '\0') {
      *(undefined1 *)((int)this + 0x211) = 0;
      FUN_0046f580(DAT_004cfa48,0x6ad022);
      uVar1 = (**(code **)(**(int **)((int)this + 0x464) + 0x9c))();
    }
    uVar3 = CONCAT31((int3)((uint)uVar1 >> 8),*(char *)((int)this + 0x212));
    *(undefined1 *)((int)this + 0x20f) = 1;
    if (*(char *)((int)this + 0x212) == '\0') {
      *(undefined1 *)((int)this + 0x212) = 1;
      if (*(int **)((int)this + 0x468) != (int *)0x0) {
        uVar3 = (**(code **)(**(int **)((int)this + 0x468) + 0x154))(&DAT_004c837c);
      }
      if (*(int **)((int)this + 0x448) != (int *)0x0) {
        uVar1 = (**(code **)(**(int **)((int)this + 0x448) + 0x158))
                          (s_Music_004c6c74,*(undefined4 *)((int)this + 4),100);
        uVar3 = CONCAT31((int3)((uint)uVar1 >> 8),1);
        break;
      }
    }
    else {
      *(undefined1 *)((int)this + 0x212) = 0;
      if (*(int **)((int)this + 0x468) != (int *)0x0) {
        uVar3 = (**(code **)(**(int **)((int)this + 0x468) + 0x154))(&DAT_004c8238);
      }
      if (*(int **)((int)this + 0x448) != (int *)0x0) {
        uVar1 = (**(code **)(**(int **)((int)this + 0x448) + 0x110))();
        uVar3 = CONCAT31((int3)((uint)uVar1 >> 8),1);
        break;
      }
    }
    goto LAB_0042567d;
  case 0x17:
    uVar1 = FUN_004257e0(this);
    uVar3 = CONCAT31((int3)((uint)uVar1 >> 8),1);
    break;
  case 0x18:
    uVar1 = FUN_00425780((int)this);
    uVar3 = CONCAT31((int3)((uint)uVar1 >> 8),1);
    break;
  case 0x19:
    *(undefined1 *)((int)this + 0x20c) = 1;
    if (*(char *)((int)this + 0x20f) == '\0') {
      iVar2 = FUN_00425eb0(this,0x2d0,4);
      uVar3 = CONCAT31((int3)((uint)iVar2 >> 8),1);
    }
    else {
      iVar2 = FUN_00425eb0(this,0x2ce,4);
      uVar3 = CONCAT31((int3)((uint)iVar2 >> 8),1);
    }
    break;
  case 0x32:
    if (*(char *)((int)this + 0x20d) != '\0') {
      *(undefined1 *)((int)this + 0x20c) = 0;
      FUN_00425e90((int)this);
      uVar1 = FUN_00425e10(this);
      uVar3 = CONCAT31((int3)((uint)uVar1 >> 8),1);
      break;
    }
    goto LAB_0042567d;
  case 99:
    if (*(char *)((int)this + 0x211) != '\0') {
      *(undefined1 *)((int)this + 0x211) = 0;
      FUN_0046f580(DAT_004cfa48,0x6ad022);
      (**(code **)(**(int **)((int)this + 0x464) + 0x9c))();
    }
    FUN_00425e90((int)this);
    uVar3 = FUN_00474c80(s_BedroomScreen_004c53e8);
    goto LAB_0042567d;
  case 100:
    if ((*(char *)((int)this + 0x212) != '\0') && (*(int **)((int)this + 0x448) != (int *)0x0)) {
      uVar1 = (**(code **)(**(int **)((int)this + 0x448) + 0x158))
                        (s_Music_004c6c74,*(undefined4 *)((int)this + 4),100);
      uVar3 = CONCAT31((int3)((uint)uVar1 >> 8),1);
      break;
    }
    goto LAB_0042567d;
  case 0x65:
    uVar1 = (**(code **)(**(int **)((int)this + 0x454) + 0x160))
                      (*(undefined4 *)((int)this + 4),0x65,0);
    uVar3 = CONCAT31((int3)((uint)uVar1 >> 8),1);
    break;
  case 0x66:
    if (*(char *)((int)this + 0x211) != '\0') {
      *(undefined1 *)((int)this + 0x211) = 0;
      goto LAB_0042531e;
    }
LAB_0042567d:
    uVar3 = CONCAT31((int3)(uVar3 >> 8),1);
    break;
  case 0x67:
    uVar1 = (**(code **)(**(int **)((int)this + 0x44c) + 0xa0))();
    uVar3 = CONCAT31((int3)((uint)uVar1 >> 8),1);
  }
  *unaff_FS_OFFSET = local_c;
  return uVar3;
}

