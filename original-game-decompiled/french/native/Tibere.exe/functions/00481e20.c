/* Tibere.exe 00481e20 FUN_00481e20 | reconstructed */

undefined1 __thiscall FUN_00481e20(void *this,int param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  undefined **appuStack_2c [3];
  undefined1 uStack_20;
  undefined4 uStack_1c;
  void *pvStack_18;
  undefined4 uStack_10;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_004a9f88;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  cVar1 = (**(code **)(*(int *)this + 0x30))();
  if (cVar1 == '\0') {
    ExceptionList = pvStack_18;
    return 0;
  }
  iVar2 = *(int *)(param_1 + 0x3c);
  if (iVar2 == 0x1b) {
    iVar2 = 0;
    if (0 < *(int *)((int)this + 0xc0)) {
      piVar5 = (int *)(*(int *)((int)this + 200) + 0xc);
      do {
        if (*piVar5 != 0) {
          iVar2 = *(int *)(*(int *)((int)this + 200) + 0xc + iVar2 * 0x14);
          if (iVar2 == 0) {
            ExceptionList = pvStack_18;
            return 1;
          }
          FUN_00481fc0((undefined4 *)&stack0xffffffb0);
          FUN_00401ed0(appuStack_2c);
          uStack_1c = 0;
          uStack_10 = 0;
          uStack_20 = 1;
          FUN_0046daa0(DAT_004caacc,(int *)&stack0xffffffb0,iVar2);
          uStack_10 = 0xffffffff;
          appuStack_2c[0] = &PTR_FUN_004ab4e0;
          FUN_004032a0((undefined4 *)&stack0xffffffb0);
          ExceptionList = pvStack_18;
          return 1;
        }
        iVar2 = iVar2 + 1;
        piVar5 = piVar5 + 5;
      } while (iVar2 < *(int *)((int)this + 0xc0));
    }
  }
  else {
    if (iVar2 == 0x28) {
      uVar3 = *(int *)((int)this + 0x8c) - 3;
      uVar3 = ((int)uVar3 < 1) - 1 & uVar3;
      uVar4 = *(int *)((int)this + 0x60) + 10;
      if ((int)uVar3 <= (int)uVar4) {
        uVar4 = uVar3;
      }
      *(uint *)((int)this + 0x60) = uVar4;
      FUN_0047ec10((int)this);
      FUN_0047e0d0(this);
      (**(code **)(*(int *)this + 0xa8))();
      ExceptionList = pvStack_18;
      return 1;
    }
    if (iVar2 == 0x26) {
      uVar4 = *(int *)((int)this + 0x60) - 10;
      *(uint *)((int)this + 0x60) = uVar4 & ((int)uVar4 < 1) - 1;
      FUN_004820a0(this);
      FUN_0047ec10((int)this);
      FUN_0047e0d0(this);
      (**(code **)(*(int *)this + 0xa8))();
      ExceptionList = pvStack_18;
      return 1;
    }
    cVar1 = (**(code **)(*(int *)this + 0xe0))(param_1);
    if (cVar1 == '\0') {
      ExceptionList = pvStack_18;
      return 0;
    }
  }
  ExceptionList = pvStack_18;
  return 1;
}

