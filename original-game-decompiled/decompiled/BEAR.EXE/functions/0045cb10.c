/* BEAR.EXE 0045cb10 FUN_0045cb10 | reconstructed */

void __fastcall FUN_0045cb10(int *param_1)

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
  pcStack_8 = FUN_004ad17b;
  uStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_c;
  FUN_00401df0(param_1);
  (**(code **)(*(int *)param_1[0x22] + 0x9c))();
  (**(code **)(*(int *)param_1[0x30] + 0xa0))();
  (**(code **)(*(int *)param_1[0x31] + 0xa0))();
  (**(code **)(*(int *)param_1[0x32] + 0xa0))();
  iVar1 = FUN_004044e0(DAT_004cf698,0xb,3);
  if (iVar1 == 1) {
    FUN_00407560(DAT_004cf694,4);
    FUN_00404510(DAT_004cf698,0xb,3,0);
    iVar1 = param_1[1];
    uVar4 = 1;
    iVar2 = *(int *)param_1[0x22];
    pcVar3 = s_Intro_004c77d8;
  }
  else {
    if (iVar1 != 2) goto LAB_0045cc3f;
    FUN_00404510(DAT_004cf698,0xb,3,0);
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
    param_1[0x2f] = (int)this;
    FUN_00461a20((void *)param_1[0x22],param_1[1],0x16);
    iVar1 = param_1[1];
    uVar4 = 3;
    iVar2 = *(int *)param_1[0x22];
    pcVar3 = s_HowWillYou_004ca288;
  }
  (**(code **)(iVar2 + 0x158))(pcVar3,iVar1,uVar4);
LAB_0045cc3f:
  *unaff_FS_OFFSET = uStack_c;
  return;
}

