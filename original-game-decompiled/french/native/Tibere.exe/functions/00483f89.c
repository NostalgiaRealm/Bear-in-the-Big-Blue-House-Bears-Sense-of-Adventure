/* Tibere.exe 00483f89 FUN_00483f89 | reconstructed */

void __fastcall
FUN_00483f89(void *param_1,uint param_2,uint param_3,uint param_4,int *param_5,int param_6,
            int param_7)

{
  uint *puVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  int **ppiVar8;
  int *piVar9;
  int *piVar10;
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
  
  piVar7 = param_5;
  local_20 = param_4;
  uVar5 = param_4;
  local_c = param_1;
  if (param_2 < param_3) {
    param_5 = (int *)(param_2 * 0x1c);
    param_4 = param_2;
    do {
      piVar9 = (int *)((int)param_5 + *(int *)((int)local_c + 4));
      if ((((*piVar7 < piVar9[2]) && (piVar7[1] < piVar9[3])) && (*piVar9 < piVar7[2])) &&
         (piVar9[1] < piVar7[3])) {
        iVar4 = _memcmp(piVar7,piVar9,0x10);
        if (iVar4 != 0) {
          local_8 = (int *)(uint)(*piVar7 < *piVar9);
          local_14[0] = piVar7;
          local_18 = (uint)(piVar7[1] < piVar9[1]);
          local_14[1] = piVar9;
          local_1c = (uint)(piVar9[2] < piVar7[2]);
          local_24 = (uint)(piVar7[2] < piVar9[2]);
          piVar10 = local_14[piVar9[1] < piVar7[1]];
          piVar2 = local_14[piVar9[3] < piVar7[3]];
          local_74[0] = *piVar10;
          local_74[1] = piVar10[1];
          local_74[2] = piVar10[2];
          piVar10 = local_14[local_18];
          piVar3 = local_14[piVar7[3] < piVar9[3]];
          local_74[3] = piVar10[1];
          local_74[4] = *piVar3;
          local_74[5] = piVar2[3];
          local_74[6] = piVar3[2];
          local_58 = piVar3[3];
          local_54 = *local_14[*piVar9 < *piVar7];
          local_50 = piVar10[1];
          local_4c = *local_14[(int)local_8];
          local_48 = piVar2[3];
          local_44 = local_14[local_1c][2];
          local_40 = piVar10[1];
          local_3c = local_14[local_24][2];
          local_38 = piVar2[3];
          local_34 = *local_14[(int)local_8];
          local_30 = piVar10[1];
          local_2c = local_14[local_1c][2];
          local_28 = piVar2[3];
          piVar9 = local_9c;
          piVar7 = local_74;
          local_8 = (int *)0x5;
          do {
            if ((*piVar7 < piVar7[2]) && (piVar7[1] < piVar7[3])) {
              ppiVar8 = local_14;
              param_5 = (int *)0x2;
              piVar10 = piVar9;
              do {
                piVar2 = *ppiVar8;
                if (((*piVar7 < piVar2[2]) && (piVar7[1] < piVar2[3])) &&
                   ((*piVar2 < piVar7[2] && (piVar2[1] < piVar7[3])))) {
                  iVar4 = 1;
                }
                else {
                  iVar4 = 0;
                }
                *piVar10 = iVar4;
                ppiVar8 = ppiVar8 + 1;
                piVar10 = piVar10 + 1;
                param_5 = (int *)((int)param_5 + -1);
              } while (param_5 != (int *)0x0);
            }
            else {
              piVar9[1] = 0;
              *piVar9 = 0;
            }
            piVar7 = piVar7 + 4;
            piVar9 = piVar9 + 2;
            local_8 = (int *)((int)local_8 + -1);
          } while (local_8 != (int *)0x0);
          param_5 = local_74;
          piVar7 = local_9c;
          local_8 = piVar7;
          local_18 = 5;
          do {
            iVar4 = *piVar7;
            local_8 = piVar7;
            if (iVar4 != 0) {
              if ((local_20 == 0) && (piVar7[1] == 0)) {
                uVar5 = 0;
              }
              else {
                uVar5 = 1;
              }
              FUN_00483f89(local_c,param_4 + 1,param_3,uVar5,param_5,param_6,param_7);
            }
            if (piVar7[1] != 0) {
              iVar6 = param_4 * 0x1c + *(int *)((int)local_c + 4);
              uVar5 = *(uint *)(iVar6 + 0x18);
              local_1c = *(uint *)(iVar6 + 0x14);
              local_24 = *(uint *)(iVar6 + 0x10);
              piVar7 = (int *)FUN_004849f4(local_c);
              *piVar7 = *param_5;
              piVar7[1] = param_5[1];
              piVar7[2] = param_5[2];
              piVar7[3] = param_5[3];
              piVar7[4] = local_24;
              piVar7[6] = uVar5 & 0xfffffffc | -(uint)(iVar4 != 0) & 2;
              piVar7[5] = local_1c;
              piVar7 = local_8;
            }
            param_5 = param_5 + 4;
            piVar7 = piVar7 + 2;
            local_18 = local_18 + -1;
            local_8 = piVar7;
          } while (local_18 != 0);
          FUN_00484275((int)local_c,param_4);
          return;
        }
        local_20 = 1;
        puVar1 = (uint *)((int)param_5 + *(int *)((int)local_c + 4) + 0x18);
        *puVar1 = *puVar1 | 2;
        uVar5 = 1;
      }
      param_4 = param_4 + 1;
      param_5 = param_5 + 7;
    } while (param_4 < param_3);
  }
  piVar9 = (int *)FUN_004849f4(local_c);
  *piVar9 = *piVar7;
  piVar9[1] = piVar7[1];
  piVar9[2] = piVar7[2];
  piVar9[3] = piVar7[3];
  piVar9[4] = param_6;
  piVar9[5] = param_7;
  piVar9[6] = -(uint)(uVar5 != 0) & 2 | 1;
  return;
}

