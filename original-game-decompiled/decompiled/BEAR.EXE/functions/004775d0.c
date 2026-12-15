/* BEAR.EXE 004775d0 FUN_004775d0 | reconstructed */

ushort * FUN_004775d0(void)

{
  ushort *puVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_004af063;
  local_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_c;
  puVar1 = FUN_00473000(0xa8,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2af,0);
  local_4 = 0;
  if (puVar1 != (ushort *)0x0) {
    FUN_0047f5b0((int *)puVar1);
    local_4 = CONCAT31(local_4._1_3_,1);
    FUN_0047a110((undefined4 *)(puVar1 + 0x4c));
    *(undefined ***)puVar1 = &PTR_FUN_004b9ad8;
    puVar1[0x34] = 0;
    puVar1[0x35] = 0;
    *unaff_FS_OFFSET = local_c;
    return puVar1;
  }
  *unaff_FS_OFFSET = local_c;
  return (ushort *)0x0;
}

