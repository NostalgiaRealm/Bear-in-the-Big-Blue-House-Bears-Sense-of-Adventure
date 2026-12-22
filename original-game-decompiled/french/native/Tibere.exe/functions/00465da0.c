/* Tibere.exe 00465da0 FUN_00465da0 | reconstructed */

char __thiscall FUN_00465da0(void *this,undefined4 param_1,int param_2,int param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  void *this_00;
  undefined4 uVar4;
  undefined4 auStack_2c [3];
  undefined4 auStack_20 [5];
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_004a8108;
  local_c = ExceptionList;
  local_4 = 0;
  ExceptionList = &local_c;
  cVar1 = FUN_00464690(this,&PTR_FUN_004ab310,param_2,param_3);
  if (*(int *)((int)this + 0x40) != 0) {
    if (cVar1 != '\0') {
      iVar2 = (**(code **)(*(int *)this + 0x6c))();
      pcStack_8 = (code *)CONCAT31(pcStack_8._1_3_,1);
      iVar3 = (**(code **)(*(int *)this + 0x70))();
      this_00 = (void *)FUN_0040aa90(&local_4,auStack_2c,iVar3);
      uVar4 = FUN_00401440(this_00,auStack_20,iVar2);
      local_c = (void *)CONCAT31(local_c._1_3_,4);
      cVar1 = (**(code **)(**(int **)((int)this + 0x40) + 0x60))(uVar4);
      if (cVar1 != '\0') {
        ExceptionList = local_c;
        return '\x01';
      }
    }
    cVar1 = '\0';
  }
  ExceptionList = local_c;
  return cVar1;
}

