/* Tibere.exe 00421910 FUN_00421910 | reconstructed */

void __fastcall FUN_00421910(int *param_1)

{
  int iVar1;
  ushort *this;
  void *unaff_EDI;
  void *pvVar2;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_004a686b;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_00401960(param_1);
  (**(code **)(*(int *)param_1[0x25] + 0x9c))();
  (**(code **)(*(int *)param_1[0x32] + 0x9c))();
  (**(code **)(*(int *)param_1[0x32] + 0x154))(s_Break_004c311c);
  iVar1 = FUN_00403e20(DAT_004ca728,9,2);
  if (iVar1 == 1) {
    FUN_00406e00(DAT_004ca724,5);
    FUN_00403e50(DAT_004ca728,9,2,0);
    (**(code **)(*(int *)param_1[0x25] + 0x158))(s_SoundMissionIntro_004c30ec,param_1[1],2);
  }
  else {
    if (iVar1 == 2) {
      FUN_00403e50(DAT_004ca728,9,2,0);
      this = FUN_0046f980(0x118,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2a4,0);
      pcStack_8 = (code *)0x0;
      if (this == (ushort *)0x0) {
        this = (ushort *)0x0;
      }
      else {
        FUN_00401000(this,param_1,0x4c03d8);
        *(undefined ***)this = &PTR_FUN_004ac6d4;
      }
      pcStack_8 = (code *)0xffffffff;
      param_1[0x33] = (int)this;
      FUN_0045e760((void *)param_1[0x25],param_1[1],1);
      (**(code **)(*(int *)param_1[0x25] + 0x158))(s_RequestDrumItem_004c3100,param_1[1],3);
      ExceptionList = unaff_EDI;
      return;
    }
    if (iVar1 == 3) {
      FUN_00403e50(DAT_004ca728,9,2,0);
      FUN_00404670(DAT_004ca730,0x4b);
      FUN_004049f0(DAT_004ca730,param_1[1],0);
      FUN_0045e760((void *)param_1[0x25],param_1[1],1);
      pvVar2 = (void *)0xd;
      (**(code **)(*(int *)param_1[0x25] + 0x158))(s_DanceToTune_004c3110,param_1[1]);
      ExceptionList = pvVar2;
      return;
    }
  }
  ExceptionList = param_1;
  return;
}

