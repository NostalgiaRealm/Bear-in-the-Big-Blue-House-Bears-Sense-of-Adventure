/* BEAR.EXE 00435260 FUN_00435260 | reconstructed */

ushort * FUN_00435260(void)

{
  ushort *puVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_004acb9f;
  local_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_c;
  puVar1 = FUN_00473000(0xf68,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2af,0);
  local_4 = 0;
  if (puVar1 != (ushort *)0x0) {
    FUN_00474260((undefined4 *)puVar1);
    *(undefined ***)puVar1 = &PTR_FUN_004b13c0;
    local_4._0_1_ = 1;
    FUN_0046c0d0((undefined4 *)(puVar1 + 0xd4));
    local_4._0_1_ = 2;
    FUN_0046ac00((int *)(puVar1 + 0x744));
    local_4 = CONCAT31(local_4._1_3_,3);
    FUN_0046ac00((int *)(puVar1 + 0x77c));
    *(undefined ***)puVar1 = &PTR_FUN_004b7868;
    *unaff_FS_OFFSET = local_c;
    return puVar1;
  }
  *unaff_FS_OFFSET = local_c;
  return (ushort *)0x0;
}

