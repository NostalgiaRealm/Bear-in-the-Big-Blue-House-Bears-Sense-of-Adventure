/* BEAR.EXE 0040e690 FUN_0040e690 | reconstructed */

ushort * FUN_0040e690(void)

{
  ushort *puVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_004ab941;
  local_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_c;
  puVar1 = FUN_00473000(0x1c0,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2af,0);
  local_4 = 0;
  if (puVar1 != (ushort *)0x0) {
    FUN_00474260((undefined4 *)puVar1);
    *(undefined ***)puVar1 = &PTR_FUN_004b1550;
    puVar1[0x50] = 0;
    puVar1[0x51] = 0;
    puVar1[0x4e] = 0;
    puVar1[0x4f] = 0;
    puVar1[0x52] = 0;
    puVar1[0x53] = 0;
    *(undefined ***)(puVar1 + 0x4c) = &PTR_FUN_004b1a68;
    puVar1[0x54] = 0;
    puVar1[0x55] = 0;
    puVar1[0x56] = 0;
    puVar1[0x57] = 0;
    *(undefined1 *)(puVar1 + 0x58) = 0;
    local_4 = CONCAT31(local_4._1_3_,2);
    FUN_0046ac00((int *)(puVar1 + 0x8c));
    *(undefined ***)puVar1 = &PTR_FUN_004b28b0;
    *unaff_FS_OFFSET = local_c;
    return puVar1;
  }
  *unaff_FS_OFFSET = local_c;
  return (ushort *)0x0;
}

