/* BEAR.EXE 00469c40 FUN_00469c40 | reconstructed */

ushort * FUN_00469c40(void)

{
  ushort *puVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_004adf79;
  local_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_c;
  puVar1 = FUN_00473000(0x50,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2af,0);
  local_4 = 0;
  if (puVar1 != (ushort *)0x0) {
    FUN_00402250((undefined4 *)puVar1);
    *(undefined ***)puVar1 = &PTR_FUN_004b1328;
    *(undefined ***)(puVar1 + 6) = &PTR_FUN_004b1324;
    puVar1[10] = 0;
    puVar1[0xb] = 0;
    puVar1[8] = 0;
    puVar1[9] = 0;
    puVar1[0xc] = 0;
    puVar1[0xd] = 0;
    local_4._0_1_ = 2;
    FUN_0041dc70((undefined4 *)(puVar1 + 0x10));
    *(undefined ***)(puVar1 + 0x10) = &PTR_FUN_004b1000;
    puVar1[0x12] = 0;
    puVar1[0x13] = 0;
    puVar1[0x14] = 0;
    puVar1[0x15] = 0;
    local_4 = CONCAT31(local_4._1_3_,3);
    FUN_004022f0((undefined4 *)(puVar1 + 0x16));
    *(undefined ***)(puVar1 + 0x16) = &PTR_FUN_004b11f8;
    puVar1[0x1c] = 0;
    puVar1[0x1d] = 0;
    puVar1[0x1e] = 0;
    puVar1[0x1f] = 0;
    puVar1[4] = 0;
    puVar1[5] = 0;
    puVar1[2] = 0;
    puVar1[3] = 0;
    puVar1[0xe] = 0;
    puVar1[0xf] = 0;
    *(undefined ***)(puVar1 + 0x22) = &PTR_FUN_004b1000;
    puVar1[0x24] = 0;
    puVar1[0x25] = 0;
    puVar1[0x26] = 0;
    puVar1[0x27] = 0;
    *(undefined ***)puVar1 = &PTR_FUN_004ba078;
    puVar1[0x20] = 0;
    puVar1[0x21] = 0;
    puVar1[0x24] = 0;
    puVar1[0x25] = 0;
    puVar1[0x26] = 0;
    puVar1[0x27] = 0;
    *unaff_FS_OFFSET = local_c;
    return puVar1;
  }
  *unaff_FS_OFFSET = local_c;
  return (ushort *)0x0;
}

