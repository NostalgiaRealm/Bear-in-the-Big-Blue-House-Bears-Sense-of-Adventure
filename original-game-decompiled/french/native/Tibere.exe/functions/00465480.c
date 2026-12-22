/* Tibere.exe 00465480 FUN_00465480 | reconstructed */

undefined1 __thiscall FUN_00465480(int *param_1,int param_2)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined1 uVar5;
  undefined4 auStack_60 [3];
  undefined **ppuStack_54;
  undefined **ppuStack_50;
  undefined **ppuStack_44;
  int iStack_40;
  int aiStack_3c [8];
  undefined1 uStack_1c;
  void *pvStack_18;
  undefined1 uStack_14;
  undefined1 uStack_13;
  undefined1 uStack_12;
  undefined4 uStack_10;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_004a8028;
  pvStack_c = ExceptionList;
  uVar5 = 0;
  if (param_1[4] == 0) {
    return 0;
  }
  ExceptionList = &pvStack_c;
  FUN_004650f0(&ppuStack_54,param_2);
  uStack_1c = *(undefined1 *)(param_2 + 0x38);
  pvStack_18 = *(void **)(param_2 + 0x3c);
  uStack_14 = *(undefined1 *)(param_2 + 0x40);
  uStack_13 = *(undefined1 *)(param_2 + 0x41);
  uStack_12 = *(undefined1 *)(param_2 + 0x42);
  ppuStack_54 = &PTR_FUN_004af56c;
  uStack_4 = 0;
  iVar3 = (**(code **)(*param_1 + 0x70))(auStack_60);
  ppuStack_44 = (undefined **)((int)ppuStack_44 - *(int *)(iVar3 + 4));
  iStack_40 = iStack_40 - *(int *)(iVar3 + 8);
  (**(code **)(*param_1 + 0x8c))(aiStack_3c);
  iVar4 = (**(code **)(*param_1 + 0x70))(&stack0xffffff98);
  iStack_40 = iStack_40 - *(int *)(iVar4 + 4);
  iVar3 = param_1[4];
  aiStack_3c[0] = aiStack_3c[0] - *(int *)(iVar4 + 8);
  do {
    iVar3 = iVar3 + -1;
    if ((iVar3 < 0) || (piVar1 = *(int **)(param_1[6] + iVar3 * 4), piVar1 == (int *)0x0))
    goto LAB_00465571;
    cVar2 = (**(code **)(*piVar1 + 0x54))(auStack_60);
  } while (cVar2 == '\0');
  uVar5 = 1;
LAB_00465571:
  uStack_10 = 0xffffffff;
  ppuStack_44 = &PTR_FUN_004ab4e0;
  ppuStack_50 = &PTR_FUN_004ab4e0;
  FUN_004762f0(auStack_60);
  ExceptionList = pvStack_18;
  return uVar5;
}

