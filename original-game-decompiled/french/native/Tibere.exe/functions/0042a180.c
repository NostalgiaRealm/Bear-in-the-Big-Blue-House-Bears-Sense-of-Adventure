/* Tibere.exe 0042a180 FUN_0042a180 | reconstructed */

void __fastcall FUN_0042a180(int *param_1)

{
  char cVar1;
  int iVar2;
  ushort *this;
  void *unaff_EDI;
  undefined *puVar3;
  void *pvVar4;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_004a6c9b;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_00401960(param_1);
  (**(code **)(*(int *)param_1[0x26] + 0x9c))();
  iVar2 = FUN_00403e20(DAT_004ca728,5,1);
  if (iVar2 == 1) {
    FUN_00406e00(DAT_004ca724,2);
    FUN_00403e50(DAT_004ca728,5,1,0);
    (**(code **)(*(int *)param_1[0x26] + 0x158))(s_Introduction_004c3828,param_1[1],1);
    ExceptionList = pvStack_c;
    return;
  }
  if (iVar2 == 2) {
    FUN_00403e50(DAT_004ca728,5,1,0);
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
    param_1[0x37] = (int)this;
    FUN_0045e760((void *)param_1[0x26],param_1[1],2);
    (**(code **)(*(int *)param_1[0x26] + 0x158))(s_RequestWallItem_004c3dbc,param_1[1],3);
    ExceptionList = unaff_EDI;
    return;
  }
  if (iVar2 != 3) {
    ExceptionList = pvStack_c;
    return;
  }
  FUN_00403e50(DAT_004ca728,5,1,0);
  (**(code **)(*(int *)param_1[0x28] + 0x154))(s_WithoutItems_004c3ddc);
  cVar1 = FUN_00403cb0(DAT_004ca728,&DAT_004c0790);
  if (cVar1 == '\0') {
    cVar1 = FUN_00403cb0(DAT_004ca728,&DAT_004c078c);
    if (cVar1 != '\0') {
      (**(code **)(*(int *)param_1[0x36] + 0x154))(&DAT_004c078c);
      goto LAB_0042a267;
    }
    cVar1 = FUN_00403cb0(DAT_004ca728,&DAT_004c0788);
    if (cVar1 == '\0') goto LAB_0042a267;
    puVar3 = &DAT_004c0788;
    iVar2 = *(int *)param_1[0x36];
  }
  else {
    puVar3 = &DAT_004c0790;
    iVar2 = *(int *)param_1[0x36];
  }
  (**(code **)(iVar2 + 0x154))(puVar3);
LAB_0042a267:
  (**(code **)(*(int *)param_1[0x36] + 0x9c))();
  pvVar4 = (void *)0xd;
  (**(code **)(*(int *)param_1[0x26] + 0x158))(s_TouchConclusion_004c3dcc,param_1[1]);
  ExceptionList = pvVar4;
  return;
}

