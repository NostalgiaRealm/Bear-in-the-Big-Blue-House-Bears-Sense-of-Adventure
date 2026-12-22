/* Tibere.exe 0048a263 FUN_0048a263 | reconstructed */

void FUN_0048a263(int param_1,int *param_2,int *param_3,int param_4,int param_5,int *param_6,
                 int *param_7,int param_8,uint param_9,uint param_10)

{
  _RTL_CRITICAL_SECTION *p_Var1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  _RTL_CRITICAL_SECTION *p_Var6;
  int local_1c;
  int local_18;
  int local_14;
  _RTL_CRITICAL_SECTION *local_10;
  _RTL_CRITICAL_SECTION *local_c;
  int local_8;
  
  FUN_00489d7d(0x4ccf80);
  iVar4 = 0;
  iVar3 = 0;
  local_18 = 0;
  local_c = (_RTL_CRITICAL_SECTION *)0x7fffffff;
  local_8 = 0x7fffffff;
  local_14 = 0;
  local_10 = (_RTL_CRITICAL_SECTION *)0x7fffffff;
  local_1c = 0x7fffffff;
  if (param_2 != (int *)0x0) {
    iVar5 = *param_2;
    local_18 = 0;
    if (-1 < iVar5) {
      local_18 = iVar5;
    }
    local_8 = param_2[1];
    iVar3 = local_8;
    if (local_8 < 0) {
      iVar3 = 0;
    }
    local_c = (_RTL_CRITICAL_SECTION *)(param_2[2] - iVar5);
    local_8 = param_2[3] - local_8;
  }
  if (param_3 != (int *)0x0) {
    p_Var1 = (_RTL_CRITICAL_SECTION *)(*param_3 - local_18);
    p_Var6 = p_Var1;
    if ((int)p_Var1 < 0) {
      p_Var6 = (_RTL_CRITICAL_SECTION *)0x0;
    }
    if (((int)p_Var6 <= (int)local_c) && (local_c = p_Var1, (int)p_Var1 < 0)) {
      local_c = (_RTL_CRITICAL_SECTION *)0x0;
    }
    iVar2 = param_3[1] - iVar3;
    iVar5 = iVar2;
    if (iVar2 < 0) {
      iVar5 = 0;
    }
    if ((iVar5 <= local_8) && (local_8 = iVar2, iVar2 < 0)) {
      local_8 = 0;
    }
  }
  if (param_6 != (int *)0x0) {
    iVar5 = *param_6;
    local_14 = iVar5;
    if (iVar5 < 0) {
      local_14 = 0;
    }
    local_1c = param_6[1];
    iVar4 = local_1c;
    if (local_1c < 0) {
      iVar4 = 0;
    }
    local_10 = (_RTL_CRITICAL_SECTION *)(param_6[2] - iVar5);
    local_1c = param_6[3] - local_1c;
  }
  if (param_7 != (int *)0x0) {
    p_Var1 = (_RTL_CRITICAL_SECTION *)(*param_7 - local_14);
    p_Var6 = p_Var1;
    if ((int)p_Var1 < 0) {
      p_Var6 = (_RTL_CRITICAL_SECTION *)0x0;
    }
    if (((int)p_Var6 <= (int)local_10) && (local_10 = p_Var1, (int)p_Var1 < 0)) {
      local_10 = (_RTL_CRITICAL_SECTION *)0x0;
    }
    iVar2 = param_7[1] - iVar4;
    iVar5 = iVar2;
    if (iVar2 < 0) {
      iVar5 = 0;
    }
    if ((iVar5 <= local_1c) && (local_1c = iVar2, iVar2 < 0)) {
      local_1c = 0;
    }
  }
  if ((int)local_10 <= (int)local_c) {
    local_c = local_10;
  }
  if (local_1c <= local_8) {
    local_8 = local_1c;
  }
  if ((0 < (int)local_c) && (0 < local_8)) {
    FUN_00489ff6(iVar3 * param_4 + local_18 + param_1,
                 -(uint)(param_5 != 0) & iVar4 * param_8 + local_14 + param_5,local_c,local_8,
                 param_4,param_8,param_9,param_10);
  }
  return;
}

