/* BEAR.EXE 0041c950 FUN_0041c950 | reconstructed */

undefined4 __thiscall FUN_0041c950(int *param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  
  switch(*(undefined4 *)(param_2 + 0x10)) {
  default:
    return 1;
  case 5:
    FUN_0041c6d0();
    return 1;
  case 6:
    FUN_0041c6d0();
    return 1;
  case 7:
    FUN_0041c6d0();
    return 1;
  case 8:
    FUN_0041c6d0();
    return 1;
  case 9:
    FUN_0041c6d0();
    return 1;
  case 10:
    FUN_0041c6d0();
    return 1;
  case 0xd:
    *(undefined1 *)(param_1 + 0x30) = 1;
  case 0xc:
    *(undefined1 *)((int)param_1 + 0xa1) = 1;
    return 1;
  case 0xe:
    if ((*(short *)(param_1[0x4b3] + 0xbc) != 0) && ((param_1[0x2a] == 5 || (param_1[0x2a] == 4))))
    {
      FUN_00474c80(s_FrontScreen_004c7800);
      return 1;
    }
    *(undefined1 *)((int)param_1 + 0xa5) = 0;
    return 1;
  case 0x12:
    FUN_0041cf20(param_1);
    return 1;
  case 0x13:
    FUN_0041d0e0(param_1);
    return 1;
  case 0x14:
    FUN_0041cf70(param_1);
    return 1;
  case 0x15:
    FUN_0041d140(param_1);
    return 1;
  case 0x16:
    FUN_0041cff0(param_1);
    return 1;
  case 0x17:
    FUN_0041d1c0(param_1);
    return 1;
  case 0x18:
    if (*(char *)((int)param_1 + 0xa1) == '\0') {
      return 1;
    }
    iVar1 = *(int *)param_1[0x4a2];
    *(undefined1 *)((int)param_1 + 0xa1) = 0;
    (**(code **)(iVar1 + 0x158))(s_GoodBye_004c7a24,param_1[1],0xc9);
    return 1;
  case 0x19:
  case 0x6e:
    if ((*(char *)((int)param_1 + 0xa1) != '\0') && (*(char *)((int)param_1 + 0xa5) == '\0')) {
      if ((param_1[0x2a] == 4) || (*(char *)((int)param_1 + 0xa6) != '\0')) {
        FUN_0041b980(param_1,5);
        *(undefined1 *)(param_1 + 0x2b) = 1;
      }
      FUN_0041c6e0(param_1);
      return 1;
    }
    break;
  case 0x1a:
    iVar1 = param_1[0x2f];
    param_1[0x2f] = iVar1 + 1;
    if (iVar1 + 1 < 4) {
      if ((((char)param_1[0x30] != '\0') && ((char)param_1[0x2b] == '\x01')) &&
         ((int *)param_1[0x4a2] != (int *)0x0)) {
        (**(code **)(*(int *)param_1[0x4a2] + 0x158))(s_VOclick_004c7a08,param_1[1],0xc);
      }
      (**(code **)(param_1[0x4c6] + 0xe4))();
      return 1;
    }
    break;
  case 0x6f:
    if (*(char *)((int)param_1 + 0xa1) != '\0') {
      FUN_0041b980(param_1,1);
      return 1;
    }
    break;
  case 0x71:
    if (*(char *)((int)param_1 + 0xa1) != '\0') {
      if ((int *)param_1[0x4a3] != (int *)0x0) {
        (**(code **)(*(int *)param_1[0x4a3] + 0x158))(s_UseArrows_004c7a18,param_1[1],0x10);
      }
      FUN_0041b980(param_1,3);
      iVar1 = param_1[0x2c];
      *(undefined1 *)((int)param_1 + 0xa6) = 1;
      param_1[0x2c] = iVar1 + 1;
      if (iVar1 + 1 == 0xc) {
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
    if (piVar2[7] == -1) {
      (**(code **)(*piVar2 + 0x9c))();
      return 1;
    }
    (**(code **)(*piVar2 + 0xa0))();
    return 1;
  case 0x73:
    piVar2 = (int *)param_1[0x493];
    if (piVar2[7] == -1) {
      (**(code **)(*piVar2 + 0x9c))();
      return 1;
    }
    (**(code **)(*piVar2 + 0xa0))();
    return 1;
  case 0x74:
    if (*(char *)((int)param_1 + 0xa1) != '\0') {
      if ((int *)param_1[0x4a3] != (int *)0x0) {
        (**(code **)(*(int *)param_1[0x4a3] + 0x158))(s_UseArrows_004c7a18,param_1[1],0x10);
      }
      FUN_0041b980(param_1,4);
      iVar1 = param_1[0x2d];
      *(undefined1 *)((int)param_1 + 0xa6) = 1;
      param_1[0x2d] = iVar1 + 1;
      if (iVar1 + 1 == 0x20) {
        param_1[0x2d] = 1;
      }
      if (9 < param_1[0x2d]) {
        iVar1 = param_1[0x2d] / 10;
        if ((int *)param_1[0x498] != (int *)0x0) {
          (**(code **)(*(int *)param_1[0x498] + 0xf8))(iVar1);
        }
        if ((int *)param_1[0x49b] != (int *)0x0) {
          (**(code **)(*(int *)param_1[0x49b] + 0xf8))(param_1[0x2d] + iVar1 * -10);
        }
        (**(code **)(*(int *)param_1[0x498] + 0x9c))();
        return 1;
      }
      (**(code **)(*(int *)param_1[0x498] + 0xa0))();
      if ((int *)param_1[0x49b] != (int *)0x0) {
        (**(code **)(*(int *)param_1[0x49b] + 0xf8))(param_1[0x2d]);
      }
    }
    break;
  case 200:
    FUN_00470d30();
    return 1;
  case 0xc9:
    iVar1 = param_1[0x176];
    (**(code **)(iVar1 + 0xf8))(0);
    (**(code **)(iVar1 + 0xfc))(0,param_1[1],200);
    return 1;
  }
  return 1;
}

