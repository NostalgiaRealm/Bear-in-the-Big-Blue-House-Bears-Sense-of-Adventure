/* BEAR.EXE 00479620 FUN_00479620 | reconstructed */

ushort * FUN_00479620(void)

{
  ushort *puVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_004af293;
  local_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_c;
  puVar1 = FUN_00473000(0x30,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2af,0);
  if (puVar1 != (ushort *)0x0) {
    puVar1[4] = 0;
    puVar1[5] = 0;
    puVar1[2] = 0;
    puVar1[3] = 0;
    puVar1[6] = 0;
    puVar1[7] = 0;
    *(undefined ***)puVar1 = &PTR_FUN_004b1a68;
    puVar1[8] = 0;
    puVar1[9] = 0;
    puVar1[10] = 0;
    puVar1[0xb] = 0;
    *(undefined1 *)(puVar1 + 0xc) = 0;
    local_4 = 1;
    FUN_0047a110((undefined4 *)(puVar1 + 0x12));
    *(undefined ***)puVar1 = &PTR_FUN_004b9958;
    puVar1[0x10] = 0;
    puVar1[0x11] = 0;
    puVar1[10] = 0;
    puVar1[0xb] = 0;
    *(undefined1 *)(puVar1 + 0xc) = 0;
    *unaff_FS_OFFSET = local_c;
    return puVar1;
  }
  *unaff_FS_OFFSET = local_c;
  return (ushort *)0x0;
}

