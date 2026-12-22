/* Tibere.exe 00473b40 FUN_00473b40 | reconstructed */

uint __thiscall FUN_00473b40(int *param_1,int param_2)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  void *apvStack_18 [3];
  void *pvStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_004a9178;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  if ((char)param_1[0x19] == '\0') {
LAB_00473bd0:
    if (DAT_004ca888 == '\0') goto LAB_00473c7a;
  }
  else {
    ExceptionList = &pvStack_c;
    cVar1 = (**(code **)(*param_1 + 0x30))();
    if (cVar1 == '\0') goto LAB_00473bd0;
    if (DAT_004ca888 == '\0') {
      if (param_1[0x18] != 0) {
        FUN_0046b3d0(DAT_004caacc,0);
      }
      FUN_00471170((char *)param_1[0x27]);
      ExceptionList = pvStack_c;
      return 1;
    }
  }
  cVar1 = (**(code **)(*param_1 + 0x30))();
  if (cVar1 != '\0') {
    uVar2 = FUN_004617c0((void *)(param_2 + 0x1c),&PTR_FUN_004ab310,*(int *)(param_2 + 0x14),
                         *(int *)(param_2 + 0x18));
    if (((char)uVar2 != '\0') && (*(int *)(param_2 + 0x30) == 1)) {
      iVar3 = FUN_0045f660(apvStack_18,5,5);
      uStack_4 = 0;
      FUN_0040aa90((void *)(param_2 + 0x10),(undefined4 *)&stack0xffffffd0,iVar3);
      (**(code **)(*param_1 + 0x154))();
      ExceptionList = apvStack_18[0];
      return 1;
    }
  }
LAB_00473c7a:
  uVar2 = FUN_0047c9d0(param_1,param_2);
  ExceptionList = pvStack_c;
  return uVar2;
}

