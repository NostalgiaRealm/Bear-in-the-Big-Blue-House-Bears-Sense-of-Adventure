/* BEAR.EXE 00492ca8 FUN_00492ca8 | reconstructed */

undefined4
FUN_00492ca8(int param_1,int param_2,int param_3,int *param_4,uint param_5,uint param_6,int param_7,
            uint *param_8,int param_9)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  int *local_28;
  int *local_24;
  byte *local_20;
  int *local_1c;
  uint *local_18;
  int *local_14;
  int local_10;
  uint local_c;
  int local_8;
  
  uVar1 = param_6;
  if ((param_1 == 0 || param_4 == (int *)0x0) || param_8 == (uint *)0x0) {
    FUN_00496897(0x57);
  }
  else if ((DAT_004d2c24 != 0) && (DAT_004d2c34 != 0)) {
    if (param_9 < 0) {
      param_9 = FUN_00494b8f(param_8);
    }
    local_30 = *param_4;
    local_38 = local_30;
    if (local_30 < 1) {
      local_38 = 0;
    }
    local_10 = param_4[1];
    local_34 = local_10;
    if (local_10 < 1) {
      local_34 = 0;
    }
    iVar5 = param_4[2];
    iVar4 = iVar5;
    if (DAT_004cb2e8 <= iVar5) {
      iVar4 = DAT_004cb2e8;
    }
    if ((local_30 <= iVar4) && (local_30 = iVar5, DAT_004cb2e8 <= iVar5)) {
      local_30 = DAT_004cb2e8;
    }
    iVar5 = param_4[3];
    iVar4 = iVar5;
    if (DAT_004cb2ec <= iVar5) {
      iVar4 = DAT_004cb2ec;
    }
    local_2c = local_10;
    if ((local_10 <= iVar4) && (local_2c = iVar5, DAT_004cb2ec <= iVar5)) {
      local_2c = DAT_004cb2ec;
    }
    iVar5 = param_2;
    if (DAT_004cb2e8 <= param_2) {
      iVar5 = DAT_004cb2e8;
    }
    if (iVar5 < local_38) {
      param_2 = local_38;
    }
    else if (DAT_004cb2e8 <= param_2) {
      param_2 = DAT_004cb2e8;
    }
    iVar5 = param_3;
    if (DAT_004cb2ec <= param_3) {
      iVar5 = DAT_004cb2ec;
    }
    iVar4 = local_34;
    if ((iVar5 < local_34) || (iVar4 = DAT_004cb2ec, DAT_004cb2ec <= param_3)) {
      param_3 = iVar4;
    }
    if (param_6 == param_7) {
      if (param_6 != 0) {
        if (param_6 != 1) {
          param_5 = ((param_6 != 2) - 1 & 0xffffff01) + 0x10000ff;
        }
        uVar2 = FUN_00493584(param_1,local_38,local_30,local_34,local_2c,param_5);
        return uVar2;
      }
    }
    else {
      local_c = FUN_00492a3f(param_5);
      param_6 = 0;
      if (uVar1 == 0) {
        if (param_7 == 1) {
          param_6 = 0xe20746;
        }
        else if (param_7 == 2) {
          param_6 = 0x220326;
        }
        else if (param_7 == 3) {
          param_6 = 0xee0086;
        }
      }
      else if (uVar1 == 1) {
        if (param_7 == 0) {
          param_6 = 0xb8074a;
        }
        else if (param_7 == 2) {
          param_6 = 0x30032a;
        }
        else if (param_7 == 3) {
          param_6 = 0xfc008a;
        }
      }
      else if (uVar1 == 2) {
        if (param_7 == 0) {
          param_6 = 0x8800c6;
        }
        else if (param_7 == 1) {
          param_6 = 0xc000ca;
        }
        else if (param_7 == 3) {
          param_6 = 0xcc0020;
        }
      }
      else if (uVar1 == 3) {
        if (param_7 == 0) {
          param_6 = 0xbb0226;
        }
        else if (param_7 == 1) {
          param_6 = 0xf3022a;
        }
        else if (param_7 == 2) {
          param_6 = 0x330008;
        }
      }
      if (param_6 == 0) {
        return 0;
      }
      local_8 = DAT_004d2c34;
      iVar5 = param_2;
      if (param_9 != 0) {
        local_18 = (uint *)(DAT_004d2c34 + 0x1c);
        local_20 = (byte *)(DAT_004d2c34 + 0x20);
        local_14 = (int *)(DAT_004d2c34 + 0x10);
        local_10 = local_2c - param_3;
        local_1c = (int *)(DAT_004d2c34 + 0x14);
        local_24 = (int *)(DAT_004d2c34 + 0x18);
        local_28 = (int *)(DAT_004d2c34 + 0xc);
        do {
          iVar4 = *local_14;
          local_3c = *local_1c;
          local_48 = ((uint)(byte)*param_8 & *local_18) * iVar4;
          local_44 = (uint)(byte)((byte)*param_8 >> (*local_20 & 0x1f)) * local_3c;
          local_40 = local_30 - iVar5;
          if (iVar4 <= local_30 - iVar5) {
            local_40 = iVar4;
          }
          local_40 = local_48 + local_40;
          if (local_10 < local_3c) {
            local_3c = local_10;
          }
          local_3c = local_44 + local_3c;
          FUN_0049294f(param_1,iVar5,param_3,*local_28,&local_48,*local_24,0x7fff,param_5,param_6);
          iVar5 = iVar5 + *(int *)(local_8 + 0x24 + (uint)(byte)*param_8 * 8);
          param_8 = (uint *)((int)param_8 + 1);
          param_9 = param_9 + -1;
        } while (param_9 != 0);
      }
      if (DAT_004cb2e8 + -1 <= iVar5) {
        iVar5 = DAT_004cb2e8 + -1;
      }
      if (param_7 != 0) {
        if (param_7 == 1) {
          param_6 = 0xf00021;
        }
        else if (param_7 == 2) {
          param_6 = 0x42;
        }
        else if (param_7 == 3) {
          param_6 = 0xff0062;
        }
        iVar4 = *param_4;
        if (iVar4 < param_2) {
          iVar3 = param_4[3] - param_3;
          if (*(int *)(local_8 + 0x14) < param_4[3] - param_3) {
            iVar3 = *(int *)(local_8 + 0x14);
          }
          FUN_0048f1bd(*(int *)(DAT_004d2c24 + param_3 * 4) + param_1 + iVar4,0,
                       (_RTL_CRITICAL_SECTION *)(param_2 - iVar4),iVar3,DAT_004cb2e0,0,local_c,
                       param_6);
        }
        if (iVar5 < param_4[2]) {
          iVar4 = param_4[3] - param_3;
          if (*(int *)(local_8 + 0x14) < param_4[3] - param_3) {
            iVar4 = *(int *)(local_8 + 0x14);
          }
          FUN_0048f1bd(*(int *)(DAT_004d2c24 + param_3 * 4) + iVar5 + param_1,0,
                       (_RTL_CRITICAL_SECTION *)(param_4[2] - iVar5),iVar4,DAT_004cb2e0,0,local_c,
                       param_6);
        }
        iVar5 = param_4[1];
        if (iVar5 < param_3) {
          FUN_0048f1bd(*(int *)(DAT_004d2c24 + iVar5 * 4) + param_1 + *param_4,0,
                       (_RTL_CRITICAL_SECTION *)(param_4[2] - *param_4),param_3 - iVar5,DAT_004cb2e0
                       ,0,local_c,param_6);
        }
        iVar5 = param_3 + *(int *)(local_8 + 0x14);
        if (iVar5 < param_4[3]) {
          FUN_0048f1bd(*(int *)(DAT_004d2c24 + iVar5 * 4) + param_1 + *param_4,0,
                       (_RTL_CRITICAL_SECTION *)(param_4[2] - *param_4),
                       (param_4[3] - param_3) - *(int *)(local_8 + 0x14),DAT_004cb2e0,0,local_c,
                       param_6);
        }
      }
    }
    return 1;
  }
  return 0;
}

