/* Tibere.exe 00494ed7 FUN_00494ed7 | reconstructed */

int __fastcall FUN_00494ed7(short *param_1,short *param_2,uint param_3,uint param_4,byte param_5)

{
  short sVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  byte bVar5;
  uint uVar6;
  int iVar7;
  byte *pbVar8;
  uint uVar9;
  uint uVar10;
  int aiStack_4c [6];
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
  pbVar8 = (byte *)(param_1 + 1);
  local_34 = param_1;
  local_c = pbVar8;
  aiStack_4c[4] = 0x2c;
  aiStack_4c[5] = 0x2c;
  local_2c = param_2;
  if (param_4 != 0) {
    piVar2 = aiStack_4c + 2;
    uVar6 = param_4;
    do {
      sVar1 = *param_2;
      *(short *)pbVar8 = sVar1;
      param_2 = param_2 + 1;
      *piVar2 = (int)sVar1;
      pbVar8 = pbVar8 + 2;
      piVar2 = piVar2 + 1;
      uVar6 = uVar6 - 1;
    } while (uVar6 != 0);
    local_c = pbVar8;
    local_2c = param_2;
  }
  local_10 = ((int)param_3 / 2 - (int)pbVar8) + (int)param_1;
  if (local_10 < 0) {
    local_10 = 0;
  }
  else {
  }
  uVar6 = param_3 >> 1;
  param_3 = param_4 - 1;
  if (param_4 < uVar6) {
    local_20 = (uint)param_5;
    local_28 = uVar6 - param_4;
    local_c = pbVar8;
    do {
      if (param_4 == 2) {
        param_3 = (uint)(param_3 == 0);
      }
      aiStack_4c[param_3] = (int)*local_2c;
      local_30 = aiStack_4c + param_3 + 2;
      iVar3 = aiStack_4c[param_3];
      local_2c = local_2c + 1;
      iVar7 = *local_30;
      local_14 = FUN_0049baa0(iVar3 - iVar7);
      if (iVar3 < iVar7) {
        local_1c = 0x40;
      }
      else {
        local_1c = 0;
      }
      iVar3 = aiStack_4c[param_3 + 4];
      piVar2 = aiStack_4c + param_3 + 4;
      uVar6 = *(uint *)(&DAT_004b722c + iVar3 * 4);
      if (local_14 < uVar6 >> ((byte)local_20 & 0x1f)) {
        if (iVar3 != 0) {
          *piVar2 = iVar3 + -1;
        }
        *pbVar8 = 0x80;
        pbVar8 = pbVar8 + 1;
        local_c = pbVar8;
      }
      else {
        for (; ((uVar6 * 2 < local_14 && (*piVar2 < 0x58)) && (local_10 != 0));
            local_10 = local_10 + -1) {
          iVar3 = *piVar2 + 8;
          *piVar2 = iVar3;
          if (0x58 < iVar3) {
            *piVar2 = 0x58;
          }
          uVar6 = *(uint *)(&DAT_004b722c + *piVar2 * 4);
          *pbVar8 = 0x81;
          pbVar8 = pbVar8 + 1;
          local_c = pbVar8;
        }
        uVar10 = uVar6 >> (local_6._1_1_ & 0x1f);
        uVar9 = 1 << ((char)local_20 - 2U & 0x1f);
        uVar4 = 0;
        _param_5 = 0;
        local_18 = 1;
        local_24 = 0x20;
        if (uVar9 < 0x21) {
          local_24 = uVar9;
        }
        while( true ) {
          if (_param_5 + uVar6 <= local_14) {
            uVar4 = uVar4 | local_18;
            _param_5 = _param_5 + uVar6;
          }
          if (local_18 == local_24) break;
          uVar6 = uVar6 >> 1;
          local_18 = local_18 << 1;
        }
        iVar3 = _param_5 + uVar10;
        if (local_1c == 0) {
          iVar3 = *local_30 + iVar3;
          iVar7 = 0x7fff;
          if (0x7fff < iVar3) goto LAB_00495093;
        }
        else {
          iVar3 = *local_30 - iVar3;
          iVar7 = -0x8000;
          if (iVar3 < -0x8000) {
LAB_00495093:
            iVar3 = iVar7;
          }
        }
        bVar5 = (byte)uVar4 | (byte)local_1c;
        *local_30 = iVar3;
        *local_c = bVar5;
        pbVar8 = local_c + 1;
        *piVar2 = *piVar2 + *(int *)(&DAT_004b71ac + (uVar4 & 0x1f) * 4);
        local_c = pbVar8;
        if (*piVar2 < 0) {
          *piVar2 = 0;
        }
        else if (0x58 < *piVar2) {
          *piVar2 = 0x58;
        }
      }
      local_28 = local_28 + -1;
    } while (local_28 != 0);
  }
  return (int)pbVar8 - (int)local_34;
}

