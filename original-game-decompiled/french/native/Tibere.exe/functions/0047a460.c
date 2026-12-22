/* Tibere.exe 0047a460 FUN_0047a460 | reconstructed */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_0047a460(undefined4 *param_1,int param_2,float param_3,int param_4,int param_5)

{
  float fVar1;
  ushort *puVar2;
  int iVar3;
  undefined **local_1c;
  int local_18;
  int local_14;
  ushort *local_10;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_004a9698;
  local_c = ExceptionList;
  if ((*(int *)(param_2 + 4) + -4) % 3 != 0) {
    param_1[1] = 0;
    param_1[2] = 0;
    *param_1 = &PTR_FUN_004ab310;
    return param_1;
  }
  if (param_3 < _DAT_004b540c) {
    local_1c = &PTR_FUN_004b5414;
    local_14 = 0;
    local_18 = 0;
    local_10 = (ushort *)0x0;
    fVar1 = _DAT_004b540c - param_3;
    local_4 = 0;
    ExceptionList = &local_c;
    FUN_0040aad0(&local_1c,1);
    *(float *)(local_10 + local_18 * 2 + -2) = fVar1 * fVar1 * fVar1;
    FUN_0040aad0(&local_1c,1);
    *(float *)(local_10 + local_18 * 2 + -2) = fVar1 * fVar1 * param_3 * _DAT_004b5410;
    FUN_0040aad0(&local_1c,1);
    puVar2 = local_10;
    *(float *)(local_10 + local_18 * 2 + -2) = param_3 * param_3 * fVar1 * _DAT_004b5410;
    iVar3 = local_18 + 1;
    if (local_14 < iVar3) {
      if (local_14 == 0) {
        FUN_00407960(&local_1c,1);
        iVar3 = local_18;
      }
      else {
        local_14 = local_14 * 2;
        if (local_14 < iVar3) {
          local_14 = iVar3;
        }
        local_10 = FUN_0046f980(local_14 << 2,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2b3,0);
        if ((0 < local_18) && (iVar3 = 0, 0 < local_18)) {
          do {
            *(undefined4 *)(local_10 + iVar3 * 2) = *(undefined4 *)(puVar2 + iVar3 * 2);
            iVar3 = iVar3 + 1;
          } while (iVar3 < local_18);
        }
        local_18 = local_18 + 1;
        iVar3 = local_18;
        if (puVar2 != (ushort *)0x0) {
          FUN_00470210(puVar2,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2af);
          iVar3 = local_18;
        }
      }
    }
    local_18 = iVar3;
    *(float *)(local_10 + local_18 * 2 + -2) = param_3 * param_3 * param_3;
    FUN_0047a340(param_1,&local_1c,param_2,param_4,param_5);
    local_1c = &PTR_FUN_004b5414;
    if (local_10 != (ushort *)0x0) {
      FUN_00470210(local_10,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2af);
    }
    ExceptionList = local_c;
    return param_1;
  }
  iVar3 = *(int *)(param_2 + 0xc) + param_5 * 0xc;
  *param_1 = &PTR_FUN_004ab310;
  param_1[1] = *(undefined4 *)(iVar3 + 4);
  param_1[2] = *(undefined4 *)(iVar3 + 8);
  return param_1;
}

