/* Tibere.exe 00484599 FUN_00484599 | reconstructed */

void __fastcall FUN_00484599(void *param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  int local_68;
  int local_64;
  int local_60;
  int local_5c;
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
  int local_24;
  int local_20;
  int local_1c;
  int *local_18;
  uint local_14;
  void *local_10;
  int local_c;
  uint local_8;
  
  local_10 = param_1;
  local_14 = 1;
  if (1 < *(uint *)((int)param_1 + 8)) {
    local_c = 0x10;
    do {
      local_8 = 0;
      if (local_c != 0) {
        piVar4 = *(int **)((int)param_1 + 4);
        piVar2 = (int *)(local_c + (int)piVar4);
        iVar5 = *piVar2;
LAB_004845da:
        if (((iVar5 == *piVar4) && (piVar2[2] == piVar4[2])) &&
           ((piVar2[1] == piVar4[3] || (piVar4[1] == piVar2[3])))) {
          iVar5 = piVar2[1];
          if (piVar4[1] <= piVar2[1]) {
            iVar5 = piVar4[1];
          }
          piVar2[1] = iVar5;
          iVar5 = piVar4[3];
          if (iVar5 < piVar2[3]) {
            iVar5 = piVar2[3];
          }
          piVar2[3] = iVar5;
          goto LAB_0048476d;
        }
        if ((iVar5 != piVar4[2]) && (*piVar4 != piVar2[2])) goto LAB_00484622;
        param_1 = local_10;
        if ((piVar2[1] != piVar4[1]) || (piVar2[3] != piVar4[3])) {
          if ((piVar4[3] <= piVar2[1]) || (piVar2[3] <= piVar4[1])) goto LAB_00484622;
          local_20 = piVar4[1];
          local_64 = *piVar4;
          local_68 = local_20;
          local_60 = local_20;
          local_5c = piVar4[2];
          local_50 = piVar4[3];
          local_58 = piVar2[1];
          local_24 = piVar2[2];
          local_4c = local_24;
          local_54 = *piVar2;
          local_48 = piVar2[3];
          local_3c = local_5c;
          local_44 = local_64;
          local_40 = local_48;
          local_38 = local_50;
          local_34 = local_54;
          if (local_64 <= local_54) {
            local_34 = local_64;
          }
          local_30 = local_58;
          if (local_58 <= local_20) {
            local_30 = local_20;
          }
          local_2c = local_24;
          if (local_24 <= local_5c) {
            local_2c = local_5c;
          }
          local_28 = local_48;
          if (local_50 <= local_48) {
            local_28 = local_50;
          }
          piVar4 = &local_68;
          local_1c = 5;
          local_18 = piVar4;
          uVar3 = local_8;
          do {
            local_18 = piVar4;
            if ((piVar4[-3] < piVar4[-1]) && (piVar4[-2] < *piVar4)) {
              piVar2 = (int *)FUN_00484a44(param_1);
              *piVar2 = piVar4[-3];
              piVar2[1] = piVar4[-2];
              piVar2[2] = piVar4[-1];
              piVar2[3] = *piVar4;
              uVar3 = local_8;
              param_1 = local_10;
            }
            piVar4 = local_18 + 4;
            local_1c = local_1c + -1;
            local_18 = piVar4;
          } while (local_1c != 0);
          puVar1 = (undefined4 *)(local_c + *(int *)((int)param_1 + 4));
          *puVar1 = 0x7fffffff;
          puVar1[1] = 0x7fffffff;
          puVar1[2] = 0x7fffffff;
          puVar1[3] = 0x7fffffff;
          piVar4 = (int *)(uVar3 * 0x10 + *(int *)((int)param_1 + 4));
LAB_0048476d:
          *piVar4 = 0x7fffffff;
          piVar4[1] = 0x7fffffff;
          piVar4[2] = 0x7fffffff;
          piVar4[3] = 0x7fffffff;
          goto LAB_00484778;
        }
        if (*piVar4 <= iVar5) {
          iVar5 = *piVar4;
        }
        *piVar2 = iVar5;
        iVar5 = piVar4[2];
        if (iVar5 < piVar2[2]) {
          iVar5 = piVar2[2];
        }
        piVar2[2] = iVar5;
        *piVar4 = 0x7fffffff;
        piVar4[1] = 0x7fffffff;
        piVar4[2] = 0x7fffffff;
        piVar4[3] = 0x7fffffff;
      }
LAB_00484778:
      local_14 = local_14 + 1;
      local_c = local_c + 0x10;
    } while (local_14 < *(uint *)((int)param_1 + 8));
  }
  return;
LAB_00484622:
  local_8 = local_8 + 1;
  piVar4 = piVar4 + 4;
  if (local_14 <= local_8) goto LAB_00484778;
  goto LAB_004845da;
}

