/* BEAR.EXE 00419000 FUN_00419000 | reconstructed */

void __fastcall FUN_00419000(int *param_1)

{
  int iVar1;
  ushort *this;
  int iVar2;
  int unaff_EDI;
  int *unaff_FS_OFFSET;
  char *pcVar3;
  undefined4 uVar4;
  int iStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_004abf3b;
  iStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&iStack_c;
  FUN_00401df0(param_1);
  param_1[0x35] = 1;
  (**(code **)(*(int *)param_1[0x22] + 0x9c))();
  iVar1 = FUN_00403f70((int)DAT_004cf698);
  if (iVar1 == 3) {
    (**(code **)(*(int *)param_1[0x33] + 0x9c))();
    iVar1 = FUN_004044e0(DAT_004cf698,0xd,4);
    if (iVar1 == 9) {
      (**(code **)(*(int *)param_1[0x33] + 0xa0))();
      (**(code **)(*(int *)param_1[0x22] + 0x158))(s_PieDone_004c7670,param_1[1],0xb);
      FUN_00404510(DAT_004cf698,0xd,4,10);
      *unaff_FS_OFFSET = unaff_EDI;
      return;
    }
    iVar1 = FUN_004044e0(DAT_004cf698,0xd,4);
    if (iVar1 == 10) {
      iVar1 = param_1[1];
      (**(code **)(*(int *)param_1[0x22] + 0x158))(s_PieDoneEnter_004c7660,iVar1,3);
      (**(code **)(*(int *)param_1[0x33] + 200))(0xffffffff);
      (**(code **)(*(int *)param_1[0x33] + 0x15c))(s_Empty_004c5a18);
      *unaff_FS_OFFSET = iVar1;
      return;
    }
    iVar1 = FUN_004044e0(DAT_004cf698,0xd,4);
    if (iVar1 == 1) {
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
      param_1[0x34] = (int)this;
      (**(code **)(*(int *)param_1[0x33] + 0x15c))(s_First_004c7658);
      iVar1 = param_1[1];
      uVar4 = 4;
      iVar2 = *(int *)param_1[0x22];
      param_1[0x35] = 1;
      pcVar3 = s_Choice1_004c7650;
    }
    else {
      FUN_00407560(DAT_004cf694,3);
      iVar1 = param_1[1];
      uVar4 = 1;
      iVar2 = *(int *)param_1[0x22];
      pcVar3 = s_Enter_004c687c;
    }
    (**(code **)(iVar2 + 0x158))(pcVar3,iVar1,uVar4);
  }
  *unaff_FS_OFFSET = iStack_c;
  return;
}

