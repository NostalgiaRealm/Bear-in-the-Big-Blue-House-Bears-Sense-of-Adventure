/* BEAR.EXE 00421c50 FUN_00421c50 | reconstructed */

void __fastcall FUN_00421c50(int *param_1)

{
  char cVar1;
  ushort *this;
  int *piVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_004ac4eb;
  uStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_c;
  FUN_00401df0(param_1);
  this = FUN_00473000(0x118,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2af,0);
  local_4 = 0;
  if (this == (ushort *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = FUN_00401000(this,param_1,0x4c53e8);
  }
  param_1[0x2c] = (int)piVar2;
  local_4 = 0xffffffff;
  (**(code **)(*(int *)param_1[0x29] + 0x158))(s_Music_004c6c74,param_1[1],0xf);
  (**(code **)(*(int *)param_1[0x23] + 0x9c))();
  (**(code **)(*(int *)param_1[0x23] + 0x15c))(s_Rollover_004c7d3c);
  (**(code **)(*(int *)param_1[0x24] + 0x9c))();
  (**(code **)(*(int *)param_1[0x24] + 0x15c))(s_Rollover_004c7d3c);
  (**(code **)(*(int *)param_1[0x25] + 0x9c))();
  (**(code **)(*(int *)param_1[0x25] + 0x15c))(s_Rollover_004c7d3c);
  param_1[0x2b] = 0;
  cVar1 = FUN_00407520(s_MarshmallowCream_004c56f8);
  if (cVar1 != '\0') {
    param_1[0x2b] = 10;
  }
  cVar1 = FUN_00407520(s_Butterscotch_004c56e8);
  if (cVar1 != '\0') {
    param_1[0x2b] = 8;
  }
  cVar1 = FUN_00407520(s_ChocolateSyrup_004c56d8);
  if (cVar1 != '\0') {
    param_1[0x2b] = 9;
  }
  FUN_00462ac0((void *)param_1[0x23],param_1[1],8);
  FUN_00462ac0((void *)param_1[0x24],param_1[1],9);
  FUN_00462ac0((void *)param_1[0x25],param_1[1],10);
  (**(code **)(*(int *)param_1[0x23] + 0x134))(0);
  (**(code **)(*(int *)param_1[0x24] + 0x134))(0);
  (**(code **)(*(int *)param_1[0x25] + 0x134))(0);
  (**(code **)(*(int *)param_1[0x22] + 0x158))(s_HeyThatsNotPaint_004c7ea8,param_1[1]);
  *unaff_FS_OFFSET = 2;
  return;
}

