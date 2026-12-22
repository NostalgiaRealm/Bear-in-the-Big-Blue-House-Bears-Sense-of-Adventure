/* Tibere.exe 0048568d FUN_0048568d | reconstructed */

void __fastcall
FUN_0048568d(int param_1,undefined1 *param_2,int param_3,int param_4,int param_5,int param_6,
            int param_7)

{
  byte *pbVar1;
  undefined4 *puVar2;
  byte bVar3;
  byte bVar4;
  int iVar5;
  byte bVar6;
  byte *pbVar7;
  uint uVar8;
  uint uVar9;
  int local_14;
  undefined4 *local_c;
  undefined4 *local_8;
  
  local_8 = *(undefined4 **)(param_1 + 8);
  pbVar7 = (byte *)(*(int *)(param_1 + 0x14) + (int)local_8);
  iVar5 = *(int *)(param_1 + 0x1c);
  local_c = (undefined4 *)param_2;
  if (0 < param_6) {
    local_14 = 0;
    do {
      local_c = (undefined4 *)param_2;
      if (iVar5 < 1) break;
      while( true ) {
        bVar3 = *pbVar7;
        pbVar1 = pbVar7 + 1;
        pbVar7 = pbVar7 + 2;
        if ((bVar3 == 0) && (*pbVar1 == 0)) break;
        local_8 = (undefined4 *)((int)local_8 + (uint)bVar3);
        param_2 = param_2 + (uint)*pbVar1 + (uint)bVar3;
      }
      param_2 = param_2 + param_3;
      iVar5 = iVar5 + -1;
      local_14 = local_14 + 1;
      local_c = (undefined4 *)param_2;
    } while (local_14 < param_6);
  }
  if (param_7 < iVar5) {
    local_14 = iVar5 - param_7;
    do {
      bVar3 = *pbVar7;
      bVar6 = pbVar7[1];
      param_6 = 0;
      param_7 = 0;
      pbVar7 = pbVar7 + 2;
      bVar4 = bVar3;
      if (0 < param_4) {
        do {
          if ((bVar3 == 0) && (bVar4 = 0, bVar6 == 0)) break;
          param_7 = param_7 + (uint)bVar3;
          iVar5 = param_6 + (uint)bVar3 + (uint)bVar6;
          param_6 = iVar5;
          if (param_4 < iVar5) {
            param_6 = iVar5 - (uint)bVar6;
            if (param_4 < param_6) {
              bVar3 = (char)param_6 - (char)param_4;
              param_7 = param_7 - (uint)bVar3;
            }
            else {
              param_6._0_1_ = (char)iVar5;
              bVar6 = (char)param_6 - (char)param_4;
              bVar3 = 0;
              param_6 = iVar5;
            }
            if (param_6 <= param_4) goto LAB_00485754;
          }
          else {
LAB_00485754:
            bVar3 = *pbVar7;
            bVar6 = pbVar7[1];
            pbVar7 = pbVar7 + 2;
          }
          bVar4 = bVar3;
        } while (param_6 < param_4);
      }
      local_c = (undefined4 *)((int)local_c + param_4);
      local_8 = (undefined4 *)((int)local_8 + param_7);
      param_6 = param_4;
      while ((bVar4 != 0 || (bVar6 != 0))) {
        param_7 = 0;
        uVar8 = (uint)bVar4;
        uVar9 = uVar8;
        if (*(int *)(param_1 + 0x18) - param_5 <= (int)(param_6 + uVar8)) {
          bVar4 = (*(char *)(param_1 + 0x18) - (char)param_5) - (char)param_6;
          uVar9 = (uint)bVar4;
          param_7 = uVar8 - uVar9;
        }
        iVar5 = param_6 + uVar9;
        if (6 < bVar4) {
          while (((uint)local_c & 3) != 0) {
            if (iVar5 <= *(int *)(param_1 + 0x18) - param_5) {
              *(undefined1 *)local_c = *(undefined1 *)local_8;
              local_c = (undefined4 *)((int)local_c + 1);
              local_8 = (undefined4 *)((int)local_8 + 1);
            }
            bVar4 = bVar4 - 1;
          }
          if (3 < bVar4) {
            uVar9 = (uint)(bVar4 >> 2);
            do {
              puVar2 = local_8 + 1;
              bVar4 = bVar4 - 4;
              *local_c = *local_8;
              local_c = local_c + 1;
              uVar9 = uVar9 - 1;
              local_8 = puVar2;
            } while (uVar9 != 0);
          }
        }
        if (bVar4 != 0) {
          uVar9 = (uint)bVar4;
          do {
            if (iVar5 <= *(int *)(param_1 + 0x18) - param_5) {
              *(undefined1 *)local_c = *(undefined1 *)local_8;
              local_c = (undefined4 *)((int)local_c + 1);
              local_8 = (undefined4 *)((int)local_8 + 1);
            }
            uVar9 = uVar9 - 1;
          } while (uVar9 != 0);
        }
        param_6 = iVar5 + (uint)bVar6;
        local_8 = (undefined4 *)((int)local_8 + param_7);
        local_c = (undefined4 *)((int)local_c + (uint)bVar6 + param_7);
        bVar4 = *pbVar7;
        bVar3 = bVar4;
        if (param_6 < *(int *)(param_1 + 0x18) - param_5) {
          bVar6 = pbVar7[1];
          pbVar7 = pbVar7 + 2;
        }
        else {
          while( true ) {
            pbVar1 = pbVar7 + 1;
            pbVar7 = pbVar7 + 2;
            if ((bVar3 == 0) && (bVar4 = 0, bVar6 = 0, *pbVar1 == 0)) break;
            local_c = (undefined4 *)((int)local_c + (uint)*pbVar1 + (uint)bVar3);
            local_8 = (undefined4 *)((int)local_8 + (uint)bVar3);
            bVar3 = *pbVar7;
          }
        }
      }
      local_c = (undefined4 *)((int)local_c + param_3);
      local_14 = local_14 + -1;
    } while (local_14 != 0);
  }
  return;
}

