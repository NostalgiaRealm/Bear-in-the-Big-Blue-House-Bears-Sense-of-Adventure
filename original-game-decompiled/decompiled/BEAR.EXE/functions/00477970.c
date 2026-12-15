/* BEAR.EXE 00477970 FUN_00477970 | reconstructed */

undefined1 __thiscall FUN_00477970(int *param_1,int param_2)

{
  int iVar1;
  char cVar2;
  undefined1 uVar3;
  uint uVar4;
  int iVar5;
  undefined4 *unaff_FS_OFFSET;
  undefined1 auStack_18 [12];
  undefined4 uStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_c = *unaff_FS_OFFSET;
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_004af0c8;
  *unaff_FS_OFFSET = &uStack_c;
  if ((char)param_1[0x19] == '\0') {
LAB_004779f2:
    if (DAT_004cf7fc != '\0') goto LAB_004779ff;
  }
  else {
    cVar2 = (**(code **)(*param_1 + 0x30))();
    if (cVar2 == '\0') goto LAB_004779f2;
    if (DAT_004cf7fc == '\0') {
      if (param_1[0x18] != 0) {
        FUN_0046fa70(DAT_004cfa48,0);
      }
      FUN_00474c80((char *)param_1[0x27]);
      uVar3 = 1;
      goto LAB_00477a90;
    }
LAB_004779ff:
    iVar1 = *param_1;
    cVar2 = (**(code **)(iVar1 + 0x30))();
    if (cVar2 != '\0') {
      uVar4 = FUN_00465390((void *)(param_2 + 0x1c),&PTR_FUN_004b1000,*(int *)(param_2 + 0x14),
                           *(int *)(param_2 + 0x18));
      if (((char)uVar4 != '\0') && (*(int *)(param_2 + 0x30) == 1)) {
        iVar5 = FUN_00463050(auStack_18,5,5);
        uStack_4 = 0;
        FUN_0040b430((void *)(param_2 + 0x10),(undefined4 *)&stack0xffffffcc,iVar5);
        (**(code **)(iVar1 + 0x154))();
        uVar3 = 1;
        goto LAB_00477a90;
      }
    }
  }
  uVar3 = FUN_00480600(param_1,param_2);
LAB_00477a90:
  *unaff_FS_OFFSET = uStack_c;
  return uVar3;
}

