/* Tibere.exe 00408430 FUN_00408430 | reconstructed */

void __fastcall FUN_00408430(int *param_1)

{
  ushort *this;
  int *piVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  void *pvVar5;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_004a59db;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_00401960(param_1);
  this = FUN_0046f980(0x118,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2a4,0);
  local_4 = 0;
  if (this == (ushort *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = FUN_00401000(this,param_1,0x4c03c8);
  }
  param_1[0x3c] = (int)piVar1;
  local_4 = 0xffffffff;
  if ((char)param_1[0x3b] == '\0') {
    iVar2 = *(int *)param_1[0x26];
    pvVar5 = (void *)0x0;
    iVar4 = 0;
    pcVar3 = s_MakeSomethingSweet_004c0db4;
  }
  else {
    (**(code **)(*(int *)param_1[0x26] + 0x9c))();
    iVar4 = param_1[1];
    pvVar5 = (void *)0xa;
    pcVar3 = (char *)param_1[0x23];
    iVar2 = *(int *)param_1[0x26];
  }
  (**(code **)(iVar2 + 0x158))(pcVar3,iVar4);
  ExceptionList = pvVar5;
  return;
}

