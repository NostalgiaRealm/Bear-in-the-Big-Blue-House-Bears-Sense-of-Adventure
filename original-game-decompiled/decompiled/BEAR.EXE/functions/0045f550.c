/* BEAR.EXE 0045f550 FUN_0045f550 | reconstructed */

undefined4 __thiscall FUN_0045f550(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  
  switch(*(undefined4 *)(param_2 + 0x10)) {
  case 2:
  case 10:
    if ((*(char *)(param_1 + 0x8d) == '\0') && (*(char *)(param_1 + 0x8c) == '\0')) {
      FUN_00474c80(s_LunaScreen_004c9ef0);
      return 1;
    }
    break;
  case 3:
    iVar1 = *(int *)(param_1 + 0x90);
    (**(code **)(iVar1 + 0xf8))(0);
    (**(code **)(iVar1 + 0xfc))(0,*(undefined4 *)(param_1 + 4),0x10);
    return 1;
  case 5:
    if (*(int **)(param_1 + 0xd18) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0xd18) + 0x110))();
    }
  case 4:
    FUN_0046fe10(DAT_004cfa48);
    *(undefined1 *)(param_1 + 0x8c) = 0;
    if (*(int **)(param_1 + 0xd18) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0xd18) + 0xa0))();
    }
  case 1:
    *(undefined1 *)(param_1 + 0x88) = 0;
    *(undefined1 *)(param_1 + 0x8a) = 1;
    return 1;
  case 6:
    if ((*(char *)(param_1 + 0x8d) == '\0') && (*(char *)(param_1 + 0x8c) == '\0')) {
      *(undefined1 *)(param_1 + 0x8d) = 1;
      *(undefined1 *)(param_1 + 0x88) = 1;
      *(undefined1 *)(param_1 + 0x89) = 0;
      if (*(int **)(param_1 + 0xd10) != (int *)0x0) {
        (**(code **)(**(int **)(param_1 + 0xd10) + 0x158))
                  (s_VOThanx_004ca564,*(undefined4 *)(param_1 + 4),3);
      }
      return 1;
    }
    break;
  case 7:
    if ((*(char *)(param_1 + 0x8d) == '\0') && (*(char *)(param_1 + 0x8c) == '\0')) {
      piVar2 = *(int **)(param_1 + 0xcfc);
      if (*(char *)(param_1 + 0x8b) != '\x02') {
        (**(code **)(*piVar2 + 0x9c))();
        *(undefined1 *)(param_1 + 0x8b) = 2;
        *(undefined1 *)(param_1 + 0x88) = 1;
        *(undefined1 *)(param_1 + 0x8a) = 0;
        if (*(int **)(param_1 + 0xd10) == (int *)0x0) {
          return 1;
        }
        (**(code **)(**(int **)(param_1 + 0xd10) + 0x158))
                  (s_VOExit_004ca56c,*(undefined4 *)(param_1 + 4),1);
        return 1;
      }
LAB_0045fb0b:
      (**(code **)(*piVar2 + 0xa0))();
      *(undefined1 *)(param_1 + 0x8b) = 0;
      return 1;
    }
    break;
  case 8:
    if ((*(char *)(param_1 + 0x8d) == '\0') && (*(char *)(param_1 + 0x8c) == '\0')) {
      if (*(int **)(param_1 + 0xd10) != (int *)0x0) {
        (**(code **)(**(int **)(param_1 + 0xd10) + 0x154))(s_SMKdissolve_004ca5a0);
      }
      if (*(int **)(param_1 + 0xd10) != (int *)0x0) {
        (**(code **)(**(int **)(param_1 + 0xd10) + 0x9c))();
      }
      if (*(int **)(param_1 + 0xd10) != (int *)0x0) {
        (**(code **)(**(int **)(param_1 + 0xd10) + 0x158))
                  (s_SMKdissolve_004ca5a0,*(undefined4 *)(param_1 + 4),0x15);
        return 1;
      }
    }
    break;
  case 9:
    if ((*(char *)(param_1 + 0x8d) == '\0') && (*(char *)(param_1 + 0x8c) == '\0')) {
      piVar2 = *(int **)(param_1 + 0xd08);
      if (*(char *)(param_1 + 0x8b) != '\x03') {
        (**(code **)(*piVar2 + 0x9c))();
        *(undefined1 *)(param_1 + 0x8b) = 3;
        *(undefined1 *)(param_1 + 0x88) = 1;
        *(undefined1 *)(param_1 + 0x8a) = 0;
        if (*(int **)(param_1 + 0xd10) == (int *)0x0) {
          return 1;
        }
        (**(code **)(**(int **)(param_1 + 0xd10) + 0x158))
                  (s_VOBack_004ca5ac,*(undefined4 *)(param_1 + 4),1);
        return 1;
      }
LAB_0045f789:
      (**(code **)(*piVar2 + 0xa0))();
      *(undefined1 *)(param_1 + 0x8b) = 0;
      return 1;
    }
    break;
  case 0xb:
    if ((*(char *)(param_1 + 0x8d) == '\0') && (*(char *)(param_1 + 0x8c) == '\0')) {
      piVar2 = *(int **)(param_1 + 0xd0c);
      if (*(char *)(param_1 + 0x8b) != '\x01') {
        (**(code **)(*piVar2 + 0x9c))();
        *(undefined1 *)(param_1 + 0x8b) = 1;
        *(undefined1 *)(param_1 + 0x88) = 1;
        *(undefined1 *)(param_1 + 0x8a) = 0;
        if (*(int **)(param_1 + 0xd10) == (int *)0x0) {
          return 1;
        }
        (**(code **)(**(int **)(param_1 + 0xd10) + 0x158))
                  (s_VOLuna_004ca598,*(undefined4 *)(param_1 + 4),1);
        return 1;
      }
      goto LAB_0045f789;
    }
    break;
  case 0xc:
    if ((*(char *)(param_1 + 0x8d) == '\0') && (*(char *)(param_1 + 0x8c) == '\0')) {
      if (*(int **)(param_1 + 0xd10) != (int *)0x0) {
        (**(code **)(**(int **)(param_1 + 0xd10) + 0x110))();
      }
      *(undefined1 *)(param_1 + 0x8a) = 0;
      *(undefined1 *)(param_1 + 0x88) = 1;
      *(undefined1 *)(param_1 + 0x8c) = 1;
      FUN_0046fe00(DAT_004cfa48);
      if (*(int **)(param_1 + 0xd18) != (int *)0x0) {
        (**(code **)(**(int **)(param_1 + 0xd18) + 0x9c))();
      }
      if (*(int **)(param_1 + 0xd18) == (int *)0x0) {
        return 1;
      }
      (**(code **)(**(int **)(param_1 + 0xd18) + 0x158))
                (s_CreditsSMK_004ca580,*(undefined4 *)(param_1 + 4),4);
      return 1;
    }
    break;
  case 0xd:
    if ((*(char *)(param_1 + 0x8d) == '\0') && (*(char *)(param_1 + 0x8c) == '\0')) {
      piVar2 = *(int **)(param_1 + 0xd00);
      if (*(char *)(param_1 + 0x8b) != '\x05') {
        (**(code **)(*piVar2 + 0x9c))();
        *(undefined1 *)(param_1 + 0x8b) = 5;
        *(undefined1 *)(param_1 + 0x88) = 1;
        *(undefined1 *)(param_1 + 0x8a) = 0;
        if (*(int **)(param_1 + 0xd10) == (int *)0x0) {
          return 1;
        }
        (**(code **)(**(int **)(param_1 + 0xd10) + 0x158))
                  (s_VOCredits_004ca58c,*(undefined4 *)(param_1 + 4),1);
        return 1;
      }
      goto LAB_0045fb0b;
    }
    break;
  case 0xe:
    if ((*(char *)(param_1 + 0x8d) == '\0') && (*(char *)(param_1 + 0x8c) == '\0')) {
      FUN_00474c80(s_SignInScreen_004c7814);
      return 1;
    }
    break;
  case 0xf:
    if ((*(char *)(param_1 + 0x8d) == '\0') && (*(char *)(param_1 + 0x8c) == '\0')) {
      piVar2 = *(int **)(param_1 + 0xd04);
      if (*(char *)(param_1 + 0x8b) != '\x04') {
        (**(code **)(*piVar2 + 0x9c))();
        *(undefined1 *)(param_1 + 0x8b) = 4;
        *(undefined1 *)(param_1 + 0x88) = 1;
        *(undefined1 *)(param_1 + 0x8a) = 0;
        if (*(int **)(param_1 + 0xd10) == (int *)0x0) {
          return 1;
        }
        (**(code **)(**(int **)(param_1 + 0xd10) + 0x158))
                  (s_VOSignIn_004ca574,*(undefined4 *)(param_1 + 4),1);
        return 1;
      }
      goto LAB_0045fb0b;
    }
    break;
  case 0x10:
    FUN_00470d30();
    return 1;
  case 0x11:
    if (*(int **)(param_1 + 0xd14) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0xd14) + 0x154))(s_SMKGoodBye_004c9ee4);
    }
    if (*(int **)(param_1 + 0xd14) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0xd14) + 0x9c))();
    }
    if (*(int **)(param_1 + 0xd14) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0xd14) + 0x15c))(s_SMKGoodBye_004c9ee4);
    }
    if (*(int **)(param_1 + 0xd14) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0xd14) + 0x110))();
    }
    (**(code **)(**(int **)(param_1 + 0xd14) + 0x128))(&param_2);
    (**(code **)(*(int *)(param_1 + 0x90) + 0xfc))(1,*(undefined4 *)(param_1 + 4),0x12);
    return 1;
  case 0x12:
    if (*(int **)(param_1 + 0xd14) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0xd14) + 0x158))
                (s_SMKGoodBye_004c9ee4,*(undefined4 *)(param_1 + 4),0x13);
      return 1;
    }
    break;
  case 0x13:
    iVar1 = *(int *)(param_1 + 0x90);
    (**(code **)(iVar1 + 0xf8))(0);
    (**(code **)(iVar1 + 0xfc))(0,*(undefined4 *)(param_1 + 4),0x14);
    return 1;
  case 0x14:
    if (*(int **)(param_1 + 0xd14) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0xd14) + 0xa0))();
    }
    (**(code **)(*(int *)(param_1 + 0x90) + 0xfc))(1,*(undefined4 *)(param_1 + 4),0);
    return 1;
  case 0x15:
    if ((*(char *)(param_1 + 0x8d) == '\0') && (*(char *)(param_1 + 0x8c) == '\0')) {
      FUN_00474c80(s_EntryHallScreen_004c53d8);
      return 1;
    }
  }
  return 1;
}

