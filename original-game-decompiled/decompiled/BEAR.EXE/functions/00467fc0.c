/* BEAR.EXE 00467fc0 FUN_00467fc0 | reconstructed */

undefined1 __thiscall FUN_00467fc0(int *param_1,int param_2)

{
  int iVar1;
  code *pcVar2;
  int *piVar3;
  char cVar4;
  int iVar5;
  undefined1 uVar6;
  undefined4 *unaff_FS_OFFSET;
  undefined **appuStack_50 [3];
  undefined **appuStack_44 [4];
  undefined **ppuStack_34;
  int iStack_30;
  undefined1 auStack_2c [4];
  undefined **ppuStack_28;
  int iStack_24;
  int iStack_20;
  undefined4 uStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_c = *unaff_FS_OFFSET;
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_004add48;
  *unaff_FS_OFFSET = &uStack_c;
  uVar6 = 0;
  if (param_1[4] != 0) {
    FUN_00468150(appuStack_44,param_2);
    appuStack_44[0] = &PTR_FUN_004b9d78;
    iVar1 = *param_1;
    pcVar2 = *(code **)(iVar1 + 0x70);
    uStack_4 = 0;
    iVar5 = (*pcVar2)(appuStack_50);
    ppuStack_34 = (undefined **)((int)ppuStack_34 - *(int *)(iVar5 + 4));
    iStack_30 = iStack_30 - *(int *)(iVar5 + 8);
    (**(code **)(iVar1 + 0x8c))(auStack_2c);
    iVar5 = (*pcVar2)(&stack0xffffffa8);
    iVar1 = param_1[4];
    iStack_24 = iStack_24 - *(int *)(iVar5 + 4);
    iStack_20 = iStack_20 - *(int *)(iVar5 + 8);
    appuStack_50[0] = &PTR_FUN_004b11d0;
    do {
      iVar1 = iVar1 + -1;
      uVar6 = 0;
      if ((iVar1 < 0) || (piVar3 = *(int **)(param_1[6] + iVar1 * 4), piVar3 == (int *)0x0))
      goto LAB_00468089;
      cVar4 = (**(code **)(*piVar3 + 0x4c))(appuStack_44);
    } while (cVar4 == '\0');
    uVar6 = 1;
LAB_00468089:
    uStack_4 = 0xffffffff;
    ppuStack_28 = &PTR_FUN_004b11d0;
    ppuStack_34 = &PTR_FUN_004b11d0;
    FUN_00479bb0(appuStack_44);
  }
  *unaff_FS_OFFSET = uStack_c;
  return uVar6;
}

