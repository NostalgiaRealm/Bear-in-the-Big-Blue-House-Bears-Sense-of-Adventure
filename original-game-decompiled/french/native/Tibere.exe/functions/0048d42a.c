/* Tibere.exe 0048d42a FUN_0048d42a | reconstructed */

void FUN_0048d42a(undefined4 param_1,undefined4 param_2,int *param_3,int *param_4,undefined4 param_5
                 ,undefined4 param_6,int *param_7,int *param_8,undefined4 param_9,
                 undefined4 param_10)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  
  iVar6 = *param_7;
  iVar3 = param_7[1];
  local_18 = *param_3;
  piVar1 = param_7 + 2;
  piVar2 = param_7 + 3;
  local_14 = param_3[1];
  iVar7 = *piVar1 - iVar6;
  param_7 = (int *)(*piVar2 - iVar3);
  local_10 = iVar6;
  if (iVar6 < 0) {
    local_10 = 0;
    local_18 = local_18 - iVar6;
    iVar7 = iVar7 + iVar6;
  }
  local_c = iVar3;
  if (iVar3 < 0) {
    local_c = 0;
    local_14 = local_14 - iVar3;
    iVar7 = iVar7 + iVar3;
  }
  iVar6 = (*param_8 - *piVar1) + -1;
  if (iVar6 < 0) {
    iVar7 = iVar7 + iVar6;
  }
  iVar6 = (param_8[1] - *piVar2) + -1;
  if (iVar6 < 0) {
    param_7 = (int *)((int)param_7 + iVar6);
  }
  iVar6 = *param_3;
  if (iVar6 < 0) {
    local_10 = local_10 - iVar6;
    local_18 = local_18 - iVar6;
    iVar7 = iVar7 + iVar6;
  }
  iVar6 = param_3[1];
  if (iVar6 < 0) {
    local_c = local_c - iVar6;
    local_14 = local_14 - iVar6;
    iVar7 = iVar7 + iVar6;
  }
  iVar6 = (*param_4 - param_3[2]) + -1;
  if (iVar6 < 0) {
    iVar7 = iVar7 + iVar6;
  }
  iVar6 = (param_4[1] - param_3[3]) + -1;
  if (iVar6 < 0) {
    param_7 = (int *)((int)param_7 + iVar6);
  }
  if ((0 < iVar7) && (0 < (int)param_7)) {
    puVar4 = (undefined4 *)(*(code *)DAT_004cdc68[2])(0,4,*param_8,param_8[1],0,0);
    if (puVar4 != (undefined4 *)0x0) {
      puVar4[6] = param_9;
      puVar4[0x112] = param_6;
      *puVar4 = 0;
      puVar5 = (undefined4 *)(*(code *)DAT_004cdc68[2])(0,4,*param_4,param_4[1],0,0);
      if (puVar5 != (undefined4 *)0x0) {
        *puVar5 = 0;
        puVar5[6] = param_5;
        puVar5[0x112] = param_2;
        (*(code *)DAT_004cdc68[0xd])
                  (puVar5,local_18,local_14,puVar4,local_10,local_c,iVar7,param_7,param_10);
        (*(code *)*DAT_004cdc68)(puVar4);
        (*(code *)*DAT_004cdc68)(puVar5);
      }
    }
  }
  return;
}

