/* Tibere.exe 0045c790 FUN_0045c790 | reconstructed */

undefined4 __thiscall FUN_0045c790(int param_1,int param_2)

{
  int *piVar1;
  
  switch(*(undefined4 *)(param_2 + 0x10)) {
  case 2:
  case 10:
    if ((*(char *)(param_1 + 0x8d) == '\0') && (*(char *)(param_1 + 0x8c) == '\0')) {
      FUN_00471170(s_LunaScreen_004c4efc);
      return 1;
    }
    break;
  case 3:
    (**(code **)(*(int *)(param_1 + 0x90) + 0xf8))(0);
    (**(code **)(*(int *)(param_1 + 0x90) + 0xfc))(0,*(undefined4 *)(param_1 + 4),0x10);
    return 1;
  case 5:
    if (*(int **)(param_1 + 0xd18) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0xd18) + 0x110))();
    }
  case 4:
    FUN_0046b660(DAT_004caacc);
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
                  (s_VOThanx_004c5560,*(undefined4 *)(param_1 + 4),3);
      }
    }
    break;
  case 7:
    if ((*(char *)(param_1 + 0x8d) == '\0') && (*(char *)(param_1 + 0x8c) == '\0')) {
      piVar1 = *(int **)(param_1 + 0xcfc);
      if (*(char *)(param_1 + 0x8b) == '\x02') {
LAB_0045cd1f:
        (**(code **)(*piVar1 + 0xa0))();
        *(undefined1 *)(param_1 + 0x8b) = 0;
        return 1;
      }
      (**(code **)(*piVar1 + 0x9c))();
      *(undefined1 *)(param_1 + 0x8b) = 2;
      *(undefined1 *)(param_1 + 0x88) = 1;
      *(undefined1 *)(param_1 + 0x8a) = 0;
      if (*(int **)(param_1 + 0xd10) != (int *)0x0) {
        (**(code **)(**(int **)(param_1 + 0xd10) + 0x158))
                  (s_VOExit_004c5568,*(undefined4 *)(param_1 + 4),1);
        return 1;
      }
    }
    break;
  case 8:
    if ((*(char *)(param_1 + 0x8d) == '\0') && (*(char *)(param_1 + 0x8c) == '\0')) {
      if (*(int **)(param_1 + 0xd10) != (int *)0x0) {
        (**(code **)(**(int **)(param_1 + 0xd10) + 0x154))(s_SMKdissolve_004c559c);
      }
      if (*(int **)(param_1 + 0xd10) != (int *)0x0) {
        (**(code **)(**(int **)(param_1 + 0xd10) + 0x9c))();
      }
      if (*(int **)(param_1 + 0xd10) != (int *)0x0) {
        (**(code **)(**(int **)(param_1 + 0xd10) + 0x158))
                  (s_SMKdissolve_004c559c,*(undefined4 *)(param_1 + 4),0x15);
        return 1;
      }
    }
    break;
  case 9:
    if ((*(char *)(param_1 + 0x8d) == '\0') && (*(char *)(param_1 + 0x8c) == '\0')) {
      piVar1 = *(int **)(param_1 + 0xd08);
      if (*(char *)(param_1 + 0x8b) == '\x03') {
LAB_0045c8d8:
        (**(code **)(*piVar1 + 0xa0))();
        *(undefined1 *)(param_1 + 0x8b) = 0;
        return 1;
      }
      (**(code **)(*piVar1 + 0x9c))();
      *(undefined1 *)(param_1 + 0x8b) = 3;
      *(undefined1 *)(param_1 + 0x88) = 1;
      *(undefined1 *)(param_1 + 0x8a) = 0;
      if (*(int **)(param_1 + 0xd10) != (int *)0x0) {
        (**(code **)(**(int **)(param_1 + 0xd10) + 0x158))
                  (s_VOBack_004c55a8,*(undefined4 *)(param_1 + 4),1);
        return 1;
      }
    }
    break;
  case 0xb:
    if ((*(char *)(param_1 + 0x8d) == '\0') && (*(char *)(param_1 + 0x8c) == '\0')) {
      piVar1 = *(int **)(param_1 + 0xd0c);
      if (*(char *)(param_1 + 0x8b) == '\x01') goto LAB_0045c8d8;
      (**(code **)(*piVar1 + 0x9c))();
      *(undefined1 *)(param_1 + 0x8b) = 1;
      *(undefined1 *)(param_1 + 0x88) = 1;
      *(undefined1 *)(param_1 + 0x8a) = 0;
      if (*(int **)(param_1 + 0xd10) != (int *)0x0) {
        (**(code **)(**(int **)(param_1 + 0xd10) + 0x158))
                  (s_VOLuna_004c5594,*(undefined4 *)(param_1 + 4),1);
        return 1;
      }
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
      FUN_0046b650(DAT_004caacc);
      if (*(int **)(param_1 + 0xd18) != (int *)0x0) {
        (**(code **)(**(int **)(param_1 + 0xd18) + 0x9c))();
      }
      if (*(int **)(param_1 + 0xd18) != (int *)0x0) {
        (**(code **)(**(int **)(param_1 + 0xd18) + 0x158))
                  (s_CreditsSMK_004c557c,*(undefined4 *)(param_1 + 4),4);
        return 1;
      }
    }
    break;
  case 0xd:
    if ((*(char *)(param_1 + 0x8d) == '\0') && (*(char *)(param_1 + 0x8c) == '\0')) {
      piVar1 = *(int **)(param_1 + 0xd00);
      if (*(char *)(param_1 + 0x8b) == '\x05') goto LAB_0045cd1f;
      (**(code **)(*piVar1 + 0x9c))();
      *(undefined1 *)(param_1 + 0x8b) = 5;
      *(undefined1 *)(param_1 + 0x88) = 1;
      *(undefined1 *)(param_1 + 0x8a) = 0;
      if (*(int **)(param_1 + 0xd10) != (int *)0x0) {
        (**(code **)(**(int **)(param_1 + 0xd10) + 0x158))
                  (s_VOCredits_004c5588,*(undefined4 *)(param_1 + 4),1);
        return 1;
      }
    }
    break;
  case 0xe:
    if ((*(char *)(param_1 + 0x8d) == '\0') && (*(char *)(param_1 + 0x8c) == '\0')) {
      FUN_00471170(s_SignInScreen_004c2804);
      return 1;
    }
    break;
  case 0xf:
    if ((*(char *)(param_1 + 0x8d) == '\0') && (*(char *)(param_1 + 0x8c) == '\0')) {
      piVar1 = *(int **)(param_1 + 0xd04);
      if (*(char *)(param_1 + 0x8b) == '\x04') goto LAB_0045cd1f;
      (**(code **)(*piVar1 + 0x9c))();
      *(undefined1 *)(param_1 + 0x8b) = 4;
      *(undefined1 *)(param_1 + 0x88) = 1;
      *(undefined1 *)(param_1 + 0x8a) = 0;
      if (*(int **)(param_1 + 0xd10) != (int *)0x0) {
        (**(code **)(**(int **)(param_1 + 0xd10) + 0x158))
                  (s_VOSignIn_004c5570,*(undefined4 *)(param_1 + 4),1);
        return 1;
      }
    }
    break;
  case 0x10:
    FUN_0046c3a0();
    return 1;
  case 0x11:
    if (*(int **)(param_1 + 0xd14) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0xd14) + 0x154))(s_SMKGoodBye_004c4ef0);
    }
    if (*(int **)(param_1 + 0xd14) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0xd14) + 0x9c))();
    }
    if (*(int **)(param_1 + 0xd14) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0xd14) + 0x15c))(s_SMKGoodBye_004c4ef0);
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
                (s_SMKGoodBye_004c4ef0,*(undefined4 *)(param_1 + 4),0x13);
      return 1;
    }
    break;
  case 0x13:
    (**(code **)(*(int *)(param_1 + 0x90) + 0xf8))(0);
    (**(code **)(*(int *)(param_1 + 0x90) + 0xfc))(0,*(undefined4 *)(param_1 + 4),0x14);
    return 1;
  case 0x14:
    if (*(int **)(param_1 + 0xd14) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0xd14) + 0xa0))();
    }
    (**(code **)(*(int *)(param_1 + 0x90) + 0xfc))(1,*(undefined4 *)(param_1 + 4),0);
    return 1;
  case 0x15:
    if ((*(char *)(param_1 + 0x8d) == '\0') && (*(char *)(param_1 + 0x8c) == '\0')) {
      FUN_00471170(s_EntryHallScreen_004c03d8);
      return 1;
    }
  }
  return 1;
}

