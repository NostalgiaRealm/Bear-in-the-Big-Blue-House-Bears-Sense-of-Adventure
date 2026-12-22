/* Tibere.exe 0047c210 FUN_0047c210 | reconstructed */

void __thiscall FUN_0047c210(void *this,int param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  undefined1 auStack_68 [4];
  undefined4 uStack_64;
  undefined **local_20;
  int iStack_1c;
  int iStack_18;
  int local_14;
  void *local_10;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_004a9900;
  pvStack_c = ExceptionList;
  local_4 = 0;
  ExceptionList = &pvStack_c;
  FUN_00401ed0(&local_20);
  local_20 = &PTR_FUN_004ab508;
  local_14 = 0;
  local_10 = (void *)0x0;
  local_4 = CONCAT31(local_4._1_3_,1);
  (**(code **)(*(int *)this + 0xa8))();
  if ((*(int **)((int)this + 0x40) != (int *)0x0) &&
     (cVar4 = (**(code **)(**(int **)((int)this + 0x40) + 0x1c))(), cVar4 != '\0')) {
    iVar1 = *(int *)((int)this + 0x40);
    iVar2 = *(int *)(iVar1 + 0x5c);
    if (param_1 == -1) {
      if (-1 < iVar2 + -1) {
        iVar6 = (iVar2 + -1) * 0xc;
        iVar7 = iVar2;
        do {
          iVar3 = *(int *)(iVar1 + 100);
          piVar5 = (int *)(iVar3 + 4 + iVar6);
          *piVar5 = *piVar5 + param_3;
          piVar5 = (int *)(iVar3 + 8 + iVar6);
          *piVar5 = *piVar5 + param_4;
          iVar6 = iVar6 + -0xc;
          iVar7 = iVar7 + -1;
        } while (iVar7 != 0);
      }
    }
    else if (-1 < param_1) {
      iVar7 = *(int *)(iVar1 + 100) + param_1 * 0xc;
      *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + param_3;
      *(int *)(iVar7 + 8) = *(int *)(iVar7 + 8) + param_4;
    }
    if (iVar2 != 0) {
      iStack_1c = *(int *)(*(int *)(iVar1 + 100) + 4);
      iStack_18 = *(int *)(*(int *)(iVar1 + 100) + 8);
      while (iVar2 = iVar2 + -1, 0 < iVar2) {
        uStack_64 = 0x47c30d;
        iVar7 = FUN_0047d8d0((void *)(iVar1 + 0x58),iVar2);
        FUN_0040aa70(auStack_68,iVar7);
        (**(code **)(*(int *)this + 0x150))();
      }
    }
    (**(code **)(**(int **)((int)this + 0x40) + 0x6c))();
  }
  local_4 = CONCAT31(local_4._1_3_,3);
  uStack_64 = 0x47c36b;
  piVar5 = FUN_00477c90((void *)(DAT_004caacc + 0x820),0x1776,0);
  iVar1 = piVar5[0xd];
  iVar2 = piVar5[0xe];
  iVar7 = (**(code **)(*piVar5 + 0x50))();
  local_20 = (undefined **)((int)local_20 - iVar1);
  iStack_1c = iStack_1c - iVar2;
  iStack_18 = iStack_18 + *(int *)(iVar7 + 4);
  local_14 = local_14 + *(int *)(iVar7 + 8);
  *(undefined ***)((int)this + 0x30) = local_20;
  *(int *)((int)this + 0x34) = iStack_1c;
  *(int *)((int)this + 0x3c) = local_14;
  *(int *)((int)this + 0x38) = iStack_18;
  (**(code **)(*(int *)this + 0x14c))();
  (**(code **)(*(int *)this + 0xa8))();
  ExceptionList = local_10;
  return;
}

