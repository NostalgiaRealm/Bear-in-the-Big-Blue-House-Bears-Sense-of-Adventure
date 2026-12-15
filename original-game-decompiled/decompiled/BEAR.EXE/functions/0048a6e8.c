/* BEAR.EXE 0048a6e8 FUN_0048a6e8 | reconstructed */

void __fastcall
FUN_0048a6e8(int param_1,undefined1 *param_2,int param_3,int param_4,int param_5,int param_6,
            int param_7)

{
  byte *pbVar1;
  undefined4 *puVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte *pbVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int local_14;
  undefined4 *local_c;
  undefined4 *local_8;
  
  local_8 = *(undefined4 **)(param_1 + 8);
  iVar7 = 0;
  pbVar6 = (byte *)(*(int *)(param_1 + 0x14) + (int)local_8);
  local_14 = *(int *)(param_1 + 0x1c);
  local_c = (undefined4 *)param_2;
  if (0 < param_6) {
    do {
      if (local_14 < 1) break;
      while( true ) {
        bVar3 = *pbVar6;
        pbVar1 = pbVar6 + 1;
        pbVar6 = pbVar6 + 2;
        if ((bVar3 == 0) && (*pbVar1 == 0)) break;
        local_8 = (undefined4 *)((int)local_8 + (uint)bVar3);
        local_c = (undefined4 *)((int)local_c + (uint)*pbVar1 + (uint)bVar3);
      }
      local_c = (undefined4 *)((int)local_c + param_3);
      local_14 = local_14 + -1;
      iVar7 = iVar7 + 1;
    } while (iVar7 < param_6);
  }
  if (param_7 < local_14) {
    local_14 = local_14 - param_7;
    do {
      bVar3 = *pbVar6;
      bVar5 = pbVar6[1];
      pbVar6 = pbVar6 + 2;
      param_6 = 0;
      param_7 = 0;
      if (0 < param_4) {
        do {
          if ((bVar3 == 0) && (bVar5 == 0)) break;
          param_7 = param_7 + (uint)bVar3;
          iVar7 = param_6 + (uint)bVar5 + (uint)bVar3;
          param_6 = iVar7;
          if (param_4 < iVar7) {
            param_6 = iVar7 - (uint)bVar5;
            if (param_4 < param_6) {
              bVar3 = (char)param_6 - (char)param_4;
              param_7 = param_7 - (uint)bVar3;
            }
            else {
              param_6._0_1_ = (char)iVar7;
              bVar5 = (char)param_6 - (char)param_4;
              bVar3 = 0;
              param_6 = iVar7;
            }
          }
          if (param_6 <= param_4) {
            bVar3 = *pbVar6;
            bVar5 = pbVar6[1];
            pbVar6 = pbVar6 + 2;
          }
        } while (param_6 < param_4);
      }
      local_c = (undefined4 *)((int)local_c + param_4);
      local_8 = (undefined4 *)((int)local_8 + param_7);
      param_6 = param_4;
LAB_0048a7cf:
      if ((bVar3 != 0) || (bVar5 != 0)) {
        param_7 = 0;
        uVar8 = (uint)bVar3;
        uVar9 = uVar8;
        if (*(int *)(param_1 + 0x18) - param_5 <= (int)(param_6 + uVar8)) {
          bVar3 = (*(char *)(param_1 + 0x18) - (char)param_5) - (char)param_6;
          uVar9 = (uint)bVar3;
          param_7 = uVar8 - uVar9;
        }
        iVar7 = param_6 + uVar9;
        if (6 < bVar3) {
          while (((uint)local_c & 3) != 0) {
            if (iVar7 <= *(int *)(param_1 + 0x18) - param_5) {
              *(undefined1 *)local_c = *(undefined1 *)local_8;
              local_c = (undefined4 *)((int)local_c + 1);
              local_8 = (undefined4 *)((int)local_8 + 1);
            }
            bVar3 = bVar3 - 1;
          }
          if (3 < bVar3) {
            uVar9 = (uint)(bVar3 >> 2);
            do {
              puVar2 = local_8 + 1;
              bVar3 = bVar3 - 4;
              *local_c = *local_8;
              local_c = local_c + 1;
              uVar9 = uVar9 - 1;
              local_8 = puVar2;
            } while (uVar9 != 0);
          }
        }
        if (bVar3 != 0) {
          uVar9 = (uint)bVar3;
          do {
            if (iVar7 <= *(int *)(param_1 + 0x18) - param_5) {
              *(undefined1 *)local_c = *(undefined1 *)local_8;
              local_c = (undefined4 *)((int)local_c + 1);
              local_8 = (undefined4 *)((int)local_8 + 1);
            }
            uVar9 = uVar9 - 1;
          } while (uVar9 != 0);
        }
        param_6 = iVar7 + (uint)bVar5;
        local_8 = (undefined4 *)((int)local_8 + param_7);
        local_c = (undefined4 *)((int)local_c + param_7 + (uint)bVar5);
        bVar3 = *pbVar6;
        bVar4 = bVar3;
        if (*(int *)(param_1 + 0x18) - param_5 <= param_6) {
          do {
            pbVar1 = pbVar6 + 1;
            pbVar6 = pbVar6 + 2;
            if (bVar4 == 0) {
              bVar3 = 0;
              bVar5 = 0;
              if (*pbVar1 == 0) goto LAB_0048a7cf;
            }
            local_c = (undefined4 *)((int)local_c + (uint)*pbVar1 + (uint)bVar4);
            local_8 = (undefined4 *)((int)local_8 + (uint)bVar4);
            bVar4 = *pbVar6;
          } while( true );
        }
        bVar5 = pbVar6[1];
        pbVar6 = pbVar6 + 2;
        goto LAB_0048a7cf;
      }
      local_c = (undefined4 *)((int)local_c + param_3);
      local_14 = local_14 + -1;
    } while (local_14 != 0);
  }
  return;
}

