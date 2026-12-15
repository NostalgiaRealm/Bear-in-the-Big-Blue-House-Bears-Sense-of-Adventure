/* BEAR.EXE 00436200 FUN_00436200 | reconstructed */

ushort * FUN_00436200(void)

{
  ushort *puVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_004acc2b;
  uStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_c;
  puVar1 = FUN_00473000(200,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2af,0);
  uStack_4 = 0;
  if (puVar1 != (ushort *)0x0) {
    FUN_00474260((undefined4 *)puVar1);
    *(undefined ***)puVar1 = &PTR_FUN_004b7d18;
    *unaff_FS_OFFSET = uStack_c;
    return puVar1;
  }
  *unaff_FS_OFFSET = uStack_c;
  return (ushort *)0x0;
}

