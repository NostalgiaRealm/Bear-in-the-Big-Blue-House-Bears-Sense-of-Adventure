/* BEAR.EXE 00419be0 FUN_00419be0 | reconstructed */

void __fastcall FUN_00419be0(int *param_1)

{
  char cVar1;
  int iVar2;
  ushort *this;
  int *piVar3;
  undefined4 *unaff_FS_OFFSET;
  char *pcVar4;
  undefined4 uStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_004abfbb;
  uStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_c;
  FUN_00401df0(param_1);
  cVar1 = FUN_00404340(DAT_004cf698,s_Lemon_004c5800);
  if (cVar1 == '\0') {
    cVar1 = FUN_00404340(DAT_004cf698,s_Apple_004c5844);
    if (cVar1 != '\0') {
      param_1[0x22] = (int)s_Apple_004c5844;
      param_1[0x23] = (int)s_AppleFalls_004c774c;
      (**(code **)(*(int *)param_1[0x24] + 0x154))(s_Apple_004c5844);
      goto LAB_00419cad;
    }
    cVar1 = FUN_00404340(DAT_004cf698,s_Grapefruit_004c5808);
    if (cVar1 == '\0') goto LAB_00419cad;
    param_1[0x22] = (int)s_Grapefruit_004c5808;
    param_1[0x23] = (int)s_GrapefruitFalls_004c773c;
    pcVar4 = s_Grapefruit_004c5808;
    iVar2 = *(int *)param_1[0x24];
  }
  else {
    param_1[0x22] = (int)s_Lemon_004c5800;
    param_1[0x23] = (int)s_LemonFalls_004c7758;
    pcVar4 = s_Lemon_004c5800;
    iVar2 = *(int *)param_1[0x24];
  }
  (**(code **)(iVar2 + 0x154))(pcVar4);
LAB_00419cad:
  (**(code **)(*(int *)param_1[0x25] + 0x154))(s_OnGround_004c7730);
  (**(code **)(*(int *)param_1[0x25] + 0x9c))();
  FUN_00462ac0((void *)param_1[0x25],param_1[1],2);
  (**(code **)(*(int *)param_1[0x24] + 0x9c))();
  FUN_00462ac0((void *)param_1[0x24],param_1[1],1);
  this = FUN_00473000(0x118,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2af,0);
  pcStack_8 = (code *)0x0;
  if (this == (ushort *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = FUN_00401000(this,param_1,0x4c53a4);
  }
  param_1[0x29] = (int)piVar3;
  *unaff_FS_OFFSET = param_1;
  return;
}

