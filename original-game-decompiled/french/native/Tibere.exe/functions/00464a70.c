/* Tibere.exe 00464a70 FUN_00464a70 | reconstructed */

uint __thiscall FUN_00464a70(void *this,int param_1)

{
  uint uVar1;
  int iVar2;
  undefined **ppuStack_20;
  int iStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  void *local_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_004a7f98;
  local_c = ExceptionList;
  uVar1 = *(uint *)(param_1 + 0x28);
  if (uVar1 != *(uint *)((int)this + 4)) {
    ExceptionList = &local_c;
    uVar1 = FUN_00464730((void *)((int)this + 0x2c),&PTR_FUN_004ab508,*(int *)(param_1 + 0x14),
                         *(int *)(param_1 + 0x18),*(int *)(param_1 + 0x1c),*(int *)(param_1 + 0x20))
    ;
    if ((char)uVar1 != '\0') {
      (**(code **)(*(int *)this + 0xa8))();
      uStack_10 = *(undefined4 *)((int)this + 0x3c);
      uStack_14 = *(undefined4 *)((int)this + 0x38);
      ppuStack_20 = &PTR_FUN_004ab508;
      uStack_4 = 0;
      iStack_1c = *(int *)((int)this + 0x30) + *(int *)(param_1 + 0x30);
      iStack_18 = *(int *)((int)this + 0x34) + *(int *)(param_1 + 0x34);
      iVar2 = (**(code **)(*(int *)this + 0x74))();
      iStack_1c = iStack_1c + *(int *)(iVar2 + 4);
      iStack_18 = iStack_18 + *(int *)(iVar2 + 8);
      uVar1 = FUN_0046c470(DAT_004caacc,(int)&ppuStack_20);
    }
  }
  ExceptionList = local_c;
  return uVar1 & 0xffffff00;
}

