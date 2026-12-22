/* Tibere.exe 0047aba0 FUN_0047aba0 | reconstructed */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_0047aba0(void *param_1,int param_2)

{
  char cVar1;
  uint uVar2;
  undefined4 *this;
  int iVar3;
  float fStack_34;
  undefined **appuStack_24 [3];
  undefined **appuStack_18 [3];
  void *pvStack_c;
  code *pcStack_8;
  int iStack_4;
  
  iStack_4 = 0xffffffff;
  pcStack_8 = FUN_004a9700;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  if (*(int **)((int)param_1 + 0x40) != (int *)0x0) {
    ExceptionList = &pvStack_c;
    cVar1 = (**(code **)(**(int **)((int)param_1 + 0x40) + 0x1c))(DAT_004ccd48);
    if ((cVar1 != '\0') && (DAT_004ca888 != '\0')) {
      iVar3 = *(int *)(*(int *)((int)param_1 + 0x40) + 0x5c);
      uVar2 = FUN_0046af10(DAT_004caacc,0xffffff);
      if (0 < iVar3 + -1) {
        iStack_4 = 0;
        fStack_34 = 0.0;
        do {
          this = FUN_0047a7f0(param_1,appuStack_18,fStack_34);
          iStack_4._0_1_ = 1;
          iVar3 = FUN_00401440(this,appuStack_24,param_2 + 0x3c);
          appuStack_24[0] = &PTR_FUN_004ab4e0;
          iStack_4 = (uint)iStack_4._1_3_ << 8;
          appuStack_18[0] = &PTR_FUN_004ab4e0;
          FUN_0046b760(DAT_004caacc,*(int *)(iVar3 + 4),*(int *)(iVar3 + 8),*(int *)(iVar3 + 4),
                       *(int *)(iVar3 + 8),uVar2);
          fStack_34 = fStack_34 + _DAT_004b5418;
        } while (fStack_34 < _DAT_004b540c);
        iStack_4 = 0xffffffff;
      }
    }
  }
  FUN_00464b70(param_1,param_2);
  ExceptionList = pvStack_c;
  return;
}

