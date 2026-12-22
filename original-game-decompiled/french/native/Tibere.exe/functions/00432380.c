/* Tibere.exe 00432380 FUN_00432380 | reconstructed */

undefined4 __thiscall FUN_00432380(void *param_1,int param_2)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  
  switch(*(undefined4 *)(param_2 + 0x10)) {
  case 0:
    FUN_0042e9f0(param_1,*(char *)((int)param_1 + 0x98));
    return 1;
  case 1:
    goto switchD_0043239c_caseD_1;
  case 2:
    *(undefined1 *)((int)param_1 + 0x8a) = 1;
    FUN_00432340((int)param_1);
    piVar1 = (int *)((int)param_1 + 0xe88);
    (**(code **)(*(int *)((int)param_1 + 0xe88) + 0xe8))();
    (**(code **)(*piVar1 + 8))();
    if ((*(char *)((int)param_1 + 0x89) == '\0') &&
       (iVar3 = *(int *)((int)param_1 + 0xa8) + 1, *(int *)((int)param_1 + 0xa8) = iVar3, iVar3 < 4)
       ) {
      (**(code **)(*piVar1 + 0xf0))(5000,0,*(undefined4 *)((int)param_1 + 4),3);
      (**(code **)(*piVar1 + 0xe4))();
      return 1;
    }
    break;
  case 3:
    (**(code **)(*(int *)((int)param_1 + 0xe88) + 0xe8))();
    (**(code **)(*(int *)((int)param_1 + 0xe88) + 8))();
switchD_0043239c_caseD_1:
    FUN_00430640(param_1);
    return 1;
  case 4:
  case 5:
  case 6:
    if (*(char *)((int)param_1 + 0x8f) != '\0') {
      FUN_00432290((uint)param_1);
      return 1;
    }
    break;
  case 7:
    if (*(int *)(*(int *)((int)param_1 + 0xe50) + 0x1c) == 0) {
      if (*(char *)((int)param_1 + 0x8f) != '\0') {
        FUN_00432290((uint)param_1);
      }
      if (*(char *)((int)param_1 + 0x8a) != '\0') {
        (**(code **)(**(int **)((int)param_1 + 0xe14) + 0x15c))(&DAT_004c2150);
        FUN_0042e0a0(param_1);
        return 1;
      }
    }
    break;
  case 8:
    if (*(int *)(*(int *)((int)param_1 + 0xe54) + 0x1c) == 0) {
      if (*(char *)((int)param_1 + 0x8f) != '\0') {
        FUN_00432290((uint)param_1);
      }
      if (*(char *)((int)param_1 + 0x8a) != '\0') {
        (**(code **)(**(int **)((int)param_1 + 0xe14) + 0x15c))(&DAT_004c2150);
        FUN_0042de10(param_1);
        return 1;
      }
    }
    break;
  case 9:
    if (*(int *)(*(int *)((int)param_1 + 0xe58) + 0x1c) == 0) {
      if (*(char *)((int)param_1 + 0x8f) != '\0') {
        FUN_00432290((uint)param_1);
      }
      if (*(char *)((int)param_1 + 0x8a) != '\0') {
        (**(code **)(**(int **)((int)param_1 + 0xe14) + 0x15c))(&DAT_004c2150);
        FUN_0042dc20(param_1);
        return 1;
      }
    }
    break;
  case 0xe:
    if (*(char *)((int)param_1 + 0x89) == '\0') {
      *(undefined1 *)((int)param_1 + 0x89) = 1;
      FUN_0042dba0(param_1,'\x01');
      FUN_0042dbe0(param_1,'\x01');
      FUN_0042da60((int)param_1);
      (**(code **)(*(int *)((int)param_1 + 0xe88) + 0xe8))();
      (**(code **)(*(int *)((int)param_1 + 0xe88) + 8))();
      FUN_0042c930(param_1,0x386,0xf);
      return 1;
    }
    break;
  case 0xf:
    FUN_00471170(s_LivingRoomScreen_004c03b4);
    return 1;
  case 0x1e:
  case 0x1f:
  case 0x20:
    FUN_00432b50(param_1,*(char *)(param_2 + 0x10) + -0x1e);
    return 1;
  case 0x21:
    FUN_00432870((int)param_1);
    return 1;
  case 0x22:
    FUN_004328e0((int)param_1);
    return 1;
  case 0x23:
    FUN_00432a30((int)param_1);
    return 1;
  case 0x24:
    FUN_00432aa0((int)param_1);
    return 1;
  case 0x25:
  case 0x26:
  case 0x27:
    FUN_00432d10(param_1,*(char *)(param_2 + 0x10) + -0x25);
    return 1;
  case 0x28:
  case 0x29:
  case 0x2a:
  case 0x2b:
    FUN_00432b00(param_1,*(char *)(param_2 + 0x10) + -0x28);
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
    FUN_0042e270((int)param_1);
    return 1;
  case 0x50:
    *(undefined1 *)((int)param_1 + 0x89) = 1;
    FUN_0042dba0(param_1,'\x01');
    FUN_0042dbe0(param_1,'\x01');
    FUN_0042da60((int)param_1);
    (**(code **)(*(int *)((int)param_1 + 0xe88) + 0xe8))();
    (**(code **)(*(int *)((int)param_1 + 0xe88) + 8))();
    if (*(void **)((int)param_1 + 0xe10) != (void *)0x0) {
      FUN_0045f100(*(void **)((int)param_1 + 0xe10),0,0);
    }
    FUN_00471170(s_TouchingStoriesScreen_004c3b3c);
    return 1;
  case 0x51:
    if (*(int **)((int)param_1 + 0xe10) != (int *)0x0) {
      (**(code **)(**(int **)((int)param_1 + 0xe10) + 0xa0))();
    }
    FUN_0042c3f0((int)param_1);
    FUN_004322e0((int)param_1);
    return 1;
  case 0x52:
    FUN_0042c730((int)param_1);
    return 1;
  case 0x53:
    iVar3 = *(int *)((int)param_1 + 0xe50);
    goto LAB_004323fa;
  case 0x54:
    if (*(int *)(*(int *)((int)param_1 + 0xe54) + 0x1c) != 0) goto LAB_0043240b;
    cVar2 = *(char *)((int)param_1 + 0x8a);
    goto joined_r0x004323f0;
  case 0x55:
    iVar3 = *(int *)((int)param_1 + 0xe58);
LAB_004323fa:
    if (*(int *)(iVar3 + 0x1c) != 0) goto LAB_0043240b;
    cVar2 = *(char *)((int)param_1 + 0x8a);
joined_r0x004323f0:
    if (cVar2 == '\0') goto LAB_0043240b;
  case 0x58:
switchD_0043239c_caseD_58:
    if (*(char *)(param_2 + 0x20) != '\0') {
      FUN_0046b080(DAT_004caacc,0x6ad49e);
      return 1;
    }
LAB_0043240b:
    FUN_0046b080(DAT_004caacc,0x6ad4a0);
    return 1;
  case 0x57:
    if (*(int *)((int)param_1 + 0xa4) < 999) {
      return 1;
    }
    goto switchD_0043239c_caseD_58;
  }
  return 1;
}

