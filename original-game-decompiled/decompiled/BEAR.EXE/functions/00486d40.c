/* BEAR.EXE 00486d40 FUN_00486d40 | reconstructed */

ushort * FUN_00486d40(void)

{
  ushort *puVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_004aff6b;
  local_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_c;
  puVar1 = FUN_00473000(0xc4,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2af,0);
  local_4 = 0;
  if (puVar1 != (ushort *)0x0) {
    FUN_00481610((undefined4 *)puVar1);
    *(undefined ***)(puVar1 + 0x5a) = &PTR_FUN_004b9ad4;
    puVar1[0x5e] = 0;
    puVar1[0x5f] = 0;
    puVar1[0x5c] = 0;
    puVar1[0x5d] = 0;
    puVar1[0x60] = 0;
    puVar1[0x61] = 0;
    *(undefined ***)puVar1 = &PTR_FUN_004b99e8;
    *unaff_FS_OFFSET = local_c;
    return puVar1;
  }
  *unaff_FS_OFFSET = local_c;
  return (ushort *)0x0;
}

