/* Tibere.exe 004950f2 FUN_004950f2 | reconstructed */

int __fastcall FUN_004950f2(short *param_1,uint param_2,int param_3,uint param_4,uint param_5)

{
  byte *pbVar1;
  byte bVar2;
  short sVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  byte *pbVar8;
  uint uVar9;
  bool bVar10;
  int local_24 [4];
  byte *local_14;
  int local_10;
  short *local_c;
  uint local_8;
  
  local_8 = param_2;
  pbVar1 = (byte *)(param_3 + param_4);
  local_10 = param_3;
  local_24[2] = 0x2c;
  local_24[3] = 0x2c;
  uVar7 = 0;
  pbVar8 = (byte *)(param_3 + 2);
  local_c = param_1;
  local_14 = pbVar1;
  if (param_5 != 0) {
    piVar5 = local_24;
    do {
      sVar3 = *(short *)pbVar8;
      *piVar5 = (int)sVar3;
      pbVar8 = pbVar8 + 2;
      if (local_8 < 2) goto LAB_004952c3;
      local_8 = local_8 - 2;
      *param_1 = sVar3;
      piVar5 = piVar5 + 1;
      param_1 = param_1 + 1;
      uVar7 = uVar7 + 1;
    } while (uVar7 < param_5);
  }
  param_4 = param_5 - 1;
  if (pbVar8 < pbVar1) {
    do {
      if (param_5 == 2) {
        param_4 = (uint)(param_4 == 0);
      }
      bVar2 = *pbVar8;
      pbVar8 = pbVar8 + 1;
      if ((bVar2 & 0x80) == 0) {
        piVar5 = local_24 + param_4 + 2;
        uVar7 = *(uint *)(&DAT_004b722c + *piVar5 * 4);
        uVar9 = uVar7 >> (*(byte *)(local_10 + 1) & 0x1f);
        if ((bVar2 & 1) != 0) {
          uVar9 = uVar9 + uVar7;
        }
        if ((bVar2 & 2) != 0) {
          uVar9 = uVar9 + (uVar7 >> 1);
        }
        if ((bVar2 & 4) != 0) {
          uVar9 = uVar9 + (uVar7 >> 2);
        }
        if ((bVar2 & 8) != 0) {
          uVar9 = uVar9 + (uVar7 >> 3);
        }
        if ((bVar2 & 0x10) != 0) {
          uVar9 = uVar9 + (uVar7 >> 4);
        }
        if ((bVar2 & 0x20) != 0) {
          uVar9 = uVar9 + (uVar7 >> 5);
        }
        if ((bVar2 & 0x40) == 0) {
          iVar6 = local_24[param_4] + uVar9;
          iVar4 = 0x7fff;
          if (0x7ffe < iVar6) goto LAB_00495284;
        }
        else {
          iVar6 = local_24[param_4] - uVar9;
          iVar4 = -0x8000;
          if (iVar6 < -0x7fff) {
LAB_00495284:
            iVar6 = iVar4;
          }
        }
        bVar10 = local_8 < 2;
        local_24[param_4] = iVar6;
        if (bVar10) break;
        local_8 = local_8 - 2;
        *param_1 = (short)iVar6;
        param_1 = param_1 + 1;
        *piVar5 = *piVar5 + *(int *)(&DAT_004b71ac + (bVar2 & 0x1f) * 4);
        if (*piVar5 < 0) {
          *piVar5 = 0;
        }
        else if (0x58 < *piVar5) {
          *piVar5 = 0x58;
        }
      }
      else {
        uVar7 = bVar2 & 0x7f;
        if ((bVar2 & 0x7f) == 0) {
          if (local_24[param_4 + 2] != 0) {
            local_24[param_4 + 2] = local_24[param_4 + 2] + -1;
          }
          if (local_8 < 2) break;
          *param_1 = (short)local_24[param_4];
          param_1 = param_1 + 1;
          local_8 = local_8 - 2;
        }
        else {
          if (uVar7 == 1) {
            local_24[param_4 + 2] = local_24[param_4 + 2] + 8;
            if (0x58 < local_24[param_4 + 2]) {
              local_24[param_4 + 2] = 0x58;
            }
          }
          else {
            if (uVar7 != 2) goto LAB_004952ba;
            piVar5 = local_24 + param_4 + 2;
            *piVar5 = *piVar5 + -8;
            if (*piVar5 < 0) {
              local_24[param_4 + 2] = 0;
            }
          }
          if (param_5 == 2) {
            param_4 = (uint)(param_4 == 0);
          }
        }
      }
LAB_004952ba:
    } while (pbVar8 < local_14);
  }
LAB_004952c3:
  return (int)param_1 - (int)local_c;
}

