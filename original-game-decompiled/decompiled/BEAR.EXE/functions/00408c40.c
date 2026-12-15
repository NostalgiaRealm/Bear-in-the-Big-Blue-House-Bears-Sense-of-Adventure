/* BEAR.EXE 00408c40 FUN_00408c40 | reconstructed */

void __fastcall FUN_00408c40(int *param_1)

{
  ushort *this;
  int *piVar1;
  int iVar2;
  undefined4 *unaff_FS_OFFSET;
  char *pcVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_004ab6fb;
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
  param_1[0x3c] = (int)piVar1;
  local_4 = 0xffffffff;
  if ((char)param_1[0x3b] == '\0') {
    iVar2 = *(int *)param_1[0x26];
    uVar5 = 0;
    iVar4 = 0;
    pcVar3 = s_MakeSomethingSweet_004c5dbc;
  }
  else {
    (**(code **)(*(int *)param_1[0x26] + 0x9c))();
    iVar4 = param_1[1];
    uVar5 = 10;
    pcVar3 = (char *)param_1[0x23];
    iVar2 = *(int *)param_1[0x26];
  }
  (**(code **)(iVar2 + 0x158))(pcVar3,iVar4);
  *unaff_FS_OFFSET = uVar5;
  return;
}

