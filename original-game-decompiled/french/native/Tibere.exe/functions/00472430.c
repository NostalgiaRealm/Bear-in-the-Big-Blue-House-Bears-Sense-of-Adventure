/* Tibere.exe 00472430 FUN_00472430 | reconstructed */

uint __thiscall FUN_00472430(void *this,int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  void *this_00;
  undefined4 uVar4;
  undefined4 uStack_4c;
  undefined1 auStack_30 [20];
  void *apvStack_1c [4];
  void *local_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_004a8ee8;
  local_c = ExceptionList;
  if (*(int *)((int)this + 0x68) == 0) {
    ExceptionList = &local_c;
    uVar1 = FUN_00464f30(this,param_1);
    if ((char)uVar1 != '\0') {
      ExceptionList = local_c;
      return uVar1;
    }
    uVar1 = CONCAT31((int3)(uVar1 >> 8),DAT_004ca888);
    if (DAT_004ca888 != '\0') {
      uStack_4c = 0x4724e5;
      uVar1 = (**(code **)(*(int *)this + 0x30))();
      if ((char)uVar1 != '\0') {
        uStack_4c = 0x47250c;
        uVar1 = FUN_004617c0((void *)(param_1 + 0x1c),&PTR_FUN_004ab310,*(int *)(param_1 + 0x14),
                             *(int *)(param_1 + 0x18));
        if (((char)uVar1 != '\0') && (*(int *)(param_1 + 0x30) == 1)) {
          iVar2 = FUN_0045f660(auStack_30,5,5);
          uStack_4 = 0;
          iVar3 = (**(code **)(*(int *)this + 0x74))();
          uStack_4c = 0x47254a;
          this_00 = (void *)FUN_00401440((void *)(param_1 + 0x10),apvStack_1c,iVar3);
          pcStack_8 = (code *)CONCAT31(pcStack_8._1_3_,2);
          FUN_0040aa90(this_00,&uStack_4c,iVar2);
          uVar4 = (**(code **)(*(int *)this + 0x164))();
          ExceptionList = apvStack_1c[0];
          return CONCAT31((int3)((uint)uVar4 >> 8),1);
        }
      }
    }
  }
  else {
    uVar1 = CONCAT31((int3)((uint)*(int *)((int)this + 0x68) >> 8),*(char *)((int)this + 0x6c));
    if (*(char *)((int)this + 0x6c) != '\0') {
      uStack_4c = 0x472482;
      ExceptionList = &local_c;
      uVar1 = FUN_004617c0((void *)(param_1 + 0x1c),&PTR_FUN_004ab310,*(int *)(param_1 + 0x14),
                           *(int *)(param_1 + 0x18));
      if ((char)uVar1 != '\0') {
        uVar1 = FUN_0046cf50(DAT_004caacc);
      }
    }
  }
  ExceptionList = local_c;
  return uVar1 & 0xffffff00;
}

