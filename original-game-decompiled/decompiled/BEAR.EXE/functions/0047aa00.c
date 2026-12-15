/* BEAR.EXE 0047aa00 FUN_0047aa00 | reconstructed */

int * __fastcall FUN_0047aa00(int param_1)

{
  int iVar1;
  ushort *this;
  int *this_00;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_004af3cb;
  local_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_c;
  iVar1 = FUN_0047aad0(param_1);
  if (0 < iVar1) {
    *unaff_FS_OFFSET = local_c;
    return (int *)0x0;
  }
  this = FUN_00473000(0x14,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2af,0);
  local_4 = 0;
  if (this == (ushort *)0x0) {
    this_00 = (int *)0x0;
  }
  else {
    this_00 = FUN_0047ab20(this,*(uint **)(param_1 + 0x2c));
  }
  local_4 = 0xffffffff;
  if ((char)this_00[1] != '\0') {
    if (this_00 != (int *)0x0) {
      FUN_0047ac70(this_00);
      FUN_004738ac(this_00,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2a7);
    }
    *unaff_FS_OFFSET = local_c;
    return (int *)0x0;
  }
  FUN_0047adc0(this_00,iVar1,'\x01');
  *unaff_FS_OFFSET = local_c;
  return this_00;
}

