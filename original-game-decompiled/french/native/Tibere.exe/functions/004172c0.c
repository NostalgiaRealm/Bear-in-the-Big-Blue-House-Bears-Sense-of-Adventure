/* Tibere.exe 004172c0 FUN_004172c0 | reconstructed */

void __fastcall FUN_004172c0(int *param_1)

{
  ushort *this;
  int *piVar1;
  undefined4 uVar2;
  char *pcVar3;
  int iVar4;
  void *pvVar5;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_004a61bb;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_00401960(param_1);
  this = FUN_0046f980(0x118,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2a4,0);
  local_4 = 0;
  if (this == (ushort *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = FUN_00401000(this,param_1,0x4c03a4);
  }
  param_1[0x57] = (int)piVar1;
  local_4 = 0xffffffff;
  uVar2 = FUN_00403af0(DAT_004ca728,(byte *)s_PailAndShovel_004c09f8);
  if ((char)uVar2 == '\0') {
    pcVar3 = (char *)param_1[0x36];
    pvVar5 = (void *)0x0;
    iVar4 = 0;
  }
  else {
    iVar4 = param_1[1];
    pvVar5 = (void *)0x2;
    pcVar3 = s_UseThePailAndShovel_004c25c0;
  }
  (**(code **)(*(int *)param_1[0x22] + 0x158))(pcVar3,iVar4);
  ExceptionList = pvVar5;
  return;
}

