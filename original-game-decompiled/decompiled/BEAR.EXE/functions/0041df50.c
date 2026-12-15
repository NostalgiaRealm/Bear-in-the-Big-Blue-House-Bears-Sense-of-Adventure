/* BEAR.EXE 0041df50 FUN_0041df50 | reconstructed */

ushort * FUN_0041df50(void)

{
  ushort *puVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_004ac2ed;
  local_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_c;
  puVar1 = FUN_00473000(5000,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2af,0);
  local_4 = 0;
  if (puVar1 != (ushort *)0x0) {
    FUN_00474260((undefined4 *)puVar1);
    *(undefined ***)puVar1 = &PTR_FUN_004b13c0;
    *(undefined ***)(puVar1 + 0x44) = &PTR_FUN_004b1ad0;
    puVar1[0x48] = 0;
    puVar1[0x49] = 0;
    puVar1[0x46] = 0;
    puVar1[0x47] = 0;
    puVar1[0x4a] = 0;
    puVar1[0x4b] = 0;
    local_4._0_1_ = 2;
    FUN_0046c0d0((undefined4 *)(puVar1 + 0x2ec));
    local_4._0_1_ = 3;
    FUN_0047c070((undefined4 *)(puVar1 + 0x974));
    local_4 = CONCAT31(local_4._1_3_,4);
    FUN_0046ac00((int *)(puVar1 + 0x98c));
    *(undefined ***)puVar1 = &PTR_FUN_004b5478;
    *unaff_FS_OFFSET = local_c;
    return puVar1;
  }
  *unaff_FS_OFFSET = local_c;
  return (ushort *)0x0;
}

