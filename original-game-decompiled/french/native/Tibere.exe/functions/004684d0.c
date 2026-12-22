/* Tibere.exe 004684d0 FUN_004684d0 | reconstructed */

undefined4 __thiscall FUN_004684d0(int param_1,int param_2)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined1 auStack_68 [16];
  undefined1 auStack_58 [4];
  undefined **appuStack_54 [4];
  undefined **ppuStack_44;
  undefined4 uStack_40;
  undefined **ppuStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 uStack_1c;
  undefined4 uStack_18;
  undefined1 uStack_14;
  undefined1 uStack_13;
  undefined1 uStack_12;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_004a83c8;
  pvStack_c = ExceptionList;
  if (*(int *)(param_1 + 0x10) == 0) {
    return 1;
  }
  ExceptionList = &pvStack_c;
  FUN_004650f0(appuStack_54,param_2);
  uStack_1c = *(undefined1 *)(param_2 + 0x38);
  uStack_18 = *(undefined4 *)(param_2 + 0x3c);
  uStack_14 = *(undefined1 *)(param_2 + 0x40);
  uStack_13 = *(undefined1 *)(param_2 + 0x41);
  uStack_12 = *(undefined1 *)(param_2 + 0x42);
  appuStack_54[0] = &PTR_FUN_004af56c;
  uStack_4 = 0;
  iVar4 = *(int *)(param_1 + 0x10) + -1;
  if (-1 < iVar4) {
    while (piVar1 = *(int **)(*(int *)(param_1 + 0x18) + iVar4 * 4), piVar1 != (int *)0x0) {
      iVar3 = (**(code **)(*piVar1 + 0x88))(auStack_68);
      ppuStack_44 = *(undefined ***)(iVar3 + 4);
      uStack_40 = *(undefined4 *)(iVar3 + 8);
      uStack_2c = *(undefined4 *)(iVar3 + 0x10);
      uStack_30 = *(undefined4 *)(iVar3 + 0xc);
      ppuStack_38 = ppuStack_44;
      uStack_34 = uStack_40;
      cVar2 = (**(code **)(*piVar1 + 0x54))(auStack_58);
      if ((cVar2 != '\0') || (iVar4 = iVar4 + -1, iVar4 < 0)) break;
    }
  }
  uStack_4 = 0xffffffff;
  ppuStack_38 = &PTR_FUN_004ab4e0;
  ppuStack_44 = &PTR_FUN_004ab4e0;
  FUN_004762f0(appuStack_54);
  ExceptionList = pvStack_c;
  return 1;
}

