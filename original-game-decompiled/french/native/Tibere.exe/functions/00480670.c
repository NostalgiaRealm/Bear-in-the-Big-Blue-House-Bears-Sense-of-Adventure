/* Tibere.exe 00480670 FUN_00480670 | reconstructed */

undefined1 __thiscall FUN_00480670(void *this,int param_1)

{
  int iVar1;
  int *piVar2;
  char cVar3;
  undefined1 uVar4;
  int iVar5;
  undefined **appuStack_64 [4];
  undefined4 uStack_54;
  void *pvStack_50;
  undefined1 uStack_4c;
  undefined1 uStack_44;
  undefined **ppuStack_40;
  undefined **ppuStack_34;
  undefined4 uStack_30;
  undefined1 auStack_2c [20];
  void *pvStack_18;
  undefined4 uStack_10;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_004a9e53;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  cVar3 = (**(code **)(*(int *)this + 0x30))();
  if (cVar3 == '\0') {
    ExceptionList = pvStack_18;
    return 0;
  }
  iVar1 = *(int *)(param_1 + 0x3c);
  if ((iVar1 == 0xd) || (iVar1 == 0x1b)) {
    if (*(int *)((int)this + 0xa0) != 0) {
      FUN_004808d0(appuStack_64);
      appuStack_64[0] = &PTR_FUN_004b4ec4;
      uStack_30 = 0;
      uStack_4c = 0;
      uStack_44 = 0;
      uStack_54 = *(undefined4 *)((int)this + 0xa4);
      uStack_10 = 0;
      ppuStack_34 = (undefined **)CONCAT31(ppuStack_34._1_3_,*(int *)(param_1 + 0x3c) == 0x1b);
      pvStack_50 = this;
      FUN_0046daa0(DAT_004caacc,(int *)appuStack_64,*(int *)((int)this + 0xa0));
      uStack_10 = 0xffffffff;
      ppuStack_40 = &PTR_FUN_004ab4e0;
      FUN_004032a0(appuStack_64);
    }
  }
  else if (((iVar1 == 9) || (iVar1 == 0x26)) || (iVar1 == 0x28)) {
    if ((*(char *)(param_1 + 0x42) != '\0') || (iVar5 = 1, iVar1 == 0x26)) {
      iVar5 = *(int *)((int)this + 0x84) + -1;
    }
    *(int *)((int)this + 0xa8) = (*(int *)((int)this + 0xa8) + iVar5) % *(int *)((int)this + 0x84);
    (**(code **)(*(int *)this + 0xa8))();
  }
  else {
    if (*(int *)((int)this + 0x84) != 0) {
      piVar2 = *(int **)(*(int *)((int)this + 0x8c) + *(int *)((int)this + 0xa8) * 4);
      FUN_004650f0(&stack0xffffff54,param_1);
      uStack_10 = 1;
      (**(code **)(*piVar2 + 0x7c))(auStack_2c);
      (**(code **)(*piVar2 + 0x88))(&uStack_30);
      ppuStack_34 = &PTR_FUN_004ab4e0;
      uVar4 = (**(code **)(*piVar2 + 0x54))(&stack0xffffff4c);
      uStack_10 = 0xffffffff;
      FUN_004762f0((undefined4 *)&stack0xffffff54);
      ExceptionList = pvStack_18;
      return uVar4;
    }
    cVar3 = (**(code **)(*(int *)this + 0xe0))(param_1);
    if (cVar3 == '\0') {
      ExceptionList = pvStack_18;
      return 0;
    }
  }
  ExceptionList = pvStack_18;
  return 1;
}

