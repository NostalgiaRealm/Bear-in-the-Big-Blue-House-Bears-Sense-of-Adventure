/* Tibere.exe 004715d0 FUN_004715d0 | reconstructed */

void __fastcall FUN_004715d0(int *param_1)

{
  int iVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 in_stack_ffffff78;
  undefined4 in_stack_ffffff7c;
  undefined4 in_stack_ffffff80;
  undefined4 auStack_54 [4];
  undefined **ppuStack_44;
  undefined **ppuStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined **ppuStack_1c;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_004a8d48;
  pvStack_c = ExceptionList;
  iVar1 = param_1[0x1a];
  ExceptionList = &pvStack_c;
  param_1[0x1a] = iVar1 + -1;
  if (iVar1 + -1 == 0) {
    *(undefined1 *)(param_1 + 0x1b) = 0;
    uVar2 = FUN_0046dc70();
    uVar5 = 0xffff8001;
    uVar4 = 0xffff8001;
    uVar3 = 0x47161c;
    FUN_0045f660(&stack0xffffff78,0xffff8001,0xffff8001);
    FUN_0040aa70(&stack0xffffff6c,DAT_004caacc + 0x1938);
    FUN_0046eb50(auStack_54,uVar3,uVar4,uVar5,in_stack_ffffff78,in_stack_ffffff7c,in_stack_ffffff80,
                 (int)uVar2,(int)((ulonglong)uVar2 >> 0x20));
    uStack_4 = 0;
    iVar1 = (**(code **)(*param_1 + 0x88))();
    ppuStack_38 = *(undefined ***)(iVar1 + 4);
    uStack_34 = *(undefined4 *)(iVar1 + 8);
    uStack_2c = *(undefined4 *)(iVar1 + 0x10);
    uStack_30 = *(undefined4 *)(iVar1 + 0xc);
    (**(code **)(*param_1 + 0x50))();
    uStack_4 = 0xffffffff;
    ppuStack_1c = &PTR_FUN_004ab4e0;
    ppuStack_38 = &PTR_FUN_004ab4e0;
    ppuStack_44 = &PTR_FUN_004ab4e0;
    FUN_004762f0(auStack_54);
  }
  ExceptionList = pvStack_c;
  return;
}

