/* BEAR.EXE 004234b0 FUN_004234b0 | reconstructed */

void __fastcall FUN_004234b0(int *param_1)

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
  pcStack_8 = FUN_004ac58b;
  uStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_c;
  FUN_00401df0(param_1);
  (**(code **)(*(int *)param_1[0x25] + 0x9c))();
  (**(code **)(*(int *)param_1[0x32] + 0x9c))();
  (**(code **)(*(int *)param_1[0x32] + 0x154))();
  iVar1 = FUN_004044e0(DAT_004cf698,9,2);
  if (iVar1 == 1) {
    FUN_00407560(DAT_004cf694,5);
    FUN_00404510(DAT_004cf698,9,2,0);
    iVar1 = param_1[1];
    uVar4 = 2;
    iVar2 = *(int *)param_1[0x25];
    pcVar3 = s_SoundMissionIntro_004c80e0;
  }
  else {
    if (iVar1 != 2) {
      if (iVar1 == 3) {
        FUN_00404510(DAT_004cf698,9,2,0);
        FUN_00404d40(DAT_004cf6a0,0x4b);
        FUN_004050c0(DAT_004cf6a0,param_1[1],0);
        FUN_00461a20((void *)param_1[0x25],param_1[1],1);
        (**(code **)(*(int *)param_1[0x25] + 0x158))(s_DanceToTune_004c8104,param_1[1],0xd);
        *unaff_FS_OFFSET = s_Break_004c8110;
        return;
      }
      goto LAB_00423643;
    }
    FUN_00404510(DAT_004cf698,9,2,0);
    this = FUN_00473000(0x118,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2af,0);
    pcStack_8 = (code *)0x0;
    if (this == (ushort *)0x0) {
      this = (ushort *)0x0;
    }
    else {
      FUN_00401000(this,param_1,0x4c53d8);
      *(undefined ***)this = &PTR_FUN_004b23f0;
    }
    pcStack_8 = (code *)0xffffffff;
    param_1[0x33] = (int)this;
    FUN_00461a20((void *)param_1[0x25],param_1[1],1);
    iVar1 = param_1[1];
    uVar4 = 3;
    iVar2 = *(int *)param_1[0x25];
    pcVar3 = s_RequestDrumItem_004c80f4;
  }
  (**(code **)(iVar2 + 0x158))(pcVar3,iVar1,uVar4);
LAB_00423643:
  *unaff_FS_OFFSET = param_1;
  return;
}

