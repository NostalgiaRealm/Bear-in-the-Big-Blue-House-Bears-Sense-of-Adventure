/* BEAR.EXE 00427a50 FUN_00427a50 | reconstructed */

void __fastcall FUN_00427a50(int *param_1)

{
  char cVar1;
  ushort *this;
  int *piVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_004ac77b;
  uStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_c;
  FUN_00401df0(param_1);
  this = FUN_00473000(0x118,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2af,0);
  local_4 = 0;
  if (this == (ushort *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = FUN_00401000(this,param_1,0x4c53b4);
  }
  local_4 = 0xffffffff;
  param_1[0x5a] = (int)piVar2;
  FUN_00427c20((int)param_1);
  (**(code **)(*(int *)param_1[0x30] + 0xa0))();
  param_1[0x31] = 0;
  cVar1 = FUN_00407520(s_Green_004c57ec);
  if (cVar1 == '\0') {
    cVar1 = FUN_00407520(s_Orange_004c57e4);
    if (cVar1 == '\0') {
      cVar1 = FUN_00407520(s_Purple_004c57dc);
      if (cVar1 == '\0') goto LAB_00427b7a;
      param_1[0x31] = (int)s_Purple_004c57dc;
    }
    else {
      param_1[0x31] = (int)s_Orange_004c57e4;
    }
  }
  else {
    param_1[0x31] = (int)s_Green_004c57ec;
  }
  (**(code **)(*(int *)param_1[0x24] + 0x134))(0);
  (**(code **)(*(int *)param_1[0x24] + 0x9c))();
  (**(code **)(*(int *)param_1[0x24] + 0x15c))(s_PaintBrush_004c88fc);
  (**(code **)(*(int *)param_1[0x22] + 0x158))(s_Intro_004c77d8,param_1[1],1);
LAB_00427b7a:
  *unaff_FS_OFFSET = uStack_c;
  return;
}

