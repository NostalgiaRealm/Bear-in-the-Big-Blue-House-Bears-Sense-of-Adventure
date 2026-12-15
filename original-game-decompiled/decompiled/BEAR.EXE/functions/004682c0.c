/* BEAR.EXE 004682c0 FUN_004682c0 | reconstructed */

undefined1 __thiscall FUN_004682c0(int *param_1,int param_2)

{
  int iVar1;
  code *pcVar2;
  int *piVar3;
  char cVar4;
  int iVar5;
  undefined1 uVar6;
  undefined4 *unaff_FS_OFFSET;
  undefined **appuStack_60 [3];
  undefined **appuStack_54 [4];
  undefined **ppuStack_44;
  int aiStack_40 [2];
  undefined **ppuStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_20;
  undefined **ppuStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_c = *unaff_FS_OFFSET;
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_004add70;
  *unaff_FS_OFFSET = &uStack_c;
  uVar6 = 0;
  if (param_1[4] != 0) {
    FUN_00468150(appuStack_54,param_2);
    uStack_4 = 0;
    FUN_0041dc70(&ppuStack_1c);
    uStack_18 = *(undefined4 *)(param_2 + 0x3c);
    uStack_14 = *(undefined4 *)(param_2 + 0x40);
    ppuStack_1c = &PTR_FUN_004b1000;
    appuStack_54[0] = &PTR_FUN_004b9dd8;
    iVar1 = *param_1;
    pcVar2 = *(code **)(iVar1 + 0x70);
    uStack_4 = 1;
    iVar5 = (*pcVar2)(appuStack_60);
    ppuStack_44 = (undefined **)((int)ppuStack_44 - *(int *)(iVar5 + 4));
    aiStack_40[0] = aiStack_40[0] - *(int *)(iVar5 + 8);
    iVar5 = (*pcVar2)(&stack0xffffff9c);
    iStack_20 = iStack_20 - *(int *)(iVar5 + 4);
    ppuStack_1c = (undefined **)((int)ppuStack_1c - *(int *)(iVar5 + 8));
    (**(code **)(iVar1 + 0x8c))(aiStack_40);
    iVar5 = (*pcVar2)(&stack0xffffff94);
    iStack_34 = iStack_34 - *(int *)(iVar5 + 4);
    iVar1 = param_1[4];
    iStack_30 = iStack_30 - *(int *)(iVar5 + 8);
    appuStack_60[0] = &PTR_FUN_004b11d0;
    do {
      iVar1 = iVar1 + -1;
      uVar6 = 0;
      if ((iVar1 < 0) || (piVar3 = *(int **)(param_1[6] + iVar1 * 4), piVar3 == (int *)0x0))
      goto LAB_004683d3;
      cVar4 = (**(code **)(*piVar3 + 0x50))(appuStack_54);
    } while (cVar4 == '\0');
    uVar6 = 1;
LAB_004683d3:
    uStack_4 = 0xffffffff;
    ppuStack_1c = &PTR_FUN_004b11d0;
    ppuStack_38 = &PTR_FUN_004b11d0;
    ppuStack_44 = &PTR_FUN_004b11d0;
    FUN_00479bb0(appuStack_54);
  }
  *unaff_FS_OFFSET = uStack_c;
  return uVar6;
}

