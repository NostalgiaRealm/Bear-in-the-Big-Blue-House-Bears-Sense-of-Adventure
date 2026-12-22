/* Tibere.exe 00465250 FUN_00465250 | reconstructed */

undefined1 __thiscall FUN_00465250(int *param_1,int param_2)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined1 uVar5;
  undefined1 auStack_60 [12];
  undefined **appuStack_54 [3];
  undefined **ppuStack_48;
  int iStack_44;
  int aiStack_40 [5];
  undefined **ppuStack_2c;
  int iStack_20;
  undefined **ppuStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_004a8008;
  pvStack_c = ExceptionList;
  uVar5 = 0;
  if (param_1[4] == 0) {
    return 0;
  }
  ExceptionList = &pvStack_c;
  FUN_004650f0(appuStack_54,param_2);
  FUN_0041b830(&ppuStack_1c);
  uStack_18 = *(undefined4 *)(param_2 + 0x3c);
  uStack_14 = *(undefined4 *)(param_2 + 0x40);
  ppuStack_1c = &PTR_FUN_004ab310;
  appuStack_54[0] = &PTR_FUN_004b3e1c;
  uStack_4 = 0;
  iVar3 = (**(code **)(*param_1 + 0x70))(auStack_60);
  iStack_44 = iStack_44 - *(int *)(iVar3 + 4);
  aiStack_40[0] = aiStack_40[0] - *(int *)(iVar3 + 8);
  iVar3 = (**(code **)(*param_1 + 0x70))(&stack0xffffff9c);
  iStack_20 = iStack_20 - *(int *)(iVar3 + 4);
  ppuStack_1c = (undefined **)((int)ppuStack_1c - *(int *)(iVar3 + 8));
  (**(code **)(*param_1 + 0x8c))(aiStack_40);
  iVar4 = (**(code **)(*param_1 + 0x70))(&stack0xffffff94);
  iStack_44 = iStack_44 - *(int *)(iVar4 + 4);
  iVar3 = param_1[4];
  aiStack_40[0] = aiStack_40[0] - *(int *)(iVar4 + 8);
  do {
    iVar3 = iVar3 + -1;
    if ((iVar3 < 0) || (piVar1 = *(int **)(param_1[6] + iVar3 * 4), piVar1 == (int *)0x0))
    goto LAB_00465365;
    cVar2 = (**(code **)(*piVar1 + 0x50))(&stack0xffffff9c);
  } while (cVar2 == '\0');
  uVar5 = 1;
LAB_00465365:
  uStack_14 = 0xffffffff;
  ppuStack_2c = &PTR_FUN_004ab4e0;
  ppuStack_48 = &PTR_FUN_004ab4e0;
  appuStack_54[0] = &PTR_FUN_004ab4e0;
  FUN_004762f0((undefined4 *)&stack0xffffff9c);
  ExceptionList = ppuStack_1c;
  return uVar5;
}

