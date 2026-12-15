/* BEAR.EXE 004283a0 FUN_004283a0 | reconstructed */

ushort * FUN_004283a0(void)

{
  ushort *puVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_004ac7a3;
  local_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_c;
  puVar1 = FUN_00473000(0x170,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2af,0);
  local_4 = 0;
  if (puVar1 != (ushort *)0x0) {
    FUN_00474260((undefined4 *)puVar1);
    *(undefined ***)puVar1 = &PTR_FUN_004b13c0;
    local_4 = CONCAT31(local_4._1_3_,1);
    FUN_0046ac00((int *)(puVar1 + 100));
    puVar1[0xa8] = 0;
    puVar1[0xa9] = 0;
    puVar1[0xa6] = 0;
    puVar1[0xa7] = 0;
    puVar1[0xaa] = 0;
    puVar1[0xab] = 0;
    *(undefined ***)(puVar1 + 0xa4) = &PTR_FUN_004b1a68;
    puVar1[0xac] = 0;
    puVar1[0xad] = 0;
    puVar1[0xae] = 0;
    puVar1[0xaf] = 0;
    *(undefined1 *)(puVar1 + 0xb0) = 0;
    *(undefined ***)puVar1 = &PTR_FUN_004b6be8;
    *unaff_FS_OFFSET = local_c;
    return puVar1;
  }
  *unaff_FS_OFFSET = local_c;
  return (ushort *)0x0;
}

