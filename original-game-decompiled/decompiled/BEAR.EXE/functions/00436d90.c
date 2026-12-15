/* BEAR.EXE 00436d90 FUN_00436d90 | reconstructed */

ushort * FUN_00436d90(void)

{
  ushort *puVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_004acccb;
  uStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_c;
  puVar1 = FUN_00473000(0xd0,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2af,0);
  uStack_4 = 0;
  if (puVar1 != (ushort *)0x0) {
    FUN_00474260((undefined4 *)puVar1);
    *(undefined ***)(puVar1 + 0x60) = &PTR_FUN_004b1000;
    puVar1[0x62] = 0;
    puVar1[99] = 0;
    puVar1[100] = 0;
    puVar1[0x65] = 0;
    *(undefined ***)puVar1 = &PTR_FUN_004b8038;
    *unaff_FS_OFFSET = uStack_c;
    return puVar1;
  }
  *unaff_FS_OFFSET = uStack_c;
  return (ushort *)0x0;
}

