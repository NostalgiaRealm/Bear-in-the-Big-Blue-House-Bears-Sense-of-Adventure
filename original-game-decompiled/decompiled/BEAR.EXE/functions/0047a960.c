/* BEAR.EXE 0047a960 FUN_0047a960 | reconstructed */

int * __fastcall FUN_0047a960(int param_1)

{
  ushort *this;
  int *piVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_004af3ab;
  local_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_c;
  this = FUN_00473000(0x14,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2af,0);
  local_4 = 0;
  if (this == (ushort *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = FUN_0047ab20(this,*(uint **)(param_1 + 0x2c));
  }
  local_4 = 0xffffffff;
  if ((char)piVar1[1] != '\0') {
    if (piVar1 != (int *)0x0) {
      FUN_0047ac70(piVar1);
      FUN_004738ac(piVar1,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2a7);
    }
    *unaff_FS_OFFSET = local_c;
    return (int *)0x0;
  }
  *unaff_FS_OFFSET = local_c;
  return piVar1;
}

