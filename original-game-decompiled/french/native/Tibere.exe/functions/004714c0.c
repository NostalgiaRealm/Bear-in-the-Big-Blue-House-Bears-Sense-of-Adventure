/* Tibere.exe 004714c0 FUN_004714c0 | reconstructed */

void __thiscall FUN_004714c0(void *this,undefined1 param_1)

{
  int iVar1;
  undefined8 uVar2;
  undefined4 in_stack_ffffff6c;
  undefined4 uVar3;
  undefined4 in_stack_ffffff78;
  undefined4 in_stack_ffffff7c;
  undefined4 in_stack_ffffff80;
  undefined4 local_54 [4];
  undefined **ppuStack_44;
  undefined **ppuStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined **ppuStack_1c;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_004a8d30;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined1 *)((int)this + 0x6c) = param_1;
  if (*(int *)((int)this + 0x68) == 0) {
    uVar2 = FUN_0046dc70();
    iVar1 = DAT_004caacc + 0x1938;
    uVar3 = 0x471513;
    FUN_0040aa70(&stack0xffffff78,iVar1);
    local_4 = 0;
    FUN_0045f660(&stack0xffffff6c,0xffff8001,0xffff8001);
    local_4 = 0xffffffff;
    FUN_0046eb50(local_54,in_stack_ffffff6c,uVar3,iVar1,in_stack_ffffff78,in_stack_ffffff7c,
                 in_stack_ffffff80,(int)uVar2,(int)((ulonglong)uVar2 >> 0x20));
    local_4 = 1;
    iVar1 = (**(code **)(*(int *)this + 0x88))();
    ppuStack_38 = *(undefined ***)(iVar1 + 4);
    uStack_34 = *(undefined4 *)(iVar1 + 8);
    uStack_2c = *(undefined4 *)(iVar1 + 0x10);
    uStack_30 = *(undefined4 *)(iVar1 + 0xc);
    (**(code **)(*(int *)this + 0x50))();
    local_4 = 0xffffffff;
    ppuStack_1c = &PTR_FUN_004ab4e0;
    ppuStack_38 = &PTR_FUN_004ab4e0;
    ppuStack_44 = &PTR_FUN_004ab4e0;
    FUN_004762f0(local_54);
  }
  *(int *)((int)this + 0x68) = *(int *)((int)this + 0x68) + 1;
  ExceptionList = local_c;
  return;
}

