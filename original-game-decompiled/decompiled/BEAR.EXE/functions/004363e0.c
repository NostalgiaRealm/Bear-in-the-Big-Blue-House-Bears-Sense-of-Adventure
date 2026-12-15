/* BEAR.EXE 004363e0 FUN_004363e0 | reconstructed */

void __fastcall FUN_004363e0(int *param_1)

{
  ushort *this;
  int *piVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_004acc4b;
  local_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_c;
  FUN_00401df0(param_1);
  this = FUN_00473000(0x118,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2af,0);
  local_4 = 0;
  if (this == (ushort *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = FUN_00401000(this,param_1,0x4c53f8);
  }
  param_1[0x24] = (int)piVar1;
  local_4 = 0xffffffff;
  FUN_00462ac0((void *)param_1[0x23],param_1[1],1);
  *unaff_FS_OFFSET = local_c;
  return;
}

