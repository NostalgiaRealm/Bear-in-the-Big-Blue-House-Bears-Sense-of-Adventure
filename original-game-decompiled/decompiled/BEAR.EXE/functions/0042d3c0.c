/* BEAR.EXE 0042d3c0 FUN_0042d3c0 | reconstructed */

void __fastcall FUN_0042d3c0(int *param_1)

{
  ushort *this;
  int *piVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 uVar2;
  undefined4 uStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_004aca1b;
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
  param_1[0x5d] = (int)piVar1;
  uVar2 = 0;
  local_4 = 0xffffffff;
  (**(code **)(*(int *)param_1[0x22] + 0x158))(param_1[0x3e],0);
  FUN_00462ac0((void *)param_1[0x24],param_1[1],4);
  FUN_00462ac0((void *)param_1[0x25],param_1[1],3);
  FUN_0042d330(param_1,param_1[1],3);
  FUN_0042d380(param_1,15000,param_1[1],1);
  *unaff_FS_OFFSET = uVar2;
  return;
}

