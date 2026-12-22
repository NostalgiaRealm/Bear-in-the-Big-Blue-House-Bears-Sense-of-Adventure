/* Tibere.exe 004802b0 FUN_004802b0 | reconstructed */

void __thiscall
FUN_004802b0(void *this,int param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5,
            void *param_6,int param_7,undefined4 param_8,undefined4 param_9,undefined **param_10,
            int param_11,int param_12)

{
  int iVar1;
  ushort *puVar2;
  int *this_00;
  int *this_01;
  int iVar3;
  undefined4 *unaff_EBP;
  undefined **ppuVar4;
  int iStack_40;
  int iStack_30;
  undefined **ppuStack_2c;
  undefined **ppuStack_28;
  undefined **ppuStack_24;
  undefined **ppuStack_20;
  undefined4 uStack_1c;
  undefined **ppuStack_18;
  int iStack_14;
  void *pvStack_10;
  void *pvStack_c;
  code *pcStack_8;
  int local_4;
  
  pcStack_8 = FUN_004a9e2e;
  pvStack_c = ExceptionList;
  local_4 = 1;
  ExceptionList = &pvStack_c;
  (**(code **)(*(int *)this + 8))();
  FUN_0048dd8c((uint *)&DAT_004c600c,2,(int *)&ppuStack_2c);
  iVar3 = 0;
  iVar1 = *(int *)(param_1 + 4);
  pvStack_10 = (void *)((int)ppuStack_28 * iVar1);
  iStack_14 = param_2 + param_3;
  ppuStack_18 = &PTR_FUN_004ab310;
  local_4 = CONCAT31(local_4._1_3_,2);
  (**(code **)(*(int *)this + 0x80))();
  pcStack_8 = (code *)CONCAT31(pcStack_8._1_3_,1);
  ppuVar4 = param_10;
  if (0 < iVar1) {
    do {
      puVar2 = FUN_0046f980(0xdc,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2a4,0);
      pcStack_8._0_1_ = 3;
      if (puVar2 == (ushort *)0x0) {
        this_00 = (int *)0x0;
      }
      else {
        this_00 = FUN_0047f5e0((undefined4 *)puVar2);
      }
      puVar2 = FUN_0046f980(0xbc,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2a4,0);
      pcStack_8._0_1_ = 4;
      if (puVar2 == (ushort *)0x0) {
        this_01 = (int *)0x0;
      }
      else {
        this_01 = FUN_0047db20((undefined4 *)puVar2);
      }
      ppuStack_28 = &PTR_FUN_004ab310;
      ppuStack_24 = (undefined **)param_1;
      ppuStack_20 = (undefined **)iStack_40;
      pcStack_8 = (code *)CONCAT31(pcStack_8._1_3_,5);
      (**(code **)(*this_00 + 0x78))();
      pvStack_c = (void *)CONCAT31(pvStack_c._1_3_,1);
      ppuStack_2c = &PTR_FUN_004ab4e0;
      FUN_0047dda0(this_00,&PTR_FUN_004ab310,param_1,iStack_30);
      *(undefined1 *)(this_00 + 0x36) = 1;
      if (iVar3 < param_3) {
        FUN_00476b00(this_00 + 0x32,*(char **)(iStack_40 + (int)unaff_EBP));
      }
      if (iVar3 < param_7) {
        FUN_0047f6e0(this_00,(char *)*unaff_EBP);
      }
      ppuStack_20 = &PTR_FUN_004ab310;
      uStack_1c = 0;
      pvStack_c = (void *)CONCAT31(pvStack_c._1_3_,6);
      ppuStack_18 = ppuVar4;
      (**(code **)(*this_01 + 0x78))();
      pvStack_10 = (void *)CONCAT31(pvStack_10._1_3_,1);
      ppuStack_24 = &PTR_FUN_004ab4e0;
      FUN_0047dda0(this_01,&PTR_FUN_004ab310,local_4,(int)puVar2);
      FUN_0047dcc0(this_01,*(byte **)(*(int *)((int)pcStack_8 + 0xc) + iVar3 * 4),'\0');
      FUN_0040aad0((void *)((int)this + 0x80),1);
      *(int **)(*(int *)((int)this + 0x8c) + -4 + *(int *)((int)this + 0x84) * 4) = this_00;
      FUN_0040aad0((void *)((int)this + 0x90),1);
      *(int **)(*(int *)((int)this + 0x9c) + -4 + *(int *)((int)this + 0x94) * 4) = this_01;
      (**(code **)(*(int *)this + 0xac))();
      (**(code **)(*(int *)this + 0xac))(this_00);
      iVar3 = iVar3 + 1;
      iStack_40 = iStack_40 + (int)ppuStack_2c;
      ppuVar4 = ppuVar4 + 1;
    } while (iVar3 < (int)&stack0xffffff9c);
  }
  *(int *)((int)this + 0xa0) = param_11;
  *(int *)((int)this + 0xa4) = param_12;
  (**(code **)(*(int *)this + 0xa8))();
  if (param_6 != (void *)0x0) {
    FUN_00470210(param_6,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2af);
  }
  if (param_10 != (undefined **)0x0) {
    FUN_00470210(param_10,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2af);
  }
  ExceptionList = pvStack_10;
  return;
}

