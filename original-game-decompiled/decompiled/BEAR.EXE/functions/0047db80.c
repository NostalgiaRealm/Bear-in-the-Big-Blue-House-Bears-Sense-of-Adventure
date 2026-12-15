/* BEAR.EXE 0047db80 FUN_0047db80 | reconstructed */

int * FUN_0047db80(void)

{
  ushort *puVar1;
  int *piVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_004af56b;
  local_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_c;
  puVar1 = FUN_00473000(0xd8,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2af,0);
  local_4 = 0;
  if (puVar1 != (ushort *)0x0) {
    piVar2 = FUN_0047dbf0((int *)puVar1);
    *unaff_FS_OFFSET = local_c;
    return piVar2;
  }
  *unaff_FS_OFFSET = local_c;
  return (int *)0x0;
}

