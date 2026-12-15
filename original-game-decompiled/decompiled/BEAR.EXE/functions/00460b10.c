/* BEAR.EXE 00460b10 FUN_00460b10 | reconstructed */

ushort * FUN_00460b10(void)

{
  ushort *puVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_004ad3ce;
  local_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_c;
  puVar1 = FUN_00473000(0x44,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2af,0);
  if (puVar1 != (ushort *)0x0) {
    *(undefined ***)puVar1 = &PTR_FUN_004b5448;
    *(undefined ***)(puVar1 + 10) = &PTR_FUN_004b1000;
    puVar1[0xc] = 0;
    puVar1[0xd] = 0;
    puVar1[0xe] = 0;
    puVar1[0xf] = 0;
    local_4 = 2;
    FUN_0047a110((undefined4 *)(puVar1 + 0x10));
    puVar1[0x1e] = 0;
    puVar1[0x1f] = 0;
    puVar1[0x1c] = 0;
    puVar1[0x1d] = 0;
    puVar1[0x20] = 0;
    puVar1[0x21] = 0;
    *(undefined ***)(puVar1 + 0x1a) = &PTR_FUN_004b97a4;
    *(undefined ***)puVar1 = &PTR_FUN_004b9778;
    puVar1[8] = 0;
    puVar1[9] = 0;
    puVar1[6] = 0;
    puVar1[7] = 0;
    puVar1[4] = 0;
    puVar1[5] = 0;
    puVar1[2] = 0;
    puVar1[3] = 0;
    puVar1[0x16] = 0;
    puVar1[0x17] = 0;
    *(undefined1 *)(puVar1 + 0x18) = 0;
    *(undefined1 *)((int)puVar1 + 0x31) = 0;
    *unaff_FS_OFFSET = local_c;
    return puVar1;
  }
  *unaff_FS_OFFSET = local_c;
  return (ushort *)0x0;
}

