/* BEAR.EXE 004999e1 FUN_004999e1 | reconstructed */

int __fastcall FUN_004999e1(short *param_1,short *param_2,uint param_3,uint param_4,byte param_5)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  byte bVar4;
  uint uVar5;
  int iVar6;
  byte *pbVar7;
  uint uVar8;
  uint uVar9;
  int aiStack_4c [2];
  int local_44 [4];
  short *local_34;
  int *local_30;
  short *local_2c;
  int local_28;
  uint local_24;
  uint local_20;
  int local_1c;
  uint local_18;
  uint local_14;
  int local_10;
  byte *local_c;
  undefined2 local_6;
  
  local_6 = (ushort)(byte)(param_5 - 1) << 8;
  *param_1 = local_6;
  pbVar7 = (byte *)(param_1 + 1);
  local_34 = param_1;
  local_c = pbVar7;
  local_44[2] = 0x2c;
  local_44[3] = 0x2c;
  local_2c = param_2;
  if (param_4 != 0) {
    piVar1 = local_44;
    uVar5 = param_4;
    do {
      *piVar1 = (int)*param_2;
      *(short *)pbVar7 = (short)*piVar1;
      param_2 = param_2 + 1;
      pbVar7 = pbVar7 + 2;
      piVar1 = piVar1 + 1;
      uVar5 = uVar5 - 1;
    } while (uVar5 != 0);
    local_c = pbVar7;
    local_2c = param_2;
  }
  local_10 = ((int)param_3 / 2 - (int)pbVar7) + (int)param_1;
  if (local_10 < 0) {
    local_10 = 0;
  }
  else {
  }
  uVar5 = param_3 >> 1;
  param_3 = param_4 - 1;
  if (param_4 < uVar5) {
    local_20 = (uint)param_5;
    local_28 = uVar5 - param_4;
    local_c = pbVar7;
    do {
      if (param_4 == 2) {
        param_3 = (uint)(param_3 == 0);
      }
      aiStack_4c[param_3] = (int)*local_2c;
      local_30 = local_44 + param_3;
      iVar2 = aiStack_4c[param_3];
      local_2c = local_2c + 1;
      iVar6 = *local_30;
      local_14 = FUN_004a05e0(iVar2 - iVar6);
      if (iVar2 < iVar6) {
        local_1c = 0x40;
      }
      else {
        local_1c = 0;
      }
      iVar2 = local_44[param_3 + 2];
      piVar1 = local_44 + param_3 + 2;
      uVar5 = *(uint *)(&DAT_004bd288 + iVar2 * 4);
      if (local_14 < uVar5 >> ((byte)local_20 & 0x1f)) {
        if (iVar2 != 0) {
          *piVar1 = iVar2 + -1;
        }
        *pbVar7 = 0x80;
        pbVar7 = pbVar7 + 1;
        local_c = pbVar7;
      }
      else {
        for (; ((uVar5 * 2 < local_14 && (*piVar1 < 0x58)) && (local_10 != 0));
            local_10 = local_10 + -1) {
          iVar2 = *piVar1 + 8;
          *piVar1 = iVar2;
          if (0x58 < iVar2) {
            *piVar1 = 0x58;
          }
          uVar5 = *(uint *)(&DAT_004bd288 + *piVar1 * 4);
          *pbVar7 = 0x81;
          pbVar7 = pbVar7 + 1;
          local_c = pbVar7;
        }
        uVar9 = uVar5 >> (local_6._1_1_ & 0x1f);
        uVar8 = 1 << ((char)local_20 - 2U & 0x1f);
        uVar3 = 0;
        _param_5 = 0;
        local_18 = 1;
        local_24 = 0x20;
        if (uVar8 < 0x21) {
          local_24 = uVar8;
        }
        while( true ) {
          if (_param_5 + uVar5 <= local_14) {
            uVar3 = uVar3 | local_18;
            _param_5 = _param_5 + uVar5;
          }
          if (local_18 == local_24) break;
          uVar5 = uVar5 >> 1;
          local_18 = local_18 << 1;
        }
        iVar2 = _param_5 + uVar9;
        if (local_1c == 0) {
          iVar2 = *local_30 + iVar2;
          iVar6 = 0x7fff;
          if (0x7fff < iVar2) goto LAB_00499ba0;
        }
        else {
          iVar2 = *local_30 - iVar2;
          iVar6 = -0x8000;
          if (iVar2 < -0x8000) {
LAB_00499ba0:
            iVar2 = iVar6;
          }
        }
        bVar4 = (byte)uVar3 | (byte)local_1c;
        *local_30 = iVar2;
        *local_c = bVar4;
        pbVar7 = local_c + 1;
        *piVar1 = *piVar1 + *(int *)(&DAT_004bd208 + (uVar3 & 0x1f) * 4);
        local_c = pbVar7;
        if (*piVar1 < 0) {
          *piVar1 = 0;
        }
        else if (0x58 < *piVar1) {
          *piVar1 = 0x58;
        }
      }
      local_28 = local_28 + -1;
    } while (local_28 != 0);
  }
  return (int)pbVar7 - (int)local_34;
}

