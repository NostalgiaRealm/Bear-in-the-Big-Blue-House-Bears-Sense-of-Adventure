/* Tibere.exe 0045a320 FUN_0045a320 | reconstructed */

void __fastcall FUN_0045a320(int *param_1)

{
  int iVar1;
  ushort *this;
  void *unaff_EDI;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_004a745b;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_00401960(param_1);
  (**(code **)(*(int *)param_1[0x22] + 0x9c))();
  (**(code **)(*(int *)param_1[0x30] + 0xa0))();
  (**(code **)(*(int *)param_1[0x31] + 0xa0))();
  (**(code **)(*(int *)param_1[0x32] + 0xa0))();
  iVar1 = FUN_00403e20(DAT_004ca728,0xb,3);
  if (iVar1 == 1) {
    FUN_00406e00(DAT_004ca724,4);
    FUN_00403e50(DAT_004ca728,0xb,3,0);
    (**(code **)(*(int *)param_1[0x22] + 0x158))(s_Intro_004c27c8,param_1[1],1);
  }
  else if (iVar1 == 2) {
    FUN_00403e50(DAT_004ca728,0xb,3,0);
    this = FUN_0046f980(0x118,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2a4,0);
    uStack_4 = 0;
    if (this == (ushort *)0x0) {
      this = (ushort *)0x0;
    }
    else {
      FUN_00401000(this,param_1,0x4c03d8);
      *(undefined ***)this = &PTR_FUN_004ac6d4;
    }
    uStack_4 = 0xffffffff;
    param_1[0x2f] = (int)this;
    FUN_0045e760((void *)param_1[0x22],param_1[1],0x16);
    (**(code **)(*(int *)param_1[0x22] + 0x158))(s_HowWillYou_004c5294,param_1[1],3);
    ExceptionList = unaff_EDI;
    return;
  }
  ExceptionList = pvStack_c;
  return;
}

