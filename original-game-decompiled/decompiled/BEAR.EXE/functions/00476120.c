/* BEAR.EXE 00476120 FUN_00476120 | reconstructed */

char __thiscall FUN_00476120(void *this,int param_1)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  void *this_00;
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_50;
  undefined1 auStack_30 [20];
  undefined4 auStack_1c [4];
  undefined4 local_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  local_c = *unaff_FS_OFFSET;
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_004aedf8;
  *unaff_FS_OFFSET = &local_c;
  if (*(int *)((int)this + 0x68) == 0) {
    cVar2 = FUN_00467f80(this,param_1);
    if (cVar2 != '\0') goto LAB_00476184;
    if (DAT_004cf7fc != '\0') {
      iVar1 = *(int *)this;
      uStack_50 = 0x4761d7;
      cVar2 = (**(code **)(iVar1 + 0x30))();
      if (cVar2 != '\0') {
        uStack_50 = 0x4761fe;
        uVar3 = FUN_00465390((void *)(param_1 + 0x1c),&PTR_FUN_004b1000,*(int *)(param_1 + 0x14),
                             *(int *)(param_1 + 0x18));
        if (((char)uVar3 != '\0') && (*(int *)(param_1 + 0x30) == 1)) {
          iVar4 = FUN_00463050(auStack_30,5,5);
          uStack_4 = 0;
          iVar5 = (**(code **)(iVar1 + 0x74))();
          pcStack_8._0_1_ = 1;
          uStack_50 = 0x47623f;
          this_00 = (void *)FUN_004014c0((void *)(param_1 + 0x10),auStack_1c,iVar5);
          pcStack_8 = (code *)CONCAT31(pcStack_8._1_3_,2);
          FUN_0040b430(this_00,&uStack_50,iVar4);
          (**(code **)(iVar1 + 0x164))();
          cVar2 = '\x01';
          goto LAB_00476184;
        }
      }
    }
  }
  else if (*(char *)((int)this + 0x6c) != '\0') {
    uStack_50 = 0x476173;
    uVar3 = FUN_00465390((void *)(param_1 + 0x1c),&PTR_FUN_004b1000,*(int *)(param_1 + 0x14),
                         *(int *)(param_1 + 0x18));
    if ((char)uVar3 != '\0') {
      FUN_00471be0(DAT_004cfa48);
    }
  }
  cVar2 = '\0';
LAB_00476184:
  *unaff_FS_OFFSET = local_c;
  return cVar2;
}

