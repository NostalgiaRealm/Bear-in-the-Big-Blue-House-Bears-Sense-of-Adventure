/* BEAR.EXE 00437ef0 FUN_00437ef0 | reconstructed */

void __fastcall FUN_00437ef0(int *param_1)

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
  pcStack_8 = FUN_004acd6b;
  uStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_c;
  FUN_00401df0(param_1);
  this = FUN_00473000(0x118,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2af,0);
  local_4 = 0;
  if (this == (ushort *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = FUN_00401000(this,param_1,0x4c5408);
  }
  param_1[0x28] = (int)piVar2;
  uVar3 = 4;
  local_4 = 0xffffffff;
  (**(code **)(*(int *)param_1[0x26] + 0x158))(s_Music_004c6c74,param_1[1]);
  (**(code **)(*(int *)param_1[0x23] + 0x9c))();
  cVar1 = FUN_00407520(s_Applesauce_004c571c);
  if (cVar1 != '\0') {
    param_1[0x27] = param_1[0x22];
    (**(code **)(*(int *)param_1[0x23] + 0x15c))(s_SmellsLikeApplesauce_004c9eb4);
  }
  cVar1 = FUN_00407520(s_Honey_004c5728);
  if (cVar1 != '\0') {
    param_1[0x27] = param_1[0x24];
    (**(code **)(*(int *)param_1[0x23] + 0x15c))(s_SmellsLikeHoney_004c9ea4);
  }
  cVar1 = FUN_00407520(s_StrawberryJam_004c570c);
  if (cVar1 != '\0') {
    param_1[0x27] = param_1[0x25];
    (**(code **)(*(int *)param_1[0x23] + 0x15c))(s_SmellsLikeJam_004c9e94);
  }
  if ((int *)param_1[0x27] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x27] + 0x15c))(s_Rollover_004c7d3c);
    FUN_00462ac0((void *)param_1[0x27],param_1[1],1);
    (**(code **)(*(int *)param_1[0x27] + 0x9c))();
  }
  *unaff_FS_OFFSET = uVar3;
  return;
}

