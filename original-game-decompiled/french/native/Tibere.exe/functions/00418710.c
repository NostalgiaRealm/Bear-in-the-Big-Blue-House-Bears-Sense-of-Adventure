/* Tibere.exe 00418710 FUN_00418710 | reconstructed */

void __fastcall FUN_00418710(int *param_1)

{
  char cVar1;
  int iVar2;
  ushort *this;
  int *piVar3;
  char *pcVar4;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_004a629b;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_00401960(param_1);
  cVar1 = FUN_00403c80(DAT_004ca728,s_Lemon_004c07f8);
  if (cVar1 == '\0') {
    cVar1 = FUN_00403c80(DAT_004ca728,s_Apple_004c083c);
    if (cVar1 != '\0') {
      param_1[0x22] = (int)s_Apple_004c083c;
      param_1[0x23] = (int)s_AppleFalls_004c273c;
      (**(code **)(*(int *)param_1[0x24] + 0x154))(s_Apple_004c083c);
      goto LAB_004187dd;
    }
    cVar1 = FUN_00403c80(DAT_004ca728,s_Grapefruit_004c0800);
    if (cVar1 == '\0') goto LAB_004187dd;
    param_1[0x22] = (int)s_Grapefruit_004c0800;
    param_1[0x23] = (int)s_GrapefruitFalls_004c272c;
    pcVar4 = s_Grapefruit_004c0800;
    iVar2 = *(int *)param_1[0x24];
  }
  else {
    param_1[0x22] = (int)s_Lemon_004c07f8;
    param_1[0x23] = (int)s_LemonFalls_004c2748;
    pcVar4 = s_Lemon_004c07f8;
    iVar2 = *(int *)param_1[0x24];
  }
  (**(code **)(iVar2 + 0x154))(pcVar4);
LAB_004187dd:
  (**(code **)(*(int *)param_1[0x25] + 0x154))(s_OnGround_004c2720);
  (**(code **)(*(int *)param_1[0x25] + 0x9c))();
  FUN_0045f100((void *)param_1[0x25],param_1[1],2);
  (**(code **)(*(int *)param_1[0x24] + 0x9c))();
  FUN_0045f100((void *)param_1[0x24],param_1[1],1);
  this = FUN_0046f980(0x118,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2a4,0);
  pcStack_8 = (code *)0x0;
  if (this == (ushort *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = FUN_00401000(this,param_1,0x4c03a4);
  }
  param_1[0x29] = (int)piVar3;
  ExceptionList = param_1;
  return;
}

