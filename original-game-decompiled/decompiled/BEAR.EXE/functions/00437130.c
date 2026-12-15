/* BEAR.EXE 00437130 FUN_00437130 | reconstructed */

void __fastcall FUN_00437130(int *param_1)

{
  ushort *this;
  int *piVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_004acceb;
  uStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_c;
  FUN_00401df0(param_1);
  this = FUN_00473000(0x118,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2af,0);
  local_4 = 0;
  if (this == (ushort *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = FUN_00401000(this,param_1,0x4c53f8);
  }
  param_1[0x4d] = (int)piVar1;
  local_4 = 0xffffffff;
  (**(code **)(*(int *)param_1[0x29] + 0x158))(s_BobDown_004c9de8,0,0);
  (**(code **)(*(int *)param_1[0x2a] + 0x158))(s_BobDown_004c9de8,0,0);
  (**(code **)(*(int *)param_1[0x2b] + 0x158))(s_BobDown_004c9de8,0,0);
  (**(code **)(*(int *)param_1[0x2d] + 0x9c))();
  (**(code **)(*(int *)param_1[0x2d] + 0x158))(s_BobDown_004c9de8,0,0);
  (**(code **)(*(int *)param_1[0x22] + 0x158))(s_ToysAreUpsideDown_004c9dd4,param_1[1]);
  *unaff_FS_OFFSET = 1;
  return;
}

