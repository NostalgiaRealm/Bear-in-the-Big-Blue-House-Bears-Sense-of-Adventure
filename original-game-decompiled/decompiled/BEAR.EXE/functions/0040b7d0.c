/* BEAR.EXE 0040b7d0 FUN_0040b7d0 | reconstructed */

void __fastcall FUN_0040b7d0(int *param_1)

{
  int iVar1;
  ushort *this;
  int iVar2;
  undefined4 *unaff_FS_OFFSET;
  char *pcVar3;
  undefined4 uVar4;
  undefined4 uStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_004ab85b;
  uStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_c;
  FUN_00401df0(param_1);
  (**(code **)(*(int *)param_1[0x25] + 0x9c))();
  iVar1 = FUN_004044e0(DAT_004cf698,3,0);
  if (iVar1 == 1) {
    FUN_00407560(DAT_004cf694,1);
    FUN_00404510(DAT_004cf698,3,0,0);
    iVar1 = param_1[1];
    uVar4 = 1;
    iVar2 = *(int *)param_1[0x25];
    pcVar3 = s_OtterPlan_004c656c;
  }
  else if (iVar1 == 2) {
    FUN_00404510(DAT_004cf698,3,0,0);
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
    param_1[0x31] = (int)this;
    FUN_00461a20((void *)param_1[0x25],param_1[1],0xf);
    iVar1 = param_1[1];
    uVar4 = 2;
    iVar2 = *(int *)param_1[0x25];
    pcVar3 = s_RequestSourItems_004c6578;
  }
  else {
    if (iVar1 != 3) goto LAB_0040b901;
    FUN_00404510(DAT_004cf698,3,0,0);
    iVar1 = param_1[1];
    uVar4 = 0x10;
    iVar2 = *(int *)param_1[0x25];
    pcVar3 = s_LifeLesson_004c658c;
  }
  (**(code **)(iVar2 + 0x158))(pcVar3,iVar1,uVar4);
LAB_0040b901:
  *unaff_FS_OFFSET = uStack_c;
  return;
}

