/* BEAR.EXE 004687b0 FUN_004687b0 | reconstructed */

ushort * FUN_004687b0(void)

{
  ushort *puVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_004addb3;
  local_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_c;
  puVar1 = FUN_00473000(0x60,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2af,0);
  if (puVar1 != (ushort *)0x0) {
    *(undefined ***)(puVar1 + 6) = &PTR_FUN_004b1324;
    puVar1[10] = 0;
    puVar1[0xb] = 0;
    puVar1[8] = 0;
    puVar1[9] = 0;
    puVar1[0xc] = 0;
    puVar1[0xd] = 0;
    *(undefined ***)(puVar1 + 0x10) = &PTR_FUN_004b1000;
    puVar1[0x12] = 0;
    puVar1[0x13] = 0;
    puVar1[0x14] = 0;
    puVar1[0x15] = 0;
    puVar1[0x18] = 0;
    puVar1[0x19] = 0;
    puVar1[0x1a] = 0;
    puVar1[0x1b] = 0;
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
    local_4 = 1;
    *(undefined ***)puVar1 = &PTR_FUN_004b9e08;
    FUN_004689a0((int)puVar1);
    *unaff_FS_OFFSET = local_c;
    return puVar1;
  }
  *unaff_FS_OFFSET = local_c;
  return (ushort *)0x0;
}

