/* BEAR.EXE 00473b10 FUN_00473b10 | reconstructed */

ushort * FUN_00473b10(void)

{
  ushort *puVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_004ae9f3;
  local_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_c;
  puVar1 = FUN_00473000(0x14,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2af,0);
  if (puVar1 != (ushort *)0x0) {
    *(undefined ***)puVar1 = &PTR_FUN_004b5448;
    local_4 = 1;
    FUN_0047a110((undefined4 *)(puVar1 + 2));
    *(undefined ***)puVar1 = &PTR_FUN_004baa08;
    puVar1[8] = 0;
    puVar1[9] = 0;
    *unaff_FS_OFFSET = local_c;
    return puVar1;
  }
  *unaff_FS_OFFSET = local_c;
  return (ushort *)0x0;
}

