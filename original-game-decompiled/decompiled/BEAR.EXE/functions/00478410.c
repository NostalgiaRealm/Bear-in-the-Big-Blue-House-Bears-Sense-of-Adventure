/* BEAR.EXE 00478410 FUN_00478410 | reconstructed */

char __thiscall FUN_00478410(int *param_1,int param_2)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  undefined4 *unaff_FS_OFFSET;
  undefined1 auStack_18 [12];
  undefined4 uStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_c = *unaff_FS_OFFSET;
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_004af1e8;
  *unaff_FS_OFFSET = &uStack_c;
  if ((char)param_1[0x28] == '\0') {
LAB_00478498:
    if (DAT_004cf7fc != '\0') goto LAB_004784a5;
  }
  else {
    cVar2 = (**(code **)(*param_1 + 0x30))();
    if (cVar2 == '\0') goto LAB_00478498;
    if (DAT_004cf7fc == '\0') {
      if (param_1[0x26] != 0) {
        FUN_0046fa70(DAT_004cfa48,0);
      }
      FUN_00474c80((char *)param_1[0x24]);
      cVar2 = '\x01';
      goto LAB_00478536;
    }
LAB_004784a5:
    iVar1 = *param_1;
    cVar2 = (**(code **)(iVar1 + 0x30))();
    if (cVar2 != '\0') {
      uVar3 = FUN_00465390((void *)(param_2 + 0x1c),&PTR_FUN_004b1000,*(int *)(param_2 + 0x14),
                           *(int *)(param_2 + 0x18));
      if (((char)uVar3 != '\0') && (*(int *)(param_2 + 0x30) == 1)) {
        iVar4 = FUN_00463050(auStack_18,5,5);
        uStack_4 = 0;
        FUN_0040b430((void *)(param_2 + 0x10),(undefined4 *)&stack0xffffffcc,iVar4);
        (**(code **)(iVar1 + 0x154))();
        cVar2 = '\x01';
        goto LAB_00478536;
      }
    }
  }
  cVar2 = FUN_0046a8a0(param_1,param_2);
LAB_00478536:
  *unaff_FS_OFFSET = uStack_c;
  return cVar2;
}

