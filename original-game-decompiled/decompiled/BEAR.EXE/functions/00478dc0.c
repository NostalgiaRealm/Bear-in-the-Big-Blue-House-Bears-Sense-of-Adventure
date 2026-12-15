/* BEAR.EXE 00478dc0 FUN_00478dc0 | reconstructed */

ushort * FUN_00478dc0(void)

{
  ushort *puVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_004af24e;
  local_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_c;
  puVar1 = FUN_00473000(0x48,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2af,0);
  local_4 = 0;
  if (puVar1 != (ushort *)0x0) {
    FUN_0041dc70((undefined4 *)puVar1);
    puVar1[4] = 0;
    puVar1[5] = 0;
    puVar1[2] = 0;
    puVar1[3] = 0;
    *(undefined ***)puVar1 = &PTR_FUN_004b5328;
    puVar1[6] = 0;
    puVar1[7] = 0;
    *(undefined ***)(puVar1 + 8) = &PTR_FUN_004b1000;
    puVar1[10] = 0;
    puVar1[0xb] = 0;
    puVar1[0xc] = 0;
    puVar1[0xd] = 0;
    local_4 = CONCAT31(local_4._1_3_,2);
    FUN_0041dc70((undefined4 *)(puVar1 + 0xe));
    puVar1[0x10] = 0;
    puVar1[0x11] = 0;
    puVar1[0x12] = 0;
    puVar1[0x13] = 0;
    *(undefined ***)(puVar1 + 0xe) = &PTR_FUN_004b11f8;
    puVar1[0x14] = 0;
    puVar1[0x15] = 0;
    puVar1[0x16] = 0;
    puVar1[0x17] = 0;
    puVar1[0x18] = 0;
    puVar1[0x19] = 0;
    *(undefined ***)(puVar1 + 0x1c) = &PTR_FUN_004b1000;
    puVar1[0x1e] = 0;
    puVar1[0x1f] = 0;
    puVar1[0x20] = 0;
    puVar1[0x21] = 0;
    puVar1[4] = 0;
    puVar1[5] = 0;
    *(undefined ***)puVar1 = &PTR_FUN_004b9dd8;
    puVar1[6] = 0;
    puVar1[7] = 0;
    *unaff_FS_OFFSET = local_c;
    return puVar1;
  }
  *unaff_FS_OFFSET = local_c;
  return (ushort *)0x0;
}

