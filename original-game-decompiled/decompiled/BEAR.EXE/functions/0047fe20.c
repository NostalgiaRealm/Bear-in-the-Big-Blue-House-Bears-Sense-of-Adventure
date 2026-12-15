/* BEAR.EXE 0047fe20 FUN_0047fe20 | reconstructed */

void __thiscall FUN_0047fe20(void *this,int param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  code *pcVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  code *pcVar7;
  undefined4 *unaff_FS_OFFSET;
  undefined1 auStack_6c [4];
  undefined4 uStack_68;
  code *pcStack_4c;
  undefined **local_20;
  int iStack_1c;
  int iStack_18;
  int local_14;
  undefined4 local_10;
  undefined4 uStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_004af800;
  uStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_c;
  local_4 = 0;
  FUN_004022f0(&local_20);
  local_20 = &PTR_FUN_004b11f8;
  local_14 = 0;
  local_10 = 0;
  local_4 = CONCAT31(local_4._1_3_,1);
  (**(code **)(*(int *)this + 0xa8))();
  if ((*(int **)((int)this + 0x40) != (int *)0x0) &&
     (cVar3 = (**(code **)(**(int **)((int)this + 0x40) + 0x1c))(), cVar3 != '\0')) {
    iVar1 = *(int *)((int)this + 0x40);
    pcStack_4c = *(code **)(iVar1 + 0x5c);
    if (param_1 == -1) {
      if (-1 < (int)(pcStack_4c + -1)) {
        iVar5 = (int)(pcStack_4c + -1) * 0xc;
        pcVar7 = pcStack_4c;
        do {
          iVar4 = iVar5 + *(int *)(iVar1 + 100);
          piVar6 = (int *)(iVar4 + 4);
          *piVar6 = *piVar6 + param_3;
          piVar6 = (int *)(iVar4 + 8);
          *piVar6 = *piVar6 + param_4;
          pcVar7 = pcVar7 + -1;
          iVar5 = iVar5 + -0xc;
        } while (pcVar7 != (code *)0x0);
      }
    }
    else if (-1 < param_1) {
      iVar5 = *(int *)(iVar1 + 100) + param_1 * 0xc;
      *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + param_3;
      *(int *)(iVar5 + 8) = *(int *)(iVar5 + 8) + param_4;
    }
    if (pcStack_4c != (code *)0x0) {
      pcVar7 = pcStack_4c + -1;
      iStack_1c = *(int *)(*(int *)(iVar1 + 100) + 4);
      iStack_18 = *(int *)(*(int *)(iVar1 + 100) + 8);
      if (0 < (int)pcVar7) {
        pcVar2 = *(code **)(*(int *)this + 0x150);
        do {
          uStack_68 = 0x47ff30;
          iVar5 = FUN_00480010((void *)(iVar1 + 0x58),(int)pcVar7);
          pcStack_4c = (code *)auStack_6c;
          FUN_0040b410(auStack_6c,iVar5);
          (*pcVar2)();
          pcVar7 = pcVar7 + -1;
        } while (0 < (int)pcVar7);
      }
    }
    (**(code **)(**(int **)((int)this + 0x40) + 0x6c))();
  }
  local_4 = CONCAT31(local_4._1_3_,3);
  uStack_68 = 0x47ff8a;
  piVar6 = FUN_0047b520((void *)(DAT_004cfa48 + 0x820),0x1776,0);
  iVar1 = piVar6[0xd];
  iVar5 = piVar6[0xe];
  iVar4 = (**(code **)(*piVar6 + 0x50))();
  local_20 = (undefined **)((int)local_20 - iVar1);
  iStack_1c = iStack_1c - iVar5;
  iStack_18 = iStack_18 + *(int *)(iVar4 + 4);
  local_14 = local_14 + *(int *)(iVar4 + 8);
  *(int *)((int)this + 0x3c) = local_14;
  *(undefined ***)((int)this + 0x30) = local_20;
  *(int *)((int)this + 0x34) = iStack_1c;
  *(int *)((int)this + 0x38) = iStack_18;
  (**(code **)(*(int *)this + 0x14c))();
  (*pcStack_4c)();
  *unaff_FS_OFFSET = local_10;
  return;
}

