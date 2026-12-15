/* BEAR.EXE 00484390 FUN_00484390 | reconstructed */

void __thiscall
FUN_00484390(void *this,int param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5,
            void *param_6,int param_7,undefined4 param_8,undefined4 param_9,void *param_10,
            int param_11,int param_12)

{
  ushort *puVar1;
  int *this_00;
  int *this_01;
  undefined **ppuVar2;
  undefined4 *unaff_EBP;
  int iVar3;
  undefined1 *puVar4;
  int *unaff_FS_OFFSET;
  void *this_02;
  void *pvStack_50;
  code *pcStack_44;
  int iStack_30;
  undefined **ppuStack_2c;
  undefined **ppuStack_28;
  undefined **ppuStack_24;
  undefined **ppuStack_20;
  undefined4 uStack_1c;
  undefined **ppuStack_18;
  int iStack_14;
  int iStack_10;
  int iStack_c;
  code *pcStack_8;
  int local_4;
  
  pcStack_8 = FUN_004afd3e;
  iStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&iStack_c;
  puVar4 = *(undefined1 **)this;
  local_4 = 1;
  (**(code **)(puVar4 + 8))();
  FUN_004930ce((uint *)&DAT_004caff0,2,(int *)&ppuStack_2c);
  ppuVar2 = (undefined **)0x0;
  ppuStack_18 = &PTR_FUN_004b1000;
  iStack_10 = *(int *)(param_1 + 4) * (int)ppuStack_28;
  iStack_14 = param_3 + param_2;
  local_4 = CONCAT31(local_4._1_3_,2);
  (**(code **)(puVar4 + 0x80))();
  iVar3 = 0;
  pcStack_8 = (code *)CONCAT31(pcStack_8._1_3_,1);
  this_02 = param_10;
  if (0 < (int)pcStack_44) {
    do {
      puVar1 = FUN_00473000(0xd4,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2af,0);
      pcStack_8._0_1_ = 3;
      if (puVar1 == (ushort *)0x0) {
        this_00 = (int *)0x0;
      }
      else {
        this_00 = FUN_00483500((undefined4 *)puVar1);
      }
      puVar1 = FUN_00473000(0xb4,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2af,0);
      pcStack_8._0_1_ = 4;
      if (puVar1 == (ushort *)0x0) {
        this_01 = (int *)0x0;
      }
      else {
        this_01 = FUN_00481610((undefined4 *)puVar1);
      }
      ppuStack_28 = &PTR_FUN_004b1000;
      ppuStack_24 = (undefined **)param_1;
      pcStack_8 = (code *)CONCAT31(pcStack_8._1_3_,5);
      ppuStack_20 = ppuVar2;
      (**(code **)(*this_00 + 0x78))();
      puVar4 = &stack0xffffff8c;
      iStack_c = CONCAT31(iStack_c._1_3_,1);
      ppuStack_2c = &PTR_FUN_004b11d0;
      FUN_00481a50(this_00,&PTR_FUN_004b1000,param_1,iStack_30);
      *(undefined1 *)(this_00 + 0x34) = 1;
      if (iVar3 < param_3) {
        FUN_0047a2f0(this_00 + 0x30,*(char **)(pcStack_44 + (int)unaff_EBP));
      }
      if (iVar3 < param_7) {
        FUN_00483660(this_00,(char *)*unaff_EBP);
      }
      ppuStack_20 = &PTR_FUN_004b1000;
      uStack_1c = 0;
      iStack_c = CONCAT31(iStack_c._1_3_,6);
      ppuStack_18 = ppuVar2;
      (**(code **)(*this_01 + 0x78))();
      iStack_10 = CONCAT31(iStack_10._1_3_,1);
      ppuStack_24 = &PTR_FUN_004b11d0;
      FUN_00481a50(this_01,&PTR_FUN_004b1000,local_4,(int)puVar1);
      FUN_00481960(this_01,*(byte **)(*(int *)((int)pcStack_8 + 0xc) + iVar3 * 4),'\0');
      FUN_004846a0(this_02,1);
      *(int **)(*(int *)((int)this_02 + 0xc) + -4 + *(int *)((int)this_02 + 4) * 4) = this_00;
      FUN_004846a0(pvStack_50,1);
      *(int **)(*(int *)((int)pvStack_50 + 0xc) + -4 + *(int *)((int)pvStack_50 + 4) * 4) = this_01;
      (*pcStack_44)();
      (*pcStack_44)(this_00);
      iVar3 = iVar3 + 1;
      ppuVar2 = (undefined **)((int)ppuVar2 + (int)ppuStack_2c);
      this = pvStack_50;
      this_02 = (void *)((int)this_02 + 4);
    } while (iVar3 < (int)pcStack_44);
  }
  *(int *)((int)this + 0xa4) = param_12;
  *(int *)((int)this + 0xa0) = param_11;
  (**(code **)(puVar4 + 0xa8))();
  if (param_6 != (void *)0x0) {
    FUN_004738ac(param_6,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2c2);
  }
  if (param_10 != (void *)0x0) {
    FUN_004738ac(param_10,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2c2);
  }
  *unaff_FS_OFFSET = iStack_10;
  return;
}

