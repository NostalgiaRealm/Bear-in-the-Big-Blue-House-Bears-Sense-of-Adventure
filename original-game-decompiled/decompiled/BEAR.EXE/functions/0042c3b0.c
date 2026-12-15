/* BEAR.EXE 0042c3b0 FUN_0042c3b0 | reconstructed */

void __fastcall FUN_0042c3b0(int *param_1)

{
  char cVar1;
  int iVar2;
  ushort *this;
  int iVar3;
  undefined4 *unaff_FS_OFFSET;
  undefined *puVar4;
  char *pcVar5;
  undefined4 uVar6;
  undefined4 uStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_004ac9bb;
  uStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_c;
  FUN_00401df0(param_1);
  (**(code **)(*(int *)param_1[0x26] + 0x9c))();
  iVar2 = FUN_004044e0(DAT_004cf698,5,1);
  if (iVar2 == 1) {
    FUN_00407560(DAT_004cf694,2);
    FUN_00404510(DAT_004cf698,5,1,0);
    iVar2 = param_1[1];
    uVar6 = 1;
    iVar3 = *(int *)param_1[0x26];
    pcVar5 = s_Introduction_004c881c;
  }
  else {
    if (iVar2 != 2) {
      if (iVar2 == 3) {
        FUN_00404510(DAT_004cf698,5,1,0);
        pcVar5 = s_WithoutItems_004c8dd0;
        (**(code **)(*(int *)param_1[0x28] + 0x154))();
        cVar1 = FUN_00404370(DAT_004cf698,&DAT_004c5798);
        if (cVar1 == '\0') {
          cVar1 = FUN_00404370(DAT_004cf698,&DAT_004c5794);
          if (cVar1 != '\0') {
            (**(code **)(*(int *)param_1[0x36] + 0x154))(&DAT_004c5794);
            goto LAB_0042c498;
          }
          cVar1 = FUN_00404370(DAT_004cf698,&DAT_004c5790);
          if (cVar1 == '\0') goto LAB_0042c498;
          puVar4 = &DAT_004c5790;
          iVar2 = *(int *)param_1[0x36];
        }
        else {
          puVar4 = &DAT_004c5798;
          iVar2 = *(int *)param_1[0x36];
        }
        (**(code **)(iVar2 + 0x154))(puVar4);
LAB_0042c498:
        (**(code **)(*(int *)param_1[0x36] + 0x9c))();
        (**(code **)(*(int *)param_1[0x26] + 0x158))(s_TouchConclusion_004c8dc0,param_1[1],0xd);
        *unaff_FS_OFFSET = pcVar5;
        return;
      }
      goto LAB_0042c58b;
    }
    FUN_00404510(DAT_004cf698,5,1,0);
    this = FUN_00473000(0x118,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2af,0);
    uStack_4 = 0;
    if (this == (ushort *)0x0) {
      this = (ushort *)0x0;
    }
    else {
      FUN_00401000(this,param_1,0x4c53d8);
      *(undefined ***)this = &PTR_FUN_004b23f0;
    }
    uStack_4 = 0xffffffff;
    param_1[0x37] = (int)this;
    FUN_00461a20((void *)param_1[0x26],param_1[1],2);
    iVar2 = param_1[1];
    uVar6 = 3;
    iVar3 = *(int *)param_1[0x26];
    pcVar5 = s_RequestWallItem_004c8db0;
  }
  (**(code **)(iVar3 + 0x158))(pcVar5,iVar2,uVar6);
LAB_0042c58b:
  *unaff_FS_OFFSET = uStack_c;
  return;
}

