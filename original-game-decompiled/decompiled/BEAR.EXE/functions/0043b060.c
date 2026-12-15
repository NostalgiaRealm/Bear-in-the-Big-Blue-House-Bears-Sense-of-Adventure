/* BEAR.EXE 0043b060 FUN_0043b060 | reconstructed */

ushort * FUN_0043b060(void)

{
  ushort *puVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_004acefb;
  local_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_c;
  puVar1 = FUN_00473000(0x730,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2af,0);
  local_4 = 0;
  if (puVar1 != (ushort *)0x0) {
    FUN_00474260((undefined4 *)puVar1);
    *(undefined ***)puVar1 = &PTR_FUN_004b13c0;
    local_4._0_1_ = 1;
    FUN_0049d440(puVar1 + 0x2be,0xc,0xc,FUN_004022f0);
    local_4._0_1_ = 2;
    FUN_0049d440(puVar1 + 0x306,0xc,2,FUN_004022f0);
    puVar1[0x314] = 0;
    puVar1[0x315] = 0;
    *(undefined ***)(puVar1 + 0x312) = &PTR_FUN_004b1000;
    puVar1[0x316] = 0;
    puVar1[0x317] = 0;
    *(undefined ***)(puVar1 + 0x318) = &PTR_FUN_004b1000;
    puVar1[0x31a] = 0;
    puVar1[0x31b] = 0;
    puVar1[0x31c] = 0;
    puVar1[0x31d] = 0;
    *(undefined ***)(puVar1 + 0x31e) = &PTR_FUN_004b1000;
    puVar1[800] = 0;
    puVar1[0x321] = 0;
    puVar1[0x322] = 0;
    puVar1[0x323] = 0;
    *(undefined ***)(puVar1 + 0x324) = &PTR_FUN_004b1000;
    puVar1[0x326] = 0;
    puVar1[0x327] = 0;
    puVar1[0x328] = 0;
    puVar1[0x329] = 0;
    local_4 = CONCAT31(local_4._1_3_,7);
    FUN_0046ac00((int *)(puVar1 + 0x32c));
    *(undefined ***)puVar1 = &PTR_FUN_004b8c70;
    *unaff_FS_OFFSET = local_c;
    return puVar1;
  }
  *unaff_FS_OFFSET = local_c;
  return (ushort *)0x0;
}

