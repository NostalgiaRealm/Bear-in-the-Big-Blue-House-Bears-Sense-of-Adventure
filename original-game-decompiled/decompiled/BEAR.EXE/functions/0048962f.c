/* BEAR.EXE 0048962f FUN_0048962f | reconstructed */

void __fastcall
FUN_0048962f(void *param_1,uint param_2,uint param_3,uint param_4,int *param_5,int param_6,
            int param_7)

{
  uint *puVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  int **ppiVar9;
  int *piVar10;
  int *piVar11;
  int local_9c [10];
  int local_74 [7];
  int local_58;
  int local_54;
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  uint local_24;
  uint local_20;
  uint local_1c;
  uint local_18;
  int *local_14 [2];
  void *local_c;
  int *local_8;
  
  piVar8 = param_5;
  local_20 = param_4;
  uVar6 = param_4;
  local_c = param_1;
  if (param_2 < param_3) {
    param_5 = (int *)(param_2 * 0x1c);
    param_4 = param_2;
    do {
      piVar10 = (int *)((int)param_5 + *(int *)((int)local_c + 4));
      if ((((*piVar8 < piVar10[2]) && (piVar8[1] < piVar10[3])) && (*piVar10 < piVar8[2])) &&
         (piVar10[1] < piVar8[3])) {
        iVar5 = _memcmp(piVar8,piVar10,0x10);
        if (iVar5 != 0) {
          local_8 = (int *)(uint)(*piVar8 < *piVar10);
          local_14[0] = piVar8;
          local_18 = (uint)(piVar8[1] < piVar10[1]);
          local_14[1] = piVar10;
          local_1c = (uint)(piVar10[2] < piVar8[2]);
          local_24 = (uint)(piVar8[2] < piVar10[2]);
          piVar11 = local_14[piVar10[1] < piVar8[1]];
          piVar2 = local_14[piVar10[3] < piVar8[3]];
          local_74[0] = *piVar11;
          local_74[1] = piVar11[1];
          local_74[2] = piVar11[2];
          piVar11 = local_14[local_18];
          piVar3 = local_14[piVar8[3] < piVar10[3]];
          local_74[3] = piVar11[1];
          local_74[4] = *piVar3;
          local_74[5] = piVar2[3];
          local_74[6] = piVar3[2];
          local_58 = piVar3[3];
          local_54 = *local_14[*piVar10 < *piVar8];
          local_50 = piVar11[1];
          local_4c = *local_14[(int)local_8];
          local_48 = piVar2[3];
          local_44 = local_14[local_1c][2];
          local_40 = piVar11[1];
          local_3c = local_14[local_24][2];
          local_38 = piVar2[3];
          local_34 = *local_14[(int)local_8];
          local_30 = piVar11[1];
          local_2c = local_14[local_1c][2];
          local_28 = piVar2[3];
          piVar10 = local_9c;
          piVar8 = local_74;
          local_8 = (int *)0x5;
          do {
            if ((*piVar8 < piVar8[2]) && (piVar8[1] < piVar8[3])) {
              ppiVar9 = local_14;
              param_5 = (int *)0x2;
              piVar11 = piVar10;
              do {
                piVar2 = *ppiVar9;
                if (((*piVar8 < piVar2[2]) && (piVar8[1] < piVar2[3])) &&
                   ((*piVar2 < piVar8[2] && (piVar2[1] < piVar8[3])))) {
                  iVar5 = 1;
                }
                else {
                  iVar5 = 0;
                }
                *piVar11 = iVar5;
                ppiVar9 = ppiVar9 + 1;
                piVar11 = piVar11 + 1;
                param_5 = (int *)((int)param_5 + -1);
              } while (param_5 != (int *)0x0);
            }
            else {
              piVar10[1] = 0;
              *piVar10 = 0;
            }
            piVar8 = piVar8 + 4;
            piVar10 = piVar10 + 2;
            local_8 = (int *)((int)local_8 + -1);
          } while (local_8 != (int *)0x0);
          param_5 = local_74;
          piVar8 = local_9c;
          local_8 = piVar8;
          local_18 = 5;
          do {
            iVar5 = *piVar8;
            local_8 = piVar8;
            if (iVar5 != 0) {
              if ((local_20 == 0) && (piVar8[1] == 0)) {
                uVar6 = 0;
              }
              else {
                uVar6 = 1;
              }
              FUN_0048962f(local_c,param_4 + 1,param_3,uVar6,param_5,param_6,param_7);
            }
            if (piVar8[1] != 0) {
              iVar7 = param_4 * 0x1c + *(int *)((int)local_c + 4);
              iVar4 = *(int *)(iVar7 + 0x14);
              local_24 = *(uint *)(iVar7 + 0x10);
              local_1c = -(uint)(iVar5 != 0) & 2 | *(uint *)(iVar7 + 0x18) & 0xfffffffc;
              piVar8 = (int *)FUN_00489609(local_c);
              *piVar8 = *param_5;
              piVar8[1] = param_5[1];
              piVar8[2] = param_5[2];
              piVar8[3] = param_5[3];
              piVar8[4] = local_24;
              piVar8[5] = iVar4;
              piVar8[6] = local_1c;
              piVar8 = local_8;
            }
            param_5 = param_5 + 4;
            piVar8 = piVar8 + 2;
            local_18 = local_18 + -1;
            local_8 = piVar8;
          } while (local_18 != 0);
          FUN_0048991b((int)local_c,param_4);
          return;
        }
        local_20 = 1;
        puVar1 = (uint *)((int)param_5 + *(int *)((int)local_c + 4) + 0x18);
        *puVar1 = *puVar1 | 2;
        uVar6 = 1;
      }
      param_4 = param_4 + 1;
      param_5 = param_5 + 7;
    } while (param_4 < param_3);
  }
  piVar10 = (int *)FUN_00489609(local_c);
  *piVar10 = *piVar8;
  piVar10[1] = piVar8[1];
  piVar10[2] = piVar8[2];
  piVar10[3] = piVar8[3];
  piVar10[4] = param_6;
  piVar10[5] = param_7;
  piVar10[6] = -(uint)(uVar6 != 0) & 2 | 1;
  return;
}

