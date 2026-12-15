/* BEAR.EXE 00439d90 FUN_00439d90 | reconstructed */

undefined4 __thiscall FUN_00439d90(int *param_1,int param_2)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined4 *unaff_FS_OFFSET;
  undefined **appuStack_1c [3];
  undefined4 uStack_10;
  undefined4 uStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_c = *unaff_FS_OFFSET;
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_004ace48;
  *unaff_FS_OFFSET = &uStack_c;
  if ((*(int *)(param_2 + 0x14) < 0) || (*(int *)(param_2 + 0x18) < 0)) {
    *unaff_FS_OFFSET = uStack_c;
    return 0;
  }
  param_1[0x193] = *(int *)(param_2 + 0x14);
  param_1[0x194] = *(int *)(param_2 + 0x18);
  FUN_00439c60(param_1);
  cVar2 = (**(code **)(*param_1 + 0xdc))(param_2);
  if (cVar2 != '\0') goto LAB_00439ec5;
  param_1[0x193] = *(int *)(param_2 + 0x14);
  param_1[0x194] = *(int *)(param_2 + 0x18);
  if ((char)param_1[0x23] == '\0') {
    FUN_00439c60(param_1);
    goto LAB_00439ec5;
  }
  iVar3 = (**(code **)(*(int *)param_1[(char)param_1[0x23] + 0x1b9] + 0x7c))(appuStack_1c);
  uVar4 = param_1[0x193] - *(int *)(iVar3 + 4);
  pcStack_8 = (code *)0x0;
  uVar5 = (int)uVar4 >> 0x1f;
  if ((int)((uVar4 ^ uVar5) - uVar5) < 0x19) {
    iVar3 = (**(code **)(*(int *)param_1[(char)param_1[0x23] + 0x1b9] + 0x7c))(&stack0xffffffd8);
    uVar4 = param_1[0x194] - *(int *)(iVar3 + 8);
    uVar5 = (int)uVar4 >> 0x1f;
    iVar3 = (uVar4 ^ uVar5) - uVar5;
    bVar1 = 0x18 < iVar3;
    if (0x18 < iVar3) goto LAB_00439e83;
  }
  else {
LAB_00439e83:
    bVar1 = true;
  }
  pcStack_8 = (code *)0xffffffff;
  appuStack_1c[0] = &PTR_FUN_004b11d0;
  if (bVar1) {
    FUN_0046fa70(DAT_004cfa48,0);
    *(undefined1 *)(param_1 + 0x23) = 0;
    *unaff_FS_OFFSET = uStack_10;
    return 1;
  }
LAB_00439ec5:
  *unaff_FS_OFFSET = uStack_10;
  return 1;
}

