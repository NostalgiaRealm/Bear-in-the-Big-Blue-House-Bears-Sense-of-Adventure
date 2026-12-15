/* BEAR.EXE 0041de10 FUN_0041de10 | reconstructed */

undefined4 * FUN_0041de10(void)

{
  ushort *puVar1;
  undefined4 *puVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_004ac29b;
  uStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_c;
  puVar1 = FUN_00473000(0xe0,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2af,0);
  uStack_4 = 0;
  if (puVar1 != (ushort *)0x0) {
    puVar2 = FUN_0041d650((undefined4 *)puVar1);
    *unaff_FS_OFFSET = uStack_c;
    return puVar2;
  }
  *unaff_FS_OFFSET = uStack_c;
  return (undefined4 *)0x0;
}

