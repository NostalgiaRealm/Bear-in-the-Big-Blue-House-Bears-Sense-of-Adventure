/* Tibere.exe 00484790 FUN_00484790 | reconstructed */

void __fastcall FUN_00484790(void *param_1,uint param_2,uint param_3,int *param_4)

{
  int *piVar1;
  int iVar2;
  int local_4c [7];
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  void *local_c;
  uint local_8;
  
  local_c = param_1;
  local_8 = param_2;
  if (param_2 < param_3) {
    local_4c[4] = *param_4;
    piVar1 = (int *)(*(int *)((int)param_1 + 4) + param_2 * 0x10);
    do {
      if ((((local_4c[4] < piVar1[2]) && (param_4[1] < piVar1[3])) && (*piVar1 < param_4[2])) &&
         (piVar1[1] < param_4[3])) {
        local_18 = param_4[1];
        local_30 = param_4[3];
        local_2c = local_4c[4];
        iVar2 = piVar1[1];
        local_4c[3] = piVar1[1];
        local_4c[5] = piVar1[3];
        local_4c[6] = param_4[2];
        local_28 = local_18;
        if (local_18 <= iVar2) {
          local_28 = iVar2;
        }
        local_24 = *piVar1;
        local_20 = local_30;
        if (local_4c[5] <= local_30) {
          local_20 = local_4c[5];
        }
        local_1c = piVar1[2];
        if (local_18 <= iVar2) {
          local_18 = iVar2;
        }
        local_14 = param_4[2];
        local_10 = local_30;
        if (local_4c[5] <= local_30) {
          local_10 = local_4c[5];
        }
        piVar1 = local_4c + 3;
        iVar2 = 4;
        do {
          if ((piVar1[-3] < piVar1[-1]) && (piVar1[-2] < *piVar1)) {
            FUN_00484790(local_c,local_8 + 1,param_3,piVar1 + -3);
          }
          piVar1 = piVar1 + 4;
          iVar2 = iVar2 + -1;
        } while (iVar2 != 0);
        return;
      }
      local_8 = local_8 + 1;
      piVar1 = piVar1 + 4;
    } while (local_8 < param_3);
  }
  piVar1 = (int *)FUN_00484a44(param_1);
  *piVar1 = *param_4;
  piVar1[1] = param_4[1];
  piVar1[2] = param_4[2];
  piVar1[3] = param_4[3];
  return;
}

