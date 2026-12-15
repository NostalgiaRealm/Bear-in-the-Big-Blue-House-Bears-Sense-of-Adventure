/* BEAR.EXE 00418660 FUN_00418660 | reconstructed */

void __fastcall FUN_00418660(int *param_1)

{
  ushort *this;
  int *piVar1;
  undefined4 uVar2;
  undefined4 *unaff_FS_OFFSET;
  char *pcVar3;
  int iVar4;
  undefined4 uStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_004abedb;
  uStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_c;
  FUN_00401df0(param_1);
  this = FUN_00473000(0x118,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2af,0);
  local_4 = 0;
  if (this == (ushort *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = FUN_00401000(this,param_1,0x4c53a4);
  }
  param_1[0x57] = (int)piVar1;
  local_4 = 0xffffffff;
  uVar2 = FUN_004041a0(DAT_004cf698,(byte *)s_PailAndShovel_004c5a00);
  if ((char)uVar2 == '\0') {
    pcVar3 = (char *)param_1[0x36];
    uVar2 = 0;
    iVar4 = 0;
  }
  else {
    iVar4 = param_1[1];
    uVar2 = 2;
    pcVar3 = s_UseThePailAndShovel_004c75d0;
  }
  (**(code **)(*(int *)param_1[0x22] + 0x158))(pcVar3,iVar4);
  *unaff_FS_OFFSET = uVar2;
  return;
}

