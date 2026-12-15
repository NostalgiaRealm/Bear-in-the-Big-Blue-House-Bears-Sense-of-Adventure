/* BEAR.EXE 00410110 FUN_00410110 | reconstructed */

ushort * FUN_00410110(void)

{
  ushort *puVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_004abaab;
  uStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_c;
  puVar1 = FUN_00473000(0xb8,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2af,0);
  uStack_4 = 0;
  if (puVar1 != (ushort *)0x0) {
    FUN_00474260((undefined4 *)puVar1);
    *(undefined ***)puVar1 = &PTR_FUN_004b2bd0;
    *unaff_FS_OFFSET = uStack_c;
    return puVar1;
  }
  *unaff_FS_OFFSET = uStack_c;
  return (ushort *)0x0;
}

