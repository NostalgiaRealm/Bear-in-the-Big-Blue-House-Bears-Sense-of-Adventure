/* Tibere.exe 0040a760 FUN_0040a760 | reconstructed */

uint __thiscall FUN_0040a760(int *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  bool bVar3;
  
  uVar1 = *(uint *)(param_2 + 0x10);
  if ((int)uVar1 < 0) {
    if ((int *)param_1[0x4f] != (int *)0x0) {
      (**(code **)(*(int *)param_1[0x4f] + 0xa0))();
    }
    uVar1 = FUN_00409b10(param_1,-1 - uVar1);
    return uVar1 & 0xffffff00;
  }
  if (uVar1 == 1) {
    if ((int *)param_1[0x4c] != (int *)0x0) {
      (**(code **)(*(int *)param_1[0x4c] + 0xa0))();
    }
    FUN_00409660(param_1);
LAB_0040a7b7:
    param_1[0x5b] = 0;
  }
  else {
    if (uVar1 == 3) {
      uVar1 = FUN_00409dd0((int)param_1);
      return uVar1 & 0xffffff00;
    }
    if (uVar1 == 4) {
      uVar1 = FUN_00409f70(param_1);
      return uVar1 & 0xffffff00;
    }
    if (uVar1 != 6) {
      if (uVar1 != 5) {
        if (uVar1 == 7) {
          if ((int *)param_1[0x4c] != (int *)0x0) {
            uVar1 = (**(code **)(*(int *)param_1[0x4c] + 0xa0))();
          }
          if ((int *)param_1[0x2f] != (int *)0x0) {
            uVar1 = (**(code **)(*(int *)param_1[0x2f] + 0x158))(s_Close_004c13c0,param_1[1],9);
          }
          if ((int *)param_1[0x30] != (int *)0x0) {
            uVar1 = (**(code **)(*(int *)param_1[0x30] + 0x15c))(s_Close_004c13c0);
            return uVar1 & 0xffffff00;
          }
          goto LAB_0040a7c7;
        }
        if (uVar1 != 8) {
          if (uVar1 == 9) {
            FUN_00409660(param_1);
            param_1[0x5b] = 0;
            uVar1 = (**(code **)(*param_1 + 0x148))();
            return uVar1 & 0xffffff00;
          }
          if (uVar1 == 2) {
            uVar1 = FUN_00409e90(param_1);
            return uVar1 & 0xffffff00;
          }
          if (uVar1 == 0xd) {
            iVar2 = FUN_00409200();
            uVar1 = FUN_004092a0(param_1,iVar2 % 3 + 1);
            return uVar1 & 0xffffff00;
          }
          if (uVar1 == 10) {
            uVar1 = FUN_004092a0(param_1,1);
            return uVar1 & 0xffffff00;
          }
          if (uVar1 == 0xb) {
            uVar1 = FUN_004092a0(param_1,2);
            return uVar1 & 0xffffff00;
          }
          if (uVar1 == 0xc) {
            uVar1 = FUN_004092a0(param_1,3);
            return uVar1 & 0xffffff00;
          }
          goto LAB_0040a7c7;
        }
        if ((int *)param_1[0x4c] != (int *)0x0) {
          (**(code **)(*(int *)param_1[0x4c] + 0xa0))();
        }
        if ((int *)param_1[0x2f] != (int *)0x0) {
          (**(code **)(*(int *)param_1[0x2f] + 0x15c))(s_Close_004c13c0);
        }
        if ((int *)param_1[0x30] != (int *)0x0) {
          (**(code **)(*(int *)param_1[0x30] + 0x15c))(s_Close_004c13c0);
        }
        goto LAB_0040a7b7;
      }
      uVar1 = param_1[0x5c] & 0x80000007;
      bVar3 = uVar1 == 0;
      if ((int)uVar1 < 0) {
        bVar3 = (uVar1 - 1 | 0xfffffff8) == 0xffffffff;
      }
      if (bVar3) {
        iVar2 = FUN_00409200();
        if (iVar2 != 3) {
          FUN_004091c0();
        }
        iVar2 = FUN_004091b0();
        if (iVar2 != 5) {
          uVar1 = FUN_0040a4d0(param_1);
          return uVar1 & 0xffffff00;
        }
        iVar2 = FUN_00409200();
        FUN_004092a0(param_1,iVar2 + 1);
        uVar1 = (**(code **)(*param_1 + 0x148))();
        return uVar1 & 0xffffff00;
      }
      if ((param_1[0x5c] + 4) % 10 == 0) {
        uVar1 = FUN_0040a360(param_1);
        return uVar1 & 0xffffff00;
      }
    }
    param_1[0x5b] = 0;
    if (((*(int *)(param_2 + 0x10) == 6) && (0xe < param_1[0x5d])) &&
       (iVar2 = FUN_00409200(), 1 < iVar2)) {
      iVar2 = FUN_00409200();
      FUN_004092a0(param_1,iVar2 + -1);
      uVar1 = (**(code **)(*param_1 + 0x148))();
      return uVar1 & 0xffffff00;
    }
  }
  uVar1 = (**(code **)(*param_1 + 0x148))();
LAB_0040a7c7:
  return uVar1 & 0xffffff00;
}

