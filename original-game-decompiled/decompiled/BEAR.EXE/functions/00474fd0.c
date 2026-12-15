/* BEAR.EXE 00474fd0 FUN_00474fd0 | reconstructed */

void __thiscall FUN_00474fd0(void *this,undefined1 param_1)

{
  int iVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined8 uVar2;
  undefined4 in_stack_ffffff68;
  undefined4 uVar3;
  int iVar4;
  undefined4 in_stack_ffffff74;
  undefined4 in_stack_ffffff78;
  undefined4 in_stack_ffffff7c;
  undefined4 local_54 [4];
  undefined **ppuStack_44;
  undefined **ppuStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined **ppuStack_1c;
  undefined4 local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_c = *unaff_FS_OFFSET;
  local_4 = 0xffffffff;
  pcStack_8 = FUN_004aec30;
  *unaff_FS_OFFSET = &local_c;
  *(undefined1 *)((int)this + 0x6c) = param_1;
  if (*(int *)((int)this + 0x68) == 0) {
    uVar2 = FUN_00472af0();
    iVar4 = DAT_004cfa48 + 0x1938;
    uVar3 = 0x475024;
    FUN_0040b410(&stack0xffffff74,iVar4);
    local_4 = 0;
    FUN_00463050(&stack0xffffff68,0xffff8001,0xffff8001);
    local_4 = 0xffffffff;
    FUN_00470c50(local_54,in_stack_ffffff68,uVar3,iVar4,in_stack_ffffff74,in_stack_ffffff78,
                 in_stack_ffffff7c,(int)uVar2,(int)((ulonglong)uVar2 >> 0x20));
    iVar4 = *(int *)this;
    local_4 = 1;
    iVar1 = (**(code **)(iVar4 + 0x88))();
    ppuStack_38 = *(undefined ***)(iVar1 + 4);
    uStack_34 = *(undefined4 *)(iVar1 + 8);
    uStack_2c = *(undefined4 *)(iVar1 + 0x10);
    uStack_30 = *(undefined4 *)(iVar1 + 0xc);
    (**(code **)(iVar4 + 0x50))();
    local_4 = 0xffffffff;
    ppuStack_1c = &PTR_FUN_004b11d0;
    ppuStack_38 = &PTR_FUN_004b11d0;
    ppuStack_44 = &PTR_FUN_004b11d0;
    FUN_00479bb0(local_54);
  }
  *(int *)((int)this + 0x68) = *(int *)((int)this + 0x68) + 1;
  *unaff_FS_OFFSET = local_c;
  return;
}

