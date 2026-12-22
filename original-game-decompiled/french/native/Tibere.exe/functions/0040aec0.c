/* Tibere.exe 0040aec0 FUN_0040aec0 | reconstructed */

void __fastcall FUN_0040aec0(int *param_1)

{
  int iVar1;
  ushort *this;
  int iVar2;
  void *unaff_EDI;
  char *pcVar3;
  undefined4 uVar4;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_004a5b3b;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_00401960(param_1);
  (**(code **)(*(int *)param_1[0x25] + 0x9c))();
  iVar1 = FUN_00403e20(DAT_004ca728,3,0);
  if (iVar1 == 1) {
    FUN_00406e00(DAT_004ca724,1);
    FUN_00403e50(DAT_004ca728,3,0,0);
    iVar1 = param_1[1];
    uVar4 = 1;
    iVar2 = *(int *)param_1[0x25];
    pcVar3 = s_OtterPlan_004c155c;
  }
  else {
    if (iVar1 == 2) {
      FUN_00403e50(DAT_004ca728,3,0,0);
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
      param_1[0x31] = (int)this;
      FUN_0045e760((void *)param_1[0x25],param_1[1],0xf);
      (**(code **)(*(int *)param_1[0x25] + 0x158))(s_RequestSourItems_004c1568,param_1[1],2);
      ExceptionList = unaff_EDI;
      return;
    }
    if (iVar1 != 3) {
      ExceptionList = pvStack_c;
      return;
    }
    FUN_00403e50(DAT_004ca728,3,0,0);
    iVar1 = param_1[1];
    uVar4 = 0x10;
    iVar2 = *(int *)param_1[0x25];
    pcVar3 = s_LifeLesson_004c157c;
  }
  (**(code **)(iVar2 + 0x158))(pcVar3,iVar1,uVar4);
  ExceptionList = pvStack_c;
  return;
}

