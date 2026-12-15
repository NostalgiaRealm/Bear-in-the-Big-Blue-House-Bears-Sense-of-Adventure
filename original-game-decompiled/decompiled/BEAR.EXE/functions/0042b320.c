/* BEAR.EXE 0042b320 FUN_0042b320 | reconstructed */

void __fastcall FUN_0042b320(int *param_1)

{
  ushort *this;
  int *piVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_004ac91b;
  uStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_c;
  FUN_00401df0(param_1);
  this = FUN_00473000(0x118,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2af,0);
  local_4 = 0;
  if (this == (ushort *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = FUN_00401000(this,param_1,0x4c53b4);
  }
  param_1[0x50] = (int)piVar1;
  local_4 = 0xffffffff;
  (**(code **)(*(int *)param_1[0x2c] + 0x158))(s_Music_004c6c74,param_1[1],0x13);
  if ((int *)param_1[0x27] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x27] + 0x9c))();
    (**(code **)(*(int *)param_1[0x27] + 0x15c))(s_Whole_004c8ce0);
  }
  (**(code **)(*(int *)param_1[0x2a] + 0x15c))(param_1[0x2f]);
  FUN_00462ac0((void *)param_1[0x28],param_1[1],3);
  (**(code **)(*(int *)param_1[0x23] + 0x158))(s_LikeInThisBowl_004c8cd0,param_1[1],1);
  (**(code **)(*(int *)param_1[0x2a] + 0x134))(0);
  (**(code **)(*(int *)param_1[0x24] + 0x134))(0);
  (**(code **)(*(int *)param_1[0x26] + 0x134))(0);
  (**(code **)(*(int *)param_1[0x25] + 0x134))();
  (**(code **)(*(int *)param_1[0x31] + 0x134))(0);
  (**(code **)(*(int *)param_1[0x29] + 0x134))(0);
  *unaff_FS_OFFSET = 0;
  return;
}

