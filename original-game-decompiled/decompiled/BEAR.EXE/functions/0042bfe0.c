/* BEAR.EXE 0042bfe0 FUN_0042bfe0 | reconstructed */

ushort * FUN_0042bfe0(void)

{
  ushort *puVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_004ac983;
  uStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_c;
  puVar1 = FUN_00473000(0x148,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2af,0);
  uStack_4 = 0;
  if (puVar1 != (ushort *)0x0) {
    FUN_00474260((undefined4 *)puVar1);
    *(undefined ***)puVar1 = &PTR_FUN_004b13c0;
    uStack_4 = CONCAT31(uStack_4._1_3_,1);
    FUN_0046ac00((int *)(puVar1 + 100));
    *(undefined ***)puVar1 = &PTR_FUN_004b73b8;
    *unaff_FS_OFFSET = uStack_c;
    return puVar1;
  }
  *unaff_FS_OFFSET = uStack_c;
  return (ushort *)0x0;
}

