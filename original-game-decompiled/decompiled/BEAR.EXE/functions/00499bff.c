/* BEAR.EXE 00499bff FUN_00499bff | reconstructed */

int __fastcall FUN_00499bff(undefined2 *param_1,uint param_2,int param_3,uint param_4,uint param_5)

{
  byte *pbVar1;
  byte bVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  byte *pbVar8;
  bool bVar9;
  int local_24 [4];
  byte *local_14;
  int local_10;
  undefined2 *local_c;
  uint local_8;
  
  local_8 = param_2;
  pbVar1 = (byte *)(param_4 + param_3);
  local_10 = param_3;
  local_24[2] = 0x2c;
  local_24[3] = 0x2c;
  uVar6 = 0;
  pbVar8 = (byte *)(param_3 + 2);
  local_c = param_1;
  local_14 = pbVar1;
  if (param_5 != 0) {
    piVar4 = local_24;
    do {
      *piVar4 = (int)*(short *)pbVar8;
      pbVar8 = pbVar8 + 2;
      if (local_8 < 2) goto LAB_00499ddb;
      local_8 = local_8 - 2;
      *param_1 = (short)*piVar4;
      param_1 = param_1 + 1;
      uVar6 = uVar6 + 1;
      piVar4 = piVar4 + 1;
    } while (uVar6 < param_5);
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
        piVar4 = local_24 + param_4 + 2;
        uVar6 = *(uint *)(&DAT_004bd288 + *piVar4 * 4);
        uVar7 = uVar6 >> (*(byte *)(local_10 + 1) & 0x1f);
        if ((bVar2 & 1) != 0) {
          uVar7 = uVar7 + uVar6;
        }
        if ((bVar2 & 2) != 0) {
          uVar7 = uVar7 + (uVar6 >> 1);
        }
        if ((bVar2 & 4) != 0) {
          uVar7 = uVar7 + (uVar6 >> 2);
        }
        if ((bVar2 & 8) != 0) {
          uVar7 = uVar7 + (uVar6 >> 3);
        }
        if ((bVar2 & 0x10) != 0) {
          uVar7 = uVar7 + (uVar6 >> 4);
        }
        if ((bVar2 & 0x20) != 0) {
          uVar7 = uVar7 + (uVar6 >> 5);
        }
        if ((bVar2 & 0x40) == 0) {
          iVar5 = local_24[param_4] + uVar7;
          iVar3 = 0x7fff;
          if (0x7ffe < iVar5) goto LAB_00499d99;
        }
        else {
          iVar5 = local_24[param_4] - uVar7;
          iVar3 = -0x8000;
          if (iVar5 < -0x7fff) {
LAB_00499d99:
            iVar5 = iVar3;
          }
        }
        bVar9 = local_8 < 2;
        local_24[param_4] = iVar5;
        if (bVar9) break;
        local_8 = local_8 - 2;
        *param_1 = (short)local_24[param_4];
        param_1 = param_1 + 1;
        *piVar4 = *piVar4 + *(int *)(&DAT_004bd208 + (bVar2 & 0x1f) * 4);
        if (*piVar4 < 0) {
          *piVar4 = 0;
        }
        else if (0x58 < *piVar4) {
          *piVar4 = 0x58;
        }
      }
      else {
        uVar6 = bVar2 & 0x7f;
        bVar9 = true;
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
          if (uVar6 == 1) {
            local_24[param_4 + 2] = local_24[param_4 + 2] + 8;
            if (0x58 < local_24[param_4 + 2]) {
              local_24[param_4 + 2] = 0x58;
            }
          }
          else {
            if (uVar6 != 2) goto LAB_00499cf5;
            piVar4 = local_24 + param_4 + 2;
            *piVar4 = *piVar4 + -8;
            if (*piVar4 < 0) {
              local_24[param_4 + 2] = 0;
            }
          }
          bVar9 = false;
        }
LAB_00499cf5:
        if ((!bVar9) && (param_5 == 2)) {
          param_4 = (uint)(param_4 == 0);
        }
      }
    } while (pbVar8 < local_14);
  }
LAB_00499ddb:
  return (int)param_1 - (int)local_c;
}

