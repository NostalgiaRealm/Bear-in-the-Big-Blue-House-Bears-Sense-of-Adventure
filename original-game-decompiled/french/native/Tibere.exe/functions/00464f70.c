/* Tibere.exe 00464f70 FUN_00464f70 | reconstructed */

undefined1 __thiscall FUN_00464f70(int *param_1,int param_2)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined1 uVar5;
  undefined4 auStack_50 [3];
  undefined **ppuStack_44;
  undefined **ppuStack_40;
  undefined **ppuStack_34;
  int iStack_30;
  int aiStack_2c [5];
  void *pvStack_18;
  undefined4 uStack_10;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_004a7fe8;
  pvStack_c = ExceptionList;
  uVar5 = 0;
  if (param_1[4] == 0) {
    return 0;
  }
  ExceptionList = &pvStack_c;
  FUN_004650f0(&ppuStack_44,param_2);
  ppuStack_44 = &PTR_FUN_004b3dbc;
  uStack_4 = 0;
  iVar3 = (**(code **)(*param_1 + 0x70))(auStack_50);
  ppuStack_34 = (undefined **)((int)ppuStack_34 - *(int *)(iVar3 + 4));
  iStack_30 = iStack_30 - *(int *)(iVar3 + 8);
  (**(code **)(*param_1 + 0x8c))(aiStack_2c);
  iVar4 = (**(code **)(*param_1 + 0x70))(&stack0xffffffa8);
  iStack_30 = iStack_30 - *(int *)(iVar4 + 4);
  iVar3 = param_1[4];
  aiStack_2c[0] = aiStack_2c[0] - *(int *)(iVar4 + 8);
  do {
    iVar3 = iVar3 + -1;
    if ((iVar3 < 0) || (piVar1 = *(int **)(param_1[6] + iVar3 * 4), piVar1 == (int *)0x0))
    goto LAB_0046503e;
    cVar2 = (**(code **)(*piVar1 + 0x4c))(auStack_50);
  } while (cVar2 == '\0');
  uVar5 = 1;
LAB_0046503e:
  uStack_10 = 0xffffffff;
  ppuStack_34 = &PTR_FUN_004ab4e0;
  ppuStack_40 = &PTR_FUN_004ab4e0;
  FUN_004762f0(auStack_50);
  ExceptionList = pvStack_18;
  return uVar5;
}

