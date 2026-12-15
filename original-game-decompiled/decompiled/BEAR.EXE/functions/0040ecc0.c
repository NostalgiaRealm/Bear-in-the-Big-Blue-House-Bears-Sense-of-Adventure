/* BEAR.EXE 0040ecc0 FUN_0040ecc0 | reconstructed */

void __fastcall FUN_0040ecc0(int *param_1)

{
  ushort *this;
  int *piVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 uVar2;
  undefined4 uStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_004ab98b;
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
  param_1[0x51] = (int)piVar1;
  uVar2 = 1;
  local_4 = 0xffffffff;
  (**(code **)(*(int *)param_1[0x27] + 0x158))(s_ExplainFinalActivity_004c6a10,param_1[1]);
  *unaff_FS_OFFSET = uVar2;
  return;
}

