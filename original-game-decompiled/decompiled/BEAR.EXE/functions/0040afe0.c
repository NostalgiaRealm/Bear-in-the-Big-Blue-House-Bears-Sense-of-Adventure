/* BEAR.EXE 0040afe0 FUN_0040afe0 | reconstructed */

uint __thiscall FUN_0040afe0(int *param_1,int param_2)

{
  uint in_EAX;
  uint uVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_2 + 0x10);
  if (iVar2 < 0) {
    if ((int *)param_1[0x4f] != (int *)0x0) {
      (**(code **)(*(int *)param_1[0x4f] + 0xa0))();
    }
    uVar1 = FUN_0040a390(param_1,-1 - iVar2);
    return uVar1 & 0xffffff00;
  }
  if (iVar2 == 1) {
    if ((int *)param_1[0x4c] != (int *)0x0) {
      (**(code **)(*(int *)param_1[0x4c] + 0xa0))();
    }
    FUN_00409ef0(param_1);
    param_1[0x5b] = 0;
    uVar1 = (**(code **)(*param_1 + 0x148))();
    return uVar1 & 0xffffff00;
  }
  if (iVar2 == 3) {
    uVar1 = FUN_0040a650((int)param_1);
    return uVar1 & 0xffffff00;
  }
  if (iVar2 == 4) {
    uVar1 = FUN_0040a7f0(param_1);
    return uVar1 & 0xffffff00;
  }
  if (iVar2 != 6) {
    if (iVar2 != 5) {
      if (iVar2 == 7) {
        if ((int *)param_1[0x4c] != (int *)0x0) {
          in_EAX = (**(code **)(*(int *)param_1[0x4c] + 0xa0))();
        }
        if ((int *)param_1[0x2f] != (int *)0x0) {
          in_EAX = (**(code **)(*(int *)param_1[0x2f] + 0x158))(s_Close_004c63d0,param_1[1],9);
        }
        if ((int *)param_1[0x30] != (int *)0x0) {
          uVar1 = (**(code **)(*(int *)param_1[0x30] + 0x15c))(s_Close_004c63d0);
          return uVar1 & 0xffffff00;
        }
      }
      else {
        if (iVar2 == 8) {
          if ((int *)param_1[0x4c] != (int *)0x0) {
            (**(code **)(*(int *)param_1[0x4c] + 0xa0))();
          }
          if ((int *)param_1[0x2f] != (int *)0x0) {
            (**(code **)(*(int *)param_1[0x2f] + 0x15c))(s_Close_004c63d0);
          }
          if ((int *)param_1[0x30] != (int *)0x0) {
            (**(code **)(*(int *)param_1[0x30] + 0x15c))(s_Close_004c63d0);
          }
          param_1[0x5b] = 0;
          uVar1 = (**(code **)(*param_1 + 0x148))();
          return uVar1 & 0xffffff00;
        }
        if (iVar2 == 9) {
          FUN_00409ef0(param_1);
          param_1[0x5b] = 0;
          uVar1 = (**(code **)(*param_1 + 0x148))();
          return uVar1 & 0xffffff00;
        }
        if (iVar2 == 2) {
          uVar1 = FUN_0040a710(param_1);
          return uVar1 & 0xffffff00;
        }
        if (iVar2 == 0xd) {
          iVar2 = FUN_00409a80();
          uVar1 = FUN_00409b30(param_1,iVar2 % 3 + 1);
          return uVar1 & 0xffffff00;
        }
        if (iVar2 == 10) {
          uVar1 = FUN_00409b30(param_1,1);
          return uVar1 & 0xffffff00;
        }
        if (iVar2 == 0xb) {
          uVar1 = FUN_00409b30(param_1,2);
          return uVar1 & 0xffffff00;
        }
        if (iVar2 == 0xc) {
          uVar1 = FUN_00409b30(param_1,3);
          return uVar1 & 0xffffff00;
        }
      }
      goto LAB_0040b2a7;
    }
    uVar1 = param_1[0x5c] >> 0x1f;
    if (((param_1[0x5c] ^ uVar1) - uVar1 & 7 ^ uVar1) == uVar1) {
      iVar2 = FUN_00409a80();
      if (iVar2 != 3) {
        FUN_00409a40();
      }
      iVar2 = FUN_00409a30();
      if (iVar2 != 5) {
        uVar1 = FUN_0040ad50(param_1);
        return uVar1 & 0xffffff00;
      }
      iVar2 = FUN_00409a80();
      iVar2 = iVar2 + 1;
      goto LAB_0040b283;
    }
    if ((param_1[0x5c] + 4) % 10 == 0) {
      uVar1 = FUN_0040abe0(param_1);
      return uVar1 & 0xffffff00;
    }
  }
  param_1[0x5b] = 0;
  if (((*(int *)(param_2 + 0x10) == 6) && (0xe < param_1[0x5d])) &&
     (iVar2 = FUN_00409a80(), 1 < iVar2)) {
    iVar2 = FUN_00409a80();
    iVar2 = iVar2 + -1;
LAB_0040b283:
    FUN_00409b30(param_1,iVar2);
    uVar1 = (**(code **)(*param_1 + 0x148))();
    return uVar1 & 0xffffff00;
  }
  in_EAX = (**(code **)(*param_1 + 0x148))();
LAB_0040b2a7:
  return in_EAX & 0xffffff00;
}

