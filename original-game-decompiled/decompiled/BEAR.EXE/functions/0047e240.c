/* BEAR.EXE 0047e240 FUN_0047e240 | reconstructed */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 *
FUN_0047e240(undefined4 *param_1,undefined4 param_2,float param_3,int param_4,int param_5)

{
  ushort *puVar1;
  int iVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined **local_1c;
  int local_18;
  int local_14;
  ushort *local_10;
  undefined4 local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_004af5a8;
  local_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_c;
  local_1c = &PTR_FUN_004bb418;
  local_14 = 0;
  local_18 = 0;
  local_10 = (ushort *)0x0;
  local_4 = 0;
  FUN_0047e180(&local_1c,1);
  puVar1 = local_10;
  *(float *)(local_10 + local_18 * 2 + -2) = param_3;
  iVar2 = local_18 + 1;
  if (local_14 < iVar2) {
    if (local_14 == 0) {
      FUN_0047e180(&local_1c,1);
      iVar2 = local_18;
    }
    else {
      local_14 = local_14 * 2;
      if (local_14 < iVar2) {
        local_14 = iVar2;
      }
      local_10 = FUN_00473000(local_14 * 4,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2ca,0);
      if ((0 < local_18) && (iVar2 = 0, 0 < local_18)) {
        do {
          *(undefined4 *)(local_10 + iVar2 * 2) = *(undefined4 *)(puVar1 + iVar2 * 2);
          iVar2 = iVar2 + 1;
        } while (iVar2 < local_18);
      }
      local_18 = local_18 + 1;
      iVar2 = local_18;
      if (puVar1 != (ushort *)0x0) {
        FUN_004738ac(puVar1,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2c2);
        iVar2 = local_18;
      }
    }
  }
  local_18 = iVar2;
  *(float *)(local_10 + local_18 * 2 + -2) = _DAT_004bb40c - param_3;
  FUN_0047ddc0(param_1,&local_1c,param_2,param_4,param_5);
  local_1c = &PTR_FUN_004bb418;
  if (local_10 != (ushort *)0x0) {
    FUN_004738ac(local_10,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2c2);
  }
  *unaff_FS_OFFSET = local_c;
  return param_1;
}

