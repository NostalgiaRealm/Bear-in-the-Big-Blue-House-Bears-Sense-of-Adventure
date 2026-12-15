/* BEAR.EXE 00410830 FUN_00410830 | reconstructed */

void __fastcall FUN_00410830(int *param_1)

{
  ushort *this;
  int *piVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_004abaeb;
  uStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_c;
  FUN_00401df0(param_1);
  this = FUN_00473000(0x118,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2af,0);
  local_4 = 0;
  if (this == (ushort *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = FUN_00401000(this,param_1,0x4c53c8);
  }
  param_1[0x54] = (int)piVar1;
  local_4 = 0xffffffff;
  (**(code **)(*(int *)param_1[0x31] + 0x158))(s_Music_004c6c74,param_1[1],0x1f);
  FUN_00404510(DAT_004cf698,0xd,4,8);
  (**(code **)(*(int *)param_1[0x22] + 0x158))(s_IntroVO_004c6c6c,param_1[1],1);
  FUN_00462ac0((void *)param_1[0x2b],param_1[1],3);
  (**(code **)(*(int *)param_1[0x2d] + 0xa0))();
  (**(code **)(*(int *)param_1[0x29] + 0x134))(0);
  (**(code **)(*(int *)param_1[0x2a] + 0x134))(0);
  (**(code **)(*(int *)param_1[0x26] + 0x134))(0);
  (**(code **)(*(int *)param_1[0x27] + 0x134))(0);
  (**(code **)(*(int *)param_1[0x28] + 0x134))(0);
  (**(code **)(*(int *)param_1[0x2c] + 0x134))(0);
  (**(code **)(*(int *)param_1[0x2e] + 0x134))(0);
  (**(code **)(*(int *)param_1[0x23] + 0x134))();
  (**(code **)(*(int *)param_1[0x25] + 0x134))(0);
  (**(code **)(*(int *)param_1[0x24] + 0x134))(0);
  *unaff_FS_OFFSET = 0;
  return;
}

