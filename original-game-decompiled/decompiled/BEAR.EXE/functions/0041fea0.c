/* BEAR.EXE 0041fea0 FUN_0041fea0 | reconstructed */

void __fastcall FUN_0041fea0(int *param_1)

{
  char cVar1;
  ushort *this;
  int *piVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_004ac40b;
  uStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_c;
  FUN_00401df0(param_1);
  this = FUN_00473000(0x118,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2af,0);
  local_4 = 0;
  if (this == (ushort *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = FUN_00401000(this,param_1,0x4c5418);
  }
  param_1[0x50] = (int)piVar2;
  local_4 = 0xffffffff;
  (**(code **)(*(int *)param_1[0x29] + 0xa0))();
  cVar1 = FUN_00407520(s_DiscoBall_004c57d0);
  if (cVar1 == '\0') {
    cVar1 = FUN_00407520(s_Chandelier_004c57c4);
    if (cVar1 == '\0') {
      cVar1 = FUN_00407520(s_LavaLamp_004c57b8);
      if (cVar1 == '\0') goto LAB_00420031;
      param_1[0x30] = (int)s_LavaLamp_004c57b8;
    }
    else {
      param_1[0x30] = (int)s_Chandelier_004c57c4;
    }
  }
  else {
    param_1[0x30] = (int)s_DiscoBall_004c57d0;
  }
  (**(code **)(*(int *)param_1[0x25] + 0x9c))();
  (**(code **)(*(int *)param_1[0x25] + 0x15c))(s_Closed_004c7ccc);
  FUN_00420050((int)param_1);
  (**(code **)(*(int *)param_1[0x26] + 0x9c))();
  (**(code **)(*(int *)param_1[0x27] + 0x9c))();
  (**(code **)(*(int *)param_1[0x28] + 0x9c))();
  (**(code **)(*(int *)param_1[0x26] + 0x15c))(&DAT_004c7cc8);
  (**(code **)(*(int *)param_1[0x27] + 0x15c))(s_Green_004c57ec);
  (**(code **)(*(int *)param_1[0x28] + 0x15c))(&DAT_004c7cc0);
  FUN_00462ac0((void *)param_1[0x26],param_1[1],2);
  FUN_00462ac0((void *)param_1[0x27],param_1[1],3);
  FUN_00462ac0((void *)param_1[0x28],param_1[1],4);
LAB_00420031:
  *unaff_FS_OFFSET = uStack_c;
  return;
}

