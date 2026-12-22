/* Tibere.exe 00437600 FUN_00437600 | reconstructed */

undefined4 __thiscall FUN_00437600(int *param_1,int param_2)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined1 auStack_1c [8];
  void *pvStack_14;
  void *pvStack_10;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_004a7128;
  pvStack_c = ExceptionList;
  if ((*(int *)(param_2 + 0x14) < 0) || (*(int *)(param_2 + 0x18) < 0)) {
    return 0;
  }
  ExceptionList = &pvStack_c;
  param_1[0x193] = *(int *)(param_2 + 0x14);
  param_1[0x194] = *(int *)(param_2 + 0x18);
  FUN_004374d0(param_1);
  cVar2 = (**(code **)(*param_1 + 0xdc))(param_2);
  if (cVar2 != '\0') {
    ExceptionList = pvStack_10;
    return 1;
  }
  param_1[0x193] = *(int *)(param_2 + 0x14);
  param_1[0x194] = *(int *)(param_2 + 0x18);
  if ((char)param_1[0x23] == '\0') {
    FUN_004374d0(param_1);
    ExceptionList = pvStack_10;
    return 1;
  }
  iVar3 = (**(code **)(*(int *)param_1[(char)param_1[0x23] + 0x1b9] + 0x7c))(auStack_1c);
  uVar4 = param_1[0x193] - *(int *)(iVar3 + 4);
  pvStack_c = (void *)0x0;
  uVar5 = (int)uVar4 >> 0x1f;
  if ((int)((uVar4 ^ uVar5) - uVar5) < 0x19) {
    iVar3 = (**(code **)(*(int *)param_1[(char)param_1[0x23] + 0x1b9] + 0x7c))(&stack0xffffffd4);
    uVar4 = param_1[0x194] - *(int *)(iVar3 + 8);
    uVar5 = (int)uVar4 >> 0x1f;
    iVar3 = (uVar4 ^ uVar5) - uVar5;
    bVar1 = 0x18 < iVar3;
    if (iVar3 < 0x19) goto LAB_004376f1;
  }
  bVar1 = true;
LAB_004376f1:
  pvStack_c = (void *)0xffffffff;
  if (bVar1) {
    FUN_0046b3d0(DAT_004caacc,0);
    *(undefined1 *)(param_1 + 0x23) = 0;
  }
  ExceptionList = pvStack_14;
  return 1;
}

