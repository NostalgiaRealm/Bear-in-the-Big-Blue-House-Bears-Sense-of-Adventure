/* Tibere.exe 0047cdc0 FUN_0047cdc0 | reconstructed */

void __thiscall FUN_0047cdc0(void *this,int param_1)

{
  int iVar1;
  int iVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iStack_3c;
  undefined **ppuStack_30;
  int iStack_2c;
  int iStack_28;
  undefined **ppuStack_24;
  int iStack_20;
  int iStack_1c;
  undefined **appuStack_18 [3];
  void *pvStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_004a9a30;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  if (((*(int **)((int)this + 0x40) != (int *)0x0) &&
      (ExceptionList = &pvStack_c,
      cVar3 = (**(code **)(**(int **)((int)this + 0x40) + 0x1c))(DAT_004ccd48), cVar3 != '\0')) &&
     (DAT_004ca888 != '\0')) {
    if (*(int *)(param_1 + 0x48) == 0) {
      iVar1 = *(int *)((int)this + 0x40);
      iStack_3c = *(int *)(iVar1 + 0x5c);
      if (0 < iStack_3c + -1) {
        ppuStack_24 = &PTR_FUN_004ab310;
        iStack_20 = 0;
        iStack_1c = 0;
        uStack_4 = 0;
        FUN_00401440(*(void **)(iVar1 + 100),&ppuStack_30,param_1 + 0x3c);
        uStack_4 = CONCAT31(uStack_4._1_3_,1);
        uVar4 = (-(*(char *)((int)this + 0x70) != '\0') & 1) + 0xff & 0xff;
        uVar4 = FUN_0046af10(DAT_004caacc,(uVar4 << 8 | uVar4) << 8 | uVar4);
        iVar6 = (iStack_3c + -1) * 0xc;
        do {
          iVar5 = FUN_00401440((void *)(param_1 + 0x3c),appuStack_18,*(int *)(iVar1 + 100) + iVar6);
          iVar2 = *(int *)(iVar5 + 8);
          iVar5 = *(int *)(iVar5 + 4);
          appuStack_18[0] = &PTR_FUN_004ab4e0;
          iStack_20 = iVar5;
          iStack_1c = iVar2;
          FUN_0046b760(DAT_004caacc,iStack_2c,iStack_28,iVar5,iVar2,uVar4);
          iVar6 = iVar6 + -0xc;
          iStack_3c = iStack_3c + -1;
          iStack_2c = iVar5;
          iStack_28 = iVar2;
        } while (iStack_3c != 0);
        ppuStack_30 = &PTR_FUN_004ab4e0;
        uStack_4 = 0xffffffff;
      }
    }
    FUN_00464b70(this,param_1);
    ExceptionList = pvStack_c;
    return;
  }
  FUN_00465c10(this,param_1);
  ExceptionList = pvStack_c;
  return;
}

