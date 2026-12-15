/* BEAR.EXE 004609b0 FUN_004609b0 | reconstructed */

ushort * FUN_004609b0(void)

{
  ushort *puVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_004ad3a3;
  local_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_c;
  puVar1 = FUN_00473000(0x14,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2af,0);
  if (puVar1 != (ushort *)0x0) {
    *(undefined ***)puVar1 = &PTR_FUN_004b5448;
    local_4 = 1;
    FUN_0047a110((undefined4 *)(puVar1 + 4));
    *(undefined ***)puVar1 = &PTR_FUN_004b9748;
    puVar1[2] = 0;
    puVar1[3] = 0;
    *unaff_FS_OFFSET = local_c;
    return puVar1;
  }
  *unaff_FS_OFFSET = local_c;
  return (ushort *)0x0;
}

