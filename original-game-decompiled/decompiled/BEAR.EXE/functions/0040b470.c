/* BEAR.EXE 0040b470 FUN_0040b470 | reconstructed */

ushort * FUN_0040b470(void)

{
  ushort *puVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_004ab83b;
  local_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_c;
  puVar1 = FUN_00473000(0x178,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2af,0);
  local_4 = 0;
  if (puVar1 != (ushort *)0x0) {
    FUN_00474260((undefined4 *)puVar1);
    *(undefined ***)(puVar1 + 0xac) = &PTR_FUN_004b1000;
    puVar1[0xae] = 0;
    puVar1[0xaf] = 0;
    puVar1[0xb0] = 0;
    puVar1[0xb1] = 0;
    *(undefined ***)puVar1 = &PTR_FUN_004b2260;
    *unaff_FS_OFFSET = local_c;
    return puVar1;
  }
  *unaff_FS_OFFSET = local_c;
  return (ushort *)0x0;
}

