/* BEAR.EXE 00434540 FUN_00434540 | reconstructed */

undefined4 __thiscall FUN_00434540(void *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  switch(*(undefined4 *)(param_2 + 0x10)) {
  case 0:
    FUN_00430ca0(param_1,*(char *)((int)param_1 + 0x98));
    return 1;
  case 1:
    goto switchD_0043455d_caseD_1;
  case 2:
    *(undefined1 *)((int)param_1 + 0x8a) = 1;
    FUN_00434500((int)param_1);
    iVar1 = *(int *)((int)param_1 + 0xe88);
    (**(code **)(iVar1 + 0xe8))();
    (**(code **)(iVar1 + 8))();
    if ((*(char *)((int)param_1 + 0x89) == '\0') &&
       (iVar2 = *(int *)((int)param_1 + 0xa8) + 1, *(int *)((int)param_1 + 0xa8) = iVar2, iVar2 < 4)
       ) {
      (**(code **)(iVar1 + 0xf0))(5000,0,*(undefined4 *)((int)param_1 + 4),3);
      (**(code **)(iVar1 + 0xe4))();
      return 1;
    }
    break;
  case 3:
    iVar1 = *(int *)((int)param_1 + 0xe88);
    (**(code **)(iVar1 + 0xe8))();
    (**(code **)(iVar1 + 8))();
    goto switchD_0043455d_caseD_1;
  case 4:
  case 5:
  case 6:
    if (*(char *)((int)param_1 + 0x8f) != '\0') {
      FUN_00434450((uint)param_1);
      return 1;
    }
    break;
  case 7:
    if (*(int *)(*(int *)((int)param_1 + 0xe50) + 0x1c) == 0) {
      if (*(char *)((int)param_1 + 0x8f) != '\0') {
        FUN_00434450((uint)param_1);
      }
      if (*(char *)((int)param_1 + 0x8a) != '\0') {
        (**(code **)(**(int **)((int)param_1 + 0xe14) + 0x15c))(&DAT_004c7160);
        FUN_00430340(param_1);
        return 1;
      }
    }
    break;
  case 8:
    if (*(int *)(*(int *)((int)param_1 + 0xe54) + 0x1c) == 0) {
      if (*(char *)((int)param_1 + 0x8f) != '\0') {
        FUN_00434450((uint)param_1);
      }
      if (*(char *)((int)param_1 + 0x8a) != '\0') {
        (**(code **)(**(int **)((int)param_1 + 0xe14) + 0x15c))(&DAT_004c7160);
        FUN_004300b0(param_1);
        return 1;
      }
    }
    break;
  case 9:
    if (*(int *)(*(int *)((int)param_1 + 0xe58) + 0x1c) == 0) {
      if (*(char *)((int)param_1 + 0x8f) != '\0') {
        FUN_00434450((uint)param_1);
      }
      if (*(char *)((int)param_1 + 0x8a) != '\0') {
        (**(code **)(**(int **)((int)param_1 + 0xe14) + 0x15c))(&DAT_004c7160);
        FUN_0042feb0(param_1);
        return 1;
      }
    }
    break;
  case 0xe:
    if (*(char *)((int)param_1 + 0x89) == '\0') {
      *(undefined1 *)((int)param_1 + 0x89) = 1;
      FUN_0042fe30(param_1,'\x01');
      FUN_0042fe70(param_1,'\x01');
      FUN_0042fcf0((int)param_1);
      iVar1 = *(int *)((int)param_1 + 0xe88);
      (**(code **)(iVar1 + 0xe8))();
      (**(code **)(iVar1 + 8))();
      FUN_0042ebc0(param_1,0x386,0xf);
      return 1;
    }
    break;
  case 0xf:
    FUN_00474c80(s_LivingRoomScreen_004c53b4);
    return 1;
  case 0x1e:
  case 0x1f:
  case 0x20:
    FUN_00434dc0(param_1,*(char *)(param_2 + 0x10) + -0x1e);
    return 1;
  case 0x21:
    FUN_00434ad0((int)param_1);
    return 1;
  case 0x22:
    FUN_00434b40((int)param_1);
    return 1;
  case 0x23:
    FUN_00434ca0((int)param_1);
    return 1;
  case 0x24:
    FUN_00434d10((int)param_1);
    return 1;
  case 0x25:
  case 0x26:
  case 0x27:
    FUN_00434f90(param_1,*(char *)(param_2 + 0x10) + -0x25);
    return 1;
  case 0x28:
  case 0x29:
  case 0x2a:
  case 0x2b:
    FUN_00434d70(param_1,*(char *)(param_2 + 0x10) + -0x28);
    return 1;
  case 0x2c:
    if (*(int **)((int)param_1 + 0xe6c) != (int *)0x0) {
      (**(code **)(**(int **)((int)param_1 + 0xe6c) + 0x160))
                (*(undefined4 *)((int)param_1 + 4),0x2c,0);
    }
    break;
  case 0x32:
  case 0x33:
  case 0x34:
  case 0x35:
  case 0x36:
  case 0x37:
  case 0x38:
  case 0x39:
  case 0x3a:
  case 0x3b:
  case 0x3c:
  case 0x3d:
  case 0x3e:
  case 0x3f:
  case 0x40:
  case 0x41:
  case 0x42:
  case 0x43:
  case 0x44:
  case 0x45:
  case 0x46:
  case 0x47:
    FUN_00430520((int)param_1);
    return 1;
  case 0x50:
    *(undefined1 *)((int)param_1 + 0x89) = 1;
    FUN_0042fe30(param_1,'\x01');
    FUN_0042fe70(param_1,'\x01');
    FUN_0042fcf0((int)param_1);
    iVar1 = *(int *)((int)param_1 + 0xe88);
    (**(code **)(iVar1 + 0xe8))();
    (**(code **)(iVar1 + 8))();
    if (*(void **)((int)param_1 + 0xe10) != (void *)0x0) {
      FUN_00462ac0(*(void **)((int)param_1 + 0xe10),0,0);
    }
    FUN_00474c80(s_TouchingStoriesScreen_004c8b30);
    return 1;
  case 0x51:
    if (*(int **)((int)param_1 + 0xe10) != (int *)0x0) {
      (**(code **)(**(int **)((int)param_1 + 0xe10) + 0xa0))();
    }
    FUN_0042e670((int)param_1);
    FUN_004344a0((int)param_1);
    return 1;
  case 0x52:
    FUN_0042e9b0((int)param_1);
    return 1;
  case 0x53:
    if (((*(int *)(*(int *)((int)param_1 + 0xe50) + 0x1c) == 0) &&
        (*(char *)((int)param_1 + 0x8a) != '\0')) && (*(char *)(param_2 + 0x20) != '\0')) {
      FUN_0046f580(DAT_004cfa48,0x6ad49e);
      return 1;
    }
    goto LAB_00434668;
  case 0x54:
    if (((*(int *)(*(int *)((int)param_1 + 0xe54) + 0x1c) == 0) &&
        (*(char *)((int)param_1 + 0x8a) != '\0')) && (*(char *)(param_2 + 0x20) != '\0')) {
      FUN_0046f580(DAT_004cfa48,0x6ad49e);
      return 1;
    }
    goto LAB_00434668;
  case 0x55:
    if (((*(int *)(*(int *)((int)param_1 + 0xe58) + 0x1c) == 0) &&
        (*(char *)((int)param_1 + 0x8a) != '\0')) && (*(char *)(param_2 + 0x20) != '\0')) {
      FUN_0046f580(DAT_004cfa48,0x6ad49e);
      return 1;
    }
    goto LAB_00434668;
  case 0x57:
    if (0x3e6 < *(int *)((int)param_1 + 0xa4)) {
      if (*(char *)(param_2 + 0x20) != '\0') {
        FUN_0046f580(DAT_004cfa48,0x6ad49e);
        return 1;
      }
      goto LAB_00434668;
    }
    break;
  case 0x58:
    if (*(char *)(param_2 + 0x20) != '\0') {
      FUN_0046f580(DAT_004cfa48,0x6ad49e);
      return 1;
    }
LAB_00434668:
    FUN_0046f580(DAT_004cfa48,0x6ad4a0);
    return 1;
  }
  return 1;
switchD_0043455d_caseD_1:
  FUN_00432800(param_1);
  return 1;
}

