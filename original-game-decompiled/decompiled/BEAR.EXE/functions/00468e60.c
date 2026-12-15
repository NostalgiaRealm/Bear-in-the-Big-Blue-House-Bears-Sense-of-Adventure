/* BEAR.EXE 00468e60 FUN_00468e60 | reconstructed */

char __thiscall FUN_00468e60(void *this,undefined4 param_1,int param_2,int param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  void *this_00;
  undefined4 uVar4;
  undefined4 *unaff_FS_OFFSET;
  undefined4 auStack_2c [3];
  undefined4 auStack_20 [5];
  undefined4 local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_004ade78;
  local_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_c;
  local_4 = 0;
  cVar1 = FUN_00467620(this,&PTR_FUN_004b1000,param_2,param_3);
  if (*(int *)((int)this + 0x40) != 0) {
    if (cVar1 != '\0') {
      iVar3 = *(int *)this;
      iVar2 = (**(code **)(iVar3 + 0x6c))();
      pcStack_8 = (code *)CONCAT31(pcStack_8._1_3_,1);
      iVar3 = (**(code **)(iVar3 + 0x70))();
      local_c._0_1_ = 2;
      this_00 = (void *)FUN_0040b430(&local_4,auStack_2c,iVar3);
      local_c._0_1_ = 3;
      uVar4 = FUN_004014c0(this_00,auStack_20,iVar2);
      local_c = CONCAT31(local_c._1_3_,4);
      cVar1 = (**(code **)(**(int **)((int)this + 0x40) + 0x60))(uVar4);
      if (cVar1 != '\0') {
        *unaff_FS_OFFSET = local_c;
        return '\x01';
      }
    }
    cVar1 = '\0';
  }
  *unaff_FS_OFFSET = local_c;
  return cVar1;
}

