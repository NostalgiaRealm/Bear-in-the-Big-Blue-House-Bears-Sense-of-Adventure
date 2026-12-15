/* BEAR.EXE 0041f390 FUN_0041f390 | reconstructed */

void __fastcall FUN_0041f390(int *param_1)

{
  ushort *this;
  int *piVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_004ac38b;
  local_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_c;
  FUN_00401df0(param_1);
  this = FUN_00473000(0x118,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2af,0);
  local_4 = 0;
  if (this == (ushort *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = FUN_00401000(this,param_1,0x4c5418);
  }
  param_1[0x5e] = (int)piVar1;
  local_4 = 0xffffffff;
  FUN_00462ac0((void *)param_1[0x51],param_1[1],3);
  param_1[0x2e] = 1;
  FUN_00472920(DAT_004cfa48,param_1 + 0x2a,param_1[1]);
  *unaff_FS_OFFSET = local_c;
  return;
}

