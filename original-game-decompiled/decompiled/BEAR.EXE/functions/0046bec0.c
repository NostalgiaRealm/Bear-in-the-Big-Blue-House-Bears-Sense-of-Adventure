/* BEAR.EXE 0046bec0 FUN_0046bec0 | reconstructed */

undefined4 FUN_0046bec0(void)

{
  ushort *puVar1;
  undefined4 uVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_004ae26b;
  local_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_c;
  puVar1 = FUN_00473000(0xc68,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2af,0);
  local_4 = 0;
  if (puVar1 != (ushort *)0x0) {
    uVar2 = FUN_0046c0d0((undefined4 *)puVar1);
    *unaff_FS_OFFSET = local_c;
    return uVar2;
  }
  *unaff_FS_OFFSET = local_c;
  return 0;
}

