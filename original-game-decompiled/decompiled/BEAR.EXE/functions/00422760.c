/* BEAR.EXE 00422760 FUN_00422760 | reconstructed */

void __fastcall FUN_00422760(int *param_1)

{
  char cVar1;
  ushort *this;
  int *piVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined4 uVar3;
  undefined4 uStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_004ac52b;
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
  param_1[0x66] = (int)piVar2;
  local_4 = 0xffffffff;
  cVar1 = FUN_00404340(DAT_004cf698,s_Flute_004c5754);
  if (cVar1 == '\0') {
    cVar1 = FUN_00404340(DAT_004cf698,s_Guitar_004c574c);
    if (cVar1 == '\0') {
      cVar1 = FUN_00404340(DAT_004cf698,s_Trumpet_004c5744);
      if (cVar1 != '\0') {
        param_1[0x44] = (int)s_Trumpet_004c5744;
        param_1[0x2f] = param_1[0x28];
      }
    }
    else {
      param_1[0x44] = (int)s_Guitar_004c574c;
      param_1[0x2f] = param_1[0x27];
    }
  }
  else {
    param_1[0x44] = (int)s_Flute_004c5754;
    param_1[0x2f] = param_1[0x26];
  }
  (**(code **)(*(int *)param_1[0x2f] + 0x9c))();
  (**(code **)(*(int *)param_1[0x2f] + 0x134))(0);
  FUN_004229b0(param_1);
  *(undefined1 *)(param_1 + 0x62) = 1;
  (**(code **)(*(int *)param_1[0x22] + 0x9c))();
  uVar3 = 1;
  (**(code **)(*(int *)param_1[0x22] + 0x158))(s_ExplainGame_004c8074,param_1[1]);
  *unaff_FS_OFFSET = uVar3;
  return;
}

