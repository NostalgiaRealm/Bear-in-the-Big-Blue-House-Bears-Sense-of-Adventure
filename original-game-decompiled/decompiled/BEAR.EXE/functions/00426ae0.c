/* BEAR.EXE 00426ae0 FUN_00426ae0 | reconstructed */

ushort * FUN_00426ae0(void)

{
  ushort *puVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_004ac6ab;
  local_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_c;
  puVar1 = FUN_00473000(0x5c8,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2af,0);
  local_4 = 0;
  if (puVar1 != (ushort *)0x0) {
    FUN_00474260((undefined4 *)puVar1);
    *(undefined ***)puVar1 = &PTR_FUN_004b13c0;
    puVar1[0x10e] = 0;
    puVar1[0x10f] = 0;
    *(undefined ***)(puVar1 + 0x10c) = &PTR_FUN_004b1000;
    puVar1[0x110] = 0;
    puVar1[0x111] = 0;
    *(undefined ***)(puVar1 + 0x112) = &PTR_FUN_004b1000;
    puVar1[0x114] = 0;
    puVar1[0x115] = 0;
    puVar1[0x116] = 0;
    puVar1[0x117] = 0;
    local_4._0_1_ = 3;
    FUN_0046ac00((int *)(puVar1 + 0x23c));
    local_4._0_1_ = 4;
    FUN_0046ac00((int *)(puVar1 + 0x274));
    local_4 = CONCAT31(local_4._1_3_,5);
    FUN_0046ac00((int *)(puVar1 + 0x2ac));
    *(undefined ***)puVar1 = &PTR_FUN_004b65a8;
    *unaff_FS_OFFSET = local_c;
    return puVar1;
  }
  *unaff_FS_OFFSET = local_c;
  return (ushort *)0x0;
}

