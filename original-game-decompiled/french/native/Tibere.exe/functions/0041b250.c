/* Tibere.exe 0041b250 FUN_0041b250 | reconstructed */

undefined4 __thiscall FUN_0041b250(int *param_1,int param_2)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  
  switch(*(undefined4 *)(param_2 + 0x10)) {
  case 5:
    FUN_0041afd0();
    return 1;
  case 6:
    FUN_0041afd0();
    return 1;
  case 7:
    FUN_0041afd0();
    return 1;
  case 8:
    FUN_0041afd0();
    return 1;
  case 9:
    FUN_0041afd0();
    return 1;
  case 10:
    FUN_0041afd0();
    return 1;
  case 0xc:
    goto switchD_0041b26f_caseD_c;
  case 0xd:
    *(undefined1 *)(param_1 + 0x30) = 1;
    goto switchD_0041b26f_caseD_c;
  case 0xe:
    if ((*(short *)(param_1[0x4b3] + 0xc4) != 0) && ((param_1[0x2a] == 5 || (param_1[0x2a] == 4))))
    {
      FUN_00471170(s_FrontScreen_004c27f0);
      return 1;
    }
    *(undefined1 *)((int)param_1 + 0xa5) = 0;
    return 1;
  case 0x12:
    FUN_0041b880(param_1);
    return 1;
  case 0x13:
    FUN_0041ba40(param_1);
    return 1;
  case 0x14:
    FUN_0041b8d0(param_1);
    return 1;
  case 0x15:
    FUN_0041baa0(param_1);
    return 1;
  case 0x16:
    FUN_0041b950(param_1);
    return 1;
  case 0x17:
    FUN_0041bb20(param_1);
    break;
  case 0x18:
    if (*(char *)((int)param_1 + 0xa1) != '\0') {
      *(undefined1 *)((int)param_1 + 0xa1) = 0;
      (**(code **)(*(int *)param_1[0x4a2] + 0x158))(s_GoodBye_004c2a30,param_1[1],0xc9);
      return 1;
    }
    break;
  case 0x19:
    if (*(char *)((int)param_1 + 0xa1) == '\0') {
      return 1;
    }
    if (*(char *)((int)param_1 + 0xa5) != '\0') {
      return 1;
    }
    if (param_1[0x2a] != 4) {
      cVar1 = *(char *)((int)param_1 + 0xa6);
joined_r0x0041b35b:
      if (cVar1 == '\0') goto LAB_0041b36d;
    }
    goto LAB_0041b35d;
  case 0x1a:
    iVar3 = param_1[0x2f];
    param_1[0x2f] = iVar3 + 1;
    if (iVar3 + 1 < 4) {
      if ((((char)param_1[0x30] != '\0') && ((char)param_1[0x2b] == '\x01')) &&
         ((int *)param_1[0x4a2] != (int *)0x0)) {
        (**(code **)(*(int *)param_1[0x4a2] + 0x158))(s_VOclick_004c2a14,param_1[1],0xc);
      }
      (**(code **)(param_1[0x4c6] + 0xe4))();
      return 1;
    }
    break;
  case 0x6e:
    if (*(char *)((int)param_1 + 0xa1) == '\0') {
      return 1;
    }
    if (*(char *)((int)param_1 + 0xa5) != '\0') {
      return 1;
    }
    if (param_1[0x2a] != 4) {
      cVar1 = *(char *)((int)param_1 + 0xa6);
      goto joined_r0x0041b35b;
    }
LAB_0041b35d:
    FUN_0041a2a0(param_1,5);
    *(undefined1 *)(param_1 + 0x2b) = 1;
LAB_0041b36d:
    FUN_0041afe0(param_1);
    return 1;
  case 0x6f:
    if (*(char *)((int)param_1 + 0xa1) != '\0') {
      FUN_0041a2a0(param_1,1);
      return 1;
    }
    break;
  case 0x71:
    if (*(char *)((int)param_1 + 0xa1) != '\0') {
      if ((int *)param_1[0x4a3] != (int *)0x0) {
        (**(code **)(*(int *)param_1[0x4a3] + 0x158))(s_UseArrows_004c2a24,param_1[1],0x10);
      }
      FUN_0041a2a0(param_1,3);
      iVar3 = param_1[0x2c];
      *(undefined1 *)((int)param_1 + 0xa6) = 1;
      param_1[0x2c] = iVar3 + 1;
      if (iVar3 + 1 == 0xc) {
        param_1[0x2c] = 0;
      }
      if ((int *)param_1[0x494] != (int *)0x0) {
        (**(code **)(*(int *)param_1[0x494] + 0xf8))(param_1[0x2c]);
        return 1;
      }
    }
    break;
  case 0x72:
    piVar2 = (int *)param_1[0x49a];
    if (piVar2[7] != -1) {
      (**(code **)(*piVar2 + 0xa0))();
      return 1;
    }
    (**(code **)(*piVar2 + 0x9c))();
    return 1;
  case 0x73:
    piVar2 = (int *)param_1[0x493];
    if (piVar2[7] != -1) {
      (**(code **)(*piVar2 + 0xa0))();
      return 1;
    }
    (**(code **)(*piVar2 + 0x9c))();
    return 1;
  case 0x74:
    if (*(char *)((int)param_1 + 0xa1) != '\0') {
      if ((int *)param_1[0x4a3] != (int *)0x0) {
        (**(code **)(*(int *)param_1[0x4a3] + 0x158))(s_UseArrows_004c2a24,param_1[1],0x10);
      }
      FUN_0041a2a0(param_1,4);
      iVar3 = param_1[0x2d];
      *(undefined1 *)((int)param_1 + 0xa6) = 1;
      param_1[0x2d] = iVar3 + 1;
      if (iVar3 + 1 == 0x20) {
        param_1[0x2d] = 1;
      }
      if (9 < param_1[0x2d]) {
        iVar3 = param_1[0x2d] / 10;
        if ((int *)param_1[0x498] != (int *)0x0) {
          (**(code **)(*(int *)param_1[0x498] + 0xf8))(iVar3);
        }
        if ((int *)param_1[0x49b] != (int *)0x0) {
          (**(code **)(*(int *)param_1[0x49b] + 0xf8))(param_1[0x2d] + iVar3 * -10);
        }
        (**(code **)(*(int *)param_1[0x498] + 0x9c))();
        return 1;
      }
      (**(code **)(*(int *)param_1[0x498] + 0xa0))();
      if ((int *)param_1[0x49b] != (int *)0x0) {
        (**(code **)(*(int *)param_1[0x49b] + 0xf8))(param_1[0x2d]);
        return 1;
      }
    }
    break;
  case 200:
    FUN_0046c3a0();
    return 1;
  case 0xc9:
    (**(code **)(param_1[0x176] + 0xf8))(0);
    (**(code **)(param_1[0x176] + 0xfc))(0,param_1[1],200);
    return 1;
  }
  return 1;
switchD_0041b26f_caseD_c:
  *(undefined1 *)((int)param_1 + 0xa1) = 1;
  return 1;
}

