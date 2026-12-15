/* BEAR.EXE 0047e750 FUN_0047e750 | reconstructed */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_0047e750(void *param_1,int param_2)

{
  char cVar1;
  uint uVar2;
  undefined4 *this;
  int iVar3;
  undefined4 *unaff_FS_OFFSET;
  float fStack_34;
  undefined **appuStack_24 [3];
  undefined **appuStack_18 [3];
  undefined4 uStack_c;
  code *pcStack_8;
  int iStack_4;
  
  uStack_c = *unaff_FS_OFFSET;
  iStack_4 = 0xffffffff;
  pcStack_8 = FUN_004af5f0;
  *unaff_FS_OFFSET = &uStack_c;
  if (*(int **)((int)param_1 + 0x40) != (int *)0x0) {
    cVar1 = (**(code **)(**(int **)((int)param_1 + 0x40) + 0x1c))(DAT_004d1ce8);
    if ((cVar1 != '\0') && (DAT_004cf7fc != '\0')) {
      iVar3 = *(int *)(*(int *)((int)param_1 + 0x40) + 0x5c);
      uVar2 = FUN_0046f410(DAT_004cfa48,0xffffff);
      if (0 < iVar3 + -1) {
        iStack_4 = 0;
        fStack_34 = 0.0;
        do {
          this = FUN_0047e3a0(param_1,appuStack_18,fStack_34);
          iStack_4._0_1_ = 1;
          iVar3 = FUN_004014c0(this,appuStack_24,param_2 + 0x3c);
          appuStack_24[0] = &PTR_FUN_004b11d0;
          iStack_4 = (uint)iStack_4._1_3_ << 8;
          appuStack_18[0] = &PTR_FUN_004b11d0;
          FUN_0046ff10(DAT_004cfa48,*(int *)(iVar3 + 4),*(int *)(iVar3 + 8),*(int *)(iVar3 + 4),
                       *(int *)(iVar3 + 8),uVar2);
          fStack_34 = fStack_34 - _DAT_004bb414;
        } while (fStack_34 < _DAT_004bb40c);
        iStack_4 = 0xffffffff;
      }
    }
  }
  FUN_00467b40(param_1,param_2);
  *unaff_FS_OFFSET = uStack_c;
  return;
}

